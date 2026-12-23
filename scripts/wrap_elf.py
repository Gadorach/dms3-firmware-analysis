import struct, sys

payload_path, out_path = sys.argv[1], sys.argv[2]
entry = int(sys.argv[3], 0)
base = int(sys.argv[4], 0)
bss = int(sys.argv[5], 0) if len(sys.argv) > 5 else 0
p = open(payload_path, 'rb').read()
ident = b'\x7fELF' + bytes([1,1,1,0]) + b'\x00'*8
ehdr = ident + struct.pack('<HHIIIIIHHHHHH', 2, 8, 1, entry, 52, 0, 0x20924001, 52, 32, 1, 40, 0, 0)
phdr = struct.pack('<IIIIIIII', 1, 0x1000, base, base, len(p), len(p)+bss, 7, 0x1000)
out = ehdr + phdr
out += b'\x00' * (0x1000 - len(out)) + p
open(out_path, 'wb').write(out)
print('wrote', out_path, len(out), 'entry', hex(entry), 'base', hex(base), 'bss', hex(bss))
