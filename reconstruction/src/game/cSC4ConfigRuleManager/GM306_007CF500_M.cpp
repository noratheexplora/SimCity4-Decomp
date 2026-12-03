struct G306A_007CF500 { char b[12]; void Cp_007CEDE0(G306A_007CF500 *s); };
struct G306B_007CF500 { char b[12]; void Cp_00611B00(G306B_007CF500 *s); };
struct G306T_007CF500 { G306A_007CF500 a; G306B_007CF500 b; G306B_007CF500 c; };
#pragma code_seg(".text$007CF500")
G306T_007CF500 *Fn_007CF500(G306T_007CF500 *first, G306T_007CF500 *last, G306T_007CF500 *dest)
{
    for (int n = last - first; n > 0; --n) {
        dest->a.Cp_007CEDE0(&first->a);
        dest->b.Cp_00611B00(&first->b);
        dest->c.Cp_00611B00(&first->c);
        ++first; ++dest;
    }
    return dest;
}
#pragma code_seg()
