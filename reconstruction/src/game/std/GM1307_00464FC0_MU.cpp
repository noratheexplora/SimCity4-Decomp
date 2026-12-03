//@@block 00464FC0
struct E_1307_464_00464FC0 { int a, b; };
struct Tag_1307_464_00464FC0 {};
inline Tag_1307_464_00464FC0 MkTag_1307_464_00464FC0() { return Tag_1307_464_00464FC0(); }
void *__cdecl FUN_0090cf54_00464FC0(unsigned);
void __cdecl FUN_0090cf63_00464FC0(void *);
void *__cdecl FUN_00407a50_00464FC0(const void *f, const void *l, void *d);
E_1307_464_00464FC0 *__cdecl FUN_00464e70_00464FC0(const E_1307_464_00464FC0 *f, const E_1307_464_00464FC0 *l, E_1307_464_00464FC0 *d, const Tag_1307_464_00464FC0 &);
E_1307_464_00464FC0 *__cdecl FUN_004650c0_00464FC0(const E_1307_464_00464FC0 *f, const E_1307_464_00464FC0 *l, E_1307_464_00464FC0 *d, const Tag_1307_464_00464FC0 &);
struct V_1307_464_00464FC0 {
    E_1307_464_00464FC0 *s, *f, *e;
    unsigned size() const { return (unsigned)(f - s); }
    unsigned capacity() const { return (unsigned)(e - s); }
    __forceinline E_1307_464_00464FC0 *AllocCopy_00464FC0(unsigned n, const E_1307_464_00464FC0 *first, const E_1307_464_00464FC0 *last)
    {
        E_1307_464_00464FC0 *r = n ? (E_1307_464_00464FC0 *)FUN_0090cf54_00464FC0(n * sizeof(E_1307_464_00464FC0)) : 0;
        FUN_00464e70_00464FC0(first, last, r, Tag_1307_464_00464FC0());
        return r;
    }
    V_1307_464_00464FC0 &operator=(const V_1307_464_00464FC0 &x);
};
#pragma code_seg(".text$00464FC0")
V_1307_464_00464FC0 &V_1307_464_00464FC0::operator=(const V_1307_464_00464FC0 &x)
{
    if (&x != this) {
        const unsigned xlen = x.size();
        if (xlen > capacity()) {
            E_1307_464_00464FC0 *tmp = AllocCopy_00464FC0(xlen, x.s, x.f);
            if (s) FUN_0090cf63_00464FC0(s);
            s = tmp;
            e = s + xlen;
        } else if (size() >= xlen) {
            FUN_00407a50_00464FC0(x.s, x.f, s);
        } else {
            FUN_00407a50_00464FC0(x.s, x.s + size(), s);
            FUN_004650c0_00464FC0(x.s + size(), x.f, f, MkTag_1307_464_00464FC0());
        }
        f = s + xlen;
    }
    return *this;
}
#pragma code_seg()








