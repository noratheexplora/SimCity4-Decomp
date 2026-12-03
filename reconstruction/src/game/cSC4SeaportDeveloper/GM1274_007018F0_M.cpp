//@@block 007018F0
struct gm1274_I0_7018F0 { virtual void x0(); };
struct gm1274_WA_7018F0 { virtual void a0(); };
struct gm1274_WB_7018F0 { virtual void b0(); };
struct gm1274_WC_7018F0 { virtual void c0(); };
struct gm1274_W_7018F0 : gm1274_WA_7018F0, gm1274_WB_7018F0, gm1274_WC_7018F0 {
    char pad10[0x18 - 0x10]; unsigned f18; char pad1c[0x34 - 0x1c];
    int f34, f38, f3c, f40, f44;
    char pad48[0x64 - 0x48];
    gm1274_W_7018F0();
};
struct __declspec(novtable) gm1274_M_7018F0 : gm1274_I0_7018F0, gm1274_W_7018F0 {
    bool b64, b65, b66;
    gm1274_M_7018F0() : b64(0), b65(0), b66(0) {}
};
struct gm1274_S68_7018F0 {
    int f68, f6c, f70, f74, f78;
    gm1274_S68_7018F0() : f68(0), f6c(0), f70(0), f74(0), f78(0) {}
};
struct gm1274_C_7018F0 : gm1274_M_7018F0 {
    gm1274_S68_7018F0 s68;
    gm1274_C_7018F0();
    void x0(); void a0(); void b0(); void c0();
};
#pragma code_seg(".text$007018F0")
gm1274_C_7018F0::gm1274_C_7018F0()
{
    f34 = 0;
    f38 = 0xc;
    f18 = 0xea29ad92;
    f3c = 0xea3e904a;
    f40 = 0x4a4155ab;
    f44 = 0x1509;
}
#pragma code_seg()



