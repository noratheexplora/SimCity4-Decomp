struct G62a_00650580 { int z; void D_004638b0(); };
struct G62b_00650580 { int z; void D_005650a0(); };
struct G62c_00650580 { char z[12]; void D_006502b0(); };
struct G62d_00650580 { char pad[0x36c]; G62c_00650580 c36c; G62a_00650580 a378; char pad2[0x38c-0x378-4]; G62b_00650580 b38c, b390, b394; G62a_00650580 a398; void Base_0062caf0(); void Fn(); };
#pragma code_seg(".text$00650580")
void G62d_00650580::Fn()
{
    a398.D_004638b0();
    b394.D_005650a0();
    b390.D_005650a0();
    b38c.D_005650a0();
    a378.D_004638b0();
    c36c.D_006502b0();
    Base_0062caf0();
}
#pragma code_seg()
