extern "C" void* __cdecl memmove(void*, const void*, unsigned int);
extern "C" int __cdecl isalpha(int);
struct N14Tag { N14Tag() {} };
struct N14UVec {
    unsigned* b; unsigned* e; unsigned* c;
    void Ins(unsigned* pos, const unsigned* v, const N14Tag& t, unsigned n, bool m);
    struct It { unsigned* p; __forceinline It(unsigned* q) : p(q) { } __forceinline It(const It& o) : p(o.p) { } };
    static __forceinline It copy(It f, It l, It d) {
        if (f.p == l.p) return d;
        int n = (char*)l.p - (char*)f.p;
        return It((unsigned*)((char*)memmove(d.p, f.p, n) + n));
    }
    __forceinline void erase(It f, It l) { It p = copy(l, It(e), f); e = p.p; }
    __forceinline void clear() { erase(It(b), It(e)); }
    __forceinline void push_back(const unsigned& v) {
        if (e != c) { if (e) *e = v; ++e; }
        else { Ins(e, &v, N14Tag(), 1, true); }
    }
};
struct N14Eq { char c; __forceinline N14Eq(char x) : c(x) {} };
struct N14Str { char* b; char* e; };
extern N14Str g_b479c0;
char const * __cdecl N14Find(const char*, const char*, N14Eq, const N14Tag&);
struct N14Item { void* vt; char* b; char* e; char* c; long x; };
struct N14Args { N14Item* b; N14Item* e; };
__forceinline unsigned N14FindPos(char c)
{
    if (g_b479c0.e - g_b479c0.b != 0) {
        const char* p = N14Find(g_b479c0.b, g_b479c0.e, N14Eq(c), N14Tag());
        if (p != g_b479c0.e) return p - g_b479c0.b;
    }
    return (unsigned)-1;
}
#pragma code_seg(".text$0067A040")
bool __cdecl N14F(N14UVec* out, N14Args* a)
{
    out->clear();
    for (int i = 1; i < (unsigned)(a->e - a->b); i++)
    {
        N14Item* it = &a->b[i];
        if ((unsigned)(it->e - it->b) >= 2)
        {
            const char* s = it->b;
            if (N14FindPos(s[0]) != (unsigned)-1 && isalpha(s[1]))
                out->push_back(i);
        }
    }
    return out->b != out->e;
}
#pragma code_seg()
// submitted: draft8-b; model claude-opus-5-5
// improves: 0067A040
