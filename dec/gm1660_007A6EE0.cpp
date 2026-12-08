//@@block 007A6EE0
struct G219W_007A6EE0 { static void __cdecl F(unsigned *dst, int dpitch, unsigned *src, int spitch, unsigned w, unsigned h); };
#pragma code_seg(".text$007A6EE0")
void __cdecl G219W_007A6EE0::F(unsigned *dst, int dpitch, unsigned *src, int spitch, unsigned w, unsigned h)
{
    dpitch = dpitch >> 2;
    h = h >> 2;
    unsigned *r2 = dst + dpitch * 2;
    unsigned *r1 = dst + dpitch;
    unsigned *r3 = dst + dpitch * 3;
    do
    {
        unsigned n = (w >> 2);
        do
        {
            unsigned v = *src;
            r3[3] = v;
            r3[2] = v;
            r3[1] = v;
            r3[0] = v;
            r2[3] = v;
            r2[2] = v;
            r2[1] = v;
            r2[0] = v;
            r1[3] = v;
            r1[2] = v;
            r1[1] = v;
            r1[0] = v;
            dst[3] = v;
            dst[2] = v;
            dst[1] = v;
            dst[0] = v;
            src++;
            dst += 4;
            r1 += 4;
            r2 += 4;
            r3 += 4;
        }
        while (--n);
        src += ((spitch >> 2) - (w >> 2));
        dst += (dpitch * 4 - w);
        r1 += (dpitch * 4 - w);
        r2 += (dpitch * 4 - w);
        r3 += (dpitch * 4 - w);
    }
    while (--h);
}
#pragma code_seg()


