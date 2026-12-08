//@@block 00842880
typedef unsigned int uint; typedef unsigned short ushort;
#pragma code_seg(".text$00842880")
void FUN_00842880(uint* sp, int n, uint dst, uint pitch, int a4, int a5, int a6, int a7,
    uint sbase, uint sstride, int a10, int a11, int a12, int a13,
    uint fx0, uint fy0, uint fdx, uint fdy, int a18, uint alpha)
{
    uint a = alpha >> 27;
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
                *d = (ushort)((((((s & 0x7e0) - (p & 0x7e0)) * a + (((p & 0xffffffe0) + 0x10) << 5)) & 0xfc00)
                    + ((((s & 0xf81f) - (p & 0xf81f)) * a + 0x8010 + ((p & 0xfffff81f) << 5)) & 0x1f03e0)) >> 5);
                d++;
                x += fdx;
            } while (--cnt);
        }
    } while (--n);
}
#pragma code_seg()


