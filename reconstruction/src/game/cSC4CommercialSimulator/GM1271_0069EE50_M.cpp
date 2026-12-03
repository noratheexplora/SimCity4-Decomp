//@@block 0069EE50
struct __declspec(novtable) G1271_I69E { virtual void x0(); };
struct G1271_A69E { virtual void a0(); G1271_A69E() {} };
struct G1271_B69E { virtual void b0(); G1271_B69E() {} };
struct G1271_C69E : G1271_I69E, G1271_A69E, G1271_B69E {
    char c;
    int i10, i14, i18, i1c;
    char b20;
    int i24;
    int i28, i2c;
    char b30;
    int i34, i38;
    G1271_C69E();
    void x0(); void a0(); void b0();
};
#pragma code_seg(".text$0069EE50")
G1271_C69E::G1271_C69E() : c(0), i10(0), i14(0), i18(0), i1c(0), b20(1), i28(0), i2c(0), b30(1), i34(0), i38(0)
{
    i24 = 3;
}
#pragma code_seg()
