//@@block 0056F1E0
#include <string.h>
#pragma intrinsic(strlen)
extern void* PTR_FUN_00a80810_0056F1E0[];
void FUN_0090cf63_0056F1E0(void*);
struct Alloc56_0056F1E0 { inline Alloc56_0056F1E0() {} };
struct Str56_0056F1E0 {
    char* b; char* e; char* c;
    void RangeInit_0056F1E0(const char* f, const char* l, const Alloc56_0056F1E0& a);
    inline Str56_0056F1E0(const char* s, const Alloc56_0056F1E0& a = Alloc56_0056F1E0()) { b = 0; e = 0; c = 0; RangeInit_0056F1E0(s, s + strlen(s), a); }
    inline ~Str56_0056F1E0() { if (b) FUN_0090cf63_0056F1E0(b); }
};
struct RZStr56_0056F1E0 {
    void* vt;
    Str56_0056F1E0 s;
    int m10;
    inline RZStr56_0056F1E0(const char* p) : s(p) { vt = PTR_FUN_00a80810_0056F1E0; m10 = 0; }
    inline ~RZStr56_0056F1E0() { vt = PTR_FUN_00a80810_0056F1E0; }
};
#define P4__0056F1E0(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
struct Watercraft56_0056F1E0 {
    P4__0056F1E0(a) P4__0056F1E0(b) P4__0056F1E0(c) P4__0056F1E0(d) P4__0056F1E0(e) P4__0056F1E0(f) P4__0056F1E0(g) P4__0056F1E0(h) P4__0056F1E0(i) P4__0056F1E0(j) P4__0056F1E0(k)
    virtual void StartEffect_0056F1E0(RZStr56_0056F1E0&, int, int);
    void StartRegularEffects();
};
#pragma code_seg(".text$0056F1E0")
void Watercraft56_0056F1E0::StartRegularEffects()
{
    StartEffect_0056F1E0(RZStr56_0056F1E0("SMLWake"), 0, 0);
    StartEffect_0056F1E0(RZStr56_0056F1E0("SMLWash"), 0, 0);
    StartEffect_0056F1E0(RZStr56_0056F1E0("MEDWake"), 0, 0);
    StartEffect_0056F1E0(RZStr56_0056F1E0("MEDWash"), 0, 0);
    StartEffect_0056F1E0(RZStr56_0056F1E0("LargeWake"), 0, 0);
    StartEffect_0056F1E0(RZStr56_0056F1E0("LargeWash"), 0, 0);
}
#pragma code_seg()














