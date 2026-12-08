// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Lot_00ab1930_VT {        // vtable 00ab1930, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4Lot_00ab1994_VT {        // vtable 00ab1994, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Lot_00ab19b0_VT {        // vtable 00ab19b0, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsPropertyHolder();   // +0xc
    virtual int AsTrafficSource();   // +0x10
    virtual int Init();   // +0x14
    virtual int IsInitialized();   // +0x18
    virtual int Shutdown();   // +0x1c
    virtual int PostCityInit();   // +0x20
    virtual int GetLua();   // +0x24
    virtual int SetLotConfiguration(int);   // +0x28
    virtual int GetLotConfigurationObject(int);   // +0x2c
    virtual int GetFlags();   // +0x30
    virtual int SetFlags(int);   // +0x34
    virtual int GetBoundingRect(int);   // +0x38
    virtual int GetCenter(int);   // +0x3c
    virtual int GetAltitude();   // +0x40
    virtual int SetAltitude(int);   // +0x44
    virtual int GetTractWidthX();   // +0x48
    virtual int GetTractWidthZ();   // +0x4c
    virtual int UpdateSlope();   // +0x50
    virtual int GetLocation(int, int);   // +0x54
    virtual int GetSize(int, int);   // +0x58
    virtual int GetFacing();   // +0x5c
    virtual int SetFacing(int);   // +0x60
    virtual int GetTransientAuraGrid();   // +0x64
    virtual int SetUnit(int);   // +0x68
    virtual int HasJobAccess();   // +0x6c
    virtual int HasRoadAccess();   // +0x70
    virtual int HasOrganicRoadAccess(int);   // +0x74
    virtual int UpdateRoadAccess();   // +0x78
    virtual int GetZoneType();   // +0x7c
    virtual int UpdateZoneType();   // +0x80
    virtual int GetState();   // +0x84
    virtual int SetState(int, int, int);   // +0x88
    virtual int GetCondition();   // +0x8c
    virtual int SetCondition(int);   // +0x90
    virtual int IsInLivableState();   // +0x94
    virtual int HasCapacity();   // +0x98
    virtual int IsInDemolishableState();   // +0x9c
    virtual int GetDaysSinceLastStateChange();   // +0xa0
    virtual int GetOccupantWealth();   // +0xa4
    virtual int GetLandValue();   // +0xa8
    virtual int IsHistorical();   // +0xac
    virtual int SetHistorical(int);   // +0xb0
    virtual int GetVacateReason();   // +0xb4
    virtual int GetBuildingType(int);   // +0xb8
    virtual int SetBuildingType(int);   // +0xbc
    virtual int GetBuilding();   // +0xc0
    virtual int GetLotOccupants(int);   // +0xc4
    virtual int GetCapacity(int, int);   // +0xc8
    virtual int GetCapacity_51(int);   // +0xcc
    virtual int GetAvailableCapacity(int, int);   // +0xd0
    virtual int GetPopulation(int);   // +0xd4
    virtual int GetPopulations();   // +0xd8
    virtual int SetPopulation(int, int);   // +0xdc
    virtual int GetTravelPopulation(int);   // +0xe0
    virtual int ResetTravelPopulation();   // +0xe4
    virtual int AddTravelPopulation(int);   // +0xe8
    virtual int GetAsyncNotificationTarget();   // +0xec
    virtual int SetTravelDesignate(int);   // +0xf0
    virtual int GetOccupancy(int);   // +0xf4
    virtual int GetOccupancyByType(int);   // +0xf8
    virtual int GetTravelJobs(int);   // +0xfc
    virtual int GetJobs(int);   // +0x100
    virtual int GetNeedsPower();   // +0x104
    virtual int GetHasPower();   // +0x108
    virtual int SetHasPower(int);   // +0x10c
    virtual int GetVerticesAreLocked();   // +0x110
    virtual int SetVerticesAreLocked(int);   // +0x114
};
struct cIGZSerializable_Lot__VT {        // interface of cSC4Lot, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4TrafficSource_VT {        // interface of cSC4Lot, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetChanceAvailability();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
//@@block 006C3100
typedef unsigned int uint;
typedef unsigned char uchar;
typedef unsigned short ushort;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void *New_009133da(uint n);
struct Node { int color; Node *parent; Node *left; Node *right; uint key; };
struct TMap {
    Node *head; int a, b;
    void Copy_004c9470(TMap *o);
    ushort *At_00699030(uint *k);
};
struct MVec {
    TMap *b; TMap *e; TMap *c;
    void Clear_006c2e30();
    void Ins_0069a7c0(TMap *pos, TMap *v, void *al, int x, int y);
};
__forceinline Node *NextN(Node *x)
{
    if (x->right != 0)
    {
        x = x->right;
        while (x->left != 0)
            x = x->left;
    }
    else
    {
        Node *y = x->parent;
        while (x == y->right)
        {
            x = y;
            y = y->parent;
        }
        if (x->right != y)
            x = y;
    }
    return x;
}
struct R7 { V16 V4 V4 V1 V1 virtual int Get26(); };
struct App { V4 V1 V1 V1 virtual R7 *Get7(); };
struct Info { int a0; int a4; ushort a8; short pad; MVec v; };
struct Mgr {
    V16 V4 V4 V4 V1 V1
    virtual int Get30(int a, int b);
    V4 V4
    virtual Info *Get39(int id);
    V4 V4 V1 V1 V1
    virtual void Do51(ushort v);
};
struct Obj { V1 virtual void AddRef(); virtual void Release(); };
struct Pool { int p0, p4; void *fr; int cnt; };
struct Grow { void *Grow_0090cf9a(); };
struct Lot;
struct PoolN { Obj *Ctor_006c2450(Lot *l); };
struct Msg {
    V1
    virtual void AddRef();
    virtual void Release();
    V1 V1
    virtual void S5(uint id);
    V4 V1
    virtual void S11(uchar v);
    V4
    virtual void S16(int v);
    V4
    virtual void S21(int v);
    V4
    virtual void S26(int v);
    V4 V1 V1
    virtual void S33(Obj *o);
    Msg *Ctor_009134d6();
};
struct Disp { V4 virtual void Send(Msg *m, int x); };
struct Lot {
    V16 V16 V4 V4 V4 V1 V1
    virtual int S46(int v);
    V1 V1 V1
    virtual int S50(int a, int b);
    V4
    virtual void S55(int a, int b);
    char pad4[0x34];
    int x38;
    int id3c;
    char pad40[0x14];
    MVec v54;
    char pad60[0x1f];
    uchar state;
    char pad80[2];
    uchar wealth;
    uchar f83;
    void Wealth_006c1430();
    void Power_006bfd20();
    void SetState(int ns, int p3, int p4);
};
#pragma code_seg(".text$006C3100")
void Lot::SetState(int ns, int p3, int p4)
{
    TMap *src;
    uchar old = state;
    if (old == ns)
    {
        return;
    }
    state = (uchar)ns;
    x38 = (*(App **)0xb43d5c)->Get7()->Get26();
    if (old == 2 && id3c)
    {
        Mgr *mg = *(Mgr **)0xb43d68;
        Info *inf = mg->Get39(id3c);
        if (inf->a0 != 0)
        {
            ushort c_9 = inf->a8;
            ushort a_231 = c_9;
            mg->Do51(a_231);
            if (state == 3)
            {
                int a_49 = inf->a4;
                int k = (*(Mgr **)0xb43d68)->Get30(inf->a0, a_49);
                S55(k, S50(k, 1));
            }
        }
    }
    switch (state)
    {
        case 2:
        {
            int n = S46(1);
            if (n)
            {
                Mgr *mg = *(Mgr **)0xb43d68;
                MVec *vec = &v54;
                vec->Clear_006c2e30();
                Info *inf = mg->Get39(n);
                MVec *srcv = &inf->v;
                uint i = 0;
                if (srcv->e - srcv->b != 0)
                {
                    int off = 0;
                    do
                    {
                        src = (TMap *)((char *)srcv->b + off);
                        TMap *e = vec->e;
                        if (e != vec->c)
                        {
                            if (e)
                            {
                                e->Copy_004c9470(src);
                            }
                            vec->e++;
                        }
                        else
                        {
                            char al;
                            vec->Ins_0069a7c0(e, src, &al, 1, 1);
                        }
                        Node *head = src->head;
                        Node *nd = head->left;
                        if (nd != head)
                        {
                            do
                            {
                                uint k = nd->key;
                                uint * a_18 = &k;
                                TMap * c_209 = vec->b;
                                *((TMap *)((char *)c_209 + off))->At_00699030(a_18) = 0;
                                nd = NextN(nd);
                            }
                            while (nd != src->head);
                        }
                        i++;
                        off += 12;
                    }
                    while (i < (uint)(srcv->e - srcv->b));
                }
            }
            break;
        }
        case 4:
        f83 = (uchar)p4;
        break;
    }
    if (state < 2 || state >= 4)
    {
        int cnt = v54.e - v54.b;
        if (cnt > 0)
        {
            int off = 0;
            {
                int k_73 = cnt;
                do
                {
                    TMap *m = (TMap *)((char *)v54.b + off);
                    Node * c_8 = m->head;
                    Node *nd = c_8->left;
                    if (nd != c_8)
                    {
                        do
                        {
                            uint k = nd->key;
                            uint * a_232 = &k;
                            ((TMap *)((char *)v54.b + off))->At_00699030(a_232)[0] = 0;
                            nd = NextN(nd);
                        }
                        while (c_8 != nd);
                    }
                    off += 12;
                }
                while (--k_73);
            }
        }
    }
    uchar oldW = wealth;
    Wealth_006c1430();
    uchar newW = wealth;
    unsigned wasOn;
    wasOn = old >= 2 && old < 4 ? 1 : 0;
    int isOn;
    if (state >= 2 && state < 4)
    {
        isOn = 1;
    }
    else
    {
        isOn = 0;
    }
    if ((char)wasOn != (char)isOn)
    {
        if (state >= 2 && state < 4)
        {
            if (p3)
            {
                wealth = (uchar)p3;
                newW = (uchar)p3;
            }
        }
        else
        {
            newW = oldW;
        }
    }
    Power_006bfd20();
    void *nn = (*(Pool **)0xb0d3b0)->fr;
    if (!nn)
    {
        nn = ((Grow *)0xb0d3ac)->Grow_0090cf9a();
    }
    (*(Pool **)0xb0d3b0)->fr = *(void **)nn;
    (*(Pool **)0xb0d3b0)->cnt++;
    Obj *obj = ((PoolN *)nn)->Ctor_006c2450(this);
    obj->AddRef();
    Msg *mem = (Msg *)New_009133da(0x2c);
    Msg *msg;
    Msg * c_19 = mem;
    if (c_19)
    {
        msg = c_19->Ctor_009134d6();
    }
    else
    {
        msg = 0;
    }
    msg->AddRef();
    msg->S5(0xe8bda2e7);
    msg->S33(obj);
    uchar c_8 = old;
    msg->S11(c_8);
    msg->S16(state);
    msg->S21(id3c);
    msg->S26(newW);
    (*(Disp **)0xb43ccc)->Send(msg, 0);
    msg->Release();
    obj->Release();
}
#pragma code_seg()
// submitted: wave28-c; model claude-opus-5-5
// fixes-bug: draft reads newW (wealth) before the switch, the asm reads it after Wealth_006c1430 (6C33C0); draft passes old as bool (test/setne) to vslot +0x2c, the asm passes the byte zero-extended
// improves: 006C3100
