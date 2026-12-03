// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficSimulator_00ab33a4_VT_00711590 {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00711590(int, int);   // +0x0
    virtual int slot1_00711590();   // +0x4
    virtual int slot2_00711590();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT_00711590 {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_00711590();   // +0x14
    virtual int CreatePathFinder_00711590(int);   // +0x18
    virtual int SetupPathFinderForLot_00711590(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00711590();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___00711590();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___00711590();   // +0x28
    virtual int GetBackgroundTraffic_00711590(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_00711590(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___00711590();   // +0x34
    virtual int GetTripScale_00711590();   // +0x38
    virtual int GetTripScaleForDisplay_00711590();   // +0x3c
    virtual int IsRoadDamaged_00711590(int, int);   // +0x40
    virtual int CheckRailAccident(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_00711590();   // +0x48
    virtual int SetMaxTripCapacity_00711590(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_00711590(int, int);   // +0x50
    virtual int GetTrafficArrived_00711590(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_00711590();   // +0x58
    virtual int GetCapacity_00711590(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_00711590(int, int, int);   // +0x60
    virtual int GetConnectionCount_00711590(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_00711590(int, int);   // +0x68
    virtual int GetFreightScalingFactor_00711590();   // +0x6c
    virtual int GetTransitSwitches_00711590(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_00711590(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_00711590(int);   // +0x78
    virtual int GetFerryRoutesInUse_00711590(int);   // +0x7c
    virtual int GetFerryTerminalCount_00711590(int);   // +0x80
    virtual int GetWaterRoute_00711590(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_00711590();   // +0x88
    virtual int GetTransitSwitchQueryData_00711590(int, int, int);   // +0x8c
    virtual int AreLotsConnected_00711590(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_00711590(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_00711590(int, int);   // +0x98
    virtual int GetSubnetworksForLot_00711590(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_00711590(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_00711590(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_00711590(int, int);   // +0xa8
    virtual int slot43_00711590(int);   // +0xac
};
struct cISC4TrafficSimulator_VT_00711590 {        // interface of cSC4TrafficSimulator, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_00711590();   // +0x14
    virtual int CreatePathFinder_00711590(int);   // +0x18
    virtual int SetupPathFinderForLot_00711590(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00711590();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___00711590();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___00711590();   // +0x28
    virtual int GetBackgroundTraffic_00711590(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_00711590(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___00711590();   // +0x34
    virtual int GetTripScale_00711590();   // +0x38
    virtual int GetTripScaleForDisplay_00711590();   // +0x3c
    virtual int IsRoadDamaged_00711590(int, int);   // +0x40
    virtual int CheckRailAccident(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_00711590();   // +0x48
    virtual int SetMaxTripCapacity_00711590(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_00711590(int, int);   // +0x50
    virtual int GetTrafficArrived_00711590(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_00711590();   // +0x58
    virtual int GetCapacity_00711590(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_00711590(int, int, int);   // +0x60
    virtual int GetConnectionCount_00711590(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_00711590(int, int);   // +0x68
    virtual int GetFreightScalingFactor_00711590();   // +0x6c
    virtual int GetTransitSwitches_00711590(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_00711590(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_00711590(int);   // +0x78
    virtual int GetFerryRoutesInUse_00711590(int);   // +0x7c
    virtual int GetFerryTerminalCount_00711590(int);   // +0x80
    virtual int GetWaterRoute_00711590(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_00711590();   // +0x88
    virtual int GetTransitSwitchQueryData_00711590(int, int, int);   // +0x8c
    virtual int AreLotsConnected_00711590(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_00711590(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_00711590(int, int);   // +0x98
    virtual int GetSubnetworksForLot_00711590(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_00711590(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_00711590(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_00711590(int, int);   // +0xa8
    virtual int slot43_00711590(int);   // +0xac
};
// ---- end generated types ----
//@@block 00711590
#include <hash_set>
struct H711_00711590 { size_t operator()(unsigned short v) const { return v; } };
struct Rand711_00711590 { double RandomDoubleUniform(); };
class cSC4TrafficSimulator711_00711590 {
public:
    char pad0[0x6fa];
    Rand711_00711590 *rnd;
    char pad1[0x800 - 0x700];
    std::hash_multiset<unsigned short, H711_00711590> rail;
    char pad2[0xd04 - 0x814];
    float accidentProb;
    bool CheckRailAccident(unsigned char x, unsigned z);
};
#pragma code_seg(".text$00711590")
bool cSC4TrafficSimulator711_00711590::CheckRailAccident(unsigned char x, unsigned z)
{
    if (rail.count((unsigned short)((x << 8) | z)) == 0)
        return false;
    return rnd->RandomDoubleUniform() < accidentProb;
}
#pragma code_seg()
