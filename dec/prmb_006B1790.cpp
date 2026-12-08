//@@block 006B1790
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
struct G201I_006B1790 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); virtual void Release(); virtual void d3(); virtual void d4(); virtual void M14(unsigned v); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual int M28(); virtual void M2C(int v); virtual void d12(); virtual void d13(); virtual void M38(unsigned v); };
struct G201Ob_006B1790 { virtual bool QI(unsigned id, void **out); virtual void AddRef(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void M3C(unsigned id, char z); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual bool M80(int v); };
struct G201Nd_006B1790 { G201Nd_006B1790 *next, *prev; G201Ob_006B1790 *val; };
G201Nd_006B1790 * __stdcall G201Alloc_00413DD0(int n, int z);
struct G201L_006B1790 { G201Nd_006B1790 *head;
    __forceinline void PushBack(G201Ob_006B1790 *obj) {
        G201Nd_006B1790 *e = head;
        G201Nd_006B1790 *n = G201Alloc_00413DD0(1, 0);
        if (&n->val) n->val = obj;
        G201Nd_006B1790 *p = e->prev;
        n->next = e;
        n->prev = p;
        p->next = n;
        e->prev = n;
    } };
struct G201T_006B1790 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual unsigned M1C(unsigned v);
    int pad[6]; G201L_006B1790 lst;
    unsigned char F(G201Ob_006B1790 *obj);
};
struct G201Ref_006B1790 { G201I_006B1790 *p; G201Ref_006B1790() : p(0) {} ~G201Ref_006B1790() { if (p) p->Release(); } G201I_006B1790 *operator->() const { return p; } };
#pragma code_seg(".text$006B1790")
unsigned char G201T_006B1790::F(G201Ob_006B1790 *obj)
{
    {
        G201Ref_006B1790 o;
        if (!obj->QI(0xc83dd057, (void **)&o.p))
        {
            return false;
        }
        if (!obj->M80(1))
        {
            return false;
        }
        if (o->M28() != 3)
        {
            o->M2C(3);
            o->M14(0x29cff3cb);
            o->M38(M1C(0x29cff3cb));
            obj->M3C(0x99ef1145, 0);
            obj->AddRef();
            G201Ob_006B1790 * c_75 = obj;
            lst.PushBack(c_75);
        }
    }
}
#pragma code_seg()
