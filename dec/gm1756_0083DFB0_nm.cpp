// NM 0083DFB0: d[n] fix (draft wrote d[n-1]); remaining: row-pointer copy lands in ecx (mov ecx,ebp) instead of loading [ebp+4] directly; 16 -> 14 lines
struct G189S_0083DFB0 { int base; int pitch; };
#pragma code_seg(".text$0083DFB0")
void __stdcall FUN_0083dfb0(unsigned *sp, int rows, G189S_0083DFB0 *s, unsigned col, unsigned a)
{
    unsigned al = (a >> 0x18) * 0x818180 >> 0x1a;
    unsigned crb = col & 0xf81f;
    unsigned cg = col & 0x7e0;
    do
    {
        unsigned * c_97 = sp;
        unsigned v = c_97[0];
        sp += 2;
        int n = v - c_97[1];
        unsigned short *d = (unsigned short *)(s->base + (v >> 16) * s->pitch + ((v & 0xffff) - n) * 2);
        while (0 != n)
        {
            unsigned p = d[n];
            unsigned rb = p & 0xf81f;
            unsigned g = p & 0x7e0;
            d[n] = (unsigned short)(((cg - g) * al + (g + 0x10) * 0x20 & 0xfc00) + ((crb - rb) * al + 0x8010 + rb * 0x20 & 0x1f03e0) >> 5);
            ++n;
        }
        rows--;
    }
    while (rows != 0);
}
#pragma code_seg()
