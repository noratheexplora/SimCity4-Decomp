//@@block 006B1190
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4FloraSimulator_00ab1394_VT_006B1190 {        // vtable 00ab1394, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006B1190(int, int);   // +0x0
    virtual int slot1_006B1190();   // +0x4
    virtual int slot2_006B1190();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4FloraSimulator_00ab13c0_VT_006B1190 {        // vtable 00ab13c0, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddStaticFloraData_006B1190(int, int);   // +0x14
    virtual int AddStaticFloraData_6_006B1190(int);   // +0x18
    virtual int GetStaticFloraData_006B1190(int);   // +0x1c
    virtual int GetAllFloraTypes_006B1190(int);   // +0x20
    virtual int GetAllFloraTypes_9_006B1190(int, int);   // +0x24
    virtual int GetAllFloraFamilyTypes_006B1190(int);   // +0x28
    virtual int IsFloraTypeValid_006B1190(int);   // +0x2c
    virtual int IsFloraFamilyTypeValid_006B1190(int);   // +0x30
    virtual int GetFloraTypesByFilter_006B1190(int, int);   // +0x34
    virtual int GetFloraTypesByFamily_006B1190(int, int);   // +0x38
    virtual int LocationIsOKForNewFlora_006B1190(int, int, int, int);   // +0x3c
    virtual int GetBestFloraTypeForLocation_006B1190(int, int, int);   // +0x40
    virtual int AddNewFloraOccupant_006B1190(int, int, int);   // +0x44
    virtual int AddNewFloraOccupant_18_006B1190(int);   // +0x48
    virtual int DemolishFloraOccupant_006B1190(int, int);   // +0x4c
    virtual int DemolishFloraInCellArea_006B1190(int, int);   // +0x50
    virtual int DemolishFloraInBoundingBox_006B1190(int, int, int);   // +0x54
    virtual int GetCostOfOccupantDemolition_006B1190(int, int);   // +0x58
    virtual int KillFloraOccupant_006B1190(int);   // +0x5c
    virtual int SaveObliterated_006B1190(int);   // +0x60
    virtual int slot25_006B1190(int);   // +0x64
};
struct cIGZMessageTarget2_Flora__VT_006B1190 {        // interface of cSC4FloraSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006B1190(int, int);   // +0x0
    virtual int slot1_006B1190();   // +0x4
    virtual int slot2_006B1190();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Flora__VT_006B1190 {        // interface of cSC4FloraSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006B1190(int, int);   // +0x0
    virtual int slot1_006B1190();   // +0x4
    virtual int slot2_006B1190();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4FloraSimulator_VT_006B1190 {        // interface of cSC4FloraSimulator, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddStaticFloraData_006B1190(int, int);   // +0x14
    virtual int AddStaticFloraData_6_006B1190(int);   // +0x18
    virtual int GetStaticFloraData_006B1190(int);   // +0x1c
    virtual int GetAllFloraTypes_006B1190(int);   // +0x20
    virtual int GetAllFloraTypes_9_006B1190(int, int);   // +0x24
    virtual int GetAllFloraFamilyTypes_006B1190(int);   // +0x28
    virtual int IsFloraTypeValid_006B1190(int);   // +0x2c
    virtual int IsFloraFamilyTypeValid_006B1190(int);   // +0x30
    virtual int GetFloraTypesByFilter_006B1190(int, int);   // +0x34
    virtual int GetFloraTypesByFamily_006B1190(int, int);   // +0x38
    virtual int LocationIsOKForNewFlora_006B1190(int, int, int, int);   // +0x3c
    virtual int GetBestFloraTypeForLocation_006B1190(int, int, int);   // +0x40
    virtual int AddNewFloraOccupant_006B1190(int, int, int);   // +0x44
    virtual int AddNewFloraOccupant_18_006B1190(int);   // +0x48
    virtual int DemolishFloraOccupant_006B1190(int, int);   // +0x4c
    virtual int DemolishFloraInCellArea_006B1190(int, int);   // +0x50
    virtual int DemolishFloraInBoundingBox_006B1190(int, int, int);   // +0x54
    virtual int GetCostOfOccupantDemolition_006B1190(int, int);   // +0x58
    virtual int KillFloraOccupant_006B1190(int);   // +0x5c
    virtual int SaveObliterated_006B1190(int);   // +0x60
    virtual int slot25_006B1190(int);   // +0x64
};
// ---- end generated types ----
struct G128U_006B1190_006B1190 { virtual void v0_006B1190(); virtual void AddRef(); virtual void Release(); };
struct G128N_006B1190_006B1190 { G128N_006B1190_006B1190 *next; G128N_006B1190_006B1190 *prev; G128U_006B1190_006B1190 *val; };
struct G128I_006B1190_006B1190 { G128N_006B1190_006B1190 *n; G128I_006B1190_006B1190(G128N_006B1190_006B1190 *x) : n(x) {} G128I_006B1190_006B1190(const G128I_006B1190_006B1190 &o) : n(o.n) {} };
struct G128R_006B1190_006B1190 {
  G128U_006B1190_006B1190 *p;
  G128R_006B1190_006B1190(G128U_006B1190_006B1190 *x) : p(x) { if (p) p->AddRef(); }
  ~G128R_006B1190_006B1190() { if (p) p->Release(); }
};
inline G128N_006B1190_006B1190 *Find_006B1190_006B1190(G128N_006B1190_006B1190 *f, G128N_006B1190_006B1190 *l, const G128R_006B1190_006B1190 &r)
{
  while (f != l && f->val != r.p)
    f = f->next;
  return f;
}
struct G128L_006B1190_006B1190 { G128N_006B1190_006B1190 *head; G128I_006B1190_006B1190 Erase(G128I_006B1190_006B1190 it); };
struct G128F_006B1190_006B1190 {
  char pad[0xa4]; G128L_006B1190_006B1190 lst;
  void DoOccupantRemoved(G128U_006B1190_006B1190 *occ, unsigned id);
};
#pragma code_seg(".text$006B1190")
void G128F_006B1190_006B1190::DoOccupantRemoved(G128U_006B1190_006B1190 *occ, unsigned id)
{
    if (id == 0x74758926 && lst.head->next != lst.head)
    {
        G128N_006B1190_006B1190 *n = Find_006B1190_006B1190(lst.head->next, lst.head, G128R_006B1190_006B1190(occ));
        if (n != lst.head)
        {
            occ->Release();
            lst.Erase(G128I_006B1190_006B1190(n));
        }
    }
}
#pragma code_seg()



