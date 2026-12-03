struct P121_006B8B20 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); };
struct S121_006B8B20 { virtual void s0(); };
struct T121_006B8B20 { virtual void s0(); };
struct D121_006B8B20 : P121_006B8B20, S121_006B8B20, T121_006B8B20 {
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$006B8B20")
bool D121_006B8B20::QI(unsigned id, void **out)
{
    switch (id) {
    case 0xe4fda3d4:
        *out = (T121_006B8B20 *)this; AddRef(); return true;
    case 0x452294aa:
        *out = (S121_006B8B20 *)this; AddRef(); return true;
    case 1: case 0x8a09d502:
        *out = (P121_006B8B20 *)this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
