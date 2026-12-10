#pragma code_seg(".text$0085D6F0")
void __cdecl G311Fill(unsigned *r, int n, int base, int stride,
  int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14,
  int a15, int a16, int a17, int a18, int a19, unsigned a20)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        int *d = (int *)(base + (a >> 16) * stride + (a & 0xffff) * 4);
        unsigned u = a17 * (a & 0xffff) + a15;
        unsigned char *row = (unsigned char *)(((a18 * (a >> 16) + a16) >> 16) * a10 + a9);
        for (int c = b - a; c != 0; --c) {
            *d = row[u >> 16] * 0x1000000 + 0xffffff;
            ++d;
            u += a17;
        }
    } while (--n);
}
#pragma code_seg()
