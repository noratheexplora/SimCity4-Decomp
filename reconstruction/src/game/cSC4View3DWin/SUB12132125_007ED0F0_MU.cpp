//@@block 007ED0F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Obj_007ED0F0 { V1 virtual void AddRef(); virtual void Release(); virtual void* Get(); };
struct AR_007ED0F0 { Obj_007ED0F0* p; __forceinline AR_007ED0F0() { p = 0; } __forceinline ~AR_007ED0F0() { if (p) p->Release(); }
    __forceinline void* AsPP() { if (p) { Obj_007ED0F0* t = p; p = 0; t->Release(); } return &p; } };
struct Win {
    V16 V4 V4 virtual void f60();
    V4 V4 V4 virtual char Find(unsigned, unsigned, void*);
    V16 V4 V4 V4 V1 V1 virtual void f110(int, int);
    void SetFocus();
};
struct Z { V16 V16 V4 V4 V1 V1 V1 virtual int fac(); virtual int fb0(); };
struct Cam_007ED0F0 { void SendView(); void SetCitySize(float, float); };
struct Sub_007ED0F0 { V4 V4 virtual char f20(); };
struct City_007ED0F0 { V16 V4 V1 V1 virtual char f58(); V16 V4 V4 V4     virtual Sub_007ED0F0* fcc(); V16 V16 V4 V1 virtual float f164(); virtual float f168(); };
struct G94_007ED0F0 { V16 V4 V4 V4 V4 V1  V1 V1 V1 V1 V1 virtual unsigned char* f98(); };
struct Clk_007ED0F0 { V4 V1 virtual void f14(int); V4 virtual int f28(); V1 V1 virtual int f34(); V4 V4 V4 V1 V1 V1 virtual void f74(int); };
struct Tex_007ED0F0 { V4 V4 V1 V1 virtual unsigned f28(); };
struct Key { unsigned a, b, c; Key(unsigned x, unsigned y, unsigned z) : a(x), b(y), c(z) {} };
struct SL_007ED0F0 {
    int m0; Tex_007ED0F0* p4; char pad_0xad[0x28];
    SL_007ED0F0(int, unsigned, unsigned, int, int);
    SL_007ED0F0(const Key&, int, int);
    ~SL_007ED0F0();
};
struct Ent_007ED0F0 { unsigned id; int n; int ids[6]; unsigned char r, g, b; };
struct Btn_007ED0F0 { V1 V1 virtual void Release(); V1 virtual void SetColor(int); virtual void SetIds(int*, int); };
struct BtnF_007ED0F0 { V64 V16 V4 V1 V1 virtual void f158(Win*); };
struct Curve_007ED0F0 { void* begin; int a, b, c; Curve_007ED0F0(); unsigned char SetData(void*, unsigned); __forceinline ~Curve_007ED0F0(); };
struct SkF_007ED0F0 { V16 V16 V16 V4 V4 V4 V1 V1 V1 virtual int ffc(); };
struct Sk_007ED0F0 { V1 V1 virtual void Release(); V1 virtual void f10(Tex_007ED0F0*, Tex_007ED0F0*); virtual void f14(int, Curve_007ED0F0*); };
struct Res_007ED0F0 { V1 V1 virtual void Release(); V4 virtual void* f1c(); };
struct Rm_007ED0F0 { V1 V1 V1 virtual char Find(Key*, unsigned, Res_007ED0F0**, int, int); };
void FreeMem_007ED0F0(void*);
__forceinline Curve_007ED0F0::~Curve_007ED0F0() { if (begin) FreeMem_007ED0F0(begin); }
struct Input_007ED0F0 { char data[0x3c]; Input_007ED0F0(); };
struct Prog_007ED0F0 { V1 V1 virtual void Release(); void Shutdown(); };
char SetWindowEnabled_007ED0F0(void*, unsigned, int);
char GetProp_007ED0F0(void*, unsigned, int*);
char TipShown_007ED0F0();
char TipEntries_007ED0F0();
void TipShow_007ED0F0(int);
extern City_007ED0F0* g_b43cec_007ED0F0; extern Obj_007ED0F0* g_b43d5c_007ED0F0; extern G94_007ED0F0* g_b43c94_007ED0F0; extern Clk_007ED0F0* g_b43dbc_007ED0F0; extern Rm_007ED0F0* g_b43ca8_007ED0F0;
extern unsigned gIds_007ED0F0[6];
struct View3D_007ED0F0 {
    V4 V4 V1 V1 V1 virtual void f2c_007ED0F0(int, int);
    virtual int f30();
    virtual int f34();
    V4 V4 V4 V1 V1 virtual void f70_007ED0F0(Input_007ED0F0*);
    char p4[0xe5 - 4];
    char me5;
    char pad_0xe6[0xf0 - 0xe6];
    Cam_007ED0F0* mf0;
    char pad_0xf4[0x154 - 0xf4];
    Obj_007ED0F0* m154;
    char pad_0x158[4];
    char m15c;
    char pad_0x15d[0x18c - 0x15d];
    void* m18c;
    char pad_0x190[0x30c - 0x190];
    Win* m30c;
    char pad_0x310[0x36c - 0x310];
    int m36c;
    char pad_0x370[8];
    int m378;
    int m37c;
    char pad_0x380[0x404 - 0x380];
    Prog_007ED0F0* m404;
    void UpdateProgress_007ED0F0();
    void Clock24_007ED0F0(int, int);
    void Ambient_007ED0F0();
    void SimClock_007ED0F0();
    void Population_007ED0F0();
    void DayNight_007ED0F0();
    void MayorBar_007ED0F0();
    void Established_007ED0F0();
    void Obliterated_007ED0F0();
    void Init();
};
template <class T> inline void Rel_prm_007ED0F0(T *&p) { if (p) { T *t = p; p = 0; t->Release(); } }
#pragma code_seg(".text$007ED0F0")
void View3D_007ED0F0::Init()
{
    UpdateProgress_007ED0F0();
    ((Win*)((char*)this + 0xc))->f60();
    ((Win*)((char*)this + 0xc))->f110(0x800, 0);
    f2c_007ED0F0(0, 5);
    mf0->SendView();
    m15c = 1;
    City_007ED0F0* city = g_b43cec_007ED0F0;
    if (!m154)
    {
        m154 = g_b43d5c_007ED0F0;
        m154->AddRef();
    }
    mf0->SetCitySize((city->f164()), city->f168());
    Clk_007ED0F0* clk = g_b43dbc_007ED0F0;
    unsigned char* tp = g_b43c94_007ED0F0->f98();
    clk->f74(1);
    clk->f14(*tp);
    Clock24_007ED0F0(clk->f28(), clk->f34());
    Ambient_007ED0F0();
    SetWindowEnabled_007ED0F0(m18c, 0x4992046a, f30());
    SetWindowEnabled_007ED0F0(m18c, 0xe9920494, f34());
    SimClock_007ED0F0();
    Population_007ED0F0();
    DayNight_007ED0F0();
    SL_007ED0F0 sl1_007ED0F0(0, 0x46a006b0, 0x14015549, 1, 0);
    __int64 pct = city->fcc()->f20() + 100;
    m36c = (int)((__int64)(unsigned)sl1_007ED0F0.p4->f28() * pct / 200);
    AR_007ED0F0 a14;
    AR_007ED0F0 a30;
    if (((Win*)((char*)this + 0xc))->Find(0xe9889775, 0x5386d516, &a30.p))
    {
        Win* w2 = (Win*)a30.p->Get();
        if (w2->Find(0xca5a415e, 0xc12cea13, a14.AsPP()))
        {
            m378 = ((Z*)a14.p->Get())->fac();
            m37c = ((Z*)a14.p->Get())->fb0();
        }
    }
    MayorBar_007ED0F0();
    if (city->f58())
    {
        Established_007ED0F0();
    }
    else
    {
        Obliterated_007ED0F0();
    }
    Ent_007ED0F0 t[3] = {
        { 0x09d27eb0, 3, { 0x1010, 0x1020, 0x1030 }, 0, 0xc8, 0 },
        { 0x29d27ec0, 5, { 0x3110, 0x3120, 0x3320, 0x3130, 0x3330 }, 0, 0, 0xc8 },
        { 0x49d27ed0, 3, { 0x4200, 0x4300, 0x4400 }, 0xc8, 0xc8, 0 },
    };
    for (int i = 0; i < 3; i++)
    {
        Btn_007ED0F0* b;
        if (((Win*)((char*)this + 0xc))->Find(t[i].id, 0x89e1574c, &b))
        {
            b->SetColor((((t[i].r | 0xffffff00) << 8 | t[i].g) << 8) | t[i].b);
            b->SetIds(t[i].ids, t[i].n);
            ((BtnF_007ED0F0*)((char*)b + 4))->f158(((Win*)((char*)this + 0xc)));
            b->Release();
        }
    }
    SL_007ED0F0 sl2_007ED0F0(Key(0x856ddbac, 0x46a006b0, 0x14015580), 1, 0);
    SL_007ED0F0 sl3_007ED0F0(Key(0x856ddbac, 0x46a006b0, 0x14015584), 1, 0);
    Rm_007ED0F0* rm = g_b43ca8_007ED0F0;
    for (int n = 0; n < 6; n++)
    {
        Sk_007ED0F0* s;
        s = 0;
        if (m30c->Find(gIds_007ED0F0[n], 0xca5c2f84, &s))
        {
            s->f10(sl2_007ED0F0.p4, sl3_007ED0F0.p4);
            int pv = 0xa5cbf37;
            Key k(0x6534284a, 0x690f693f, ((SkF_007ED0F0*)((char*)s + 4))->ffc());
            Res_007ED0F0* res;
            if (rm->Find(&k, 0xa52160f5, &res, 0, 0))
            {
                Curve_007ED0F0 c;
                if (GetProp_007ED0F0(res->f1c(), 0x6a6564f4, &pv))
                {
                    if (c.SetData(&k, 0x6a6564f6))
                    {
                        s->f14(pv, &c);
                    }
                }
                res->Release();
            }
        }
        if (s)
        {
            s->Release();
        }
    }
    me5 = 0;
    Input_007ED0F0* inp = new Input_007ED0F0;
    if (inp)
    {
        ((Obj_007ED0F0*)inp)->AddRef();
    }
    f70_007ED0F0(inp);
    ((Win*)((char*)this + 0xc))->SetFocus();
    if (!TipShown_007ED0F0() && TipEntries_007ED0F0())
    {
        TipShow_007ED0F0(0);
    }
    UpdateProgress_007ED0F0();
    if (m404)
    {
        m404->Shutdown();
        m404->Release();
        m404 = 0;
    }
    if (inp)
    {
        ((Obj_007ED0F0*)inp)->Release();
    }
}
#pragma code_seg()
// submitted: wave19-d; model claude-opus-5-5
// fixes-bug: all earlier drafts call wrong vtable slots (Win f60/f110, City_007ED0F0 f164/f168, Clk_007ED0F0 f28/f34/f74, View3D_007ED0F0 f70_007ED0F0), copy a30.p into a local before Find so a30 is never released, and release a14 early instead of via the AsPP-style release-before-out-param; also volatile in the best draft
// improves: 007ED0F0
// submitted: noratheexplora
