import sys

def lfsr_step(x):
    # VHDL: lfsr_next(15 downto 1) <= lfsr(14 downto 0);
    # lfsr_next(0) <= lfsr(15) xor lfsr(14) xor lfsr(12) xor lfsr(10) xor lfsr(7) xor lfsr(5) xor lfsr(2) xor lfsr(0)
    fb = ((x >> 15) ^ (x >> 14) ^ (x >> 12) ^ (x >> 10) ^ (x >> 7) ^ (x >> 5) ^ (x >> 2) ^ x) & 1
    return ((x << 1) & 0xffff) | fb

def decrypt(data, seed=0xd532):
    out = bytearray(data[:2])
    l = seed
    for b in data[2:]:
        out.append(b ^ (l & 0xff))
        l = lfsr_step(l)
    return bytes(out)

if __name__ == '__main__':
    path, outpath = sys.argv[1], sys.argv[2]
    off = int(sys.argv[3], 0) if len(sys.argv) > 3 else 0xae00
    size = int(sys.argv[4], 0) if len(sys.argv) > 4 else 0x10000
    d = open(path, 'rb').read()[off:off+size]
    dec = decrypt(d)
    open(outpath, 'wb').write(dec)
    print('decrypted', len(dec), 'bytes ->', outpath)
    print('first 32:', dec[:32].hex(' '))
