struct G390A_006C22D0 { char p[4]; unsigned char a, b, c, d; void F(unsigned *o); };
#pragma code_seg(".text$006C22D0")
void G390A_006C22D0::F(unsigned *o)
{
    unsigned d_ = d, c_ = c, b_ = b, a_ = a;
    o[0] = a_;
    o[2] = c_;
    o[1] = b_;
    o[3] = d_;
}
#pragma code_seg()
