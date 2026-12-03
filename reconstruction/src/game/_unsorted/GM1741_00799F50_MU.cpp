void __cdecl Free_0090CF63_00799F50(void *p); // 0x90cf63
struct I0_799F50_00799F50 { virtual void i0_00799F50(); };
struct B_799F50_00799F50 {
    virtual void b0_00799F50();
    char d[0xf0 - 4];
    char Shutdown_00798220_00799F50(); // 0x798220
    ~B_799F50_00799F50(); // 0x99e1a2
};
struct SI_799F50_00799F50 {
    char *b, *e, *c;
    ~SI_799F50_00799F50() { if (b) Free_0090CF63_00799F50(b); }
};
struct S_799F50_00799F50 {
    virtual void s0_00799F50();
    SI_799F50_00799F50 s;
    int rc;
    ~S_799F50_00799F50() {}
};
struct IR_799F50_00799F50 { virtual void r0_00799F50(); virtual void AddRef(); virtual void Release(); };
struct RP_799F50_00799F50 { IR_799F50_00799F50 *p; ~RP_799F50_00799F50() { if (p) p->Release(); } };
struct C_799F50_00799F50 : I0_799F50_00799F50, B_799F50_00799F50 {
    S_799F50_00799F50 s1, s2;
    char pad[0x130 - 0x11c];
    RP_799F50_00799F50 r0_00799F50, r1, r2, r3, r4, r5, r6;
    virtual void c0_00799F50();
    ~C_799F50_00799F50();
};
#pragma code_seg(".text$00799F50")
C_799F50_00799F50::~C_799F50_00799F50()
{
    Shutdown_00798220_00799F50();
}
#pragma code_seg()
