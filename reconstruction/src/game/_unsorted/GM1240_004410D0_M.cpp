//@@block 004410D0
#include "cRZString.h"
extern void *PTR_a862d8[]; extern void *PTR_a86344[]; extern void *PTR_00a80810[];
void __cdecl F90cf63(void *p);
struct O_004410D0 { virtual void v0(); virtual void v1(); virtual void Rls(); };
struct Sub_004410D0 { ~Sub_004410D0(); char d[0x1c]; };
struct Rf_004410D0 { O_004410D0 *o; ~Rf_004410D0() { if (o) o->Rls(); } };
struct Vp_004410D0 { void *p; ~Vp_004410D0() { if (p) F90cf63(p); } };
struct I0_004410D0 { virtual void i0(); };
struct B4_004410D0 { virtual void b0(); int rc; ~B4_004410D0(); };
struct K_004410D0 : I0_004410D0, B4_004410D0 { cRZString v0; int p1[3]; cRZString v2c; int p2[3]; cRZString v4c; int p3[3]; Sub_004410D0 s6c; cRZString v88; int p4[16]; Rf_004410D0 o; Vp_004410D0 f0e0; virtual ~K_004410D0(); };
#pragma code_seg(".text$004410D0")
K_004410D0::~K_004410D0()
{
}
#pragma code_seg()






