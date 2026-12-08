//@@block 0081EB30
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cRZNetCommandGenerator_VT {        // vtable 00ac0130, 7 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int slot5(int);   // +0x14
    virtual int FinalRelease();   // +0x18
};
// ---- end generated types ----
struct G199Q_0081EB30 { virtual void G199Q_0081EB30_s0(); virtual void G199Q_0081EB30_s1(); virtual void Release(); };
struct G199P_0081EB30 { virtual void G199P_0081EB30_s0(); virtual void G199P_0081EB30_s1(); virtual void G199P_0081EB30_s2(); virtual void G199P_0081EB30_s3(); virtual void G199P_0081EB30_s4(); virtual void GetQ(G199Q_0081EB30 **out); virtual void G199P_0081EB30_s6(); virtual void G199P_0081EB30_s7(); virtual void G199P_0081EB30_s8(); virtual void G199P_0081EB30_s9(); virtual void G199P_0081EB30_s10(); virtual void G199P_0081EB30_s11(); virtual void G199P_0081EB30_s12(); virtual void G199P_0081EB30_s13(); virtual void G199P_0081EB30_s14(); virtual void G199P_0081EB30_s15(); virtual void G199P_0081EB30_s16(); virtual void G199P_0081EB30_s17(); virtual void G199P_0081EB30_s18(); virtual int Fn19(int a, int b, G199Q_0081EB30 *q); virtual void G199P_0081EB30_s20(); virtual void G199P_0081EB30_s21(); virtual void G199P_0081EB30_s22(); virtual void G199P_0081EB30_s23(); virtual void Fn24(G199Q_0081EB30 *q, int c); };
struct G199V_0081EB30 { virtual void G199V_0081EB30_s0(); virtual void G199V_0081EB30_s1(); virtual void G199V_0081EB30_s2(); virtual void G199V_0081EB30_s3(); virtual void G199V_0081EB30_s4(); virtual void Get(unsigned a, unsigned b, G199P_0081EB30 **out); };
G199V_0081EB30 *G199Svc_008793EC();
struct G199SP_0081EB30 { G199P_0081EB30 *p; void D_00562DD0(); };
struct G199R_0081EB30 { int a0, a, b; };
struct G199C_0081EB30 {
  static int __stdcall F(G199R_0081EB30 *r, int c);
};
#pragma code_seg(".text$0081EB30")
int __stdcall G199C_0081EB30::F(G199R_0081EB30 *r, int c)
{
  int ret = 2;
  G199SP_0081EB30 sp;
  sp.p = 0;
  G199V_0081EB30 *s = G199Svc_008793EC();
  if (s) s->Get(0xeb903a32, 0xcb90253a, &sp.p);
  if (sp.p) {
    G199Q_0081EB30 *q = 0;
    sp.p->GetQ(&q);
    int x = r->a;
    int w = r->b - x;
    ret = sp.p->Fn19(x, w, q);
    sp.p->Fn24(q, c);
    if (q) q->Release();
  }
  sp.D_00562DD0();
  return ret;
}
#pragma code_seg()



