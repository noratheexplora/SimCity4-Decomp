struct G151_Sec_007D65E0 { virtual void s0(); };
struct G151_A_007D65E0 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); };
struct G151_B_007D65E0 : G151_A_007D65E0, G151_Sec_007D65E0 {
    bool QI(unsigned id, void **out);
    void AddRef();
};
#pragma code_seg(".text$007D65E0")
bool G151_B_007D65E0::QI(unsigned id, void **out)
{
    switch (id) {
    case 1: *out = (G151_A_007D65E0 *)this; AddRef(); return true;
    case 0x452294aa: *out = (G151_Sec_007D65E0 *)this; AddRef(); return true;
    case 0x681bd52a: *out = (G151_A_007D65E0 *)this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
