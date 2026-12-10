#pragma code_seg(".text$00853720")
void __cdecl G311Fill_00853720(unsigned *r, int n, int base, int stride,
  int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14,
  int a15, int a16, int a17, int a18, int a19, unsigned a20, int a21)
{
    do
    {
        unsigned a = r[0];
        char *row = (char *)(((a18 * (a >> 16) + a16) >> 16) * a10 + a9);
        r += 2;
        unsigned b = r[1];
        short *d = (short *)(base + (a >> 16) * stride + (a & 0xffff) * 2);
        unsigned u = a17 * (a & 0xffff) + a15;
        int c;
        c = b - a;
        if (0 != c)
        {
            do
            {
                *d = ((*(unsigned char *)(row + (u >> 16)) & 0xf0) * 0x100) + 0xfff;
                u += a17;
                ++d;
                --c;
            }
            while (c != 0);
        }
    }
    while (--n);
}
#pragma code_seg()
