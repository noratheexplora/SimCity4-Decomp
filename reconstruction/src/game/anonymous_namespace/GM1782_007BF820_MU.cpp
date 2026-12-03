#pragma code_seg(".text$007BF820")
void FUN_007bf820_007BF820(unsigned *dst, unsigned *src, int count, int srcLen, int *coeff, int taps, int pos, int step, unsigned *tmp)
{
    for (int n = count; n > 0; n--)
    {
        int i = pos >> 16;
        unsigned *s = src + i;
        int *c = coeff + ((pos >> 12) & 0xf) * taps;
        unsigned *in = s;
        if (i < 0 || i > srcLen - taps)
        {
            in = tmp;
            for (int k = 0; k < taps; k++, i++, s++)
            {
                if (i < 0)
                    tmp[k] = src[0];
                else if (i >= srcLen)
                    tmp[k] = src[srcLen - 1];
                else
                    tmp[k] = *s;
            }
        }
        int a = 0, r = 0, g = 0, b = 0;
        for (int k = 0; k < taps; k++)
        {
            unsigned p = in[k];
            int co = c[k];
            a += (p >> 24) * co;
            r += ((unsigned char *)&p)[2] * co;
            g += ((p >> 8) & 0xff) * co;
            b += (p & 0xff) * co;
        }
        a = (a + 0x2000) >> 14;
        r = (r + 0x2000) >> 14;
        g = (g + 0x2000) >> 14;
        b = (b + 0x2000) >> 14;
        if ((unsigned)a >= 0x100)
            a = (unsigned char)~(a >> 31);
        if ((unsigned)r >= 0x100)
            r = (unsigned char)~(r >> 31);
        if ((unsigned)g >= 0x100)
            g = (unsigned char)~(g >> 31);
        if ((unsigned)b >= 0x100)
            b = (unsigned char)~(b >> 31);
        *dst++ = (((((a << 8) + r) << 8) + g) << 8) + b;
        pos += step;
    }
}
#pragma code_seg()
