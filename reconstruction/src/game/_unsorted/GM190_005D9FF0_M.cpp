struct G190_W_005D9FF0 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void Put(int*);
};
#pragma code_seg(".text$005D9FF0")
G190_W_005D9FF0 *__cdecl G190_F_005D9FF0(G190_W_005D9FF0 *w, int *v)
{
    w->Put(v);
    w->Put(v + 1);
    w->Put(v + 2);
    w->Put(v + 3);
    return w;
}
#pragma code_seg()
