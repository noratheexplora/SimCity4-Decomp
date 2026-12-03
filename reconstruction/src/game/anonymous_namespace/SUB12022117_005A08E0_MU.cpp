//@@block 005A08E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#include <string.h>
#pragma intrinsic(memcmp, strlen)
void RZFree_90CF63_005A08E0(void*);
struct StdStr_005A08E0 {
    char* b; char* e; char* c;
    StdStr_005A08E0();
    void assign(const char*, const char*);
    __forceinline void Dtor() { if (b) RZFree_90CF63_005A08E0(b); }
};
struct Elem_005A08E0 {
    int flags; StdStr_005A08E0 name; float f10; int f14;
    __forceinline Elem_005A08E0() : flags(0), f10(0), f14(-1) {}
};
struct EVec_005A08E0 { Elem_005A08E0* b; Elem_005A08E0* e; Elem_005A08E0* c; void push_back(const Elem_005A08E0&); };
struct Arg { void* vt; const char* b; char* e; char* c; int rc; };
struct Args_005A08E0 { Arg* b; Arg* e; };
struct UVec_005A08E0 { unsigned* b; unsigned* e; unsigned* c; };
extern UVec_005A08E0 g_b22d2c_005A08E0;
extern const char g_a80bf0_005A08E0[];
extern char g_b024f4_005A08E0[];
void FindNonSwitchIndices_005A08E0(UVec_005A08E0*, Args_005A08E0*, int);
bool FindSwitchArgumentIndices_005A08E0(UVec_005A08E0*, Args_005A08E0*, const char*, int);
float ParseFloat_005A08E0(const Arg&);
struct cParseError_005A08E0 { int d[7]; };
void MakeParseError_005A08E0(cParseError_005A08E0*, const char*, ...);
__declspec(noreturn) void __stdcall CxxThrow_005A08E0(void*, void*);
struct Lights_005A08E0 { V16 virtual bool Has(const char*, int); };
struct BaseA_005A08E0 { int a; };
struct BaseB_005A08E0 { char* b; char* e; char* c; };
struct Blk_005A08E0 : BaseA_005A08E0, BaseB_005A08E0 {};
struct Ctx_005A08E0 {
    char p0[0x90]; Lights_005A08E0* lights; char p1[0x430 - 0x94]; Blk_005A08E0 blk; char p2[0x458 - 0x440]; EVec_005A08E0 eff;
};
#pragma code_seg(".text$005A08E0")
void __stdcall ParseEffectLight_005A08E0(Args_005A08E0* args, Ctx_005A08E0* ctx)
{
    BaseB_005A08E0* bb = &ctx->blk;
    if (bb->e - bb->b == 0 &&memcmp(bb->b, g_a80bf0_005A08E0, 0) == 0)
    {
        cParseError_005A08E0 err;
        MakeParseError_005A08E0(&err, "Not in effects block");
        CxxThrow_005A08E0(&err, g_b024f4_005A08E0);
    }
    FindNonSwitchIndices_005A08E0(&g_b22d2c_005A08E0, args, 1);
    const char* name = args->b[*g_b22d2c_005A08E0.b].b;
    Lights_005A08E0* lights = ctx->lights;
    if (!(!lights || lights->Has(name, 0)))
    {
        cParseError_005A08E0 err;
        MakeParseError_005A08E0(&err, "unknown light definition: %s", name);
        CxxThrow_005A08E0(&err, g_b024f4_005A08E0);
    }
    {
        Elem_005A08E0 el;
        ctx->eff.push_back(el);
        el.name.Dtor();
    }
    Elem_005A08E0* bk = ctx->eff.e - 1;
    bk->flags |= 4;
    bk->name.assign(name, name + strlen(name));
    if (FindSwitchArgumentIndices_005A08E0(&g_b22d2c_005A08E0, args, "epicentre", 0) ||
        FindSwitchArgumentIndices_005A08E0(&g_b22d2c_005A08E0, args, "epicenter", 0))
    {
        bk->flags |= 2;
        if ((unsigned)(g_b22d2c_005A08E0.e - g_b22d2c_005A08E0.b) > 0)
        {
            Arg *ab = args->b;
            bk->f10 = ParseFloat_005A08E0(ab[*g_b22d2c_005A08E0.b]);
        }
        else
        {
            bk->f10 = 1000.0f;
        }
    }
}
#pragma code_seg()





// submitted: exp-d; model claude-opus-5-5
