// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PlumbingSimulator_00ab21fc_VT {        // vtable 00ab21fc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PlumbingSimulator_00ab2228_VT {        // vtable 00ab2228, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSupplyValue();   // +0x14
    virtual int GetSupplyValueMapPtr(int);   // +0x18
    virtual int GetLua();   // +0x1c
    virtual int AreWateredBuildingsInCell(int, int);   // +0x20
    virtual int IsBuildingWatered(int);   // +0x24
    virtual int GetWaterProduction(int);   // +0x28
    virtual int IsCellWatered(int, int);   // +0x2c
    virtual int GetNumWaterSources();   // +0x30
    virtual int GetPollutionSimulator();   // +0x34
    virtual int GetRewardGuid();   // +0x38
    virtual int GetLightingManager();   // +0x3c
    virtual int GetDemolitionUtility();   // +0x40
    virtual int GetWaterExported();   // +0x44
    virtual int GetNumPipes();   // +0x48
    virtual int GetNumDistressedPipes();   // +0x4c
    virtual int GetFloraSimulator();   // +0x50
    virtual int GetNumWateredBuildings();   // +0x54
    virtual int GetNumUnwateredBuildings();   // +0x58
    virtual int GetPropManager();   // +0x5c
    virtual int GetWaterProducerInfo(int, int, int, int, int, int);   // +0x60
    virtual int GetWaterProducerConditionPercent(int, int);   // +0x64
    virtual int GetOccupantMonthlyUpkeepCost(int, int);   // +0x68
    virtual int FindWaterBuildings(int, int, int, int);   // +0x6c
    virtual int GetWaterProducers(int);   // +0x70
    virtual int slot29(int);   // +0x74
};
struct cIGZMessageTarget2_Plumbing__VT {        // interface of cSC4PlumbingSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Plumbing__VT {        // interface of cSC4PlumbingSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4PlumbingSimulator_VT {        // interface of cSC4PlumbingSimulator, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSupplyValue();   // +0x14
    virtual int GetSupplyValueMapPtr(int);   // +0x18
    virtual int GetLua();   // +0x1c
    virtual int AreWateredBuildingsInCell(int, int);   // +0x20
    virtual int IsBuildingWatered(int);   // +0x24
    virtual int GetWaterProduction(int);   // +0x28
    virtual int IsCellWatered(int, int);   // +0x2c
    virtual int GetNumWaterSources();   // +0x30
    virtual int GetPollutionSimulator();   // +0x34
    virtual int GetRewardGuid();   // +0x38
    virtual int GetLightingManager();   // +0x3c
    virtual int GetDemolitionUtility();   // +0x40
    virtual int GetWaterExported();   // +0x44
    virtual int GetNumPipes();   // +0x48
    virtual int GetNumDistressedPipes();   // +0x4c
    virtual int GetFloraSimulator();   // +0x50
    virtual int GetNumWateredBuildings();   // +0x54
    virtual int GetNumUnwateredBuildings();   // +0x58
    virtual int GetPropManager();   // +0x5c
    virtual int GetWaterProducerInfo(int, int, int, int, int, int);   // +0x60
    virtual int GetWaterProducerConditionPercent(int, int);   // +0x64
    virtual int GetOccupantMonthlyUpkeepCost(int, int);   // +0x68
    virtual int FindWaterBuildings(int, int, int, int);   // +0x6c
    virtual int GetWaterProducers(int);   // +0x70
};
// ---- end generated types ----
//@@block 006DC050
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct P2 { V64 virtual char s64(); };
struct Prop { V4 V1 virtual P2* s5(); };
struct PH { V4 V4 V1 virtual Prop* s9(uint); };
struct Occup { V64 V1 virtual char s65(); virtual char s66(); };
struct cISC4LotManager;
struct Build { V4 V1 V1 virtual PH* s6(); };
struct cISC4LotManager { V4 V4 V4 V1 V1 virtual Occup* s14(Build*); };
struct Grid { V4 V4 virtual void s8(int, int, uint*); };
struct Clock { V4 V4 V1 V1 virtual float* s10(); };
extern cISC4LotManager* DAT_00b43d08;
extern float DAT_00b49b44;
void FUN_0090cf63(void*);
struct Curve {
    float* b; int p[3];
    Curve* FUN_007d0410();
    char FUN_005f4620(Prop*);
    float FUN_005f4250(float);
    ~Curve() { if (b) FUN_0090cf63(b); }
};
char FUN_005fd4f0(PH*, uint, int*);
void FUN_0090cf63(void*);
struct LNode { LNode* next; int p; int x; int z; char p1[0x14]; int cap; int out; float factor; char bad; char p2[3]; Build* b; };
struct Sim {
    char p0[0x24]; Grid* grid; char p1[0xa0 - 0x28]; uint total; Clock* clock; int p2; int r0; int r1; uint pct; uint lim; LNode* list;
    char p3[0x198 - 0xc0]; int badCount; int p4; Curve curve;
    int FUN_006db2b0(int, int, int, int);
    void FUN_006dc050();
};
#pragma code_seg(".text$006DC050")
void Sim::FUN_006dc050()
{
    uint n = 0;
    total = 0;
    float percent = curve.FUN_005f4250(*clock->s10() * 100.0f);
    float scale = percent * 0.01f;
    cISC4LotManager* mgr = DAT_00b43d08;
    badCount = 0;
    LNode* node = list->next;
    if (node != list)
    {
        do
        {
            int cap = node->cap;
            int out = cap;
            PH* ph = node->b->s6();
            float factor = scale;
            uint v = 0;
            grid->s8(node->x, node->z, &v);
            total += v;
            n++;
            Occup* oc = mgr->s14(node->b);
            if (oc && oc->s65() && oc->s66() == 0)
            {
                node->out = 0;
                node->factor = DAT_00b49b44;
            }
            else
            {
                Prop* pr = ph->s9(0x48f23a7e);
                char kind;
                if (pr)
                    kind = pr->s5()->s64();
                else
                    kind = 0;
                int r;
                switch ((unsigned char)kind)
                {
                case 1:
                    r = FUN_006db2b0(node->x, node->z, 1, r1);
                    if (r == -1)
                        out = 0;
                    break;
                case 0:
                    r = FUN_006db2b0(node->x, node->z, 0, r0);
                    if (r == -1)
                        out = 0;
                    else if (r > 1)
                        out = (uint)(pct * cap) / 100;
                    break;
                case 2:
                    break;
                case 3:
                    break;
                }
                node->bad = 0;
                if (v > lim && cap > 0)
                {
                    badCount++;
                    node->bad = 1;
                    factor = DAT_00b49b44;
                }
                Prop* cp = ph->s9(0x8a1e07ee);
                if (cp)
                {
                    Curve c;
                    c.FUN_007d0410();
                    c.FUN_005f4620(cp);
                    int val = 0;
                    FUN_005fd4f0(ph, 0xc910b4cf, &val);
                    float k = c.FUN_005f4250(*(float*)&val);
                    factor *= k;
                }
                node->out = (int)((float)out * factor);
                node->factor = factor;
            }
            node = node->next;
        }
        while (node != list);
        if (n > 0)
            total /= n;
    }
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.6
