//@@block 007AA110
typedef unsigned char uchar; typedef unsigned int uint;
#pragma code_seg(".text$007AA110")
void FUN_007aa110_007AA110(uint* dst, uint* src, int n, int w, int* flt, int pos)
{
    if (n > 0)
    {
        int left = n;
        do
        {
            int wv = w;
            int iv = pos >> 16;
            uint* s = src + iv;
            uint* p = s;
            uint tmp[2];
            if (iv < 0 || iv > wv - 2)
            {
                p = tmp;
                int j = 0;
                do
                {
                    if (iv < 0)
                    {
                        tmp[j] = 0;
                        j++;
                    }
                    else
                    {
                        if (iv >= wv)
                        {
                            tmp[j] = 0;
                        }
                        else
                        {
                            tmp[j] = *s;
                        }
                        j++;
                    }
                    iv++;
                    s++;
                }
                while (j < 2);
            }
            int xa = 0, xr = 0, xg = 0, xb = 0;
            for (int k = 0; k < 2; k++)
            {
                uint px = p[k];
                int c = flt[k];
                xa += (px >> 24) * c;
                xr += ((px >> 16) & 0xff) * c;
                xg += ((px >> 8) & 0xff) * c;
                xb += (px & 0xff) * c;
            }
            int ra = (xa + 0x2000) >> 14;
            int rr = (xr + 0x2000) >> 14;
            int rg = (xg + 0x2000) >> 14;
            int rb = (xb + 0x2000) >> 14;
            if ((uint)ra >= 0x100)
            {
                ra = (uchar)~(ra >> 31);
            }
            if ((uint)rr >= 0x100)
            {
                rr = (uchar)~(rr >> 31);
            }
            if ((uint)rg >= 0x100)
            {
                rg = (uchar)~(rg >> 31);
            }
            if ((uint)rb >= 0x100)
            {
                rb = (uchar)~(rb >> 31);
            }
            *dst++ = (((((ra << 8) + rr) << 8) + rg) << 8) + rb;
            pos += 0x10000;
        }
        while (--left);
    }
}
#pragma code_seg()
