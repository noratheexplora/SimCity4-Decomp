// NM 00831200: d[n] fix (draft wrote d[n-1]); remaining as 0083DFB0: row-pointer copy in ecx; 16 -> 14 lines
struct G189S_00831200 { int base; int pitch; };
#pragma code_seg(".text$00831200")
void __stdcall FUN_00831200(unsigned *sp, int rows, G189S_00831200 *s, unsigned col, unsigned a)
{
    unsigned al = (a >> 0x18) * 0x818180 >> 0x1a;
    unsigned crb = col & 0x7c1f;
    unsigned cg = col & 0x3e0;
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
            unsigned rb = p & 0x7c1f;
            unsigned g = p & 0x3e0;
            d[n] = (unsigned short)(((((cg - g) * al + (g + 0x10) * 0x20) >> 5) | 0xfc1f) & ((((crb - rb) * al + 0x4010 + rb * 0x20) >> 5) | 0x83e0));
            ++n;
        }
        rows--;
    }
    while (rows != 0);
}
#pragma code_seg()
