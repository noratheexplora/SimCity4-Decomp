struct G46W_005F1160_Obj {
  virtual void v0(); virtual void AddRef(); virtual void Release();
};
struct G46W_005F1160 {
  char pad[0x1c0];
  G46W_005F1160_Obj *p;
  void Set(G46W_005F1160_Obj *n);
};
#pragma code_seg(".text$005F1160")
void G46W_005F1160::Set(G46W_005F1160_Obj *n) {
  G46W_005F1160_Obj *old = p;
  if (n != old) {
    if (n) n->AddRef();
    p = n;
    if (old) old->Release();
  }
}
#pragma code_seg()
