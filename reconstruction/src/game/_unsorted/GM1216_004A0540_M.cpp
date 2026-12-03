//@@block 004A0540
struct __declspec(novtable) I0_4A0540 { virtual void a0(); };
struct I1_4A0540 { virtual void a1(); };
struct I2_4A0540 { virtual void a2(); };
struct CS_4A0540 { CS_4A0540(); int a, b; };
struct M_4A0540i { M_4A0540i(); };
struct M_4A0540 { int a; M_4A0540i b; M_4A0540() : a(0) {} };
struct C_4A0540 : I0_4A0540, I1_4A0540, I2_4A0540 {
    char b0c; char b0d; int m10; CS_4A0540 cs;
    int m1c, m20, m24, m28, m2c, m30, m34, m38, m3c;
    M_4A0540 m40;
    C_4A0540();
    virtual void a0(); virtual void a1(); virtual void a2();
};
#pragma code_seg(".text$004A0540")
C_4A0540::C_4A0540()
    : b0c(0), b0d(0), m10(0),
      m1c(0), m20(0), m24(0), m28(0), m2c(0), m30(0), m34(0), m38(0), m3c(0)
{
}
#pragma code_seg()




