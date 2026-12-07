//@@block 007E7270
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Pair { int a, b; };
struct Inner_007E7270 { V16 V16 V16 V4 V1 V1 virtual void S54(void*); V4 V4 V4 V1 V1 V1 virtual void S70(); V4 V4 V4 V1 V1 V1 virtual void S86(void*); };
struct Box_007E7270 { V1 virtual void AddRef(); virtual void Rel(); virtual Inner_007E7270* Get(); virtual void S4(int); V4 V1 virtual void S10(unsigned); virtual void S11(unsigned); V4 V1 V1 V1 virtual void S19(int); Box_007E7270* FUN_00799dd0(); };
struct Menu_007E7270 { V1 virtual void AddRef(); virtual void Rel(); virtual Inner_007E7270* Get(); V4 V1 V1 virtual void S10(int); V1 virtual void S12(int, int, int); virtual Pair* S13(Pair*, unsigned); virtual unsigned S14(); V1 virtual void S16(int); V4 V1 virtual void S22(Box_007E7270*); };
struct Tool_007E7270 { V4 V1 virtual int S5(int, int); V4 V4 V4 V1 V1 virtual int S20(); };
struct Ctl_007E7270 { V16 V16 V4 V4 V1 virtual int S41(); virtual int S42(); virtual int S43(); virtual int S44(); };
struct Par_007E7270 { V16 V16 V1 V1 virtual Ctl_007E7270* S34(int); V4 V4 virtual int S43(); virtual int S44(); };
struct F1_007E7270 { V4 V4 V4 V1 V1 virtual void S14(void*); V4 V4 virtual void S23(); V16 V16 V4 V4 V4 V1 virtual void S69(); V16 virtual void S86(void*); };
struct W1_007E7270 { V4 V4 V4 V1 V1 virtual void S14(void*); };
struct Frame_007E7270 {
    V1 virtual void AddRef(); V1 virtual void* Get();
    virtual void S4(int, int, int, int, int, int, int, int);
    virtual void S5(int, int, int, int, int, int);
    virtual void S6(void*);
    F1_007E7270 f1;
    Frame_007E7270* FUN_0079aff0();
};
struct Tut_007E7270 { V4 V4 virtual char S8(); V4 V1 V1 virtual void S15(Menu_007E7270*); };
struct Gm_007E7270 { V64 V16 V1 V1 virtual Tut_007E7270* S82(); };
struct SLBuf_007E7270 { int a; int b; int rest[10]; void FUN_00602b00(void*, int, int); void FUN_00602be0(); };
struct Key { unsigned a; unsigned b; int c; };
extern "C" void* FUN_005e55e0_007E7270(int);
extern "C" Gm_007E7270* DAT_00b43cec_007E7270;
struct View3D_007E7270 {
    V16 V4 V4 V1 V1 V1 virtual void S27(int); V16 V4 V4 V4 V1 V1 V1 virtual void S59_007E7270();
    int a4, a8;
    W1_007E7270 w1;
    char p10[0x18c - 0x10];
    Ctl_007E7270* c18c;
    char p190[0x1f8 - 0x190];
    F1_007E7270* f1f8;
    int p1fc;
    long id200;
    int p204;
    int* cfg208;
    char p20c[0x3d8 - 0x20c];
    Tool_007E7270* t3d8;
    void InvokeSecondaryMenu(int id, Par_007E7270* par, int child, Menu_007E7270* menu, int rsc, int* cfg);
};
#pragma code_seg(".text$007E7270")
void View3D_007E7270::InvokeSecondaryMenu(int id, Par_007E7270* par, int child, Menu_007E7270* menu, int rsc, int* cfg)
{
    void* mem = FUN_005e55e0_007E7270(0x1b4);
    Box_007E7270* box = mem ? ((Box_007E7270*)mem)->FUN_00799dd0() : 0;
    W1_007E7270* base;
    unsigned n;
    Pair pr;
    Ctl_007E7270* w;
    long x;
    int h;
    int data;
    Frame_007E7270* fr;
    F1_007E7270* f1;
    Key key;
    SLBuf_007E7270 buf;
    int rect[4];
    menu->AddRef();
    menu->S12(0x2c, 0x2c, 5);
    if (this != 0)
    {
        base = &w1;
    }
    else
    {
        base = 0;
    }
    menu->Get()->S86(base);
    n = menu->S14();
    if (n < 1)
    {
        n = 1;
    }
    else
    {
        if (n > 6)
        {
            n = 6;
        }
    }
    { Pair tmp; pr = *menu->S13(&tmp, n); }
    box->AddRef();
    box->S11(0xa85f1a83);
    box->S10(0xe9c86c9d);
    box->Get()->S70();
    box->S4(t3d8->S5(8, 5));
    box->S19(t3d8->S20());
    menu->S22(box);
    box->Rel();
    S27(0);
    if (id200 != 0)
    {
        if (id200 == id)
        {
            S59_007E7270();
            return;
        }
        S59_007E7270();
    }
    w = par->S34(child);
    x = w->S41() / 2 + w->S43() - 1 + par->S43();
    child = w->S42() / 2 + w->S44() + par->S44();
    h = c18c->S44();
    key.a = 0x856ddbac;
    key.b = 0x46a006b0;
    key.c = rsc;
    buf.FUN_00602b00(&key, 1, 0);
    data = buf.b;
    mem = FUN_005e55e0_007E7270(0x150);
    fr = mem ? ((Frame_007E7270*)mem)->FUN_0079aff0() : 0;
    fr->AddRef();
    w1.S14(fr->Get());
    fr->S4(data, 0x35, 0x19, 0x5e, 0x3e, 6, 0x28, 0x22);
    fr->S5(pr.a, pr.b, x, child, 10, h - 10);
    f1 = &fr->f1;
    f1->S23();
    f1->S69();
    fr->S6(rect);
    menu->Get()->S54(rect);
    f1->S14(menu->Get());
    f1->S86(menu->Get());
    menu->Rel();
    cfg208 = cfg;
    if (cfg != 0)
    {
        menu->S16(cfg[0]);
        menu->S10(cfg[1]);
    }
    if (DAT_00b43cec_007E7270 != 0)
    {
        Tut_007E7270* t = DAT_00b43cec_007E7270->S82();
        if (t != 0 && t->S8())
        {
            t->S15(menu);
        }
    }
    f1f8 = f1;
    id200 = id;
    buf.FUN_00602be0();
}
#pragma code_seg()
// submitted: wave14-b; model claude-opus-5-5
