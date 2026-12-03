struct G31B { bool QI(unsigned id, void **out); };
struct G31Q0043FBA0 { virtual void f0(); virtual void AddRef(); bool Q(unsigned id, void **out); };
#pragma code_seg(".text$0043FBA0")
bool G31Q0043FBA0::Q(unsigned id, void **out) {
  if (id != 0x8a09f5f5u) return ((G31B*)((char*)this + 4))->QI(id, out);
  *out = this; AddRef(); return true;
}
#pragma code_seg()
