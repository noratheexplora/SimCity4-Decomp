#pragma code_seg(".text$0085B280")
void __cdecl G311Fill_0085B280(unsigned *r, int n, int base, int stride,
  int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14,
  int a15, int a16, int a17, int a18, int a19, unsigned a20)
{
    do
    {
        unsigned a = (*(unsigned * volatile*)&r)[0];
        unsigned *d = (unsigned *)(base + (a >> 16) * stride + (a & 0xffff) * 4);
        char *row = (char *)(((a18 * (a >> 16) + a16) >> 16) * a10 + a9);
        unsigned * c_126 = *(unsigned * volatile*)&r;
        r += 2;
        unsigned u = a17 * (a & 0xffff) + a15;
        for (int c = r[1] - a; c != 0; --c)
        {
            *d = *(unsigned *)(row + (u >> 16) * 4);
            u += a17;
            ++d;
        }
    }
    while (--n);
}
#pragma code_seg()
