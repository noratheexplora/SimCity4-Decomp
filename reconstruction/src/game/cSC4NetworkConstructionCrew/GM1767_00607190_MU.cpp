// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkConstructionCrew_VT_00607190 {        // vtable 00aa74ac, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init(int, int, int, int, int, int);   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int StaticInit_00607190();   // +0x18
    virtual int StaticShutdown_00607190();   // +0x1c
};
// ---- end generated types ----
//@@block 00607190
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct I { V1 virtual void AddRef(); };
struct NMg_00607190 { V16 virtual void S16(void*); };
struct Disp_00607190 { V4 V1 virtual void Reg(void*, unsigned); };
struct LN_00607190 { LN_00607190* next; LN_00607190* prev; };
struct P8_00607190 { int a, b; };
extern "C" NMg_00607190* FUN_00602680_00607190();
extern "C" void FUN_0090cf63_00607190(void*);
struct Tag607_00607190 { Tag607_00607190() {} };
extern "C" int FUN_006143e0_00607190(int, int, int, const Tag607_00607190&, int*);
extern "C" int FUN_00606a90_00607190(int, int, int, const Tag607_00607190&, int*);
extern "C" void FUN_00606ae0_00607190(int, int, const Tag607_00607190&);
inline P8_00607190 *Copy607_00607190(P8_00607190 *f, P8_00607190 *l, P8_00607190 *r) { for (int n = l - f; n > 0; --n) { *r = *f; ++f; ++r; } return r; }
struct VB607_00607190 { P8_00607190 *b, *e, *c; P8_00607190 *erase(P8_00607190 *f, P8_00607190 *l) { P8_00607190 *i = Copy607_00607190(l, e, f); e = i; return f; } void clear() { erase(b, e); } };
struct VA607_00607190 { int b, e, c; int erase(int f, int l) { int i = FUN_006143e0_00607190(l, e, f, Tag607_00607190(), 0); e = i; return f; } void clear() { erase(b, e); } };
struct VC607_00607190 { int b, e, c; int erase(int f, int l) { int i = FUN_00606a90_00607190(l, e, f, Tag607_00607190(), 0); FUN_00606ae0_00607190(i, e, Tag607_00607190()); e = i; return f; } void clear() { erase(b, e); } };
extern char g_b43e60_00607190;
extern I* g_b43cb8_00607190;
extern Disp_00607190* g_b43ccc_00607190;
struct CC {
	V4 V1 V1 virtual void S6_00607190();
	int f04; float f08; int f0c; int f10; char f14; char p15[3]; I* f18; int f1c; int f20, f24, f28; LN_00607190* f2c; VA607_00607190 va; VB607_00607190 vb; VC607_00607190 vc;
	bool Init(int a0, float a1, float a2, int a3, int a4, int a5);
};
#pragma code_seg(".text$00607190")
bool CC::Init(int a0, float a1, float a2, int a3, int a4, int a5)
{
    LN_00607190 *c_14;
    P8_00607190 *d;
    if (g_b43e60_00607190 == 0)
    {
        S6_00607190();
    }
    if (f14 == 0)
    {
        FUN_00602680_00607190()->S16(this);
        f0c = a0;
        f04 = (int)(a1 * 1000.0f);
        f08 = a2 * 1e-06f;
        f20 = a3;
        f24 = a4;
        f28 = a5;
        I* g = g_b43cb8_00607190;
        if (g != 0)
        {
            I* c_79 = f18;
            f18 = g;
            g->AddRef();
        }
        LN_00607190* p = f2c->next;
        while (p != f2c)
        {
            LN_00607190* q = p;
            c_14 = p->next;
            p = c_14;
            FUN_0090cf63_00607190(q);
        }
        f2c->next = f2c;
        f2c->prev = f2c;
        va.clear();
        vb.clear();
        vc.clear();
        Disp_00607190* ds = g_b43ccc_00607190;
        if (ds != 0)
        {
            ds->Reg(this, 0x99ef1143);
            ds->Reg(this, 0x26d31ec2);
        }
        f14 = 1;
        return true;
    }
    return true;
}
#pragma code_seg()

