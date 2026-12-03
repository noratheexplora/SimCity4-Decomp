struct P5818E0_005818E0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void AddRef(); };
struct S5818E0_005818E0 { bool QI(unsigned id, void **out); };
#pragma code_seg(".text$005818E0")
bool S5818E0_005818E0::QI(unsigned id, void **out)
{
    switch (id) {
    case 1:
    case 0x452294aa:
        *out = ((char *)this - 4) ? (void *)this : 0;
        ((P5818E0_005818E0 *)((char *)this - 4))->AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()
