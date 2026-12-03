struct P111_006A97D0 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); };
struct S111_006A97D0 { virtual void s0(); };
struct D111_006A97D0 : P111_006A97D0, S111_006A97D0 {
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$006A97D0")
bool D111_006A97D0::QI(unsigned id, void **out)
{
    switch (id) {
    case 0xe4fda3d4:
        *out = (S111_006A97D0 *)this; AddRef(); return true;
    case 1: case 0xaa313c9f:
        *out = (P111_006A97D0 *)this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
