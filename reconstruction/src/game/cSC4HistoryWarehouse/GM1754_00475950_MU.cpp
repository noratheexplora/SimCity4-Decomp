//@@block 00475950
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4HistoryWarehouse_00a8cc8c_VT_00475950 {        // vtable 00a8cc8c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00475950(int, int);   // +0x0
    virtual int slot1_00475950();   // +0x4
    virtual int slot2_00475950();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4HistoryWarehouse_00a8ccb4_VT_00475950 {        // vtable 00a8ccb4, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCount(int, int, int, int);   // +0x14
    virtual int GetTrend_00475950(int, int, int, int, int);   // +0x18
    virtual int GetMinMaxAverage_00475950(int, int, int, int, int, int);   // +0x1c
    virtual int GetPoint_00475950(int, int, int);   // +0x20
    virtual int Coalesce_00475950(int, int, int, int);   // +0x24
    virtual int Dispose_00475950(int);   // +0x28
    virtual int Dispose_11_00475950(int, int, int);   // +0x2c
    virtual int RecordHistoryData_00475950(int, int);   // +0x30
    virtual int SetHistoryDataQueueLength_00475950(int, int);   // +0x34
};
struct cISC4HistoryWarehouse_VT_00475950 {        // interface of cSC4HistoryWarehouse, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetCount(int, int, int, int);   // +0x14
    virtual int GetTrend_00475950(int, int, int, int, int);   // +0x18
    virtual int GetMinMaxAverage_00475950(int, int, int, int, int, int);   // +0x1c
    virtual int GetPoint_00475950(int, int, int);   // +0x20
    virtual int Coalesce_00475950(int, int, int, int);   // +0x24
    virtual int Dispose_00475950(int);   // +0x28
    virtual int Dispose_11_00475950(int, int, int);   // +0x2c
    virtual int RecordHistoryData_00475950(int, int);   // +0x30
    virtual int SetHistoryDataQueueLength_00475950(int, int);   // +0x34
};
// ---- end generated types ----
struct In286_00475950 { int a, b; };
struct K286_00475950 { int h0, h1; In286_00475950 in; void Init(int a, int b, int c); void Init2(int a); void Fin(); };
struct P286_00475950 { virtual void d0_00475950(); virtual void d1_00475950(); virtual void d2_00475950(); virtual void d3_00475950(); virtual void d4_00475950(); virtual void d5_00475950(); virtual void d6_00475950(); virtual void d7_00475950(); virtual void d8_00475950(); virtual void d9_00475950(); virtual void d10_00475950(); virtual void d11_00475950(); virtual void d12_00475950(); virtual int P34(); virtual void d14_00475950(); virtual void d15(); virtual void d16(); virtual void d17_00475950(); virtual void d18_00475950(); virtual void d19_00475950(); virtual void d20_00475950(); virtual void d21_00475950(); virtual void d22_00475950(); virtual unsigned P5c(); };
struct Q286_00475950 { virtual void d0_00475950(); virtual void d1_00475950(); virtual void d2_00475950(); virtual void d3_00475950(); virtual void d4_00475950(); virtual void d5_00475950(); virtual void d6_00475950(); virtual P286_00475950* Q1c(); };
struct T286_00475950 { virtual void d0_00475950(); virtual void d1_00475950(); virtual void d2_00475950(); virtual void d3_00475950(); virtual void d4_00475950(); virtual void d5_00475950(); virtual void d6_00475950(); virtual void d7_00475950(); virtual void d8_00475950(); virtual void T24_00475950(unsigned a, In286_00475950* b, In286_00475950* c, int d); virtual void d10_00475950(); virtual void T2c_00475950(unsigned a, In286_00475950* b, In286_00475950* c); void Run(unsigned p); };
extern Q286_00475950* g286_b43d5c_00475950;
#pragma code_seg(".text$00475950")
void T286_00475950::Run(unsigned p)
{
    K286_00475950 o1;
    K286_00475950 B;
    K286_00475950 o2;
    K286_00475950 o3;
    K286_00475950 o4;
    K286_00475950 o5;
    P286_00475950* pp = g286_b43d5c_00475950->Q1c();
    unsigned m = pp->P5c();
    unsigned y = pp->P34();
    o1.Init(m > 1 ? m - 1 : 12, 1, m > 1 ? y : y - 1);
    o2.Init(1, 1, y - 10);
    o3.Init(1, 1, y - 50);
    o4.Init(1, 1, y - 100);
    o5.Init(1, 1, y - 500);
    B.Init2(0);
    T2c_00475950(p, &B.in, &o5.in);
    T24_00475950(p, &o5.in, &o4.in, 3);
    T24_00475950(p, &o4.in, &o3.in, 2);
    T24_00475950(p, &o3.in, &o2.in, 1);
    T24_00475950(p, &o2.in, &o1.in, 0);
    B.Fin();
    o5.Fin();
    o4.Fin();
    o3.Fin();
    o2.Fin();
    o1.Fin();
}
#pragma code_seg()


