struct G46AB_004309F0_Obj { virtual void v0(); virtual void AddRef(); virtual void Release(); };
#pragma code_seg(".text$004309F0")
void __cdecl G46AB_004309F0(G46AB_004309F0_Obj **first, G46AB_004309F0_Obj **last, G46AB_004309F0_Obj *const *val) {
  for (; first != last; ++first) {
    if (val != first) {
      G46AB_004309F0_Obj *n = *val;
      G46AB_004309F0_Obj *old = *first;
      if (n != old) {
        if (n) n->AddRef();
        *first = n;
        if (old) old->Release();
      }
    }
  }
}
#pragma code_seg()
