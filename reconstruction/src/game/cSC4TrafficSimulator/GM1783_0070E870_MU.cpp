// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficSimulator_00ab33a4_VT_0070E870 {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0070E870(int, int);   // +0x0
    virtual int slot1_0070E870();   // +0x4
    virtual int slot2_0070E870();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT_0070E870 {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_0070E870();   // +0x14
    virtual int CreatePathFinder_0070E870(int);   // +0x18
    virtual int SetupPathFinderForLot_0070E870(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___0070E870();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___0070E870();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___0070E870();   // +0x28
    virtual int GetBackgroundTraffic_0070E870(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_0070E870(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___0070E870();   // +0x34
    virtual int GetTripScale_0070E870();   // +0x38
    virtual int GetTripScaleForDisplay_0070E870();   // +0x3c
    virtual int IsRoadDamaged_0070E870(int, int);   // +0x40
    virtual int CheckRailAccident_0070E870(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_0070E870();   // +0x48
    virtual int SetMaxTripCapacity_0070E870(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_0070E870(int, int);   // +0x50
    virtual int GetTrafficArrived_0070E870(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_0070E870();   // +0x58
    virtual int GetCapacity_0070E870(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_0070E870(int, int, int);   // +0x60
    virtual int GetConnectionCount_0070E870(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_0070E870(int, int);   // +0x68
    virtual int GetFreightScalingFactor_0070E870();   // +0x6c
    virtual int GetTransitSwitches_0070E870(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_0070E870(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_0070E870(int);   // +0x78
    virtual int GetFerryRoutesInUse_0070E870(int);   // +0x7c
    virtual int GetFerryTerminalCount_0070E870(int);   // +0x80
    virtual int GetWaterRoute_0070E870(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_0070E870();   // +0x88
    virtual int GetTransitSwitchQueryData_0070E870(int, int, int);   // +0x8c
    virtual int AreLotsConnected_0070E870(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_0070E870(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_0070E870(int, int);   // +0x98
    virtual int GetSubnetworksForLot_0070E870(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_0070E870(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_0070E870(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_0070E870(int, int);   // +0xa8
    virtual int slot43_0070E870(int);   // +0xac
};
struct cISC4TrafficSimulator_VT_0070E870 {        // interface of cSC4TrafficSimulator, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_0070E870();   // +0x14
    virtual int CreatePathFinder_0070E870(int);   // +0x18
    virtual int SetupPathFinderForLot_0070E870(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___0070E870();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___0070E870();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___0070E870();   // +0x28
    virtual int GetBackgroundTraffic_0070E870(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_0070E870(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___0070E870();   // +0x34
    virtual int GetTripScale_0070E870();   // +0x38
    virtual int GetTripScaleForDisplay_0070E870();   // +0x3c
    virtual int IsRoadDamaged_0070E870(int, int);   // +0x40
    virtual int CheckRailAccident_0070E870(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_0070E870();   // +0x48
    virtual int SetMaxTripCapacity_0070E870(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_0070E870(int, int);   // +0x50
    virtual int GetTrafficArrived_0070E870(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_0070E870();   // +0x58
    virtual int GetCapacity_0070E870(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_0070E870(int, int, int);   // +0x60
    virtual int GetConnectionCount_0070E870(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_0070E870(int, int);   // +0x68
    virtual int GetFreightScalingFactor_0070E870();   // +0x6c
    virtual int GetTransitSwitches_0070E870(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_0070E870(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_0070E870(int);   // +0x78
    virtual int GetFerryRoutesInUse_0070E870(int);   // +0x7c
    virtual int GetFerryTerminalCount_0070E870(int);   // +0x80
    virtual int GetWaterRoute_0070E870(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_0070E870();   // +0x88
    virtual int GetTransitSwitchQueryData_0070E870(int, int, int);   // +0x8c
    virtual int AreLotsConnected_0070E870(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_0070E870(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_0070E870(int, int);   // +0x98
    virtual int GetSubnetworksForLot_0070E870(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_0070E870(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_0070E870(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_0070E870(int, int);   // +0xa8
    virtual int slot43_0070E870(int);   // +0xac
};
// ---- end generated types ----
//@@block 0070E870
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Grid7_0070E870 { V4 V1 V1 V1 virtual short At(int,int); };
struct Mgr15_0070E870 { V4 V4 V4 V1 V1 V1 virtual Grid7_0070E870* GetGrid(); };
struct Sim32_0070E870 { V16 V16 virtual Mgr15_0070E870* Get(int); };
extern Sim32_0070E870* DAT_00b43d68_0070E870;
struct V3_70E870_0070E870 { float x, y, z; };
struct I3_70E870_0070E870 { int a, b, c; };
struct C70E870_0070E870 { char pad[0xce8]; V3_70E870_0070E870 m; float Calc(int x,int z); };
#pragma code_seg(".text$0070E870")
float C70E870_0070E870::Calc(int x,int z)
{
  Sim32_0070E870* s = DAT_00b43d68_0070E870;
  I3_70E870_0070E870 v;
  v.a = s->Get(0x1010)->GetGrid()->At(x,z);
  v.a += s->Get(0x1020)->GetGrid()->At(x,z);
  v.a += s->Get(0x1030)->GetGrid()->At(x,z);
  v.b = s->Get(0x3110)->GetGrid()->At(x,z);
  v.b += s->Get(0x3120)->GetGrid()->At(x,z);
  v.b += s->Get(0x3130)->GetGrid()->At(x,z);
  v.b += s->Get(0x3320)->GetGrid()->At(x,z);
  v.b += s->Get(0x3330)->GetGrid()->At(x,z);
  v.c = s->Get(0x4100)->GetGrid()->At(x,z);
  v.c += s->Get(0x4200)->GetGrid()->At(x,z);
  v.c += s->Get(0x4300)->GetGrid()->At(x,z);
  v.c += s->Get(0x4400)->GetGrid()->At(x,z);
  float r = v.a * m.x;
  r += v.b * m.y;
  r += v.c * m.z;
  return r;
}
#pragma code_seg()




