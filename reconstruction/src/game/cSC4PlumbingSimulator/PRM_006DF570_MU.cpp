// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PlumbingSimulator_00ab21fc_VT_006DF570 {        // vtable 00ab21fc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006DF570(int, int);   // +0x0
    virtual int slot1_006DF570();   // +0x4
    virtual int slot2_006DF570();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PlumbingSimulator_00ab2228_VT_006DF570 {        // vtable 00ab2228, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSupplyValue_006DF570();   // +0x14
    virtual int GetSupplyValueMapPtr_006DF570(int);   // +0x18
    virtual int GetLua_006DF570();   // +0x1c
    virtual int AreWateredBuildingsInCell_006DF570(int, int);   // +0x20
    virtual int IsBuildingWatered_006DF570(int);   // +0x24
    virtual int GetWaterProduction_006DF570(int);   // +0x28
    virtual int IsCellWatered_006DF570(int, int);   // +0x2c
    virtual int GetNumWaterSources_006DF570();   // +0x30
    virtual int GetPollutionSimulator_006DF570();   // +0x34
    virtual int GetRewardGuid_006DF570();   // +0x38
    virtual int GetLightingManager_006DF570();   // +0x3c
    virtual int GetDemolitionUtility_006DF570();   // +0x40
    virtual int GetWaterExported_006DF570();   // +0x44
    virtual int GetNumPipes_006DF570();   // +0x48
    virtual int GetNumDistressedPipes_006DF570();   // +0x4c
    virtual int GetFloraSimulator_006DF570();   // +0x50
    virtual int GetNumWateredBuildings_006DF570();   // +0x54
    virtual int GetNumUnwateredBuildings_006DF570();   // +0x58
    virtual int GetPropManager_006DF570();   // +0x5c
    virtual int GetWaterProducerInfo_006DF570(int, int, int, int, int, int);   // +0x60
    virtual int GetWaterProducerConditionPercent_006DF570(int, int);   // +0x64
    virtual int GetOccupantMonthlyUpkeepCost_006DF570(int, int);   // +0x68
    virtual int FindWaterBuildings_006DF570(int, int, int, int);   // +0x6c
    virtual int GetWaterProducers_006DF570(int);   // +0x70
    virtual int slot29_006DF570(int);   // +0x74
};
struct cIGZMessageTarget2_Plumbing__VT_006DF570 {        // interface of cSC4PlumbingSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0_006DF570(int, int);   // +0x0
    virtual int slot1_006DF570();   // +0x4
    virtual int slot2_006DF570();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Plumbing__VT_006DF570 {        // interface of cSC4PlumbingSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_006DF570(int, int);   // +0x0
    virtual int slot1_006DF570();   // +0x4
    virtual int slot2_006DF570();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4PlumbingSimulator_VT_006DF570 {        // interface of cSC4PlumbingSimulator, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSupplyValue_006DF570();   // +0x14
    virtual int GetSupplyValueMapPtr_006DF570(int);   // +0x18
    virtual int GetLua_006DF570();   // +0x1c
    virtual int AreWateredBuildingsInCell_006DF570(int, int);   // +0x20
    virtual int IsBuildingWatered_006DF570(int);   // +0x24
    virtual int GetWaterProduction_006DF570(int);   // +0x28
    virtual int IsCellWatered_006DF570(int, int);   // +0x2c
    virtual int GetNumWaterSources_006DF570();   // +0x30
    virtual int GetPollutionSimulator_006DF570();   // +0x34
    virtual int GetRewardGuid_006DF570();   // +0x38
    virtual int GetLightingManager_006DF570();   // +0x3c
    virtual int GetDemolitionUtility_006DF570();   // +0x40
    virtual int GetWaterExported_006DF570();   // +0x44
    virtual int GetNumPipes_006DF570();   // +0x48
    virtual int GetNumDistressedPipes_006DF570();   // +0x4c
    virtual int GetFloraSimulator_006DF570();   // +0x50
    virtual int GetNumWateredBuildings_006DF570();   // +0x54
    virtual int GetNumUnwateredBuildings_006DF570();   // +0x58
    virtual int GetPropManager_006DF570();   // +0x5c
    virtual int GetWaterProducerInfo_006DF570(int, int, int, int, int, int);   // +0x60
    virtual int GetWaterProducerConditionPercent_006DF570(int, int);   // +0x64
    virtual int GetOccupantMonthlyUpkeepCost_006DF570(int, int);   // +0x68
    virtual int FindWaterBuildings_006DF570(int, int, int, int);   // +0x6c
    virtual int GetWaterProducers_006DF570(int);   // +0x70
};
// ---- end generated types ----
//@@block 006DF570
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct IKind_006DF570 { V1 V1 V1 virtual char Is(unsigned id); };
struct IOcc_006DF570 { V4 V1 V1 virtual IKind_006DF570* Kind(); };
struct IUnk_006DF570 { virtual char QI(unsigned id, void* out); V1 virtual void Release(); V4 V1 virtual unsigned GetId(); };
struct IMsg_006DF570 { V4 virtual unsigned Type(); V4 virtual int X(); virtual IOcc_006DF570* Occ(); V1 V1 V1 virtual int Z(); V4 virtual int Data(); V4 V4 V4 virtual IUnk_006DF570* Obj(); };
struct Sim_006DF570 { void DoMonthlySimulation(); char DoIdle(int n); void DoOccupantInserted(IOcc_006DF570* o); void DoOccupantRemoved(IOcc_006DF570* o); void ReadSimulatorTunableValues(); };
struct PlumbMsg_006DF570 {
  char _p0[0x10];
  unsigned char m10;
  char _p11[0x73];
  unsigned char* m84;
  int m88;
  char _p8c[0x30];
  int mbc;
  unsigned char mc0;
  char DoMessage(IMsg_006DF570* msg);
  __forceinline unsigned char& Cell_006DF570(int x, int z) { return (m84 + m88 * z)[x]; }
};
#pragma code_seg(".text$006DF570")
char PlumbMsg_006DF570::DoMessage(IMsg_006DF570* msg)
{
    switch (msg->Type())
    {
        case 0x66956816:
        ((Sim_006DF570*)((char*)this - 4))->DoMonthlySimulation();
        return 1;
        case 0x66956814:
        return ((Sim_006DF570*)((char*)this - 4))->DoIdle(5);
        case 0x6695681a:
        return ((Sim_006DF570*)((char*)this - 4))->DoIdle(msg->Data());
        case 0x6ac284f3:
        m10 = 1;
        return 1;
        case 0x99ef1142:
        {
            IOcc_006DF570* o = msg->Occ();
            if (o->Kind()->Is(0x29244db))
            {
                break;
            }
            ((Sim_006DF570*)((char*)this - 4))->DoOccupantInserted(o);
            return 1;
        }
        case 0xca1b151c:
        ((Sim_006DF570*)((char*)this - 4))->ReadSimulatorTunableValues();
        break;
        case 0x99ef1143:
        {
            IOcc_006DF570* o = msg->Occ();
            if (o->Kind()->Is(0x29244db))
            {
                break;
            }
            ((Sim_006DF570*)((char*)this - 4))->DoOccupantRemoved(o);
            break;
        }
        case 0xea1f0dcd:
        {
            int x = msg->X();
            int z = msg->Z();
            Cell_006DF570(x, z) &= 0xe0;
            mc0 = 1;
        }
        case 0xea418d8f:
        if (msg->X() == 0)
        {
            IUnk_006DF570* p = 0;
            IUnk_006DF570* o = msg->Obj();
            if (o)
            {
                if (p)
                {
                    IUnk_006DF570* t = p;
                    p = 0;
                    t->Release();
                }
                if (o->QI(0x773fef1, &p))
                {
                    if (p->GetId() == 0x4773ffe3 || p->GetId() == 0x4773ffe2)
                    {
                        mbc = 9;
                        mc0 = 1;
                    }
                }
            }
            if (p)
            {
                p->Release();
            }
        }
        break;
    }
    return 1;
}
#pragma code_seg()
