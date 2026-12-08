//@@block 0051D510
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* __cdecl RZNew_90cf54(unsigned n);
void __cdecl RZFree_90cf63(void*);
struct StrBase {
    char* b; char* e; char* c;
    __forceinline StrBase() { b = 0; e = 0; c = 0; char* p = (char*)RZNew_90cf54(8); c = p + 8; b = p; e = p; *p = 0; }
    __forceinline ~StrBase() { if (b) RZFree_90cf63(b); }
};
struct cRZString : StrBase {
    int x;
    __forceinline cRZString() : x(0) {}
    virtual ~cRZString() {}
};
struct cRZVariant { char d[0x10]; cRZVariant(unsigned v); ~cRZVariant(); };
struct IUnkS { V1 virtual void AddRef(); virtual void Release(); };
struct AutoRefS {
    IUnkS* p;
    __forceinline AutoRefS() : p(0) {}
    __forceinline ~AutoRefS() { if (p) p->Release(); }
    __forceinline IUnkS** AsPP() { if (p) { IUnkS* o = p; p = 0; o->Release(); } return &p; }
};
struct IArgObj { V16 V16 V16 V4 V1 V1 V1 virtual void GetString(cRZString* s); };
struct IArgObj2 { V16 V16 V16 V4 V4 V4 virtual void GetCtl(unsigned iid, IUnkS** out); };
struct IArgs { V4 V1 virtual void* GetArg(int i); };
struct IResult { V4 V1 V1 V1 virtual void Set(int i, const cRZVariant& v); };
struct IScriptCtx { V4 V4 virtual unsigned f20(unsigned a); V4 V4 V1 virtual void* f48(unsigned a); };
struct IAutomataMgr { V4 V1 virtual unsigned Attach(IUnkS* ctl, cRZString* s, int x); };
struct ISC4AutomataSys { V16 V16 V4 V4 V4 V1 V1 V1 virtual IAutomataMgr* fbc(); };
extern ISC4AutomataSys* g_auto_b43cec;
#pragma code_seg(".text$0051D510")
bool __cdecl sAttachController(unsigned a1, IArgs* args, IResult* res, IScriptCtx* ctx)
{
    void* o = ctx->f48(ctx->f20(a1));
    IAutomataMgr* mgr = g_auto_b43cec->fbc();
    unsigned id = 0;
    if (o && mgr)
    {
        cRZString s;
        AutoRefS ctl;
        ((IArgObj*)args->GetArg(0))->GetString(&s);
        ((IArgObj2*)args->GetArg(1))->GetCtl(0x26bb767e, ctl.AsPP());
        if (ctl.p)
        {
            id = mgr->Attach(ctl.p, &s, 0);
        }
    }
    res->Set(1, cRZVariant(id));
    return true;
}
#pragma code_seg()
