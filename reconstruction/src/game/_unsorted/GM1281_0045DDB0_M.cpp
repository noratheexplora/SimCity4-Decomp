//@@block 0045DDB0
struct __declspec(novtable) G1281I_DDB0 { virtual void i0() = 0; };
struct G1281R_DDB0 { virtual void r0(); G1281R_DDB0() {} };
struct G1281D_DDB0 : G1281I_DDB0, G1281R_DDB0 {
    char b8; int c; unsigned id; int p14; int x18; char pad[0x38 - 0x1c]; int a38, a3c, a40;
    void i0(); void r0();
    G1281D_DDB0(int);
};
#pragma code_seg(".text$0045DDB0")
G1281D_DDB0::G1281D_DDB0(int) : b8(0), c(0), id(0x49b9e602), x18(0), a38(0), a3c(0), a40(0)
{
}
#pragma code_seg()

















