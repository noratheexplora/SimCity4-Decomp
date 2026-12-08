// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NeighborsSimulator_VT {        // vtable 00ab1ee0, 39 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int RequestCreateConnection(int, int, int, int);   // +0x14
    virtual int CreateConnection(int, int, int, int);   // +0x18
    virtual int DeleteConnection(int, int, int);   // +0x1c
    virtual int DeleteOccupantConnection(int);   // +0x20
    virtual int DeleteAllConnectionsOfType(int);   // +0x24
    virtual int HasConnection(int, int, int);   // +0x28
    virtual int FindConnection(int, int, int);   // +0x2c
    virtual int FindCityOnOtherSideOfConnection(int, int);   // +0x30
    virtual int FindConnectionOnOtherSide(int);   // +0x34
    virtual int FindConnectionOnOtherSide_14(int, int, int);   // +0x38
    virtual int FindUnvisitedConnection(int, int);   // +0x3c
    virtual int GetAllConnections(int);   // +0x40
    virtual int GetConnectionsOfType(int, int);   // +0x44
    virtual int GetConnectionsOfTypeToCity(int, int, int);   // +0x48
    virtual int GetConnectionsToCity(int, int);   // +0x4c
    virtual int GetAdjacentCities(int, int);   // +0x50
    virtual int GetConnectedCities(int, int);   // +0x54
    virtual int GetAllConnectedCities(int, int);   // +0x58
    virtual int FindConnectionSuitableForDeal(int, int);   // +0x5c
    virtual int ProposeDeal(int, int, int);   // +0x60
    virtual int ProposeDeals(int, int);   // +0x64
    virtual int AddDeal(int);   // +0x68
    virtual int SetUIDisableFlag(int);   // +0x6c
    virtual int FindDealsAll(int);   // +0x70
    virtual int FindDeals(int, int, int);   // +0x74
    virtual int FindDeals_30(int, int);   // +0x78
    virtual int MarkDealsDirty();   // +0x7c
    virtual int GetTotalMonthlyNeighborDealIncome();   // +0x80
    virtual int GetTotalMonthlyNeighborDealExpense();   // +0x84
    virtual int UpdateCommodityStats(int);   // +0x88
    virtual int GetDealCost(int, int, int, int);   // +0x8c
    virtual int GetDealMaxAmount(int, int);   // +0x90
    virtual int GetEngine();   // +0x94
    virtual int slot38(int);   // +0x98
};
struct cISC4NeighborsSimulator_VT {        // interface of cSC4NeighborsSimulator, 38 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int RequestCreateConnection(int, int, int, int);   // +0x14
    virtual int CreateConnection(int, int, int, int);   // +0x18
    virtual int DeleteConnection(int, int, int);   // +0x1c
    virtual int DeleteOccupantConnection(int);   // +0x20
    virtual int DeleteAllConnectionsOfType(int);   // +0x24
    virtual int HasConnection(int, int, int);   // +0x28
    virtual int FindConnection(int, int, int);   // +0x2c
    virtual int FindCityOnOtherSideOfConnection(int, int);   // +0x30
    virtual int FindConnectionOnOtherSide(int);   // +0x34
    virtual int FindConnectionOnOtherSide_14(int, int, int);   // +0x38
    virtual int FindUnvisitedConnection(int, int);   // +0x3c
    virtual int GetAllConnections(int);   // +0x40
    virtual int GetConnectionsOfType(int, int);   // +0x44
    virtual int GetConnectionsOfTypeToCity(int, int, int);   // +0x48
    virtual int GetConnectionsToCity(int, int);   // +0x4c
    virtual int GetAdjacentCities(int, int);   // +0x50
    virtual int GetConnectedCities(int, int);   // +0x54
    virtual int GetAllConnectedCities(int, int);   // +0x58
    virtual int FindConnectionSuitableForDeal(int, int);   // +0x5c
    virtual int ProposeDeal(int, int, int);   // +0x60
    virtual int ProposeDeals(int, int);   // +0x64
    virtual int AddDeal(int);   // +0x68
    virtual int SetUIDisableFlag(int);   // +0x6c
    virtual int FindDealsAll(int);   // +0x70
    virtual int FindDeals(int, int, int);   // +0x74
    virtual int FindDeals_30(int, int);   // +0x78
    virtual int MarkDealsDirty();   // +0x7c
    virtual int GetTotalMonthlyNeighborDealIncome();   // +0x80
    virtual int GetTotalMonthlyNeighborDealExpense();   // +0x84
    virtual int UpdateCommodityStats(int);   // +0x88
    virtual int GetDealCost(int, int, int, int);   // +0x8c
    virtual int GetDealMaxAmount(int, int);   // +0x90
    virtual int GetEngine();   // +0x94
};
// ---- end generated types ----
//@@block 006CEE40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define M(T,o) (*(T*)((char*)this+(o)))
struct P3 { int x, y, z; };
struct IQ { V1 V1 virtual void Release(); V16 V1 V1 V1 virtual char Has(int); };
struct IMsg { virtual char QI(int, IQ**); V4 V1 V1 virtual int Id(); virtual void Pos(P3*); };
struct IG { V64 V16 V4 V4 V4 V1 virtual int W(); virtual int H(); virtual void Find(int,int,int*,int*); };
struct H {
    V4 V1 V1 V1 virtual void Scroll(int,int,int);
    void Handle(IMsg *msg);
};
#pragma code_seg(".text$006CEE40")
void H::Handle(IMsg *msg)
{
    int id = msg->Id();
    int k = 0;
    if (id == 0xc772bf98)
    {
        IQ *q = 0;
        if (msg->QI(0xa821ef94, &q))
        {
            if (q->Has(4))
            {
                k = 5;
            }
            if (q->Has(0xb))
            {
                k = 10;
            }
            if (q->Has(0))
            {
                k = 2;
            }
            if (q->Has(6))
            {
                k = 8;
            }
            if (q->Has(0xc))
            {
                k = 0xc;
            }
            if (q->Has(2))
            {
                k = 3;
            }
            if (q->Has(7))
            {
                k = 6;
            }
            if (q->Has(8))
            {
                k = 7;
            }
            if (q->Has(9))
            {
                k = 0xb;
            }
            if (q->Has(1))
            {
                k = 1;
            }
        }
        IQ * c_103 = q;
        IQ * c_28 = c_103;
        if (c_28)
        {
            c_28->Release();
        }
        if (k == 0)
        {
            return;
        }
    }
    else
    {
        if (id != 0x2890d4de)
        {
            return;
        }
        k = 4;
    }
    P3 p;
    {
        int a;
        int b;
        msg->Pos(&p);
        M(IG*,0x14)->Find(p.x, p.z, &a, &b);
        if (a == 0)
        {
            a = -1;
            Scroll(k, a, b);
            ++a;
        }
        else
        {
            if (a == M(IG*,0x14)->W() - 1)
            {
                ++a;
                Scroll(k, a, b);
                --a;
            }
        }
        if (b == 0)
        {
            b = -1;
            Scroll(k, a, b);
        }
        else
        {
            if (b == M(IG*,0x14)->H() - 1)
            {
                ++b;
                Scroll(k, a, b);
            }
        }
    }
}
#pragma code_seg()
