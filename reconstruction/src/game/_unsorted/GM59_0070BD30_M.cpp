struct G59U_A_0070BD30 { int x; void F0070B130(const void *p); };
struct G59U_B_0070BD30 { int x; void F007093F0(const void *p); };
struct G59U_0070BD30 {
    int pad; int f[11]; G59U_A_0070BD30 a; G59U_B_0070BD30 b;
    G59U_0070BD30 *F0070BD30(const G59U_0070BD30 *o);
};
#pragma code_seg(".text$0070BD30")
G59U_0070BD30 *G59U_0070BD30::F0070BD30(const G59U_0070BD30 *o)
{
    f[0] = o->f[0];
    f[1] = o->f[1];
    f[2] = o->f[2];
    f[3] = o->f[3];
    f[4] = o->f[4];
    f[5] = o->f[5];
    f[6] = o->f[6];
    f[7] = o->f[7];
    f[8] = o->f[8];
    f[9] = o->f[9];
    f[10] = o->f[10];
    a.F0070B130(&o->a);
    b.F007093F0(&o->b);
    return this;
}
#pragma code_seg()
