struct G220_R_005D9890 { virtual void d0(); virtual void d1(); virtual void Release(); virtual void d3(); virtual void d4(); virtual unsigned A(); virtual unsigned B(); virtual unsigned C(); };
struct G220_Sp_005D9890 { G220_R_005D9890 *p; G220_Sp_005D9890() { p = 0; } ~G220_Sp_005D9890() { if (p) p->Release(); } };
struct G220_Q_005D9890 { virtual bool Qi(unsigned id, G220_R_005D9890 **o); };
struct G220_W_005D9890 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8();  virtual void Put(unsigned v); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17();  virtual bool Fl(); };
#pragma code_seg(".text$005D9890")
bool __cdecl SC4WriteGZPersistRef_005D9890(G220_W_005D9890 *w, G220_Q_005D9890 *q)
{
    G220_Sp_005D9890 s;
    if (q && q->Qi(0x456b8f1d, &s.p)) {
        unsigned a = s.p->A();
        w->Put(a);
        unsigned b = s.p->B();
        w->Put(b);
        unsigned c = s.p->C();
        w->Put(c);
        return !w->Fl();
    }
    w->Put(0);
    w->Put(0);
    w->Put(0);
    return false;
}
#pragma code_seg()
