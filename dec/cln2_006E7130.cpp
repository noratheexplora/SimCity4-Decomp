// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PollutionSimulator_00ab25e8_VT {        // vtable 00ab25e8, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PollutionSimulator_00ab2600_VT {        // vtable 00ab2600, 7 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetRequestedShare(int);   // +0xc
    virtual int GetRequesterSatisfactionId();   // +0x10
    virtual int OnMouseExit();   // +0x14
    virtual int SelectProp(int, int, int);   // +0x18
};
struct cSC4PollutionSimulator_00ab2630_VT {        // vtable 00ab2630, 71 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetPollutionGrid(int);   // +0x14
    virtual int GetPollutionValue(int, int, int);   // +0x18
    virtual int GetAirValue(int, int, int);   // +0x1c
    virtual int GetWaterValue(int, int, int);   // +0x20
    virtual int GetGarbageValue(int, int, int);   // +0x24
    virtual int GetAverageAirValue();   // +0x28
    virtual int GetAverageWaterValue();   // +0x2c
    virtual int GetAverageGarbageValue();   // +0x30
    virtual int IsAirPolluted(int, int);   // +0x34
    virtual int IsWaterPolluted(int, int);   // +0x38
    virtual int IsGarbageAccumulated(int, int);   // +0x3c
    virtual int IsRadioactive(int, int);   // +0x40
    virtual int GetWorstAirTract(int, int, int);   // +0x44
    virtual int GetWorstWaterTract(int, int, int);   // +0x48
    virtual int GetWorstGarbageTract(int, int, int);   // +0x4c
    virtual int GetGarbageSupply();   // +0x50
    virtual int GetLandfillTileCapacity();   // +0x54
    virtual int GetGarbageCapacity();   // +0x58
    virtual int IsGarbageUncollected();   // +0x5c
    virtual int GetTotalGarbageUncollected();   // +0x60
    virtual int SetIsRadioactive(int, int, int);   // +0x64
    virtual int SetAirValue(int, int, int);   // +0x68
    virtual int SetWaterValue(int, int, int);   // +0x6c
    virtual int SetGarbageValue(int, int, int);   // +0x70
    virtual int AddToGarbageSupply(int);   // +0x74
    virtual int SetGarbageCapacity(int);   // +0x78
    virtual int GetOccupantManager();   // +0x7c
    virtual int GetPropManager();   // +0x80
    virtual int GetRecyclingCenterEffect();   // +0x84
    virtual int GetGarbageAbductedPrevMonth();   // +0x88
    virtual int GetGarbageProducedLastMonth();   // +0x8c
    virtual int GetGarbageImportedLastMonth();   // +0x90
    virtual int GetGarbageExportedLastMonth();   // +0x94
    virtual int GetGarbageRecycledLastMonth();   // +0x98
    virtual int GetGarbageIncineratedLastMonth();   // +0x9c
    virtual int GetGarbageConvertedToEnergyLastMonth();   // +0xa0
    virtual int GetGarbageLandfilledLastMonth();   // +0xa4
    virtual int GetIncineratorCount();   // +0xa8
    virtual int GetWasteToEnergyBuildingCount();   // +0xac
    virtual int GetRecyclingCenterCount();   // +0xb0
    virtual int GetWaterTreatmentPlantCount();   // +0xb4
    virtual int GetGarbageBuildings(int);   // +0xb8
    virtual int GetBuildingGarbageCapacity(int);   // +0xbc
    virtual int GetGarbageScalingFactor();   // +0xc0
    virtual int IsActiveLandfill(int, int);   // +0xc4
    virtual int SetIsActiveLandfill(int, int, int);   // +0xc8
    virtual int GarbagePutInLandfill(int);   // +0xcc
    virtual int GetMaxCapacity(int, int, int);   // +0xd0
    virtual int GetCurrentCapacity(int, int, int);   // +0xd4
    virtual int GetRecyclingCenterMaxCapacity(int, int);   // +0xd8
    virtual int GetRecyclingCenterCurrentCapacity(int, int);   // +0xdc
    virtual int GetCurrentOccupantCondition(int, int);   // +0xe0
    virtual int GetCurrentOccupantEfficiency(int, int);   // +0xe4
    virtual int GetIncineratorUsedCapacity(int, int);   // +0xe8
    virtual int GetWasteToEnergyUsedCapacity(int, int);   // +0xec
    virtual int GetIncineratorCurrentCapacity(int, int);   // +0xf0
    virtual int GetWasteToEnergyCurrentCapacity(int, int);   // +0xf4
    virtual int GetWaterTreatmentMaxCapacity(int, int);   // +0xf8
    virtual int GetWaterTreatmentCurrentCapacity(int, int);   // +0xfc
    virtual int GetWaterTreatmentUsedCapacity(int, int);   // +0x100
    virtual int CalcOccupantMaintenanceCost(int, int);   // +0x104
    virtual int AddRadiationToCity(int, int, int);   // +0x108
    virtual int GetMaxAirPollutionLevelForUI();   // +0x10c
    virtual int GetMaxWaterPollutionLevelForUI();   // +0x110
    virtual int GetMaxGarbagePollutionLevelForUI();   // +0x114
    virtual int GetMaxRadiationPollutionLevelForUI();   // +0x118
};
struct cIGZMessageTarget2_Pollution__VT {        // interface of cSC4PollutionSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Pollution__VT {        // interface of cSC4PollutionSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4PropRequester_Pollution__VT {        // interface of cSC4PollutionSimulator, 7 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetRequestedShare(int);   // +0xc
    virtual int GetRequesterSatisfactionId();   // +0x10
    virtual int OnMouseExit();   // +0x14
    virtual int SelectProp(int, int, int);   // +0x18
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef unsigned int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3(...);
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
void  FUN_006e41f0(undefined4 *param_1, int *param_2, int *param_3);
void  FUN_006e4270(int param_1, int *param_2, int *param_3);
undefined4 __fastcall FUN_006e4300(int param_1, int _edx, undefined4 param_2, int *param_3, int *param_4);
undefined4  FUN_006e4410(int *param_1, float *param_2);
undefined4  FUN_006e4530(int *param_1, undefined8 *param_2);
undefined4  FUN_006e45f0(int *param_1, int *param_2, char param_3);
void __fastcall FUN_006e4680(int param_1, int _edx, int *param_2);
void __fastcall FUN_006e4c70(int param_1, int _edx, int *param_2);
void __fastcall FUN_006e4e20(undefined4 *param_1);
undefined4  FUN_006e5150(...);
undefined4 __fastcall FUN_006e5270(int param_1, int _edx, int *param_2);
int * __fastcall FUN_006e5660(int *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_006e56e0(undefined4 *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_006e5b10(int param_1);
void __fastcall FUN_006e614a(undefined4 param_1, int param_2);
void __fastcall FUN_006e7040(int param_1, int _edx, undefined4 *param_2, float param_3, float param_4);
void  FUN_006e7100(...);
unsigned char  FUN_006e7110(...);
void  FUN_006e7120(...);
/* WARNING: Removing unreachable block (ram,0x006e760f) */ /* WARNING: Removing unreachable block (ram,0x006e755f) */ /* WARNING: Removing unreachable block (ram,0x006e75b7) */ /* WARNING: Removing unreachable block (ram,0x006e7667) */ char __fastcall FUN_006e7130(int param_1);
void __fastcall FUN_006e7930(int param_1);
void __fastcall FUN_006e9070(int param_1);
void __fastcall FUN_006e90e0(undefined4 *param_1);
undefined4 * __fastcall FUN_006e9180(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_006e91c0(int param_1);
undefined1  FUN_006e92a0(int param_1, undefined4 param_2);
int __fastcall FUN_006e9400(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_006e9590(int param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_006e9980(int *param_1);
undefined4 * __fastcall FUN_006e9c60(undefined4 *param_1);
void  FUN_006e9cf0(...);
void  FUN_006e9d00(...);
void  FUN_006e9d10(...);
uint FUN_00411870(...);
uint FUN_00413dd0(...);
uint FUN_00413f70(...);
uint FUN_00413fe0(...);
uint FUN_0049cb10(...);
uint FUN_0049d1c0(...);
uint FUN_004fba20(...);
uint FUN_005d9730(...);
uint FUN_005db280(...);
uint FUN_005db3c0(...);
uint FUN_005e4500(...);
uint FUN_005e55e0(...);
uint FUN_005e5620(...);
uint FUN_005f4250(...);
uint FUN_005f4480(...);
uint FUN_005f4620(...);
uint FUN_005f4700(...);
uint FUN_005f98c0(...);
uint FUN_005fd390(...);
uint FUN_005fd480(...);
uint FUN_005fd4b0(...);
uint FUN_005fd4f0(...);
uint FUN_005fe330(...);
uint FUN_005fe3c0(...);
uint FUN_005fe450(...);
uint FUN_006e59d0(...);
uint FUN_006e5f20(...);
uint FUN_006e63c0(...);
uint FUN_006e6da0(...);
uint FUN_006e8f90(...);
uint FUN_006e8fd0(...);
uint FUN_006e9210(...);
uint FUN_006e9620(...);
uint FUN_006e96e0(...);
uint FUN_006e9770(...);
uint FUN_007c61a0(...);
uint FUN_007d0410(...);
uint FUN_008793ec(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_009133da(...);
uint FUN_009134d6(...);
uint FUN_009eef04(...);
extern undefined DAT_00b0d408;
extern undefined DAT_00b0d414;
extern undefined DAT_00b0d418;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d18;
extern undefined DAT_00b43d1c;
extern undefined DAT_00b43d28;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43db8;
extern undefined DAT_00b43dc0;
extern undefined DAT_00b49b68;
extern undefined DAT_00b49b6c;
extern undefined DAT_00b49b70;
extern undefined DAT_00b49b74;
extern undefined DAT_00b49b78;
extern undefined DAT_00b49b7c;
extern undefined DAT_00b49b80;
extern undefined DAT_00b49b84;
extern undefined DAT_00b49b88;
extern undefined DAT_00b49b8c;
extern undefined DAT_00b49b90;
extern undefined DAT_00b49b94;
extern undefined DAT_00b49b98;
extern undefined DAT_00b49b9c;
extern undefined DAT_00b49ba0;
extern undefined DAT_00b49ba4;
extern undefined DAT_00b49ba8;
extern undefined DAT_00b49bac;
extern undefined DAT_00b49bb0;
extern undefined DAT_00b49bb4;
extern undefined DAT_00b49bb8;
extern undefined DAT_00b49bbc;
extern undefined DAT_00b49bc0;
extern undefined DAT_00b49bc4;
extern undefined DAT_00b4a598;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a879c4;
extern undefined PTR_FUN_00a879e0;
extern undefined PTR_FUN_00ab25e8;
extern undefined PTR_FUN_00ab2600;
extern undefined PTR_FUN_00ab261c;
extern undefined PTR_FUN_00ab2630;
extern undefined PTR_FUN_00ab2760;
extern undefined PTR_FUN_00ab2768;
extern undefined PTR_FUN_00ab2780;
extern undefined PTR_FUN_00ab2790;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00ab0d68;
extern undefined _DAT_00b49b6c;
extern undefined _DAT_00b49b74;
extern undefined _DAT_00b49b8c;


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

long _memmove(...);


char __cdecl ABI_006e59d0(int);
__int64 __cdecl ABI_005e55e0(int);
struct TC_004fba20_3 { int FUN_004fba20(int,int,int); };
__int64 __cdecl ABI_0090cf63(int);
//@@block 006E7130
struct TC_0049d1c0_1 { int FUN_0049d1c0(int); };
struct TC_0049cb10_2 { int FUN_0049cb10(int*,int*); };
struct TC_006e5b10_0 { int FUN_006e5b10(); };
extern double DAT_00a80990x;
struct VB6E { uint* b; uint* e; uint* c; };
#define I6(o) (*(int*)(param_1+(o)))
#define NEWOBJ6(slot) \
        piVar3 = (int *)ABI_005e55e0(0x44); \
        if (piVar3 != (int *)0x0) { \
          piVar3[1] = (int)&PTR_PTR_00a80784; \
          *piVar3 = (int)&PTR_FUN_00a879e0; \
          piVar3[1] = (int)&PTR_FUN_00a879c4; \
          *(undefined1 *)(piVar3 + 2) = 0; \
          piVar3[3] = 0; \
          piVar3[4] = 0x49b9e605; \
          piVar3[6] = 0; \
          piVar3[0xe] = 0; \
          piVar3[0xf] = 0; \
          piVar3[0x10] = 0; \
        } else { piVar3 = (int *)0x0; } \
        I6(slot + iVar9 * 4) = (int)piVar3;
#define RESZ6(off) { VB6E* v = (VB6E*)(param_1 + (off)); uint zero = 0; uint sz = v->e - v->b; \
    if (uVar10 < sz) { uint* l = v->e; uint* d = v->b + uVar10; \
      if (l != l) { int nb = (char*)v->e - (char*)l; d = (uint*)((char*)_memmove(d, l, nb) + nb); } \
      v->e = d; } \
    else ((TC_004fba20_3*)v)->FUN_004fba20((int)v->e, uVar10 - sz, (int)&zero); }
#pragma code_seg(".text$006E7130")
char __fastcall FUN_006e7130(int param_1)
{
    undefined c_209;
    undefined4 *puVar1;
    int *piVar3;
    int iVar4;
    void *pvVar5;
    uint uVar6;
    int *piVar7;
    int iVar8;
    int iVar9;
    uint uVar10;
    int local_2c;
    undefined1 auStack_24 [16];
    undefined **ppuStack_14;
    void *pvStack_10;
    undefined1 *puStack_c;
    unsigned iStack_8;
    undefined4 uStack_4;
    int local_30;
    ABI_006e59d0(param_1);
    if (*(char *)(param_1 + 0x11) == '\0')
    {
        int local_2c_s1;
        iVar9 = 0;
        do
        {
            if (I6(0x40 + iVar9 * 4) == 0)
            {
                NEWOBJ6(0x40)
        VC0(piVar3,1);
                VC0(I6(0x40 + iVar9 * 4),3);
                VC1(I6(0x40 + iVar9 * 4),9,2);
                VC1(I6(0x40 + iVar9 * 4),6,iVar9 - 0x762a4410);
            }
            if (I6(0x50 + iVar9 * 4) == 0)
            {
                NEWOBJ6(0x50)
        VC0(piVar3,1);
                VC0(I6(0x50 + iVar9 * 4),3);
                if (iVar9 == 2)
                {
                    VC1(I6(0x58),9,1);
                }
                else
                {
                    VC1(I6(0x50 + iVar9 * 4),9,2);
                }
                VC1(I6(0x50 + iVar9 * 4),6,iVar9 + 0x49d5bc40);
            }
            iVar9 = iVar9 + 1;
        }
        while (iVar9 < 4);
        *(undefined4 *)(param_1 + 0x100) = 0;
        *(undefined4 *)(param_1 + 0x104) = 0;
        *(undefined2 *)(param_1 + 0x128) = 0;
        *(undefined4 *)(param_1 + 0x108) = 0;
        *(undefined4 *)(param_1 + 0x10c) = 0;
        *(undefined4 *)(param_1 + 0x110) = 0;
        *(undefined4 *)(param_1 + 0x118) = 0;
        *(undefined4 *)(param_1 + 0x114) = 0;
        *(undefined4 *)(param_1 + 0x124) = 0;
        *(undefined4 *)(param_1 + 0x11c) = 0;
        *(undefined4 *)(param_1 + 0x13c) = 0;
        *(undefined4 *)(param_1 + 0x1b4) = 0;
        *(undefined4 *)(param_1 + 0x1b0) = 0;
        *(undefined4 *)(param_1 + 0x22c) = 0;
        *(undefined4 *)(param_1 + 0x230) = 0;
        *(double *)(param_1 + 400) = DAT_00a80990x;
        *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)&DAT_00b49bc4;
        *(undefined4 *)(param_1 + 0x1b8) = 0;
        *(undefined4 *)(param_1 + 0x178) = 0;
        *(undefined4 *)(param_1 + 0x17c) = 0;
        *(undefined4 *)(param_1 + 0x180) = 0;
        *(undefined4 *)(param_1 + 0x184) = 0;
        *(undefined4 *)(param_1 + 0x188) = 0;
        *(undefined4 *)(param_1 + 0x18c) = 0;
        *(undefined4 *)(param_1 + 0x198) = 0;
        *(undefined4 *)(param_1 + 0x19c) = 0;
        *(undefined4 *)(param_1 + 0x1a0) = 0;
        *(undefined4 *)(param_1 + 0x1a4) = 0;
        *(undefined4 *)(param_1 + 0x1a8) = 0;
        *(undefined4 *)(param_1 + 0x1ac) = 0;
        *(undefined4 *)(param_1 + 0x1bc) = 0;
        *(undefined4 *)(param_1 + 300) = 0;
        *(undefined4 *)(param_1 + 0x130) = 0;
        *(undefined4 *)(param_1 + 0x120) = 0;
        iVar9 = 0;
        puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0x74);
        if (puVar1 != *(undefined4 **)(param_1 + 0x74))
        {
            do
            {
                puVar1 = (undefined4 *)*puVar1;
                iVar9 = iVar9 + 1;
            }
            while (puVar1 != *(undefined4 **)(param_1 + 0x74));
        }
        *(int *)(param_1 + 0xfc) = iVar9;
        piVar3 = *(int **)(param_1 + 0x40);
        iVar9 = VC0(piVar3,13);
        iVar4 = VC0(piVar3,12);
        *(int *)(param_1 + 0x1d4) = (iVar9 * iVar4) / (int)(uint)(*(ushort *)&DAT_00b49b90 >> 1);
        if (!(*(char *)(param_1 + 0x1d9) == '\0'))
        {
            *(undefined1 *)(param_1 + 0x1da) = 1;
            *(undefined1 *)(param_1 + 0x1d9) = 0;
        }
        iVar9 = VC0(*(int **)(param_1 + 0x40),13);
        *(undefined4 *)(param_1 + 0x1dc) = 0;
        iVar4 = VC0(*(int **)(param_1 + 0x40),12);
        *(undefined4 *)(param_1 + 0x1e0) = 0;
        *(int *)(param_1 + 0x1e4) = iVar4 + -1;
        if (*(int *)(param_1 + 0x1e4) < *(int *)(param_1 + 0x1dc))
        {
            *(int *)(param_1 + 0x1e4) = *(int *)(param_1 + 0x1dc);
        }
        if (*(int *)(param_1 + 0x1e8) < *(int *)(param_1 + 0x1e0))
        {
            *(int *)(param_1 + 0x1e8) = *(int *)(param_1 + 0x1e0);
        }
        *(int *)(param_1 + 0x1e8) = iVar9 + -1;
        *(undefined1 *)(param_1 + 0x1da) = 1;
        *(int *)(param_1 + 100) = local_2c * 2;
        ((TC_0049d1c0_1*)(param_1 + 0x1d8))->FUN_0049d1c0(1);
        ((TC_0049cb10_2*)(param_1 + 0x1d8))->FUN_0049cb10(&local_30,&local_2c_s1);
        *(int *)(param_1 + 0x60) = local_30 * 2;
        *(undefined1 *)(param_1 + 0x208) = 0;
        *(undefined1 *)(param_1 + 0x209) = 0;
        *(undefined1 *)(param_1 + 0x20a) = 0;
        *(undefined1 *)(param_1 + 0x20b) = 0;
        VC1(*(uint**)&DAT_00b43db8,5,param_1 + 8);
    }
    if ('\0' == *(char *)(param_1 + 0x10))
    {
        *(undefined1 *)(param_1 + 0x10) = 1;
        ((TC_006e5b10_0*)param_1)->FUN_006e5b10();
        undefined c_50 = DAT_00b43d5c;
        piVar3 = *(int **)&DAT_00b43d5c;
        pvStack_10 = (void *)0x0;
        puStack_c = (undefined1 *)0x0;
        iStack_8 = 0;
        pvStack_10 = (void *)FUN_0090cf54(0x17);
        iStack_8 = (int)pvStack_10 + 0x17;
        puStack_c = (undefined1 *)(pvStack_10);
        pvVar5 = (void *)(_memmove(pvStack_10,"cSC4PollutionSimulator",0x16));
        puStack_c = (undefined1 *)((int)pvVar5 + 0x16);
        *puStack_c = 0;
        ppuStack_14 = (undefined ** )(&PTR_FUN_00a80810);
        uStack_4 = 0;
        iVar9 = param_1 + 4;
        int * c_41 = piVar3;
        VC4(c_41,19,iVar9,6,auStack_24 + 0,2);
        VC4(piVar3,19,iVar9,4,auStack_24 + 0,2);
        piVar3 = *(int **)&DAT_00b43ccc;
        int * c_80 = piVar3;
        if (*(int *)(param_1 + 0x1c) == 0)
        {
            *(int **)(param_1 + 0x1c) = piVar3;
            VC0(piVar3,1);
            VC2(*(int **)(param_1 + 0x1c),5,iVar9,0x99ef1143);
            VC2(*(int **)(param_1 + 0x1c),5,iVar9,0x99ef1142);
            VC2(*(int **)(param_1 + 0x1c),5,iVar9,0x26d31ec1);
            VC2(*(int **)(param_1 + 0x1c),5,iVar9,0xca1b151c);
            VC2(*(int **)(param_1 + 0x1c),5,iVar9,0xc6cdbf1a);
        }
        iVar9 = VC0(*(uint**)&DAT_00b43cec,93);
        iVar8 = iVar9 / 8;
        iVar9 = iVar8;
        iVar4 = VC0(*(uint**)&DAT_00b43cec,94);
        int iVar4_ip112 = iVar4 / 8;
        uVar10 = iVar4_ip112 * iVar8;
        RESZ6(0xa8)
    RESZ6(0xb4)
    RESZ6(0xc0)
    RESZ6(0xcc)
    uVar6 = 0;
        if (uVar10 > 0)
        {
            do
            {
                *(undefined4 *)(*(int *)(param_1 + 0xa8) + uVar6 * 4) = 0;
                *(undefined4 *)(*(int *)(param_1 + 0xb4) + uVar6 * 4) = 0;
                *(undefined4 *)(*(int *)(param_1 + 0xc0) + uVar6 * 4) = 0;
                {
                    undefined4 * c_181 = *(undefined4 * *)&param_1;
                    *(undefined4 *)(*(int *)(c_181 + 0xcc) + uVar6 * 4) = 0;
                }
                uVar6 = uVar6 + 1;
            }
            while (uVar6 < uVar10);
        }
        if (*(char *)(param_1 + 0x79) != '\x01')
        {
            *(undefined1 *)(param_1 + 0x79) = 1;
            *(undefined1 *)(param_1 + 0x7a) = 1;
        }
        *(int *)(param_1 + 0x7c) = 0;
        *(undefined4 *)(param_1 + 0x80) = 0;
        *(int *)(param_1 + 0x88) = iVar4_ip112 + -1;
        iVar9 = *(int *)(param_1 + 0x7c);
        if (*(int *)(param_1 + 0x84) < iVar9)
        {
            *(int *)(param_1 + 0x84) = iVar9;
        }
        *(int *)(param_1 + 0x84) = iVar9 + -1;
        *(undefined1 *)(param_1 + 0x7a) = 1;
        if (*(int *)(param_1 + 0xd8) == 0)
        {
            piVar7 = (int *)VC2(*(uint**)&DAT_00b43d64,25,0x6a42a8f5,0x4a357eaf);
            piVar3 = *(int **)(param_1 + 0xd8);
            if (piVar7 != piVar3)
            {
                if (piVar7 != (int *)0x0)
                {
                    VC0(piVar7,1);
                }
                *(int **)(param_1 + 0xd8) = piVar7;
                if (piVar3 != (int *)0x0)
                {
                    VC0(piVar3,2);
                }
            }
            VC2(*(int **)(param_1 + 0xd8),5,0x6a3ff01c,0xca4938f8);
            VC1(*(int **)(param_1 + 0xd8),13,&DAT_00b0d414);
            VC2(*(int **)(param_1 + 0xd8),17,10,0);
            piVar3 = (int *)VC1(*(int **)(param_1 + 0xd8),20,10);
            VC2(piVar3,7,0x6a3ff01c,0xca57fe96);
            VC2(*(int **)(param_1 + 0xd8),17,0x14,0);
            piVar3 = (int *)VC1(*(int **)(param_1 + 0xd8),20,0x14);
            VC2(piVar3,7,0x6a3ff01c,0x4a57fff0);
            VC2(*(int **)(param_1 + 0xd8),17,0x1e,0);
            piVar3 = (int *)VC1(*(int **)(param_1 + 0xd8),20,0x1e);
            VC2(piVar3,7,0x6a3ff01c,0xa580005);
        }
        VC2(*(uint**)&DAT_00b43dc0,13,0xea110138,2);
        if (*(int *)(param_1 + 0x80) > *(int *)(param_1 + 0x88))
        {
            *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x80);
        }
        undefined ** c_146 = *(undefined ** *)&ppuStack_14;
        undefined ** c_357 = *(undefined ** *)&ppuStack_14;
        ppuStack_14 = (undefined ** )(&PTR_FUN_00a80810);
        if (pvStack_10 != (void *)0x0)
        {
            ABI_0090cf63((int)pvStack_10);
        }
    }
    piVar3 = *(int **)&DAT_00b43cec;
    if (*(int *)(param_1 + 0x18) == 0)
    {
        int * c_610 = piVar3;
        *(int **)(param_1 + 0x18) = c_610;
        VC0(c_610,1);
    }
    piVar3 = *(int **)&DAT_00b43d1c;
    if (*(int *)(param_1 + 0x38) == 0)
    {
        *(int **)(param_1 + 0x38) = piVar3;
        VC0(piVar3,1);
    }
    if (*(int *)(param_1 + 0x20) == 0)
    {
        piVar3 = (int *)VC0(*(int **)(param_1 + 0x18),63);
        *(int **)(param_1 + 0x20) = piVar3;
        VC0(piVar3,1);
    }
    if (*(int *)(param_1 + 0x24) == 0)
    {
        piVar3 = (int *)VC0(*(int **)(param_1 + 0x18),36);
        *(int **)(param_1 + 0x24) = piVar3;
        VC0(piVar3,1);
    }
    if (*(int *)(param_1 + 0x28) == 0)
    {
        piVar3 = (int *)VC0(*(int **)(param_1 + 0x18),69);
        *(int **)(param_1 + 0x28) = piVar3;
        VC0(piVar3,1);
    }
    if (*(int *)(param_1 + 0x2c) == 0)
    {
        piVar3 = (int *)VC0(*(int **)(param_1 + 0x18),68);
        *(int **)(param_1 + 0x2c) = piVar3;
        VC0(piVar3,1);
    }
    if (*(int *)(param_1 + 0x30) == 0)
    {
        piVar3 = (int *)VC0(*(int **)(param_1 + 0x18),62);
        *(int **)(param_1 + 0x30) = piVar3;
        VC0(piVar3,1);
    }
    if (*(int *)(param_1 + 0x34) == 0)
    {
        piVar3 = (int *)VC0(*(int **)(param_1 + 0x18),67);
        *(int **)(param_1 + 0x34) = piVar3;
        VC0(piVar3,1);
        c_209 = DAT_00b43d28;
        *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)&DAT_00b43d28;
        return 1;
    }
    else
    {
        *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)&DAT_00b43d28;
        return 1;
    }
}
#pragma code_seg()
