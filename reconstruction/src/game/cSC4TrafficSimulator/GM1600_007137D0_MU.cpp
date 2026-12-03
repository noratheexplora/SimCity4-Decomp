// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficSimulator_00ab33a4_VT_007137D0 {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_007137D0(int, int);   // +0x0
    virtual int slot1_007137D0();   // +0x4
    virtual int slot2_007137D0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT_007137D0 {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_007137D0();   // +0x14
    virtual int CreatePathFinder_007137D0(int);   // +0x18
    virtual int SetupPathFinderForLot_007137D0(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___007137D0();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___007137D0();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___007137D0();   // +0x28
    virtual int GetBackgroundTraffic_007137D0(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_007137D0(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___007137D0();   // +0x34
    virtual int GetTripScale_007137D0();   // +0x38
    virtual int GetTripScaleForDisplay_007137D0();   // +0x3c
    virtual int IsRoadDamaged_007137D0(int, int);   // +0x40
    virtual int CheckRailAccident_007137D0(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_007137D0();   // +0x48
    virtual int SetMaxTripCapacity_007137D0(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_007137D0(int, int);   // +0x50
    virtual int GetTrafficArrived_007137D0(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_007137D0();   // +0x58
    virtual int GetCapacity_007137D0(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_007137D0(int, int, int);   // +0x60
    virtual int GetConnectionCount_007137D0(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_007137D0(int, int);   // +0x68
    virtual int GetFreightScalingFactor_007137D0();   // +0x6c
    virtual int GetTransitSwitches_007137D0(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_007137D0(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_007137D0(int);   // +0x78
    virtual int GetFerryRoutesInUse_007137D0(int);   // +0x7c
    virtual int GetFerryTerminalCount_007137D0(int);   // +0x80
    virtual int GetWaterRoute_007137D0(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_007137D0();   // +0x88
    virtual int GetTransitSwitchQueryData_007137D0(int, int, int);   // +0x8c
    virtual int AreLotsConnected_007137D0(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_007137D0(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_007137D0(int, int);   // +0x98
    virtual int GetSubnetworksForLot_007137D0(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_007137D0(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_007137D0(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_007137D0(int, int);   // +0xa8
    virtual int slot43_007137D0(int);   // +0xac
};
struct cISC4TrafficSimulator_VT_007137D0 {        // interface of cSC4TrafficSimulator, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_007137D0();   // +0x14
    virtual int CreatePathFinder_007137D0(int);   // +0x18
    virtual int SetupPathFinderForLot_007137D0(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___007137D0();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___007137D0();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___007137D0();   // +0x28
    virtual int GetBackgroundTraffic_007137D0(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_007137D0(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___007137D0();   // +0x34
    virtual int GetTripScale_007137D0();   // +0x38
    virtual int GetTripScaleForDisplay_007137D0();   // +0x3c
    virtual int IsRoadDamaged_007137D0(int, int);   // +0x40
    virtual int CheckRailAccident_007137D0(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_007137D0();   // +0x48
    virtual int SetMaxTripCapacity_007137D0(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_007137D0(int, int);   // +0x50
    virtual int GetTrafficArrived_007137D0(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_007137D0();   // +0x58
    virtual int GetCapacity_007137D0(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_007137D0(int, int, int);   // +0x60
    virtual int GetConnectionCount_007137D0(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_007137D0(int, int);   // +0x68
    virtual int GetFreightScalingFactor_007137D0();   // +0x6c
    virtual int GetTransitSwitches_007137D0(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_007137D0(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_007137D0(int);   // +0x78
    virtual int GetFerryRoutesInUse_007137D0(int);   // +0x7c
    virtual int GetFerryTerminalCount_007137D0(int);   // +0x80
    virtual int GetWaterRoute_007137D0(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_007137D0();   // +0x88
    virtual int GetTransitSwitchQueryData_007137D0(int, int, int);   // +0x8c
    virtual int AreLotsConnected_007137D0(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_007137D0(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_007137D0(int, int);   // +0x98
    virtual int GetSubnetworksForLot_007137D0(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_007137D0(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_007137D0(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_007137D0(int, int);   // +0xa8
    virtual int slot43_007137D0(int);   // +0xac
};
// ---- end generated types ----
//@@block 007137D0
#include <hash_map>
struct J_Val_007137D0 { unsigned short d[16]; unsigned short total; unsigned short s[16]; };
typedef std::hash_map<unsigned long, J_Val_007137D0> J_M_007137D0;
struct J_This_007137D0 { char pad[0x178]; J_M_007137D0 tbl; bool Fn(int); };
#pragma code_seg(".text$007137D0")
bool J_This_007137D0::Fn(int)
{
    J_M_007137D0::iterator it;
    for (it = tbl.begin(); it != tbl.end(); ++it)
    {
        J_Val_007137D0* n = &(*it).second;
        unsigned sum = 0;
        for (int i = 0; i < 16; i++)
        {
            n->d[i] = n->s[i];
            sum += n->s[i];
        }
        if (sum > 0xffff)
            sum = 0xffff;
        n->total = (unsigned short)sum;
    }
    return true;
}
#pragma code_seg()

