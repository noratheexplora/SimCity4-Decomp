//@@block 005EA160
void *FUN_005e55e0(unsigned n);
struct __declspec(novtable) IA_005EA160 { virtual void a0() = 0; };
struct B_005EA160 { virtual void b0(); int v; B_005EA160() : v(0) {} };
struct C_005EA160 : IA_005EA160, B_005EA160 {
  static __forceinline void *operator new(unsigned n) { return FUN_005e55e0(n); }
  virtual void a0();
  virtual void b0();
};
#pragma code_seg(".text$005EA160")
C_005EA160 *FUN_005ea160()
{
  return new C_005EA160;
}
#pragma code_seg()



