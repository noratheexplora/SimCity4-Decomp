struct G46V_005877D0_Obj { virtual void v0(); virtual void AddRef(); };
void __cdecl G46V_0090CF63(void *p);
struct G46V_005877D0 {
  G46V_005877D0_Obj **first, **last;
  void Free();
};
#pragma code_seg(".text$005877D0")
void G46V_005877D0::Free() {
  G46V_005877D0_Obj **e = last;
  for (G46V_005877D0_Obj **it = first; it != e; ++it) {
    if (*it) (*it)->AddRef();
  }
  if (first) G46V_0090CF63(first);
}
#pragma code_seg()
