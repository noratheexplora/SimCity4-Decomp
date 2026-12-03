struct I4_00447E60 { virtual void a4(); };
struct I8_00447E60 { virtual void a8(); };
struct B_00447E60 { virtual void b0(); virtual void b1(); bool QI(unsigned id, void **out); };
struct C_00447E60 : I4_00447E60 {
  virtual void v0(); virtual void AddRef();
};
struct D_00447E60 { virtual void v0(); virtual void AddRef(); };
struct Q131_00447E60 : D_00447E60, I4_00447E60, I8_00447E60, B_00447E60 {
  bool QI2(unsigned id, void **out);
};
#pragma code_seg(".text$00447E60")
bool Q131_00447E60::QI2(unsigned id, void **out) {
  switch (id) {
  case 0x86ad10ed: case 1: *out = (D_00447E60*)this; AddRef(); return true;
  case 0x452294aa: *out = (I4_00447E60*)this; AddRef(); return true;
  case 0xe4fda3d4: *out = (I8_00447E60*)this; AddRef(); return true;
  }
  return B_00447E60::QI(id, out);
}
#pragma code_seg()
