//@@block 005A0A90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V1  V1 V4
#define V64 V16 V16 V16 V16
extern "C" int __cdecl memcmp(const void*, const void*, unsigned);
extern "C" unsigned __cdecl strlen(const char*);
#pragma intrinsic(memcmp, strlen)
void __cdecl RZFree_90cf63(void*);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct StrR { char* b; char* e; char* c; bool assign(const char* f, const char* l); };
struct HolderBase { int x; };
struct StrHolder : HolderBase, StrR {};
struct Tok { int a; const char* name; int c, d, e; };
struct TokVec { Tok* b; Tok* e; Tok* c; };
struct UVec { unsigned* b; unsigned* e; unsigned* c; };
extern UVec g_idx_b22d2c;
void __cdecl FindNonSwitchIndices(UVec* out, TokVec* toks, int n);
extern const char g_empty_a80bf0[];
struct ILightDefs { V16 V1 V1 virtual bool Has(const char* name, int x); };
struct LStr { char* b; char* e; char* c; LStr(); __forceinline ~LStr() { if (b) RZFree_90cf63(b); } };
struct LightRec { int a; LStr s; int x; int y; __forceinline LightRec() : a(0), x(0), y(-1) {} };
struct LightTable { char pad[4]; void Add(LightRec* r); };
struct cParseError { char buf[0x1c]; };
void __cdecl MakeParseError(cParseError* e, const char* fmt, ...);
void __stdcall CxxThrow_9ef84f(void* obj, void* ti);
extern char TI_b024f4[];
struct cLightCmd {
    char pad0[0x90]; ILightDefs* m90; char pad94[0x430 - 0x94]; StrHolder m430; char pad440[0x18];
    LightTable m458; char* m45c;
};
#pragma code_seg(".text$005A0A90")
void __stdcall LightCmdLine(TokVec* toks, cLightCmd* c)
{
    StrR* s = &c->m430;
    unsigned n = s->e - s->b;
    if (n == 0 && memcmp(s->b, g_empty_a80bf0, 0) == 0)
    {
        cParseError e; MakeParseError(&e, "Not in effects block"); CxxThrow_9ef84f(&e, TI_b024f4);
    }
    FindNonSwitchIndices(&g_idx_b22d2c, toks, 1);
    {
        const char* name = toks->b[*g_idx_b22d2c.b].name;
        ILightDefs* c_10 = c->m90;
        if (c_10 && !c_10->Has(name, 0))
        {
            cParseError e; MakeParseError(&e, "unknown light definition: %s", name); CxxThrow_9ef84f(&e, TI_b024f4);
        }
        {
            LightRec r;
            
            c->m458.Add(&r);
        }
        *(unsigned*)(c->m45c - 0x18) |= 8;
        ((StrR*)(c->m45c - 0x14))->assign(name, name + strlen(name));
    }
}
#pragma code_seg()




