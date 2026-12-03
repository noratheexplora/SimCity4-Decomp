struct G190Q_00760630 { int a, b, c, d; };
struct G190M_00760630 { int a, b, c; void FUN_00727d70(const G190M_00760630 *o); };
struct G190B_00760630 { int a, b, c; void FUN_00760480(const G190B_00760630 *o); };
struct G190S_00760630 : G190B_00760630 {
    int f0c, f10, f14;
    G190Q_00760630 q;
    G190M_00760630 m;
    int g34, g38, g3c, g40, g44, g48;
    G190S_00760630 *F(const G190S_00760630 *o);
};
#pragma code_seg(".text$00760630")
G190S_00760630 *G190S_00760630::F(const G190S_00760630 *o)
{
    FUN_00760480(o);
    f0c = o->f0c; f10 = o->f10; f14 = o->f14;
    q = o->q;
    m.FUN_00727d70(&o->m);
    g34 = o->g34; g38 = o->g38; g3c = o->g3c; g40 = o->g40; g44 = o->g44; g48 = o->g48;
    return this;
}
#pragma code_seg()
