// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficSimulator_00ab33a4_VT_0070DBA0 {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0070DBA0(int, int);   // +0x0
    virtual int slot1_0070DBA0();   // +0x4
    virtual int slot2_0070DBA0();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT_0070DBA0 {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_0070DBA0();   // +0x14
    virtual int CreatePathFinder_0070DBA0(int);   // +0x18
    virtual int SetupPathFinderForLot_0070DBA0(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___0070DBA0();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___0070DBA0();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___0070DBA0();   // +0x28
    virtual int GetBackgroundTraffic_0070DBA0(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_0070DBA0(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___0070DBA0();   // +0x34
    virtual int GetTripScale_0070DBA0();   // +0x38
    virtual int GetTripScaleForDisplay_0070DBA0();   // +0x3c
    virtual int IsRoadDamaged_0070DBA0(int, int);   // +0x40
    virtual int CheckRailAccident_0070DBA0(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_0070DBA0();   // +0x48
    virtual int SetMaxTripCapacity_0070DBA0(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_0070DBA0(int, int);   // +0x50
    virtual int GetTrafficArrived_0070DBA0(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_0070DBA0();   // +0x58
    virtual int GetCapacity_0070DBA0(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_0070DBA0(int, int, int);   // +0x60
    virtual int GetConnectionCount_0070DBA0(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_0070DBA0(int, int);   // +0x68
    virtual int GetFreightScalingFactor_0070DBA0();   // +0x6c
    virtual int GetTransitSwitches_0070DBA0(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_0070DBA0(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_0070DBA0(int);   // +0x78
    virtual int GetFerryRoutesInUse_0070DBA0(int);   // +0x7c
    virtual int GetFerryTerminalCount_0070DBA0(int);   // +0x80
    virtual int GetWaterRoute_0070DBA0(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_0070DBA0();   // +0x88
    virtual int GetTransitSwitchQueryData_0070DBA0(int, int, int);   // +0x8c
    virtual int AreLotsConnected_0070DBA0(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_0070DBA0(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_0070DBA0(int, int);   // +0x98
    virtual int GetSubnetworksForLot_0070DBA0(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_0070DBA0(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_0070DBA0(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_0070DBA0(int, int);   // +0xa8
    virtual int slot43_0070DBA0(int);   // +0xac
};
struct cISC4TrafficSimulator_VT_0070DBA0 {        // interface of cSC4TrafficSimulator, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_0070DBA0();   // +0x14
    virtual int CreatePathFinder_0070DBA0(int);   // +0x18
    virtual int SetupPathFinderForLot_0070DBA0(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___0070DBA0();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___0070DBA0();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___0070DBA0();   // +0x28
    virtual int GetBackgroundTraffic_0070DBA0(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_0070DBA0(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___0070DBA0();   // +0x34
    virtual int GetTripScale_0070DBA0();   // +0x38
    virtual int GetTripScaleForDisplay_0070DBA0();   // +0x3c
    virtual int IsRoadDamaged_0070DBA0(int, int);   // +0x40
    virtual int CheckRailAccident_0070DBA0(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_0070DBA0();   // +0x48
    virtual int SetMaxTripCapacity_0070DBA0(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_0070DBA0(int, int);   // +0x50
    virtual int GetTrafficArrived_0070DBA0(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_0070DBA0();   // +0x58
    virtual int GetCapacity_0070DBA0(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_0070DBA0(int, int, int);   // +0x60
    virtual int GetConnectionCount_0070DBA0(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_0070DBA0(int, int);   // +0x68
    virtual int GetFreightScalingFactor_0070DBA0();   // +0x6c
    virtual int GetTransitSwitches_0070DBA0(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_0070DBA0(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_0070DBA0(int);   // +0x78
    virtual int GetFerryRoutesInUse_0070DBA0(int);   // +0x7c
    virtual int GetFerryTerminalCount_0070DBA0(int);   // +0x80
    virtual int GetWaterRoute_0070DBA0(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_0070DBA0();   // +0x88
    virtual int GetTransitSwitchQueryData_0070DBA0(int, int, int);   // +0x8c
    virtual int AreLotsConnected_0070DBA0(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_0070DBA0(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_0070DBA0(int, int);   // +0x98
    virtual int GetSubnetworksForLot_0070DBA0(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_0070DBA0(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_0070DBA0(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_0070DBA0(int, int);   // +0xa8
    virtual int slot43_0070DBA0(int);   // +0xac
};
// ---- end generated types ----
//@@block 0070DBA0
#ifndef VP
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
#define G995M(T,o) (*(T*)((char*)this+(o)))
struct G995b_Msg_0070DBA0 {
    static void* operator new(unsigned int);
    G995b_Msg_0070DBA0();
    V1
    virtual void AddRef();
    virtual void Release();
    V1 V1
    virtual void SetType(unsigned long);
    V4 V1 V1
    virtual void SetVoid1(void*);
    V16 V4
    virtual void SetVoid2(void*);
    char pad[0x28];
};
struct G995b_Disp_0070DBA0 { V4 virtual void Post(G995b_Msg_0070DBA0*, int); };
struct G995b_Src_0070DBA0 { V4 V4 V1 V1 virtual float* GetLevel(); };
struct G995b_Rand_0070DBA0 { double RandomDoubleUniform(); };
//<<
struct G995b_Traffic_0070DBA0 {
    char p0[0x18]; G995b_Disp_0070DBA0 *disp; char p1[0x414 - 0x1c]; bool b414; char p415[3]; float f418;
    char p2[0x6fc - 0x41c]; G995b_Rand_0070DBA0 *rnd; char p3[0x728 - 0x700]; G995b_Src_0070DBA0 *src;
    char p4[0x778 - 0x72c]; __int64 cnt; char p5[0x7a4 - 0x780]; int state; unsigned n7a8;
    char p6[0xb94 - 0x7ac]; float thr1; float thr2; unsigned nb9c; float kba0;
    void UpdateStrikes();
};
#pragma code_seg(".text$0070DBA0")
void G995b_Traffic_0070DBA0::UpdateStrikes()
{
    unsigned long type;
    float *lvl = src->GetLevel();
    switch (state) {
    case 0:
        if (!(*lvl >= thr1) && cnt != 0) {
            state = 1;
            type = 0x69247dc4;
            n7a8 = 0;
            b414 = true;
            break;
        }
        type = 0x69247dc3;
        state = 2;
        break;
    case 1:
        if (!(*lvl >= thr1) && n7a8 < nb9c && cnt != 0) {
            n7a8++;
            return;
        }
        type = 0x69247dc5;
        b414 = false;
        state = 2;
        break;
    case 2:
        if (*lvl < thr2 && cnt > 0) {
            float p = (thr2 - *lvl) * kba0;
            *(int *)&f418 = *(int *)&p;
            if (rnd->RandomDoubleUniform() < p) {
                state = 0;
                type = 0x69247dc6;
                break;
            }
        }
        return;
    default:
        return;
    }
    G995b_Msg_0070DBA0 *m = new G995b_Msg_0070DBA0;
    m->AddRef();
    m->SetType(type);
    m->SetVoid1(this);
    m->SetVoid2(this);
    disp->Post(m, 0);
    m->Release();
}
#pragma code_seg()
//>>
