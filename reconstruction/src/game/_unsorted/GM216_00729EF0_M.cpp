struct P216_00729EF0 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); };
struct B0_216_00729EF0 { virtual void f0(); };
struct B1_216_00729EF0 { virtual void f1(); };
struct B2_216_00729EF0 { virtual void f2(); };
struct D216_00729EF0 : P216_00729EF0, B0_216_00729EF0, B1_216_00729EF0, B2_216_00729EF0 {
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$00729EF0")
bool D216_00729EF0::QI(unsigned id, void **out)
{
    switch (id) {
    case 0x452294aa:
        *out = (B1_216_00729EF0 *)this; AddRef(); return true;
    case 0x681905bd:
        *out = (B0_216_00729EF0 *)this; AddRef(); return true;
    case 0xe4fda3d4:
        *out = (B2_216_00729EF0 *)this; AddRef(); return true;
    case 1: case 0xe818ed2b:
        *out = (P216_00729EF0 *)this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
