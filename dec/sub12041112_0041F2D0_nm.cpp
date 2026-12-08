//@@block 0041F2D0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F(T,o) (*(T*)((char*)this+(o)))
void __cdecl FUN_0090cf63(void *p);
struct FwdTag { FwdTag() {} };
struct Str { char *p, *e, *c; void Init_407fa0(const char *b, const char *n, const FwdTag &a); void Init_408420(const char *b, const char *n, const FwdTag &a); };
struct RStr { int vt; Str s; int rc; };
Str * __cdecl Add_0041e270(Str *ret, Str *a, const char *b);
Str * __cdecl Add_00408ae0(Str *ret, Str *a, Str *b);
struct IStr { V4 V1 V1 virtual char *f18(); virtual int f1c(); };
struct IAdv { V1 virtual void AddRef(); virtual void Release(); V1 V1 V1 virtual IStr *f18(); V1 virtual IStr *f20(); };
struct IMgr { V4 V1 V1 V1 virtual IAdv *f1c(int id); };
struct ICfg { V64 V16 V1 virtual IMgr *f144(); };
struct IR { V1 V1 virtual void Release(); };
struct IWin { V1 V1 virtual void Release(); V16 V16 virtual IWin *f8c(uint id); V1 virtual void f94(int a, uint b, IR **o);
    V16 V4 V4 V4 V1 V1 virtual void f110(int a, int b); V4 V1 virtual void f128(RStr *s); };
struct IW1 { V4 V4 V1 V1 V1 virtual IWin *f2c(); };
struct IW0 { V1 V1 V1 virtual IW1 *fc(); };
extern ICfg *DAT_00b43cec;
__forceinline IR **AsPPObj(IR **pp)
{
    if (*pp)
    {
        IR *t = *pp;
        *pp = 0;
        t->Release();
    }
    return pp;
}
extern int DAT_00a83508[];
struct AWP { void Set(int id); short RemoveAll_41d530(); void Setup_41dce0(int a, uint b); void GetList_41e000(IAdv *a); void Update_41e4b0(); };
#pragma code_seg(".text$0041F2D0")
void AWP::Set(int id)
{
    IAdv *old;
    uint i;
    for (i = 0; i < 7; i++)
    {
        if (DAT_00a83508[i] == id)
            break;
    }
    uint c_346 = i;
    if (c_346 < 7)
    {
        IMgr *mgr = DAT_00b43cec->f144();
        IWin *w = F(IW0*,0x18)->fc()->f2c();
        IWin *b = w->f8c(0x6a15c767);
        RemoveAll_41d530();
        IAdv *adv = mgr->f1c(id);
        old = F(IAdv*,0xc);
        if (adv != old)
        {
            if (adv != 0)
            {
                adv->AddRef();
            }
            F(IAdv*,0xc) = adv;
            if (old != 0)
            {
                old->Release();
            }
        }
        F(int,0x10) = id;
        F(uint,0x14) = c_346;
        if (b != 0)
        {
            b->f110(1, 0);
        }
        if (F(char,0x55) != 0)
        {
            b = w->f8c(0x2a1d96b1);
            F(int,0x58) = 2;
            if (F(IR*,0x5c) == 0)
            {
                b->f94(0x100101, 0xca1492a2, AsPPObj(&F(IR*,0x5c)));
            }
            Setup_41dce0(F(int,0x10), 0xaa1d97df);
        }
        else
        {
            b = w->f8c(0xaa15ef06);
            F(int,0x58) = 1;
            if (F(IR*,0x5c) == 0)
            {
                b->f94(0x100100, 0xca1492a2, AsPPObj(&F(IR*,0x5c)));
            }
            Setup_41dce0(id, 0xea15efc7);
        }
        if (b != 0)
        {
            b->f110(1, 1);
        }
        RStr s1;
        {
            IStr *t = F(IAdv*,0xc)->f20();
            int n = t->f1c();
            const char *q = t->f18();
            s1.s.p = 0;
            s1.s.e = 0;
            s1.s.c = 0;
            s1.s.Init_407fa0(q, q + n, FwdTag());
            s1.vt = 0xa80810;
            s1.rc = 0;
        }
        RStr s2;
        {
            IStr *t = F(IAdv*,0xc)->f18();
            int n = t->f1c();
            const char *q = t->f18();
            s2.s.p = 0;
            s2.s.e = 0;
            s2.s.c = 0;
            s2.s.Init_407fa0(q, q + n, FwdTag());
            s2.vt = 0xa80810;
            s2.rc = 0;
        }
        Str tmp1, tmp2;
        Str *r = Add_00408ae0(&tmp2, Add_0041e270(&tmp1, &s2.s, " - "), &s1.s);
        RStr title;
        title.s.p = 0;
        title.s.e = 0;
        title.s.c = 0;
        title.s.Init_408420(r->p, r->e, FwdTag());
        title.vt = 0xa80810;
        title.rc = 0;
        if (tmp2.p != 0)
        {
            FUN_0090cf63(tmp2.p);
        }
        if (tmp1.p != 0)
        {
            FUN_0090cf63(tmp1.p);
        }
        if (s2.s.p != 0)
        {
            FUN_0090cf63(s2.s.p);
        }
        if (s1.s.p != 0)
        {
            FUN_0090cf63(s1.s.p);
        }
        IWin * c_37 = w;
        c_37->f8c(0x2a15f5e8)->f128(&title);
        c_37->f8c(0xea1d980d)->f128(&title);
        b->f128(&title);
        GetList_41e000(F(IAdv*,0xc));
        Update_41e4b0();
        title.vt = 0xa80810;
        if (title.s.p != 0)
        {
            FUN_0090cf63(title.s.p);
        }
    }
}
#pragma code_seg()
// submitted: wave28-c; model claude-opus-5-5
// fixes-bug: best draft releases the old advisor before AddRef/storing the new one (asm 41F363-41F37B: AddRef, store, then Release) and in the m55==0 branch calls Setup_41dce0 before the f94 child lookup (asm: f94 at 41F435, Setup at 41F447)
// improves: 0041F2D0
