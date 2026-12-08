// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ResidentialSimulator_00ab2be4_VT {        // vtable 00ab2be4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4ResidentialSimulator_00ab2c10_VT {        // vtable 00ab2c10, 64 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetProximityMap(int);   // +0x14
    virtual int SchoolIsOnStrike();   // +0x18
    virtual int HealthIsOnStrike();   // +0x1c
    virtual int EndSchoolStrike();   // +0x20
    virtual int EndHealthStrike();   // +0x24
    virtual int ChanceOfSchoolStrike(int);   // +0x28
    virtual int ChanceOfHealthStrike(int);   // +0x2c
    virtual int GetSchoolSystemRating(int);   // +0x30
    virtual int GetHealthSystemRating(int);   // +0x34
    virtual int GetSchoolSystemTotals(int, int);   // +0x38
    virtual int GetHospitalSystemTotals(int, int);   // +0x3c
    virtual int GetPopulation();   // +0x40
    virtual int GetProjectionMatrixEntries();   // +0x44
    virtual int GetProjectionMatrixEntries_18();   // +0x48
    virtual int SetOccupantFundingPercentages(int, int, int, int);   // +0x4c
    virtual int GetOccupantFundingPercentages(int, int, int, int);   // +0x50
    virtual int GetAverageEQGrid(int, int, int);   // +0x54
    virtual int GetAverageHQGrid(int, int, int);   // +0x58
    virtual int GetEQGrids(int, int, int);   // +0x5c
    virtual int GetHQGrids(int, int, int);   // +0x60
    virtual int GetPopulationGrids(int, int, int);   // +0x64
    virtual int GetSchoolQueryData(int, int);   // +0x68
    virtual int GetHospitalQueryData(int, int);   // +0x6c
    virtual int EstimateCurrentOccupantCapacity(int, int, int);   // +0x70
    virtual int GetCellLifeExpectancy(int, int);   // +0x74
    virtual int GetCellWorkforcePercent(int, int, int);   // +0x78
    virtual int GetGlobalWorkforcePercent(int);   // +0x7c
    virtual int GetGlobalEQ();   // +0x80
    virtual int GetGlobalHQ();   // +0x84
    virtual int GetGlobalLE();   // +0x88
    virtual int GetCellEQ(int, int);   // +0x8c
    virtual int GetCellHQ(int, int);   // +0x90
    virtual int GetCellEQByWealth(int, int, int);   // +0x94
    virtual int GetCellHQByWealth(int, int, int);   // +0x98
    virtual int GetResGroup();   // +0x9c
    virtual int GetVisualTimeMode();   // +0xa0
    virtual int GetMonthlyConsumption();   // +0xa4
    virtual int GetAverageNewAgeByWealth(int);   // +0xa8
    virtual int GetEQMinAndMaxCellCoords(int, int, int, int, int, int);   // +0xac
    virtual int GetHQMinAndMaxCellCoords(int, int, int, int, int, int);   // +0xb0
    virtual int GetOccupantCoverage(int, int, int, int);   // +0xb4
    virtual int GetSchoolBuildingCount();   // +0xb8
    virtual int GetSchoolBuildings(int, int);   // +0xbc
    virtual int GetHospitalBuildingCount();   // +0xc0
    virtual int GetHospitalBuildings(int, int);   // +0xc4
    virtual int GetMaxEQ();   // +0xc8
    virtual int GetMaxEQ_51();   // +0xcc
    virtual int GetGlobalAutoBudgetForSchools();   // +0xd0
    virtual int SetGlobalAutoBudgetForSchools(int);   // +0xd4
    virtual int GetGlobalAutoBudgetForHospitals();   // +0xd8
    virtual int SetGlobalAutoBudgetForHospitals(int);   // +0xdc
    virtual int GetAutoBudget(int);   // +0xe0
    virtual int SetAutoBudget(int, int);   // +0xe4
    virtual int EstimateIdealFunding(int, int);   // +0xe8
    virtual int CheckTimeOfDay(int, int);   // +0xec
    virtual int slot60(int);   // +0xf0
    virtual int Write(int);   // +0xf4
    virtual int slot62();   // +0xf8
    virtual int CheckTimeOfDay_63(int, int);   // +0xfc
};
struct cIGZMessageTarget2_Residential__VT {        // interface of cSC4ResidentialSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Residential__VT {        // interface of cSC4ResidentialSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4ResidentialSimulator_VT {        // interface of cSC4ResidentialSimulator, 60 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetProximityMap(int);   // +0x14
    virtual int SchoolIsOnStrike();   // +0x18
    virtual int HealthIsOnStrike();   // +0x1c
    virtual int EndSchoolStrike();   // +0x20
    virtual int EndHealthStrike();   // +0x24
    virtual int ChanceOfSchoolStrike(int);   // +0x28
    virtual int ChanceOfHealthStrike(int);   // +0x2c
    virtual int GetSchoolSystemRating(int);   // +0x30
    virtual int GetHealthSystemRating(int);   // +0x34
    virtual int GetSchoolSystemTotals(int, int);   // +0x38
    virtual int GetHospitalSystemTotals(int, int);   // +0x3c
    virtual int GetPopulation();   // +0x40
    virtual int GetProjectionMatrixEntries();   // +0x44
    virtual int GetProjectionMatrixEntries_18();   // +0x48
    virtual int SetOccupantFundingPercentages(int, int, int, int);   // +0x4c
    virtual int GetOccupantFundingPercentages(int, int, int, int);   // +0x50
    virtual int GetAverageEQGrid(int, int, int);   // +0x54
    virtual int GetAverageHQGrid(int, int, int);   // +0x58
    virtual int GetEQGrids(int, int, int);   // +0x5c
    virtual int GetHQGrids(int, int, int);   // +0x60
    virtual int GetPopulationGrids(int, int, int);   // +0x64
    virtual int GetSchoolQueryData(int, int);   // +0x68
    virtual int GetHospitalQueryData(int, int);   // +0x6c
    virtual int EstimateCurrentOccupantCapacity(int, int, int);   // +0x70
    virtual int GetCellLifeExpectancy(int, int);   // +0x74
    virtual int GetCellWorkforcePercent(int, int, int);   // +0x78
    virtual int GetGlobalWorkforcePercent(int);   // +0x7c
    virtual int GetGlobalEQ();   // +0x80
    virtual int GetGlobalHQ();   // +0x84
    virtual int GetGlobalLE();   // +0x88
    virtual int GetCellEQ(int, int);   // +0x8c
    virtual int GetCellHQ(int, int);   // +0x90
    virtual int GetCellEQByWealth(int, int, int);   // +0x94
    virtual int GetCellHQByWealth(int, int, int);   // +0x98
    virtual int GetResGroup();   // +0x9c
    virtual int GetVisualTimeMode();   // +0xa0
    virtual int GetMonthlyConsumption();   // +0xa4
    virtual int GetAverageNewAgeByWealth(int);   // +0xa8
    virtual int GetEQMinAndMaxCellCoords(int, int, int, int, int, int);   // +0xac
    virtual int GetHQMinAndMaxCellCoords(int, int, int, int, int, int);   // +0xb0
    virtual int GetOccupantCoverage(int, int, int, int);   // +0xb4
    virtual int GetSchoolBuildingCount();   // +0xb8
    virtual int GetSchoolBuildings(int, int);   // +0xbc
    virtual int GetHospitalBuildingCount();   // +0xc0
    virtual int GetHospitalBuildings(int, int);   // +0xc4
    virtual int GetMaxEQ();   // +0xc8
    virtual int GetMaxEQ_51();   // +0xcc
    virtual int GetGlobalAutoBudgetForSchools();   // +0xd0
    virtual int SetGlobalAutoBudgetForSchools(int);   // +0xd4
    virtual int GetGlobalAutoBudgetForHospitals();   // +0xd8
    virtual int SetGlobalAutoBudgetForHospitals(int);   // +0xdc
    virtual int GetAutoBudget(int);   // +0xe0
    virtual int SetAutoBudget(int, int);   // +0xe4
    virtual int EstimateIdealFunding(int, int);   // +0xe8
    virtual int CheckTimeOfDay(int, int);   // +0xec
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; char int3(...);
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
uint __stdcall FUN_006f7380(int *param_1, int _edx, int *param_2, int *param_3, int *param_4, int *param_5, float *param_6, float *param_7);
uint __fastcall FUN_006f7550(int *param_1, int _edx, int *param_2, int *param_3, int *param_4, int *param_5, float *param_6, float *param_7);
undefined4  FUN_006f7ba0(float *param_1, float param_2, ushort param_3);
void __fastcall FUN_006f85f0(int *param_1, int _edx, undefined4 param_2, int *param_3, undefined4 param_4);
void __fastcall FUN_006f8710(int *param_1, int _edx, int *param_2, float *param_3, float *param_4, undefined4 param_5);
void  FUN_006f9390(undefined4 *param_1, int param_2, int *param_3, undefined4 param_4, undefined4 param_5);
void  FUN_006f9bf0(int *param_1, int param_2, int *param_3, float param_4, int *param_5, undefined4 param_6, int *param_7);
void __fastcall FUN_006fb120(int param_1, int _edx, int *param_2);
void __fastcall FUN_006fc0c0(int param_1, int _edx, float *param_2);
/* WARNING: Removing unreachable block (ram,0x006fca8c) */ /* WARNING: Removing unreachable block (ram,0x006fcb0f) */ /* WARNING: Removing unreachable block (ram,0x006fca88) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined1 __fastcall FUN_006fc9e0(int *param_1);
/* WARNING: Removing unreachable block (ram,0x006fddbb) */ /* WARNING: Type propagation algorithm not settling */ void __fastcall FUN_006fd970(int param_1, int _edx, int *param_2, int *param_3, uint param_4, undefined4 param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9);
void  FUN_006fe0f0(...);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined1 __fastcall FUN_006ff520(int *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_00701780(int param_1, int _edx, int param_2, int param_3);
uint FUN_00411870(...);
uint FUN_00413dd0(...);
uint FUN_00413e60(...);
uint FUN_00413f70(...);
uint FUN_0045ddb0(...);
uint FUN_0050a2a0(...);
uint FUN_005650a0(...);
uint FUN_005d9730(...);
uint FUN_005e48f0(...);
uint FUN_005e4e80(...);
uint FUN_005e4fa0(...);
uint FUN_005e5130(...);
uint FUN_005e55e0(...);
uint FUN_005e5620(...);
uint FUN_005f4250(...);
uint FUN_005f4430(...);
uint FUN_005f4480(...);
uint FUN_005f4620(...);
uint FUN_005f4700(...);
uint FUN_005fd390(...);
uint FUN_005fd3c0(...);
uint FUN_005fd3f0(...);
uint FUN_005fd480(...);
uint FUN_005fd4f0(...);
uint FUN_005fdac0(...);
uint FUN_005fe3c0(...);
uint FUN_005fe4f0(...);
uint FUN_0060c860(...);
uint FUN_0060c8d0(...);
uint FUN_0068b960(...);
uint FUN_0068bf80(...);
uint FUN_0068cc20(...);
uint FUN_006f6ee0(...);
uint FUN_006f6f30(...);
uint FUN_006f6f80(...);
uint FUN_006f6fc0(...);
uint FUN_006f7d00(...);
uint FUN_006f7e00(...);
uint FUN_006f8070(...);
uint FUN_006f8970(...);
uint FUN_006f8f60(...);
uint FUN_006f9340(...);
uint FUN_006fa450(...);
uint FUN_006faff0(...);
uint FUN_006fb9f0(...);
uint FUN_006fc400(...);
uint FUN_006fcb40(...);
uint FUN_006fcbd0(...);
uint FUN_006fcd70(...);
uint FUN_006fd070(...);
uint FUN_006fd0f0(...);
uint FUN_007c61a0(...);
uint FUN_007d0410(...);
uint FUN_008793ec(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_009eef04(...);
extern undefined DAT_00ab2b60;
extern undefined DAT_00ab2b98;
extern undefined DAT_00b0d440;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d90;
extern undefined DAT_00b4af90;
extern undefined DAT_00b4af98;
extern undefined DAT_00b4afa0;
extern undefined DAT_00b4afa8;
extern undefined DAT_00b4afb0;
extern code *_DAT_00000008;
extern undefined _DAT_00b4af98;
extern undefined _DAT_00b4af9c;
extern undefined _DAT_00b4afa0;
extern undefined _DAT_00b4afa4;
extern undefined _DAT_00b4afa8;
extern undefined _DAT_00b4afac;
extern undefined _DAT_00b4afb0;
extern undefined _DAT_00b4afb4;
extern undefined _DAT_00b4afb8;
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

struct TC_006f8710_4 { int FUN_006f8710(int,int,int,int); };
struct TC_006f85f0_2 { int FUN_006f85f0(int,int); };
//@@block 006FD970
#define D4542(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define D16542(a) D4542(a##w) D4542(a##x) D4542(a##y) D4542(a##z)
struct Nd542 { Nd542* next; Nd542* prev; int a; int b; };
struct Cv542 { void* begin; int x[3]; void FUN_007d0410(); void FUN_005f4430(Cv542*); float FUN_005f4250(float); };
struct LB542 { Nd542* head; void FUN_006fcb40(); void FUN_006fcbd0(); };
struct Hd542 { D4542(a) virtual void a4(); virtual void a5(); virtual void* v6(); virtual void a7(); virtual void v8(void*); };
struct Q542 { D4542(a) D4542(b) D4542(c) virtual void c4(); virtual void c5(); virtual void v14x(); virtual void v15(void*); };
struct Gd542 { D4542(a) D4542(b) D4542(c) virtual void c4(); virtual void c5(); virtual Q542* v14(void*); };
struct Sb542 { D4542(a) D4542(b) D4542(c) virtual int v12(); virtual int v13(); virtual float v14(); };
struct P2542 { D16542(a) virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual unsigned char v22(int, int); };
struct P4542 { D16542(a) virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual float v22(int, int); virtual void c3(); virtual void c4(); virtual void c5(); virtual void v26(int, int, float); };
struct Ec542 { D16542(a) D16542(b) D16542(c) D16542(d) D16542(e) D4542(f) D4542(g) D4542(h) virtual void h4(); virtual void h5(); virtual void h6(); virtual void v95(int, int, void*, void*); };
struct Sm542 {
  void Compute(Hd542* o, P2542* p2, uint dv, P4542* p4, int* arr, int pA, char flag, int pB);
  void FUN_006f8710(Hd542*, float*, float*, int, int);
  float* FUN_006f85f0(float*, Hd542*, int);
  void FUN_006fc400(void*, Cv542*, Cv542*, Cv542*, int);
  void FUN_006fd070(Hd542*, uint, void*, LB542*);
  void FUN_006f9340(Hd542*, LB542*, float*, float*, float*);
  void FUN_006f7e00(Hd542*, float, float, int, int, Nd542**);
  uint FUN_006f8f60(Hd542*, float, uint, Cv542*, Cv542*, Cv542*, LB542*, P2542*, uint, Nd542**, P4542*);
  void FUN_006fcd70(Hd542*, uint, LB542*, Nd542**, Nd542**);
};
bool FUN_005fd4f0(void*, uint, float*);
bool FUN_005fd480(void*, uint, uint*);
void FUN_005fe4f0(void*, uint, float);
void FUN_005fe3c0(void*, uint, uint);
void FUN_005e48f0(int, int, Nd542**, int, int, float, Nd542**, float, int, uint, P2542*, Sb542*, int);
#define F542(T, o) (*(T*)((char*)this + (o)))
#define ONE542 (*(float*)&DAT_00b0d440)
#define ZERO542 (*(float*)&DAT_00b4af90)
#pragma code_seg(".text$006FD970")
void Sm542::Compute(Hd542* o, P2542* p2, uint dv, P4542* p4, int* arr, int pA, char flag, int pB)
{
    float mul1_s1;
    float effA;
    float effB;
    Nd542* ordHead;
    float r;
    Nd542 *p;
    Nd542 *m;
    Cv542 cA, cB, cC;
    uint id0, id1, id2, id3, id4, id5, id6, id7;
    void* sel;
    void* h;
    float prop;
    uint pop;
    uint n2;
    float r2;
    effA = 0.0f;
    effB = 0.0f;
    ordHead = (Nd542*)FUN_0090cf54(0x3c);
    Nd542* c_361 = *(Nd542* volatile*)&ordHead;
    c_361->next = c_361;
    ordHead->prev = ordHead;
    float effB_s1;
    float effA_s1;
    {
        LB542 ord;
        ord.head = ordHead;
        cA.FUN_007d0410();
        cB.FUN_007d0410();
        cC.FUN_007d0410();
        if (flag)
        {
            id0 = 0xa92d8e40;
            id1 = 0x691b42b3;
            id2 = 0x8922041b;
            id4 = 0xa92ae446;
            id5 = 0x9220161;
            id6 = 0xe9244b2e;
            id7 = 0x292453c5;
            id3 = 0x2a976c20;
            sel = (char*)this + 0x198;
            h = o->v6();
        }
        else
        {
            id0 = 0x292d8f9b;
            sel = (char*)this + 0x194;
            id1 = 0x91b42a2;
            id2 = 0x69220415;
            id4 = 0xc9299659;
            id3 = 0xaa976be7;
            id5 = 0xc922015c;
            id6 = 0x49244b21;
            h = o->v6();
            id7 = 0x92453cb;
        }
        if (FUN_005fd4f0(o->v6(), id1, &prop))
        {
            float mul1;
            uint total;
            float staff, base, modA, modB, mod3;
            Nd542* l18;
            Sb542* sb;
            uint n;
            FUN_006f8710(o, &effA_s1, &effB_s1, flag, 0);
            base = *FUN_006f85f0(&modB, o, flag);
            FUN_006fc400(h, &cA, &cB, &cC, flag);
            ord.FUN_006fcb40();
            FUN_006fd070(o, id0, sel, &ord);
            FUN_006f9340(o, &ord, &modA, &staff, &mod3);
            prop = effB_s1 * modA * prop;
            l18 = 0;
            Nd542 *l18_s1 = (Nd542*)FUN_0090cf54(0x10);
            l18_s1->next = l18_s1;
            l18_s1->prev = l18_s1;
            p = l18_s1->next;
            if (p != l18_s1)
            {
                do
                {
                    Nd542* q = p;
                    FUN_0090cf63(q);
                    Nd542 * p_ip67 = p->next;
                }
                while (p != l18_s1);
            }
            Nd542* c_320 = *(Nd542* volatile*)&l18_s1;
            c_320->next = c_320;
            l18_s1->prev = l18_s1;
            sb = F542(Sb542*, 0x48);
            FUN_006f7e00(o, prop, sb->v14(), sb->v12(), (sb->v13()), &l18_s1);
            FUN_005fd480(h, id2, &total);
            pop = FUN_006f8f60(o, prop, total, &cA, &cB, &cC, &ord, p2, dv, &l18_s1, p4);
            n = (uint)((float)total * base * staff);
            if (n != 0)
            {
                if (pop != 0)
                {
                    r = (float)n / (float)pop;
                }
                else
                {
                    r = ONE542;
                }
            }
            else
            {
                r = ZERO542;
            }
            if (!(ONE542 >= r))
            {
                r = ONE542;
            }
            FUN_005fe4f0(h, id3, r);
            n2 = (uint)((float)total * effA_s1 * staff);
            if (n2 != 0)
            {
                if (pop != 0)
                {
                    r2 = (float)n2 / (float)pop;
                }
                else
                {
                    r2 = ONE542;
                }
            }
            else
            {
                r2 = ZERO542;
            }
            if (r2 > ONE542)
            {
                r2 = ONE542;
            }
            {
                Nd542 *l14;
                uint share = total / dv;
                Nd542* lh = l18_s1;
                Nd542* c = lh->next;
                long pos[3];
                float a0, a1;
                Q542* q;
                if (c != lh)
                {
                    do
                    {
                        uint lv = p2->v22(c->a, c->b);
                        float v = (lv > 1 ? p4->v22(c->a, c->b) * (float)(lv - 1) : 0.0f) + ((float)share * r2) / (float)lv;
                        if (v > 1.0f)
                        {
                            v = 1.0f;
                        }
                        p4->v26(c->a, c->b, v);
                        c = c->next;
                    }
                    while (lh != c);
                }
                mul1 = 1.0f;
                FUN_005fd4f0(h, id4, &mul1_s1);
                q = (*(Gd542**)&DAT_00b43d08)->v14(o);
                if (q != 0)
                {
                    q->v15(pos);
                }
                else
                {
                    o->v8(pos);
                }
                (*(Ec542**)&DAT_00b43cec)->v95(pos[0], pos[2], &a1, &a0);
                if (prop > 0.0f)
                {
                    Nd542* l1c;
                    Nd542* e;
                    Nd542* pv;
                    Cv542* cc;
                    {
                        int i;
                        Sb542** pp;
                        l14 = 0;
                        l14 = (Nd542*)FUN_0090cf54(0x18);
                        Nd542 * c_409 = l14;
                        c_409->next = c_409;
                        c_409->prev = c_409;
                        l1c = 0;
                        l1c = (Nd542*)FUN_0090cf54(0x18);
                        l1c->next = l1c;
                        l1c->prev = l1c;
                        Nd542 * c_366 = c_409;
                        e = l1c;
                        FUN_006fcd70(o, 0xa92d8e40, &ord, &l14, &l1c);
                        m = (Nd542*)FUN_0090cf54(0x18);
                        cc = (Cv542*)((char*)m + 8);
                        if (cc != 0)
                        {
                            cc->FUN_005f4430(&cA);
                        }
                        pv = e->prev;
                        m->next = e;
                        m->prev = pv;
                        pv->next = m;
                        e->prev = m;
                        e = l14;
                        Nd542 *m_s1 = (Nd542*)FUN_0090cf54(0x18);
                        cc = (Cv542*)((char*)m_s1 + 8);
                        if (cc != 0)
                        {
                            cc->FUN_005f4430(&cC);
                        }
                        pv = e->prev;
                        m_s1->next = e;
                        m_s1->prev = pv;
                        pv->next = m_s1;
                        e->prev = m_s1;
                        i = 0;
                        pp = &F542(Sb542*, 0x48);
                        do
                        {
                            float k = cB.FUN_005f4250((float)i) * 0.01f;
                            FUN_005e48f0(F542(int, 0x54), arr[i], &l1c, pos[0], pos[2], prop * F542(float, 0x324), &l14,
                       r2 * k * mul1_s1 * mod3, pA, share, p2, *pp, pB);
                            i++;
                            ++pp;
                        }
                        while (i < 3);
                    }
                    ((LB542*)&l1c)->FUN_006fcbd0();
                    if (l1c != 0)
                    {
                        FUN_0090cf63(l1c);
                    }
                    ((LB542*)&l14)->FUN_006fcbd0();
                    if (l14 != 0)
                    {
                        FUN_0090cf63(l14);
                    }
                }
            }
            p = l18_s1->next;
            if (p != l18_s1)
            {
                do
                {
                    Nd542* q2 = p;
                    p = p->next;
                    FUN_0090cf63(q2);
                }
                while (p != l18_s1);
            }
            l18_s1->next = l18_s1;
            l18_s1->prev = l18_s1;
            FUN_0090cf63(l18_s1);
        }
        else
        {
            pop = 0;
            n2 = 0;
            r2 = ZERO542;
        }
        FUN_005fe3c0(h, id5, pop);
        FUN_005fe3c0(h, id6, n2);
        FUN_005fe4f0(h, id7, r2);
        if (cB.begin != 0)
        {
            FUN_0090cf63(cB.begin);
        }
        if (cC.begin != 0)
        {
            FUN_0090cf63(cC.begin);
        }
        if (cA.begin != 0)
        {
            FUN_0090cf63(cA.begin);
        }
        ord.FUN_006fcb40();
    }
    FUN_0090cf63(ordHead);
}
#pragma code_seg()
