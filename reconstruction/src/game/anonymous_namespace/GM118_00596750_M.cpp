struct G118E_00596750 { char b[0x1c]; };
struct G118A_00596750 { char b[0x14]; };
struct G118Args_00596750 { G118A_00596750 *b, *e; };
void __cdecl F_0067A250_118(G118E_00596750 *, char *);
extern char DAT_00a9fd10[];
extern char DAT_00b024f4[];
void __declspec(noreturn) __stdcall F_009EF84F_118(void *, void *);
unsigned __cdecl F_0067BC70_118(G118A_00596750 *);
struct G118V0_00596750 { virtual void f0(); };
struct G118VA_00596750 { int a; };
struct G118VB_00596750 { int b; };
struct G118Ctx_00596750 : G118V0_00596750, virtual G118VA_00596750, virtual G118VB_00596750 {
    char pad[0x49c - 0x8];
    unsigned id;
};
struct G118Cmd_00596750 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void Do(G118VB_00596750 *);
    void Parse(G118Args_00596750 *a, G118Ctx_00596750 *ctx);
};
#pragma code_seg(".text$00596750")
void G118Cmd_00596750::Parse(G118Args_00596750 *a, G118Ctx_00596750 *ctx)
{
    G118A_00596750 *p = a->b;
    if ((unsigned)(a->e - p) <= 1) {
        G118E_00596750 e;
        F_0067A250_118(&e, DAT_00a9fd10);
        F_009EF84F_118(&e, DAT_00b024f4);
    }
    ctx->id = F_0067BC70_118(p + 1);
    Do(ctx);
}
#pragma code_seg()
