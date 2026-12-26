"""Differential tests against the actual scalar MIPS instructions, with mocked I/O."""
import hashlib
from pathlib import Path
from struct import pack, unpack_from
import unittest

from unicorn import Uc, UC_ARCH_MIPS, UC_HOOK_CODE, UC_HOOK_MEM_WRITE, UC_MODE_MIPS64
from unicorn.mips_const import (UC_CPU_MIPS64_5KC, UC_MIPS_REG_A0 as A0,
    UC_MIPS_REG_A1 as A1, UC_MIPS_REG_A2 as A2, UC_MIPS_REG_A3 as A3,
    UC_MIPS_REG_GP as GP, UC_MIPS_REG_PC as PC, UC_MIPS_REG_RA as RA,
    UC_MIPS_REG_S0 as S0, UC_MIPS_REG_S1 as S1, UC_MIPS_REG_S2 as S2,
    UC_MIPS_REG_S3 as S3, UC_MIPS_REG_S4 as S4, UC_MIPS_REG_S5 as S5, UC_MIPS_REG_S6 as S6,
    UC_MIPS_REG_SP as SP, UC_MIPS_REG_V0 as V0, UC_MIPS_REG_HI as HI, UC_MIPS_REG_LO as LO)

import behavior as model

ROOT = Path(__file__).resolve().parents[1] / "artifacts/v2.4b7"
IMAGES = {
    "launcher": ("UPGRADE.ELF", 0x1b00000, 0x1b22ff0, 0x1b00040,
                 "07c35f4ab4804f0c60245f7b627a7bcb4787b8404868abc39dde6e7e3ceb4756"),
    "firmware": ("eeload.bin", 0x82000, 0x9e170, 0x82030,
                 "a6f23981c8c6d2d462bc0346874dc1a775a2dfc7c40f8fc910bab96b41b66a38"),
    "menu": ("configmenu.rnc.bin", 0x600000, 0x645bf0, 0x600040,
             "6958c60e0a4b068ff747771bd511bc0978c6550faf03d79b04f67a77d0b108d1"),
    "updater": ("payload.bin", 0x100000, 0x1678f0, 0x102610,
                "ce0fb7fad7a7e6e4809aab99ff8d7d21e99420639625a5fe87ff9e5dc32ec089"),
}
RETURN = 0x7ff000
BUFFER = 0x700000


class Machine:
    """Little-endian common MIPS64 subset only; no R5900 multimedia instructions."""
    def __init__(self, name):
        file, base, gp, _, digest = IMAGES[name]
        data = (ROOT / file).read_bytes()
        if hashlib.sha256(data).hexdigest() != digest:
            raise ValueError(f"unexpected {file}")
        cpu = self.cpu = Uc(UC_ARCH_MIPS, UC_MODE_MIPS64)
        cpu.ctl_set_cpu_model(UC_CPU_MIPS64_5KC)
        cpu.mem_map(0x80000, 0x780000)
        cpu.mem_map(0x1fc00000, 4096)  # private RAM for the mode byte
        cpu.mem_map(0x12000000, 4096)  # private RAM for the GS error color
        if name == "launcher":
            # One ELF32 PT_LOAD, unlike the other three flat images.
            phoff = unpack_from("<I", data, 28)[0]
            kind, offset, va, _, length, memory = unpack_from("<6I", data, phoff)
            if kind != 1 or va != base:
                raise ValueError("unexpected launcher segment")
            cpu.mem_map(base, (memory + 4095) & ~4095)
            data = data[offset:offset + length]
        cpu.mem_write(base, data)
        cpu.reg_write(GP, gp)
        self.read, self.write = cpu.mem_read, cpu.mem_write
        self.get, self.set = cpu.reg_read, cpu.reg_write
        self.stop = None

    def stub(self, address, function):
        def handler(cpu, pc, size, context):
            value = function(self.get(A0), self.get(A1), self.get(A2))
            self.set(V0, (value or 0) & 0xffffffffffffffff)
            self.set(PC, self.get(RA))
        self.cpu.hook_add(UC_HOOK_CODE, handler, begin=address, end=address)

    def run(self, start, stop=RETURN, *args, budget=500000):
        self.set(SP, 0x7f0000)
        self.set(RA, RETURN)
        for reg, value in zip((A0, A1, A2), args):
            self.set(reg, value)
        # Unicorn can report the last instruction of a translated block when
        # using `until`. Break explicitly before the instruction at `stop`.
        if self.stop != stop:
            if self.stop is not None:
                self.cpu.hook_del(self.breakpoint)
            self.stop = stop
            self.breakpoint = self.cpu.hook_add(
                UC_HOOK_CODE, lambda cpu, *_: cpu.emu_stop(), begin=stop, end=stop)
        self.cpu.emu_start(start, 0, count=budget)
        if self.get(PC) != stop:
            raise RuntimeError(f"instruction budget exceeded at {self.get(PC):x}")
        return self.get(V0) & 0xffffffff

    def memory_stubs(self, copy, fill):
        self.stub(copy, lambda dst, src, n: self.write(dst, bytes(self.read(src, n))))
        self.stub(fill, lambda dst, val, n: self.write(dst, bytes([val]) * n))


