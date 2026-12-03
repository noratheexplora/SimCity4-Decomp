//@@block 0053C6E0
extern int DAT_00b22898_0053C6E0;
extern int DAT_00b09b40_0053C6E0; extern int DAT_00b09b44_0053C6E0; extern int DAT_00b09b48_0053C6E0;
extern int DAT_00b09b64_0053C6E0; extern int DAT_00b09b68_0053C6E0; extern int DAT_00b09b6c_0053C6E0;
struct I0_53C6E0_0053C6E0 { virtual void f0_0053C6E0(); };
struct I4_53C6E0_0053C6E0 { virtual void f4_0053C6E0(); };
struct I8_53C6E0_0053C6E0 { virtual void f8_0053C6E0(); };
struct IC_53C6E0_0053C6E0 { virtual void fc_0053C6E0(); int pad[4]; };
struct I20_53C6E0_0053C6E0 { virtual void f20(); int pad[5]; };
struct I38_53C6E0_0053C6E0 { virtual void f38(); };
struct Air_53C6E0_0053C6E0 : I0_53C6E0_0053C6E0, I4_53C6E0_0053C6E0, I8_53C6E0_0053C6E0, IC_53C6E0_0053C6E0, I20_53C6E0_0053C6E0, I38_53C6E0_0053C6E0 {
    Air_53C6E0_0053C6E0();
    int pad3c[4];
    int m4c, m50, m54, m58, m5c, m60;
    char padrest[0x1ec - 0x64];
};
struct C_53C6E0_0053C6E0 { char v; C_53C6E0_0053C6E0() : v(0) {} };
struct Z_53C6E0_0053C6E0 { int v; Z_53C6E0_0053C6E0() : v(0) {} };
struct G_53C6E0_0053C6E0 { int v; G_53C6E0_0053C6E0() : v(DAT_00b22898_0053C6E0) {} };
struct F_53C6E0_0053C6E0 { float v; F_53C6E0_0053C6E0(float x) : v(x) {} };
struct E_53C6E0_0053C6E0 { E_53C6E0_0053C6E0(); int d[5]; };
struct Heli_53C6E0_0053C6E0 : Air_53C6E0_0053C6E0 {
    C_53C6E0_0053C6E0 m1ec;
    G_53C6E0_0053C6E0 m1f0, m1f4, m1f8;
    Z_53C6E0_0053C6E0 m1fc, m200, m204;
    G_53C6E0_0053C6E0 m208, m20c, m210;
    Z_53C6E0_0053C6E0 m214;
    F_53C6E0_0053C6E0 m218_0053C6E0, m21c_0053C6E0;
    C_53C6E0_0053C6E0 m220;
    Z_53C6E0_0053C6E0 m224, m228;
    E_53C6E0_0053C6E0 m22c, m240;
    Z_53C6E0_0053C6E0 m254, m258;
    C_53C6E0_0053C6E0 m25c;
    float m260, m264, m268;
    char pad26c[4];
    short m270;
    int m274;
    Heli_53C6E0_0053C6E0();
    virtual void f0_0053C6E0();
    virtual void f4_0053C6E0();
    virtual void f8_0053C6E0();
    virtual void fc_0053C6E0();
    virtual void f20();
    virtual void f38();
};
#pragma code_seg(".text$0053C6E0")
Heli_53C6E0_0053C6E0::Heli_53C6E0_0053C6E0() : m218_0053C6E0(-1.0f), m21c_0053C6E0(1.0f)
{
    m270 = 0;
    m274 = 0;
    m268 = 60.0f;
    m260 = 20.0f;
    m264 = 20.0f;
    m58 = DAT_00b09b40_0053C6E0;
    m5c = DAT_00b09b44_0053C6E0;
    m60 = DAT_00b09b48_0053C6E0;
    m4c = DAT_00b09b64_0053C6E0;
    m50 = DAT_00b09b68_0053C6E0;
    m54 = DAT_00b09b6c_0053C6E0;
}
#pragma code_seg()



