struct O365f_0072A0D0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void V7(int a, int b, int c, int d, int e, O365f_0072A0D0 *o, int g, int h);
};
struct T365f_0072A0D0 {
    char pad[0x48];
    O365f_0072A0D0 *o;
    char pad2[0x99 - 0x4c];
    unsigned char b;
    void F(int a, int b2, int c, int d, int e);
};
#pragma code_seg(".text$0072A0D0")
void T365f_0072A0D0::F(int a, int b2, int c, int d, int e)
{
    o->V7(a, b2, c, d, e, o, b, -1);
}
#pragma code_seg()

