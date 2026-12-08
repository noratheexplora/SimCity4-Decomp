//@@block 00839350
typedef unsigned int uint; typedef unsigned short ushort;
#pragma code_seg(".text$00839350")
void FUN_00839350(uint* sp, int n, uint dst, uint pitch, int a4, int a5, int a6, int a7,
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
        uint* row = (uint*)(((yoff + (s0 >> 16)) % h) * sstride + sbase);
        uint* src = row + xi;
        uint cnt = e - s0;
        if (cnt != 0) {
            do {
                uint c = *src;
                uint p = *d;
                uint s = ((((c >> 8) & 0xff) >> 3) << 5) + ((c & 0xff) >> 3) + ((((c >> 24) >> 7) << 15) & 0xffff8000) + ((((c >> 16) & 0xff) >> 3) << 10);
                s |= 0xffff0000;
                *d = (ushort)((((((s & 0x3e0) - (p & 0x3e0)) * a + (((p & 0xffffffe0) + 0x10) << 5)) & 0x7c00)
                    + ((((s & 0x7c1f) - (p & 0x7c1f)) * a + 0x4010 + ((p & 0xfffffc1f) << 5)) & 0xf83e0)) >> 5 | 0x8000);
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


