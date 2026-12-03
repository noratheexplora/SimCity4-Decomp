//@@block 00713B70
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficSimulator_00ab33a4_VT_00713B70 {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00713B70(int, int);   // +0x0
    virtual int slot1_00713B70();   // +0x4
    virtual int slot2_00713B70();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT_00713B70 {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_00713B70();   // +0x14
    virtual int CreatePathFinder_00713B70(int);   // +0x18
    virtual int SetupPathFinderForLot_00713B70(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00713B70();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___00713B70();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___00713B70();   // +0x28
    virtual int GetBackgroundTraffic_00713B70(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_00713B70(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___00713B70();   // +0x34
    virtual int GetTripScale_00713B70();   // +0x38
    virtual int GetTripScaleForDisplay_00713B70();   // +0x3c
    virtual int IsRoadDamaged_00713B70(int, int);   // +0x40
    virtual int CheckRailAccident_00713B70(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_00713B70();   // +0x48
    virtual int SetMaxTripCapacity_00713B70(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_00713B70(int, int);   // +0x50
    virtual int GetTrafficArrived_00713B70(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_00713B70();   // +0x58
    virtual int GetCapacity_00713B70(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_00713B70(int, int, int);   // +0x60
    virtual int GetConnectionCount_00713B70(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_00713B70(int, int);   // +0x68
    virtual int GetFreightScalingFactor_00713B70();   // +0x6c
    virtual int GetTransitSwitches_00713B70(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_00713B70(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_00713B70(int);   // +0x78
    virtual int GetFerryRoutesInUse_00713B70(int);   // +0x7c
    virtual int GetFerryTerminalCount_00713B70(int);   // +0x80
    virtual int GetWaterRoute_00713B70(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_00713B70();   // +0x88
    virtual int GetTransitSwitchQueryData_00713B70(int, int, int);   // +0x8c
    virtual int AreLotsConnected_00713B70(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_00713B70(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_00713B70(int, int);   // +0x98
    virtual int GetSubnetworksForLot_00713B70(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_00713B70(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_00713B70(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_00713B70(int, int);   // +0xa8
    virtual int slot43_00713B70(int);   // +0xac
};
struct cISC4TrafficSimulator_VT_00713B70 {        // interface of cSC4TrafficSimulator, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType_00713B70();   // +0x14
    virtual int CreatePathFinder_00713B70(int);   // +0x18
    virtual int SetupPathFinderForLot_00713B70(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___00713B70();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___00713B70();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h___00713B70();   // +0x28
    virtual int GetBackgroundTraffic_00713B70(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity_00713B70(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h___00713B70();   // +0x34
    virtual int GetTripScale_00713B70();   // +0x38
    virtual int GetTripScaleForDisplay_00713B70();   // +0x3c
    virtual int IsRoadDamaged_00713B70(int, int);   // +0x40
    virtual int CheckRailAccident_00713B70(int, int);   // +0x44
    virtual int GetLastMonthlyIncome_00713B70();   // +0x48
    virtual int SetMaxTripCapacity_00713B70(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity_00713B70(int, int);   // +0x50
    virtual int GetTrafficArrived_00713B70(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint_00713B70();   // +0x58
    virtual int GetCapacity_00713B70(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio_00713B70(int, int, int);   // +0x60
    virtual int GetConnectionCount_00713B70(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages_00713B70(int, int);   // +0x68
    virtual int GetFreightScalingFactor_00713B70();   // +0x6c
    virtual int GetTransitSwitches_00713B70(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles_00713B70(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes_00713B70(int);   // +0x78
    virtual int GetFerryRoutesInUse_00713B70(int);   // +0x7c
    virtual int GetFerryTerminalCount_00713B70(int);   // +0x80
    virtual int GetWaterRoute_00713B70(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats_00713B70();   // +0x88
    virtual int GetTransitSwitchQueryData_00713B70(int, int, int);   // +0x8c
    virtual int AreLotsConnected_00713B70(int, int);   // +0x90
    virtual int GetConnectedOccupantCount_00713B70(int, int);   // +0x94
    virtual int GetConnectedDestinationCount_00713B70(int, int);   // +0x98
    virtual int GetSubnetworksForLot_00713B70(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle_00713B70(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion_00713B70(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks_00713B70(int, int);   // +0xa8
    virtual int slot43_00713B70(int);   // +0xac
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_00713B70; typedef unsigned int undefined4; typedef unsigned long long undefined5_00713B70;
typedef unsigned long long undefined6_00713B70; typedef unsigned long long undefined7_00713B70; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_00713B70; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_00713B70; typedef unsigned int uint3_00713B70;
typedef int code(...); typedef long double float10_00713B70; typedef unsigned short wchar16_00713B70; typedef int bool32_00713B70;
typedef unsigned int dword_00713B70; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_00713B70;
typedef struct _iobuf_00713B70 FILE; typedef int BOOL; typedef struct _tiddata_00713B70 *_ptiddata_00713B70; short int3_00713B70(...);
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN_00713B70(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong_00713B70)(a)<<8)|((ulonglong_00713B70)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_00713B70)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong_00713B70)(a)<<16)|((ulonglong_00713B70)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong_00713B70)(a)<<24)|((ulonglong_00713B70)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<32)|((ulonglong_00713B70)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<40)|((ulonglong_00713B70)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_00713B70)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<48)|((ulonglong_00713B70)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_00713B70)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<56)|((ulonglong_00713B70)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_00713B70)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<64)|((ulonglong_00713B70)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_00713B70)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong_00713B70)(a)<<8)|((ulonglong_00713B70)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_00713B70)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong_00713B70)(a)<<16)|((ulonglong_00713B70)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<24)|((ulonglong_00713B70)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<32)|((ulonglong_00713B70)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<40)|((ulonglong_00713B70)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_00713B70)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<48)|((ulonglong_00713B70)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_00713B70)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<56)|((ulonglong_00713B70)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_00713B70)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10_00713B70)(((ulonglong_00713B70)(a)<<64)|((ulonglong_00713B70)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_00713B70)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong_00713B70)(a)<<8)|((ulonglong_00713B70)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_00713B70)(x))
#define CONCAT32(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<16)|((ulonglong_00713B70)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<24)|((ulonglong_00713B70)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<32)|((ulonglong_00713B70)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<40)|((ulonglong_00713B70)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_00713B70)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<48)|((ulonglong_00713B70)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_00713B70)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10_00713B70)(((ulonglong_00713B70)(a)<<56)|((ulonglong_00713B70)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_00713B70)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<64)|((ulonglong_00713B70)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_00713B70)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<8)|((ulonglong_00713B70)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_00713B70)(x))
#define CONCAT42(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<16)|((ulonglong_00713B70)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<24)|((ulonglong_00713B70)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<32)|((ulonglong_00713B70)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<40)|((ulonglong_00713B70)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_00713B70)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10_00713B70)(((ulonglong_00713B70)(a)<<48)|((ulonglong_00713B70)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_00713B70)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<56)|((ulonglong_00713B70)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_00713B70)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<64)|((ulonglong_00713B70)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_00713B70)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<8)|((ulonglong_00713B70)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_00713B70)(x))
#define CONCAT52(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<16)|((ulonglong_00713B70)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<24)|((ulonglong_00713B70)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<32)|((ulonglong_00713B70)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10_00713B70)(((ulonglong_00713B70)(a)<<40)|((ulonglong_00713B70)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_00713B70)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<48)|((ulonglong_00713B70)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_00713B70)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<56)|((ulonglong_00713B70)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_00713B70)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<64)|((ulonglong_00713B70)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_00713B70)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_00713B70)((a)+(b))<(ulonglong_00713B70)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<8)|((ulonglong_00713B70)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_00713B70)(x))
#define CONCAT62(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<16)|((ulonglong_00713B70)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<24)|((ulonglong_00713B70)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10_00713B70)(((ulonglong_00713B70)(a)<<32)|((ulonglong_00713B70)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<40)|((ulonglong_00713B70)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_00713B70)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<48)|((ulonglong_00713B70)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_00713B70)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<56)|((ulonglong_00713B70)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_00713B70)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<64)|((ulonglong_00713B70)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_00713B70)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_00713B70)((a)+(b))<(ulonglong_00713B70)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<8)|((ulonglong_00713B70)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_00713B70)(x))
#define CONCAT72(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<16)|((ulonglong_00713B70)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10_00713B70)(((ulonglong_00713B70)(a)<<24)|((ulonglong_00713B70)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<32)|((ulonglong_00713B70)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<40)|((ulonglong_00713B70)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_00713B70)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<48)|((ulonglong_00713B70)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_00713B70)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<56)|((ulonglong_00713B70)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_00713B70)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<64)|((ulonglong_00713B70)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_00713B70)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_00713B70)((a)+(b))<(ulonglong_00713B70)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<8)|((ulonglong_00713B70)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_00713B70)(x))
#define CONCAT82(a,b) ((float10_00713B70)(((ulonglong_00713B70)(a)<<16)|((ulonglong_00713B70)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<24)|((ulonglong_00713B70)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<32)|((ulonglong_00713B70)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<40)|((ulonglong_00713B70)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_00713B70)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<48)|((ulonglong_00713B70)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_00713B70)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<56)|((ulonglong_00713B70)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_00713B70)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong_00713B70)(((ulonglong_00713B70)(a)<<64)|((ulonglong_00713B70)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong_00713B70)((ulonglong_00713B70)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_00713B70)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_00713B70)((a)+(b))<(ulonglong_00713B70)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void __fastcall FUN_00712190_00713B70(int *param_1, int _edx, uint param_2, undefined1 *param_3);
int * __fastcall FUN_00712280_00713B70(int *param_1, int _edx, int *param_2);
undefined4 *  FUN_00712330_00713B70(int *param_1, int *param_2, undefined4 *param_3);
void __fastcall FUN_007138b0_00713B70(int param_1);
void __fastcall FUN_00713ab0_00713B70(int param_1, int _edx, byte param_2, int param_3, int param_4);
int * __fastcall FUN_00713b70_00713B70(int param_1, int _edx, uint param_2, uint param_3, uint param_4, uint param_5);
void  FUN_00714460_00713B70(int *param_1);
void __fastcall FUN_00714740_00713B70(int *param_1, int _edx, int param_2, short param_3, int param_4, uint param_5, uint param_6);
ushort __fastcall FUN_00714940_00713B70(int param_1, int _edx, undefined1 param_2, undefined1 param_3, uint param_4);
int __fastcall FUN_00714aa0_00713B70(int param_1, int _edx, int param_2, uint param_3);
undefined4  FUN_00714be0_00713B70(...);
void __fastcall FUN_007153c0_00713B70(int param_1, int _edx, undefined4 param_2, int param_3, int param_4);
void __fastcall FUN_007155d0_00713B70(int param_1, int _edx, int *param_2);
void __fastcall FUN_00715790_00713B70(int param_1, int _edx, int *param_2, char param_3);
void  FUN_00715940_00713B70(int param_1, uint param_2, int *param_3, int param_4);
void  FUN_00715cb0_00713B70(undefined4 *param_1);
void __fastcall FUN_00715fb0_00713B70(int param_1, int _edx, int param_2, int param_3, uint param_4, uint param_5);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4  FUN_00716180_00713B70(uint *param_1, char *param_2);
/* WARNING: Removing unreachable block (ram,0x007171a7) */ /* WARNING: Removing unreachable block (ram,0x00717a09) */ /* WARNING: Removing unreachable block (ram,0x00717a10) */ /* WARNING: Removing unreachable block (ram,0x00717a14) */ /* WARNING: Removing unreachable block (ram,0x00717a1e) */ /* WARNING: Removing unreachable block (ram,0x00717869) */ /* WARNING: Removing unreachable block (ram,0x00717870) */ /* WARNING: Removing unreachable block (ram,0x00717874) */ /* WARNING: Removing unreachable block (ram,0x0071787e) */ /* WARNING: Removing unreachable block (ram,0x007178a0) */ /* WARNING: Removing unreachable block (ram,0x00717a40) */ /* WARNING: Removing unreachable block (ram,0x007178bc) */ /* WARNING: Removing unreachable block (ram,0x007178c0) */ /* WARNING: Removing unreachable block (ram,0x007178cd) */ /* WARNING: Removing unreachable block (ram,0x00717a5e) */ /* WARNING: Removing unreachable block (ram,0x00717a62) */ /* WARNING: Removing unreachable block (ram,0x00717a77) */ void __fastcall FUN_00716ae0_00713B70(int param_1);
void __fastcall FUN_00717ec0_00713B70(int param_1, int _edx, int param_2, uint param_3, uint param_4, int param_5);
/* WARNING: Removing unreachable block (ram,0x007187e9) */ void __fastcall FUN_007184e0_00713B70(int param_1);
void __fastcall FUN_00718800_00713B70(int param_1, int _edx, undefined4 *param_2, uint *param_3);
void  FUN_00718a30_00713B70(int param_1, undefined4 *param_2, undefined4 *param_3);
void __fastcall FUN_00718ac0_00713B70(int param_1);
void __fastcall FUN_00718bb0_00713B70(int param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_00718c40_00713B70(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x00718e2e) */ void __fastcall FUN_00718d20_00713B70(int param_1, int _edx, int *param_2, int *param_3);
/* WARNING: Removing unreachable block (ram,0x007190fd) */ void __fastcall FUN_00718f90_00713B70(int param_1, int _edx, int *param_2, int *param_3);
void __fastcall FUN_00719250_00713B70(int *param_1, int _edx, undefined4 param_2);
/* WARNING: Removing unreachable block (ram,0x007193b8) */ undefined4 __fastcall FUN_00719290_00713B70(int param_1);
void __fastcall FUN_00719910_00713B70(int param_1, int _edx, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8, int param_9, undefined4 param_10);
void __fastcall FUN_0071a860_00713B70(ushort **param_1, int _edx, ushort *param_2, uint param_3, int param_4, int param_5);
void  FUN_0071be50_00713B70(undefined1 *param_1, int *param_2);
unsigned char  FUN_0071c0c0_00713B70(int param_1, int param_2, int param_3);
/* WARNING: Removing unreachable block (ram,0x0071c63a) */ /* WARNING: Removing unreachable block (ram,0x0071c645) */ /* WARNING: Removing unreachable block (ram,0x0071c664) */ /* WARNING: Removing unreachable block (ram,0x0071c668) */ void __fastcall FUN_0071c250_00713B70(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0071c6c0_00713B70(int param_1, int _edx, int param_2, int param_3);
uint FUN_0040daf0_00713B70(...);
uint FUN_00411870_00713B70(...);
uint FUN_00411d70_00713B70(...);
uint FUN_00413e60_00713B70(...);
uint FUN_00423320_00713B70(...);
uint FUN_0043fde0_00713B70(...);
uint FUN_00459e80_00713B70(...);
uint FUN_00461190_00713B70(...);
uint FUN_00461210_00713B70(...);
uint FUN_004641b0_00713B70(...);
uint FUN_00465760_00713B70(...);
uint FUN_00497a00_00713B70(...);
uint FUN_004a0350_00713B70(...);
uint FUN_004b0390_00713B70(...);
uint FUN_004f0940_00713B70(...);
uint FUN_004fba20_00713B70(...);
uint FUN_0050c3b0_00713B70(...);
uint FUN_0053dc50_00713B70(...);
uint FUN_00554400_00713B70(...);
uint FUN_0056d770_00713B70(...);
uint FUN_00570c50_00713B70(...);
uint FUN_005cbd90_00713B70(...);
uint FUN_005cf610_00713B70(...);
uint FUN_005d17c0_00713B70(...);
uint FUN_005e55e0_00713B70(...);
uint FUN_005e5620_00713B70(...);
uint FUN_005f4480_00713B70(...);
uint FUN_005f4620_00713B70(...);
uint FUN_005f4700_00713B70(...);
uint FUN_005f4760_00713B70(...);
uint FUN_005fd450_00713B70(...);
uint FUN_005fd480_00713B70(...);
uint FUN_005fd4f0_00713B70(...);
uint FUN_005fdac0_00713B70(...);
uint FUN_005fe330_00713B70(...);
uint FUN_005fe6b0_00713B70(...);
uint FUN_005ff000_00713B70(...);
uint FUN_005ff100_00713B70(...);
uint FUN_005ff510_00713B70(...);
uint FUN_005ffb40_00713B70(...);
uint FUN_005ffcc0_00713B70(...);
uint FUN_0060cee0_00713B70(...);
uint FUN_0060d170_00713B70(...);
uint FUN_0060d1f0_00713B70(...);
uint FUN_0060d270_00713B70(...);
uint FUN_0060e210_00713B70(...);
uint FUN_00624dd0_00713B70(...);
uint FUN_006266e0_00713B70(...);
uint FUN_0068bf80_00713B70(...);
uint FUN_006bdf10_00713B70(...);
uint FUN_006d6000_00713B70(...);
uint FUN_006d64b0_00713B70(...);
uint FUN_006d6510_00713B70(...);
uint FUN_006d6c30_00713B70(...);
uint FUN_006d7820_00713B70(...);
uint FUN_006d90f0_00713B70(...);
uint FUN_006fcbd0_00713B70(...);
uint FUN_0070d780_00713B70(...);
uint FUN_0070d8a0_00713B70(...);
uint FUN_0070da40_00713B70(...);
uint FUN_0070dba0_00713B70(...);
uint FUN_0070dd30_00713B70(...);
uint FUN_0070ddd0_00713B70(...);
uint FUN_0070de70_00713B70(...);
uint FUN_0070dff0_00713B70(...);
uint FUN_0070eab0_00713B70(...);
uint FUN_0070eb60_00713B70(...);
uint FUN_0070eed0_00713B70(...);
uint FUN_0070ef50_00713B70(...);
uint FUN_0070f970_00713B70(...);
uint FUN_0070f9c0_00713B70(...);
uint FUN_0070f9f0_00713B70(...);
uint FUN_0070fb30_00713B70(...);
uint FUN_0070fb70_00713B70(...);
uint FUN_0070fc70_00713B70(...);
uint FUN_007104a0_00713B70(...);
uint FUN_007109b0_00713B70(...);
uint FUN_00710a70_00713B70(...);
uint FUN_00710b80_00713B70(...);
uint FUN_00710dd0_00713B70(...);
uint FUN_00710f90_00713B70(...);
uint FUN_007114e0_00713B70(...);
uint FUN_00711810_00713B70(...);
uint FUN_00711cd0_00713B70(...);
uint FUN_00713e90_00713B70(...);
uint FUN_00713f30_00713B70(...);
uint FUN_00713f90_00713B70(...);
uint FUN_00714560_00713B70(...);
uint FUN_007145e0_00713B70(...);
uint FUN_007169c0_00713B70(...);
uint FUN_00717d30_00713B70(...);
uint FUN_00717e00_00713B70(...);
uint FUN_00718930_00713B70(...);
uint FUN_00724760_00713B70(...);
uint FUN_00725170_00713B70(...);
uint FUN_00745980_00713B70(...);
uint FUN_007c61a0_00713B70(...);
uint FUN_00829bc0_00713B70(...);
uint FUN_008793ec_00713B70(...);
uint FUN_00890198_00713B70(...);
uint FUN_008eba60_00713B70(...);
uint FUN_0090cf54_00713B70(...);
uint FUN_0090cf63_00713B70(...);
uint FUN_0090cff9_00713B70(...);
uint FUN_0090d031_00713B70(...);
uint FUN_009133da_00713B70(...);
uint FUN_009134d6_00713B70(...);
uint FUN_00913a06_00713B70(...);
uint FUN_00913a46_00713B70(...);
uint FUN_009eef04_00713B70(...);
uint FUN_009f0a20_00713B70(...);
extern undefined DAT_0000000c_00713B70;
extern undefined DAT_00ab3164_00713B70;
extern undefined DAT_00ab3174_00713B70;
extern undefined DAT_00ab31a8_00713B70;
extern undefined DAT_00ab31d0_00713B70;
extern undefined DAT_00ab3214_00713B70;
extern undefined DAT_00ab3244_00713B70;
extern undefined DAT_00ab325c_00713B70;
extern undefined DAT_00ab326c_00713B70;
extern undefined DAT_00ab3280_00713B70;
extern undefined DAT_00ab3394_00713B70;
extern undefined DAT_00b207dc_00713B70;
extern undefined DAT_00b207e4_00713B70;
extern undefined DAT_00b43ca8_00713B70;
extern undefined DAT_00b43ccc_00713B70;
extern undefined DAT_00b43cec_00713B70;
extern undefined DAT_00b43d08_00713B70;
extern undefined DAT_00b43d0c_00713B70;
extern undefined DAT_00b43d8c_00713B70;
extern undefined DAT_00b43d90_00713B70;
extern undefined DAT_00b43dc0_00713B70;
extern undefined DAT_00b43dd8_00713B70;
extern undefined DAT_00b4b100_00713B70;
extern undefined DAT_00b4b110_00713B70;
extern undefined DAT_00b4b33c_00713B70;
extern undefined DAT_00b4b340_00713B70;
extern undefined _DAT_00b4b344_00713B70;
extern uint NAN_00713B70;


struct V0_00713B70 { virtual int s0_00713B70(); virtual int s1(); virtual int s2(); virtual int s3_00713B70(); virtual int s4_00713B70(); virtual int s5_00713B70(); virtual int s6_00713B70(); virtual int s7_00713B70(); virtual int s8_00713B70(); virtual int s9_00713B70(); virtual int s10_00713B70(); virtual int s11_00713B70(); virtual int s12_00713B70(); virtual int s13_00713B70(); virtual int s14_00713B70(); virtual int s15_00713B70(); virtual int s16_00713B70(); virtual int s17_00713B70(); virtual int s18_00713B70(); virtual int s19_00713B70(); virtual int s20_00713B70(); virtual int s21_00713B70(); virtual int s22_00713B70(); virtual int s23_00713B70(); virtual int s24_00713B70(); virtual int s25_00713B70(); virtual int s26_00713B70(); virtual int s27_00713B70(); virtual int s28_00713B70(); virtual int s29_00713B70(); virtual int s30_00713B70(); virtual int s31_00713B70(); virtual int s32_00713B70(); virtual int s33_00713B70(); virtual int s34_00713B70(); virtual int s35_00713B70(); virtual int s36_00713B70(); virtual int s37_00713B70(); virtual int s38_00713B70(); virtual int s39_00713B70(); virtual int s40_00713B70(); virtual int s41_00713B70(); virtual int s42_00713B70(); virtual int s43_00713B70(); virtual int s44_00713B70(); virtual int s45_00713B70(); virtual int s46_00713B70(); virtual int s47_00713B70(); virtual int s48_00713B70(); virtual int s49_00713B70(); virtual int s50_00713B70(); virtual int s51_00713B70(); virtual int s52_00713B70(); virtual int s53_00713B70(); virtual int s54_00713B70(); virtual int s55_00713B70(); virtual int s56_00713B70(); virtual int s57_00713B70(); virtual int s58_00713B70(); virtual int s59_00713B70(); virtual int s60_00713B70(); virtual int s61_00713B70(); virtual int s62_00713B70(); virtual int s63_00713B70(); virtual int s64_00713B70(); virtual int s65_00713B70(); virtual int s66_00713B70(); virtual int s67_00713B70(); virtual int s68_00713B70(); virtual int s69_00713B70(); virtual int s70_00713B70(); virtual int s71_00713B70(); virtual int s72_00713B70(); virtual int s73_00713B70(); virtual int s74_00713B70(); virtual int s75_00713B70(); virtual int s76_00713B70(); virtual int s77_00713B70(); virtual int s78_00713B70(); virtual int s79_00713B70(); virtual int s80_00713B70(); virtual int s81_00713B70(); virtual int s82_00713B70(); virtual int s83_00713B70(); virtual int s84_00713B70(); virtual int s85_00713B70(); virtual int s86_00713B70(); virtual int s87_00713B70(); virtual int s88_00713B70(); virtual int s89_00713B70(); virtual int s90_00713B70(); virtual int s91_00713B70(); virtual int s92_00713B70(); virtual int s93_00713B70(); virtual int s94_00713B70(); virtual int s95_00713B70(); virtual int s96_00713B70(); virtual int s97_00713B70(); virtual int s98_00713B70(); virtual int s99_00713B70(); virtual int s100_00713B70(); virtual int s101_00713B70(); virtual int s102_00713B70(); virtual int s103_00713B70(); virtual int s104_00713B70(); virtual int s105_00713B70(); virtual int s106_00713B70(); virtual int s107_00713B70(); virtual int s108_00713B70(); virtual int s109_00713B70(); virtual int s110_00713B70(); virtual int s111_00713B70(); virtual int s112_00713B70(); virtual int s113_00713B70(); virtual int s114_00713B70(); virtual int s115_00713B70(); virtual int s116_00713B70(); virtual int s117_00713B70(); virtual int s118_00713B70(); virtual int s119_00713B70(); virtual int s120_00713B70(); virtual int s121_00713B70(); virtual int s122_00713B70(); virtual int s123_00713B70(); virtual int s124_00713B70(); virtual int s125_00713B70(); virtual int s126_00713B70(); virtual int s127_00713B70(); };
struct V1_00713B70 { virtual int s0_00713B70(int); virtual int s1(int); virtual int s2(int); virtual int s3_00713B70(int); virtual int s4_00713B70(int); virtual int s5_00713B70(int); virtual int s6_00713B70(int); virtual int s7_00713B70(int); virtual int s8_00713B70(int); virtual int s9_00713B70(int); virtual int s10_00713B70(int); virtual int s11_00713B70(int); virtual int s12_00713B70(int); virtual int s13_00713B70(int); virtual int s14_00713B70(int); virtual int s15_00713B70(int); virtual int s16_00713B70(int); virtual int s17_00713B70(int); virtual int s18_00713B70(int); virtual int s19_00713B70(int); virtual int s20_00713B70(int); virtual int s21_00713B70(int); virtual int s22_00713B70(int); virtual int s23_00713B70(int); virtual int s24_00713B70(int); virtual int s25_00713B70(int); virtual int s26_00713B70(int); virtual int s27_00713B70(int); virtual int s28_00713B70(int); virtual int s29_00713B70(int); virtual int s30_00713B70(int); virtual int s31_00713B70(int); virtual int s32_00713B70(int); virtual int s33_00713B70(int); virtual int s34_00713B70(int); virtual int s35_00713B70(int); virtual int s36_00713B70(int); virtual int s37_00713B70(int); virtual int s38_00713B70(int); virtual int s39_00713B70(int); virtual int s40_00713B70(int); virtual int s41_00713B70(int); virtual int s42_00713B70(int); virtual int s43_00713B70(int); virtual int s44_00713B70(int); virtual int s45_00713B70(int); virtual int s46_00713B70(int); virtual int s47_00713B70(int); virtual int s48_00713B70(int); virtual int s49_00713B70(int); virtual int s50_00713B70(int); virtual int s51_00713B70(int); virtual int s52_00713B70(int); virtual int s53_00713B70(int); virtual int s54_00713B70(int); virtual int s55_00713B70(int); virtual int s56_00713B70(int); virtual int s57_00713B70(int); virtual int s58_00713B70(int); virtual int s59_00713B70(int); virtual int s60_00713B70(int); virtual int s61_00713B70(int); virtual int s62_00713B70(int); virtual int s63_00713B70(int); virtual int s64_00713B70(int); virtual int s65_00713B70(int); virtual int s66_00713B70(int); virtual int s67_00713B70(int); virtual int s68_00713B70(int); virtual int s69_00713B70(int); virtual int s70_00713B70(int); virtual int s71_00713B70(int); virtual int s72_00713B70(int); virtual int s73_00713B70(int); virtual int s74_00713B70(int); virtual int s75_00713B70(int); virtual int s76_00713B70(int); virtual int s77_00713B70(int); virtual int s78_00713B70(int); virtual int s79_00713B70(int); virtual int s80_00713B70(int); virtual int s81_00713B70(int); virtual int s82_00713B70(int); virtual int s83_00713B70(int); virtual int s84_00713B70(int); virtual int s85_00713B70(int); virtual int s86_00713B70(int); virtual int s87_00713B70(int); virtual int s88_00713B70(int); virtual int s89_00713B70(int); virtual int s90_00713B70(int); virtual int s91_00713B70(int); virtual int s92_00713B70(int); virtual int s93_00713B70(int); virtual int s94_00713B70(int); virtual int s95_00713B70(int); virtual int s96_00713B70(int); virtual int s97_00713B70(int); virtual int s98_00713B70(int); virtual int s99_00713B70(int); virtual int s100_00713B70(int); virtual int s101_00713B70(int); virtual int s102_00713B70(int); virtual int s103_00713B70(int); virtual int s104_00713B70(int); virtual int s105_00713B70(int); virtual int s106_00713B70(int); virtual int s107_00713B70(int); virtual int s108_00713B70(int); virtual int s109_00713B70(int); virtual int s110_00713B70(int); virtual int s111_00713B70(int); virtual int s112_00713B70(int); virtual int s113_00713B70(int); virtual int s114_00713B70(int); virtual int s115_00713B70(int); virtual int s116_00713B70(int); virtual int s117_00713B70(int); virtual int s118_00713B70(int); virtual int s119_00713B70(int); virtual int s120_00713B70(int); virtual int s121_00713B70(int); virtual int s122_00713B70(int); virtual int s123_00713B70(int); virtual int s124_00713B70(int); virtual int s125_00713B70(int); virtual int s126_00713B70(int); virtual int s127_00713B70(int); };
struct V2_00713B70 { virtual int s0_00713B70(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_00713B70(int,int); virtual int s4_00713B70(int,int); virtual int s5_00713B70(int,int); virtual int s6_00713B70(int,int); virtual int s7_00713B70(int,int); virtual int s8_00713B70(int,int); virtual int s9_00713B70(int,int); virtual int s10_00713B70(int,int); virtual int s11_00713B70(int,int); virtual int s12_00713B70(int,int); virtual int s13_00713B70(int,int); virtual int s14_00713B70(int,int); virtual int s15_00713B70(int,int); virtual int s16_00713B70(int,int); virtual int s17_00713B70(int,int); virtual int s18_00713B70(int,int); virtual int s19_00713B70(int,int); virtual int s20_00713B70(int,int); virtual int s21_00713B70(int,int); virtual int s22_00713B70(int,int); virtual int s23_00713B70(int,int); virtual int s24_00713B70(int,int); virtual int s25_00713B70(int,int); virtual int s26_00713B70(int,int); virtual int s27_00713B70(int,int); virtual int s28_00713B70(int,int); virtual int s29_00713B70(int,int); virtual int s30_00713B70(int,int); virtual int s31_00713B70(int,int); virtual int s32_00713B70(int,int); virtual int s33_00713B70(int,int); virtual int s34_00713B70(int,int); virtual int s35_00713B70(int,int); virtual int s36_00713B70(int,int); virtual int s37_00713B70(int,int); virtual int s38_00713B70(int,int); virtual int s39_00713B70(int,int); virtual int s40_00713B70(int,int); virtual int s41_00713B70(int,int); virtual int s42_00713B70(int,int); virtual int s43_00713B70(int,int); virtual int s44_00713B70(int,int); virtual int s45_00713B70(int,int); virtual int s46_00713B70(int,int); virtual int s47_00713B70(int,int); virtual int s48_00713B70(int,int); virtual int s49_00713B70(int,int); virtual int s50_00713B70(int,int); virtual int s51_00713B70(int,int); virtual int s52_00713B70(int,int); virtual int s53_00713B70(int,int); virtual int s54_00713B70(int,int); virtual int s55_00713B70(int,int); virtual int s56_00713B70(int,int); virtual int s57_00713B70(int,int); virtual int s58_00713B70(int,int); virtual int s59_00713B70(int,int); virtual int s60_00713B70(int,int); virtual int s61_00713B70(int,int); virtual int s62_00713B70(int,int); virtual int s63_00713B70(int,int); virtual int s64_00713B70(int,int); virtual int s65_00713B70(int,int); virtual int s66_00713B70(int,int); virtual int s67_00713B70(int,int); virtual int s68_00713B70(int,int); virtual int s69_00713B70(int,int); virtual int s70_00713B70(int,int); virtual int s71_00713B70(int,int); virtual int s72_00713B70(int,int); virtual int s73_00713B70(int,int); virtual int s74_00713B70(int,int); virtual int s75_00713B70(int,int); virtual int s76_00713B70(int,int); virtual int s77_00713B70(int,int); virtual int s78_00713B70(int,int); virtual int s79_00713B70(int,int); virtual int s80_00713B70(int,int); virtual int s81_00713B70(int,int); virtual int s82_00713B70(int,int); virtual int s83_00713B70(int,int); virtual int s84_00713B70(int,int); virtual int s85_00713B70(int,int); virtual int s86_00713B70(int,int); virtual int s87_00713B70(int,int); virtual int s88_00713B70(int,int); virtual int s89_00713B70(int,int); virtual int s90_00713B70(int,int); virtual int s91_00713B70(int,int); virtual int s92_00713B70(int,int); virtual int s93_00713B70(int,int); virtual int s94_00713B70(int,int); virtual int s95_00713B70(int,int); virtual int s96_00713B70(int,int); virtual int s97_00713B70(int,int); virtual int s98_00713B70(int,int); virtual int s99_00713B70(int,int); virtual int s100_00713B70(int,int); virtual int s101_00713B70(int,int); virtual int s102_00713B70(int,int); virtual int s103_00713B70(int,int); virtual int s104_00713B70(int,int); virtual int s105_00713B70(int,int); virtual int s106_00713B70(int,int); virtual int s107_00713B70(int,int); virtual int s108_00713B70(int,int); virtual int s109_00713B70(int,int); virtual int s110_00713B70(int,int); virtual int s111_00713B70(int,int); virtual int s112_00713B70(int,int); virtual int s113_00713B70(int,int); virtual int s114_00713B70(int,int); virtual int s115_00713B70(int,int); virtual int s116_00713B70(int,int); virtual int s117_00713B70(int,int); virtual int s118_00713B70(int,int); virtual int s119_00713B70(int,int); virtual int s120_00713B70(int,int); virtual int s121_00713B70(int,int); virtual int s122_00713B70(int,int); virtual int s123_00713B70(int,int); virtual int s124_00713B70(int,int); virtual int s125_00713B70(int,int); virtual int s126_00713B70(int,int); virtual int s127_00713B70(int,int); };
struct V3_00713B70 { virtual int s0_00713B70(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_00713B70(int,int,int); virtual int s4_00713B70(int,int,int); virtual int s5_00713B70(int,int,int); virtual int s6_00713B70(int,int,int); virtual int s7_00713B70(int,int,int); virtual int s8_00713B70(int,int,int); virtual int s9_00713B70(int,int,int); virtual int s10_00713B70(int,int,int); virtual int s11_00713B70(int,int,int); virtual int s12_00713B70(int,int,int); virtual int s13_00713B70(int,int,int); virtual int s14_00713B70(int,int,int); virtual int s15_00713B70(int,int,int); virtual int s16_00713B70(int,int,int); virtual int s17_00713B70(int,int,int); virtual int s18_00713B70(int,int,int); virtual int s19_00713B70(int,int,int); virtual int s20_00713B70(int,int,int); virtual int s21_00713B70(int,int,int); virtual int s22_00713B70(int,int,int); virtual int s23_00713B70(int,int,int); virtual int s24_00713B70(int,int,int); virtual int s25_00713B70(int,int,int); virtual int s26_00713B70(int,int,int); virtual int s27_00713B70(int,int,int); virtual int s28_00713B70(int,int,int); virtual int s29_00713B70(int,int,int); virtual int s30_00713B70(int,int,int); virtual int s31_00713B70(int,int,int); virtual int s32_00713B70(int,int,int); virtual int s33_00713B70(int,int,int); virtual int s34_00713B70(int,int,int); virtual int s35_00713B70(int,int,int); virtual int s36_00713B70(int,int,int); virtual int s37_00713B70(int,int,int); virtual int s38_00713B70(int,int,int); virtual int s39_00713B70(int,int,int); virtual int s40_00713B70(int,int,int); virtual int s41_00713B70(int,int,int); virtual int s42_00713B70(int,int,int); virtual int s43_00713B70(int,int,int); virtual int s44_00713B70(int,int,int); virtual int s45_00713B70(int,int,int); virtual int s46_00713B70(int,int,int); virtual int s47_00713B70(int,int,int); virtual int s48_00713B70(int,int,int); virtual int s49_00713B70(int,int,int); virtual int s50_00713B70(int,int,int); virtual int s51_00713B70(int,int,int); virtual int s52_00713B70(int,int,int); virtual int s53_00713B70(int,int,int); virtual int s54_00713B70(int,int,int); virtual int s55_00713B70(int,int,int); virtual int s56_00713B70(int,int,int); virtual int s57_00713B70(int,int,int); virtual int s58_00713B70(int,int,int); virtual int s59_00713B70(int,int,int); virtual int s60_00713B70(int,int,int); virtual int s61_00713B70(int,int,int); virtual int s62_00713B70(int,int,int); virtual int s63_00713B70(int,int,int); virtual int s64_00713B70(int,int,int); virtual int s65_00713B70(int,int,int); virtual int s66_00713B70(int,int,int); virtual int s67_00713B70(int,int,int); virtual int s68_00713B70(int,int,int); virtual int s69_00713B70(int,int,int); virtual int s70_00713B70(int,int,int); virtual int s71_00713B70(int,int,int); virtual int s72_00713B70(int,int,int); virtual int s73_00713B70(int,int,int); virtual int s74_00713B70(int,int,int); virtual int s75_00713B70(int,int,int); virtual int s76_00713B70(int,int,int); virtual int s77_00713B70(int,int,int); virtual int s78_00713B70(int,int,int); virtual int s79_00713B70(int,int,int); virtual int s80_00713B70(int,int,int); virtual int s81_00713B70(int,int,int); virtual int s82_00713B70(int,int,int); virtual int s83_00713B70(int,int,int); virtual int s84_00713B70(int,int,int); virtual int s85_00713B70(int,int,int); virtual int s86_00713B70(int,int,int); virtual int s87_00713B70(int,int,int); virtual int s88_00713B70(int,int,int); virtual int s89_00713B70(int,int,int); virtual int s90_00713B70(int,int,int); virtual int s91_00713B70(int,int,int); virtual int s92_00713B70(int,int,int); virtual int s93_00713B70(int,int,int); virtual int s94_00713B70(int,int,int); virtual int s95_00713B70(int,int,int); virtual int s96_00713B70(int,int,int); virtual int s97_00713B70(int,int,int); virtual int s98_00713B70(int,int,int); virtual int s99_00713B70(int,int,int); virtual int s100_00713B70(int,int,int); virtual int s101_00713B70(int,int,int); virtual int s102_00713B70(int,int,int); virtual int s103_00713B70(int,int,int); virtual int s104_00713B70(int,int,int); virtual int s105_00713B70(int,int,int); virtual int s106_00713B70(int,int,int); virtual int s107_00713B70(int,int,int); virtual int s108_00713B70(int,int,int); virtual int s109_00713B70(int,int,int); virtual int s110_00713B70(int,int,int); virtual int s111_00713B70(int,int,int); virtual int s112_00713B70(int,int,int); virtual int s113_00713B70(int,int,int); virtual int s114_00713B70(int,int,int); virtual int s115_00713B70(int,int,int); virtual int s116_00713B70(int,int,int); virtual int s117_00713B70(int,int,int); virtual int s118_00713B70(int,int,int); virtual int s119_00713B70(int,int,int); virtual int s120_00713B70(int,int,int); virtual int s121_00713B70(int,int,int); virtual int s122_00713B70(int,int,int); virtual int s123_00713B70(int,int,int); virtual int s124_00713B70(int,int,int); virtual int s125_00713B70(int,int,int); virtual int s126_00713B70(int,int,int); virtual int s127_00713B70(int,int,int); };
struct V4_00713B70 { virtual int s0_00713B70(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_00713B70(int,int,int,int); virtual int s4_00713B70(int,int,int,int); virtual int s5_00713B70(int,int,int,int); virtual int s6_00713B70(int,int,int,int); virtual int s7_00713B70(int,int,int,int); virtual int s8_00713B70(int,int,int,int); virtual int s9_00713B70(int,int,int,int); virtual int s10_00713B70(int,int,int,int); virtual int s11_00713B70(int,int,int,int); virtual int s12_00713B70(int,int,int,int); virtual int s13_00713B70(int,int,int,int); virtual int s14_00713B70(int,int,int,int); virtual int s15_00713B70(int,int,int,int); virtual int s16_00713B70(int,int,int,int); virtual int s17_00713B70(int,int,int,int); virtual int s18_00713B70(int,int,int,int); virtual int s19_00713B70(int,int,int,int); virtual int s20_00713B70(int,int,int,int); virtual int s21_00713B70(int,int,int,int); virtual int s22_00713B70(int,int,int,int); virtual int s23_00713B70(int,int,int,int); virtual int s24_00713B70(int,int,int,int); virtual int s25_00713B70(int,int,int,int); virtual int s26_00713B70(int,int,int,int); virtual int s27_00713B70(int,int,int,int); virtual int s28_00713B70(int,int,int,int); virtual int s29_00713B70(int,int,int,int); virtual int s30_00713B70(int,int,int,int); virtual int s31_00713B70(int,int,int,int); virtual int s32_00713B70(int,int,int,int); virtual int s33_00713B70(int,int,int,int); virtual int s34_00713B70(int,int,int,int); virtual int s35_00713B70(int,int,int,int); virtual int s36_00713B70(int,int,int,int); virtual int s37_00713B70(int,int,int,int); virtual int s38_00713B70(int,int,int,int); virtual int s39_00713B70(int,int,int,int); virtual int s40_00713B70(int,int,int,int); virtual int s41_00713B70(int,int,int,int); virtual int s42_00713B70(int,int,int,int); virtual int s43_00713B70(int,int,int,int); virtual int s44_00713B70(int,int,int,int); virtual int s45_00713B70(int,int,int,int); virtual int s46_00713B70(int,int,int,int); virtual int s47_00713B70(int,int,int,int); virtual int s48_00713B70(int,int,int,int); virtual int s49_00713B70(int,int,int,int); virtual int s50_00713B70(int,int,int,int); virtual int s51_00713B70(int,int,int,int); virtual int s52_00713B70(int,int,int,int); virtual int s53_00713B70(int,int,int,int); virtual int s54_00713B70(int,int,int,int); virtual int s55_00713B70(int,int,int,int); virtual int s56_00713B70(int,int,int,int); virtual int s57_00713B70(int,int,int,int); virtual int s58_00713B70(int,int,int,int); virtual int s59_00713B70(int,int,int,int); virtual int s60_00713B70(int,int,int,int); virtual int s61_00713B70(int,int,int,int); virtual int s62_00713B70(int,int,int,int); virtual int s63_00713B70(int,int,int,int); virtual int s64_00713B70(int,int,int,int); virtual int s65_00713B70(int,int,int,int); virtual int s66_00713B70(int,int,int,int); virtual int s67_00713B70(int,int,int,int); virtual int s68_00713B70(int,int,int,int); virtual int s69_00713B70(int,int,int,int); virtual int s70_00713B70(int,int,int,int); virtual int s71_00713B70(int,int,int,int); virtual int s72_00713B70(int,int,int,int); virtual int s73_00713B70(int,int,int,int); virtual int s74_00713B70(int,int,int,int); virtual int s75_00713B70(int,int,int,int); virtual int s76_00713B70(int,int,int,int); virtual int s77_00713B70(int,int,int,int); virtual int s78_00713B70(int,int,int,int); virtual int s79_00713B70(int,int,int,int); virtual int s80_00713B70(int,int,int,int); virtual int s81_00713B70(int,int,int,int); virtual int s82_00713B70(int,int,int,int); virtual int s83_00713B70(int,int,int,int); virtual int s84_00713B70(int,int,int,int); virtual int s85_00713B70(int,int,int,int); virtual int s86_00713B70(int,int,int,int); virtual int s87_00713B70(int,int,int,int); virtual int s88_00713B70(int,int,int,int); virtual int s89_00713B70(int,int,int,int); virtual int s90_00713B70(int,int,int,int); virtual int s91_00713B70(int,int,int,int); virtual int s92_00713B70(int,int,int,int); virtual int s93_00713B70(int,int,int,int); virtual int s94_00713B70(int,int,int,int); virtual int s95_00713B70(int,int,int,int); virtual int s96_00713B70(int,int,int,int); virtual int s97_00713B70(int,int,int,int); virtual int s98_00713B70(int,int,int,int); virtual int s99_00713B70(int,int,int,int); virtual int s100_00713B70(int,int,int,int); virtual int s101_00713B70(int,int,int,int); virtual int s102_00713B70(int,int,int,int); virtual int s103_00713B70(int,int,int,int); virtual int s104_00713B70(int,int,int,int); virtual int s105_00713B70(int,int,int,int); virtual int s106_00713B70(int,int,int,int); virtual int s107_00713B70(int,int,int,int); virtual int s108_00713B70(int,int,int,int); virtual int s109_00713B70(int,int,int,int); virtual int s110_00713B70(int,int,int,int); virtual int s111_00713B70(int,int,int,int); virtual int s112_00713B70(int,int,int,int); virtual int s113_00713B70(int,int,int,int); virtual int s114_00713B70(int,int,int,int); virtual int s115_00713B70(int,int,int,int); virtual int s116_00713B70(int,int,int,int); virtual int s117_00713B70(int,int,int,int); virtual int s118_00713B70(int,int,int,int); virtual int s119_00713B70(int,int,int,int); virtual int s120_00713B70(int,int,int,int); virtual int s121_00713B70(int,int,int,int); virtual int s122_00713B70(int,int,int,int); virtual int s123_00713B70(int,int,int,int); virtual int s124_00713B70(int,int,int,int); virtual int s125_00713B70(int,int,int,int); virtual int s126_00713B70(int,int,int,int); virtual int s127_00713B70(int,int,int,int); };
struct V5_00713B70 { virtual int s0_00713B70(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_00713B70(int,int,int,int,int); virtual int s4_00713B70(int,int,int,int,int); virtual int s5_00713B70(int,int,int,int,int); virtual int s6_00713B70(int,int,int,int,int); virtual int s7_00713B70(int,int,int,int,int); virtual int s8_00713B70(int,int,int,int,int); virtual int s9_00713B70(int,int,int,int,int); virtual int s10_00713B70(int,int,int,int,int); virtual int s11_00713B70(int,int,int,int,int); virtual int s12_00713B70(int,int,int,int,int); virtual int s13_00713B70(int,int,int,int,int); virtual int s14_00713B70(int,int,int,int,int); virtual int s15_00713B70(int,int,int,int,int); virtual int s16_00713B70(int,int,int,int,int); virtual int s17_00713B70(int,int,int,int,int); virtual int s18_00713B70(int,int,int,int,int); virtual int s19_00713B70(int,int,int,int,int); virtual int s20_00713B70(int,int,int,int,int); virtual int s21_00713B70(int,int,int,int,int); virtual int s22_00713B70(int,int,int,int,int); virtual int s23_00713B70(int,int,int,int,int); virtual int s24_00713B70(int,int,int,int,int); virtual int s25_00713B70(int,int,int,int,int); virtual int s26_00713B70(int,int,int,int,int); virtual int s27_00713B70(int,int,int,int,int); virtual int s28_00713B70(int,int,int,int,int); virtual int s29_00713B70(int,int,int,int,int); virtual int s30_00713B70(int,int,int,int,int); virtual int s31_00713B70(int,int,int,int,int); virtual int s32_00713B70(int,int,int,int,int); virtual int s33_00713B70(int,int,int,int,int); virtual int s34_00713B70(int,int,int,int,int); virtual int s35_00713B70(int,int,int,int,int); virtual int s36_00713B70(int,int,int,int,int); virtual int s37_00713B70(int,int,int,int,int); virtual int s38_00713B70(int,int,int,int,int); virtual int s39_00713B70(int,int,int,int,int); virtual int s40_00713B70(int,int,int,int,int); virtual int s41_00713B70(int,int,int,int,int); virtual int s42_00713B70(int,int,int,int,int); virtual int s43_00713B70(int,int,int,int,int); virtual int s44_00713B70(int,int,int,int,int); virtual int s45_00713B70(int,int,int,int,int); virtual int s46_00713B70(int,int,int,int,int); virtual int s47_00713B70(int,int,int,int,int); virtual int s48_00713B70(int,int,int,int,int); virtual int s49_00713B70(int,int,int,int,int); virtual int s50_00713B70(int,int,int,int,int); virtual int s51_00713B70(int,int,int,int,int); virtual int s52_00713B70(int,int,int,int,int); virtual int s53_00713B70(int,int,int,int,int); virtual int s54_00713B70(int,int,int,int,int); virtual int s55_00713B70(int,int,int,int,int); virtual int s56_00713B70(int,int,int,int,int); virtual int s57_00713B70(int,int,int,int,int); virtual int s58_00713B70(int,int,int,int,int); virtual int s59_00713B70(int,int,int,int,int); virtual int s60_00713B70(int,int,int,int,int); virtual int s61_00713B70(int,int,int,int,int); virtual int s62_00713B70(int,int,int,int,int); virtual int s63_00713B70(int,int,int,int,int); virtual int s64_00713B70(int,int,int,int,int); virtual int s65_00713B70(int,int,int,int,int); virtual int s66_00713B70(int,int,int,int,int); virtual int s67_00713B70(int,int,int,int,int); virtual int s68_00713B70(int,int,int,int,int); virtual int s69_00713B70(int,int,int,int,int); virtual int s70_00713B70(int,int,int,int,int); virtual int s71_00713B70(int,int,int,int,int); virtual int s72_00713B70(int,int,int,int,int); virtual int s73_00713B70(int,int,int,int,int); virtual int s74_00713B70(int,int,int,int,int); virtual int s75_00713B70(int,int,int,int,int); virtual int s76_00713B70(int,int,int,int,int); virtual int s77_00713B70(int,int,int,int,int); virtual int s78_00713B70(int,int,int,int,int); virtual int s79_00713B70(int,int,int,int,int); virtual int s80_00713B70(int,int,int,int,int); virtual int s81_00713B70(int,int,int,int,int); virtual int s82_00713B70(int,int,int,int,int); virtual int s83_00713B70(int,int,int,int,int); virtual int s84_00713B70(int,int,int,int,int); virtual int s85_00713B70(int,int,int,int,int); virtual int s86_00713B70(int,int,int,int,int); virtual int s87_00713B70(int,int,int,int,int); virtual int s88_00713B70(int,int,int,int,int); virtual int s89_00713B70(int,int,int,int,int); virtual int s90_00713B70(int,int,int,int,int); virtual int s91_00713B70(int,int,int,int,int); virtual int s92_00713B70(int,int,int,int,int); virtual int s93_00713B70(int,int,int,int,int); virtual int s94_00713B70(int,int,int,int,int); virtual int s95_00713B70(int,int,int,int,int); virtual int s96_00713B70(int,int,int,int,int); virtual int s97_00713B70(int,int,int,int,int); virtual int s98_00713B70(int,int,int,int,int); virtual int s99_00713B70(int,int,int,int,int); virtual int s100_00713B70(int,int,int,int,int); virtual int s101_00713B70(int,int,int,int,int); virtual int s102_00713B70(int,int,int,int,int); virtual int s103_00713B70(int,int,int,int,int); virtual int s104_00713B70(int,int,int,int,int); virtual int s105_00713B70(int,int,int,int,int); virtual int s106_00713B70(int,int,int,int,int); virtual int s107_00713B70(int,int,int,int,int); virtual int s108_00713B70(int,int,int,int,int); virtual int s109_00713B70(int,int,int,int,int); virtual int s110_00713B70(int,int,int,int,int); virtual int s111_00713B70(int,int,int,int,int); virtual int s112_00713B70(int,int,int,int,int); virtual int s113_00713B70(int,int,int,int,int); virtual int s114_00713B70(int,int,int,int,int); virtual int s115_00713B70(int,int,int,int,int); virtual int s116_00713B70(int,int,int,int,int); virtual int s117_00713B70(int,int,int,int,int); virtual int s118_00713B70(int,int,int,int,int); virtual int s119_00713B70(int,int,int,int,int); virtual int s120_00713B70(int,int,int,int,int); virtual int s121_00713B70(int,int,int,int,int); virtual int s122_00713B70(int,int,int,int,int); virtual int s123_00713B70(int,int,int,int,int); virtual int s124_00713B70(int,int,int,int,int); virtual int s125_00713B70(int,int,int,int,int); virtual int s126_00713B70(int,int,int,int,int); virtual int s127_00713B70(int,int,int,int,int); };
#define VC0(o,n) ((V0_00713B70*)(o))->s##n()
#define VC1(o,n,a0) ((V1_00713B70*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_00713B70*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_00713B70*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_00713B70*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_00713B70*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct TC_0060d170_2_00713B70 { int FUN_0060d170_00713B70(int,int); };
struct LA71_00713B70 { LA71_00713B70* next; LA71_00713B70* prev; unsigned short id; };
struct LB71_00713B70 { LB71_00713B70* next; LB71_00713B70* prev; short x, y, x2, y2; };
struct Sub71_00713B70 { unsigned char hi, lo; char pad[0xe]; LA71_00713B70* la; LB71_00713B70* lb; };
struct Val71_00713B70 { int p0, p4; Sub71_00713B70 sub; };
struct HN71_00713B70 { HN71_00713B70* next; unsigned short key; Val71_00713B70* val; };
struct HIt71_00713B70 { HN71_00713B70* node; void* ht; };
struct HT71_00713B70 { HIt71_00713B70* find(HIt71_00713B70*, unsigned short const*); char pad[0x14]; };
struct Net71_00713B70 {
    char p0[0xdc];
    HT71_00713B70 hdc;
    HT71_00713B70 hf0;
    char p104[0x18c - 0x104];
    int bx0, by0, bx1, by1;
    void* Find(int x1, int y1, int x2, int y2);
};
#pragma code_seg(".text$00713B70")
void* Net71_00713B70::Find(int x1, int y1, int x2, int y2)
{
    char* res;
    {
        HIt71_00713B70 it;
        if (x1 < bx0 || y1 < by0 || x1 > bx1 || y1 > by1)
        {
            int k3 = (x2 & 0xff) << 8 | y2;
            hf0.find(&it, (unsigned short*)&k3);
            if (!it.node)
            {
                return 0;
            }
            Sub71_00713B70* s = &it.node->val->sub;
            for (LB71_00713B70* n = s->lb->next; n != s->lb; n = n->next)
            {
                if (n->x == x1 && n->y == y1)
                {
                    return (char*)n + 0x20;
                }
            }
        }
        else
        {
            {
                int k1 = (x1 & 0xff) << 8 | y1;
                hdc.find(&it, (unsigned short*)&k1);
            }
            if (!it.node) return 0;
            HN71_00713B70* a = it.node;
            if (x2 >= bx0 && y2 >= by0 && x2 <= bx1 && y2 <= by1)
            {
                int k2 = (x2 & 0xff) << 8 | y2;
                hf0.find(&it, (unsigned short*)&k2);
                if (it.node)
                {
                    Sub71_00713B70* sb = &it.node->val->sub;
                    Sub71_00713B70* sa = &a->val->sub;
                    unsigned short id = (unsigned short)(sb->hi << 8 | sb->lo);
                    for (LA71_00713B70* n = sa->la->next; n != sa->la; n = n->next)
                    {
                        if (n->id == id)
                        {
                            res = (char*)n; goto found;
                        }
                    }
                    return 0;
                }
                Sub71_00713B70* sa = &a->val->sub;
                {
                    LB71_00713B70* h = sa->lb;
                    for (LB71_00713B70* n = h->next; n != sa->lb; n = n->next)
                    {
                        if (n->x2 == x2 && n->y2 == y2)
                        {
                            res = (char*)n; goto found;
                        }
                    }
                }
                return 0;
            }
            Sub71_00713B70* sa = &a->val->sub;
            LB71_00713B70* h = sa->lb;
            LB71_00713B70* n = h->next;
            if (n != sa->lb)
            {
                do
                {
                    if (n->x == x2 && n->y == y2)
                    {
                        res = (char*)n; goto found;
                    }
                    n = n->next;
                }
                while (n != sa->lb);
            }
        }
    }
    return 0;
found:
    return res + 0x14;
}
#pragma code_seg()


