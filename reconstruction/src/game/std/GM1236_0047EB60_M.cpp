//@@block 0047EB60
struct G142Cmp_0047EB60 { G142Cmp_0047EB60() {} };
void G142Intro_0047EA40(unsigned *f, unsigned *l, unsigned *t, int depth, G142Cmp_0047EB60 c);
void G142Fin_0047E530(unsigned *f, unsigned *l, G142Cmp_0047EB60 c);
#pragma code_seg(".text$0047EB60")
void G142Sort_0047EB60(unsigned *f, unsigned *l)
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
        G142Intro_0047EA40(f, l, 0, k * 2, G142Cmp_0047EB60());
        G142Fin_0047E530(f, l, G142Cmp_0047EB60());
    }
}
#pragma code_seg()



