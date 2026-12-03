//@@block 007A8A60
void __cdecl FUN_0090cf63(void *);
void __cdecl FUN_005e5620(void *);
struct gm1255_I_7A8A60 { virtual void a(); virtual void b(); virtual void Release(); };
struct gm1255_RP_7A8A60 { gm1255_I_7A8A60 *p; ~gm1255_RP_7A8A60() { if (p) p->Release(); } };
struct gm1255_S_7A8A60 { void *p; ~gm1255_S_7A8A60() { if (p) FUN_0090cf63(p); } };
struct gm1255_Arr_7A8A60 { void *p; ~gm1255_Arr_7A8A60() { FUN_005e5620(p); p = 0; } };
struct gm1255_A_7A8A60 { ~gm1255_A_7A8A60(); virtual void a0(); char pad[0xd4]; };
struct gm1255_B_7A8A60 { virtual void b0(); };
struct gm1255_C_7A8A60 { virtual void c0(); };
struct gm1255_D_7A8A60 : gm1255_A_7A8A60, gm1255_B_7A8A60, gm1255_C_7A8A60 {
    char pad0[0x10];
    gm1255_RP_7A8A60 f0, f4;
    char pad1[0x10];
    gm1255_S_7A8A60 s108;
    char pad2[8];
    gm1255_Arr_7A8A60 a114;
    char pad3[0x960 - 0x118];
    gm1255_S_7A8A60 s960;
    ~gm1255_D_7A8A60();
    void a0();
    void b0();
    void c0();
};
#pragma code_seg(".text$007A8A60")
gm1255_D_7A8A60::~gm1255_D_7A8A60()
{
}
#pragma code_seg()



