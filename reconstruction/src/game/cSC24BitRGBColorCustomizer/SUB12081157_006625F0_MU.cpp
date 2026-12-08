struct A66_006625F0 { virtual void a0_006625F0(); virtual void a1_006625F0(); virtual void AddRef(); int x; };
struct B66_006625F0 { virtual bool QI(unsigned iid, void **out); };
struct U66_006625F0 { virtual void u0_006625F0(); };
struct C66_006625F0 : U66_006625F0 { virtual void c0_006625F0(); };
struct G129_S_006625F0_006625F0 : A66_006625F0, B66_006625F0, C66_006625F0 {
    bool QI(unsigned iid, void **out);
};
#pragma code_seg(".text$006625F0")
bool G129_S_006625F0_006625F0::QI(unsigned iid, void **out)
{
    switch (iid) {
    case 1: *out = static_cast<U66_006625F0 *>(this); break;
    case 0x273b784c: *out = static_cast<B66_006625F0 *>(this); break;
    case 0x873b785a: *out = static_cast<C66_006625F0 *>(this); break;
    default: *out = 0; return false;
    }
    if (!*out) return false;
    AddRef();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
