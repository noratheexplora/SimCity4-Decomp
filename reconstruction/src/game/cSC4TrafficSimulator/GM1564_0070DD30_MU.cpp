// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficSimulator_00ab33a4_VT_0070DD30 {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0070DD30(int, int);   // +0x0
    virtual int slot1_0070DD30();   // +0x4
    virtual int slot2_0070DD30();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT_0070DD30 {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_0070DD30();   // +0x14
    virtual int CreatePathFinder_0070DD30(int);   // +0x18
    virtual int SetupPathFinderForLot_0070DD30(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___0070DD30();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___0070DD30();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___0070DD30();   // +0x28
    virtual int GetBackgroundTraffic_0070DD30(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_0070DD30(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___0070DD30();   // +0x34
    virtual int GetTripScale_0070DD30();   // +0x38
    virtual int GetTripScaleForDisplay_0070DD30();   // +0x3c
    virtual int IsRoadDamaged_0070DD30(int, int);   // +0x40
    virtual int CheckRailAccident_0070DD30(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_0070DD30();   // +0x48
    virtual int SetMaxTripCapacity_0070DD30(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_0070DD30(int, int);   // +0x50
    virtual int GetTrafficArrived_0070DD30(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_0070DD30();   // +0x58
    virtual int GetCapacity_0070DD30(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_0070DD30(int, int, int);   // +0x60
    virtual int GetConnectionCount_0070DD30(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_0070DD30(int, int);   // +0x68
    virtual int GetFreightScalingFactor_0070DD30();   // +0x6c
    virtual int GetTransitSwitches_0070DD30(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_0070DD30(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_0070DD30(int);   // +0x78
    virtual int GetFerryRoutesInUse_0070DD30(int);   // +0x7c
    virtual int GetFerryTerminalCount_0070DD30(int);   // +0x80
    virtual int GetWaterRoute_0070DD30(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_0070DD30();   // +0x88
    virtual int GetTransitSwitchQueryData_0070DD30(int, int, int);   // +0x8c
    virtual int AreLotsConnected_0070DD30(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_0070DD30(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_0070DD30(int, int);   // +0x98
    virtual int GetSubnetworksForLot_0070DD30(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_0070DD30(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_0070DD30(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_0070DD30(int, int);   // +0xa8
    virtual int slot43_0070DD30(int);   // +0xac
};
struct cISC4TrafficSimulator_VT_0070DD30 {        // interface of cSC4TrafficSimulator, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_0070DD30();   // +0x14
    virtual int CreatePathFinder_0070DD30(int);   // +0x18
    virtual int SetupPathFinderForLot_0070DD30(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___0070DD30();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___0070DD30();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___0070DD30();   // +0x28
    virtual int GetBackgroundTraffic_0070DD30(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_0070DD30(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___0070DD30();   // +0x34
    virtual int GetTripScale_0070DD30();   // +0x38
    virtual int GetTripScaleForDisplay_0070DD30();   // +0x3c
    virtual int IsRoadDamaged_0070DD30(int, int);   // +0x40
    virtual int CheckRailAccident_0070DD30(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_0070DD30();   // +0x48
    virtual int SetMaxTripCapacity_0070DD30(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_0070DD30(int, int);   // +0x50
    virtual int GetTrafficArrived_0070DD30(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_0070DD30();   // +0x58
    virtual int GetCapacity_0070DD30(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_0070DD30(int, int, int);   // +0x60
    virtual int GetConnectionCount_0070DD30(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_0070DD30(int, int);   // +0x68
    virtual int GetFreightScalingFactor_0070DD30();   // +0x6c
    virtual int GetTransitSwitches_0070DD30(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_0070DD30(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_0070DD30(int);   // +0x78
    virtual int GetFerryRoutesInUse_0070DD30(int);   // +0x7c
    virtual int GetFerryTerminalCount_0070DD30(int);   // +0x80
    virtual int GetWaterRoute_0070DD30(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_0070DD30();   // +0x88
    virtual int GetTransitSwitchQueryData_0070DD30(int, int, int);   // +0x8c
    virtual int AreLotsConnected_0070DD30(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_0070DD30(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_0070DD30(int, int);   // +0x98
    virtual int GetSubnetworksForLot_0070DD30(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_0070DD30(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_0070DD30(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_0070DD30(int, int);   // +0xa8
    virtual int slot43_0070DD30(int);   // +0xac
};
// ---- end generated types ----
//@@block 0070DD30
struct G199T_0070DD30_0070DD30 { virtual void a0_0070DD30(); virtual void a1_0070DD30(); virtual void a2(); virtual void a3_0070DD30(); virtual void a4_0070DD30(); virtual void a5_0070DD30(); virtual void a6_0070DD30(); virtual void a7_0070DD30(); virtual void a8(); virtual void a9_0070DD30(); virtual void a10_0070DD30(); virtual void a11_0070DD30(); virtual void a12_0070DD30(); virtual void a13_0070DD30(); virtual void a14_0070DD30(); virtual void a15_0070DD30(); virtual void a16_0070DD30(); virtual void a17_0070DD30(); virtual void a18_0070DD30(); virtual void a19_0070DD30(); virtual void a20_0070DD30(); virtual void a21_0070DD30(); virtual void a22_0070DD30(); virtual void a23_0070DD30(); virtual void a24_0070DD30(); virtual bool V(); };
struct G199S_0070DD30_0070DD30 { virtual void b0_0070DD30(); virtual void b1_0070DD30(); virtual void b2_0070DD30(); virtual void b3_0070DD30(); virtual void b4_0070DD30(); virtual void b5_0070DD30(); virtual void b6_0070DD30(); virtual void b7_0070DD30(); virtual void b8_0070DD30(); virtual void b9_0070DD30(); virtual void b10_0070DD30(); virtual void b11_0070DD30(); virtual void b12_0070DD30(); virtual void b13_0070DD30(); virtual void b14_0070DD30(); virtual void b15_0070DD30(); virtual void b16_0070DD30(); virtual void b17_0070DD30(); virtual void b18_0070DD30(); virtual void b19_0070DD30(); virtual void b20_0070DD30(); virtual void b21_0070DD30(); virtual void b22_0070DD30(); virtual void b23_0070DD30(); virtual void b24_0070DD30(); virtual void b25_0070DD30(); virtual void b26_0070DD30(); virtual void b27_0070DD30(); virtual void b28_0070DD30(); virtual void b29_0070DD30(); virtual void b30_0070DD30(); virtual void b31_0070DD30(); virtual void b32_0070DD30(); virtual void b33_0070DD30(); virtual void b34_0070DD30(); virtual void b35_0070DD30(); virtual void b36_0070DD30(); virtual void b37_0070DD30(); virtual G199T_0070DD30_0070DD30 *Get(int i); };
G199S_0070DD30_0070DD30 *G199G_00913D7A_0070DD30();
struct G199H_0070DD30_0070DD30 {
  char pad[0x28]; int f28, f2c;
  void F(int *px, int *py, bool flip);
};
#pragma code_seg(".text$0070DD30")
void G199H_0070DD30_0070DD30::F(int *px, int *py, bool flip)
{
  bool ok = true;
  G199T_0070DD30_0070DD30 *t = G199G_00913D7A_0070DD30()->Get(0);
  if (t) ok = t->V() == 1;
  if (flip) ok = !ok;
  int x = *px;
  if (ok) {
    if (x < 0) ++*py;
    else if (x > f28) --*py;
    else if (*py < 0) *px = x - 1;
    else if (*py > f2c) *px = x + 1;
  } else {
    if (x < 0) --*py;
    else if (x > f28) ++*py;
    else if (*py < 0) *px = x + 1;
    else if (*py > f2c) *px = x - 1;
  }
}
#pragma code_seg()











