//@@block 006577F0
struct P6577F0_006577F0 { virtual void v0_006577F0(); virtual void v1_006577F0(); virtual void AddRef(); int pad; };
struct Q6577F0_006577F0 { virtual bool QI(unsigned id, void **out); };
struct R6577F0_006577F0 { virtual void r0_006577F0(); };
struct D6577F0_006577F0 : P6577F0_006577F0, Q6577F0_006577F0, R6577F0_006577F0 {
    virtual void AddRef();
    virtual bool QI(unsigned id, void **out);
};
#pragma code_seg(".text$006577F0")
bool D6577F0_006577F0::QI(unsigned id, void **out)
{
    switch (id) {
    case 1:
    case 0x8a175d6b:
        *out = static_cast<Q6577F0_006577F0 *>(this);
        AddRef();
        return true;
    case 0x452294aa:
        *out = static_cast<R6577F0_006577F0 *>(this);
        AddRef();
        return true;
    }
    return false;
}
#pragma code_seg()



