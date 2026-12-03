//@@block 00596810
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Tok836g_00596810 { int a; int b; int c[3]; };
struct Vec836g_00596810 { Tok836g_00596810 *b, *e; };
struct Err836g_00596810 { char d[0x1a]; };
void __cdecl ParseError_0067a250_00596810(Err836g_00596810 *e, const char *msg);
__declspec(noreturn) void __stdcall Throw_009ef84f_00596810(void *o, void *ti);
extern char DAT_00b024f4_00596810[];
unsigned __cdecl ParseUint_0067bc70_00596810(Tok836g_00596810 *t);
struct Ref836g_00596810 { virtual void v0_00596810(); virtual void AddRef(); virtual void Release(); virtual void M0C(int); };
struct Svc836g_00596810 { V4 V1 V1 V1 virtual void M18(unsigned *k, unsigned id, Ref836g_00596810 **out, int a, int b); };
extern Svc836g_00596810 *DAT_00b43ca8_00596810;
Ref836g_00596810 **__cdecl GZCOM_Interface_0048ff50_00596810(Ref836g_00596810 **out, Ref836g_00596810 *p, unsigned id, int x);
struct AR836g_00596810 { void *Assign_0054db10(Ref836g_00596810 **p); };
struct Key836g_00596810 { unsigned a, b, c; Key836g_00596810 &operator=(const Key836g_00596810 &o) { a = o.a; b = o.b; c = o.c; return *this; } };
struct VB1_00596810 { int x; };
struct VB2_00596810 { int y; };
struct Ctx836g_00596810 : virtual VB1_00596810, virtual VB2_00596810 { virtual void vf_00596810(); char p8[0x88]; AR836g_00596810 f90; char p91[1]; Ref836g_00596810 *f94; Key836g_00596810 key; char fa4; };
struct This836g_00596810 { V1 V1 V1 virtual void M0C(VB2_00596810 *p); void Parse(Vec836g_00596810 *args, Ctx836g_00596810 *ctx); };
#pragma code_seg(".text$00596810")
void This836g_00596810::Parse(Vec836g_00596810 *args, Ctx836g_00596810 *ctx)
{
    Key836g_00596810 key;
    Tok836g_00596810 *t = args->b;
    if (args->e - t != 3)
    {
        Err836g_00596810 e;
        ParseError_0067a250_00596810(&e, "Wrong number of arguments");
        Throw_009ef84f_00596810(&e, DAT_00b024f4_00596810);
    }
    if (ctx->f94)
    {
        Err836g_00596810 e;
        ParseError_0067a250_00596810(&e, "Can't nest resource blocks");
        Throw_009ef84f_00596810(&e, DAT_00b024f4_00596810);
    }
    if (ctx->fa4)
    {
        Svc836g_00596810 *svc = DAT_00b43ca8_00596810;
        unsigned v = ParseUint_0067bc70_00596810(t + 1);
        key.a = 0xea5118b0;
        key.b = 0xea5118b1;
        key.c = v;
        Ref836g_00596810 *old = ctx->f94;
        if (old)
        {
            ctx->f94 = 0;
            old->Release();
        }
        svc->M18(&key.a, 0xca51189b, &ctx->f94, 0, 0);
        if (ctx->f94)
        {
            ctx->f94->M0C(args->b[2].b);
            ctx->key = key;
            Ref836g_00596810 *tmp;
            Ref836g_00596810 ** a_2 = GZCOM_Interface_0048ff50_00596810(&tmp, ctx->f94, 0xc97cf5ce, 0);
            ctx->f90.Assign_0054db10(a_2);
            if (tmp)
            {
                tmp->Release();
            }
        }
    }
    M0C(ctx);
}
#pragma code_seg()
// submitted: exp-f; model claude-opus-5-5
