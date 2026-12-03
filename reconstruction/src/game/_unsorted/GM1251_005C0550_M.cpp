//@@block 005C0550
extern char PTR_FUN_00aa1170, PTR_FUN_00aa1148;
void __cdecl FUN_0090cf63(void *p);
struct R_005C0550 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct L_005C0550 { int a, b, c; ~L_005C0550(); };
struct AR_005C0550 { R_005C0550 *p; ~AR_005C0550() { if (p) p->Release(); } };
struct V_005C0550 { void *b, *e, *c; ~V_005C0550() { if (b) FUN_0090cf63(b); } };
struct I0_005C0550 { virtual void q0(); };
struct I4_005C0550 { virtual void q4(); };
struct C_005C0550 : I0_005C0550, I4_005C0550 {
    int f8;
    V_005C0550 vc;
    char pad18[0x114 - 0x18];
    L_005C0550 l114;
    char pad120[0x12c - 0x120];
    V_005C0550 v12c;
    V_005C0550 v138;
    char pad144[0x148 - 0x144];
    AR_005C0550 r;
    ~C_005C0550();
    virtual void q0();
    virtual void q4();
};
#pragma code_seg(".text$005C0550")
C_005C0550::~C_005C0550()
{
}
#pragma code_seg()




