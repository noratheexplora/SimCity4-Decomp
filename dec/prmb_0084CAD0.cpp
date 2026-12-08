#pragma code_seg(".text$0084CAD0")
void __cdecl Blit286_0084CAD0(unsigned* span, int rows, int dst, int dpitch,
    int a4, int a5, int a6, int a7, int src, int spitch,
    int a10, int a11, int a12, int a13, int a14, int a15, int a16, int a17, int a18, int a19, unsigned key)
{
    do
    {
        unsigned s = span[0];
        unsigned e = span[1];
        span += 2;
        int x = (s & 0xffff) * 2;
        a17 = (int)(s >> 16);
        unsigned short* d = (unsigned short*)(dpitch * a17 + x + dst);
        int n = e - s;
        if (n != 0)
        {
            int off = spitch * a17 - (int)d + x + src;
            do
            {
                unsigned p = *(unsigned short*)((char*)d + off);
                if ((p & 0x7fff) != key)
                {
                    *d = (unsigned short)((((p >> 3) & 0xf00) & 0xf00) + (((p >> 2) & 0xf0) & 0xf0) - 0x1000 + (((p >> 1) & 0xf) & 0xf));
                }
                d++;
            }
            while (--n);
        }
    }
    while (--rows);
}
#pragma code_seg()
