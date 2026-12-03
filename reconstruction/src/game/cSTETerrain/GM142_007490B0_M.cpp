struct G142R_007490B0 { int a, y0, b, y1; };
struct G142Sub_007490B0 { void Apply(int lo, unsigned hi); };
extern int DAT_00b4bc48[];
struct G142_007490B0 {
    char pad[0x34]; unsigned lim; char pad2[0x84]; int mode; char pad3[0x28]; G142Sub_007490B0 *sub; char flag;
    void F1(G142R_007490B0 *r); void F2(G142R_007490B0 *r, int v); void F3(G142R_007490B0 *r);
    void F4(G142R_007490B0 *r); void F5(G142R_007490B0 *r); void F6(G142R_007490B0 *r); void F7(G142R_007490B0 *r);
    void Run(G142R_007490B0 *r);
};
#pragma code_seg(".text$007490B0")
void G142_007490B0::Run(G142R_007490B0 *r)
{
    F1(r);
    F2(r, DAT_00b4bc48[mode]);
    F3(r);
    F4(r);
    if (flag) {
        int lo = r->y0 - 1;
        unsigned hi = r->y1 + 1;
        if (lo < 0) lo = 0;
        if (hi > lim) hi = lim;
        sub->Apply(lo, hi);
    }
    F5(r);
    F6(r);
    F7(r);
}
#pragma code_seg()
