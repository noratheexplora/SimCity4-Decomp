//@@block 006B9780
#include <list>
struct __declspec(novtable) I_6B9780 { virtual void a0() = 0; };
struct B4_6B9780 { virtual void b0(); };
struct B8_6B9780 { virtual void c0(); };
struct C_6B9780 : I_6B9780, B4_6B9780, B8_6B9780 {
  bool fc; int f10; bool f14; int f18, f1c, f20, f24, f28, f2c; std::list<int> l30; int f34; int f38, f3c, f40, f44; bool f48;
  C_6B9780();
  virtual void a0(); virtual void b0(); virtual void c0();
};
#pragma code_seg(".text$006B9780")
C_6B9780::C_6B9780()
  : fc(false), f10(0), f14(false), f18(0), f1c(0), f20(0), f24(0), f28(0), f2c(0),
    f38(0), f3c(0), f40(0), f44(0), f48(false)
{
  l30.clear();
}
#pragma code_seg()




