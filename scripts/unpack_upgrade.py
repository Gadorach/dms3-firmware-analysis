import struct, sys, hashlib
import lzo

src = sys.argv[1]
out = sys.argv[2]
d = open(src, 'rb').read()
entry, nmod, hdr3, imgsize, bsssize, loadaddr, packsize = struct.unpack_from('<7I', d, 0x2f00)
print(f'entry={entry:08x} nmod={nmod} hdr3={hdr3:x} imgsize={imgsize:x} bss={bsssize:x} load={loadaddr:08x} packed={packsize:x}')
p = 0x2f1c
parts = []
i = 0
while True:
    o, c = struct.unpack_from('<II', d, p)
    if o == 0 and c == 0:
        break
    chunk = d[p+8:p+8+c]
    if c < o:
        dec = lzo.decompress(chunk, False, o)
        print(f'chunk {i}: out={len(dec):#x} expected={o:#x} in={c:#x}')
        assert len(dec) == o
    else:
        dec = chunk[:o]
        print(f'chunk {i}: raw {o:#x}')
    parts.append(dec)
    p += 8 + c
    i += 1
img = b''.join(parts)
assert len(img) == imgsize, (len(img), imgsize)
open(out, 'wb').write(img)
print('wrote', out, len(img), hashlib.sha256(img).hexdigest())
