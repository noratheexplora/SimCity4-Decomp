#pragma code_seg(".text$00860260")
void __cdecl F860260(unsigned *r, int n, int dbase, int dstride,
  int, int, int, int, int sbase, int sstride, int, int, int, int, int, int, int, int, int, int, unsigned key)
{
    do
    {
        unsigned a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned hi = a >> 16, lo = a & 0xffff;
        unsigned char *d = (unsigned char*)(dbase + hi * dstride + lo);
        unsigned short *s = (unsigned short*)(sbase + hi * sstride + lo * 2);
        for (int c = b - a; c != 0; --c)
        {
            ++d;
            ++s;
            if ((*s & 0x7fff) != key)
            {
                *d = 0xff;
            }
        }
    }
    while (--n);
}
#pragma code_seg()
