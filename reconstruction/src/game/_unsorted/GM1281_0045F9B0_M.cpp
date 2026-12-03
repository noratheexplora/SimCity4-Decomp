//@@block 0045F9B0
struct __declspec(novtable) G1281I_F9B0 { virtual void i0() = 0; };
struct G1281R_F9B0 { virtual void r0(); G1281R_F9B0() {} };
struct G1281D_F9B0 : G1281I_F9B0, G1281R_F9B0 {
    char b8; int c; unsigned id; int p14; int x18; char pad[0x38 - 0x1c]; int a38, a3c, a40;
    void i0(); void r0();
    G1281D_F9B0(int);
};
#pragma code_seg(".text$0045F9B0")
G1281D_F9B0::G1281D_F9B0(int) : b8(0), c(0), id(0x49b9e604), x18(0), a38(0), a3c(0), a40(0)
{
}
#pragma code_seg()

















