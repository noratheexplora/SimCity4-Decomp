struct B4_007AC7D0 { int vp; int x; void Ctor_0090DA1E(); };
struct S0c_007AC7D0 { int a, b; void Init_007D2B50(int, int, int, int, int, int, int, int, int, int, int, unsigned, int, int);  S0c_007AC7D0() { a = 0; b = 0; } };
struct C {
    int v0;
    B4_007AC7D0 s4;
    S0c_007AC7D0 s0c;
    C *Init();
};
extern char VT_00a881c0, VT_00ab8cb8, VT_00ab8ca0_007AC7D0;
#pragma code_seg(".text$007AC7D0")
C *C::Init()
{
    v0 = (int)&VT_00a881c0;
    s4.Ctor_0090DA1E();
    v0 = (int)&VT_00ab8cb8;
    s4.vp = (int)&VT_00ab8ca0_007AC7D0;
    s0c.S0c_007AC7D0::S0c_007AC7D0();
    S0c_007AC7D0 c_6 = s0c;
    s0c.Init_007D2B50(1, 1, 1, 0, 1, 0, 0, 7, 0, 1, -1, 0xbf800000, -1, -1);
    return this;
}
#pragma code_seg()
