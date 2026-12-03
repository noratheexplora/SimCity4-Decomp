//@@block 0048ACF0
struct G1257Cmp_0048ACF0 { G1257Cmp_0048ACF0() {} };
void G1257Intro_0048ACF0(unsigned *f, unsigned *l, unsigned *t, int depth, G1257Cmp_0048ACF0 c);
void G1257Fin_0048ACF0(unsigned *f, unsigned *l, G1257Cmp_0048ACF0 c);
#pragma code_seg(".text$0048ACF0")
void G1257Sort_0048ACF0(unsigned *f, unsigned *l)
{
    if (f != l)
    {
        int n = (int)(l - f);
        int k = 0;
        if (n != 1)
        {
            do
            {
                n >>= 1;
                k++;
            }
            while (n != 1);
        }
        G1257Intro_0048ACF0(f, l, 0, k * 2, G1257Cmp_0048ACF0());
        G1257Fin_0048ACF0(f, l, G1257Cmp_0048ACF0());
    }
}
#pragma code_seg()









