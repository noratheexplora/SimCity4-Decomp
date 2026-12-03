struct P216_006E0060 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); };
struct B0_216_006E0060 { virtual void f0(); };
struct B1_216_006E0060 { virtual void f1(); };
struct B2_216_006E0060 { virtual void f2(); };
struct B3_216_006E0060 { virtual void f3(); };
struct D216_006E0060 : P216_006E0060, B0_216_006E0060, B1_216_006E0060, B2_216_006E0060, B3_216_006E0060 {
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$006E0060")
bool D216_006E0060::QI(unsigned id, void **out)
{
    switch (id) {
    case 0x452294aa:
        *out = (B1_216_006E0060 *)this; AddRef(); return true;
    case 0xc9c00435:
        *out = (B2_216_006E0060 *)this; AddRef(); return true;
    case 0xe4fda3d4:
        *out = (B3_216_006E0060 *)this; AddRef(); return true;
    case 1: case 0x67659895:
        *out = (P216_006E0060 *)this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
