//@@block 00847F10
typedef unsigned int uint; typedef unsigned short ushort;
#pragma code_seg(".text$00847F10")
void __stdcall FUN_00847f10(uint* sp, int n, int* surf, int* g)
{
    int du = g[4] >> 4;
    int dv = g[5];
    int dw = g[6] << 4;
    int dq = g[7] * 0x88;
    do {
        uint s0 = sp[0];
        uint e = sp[1];
        sp += 2;
        uint y = s0 >> 16;
        uint x = s0 & 0xffff;
        ushort* d = (ushort*)(surf[1] * y + x * 2 + surf[0]);
        uint u = (g[8] * y + g[4] * x + g[0]) >> 4;
        uint v = g[9] * y + g[5] * x + g[1];
        uint w = (g[6] * x + g[10] * y + g[2]) << 4;
        uint q = (g[11] * y + g[7] * x + g[3]) * 0x88;
        uint cnt = e - s0;
        if (cnt != 0) {
            do {
                uint p = *d;
                uint hi = p & 0xf0;
                uint lo = p & 0xf0f;
                uint aa = q >> 27;
                uint l = ((((w & 0xf000000) + (u & 0xf0000)) >> 16) - lo) * aa + (lo << 4) + 0x808;
                uint h = (((v >> 16) & 0xf0) - hi) * aa + ((hi + 8) << 4);
                *d = (ushort)(((l >> 4) | 0xf0f0) & ((h >> 4) | 0xff0f));
                v += dv;
                u += du;
                d++;
                w += dw;
                q += dq;
            } while (--cnt);
        }
    } while (--n);
}
#pragma code_seg()



