//@@block 00794BF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern void* PTR_FUN_00a80810;
void* FUN_0090cf54(unsigned n);
void FUN_0090cf63(void* p);
void FUN_0090f574(void* s, const char* f, ...);
struct Str794
{
    void* vt; char* b; char* e; char* c; int r;
    __forceinline Str794() { b = 0; e = 0; c = 0; char* p = (char*)FUN_0090cf54(8); b = p; e = p; c = p + 8; *p = 0; vt = &PTR_FUN_00a80810; r = 0; }
    __forceinline ~Str794() { char* p = b; vt = &PTR_FUN_00a80810; if (p) FUN_0090cf63(p); }
};
struct Gfx794 { V4 V1 V1 virtual char Begin(int a); virtual void End(int a); V16 V4 virtual void Line(int a, int b, int c, int d, int e, int f); };
struct Fnt794 { V4 V4 V4 V1 V1 V1 virtual int Get(); virtual void Set(int a); V16 V16 V1 V1 virtual void Draw(Gfx794* g, int a, int b, char* s, int n, int c, int d, int e, int f); };
struct W794
{
    char p0[0x24]; int l, t, r, bt;
    char p34[0x68 - 0x34]; Gfx794* g;
    char p6c[0xd8 - 0x6c]; char d8, d9, da, db;
    char pdc[4]; int e0, e4, e8;
    char pec[0xf8 - 0xec]; Fnt794* f8;
    char FUN_00794bf0();
};
#pragma code_seg(".text$00794BF0")
char W794::FUN_00794bf0()
{
    int col;
    if (da)
    {
        col = e4;
    }
    else
    {
        if (!d9 && !d8)
        {
            col = e8;
        }
        else
        {
            col = e0;
        }
    }
    if (g->Begin(0x8004))
    {
        int x2 = r - 1;
        int y2;
        y2 = bt - 1;
        l = l;
        g->Line(l, t, l, y2, col, 1);
        g->Line(l, t, x2, t, col, 1);
        g->Line(x2, t, x2, y2, col, 1);
        g->Line(l, y2, x2, y2, col, 1);
        g->End(0x8004);
    }
    if (da)
    {
        Str794 s;
        FUN_0090f574(&s, "%u x %u", r - l - 2, bt - t - 2);
        int old = f8->Get();
        f8->Set(1);
        f8->Draw(g, 8, 8, s.b, s.e - s.b, col, 0x8000000, 0, 0);
        f8->Set(old);
    }
    return 1;
}
#pragma code_seg()
