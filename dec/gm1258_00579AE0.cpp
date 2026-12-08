//@@block 00579AE0
struct P0_579AE0 { virtual void f0(); int x; };
struct P8_579AE0 { virtual void f8(); };
struct PC_579AE0 { virtual void fc(); };
struct B_579AE0 : P0_579AE0, P8_579AE0, PC_579AE0 { B_579AE0(); int pad[5]; };
struct I24_579AE0 { virtual void g24(); };
struct I28_579AE0 { virtual void g28(); };
extern B_579AE0 *g_579AE0_instance;
struct __declspec(novtable) C_579AE0 : B_579AE0, I24_579AE0, I28_579AE0 {
    C_579AE0() { g_579AE0_instance = this; }
};
struct D_579AE0 : C_579AE0 {
    void f0(); void f8(); void fc(); void g24(); void g28();
};
#pragma code_seg(".text$00579AE0")
I24_579AE0 *Create_579AE0()
{
    return new D_579AE0;
}
#pragma code_seg()


