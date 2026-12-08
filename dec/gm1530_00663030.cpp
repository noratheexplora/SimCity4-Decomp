//@@block 00663030
void __cdecl FUN_0090cf63(void*);
struct Tag60 {};
template<class T> __forceinline const T& Min60(const T& a, const T& b) { return b < a ? b : a; }
struct SStr60 {
    char* b; char* e; char* c;
    void FUN_00408420(const char* f, const char* l, const Tag60& t);
    __forceinline SStr60(const SStr60& o) : b(0), e(0), c(0)
    {
        unsigned n = (unsigned)-1;
        FUN_00408420(o.b, o.b + Min60(n, (unsigned)(o.e - o.b)), Tag60());
    }
    __forceinline ~SStr60() { if (b) FUN_0090cf63(b); }
};
struct VB60 { void* vp; };
struct RZ60 : VB60, SStr60 { int rc; };
extern void* PTR_00a80700;
extern void* PTR_00a807a0;
extern void* PTR_00a80810;
struct Loc60 {
    void* vp; SStr60 s;
    __forceinline Loc60(const SStr60& o) : s(o) {}
    __forceinline ~Loc60() { vp = &PTR_00a80810; }
};
struct Arg60 {
    void* volatile vp; SStr60 s; int rc;
    __forceinline Arg60(const Loc60& o) : s(o.s)
    {
        vp = &PTR_00a80700; vp = &PTR_00a807a0; vp = &PTR_00a80810; rc = 0;
    }
    Arg60(const Arg60& o);
    ~Arg60();
};
void __fastcall FUN_00662c60(RZ60* e, Arg60 a, int x);
#pragma code_seg(".text$00663030")
void __cdecl FUN_00663030(RZ60* first, RZ60* last, int a3, int a4)
{
    RZ60* c_1 = *(RZ60* volatile*)&last;
    while (first != c_1)
    {
        const SStr60* volatile p = first;
        RZ60* c_54 = first;
        ++first;
        Loc60 name(*p);
        RZ60* c_63 = first;
        FUN_00662c60(c_63, Arg60(name), a4);
    }
}
#pragma code_seg()




