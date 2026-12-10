// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
#pragma code_seg(".text$008646C0")
void __cdecl F008646C0(unsigned *r, int n, int base, int stride, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int flag)
{
    {
        do
        {
            unsigned a = r[0];
            int b = r[1];
            r += 2;
            unsigned char *p = (unsigned char *)(base + (a >> 16) * stride + (a & 0xffff));
            for (int c = b - a; c != 0; --c)
            {
                if (flag)
                {
                    *p = 0xff;
                }
                ++p;
            }
        }
        while (--base);
        base = n;
    }
}
#pragma code_seg()
