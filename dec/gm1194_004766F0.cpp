//@@block 004766F0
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
#define D4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct Sv373c { D4(a) virtual void a4(); virtual void Reg(void *l, unsigned id); };
struct Sv373d { D4(a) D4(b) D4(c) D4(d) virtual void e0(); virtual void e1(); virtual void e2(); virtual void Set(void *o, int k, void *r, int m); };
struct Sub373 { char *p; int a, b; void Ctor(const char *name, const char *empty, char *flag); };
struct Rs373b { void *vt; Sub373 s; int x; };
extern Sv373c *DAT_00b43ccc;
extern Sv373d *DAT_00b43d5c;
extern char VT_00a80810;
void __cdecl RZFree373(void *p);
struct T373b {
    int x0;
    int x4;
    int x8, xc, x10, x14;
    char x18;
    char pad[7];
    int x20;
    char F();
};
#pragma code_seg(".text$004766F0")
char __fastcall F373_004766F0(T373b *t)
{
    Sv373c *s = DAT_00b43ccc;
    s->Reg(t ? &t->x4 : 0, 0x89efa536);
    s->Reg(t ? &t->x4 : 0, 0x89efa537);
    Sv373d *u = DAT_00b43d5c;
    char flag;
    Rs373b r;
    r.s.p = 0; r.s.a = 0; r.s.b = 0;
    r.s.Ctor("cSC4HistoryWarehouse", "", &flag);
    r.vt = &VT_00a80810;
    r.x = 0;
    u->Set(t ? &t->x4 : 0, 4, &r, 3);
    u->Set(t ? &t->x4 : 0, 7, &r, 3);
    t->x20 = 0;
    t->x18 = 1;
    r.vt = &VT_00a80810;
    if (r.s.p) RZFree373(r.s.p);
    return 1;
}
#pragma code_seg()




