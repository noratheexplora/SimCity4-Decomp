struct M0c_5C3F90_005C3F90 { int x[3]; ~M0c_5C3F90_005C3F90(); };   // 0x9135FE
struct M28_5C3F90_005C3F90 { int x; ~M28_5C3F90_005C3F90(); };      // 0xA6D837
struct Rc_5C3F90_005C3F90 { virtual void f0_005C3F90(); virtual void f1(); virtual void Release(); };
struct ARef_5C3F90_005C3F90 { Rc_5C3F90_005C3F90 *p; ~ARef_5C3F90_005C3F90() { if (p) p->Release(); } };
struct B_5C3F90_005C3F90 { virtual ~B_5C3F90_005C3F90() {} int a4, a8; M0c_5C3F90_005C3F90 m; };
struct D_5C3F90_005C3F90 : B_5C3F90_005C3F90 { ARef_5C3F90_005C3F90 r18, r1c, r20, r24; M28_5C3F90_005C3F90 m28; ~D_5C3F90_005C3F90(); };
#pragma code_seg(".text$005C3F90")
D_5C3F90_005C3F90::~D_5C3F90_005C3F90() {}
#pragma code_seg()
