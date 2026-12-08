//@@block 00848520
typedef unsigned int uint; typedef unsigned short ushort;
#pragma code_seg(".text$00848520")
void FUN_00848520(uint* sp, int n, uint dst, uint pitch, int a4, int a5, int a6, int a7,
    uint sbase, uint sstride, int a10, int a11, int a12, int a13,
    uint fx0, uint fy0, uint fdx, uint fdy, int a18, uint alpha)
{
    uint a = alpha >> 28;
    do {
        uint s0 = sp[0];
        uint e = sp[1];
        sp += 2;
        ushort* d = (ushort*)(dst + pitch * (s0 >> 16) + (s0 & 0xffff) * 2);
        ushort* row = (ushort*)(((fdy * (s0 >> 16) + fy0) >> 16) * sstride + sbase);
        uint x = fdx * (s0 & 0xffff) + fx0;
        uint cnt = e - s0;
        if (cnt != 0) {
            do {
                uint p = *d;
                uint s = row[x >> 16] | 0xffff0000;
                *d = (ushort)((((((s & 0xf0) - (p & 0xf0)) * a + (((p & 0xfffffff0) + 8) << 4)) & 0xf00)
                    + ((((s & 0xf0f) - (p & 0xf0f)) * a + 0x808 + ((p & 0xffffff0f) << 4)) & 0xf0f0)) >> 4 | 0xf000);
                d++;
                x += fdx;
            } while (--cnt);
        }
    } while (--n);
}
#pragma code_seg()


