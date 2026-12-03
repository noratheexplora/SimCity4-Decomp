//@@block 007D0DC0
extern "C" void FUN_0090cf63_007D0DC0(void *);
extern char PTR_FUN_00abb34c, PTR_FUN_00abb36c, PTR_FUN_00a80810_007D0DC0;
struct E7C_007D0DC0 { char pad[0x7c]; ~E7C_007D0DC0(); };
struct E18_007D0DC0 { int x; };
struct Tag7_007D0DC0 { Tag7_007D0DC0() {} };
void FUN_007d07a0_007D0DC0(E18_007D0DC0 *, E18_007D0DC0 *, const Tag7_007D0DC0 &);
struct E14_007D0DC0 {
    virtual void s0_007D0DC0(); virtual void s1(); virtual void s2(); virtual void s3_007D0DC0(); virtual void s4_007D0DC0(); virtual void s5_007D0DC0(); virtual void s6_007D0DC0(); virtual void s7_007D0DC0();
    virtual void s8_007D0DC0(); virtual void s9_007D0DC0(); virtual void s10_007D0DC0(); virtual void s11_007D0DC0(); virtual void s12_007D0DC0(); virtual void s13_007D0DC0(); virtual void s14_007D0DC0(); virtual void s15_007D0DC0();
    virtual void s16_007D0DC0(); virtual void s17_007D0DC0(); virtual void s18_007D0DC0(); virtual void s19_007D0DC0(); virtual void s20_007D0DC0(); virtual void s21_007D0DC0(); virtual void s22_007D0DC0(); virtual void s23_007D0DC0();
    virtual void s24_007D0DC0(); virtual void s25_007D0DC0(); virtual void s26_007D0DC0(); virtual void s27_007D0DC0(); virtual void Destroy(int);
    int a, b, c, d;
};
inline void Dt7_007D0DC0(E7C_007D0DC0 *p) { p->~E7C_007D0DC0(); }
inline void Dt7_007D0DC0(E14_007D0DC0 *p) { p->Destroy(0); }
template <class T> inline void Destroy7_007D0DC0(T *f, T *l) { for (; f != l; ++f) Dt7_007D0DC0(f); }
struct U7_007D0DC0 { virtual void s0_007D0DC0(); virtual void s1(); virtual void Release(); };
struct VC_7_007D0DC0 { E7C_007D0DC0 *s, *f, *e; ~VC_7_007D0DC0() { Destroy7_007D0DC0(s, f); if (s) FUN_0090cf63_007D0DC0(s); } };
struct V18_7_007D0DC0 { E18_007D0DC0 *s, *f, *e; ~V18_7_007D0DC0() { FUN_007d07a0_007D0DC0(s, f, Tag7_007D0DC0()); if (s) FUN_0090cf63_007D0DC0(s); } };
struct V28_7_007D0DC0 { E14_007D0DC0 *s, *f, *e; ~V28_7_007D0DC0() { Destroy7_007D0DC0(s, f); if (s) FUN_0090cf63_007D0DC0(s); } };
struct V34_7_007D0DC0 { int *s, *f, *e; ~V34_7_007D0DC0() { if (s) FUN_0090cf63_007D0DC0(s); } };
struct R7_007D0DC0 { U7_007D0DC0 *p; ~R7_007D0DC0() { if (p) p->Release(); } };
struct Str7_007D0DC0 { char *s, *f, *e; ~Str7_007D0DC0() { if (s) FUN_0090cf63_007D0DC0(s); } };
struct S7_007D0DC0 { void *vt; Str7_007D0DC0 str; int rc; ~S7_007D0DC0() { vt = &PTR_FUN_00a80810_007D0DC0; } };
struct M7_007D0DC0 { int x; ~M7_007D0DC0(); };
struct A7_007D0DC0 { void *vt; };
struct B7_007D0DC0 { void *vt; int x; ~B7_007D0DC0(); };
struct C7_007D0DC0 : A7_007D0DC0, B7_007D0DC0 {
    VC_7_007D0DC0 v0c; V18_7_007D0DC0 v18; int f24; V28_7_007D0DC0 v28; V34_7_007D0DC0 v34; R7_007D0DC0 r40; S7_007D0DC0 s44; S7_007D0DC0 s58; M7_007D0DC0 m6c;
    ~C7_007D0DC0();
};
#pragma code_seg(".text$007D0DC0")
C7_007D0DC0::~C7_007D0DC0()
{
    A7_007D0DC0::vt = &PTR_FUN_00abb34c;
    B7_007D0DC0::vt = &PTR_FUN_00abb36c;
}
#pragma code_seg()
