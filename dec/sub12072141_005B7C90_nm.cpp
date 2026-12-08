// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ParticlesEffect_VT {        // vtable 00aa0e58, 17 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int Start();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int Stop(int, int);   // +0x20
    virtual int IsInDelayedStop();   // +0x24
    virtual int FinalRelease();   // +0x28
    virtual int AddParticle(int);   // +0x2c
    virtual int RemoveParticle(int);   // +0x30
    virtual int GetName();   // +0x34
    virtual int GetContext();   // +0x38
    virtual int CreateParticle();   // +0x3c
    virtual int DestroyParticle(int);   // +0x40
};
struct cSC4EffectComponent_VT {        // interface of cSC4ParticlesEffect, 12 slots (OpenSC4 ABI tables)
    virtual int Start_uint32_mode_(int);   // +0x0
    virtual int Stop_uint32_mode_(int);   // +0x4
    virtual int IsActive__AL_();   // +0x8
    virtual int SetTransform_cS3DTransform_const__local__cS3DTransform_const__parent_(int, int);   // +0xc
    virtual int Update_float_dtSeconds_(int);   // +0x10
    virtual int SetParameter_uint32__float_const___uint32_(int, int, int);   // +0x14
    virtual int SetParameter2_uint32__void_const___uint32_(int, int, int);   // +0x18
    virtual int AddRef();   // +0x1c
    virtual int Release();   // +0x20
    virtual int Update_float_dt__SC4DrawContext__(int, int);   // +0x24
    virtual int SetDescription();   // +0x28
    virtual int slot11();   // +0x2c
};
// ---- end generated types ----
//@@block 005B7C90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F(T,o) (*(T*)((char*)this + (o)))
extern "C" double fabs(double);
#pragma intrinsic(fabs)
extern long DAT_00a80810;
extern float DAT_00b22d70;
extern int DAT_00b0a668;
extern int DAT_00b0a66c;
extern long DAT_00b0a670;
char* FUN_0090cf54(unsigned n);
void FUN_0090cf63(void* p);
struct Std { char* b; char* e; char* c; };
struct Str { V4 V1 virtual int f14(); };
struct RZS {
    void* vt; Std s; unsigned x;
    __forceinline void init() {
        s.b = 0; s.e = 0; s.c = 0;
        char* p = FUN_0090cf54(8);
        s.b = p; s.e = p; s.c = p + 8;
        *p = 0;
        vt = &DAT_00a80810;
        x = 0;
    }
    __forceinline void kill() {
        char* p = s.b;
        vt = &DAT_00a80810;
        if (p) FUN_0090cf63(p);
    }
};
extern Str* (*DAT_00a8087c)(RZS* s, const char* f, ...);
struct Tex { V4 V1 virtual char f14(int h); };
extern Tex* DAT_00b43d1c;
struct Desc { void FUN_005af940(); void FUN_005b1c80(); };
struct Emit { V16 V4 V4 V4 V1 virtual float f74(); };
__forceinline const float& fmaxr(const float& a, const float& b) { return a < b ? b : a; }
__forceinline float fabsf970(float x) { return (float)fabs(x); }
__forceinline bool farf(const float& a, float g) { return !(fabsf970(a - g) < 0.0001f); }
struct Fx {
    V16 virtual void f40(void* p);
    void FUN_005b2260(int m);
    bool FUN_005b74c0(int t);
    void FUN_005b7030(int v);
    void FUN_005b7c90(char* nd);
};
#pragma code_seg(".text$005B7C90")
void Fx::FUN_005b7c90(char* nd)
{
    int a_3;
    char* old = F(char*, 0x24);
    char *c_58;
    char *c_28;
    if (!(nd == old))
    {
        if (nd)
        {
            ((Desc*)nd)->FUN_005af940();
        }
        char* c_244 = nd;
        F(char*, 0x24) = c_244;
        if (old)
        {
            char* c_47 = old;
            ((Desc*)c_47)->FUN_005b1c80();
        }
    }
    F(char, 0x21a) = 0;
    FUN_005b2260(*(unsigned char*)(F(char*, 0x24) + 0xd4));
    FUN_005b74c0(*(int*)(F(char*, 0x24) + 0xd0));
    f40((char*)this + 0x28);
    {
        const float* lp = &fmaxr((1e-06f), *(float*)(F(char*, 0x24) + 0x14));
        F(double, 0x130) = 1.0 / *lp;
        F(int, 0x88) = -1;
    }
    F(float, 0x1cc) = 1.0;
    F(float, 0x1d0) = 1.0f;
    F(float, 0x1e0) = 1.0;
    F(float, 0x1e4) = 1.0;
    F(int, 0x1d4) = DAT_00b0a668;
    F(int, 0x1d8) = DAT_00b0a66c;
    F(int, 0x1dc) = DAT_00b0a670;
    F(int, 0x194) = 0;
    F(int, 0x198) = 0;
    F(int, 0x19c) = 0;
    F(int, 0x1a0) = 0;
    F(int, 0x1a4) = 0;
    F(int, 0x1a8) = 0;
    F(int, 0x1ac) = 0;
    F(int, 0x1b0) = 0;
    F(int, 0x1b4) = 0;
    {
        char* d = *(char* *)((char*)this + 0x24);
        c_58 = d;
        c_28 = c_58;
        F(int, 0x20c) = *(int*)(c_28 + 0x5c);
        F(int, 0x210) = *(int*)(d + 0x60);
        {
            int* r = (int*)(d + 0x50);
            F(int, 0x214) = r[5];
            {
                int* c_191 = *(int* *)&r;
                F(int, 0x200) = c_191[0];
            }
            F(int, 0x204) = r[1];
            F(int, 0x208) = r[2];
        }
    }
    F(int, 0xfc) = 0;
    F(int, 0x100) = 0;
    F(int, 0x104) = 0;
    {
        unsigned fl = **(unsigned* *)((char*)this + 0x24);
        if ((unsigned char)(fl >> 12) & 1)
        {
            if (((!((unsigned char)(fl >> 14) & 1))))
            {
                if (((!((unsigned char)(fl >> 15) & 1))))
                {
                    float h = F(Emit*, 0x1f0)->f74();
                    F(float, 0x204) += h;
                    F(float, 0x210) += h;
                }
            }
            if ((unsigned char)(**(unsigned**)((char*)this + 0x24) >> 13) & 1)
            {
                FUN_005b7030(0);
            }
            else
            {
                F(int, 0x200) = 0;
                F(int, 0x20c) = F(int, 0x1f4);
                F(int, 0x208) = 0;
                F(int, 0x214) = F(int, 0x1f8);
            }
        }
    }
    {
        char* d = F(char*, 0x24);
        float g;
        g = DAT_00b22d70;
        {
            const float a_144 = *(float*)(d + 0x18c);
            {
                bool r = farf(a_144, g) || farf(*(float*)(d + 0x190), g) || farf(*(float*)(d + 0x194), g);
                F(bool, 0x15c) = r;
                if (r)
                {
                    nd = (char*)(d);
                    F(int, 0x160) = *(int*)(nd + 0x18c);
                    F(int, 0x164) = *(int*)(d + 0x190);
                    F(int, 0x168) = *(int*)(d + 0x194);
                }
            }
        }
    }
    Tex* c_128 = DAT_00b43d1c;
    {
        Tex* tex = c_128;
        RZS s;
        if ((unsigned char)(**(unsigned* *)((char*)this + 0x24) >> 8) & 1)
        {
            s.init();
            int a_89 = *(int*)(F(char*, 0x24) + 0x160);
            F(char, 0x218) = tex->f14(DAT_00a8087c(&s, "%s_terrain", a_89)->f14());
            s.kill();
            s.init();
            {
                a_3 = *(int*)(F(char*, 0x24) + 0x160);
                F(char, 0x219) = tex->f14(DAT_00a8087c(&s, "%s_water", a_3)->f14());
            }
            s.kill();
        }
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 005B7C90
// cleaner: volatile removed (automatic)
