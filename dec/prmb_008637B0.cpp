#pragma code_seg(".text$008637B0")
void __cdecl F8637B0(unsigned *r, int n, int dbase, int dstride,
  int, int, int, int, int sbase, int sstride, int, int, int, int, int, int, int, int, int, int, unsigned key)
{
    do
    {
        int a = r[0];
        unsigned b = r[1];
        r += 2;
        unsigned hi = a >> 16, lo = a & 0xffff;
        unsigned char *d = (unsigned char*)(dbase + hi * dstride + lo);
        unsigned *s = (unsigned*)(sbase + hi * sstride + lo * 4);
        for (int c = b - a; c != 0; --c)
        {
            if ((*s & 0xffffff) != key)
            {
                *d = 0xff;
            }
            r = (unsigned *)(s);
            ++d;
            r++;
        }
    }
    while (--n);
}
#pragma code_seg()
