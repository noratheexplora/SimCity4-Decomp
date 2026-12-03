//@@block 0050DB90
struct Tag_1547_50D_0050DB90_0050DB90 {};
inline Tag_1547_50D_0050DB90_0050DB90 MkTag_1547_50D_0050DB90_0050DB90() { return Tag_1547_50D_0050DB90_0050DB90(); }
void __cdecl FUN_0090cf63_0050DB90_0050DB90(void *);
char *__cdecl FUN_009eeb70_0050DB90_0050DB90(char *d, const char *s, int n);
unsigned *__cdecl FUN_00462d10_0050DB90_0050DB90(const unsigned *f, const unsigned *l, unsigned *d, const Tag_1547_50D_0050DB90_0050DB90 &);
struct V_1547_50D_0050DB90_0050DB90 {
    unsigned *s, *f, *e;
    unsigned size() const { return (unsigned)(f - s); }
    unsigned capacity() const { return (unsigned)(e - s); }
    unsigned *AllocCopy_0050BC20_0050DB90(unsigned n, const unsigned *first, const unsigned *last);
    V_1547_50D_0050DB90_0050DB90 &operator=(const V_1547_50D_0050DB90_0050DB90 &x);
};
inline void Copy_1547_50D_0050DB90(const unsigned *a, const unsigned *b, unsigned *d)
{
    if (b != a)
        FUN_009eeb70_0050DB90_0050DB90((char *)d, (const char *)a, (const char *)b - (const char *)a);
}
#pragma code_seg(".text$0050DB90")
V_1547_50D_0050DB90_0050DB90 &V_1547_50D_0050DB90_0050DB90::operator=(const V_1547_50D_0050DB90_0050DB90 &x)
{
    if (&x != this) {
        const unsigned xlen = x.size();
        if (xlen > capacity()) {
            unsigned *tmp = AllocCopy_0050BC20_0050DB90(xlen, x.s, x.f);
            if (s) FUN_0090cf63_0050DB90_0050DB90(s);
            s = tmp;
            e = s + xlen;
        } else if (size() >= xlen) {
            Copy_1547_50D_0050DB90(x.s, x.f, s);
        } else {
            Copy_1547_50D_0050DB90(x.s, x.s + size(), s);
            Tag_1547_50D_0050DB90_0050DB90 tag;
            FUN_00462d10_0050DB90_0050DB90(x.s + size(), x.f, f, tag);
        }
        f = s + xlen;
    }
    return *this;
}
#pragma code_seg()


