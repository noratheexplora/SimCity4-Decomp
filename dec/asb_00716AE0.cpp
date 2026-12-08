// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TrafficSimulator_00ab33a4_VT {        // vtable 00ab33a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TrafficSimulator_00ab33d0_VT {        // vtable 00ab33d0, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int CreatePathFinder(int);   // +0x18
    virtual int SetupPathFinderForLot(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h__();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0x28
    virtual int GetBackgroundTraffic(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h__();   // +0x34
    virtual int GetTripScale();   // +0x38
    virtual int GetTripScaleForDisplay();   // +0x3c
    virtual int IsRoadDamaged(int, int);   // +0x40
    virtual int CheckRailAccident(int, int);   // +0x44
    virtual int GetLastMonthlyIncome();   // +0x48
    virtual int SetMaxTripCapacity(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity(int, int);   // +0x50
    virtual int GetTrafficArrived(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint();   // +0x58
    virtual int GetCapacity(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio(int, int, int);   // +0x60
    virtual int GetConnectionCount(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages(int, int);   // +0x68
    virtual int GetFreightScalingFactor();   // +0x6c
    virtual int GetTransitSwitches(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes(int);   // +0x78
    virtual int GetFerryRoutesInUse(int);   // +0x7c
    virtual int GetFerryTerminalCount(int);   // +0x80
    virtual int GetWaterRoute(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats();   // +0x88
    virtual int GetTransitSwitchQueryData(int, int, int);   // +0x8c
    virtual int AreLotsConnected(int, int);   // +0x90
    virtual int GetConnectedOccupantCount(int, int);   // +0x94
    virtual int GetConnectedDestinationCount(int, int);   // +0x98
    virtual int GetSubnetworksForLot(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks(int, int);   // +0xa8
    virtual int slot43(int);   // +0xac
};
struct cISC4TrafficSimulator_VT {        // interface of cSC4TrafficSimulator, 44 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetSimulatorType();   // +0x14
    virtual int CreatePathFinder(int);   // +0x18
    virtual int SetupPathFinderForLot(int, int);   // +0x1c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x20
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h__();   // +0x24
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0x28
    virtual int GetBackgroundTraffic(int, int);   // +0x2c
    virtual int GetTrafficEdgeDensity(int, int, int, int);   // +0x30
    virtual int GetTripLengthMap__folded_getter__ecx_44h__();   // +0x34
    virtual int GetTripScale();   // +0x38
    virtual int GetTripScaleForDisplay();   // +0x3c
    virtual int IsRoadDamaged(int, int);   // +0x40
    virtual int CheckRailAccident(int, int);   // +0x44
    virtual int GetLastMonthlyIncome();   // +0x48
    virtual int SetMaxTripCapacity(int, int, int);   // +0x4c
    virtual int GetMaxTripCapacity(int, int);   // +0x50
    virtual int GetTrafficArrived(int, int);   // +0x54
    virtual int GetDesiredLotInsertionPoint();   // +0x58
    virtual int GetCapacity(int, int, int);   // +0x5c
    virtual int GetTravelTimeRatio(int, int, int);   // +0x60
    virtual int GetConnectionCount(int, int, int);   // +0x64
    virtual int GetTravelStrategyPercentages(int, int);   // +0x68
    virtual int GetFreightScalingFactor();   // +0x6c
    virtual int GetTransitSwitches(int);   // +0x70
    virtual int GetFerryRouteBetweenTiles(int, int, int, int);   // +0x74
    virtual int GetAllFerryRoutes(int);   // +0x78
    virtual int GetFerryRoutesInUse(int);   // +0x7c
    virtual int GetFerryTerminalCount(int);   // +0x80
    virtual int GetWaterRoute(int, int, int, int, int);   // +0x84
    virtual int GetTrafficStats();   // +0x88
    virtual int GetTransitSwitchQueryData(int, int, int);   // +0x8c
    virtual int AreLotsConnected(int, int);   // +0x90
    virtual int GetConnectedOccupantCount(int, int);   // +0x94
    virtual int GetConnectedDestinationCount(int, int);   // +0x98
    virtual int GetSubnetworksForLot(int, int);   // +0x9c
    virtual int GetSubnetworksInRectangle(int, int);   // +0xa0
    virtual int GetSubnetworksInRegion(int, int);   // +0xa4
    virtual int GetOccupantCountForAllSubnetworks(int, int);   // +0xa8
    virtual int slot43(int);   // +0xac
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned unsigned undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; short int3(...);
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte)(x))
#define CONCAT32(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte)(x))
#define CONCAT42(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte)(x))
#define CONCAT52(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte)(x))
#define CONCAT62(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte)(x))
#define CONCAT72(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte)(x))
#define CONCAT82(a,b) ((float10)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void __fastcall FUN_00712190(int *param_1, int _edx, uint param_2, undefined1 *param_3);
int * __fastcall FUN_00712280(int *param_1, int _edx, int *param_2);
undefined4 *  FUN_00712330(int *param_1, int *param_2, undefined4 *param_3);
void __fastcall FUN_007138b0(int param_1);
void __fastcall FUN_00713ab0(int param_1, int _edx, byte param_2, int param_3, int param_4);
int * __fastcall FUN_00713b70(int param_1, int _edx, uint param_2, uint param_3, uint param_4, uint param_5);
void  FUN_00714460(int *param_1);
void __fastcall FUN_00714740(int *param_1, int _edx, int param_2, short param_3, int param_4, uint param_5, uint param_6);
ushort __fastcall FUN_00714940(int param_1, int _edx, undefined1 param_2, undefined1 param_3, uint param_4);
int __fastcall FUN_00714aa0(int param_1, int _edx, int param_2, uint param_3);
undefined4  FUN_00714be0(...);
void __fastcall FUN_007153c0(int param_1, int _edx, undefined4 param_2, int param_3, int param_4);
void __fastcall FUN_007155d0(int param_1, int _edx, int *param_2);
void __fastcall FUN_00715790(int param_1, int _edx, int *param_2, char param_3);
void  FUN_00715940(int param_1, uint param_2, int *param_3, int param_4);
void  FUN_00715cb0(undefined4 *param_1);
void __fastcall FUN_00715fb0(int param_1, int _edx, int param_2, int param_3, uint param_4, uint param_5);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4  FUN_00716180(uint *param_1, char *param_2);
/* WARNING: Removing unreachable block (ram,0x007171a7) */ /* WARNING: Removing unreachable block (ram,0x00717a09) */ /* WARNING: Removing unreachable block (ram,0x00717a10) */ /* WARNING: Removing unreachable block (ram,0x00717a14) */ /* WARNING: Removing unreachable block (ram,0x00717a1e) */ /* WARNING: Removing unreachable block (ram,0x00717869) */ /* WARNING: Removing unreachable block (ram,0x00717870) */ /* WARNING: Removing unreachable block (ram,0x00717874) */ /* WARNING: Removing unreachable block (ram,0x0071787e) */ /* WARNING: Removing unreachable block (ram,0x007178a0) */ /* WARNING: Removing unreachable block (ram,0x00717a40) */ /* WARNING: Removing unreachable block (ram,0x007178bc) */ /* WARNING: Removing unreachable block (ram,0x007178c0) */ /* WARNING: Removing unreachable block (ram,0x007178cd) */ /* WARNING: Removing unreachable block (ram,0x00717a5e) */ /* WARNING: Removing unreachable block (ram,0x00717a62) */ /* WARNING: Removing unreachable block (ram,0x00717a77) */ void __fastcall FUN_00716ae0(int param_1);
void __fastcall FUN_00717ec0(int param_1, int _edx, int param_2, uint param_3, uint param_4, int param_5);
/* WARNING: Removing unreachable block (ram,0x007187e9) */ void __fastcall FUN_007184e0(int param_1);
void __fastcall FUN_00718800(int param_1, int _edx, undefined4 *param_2, uint *param_3);
void  FUN_00718a30(int param_1, undefined4 *param_2, undefined4 *param_3);
void __fastcall FUN_00718ac0(int param_1);
void __fastcall FUN_00718bb0(int param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_00718c40(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x00718e2e) */ void __fastcall FUN_00718d20(int param_1, int _edx, int *param_2, int *param_3);
/* WARNING: Removing unreachable block (ram,0x007190fd) */ void __fastcall FUN_00718f90(int param_1, int _edx, int *param_2, int *param_3);
void __fastcall FUN_00719250(int *param_1, int _edx, undefined4 param_2);
/* WARNING: Removing unreachable block (ram,0x007193b8) */ undefined4 __fastcall FUN_00719290(int param_1);
void __fastcall FUN_00719910(int param_1, int _edx, undefined4 param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, undefined4 param_8, int param_9, undefined4 param_10);
void __fastcall FUN_0071a860(ushort **param_1, int _edx, ushort *param_2, uint param_3, int param_4, int param_5);
void  FUN_0071be50(undefined1 *param_1, int *param_2);
int  FUN_0071c0c0(int param_1, int param_2, int param_3);
/* WARNING: Removing unreachable block (ram,0x0071c63a) */ /* WARNING: Removing unreachable block (ram,0x0071c645) */ /* WARNING: Removing unreachable block (ram,0x0071c664) */ /* WARNING: Removing unreachable block (ram,0x0071c668) */ void __fastcall FUN_0071c250(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0071c6c0(int param_1, int _edx, int param_2, int param_3);
uint FUN_0040daf0(...);
uint FUN_00411870(...);
uint FUN_00411d70(...);
uint FUN_00413e60(...);
uint FUN_00423320(...);
uint FUN_0043fde0(...);
uint FUN_00459e80(...);
uint FUN_00461190(...);
uint FUN_00461210(...);
uint FUN_004641b0(...);
uint FUN_00465760(...);
uint FUN_00497a00(...);
uint FUN_004a0350(...);
uint FUN_004b0390(...);
uint FUN_004f0940(...);
uint FUN_004fba20(...);
uint FUN_0050c3b0(...);
uint FUN_0053dc50(...);
uint FUN_00554400(...);
uint FUN_0056d770(...);
uint FUN_00570c50(...);
uint FUN_005cbd90(...);
uint FUN_005cf610(...);
uint FUN_005d17c0(...);
uint FUN_005e55e0(...);
uint FUN_005e5620(...);
uint FUN_005f4480(...);
uint FUN_005f4620(...);
uint FUN_005f4700(...);
uint FUN_005f4760(...);
uint FUN_005fd450(...);
uint FUN_005fd480(...);
uint FUN_005fd4f0(...);
uint FUN_005fdac0(...);
uint FUN_005fe330(...);
uint FUN_005fe6b0(...);
uint FUN_005ff000(...);
uint FUN_005ff100(...);
uint FUN_005ff510(...);
uint FUN_005ffb40(...);
uint FUN_005ffcc0(...);
uint FUN_0060cee0(...);
uint FUN_0060d170(...);
uint FUN_0060d1f0(...);
uint FUN_0060d270(...);
uint FUN_0060e210(...);
uint FUN_00624dd0(...);
uint FUN_006266e0(...);
uint FUN_0068bf80(...);
uint FUN_006bdf10(...);
uint FUN_006d6000(...);
uint FUN_006d64b0(...);
uint FUN_006d6510(...);
uint FUN_006d6c30(...);
uint FUN_006d7820(...);
uint FUN_006d90f0(...);
uint FUN_006fcbd0(...);
uint FUN_0070d780(...);
uint FUN_0070d8a0(...);
uint FUN_0070da40(...);
uint FUN_0070dba0(...);
uint FUN_0070dd30(...);
uint FUN_0070ddd0(...);
uint FUN_0070de70(...);
uint FUN_0070dff0(...);
uint FUN_0070eab0(...);
uint FUN_0070eb60(...);
uint FUN_0070eed0(...);
uint FUN_0070ef50(...);
uint FUN_0070f970(...);
uint FUN_0070f9c0(...);
uint FUN_0070f9f0(...);
uint FUN_0070fb30(...);
uint FUN_0070fb70(...);
uint FUN_0070fc70(...);
uint FUN_007104a0(...);
uint FUN_007109b0(...);
uint FUN_00710a70(...);
uint FUN_00710b80(...);
uint FUN_00710dd0(...);
uint FUN_00710f90(...);
uint FUN_007114e0(...);
uint FUN_00711810(...);
uint FUN_00711cd0(...);
uint FUN_00713e90(...);
uint FUN_00713f30(...);
uint FUN_00713f90(...);
uint FUN_00714560(...);
uint FUN_007145e0(...);
uint FUN_007169c0(...);
uint FUN_00717d30(...);
uint FUN_00717e00(...);
uint FUN_00718930(...);
uint FUN_00724760(...);
uint FUN_00725170(...);
uint FUN_00745980(...);
uint FUN_007c61a0(...);
uint FUN_00829bc0(...);
uint FUN_008793ec(...);
uint FUN_00890198(...);
uint FUN_008eba60(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090cff9(...);
uint FUN_0090d031(...);
uint FUN_009133da(...);
uint FUN_009134d6(...);
uint FUN_00913a06(...);
uint FUN_00913a46(...);
uint FUN_009eef04(...);
uint FUN_009f0a20(...);
extern undefined DAT_0000000c;
extern undefined DAT_00ab3164;
extern undefined DAT_00ab3174;
extern undefined DAT_00ab31a8;
extern undefined DAT_00ab31d0;
extern undefined DAT_00ab3214;
extern undefined DAT_00ab3244;
extern undefined DAT_00ab325c;
extern undefined DAT_00ab326c;
extern undefined DAT_00ab3280;
extern undefined DAT_00ab3394;
extern undefined DAT_00b207dc;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d8c;
extern undefined DAT_00b43d90;
extern undefined DAT_00b43dc0;
extern undefined DAT_00b43dd8;
extern undefined DAT_00b4b100;
extern undefined DAT_00b4b110;
extern undefined DAT_00b4b33c;
extern undefined DAT_00b4b340;
extern undefined _DAT_00b4b344;
uint NAN;


struct V0 { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19(); virtual int s20(); virtual int s21(); virtual int s22(); virtual int s23(); virtual int s24(); virtual int s25(); virtual int s26(); virtual int s27(); virtual int s28(); virtual int s29(); virtual int s30(); virtual int s31(); virtual int s32(); virtual int s33(); virtual int s34(); virtual int s35(); virtual int s36(); virtual int s37(); virtual int s38(); virtual int s39(); virtual int s40(); virtual int s41(); virtual int s42(); virtual int s43(); virtual int s44(); virtual int s45(); virtual int s46(); virtual int s47(); virtual int s48(); virtual int s49(); virtual int s50(); virtual int s51(); virtual int s52(); virtual int s53(); virtual int s54(); virtual int s55(); virtual int s56(); virtual int s57(); virtual int s58(); virtual int s59(); virtual int s60(); virtual int s61(); virtual int s62(); virtual int s63(); virtual int s64(); virtual int s65(); virtual int s66(); virtual int s67(); virtual int s68(); virtual int s69(); virtual int s70(); virtual int s71(); virtual int s72(); virtual int s73(); virtual int s74(); virtual int s75(); virtual int s76(); virtual int s77(); virtual int s78(); virtual int s79(); virtual int s80(); virtual int s81(); virtual int s82(); virtual int s83(); virtual int s84(); virtual int s85(); virtual int s86(); virtual int s87(); virtual int s88(); virtual int s89(); virtual int s90(); virtual int s91(); virtual int s92(); virtual int s93(); virtual int s94(); virtual int s95(); virtual int s96(); virtual int s97(); virtual int s98(); virtual int s99(); virtual int s100(); virtual int s101(); virtual int s102(); virtual int s103(); virtual int s104(); virtual int s105(); virtual int s106(); virtual int s107(); virtual int s108(); virtual int s109(); virtual int s110(); virtual int s111(); virtual int s112(); virtual int s113(); virtual int s114(); virtual int s115(); virtual int s116(); virtual int s117(); virtual int s118(); virtual int s119(); virtual int s120(); virtual int s121(); virtual int s122(); virtual int s123(); virtual int s124(); virtual int s125(); virtual int s126(); virtual int s127(); };
struct V1 { virtual int s0(int); virtual int s1(int); virtual int s2(int); virtual int s3(int); virtual int s4(int); virtual int s5(int); virtual int s6(int); virtual int s7(int); virtual int s8(int); virtual int s9(int); virtual int s10(int); virtual int s11(int); virtual int s12(int); virtual int s13(int); virtual int s14(int); virtual int s15(int); virtual int s16(int); virtual int s17(int); virtual int s18(int); virtual int s19(int); virtual int s20(int); virtual int s21(int); virtual int s22(int); virtual int s23(int); virtual int s24(int); virtual int s25(int); virtual int s26(int); virtual int s27(int); virtual int s28(int); virtual int s29(int); virtual int s30(int); virtual int s31(int); virtual int s32(int); virtual int s33(int); virtual int s34(int); virtual int s35(int); virtual int s36(int); virtual int s37(int); virtual int s38(int); virtual int s39(int); virtual int s40(int); virtual int s41(int); virtual int s42(int); virtual int s43(int); virtual int s44(int); virtual int s45(int); virtual int s46(int); virtual int s47(int); virtual int s48(int); virtual int s49(int); virtual int s50(int); virtual int s51(int); virtual int s52(int); virtual int s53(int); virtual int s54(int); virtual int s55(int); virtual int s56(int); virtual int s57(int); virtual int s58(int); virtual int s59(int); virtual int s60(int); virtual int s61(int); virtual int s62(int); virtual int s63(int); virtual int s64(int); virtual int s65(int); virtual int s66(int); virtual int s67(int); virtual int s68(int); virtual int s69(int); virtual int s70(int); virtual int s71(int); virtual int s72(int); virtual int s73(int); virtual int s74(int); virtual int s75(int); virtual int s76(int); virtual int s77(int); virtual int s78(int); virtual int s79(int); virtual int s80(int); virtual int s81(int); virtual int s82(int); virtual int s83(int); virtual int s84(int); virtual int s85(int); virtual int s86(int); virtual int s87(int); virtual int s88(int); virtual int s89(int); virtual int s90(int); virtual int s91(int); virtual int s92(int); virtual int s93(int); virtual int s94(int); virtual int s95(int); virtual int s96(int); virtual int s97(int); virtual int s98(int); virtual int s99(int); virtual int s100(int); virtual int s101(int); virtual int s102(int); virtual int s103(int); virtual int s104(int); virtual int s105(int); virtual int s106(int); virtual int s107(int); virtual int s108(int); virtual int s109(int); virtual int s110(int); virtual int s111(int); virtual int s112(int); virtual int s113(int); virtual int s114(int); virtual int s115(int); virtual int s116(int); virtual int s117(int); virtual int s118(int); virtual int s119(int); virtual int s120(int); virtual int s121(int); virtual int s122(int); virtual int s123(int); virtual int s124(int); virtual int s125(int); virtual int s126(int); virtual int s127(int); };
struct V2 { virtual int s0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3(int,int); virtual int s4(int,int); virtual int s5(int,int); virtual int s6(int,int); virtual int s7(int,int); virtual int s8(int,int); virtual int s9(int,int); virtual int s10(int,int); virtual int s11(int,int); virtual int s12(int,int); virtual int s13(int,int); virtual int s14(int,int); virtual int s15(int,int); virtual int s16(int,int); virtual int s17(int,int); virtual int s18(int,int); virtual int s19(int,int); virtual int s20(int,int); virtual int s21(int,int); virtual int s22(int,int); virtual int s23(int,int); virtual int s24(int,int); virtual int s25(int,int); virtual int s26(int,int); virtual int s27(int,int); virtual int s28(int,int); virtual int s29(int,int); virtual int s30(int,int); virtual int s31(int,int); virtual int s32(int,int); virtual int s33(int,int); virtual int s34(int,int); virtual int s35(int,int); virtual int s36(int,int); virtual int s37(int,int); virtual int s38(int,int); virtual int s39(int,int); virtual int s40(int,int); virtual int s41(int,int); virtual int s42(int,int); virtual int s43(int,int); virtual int s44(int,int); virtual int s45(int,int); virtual int s46(int,int); virtual int s47(int,int); virtual int s48(int,int); virtual int s49(int,int); virtual int s50(int,int); virtual int s51(int,int); virtual int s52(int,int); virtual int s53(int,int); virtual int s54(int,int); virtual int s55(int,int); virtual int s56(int,int); virtual int s57(int,int); virtual int s58(int,int); virtual int s59(int,int); virtual int s60(int,int); virtual int s61(int,int); virtual int s62(int,int); virtual int s63(int,int); virtual int s64(int,int); virtual int s65(int,int); virtual int s66(int,int); virtual int s67(int,int); virtual int s68(int,int); virtual int s69(int,int); virtual int s70(int,int); virtual int s71(int,int); virtual int s72(int,int); virtual int s73(int,int); virtual int s74(int,int); virtual int s75(int,int); virtual int s76(int,int); virtual int s77(int,int); virtual int s78(int,int); virtual int s79(int,int); virtual int s80(int,int); virtual int s81(int,int); virtual int s82(int,int); virtual int s83(int,int); virtual int s84(int,int); virtual int s85(int,int); virtual int s86(int,int); virtual int s87(int,int); virtual int s88(int,int); virtual int s89(int,int); virtual int s90(int,int); virtual int s91(int,int); virtual int s92(int,int); virtual int s93(int,int); virtual int s94(int,int); virtual int s95(int,int); virtual int s96(int,int); virtual int s97(int,int); virtual int s98(int,int); virtual int s99(int,int); virtual int s100(int,int); virtual int s101(int,int); virtual int s102(int,int); virtual int s103(int,int); virtual int s104(int,int); virtual int s105(int,int); virtual int s106(int,int); virtual int s107(int,int); virtual int s108(int,int); virtual int s109(int,int); virtual int s110(int,int); virtual int s111(int,int); virtual int s112(int,int); virtual int s113(int,int); virtual int s114(int,int); virtual int s115(int,int); virtual int s116(int,int); virtual int s117(int,int); virtual int s118(int,int); virtual int s119(int,int); virtual int s120(int,int); virtual int s121(int,int); virtual int s122(int,int); virtual int s123(int,int); virtual int s124(int,int); virtual int s125(int,int); virtual int s126(int,int); virtual int s127(int,int); };
struct V3 { virtual int s0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3(int,int,int); virtual int s4(int,int,int); virtual int s5(int,int,int); virtual int s6(int,int,int); virtual int s7(int,int,int); virtual int s8(int,int,int); virtual int s9(int,int,int); virtual int s10(int,int,int); virtual int s11(int,int,int); virtual int s12(int,int,int); virtual int s13(int,int,int); virtual int s14(int,int,int); virtual int s15(int,int,int); virtual int s16(int,int,int); virtual int s17(int,int,int); virtual int s18(int,int,int); virtual int s19(int,int,int); virtual int s20(int,int,int); virtual int s21(int,int,int); virtual int s22(int,int,int); virtual int s23(int,int,int); virtual int s24(int,int,int); virtual int s25(int,int,int); virtual int s26(int,int,int); virtual int s27(int,int,int); virtual int s28(int,int,int); virtual int s29(int,int,int); virtual int s30(int,int,int); virtual int s31(int,int,int); virtual int s32(int,int,int); virtual int s33(int,int,int); virtual int s34(int,int,int); virtual int s35(int,int,int); virtual int s36(int,int,int); virtual int s37(int,int,int); virtual int s38(int,int,int); virtual int s39(int,int,int); virtual int s40(int,int,int); virtual int s41(int,int,int); virtual int s42(int,int,int); virtual int s43(int,int,int); virtual int s44(int,int,int); virtual int s45(int,int,int); virtual int s46(int,int,int); virtual int s47(int,int,int); virtual int s48(int,int,int); virtual int s49(int,int,int); virtual int s50(int,int,int); virtual int s51(int,int,int); virtual int s52(int,int,int); virtual int s53(int,int,int); virtual int s54(int,int,int); virtual int s55(int,int,int); virtual int s56(int,int,int); virtual int s57(int,int,int); virtual int s58(int,int,int); virtual int s59(int,int,int); virtual int s60(int,int,int); virtual int s61(int,int,int); virtual int s62(int,int,int); virtual int s63(int,int,int); virtual int s64(int,int,int); virtual int s65(int,int,int); virtual int s66(int,int,int); virtual int s67(int,int,int); virtual int s68(int,int,int); virtual int s69(int,int,int); virtual int s70(int,int,int); virtual int s71(int,int,int); virtual int s72(int,int,int); virtual int s73(int,int,int); virtual int s74(int,int,int); virtual int s75(int,int,int); virtual int s76(int,int,int); virtual int s77(int,int,int); virtual int s78(int,int,int); virtual int s79(int,int,int); virtual int s80(int,int,int); virtual int s81(int,int,int); virtual int s82(int,int,int); virtual int s83(int,int,int); virtual int s84(int,int,int); virtual int s85(int,int,int); virtual int s86(int,int,int); virtual int s87(int,int,int); virtual int s88(int,int,int); virtual int s89(int,int,int); virtual int s90(int,int,int); virtual int s91(int,int,int); virtual int s92(int,int,int); virtual int s93(int,int,int); virtual int s94(int,int,int); virtual int s95(int,int,int); virtual int s96(int,int,int); virtual int s97(int,int,int); virtual int s98(int,int,int); virtual int s99(int,int,int); virtual int s100(int,int,int); virtual int s101(int,int,int); virtual int s102(int,int,int); virtual int s103(int,int,int); virtual int s104(int,int,int); virtual int s105(int,int,int); virtual int s106(int,int,int); virtual int s107(int,int,int); virtual int s108(int,int,int); virtual int s109(int,int,int); virtual int s110(int,int,int); virtual int s111(int,int,int); virtual int s112(int,int,int); virtual int s113(int,int,int); virtual int s114(int,int,int); virtual int s115(int,int,int); virtual int s116(int,int,int); virtual int s117(int,int,int); virtual int s118(int,int,int); virtual int s119(int,int,int); virtual int s120(int,int,int); virtual int s121(int,int,int); virtual int s122(int,int,int); virtual int s123(int,int,int); virtual int s124(int,int,int); virtual int s125(int,int,int); virtual int s126(int,int,int); virtual int s127(int,int,int); };
struct V4 { virtual int s0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3(int,int,int,int); virtual int s4(int,int,int,int); virtual int s5(int,int,int,int); virtual int s6(int,int,int,int); virtual int s7(int,int,int,int); virtual int s8(int,int,int,int); virtual int s9(int,int,int,int); virtual int s10(int,int,int,int); virtual int s11(int,int,int,int); virtual int s12(int,int,int,int); virtual int s13(int,int,int,int); virtual int s14(int,int,int,int); virtual int s15(int,int,int,int); virtual int s16(int,int,int,int); virtual int s17(int,int,int,int); virtual int s18(int,int,int,int); virtual int s19(int,int,int,int); virtual int s20(int,int,int,int); virtual int s21(int,int,int,int); virtual int s22(int,int,int,int); virtual int s23(int,int,int,int); virtual int s24(int,int,int,int); virtual int s25(int,int,int,int); virtual int s26(int,int,int,int); virtual int s27(int,int,int,int); virtual int s28(int,int,int,int); virtual int s29(int,int,int,int); virtual int s30(int,int,int,int); virtual int s31(int,int,int,int); virtual int s32(int,int,int,int); virtual int s33(int,int,int,int); virtual int s34(int,int,int,int); virtual int s35(int,int,int,int); virtual int s36(int,int,int,int); virtual int s37(int,int,int,int); virtual int s38(int,int,int,int); virtual int s39(int,int,int,int); virtual int s40(int,int,int,int); virtual int s41(int,int,int,int); virtual int s42(int,int,int,int); virtual int s43(int,int,int,int); virtual int s44(int,int,int,int); virtual int s45(int,int,int,int); virtual int s46(int,int,int,int); virtual int s47(int,int,int,int); virtual int s48(int,int,int,int); virtual int s49(int,int,int,int); virtual int s50(int,int,int,int); virtual int s51(int,int,int,int); virtual int s52(int,int,int,int); virtual int s53(int,int,int,int); virtual int s54(int,int,int,int); virtual int s55(int,int,int,int); virtual int s56(int,int,int,int); virtual int s57(int,int,int,int); virtual int s58(int,int,int,int); virtual int s59(int,int,int,int); virtual int s60(int,int,int,int); virtual int s61(int,int,int,int); virtual int s62(int,int,int,int); virtual int s63(int,int,int,int); virtual int s64(int,int,int,int); virtual int s65(int,int,int,int); virtual int s66(int,int,int,int); virtual int s67(int,int,int,int); virtual int s68(int,int,int,int); virtual int s69(int,int,int,int); virtual int s70(int,int,int,int); virtual int s71(int,int,int,int); virtual int s72(int,int,int,int); virtual int s73(int,int,int,int); virtual int s74(int,int,int,int); virtual int s75(int,int,int,int); virtual int s76(int,int,int,int); virtual int s77(int,int,int,int); virtual int s78(int,int,int,int); virtual int s79(int,int,int,int); virtual int s80(int,int,int,int); virtual int s81(int,int,int,int); virtual int s82(int,int,int,int); virtual int s83(int,int,int,int); virtual int s84(int,int,int,int); virtual int s85(int,int,int,int); virtual int s86(int,int,int,int); virtual int s87(int,int,int,int); virtual int s88(int,int,int,int); virtual int s89(int,int,int,int); virtual int s90(int,int,int,int); virtual int s91(int,int,int,int); virtual int s92(int,int,int,int); virtual int s93(int,int,int,int); virtual int s94(int,int,int,int); virtual int s95(int,int,int,int); virtual int s96(int,int,int,int); virtual int s97(int,int,int,int); virtual int s98(int,int,int,int); virtual int s99(int,int,int,int); virtual int s100(int,int,int,int); virtual int s101(int,int,int,int); virtual int s102(int,int,int,int); virtual int s103(int,int,int,int); virtual int s104(int,int,int,int); virtual int s105(int,int,int,int); virtual int s106(int,int,int,int); virtual int s107(int,int,int,int); virtual int s108(int,int,int,int); virtual int s109(int,int,int,int); virtual int s110(int,int,int,int); virtual int s111(int,int,int,int); virtual int s112(int,int,int,int); virtual int s113(int,int,int,int); virtual int s114(int,int,int,int); virtual int s115(int,int,int,int); virtual int s116(int,int,int,int); virtual int s117(int,int,int,int); virtual int s118(int,int,int,int); virtual int s119(int,int,int,int); virtual int s120(int,int,int,int); virtual int s121(int,int,int,int); virtual int s122(int,int,int,int); virtual int s123(int,int,int,int); virtual int s124(int,int,int,int); virtual int s125(int,int,int,int); virtual int s126(int,int,int,int); virtual int s127(int,int,int,int); };
struct V5 { virtual int s0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3(int,int,int,int,int); virtual int s4(int,int,int,int,int); virtual int s5(int,int,int,int,int); virtual int s6(int,int,int,int,int); virtual int s7(int,int,int,int,int); virtual int s8(int,int,int,int,int); virtual int s9(int,int,int,int,int); virtual int s10(int,int,int,int,int); virtual int s11(int,int,int,int,int); virtual int s12(int,int,int,int,int); virtual int s13(int,int,int,int,int); virtual int s14(int,int,int,int,int); virtual int s15(int,int,int,int,int); virtual int s16(int,int,int,int,int); virtual int s17(int,int,int,int,int); virtual int s18(int,int,int,int,int); virtual int s19(int,int,int,int,int); virtual int s20(int,int,int,int,int); virtual int s21(int,int,int,int,int); virtual int s22(int,int,int,int,int); virtual int s23(int,int,int,int,int); virtual int s24(int,int,int,int,int); virtual int s25(int,int,int,int,int); virtual int s26(int,int,int,int,int); virtual int s27(int,int,int,int,int); virtual int s28(int,int,int,int,int); virtual int s29(int,int,int,int,int); virtual int s30(int,int,int,int,int); virtual int s31(int,int,int,int,int); virtual int s32(int,int,int,int,int); virtual int s33(int,int,int,int,int); virtual int s34(int,int,int,int,int); virtual int s35(int,int,int,int,int); virtual int s36(int,int,int,int,int); virtual int s37(int,int,int,int,int); virtual int s38(int,int,int,int,int); virtual int s39(int,int,int,int,int); virtual int s40(int,int,int,int,int); virtual int s41(int,int,int,int,int); virtual int s42(int,int,int,int,int); virtual int s43(int,int,int,int,int); virtual int s44(int,int,int,int,int); virtual int s45(int,int,int,int,int); virtual int s46(int,int,int,int,int); virtual int s47(int,int,int,int,int); virtual int s48(int,int,int,int,int); virtual int s49(int,int,int,int,int); virtual int s50(int,int,int,int,int); virtual int s51(int,int,int,int,int); virtual int s52(int,int,int,int,int); virtual int s53(int,int,int,int,int); virtual int s54(int,int,int,int,int); virtual int s55(int,int,int,int,int); virtual int s56(int,int,int,int,int); virtual int s57(int,int,int,int,int); virtual int s58(int,int,int,int,int); virtual int s59(int,int,int,int,int); virtual int s60(int,int,int,int,int); virtual int s61(int,int,int,int,int); virtual int s62(int,int,int,int,int); virtual int s63(int,int,int,int,int); virtual int s64(int,int,int,int,int); virtual int s65(int,int,int,int,int); virtual int s66(int,int,int,int,int); virtual int s67(int,int,int,int,int); virtual int s68(int,int,int,int,int); virtual int s69(int,int,int,int,int); virtual int s70(int,int,int,int,int); virtual int s71(int,int,int,int,int); virtual int s72(int,int,int,int,int); virtual int s73(int,int,int,int,int); virtual int s74(int,int,int,int,int); virtual int s75(int,int,int,int,int); virtual int s76(int,int,int,int,int); virtual int s77(int,int,int,int,int); virtual int s78(int,int,int,int,int); virtual int s79(int,int,int,int,int); virtual int s80(int,int,int,int,int); virtual int s81(int,int,int,int,int); virtual int s82(int,int,int,int,int); virtual int s83(int,int,int,int,int); virtual int s84(int,int,int,int,int); virtual int s85(int,int,int,int,int); virtual int s86(int,int,int,int,int); virtual int s87(int,int,int,int,int); virtual int s88(int,int,int,int,int); virtual int s89(int,int,int,int,int); virtual int s90(int,int,int,int,int); virtual int s91(int,int,int,int,int); virtual int s92(int,int,int,int,int); virtual int s93(int,int,int,int,int); virtual int s94(int,int,int,int,int); virtual int s95(int,int,int,int,int); virtual int s96(int,int,int,int,int); virtual int s97(int,int,int,int,int); virtual int s98(int,int,int,int,int); virtual int s99(int,int,int,int,int); virtual int s100(int,int,int,int,int); virtual int s101(int,int,int,int,int); virtual int s102(int,int,int,int,int); virtual int s103(int,int,int,int,int); virtual int s104(int,int,int,int,int); virtual int s105(int,int,int,int,int); virtual int s106(int,int,int,int,int); virtual int s107(int,int,int,int,int); virtual int s108(int,int,int,int,int); virtual int s109(int,int,int,int,int); virtual int s110(int,int,int,int,int); virtual int s111(int,int,int,int,int); virtual int s112(int,int,int,int,int); virtual int s113(int,int,int,int,int); virtual int s114(int,int,int,int,int); virtual int s115(int,int,int,int,int); virtual int s116(int,int,int,int,int); virtual int s117(int,int,int,int,int); virtual int s118(int,int,int,int,int); virtual int s119(int,int,int,int,int); virtual int s120(int,int,int,int,int); virtual int s121(int,int,int,int,int); virtual int s122(int,int,int,int,int); virtual int s123(int,int,int,int,int); virtual int s124(int,int,int,int,int); virtual int s125(int,int,int,int,int); virtual int s126(int,int,int,int,int); virtual int s127(int,int,int,int,int); };
#define VC0(o,n) ((V0*)(o))->s##n()
#define VC1(o,n,a0) ((V1*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

char __cdecl ABI_005fd4f0(int,int,int);
char __cdecl ABI_005ffcc0(int,int,int);
int __cdecl ABI_005fdac0(int,int,int);
__int64 __cdecl ABI_005fd480(int,int,int);
char __cdecl ABI_005ff000(int,int,int);
struct TC_005f4700_2 { char FUN_005f4700(int,int); };
struct TC_005f4760_1 { void FUN_005f4760(int); };
struct TC_005f4480_1 { __int64 FUN_005f4480(int); };
struct TC_004641b0_3 { void FUN_004641b0(int,int,int); };
__int64 __cdecl ABI_0090cf63(int);
struct TC_005f4620_1 { char FUN_005f4620(int); };
struct TC_007c61a0_5 { int FUN_007c61a0(int,int,int,int,int); };
int ABS(...);
//@@block 00716AE0
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
extern undefined DAT_00b4b2f0;
uint FUN_009eeb70(...);
struct TC_00711810_0 { void FUN_00711810(); };
struct GM475_Pair { int a, b; };
struct GM475_PVec { GM475_Pair *b, *e, *c; };
struct GM475_FVec { float *b, *e, *c; };
struct GM475_IVec { int *b, *e, *c; };
struct GM475_Bits { unsigned *p0; int off0; unsigned *p1; int off1; unsigned *end; };
struct GM475_Key { int a, b, c; };
struct GM475_RM { virtual void v0(); virtual void v1(); virtual void v2();
  virtual char Get(GM475_Key *, int, void *, int, int); };
struct GM475_Bundle { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
  virtual int Find(int); };
struct GM475_Res { virtual void v0(); virtual void v1(); virtual void Release(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual GM475_Bundle *GetBundle(); };
#define GM475_V10(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); \
  virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7(); virtual void p##8(); virtual void p##9();
struct GM475_Clock { GM475_V10(a) GM475_V10(b) GM475_V10(c) GM475_V10(d) GM475_V10(e) GM475_V10(f)
  GM475_V10(g) GM475_V10(h) GM475_V10(i) virtual void z(); virtual float Get(); };
struct GM475_Self {
  char p0[0x974];
  int f974, f978, f97c;
  float f980[117];
  float fb54[13];
  int fb88, fb8c, fb90;
  char pb94[0x10];
  int fba4[9];
  char pbc8[4];
  float fbcc[13];
  float fc00[13];
  char fc34[9];
  char fc3d[9];
  char pc46[2];
  int fc48, fc4c, fc50;
  float fc54, fc58;
  char pc5c[0xc];
  unsigned char fc68;
  char pc69[3];
  GM475_FVec fc6c;
  int fc78[9];
  int fc9c[9];
  int fcc0[9];
  int fce4;
  int fce8[3];
  int fcf4, fcf8, fcfc, fd00, fd04, fd08, fd0c;
  char fd10[0x10];
  char fd20[0x10];
  char fd30[0x10];
  char fd40[0x10];
  int fd50, fd54;
};
__forceinline const int &gm475_min(const int &a, const int &b) { return b < a ? b : a; }
__forceinline const unsigned &gm475_max(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
__forceinline bool gm475_bit(const GM475_Bits &v, int j)
{
  int n = v.off0 + j;
  unsigned *p = v.p0 + n / 32;
  int bit = n % 32;
  if (bit < 0) { bit += 32; --p; }
  return (*p & (1u << bit)) != 0;
}
#define GM475_FREE(x) if ((x) != 0) ABI_0090cf63((int)(x))
#define GM475_COPYN(q, p) if ((q) != 0) { (q)->a = (p)->a; (q)->b = (p)->b; }
#define GM475_FIRST(v, X, Y) { \
    (v).b = 0; (v).e = 0; (v).c = 0; \
    GM475_Pair *nb = (GM475_Pair *)FUN_0090cf54(8); \
    GM475_Pair *q = nb; \
    for (GM475_Pair *p = (v).b; p != 0; ++p, ++q) { GM475_COPYN(q, p) } \
    if (q != 0) { q->a = (X); q->b = (Y); } \
    GM475_Pair *ne = q + 1; \
    GM475_FREE((v).b); \
    (v).b = nb; (v).e = ne; (v).c = nb + 1; }
#define GM475_PUSH(v, X, Y) \
  if ((v).e != (v).c) { \
    if ((v).e != 0) { (v).e->a = (X); (v).e->b = (Y); } \
    ++(v).e; \
  } else { \
    GM475_Pair *pos = (v).e; \
    tmpU = pos - (v).b; tmpU2 = 1; \
    unsigned len = gm475_max(tmpU, tmpU2) + tmpU; \
    GM475_Pair *nb; \
    if (len != 0) nb = (GM475_Pair *)FUN_0090cf54(len * 8); else nb = 0; \
    GM475_Pair *q = nb; \
    for (GM475_Pair *p = (v).b; p != pos; ++p, ++q) { GM475_COPYN(q, p) } \
    if (q != 0) { q->a = (X); q->b = (Y); } \
    GM475_Pair *ne = q + 1; \
    GM475_FREE((v).b); \
    (v).b = nb; (v).e = ne; (v).c = nb + len; }
#pragma code_seg(".text$00716AE0")
void __fastcall FUN_00716ae0(int param_1)
{
    GM475_Self *self = (GM475_Self *)param_1;
    GM475_Key key;
    GM475_Res *res;
    GM475_PVec v10;
    GM475_IVec v30;
    GM475_Bits bits;
    GM475_PVec v60;
    GM475_FVec v74, v80, v8c, v98;
    GM475_IVec vA4, vB0;
    GM475_Pair s18;
    int s0c;
    #define tmpU (*(unsigned *)&s0c)
#define tmpU2 (*(unsigned *)&s18.a)
    char tag;
    int i, j, n, idx;
    unsigned u, cnt;
    float *p1, *p2, *q1, *q2;
    int *ip;
    float *fp;
    key.a = 0x6534284a;
    key.b = 0xe7e2c2db;
    key.c = 0xc9133286;
    if (!(*(GM475_RM **)&DAT_00b43ca8)->Get(&key, 0xa52160f5, &res, 0, 0))
    {
        return;
    }
    GM475_Bundle *bundle = res->GetBundle();
    ABI_005fd4f0((int)bundle, 0x491332e6, (int)&self->f974);
    v74.b = 0;
    v74.e = 0;
    v74.c = 0;
    for (i = 0; i < 9; ++i)
    {
        float (*r1)[13] = (float (*)[13])&DAT_00b4b110;
        float (*r2)[13] = (float (*)[13])self->f980;
        int a_237 = (int)&v74;
        if (ABI_005ffcc0((int)bundle, i + 0x491332e7, a_237))
        {
            s18.a = v74.e - v74.b;
            s0c = 0xd;
            n = gm475_min(s18.a, s0c);
            for (j = 0; j < n; ++j)
            {
                if (v74.b[j] > 0.0f)
                {
                    float t = v74.b[j] * 16.666666f;
                    float r = t / (*(GM475_Clock **)&DAT_00b43cec)->Get();
                    r2[i][j] = r;
                    r1[i][j] = 1.0f / r;
                }
                else
                {
                    r2[i][j] = 0.0f;
                    r1[i][j] = 3.4028235e+38f;
                }
            }
            for (int k = n; k < 0xd; ++k)
            {
                r2[i][k] = 0.0f;
                r1[i][k] = 3.4028235e+38f;
            }
        }
        else
        {
            for (int k = 0; k < 0xd; k++)
            {
                r2[i][k] = 0.0f;
                r1[i][k] = 3.4028235e+38f;
            }
        }
    }
    ABI_005fd4f0((int)bundle, 0x29136788, (int)&self->f97c);
    ABI_005fd4f0((int)bundle, 0x29136789, (int)&self->f978);
    v8c.b = 0;
    v8c.e = 0;
    v8c.c = 0;
    ABI_005ffcc0((int)bundle, 0x6a84493e, (int)&v8c);
    {
        unsigned c8 = v8c.e - v8c.b;
        float *f8 = self->fb54;
        int k8 = 0;
        do
        {
            *f8 = (unsigned)k8 < c8 ? v8c.b[k8] : 0.0f;
            ++k8;
            ++f8;
        }
        while (k8 < 0xd);
    }
    GM475_Pair * c_28 = *(GM475_Pair * volatile*)&vB0.b;
    ABI_005fdac0((int)bundle, 0xa92356ae, (int)&self->fb88);
    ABI_005fdac0((int)bundle, 0xa92356af, (int)&self->fb8c);
    ABI_005fd4f0((int)bundle, 0xa92356b0, (int)&self->fb90);
    ABI_005fd480((int)bundle, 0xa92356b6, (int)&self->fc48);
    ABI_005fd480((int)bundle, 0xa92356b7, (int)&self->fc4c);
    ABI_005fd480((int)bundle, 0xa92356b8, (int)&self->fc50);
    vB0.b = 0;
    vB0.e = 0;
    vB0.c = 0;
    if (ABI_005ffcc0((int)bundle, 0xa92356b1, (int)&vB0))
    {
        int kb = 0;
        int *ib = self->fba4;
        do
        {
            *ib = vB0.b[kb];
            ++kb;
            ++ib;
        }
        while (kb < 9);
    }
    v98.b = 0;
    v98.e = 0;
    v98.c = 0;
    if (ABI_005ffcc0((int)bundle, 0xa92356b3, (int)&v98))
    {
        int i = 0;
        float *fp = self->fc00;
        do
        {
            float x = (unsigned)i < (v98.e - v98.b) ? v98.b[i] : 0.0f;
            fp[-13] = x;
            float y;
            if (fabs(x) > 1e-10f)
            {
                y = 1.0f / x;
            }
            else
            {
                y = 1.0f;
            }
            *fp = y;
            ++i;
            ++fp;
        }
        while (0xd > i);
    }
    (bits.p0) = 0;
    bits.off0 = 0;
    bits.p1 = 0;
    bits.off1 = 0;
    bits.end = 0;
    GM475_Bundle * c_178 = bundle;
    if (ABI_005ff000((int)c_178, 0xa92356b4, (int)&bits))
    {
        s18.a = (int)(bits.p1 - (bits.p0)) * 32 - bits.off0 + bits.off1;
        j = 0;
        do
        {
            char c;
            if ((unsigned)j < (unsigned)s18.a)
            {
                c = gm475_bit(bits, j);
            }
            else
            {
                c = 1;
            }
            self->fc34[j] = c;
            ++j;
        }
        while (j < 9);
    }
    if (ABI_005ff000((int)c_178, 0xa92356bf, ((int)&bits)))
    {
        s18.a = (int)(bits.p1 - (bits.p0)) * 32 - bits.off0 + bits.off1;
        j = 0;
        do
        {
            char c;
            if ((unsigned)j < (unsigned)s18.a)
            {
                c = gm475_bit(bits, j);
            }
            else
            {
                c = 1;
            }
            ((char *)&DAT_00b4b100)[j] = c;
            ++j;
        }
        while (j < 9);
    }
    if (ABI_005ff000((int)c_178, 0xa92356b5, (int)&bits))
    {
        s18.a = (int)(bits.p1 - (bits.p0)) * 32 - bits.off0 + bits.off1;
        j = 0;
        do
        {
            char c;
            if ((unsigned)j < (unsigned)s18.a)
            {
                c = gm475_bit(bits, j);
            }
            else
            {
                c = 1;
            }
            self->fc3d[j] = c;
            ++j;
        }
        while (j < 9);
    }
    v60.b = 0;
    v60.e = 0;
    v60.c = 0;
    ((TC_005f4700_2 *)&DAT_00b4b2f0)->FUN_005f4700((int)&key, 0xa92356b9);
    ((TC_005f4760_1 *)&DAT_00b4b2f0)->FUN_005f4760((int)&v60);
    for (u = 0; u < (unsigned)(v60.e - v60.b);)
    {
        ++u;
        *(float *)&v60.b[u - 1].b = 1.0f / *(float *)&v60.b[u - 1].b;
    }
    ((TC_005f4480_1 *)&DAT_00b4b2f0)->FUN_005f4480((int)&v60);
    self->fc58 = 255.0f / (*(float *)&v60.b[(v60.e - v60.b) - 1].b - 1.0f);
    ABI_005fd4f0((int)c_178, 0xa92356ba, (int)&self->fc54);
    v80.b = 0;
    v80.e = 0;
    v80.c = 0;
    if (ABI_005ffcc0((int)c_178, 0xa92356bb, (int)&v80))
    {
        unsigned char cc = (unsigned char)(v80.e - v80.b);
        self->fc68 = cc;
        GM475_FVec *vec = &self->fc6c;
        float *last;
        last = vec->e;
        unsigned char c_138 = cc;
        unsigned want = c_138;
        unsigned have = last - vec->b;
        s18.a = 0;
        if (want < have)
        {
            float *pos = vec->b + want;
            if (last != vec->e)
            {
                int bytes = (char *)vec->e - (char *)last;
                FUN_009eeb70(pos, last, bytes);
                pos = (float *)((char *)pos + bytes);
            }
            vec->e = pos;
        }
        else
        {
            ((TC_004641b0_3 *)vec)->FUN_004641b0((int)last, want - have, (int)&s18.a);
        }
        for (int k6 = 0; k6 < (int)self->fc68; ++k6)
        {
            vec->b[k6] = 1.0f / v80.b[k6];
        }
    }
    v30.b = 0;
    v30.e = 0;
    v30.c = 0;
    if (ABI_005ffcc0((int)c_178, 0xa92356bc, (int)&v30))
    {
        ip = self->fc78;
        cnt = v30.e - v30.b;
        u = 0;
        do
        {
            if (!(u >= cnt))
            {
                *ip = v30.b[u];
            }
            else
            {
                *ip = 0;
            }
            ++u;
            ++ip;
        }
        while ((int)u < 9);
    }
    if (ABI_005ffcc0((int)c_178, 0xea8c3cdb, (int)&v30))
    {
        cnt = v30.e - v30.b;
        ip = self->fc9c;
        u = 0;
        do
        {
            if (u < cnt)
            {
                *ip = v30.b[u];
            }
            else
            {
                *ip = 0;
            }
            ++u;
            ++ip;
        }
        while ((int)u < 9);
    }
    if (ABI_005ffcc0((int)c_178, 0xcad64136, (int)&v30))
    {
        cnt = v30.e - v30.b;
        ip = self->fcc0;
        u = 0;
        do
        {
            if (u < cnt)
            {
                *ip = v30.b[u];
            }
            else
            {
                *ip = 0;
            }
            ++u;
            ++ip;
        }
        while ((int)u < 9);
    }
    ABI_005fd4f0((int)c_178, 0xa92356bd, (int)&self->fce4);
    ABI_005fd4f0((int)c_178, 0x49a2e8be, (int)&self->fcf4);
    ABI_005fd4f0((int)c_178, 0x4a678060, (int)&self->fcf8);
    ABI_005fd4f0((int)c_178, 0xca76013b, (int)&self->fcfc);
    ABI_005fd4f0((int)c_178, 0xea7b5f06, (int)&self->fd00);
    vA4.b = 0;
    vA4.e = 0;
    vA4.c = 0;
    if (ABI_005ffcc0((int)c_178, 0xa92356be, (int)&vA4))
    {
        s0c = vA4.e - vA4.b;
        s18.a = 3;
        n = gm475_min(s0c, s18.a);
        int ka;
        for (ka = 0; ka < n; ++ka)
        {
            self->fce8[ka] = vA4.b[ka];
        }
        for (; ka < 3; ++ka)
        {
            self->fce8[ka] = 0x3f800000;
        }
    }
    {
        int found = c_178->Find(0xca5f7821);
        if (found != 0)
        {
            ((TC_005f4620_1 *)self->fd10)->FUN_005f4620(found);
        }
        else
        {
            GM475_FIRST(v10, 0, 0)
      GM475_PUSH(v10, 0x3f800000, 0x3f800000)
      ((TC_005f4480_1 *)self->fd10)->FUN_005f4480((int)&v10);
            GM475_FREE(v10.b);
        }
    }
    {
        int found = c_178->Find(0x4be09ec9);
        if (found != 0)
        {
            ((TC_005f4620_1 *)self->fd30)->FUN_005f4620(found);
        }
        else
        {
            GM475_FIRST(v10, 0, 0)
      GM475_PUSH(v10, 0x3e800000, 0)
      GM475_PUSH(v10, 0x3f800000, 0x3d4ccccd)
      GM475_PUSH(v10, 0x40000000, 0x3e800000)
      ((TC_005f4480_1 *)self->fd30)->FUN_005f4480((int)&v10);
            GM475_FREE(v10.b);
        }
    }
    {
        int found = c_178->Find(0x4be09eca);
        if (found != 0)
        {
            ((TC_005f4620_1 *)self->fd40)->FUN_005f4620(found);
        }
        else
        {
            GM475_FIRST(v10, 0, 0x3f800000)
      GM475_PUSH(v10, 0x447a0000, 0x3f800000)
      ((TC_005f4480_1 *)self->fd40)->FUN_005f4480((int)&v10);
            GM475_FREE(v10.b);
        }
    }
    self->fd50 = 0x41200000;
    ABI_005fd4f0((int)c_178, 0x4be09ecb, (int)&self->fd50);
    self->fd54 = 0x42700000;
    ABI_005fd4f0((int)c_178, 0x4be09ecc, (int)&self->fd54);
    {
        long found = c_178->Find(0xbd86fd4);
        if (found != 0)
        {
            ((TC_005f4620_1 *)self->fd20)->FUN_005f4620(found);
        }
        else
        {
            GM475_FIRST(v10, 0, 0x3ca3d70a)
      GM475_PUSH(v10, 0x42c80000, 0xbc23d70a)
      s18.a = 0x42f00000;
            s18.b = 0xbd23d70a;
            if (v10.e != v10.c)
            {
                if (v10.e != 0)
                {
                    v10.e->a = 0x42f00000;
                    v10.e->b = 0xbd23d70a;
                }
                ++v10.e;
            }
            else
            {
                ((TC_007c61a0_5 *)&v10)->FUN_007c61a0((int)v10.e, (int)&s18, (int)&tag, 1, 1);
            }
            ((TC_005f4480_1 *)self->fd20)->FUN_005f4480((int)&v10);
            GM475_FREE(v10.b);
        }
    }
    self->fd04 = 0x3f800000;
    ABI_005fd4f0((int)c_178, 0xbd86fd5, (int)&self->fd04);
    int a_64 = (int)&self->fd08;
    ABI_005fd4f0((int)c_178, 0x8c3caef5, a_64);
    ABI_005fd4f0((int)c_178, 0xcaaaeb8, (int)&self->fd0c);
    res->Release();
    ((TC_00711810_0 *)self)->FUN_00711810();
    GM475_FREE(vA4.b);
    GM475_FREE(v30.b);
    GM475_FREE(v80.b);
    GM475_FREE(v60.b);
    GM475_FREE((bits.p0));
    GM475_FREE(v98.b);
    GM475_FREE(vB0.b);
    GM475_FREE(v8c.b);
    GM475_FREE(v74.b);
}
#pragma code_seg()
