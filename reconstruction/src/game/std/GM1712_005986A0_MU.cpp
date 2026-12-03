#include <vector>
struct G158E_005986A0_005986A0 { char b[0x1c]; };
struct Arg_005986A0_005986A0 { int d[5]; };
typedef std::vector<Arg_005986A0_005986A0> Args_005986A0_005986A0;
extern std::vector<unsigned long> g_idx_7CD0_00597CD0_005986A0;
void __cdecl G158F250_005986A0_005986A0(G158E_005986A0_005986A0 *, char *);
float __cdecl G158Fbba0_005986A0_005986A0(Arg_005986A0_005986A0 *);
bool __cdecl G158F7d0_005986A0_005986A0(std::vector<unsigned long> *, Args_005986A0_005986A0 *, char *, int);
extern char DAT_00a9fef0_005986A0[];
extern char DAT_00b024f4_005986A0[];
extern char DAT_00aa014c_005986A0[];
void __declspec(noreturn) __stdcall G158F84f_005986A0_005986A0(void *, void *);
struct G158Ctx_005986A0_005986A0 { char pad[0x3d8]; float lo; float hi; };
struct G158Cmd_005986A0_005986A0 { void Parse(Args_005986A0_005986A0 *a, G158Ctx_005986A0_005986A0 *ctx); };
#pragma code_seg(".text$005986A0")
void G158Cmd_005986A0_005986A0::Parse(Args_005986A0_005986A0 *a, G158Ctx_005986A0_005986A0 *ctx)
{
    {
        G158E_005986A0_005986A0 e;
        if (a->size() <= 1) {
            G158F250_005986A0_005986A0(&e, DAT_00a9fef0_005986A0);
            G158F84f_005986A0_005986A0(&e, DAT_00b024f4_005986A0);
        }
    }
    ctx->lo = G158Fbba0_005986A0_005986A0(&(*a)[1]);
    if (G158F7d0_005986A0_005986A0(&g_idx_7CD0_00597CD0_005986A0, a, DAT_00aa014c_005986A0, 1)) {
        ctx->hi = G158Fbba0_005986A0_005986A0(&(*a)[g_idx_7CD0_00597CD0_005986A0[0]]);
    }
    if (ctx->hi > ctx->lo) {
        ctx->hi = ctx->lo;
    }
}
#pragma code_seg()
