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
//@@block 006D42B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Deal743 { V1 V1 virtual void Release(); V64 V1 V1 virtual void Send(void*); V1 virtual void Go(); };
struct T743 { V1 V1 virtual void Release(); V4 V4 V1 V1 virtual char Is(); };
struct AR743 { T743* p; void** AsPP(); };
struct Obj743 { virtual void QI(unsigned, void*); V4 V1 V1 virtual unsigned GetType(); };
struct Msg743 { V4 virtual unsigned GetType(); V4 virtual unsigned D1(); virtual Obj743* D2(); V1 V1 V1 virtual unsigned D3(); };
struct City743 { V64 V16 V4 V4 V4 V1 virtual int W(); virtual int H(); };
struct App743 { V16 V16 V4 virtual Deal743* GetX(); };
struct Alloc743 { V1 V1 V1 virtual void* Alloc(int); virtual void Free(void*); };
struct Sys743 { V4 V1 virtual void Get(unsigned, unsigned, Alloc743**); };
struct SP743 { Alloc743* p; void Done(); };
struct Node743 { Node743* next; Node743* prev; Deal743* val; };
struct List743 { Node743* head; bool Dtor(); };
struct AL743 { void Clear(); };
struct Rect743 { int x0, y0, x1, y1; };
struct Rect743c { int x0, y0, x1, y1; Rect743c(int a, int b, int c, int d) : x0(a), y0(b), x1(c), y1(d) {} };
__forceinline Rect743 MkR(int a, int b, int c, int d) { Rect743 r; r.x0 = a; r.y0 = b; r.x1 = c; r.y1 = d; return r; }
struct Sim743 {
  V4 V4 virtual void Handle(Obj743*); V1 V1 V1 V4 V4 virtual void GetDeals(List743*, int);
  W_prmw<int> f4; int f8; W_prmw<unsigned char> fC; char pD[7]; City743* city; char p18[8];
  AL743 lst; char p21[0x1b]; bool f3c; bool f3d;
  void DoTerrainChanged(Rect743*);
  long simulate_deals();
  void update(bool, bool);
};
struct Sub743 { char DoMessage(Msg743*); };
extern "C" Alloc743* DAT_00b207e0;
extern "C" App743* DAT_00b43c94;
extern "C" Sys743* FUN_008793ec();
#define B ((Sim743*)((char*)this - 4))
__forceinline Alloc743* GetAlloc743() {
  if (DAT_00b207e0 == 0) {
    SP743 sp;
    sp.p = 0;
    Sys743* s = FUN_008793ec();
    if (s != 0) s->Get(0x3ae4bea3, 0x3ae4beab, &sp.p);
    DAT_00b207e0 = sp.p;
    sp.Done();
  }
  return DAT_00b207e0;
}
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$006D42B0")
char Sub743::DoMessage(Msg743* m)
{
    Deal743 *d;
    Node743 *c_198;
    Obj743 *o;
    Sim743 *s;
    Node743 *n;
    int b;
    Deal743 *x;
    switch (m->GetType())
    {
        case 0x278e6003:
        {
            {
                unsigned a = m->D1();
                unsigned bb = m->D3();
                {
                    Rect743 r;
                    int x0 = (int)(a >> 16) - 1;
                    int y0 = (int)(bb >> 16) - 1;
                    r.x1 = (unsigned short)a;
                    r.x0 = x0;
                    r.y0 = y0;
                    r.y1 = (unsigned short)bb;
                    int w = B->city->W() - 1;
                    int h = B->city->H() - 1;
                    if (0 > x0)
                    {
                        r.x0 = 0;
                    }
                    if (r.x1 > w)
                    {
                        r.x1 = w;
                    }
                    if (0 > y0)
                    {
                        r.y0 = 0;
                    }
                    if (r.y1 > h)
                    {
                        r.y1 = h;
                    }
                    B->DoTerrainChanged(&r);
                }
            }
            return 1;
        }
        case 0x66956816:
        B->simulate_deals();
        case 0x66956810:
        return 1;
        case 0x26d31ec4:
        case 0x26d31ec5:
        {
            B->lst.Clear();
            {
                s = B;
                {
                    List743 l;
                    l.head = 0;
                    n = (Node743*)GetAlloc743()->Alloc(0xc);
                    n->next = n;
                    n->prev = n;
                    Node743* *ps_head = &l.head;
                    *ps_head = n;
                    s->GetDeals(&l, 0);
                    x = DAT_00b43c94->GetX();
                    if (l.head->next != l.head)
                    {
                        do
                        {
                            {
                                d = l.head->prev->val;
                                if (d != 0)
                                {
                                    d->Send(&s->lst);
                                    d->Go();
                                    {
                                        AL743 c_244;
                                        c_244 = s->lst;
                                    }
                                }
                            }
                            {
                                Node743* e = l.head->prev;
                                {
                                    Node743* nx = e->next;
                                    Node743* pv = e->prev;
                                    pv->next = nx;
                                    nx->prev = pv;
                                    Deal743* c_18 = e->val;
                                    if (c_18 != 0)
                                    {
                                        c_18->Release();
                                    }
                                }
                                GetAlloc743()->Free(e);
                            }
                        }
                        while (l.head->next != l.head);
                    }
                    x->Send(&s->lst);
                    {
                        Deal743* c_419 = x;
                        c_419->Go();
                    }
                    *(&s->f3c) = 0;
                    s->f3d = 0;
                    l.Dtor();
                }
            }
            return 1;
        }
        break;
        case 0x66956814:
        case 0x6695681a:
        B->update(B->f3c, B->f3d);
        return 1;
        case 0x6ac284f3:
        B->fC = 1;
        return 1;
        case 0x99ef1143:
        {
            {
                o = m->D2();
                if (0x2890d4de == o->GetType())
                {
                    AR743 ar;
                    T743* c_180 = ar.p;
                    ar.p = 0;
                    o->QI(0xa8c86142, ar.AsPP());
                    if (!ar.p->Is())
                    {
                        B->Handle(o);
                    }
                    if (0 != ar.p)
                    {
                        ar.p->Release();
                    }
                }
            }
            return 1;
        }
        case 0xea418d8f:
        {
            {
                int v = m->D1();
                if (((v != 0)))
                {
                    if (((v != 8)))
                    {
                        B->f3c = 1;
                        B->simulate_deals();
                        return 1;
                    }
                }
            }
            B->f3d = 1;
            B->simulate_deals();
            break;
        }
        case 0xaa7a014d:
        {
            Obj743* a_456 = m->D2();
            B->Handle(a_456);
        }
        return 1;
    }
    return 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft shifts the packed D3 value as signed int (sar); original uses shr (unsigned)
// improves: 006D42B0
