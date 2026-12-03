struct G46K_0058D8D0_Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual void AddRef();
  virtual void Release();
};
struct G46K_0058D8D0 {
  G46K_0058D8D0_Obj *p;
  G46K_0058D8D0 *Set(G46K_0058D8D0_Obj *n);
};
#pragma code_seg(".text$0058D8D0")
G46K_0058D8D0 *G46K_0058D8D0::Set(G46K_0058D8D0_Obj *n) {
  G46K_0058D8D0_Obj *old = p;
  if (n != old) {
    if (n) n->AddRef();
    p = n;
    if (old) old->Release();
  }
  return this;
}
#pragma code_seg()
