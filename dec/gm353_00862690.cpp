#pragma code_seg(".text$00862690")
void __cdecl F862690(unsigned *r, int n, int dbase, int dstride,
  int, int, int, int, int sbase, int sstride)
{
    do {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned hi = a >> 16, lo = a & 0xffff;
        unsigned char *d = (unsigned char*)(dbase + hi * dstride + lo);
        unsigned char *s = (unsigned char*)(sbase + hi * sstride + lo * 4);
        for (int c = b - a; c != 0; --c) {
            *d = s[3];
            ++d; s += 4;
        }
    } while (--n);
}
#pragma code_seg()
