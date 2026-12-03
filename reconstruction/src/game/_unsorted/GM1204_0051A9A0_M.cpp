//@@block 0051A9A0
void __cdecl FUN_0090cf63(void*);
struct Al_0051A9A0 {};
void __cdecl FUN_00518b20(void*, void*, Al_0051A9A0*);
struct M_0051A9A0 { void* p; virtual void f(); ~M_0051A9A0() { if (p) FUN_0090cf63(p); } };
struct V_0051A9A0 { void* b; void* e; void* c; ~V_0051A9A0() { if (b) FUN_0090cf63(b); } };
struct W_0051A9A0 { void* b; void* e; void* c; ~W_0051A9A0() { Al_0051A9A0 a; FUN_00518b20(b, e, &a); if (b) FUN_0090cf63(b); } };
struct L_0051A9A0 { void* h; ~L_0051A9A0(); };
struct C_0051A9A0 {
    M_0051A9A0 m4;
    char padc[0x24 - 0xc];
    V_0051A9A0 m24;
    char pad30[0x38 - 0x30];
    W_0051A9A0 m38;
    L_0051A9A0 m44;
    L_0051A9A0 m48;
    char pad4c[0x60 - 0x4c];
    V_0051A9A0 m60;
    V_0051A9A0 m6c;
    virtual void f();
    ~C_0051A9A0();
};
#pragma code_seg(".text$0051A9A0")
C_0051A9A0::~C_0051A9A0()
{
}
#pragma code_seg()



