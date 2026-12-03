struct P121_006DA3C0 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); };
struct S121_006DA3C0 { virtual void s0(); };
struct T121_006DA3C0 { virtual void s0(); };
struct D121_006DA3C0 : P121_006DA3C0, S121_006DA3C0, T121_006DA3C0 {
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$006DA3C0")
bool D121_006DA3C0::QI(unsigned id, void **out)
{
    switch (id) {
    case 0xe4fda3d4:
        *out = (T121_006DA3C0 *)this; AddRef(); return true;
    case 0x452294aa:
        *out = (S121_006DA3C0 *)this; AddRef(); return true;
    case 1: case 0x47782ccc:
        *out = (P121_006DA3C0 *)this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
