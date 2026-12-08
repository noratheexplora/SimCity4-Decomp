// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4BuildingDevelopmentSimulator_VT {        // vtable 00ab0ac0, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cIGZMessageTarget_BuildingDevelopment__VT {        // interface of cSC4BuildingDevelopmentSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZMessageTarget2_BuildingDevelopment__VT {        // interface of cSC4BuildingDevelopmentSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_BuildingDevelopment__VT {        // interface of cSC4BuildingDevelopmentSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4BuildingDevelopmentSimulator_VT {        // interface of cSC4BuildingDevelopmentSimulator, 59 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int LocationIsOKForNewBuilding(int, int, int);   // +0x14
    virtual int slot6(int, int, int, int);   // +0x18
    virtual int AddNewBuildingOccupant_type__pos___orientation_(int, int, int);   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int GetCostOfOccupantDemolition(int, int);   // +0x24
    virtual int GetCostOfOccupantDemolition_10(int, int);   // +0x28
    virtual int slot11(int);   // +0x2c
    virtual int slot12(int, int);   // +0x30
    virtual int slot13(int);   // +0x34
    virtual int slot14(int, int);   // +0x38
    virtual int slot15(int);   // +0x3c
    virtual int slot16(int);   // +0x40
    virtual int GetBuildingTypesByFilter(int, int);   // +0x44
    virtual int slot18(int, int);   // +0x48
    virtual int slot19(int, int);   // +0x4c
    virtual int slot20(int, int);   // +0x50
    virtual int slot21(int);   // +0x54
    virtual int slot22(int, int);   // +0x58
    virtual int AddNewFoundationOccupant(int, int, int, int, int, int, int);   // +0x5c
    virtual int InsertFoundationOccupant_cISC4FoundationOccupant__(int);   // +0x60
    virtual int slot25(int, int);   // +0x64
    virtual int LoadFoundationProperties(int, int);   // +0x68
    virtual int slot27(int);   // +0x6c
    virtual int slot28(int, int);   // +0x70
    virtual int LoadLotRetainingWallProperties(int, int);   // +0x74
    virtual int GetDeveloperType(int, int);   // +0x78
    virtual int slot31(int);   // +0x7c
    virtual int GetDeveloper_DeveloperType_(int);   // +0x80
    virtual int GetDeveloper_PurposeType_WealthType_(int, int);   // +0x84
    virtual int GetCurrentLocation();   // +0x88
    virtual int GetLandmarkMap();   // +0x8c
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x90
    virtual int slot37(int);   // +0x94
    virtual int slot38(int);   // +0x98
    virtual int slot39(int);   // +0x9c
    virtual int slot40(int);   // +0xa0
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0xa4
    virtual int slot42(int, int);   // +0xa8
    virtual int slot43(int);   // +0xac
    virtual int GetAdvisors();   // +0xb0
    virtual int GetMaxCapacity(int, int, int);   // +0xb4
    virtual int IsSuitableForConstruction(int, int);   // +0xb8
    virtual int PlopBuilding(int);   // +0xbc
    virtual int GetFreeConstructionResources();   // +0xc0
    virtual int GetTotalConstructionResources();   // +0xc4
    virtual int ClaimConstructionResources(int);   // +0xc8
    virtual int ReleaseConstructionResources(int);   // +0xcc
    virtual int GetDayOfLastSuccessfulBuild(int);   // +0xd0
    virtual int GetStagePopulationMultiplier();   // +0xd4
    virtual int IsPageFlippingEnabled();   // +0xd8
    virtual int slot55();   // +0xdc
    virtual int slot56();   // +0xe0
    virtual int slot57();   // +0xe4
    virtual int slot58();   // +0xe8
};
// ---- end generated types ----
//@@block 00699270
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* FUN_0090cf54(unsigned n);
void FUN_0090cf63(void* p);
struct Clock { V16 V4 V4 V1 V1 virtual uint Now(); };
struct Sim { V4 V1 V1 V1 virtual Clock* GetClock(); };
extern Sim* DAT_00b43d5c;
struct Val { V4 V4 V4 virtual float Get(); };
struct Occ { V4 V1 V1 virtual long Id(); V4 V4 V1 V1 V1   virtual Val* Prop(); };
struct INode { INode* next; INode* prev; int v; };
struct List5650 { INode* head; void FUN_005650a0(); };
struct Key10 { Occ* o; int c; int d; char e; };
struct QNode { QNode* next; QNode* prev; uint t; int c; int d; Occ* o; char e; };
struct Router { V4 V1 virtual int Route(Key10* k, List5650* l, char* f); };
struct Map98 { int* FUN_00698970(Key10* k); };
struct Map97 { int* FUN_00429760(long* k); };
struct Traffic {
    char p0[0x68];
    Router* m68;
    char p6c[0x7c - 0x6c];
    QNode* m7c;
    char p80[0x9c - 0x80];
    Map98 m9c;
    char pa0[0xb0 - 0x9d];
    Map97 mb0;
    void Update();
};
#pragma code_seg(".text$00699270")
void Traffic::Update()
{
    uint now = DAT_00b43d5c->GetClock()->Now();
    QNode* n = m7c->next;
    if (n != m7c)
    {
        Key10 key;
        List5650 lst;
        char f;
        long id;
        do
        {
            if (now >= n->t)
            {
                if ((int)n->o->Prop()->Get() <= 5)
                {
                    QNode* nx = n->next;
                    QNode* pv = n->prev;
                    pv->next = nx;
                    nx->prev = pv;
                    FUN_0090cf63(n);
                    n = nx;
                }
                else
                {
                    key.o = n->o;
                    key.c = n->c;
                    key.d = n->d;
                    key.e = n->e;
                    lst.head = 0;
                    INode* h = (INode*)FUN_0090cf54(0xc);
                    h->next = h;
                    h->prev = h;
                    lst.head = h;
                    f = 0;
                    if (m68->Route(&key, &lst, &f) > 0)
                    {
                        goto found;
                    }
                    {
                        int back = lst.head->prev->v;
                        if (back == 0x14)
                        {
                            goto done;
                        }
                        switch (back)
                        {
                            case 10:
                            case 11:
                            case 12:
                            case 14:
                            case 15:
                            case 16:
                            case 17:
                            case 18:
                            case 22:
                            if (!f)
                            {
                                *m9c.FUN_00698970(&key) = now;
                            }
                            break;
                        }
                    }
                    {
                        QNode* nx = n->next;
                        QNode* pv = n->prev;
                        pv->next = nx;
                        nx->prev = pv;
                        FUN_0090cf63(n);
                        n = nx;
                        INode* hd = lst.head;
                        INode* p = hd->next;
                        while (p != lst.head)
                        {
                            INode* t = p;
                            p = p->next;
                            FUN_0090cf63(t);
                        }
                        lst.head->next = lst.head;
                        lst.head->prev = lst.head;
                        FUN_0090cf63(lst.head);
                    }
                }
            }
            else
            {
                n = n->next;
            }
        }
        while (n != m7c);
        return;
        found:
        id = n->o->Id();
        *mb0.FUN_00429760(&id) = now;
        {
            QNode* nx = n->next;
            QNode* pv = n->prev;
            pv->next = nx;
            nx->prev = pv;
            FUN_0090cf63(n);
        }
        done:
        lst.FUN_005650a0();
    }
}
#pragma code_seg()


