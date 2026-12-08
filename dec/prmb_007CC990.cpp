//@@block 007CC990
extern "C" int DAT_00b4e268;
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct V2705 { float x, y; __forceinline V2705(float ax = 0.0f, float ay = 0.0f) : x(ax), y(ay) {} };
#define F(o) p[((o) - 8) / 4]
#define G(o) q[((o) - 0x118) / 4]
struct CamB705 {
    int vt; W_prmw<char> b4; char b5; int p[(0x100 - 8) / 4];
    __forceinline CamB705();
};
struct Cam705 : CamB705 {
    V2705 a; V2705 b; V2705 c; int q[(0x160 - 0x118) / 4];
    Cam705();
};
__forceinline CamB705::CamB705()
{
    vt = 0xabad18;
    b4 = 0;
    b5 = 0;
    F(0x8) = 0; F(0xc) = 0; F(0x10) = 0; F(0x14) = 0; F(0x18) = 0; F(0x1c) = 0; F(0x20) = 0; F(0x24) = 0;
    F(0x28) = DAT_00b4e268;
    F(0x2c) = DAT_00b4e268;
    F(0x30) = DAT_00b4e268;
    F(0x34) = DAT_00b4e268;
    F(0x38) = 0; F(0x3c) = 0; F(0x40) = 0; F(0x44) = 0; F(0x48) = 0; F(0x4c) = 0; F(0x50) = 0; F(0x54) = 0;
    F(0x58) = 0; F(0x5c) = 0; F(0x60) = 0; F(0x64) = 0; F(0x68) = 0; F(0x70) = 0;
    F(0x6c) = 0x3f800000;
    F(0x74) = 0; F(0x78) = 0; F(0x7c) = 0; F(0x80) = 0; F(0x84) = 0; F(0x88) = 0; F(0x8c) = 0; F(0x90) = 0;
    F(0x94) = 0; F(0x98) = 0; F(0x9c) = 0; F(0xa0) = 0; F(0xa4) = 0; F(0xa8) = 0; F(0xac) = 0; F(0xb0) = 0; F(0xb4) = 0;
    F(0xcc) = 0; F(0xd0) = 0; F(0xd4) = 0;
    F(0xd8) = 0x7f7fffff; F(0xdc) = 0x7f7fffff; F(0xe0) = 0x7f7fffff;
    F(0xf0) = 0x3f800000;
    F(0xe4) = 0x7f7fffff; F(0xe8) = 0x7f7fffff; F(0xec) = 0x7f7fffff;
    F(0xf4) = 0;
    F(0xf8) = 0x40800000;
    F(0xfc) = 0x40a00000;
}
#pragma code_seg(".text$007CC990")
Cam705::Cam705()
{
    G(0x124) = 0;
    G(0x128) = 0;
    G(0x118) = 0xbec90fdb;
    G(0x11c) = 0x3f060a92;
    G(0x138) = 0x3f800000;
    G(0x120) = 0x46000000;
    G(0x12c) = 0x320;
    G(0x130) = 0x258;
    G(0x13c) = DAT_00b4e268;
    *(char*)&G(0x148) = 1;
    G(0x140) = DAT_00b4e268;
    G(0x144) = DAT_00b4e268;
    G(0x14c) = 0;
    G(0x134) = 0x3f800000;
    G(0x150) = 0;
    G(0x154) = 0;
    b.x = 0;
    G(0x158) = 0x45800000;
    b.y = 0;
    c = b;
    F(0xb8) = 0x42c80000;
    F(0xbc) = 0x42480000;
    F(0xc0) = 0x41c80000;
    a = b;
    F(0xc4) = 0x41480000;
    G(0x15c) = 0x45800000;
    F(0xc8) = 0x40c80000;
}
#pragma code_seg()
