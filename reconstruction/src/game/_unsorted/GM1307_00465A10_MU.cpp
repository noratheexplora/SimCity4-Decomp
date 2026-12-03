//@@block 00465A10
struct E_1307_465_00465A10 { short a; };
struct Tag_1307_465_00465A10 {};
inline Tag_1307_465_00465A10 MkTag_1307_465_00465A10() { return Tag_1307_465_00465A10(); }
void *__cdecl FUN_0090cf54_00465A10(unsigned);
void __cdecl FUN_0090cf63_00465A10(void *);
void *__cdecl FUN_00407a50_00465A10(const void *f, const void *l, void *d);
E_1307_465_00465A10 *__cdecl FUN_004622a0_00465A10(const E_1307_465_00465A10 *f, const E_1307_465_00465A10 *l, E_1307_465_00465A10 *d, const Tag_1307_465_00465A10 &);
struct V_1307_465_00465A10 {
    E_1307_465_00465A10 *s, *f, *e;
    unsigned size() const { return (unsigned)(f - s); }
    unsigned capacity() const { return (unsigned)(e - s); }
    __forceinline E_1307_465_00465A10 *AllocCopy_00465A10(unsigned n, const E_1307_465_00465A10 *first, const E_1307_465_00465A10 *last)
    {
        E_1307_465_00465A10 *r = n ? (E_1307_465_00465A10 *)FUN_0090cf54_00465A10(n * sizeof(E_1307_465_00465A10)) : 0;
        FUN_004622a0_00465A10(first, last, r, Tag_1307_465_00465A10());
        return r;
    }
    V_1307_465_00465A10 &operator=(const V_1307_465_00465A10 &x);
};
#pragma code_seg(".text$00465A10")
V_1307_465_00465A10 &V_1307_465_00465A10::operator=(const V_1307_465_00465A10 &x)
{
    if (&x != this) {
        const unsigned xlen = x.size();
        if (xlen > capacity()) {
            E_1307_465_00465A10 *tmp = AllocCopy_00465A10(xlen, x.s, x.f);
            if (s) FUN_0090cf63_00465A10(s);
            s = tmp;
            e = s + xlen;
        } else if (size() >= xlen) {
            FUN_00407a50_00465A10(x.s, x.f, s);
        } else {
            FUN_00407a50_00465A10(x.s, x.s + size(), s);
            FUN_004622a0_00465A10(x.s + size(), x.f, f, MkTag_1307_465_00465A10());
        }
        f = s + xlen;
    }
    return *this;
}
#pragma code_seg()








