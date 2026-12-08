// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4FloraSimulator_00ab1394_VT {        // vtable 00ab1394, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4FloraSimulator_00ab13c0_VT {        // vtable 00ab13c0, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddStaticFloraData(int, int);   // +0x14
    virtual int AddStaticFloraData_6(int);   // +0x18
    virtual int GetStaticFloraData(int);   // +0x1c
    virtual int GetAllFloraTypes(int);   // +0x20
    virtual int GetAllFloraTypes_9(int, int);   // +0x24
    virtual int GetAllFloraFamilyTypes(int);   // +0x28
    virtual int IsFloraTypeValid(int);   // +0x2c
    virtual int IsFloraFamilyTypeValid(int);   // +0x30
    virtual int GetFloraTypesByFilter(int, int);   // +0x34
    virtual int GetFloraTypesByFamily(int, int);   // +0x38
    virtual int LocationIsOKForNewFlora(int, int, int, int);   // +0x3c
    virtual int GetBestFloraTypeForLocation(int, int, int);   // +0x40
    virtual int AddNewFloraOccupant(int, int, int);   // +0x44
    virtual int AddNewFloraOccupant_18(int);   // +0x48
    virtual int DemolishFloraOccupant(int, int);   // +0x4c
    virtual int DemolishFloraInCellArea(int, int);   // +0x50
    virtual int DemolishFloraInBoundingBox(int, int, int);   // +0x54
    virtual int GetCostOfOccupantDemolition(int, int);   // +0x58
    virtual int KillFloraOccupant(int);   // +0x5c
    virtual int SaveObliterated(int);   // +0x60
    virtual int slot25(int);   // +0x64
};
struct cIGZMessageTarget2_Flora__VT {        // interface of cSC4FloraSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Flora__VT {        // interface of cSC4FloraSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4FloraSimulator_VT {        // interface of cSC4FloraSimulator, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddStaticFloraData(int, int);   // +0x14
    virtual int AddStaticFloraData_6(int);   // +0x18
    virtual int GetStaticFloraData(int);   // +0x1c
    virtual int GetAllFloraTypes(int);   // +0x20
    virtual int GetAllFloraTypes_9(int, int);   // +0x24
    virtual int GetAllFloraFamilyTypes(int);   // +0x28
    virtual int IsFloraTypeValid(int);   // +0x2c
    virtual int IsFloraFamilyTypeValid(int);   // +0x30
    virtual int GetFloraTypesByFilter(int, int);   // +0x34
    virtual int GetFloraTypesByFamily(int, int);   // +0x38
    virtual int LocationIsOKForNewFlora(int, int, int, int);   // +0x3c
    virtual int GetBestFloraTypeForLocation(int, int, int);   // +0x40
    virtual int AddNewFloraOccupant(int, int, int);   // +0x44
    virtual int AddNewFloraOccupant_18(int);   // +0x48
    virtual int DemolishFloraOccupant(int, int);   // +0x4c
    virtual int DemolishFloraInCellArea(int, int);   // +0x50
    virtual int DemolishFloraInBoundingBox(int, int, int);   // +0x54
    virtual int GetCostOfOccupantDemolition(int, int);   // +0x58
    virtual int KillFloraOccupant(int);   // +0x5c
    virtual int SaveObliterated(int);   // +0x60
    virtual int slot25(int);   // +0x64
};
// ---- end generated types ----
//@@block 006B2760
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IAlloc { V1 V1 V1 virtual void* Alloc(unsigned n); virtual void Free(void* p); };
struct ISvcMgr { V4 V1 virtual char Get(unsigned a, unsigned b, void* out); };
ISvcMgr* FUN_008793ec();
struct ARC { IAlloc* p; unsigned char Release(); };
extern IAlloc* g_b207e4;
__forceinline IAlloc* GetAlloc()
{
  if (!g_b207e4) {
    ARC t;
    t.p = 0;
    ISvcMgr* m = FUN_008793ec();
    if (m) m->Get(0x3ae4bea3, 0x3ae4beab, &t);
    g_b207e4 = t.p;
    t.Release();
  }
  return g_b207e4;
}
struct IStrm { V4 V4 V1 virtual void WriteU32(int v); };
struct SaveStream {
  int a; int b; IStrm* m8; int c;
  SaveStream* Ctor(void* strm, unsigned g, unsigned i, int n, int f);
  char IsOpen();
  void Dtor();
};
struct FA { virtual void a0(); };
struct FB { V1 V1 virtual unsigned char Release(); V16 V4 V4 V1 V1 virtual void A(int); V1 virtual void B(int); };
struct FC { V1 V1 V1 virtual void Write(IStrm* s); };
struct Flora : FA, FB, FC { };
struct Node { Node* next; Node* prev; FB* data; };
struct List { Node* head; void Dtor(); };
struct IFind { V16 V16 V4 V1 V1 V1 virtual void Query(List* l, int a, int b, unsigned t, int n); };
struct FloraSim {
  char _p0[0x14];
  IFind* m14;
  char SaveObliterated(void* strm);
};
#pragma code_seg(".text$006B2760")
char FloraSim::SaveObliterated(void* strm)
{
    List lst;
    lst.head = 0;
    Node* n0 = (Node*)GetAlloc()->Alloc(0xc);
    n0->next = n0;
    n0->prev = n0;
    lst.head = n0;
    unsigned cnt = 0;
    List* a_200 = &lst;
    m14->Query(a_200, 0, 0, 0x74758926, -1);
    for (Node* n = lst.head->next; n != lst.head; n = n->next)
    {
        ++cnt;
    }
    {
        SaveStream s;
        s.Ctor(strm, 0xc9bb3fc6, 0xc9bb3fc7, 1, 0);
        if (s.IsOpen())
        {
            s.m8->WriteU32(cnt);
        }
        s.Dtor();
    }
    Node* head = lst.head;
    int idx = 0;
    for (Node* it = head->next; it != head; it = it->next, ++idx)
    {
        FB* c_135 = it->data;
        FB* o = c_135;
        Flora* p = static_cast<Flora*>(o);
        SaveStream s;
        s.Ctor(strm, 0xc9bb3fc6, 0x4a664f83, idx, 0);
        if (s.IsOpen())
        {
            p->B(1);
            p->Write(s.m8);
            p->A(1);
        }
        o->Release();
        s.Dtor();
    }
    lst.Dtor();
    Node* h = lst.head;
    GetAlloc()->Free(h);
    return 1;
}
#pragma code_seg()


