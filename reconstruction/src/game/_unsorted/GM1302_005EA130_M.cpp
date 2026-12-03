//@@block 005EA130
void *FUN_005e55e0(unsigned n);
struct __declspec(novtable) IA_005EA130 { virtual void a0() = 0; };
struct B_005EA130 { virtual void b0(); };
struct Z_005EA130 { int v; Z_005EA130() : v(0) {} };
struct C_005EA130 : IA_005EA130, B_005EA130 {
  static __forceinline void *operator new(unsigned n) { return FUN_005e55e0(n); }
  Z_005EA130 z;
  virtual void a0();
  virtual void b0();
};
#pragma code_seg(".text$005EA130")
C_005EA130 *FUN_005ea130()
{
  return new C_005EA130;
}
#pragma code_seg()



