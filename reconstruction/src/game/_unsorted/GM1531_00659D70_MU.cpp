//@@block 00659D70
struct VB659_00659D70 { virtual void f0_00659D70(); };
struct A659_00659D70 { virtual int Q_00659D70(); virtual int AddRef(); char pad[0x38]; };
struct C659_00659D70 : A659_00659D70, virtual VB659_00659D70 { int F(int a, int b, VB659_00659D70 **out, int d, int *flag); };
#pragma code_seg(".text$00659D70")
int C659_00659D70::F(int a, int b, VB659_00659D70 **out, int d, int *flag)
{
    *flag = 1;
    *out = this;
    return AddRef();
}
#pragma code_seg()
