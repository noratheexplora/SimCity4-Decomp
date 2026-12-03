struct G139T_007695F0 { virtual void p0(); virtual void p1(); virtual void Rel(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void M1c(int a); };
struct G139Q_007695F0 { virtual bool QI(unsigned id, G139T_007695F0 **o); };
struct G139R_007695F0 { virtual void p0(); virtual void p1(); virtual void Rel(); };
struct G139V_007695F0 { char pad[8]; bool f8; G139Q_007695F0 *fc; G139R_007695F0 *f10; G139R_007695F0 *f14; bool F007695F0(); };
#pragma code_seg(".text$007695F0")
bool G139V_007695F0::F007695F0()
{
    if (f8) {
        G139T_007695F0 *t;
        f8 = false;
        if (fc->QI(0x5386d516, &t)) {
            t->M1c(0);
            t->Rel();
        }
        if (f10) {
            G139R_007695F0 *p = f10;
            f10 = 0;
            p->Rel();
        }
        if (f14) {
            G139R_007695F0 *p = f14;
            f14 = 0;
            p->Rel();
        }
    }
    return true;
}
#pragma code_seg()
