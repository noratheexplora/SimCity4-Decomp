//@@block 006EE110
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PowerSimulator_VT {        // vtable 00ab28b8, 53 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int PositionToCell(int, int, int, int);   // +0x14
    virtual int CellToPosition(int, int, int, int);   // +0x18
    virtual int CellToStandardCityCell_StandardCityCellToCell(int, int, int, int);   // +0x1c
    virtual int CellToStandardCityCell_StandardCityCellToCell_8(int, int, int, int);   // +0x20
    virtual int GetAnnualConsumption();   // +0x24
    virtual int GetAnnualConsumptionByPowerType(int);   // +0x28
    virtual int GetVisualTimeMode();   // +0x2c
    virtual int GetAsyncNotificationTarget();   // +0x30
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x34
    virtual int GetCrimeGrid();   // +0x38
    virtual int GetMonthlyDemand();   // +0x3c
    virtual int GetMonthlyConsumption_x_z_(int, int);   // +0x40
    virtual int GetMonthlyConsumption();   // +0x44
    virtual int GetMonthlyConsumptionMapPtr(int);   // +0x48
    virtual int GetSupplyValue();   // +0x4c
    virtual int GetSupplyValueMapPtr(int);   // +0x50
    virtual int GetResGroup();   // +0x54
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x58
    virtual int GetPowerPlantCount_type_(int);   // +0x5c
    virtual int GetPowerPlantCount__();   // +0x60
    virtual int GetPowerPlants(int);   // +0x64
    virtual int GetPowerPoleCount();   // +0x68
    virtual int GetOverworkedPowerPlantCount();   // +0x6c
    virtual int GetAgedPowerPlantCount();   // +0x70
    virtual int GetDistressedPowerPlantCount();   // +0x74
    virtual int FindPowerPlants(int, int, int, int);   // +0x78
    virtual int IsOccupantPowered(int);   // +0x7c
    virtual int GetOccupantPowerConsumed(int, int);   // +0x80
    virtual int GetOccupantPowerProduced(int, int, int);   // +0x84
    virtual int GetOccupantMaxPowerProduced(int, int);   // +0x88
    virtual int GetPoweredGrid();   // +0x8c
    virtual int GetPoweredGrid_36();   // +0x90
    virtual int IsPowered(int, int);   // +0x94
    virtual int IsWired(int, int);   // +0x98
    virtual int OnMouseExit();   // +0x9c
    virtual int GetChanceOfStrike(int);   // +0xa0
    virtual int OnMouseExit_41();   // +0xa4
    virtual int OnMouseExit_42();   // +0xa8
    virtual int GetStrikeStartDate();   // +0xac
    virtual int GetStrikeLength();   // +0xb0
    virtual int GetCurrentPlantEfficiencyPercent(int, int);   // +0xb4
    virtual int GetCurrentPlantConditionPercent(int, int);   // +0xb8
    virtual int GetStrikeEfficiencyPercent();   // +0xbc
    virtual int GetFundingPercent();   // +0xc0
    virtual int GetMonthlyPowerGenerationCost(int, int);   // +0xc4
    virtual int GetPowerPlantFundingPercentage(int, int);   // +0xc8
    virtual int SetPowerPlantFundingPercentage(int, int);   // +0xcc
    virtual int slot52(int);   // +0xd0
};
struct cIGZMessageTarget2_Power__VT {        // interface of cSC4PowerSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Power__VT {        // interface of cSC4PowerSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4PowerSimulator_VT {        // interface of cSC4PowerSimulator, 52 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int PositionToCell(int, int, int, int);   // +0x14
    virtual int CellToPosition(int, int, int, int);   // +0x18
    virtual int CellToStandardCityCell_StandardCityCellToCell(int, int, int, int);   // +0x1c
    virtual int CellToStandardCityCell_StandardCityCellToCell_8(int, int, int, int);   // +0x20
    virtual int GetAnnualConsumption();   // +0x24
    virtual int GetAnnualConsumptionByPowerType(int);   // +0x28
    virtual int GetVisualTimeMode();   // +0x2c
    virtual int GetAsyncNotificationTarget();   // +0x30
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x34
    virtual int GetCrimeGrid();   // +0x38
    virtual int GetMonthlyDemand();   // +0x3c
    virtual int GetMonthlyConsumption_x_z_(int, int);   // +0x40
    virtual int GetMonthlyConsumption();   // +0x44
    virtual int GetMonthlyConsumptionMapPtr(int);   // +0x48
    virtual int GetSupplyValue();   // +0x4c
    virtual int GetSupplyValueMapPtr(int);   // +0x50
    virtual int GetResGroup();   // +0x54
    virtual int GetTrafficArrived__folded_getter_mov_eax__ecx_6Ch__();   // +0x58
    virtual int GetPowerPlantCount_type_(int);   // +0x5c
    virtual int GetPowerPlantCount__();   // +0x60
    virtual int GetPowerPlants(int);   // +0x64
    virtual int GetPowerPoleCount();   // +0x68
    virtual int GetOverworkedPowerPlantCount();   // +0x6c
    virtual int GetAgedPowerPlantCount();   // +0x70
    virtual int GetDistressedPowerPlantCount();   // +0x74
    virtual int FindPowerPlants(int, int, int, int);   // +0x78
    virtual int IsOccupantPowered(int);   // +0x7c
    virtual int GetOccupantPowerConsumed(int, int);   // +0x80
    virtual int GetOccupantPowerProduced(int, int, int);   // +0x84
    virtual int GetOccupantMaxPowerProduced(int, int);   // +0x88
    virtual int GetPoweredGrid();   // +0x8c
    virtual int GetPoweredGrid_36();   // +0x90
    virtual int IsPowered(int, int);   // +0x94
    virtual int IsWired(int, int);   // +0x98
    virtual int OnMouseExit();   // +0x9c
    virtual int GetChanceOfStrike(int);   // +0xa0
    virtual int OnMouseExit_41();   // +0xa4
    virtual int OnMouseExit_42();   // +0xa8
    virtual int GetStrikeStartDate();   // +0xac
    virtual int GetStrikeLength();   // +0xb0
    virtual int GetCurrentPlantEfficiencyPercent(int, int);   // +0xb4
    virtual int GetCurrentPlantConditionPercent(int, int);   // +0xb8
    virtual int GetStrikeEfficiencyPercent();   // +0xbc
    virtual int GetFundingPercent();   // +0xc0
    virtual int GetMonthlyPowerGenerationCost(int, int);   // +0xc4
    virtual int GetPowerPlantFundingPercentage(int, int);   // +0xc8
    virtual int SetPowerPlantFundingPercentage(int, int);   // +0xcc
};
struct cSC4PortDeveloper_00ab2768_VT {        // vtable 00ab2768, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PortDeveloper_00ab2790_VT {        // vtable 00ab2790, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetAvgEfficiency(int);   // +0x14
    virtual int slot6();   // +0x18
    virtual int GetLeastEfficientPort(int, int);   // +0x1c
    virtual int GetAllPortLots(int);   // +0x20
    virtual int GetNumPorts(int, int);   // +0x24
    virtual int slot10(int);   // +0x28
    virtual int FinalRelease();   // +0x2c
    virtual int slot12();   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14();   // +0x38
    virtual int slot15();   // +0x3c
    virtual int slot16();   // +0x40
    virtual int slot17();   // +0x44
    virtual int slot18();   // +0x48
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned bool undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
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
uint __fastcall FUN_006e9520(int param_1, int _edx, undefined4 param_2, int param_3);
uint __fastcall FUN_006e96e0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_006e9770(int *param_1, int _edx, int param_2, uint *param_3, uint *param_4);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined1 __fastcall FUN_006ea740(int param_1, int _edx, int param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ void __fastcall FUN_006ea840(int param_1);
void __fastcall FUN_006eb5f0(int *param_1, int _edx, undefined4 *param_2, int *param_3);
void __fastcall FUN_006ee110(int *param_1, int _edx, uint param_2, uint param_3);
/* WARNING: Type propagation algorithm not settling */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ void __fastcall FUN_006f3b70(undefined4 ****param_1, int _edx, int *param_2);
void __fastcall FUN_006f4080(int param_1, int _edx, int param_2, int param_3);
undefined4 __fastcall FUN_006f5a80(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
uint __fastcall FUN_006f6180(int param_1, int _edx, int param_2, int param_3, int *param_4);
undefined4 __fastcall FUN_006f6bc0(char param_1);
void  FUN_006f70e0(undefined4 param_1, float *param_2, int *param_3, undefined4 *param_4, float *param_5);
uint FUN_00408480(...);
uint FUN_00411870(...);
uint FUN_00413e60(...);
uint FUN_00421660(...);
uint FUN_00427640(...);
uint FUN_0049cb10(...);
uint FUN_0049d1c0(...);
uint FUN_004f5a00(...);
uint FUN_0051ca60(...);
uint FUN_005650a0(...);
uint FUN_005e55e0(...);
uint FUN_005f4250(...);
uint FUN_005fd390(...);
uint FUN_005fd3c0(...);
uint FUN_005fd480(...);
uint FUN_00603e00(...);
uint FUN_00604350(...);
uint FUN_00604440(...);
uint FUN_00604570(...);
uint FUN_0060d310(...);
uint FUN_006d6920(...);
uint FUN_006e91c0(...);
uint FUN_006ea3f0(...);
uint FUN_006eb1c0(...);
uint FUN_006ebc10(...);
uint FUN_006edb40(...);
uint FUN_006f1450(...);
uint FUN_006f1530(...);
uint FUN_006f1620(...);
uint FUN_006f1ea0(...);
uint FUN_006f2220(...);
uint FUN_006f3330(...);
uint FUN_006f35d0(...);
uint FUN_007ebd30(...);
uint FUN_008793ec(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_00913a14(...);
uint FUN_009eef04(...);
extern undefined DAT_00000004;
extern undefined DAT_0000000c;
extern undefined DAT_00b207e4;
extern undefined DAT_00b20d58;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d04;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43dc8;
extern undefined DAT_00b4a5a8;
extern undefined DAT_00b4a5b0;
extern undefined DAT_00b4a5b8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a878a4;
extern undefined PTR_FUN_00a878c0;
extern undefined PTR_FUN_00a879c4;
extern undefined PTR_FUN_00a879e0;
extern undefined PTR_FUN_00ab27dc;
extern undefined PTR_PTR_00a80784;
extern code *_DAT_00000008;
extern uint iRam00000000;
extern uint iRam029244db;
extern uint iRam6a3fcc37;
extern code *pcRam0000001c;

/* mac: cSC4PortDeveloper::GetLeastEfficientPort (mac 00095754, fp) */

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





int __cdecl ABI_00603e00(int,int);
struct TC_006edb40_3 { char FUN_006edb40(int,int,int); };
struct TC_0049d1c0_1 { int FUN_0049d1c0(int); };
struct TC_0049cb10_2 { char FUN_0049cb10(int,int); };
struct TC_006ebc10_2 { void FUN_006ebc10(int,int); };
__int64 __cdecl ABI_0090cf63(int);
struct TS_006EE110 { void FUN_006ee110(uint param_2, uint param_3); };
#define param_1 ((int *)this)
#pragma code_seg(".text$006EE110")
void TS_006EE110::FUN_006ee110(uint param_2, uint param_3)
{
    uint *puVar15_ip58;
    uint stack0xffffff60;
    uint stack0xffffff64;
    uint stack0xffffff68;
    short sVar1;
    int *piVar2;
    byte bVar3;
    bool bVar4;
    char cVar5;
    int iVar6;
    int *piVar8;
    int iVar9;
    uint *puVar10;
    uint **ppuVar11;
    uint uVar12;
    uint **ppuVar13;
    uint *unaff_EBX;
    uint *puVar14;
    uint *unaff_EBP;
    uint *puVar15;
    uint *unaff_ESI;
    int iVar16;
    undefined4 *puVar17;
    uint *puStack_b0;
    uint *puStack_ac;
    uint **ppuStack_a8;
    undefined4 *puVar18;
    uint *puStack_94;
    uint *puStack_90;
    uint *puStack_8c;
    uint *puStack_88;
    uint uStack_84;
    uint uStack_80;
    uint uStack_7c;
    int iStack_78;
    uint uStack_74;
    int iStack_70;
    int *piStack_6c;
    int iStack_68;
    undefined4 uStack_60;
    uint uStack_5c;
    int iStack_58;
    undefined4 uStack_50;
    undefined4 uStack_4c;
    uint *puStack_44;
    undefined4 uStack_40;
    undefined4 uStack_3c;
    uint **ppuStack_38;
    undefined4 uStack_14;
    uint auStack_c [3];
    uint uStack_64;
    uint stack0xffffff5c;
    ppuStack_a8 = (uint **)0x6ee127;
    ppuStack_a8 = (uint **)VC0((int *)param_1[6],93);
    puStack_ac = (uint *)param_1[0xb1];
    puStack_b0 = (uint *)0x6ee134;
    ABI_00603e00((int)(0),(int)(0));
    ppuStack_a8 = (uint **)0x6ee142;
    iVar6 = VC0((int *)param_1[6],93);
    iVar6 = ((int)(iVar6 + (iVar6 >> 0x1f & 0x1fU)) >> 5) * param_3 + (param_2 >> 5);
    *(uint *)(param_1[0xb1] + iVar6 * 4) =
       *(uint *)(param_1[0xb1] + iVar6 * 4) | 1 << ((byte)param_2 & 0x1f);
    ppuStack_a8 = (uint **)&iStack_78;
    {
        undefined4 uStack_48;
        {
            puStack_ac = &uStack_64;
            uStack_64 = param_3;
            puStack_b0 = (uint *)0x258;
            iStack_78 = param_3 + 1;
            param_2 = VC0((int *)param_1[6],93);
            FUN_00604570(param_1[0xb1],param_1[0xb2],param_2);
            if ((int)uStack_64 > iStack_78)
            {
                uStack_64 = param_3;
                iStack_78 = param_3 + 1;
            }
            ppuStack_a8 = (uint **)0x6ee1d8;
            iVar6 = VC0((int *)param_1[6],94);
            if (iStack_78 >= iVar6)
            {
                ppuStack_a8 = (uint **)0x6ee1e9;
                iStack_78 = VC0((int *)param_1[6],94);
                iStack_78 = iStack_78 + -1;
            }
            piStack_6c = (int *)param_1[0xa6];
            piVar8 = (int *)*piStack_6c;
            puVar15 = (uint *)0x0;
            puStack_8c = (uint *)0x0;
            puVar10 = puStack_8c;
            if (piStack_6c != piVar8)
            {
                do
                {
                    if (piVar8[2] == 0)
                    {
                        piVar2 = (int *)piVar8[3];
                        ppuStack_a8 = (uint **)&uStack_5c;
                        puStack_b0 = (uint *)0x6ee232;
                        puStack_ac = auStack_c;
                        VC0(piVar2,10);
                        puStack_b0 = &uStack_7c;
                        ppuVar13 = &puStack_8c;
                        VC4(param_1,5,uStack_74,piStack_6c,&uStack_80,&stack0xffffff5c);
                        VC3(param_1,5,uStack_14,auStack_c[0],ppuVar13);
                        puStack_44 = puStack_ac;
                        uStack_3c = (undefined4)(puStack_90);
                        ppuStack_38 = ppuVar13;
                        puStack_ac = (uint *)VC1((int *)param_1[6],93,&puStack_44);
                        puStack_b0 = (uint *)param_1[0xb1];
                        cVar5 = FUN_00604350();
                        if (cVar5 != '\0')
                        {
                            puStack_ac = (uint *)0x6ee2c9;
                            ppuStack_a8 = (uint **)piVar2;
                            iVar6 = FUN_006eb1c0();
                            puVar15 = (uint *)((int)puVar15 + iVar6);
                            piVar8[2] = 1;
                        }
                    }
                    piVar8 = (int *)*piVar8;
                    puVar10 = puVar15;
                }
                while (piVar8 != piStack_6c);
            }
            puStack_8c = puVar10;
            puVar10 = puStack_8c;
            puVar15 = (uint *)0x0;
            param_1[0xf] = param_1[0xf] + (int)puStack_8c;
            puStack_90 = (uint *)0x0;
            uStack_80 = 0;
            if ((int)(DAT_00b20d58) == (int)((uint *)0x0))
            {
                puStack_94 = (uint *)0x0;
                ppuStack_a8 = (uint **)0x6ee307;
                piVar8 = (int *)FUN_008793ec();
                if (piVar8 != (int *)0x0)
                {
                    ppuStack_a8 = &puStack_94;
                    puStack_ac = (uint *)0x3ae4beab;
                    puStack_b0 = (uint *)0x3ae4bea3;
                    VC0(piVar8,5);
                }
                DAT_00b20d58 = (undefined)(puStack_94);
                ppuStack_a8 = (uint **)0x6ee334;
                FUN_00411870();
            }
            ppuStack_a8 = (uint **)&DAT_0000000c;
            puStack_ac = (uint *)0x6ee341;
            uStack_84 = VC0(*(uint**)&DAT_00b20d58,3);
            *(uint *)uStack_84 = uStack_84;
            *(uint *)(uStack_84 + 4) = uStack_84;
            puStack_ac = &uStack_84;
            puStack_b0 = (uint *)0x4773ffe0;
            VC0((int *)param_1[0xc],30);
            puVar14 = (uint *)*puStack_8c;
            puStack_88 = puVar10;
            if (puVar14 != puStack_8c)
            {
                do
                {
                    puVar15 = unaff_EBP;
                    piVar8 = (int *)puVar14[2];
                    puStack_90 = (uint *)VC0(piVar8,7);
                    iVar6 = VC0(piVar8,20);
                    iVar9 = VC0(piVar8,10);
                    if ((iVar6 < iVar9) && (cVar5 = ((TC_006edb40_3*)(puStack_90))->FUN_006edb40((int)(1),(int)(0),(int)(0)), cVar5 != '\0'))
                    {
                        iVar9 = VC0(piVar8,10);
                        iVar6 = VC0(piVar8,20);
                        puVar15_ip58 = (uint *)((int)puVar15 + (iVar9 - iVar6));
                    }
                    uint * puVar14_ip300 = (uint *)*puVar14;
                    puStack_88 = unaff_EBX;
                    unaff_EBP = puVar15;
                }
                while (puVar14 != puStack_8c);
            }
            iVar6 = FUN_009eef04();
            puStack_90 = (uint *)((int)puVar15 - iVar6);
            puStack_88 = puStack_90;
            puVar10 = (uint *)FUN_009eef04();
            uStack_7c = 0;
            if ((int)(DAT_00b20d58) == (int)((uint *)0x0))
            {
                piVar8 = (int *)FUN_008793ec();
                unaff_ESI = (uint *)0x0;
                if (piVar8 != (int *)0x0)
                {
                    VC3(piVar8,5,0x3ae4bea3,0x3ae4beab,&stack0xffffff60);
                }
                DAT_00b20d58 = (undefined)(unaff_ESI);
                FUN_00411870();
            }
            uStack_80 = VC1(*(uint**)&DAT_00b20d58,3,0xc);
            *(uint *)uStack_80 = uStack_80;
            *(uint *)(uStack_80 + 4) = uStack_80;
            VC2((int *)param_1[0xc],30,0x4773ffe1,&uStack_80);
            puStack_ac = (uint *)*puStack_88;
            if (puStack_88 != puStack_ac)
            {
                do
                {
                    piVar8 = (int *)puStack_ac[2];
                    iVar6 = VC0(piVar8,20);
                    param_2 = VC0(piVar8,7);
                    iVar9 = VC0(piVar8,10);
                    ppuVar13 = ppuStack_a8;
                    if ((iVar6 < iVar9) &&
         (cVar5 = ((TC_006edb40_3*)(param_2))->FUN_006edb40((int)(0),(int)(ppuStack_a8 != (uint **)0x0),(int)(0)), cVar5 != '\0'))
                    {
                        iVar6 = VC0(piVar8,20);
                        iVar9 = VC0(piVar8,10);
                        puStack_8c = (uint *)ppuVar13;
                        puVar10 = (uint *)(iVar9 - iVar6);
                        ppuVar11 = (uint **)&stack0xffffff64;
                        if ((int)ppuVar13 <= (int)puVar10)
                        {
                            ppuVar11 = &puStack_8c;
                        }
                        puVar15 = *ppuVar11;
                        if ((int)puVar15 >= 1)
                        {
                            uint ** ppuStack_a8_ip104 = (uint **)((int)ppuStack_a8 - (int)puVar15);
                            param_1[0x12] = param_1[0x12] + (int)puVar15;
                            iVar6 = *piVar8;
                            iVar9 = VC0(piVar8,20);
                            VC1(piVar8,21,iVar9 + (int)puVar15);
                        }
                        else
                        {
                            VC2(piVar8,37,0x20,1);
                        }
                    }
                    uint * puStack_ac_ip217 = (uint *)*puStack_ac;
                }
                while (puStack_ac != puStack_88);
            }
            uVar12 = VC0((int *)param_1[6],93);
            iStack_58 = (uVar12 >> 3) - 1;
            uStack_5c = uStack_7c >> 3;
            param_3 = (uint)puStack_90 >> 3;
            uStack_50 = 0;
            uStack_4c = 0;
            uStack_48 = 0;
            puStack_44 = (uint *)0x0;
            uStack_40 = 0;
            uStack_3c = 0;
            ppuStack_38 = (uint **)0x1;
            uStack_60 = 0;
            if (iStack_58 < 0)
            {
                iStack_58 = 0;
            }
            if (uStack_5c > param_3)
            {
                param_3 = uStack_5c;
            }
            uint uStack_64_ip40 = CONCAT13((*(uchar*)((char*)&uStack_64+3)),0x10001);
        }
    }
    ((TC_0049d1c0_1*)(1))->FUN_0049d1c0((int)(0));
    puVar18 = (undefined4 *)((uint)unaff_ESI & 0xffffff);
    uint *puStack_8c_s1;
    {
        uint stack0xffffff64_s1;
        cVar5 = ((TC_0049cb10_2*)(&stack0xffffff64_s1))->FUN_0049cb10((int)(&puStack_8c_s1),(int)(0));
    }
    uint stack0xffffff64_s1_s1;
    if (cVar5 != '\0')
    {
        do
        {
            iStack_70 = (int)puStack_8c_s1 * 8;
            iStack_68 = iStack_70 + 7;
            cVar5 = FUN_00604350(param_1[0xb1],param_2);
            uStack_74 = (int)puVar10 * 8;
            piStack_6c = (int *)(uStack_74 + 7);
            if (cVar5 != '\0')
            {
                puVar15 = (uint *)0x0;
                uint * c_199 = *(uint * volatile*)&puStack_ac;
                puStack_ac = (uint *)0x0;
                uStack_84 = 0;
                uStack_80 = uStack_74;
                if ((int)uStack_74 <= (int)piStack_6c)
                {
                    iStack_78 = uStack_74 * 0xc;
                    iVar6 = iStack_68;
                    iVar9 = iStack_70;
                    do
                    {
                        iVar16 = iVar9;
                        int iStack_78_ip59 = iStack_78 + 0xc;
                        uint uStack_80_ip188 = uStack_80 + 1;
                        iVar9 = iVar16;
                        if (iVar9 <= iVar6)
                        {
                            bVar3 = (byte)uStack_80;
                            uVar12 = uStack_80 >> 5;
                            do
                            {
                                iVar6 = VC0((int *)param_1[6],93);
                                if (((*(uint *)(param_1[0xb1] +
                               (((int)(iVar6 + (iVar6 >> 0x1f & 0x1fU)) >> 5) * iVar9 + uVar12) * 4)
                     & 1 << (bVar3 & 0x1f)) != 0) &&
                   (sVar1 = *(short *)(*(int *)(param_1[0x21] + iStack_78) + iVar9 * 2), 0 < sVar1))
                                {
                                    puStack_ac = (uint *)((int)puStack_ac + (int)sVar1);
                                    uint uStack_84_ip295 = uStack_84 + 1;
                                }
                                iVar9 = iVar9 + 1;
                                iVar6 = iStack_68;
                                puVar15 = puStack_ac;
                                iVar16 = iStack_70;
                            }
                            while (iStack_68 >= iVar9);
                        }
                    }
                    while ((int)uStack_80 <= (int)piStack_6c);
                }
                ppuVar13 = ppuStack_a8;
                if ((ppuStack_a8 == (uint **)0x0) || (int)(puVar15) > (int)(ppuStack_a8))
                {
                    bVar4 = false;
                }
                else
                {
                    bVar4 = true;
                }
                param_1[0x13] = (int)(param_1[0x13] + (int)puVar15);
                if (bVar4)
                {
                    param_2 = VC1((int *)param_1[6],93,&uStack_74);
                    FUN_00604440(param_1[0xb4],param_1[0xb1],param_2);
                    ppuStack_a8 = (uint **)((int)ppuVar13 - (int)puVar15);
                    param_1[0x1b] = param_1[0x1b] + uStack_84;
                }
                else
                {
                }
            }
            param_2 = VC1((int *)param_1[6],93,&uStack_74);
            cVar5 = ((TC_0049cb10_2*)(&stack0xffffff64_s1_s1))->FUN_0049cb10((int)(&puStack_8c_s1),(int)(0));
        }
        while (cVar5 != '\0');
        if ((char)((uint)puVar18 >> 0x18) != '\0')
        {
            ppuStack_a8 = (uint **)0x0;
        }
    }
    iVar6 = FUN_009eef04();
    puVar10 = (uint *)((int)puStack_94 - iVar6);
    param_1[0x10] = (int)((int)puStack_94 + (param_1[0x10] - iVar6));
    ppuStack_a8 = (uint **)puVar10;
    VC2((int *)param_1[0xc],30,0x4773ffe0,&stack0xffffff68);
    for (puVar17 = (undefined4 *)*puVar18; puVar17 != puVar18; puVar17 = (undefined4 *)*puVar17)
    {
        piVar8 = (int *)puVar17[2];
        param_2 = VC0(piVar8,7);
        iVar9 = VC0(piVar8,10);
        if ((iVar6 < iVar9) && (cVar5 = ((TC_006edb40_3*)(param_2))->FUN_006edb40((int)(0),(int)(0),(int)(0)), cVar5 != '\0'))
        {
            iVar6 = VC0(piVar8,20);
            iVar9 = VC0(piVar8,10);
            ppuVar13 = (uint **)&stack0xffffff64_s1_s1;
            if (iVar9 - iVar6 >= (int)puVar10)
            {
                ppuVar13 = &puStack_b0;
            }
            puVar15 = *ppuVar13;
            {
                uint * c_488 = puVar15;
                puStack_b0 = (uint *)((int)puVar10 - (int)c_488);
                param_1[0x11] = param_1[0x11] + (int)c_488;
                iVar6 = *piVar8;
                iVar9 = VC0(piVar8,20);
                VC1(piVar8,21,iVar9 + (int)c_488);
            }
            puVar10 = puStack_b0;
        }
        iVar6 = VC0(piVar8,20);
    }
    ppuVar13 = &puStack_b0;
    if ((int)puStack_ac >= (int)puVar10)
    {
        ppuVar13 = (uint **)&stack0xffffff64_s1_s1;
    }
    ((TC_006ebc10_2*)(puVar10))->FUN_006ebc10((int)(*ppuVar13),(int)(0));
    if (param_3 != 0)
    {
        ABI_0090cf63((int)(param_3));
    }
    FUN_00421660();
    puVar10 = puStack_90;
    if ((int)(DAT_00b20d58) == (int)((uint *)0x0))
    {
        puStack_ac = (uint *)0x0;
        piVar8 = (int *)FUN_008793ec();
        if (piVar8 != (int *)0x0)
        {
            VC3(piVar8,5,0x3ae4bea3,0x3ae4beab,&puStack_ac);
        }
        DAT_00b20d58 = (undefined)(puStack_ac);
        FUN_00411870();
    }
    VC1(*(uint**)&DAT_00b20d58,4,puVar10);
    FUN_00421660();
    if ((int)(DAT_00b20d58) == (int)((uint *)0x0))
    {
        puStack_b0 = (uint *)0x0;
        piVar8 = (int *)FUN_008793ec();
        if (piVar8 != (int *)0x0)
        {
            VC3(piVar8,5,0x3ae4bea3,0x3ae4beab,&puStack_b0);
        }
        DAT_00b20d58 = (undefined)(puStack_b0);
        FUN_00411870();
    }
    VC1(*(uint**)&DAT_00b20d58,4,param_2);
    return;
}




#undef param_1
#pragma code_seg()
