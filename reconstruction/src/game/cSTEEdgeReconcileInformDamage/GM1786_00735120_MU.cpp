//@@block 00735120
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Y735_00735120 { V4 V1 V1 V1 virtual void Set(int); };
struct O735_00735120 { V1 virtual void AddRef(); virtual void Release(); };
struct X735_00735120 {
    virtual bool QueryInterface(unsigned, void *);
    V1 virtual void Release();
    V16 V16 V16 V16 V16 V16 V16 V1 virtual void SetID(unsigned);
};
struct A735_00735120 {
    V16 V4 V1 V1 V1 virtual void Remove(X735_00735120 *);
    virtual bool Has(O735_00735120 *);
    V4 V4 V1 V1 V1 virtual O735_00735120 *GetO();
    virtual void Do(O735_00735120 *);
    V1 V1 V1 virtual int Type(X735_00735120 *);
};
struct M735_00735120 { V4 V1 V1 virtual void Unreg(X735_00735120 *); V1 V1 V1 virtual void Reg(X735_00735120 *, bool); };
struct K735_00735120 { unsigned a, b, c; };
A735_00735120 *__cdecl GetA735_00735120();   // 0x913C46
X735_00735120 *__cdecl Make735_00735120(const K735_00735120 *, void *, unsigned);   // 0x5F9390
extern void *DAT_00b43cc0_00735120;
extern M735_00735120 *DAT_00b43ce0_00735120;
#pragma code_seg(".text$00735120")
bool __fastcall FUN_00735120_00735120(unsigned id)
{
    A735_00735120 *app = GetA735_00735120();
    O735_00735120 *o = app->GetO();
    if (o)
        o->AddRef();
    bool r = false;
    if (!DAT_00b43cc0_00735120)
    {
        if (o)
            o->Release();
        return false;
    }
    K735_00735120 k;
    k.a = 0;
    k.b = 0x96a006b0;
    k.c = 0xca4d0b22;
    X735_00735120 *x = Make735_00735120(&k, DAT_00b43cc0_00735120, 0x6a4d0a59);
    if (x)
    {
        x->SetID(id);
        Y735_00735120 *y;
        if (x->QueryInterface(0x5386d516, &y))
        {
            y->Set(0);
            ((O735_00735120 *)y)->Release();
        }
        DAT_00b43ce0_00735120->Reg(x, true);
        int t = app->Type(x);
        DAT_00b43ce0_00735120->Unreg(x);
        r = t == 0x6a4d0a6b;
        app->Remove(x);
        x->Release();
        if (app->Has(o))
            app->Do(o);
    }
    if (o)
        o->Release();
    return r;
}
#pragma code_seg()
