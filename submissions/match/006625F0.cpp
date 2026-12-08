struct A66 { virtual void a0(); virtual void a1(); virtual void AddRef(); int x; };
struct B66 { virtual bool QI(unsigned iid, void **out); };
struct U66 { virtual void u0(); };
struct C66 : U66 { virtual void c0(); };
struct G129_S_006625F0 : A66, B66, C66 {
    bool QI(unsigned iid, void **out);
};
#pragma code_seg(".text$006625F0")
bool G129_S_006625F0::QI(unsigned iid, void **out)
{
    switch (iid) {
    case 1: *out = static_cast<U66 *>(this); break;
    case 0x273b784c: *out = static_cast<B66 *>(this); break;
    case 0x873b785a: *out = static_cast<C66 *>(this); break;
    default: *out = 0; return false;
    }
    if (!*out) return false;
    AddRef();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
