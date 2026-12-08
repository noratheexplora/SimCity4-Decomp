//@@block 0067A660
extern "C" void* __cdecl G1017j_memmove(void*, const void*, unsigned);
extern "C" int __cdecl G1017j_isalpha(int);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G1017j_Pred { char c; };
const char* __cdecl G1017j_FindIf(const char* f, const char* l, G1017j_Pred p, void* tag);
struct G1017j_S {
    char* b; char* e; char* c;
    __forceinline unsigned find(char ch) const {
        const char* l = e;
        const char* f = b;
        if (l - f != 0) {
            G1017j_Pred pr; pr.c = ch;
            W_prmw<unsigned char> tag;
            const char* r = G1017j_FindIf(f, l, pr, &tag);
            if (r != l) return r - f;
        }
        return (unsigned)-1;
    }
};
extern G1017j_S g1017j_b479cc;
__forceinline unsigned* G1017j_Copy(unsigned* f, unsigned* l, unsigned* d)
{
    if (l != f) {
        unsigned n = (char*)l - (char*)f;
        d = (unsigned*)((char*)G1017j_memmove(d, f, n) + n);
    }
    return d;
}
struct G1017j_VU {
    unsigned* b; unsigned* e; unsigned* c;
    void insert_overflow(unsigned* pos, const unsigned& x, const void* tag, unsigned n, bool atend);
    __forceinline void push_back(const unsigned& x) {
        if (e != c) { if (e) *e = x; ++e; }
        else { char tag; insert_overflow(e, x, &tag, 1, true); }
    }
};
struct G1017j_Tok { void* vt; char* b; char* e; char* c; int f; };
struct G1017j_VT { G1017j_Tok* b; G1017j_Tok* e; G1017j_Tok* c; __forceinline unsigned size() const { return e - b; } };
struct G1017j_PE { char d[0x34]; G1017j_PE(const char* fmt, ...); };
#pragma code_seg(".text$0067A660")
void __fastcall G1017j_FindNonSwitchIndices(G1017j_VU* out, G1017j_VT* toks, unsigned minArgs)
{
    G1017j_Tok *t;
    out->e = G1017j_Copy(out->e, out->e, out->b);
    if (minArgs > (unsigned)(out->e - out->b))
    {
        throw G1017j_PE("Expecting at least %d arguments", minArgs);
    }
    for (unsigned i = 1; i < toks->size(); ++i)
    {
        t = &toks->b[i];
        G1017j_Tok* c_139 = *(G1017j_Tok* volatile*)&t;
        if ((unsigned)(t->e - t->b) >= 2)
        {
            char* c_33 = *(char* volatile*)&t->b;
            const char* p = c_33;
            minArgs = p[1];
            if ((g1017j_b479cc.find(p[0]) != (unsigned)-1) && (G1017j_isalpha(minArgs)))
            {
                break;
            }
        }
        out->push_back(i);
    }
}
#pragma code_seg()
