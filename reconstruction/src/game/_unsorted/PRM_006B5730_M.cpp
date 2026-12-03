struct P_6B5730_006B5730 { unsigned a, b, c; };
void F_006b55d0(P_6B5730_006B5730 *f, P_6B5730_006B5730 *p, P_6B5730_006B5730 v, unsigned c);
#pragma code_seg(".text$006B5730")
void F_006b5730(P_6B5730_006B5730 *f, P_6B5730_006B5730 *l, unsigned c)
{
    P_6B5730_006B5730 *p = f + 1;
    if (f != l)
    {
        P_6B5730_006B5730 * c_187 = p;
        if (c_187 != l)
        {
            do
            {
                F_006b55d0(f, c_187, *c_187, c);
                c_187++;
            }
            while (c_187 != l);
        }
    }
}
#pragma code_seg()
