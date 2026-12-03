struct G24Base { virtual void v0(); virtual int v1(); virtual void v2(); bool QueryInterface(unsigned id, void **out); };
struct G24Tr : G24Base { bool QueryInterface(unsigned id, void **out); };
#pragma code_seg(".text$00557220")
bool G24Tr::QueryInterface(unsigned id, void **out) {
  if (id == 0x8a41625a || id == 0x4a416254) { *out = this; v1(); return true; }
  return G24Base::QueryInterface(id, out);
}
#pragma code_seg()
