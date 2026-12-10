#pragma code_seg(".text$0083C760")
void __cdecl G311Fill2(unsigned *r, int n, int base, int stride,
  int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14,
  int a15, int a16, int a17, int a18, int a19, unsigned a20)
{
    do
    {
        unsigned a = r[0];
        unsigned * c_17 = *(unsigned * volatile*)&r;
        r += 2;
        short *d = (short *)(base + (a >> 16) * stride + (a & 0xffff) * 2);
        stride = (int)(r[1]);
        unsigned char *row = (unsigned char *)(((a18 * (a >> 16) + a16) >> 16) * a10 + a9);
        unsigned u = a17 * (a & 0xffff) + a15;
        for (int c = stride - a; c != 0; --c)
        {
            ++d;
            *d = (((row[u >> 16] & 0x80) << 8) & 0x8000) + 0x7fff;
            u += a17;
        }
    }
    while (--n);
}
#pragma code_seg()
