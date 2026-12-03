//@@block 006ADB20
struct VV1256 { virtual int s0(); virtual int s1(); virtual int s2(); };
void __cdecl G1256free(void *p);
struct gm1256_A_6ADB20 { virtual void a0(); int a4; };
struct gm1256_B_6ADB20 { virtual void b0(); ~gm1256_B_6ADB20(); };
struct gm1256_C_6ADB20 { virtual void c0(); };
struct gm1256_D_6ADB20 { virtual void d0(); };
struct gm1256_RP_6ADB20 { VV1256 *p; __forceinline ~gm1256_RP_6ADB20() { if (p) p->s2(); } };
struct gm1256_BF_6ADB20 { void *p; __forceinline ~gm1256_BF_6ADB20() { if (p) G1256free(p); } };
struct gm1256_S_6ADB20 : gm1256_A_6ADB20, gm1256_B_6ADB20, gm1256_C_6ADB20, gm1256_D_6ADB20 {
    int pad14[(0xd0 - 0x14) / 4];
    gm1256_RP_6ADB20 fd0;
    gm1256_BF_6ADB20 fd4;
    int padd8[6];
    gm1256_BF_6ADB20 ff0;
    virtual void a0(); virtual void b0(); virtual void c0(); virtual void d0();
    ~gm1256_S_6ADB20();
};
#pragma code_seg(".text$006ADB20")
gm1256_S_6ADB20::~gm1256_S_6ADB20()
{
}
#pragma code_seg()
