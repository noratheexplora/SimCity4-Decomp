unsigned __cdecl F8576b0(unsigned d, unsigned s, unsigned a);
#pragma code_seg(".text$00856AA0")
void __cdecl F856AA0(unsigned *r, int n, int base, int stride,
  int a5, int a6, int a7, int a8, int sbase, int sstride, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19,
  unsigned color)
{
    a5 = (int)(color >> 24);
    do
    {
        int a = r[0];
        unsigned * c_40 = *(unsigned * volatile*)&r;
        unsigned * c_61 = r;
        unsigned *d = (unsigned *)(stride * (a >> 16) + base + (a & 0xffff) * 4);
        r += 2;
        unsigned b = r[1];
        unsigned cnt = b - a;
        {
            unsigned short *s = (unsigned short *)(sstride * (a >> 16) + sbase + (a & 0xffff) * 2);
            if (cnt)
            {
                {
                    unsigned k_159 = cnt;
                    do
                    {
                        unsigned p = *s;
                        unsigned t = ((((p & 0x7c00) * 8 + (p & 0x3e0)) * 8 + (p & 0x1f)) * 8) + (-(int)((p >> 15) & 1) & 0xff000000);
                        unsigned a_62 = t + ((t >> 5) & 0x70707);
                        *d = F8576b0(*d, a_62, a5);
                        ++d;
                        ++s;
                    }
                    while (--k_159);
                }
            }
        }
    }
    while (--n != 0);
}
#pragma code_seg()
