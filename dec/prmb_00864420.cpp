#pragma code_seg(".text$00864420")
void __cdecl F864420(unsigned *r, int n, int base, int stride,
  int a5, int a6, int a7, int a8, int sbase, int sstride, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, int a20,
  int flag)
{
    do
    {
        unsigned a = r[0];
        a7 = (int)(r[1]);
        r += 2;
        unsigned char *p = (unsigned char *)(stride * (a >> 16) + base + (a & 0xffff));
        stride = (int)(a7 - a);
        if (stride)
        {
            a11 = (int)(sstride * (a >> 16) - (int)p);
            do
            {
                if (flag)
                {
                    unsigned char * c_46 = p;
                    *p = c_46[(a & 0xffff) + a11 + sbase];
                }
                ++p;
            }
            while (--stride);
        }
    }
    while (--n);
}
#pragma code_seg()
