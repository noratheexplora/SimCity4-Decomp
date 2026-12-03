//@@block 005C61A0
struct B_5C61A0_005C61A0 { int a, b, c; B_5C61A0_005C61A0(int x, int z, int *px); };
struct C_5C61A0_005C61A0 : B_5C61A0_005C61A0 {
    int m10;
    C_5C61A0_005C61A0(int x);
    virtual void v0_005C61A0();
};
#pragma code_seg(".text$005C61A0")
C_5C61A0_005C61A0::C_5C61A0_005C61A0(int x) : B_5C61A0_005C61A0(x, 0, &x)
{
    m10 = 0;
}
#pragma code_seg()



