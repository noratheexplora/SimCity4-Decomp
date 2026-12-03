//@@block 00713AB0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficSimulator_00ab33a4_VT_00713AB0 {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00713AB0(int, int);   // +0x0
    virtual int slot1_00713AB0();   // +0x4
    virtual int slot2_00713AB0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT_00713AB0 {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_00713AB0();   // +0x14
    virtual int CreatePathFinder_00713AB0(int);   // +0x18
    virtual int SetupPathFinderForLot_00713AB0(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00713AB0();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___00713AB0();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___00713AB0();   // +0x28
    virtual int GetBackgroundTraffic_00713AB0(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_00713AB0(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___00713AB0();   // +0x34
    virtual int GetTripScale_00713AB0();   // +0x38
    virtual int GetTripScaleForDisplay_00713AB0();   // +0x3c
    virtual int IsRoadDamaged_00713AB0(int, int);   // +0x40
    virtual int CheckRailAccident_00713AB0(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_00713AB0();   // +0x48
    virtual int SetMaxTripCapacity_00713AB0(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_00713AB0(int, int);   // +0x50
    virtual int GetTrafficArrived_00713AB0(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_00713AB0();   // +0x58
    virtual int GetCapacity_00713AB0(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_00713AB0(int, int, int);   // +0x60
    virtual int GetConnectionCount_00713AB0(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_00713AB0(int, int);   // +0x68
    virtual int GetFreightScalingFactor_00713AB0();   // +0x6c
    virtual int GetTransitSwitches_00713AB0(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_00713AB0(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_00713AB0(int);   // +0x78
    virtual int GetFerryRoutesInUse_00713AB0(int);   // +0x7c
    virtual int GetFerryTerminalCount_00713AB0(int);   // +0x80
    virtual int GetWaterRoute_00713AB0(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_00713AB0();   // +0x88
    virtual int GetTransitSwitchQueryData_00713AB0(int, int, int);   // +0x8c
    virtual int AreLotsConnected_00713AB0(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_00713AB0(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_00713AB0(int, int);   // +0x98
    virtual int GetSubnetworksForLot_00713AB0(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_00713AB0(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_00713AB0(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_00713AB0(int, int);   // +0xa8
    virtual int slot43_00713AB0(int);   // +0xac
};
struct cISC4TrafficSimulator_VT_00713AB0 {        // interface of cSC4TrafficSimulator, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_00713AB0();   // +0x14
    virtual int CreatePathFinder_00713AB0(int);   // +0x18
    virtual int SetupPathFinderForLot_00713AB0(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00713AB0();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___00713AB0();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___00713AB0();   // +0x28
    virtual int GetBackgroundTraffic_00713AB0(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_00713AB0(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___00713AB0();   // +0x34
    virtual int GetTripScale_00713AB0();   // +0x38
    virtual int GetTripScaleForDisplay_00713AB0();   // +0x3c
    virtual int IsRoadDamaged_00713AB0(int, int);   // +0x40
    virtual int CheckRailAccident_00713AB0(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_00713AB0();   // +0x48
    virtual int SetMaxTripCapacity_00713AB0(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_00713AB0(int, int);   // +0x50
    virtual int GetTrafficArrived_00713AB0(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_00713AB0();   // +0x58
    virtual int GetCapacity_00713AB0(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_00713AB0(int, int, int);   // +0x60
    virtual int GetConnectionCount_00713AB0(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_00713AB0(int, int);   // +0x68
    virtual int GetFreightScalingFactor_00713AB0();   // +0x6c
    virtual int GetTransitSwitches_00713AB0(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_00713AB0(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_00713AB0(int);   // +0x78
    virtual int GetFerryRoutesInUse_00713AB0(int);   // +0x7c
    virtual int GetFerryTerminalCount_00713AB0(int);   // +0x80
    virtual int GetWaterRoute_00713AB0(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_00713AB0();   // +0x88
    virtual int GetTransitSwitchQueryData_00713AB0(int, int, int);   // +0x8c
    virtual int AreLotsConnected_00713AB0(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_00713AB0(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_00713AB0(int, int);   // +0x98
    virtual int GetSubnetworksForLot_00713AB0(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_00713AB0(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_00713AB0(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_00713AB0(int, int);   // +0xa8
    virtual int slot43_00713AB0(int);   // +0xac
};
// ---- end generated types ----
struct G119_E_00713AB0_00713AB0 { unsigned short a, b; int c; };
struct G119_R_00713AB0_00713AB0 { unsigned char *row; int a, b; };
struct G119_T_00713AB0_00713AB0 {
    char p0[0x4c]; G119_R_00713AB0_00713AB0 *rows;
    char p1[0x88 - 0x50]; G119_E_00713AB0_00713AB0 *e88;
    char p2[0x94 - 0x8c]; G119_E_00713AB0_00713AB0 *e94;
    char p3[0xa0 - 0x98]; G119_E_00713AB0_00713AB0 *ea0;
    char p4[0xac - 0xa4]; G119_E_00713AB0_00713AB0 *eac;
    char p5[0x194 - 0xb0]; int max;
    char p6[0x1b0 - 0x198]; int cnt[4];
    char F_007138B0_00713AB0();
    void Remove(int bit, int x, int y);
};
#pragma code_seg(".text$00713AB0")
void G119_T_00713AB0_00713AB0::Remove(int bit, int x, int y)
{
    G119_E_00713AB0_00713AB0 *e;
    if (x < 0)
    {
        e = e88 + y;
    }
    else
    {
        if (x > max)
        {
            e = ea0 + y;
        }
        else
        {
            if (y < 0)
            {
                e = e94 + x;
            }
            else
            {
                e = eac + x;
            }
        }
    }
    if (e)
    {
        e->a &= ~(1 << bit);
        if (e->a == 0)
        {
            e->b = 0;
            F_007138B0_00713AB0();
            unsigned v = rows[x + 1].row[y + 1];
            for (int i = 0; i < 4; i++)
                if (v & (1 << i))
                    cnt[i]--;
            rows[x + 1].row[y + 1] = 0;
        }
    }
}
#pragma code_seg()






