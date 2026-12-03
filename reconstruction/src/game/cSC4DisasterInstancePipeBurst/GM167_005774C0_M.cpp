struct G167Msg_5774C0_005774C0 {
    virtual void s0(); virtual void AddRef(); virtual void Release_(); virtual void s3(); virtual void s4();
    virtual void S5(int a); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void S11(int a); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void S16(int a); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void S21(int a);
};
struct G167Mk_5774C0_005774C0 { G167Msg_5774C0_005774C0 *Ctor_009134D6(); };
void *__cdecl G167New_009133DA(unsigned n);
struct G167Srv_5774C0_005774C0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void Post(G167Msg_5774C0_005774C0 *m, int f); };
extern G167Srv_5774C0_005774C0 *DAT_00b43ccc;
struct G167X_5774C0_005774C0 { void F(int a, int b, int c, int d); };
#pragma code_seg(".text$005774C0")
void G167X_5774C0_005774C0::F(int a, int b, int c, int d)
{
    G167Srv_5774C0_005774C0 *s = DAT_00b43ccc;
    if (s) {
        void *mm = G167New_009133DA(0x2c);
        G167Msg_5774C0_005774C0 *m = mm ? ((G167Mk_5774C0_005774C0 *)mm)->Ctor_009134D6() : 0;
        m->AddRef();
        m->S5(a);
        m->S11(b);
        m->S16(c);
        m->S21(d);
        s->Post(m, 0);
        m->Release_();
    }
}
#pragma code_seg()
