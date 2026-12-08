extern "C" int memcmp(const void*, const void*, unsigned);
#pragma intrinsic(memcmp)
inline void* operator new(unsigned, void* p) { return p; }
struct FT { FT() {} };
struct Str51 {
    char* b; char* e; char* c;
    void RangeInit(const char* f, const char* l, const FT& t);
    Str51(const Str51& s) : b(0), e(0), c(0) { RangeInit(s.b, s.e, FT()); }
    unsigned size() const { return e - b; }
};
__forceinline bool operator==(const Str51& a, const Str51& b) { return a.size() == b.size() && memcmp(a.b, b.b, a.size()) == 0; }
struct S51 { Str51 k; int v; };
struct N51 { N51* next; S51 val; };
struct H51;
struct It51 { N51* node; H51* ht; It51(N51* n, H51* h) : node(n), ht(h) {} };
struct R51 { It51 it; bool ins; R51(const It51& i, bool b) : it(i), ins(b) {} };
void* RZSTLAlloc(unsigned);
struct H51 {
    int m0; N51** bk; N51** be; N51** bc; int cnt;
    unsigned Bkt(const S51& v) const;
    R51 Ins(const S51& v);
};
#pragma code_seg(".text$0051FDC0")
R51 H51::Ins(const S51& v)
{
    unsigned n = Bkt(v);
    N51* first = bk[n];
    for (N51* cur = first; cur; cur = cur->next)
        if (cur->val.k == v.k)
            return R51(It51(cur, this), false);
    N51* t = (N51*)RZSTLAlloc(sizeof(N51));
    t->next = 0;
    new (&t->val) S51(v);
    t->next = first;
    bk[n] = t;
    ++cnt;
    return R51(It51(t, this), true);
}
#pragma code_seg()
// submitted: m5-a; model claude-opus-5-5
// improves: 0051FDC0
// cleaner: real hashtable insert_unique_noresize with string copy ctor, no volatile
