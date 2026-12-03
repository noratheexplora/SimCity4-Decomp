struct VB80_00801720_00801720 { int v; };
struct C0_00801720_00801720 { virtual void b0_00801720() = 0; char pad[0x1c]; };
struct B0_00801720_00801720 : C0_00801720_00801720, virtual VB80_00801720_00801720 { char pad[0x7c]; };
struct S80_00801720_00801720 { virtual void f(int x) = 0; };
struct D80_00801720_00801720 : B0_00801720_00801720, S80_00801720_00801720 {
    void b0_00801720();
    void f(int x);
};
void G80_007F9A40_00801720(int x, VB80_00801720_00801720 *vb, D80_00801720_00801720 *d);   // 0x7F9A40
#pragma code_seg(".text$00801720")
void D80_00801720_00801720::f(int x)
{
    G80_007F9A40_00801720(x, this, this);
}
#pragma code_seg()
