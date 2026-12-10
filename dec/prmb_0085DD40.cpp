#pragma code_seg(".text$0085DD40")
void __cdecl G356_0085DD40(unsigned *r, int n, int base, int stride, int a4, int a5, int a6, int a7, int sbase, int sstride,
  int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int flag)
{
    do
    {
        unsigned * c_19 = *(unsigned * volatile*)&(*(unsigned * volatile*)&r);
        unsigned a = c_19[0];
        unsigned b = r[1];
        r += 2;
        unsigned *p = (unsigned*)(base + (a >> 16) * stride + (a & 0xffff) * 4);
        unsigned char *s = (unsigned char*)(sbase + (a >> 16) * sstride + (a & 0xffff));
        b = b - a;
        if (b)
        {
            do
            {
                p++;
                if (flag)
                {
                    *p = ((unsigned)*s << 24) + 0xffffff;
                }
                s++;
            }
            while (--b);
        }
    }
    while (--n);
}
#pragma code_seg()
