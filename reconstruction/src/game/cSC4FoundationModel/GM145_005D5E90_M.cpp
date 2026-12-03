struct G145E_005D5E90 {
    int a, b;
    void Set(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, float a12, int a13, int a14);
};
struct G145Z_005D5E90 { void Calc(void *a, void *b); };
struct G145X_005D5E90 { char pad[0x24]; G145Z_005D5E90 *z; };
struct G145S_005D5E90 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9();  virtual void Touch(); };
extern char DAT_00b2302c;
extern G145S_005D5E90 *DAT_00b43dd0;
extern char DAT_00b23034[];
struct G145_005D5E90 {
    char pad[0x48];
    signed char lvl;
    char pad2;
    unsigned char flags[6];
    int p50, p54;
    void Apply(int old, int nw);
    void F(int a, int nw, G145X_005D5E90 *x);
};
#pragma code_seg(".text$005D5E90")
void G145_005D5E90::F(int a, int nw, G145X_005D5E90 *x)
{
    int old = lvl;
    lvl = nw;
    x->z->Calc(&p50, &p54);
    flags[lvl] = 1;
    if (!DAT_00b2302c) {
        DAT_00b2302c = 1;
        if (DAT_00b43dd0) {
            DAT_00b43dd0->Touch();
            ((G145E_005D5E90 *)DAT_00b23034)->Set(1, 1, 1, 0, 0, 1, 0, 3, -1, -1, -1, -1.0f, 1, -1);
        }
    }
    Apply(old, nw);
}
#pragma code_seg()
