struct P121_0068B9C0 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); };
struct S121_0068B9C0 { virtual void s0(); };
struct T121_0068B9C0 { virtual void s0(); };
struct D121_0068B9C0 : P121_0068B9C0, S121_0068B9C0, T121_0068B9C0 {
    bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$0068B9C0")
bool D121_0068B9C0::QI(unsigned id, void **out)
{
    switch (id) {
    case 0xe4fda3d4:
        *out = (T121_0068B9C0 *)this; AddRef(); return true;
    case 0x452294aa:
        *out = (S121_0068B9C0 *)this; AddRef(); return true;
    case 1: case 0xc773e880:
        *out = (P121_0068B9C0 *)this; AddRef(); return true;
    }
    return false;
}
#pragma code_seg()
