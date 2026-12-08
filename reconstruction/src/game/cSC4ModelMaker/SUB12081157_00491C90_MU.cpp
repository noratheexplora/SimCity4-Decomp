struct B0_491_00491C90 { virtual void f491a_00491C90(); };
struct B1_491_00491C90 { virtual void f491b_00491C90(); };
struct Ref491_00491C90 { void Release(); };
struct P491_00491C90 { Ref491_00491C90 *p; ~P491_00491C90() { if (p) p->Release(); } };
struct M491_00491C90 { ~M491_00491C90(); };
struct C491C90_00491C90 : B0_491_00491C90, B1_491_00491C90 {
    char pad8[0xd0 - 8]; P491_00491C90 arr[5]; M491_00491C90 m;
    ~C491C90_00491C90();
};
#pragma code_seg(".text$00491C90")
C491C90_00491C90::~C491C90_00491C90() { }
#pragma code_seg()

// submitted: noratheexplora; model Claude
