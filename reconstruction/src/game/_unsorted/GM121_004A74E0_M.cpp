struct P121_004A74E0 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); };
struct S121_004A74E0 { virtual void s0(); };
struct T121_004A74E0 { virtual void s0(); };
struct D121_004A74E0 : P121_004A74E0, S121_004A74E0, T121_004A74E0 {
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$004A74E0")
bool D121_004A74E0::QI(unsigned id, void **out)
{
    switch (id) {
    case 0xe4fda3d4:
        *out = (T121_004A74E0 *)this; AddRef(); return true;
    case 0x452294aa:
        *out = (S121_004A74E0 *)this; AddRef(); return true;
    case 1: case 0x69d2be1d:
        *out = (P121_004A74E0 *)this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
