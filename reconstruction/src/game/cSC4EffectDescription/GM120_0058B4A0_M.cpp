struct G120A_0058B4A0 { char d[12]; void Assign_0058B050(const G120A_0058B4A0 *o); };
struct G120B_0058B4A0 { char d[12]; void Assign_0058B180(const G120B_0058B4A0 *o); };
struct G120L_0058B4A0 { int a, b; void Assign_00408A70(int x, int y, void *z); };
struct G120_0058B4A0 {
    int f0, f4;
    G120A_0058B4A0 s8;
    G120B_0058B4A0 s14;
    int f20, f24, f28;
    G120L_0058B4A0 l2c;
    G120_0058B4A0 *operator=(const G120_0058B4A0 &o);
};
#pragma code_seg(".text$0058B4A0")
G120_0058B4A0 *G120_0058B4A0::operator=(const G120_0058B4A0 &o)
{
    f0 = o.f0;
    f4 = o.f4;
    s8.Assign_0058B050(&o.s8);
    s14.Assign_0058B180(&o.s14);
    f20 = o.f20;
    f24 = o.f24;
    f28 = o.f28;
    char tmp;
    const G120L_0058B4A0 &r = o.l2c;
    if (&r != &l2c)
        l2c.Assign_00408A70(r.a, r.b, &tmp);
    return this;
}
#pragma code_seg()
