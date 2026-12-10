//@@block 0085BB20
#pragma code_seg(".text$0085BB20")
void __cdecl G311Fill_0085BB20(unsigned *r, int n, int base, int stride,
  int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14,
  int a15, int a16, int a17, int a18, int a19, unsigned a20, int a21)
{
    do
    {
        unsigned * c_31 = r;
        unsigned b = c_31[1];
        r += 2;
        unsigned a = r[0];
        unsigned *d = (unsigned *)(base + (a >> 16) * stride + (a & 0xffff) * 4);
        unsigned u = a17 * (a & 0xffff) + a15;
        char *row = (char *)(((a18 * (a >> 16) + a16) >> 16) * a10 + a9);
        for (int c = b - a; c != 0; --c)
        {
            unsigned v = *(unsigned *)(row + (u >> 16) * 4);
            if ((unsigned)a21 != (v & 0xffffff))
            {
                *d = v;
            }
            u += a17;
            ++d;
        }
    }
    while (--n != 0);
}
#pragma code_seg()


