struct G46S_005AC1C0_Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual void AddRef();
  virtual void Release();
};
struct G46S_005AC1C0 {
  char pad[0x278];
  G46S_005AC1C0_Obj *p;
  void Set(G46S_005AC1C0_Obj *n);
};
#pragma code_seg(".text$005AC1C0")
void G46S_005AC1C0::Set(G46S_005AC1C0_Obj *n) {
  G46S_005AC1C0_Obj *old = p;
  if (n != old) {
    if (n) n->AddRef();
    p = n;
    if (old) old->Release();
  }
}
#pragma code_seg()
