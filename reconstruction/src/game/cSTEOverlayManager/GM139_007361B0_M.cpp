struct G139R_007361B0 { void F8090e0(); };
struct G139S_007361B0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void M14(int a, G139R_007361B0 **o); };
struct G139V_007361B0 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual int M10(G139R_007361B0 *l, int b, int c, int d); char pad[0x90 - 4]; G139S_007361B0 *f90; int F007361B0(int a, int b, int c, int d); };
#pragma code_seg(".text$007361B0")
int G139V_007361B0::F007361B0(int a, int b, int c, int d)
{
    G139R_007361B0 *l = 0;
    f90->M14(a, &l);
    int r = M10(l, b, c, d);
    if (l) l->F8090e0();
    return r;
}
#pragma code_seg()
