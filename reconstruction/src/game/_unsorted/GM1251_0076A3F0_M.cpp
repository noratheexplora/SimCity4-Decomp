//@@block 0076A3F0
void __cdecl FUN_0090cf63(void *p);
void __cdecl FUN_005e5620(void *p);
struct R_0076A3F0 { virtual void d0(); virtual void d1(); virtual void Release(); };
struct AR_0076A3F0 { R_0076A3F0 *p; ~AR_0076A3F0() { if (p) p->Release(); } };
struct V_0076A3F0 { void *b, *e, *c; ~V_0076A3F0() { if (b) FUN_0090cf63(b); } };
struct C_0076A3F0 {
    virtual void q0();
    int f4;
    V_0076A3F0 v8;
    char pad[0x18 - 0x14];
    AR_0076A3F0 r;
    ~C_0076A3F0()
    {
    }
    C_0076A3F0 *Dtor(unsigned char flags);
};
#pragma code_seg(".text$0076A3F0")
C_0076A3F0 *C_0076A3F0::Dtor(unsigned char flags)
{
    this->C_0076A3F0::~C_0076A3F0();
    if (flags & 1) FUN_005e5620(this);
    return this;
}
#pragma code_seg()




