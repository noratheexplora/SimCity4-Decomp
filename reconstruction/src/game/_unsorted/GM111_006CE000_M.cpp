struct P111_006CE000 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); };
struct S111_006CE000 { virtual void s0(); };
struct D111_006CE000 : P111_006CE000, S111_006CE000 {
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$006CE000")
bool D111_006CE000::QI(unsigned id, void **out)
{
    switch (id) {
    case 0xe4fda3d4:
        *out = (S111_006CE000 *)this; AddRef(); return true;
    case 1: case 0x773fef2:
        *out = (P111_006CE000 *)this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
