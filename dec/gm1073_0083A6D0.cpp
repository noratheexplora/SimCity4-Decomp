//@@block 0083A6D0
inline unsigned short Make1555_83a6d0(unsigned r, unsigned g, unsigned b)
{
    return (unsigned short)(((g & 0x3e0) & 0x3e0) + ((b & 0x1f) & 0x1f) + ((r & 0x7c00) & 0x7c00) + 0x8000);
}
#pragma code_seg(".text$0083A6D0")
void __cdecl FUN_0083a6d0(unsigned *r, int n, int base, int stride,
  int a5, int a6, int a7, int a8, int a9, int a10)
{
    do
    {
        unsigned a = r[0];
        unsigned ay = a >> 16;
        unsigned ax = a & 0xffff;
        unsigned b = r[1];
        unsigned short *d = (unsigned short *)(base + ay * stride + ax * 2);
        unsigned *s = (unsigned *)(a9 + ay * a10 + ax * 4);
        r += 2;
        int c = b - a;
        if (c != 0)
        {
            do
            {
                unsigned v = *s;
                *d = Make1555_83a6d0(v >> 9, v >> 6, v >> 3);
                ++d;
                ++s;
            }
            while (--c);
        }
    }
    while (--n);
}
#pragma code_seg()



