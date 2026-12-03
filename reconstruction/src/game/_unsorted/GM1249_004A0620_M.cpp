//@@block 004A0620
void __cdecl FUN_0090cf63(void*);
struct gm1249_A_004A0620 { ~gm1249_A_004A0620(); int x[3]; };
struct gm1249_B_004A0620 { ~gm1249_B_004A0620(); int x[9]; };
struct gm1249_M_004A0620 { ~gm1249_M_004A0620(); int x[1]; };
struct gm1249_V_004A0620 { void* p; ~gm1249_V_004A0620() { if (p) FUN_0090cf63(p); } };
struct gm1249_I0_004A0620 { virtual void a0(); };
struct gm1249_I1_004A0620 { virtual void a1(); };
struct gm1249_I2_004A0620 { virtual void a2(); };
struct gm1249_C_004A0620 : gm1249_I0_004A0620, gm1249_I1_004A0620, gm1249_I2_004A0620 {
    char padc[0x14 - 0xc];
    gm1249_B_004A0620 m14;
    gm1249_A_004A0620 m38;
    char pad44[0x4c - 0x44];
    gm1249_V_004A0620 m4c;
    char pad50[0x58 - 0x50];
    gm1249_V_004A0620 m58;
    char pad5c[0x64 - 0x5c];
    gm1249_M_004A0620 m64;
    ~gm1249_C_004A0620();
};
#pragma code_seg(".text$004A0620")
gm1249_C_004A0620::~gm1249_C_004A0620()
{
}
#pragma code_seg()



