//@@block 008412E0
typedef unsigned int uint; typedef unsigned short ushort;
#pragma code_seg(".text$008412E0")
void FUN_008412e0(uint* sp, int n, uint dst, uint pitch, int a4, int a5, int a6, int a7,
    uint sbase, uint sstride, uint w, uint h, int a12, int a13,
    uint xoff, uint yoff, uint a16, uint a17, int a18, uint alpha)
{
    uint a = alpha >> 27;
    do {
        uint s0 = sp[0];
        uint e = sp[1];
        sp += 2;
        ushort* d = (ushort*)(dst + pitch * (s0 >> 16) + (s0 & 0xffff) * 2);
        uint xi = ((s0 & 0xffff) + xoff) % w;
        ushort* row = (ushort*)(((yoff + (s0 >> 16)) % h) * sstride + sbase);
        ushort* src = row + xi;
        uint cnt = e - s0;
        if (cnt != 0) {
            do {
                uint v = *src;
                uint p = *d;
                uint g = (v & 0x3e0) << 1;
                uint s = (((g >> 5) + g) & 0x7e0) + (((v & 0x7c00) << 1) & 0xfffff800) + (v & 0x1f);
                s |= 0xffff0000;
                *d = (ushort)((((((s & 0x7e0) - (p & 0x7e0)) * a + (((p & 0xffffffe0) + 0x10) << 5)) & 0xfc00)
                    + ((((s & 0xf81f) - (p & 0xf81f)) * a + 0x8010 + ((p & 0xfffff81f) << 5)) & 0x1f03e0)) >> 5);
                d++;
                src++;
                if (++xi >= w) {
                    src = row;
                    xi = 0;
                }
            } while (--cnt);
        }
    } while (--n);
}
#pragma code_seg()


