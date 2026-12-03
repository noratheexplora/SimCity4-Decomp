//@@block 0045E410
struct __declspec(novtable) G1281I_E410 { virtual void i0() = 0; };
struct G1281R_E410 { virtual void r0(); G1281R_E410() {} };
struct G1281V_E410 { int a, b, c; G1281V_E410() : a(0), b(0), c(0) {} };
struct G1281D_E410 : G1281I_E410, G1281R_E410 {
    char b8; int c; unsigned id; int p14; int x18; char pad[0x38 - 0x1c]; G1281V_E410 v;
    void i0(); void r0();
    G1281D_E410(int);
};
#pragma code_seg(".text$0045E410")
G1281D_E410::G1281D_E410(int) : b8(0), c(0), id(0x49b9e605), x18(0)
{
}
#pragma code_seg()

















