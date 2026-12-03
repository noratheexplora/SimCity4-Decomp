//@@block 00462C10
struct E_1307_462_00462C10 { int a; };
struct Tag_1307_462_00462C10 {};
inline Tag_1307_462_00462C10 MkTag_1307_462_00462C10() { return Tag_1307_462_00462C10(); }
void *__cdecl FUN_0090cf54_00462C10(unsigned);
void __cdecl FUN_0090cf63_00462C10(void *);
void *__cdecl FUN_00407a50_00462C10(const void *f, const void *l, void *d);
E_1307_462_00462C10 *__cdecl FUN_00462d10_00462C10(const E_1307_462_00462C10 *f, const E_1307_462_00462C10 *l, E_1307_462_00462C10 *d, const Tag_1307_462_00462C10 &);
struct V_1307_462_00462C10 {
    E_1307_462_00462C10 *s, *f, *e;
    unsigned size() const { return (unsigned)(f - s); }
    unsigned capacity() const { return (unsigned)(e - s); }
    __forceinline E_1307_462_00462C10 *AllocCopy_00462C10(unsigned n, const E_1307_462_00462C10 *first, const E_1307_462_00462C10 *last)
    {
        E_1307_462_00462C10 *r = n ? (E_1307_462_00462C10 *)FUN_0090cf54_00462C10(n * sizeof(E_1307_462_00462C10)) : 0;
        FUN_00462d10_00462C10(first, last, r, Tag_1307_462_00462C10());
        return r;
    }
    V_1307_462_00462C10 &operator=(const V_1307_462_00462C10 &x);
};
#pragma code_seg(".text$00462C10")
V_1307_462_00462C10 &V_1307_462_00462C10::operator=(const V_1307_462_00462C10 &x)
{
    if (&x != this) {
        const unsigned xlen = x.size();
        if (xlen > capacity()) {
            E_1307_462_00462C10 *tmp = AllocCopy_00462C10(xlen, x.s, x.f);
            if (s) FUN_0090cf63_00462C10(s);
            s = tmp;
            e = s + xlen;
        } else if (size() >= xlen) {
            FUN_00407a50_00462C10(x.s, x.f, s);
        } else {
            FUN_00407a50_00462C10(x.s, x.s + size(), s);
            FUN_00462d10_00462C10(x.s + size(), x.f, f, MkTag_1307_462_00462C10());
        }
        f = s + xlen;
    }
    return *this;
}
#pragma code_seg()








