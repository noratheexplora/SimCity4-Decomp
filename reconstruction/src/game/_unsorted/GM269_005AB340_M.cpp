struct G269W_005AB340 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Begin(int);
  virtual void v8();
  virtual void PutA(int);
  virtual void v10(); virtual void v11();
  virtual void PutB(int);
};
struct G269O_005AB340 { int a, b, g, c, d, e, f; };
void __cdecl F5DAD50_269(G269W_005AB340 *, G269O_005AB340 *);
#pragma code_seg(".text$005AB340")
void __cdecl G269_005AB340(G269W_005AB340 *w, G269O_005AB340 *o)
{
    w->Begin(0);
    F5DAD50_269(w, o);
    w->PutB(o->c);
    w->PutB(o->d);
    w->PutB(o->e);
    w->PutB(o->f);
}
#pragma code_seg()
