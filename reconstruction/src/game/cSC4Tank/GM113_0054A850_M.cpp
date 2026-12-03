struct G113V_0054A850 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G113D_0054A850 : virtual G113V_0054A850 { virtual void x0(); };
struct G113R_0054A850 { virtual void r0(); virtual void r1(); virtual void Release(); virtual void r3(); virtual void Clear(int a); };
struct G113Q_0054A850 { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual bool Check(); };
struct G113T_0054A850 {
    int pad0; G113Q_0054A850 sub; char pad[0x35c - 8];
    G113D_0054A850 *f35c; G113D_0054A850 *f360; G113R_0054A850 *f364;
    void Base();
    void Shutdown();
};
#pragma code_seg(".text$0054A850")
void G113T_0054A850::Shutdown()
{
    if (sub.Check()) {
        if (f35c) {
            G113D_0054A850 *p = f35c;
            f35c = 0;
            ((G113V_0054A850 *)p)->Release();
        }
        if (f360) {
            G113D_0054A850 *p = f360;
            f360 = 0;
            ((G113V_0054A850 *)p)->Release();
        }
        if (f364) {
            f364->Clear(1);
            if (f364) {
                G113R_0054A850 *p = f364;
                f364 = 0;
                p->Release();
            }
        }
    }
    Base();
}
#pragma code_seg()
