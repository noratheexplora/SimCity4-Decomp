//@@block 0075E270
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct ILavaObj { V1 virtual void AddRef(); V4 virtual float GetF(); char pad[0x68]; int f6c; };
struct IRefL { V1 virtual void AddRef(); };
struct IGetL { virtual bool Get(unsigned, void *); };
struct IFindL { V4 V1 V1 V1 virtual IGetL *Find(unsigned); };
struct ITerrL { V64 V4 V4 virtual IFindL *f72(); V4 V4 V1 V1 V1 virtual ILavaObj *f84(); virtual IRefL *f85(); V4 V1 V1 V1 virtual int f93(); virtual int f94(); };
struct IMsgL { V4 V1 virtual bool Add(void *, unsigned); };
extern char g_b4d4e8;
extern int g_b4d4ec;
extern ITerrL *g_b43cec;
extern IMsgL *g_b43ccc;
struct LavaCell { unsigned char a, b, c, d; char pad[0x14]; };
struct cSTEVolcanoLava {
    char p0[0xc]; char sub[4]; bool inited; char p11[3];
    ILavaObj *f14; IRefL *f18; float f1c;
    int f20, f24, f28, f2c, f30, f34, f38, f3c;
    char p40[0x4c]; int f8c; char p90[0x2c];
    LavaCell cells[4]; char p11c[0x20]; void *f13c;
    bool Init();
    void InitSurfacePoints();
    static void StaticInit();
    static void __cdecl InitTriangleIndices(int);
};
#pragma code_seg(".text$0075E270")
bool cSTEVolcanoLava::Init()
{
    if (!g_b4d4e8)
        StaticInit();
    if (!inited)
    {
        inited = true;
        ITerrL *t = g_b43cec;
        f20 = t->f93();
        f24 = t->f94();
        f38 = f20 + 1;
        f3c = f24 + 1;
        f28 = f20 / 4;
        f2c = f24 / 4;
        f30 = f28 - 1;
        f34 = f2c - 1;
        if (f20 != g_b4d4ec)
            InitTriangleIndices(f20);
        f14 = t->f84();
        if (f14)
        {
            f14->AddRef();
            f8c = f14->f6c;
            f1c = f14->GetF();
        }
        InitSurfacePoints();
        f18 = t->f85();
        if (f18)
            f18->AddRef();
        if (!f13c)
            g_b43cec->f72()->Find(0x621cda33)->Get(0x49b43f57, &f13c);
        IMsgL *m = g_b43ccc;
        if (m)
        {
            m->Add(sub, 0x26d31ec2);
            m->Add(sub, 0x69e65264);
        }
        for (int i = 0; i < 4; i++)
        {
            cells[i].d = 0xff;
            cells[i].c = 0xff;
            cells[i].a = 0;
            cells[i].b = 0;
        }
    }
    return true;
}
#pragma code_seg()





