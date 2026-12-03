//@@block 007A0420
extern "C" void *__cdecl FUN_005e55e0(unsigned n);
struct B1_7A0420 { virtual void a0(); };
struct B2_7A0420 { virtual void b0(); };
struct Base7A0420 : B1_7A0420, B2_7A0420 {
    int m8;
    Base7A0420();
};
struct M7A0420 {
    int mc, m10, m14, m18, m1c, m20, m24, m28;
    char m2c, m2d, m2e;
    M7A0420() {
        mc = 0;
        m10 = 0;
        m14 = 0;
        m18 = 0;
        m1c = 0;
        m20 = 0;
        m24 = 0;
        m28 = 0;
        m2c = 0;
        m2d = 0;
        m2e = 1;
    }
};
struct S7A0420 : Base7A0420 {
    M7A0420 m;
    static void *operator new(unsigned n) { return FUN_005e55e0(n); }
    S7A0420() {}
    virtual void a0();
    virtual void b0();
};
#pragma code_seg(".text$007A0420")
S7A0420 *FUN_007a0420()
{
    return new S7A0420;
}
#pragma code_seg()

