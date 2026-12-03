#pragma code_seg(".text$00847A50")
void __cdecl G43Fill(unsigned *r, int n, int base, int stride,
  int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int flag)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned short *p = (unsigned short*)(base + (a >> 16) * stride + (a & 0xffff) * 2);
        for (int c = b - a; c != 0; --c) {
            if (flag) *p = 0xffff;
            ++p;
        }
    } while (--n);
}
#pragma code_seg()
