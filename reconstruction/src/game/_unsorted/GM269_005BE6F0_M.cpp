struct G269W_005BE6F0 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Begin(int);
  virtual void v8();
  virtual void PutA(int);
  virtual void v10(); virtual void v11();
  virtual void PutB(int);
};
struct G269_005BE6F0 {
  int v0, a, g, b, c, d, e;
  void Write(G269W_005BE6F0 *w);
};
#pragma code_seg(".text$005BE6F0")
void G269_005BE6F0::Write(G269W_005BE6F0 *w)
{
    w->Begin(0);
    w->PutA(b);
    w->PutA(c);
    w->PutB(d);
    w->PutB(e);
}
#pragma code_seg()
