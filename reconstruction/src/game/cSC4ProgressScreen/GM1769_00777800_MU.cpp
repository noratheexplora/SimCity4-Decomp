#include <string>
#include "cRZString.h"
//@@block 00777800
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void __cdecl Free_0090CF63_00777800(void *p);
struct IU_00777800 { V1 V1 virtual void Release(); };
struct RP_00777800 { IU_00777800 *p; ~RP_00777800() { if (p) p->Release(); } };
struct E20_00777800 { V16 V4 V4 V4 virtual ~E20_00777800(); int d[4]; };
inline void Dstr_00777800(E20_00777800 *f, E20_00777800 *l) { for (; f != l; ++f) f->~E20_00777800(); }
struct VecE_00777800 { E20_00777800 *b, *e, *c;
  ~VecE_00777800() { Dstr_00777800(b, e); if (b) Free_0090CF63_00777800(b); } };
struct Buf_00777800 { virtual void f0_00777800(); void *p; int d[3];
  ~Buf_00777800() { if (p) Free_0090CF63_00777800(p); } };
struct M_A0_00777800 { ~M_A0_00777800(); };
struct __declspec(novtable) B0_00777800 { virtual ~B0_00777800() {} };
struct B4_00777800 { virtual void c0_00777800(); ~B4_00777800(); };
//<<
struct C777_00777800 : B0_00777800, B4_00777800 {
  int f8;
  RP_00777800 r0c, r10, r14, r18, r1c;
  VecE_00777800 v20;
  cRZString a2c[3];
  char pad[0x98 - 0x68];
  RP_00777800 r98;
  int f9c;
  M_A0_00777800 ma0;
  void Clean_00777800();
  virtual ~C777_00777800();
};
#pragma code_seg(".text$00777800")
C777_00777800::~C777_00777800()
{
  Clean_00777800();
}
#pragma code_seg()
//>>
