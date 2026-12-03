struct G46L_005E2CB0_Obj {
  virtual void v0(); virtual void AddRef(); virtual void Release();
};
struct G46L_005E2CB0 {
  char pad[0x3c];
  G46L_005E2CB0_Obj *p;
  void Set(G46L_005E2CB0_Obj *n);
};
#pragma code_seg(".text$005E2CB0")
void G46L_005E2CB0::Set(G46L_005E2CB0_Obj *n) {
  G46L_005E2CB0_Obj *old = p;
  if (n != old) {
    if (n) n->AddRef();
    p = n;
    if (old) old->Release();
  }
}
#pragma code_seg()
