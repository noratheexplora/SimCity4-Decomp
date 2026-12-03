struct G31B { bool QI(unsigned id, void **out); };
struct G31Q00585AD0 { virtual void f0(); virtual void AddRef(); bool Q(unsigned id, void **out); };
#pragma code_seg(".text$00585AD0")
bool G31Q00585AD0::Q(unsigned id, void **out) {
  if (id != 0x0a5eaa1au) return ((G31B*)((char*)this + 4))->QI(id, out);
  *out = this; AddRef(); return true;
}
#pragma code_seg()
