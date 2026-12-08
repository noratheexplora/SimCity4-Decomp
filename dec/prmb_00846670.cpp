unsigned short __cdecl F845450(unsigned w, int m, unsigned s);
#pragma code_seg(".text$00846670")
void __cdecl F846670(unsigned *r, int n, int base, int stride,
  int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19,
  unsigned color, int flag)
{
    unsigned sh = color >> 27;
    do
    {
        a19 = (int)(r[0]);
        a14 = (int)(r[1]);
        unsigned short *p = (unsigned short *)(base + (a19 >> 16) * stride + (a19 & 0xffff) * 2);
        unsigned short * c_44 = p;
        unsigned short * c_29;
        c_29 = c_44;
        unsigned short * c_1 = *(unsigned short * volatile*)&p;
        r += 2;
        for (int c = a14 - a19; c != 0; --c)
        {
            if (flag != 0)
            {
                unsigned a_270 = *(*(unsigned short * volatile*)&p);
                *p = F845450(a_270, -1, sh);
            }
            ++p;
        }
    }
    while (--n);
}
#pragma code_seg()
