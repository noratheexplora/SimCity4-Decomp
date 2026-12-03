//@@block 00660CA0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct R_0CA0 { V1 virtual void AddRef(); virtual void Release(); };
struct X_0CA0 { V4 V1 V1 virtual float GetF(); V16 V16 V16 V4 V4 V1 V1 V1 virtual R_0CA0 *Get66(); };
struct Y_0CA0 { V4 V1 V1 V1 virtual void F7(const char *, R_0CA0 **); };
extern X_0CA0 *g_b43cf4;
extern Y_0CA0 *g_b43d1c;
struct G_0CA0 { void Init(); };
struct AR_0CA0 {
    R_0CA0 *p;
    __forceinline R_0CA0 **AsPP() { if (p) { R_0CA0 *t = p; p = 0; t->Release(); } return &p; }
};
struct S_0CA0 {
    int f0; char inited; char p5[0x10 - 5]; unsigned f10; char p14[0x28 - 0x14];
    R_0CA0 *f28; float f2c; char p30[0x3c - 0x30]; AR_0CA0 f3c; char p40[4]; G_0CA0 grid;
    char BaseInit();
    char Init();
};
#pragma code_seg(".text$00660CA0")
char S_0CA0::Init()
{
    if (!inited)
    {
        f10 = 0x88e70b76;
        char r = BaseInit();
        X_0CA0 *s = g_b43cf4;
        if (s)
        {
            f2c = s->GetF();
            f28 = s->Get66();
            if (f28)
            {
                f28->AddRef();
            }
        }
        grid.Init();
        if (!f3c.p)
        {
            Y_0CA0 *y = g_b43d1c;
            y->F7("local_tile_outline", f3c.AsPP());
        }
        inited = 1;
        return r;
    }
    else
    {
        return 1;
    }
}
#pragma code_seg()
