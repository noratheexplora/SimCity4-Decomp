struct B0_491 { virtual void f491a(); };
struct B1_491 { virtual void f491b(); };
struct Ref491 { void Release(); };
struct P491 { Ref491 *p; ~P491() { if (p) p->Release(); } };
struct M491 { ~M491(); };
struct C491C90 : B0_491, B1_491 {
    char pad8[0xd0 - 8]; P491 arr[5]; M491 m;
    ~C491C90();
};
#pragma code_seg(".text$00491C90")
C491C90::~C491C90() { }
#pragma code_seg()

// submitted: noratheexplora; model Claude
