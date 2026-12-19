#include <vector>
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AutomataGenerator_VT_00518DC0 {        // vtable 00a95f00, 42 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetControllerType_00518DC0();   // +0x14
    virtual int GetLua_00518DC0();   // +0x18
    virtual int GetTemplateName_00518DC0();   // +0x1c
    virtual int GetUserContext_00518DC0();   // +0x20
    virtual int GetRadius_00518DC0();   // +0x24
    virtual int IsActive_00518DC0();   // +0x28
    virtual int GetPosition_00518DC0(int);   // +0x2c
    virtual int CheckFlag_00518DC0(int);   // +0x30
    virtual int SetFlag(int, int);   // +0x34
    virtual int SetOccupant_00518DC0(int);   // +0x38
    virtual int SetTemplate_00518DC0(int);   // +0x3c
    virtual int SetAutomataGroups_00518DC0(int);   // +0x40
    virtual int SetKey_00518DC0(int);   // +0x44
    virtual int Activate_00518DC0(int);   // +0x48
    virtual int SetLifetime_00518DC0(int);   // +0x4c
    virtual int GetOccupantBoundingBox_00518DC0(int, int);   // +0x50
    virtual int GetBoundingBox_00518DC0(int, int);   // +0x54
    virtual int GetLotFacingPoint_00518DC0(int);   // +0x58
    virtual int IsPointWithinRadius_00518DC0(int, int);   // +0x5c
    virtual int CheckTimeOfDay_00518DC0(int, int);   // +0x60
    virtual int CheckEffectTriggers_00518DC0();   // +0x64
    virtual int NotifySourceDataChanged_00518DC0();   // +0x68
    virtual int HandleViewChanged_00518DC0();   // +0x6c
    virtual int HandleStateTick_00518DC0(int, int, int);   // +0x70
    virtual int HandleEnterState_00518DC0(int, int);   // +0x74
    virtual int HandleExitState_00518DC0(int, int);   // +0x78
    virtual int HandleRemoveAutomaton_00518DC0(int);   // +0x7c
    virtual int GetBehaviorTemplate_00518DC0(int, int);   // +0x80
    virtual int IsFull_00518DC0();   // +0x84
    virtual int GetAreaToDrawTo_00518DC0();   // +0x88
    virtual int IsExpired_00518DC0();   // +0x8c
    virtual int operator_new_00518DC0();   // +0x90
    virtual int IsTickable_00518DC0();   // +0x94
    virtual int DoAnimationTick_00518DC0(int, int, int);   // +0x98
    virtual int Write();   // +0x9c
    virtual int slot40_00518DC0(int);   // +0xa0
    virtual int TriggerGenerator_00518DC0(int, int);   // +0xa4
};
// ---- end generated types ----
//@@block 00518DC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct BCell_00518DC0 { V4 V4 V1 virtual char Test(int); };
struct BMap_00518DC0 { V4 V4 V4 V1 V1 virtual BCell_00518DC0 **At(int x, int y); };
struct BY_00518DC0 { V16 V4 V1 V1 V1 virtual int Kind(); };
struct BX_00518DC0 { V4 V4 V4 V1 V1 virtual BY_00518DC0 *Find(int); };
struct BG_00518DC0 { V16 V16 V1 virtual BX_00518DC0 *Get33(); V4 V1 V1 virtual BMap_00518DC0 *GetMap(); };
extern BG_00518DC0 *DAT_00b43cec_00518DC0;
struct BV3_00518DC0 { float x, y, z; };
struct Q267_007C61A0_00518DC0 { int x, y; Q267_007C61A0_00518DC0() {} Q267_007C61A0_00518DC0(const Q267_007C61A0_00518DC0 &o) : x(o.x), y(o.y) {} };
typedef Q267_007C61A0_00518DC0 BPt_00518DC0;
typedef std::vector<Q267_007C61A0_00518DC0> BVecPt_00518DC0;
struct BO10_00518DC0 { char p0[0x20]; float f20; char p1[0xa8 - 0x24]; float fa8; };
__forceinline int BFloor_00518DC0(float f)
{
    float t = f - 0.5f + 12582912.0f;
    int i = *(int *)&t - 0x4B400000;
    int j = i + 1;
    if (f == (float)j) i = j;
    return i;
}
struct BObj_00518DC0 {
    V4 V4 V4 virtual char Has_00518DC0(int); V4 V1 V1 V1 virtual void GetBounds_00518DC0(BV3_00518DC0 *mn, BV3_00518DC0 *mx);
    int m4;
    int m8;
    int m0c;
    BO10_00518DC0 *m10;
    void FUN_00518dc0(BVecPt_00518DC0 *out, int a2);
};
struct BF2_00518DC0 { float x, z; };
struct BRect_00518DC0 { int x0, y0, x1, y1; };
#pragma code_seg(".text$00518DC0")
void BObj_00518DC0::FUN_00518dc0(BVecPt_00518DC0 *out, int a2)
{
    BMap_00518DC0 *map = DAT_00b43cec_00518DC0->GetMap();
    BO10_00518DC0 *o = m10;
    BPt_00518DC0 p;
    BV3_00518DC0 mn, mx;
    BV3_00518DC0 * a_13 = &mx;
    GetBounds_00518DC0(&mn, a_13);
    BF2_00518DC0 lo; lo.x = mn.x; lo.z = mn.z;
    BF2_00518DC0 hi; hi.x = mx.x; hi.z = mx.z;
    BRect_00518DC0 ir;
    ir.x0 = BFloor_00518DC0((mn.x - o->fa8) * 0.0625f);
    ir.y0 = BFloor_00518DC0((mn.z - o->fa8) * 0.0625f);
    ir.x1 = BFloor_00518DC0((mx.x + o->fa8) * 0.0625f);
    ir.y1 = BFloor_00518DC0((mx.z + o->fa8) * 0.0625f);
    float t;
    if (o->f20 != o->fa8)
    {
        t = o->f20;
    }
    else
    {
        t = 0.0f;
    }
    BRect_00518DC0 jr;
    jr.x0 = BFloor_00518DC0((mn.x - t) * 0.0625f);
    jr.y0 = BFloor_00518DC0((mn.z - t) * 0.0625f);
    jr.x1 = BFloor_00518DC0((t + mx.x) * 0.0625f);
    jr.y1 = BFloor_00518DC0((t + mx.z) * 0.0625f);
    if (Has_00518DC0(0x10) && m0c)
    {
        BX_00518DC0 *x = DAT_00b43cec_00518DC0->Get33();
        if (x && m0c)
        {
            BY_00518DC0 *y = x->Find(m0c);
            if (y)
            {
                switch (y->Kind())
                {
                    case 0:
                    ir.y1 = jr.y1 = BFloor_00518DC0((lo.z - t) * 0.0625f);
                    break;
                    case 1:
                    ir.x0 = jr.x0 = BFloor_00518DC0((t + hi.x) * 0.0625f);
                    break;
                    case 2:
                    ir.y0 = jr.y0 = BFloor_00518DC0((t + hi.z) * 0.0625f);
                    break;
                    case 3:
                    ir.x1 = jr.x1 = BFloor_00518DC0((lo.x - t) * 0.0625f);
                    break;
                }
            }
        }
    }
    int yy = ir.y0;
    while (yy <= ir.y1)
    {
        for (int xx = ir.x0; xx <= ir.x1; xx++)
        {
            BCell_00518DC0 **c = map->At(xx, yy);
            if (c && (*c)->Test(a2))
            {
                if (xx <= jr.x0 || xx >= jr.x1 || yy <= jr.y0 || yy >= jr.y1)
                {
                    p.x = xx;
                    p.y = yy;
                    out->push_back(p);
                }
            }
        }
        yy++;
    }
}
#pragma code_seg()






// submitted: ploppable-llama; model claude-opus-5-5
