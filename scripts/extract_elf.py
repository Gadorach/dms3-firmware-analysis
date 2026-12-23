import sys, struct, os
for binpath, outpath in zip(sys.argv[1::2], sys.argv[2::2]):
    d = open(binpath,'rb').read()
    off = d.find(b'\x7fELF')
    if off < 0:
        print('no ELF in', binpath); continue
    e_shoff, = struct.unpack_from('<I', d, off+32)
    e_shentsize, e_shnum = struct.unpack_from('<HH', d, off+46)
    size = e_shoff + e_shentsize * e_shnum
    # if section headers at end, size should be exact; guard
    elf = d[off:off+size]
    open(outpath,'wb').write(elf)
    print(binpath, 'ELF at', hex(off), 'size', len(elf))
