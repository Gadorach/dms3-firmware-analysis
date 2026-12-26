"""Host-side models of selected 2.4b7 functions. No chip, file, or console I/O."""
from enum import IntEnum
from struct import iter_unpack, pack, unpack_from


class Boot(IntEnum):
    DEFAULT = 0
    PS2 = 1
    PS1 = 2
    DVD = 3
    CARD = 4
    HDD = 5
    FAST = 6
    SETTINGS = 7


def select_boot(pressed, saved):
    """Return the software dispatch ID and the distinct byte sent to the chip.

    pressed = inverted, big-endian pad packet bytes 2:4.
    """
    for mask, target in ((0x40, Boot.PS2), (0x20, Boot.PS1), (0x80, Boot.DVD),
                         (0x10, Boot.CARD), (0x800, Boot.HDD), (0x100, Boot.FAST),
                         (4, Boot.SETTINGS)):
        if pressed & mask:
            return target, {Boot.PS1: 1, Boot.DVD: 0}.get(target, 6)
    return {1: Boot.FAST, 2: Boot.CARD, 3: Boot.HDD}.get(saved, Boot.DEFAULT), 6


def default_settings():
    return bytes([0, 1]) + bytes(126)


def load_settings(record):
    """EELOAD status and data to copy. None means leave current RAM unchanged."""
    if record is None or len(record) != 136:
        return -1, None
    magic, major, minor = unpack_from("<IHH", record)
    if magic != 0xB00BFACE or major != 0 or minor > 1:
        return 1, None
    return 0, record[8:]


def serialize_settings(data):
    if len(data) != 128:
        raise ValueError("expected 128 bytes of settings")
    return pack("<IHH", 0xB00BFACE, 0, 1) + data


def cycle_setting(data, row):
    """Cross on one of the four rows, preserving unknown bytes."""
    result = bytearray(data)
    if row == 0 or row == 1:
        index, limit = (2, 4) if row == 0 else (0, 5)
        value = result[index] + 1
        result[index] = value if value < limit else 0
    elif row == 2 or row == 3:
        result[1 if row == 2 else 3] ^= 1
    else:
        raise ValueError("invalid settings row")
    return bytes(result)


def hardware_label(revision):
    if revision < 0x33:
        return "1.0"
    if revision < 0x39:
        return "2.0"
    return {0x39: "v9", 0x40: "4.0"}.get(revision, "Unknown")


def flash_label(upgrade, factory):
    version = factory if upgrade == 0xFF else upgrade
    return f"{version >> 4:X}.{version & 15:X}"


def update_action(held, previous):
    if held & 15 == 15:
        return 2  # erase request, level-triggered
    return int(bool(held & ~previous & 0x40))  # program request, rising edge


def image_check(data):
    total = parity = 0
    for word, in iter_unpack("<I", data[:len(data) & ~3]):
        total += word
        parity ^= word
    return (total & 0xFFFFFFFF) ^ parity
