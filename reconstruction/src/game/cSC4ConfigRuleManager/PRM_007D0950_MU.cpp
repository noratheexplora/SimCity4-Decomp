//@@block 007D0950
struct Tag383g_007D0950 {};
struct Vec383g_007D0950 { int *b, *e, *c; void As_00408a70(int *f, int *l, const Tag383g_007D0950 &tag); };
struct SA383g_007D0950 { int d[3]; void C_007d07e0(const SA383g_007D0950 *o); };
struct SB383g_007D0950 { int d[3]; unsigned char C_00611b00(const SB383g_007D0950 *o); };
struct SC383g_007D0950 { int d[3]; int C_007cede0(const SC383g_007D0950 *o); };
struct SD383g_007D0950 {
    SC383g_007D0950 c; SB383g_007D0950 b1, b2;
    __forceinline void Asg(const SD383g_007D0950 &o) { c.C_007cede0(&o.c); b1.C_00611b00(&o.b1); b2.C_00611b00(&o.b2); }
};
struct T383g_007D0950 {
    Vec383g_007D0950 v; unsigned f0c; char f10, f11; int f14, f18;
    SA383g_007D0950 a1c, a28; SB383g_007D0950 b34, b40; SD383g_007D0950 d4c; SB383g_007D0950 b70;
    T383g_007D0950 *Asg(const T383g_007D0950 *const o);
};
#pragma code_seg(".text$007D0950")
T383g_007D0950 *T383g_007D0950::Asg(const T383g_007D0950 *const o)
{
    {
        Vec383g_007D0950 c_9;
        if (!(o == this))
        {
            c_9 = v;
            const Tag383g_007D0950 a_151 = Tag383g_007D0950();
            v.As_00408a70(o->v.b, o->v.e, a_151);
        }
    }
    f0c = o->f0c;
    f10 = o->f10;
    f11 = o->f11;
    f14 = o->f14;
    f18 = o->f18;
    a1c.C_007d07e0(&o->a1c);
    a28.C_007d07e0(&o->a28);
    b34.C_00611b00(&o->b34);
    b40.C_00611b00(&o->b40);
    {
        SD383g_007D0950 c_122 = d4c;
        SD383g_007D0950 c_29 = c_122;
    }
    d4c.Asg(o->d4c);
    const SB383g_007D0950 * a_46 = &o->b70;
    b70.C_00611b00(a_46);
    return this;
}
#pragma code_seg()
