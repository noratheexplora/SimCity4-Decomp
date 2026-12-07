// NM 00714AA0 GetBackgroundTraffic: decl order (zs, ze, int m0, ushort m1) fixes slot packing; 4 sbs lines left (was 28): orig zero-extends m0 with 'xor ebp,ebp; mov bp,[ecx]' + later store, ours movzx
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficSimulator_00ab33a4_VT_00714AA0 {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00714AA0(int, int);   // +0x0
    virtual int slot1_00714AA0();   // +0x4
    virtual int slot2_00714AA0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT_00714AA0 {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_00714AA0();   // +0x14
    virtual int CreatePathFinder_00714AA0(int);   // +0x18
    virtual int SetupPathFinderForLot_00714AA0(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00714AA0();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___00714AA0();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___00714AA0();   // +0x28
    virtual int GetBackgroundTraffic(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_00714AA0(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___00714AA0();   // +0x34
    virtual int GetTripScale_00714AA0();   // +0x38
    virtual int GetTripScaleForDisplay_00714AA0();   // +0x3c
    virtual int IsRoadDamaged_00714AA0(int, int);   // +0x40
    virtual int CheckRailAccident_00714AA0(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_00714AA0();   // +0x48
    virtual int SetMaxTripCapacity_00714AA0(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_00714AA0(int, int);   // +0x50
    virtual int GetTrafficArrived_00714AA0(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_00714AA0();   // +0x58
    virtual int GetCapacity_00714AA0(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_00714AA0(int, int, int);   // +0x60
    virtual int GetConnectionCount_00714AA0(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_00714AA0(int, int);   // +0x68
    virtual int GetFreightScalingFactor_00714AA0();   // +0x6c
    virtual int GetTransitSwitches_00714AA0(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_00714AA0(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_00714AA0(int);   // +0x78
    virtual int GetFerryRoutesInUse_00714AA0(int);   // +0x7c
    virtual int GetFerryTerminalCount_00714AA0(int);   // +0x80
    virtual int GetWaterRoute_00714AA0(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_00714AA0();   // +0x88
    virtual int GetTransitSwitchQueryData_00714AA0(int, int, int);   // +0x8c
    virtual int AreLotsConnected_00714AA0(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_00714AA0(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_00714AA0(int, int);   // +0x98
    virtual int GetSubnetworksForLot_00714AA0(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_00714AA0(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_00714AA0(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_00714AA0(int, int);   // +0xa8
    virtual int slot43_00714AA0(int);   // +0xac
};
struct cISC4TrafficSimulator_VT_00714AA0 {        // interface of cSC4TrafficSimulator_00714AA0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_00714AA0();   // +0x14
    virtual int CreatePathFinder_00714AA0(int);   // +0x18
    virtual int SetupPathFinderForLot_00714AA0(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00714AA0();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___00714AA0();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___00714AA0();   // +0x28
    virtual int GetBackgroundTraffic(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_00714AA0(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___00714AA0();   // +0x34
    virtual int GetTripScale_00714AA0();   // +0x38
    virtual int GetTripScaleForDisplay_00714AA0();   // +0x3c
    virtual int IsRoadDamaged_00714AA0(int, int);   // +0x40
    virtual int CheckRailAccident_00714AA0(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_00714AA0();   // +0x48
    virtual int SetMaxTripCapacity_00714AA0(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_00714AA0(int, int);   // +0x50
    virtual int GetTrafficArrived_00714AA0(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_00714AA0();   // +0x58
    virtual int GetCapacity_00714AA0(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_00714AA0(int, int, int);   // +0x60
    virtual int GetConnectionCount_00714AA0(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_00714AA0(int, int);   // +0x68
    virtual int GetFreightScalingFactor_00714AA0();   // +0x6c
    virtual int GetTransitSwitches_00714AA0(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_00714AA0(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_00714AA0(int);   // +0x78
    virtual int GetFerryRoutesInUse_00714AA0(int);   // +0x7c
    virtual int GetFerryTerminalCount_00714AA0(int);   // +0x80
    virtual int GetWaterRoute_00714AA0(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_00714AA0();   // +0x88
    virtual int GetTransitSwitchQueryData_00714AA0(int, int, int);   // +0x8c
    virtual int AreLotsConnected_00714AA0(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_00714AA0(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_00714AA0(int, int);   // +0x98
    virtual int GetSubnetworksForLot_00714AA0(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_00714AA0(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_00714AA0(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_00714AA0(int, int);   // +0xa8
    virtual int slot43_00714AA0(int);   // +0xac
};
// ---- end generated types ----
//@@block 00714AA0
template<class T> __forceinline const T& tmax_00714AA0(const T& a, const T& b) { return a < b ? b : a; }
template<class T> __forceinline const T& tmin_00714AA0(const T& a, const T& b) { return b < a ? b : a; }
struct cSC4TrafficSimulator_00714AA0 {
    char pad[0x24];
    int m24;
    unsigned short GetCell_00714AA0(int x, int z, int layer);
    short GetBackgroundTraffic(int x, int z);
};
#pragma code_seg(".text$00714AA0")
short cSC4TrafficSimulator_00714AA0::GetBackgroundTraffic(int x, int z)
{
    int cx = x * 4;
    int cz = z * 4;
    int zs = tmax_00714AA0(cz - 2, 0);
    int ze = tmin_00714AA0(cz + 6, m24);
    unsigned short m0 = 0;
    unsigned short m1 = 0;
    for (int zz = zs; zz < ze; ++zz)
    {
        int xs, xe;
        if (zz < cz || zz >= cz + 4)
        {
            xs = cx;
            xe = cx + 4;
        }
        else
        {
            xs = tmax_00714AA0(cx - 2, 0);
            xe = cx + 6;
        }
        for (int xx = xs; xx < xe; ++xx)
        {
            unsigned short a = GetCell_00714AA0(xx, zz, 0);
            unsigned short b = GetCell_00714AA0(xx, zz, 1);
            m0 = tmax_00714AA0(a, m0);
            m1 = tmax_00714AA0(b, m1);
        }
    }
    return m1 + m0;
}
// submitted: wave26-a; model claude-opus-5-5
