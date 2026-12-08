// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4HistoryWarehouse_00a8cc8c_VT {        // vtable 00a8cc8c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4HistoryWarehouse_00a8ccb4_VT {        // vtable 00a8ccb4, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCount(int, int, int, int);   // +0x14
    virtual int GetTrend(int, int, int, int, int);   // +0x18
    virtual int GetMinMaxAverage(int, int, int, int, int, int);   // +0x1c
    virtual int GetPoint(int, int, int);   // +0x20
    virtual int Coalesce(int, int, int, int);   // +0x24
    virtual int Dispose(int);   // +0x28
    virtual int Dispose_11(int, int, int);   // +0x2c
    virtual int RecordHistoryData(int, int);   // +0x30
    virtual int SetHistoryDataQueueLength(int, int);   // +0x34
};
struct cISC4HistoryWarehouse_VT {        // interface of cSC4HistoryWarehouse, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCount(int, int, int, int);   // +0x14
    virtual int GetTrend(int, int, int, int, int);   // +0x18
    virtual int GetMinMaxAverage(int, int, int, int, int, int);   // +0x1c
    virtual int GetPoint(int, int, int);   // +0x20
    virtual int Coalesce(int, int, int, int);   // +0x24
    virtual int Dispose(int);   // +0x28
    virtual int Dispose_11(int, int, int);   // +0x2c
    virtual int RecordHistoryData(int, int);   // +0x30
    virtual int SetHistoryDataQueueLength(int, int);   // +0x34
};
// ---- end generated types ----
//@@block 004761F0
struct Key_004761F0 { int a, b, c; };
struct Nd_004761F0 { Nd_004761F0 *l; Nd_004761F0 *next; };
struct Data_004761F0 { Nd_004761F0 *q; };
struct Node_004761F0 { char pad[0x14]; Data_004761F0 d; };
struct Res_004761F0 { Node_004761F0 *n; };
struct R2_004761F0 {
    Nd_004761F0 *x; Nd_004761F0 *y; int pad; Nd_004761F0 **p; int z0, z1; char rest[0x38];
    void Make(Data_004761F0 *, int, int, int);
    void Inc();
    static void A();
    static void B();
    bool Tail(int, int);
};
struct Map_004761F0 { Node_004761F0 *head; void Find(Res_004761F0 *, Key_004761F0 *); };
struct W_004761F0 {
    char pad[0xc];
    Map_004761F0 m;
    bool F(Key_004761F0 k, int a, int b);
};
#pragma code_seg(".text$004761F0")
bool W_004761F0::F(Key_004761F0 k, int a, int b)
{
    Res_004761F0 r;
    m.Find(&r, &k);
    Node_004761F0 *head = m.head;
    if (r.n == head)
    {
        return false;
    }
    {
        R2_004761F0 q;
        q.Make(&r.n->d, k.b, k.c, 1);
        q.z0 = 0;
        q.z1 = 0;
        {
            Nd_004761F0 *e = *q.p;
            Nd_004761F0 *xx = q.x;
            if (xx != e)
            {
                q.Inc();
                q.A();
                q.B();
            }
        }
        return q.Tail(a, b);
    }
}
#pragma code_seg()

