struct G148_Q_005CA8D0;
struct G148_P_005CA8D0 {  virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual float* GetPct(); virtual void SetPct(float* p); };
struct G148_Q_005CA8D0 {
    virtual void q0(); virtual void AddRef(); virtual void Release(); virtual void q3(); virtual void q4();
    virtual void Set(unsigned id);
    virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void X(G148_P_005CA8D0 *t);
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void Y(G148_P_005CA8D0 *t);
    G148_Q_005CA8D0 *Ctor_009134D6();
};
struct G148_M_005CA8D0 { virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void Post(G148_Q_005CA8D0* q, int f); };
extern G148_M_005CA8D0* DAT_00b43ccc;
void *__cdecl G148_New_009133DA(unsigned);
struct G148_C_005CA8D0 {
    char pad[0x6c];
    G148_P_005CA8D0* f6c;
    void F(float* p);
};
#pragma code_seg(".text$005CA8D0")
void G148_C_005CA8D0::F(float* p)
{
    G148_P_005CA8D0* pp=f6c; if (pp) {
        if (*pp->GetPct() != *p) {
            f6c->SetPct(p);
            void *m = G148_New_009133DA(0x2c);
            G148_Q_005CA8D0* q = m ? ((G148_Q_005CA8D0*)m)->Ctor_009134D6() : 0;
            q->AddRef();
            q->Set(0x2977ae2f);
            q->X(f6c);
            q->Y(f6c);
            DAT_00b43ccc->Post(q, 0);
            q->Release();
        }
    }
}
#pragma code_seg()