class BinaryReview(unittest.TestCase):
    def test_gp_from_startup(self):
        for name, (_, _, gp, pc, _) in IMAGES.items():
            m = Machine(name)
            m.set(GP, 0)
            m.run(pc, pc + 0x2c)
            self.assertEqual(m.get(GP), gp)

    def test_launcher_unpack_and_handoff(self):
        m = Machine("launcher")
        # The R5900 MULT also writes rd. The 5KC only has HI/LO. The two
        # alignments here use small positive numbers; check the actual operands.
        self.assertEqual(m.read(0x1b003a8, 4), pack("<I", 0x02118018))
        alignments = []

        def ee_mult(cpu, pc, size, ctx):
            product = m.get(S0) * m.get(S1)
            alignments.append(m.get(S1))
            self.assertLess(product, 1 << 31)
            m.set(HI, 0)
            m.set(LO, product)
            m.set(S0, product)
            m.set(PC, pc + 4)

        m.cpu.hook_add(UC_HOOK_CODE, ee_mult, begin=0x1b003a8, end=0x1b003a8)
        expected = (ROOT / "payload.bin").read_bytes()
        bss = 0x100000 + len(expected)
        m.write(bss, b"\xaa" * 0x85c50)
        m.run(0x1b00130, 0x1b00114, 2, BUFFER, budget=40000000)
        self.assertEqual(alignments, [8, 4])
        self.assertEqual((m.get(A0), m.get(A1), m.get(A2), m.get(A3)),
                         (0x1025d8, 0, 2, BUFFER))
        self.assertEqual(m.read(0x100000, len(expected)), expected)
        self.assertEqual(m.read(bss, 0x85c50), bytes(0x85c50))

    def test_firmware_unpacks_entire_menu(self):
        m = Machine("firmware")
        expected = (ROOT / "configmenu.rnc.bin").read_bytes()
        m.write(0x600000, b"\xaa" * len(expected))
        n = m.run(0x83668, RETURN, 0x8c4d0, 0x600000, budget=40000000)
        self.assertEqual(n, len(expected))
        self.assertEqual(m.read(0x600000, n), expected)

    def test_boot_priority_and_defaults(self):
        m = Machine("firmware")
        stores = []
        m.cpu.hook_add(UC_HOOK_MEM_WRITE, lambda cpu, op, addr, size, val, ctx:
                       stores.append((size, val)), begin=0x1fc001ad, end=0x1fc001ad)
        for saved in (0, 1, 2, 3, 4, 255):
            m.write(0x98842, bytes([saved]))
            for combo in range(128):
                keys = sum(1 << bit for i, bit in enumerate((2, 4, 5, 6, 7, 8, 11))
                           if combo & (1 << i))
                m.set(S1, keys)
                m.set(S5, 6)
                m.write(0x1fc001ad, b"\xff")
                stores.clear()
                m.run(0x8226c, 0x82338)
                self.assertEqual((m.get(S0), m.read(0x1fc001ad, 1)[0]),
                                 model.select_boot(keys, saved))
                self.assertEqual(stores, [(1, model.select_boot(keys, saved)[1])])

    def test_kernel_patch_lzo_matches_eeload(self):
        # Execute the position-independent decoder straight from the 0x1015C image.
        # Its stream starts at image offset 0x5A4; the 4-byte length at 0x5A0 is not
        # part of the LZO stream (see the FPGA stream test in fpga/tb_dms_core.vhd).
        fw = (ROOT / "fw_full.dec.bin").read_bytes()
        kp = (ROOT / "kernel_patch.bin").read_bytes()
        eeload = (ROOT / "eeload.bin").read_bytes()
        cpu = Uc(UC_ARCH_MIPS, UC_MODE_MIPS64)
        cpu.ctl_set_cpu_model(UC_CPU_MIPS64_5KC)
        cpu.mem_map(0x10000, 0x300000)
        cpu.mem_write(0x1015C, kp)
        cpu.mem_write(0x200000, fw[0x5A4:0x5A4 + 0xE8A2])
        cpu.reg_write(SP, 0x180000)
        cpu.reg_write(RA, 0x170000)
        cpu.reg_write(A0, 0x200000)
        cpu.reg_write(A1, 0x82000)
        cpu.emu_start(0x104DC, 0x170000, count=20000000)
        self.assertEqual(cpu.reg_read(PC), 0x170000)
        self.assertEqual(bytes(cpu.mem_read(0x82000, len(eeload))), eeload)

    def test_zero_count(self):
        m = Machine("firmware")
        for data in (b"", b"X\0\xff\0", bytes(range(256)), bytes(37)):
            m.write(BUFFER, data)
            self.assertEqual(m.run(0x82818, RETURN, BUFFER, len(data)), data.count(0))

    def test_pad_poll_and_config_retry(self):
        m = Machine("firmware")
        m.stub(0x82528, lambda *_: loads.append(1) or config_status)
        m.stub(0x843c8, lambda *_: 6 if len(waits) >= ready_after else 0)
        m.stub(0x84380, lambda port, slot, dst: m.write(dst, b"\0\0\xff\xfb") or 4)
        m.stub(0x82ee0, lambda *_: waits.append(1))
        for config_status in (-1, 0, 1):
            for ready_after in (0, 5, 179, 180):
                loads, waits = [], []
                for reg, value in ((S0, 0), (S1, 0), (S2, 0), (S3, 2), (S4, 6), (S6, 1)):
                    m.set(reg, value)
                m.run(0x821e8, 0x8225c)
                self.assertEqual(len(waits), ready_after)
                self.assertEqual(len(loads), min(180, ready_after + 1) if config_status < 0 else 1)
                self.assertEqual(m.get(S1), 4 if ready_after < 180 else 0)

    def test_load_settings(self):
        m = Machine("firmware")
        m.memory_stubs(0x84b08, 0x84bb4)
        m.stub(0x85910, lambda *_: -1 if record is None else 3)
        m.stub(0x85c00, lambda fd, off, whence: len(record) if whence else 0)
        m.stub(0x85a60, lambda fd, dst, n: m.write(dst, record[:n]) or len(record))
        m.stub(0x859d8, lambda *_: 0)
        payload = bytes(range(128))
        good = model.serialize_settings(payload)
        for record in (None, good[:-1], good + b"!", b"!" + good[1:], good,
                       good[:4] + pack("<HH", 1, 0) + payload,
                       good[:6] + b"\0\0" + payload, good[:6] + b"\2\0" + payload):
            m.write(0x98840, b"\xff" * 128)
            m.run(0x824e8)
            self.assertEqual(m.read(0x98840, 128), model.default_settings())
            status, data = model.load_settings(record)
            self.assertEqual(m.run(0x82528), status & 0xffffffff)
            self.assertEqual(m.read(0x98840, 128), data or model.default_settings())

    def test_save_and_short_write(self):
        m = Machine("menu")
        m.memory_stubs(0x60a2d0, 0x60a37c)
        m.stub(0x60b280, lambda *_: 4)
        records = []
        m.stub(0x60b570, lambda fd, src, n: records.append(m.read(src, n)) or written)
        m.stub(0x60b348, lambda *_: 0)
        m.run(0x600b10, RETURN, BUFFER)
        self.assertEqual(m.read(BUFFER, 128), model.default_settings())
        data = bytes(range(128))
        m.write(BUFFER, data)
        for written in (136, 5, -1):
            self.assertEqual(m.run(0x600e68, RETURN, BUFFER), 0)
            self.assertEqual(records.pop(), model.serialize_settings(data))

    def test_menu_load_or_create(self):
        m = Machine("menu")
        m.memory_stubs(0x60a2d0, 0x60a37c)
        m.stub(0x60b280, lambda *_: -1 if record is None else 3)
        m.stub(0x60b678, lambda fd, off, whence: len(record) if whence else 0)
        m.stub(0x60b3d0, lambda fd, dst, n: m.write(dst, record[:n]) or len(record))
        m.stub(0x60b348, lambda *_: 0)
        m.stub(0x600e68, lambda src, *_: saves.append(m.read(src, 128)) or 1)
        good = model.serialize_settings(bytes(range(128)))
        for record in (None, good, good[:6] + b"\0\0" + good[8:],
                       good[:6] + b"\2\0" + good[8:], good[:-1], b"!" + good[1:]):
            saves = []
            self.assertEqual(m.run(0x600b48, RETURN, BUFFER), 0)
            _, data = model.load_settings(record)
            self.assertEqual(m.read(BUFFER, 128), data or model.default_settings())
            self.assertEqual(saves, [] if data else [model.default_settings()])

    def test_menu_rows(self):
        m = Machine("menu")
        m.stub(0x601260, lambda *_: 0)
        for row in range(4):
            m.write(BUFFER + 24, pack("<I", row))
            for value in (0, 1, 2, 3, 4, 255):
                data = bytes([value]) * 128
                m.write(0x60f7f8, data)
                m.run(0x601858, RETURN, BUFFER, 0, 0x40)
                self.assertEqual(m.read(0x60f7f8, 128), model.cycle_setting(data, row))

    def test_hardware_labels_both_programs(self):
        for name, src, start, end, copy in (
            ("menu", 0x63dc64, 0x6010ec, 0x601164, 0x60a554),
            ("updater", 0x15f990, 0x10092c, 0x1009c0, 0x106a44),
        ):
            m = Machine(name)
            labels = []
            m.stub(copy, lambda dst, text, n: labels.append(
                bytes(m.read(text, 8)).split(b"\0")[0].decode()))
            for rev in range(256):
                m.write(src, bytes([rev]))
                m.run(start, end)
                self.assertEqual(labels.pop(), model.hardware_label(rev))

    def test_geometry_both_programs(self):
        for name, start, ptr, reg, setup in (
            ("menu", 0x602028, 0x63dc88, 0x602138, (0x602318, 0x6020d8)),
            ("updater", 0x101a88, 0x15fa00, 0x101cb0, (0x1024a8, 0x101c60)),
        ):
            m = Machine(name)
            for func in setup:
                m.stub(func, lambda *_: 0)
            m.stub(reg, lambda index, *_: calls.append(index) or rev)
            for rev in range(256):
                calls = []
                m.write(ptr, b"\xcc" * 16)
                m.run(start)
                self.assertEqual(calls, [10, 10] if name == "menu" else [10])
                sector, _, size, base = unpack_from("<4I", m.read(ptr, 16))
                if rev < 0x3a:
                    self.assertEqual((sector, size, base), (4096, 65536, 65536))
                elif rev == 0x40:
                    self.assertEqual((sector, size, base), (4096, 98304, 0))
                else:
                    self.assertEqual((sector, size, base), (0xcccccccc, 0xcccccccc, 0xffffffff))

    def test_flash_display(self):
        m = Machine("menu")
        calls = []
        m.stub(0x6021a0, lambda addr, *_: calls.append(addr) or
               {0: factory, 0x10000: upgrade}[addr])
        for upgrade, factory in ((0xb7, 0x23), (0xff, 0x23), (0xff, 0xff), (0, 0xb7)):
            calls.clear()
            m.run(0x601164, 0x60119c)
            fmt = bytes(m.read(m.get(A1), 6)).rstrip(b"\0").decode()
            self.assertEqual(fmt % (m.get(A2), m.get(A3)), model.flash_label(upgrade, factory))
            self.assertEqual(calls, [0x10000, 0] if upgrade == 255 else [0x10000])

    def test_pad_action(self):
        m = Machine("updater")
        m.stub(0x105f58, lambda *_: 6)
        m.stub(0x102a98, lambda *_: 0)
        m.stub(0x105f10, lambda port, slot, dst: m.write(dst, pack(">HH", 0, held ^ 65535)))
        for previous in (0, 0x40, 0xffff):
            for held in range(128):
                m.write(0x15f904, pack("<I", previous))
                self.assertEqual(m.run(0x1005f8), model.update_action(held, previous))
                self.assertEqual(m.read(0x15f904, 4), pack("<I", held))

    def test_image_check(self):
        m = Machine("updater")
        for size in (0, 1, 4, 11, 65536, 98304):
            m.write(0x15fa08, pack("<I", size))
            result = m.run(0x102588, RETURN, 0x10ae00)
            self.assertEqual(result, model.image_check(m.read(0x10ae00, size)))
            if size == 65536:
                self.assertEqual(result, unpack_from("<I", m.read(0x10adfc, 4))[0])
            if size == 98304:
                self.assertEqual(result, 0xd3d563f2)
                self.assertNotEqual(result, unpack_from("<I", m.read(0x10adfc, 4))[0])

    def test_updater_checksum_gate(self):
        m = Machine("updater")
        m.stub(0x108488, lambda *_: 0)
        m.stub(0x102e80, lambda *_: 0)
        m.stub(0x1005f8, lambda *_: polls.append(1) or 0)
        for size in (65536, 98304):
            polls = []
            m.write(0x15fa08, pack("<I", size))
            m.run(0x100050, 0x100080)
            # Skip frame rendering. Resume where the GUI compares the two words.
            m.run(0x100098, 0x1000f0)
            self.assertEqual(polls, [1] if size == 65536 else [])

    def test_update_attempts_and_actual_final_reads(self):
        m = Machine("updater")
        erases, programs, reads = [], [], []
        m.stub(0x102368, lambda *_: erases.append(True) or erase_status)
        m.stub(0x102238, lambda base, src, n: programs.append(n) or program_ok)
        # Leave the actual compare loop intact. Only its chip read is replaced.
        m.stub(0x101d08, lambda addr, *_: reads.append(addr) or
               (m.read(0x10ae00 + addr - 65536, 1)[0] ^ int(addr == bad)))
        for size in (65536, 98304):
            m.write(0x15fa08, pack("<II", size, 65536))
            for erase_status, program_ok, bad, expected, attempts in (
                (-1, 1, None, -1, 1), (0, 0, None, -2, 4),
                (0, 1, 65536, -2, 4), (0, 1, 65537, 0, 1), (0, 1, None, 0, 1),
            ):
                erases.clear()
                programs.clear()
                reads.clear()
                self.assertEqual(m.run(0x102418, RETURN, 0x10ae00), expected & 0xffffffff)
                self.assertEqual(len(erases), attempts)
                self.assertEqual(programs, [] if erase_status else [size] * attempts)
                self.assertEqual(reads, [65536] * (len(programs) if program_ok else 0))

    def test_program_order_and_retry_limit(self):
        m = Machine("updater")
        calls = []
        m.stub(0x101e28, lambda addr, value, _: calls.append((addr, value)) or int(len(calls) > failures))
        m.write(BUFFER, b"abc")
        for failures in (0, 15, 16):
            calls.clear()
            self.assertEqual(m.run(0x102238, RETURN, 10, BUFFER, 3), int(failures < 16))
            tail = [(11, 98), (10, 97)] if failures < 16 else []
            self.assertEqual(calls, [(12, 99)] * min(16, failures + 1) + tail)

    def test_erase_retries_follow_blank_check(self):
        m = Machine("updater")
        calls = []
        m.write(0x15fa00, pack("<IIII", 4096, 0, 8192, 65536))
        m.stub(0x102010, lambda *_: 0)
        m.stub(0x1021a8, lambda addr, n, _: calls.append((addr, n)) or int(len(calls) > failures))
        for failures in (0, 3, 4):
            calls.clear()
            self.assertEqual(m.run(0x102368), 0 if failures < 4 else 0xffffffff)
            tail = [(69632, 4096)] if failures < 4 else []
            self.assertEqual(calls, [(65536, 4096)] * min(4, failures + 1) + tail)


if __name__ == "__main__":
    unittest.main(verbosity=2)
