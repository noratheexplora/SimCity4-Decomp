// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AutomataGenerator_VT {        // vtable 00a95f00, 42 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetControllerType();   // +0x14
    virtual int GetLua();   // +0x18
    virtual int GetTemplateName();   // +0x1c
    virtual int GetUserContext();   // +0x20
    virtual int GetRadius();   // +0x24
    virtual int IsActive();   // +0x28
    virtual int GetPosition(int);   // +0x2c
    virtual int CheckFlag(int);   // +0x30
    virtual int SetFlag(int, int);   // +0x34
    virtual int SetOccupant(int);   // +0x38
    virtual int SetTemplate(int);   // +0x3c
    virtual int SetAutomataGroups(int);   // +0x40
    virtual int SetKey(int);   // +0x44
    virtual int Activate(int);   // +0x48
    virtual int SetLifetime(int);   // +0x4c
    virtual int GetOccupantBoundingBox(int, int);   // +0x50
    virtual int GetBoundingBox(int, int);   // +0x54
    virtual int GetLotFacingPoint(int);   // +0x58
    virtual int IsPointWithinRadius(int, int);   // +0x5c
    virtual int CheckTimeOfDay(int, int);   // +0x60
    virtual int CheckEffectTriggers();   // +0x64
    virtual int NotifySourceDataChanged();   // +0x68
    virtual int HandleViewChanged();   // +0x6c
    virtual int HandleStateTick(int, int, int);   // +0x70
    virtual int HandleEnterState(int, int);   // +0x74
    virtual int HandleExitState(int, int);   // +0x78
    virtual int HandleRemoveAutomaton(int);   // +0x7c
    virtual int GetBehaviorTemplate(int, int);   // +0x80
    virtual int IsFull();   // +0x84
    virtual int GetAreaToDrawTo();   // +0x88
    virtual int IsExpired();   // +0x8c
    virtual int operator_new();   // +0x90
    virtual int IsTickable();   // +0x94
    virtual int DoAnimationTick(int, int, int);   // +0x98
    virtual int Write();   // +0x9c
    virtual int slot40(int);   // +0xa0
    virtual int TriggerGenerator(int, int);   // +0xa4
};
// ---- end generated types ----
//@@block 00518DC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct BCell { V4 V4 V1 virtual char Test(int); };
struct BMap { V4 V4 V4 V1 V1 virtual BCell **At(int x, int y); };
struct BY { V16 V4 V1 V1 V1 virtual int Kind(); };
struct BX { V4 V4 V4 V1 V1 virtual BY *Find(int); };
struct BG { V16 V16 V1 virtual BX *Get33(); V4 V1 V1 virtual BMap *GetMap(); };
extern BG *DAT_00b43cec;
struct BV3 { float x, y, z; };
struct BPt { int x, y; };
struct BVecPt { BPt *b, *e, *c; void Ins(BPt *w, const BPt *v, void *t, int a, int n); };
struct BO10 { char p0[0x20]; float f20; char p1[0xa8 - 0x24]; float fa8; };
__forceinline int BFloor(float f)
{
    float t = f - 0.5f + 12582912.0f;
    int i = *(int *)&t - 0x4B400000;
    int j = i + 1;
    if (f == (float)j) i = j;
    return i;
}
struct BObj {
    V4 V4 V4 virtual char Has(int); V4 V1 V1 V1 virtual void GetBounds(BV3 *mn, BV3 *mx);
    int m4;
    int m8;
    int m0c;
    BO10 *m10;
    void FUN_00518dc0(BVecPt *out, int a2);
};
#pragma code_seg(".text$00518DC0")
void BObj::FUN_00518dc0(BVecPt *out, int a2)
{
    BMap *map = DAT_00b43cec->GetMap();
    BO10 *o = m10;
    BPt p;
    BV3 mn, mx;
    BV3 * a_13 = &mx;
    GetBounds(&mn, a_13);
    float bx = mx.x;
    float ax = mn.x;
    float bz = mx.z;
    float az = mn.z;
    int i0 = BFloor((mn.x - o->fa8) * 0.0625f);
    int i1 = BFloor((mn.z - o->fa8) * 0.0625f);
    int i2 = BFloor((mx.x + o->fa8) * 0.0625f);
    int i3 = BFloor((mx.z + o->fa8) * 0.0625f);
    float t;
    if (o->f20 != o->fa8)
    {
        t = o->f20;
    }
    else
    {
        t = 0.0f;
    }
    int j0 = BFloor((mn.x - t) * 0.0625f);
    int j1 = BFloor((mn.z - t) * 0.0625f);
    int j2 = BFloor((t + mx.x) * 0.0625f);
    int j3 = BFloor((t + mx.z) * 0.0625f);
    if (Has(0x10) && m0c)
    {
        BX *x = DAT_00b43cec->Get33();
        if (x && m0c)
        {
            BY *y = x->Find(m0c);
            if (y)
            {
                switch (y->Kind())
                {
                    case 0:
                    i3 = j3 = BFloor((az - t) * 0.0625f);
                    break;
                    case 1:
                    i0 = j0 = BFloor((t + bx) * 0.0625f);
                    break;
                    case 2:
                    i1 = j1 = BFloor((t + bz) * 0.0625f);
                    break;
                    case 3:
                    i2 = j2 = BFloor((ax - t) * 0.0625f);
                    break;
                }
            }
        }
    }
    int yy = i1;
    while (yy <= i3)
    {
        for (int xx = i0; xx <= i2; xx++)
        {
            BCell **c = map->At(xx, yy);
            if (c && (*c)->Test(a2))
            {
                if (xx <= j0 || xx >= j2 || yy <= j1 || yy >= j3)
                {
                    p.x = xx;
                    p.y = yy;
                    BPt *e = out->e;
                    if (e != out->c)
                    {
                        if (e)
                        {
                            *e = p;
                        }
                        out->e++;
                    }
                    else
                    {
                        out->Ins(e, &p, &a2, 1, 1);
                    }
                }
            }
        }
        yy++;
    }
}
#pragma code_seg()




// submitted: pilot2-d; model claude-opus-5-5
// improves: 00518DC0
// cleaner: BFloor helper no longer static (AGENTS.md: static helpers are emitted as extra code)
