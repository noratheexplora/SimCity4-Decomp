//@@block 00760330
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F(T,o) (*(T*)((char*)this+(o)))
struct Terrain { V1 virtual void AddRef(); V4 V1 virtual int v1C(); virtual int v20(); V16 V4 virtual float v74(); };
struct Sim { V64 V16 V4 virtual Terrain* v150(); V4 virtual float v164(); virtual float v168(); };
struct Reg { V64 V4 V1 virtual void v114(void*, int); };
struct Msg { V4 V1 virtual void v14(void*, unsigned); };
struct Clock { int a, b, c, d; };
extern char DAT_00b4d524;
extern Reg* DAT_00b43c94;
extern Sim* DAT_00b43cec;
extern Clock* DAT_00b43dd8;
extern Msg* DAT_00b43ccc;
void FUN_0075fb20();
void FUN_00760060();
Msg* FUN_00602600();
struct cSTEWaterRipple { char Init(); };
#pragma code_seg(".text$00760330")
char cSTEWaterRipple::Init()
{
    if (F(char,0x10) != 0)
    {
        return 0;
    }
    if (DAT_00b4d524 == 0)
    {
        DAT_00b4d524 = 1;
        DAT_00b43c94->v114(FUN_0075fb20, 0);
        FUN_00760060();
    }
    F(char,0x10) = 1;
    Sim* sim = DAT_00b43cec;
    F(float,0x1c) = sim->v164();
    float h = sim->v168();
    F(float,0x20) = h;
    F(float,0xa4) = 0.2f;
    F(float,0xa8) = 0.2f;
    F(float,0xac) = F(float,0x1c) - 0.2f;
    F(float,0xb0) = h - 0.2f;
    Terrain* t = sim->v150();
    F(Terrain*,0x14) = t;
    t->AddRef();
    F(int,0x24) = F(Terrain*,0x14)->v1C();
    int z = F(Terrain*,0x14)->v20();
    int y = F(int,0x24);
    F(int,0x28) = z;
    F(int,0x2c) = y + 1;
    F(int,0x30) = z + 1;
    F(unsigned char,0x56) = 0xff;
    F(unsigned char,0x6e) = 0xff;
    F(unsigned char,0x55) = 0xff;
    F(unsigned char,0x6d) = 0xff;
    F(unsigned char,0x54) = 0xff;
    F(unsigned char,0x6c) = 0xff;
    float m = F(Terrain*,0x14)->v74();
    F(float,0x4c) = m;
    F(float,0x5c) = 1.0f;
    F(float,0x74) = 0.0f;
    F(float,0x64) = m + 2.0f;
    if (DAT_00b43dd8 != 0)
    {
        F(int,0x40) = DAT_00b43dd8->d;
    }
    Msg* a = FUN_00602600();
    if (a != 0)
    {
        a->v14((char*)this + 0xc, 0xc0);
    }
    Msg* b = DAT_00b43ccc;
    if (b != 0)
    {
        b->v14((char*)this + 0xc, 0x278e6003);
        b->v14((char*)this + 0xc, 0x89171496);
    }
    return 1;
}
#pragma code_seg()
