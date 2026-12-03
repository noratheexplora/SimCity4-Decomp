struct G171_W_0078C230 { virtual void a0(); virtual void V4(); virtual void V8(); virtual int Vc(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void V1c(int z); };
struct G171_M_0078C230 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void V18(int a); };
struct G171_G_0078C230 { char pad[0x4ee]; char fl; };
extern G171_M_0078C230 *DAT_00b43ce0;
extern G171_G_0078C230 *DAT_00b43cd8;
struct G171_T_0078C230 {
  char pad[8]; char on; char p1[3]; G171_W_0078C230 *w; G171_W_0078C230 *w2;
  bool Shut();
};
#pragma code_seg(".text$0078C230")
bool G171_T_0078C230::Shut()
{
  if (on) {
    on = 0;
    G171_M_0078C230 *m = DAT_00b43ce0;
    m->V18(w->Vc());
    DAT_00b43cd8->fl = 0;
    G171_W_0078C230 *p = w;
    if (p) p->V4();
    if (w) { G171_W_0078C230 *t = w; w = 0; t->V8(); }
    if (w2) { G171_W_0078C230 *t = w2; w2 = 0; t->V8(); }
    p->V1c(0);
    p->V8();
  }
  return true;
}
#pragma code_seg()
