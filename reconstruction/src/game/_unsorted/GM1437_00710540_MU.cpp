// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficSimulator_00ab33a4_VT_00710540 {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00710540(int, int);   // +0x0
    virtual int slot1_00710540();   // +0x4
    virtual int slot2_00710540();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT_00710540 {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_00710540();   // +0x14
    virtual int CreatePathFinder_00710540(int);   // +0x18
    virtual int SetupPathFinderForLot_00710540(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00710540();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___00710540();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___00710540();   // +0x28
    virtual int GetBackgroundTraffic_00710540(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_00710540(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___00710540();   // +0x34
    virtual int GetTripScale_00710540();   // +0x38
    virtual int GetTripScaleForDisplay_00710540();   // +0x3c
    virtual int IsRoadDamaged_00710540(int, int);   // +0x40
    virtual int CheckRailAccident_00710540(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_00710540();   // +0x48
    virtual int SetMaxTripCapacity_00710540(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_00710540(int, int);   // +0x50
    virtual int GetTrafficArrived_00710540(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_00710540();   // +0x58
    virtual int GetCapacity_00710540(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_00710540(int, int, int);   // +0x60
    virtual int GetConnectionCount_00710540(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_00710540(int, int);   // +0x68
    virtual int GetFreightScalingFactor_00710540();   // +0x6c
    virtual int GetTransitSwitches_00710540(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_00710540(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_00710540(int);   // +0x78
    virtual int GetFerryRoutesInUse_00710540(int);   // +0x7c
    virtual int GetFerryTerminalCount_00710540(int);   // +0x80
    virtual int GetWaterRoute_00710540(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_00710540();   // +0x88
    virtual int GetTransitSwitchQueryData_00710540(int, int, int);   // +0x8c
    virtual int AreLotsConnected_00710540(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_00710540(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_00710540(int, int);   // +0x98
    virtual int GetSubnetworksForLot_00710540(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_00710540(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_00710540(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_00710540(int, int);   // +0xa8
    virtual int slot43_00710540(int);   // +0xac
};
struct cISC4TrafficSimulator_VT_00710540 {        // interface of cSC4TrafficSimulator, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_00710540();   // +0x14
    virtual int CreatePathFinder_00710540(int);   // +0x18
    virtual int SetupPathFinderForLot_00710540(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00710540();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___00710540();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___00710540();   // +0x28
    virtual int GetBackgroundTraffic_00710540(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_00710540(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___00710540();   // +0x34
    virtual int GetTripScale_00710540();   // +0x38
    virtual int GetTripScaleForDisplay_00710540();   // +0x3c
    virtual int IsRoadDamaged_00710540(int, int);   // +0x40
    virtual int CheckRailAccident_00710540(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_00710540();   // +0x48
    virtual int SetMaxTripCapacity_00710540(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_00710540(int, int);   // +0x50
    virtual int GetTrafficArrived_00710540(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_00710540();   // +0x58
    virtual int GetCapacity_00710540(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_00710540(int, int, int);   // +0x60
    virtual int GetConnectionCount_00710540(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_00710540(int, int);   // +0x68
    virtual int GetFreightScalingFactor_00710540();   // +0x6c
    virtual int GetTransitSwitches_00710540(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_00710540(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_00710540(int);   // +0x78
    virtual int GetFerryRoutesInUse_00710540(int);   // +0x7c
    virtual int GetFerryTerminalCount_00710540(int);   // +0x80
    virtual int GetWaterRoute_00710540(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_00710540();   // +0x88
    virtual int GetTransitSwitchQueryData_00710540(int, int, int);   // +0x8c
    virtual int AreLotsConnected_00710540(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_00710540(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_00710540(int, int);   // +0x98
    virtual int GetSubnetworksForLot_00710540(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_00710540(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_00710540(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_00710540(int, int);   // +0xa8
    virtual int slot43_00710540(int);   // +0xac
};
// ---- end generated types ----
//@@block 00710540
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct Vec71_00710540 { int* b; int* e; int* c; };
struct PH71_00710540;
struct O71_00710540 { V1 V1 V1 virtual PH71_00710540* GetProps(); };
char FUN_005ff510_00710540(PH71_00710540*, unsigned, Vec71_00710540*);
void FUN_0090cf63_00710540(void*);
#pragma code_seg(".text$00710540")
char __stdcall FUN_00710540_00710540(O71_00710540* a, O71_00710540* b)
{
    Vec71_00710540 A, B;
    A.b = 0;
    A.e = 0;
    A.c = 0;
    B.b = 0;
    B.e = 0;
    B.c = 0;
    O71_00710540* c_158 = *(O71_00710540* volatile*)&a;
    if (!FUN_005ff510_00710540(c_158->GetProps(), 0x2a4f9c74, &A))
    {
        if (B.b)
        {
            FUN_0090cf63_00710540(B.b);
        }
        if (A.b)
        {
            FUN_0090cf63_00710540(A.b);
        }
        return 0;
    }
    if (!FUN_005ff510_00710540(b->GetProps(), 0x2a4f9c74, &B))
    {
        if (B.b)
        {
            FUN_0090cf63_00710540(B.b);
        }
        if (A.b)
        {
            FUN_0090cf63_00710540(A.b);
        }
        return 0;
    }
    int na = A.e - A.b;
    int nb = B.e - B.b;
    if (na != 0 && nb != 0)
    {
        for (int i = 0; i < na; i++)
        {
            int j = 0;
            while (j < nb)
            {
                if (A.b[i] == B.b[j])
                {
                    if (B.b)
                    {
                        FUN_0090cf63_00710540(B.b);
                    }
                    if (A.b)
                    {
                        FUN_0090cf63_00710540(A.b);
                    }
                    return 1;
                }
                j++;
            }
        }
        if (B.b)
        {
            FUN_0090cf63_00710540(B.b);
        }
        if (A.b)
        {
            FUN_0090cf63_00710540(A.b);
        }
        return 0;
    }
    if (B.b)
    {
        FUN_0090cf63_00710540(B.b);
    }
    if (A.b)
    {
        FUN_0090cf63_00710540(A.b);
    }
    return 0;
}
#pragma code_seg()




