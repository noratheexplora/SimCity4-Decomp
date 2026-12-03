// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4HistoryWarehouse_00a8cc8c_VT_00476EE0 {        // vtable 00a8cc8c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00476EE0(int, int);   // +0x0
    virtual int slot1_00476EE0();   // +0x4
    virtual int slot2_00476EE0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4HistoryWarehouse_00a8ccb4_VT_00476EE0 {        // vtable 00a8ccb4, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCount(int, int, int, int);   // +0x14
    virtual int GetTrend_00476EE0(int, int, int, int, int);   // +0x18
    virtual int GetMinMaxAverage_00476EE0(int, int, int, int, int, int);   // +0x1c
    virtual int GetPoint_00476EE0(int, int, int);   // +0x20
    virtual int Coalesce_00476EE0(int, int, int, int);   // +0x24
    virtual int Dispose_00476EE0(int);   // +0x28
    virtual int Dispose_11_00476EE0(int, int, int);   // +0x2c
    virtual int RecordHistoryData_00476EE0(int, int);   // +0x30
    virtual int SetHistoryDataQueueLength_00476EE0(int, int);   // +0x34
};
struct cISC4HistoryWarehouse_VT_00476EE0 {        // interface of cSC4HistoryWarehouse, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCount(int, int, int, int);   // +0x14
    virtual int GetTrend_00476EE0(int, int, int, int, int);   // +0x18
    virtual int GetMinMaxAverage_00476EE0(int, int, int, int, int, int);   // +0x1c
    virtual int GetPoint_00476EE0(int, int, int);   // +0x20
    virtual int Coalesce_00476EE0(int, int, int, int);   // +0x24
    virtual int Dispose_00476EE0(int);   // +0x28
    virtual int Dispose_11_00476EE0(int, int, int);   // +0x2c
    virtual int RecordHistoryData_00476EE0(int, int);   // +0x30
    virtual int SetHistoryDataQueueLength_00476EE0(int, int);   // +0x34
};
// ---- end generated types ----
//@@block 00476EE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1  V1
struct Lk12_00476EE0 { V1 virtual void AddRef(); virtual void Release(); V1 V1 V1 V1 V1  virtual unsigned Now(); };
extern Lk12_00476EE0* DAT_00b43d5c_00476EE0;
struct Date12_00476EE0 { int a; unsigned day; Date12_00476EE0(); };
struct Elem12_00476EE0 { int val; Date12_00476EE0 d; };
struct LN12_00476EE0 { LN12_00476EE0* next; LN12_00476EE0* prev; Elem12_00476EE0 e; };
struct LIt12_00476EE0 { LN12_00476EE0* n; LIt12_00476EE0(LN12_00476EE0* x) : n(x) {} LIt12_00476EE0(const LIt12_00476EE0& o) : n(o.n) {} };
struct List12_00476EE0 {
    LN12_00476EE0* head;
    LIt12_00476EE0 erase(LIt12_00476EE0 pos);
    void push_back(const Elem12_00476EE0& e);
    bool empty() const { return head->next == head; }
    unsigned size() const { unsigned c = 0; for (LN12_00476EE0* q = head->next; q != head; q = q->next) ++c; return c; }
};
struct MN12_00476EE0 { char p[0x14]; List12_00476EE0 list; unsigned max; };
struct MIt12_00476EE0 { MN12_00476EE0* n; MIt12_00476EE0() {} };
struct Hist12_00476EE0 {
	char p0[0xc]; MN12_00476EE0* end;
	MIt12_00476EE0 GetKeyVector_00476EE0(int key);
	bool Store(int key, int val);
};
#pragma code_seg(".text$00476EE0")
bool Hist12_00476EE0::Store(int key, int val)
{
    MIt12_00476EE0 it = GetKeyVector_00476EE0(key);
    MN12_00476EE0* n = it.n;
    if (n == end)
    {
        return false;
    }
    Lk12_00476EE0* lk = DAT_00b43d5c_00476EE0;
    if (lk)
    {
        lk->AddRef();
    }
    int now = lk->Now();
    List12_00476EE0& l = n->list;
    unsigned last = l.empty() ? 0 : l.head->prev->e.d.day;
    if (now <= last)
    {
        l.head->prev->e.val = val;
        lk->Release();
        return true;
    }
    Elem12_00476EE0 e;
    e.d.day = now;
    e.val = val;
    unsigned mx = n->max;
    if (mx != 0)
    {
        LN12_00476EE0* h = l.head;
        LN12_00476EE0* b = h->next;
        unsigned c = 0;
        for (LN12_00476EE0* q = h->next; q != h; q = q->next)
        {
            ++c;
        }
        if (c >= mx)
        {
            l.erase(LIt12_00476EE0(b));
        }
    }
    l.push_back(e);
    lk->Release();
    return true;
}
#pragma code_seg()
