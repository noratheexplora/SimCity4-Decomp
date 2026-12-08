//@@block 004677F0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
struct Rect { int a, b, c, d; };
struct Obj { V1 V1 virtual void rel(); };
struct Mgr { V4 V4 V4 virtual int at(int, int); };
struct Occ { V4 V4 V4 V1 V1 virtual void fill(Rect *, int, int, int, int, int, int, int, int, int); virtual int kind(int, int); };
struct Lots { V4 V4 V4 V4 V4 virtual void add(int, int, int, int, int, Obj **, int, int, int); V1 V1 V1 virtual void reset(void *); };
struct CellMap { void *vt; int d; void FUN_004422a0(int, int, char *); void FUN_00441a60(); };
extern Occ *DAT_00b43d14;
extern Lots *DAT_00b43d08;
extern char PTR_FUN_00a86364;
struct Lot {
    V4 V4 V4 V1 V1 virtual void rect(Rect *); V4 V4 virtual int group();
    void F(char force, uint flags, int type);
};
#pragma code_seg(".text$004677F0")
void Lot::F(char force, uint flags, int type)
{
    Lots *c_40;
    Occ *occ = DAT_00b43d14;
    if (!force && !((1 << type) & 0x9800))
    {
        uint c_110 = flags;
        if (c_110 & 0x800 || type < 7)
        {
            return;
        }
        if (type > 9)
        {
            return;
        }
        Rect r;
        Rect c_28 = r;
        Rect * a_54 = &r;
        rect(a_54);
        {
            int g = group();
            Lots *lots = DAT_00b43d08;
            c_40 = lots;
            c_40->reset(this);
            for (int x = r.a; x <= r.c; x++)
            {
                for (int z = r.b; z <= r.d; z++)
                {
                    if (occ->kind(x, z) == type)
                    {
                        Obj *o;
                        Obj ** a_143 = &o;
                        lots->add(x, z, 1, 1, g, a_143, 0, 0, 0);
                        Obj * c_162 = o;
                        if (c_162)
                        {
                            c_162->rel();
                        }
                    }
                }
            }
        }
        return;
    }
    Rect r;
    rect(&r);
    Rect r2;
    r2.a = r.a;
    r2.b = r.b;
    r2.c = r.c;
    r2.d = r.d;
    char fill = 1;
    CellMap m;
    flags = (uint)(r.d - r.b + 1);
    char * a_96 = &fill;
    m.FUN_004422a0(r.c - r.a + 1, flags, a_96);
    Rect c_163 = r2;
    Rect c_53 = c_163;
    Rect c_15 = c_53;
    occ->fill(&r2, 0, 1, 1, 0, 1, 1, 0, 0, 0);
    m.FUN_00441a60();
    m.vt = &PTR_FUN_00a86364;
}
#pragma code_seg()
