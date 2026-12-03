struct G46X_00647530_Obj {
  virtual void v0(); virtual void AddRef(); virtual void Release();
};
struct G46X_00647530 {
  char pad[0x1d0];
  G46X_00647530_Obj *p;
  void Set(G46X_00647530_Obj *n);
};
#pragma code_seg(".text$00647530")
void G46X_00647530::Set(G46X_00647530_Obj *n) {
  G46X_00647530_Obj *old = p;
  if (n != old) {
    if (n) n->AddRef();
    p = n;
    if (old) old->Release();
  }
}
#pragma code_seg()
