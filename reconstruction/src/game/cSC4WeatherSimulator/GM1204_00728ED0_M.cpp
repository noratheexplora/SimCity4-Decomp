//@@block 00728ED0
void __cdecl FUN_0090cf63(void*);
struct A_00728ED0 { ~A_00728ED0(); int x[3]; };
struct B_00728ED0 { ~B_00728ED0(); int x[3]; };
struct V_00728ED0 { void* p; ~V_00728ED0() { if (p) FUN_0090cf63(p); } };
struct I0_00728ED0 { virtual void a0(); };
struct I1_00728ED0 { virtual void a1(); };
struct I2_00728ED0 { virtual void a2(); };
struct I3_00728ED0 { virtual void a3(); };
struct C_00728ED0 : I0_00728ED0, I1_00728ED0, I2_00728ED0, I3_00728ED0 {
    char pad10[0x74 - 0x10];
    A_00728ED0 m74;
    B_00728ED0 m80;
    V_00728ED0 m8c;
    char pad90[0xb0 - 0x90];
    V_00728ED0 mb0;
    char padb4[0xdc - 0xb4];
    A_00728ED0 mdc;
    A_00728ED0 me8;
    ~C_00728ED0();
};
#pragma code_seg(".text$00728ED0")
C_00728ED0::~C_00728ED0()
{
}
#pragma code_seg()



