//@@block 00476650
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
struct G175_L_00476650 { G175_L_00476650 *next, *prev; };
struct G175_N_00476650 { char pad[0x14]; G175_L_00476650 *list; };
struct G175_It_00476650 { G175_N_00476650 *n; };
struct G175_M_00476650 {
	G175_N_00476650 *endn;
	void Find(G175_It_00476650 *out, const unsigned *k);
};
void G175_Del_00476650(void *p);
struct G175_T_00476650 {
	char pad[0xc]; G175_M_00476650 m;
	bool F(unsigned key);
};
#pragma code_seg(".text$00476650")
bool G175_T_00476650::F(unsigned key)
{
    G175_It_00476650 it;
    m.Find(&it, &key);
    G175_N_00476650 * c_52 = *(G175_N_00476650 * volatile*)&it.n;
    if (c_52 == m.endn)
    {
        return false;
    }
    G175_L_00476650 *n = c_52->list->next;
    while (n != c_52->list)
    {
        G175_L_00476650 *d = n;
        n = (n->next);
        G175_Del_00476650(d);
    }
    c_52->list->next = c_52->list;
    c_52->list->prev = c_52->list;
    return true;
}
#pragma code_seg()




