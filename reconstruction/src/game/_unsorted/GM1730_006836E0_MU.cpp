extern char G_f7f0[], G_f850[], G_f838_006836E0[];
void *__cdecl Alloc_005e55e0_006836E0(unsigned n);
inline void *operator new(unsigned n) { return Alloc_005e55e0_006836E0(n); }
inline void *operator new(unsigned, void *p) { return p; }
struct A { void *vt; A() { vt = G_f7f0; } }; struct B { void *vt2; int pad8; B(); }; struct D; struct VS_006836E0 { VS_006836E0(); }; struct Z { int a, b; Z() : a(0), b(0) {} }; struct D : A, B, VS_006836E0 { Z z; int c; D() : c(0) {} }; inline VS_006836E0::VS_006836E0() { D *d = (D *)((char *)this - 0xc); d->vt = G_f850; d->vt2 = G_f838_006836E0; }
#pragma code_seg(".text$006836E0")
D *__cdecl Create6836E0_006836E0()
{
return new D;

}
#pragma code_seg()
