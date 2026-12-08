//@@block 00435840
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4MySimDispatch_VT {        // vtable 00a857a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4MySim_00a851a4_VT {        // vtable 00a851a4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4MySim_00a851c0_VT {        // vtable 00a851c0, 21 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetFlammabilityGrid__COMDAT_folded_mov_eax__ecx_0x58__();   // +0x14
    virtual int GetName();   // +0x18
    virtual int SetName();   // +0x1c
    virtual int GetPersonalName();   // +0x20
    virtual int SetPersonalName();   // +0x24
    virtual int GetCurrentAdvices();   // +0x28
    virtual int GetCurrentAdvices_11();   // +0x2c
    virtual int GetAdviceByGUID(int);   // +0x30
    virtual int GetAdviceBySessionID(int);   // +0x34
    virtual int Simulate(int);   // +0x38
    virtual int GetHeadAnimCount(int);   // +0x3c
    virtual int SetHeadAnim(int, int);   // +0x40
    virtual int GetHeadAnimID(int);   // +0x44
    virtual int PushEvent(int, int);   // +0x48
    virtual int CommandWouldTrigger(int);   // +0x4c
    virtual int RetireAdvice(int);   // +0x50
};
struct cISC4MySim_VT {        // interface of cSC4MySim, 69 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4(int, int, int, int, int, int, int);   // +0x10
    virtual int FindNewResidence();   // +0x14
    virtual int ChangeResidence(int);   // +0x18
    virtual int slot7(int, int, int);   // +0x1c
    virtual int ChangeJob(int);   // +0x20
    virtual int DeleteFromGame();   // +0x24
    virtual int AsBool();   // +0x28
    virtual int GetLua();   // +0x2c
    virtual int GetEngine();   // +0x30
    virtual int SetResidence(int);   // +0x34
    virtual int GetLocation(int);   // +0x38
    virtual int slot15(int);   // +0x3c
    virtual int slot16();   // +0x40
    virtual int slot17();   // +0x44
    virtual int slot18();   // +0x48
    virtual int GetMonthlyConsumption();   // +0x4c
    virtual int slot20();   // +0x50
    virtual int GetCurrentLocation();   // +0x54
    virtual int GetVisualTimeMode();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24(int);   // +0x60
    virtual int slot25();   // +0x64
    virtual int slot26();   // +0x68
    virtual int GetJobTitle(int, int);   // +0x6c
    virtual int slot28();   // +0x70
    virtual int slot29(int);   // +0x74
    virtual int GetHQAsText(int);   // +0x78
    virtual int Find();   // +0x7c
    virtual int ShowResidence();   // +0x80
    virtual int slot33();   // +0x84
    virtual int ShowLocation();   // +0x88
    virtual int HideLocation();   // +0x8c
    virtual int slot36(int);   // +0x90
    virtual int slot37();   // +0x94
    virtual int LeaveForWork();   // +0x98
    virtual int ReturnHome();   // +0x9c
    virtual int AnnounceMoveIn();   // +0xa0
    virtual int DoScriptCommand(int);   // +0xa4
    virtual int slot42(int);   // +0xa8
    virtual int DoBuildingChanged(int);   // +0xac
    virtual int DoBuildingRemoved(int, int);   // +0xb0
    virtual int slot45(int, int);   // +0xb4
    virtual int slot46(int, int);   // +0xb8
    virtual int slot47(int, int);   // +0xbc
    virtual int DoDisaster(int, int, int);   // +0xc0
    virtual int slot49(int, int);   // +0xc4
    virtual int slot50(int);   // +0xc8
    virtual int slot51(int);   // +0xcc
    virtual int slot52(int, int);   // +0xd0
    virtual int slot53(int, int);   // +0xd4
    virtual int slot54();   // +0xd8
    virtual int GetCurrentScreenLocationXY(int, int);   // +0xdc
    virtual int slot56();   // +0xe0
    virtual int slot57(int);   // +0xe4
    virtual int slot58(int);   // +0xe8
    virtual int slot59(int);   // +0xec
    virtual int slot60();   // +0xf0
    virtual int slot61();   // +0xf4
    virtual int slot62();   // +0xf8
    virtual int slot63();   // +0xfc
    virtual int slot64();   // +0x100
    virtual int slot65();   // +0x104
    virtual int slot66();   // +0x108
    virtual int CreateDispatchTool();   // +0x10c
    virtual int ActivateLuaContext();   // +0x110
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
/* WARNING: Type propagation algorithm not settling */ undefined4 __fastcall FUN_00435840(int param_1);
uint FUN_00411870(...);
uint FUN_00413e60(...);
uint FUN_00413fe0(...);
uint FUN_00425890(...);
uint FUN_00425f80(...);
uint FUN_004311b0(...);
uint FUN_00431270(...);
uint FUN_00431400(...);
uint FUN_00431690(...);
uint FUN_00431730(...);
uint FUN_004317f0(...);
uint FUN_00431900(...);
uint FUN_00431a30(...);
uint FUN_00431c10(...);
uint FUN_00431e00(...);
uint FUN_00432030(...);
uint FUN_004320d0(...);
uint FUN_00432960(...);
uint FUN_00432ba0(...);
uint FUN_004332f0(...);
uint FUN_004334b0(...);
uint FUN_004335f0(...);
uint FUN_00433870(...);
uint FUN_00434df0(...);
uint FUN_004352b0(...);
uint FUN_00435540(...);
uint FUN_004f20a0(...);
uint FUN_005447b0(...);
uint FUN_008793ec(...);
extern undefined DAT_00000020;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43d0c;
typedef uint CRect;
extern void CRect_NormalizeRect(void *);

/* mac: cSC4MySimDispatch::switchTravel (mac 00480c7c, const) */

struct V0 { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19(); virtual int s20(); virtual int s21(); virtual int s22(); virtual int s23(); virtual int s24(); virtual int s25(); virtual int s26(); virtual int s27(); virtual int s28(); virtual int s29(); virtual int s30(); virtual int s31(); virtual int s32(); virtual int s33(); virtual int s34(); virtual int s35(); virtual int s36(); virtual int s37(); virtual int s38(); virtual int s39(); virtual int s40(); virtual int s41(); virtual int s42(); virtual int s43(); virtual int s44(); virtual int s45(); virtual int s46(); virtual int s47(); virtual int s48(); virtual int s49(); virtual int s50(); virtual int s51(); virtual int s52(); virtual int s53(); virtual int s54(); virtual int s55(); virtual int s56(); virtual int s57(); virtual int s58(); virtual int s59(); virtual int s60(); virtual int s61(); virtual int s62(); virtual int s63(); virtual int s64(); virtual int s65(); virtual int s66(); virtual int s67(); virtual int s68(); virtual int s69(); virtual int s70(); virtual int s71(); virtual int s72(); virtual int s73(); virtual int s74(); virtual int s75(); virtual int s76(); virtual int s77(); virtual int s78(); virtual int s79(); virtual int s80(); virtual int s81(); virtual int s82(); virtual int s83(); virtual int s84(); virtual int s85(); virtual int s86(); virtual int s87(); virtual int s88(); virtual int s89(); virtual int s90(); virtual int s91(); virtual int s92(); virtual int s93(); virtual int s94(); virtual int s95(); virtual int s96(); virtual int s97(); virtual int s98(); virtual int s99(); virtual int s100(); virtual int s101(); virtual int s102(); virtual int s103(); virtual int s104(); virtual int s105(); virtual int s106(); virtual int s107(); virtual int s108(); virtual int s109(); virtual int s110(); virtual int s111(); virtual int s112(); virtual int s113(); virtual int s114(); virtual int s115(); virtual int s116(); virtual int s117(); virtual int s118(); virtual int s119(); virtual int s120(); virtual int s121(); virtual int s122(); virtual int s123(); virtual int s124(); virtual int s125(); virtual int s126(); virtual int s127(); };
struct { virtual int s0(int); virtual int s1(int); virtual int s2(int); virtual int s3(int); virtual int s4(int); virtual int s5(int); virtual int s6(int); virtual int s7(int); virtual int s8(int); virtual int s9(int); virtual int s10(int); virtual int s11(int); virtual int s12(int); virtual int s13(int); virtual int s14(int); virtual int s15(int); virtual int s16(int); virtual int s17(int); virtual int s18(int); virtual int s19(int); virtual int s20(int); virtual int s21(int); virtual int s22(int); virtual int s23(int); virtual int s24(int); virtual int s25(int); virtual int s26(int); virtual int s27(int); virtual int s28(int); virtual int s29(int); virtual int s30(int); virtual int s31(int); virtual int s32(int); virtual int s33(int); virtual int s34(int); virtual int s35(int); virtual int s36(int); virtual int s37(int); virtual int s38(int); virtual int s39(int); virtual int s40(int); virtual int s41(int); virtual int s42(int); virtual int s43(int); virtual int s44(int); virtual int s45(int); virtual int s46(int); virtual int s47(int); virtual int s48(int); virtual int s49(int); virtual int s50(int); virtual int s51(int); virtual int s52(int); virtual int s53(int); virtual int s54(int); virtual int s55(int); virtual int s56(int); virtual int s57(int); virtual int s58(int); virtual int s59(int); virtual int s60(int); virtual int s61(int); virtual int s62(int); virtual int s63(int); virtual int s64(int); virtual int s65(int); virtual int s66(int); virtual int s67(int); virtual int s68(int); virtual int s69(int); virtual int s70(int); virtual int s71(int); virtual int s72(int); virtual int s73(int); virtual int s74(int); virtual int s75(int); virtual int s76(int); virtual int s77(int); virtual int s78(int); virtual int s79(int); virtual int s80(int); virtual int s81(int); virtual int s82(int); virtual int s83(int); virtual int s84(int); virtual int s85(int); virtual int s86(int); virtual int s87(int); virtual int s88(int); virtual int s89(int); virtual int s90(int); virtual int s91(int); virtual int s92(int); virtual int s93(int); virtual int s94(int); virtual int s95(int); virtual int s96(int); virtual int s97(int); virtual int s98(int); virtual int s99(int); virtual int s100(int); virtual int s101(int); virtual int s102(int); virtual int s103(int); virtual int s104(int); virtual int s105(int); virtual int s106(int); virtual int s107(int); virtual int s108(int); virtual int s109(int); virtual int s110(int); virtual int s111(int); virtual int s112(int); virtual int s113(int); virtual int s114(int); virtual int s115(int); virtual int s116(int); virtual int s117(int); virtual int s118(int); virtual int s119(int); virtual int s120(int); virtual int s121(int); virtual int s122(int); virtual int s123(int); virtual int s124(int); virtual int s125(int); virtual int s126(int); virtual int s127(int); };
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



struct TC_00431a30_4 { int FUN_00431a30(int,int,int,int); };
struct TC_004352b0_3 { int FUN_004352b0(int,int,int); };
struct TC_00431900_2 { int FUN_00431900(int,int); };
char __cdecl ABI_00431730(int);
struct TC_00435540_2 { int FUN_00435540(int,int); };
struct TC_004311b0_2 { void FUN_004311b0(int,int); };
struct TC_005447b0_1 { int FUN_005447b0(int); };
struct TC_00431400_2 { void FUN_00431400(int,int); };
struct TC_00432030_1 { char FUN_00432030(int); };
char __stdcall ABI_004317f0(int);
#define Y460P4(x) virtual void x##a(); virtual void x##b(); virtual void x##c(); virtual void x##d();
#define Y460P8(x) Y460P4(x##e) Y460P4(x##f)
#define Y460P16(x) Y460P8(x##g) Y460P8(x##h)
#define Y460P32(x) Y460P16(x##i) Y460P16(x##j)
struct Y460Obj {
  virtual char qi(uint, void*); virtual void b(); virtual void rel(); virtual void d();
  Y460P4(e) virtual void getPos(int*);
  Y460P8(g) virtual void g1(); virtual void g2();
  virtual void f4c(int); virtual void g3(); virtual void g4(); virtual char has(int);
  Y460P4(h) virtual void h1(); virtual void h2(); virtual void h3();
  virtual void setFlag(int, int);
  Y460P8(i) virtual void v9c(void*);
  Y460P16(j) virtual int* ctx();
  Y460P4(k) virtual void k1(); virtual void k2(); virtual void k3();
  virtual void v100(int);
};
struct Y460Bits {
  uint b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1;
  uint b8:1, b9:1, b10:1, b11:1, b12:1, b13:1, rest:18;
};
struct Y460Path {
  Y460Obj* o; float f4; float f8; int x; int y; int p14; int p18; char c1c; int t20; int t24;
  void FUN_00425890(const Y460Path*);
  void FUN_00425f80(const Y460Path*);
  char FUN_00431690(const Y460Path*);
  void FUN_004311b0(int, int);
  void FUN_00431400(int, int);
  void FUN_005447b0(Y460Obj*);
};
struct Y460E { unsigned char b0, b1, b2; };
struct Y460Vec { Y460E* FUN_00432ba0(int); };
struct Y460Arr {
  int p[2]; Y460E* end; int p14; Y460E* cap; int p1c; int p20; int p24;
  void FUN_00431e00(int);
  void FUN_004335f0(const Y460E*);
  void FUN_004334b0();
};
struct Y460LN { Y460LN* next; Y460LN* prev; Y460Obj* val; };
struct Y460LL { Y460LN* n; void FUN_00413e60(); void FUN_00413fe0(); };
struct Y460Fw { Y460P4(a) virtual void e(); virtual void get(uint, uint, void*); };
struct Y460Al { virtual void a(); virtual void b(); virtual void c(); virtual void* alloc(int); };
struct Y460Rf { void* p; void FUN_00411870(); void** FUN_004f20a0(); };
struct Y460Grid { Y460P32(a) Y460P8(b) virtual void query(Y460LL*, int*, int*, int, int); Y460P4(c) virtual void c1(); virtual void c2(); virtual void c3(); virtual void release(Y460LL*); };
Y460Fw* Y460_fw();
struct Y460Rect { int a; int b; int c; int d; void FUN_004312e0(); };
struct Y460Sub160 { void FUN_00433870(); };
#define Y460GAL (*(Y460Al**)&DAT_00b207e4)
#define Y460GRID (*(Y460Grid**)&DAT_00b43d0c)
struct Y460A {
  int p0[2]; int x8; int p0c[3]; int r; int t1; int p20; int t2; int kind; int p2c;
  int idx; int chg; int p38; int p3c; int st40; int p44;
  union { uint flags; Y460Bits bits; };
  int now; uint state; int x54; int p58;
  Y460Path path; Y460Path pa; Y460Path pb; Y460Path pc;
  char pfc[0x1c]; Y460Obj* o118; int p11c; int p120; int p124;
  Y460Vec vec; char p12c[0x30]; int x15c; Y460Sub160 sub;
  void FUN_00431a30(uint, uint, uint, int);
  int FUN_00432960(int);
  char FUN_004332f0(const Y460Path*);
  int FUN_004352b0(Y460Arr*, int, int);
  int FUN_00431900(const Y460Path*, const Y460Path*);
  char FUN_00431730(const Y460Path*);
  uint FUN_00435540(Y460Obj*, int);
  char FUN_00434df0();
  void FUN_00432030(int);
  void FUN_004317f0(void**);
  void FUN_004320d0();
  void FUN_00431270(int);
  void FUN_00431c10(int);
  __forceinline void setF(uint nv) {
    uint old = flags;
    flags = nv;
    if (old != nv) {
      FUN_00431a30(0x4bb2d020, old, nv, 0);
      chg++;
    }
  }
  char FUN_00435840();
};
#define Y460B(f, n) ((char)((f) >> (n)) & 1)
#define Y460B(f, n) ((char)((f) >> (n)) & 1)
#pragma code_seg(".text$00435840")
char Y460A::FUN_00435840()
{
    Y460Rect rc;
    uint q;
    int next = st40;
    uint s = state;
    uint f = flags;
    char a0 = *(char*)&flags;
    uint clr = 0;
    uint set = 0;
    Y460E* e;
    {
        Y460E te;
        unsigned rd;
        Y460Obj* hit;
        Y460Rf rf;
        Y460LL l2;
        Y460LN* it;
        Y460LN* end;
        Y460Obj* ob;
        Y460Grid* grid;
        int lo[2];
        int hi[2];
        int cnt;
        {
            int i;
            if (Y460B(f, 6))
            {
                if (a0 & 1)
                {
                    goto L_A;
                }
                next = -1;
                goto L_done;
            }
            if (a0 & 1)
            {
                {
                    Y460Obj *vo_s1;
                    L_A:
                    vo_s1 = 0;
                    Y460Obj *vo_s1_s1;
                    if (o118)
                    {
                        o118->qi(0xa9b40f05, &vo_s1_s1);
                    }
                    int* ctx = 0;
                    if (vo_s1_s1)
                    {
                        ctx = vo_s1_s1->ctx();
                    }
                    char b13 = (char)(flags >> 13) & 1;
                    cnt = -1;
                    if (b13)
                    {
                        FUN_00431a30(0xeba06bd0, 0, 0, 0);
                        cnt = FUN_00432960(x15c);
                    }
                    if (vo_s1_s1 && x15c == 2 && ctx && ctx[1] == 7 && (state == 0 || state == 0xfe))
                    {
                    }
                    else
                    {
                        Y460Path p;
                        p.FUN_00425890(&path);
                        i = idx;
                        if (vec.FUN_00432ba0(i)->b2 != 0xfe)
                        {
                            int x = vec.FUN_00432ba0(i)->b0;
                            p.x = x;
                            int y = vec.FUN_00432ba0(i)->b1;
                            p.x = y;
                            p.f4 = (float)(x << 4);
                            p.f8 = (float)(y << 4);
                        }
                        if (FUN_004332f0(&path) || FUN_004332f0(&p))
                        {
                            Y460Arr arr;
                            path.FUN_00425f80(&p);
                            arr.p[0] = 0;
                            arr.p[1] = 0;
                            arr.p[2] = 0;
                            arr.p[3] = 0;
                            arr.end = 0;
                            arr.p14 = 0;
                            arr.cap = 0;
                            arr.p1c = 0;
                            arr.p20 = 0;
                            arr.p24 = 0;
                            arr.FUN_00431e00(0);
                            i = idx;
                            te.b0 = vec.FUN_00432ba0(i)->b0;
                            te.b1 = vec.FUN_00432ba0(i)->b1;
                            te.b2 = 0;
                            if (arr.end != (Y460E*)((char*)arr.cap - 3))
                            {
                                if (arr.end)
                                {
                                    *arr.end = te;
                                }
                                (arr.end) = (Y460E*)((char*)(arr.end) + 3);
                            }
                            else
                            {
                                arr.FUN_004335f0(&te);
                            }
                            FUN_00431a30(0xeba06bd0, 0, 0, 0);
                            uint rr = FUN_004352b0(&arr, 0, 1);
                            if (rr == 0xff || state != 0xfe)
                            {
                                s = rr;
                            }
                            if (rr == 0xff)
                            {
                                next = -1;
                                FUN_00431a30(0xeba06c12, 0, 0, 0);
                            }
                            arr.FUN_004334b0();
                        }
                        else
                        {
                            FUN_00431a30(0xeba06c12, 0, 0, 0);
                            b13 = 0;
                            next = -1;
                        }
                        if (p.o)
                        {
                            p.o->rel();
                        }
                    }
                    clr = 0x2002;
                    if (b13)
                    {
                        ob = vo_s1_s1;
                        if (ob)
                        {
                            vo_s1_s1 = 0;
                            ob->rel();
                        }
                        vo_s1_s1 = 0;
                        if (o118)
                        {
                            o118->qi(0xa9b40f05, &vo_s1_s1);
                        }
                        if (path.t24 >= now && vo_s1_s1)
                        {
                            if (cnt > 0)
                            {
                                clr = 0x2002;
                                vo_s1_s1->f4c(cnt);
                            }
                        }
                        else
                        {
                            uint c_1 = flags;
                            setF(c_1 & 0xfffffffe);
                            rd = FUN_00431900(&pb, &path);
                            int near_ = rd < r * r;
                            if (state == 0xfe)
                            {
                                if (Y460B(c_1, 5))
                                {
                                    if (!FUN_00431730(&pb))
                                    {
                                        goto L_a3;
                                    }
                                    if (!near_)
                                    {
                                        goto L_a3;
                                    }
                                    else
                                    {
                                        goto L_a2;
                                    }
                                }
                            }
                            s = FUN_00435540(0, 0);
                            if (s == 0xff)
                            {
                                if (FUN_00434df0())
                                {
                                    e = vec.FUN_00432ba0(idx - 1);
                                    *(unsigned short*)&te = *(unsigned short*)e;
                                    s = e->b2;
                                    set = 0x220;
                                    clr = 0x2002;
                                    path.FUN_004311b0(te.b0, te.b1);
                                }
                                else
                                {
                                    if (near_)
                                    {
                                        clr = 0xa403;
                                        next = 3;
                                        if (FUN_00431730(&pb))
                                        {
                                            L_a2:
                                            path.FUN_00425f80(&pb);
                                        }
                                        L_a3:
                                        path.t24 = path.t20 + now;
                                    }
                                    else
                                    {
                                        next = -1;
                                        FUN_00431a30(0xeba06c12, 0, 0, 0);
                                    }
                                }
                            }
                            else
                            {
                                clr = 0x2437;
                                set = 0x200;
                            }
                        }
                    }
                    if (vo_s1_s1)
                    {
                        vo_s1_s1->rel();
                    }
                }
                goto L_done;
            }
        }
        uint c_37 = s;
        if (c_37 == 0xfe && !(Y460B(f, 2)) && path.FUN_00431690(&pa) && path.FUN_00431690(&pc))
        {
            set = 1;
            path.t24 = now + t1;
            goto L_done;
        }
        if (Y460B(f, 4))
        {
            {
                Y460LL ll;
                {
                    int k = vec.FUN_00432ba0(idx)->b2;
                    grid = Y460GRID;
                    ll.n = 0;
                    if (Y460GAL == 0)
                    {
                        rf.p = 0;
                        {
                            Y460Fw* fw = Y460_fw();
                            if (fw)
                            {
                                fw->get(0x3ae4bea3, 0x3ae4beab, &rf);
                            }
                        }
                        Y460GAL = (Y460Al*)rf.p;
                        rf.FUN_00411870();
                    }
                    ll.n = (Y460LN*)Y460GAL->alloc(0xc);
                    ll.n->next = ll.n;
                    Y460LN* c_220 = ll.n;
                    c_220->prev = c_220;
                    if (path.o == 0)
                    {
                        int qt = 0;
                        if (k == 2)
                        {
                            kind = 0x4200;
                            qt = 0x1301;
                        }
                        else
                        {
                            if (k == 3)
                            {
                                kind = 0x4215;
                            }
                            else
                            {
                                if (k == 6)
                                {
                                    qt = 0x1300;
                                    kind = 0x4217;
                                    qt = 0x1302;
                                }
                                else
                                {
                                    if (k == 7)
                                    {
                                        kind = 0x422c;
                                        qt = 0x1303;
                                    }
                                    else
                                    {
                                        if (k == 8)
                                        {
                                            kind = 0x422e;
                                            qt = 0x1307;
                                        }
                                    }
                                }
                            }
                        }
                        int x0 = path.x;
                        int y0;
                        y0 = path.y;
                        int x1 = vec.FUN_00432ba0(idx)->b0;
                        int y1 = vec.FUN_00432ba0(idx)->b1;
                        if (x0 > x1)
                        {
                            int t = x0;
                            x0 = x1;
                            x1 = t;
                        }
                        if (y0 > y1)
                        {
                            int t = y0;
                            y0 = y1;
                            y1 = t;
                        }
                        x0--;
                        y0--;
                        x1++;
                        y1++;
                        Y460Grid* g2 = Y460GRID;
                        lo[1] = y0;
                        lo[0] = x0;
                        hi[0] = x1;
                        hi[1] = y1;
                        Y460LN* *ps_n = &l2.n;
                        *ps_n = 0;
                        if (Y460GAL == 0)
                        {
                            Y460Fw* fw = Y460_fw();
                            rf.p = 0;
                            if (fw)
                            {
                                fw->get(0x3ae4bea3, 0x3ae4beab, &rf);
                            }
                            Y460GAL = (Y460Al*)rf.p;
                            rf.FUN_00411870();
                        }
                        l2.n = (Y460LN*)Y460GAL->alloc(0xc);
                        l2.n->next = l2.n;
                        l2.n->prev = l2.n;
                        Y460LL l2_s1;
                        g2->query(&l2_s1, lo, hi, 0, -1);
                        end = l2_s1.n;
                        it = end->next;
                        if (it != end)
                        {
                            do
                            {
                                ob = it->val;
                                it = it->next;
                                if (ob->has(qt))
                                {
                                    path.FUN_005447b0(ob);
                                    path.o->getPos((int*)&rc);
                                    path.FUN_00431400(rc.a, rc.c);
                                    {
                                        int nw = now;
                                        path.t24 = t2 + nw;
                                        x54 = nw;
                                    }
                                    FUN_00431a30(0xeba0732e, qt, 0, 0);
                                    FUN_00432030(0);
                                    break;
                                }
                            }
                            while (it != end);
                        }
                        g2->release(&l2_s1);
                        ((Y460LL*)&l2_s1)->FUN_00413e60();
                        ((Y460LL*)&l2_s1)->FUN_00413fe0();
                        if (path.o == 0)
                        {
                            goto L_b8;
                        }
                    }
                }
            }
            hit = 0;
            {
                Y460LL ll_s1;
                if (path.t24 < now)
                {
                    s = FUN_00435540(0, 0);
                    if (s == 0xff)
                    {
                        set = 0x40;
                    }
                    else
                    {
                        set = 0x200;
                        clr = 0x436;
                    }
                }
                else
                {
                    rc.a = path.x;
                    rc.b = path.y;
                    rc.c = path.x;
                    rc.d = path.y;
                    rc.FUN_004312e0();
                    hi[0] = rc.a;
                    lo[0] = rc.c;
                    hi[1] = rc.b;
                    lo[1] = rc.d;
                    grid->query(&ll_s1, hi, lo, 0, -1);
                    end = ll_s1.n;
                    it = end->next;
                    if (it != end)
                    {
                        do
                        {
                            Y460LN* cn = it;
                            it = it->next;
                            ob = cn->val;
                            if (hit)
                            {
                                Y460Obj* od = hit;
                                hit = 0;
                                od->rel();
                            }
                            hit = 0;
                            if (ob != 0 && ob->has(kind) && ob->qi(0xa9b40f05, &hit))
                            {
                                ob = hit;
                                ob->v9c(&x8);
                                ob->setFlag(0x1000000, 1);
                                ob->setFlag(0x10000, 1);
                                ob->v100(0xff);
                                s = FUN_00435540(ob, 0);
                                if (s == 0xff)
                                {
                                    set = 0x40;
                                }
                                else
                                {
                                    clr = 0x436;
                                    set = 0x200;
                                }
                                break;
                            }
                        }
                        while (it != end);
                    }
                    grid->release(&ll_s1);
                    ll_s1.FUN_00413e60();
                }
                if (hit)
                {
                    hit->rel();
                    ll_s1.FUN_00413fe0();
                    set = 0x40;
                    goto L_done;
                    L_b9:
                    L_b8:
                    ll_s1.FUN_00413fe0();
                    goto L_done;
                }
                else
                {
                    goto L_b9;
                }
            }
        }
        if (Y460B(f, 2))
        {
            if (path.t24 >= now)
            {
                goto L_done;
            }
            s = FUN_00435540(0, 0);
            if (s == 0xff)
            {
                set = 0x40;
                goto L_done;
            }
            else
            {
                goto L_set200;
            }
        }
        if (Y460B(f, 5))
        {
            int v = vec.FUN_00432ba0(idx)->b2;
            clr = 0x20;
            if (v == 0xfe)
            {
                {
                    bool c = path.c1c;
                    clr = 0x460;
                    set = 2;
                    if (c == 0 || pb.c1c == 0)
                    {
                        ob = path.o;
                        set = 6;
                        if (ob != 0)
                        {
                            path.o = 0;
                            ob->rel();
                        }
                        FUN_00432030(0);
                    }
                }
                if (FUN_00431900(&pb, &path) > r * r)
                {
                    set |= 0x421;
                    path.t24 = now + t1;
                    FUN_00431a30(0x2bac398f, 0, 0, 0);
                    s = 0xfe;
                    goto L_c;
                }
                goto L_c;
                if (Y460B(flags, 2) || (set & 4) != 0 || bits.b0 || !(pb.FUN_00431690(&pa)) || !(pb.FUN_00431690(&pc)))
                {
                    clr = 0x8460;
                    if (FUN_00431730(&pb))
                    {
                        path.FUN_00425f80(&pb);
                    }
                    path.t20 = path.t20 + now;
                    next = 3;
                }
                else
                {
                    set |= 0x421;
                    path.t24 = now + t1;
                }
                FUN_00431a30(0xeba06bd4, 0, 0, 0);
                s = 0xfe;
            }
            if (v != (int)s)
            {
                if ((int)s <= 8)
                {
                    uint c_80 = s;
                    if ((int)c_80 >= 6 || ((int)c_80 >= 0 && (int)c_80 <= 3))
                    {
                        L_sw:
                        {
                            int tv;
                            path.t24 = now + tv;
                            switch (v)
                            {
                                case 2:
                                case 3:
                                case 6:
                                case 7:
                                case 8:
                                ob = path.o;
                                set = 0x10;
                                if (ob)
                                {
                                    Y460Obj* c_451 = *(Y460Obj* *)&path.o;
                                    path.o = 0;
                                    ob->rel();
                                }
                                tv = t2;
                                break;
                                case 0:
                                case 1:
                                ob = path.o;
                                set = 1;
                                if (ob)
                                {
                                    path.o = 0;
                                    ob->rel();
                                }
                                tv = t1;
                                break;
                                case 4:
                                default:
                                goto L_sw;
                            }
                        }
                        FUN_00432030(0);
                    }
                }
                else
                {
                    if ((int)s >= 0xfe && (int)s <= 0xff)
                    {
                        next = -1;
                    }
                }
            }
            else
            {
                Y460Rf r2;
                r2.p = 0;
                FUN_004317f0(r2.FUN_004f20a0());
                q = FUN_00435540((Y460Obj*)r2.p, 0);
                if (q == 0xff)
                {
                    FUN_004320d0();
                }
                else
                {
                    setF(flags | 0x200);
                    setF(flags & 0xfffffbff);
                    FUN_00431270(q);
                }
                if (r2.p)
                {
                    ((Y460Obj*)r2.p)->rel();
                }
            }
            L_c:
            if ((set & 0x53) == 0)
            {
                set |= 3;
                s = 0xfe;
                sub.FUN_00433870();
                path.t24 = now + t1;
            }
            goto L_done;
        }
        s = FUN_00435540(0, 0);
        Y460E *e_s1;
        if (s == 0xff)
        {
            if (FUN_00434df0())
            {
                e_s1 = vec.FUN_00432ba0(idx - 1);
                Y460E* c_139 = e_s1;
                *(unsigned short*)&te = *(unsigned short*)c_139;
                s = c_139->b2;
                set = 0x220;
                clr = 2;
                path.FUN_004311b0(te.b0, te.b1);
            }
            else
            {
                next = -1;
                FUN_00431a30(0xeba06c12, 0, 0, 0);
            }
            goto L_done;
        }
    }
    L_set200:
    set = 0x200;
    clr = 0x436;
    L_done:
    if (s != state)
    {
        chg++;
    }
    state = s;
    FUN_00431c10(next);
    if (set & 0x40)
    {
        FUN_004320d0();
    }
    if (set & 1)
    {
        uint a_200;
        a_200 = flags | 0x2401;
        setF(a_200);
    }
    setF(flags & ~clr);
    setF(flags | set);
    return 1;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00435840
// cleaner: volatile removed (automatic)
