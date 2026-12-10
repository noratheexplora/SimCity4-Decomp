#pragma code_seg(".text$0085B030")
void __cdecl F0085B030(unsigned *r, int n, int dst, int dp, int, int, int, int, int src, int sp, int, int, int, int, int, int, int, int, int, int)
{
    do
    {
        unsigned * c_95 = r;
        unsigned * volatile c_146 = *(unsigned * volatile*)&c_95;
        unsigned * c_83 = c_146;
        unsigned a = c_83[0];
        unsigned b = c_146[1];
        r += 2;
        unsigned hi = a >> 16;
        int x = (a & 0xffff) * 4;
        unsigned *p = (unsigned *)(dp * hi + x + dst);
        int c = b - a;
        if (c)
        {
            {
                int k_12 = c;
                do
                {
                    p++;
                    *p = dst;
                    dst = (int)(*(unsigned *)((char *)p + hi));
                }
                while (--k_12);
            }
            unsigned * c_7 = p;
            hi = sp * hi - (int)c_7 + x + src;
        }
    }
    while (--n);
}
#pragma code_seg()
