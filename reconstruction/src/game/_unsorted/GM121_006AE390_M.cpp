struct P121_006AE390 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); };
struct S121_006AE390 { virtual void s0(); };
struct T121_006AE390 { virtual void s0(); };
struct D121_006AE390 : P121_006AE390, S121_006AE390, T121_006AE390 {
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$006AE390")
bool D121_006AE390::QI(unsigned id, void **out)
{
    switch (id) {
    case 0xe4fda3d4:
        *out = (T121_006AE390 *)this; AddRef(); return true;
    case 0x452294aa:
        *out = (S121_006AE390 *)this; AddRef(); return true;
    case 1: case 0x48f41617:
        *out = (P121_006AE390 *)this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
