//@@block 0073BE00
extern char PTR_00ab39e8, PTR_00ab39d0, PTR_00ab39b8, PTR_00ab39a8_0073BE00;
struct RC73_0073BE00 { virtual void a(); virtual void b(); virtual void rel(); };
struct B8_73_0073BE00 { void Dtor(); };
struct Pad73_0073BE00 { int x; };
struct Sub73_0073BE00 : Pad73_0073BE00, B8_73_0073BE00 { };
void __cdecl Free73_0073BE00(void *p);
struct TA73_0073BE00 { TA73_0073BE00() {} };
struct TB73_0073BE00 { TB73_0073BE00() {} };
void __cdecl VA73_0073BE00(void *f, void *l, const TA73_0073BE00 &t);
void __cdecl VB73_0073BE00(void *f, void *l, const TB73_0073BE00 &t);
struct Obj73_0073BE00 { void Fn(); };
struct Bs0_0073BE00 { void *vt; };
struct Bs1_0073BE00 { void *vt; ~Bs1_0073BE00() { Sub73_0073BE00 *s = (Sub73_0073BE00 *)this; B8_73_0073BE00 *b = s; b->Dtor(); } };
struct Bs2_0073BE00 { void *vt; int x; };
struct Bs3_0073BE00 { void *vt; };
struct VA_73_0073BE00 { void *s, *f, *e; ~VA_73_0073BE00() { VA73_0073BE00(s, f, TA73_0073BE00()); if (s) Free73_0073BE00(s); } };
struct VB_73_0073BE00 { void *s, *f, *e; ~VB_73_0073BE00() { VB73_0073BE00(s, f, TB73_0073BE00()); if (s) Free73_0073BE00(s); } };
struct Buf73_0073BE00 { void *s, *f, *e; ~Buf73_0073BE00() { if (s) Free73_0073BE00(s); } };
struct P73_0073BE00 { Obj73_0073BE00 *p; ~P73_0073BE00() { if (p) p->Fn(); } };
struct R73_0073BE00 { RC73_0073BE00 *p; ~R73_0073BE00() { if (p) p->rel(); } };
struct D73_0073BE00 : Bs0_0073BE00, Bs1_0073BE00, Bs2_0073BE00, Bs3_0073BE00 {
    char p0[0x24 - 0x14]; Buf73_0073BE00 f24;
    char p1[0x88 - 0x30]; R73_0073BE00 f88, f8c, f90;
    char p2[0x98 - 0x94]; VB_73_0073BE00 f98;
    char p3[0xac - 0xa4]; Buf73_0073BE00 fac;
    char p4[0xc0 - 0xb8]; Buf73_0073BE00 fc0;
    char p5[0xd4 - 0xcc]; P73_0073BE00 fd4;
    char p6[0xf0 - 0xd8]; VA_73_0073BE00 ff0;
    ~D73_0073BE00();
};
#pragma code_seg(".text$0073BE00")
D73_0073BE00::~D73_0073BE00()
{
    Bs0_0073BE00::vt = &PTR_00ab39e8;
    Bs1_0073BE00::vt = &PTR_00ab39d0;
    Bs2_0073BE00::vt = &PTR_00ab39b8;
    Bs3_0073BE00::vt = &PTR_00ab39a8_0073BE00;
}
#pragma code_seg()
