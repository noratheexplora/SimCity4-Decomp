struct G171_Fw_005C4680 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual int Q(unsigned a, unsigned b, void *out); };
struct G171_Obj_005C4680 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
  virtual void Rm(unsigned a); };
struct G171_Ptr_005C4680 { G171_Obj_005C4680 *p; void Dtor(); };
struct G171_Sub_005C4680 { void Clear(void *owner, int z); };
G171_Fw_005C4680 *GetFw_005C4680();
struct G171_T_005C4680 {
  int a; char b0[4]; char on; char pad[3]; G171_Sub_005C4680 sub;
  bool Shutdown();
};
#pragma code_seg(".text$005C4680")
bool G171_T_005C4680::Shutdown()
{
  if (on) {
    on = 0;
    G171_Ptr_005C4680 l; l.p = 0;
    G171_Fw_005C4680 *f = GetFw_005C4680();
    if (f) f->Q(0xeb903a32, 0xcb90253a, &l.p);
    if (l.p) {
      l.p->Rm(0xcbade58e);
      l.p->Rm(0x2badf573);
      l.p->Rm(0x2bb48d26);
      l.p->Rm(0xebb48d31);
      l.p->Rm(0x2bb48d41);
      l.p->Rm(0x0bb9853c);
      l.p->Rm(0x8bb756a4);
    }
    sub.Clear(this, 0);
    l.Dtor();
  }
  return true;
}
#pragma code_seg()
