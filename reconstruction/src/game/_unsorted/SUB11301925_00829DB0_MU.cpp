struct IRef_00829DB0 { virtual void f0_00829DB0(); virtual void f1(); virtual void Release(); };
void __cdecl FUN_0090cf63_00829DB0(void *p);
struct AutoRef_00829DB0 { IRef_00829DB0 *p; ~AutoRef_00829DB0() { if (p) p->Release(); } };
struct Inner_00829DB0 { int a; void *buf; void Clear(); ~Inner_00829DB0() { Clear(); if (buf) FUN_0090cf63_00829DB0(buf); } };
struct Obj_00829DB0 {
    virtual ~Obj_00829DB0();
    int pad4[3];
    AutoRef_00829DB0 ref10;
    int pad14[3];
    Inner_00829DB0 inner20;
    char pad28[0x43c - 0x28];
    AutoRef_00829DB0 p43c;
    AutoRef_00829DB0 p440;
};
#pragma code_seg(".text$00829DB0")
Obj_00829DB0::~Obj_00829DB0() {}
// submitted: wave3-a; model claude-opus-5-5
