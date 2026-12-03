//@@block 00518950
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AutomataControllerManager_00a96020_VT_00518950 {        // vtable 00a96020, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00518950(int, int);   // +0x0
    virtual int slot1_00518950();   // +0x4
    virtual int slot2_00518950();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4AutomataControllerManager_00a96058_VT_00518950 {        // vtable 00a96058, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddControllerFromTemplateName_00518950(int, int, int);   // +0x14
    virtual int AddControllerFromTemplate_00518950(int, int, int);   // +0x18
    virtual int RemoveController_00518950(int);   // +0x1c
    virtual int RemoveController_8_00518950(int, int);   // +0x20
    virtual int AddControllersFromOccupantGroup_00518950(int, int, int);   // +0x24
    virtual int AddControllersFromOccupantGroup_10_00518950(int, int, int);   // +0x28
    virtual int RemoveControllersFromOccupantGroup_00518950(int, int);   // +0x2c
    virtual int RemoveControllersFromOccupantGroup_12_00518950(int, int);   // +0x30
    virtual int AddControllers_00518950(int);   // +0x34
    virtual int RemoveControllers_00518950(int);   // +0x38
    virtual int MoveControllers_00518950(int);   // +0x3c
    virtual int MoveController_00518950(int);   // +0x40
    virtual int GetController_00518950(int, int, int, int, int);   // +0x44
    virtual int GetController_18_00518950(int, int);   // +0x48
    virtual int GetController_19_00518950(int, int);   // +0x4c
    virtual int GetRelevantControllersByWorldPos_00518950(int, int, int, int);   // +0x50
    virtual int ReleaseControllerList_00518950(int);   // +0x54
    virtual int GetCompositeAttractionEffect_00518950(int, int, int, int);   // +0x58
    virtual int GetCompositeAttractionCommotion_00518950(int);   // +0x5c
    virtual int GetControllerTime_00518950();   // +0x60
};
struct cISC4AutomataControllerManager_VT_00518950 {        // interface of cSC4AutomataControllerManager, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddControllerFromTemplateName_00518950(int, int, int);   // +0x14
    virtual int AddControllerFromTemplate_00518950(int, int, int);   // +0x18
    virtual int RemoveController_00518950(int);   // +0x1c
    virtual int RemoveController_8_00518950(int, int);   // +0x20
    virtual int AddControllersFromOccupantGroup_00518950(int, int, int);   // +0x24
    virtual int AddControllersFromOccupantGroup_10_00518950(int, int, int);   // +0x28
    virtual int RemoveControllersFromOccupantGroup_00518950(int, int);   // +0x2c
    virtual int RemoveControllersFromOccupantGroup_12_00518950(int, int);   // +0x30
    virtual int AddControllers_00518950(int);   // +0x34
    virtual int RemoveControllers_00518950(int);   // +0x38
    virtual int MoveControllers_00518950(int);   // +0x3c
    virtual int MoveController_00518950(int);   // +0x40
    virtual int GetController_00518950(int, int, int, int, int);   // +0x44
    virtual int GetController_18_00518950(int, int);   // +0x48
    virtual int GetController_19_00518950(int, int);   // +0x4c
    virtual int GetRelevantControllersByWorldPos_00518950(int, int, int, int);   // +0x50
    virtual int ReleaseControllerList_00518950(int);   // +0x54
    virtual int GetCompositeAttractionEffect_00518950(int, int, int, int);   // +0x58
    virtual int GetCompositeAttractionCommotion_00518950(int);   // +0x5c
    virtual int GetControllerTime_00518950();   // +0x60
};
// ---- end generated types ----
#include <hash_map>
#include <list>
struct G223O_00518950_00518950 {
  virtual void v0_00518950(); virtual void v1_00518950(); virtual void v2_00518950(); virtual void v3(); virtual void v4(); virtual void v5_00518950();
  virtual void v6_00518950(); virtual void v7_00518950(); virtual void v8_00518950(); virtual void v9_00518950(); virtual void v10_00518950(); virtual void v11_00518950();
  virtual bool M30(int a);
  virtual void v13_00518950(); virtual void v14_00518950(); virtual void v15_00518950(); virtual void v16_00518950(); virtual void v17_00518950(); virtual void v18_00518950();
  virtual void v19_00518950(); virtual void v20_00518950(); virtual void v21_00518950(); virtual void v22_00518950(); virtual void v23_00518950(); virtual void v24_00518950();
  virtual void v25_00518950(); virtual void v26_00518950();
  virtual void M6c();
};
struct G223Sub_00518950_00518950 { void Add_00517B70(G223O_00518950_00518950 *o); };
typedef std::hash_map<unsigned long, std::list<G223O_00518950_00518950*> > M223_00518950;
struct G223_00518950_00518950 {
    char pad[0x1c]; G223Sub_00518950_00518950 sub; char pad2[0x58 - 0x1c - 1]; M223_00518950 m;
    void F();
};
#pragma code_seg(".text$00518950")
void G223_00518950_00518950::F()
{
    M223_00518950::iterator it; for (it = m.begin(); it != m.end(); ++it)
    {
        std::list<G223O_00518950_00518950*> &l = (*it).second;
        for (std::list<G223O_00518950_00518950*>::iterator p = l.begin(); p != l.end(); ++p)
        {
            G223O_00518950_00518950 *o = *p;
            if (o->M30(1))
            {
                sub.Add_00517B70(o);
                o->M6c();
            }
        }
    }
}
#pragma code_seg()

