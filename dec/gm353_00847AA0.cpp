#pragma code_seg(".text$00847AA0")
void __cdecl G43Fill2(unsigned *r, int n, int base, int stride,
  int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int flag)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned hi = a >> 16, lo = a & 0xffff;
        unsigned short *p = (unsigned short*)(base + hi * stride + lo * 2);
        for (int c = b - a; c != 0; --c) {
            if (flag) *p = 0xffff;
            ++p;
        }
    } while (--n);
}
#pragma code_seg()
