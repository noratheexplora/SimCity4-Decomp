//@@block 00596AB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct Token_00596AB0 { char d[0x14]; };
struct Args_00596AB0 { Token_00596AB0 *b; Token_00596AB0 *e; };
struct IdxVec_00596AB0 { int *b; };
#define DAT_00b22d2c (*(IdxVec_00596AB0 *)DAT_00b22d2c__00596AB0)
extern IdxVec_00596AB0 DAT_00b22d2c__00596AB0[];
void FUN_0067a660_00596AB0(IdxVec_00596AB0 *v, Args_00596AB0 *a, int n);
unsigned FUN_0067bc70_00596AB0(Token_00596AB0 *t);
struct ResKey_00596AB0 { unsigned t; unsigned g; unsigned i; };
struct Res_00596AB0 { V1 V1 virtual void Release(); V1 V1 virtual void Set(int v); };
struct ResMgr_00596AB0 { V1 V1 V1 virtual bool Get(ResKey_00596AB0 *k, unsigned iid, Res_00596AB0 **out, int, int); };
extern ResMgr_00596AB0 *DAT_00b43ca8_00596AB0;
struct ParseErr_00596AB0 { int d[7]; };
void FUN_0067a250_00596AB0(ParseErr_00596AB0 *e, const char *fmt, unsigned id);
extern "C" __declspec(noreturn) void __stdcall FUN_009ef84f_00596AB0(void *, void *);
extern char DAT_00b024f4_00596AB0;
struct Ctx_00596AB0 { char pad[0x90]; int fx; };
struct cLoadResourceCommand_00596AB0 { void Parse(Args_00596AB0 *a, Ctx_00596AB0 *c); };
#pragma code_seg(".text$00596AB0")
void cLoadResourceCommand_00596AB0::Parse(Args_00596AB0 *a, Ctx_00596AB0 *c)
{
    FUN_0067a660_00596AB0(&DAT_00b22d2c, a, 1);
    int i = DAT_00b22d2c.b[0];
    Token_00596AB0 *t = a->b;
    int id = FUN_0067bc70_00596AB0(&t[i]);
    ResMgr_00596AB0 * c_246 = DAT_00b43ca8_00596AB0;
    if (!c_246)
    {
        return;
    }
    {
        ResKey_00596AB0 k;
        k.t = 0xea5118b0;
        {
            k.g = 0xea5118b1;
            k.i = id;
            {
                Res_00596AB0 *r = 0;
                if (c_246->Get(&k, 0xca51189b, &r, 0, 0))
                {
                    r->Set(c->fx);
                    if (r)
                    {
                        r->Release();
                    }
                    return;
                }
            }
        }
    }
    {
        ParseErr_00596AB0 e;
        FUN_0067a250_00596AB0(&e, "Effects resource 0x%08x not found\n", id);
        FUN_009ef84f_00596AB0(&e, &DAT_00b024f4_00596AB0);
    }
}
#pragma code_seg()
