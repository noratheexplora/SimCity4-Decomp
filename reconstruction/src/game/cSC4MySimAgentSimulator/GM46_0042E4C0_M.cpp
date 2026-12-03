struct G46Q_0042E4C0_Obj { virtual void v0(); virtual void AddRef(); };
#pragma code_seg(".text$0042E4C0")
G46Q_0042E4C0_Obj **__cdecl G46Q_0042E4C0(G46Q_0042E4C0_Obj **first, G46Q_0042E4C0_Obj **last, G46Q_0042E4C0_Obj **dest) {
  G46Q_0042E4C0_Obj **d = dest;
  for (; first != last; ++first, ++d) {
    if (d) {
      G46Q_0042E4C0_Obj *o = *first;
      *d = o;
      if (o) o->AddRef();
    }
  }
  return d;
}
#pragma code_seg()
