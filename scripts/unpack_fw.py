import sys, struct, lzo, hashlib
from decrypt_image import decrypt

payload_path = sys.argv[1]
outdir = sys.argv[2]
size = int(sys.argv[3], 0) if len(sys.argv) > 3 else 0x10000
d = open(payload_path, 'rb').read()
raw = d[0xae00:0xae00+size]
dec = decrypt(raw)
open(outdir + r'\fw_full.dec.bin', 'wb').write(dec)
# EELOAD compressed blob follows the kernel patch: u32 compressed length, then LZO1X stream
kp_len, = struct.unpack_from('<H', dec, 2)
kp_end = 4 + ((kp_len & 0xfff) - 3)
clen, = struct.unpack_from('<I', dec, kp_end)
print(f'version bytes: {dec[0]:02x} {dec[1]:02x}  kp_len=0x{kp_len:x} kp_end=0x{kp_end:x}')
print(f'EELOAD compressed length=0x{clen:x} stream@0x{kp_end+4:x} ends@0x{kp_end+4+clen:x}')
eeload = lzo.decompress(dec[kp_end+4:kp_end+4+clen], False, 0x200000)
open(outdir + r'\eeload.bin', 'wb').write(eeload)
print(f'EELOAD decompressed {len(eeload):#x} bytes, sha256={hashlib.sha256(eeload).hexdigest()}')
open(outdir + r'\kernel_patch.bin', 'wb').write(dec[4:kp_end])
print(f'kernel_patch 0x{kp_end-4:x} bytes')
open(outdir + r'\fw_tail.bin', 'wb').write(dec[kp_end+4+clen:])
print(f'tail {len(dec)-(kp_end+4+clen):#x} bytes at flash offset 0x{kp_end+4+clen:x}')
