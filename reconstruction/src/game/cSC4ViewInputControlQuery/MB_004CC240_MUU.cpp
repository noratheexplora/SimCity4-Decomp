//@@block 004CC240
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlQuery_VT_004CC240_004CC240 {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004CC240_004CC240();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004CC240_004CC240(int);   // +0x24
    virtual int SetWindow_004CC240_004CC240(int);   // +0x28
    virtual int OnMouseExit_004CC240_004CC240();   // +0x2c
    virtual int OnMouseExit_12_004CC240_004CC240();   // +0x30
    virtual int CanHandleOccupant_004CC240_004CC240(int);   // +0x34
    virtual int DoWinProcMessage_004CC240_004CC240(int, int);   // +0x38
    virtual int DoWinProcMessage_15_004CC240_004CC240(int, int);   // +0x3c
    virtual int OnMouseDownL_004CC240_004CC240(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_004CC240_004CC240(int, int, int);   // +0x44
    virtual int OnMouseUpL_004CC240_004CC240(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004CC240_004CC240(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick_004CC240_004CC240(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004CC240_004CC240();   // +0x58
    virtual int slot23_004CC240_004CC240();   // +0x5c
    virtual int slot24_004CC240_004CC240();   // +0x60
    virtual int AmCapturing_004CC240_004CC240();   // +0x64
    virtual int slot26_004CC240_004CC240(int);   // +0x68
    virtual int EndInput_004CC240_004CC240();   // +0x6c
    virtual int PlayResultSound_004CC240_004CC240(int);   // +0x70
    virtual int FinalRelease_004CC240_004CC240();   // +0x74
};
struct cSC4ViewInputControl_VT_004CC240_004CC240 {        // vtable 00aa6658, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_004CC240_004CC240();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9_004CC240_004CC240(int);   // +0x24
    virtual int SetWindow_004CC240_004CC240(int);   // +0x28
    virtual int OnMouseExit_004CC240_004CC240();   // +0x2c
    virtual int operator_new_004CC240_004CC240();   // +0x30
    virtual int CanHandleOccupant_004CC240_004CC240(int);   // +0x34
    virtual int DoWinProcMessage_004CC240_004CC240(int, int);   // +0x38
    virtual int DoWinProcMessage_15_004CC240_004CC240(int, int);   // +0x3c
    virtual int CreateMaterialVariant_004CC240_004CC240(int, int, int);   // +0x40
    virtual int CreateMaterialVariant_17_004CC240_004CC240(int, int, int);   // +0x44
    virtual int CreateMaterialVariant_18_004CC240_004CC240(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19_004CC240_004CC240(int, int, int);   // +0x4c
    virtual int CreateMaterialVariant_20_004CC240_004CC240(int, int, int);   // +0x50
    virtual int Pick_004CC240_004CC240(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22_004CC240_004CC240();   // +0x58
    virtual int slot23_004CC240_004CC240();   // +0x5c
    virtual int slot24_004CC240_004CC240();   // +0x60
    virtual int AmCapturing_004CC240_004CC240();   // +0x64
    virtual int slot26_004CC240_004CC240(int);   // +0x68
    virtual int EndInput_004CC240_004CC240();   // +0x6c
    virtual int PlayResultSound_004CC240_004CC240(int);   // +0x70
    virtual int FinalRelease_004CC240_004CC240();   // +0x74
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_004CC240_004CC240; typedef unsigned int undefined4; typedef unsigned long long undefined5_004CC240_004CC240;
typedef unsigned long long undefined6_004CC240_004CC240; typedef unsigned long long undefined7_004CC240_004CC240; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_004CC240_004CC240; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_004CC240_004CC240; typedef unsigned int uint3_004CC240_004CC240;
typedef int code(...); typedef long double float10_004CC240_004CC240; typedef unsigned short wchar16_004CC240_004CC240; typedef int bool32_004CC240_004CC240;
typedef unsigned int dword_004CC240_004CC240; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_004CC240_004CC240;
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong_004CC240_004CC240)(a)<<8)|((ulonglong_004CC240_004CC240)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_004CC240_004CC240)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong_004CC240_004CC240)(a)<<16)|((ulonglong_004CC240_004CC240)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong_004CC240_004CC240)(a)<<24)|((ulonglong_004CC240_004CC240)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<32)|((ulonglong_004CC240_004CC240)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<40)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<48)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<56)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<64)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong_004CC240_004CC240)(a)<<8)|((ulonglong_004CC240_004CC240)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_004CC240_004CC240)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong_004CC240_004CC240)(a)<<16)|((ulonglong_004CC240_004CC240)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<24)|((ulonglong_004CC240_004CC240)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<32)|((ulonglong_004CC240_004CC240)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<40)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<48)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<56)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<64)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong_004CC240_004CC240)(a)<<8)|((ulonglong_004CC240_004CC240)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_004CC240_004CC240)(x))
#define CONCAT32(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<16)|((ulonglong_004CC240_004CC240)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<24)|((ulonglong_004CC240_004CC240)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<32)|((ulonglong_004CC240_004CC240)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<40)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<48)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<56)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<64)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<8)|((ulonglong_004CC240_004CC240)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_004CC240_004CC240)(x))
#define CONCAT42(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<16)|((ulonglong_004CC240_004CC240)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<24)|((ulonglong_004CC240_004CC240)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<32)|((ulonglong_004CC240_004CC240)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<40)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<48)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<56)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<64)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<8)|((ulonglong_004CC240_004CC240)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_004CC240_004CC240)(x))
#define CONCAT52(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<16)|((ulonglong_004CC240_004CC240)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<24)|((ulonglong_004CC240_004CC240)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<32)|((ulonglong_004CC240_004CC240)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<40)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<48)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<56)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<64)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_004CC240_004CC240)((a)+(b))<(ulonglong_004CC240_004CC240)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<8)|((ulonglong_004CC240_004CC240)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_004CC240_004CC240)(x))
#define CONCAT62(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<16)|((ulonglong_004CC240_004CC240)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<24)|((ulonglong_004CC240_004CC240)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<32)|((ulonglong_004CC240_004CC240)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<40)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<48)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<56)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<64)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_004CC240_004CC240)((a)+(b))<(ulonglong_004CC240_004CC240)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<8)|((ulonglong_004CC240_004CC240)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_004CC240_004CC240)(x))
#define CONCAT72(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<16)|((ulonglong_004CC240_004CC240)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<24)|((ulonglong_004CC240_004CC240)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<32)|((ulonglong_004CC240_004CC240)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<40)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<48)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<56)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<64)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_004CC240_004CC240)((a)+(b))<(ulonglong_004CC240_004CC240)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<8)|((ulonglong_004CC240_004CC240)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_004CC240_004CC240)(x))
#define CONCAT82(a,b) ((float10_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<16)|((ulonglong_004CC240_004CC240)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<24)|((ulonglong_004CC240_004CC240)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<32)|((ulonglong_004CC240_004CC240)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<40)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<48)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<56)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong_004CC240_004CC240)(((ulonglong_004CC240_004CC240)(a)<<64)|((ulonglong_004CC240_004CC240)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong_004CC240_004CC240)((ulonglong_004CC240_004CC240)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_004CC240_004CC240)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_004CC240_004CC240)((a)+(b))<(ulonglong_004CC240_004CC240)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
undefined4 __fastcall FUN_004cbc70_004CC240_004CC240(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
uint  FUN_004cc120_004CC240_004CC240(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4);
void __fastcall FUN_004cc1d0_004CC240_004CC240(undefined4 param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7);
void  FUN_004cc210_004CC240_004CC240(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6);
uint  FUN_004cc240_004CC240_004CC240(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 *param_4);
undefined4  FUN_004cc660_004CC240_004CC240(undefined4 param_1, undefined4 param_2, int *param_3, undefined4 param_4);
undefined4  FUN_004cc6a0_004CC240_004CC240(undefined4 param_1, undefined4 param_2, int *param_3, undefined4 param_4);
/* WARNING: Removing unreachable block (ram,0x004ccc0d) */ undefined1  FUN_004cc6e0_004CC240_004CC240(int *param_1);
uint  FUN_004cccb0_004CC240_004CC240(int param_1);
undefined4 * __fastcall FUN_004ccf20_004CC240_004CC240(undefined4 *param_1, int _edx, undefined4 *param_2, int param_3);
void  FUN_004cd820_004CC240_004CC240(undefined4 param_1, undefined4 param_2);
uint  FUN_004cdc80_004CC240_004CC240(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4);
undefined4  FUN_004cdcc0_004CC240_004CC240(int *param_1, int *param_2, char param_3, undefined4 *param_4);
int * __fastcall FUN_004cdf00_004CC240_004CC240(int *param_1, int _edx, int *param_2);
void  FUN_004ce320_004CC240_004CC240(int param_1);
void  FUN_004ce440_004CC240_004CC240(int *param_1);
void  FUN_004cf2b0_004CC240_004CC240(undefined4 param_1, undefined4 param_2);
void __fastcall FUN_004cf8a0_004CC240_004CC240(int param_1);
void  FUN_004cfb30_004CC240_004CC240(int *param_1, int param_2);
void __fastcall FUN_004d0190_004CC240_004CC240(int param_1);
undefined4  FUN_004d0ee0_004CC240_004CC240(undefined4 param_1, undefined4 param_2, char param_3, undefined4 param_4);
undefined4  FUN_004d1190_004CC240_004CC240(undefined4 param_1, undefined4 param_2, char param_3, undefined4 param_4);
undefined4 * __fastcall FUN_004d1230_004CC240_004CC240(undefined4 *param_1, int _edx, undefined4 *param_2);
undefined4  FUN_004d3260_004CC240_004CC240(int *param_1);
int *  FUN_004d32d0_004CC240_004CC240(int *param_1);
void  FUN_004d3470_004CC240_004CC240(undefined4 param_1);
undefined1  FUN_004d3500_004CC240_004CC240(int *param_1, int *param_2, char param_3, int param_4);
undefined4  FUN_004d3730_004CC240_004CC240(undefined4 param_1, undefined4 param_2, char param_3, int param_4);
undefined4  FUN_004d37a0_004CC240_004CC240(undefined4 param_1, undefined4 param_2, char param_3, int param_4);
undefined4  FUN_004d3810_004CC240_004CC240(undefined4 param_1, undefined4 param_2, char param_3, int param_4);
undefined4  FUN_004d3880_004CC240_004CC240(undefined4 param_1, undefined4 param_2, char param_3, int param_4);
undefined4  FUN_004d3940_004CC240_004CC240(undefined4 param_1, undefined4 param_2, char param_3, int param_4);
undefined4  FUN_004d39b0_004CC240_004CC240(undefined4 param_1, undefined4 param_2, char param_3, int param_4);
uint FUN_00407fa0_004CC240_004CC240(...);
uint FUN_004081d0_004CC240_004CC240(...);
uint FUN_00408480_004CC240_004CC240(...);
uint FUN_004089b0_004CC240_004CC240(...);
uint FUN_00408a70_004CC240_004CC240(...);
uint FUN_00408be0_004CC240_004CC240(...);
uint FUN_00408c20_004CC240_004CC240(...);
uint FUN_0040ebc0_004CC240_004CC240(...);
uint FUN_00411d50_004CC240_004CC240(...);
uint FUN_00414250_004CC240_004CC240(...);
uint FUN_00424380_004CC240_004CC240(...);
uint FUN_00459170_004CC240_004CC240(...);
uint FUN_004c3750_004CC240_004CC240(...);
uint FUN_004c3c00_004CC240_004CC240(...);
uint FUN_004c3ca0_004CC240_004CC240(...);
uint FUN_004c3d70_004CC240_004CC240(...);
uint FUN_004c3e10_004CC240_004CC240(...);
uint FUN_004c4340_004CC240_004CC240(...);
uint FUN_004c4370_004CC240_004CC240(...);
uint FUN_004c4700_004CC240_004CC240(...);
uint FUN_004c4750_004CC240_004CC240(...);
uint FUN_004c4890_004CC240_004CC240(...);
uint FUN_004c4930_004CC240_004CC240(...);
uint FUN_004c4a30_004CC240_004CC240(...);
uint FUN_004c4c90_004CC240_004CC240(...);
uint FUN_004c5280_004CC240_004CC240(...);
uint FUN_004c5620_004CC240_004CC240(...);
uint FUN_004c56f0_004CC240_004CC240(...);
uint FUN_004c5c90_004CC240_004CC240(...);
uint FUN_004c5d70_004CC240_004CC240(...);
uint FUN_004c7690_004CC240_004CC240(...);
uint FUN_004c76f0_004CC240_004CC240(...);
uint FUN_004c7760_004CC240_004CC240(...);
uint FUN_004c77d0_004CC240_004CC240(...);
uint FUN_004c7840_004CC240_004CC240(...);
uint FUN_004c78b0_004CC240_004CC240(...);
uint FUN_004c8290_004CC240_004CC240(...);
uint FUN_004c82f0_004CC240_004CC240(...);
uint FUN_004c8e30_004CC240_004CC240(...);
uint FUN_004c8f20_004CC240_004CC240(...);
uint FUN_004c9470_004CC240_004CC240(...);
uint FUN_004ca1e0_004CC240_004CC240(...);
uint FUN_004cacc0_004CC240_004CC240(...);
uint FUN_004cade0_004CC240_004CC240(...);
uint FUN_004caf80_004CC240_004CC240(...);
uint FUN_004cb140_004CC240_004CC240(...);
uint FUN_004cb340_004CC240_004CC240(...);
uint FUN_004cb4e0_004CC240_004CC240(...);
uint FUN_004cc160_004CC240_004CC240(...);
uint FUN_004cdf80_004CC240_004CC240(...);
uint FUN_004cfd20_004CC240_004CC240(...);
uint FUN_004d0d30_004CC240_004CC240(...);
uint FUN_004f20a0_004CC240_004CC240(...);
uint FUN_005650a0_004CC240_004CC240(...);
uint FUN_00578390_004CC240_004CC240(...);
uint FUN_005e55e0_004CC240_004CC240(...);
uint FUN_005ea080_004CC240_004CC240(...);
uint FUN_005f9390_004CC240_004CC240(...);
uint FUN_005fd390_004CC240_004CC240(...);
uint FUN_00602b70_004CC240_004CC240(...);
uint FUN_00602be0_004CC240_004CC240(...);
uint FUN_00602c30_004CC240_004CC240(...);
uint FUN_00603000_004CC240_004CC240(...);
uint FUN_00603040_004CC240_004CC240(...);
uint FUN_00603580_004CC240_004CC240(...);
uint FUN_006ce7a0_004CC240_004CC240(...);
uint FUN_0090cf54_004CC240_004CC240(...);
uint FUN_0090cf63_004CC240_004CC240(...);
uint FUN_0090f574_004CC240_004CC240(...);
uint FUN_00913c46_004CC240_004CC240(...);
uint FUN_009166d4_004CC240_004CC240(...);
uint FUN_009afcfe_004CC240_004CC240(...);
uint FUN_009afebc_004CC240_004CC240(...);
uint FUN_009eef04_004CC240_004CC240(...);
uint FUN_00a7b150_004CC240_004CC240(...);
extern undefined DAT_00000008_004CC240_004CC240;
extern undefined DAT_0000000b_004CC240_004CC240;
extern undefined DAT_0000000c_004CC240_004CC240;
extern undefined DAT_00001003_004CC240_004CC240;
extern undefined DAT_00001004_004CC240_004CC240;
extern undefined DAT_00a80bf0_004CC240_004CC240;
extern undefined DAT_00a90960_004CC240_004CC240;
extern undefined DAT_00a9096c_004CC240_004CC240;
extern undefined DAT_00a916bc_004CC240_004CC240;
extern undefined DAT_00a916bd_004CC240_004CC240;
extern undefined DAT_00a916c8_004CC240_004CC240;
extern undefined DAT_00a9173c_004CC240_004CC240;
extern undefined DAT_00a91740_004CC240_004CC240;
extern undefined DAT_00a91744_004CC240_004CC240;
extern undefined DAT_00b09604_004CC240_004CC240;
extern undefined DAT_00b09744_004CC240_004CC240;
extern undefined DAT_00b09754_004CC240_004CC240;
extern undefined DAT_00b09760_004CC240_004CC240;
extern undefined DAT_00b09768_004CC240_004CC240;
extern undefined DAT_00b09780_004CC240_004CC240;
extern undefined DAT_00b21840_004CC240_004CC240;
extern undefined DAT_00b21844_004CC240_004CC240;
extern undefined DAT_00b21848_004CC240_004CC240;
extern undefined DAT_00b2184c_004CC240_004CC240;
extern undefined DAT_00b21858_004CC240_004CC240;
extern undefined DAT_00b218ec_004CC240_004CC240;
extern undefined DAT_00b21900_004CC240_004CC240;
extern undefined DAT_00b43c94_004CC240_004CC240;
extern undefined DAT_00b43cb8_004CC240_004CC240;
extern undefined DAT_00b43ce0_004CC240_004CC240;
extern undefined DAT_00b43cec_004CC240_004CC240;
extern undefined DAT_00b43d08_004CC240_004CC240;
extern undefined DAT_00b43d14_004CC240_004CC240;
extern undefined DAT_00b43d68_004CC240_004CC240;
extern undefined DAT_00b43d8c_004CC240_004CC240;
extern undefined DAT_00b43d94_004CC240_004CC240;
extern undefined DAT_00b43d9c_004CC240_004CC240;
extern undefined DAT_00b43dc4_004CC240_004CC240;
extern undefined PTR_FUN_00a80810_004CC240_004CC240;
extern undefined PTR_FUN_00a90998_004CC240_004CC240;
extern undefined PTR_FUN_00a909b0_004CC240_004CC240;
extern undefined PTR_FUN_00a909cc_004CC240_004CC240;
extern undefined PTR_FUN_00a909e4_004CC240_004CC240;
extern undefined PTR_FUN_00a90b38_004CC240_004CC240;
extern uint iRam00000000_004CC240_004CC240;

/* mac: cSC4ViewInputControlQuery::OnMouseMove (mac 00216b3a, fp) */

struct V0_004CC240_004CC240 { virtual int s0_004CC240_004CC240(); virtual int s1(); virtual int s2(); virtual int s3_004CC240_004CC240(); virtual int s4_004CC240_004CC240(); virtual int s5_004CC240_004CC240(); virtual int s6_004CC240_004CC240(); virtual int s7_004CC240_004CC240(); virtual int s8_004CC240_004CC240(); virtual int s9_004CC240_004CC240(); virtual int s10_004CC240_004CC240(); virtual int s11_004CC240_004CC240(); virtual int s12_004CC240_004CC240(); virtual int s13_004CC240_004CC240(); virtual int s14_004CC240_004CC240(); virtual int s15_004CC240_004CC240(); virtual int s16_004CC240_004CC240(); virtual int s17_004CC240_004CC240(); virtual int s18_004CC240_004CC240(); virtual int s19_004CC240_004CC240(); virtual int s20_004CC240_004CC240(); virtual int s21_004CC240_004CC240(); virtual int s22_004CC240_004CC240(); virtual int s23_004CC240_004CC240(); virtual int s24_004CC240_004CC240(); virtual int s25_004CC240_004CC240(); virtual int s26_004CC240_004CC240(); virtual int s27_004CC240_004CC240(); virtual int s28_004CC240_004CC240(); virtual int s29_004CC240_004CC240(); virtual int s30_004CC240_004CC240(); virtual int s31_004CC240_004CC240(); virtual int s32_004CC240_004CC240(); virtual int s33_004CC240_004CC240(); virtual int s34_004CC240_004CC240(); virtual int s35_004CC240_004CC240(); virtual int s36_004CC240_004CC240(); virtual int s37_004CC240_004CC240(); virtual int s38_004CC240_004CC240(); virtual int s39_004CC240_004CC240(); virtual int s40_004CC240_004CC240(); virtual int s41_004CC240_004CC240(); virtual int s42_004CC240_004CC240(); virtual int s43_004CC240_004CC240(); virtual int s44_004CC240_004CC240(); virtual int s45_004CC240_004CC240(); virtual int s46_004CC240_004CC240(); virtual int s47_004CC240_004CC240(); virtual int s48_004CC240_004CC240(); virtual int s49_004CC240_004CC240(); virtual int s50_004CC240_004CC240(); virtual int s51_004CC240_004CC240(); virtual int s52_004CC240_004CC240(); virtual int s53_004CC240_004CC240(); virtual int s54_004CC240_004CC240(); virtual int s55_004CC240_004CC240(); virtual int s56_004CC240_004CC240(); virtual int s57_004CC240_004CC240(); virtual int s58_004CC240_004CC240(); virtual int s59_004CC240_004CC240(); virtual int s60_004CC240_004CC240(); virtual int s61_004CC240_004CC240(); virtual int s62_004CC240_004CC240(); virtual int s63_004CC240_004CC240(); virtual int s64_004CC240_004CC240(); virtual int s65_004CC240_004CC240(); virtual int s66_004CC240_004CC240(); virtual int s67_004CC240_004CC240(); virtual int s68_004CC240_004CC240(); virtual int s69_004CC240_004CC240(); virtual int s70_004CC240_004CC240(); virtual int s71_004CC240_004CC240(); virtual int s72_004CC240_004CC240(); virtual int s73_004CC240_004CC240(); virtual int s74_004CC240_004CC240(); virtual int s75_004CC240_004CC240(); virtual int s76_004CC240_004CC240(); virtual int s77_004CC240_004CC240(); virtual int s78_004CC240_004CC240(); virtual int s79_004CC240_004CC240(); virtual int s80_004CC240_004CC240(); virtual int s81_004CC240_004CC240(); virtual int s82_004CC240_004CC240(); virtual int s83_004CC240_004CC240(); virtual int s84_004CC240_004CC240(); virtual int s85_004CC240_004CC240(); virtual int s86_004CC240_004CC240(); virtual int s87_004CC240_004CC240(); virtual int s88_004CC240_004CC240(); virtual int s89_004CC240_004CC240(); virtual int s90_004CC240_004CC240(); virtual int s91_004CC240_004CC240(); virtual int s92_004CC240_004CC240(); virtual int s93_004CC240_004CC240(); virtual int s94_004CC240_004CC240(); virtual int s95_004CC240_004CC240(); virtual int s96_004CC240_004CC240(); virtual int s97_004CC240_004CC240(); virtual int s98_004CC240_004CC240(); virtual int s99_004CC240_004CC240(); virtual int s100_004CC240_004CC240(); virtual int s101_004CC240_004CC240(); virtual int s102_004CC240_004CC240(); virtual int s103_004CC240_004CC240(); virtual int s104_004CC240_004CC240(); virtual int s105_004CC240_004CC240(); virtual int s106_004CC240_004CC240(); virtual int s107_004CC240_004CC240(); virtual int s108_004CC240_004CC240(); virtual int s109_004CC240_004CC240(); virtual int s110_004CC240_004CC240(); virtual int s111_004CC240_004CC240(); virtual int s112_004CC240_004CC240(); virtual int s113_004CC240_004CC240(); virtual int s114_004CC240_004CC240(); virtual int s115_004CC240_004CC240(); virtual int s116_004CC240_004CC240(); virtual int s117_004CC240_004CC240(); virtual int s118_004CC240_004CC240(); virtual int s119_004CC240_004CC240(); virtual int s120_004CC240_004CC240(); virtual int s121_004CC240_004CC240(); virtual int s122_004CC240_004CC240(); virtual int s123_004CC240_004CC240(); virtual int s124_004CC240_004CC240(); virtual int s125_004CC240_004CC240(); virtual int s126_004CC240_004CC240(); virtual int s127_004CC240_004CC240(); };
struct V1_004CC240_004CC240 { virtual int s0_004CC240_004CC240(int); virtual int s1(int); virtual int s2(int); virtual int s3_004CC240_004CC240(int); virtual int s4_004CC240_004CC240(int); virtual int s5_004CC240_004CC240(int); virtual int s6_004CC240_004CC240(int); virtual int s7_004CC240_004CC240(int); virtual int s8_004CC240_004CC240(int); virtual int s9_004CC240_004CC240(int); virtual int s10_004CC240_004CC240(int); virtual int s11_004CC240_004CC240(int); virtual int s12_004CC240_004CC240(int); virtual int s13_004CC240_004CC240(int); virtual int s14_004CC240_004CC240(int); virtual int s15_004CC240_004CC240(int); virtual int s16_004CC240_004CC240(int); virtual int s17_004CC240_004CC240(int); virtual int s18_004CC240_004CC240(int); virtual int s19_004CC240_004CC240(int); virtual int s20_004CC240_004CC240(int); virtual int s21_004CC240_004CC240(int); virtual int s22_004CC240_004CC240(int); virtual int s23_004CC240_004CC240(int); virtual int s24_004CC240_004CC240(int); virtual int s25_004CC240_004CC240(int); virtual int s26_004CC240_004CC240(int); virtual int s27_004CC240_004CC240(int); virtual int s28_004CC240_004CC240(int); virtual int s29_004CC240_004CC240(int); virtual int s30_004CC240_004CC240(int); virtual int s31_004CC240_004CC240(int); virtual int s32_004CC240_004CC240(int); virtual int s33_004CC240_004CC240(int); virtual int s34_004CC240_004CC240(int); virtual int s35_004CC240_004CC240(int); virtual int s36_004CC240_004CC240(int); virtual int s37_004CC240_004CC240(int); virtual int s38_004CC240_004CC240(int); virtual int s39_004CC240_004CC240(int); virtual int s40_004CC240_004CC240(int); virtual int s41_004CC240_004CC240(int); virtual int s42_004CC240_004CC240(int); virtual int s43_004CC240_004CC240(int); virtual int s44_004CC240_004CC240(int); virtual int s45_004CC240_004CC240(int); virtual int s46_004CC240_004CC240(int); virtual int s47_004CC240_004CC240(int); virtual int s48_004CC240_004CC240(int); virtual int s49_004CC240_004CC240(int); virtual int s50_004CC240_004CC240(int); virtual int s51_004CC240_004CC240(int); virtual int s52_004CC240_004CC240(int); virtual int s53_004CC240_004CC240(int); virtual int s54_004CC240_004CC240(int); virtual int s55_004CC240_004CC240(int); virtual int s56_004CC240_004CC240(int); virtual int s57_004CC240_004CC240(int); virtual int s58_004CC240_004CC240(int); virtual int s59_004CC240_004CC240(int); virtual int s60_004CC240_004CC240(int); virtual int s61_004CC240_004CC240(int); virtual int s62_004CC240_004CC240(int); virtual int s63_004CC240_004CC240(int); virtual int s64_004CC240_004CC240(int); virtual int s65_004CC240_004CC240(int); virtual int s66_004CC240_004CC240(int); virtual int s67_004CC240_004CC240(int); virtual int s68_004CC240_004CC240(int); virtual int s69_004CC240_004CC240(int); virtual int s70_004CC240_004CC240(int); virtual int s71_004CC240_004CC240(int); virtual int s72_004CC240_004CC240(int); virtual int s73_004CC240_004CC240(int); virtual int s74_004CC240_004CC240(int); virtual int s75_004CC240_004CC240(int); virtual int s76_004CC240_004CC240(int); virtual int s77_004CC240_004CC240(int); virtual int s78_004CC240_004CC240(int); virtual int s79_004CC240_004CC240(int); virtual int s80_004CC240_004CC240(int); virtual int s81_004CC240_004CC240(int); virtual int s82_004CC240_004CC240(int); virtual int s83_004CC240_004CC240(int); virtual int s84_004CC240_004CC240(int); virtual int s85_004CC240_004CC240(int); virtual int s86_004CC240_004CC240(int); virtual int s87_004CC240_004CC240(int); virtual int s88_004CC240_004CC240(int); virtual int s89_004CC240_004CC240(int); virtual int s90_004CC240_004CC240(int); virtual int s91_004CC240_004CC240(int); virtual int s92_004CC240_004CC240(int); virtual int s93_004CC240_004CC240(int); virtual int s94_004CC240_004CC240(int); virtual int s95_004CC240_004CC240(int); virtual int s96_004CC240_004CC240(int); virtual int s97_004CC240_004CC240(int); virtual int s98_004CC240_004CC240(int); virtual int s99_004CC240_004CC240(int); virtual int s100_004CC240_004CC240(int); virtual int s101_004CC240_004CC240(int); virtual int s102_004CC240_004CC240(int); virtual int s103_004CC240_004CC240(int); virtual int s104_004CC240_004CC240(int); virtual int s105_004CC240_004CC240(int); virtual int s106_004CC240_004CC240(int); virtual int s107_004CC240_004CC240(int); virtual int s108_004CC240_004CC240(int); virtual int s109_004CC240_004CC240(int); virtual int s110_004CC240_004CC240(int); virtual int s111_004CC240_004CC240(int); virtual int s112_004CC240_004CC240(int); virtual int s113_004CC240_004CC240(int); virtual int s114_004CC240_004CC240(int); virtual int s115_004CC240_004CC240(int); virtual int s116_004CC240_004CC240(int); virtual int s117_004CC240_004CC240(int); virtual int s118_004CC240_004CC240(int); virtual int s119_004CC240_004CC240(int); virtual int s120_004CC240_004CC240(int); virtual int s121_004CC240_004CC240(int); virtual int s122_004CC240_004CC240(int); virtual int s123_004CC240_004CC240(int); virtual int s124_004CC240_004CC240(int); virtual int s125_004CC240_004CC240(int); virtual int s126_004CC240_004CC240(int); virtual int s127_004CC240_004CC240(int); };
struct V2_004CC240_004CC240 { virtual int s0_004CC240_004CC240(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_004CC240_004CC240(int,int); virtual int s4_004CC240_004CC240(int,int); virtual int s5_004CC240_004CC240(int,int); virtual int s6_004CC240_004CC240(int,int); virtual int s7_004CC240_004CC240(int,int); virtual int s8_004CC240_004CC240(int,int); virtual int s9_004CC240_004CC240(int,int); virtual int s10_004CC240_004CC240(int,int); virtual int s11_004CC240_004CC240(int,int); virtual int s12_004CC240_004CC240(int,int); virtual int s13_004CC240_004CC240(int,int); virtual int s14_004CC240_004CC240(int,int); virtual int s15_004CC240_004CC240(int,int); virtual int s16_004CC240_004CC240(int,int); virtual int s17_004CC240_004CC240(int,int); virtual int s18_004CC240_004CC240(int,int); virtual int s19_004CC240_004CC240(int,int); virtual int s20_004CC240_004CC240(int,int); virtual int s21_004CC240_004CC240(int,int); virtual int s22_004CC240_004CC240(int,int); virtual int s23_004CC240_004CC240(int,int); virtual int s24_004CC240_004CC240(int,int); virtual int s25_004CC240_004CC240(int,int); virtual int s26_004CC240_004CC240(int,int); virtual int s27_004CC240_004CC240(int,int); virtual int s28_004CC240_004CC240(int,int); virtual int s29_004CC240_004CC240(int,int); virtual int s30_004CC240_004CC240(int,int); virtual int s31_004CC240_004CC240(int,int); virtual int s32_004CC240_004CC240(int,int); virtual int s33_004CC240_004CC240(int,int); virtual int s34_004CC240_004CC240(int,int); virtual int s35_004CC240_004CC240(int,int); virtual int s36_004CC240_004CC240(int,int); virtual int s37_004CC240_004CC240(int,int); virtual int s38_004CC240_004CC240(int,int); virtual int s39_004CC240_004CC240(int,int); virtual int s40_004CC240_004CC240(int,int); virtual int s41_004CC240_004CC240(int,int); virtual int s42_004CC240_004CC240(int,int); virtual int s43_004CC240_004CC240(int,int); virtual int s44_004CC240_004CC240(int,int); virtual int s45_004CC240_004CC240(int,int); virtual int s46_004CC240_004CC240(int,int); virtual int s47_004CC240_004CC240(int,int); virtual int s48_004CC240_004CC240(int,int); virtual int s49_004CC240_004CC240(int,int); virtual int s50_004CC240_004CC240(int,int); virtual int s51_004CC240_004CC240(int,int); virtual int s52_004CC240_004CC240(int,int); virtual int s53_004CC240_004CC240(int,int); virtual int s54_004CC240_004CC240(int,int); virtual int s55_004CC240_004CC240(int,int); virtual int s56_004CC240_004CC240(int,int); virtual int s57_004CC240_004CC240(int,int); virtual int s58_004CC240_004CC240(int,int); virtual int s59_004CC240_004CC240(int,int); virtual int s60_004CC240_004CC240(int,int); virtual int s61_004CC240_004CC240(int,int); virtual int s62_004CC240_004CC240(int,int); virtual int s63_004CC240_004CC240(int,int); virtual int s64_004CC240_004CC240(int,int); virtual int s65_004CC240_004CC240(int,int); virtual int s66_004CC240_004CC240(int,int); virtual int s67_004CC240_004CC240(int,int); virtual int s68_004CC240_004CC240(int,int); virtual int s69_004CC240_004CC240(int,int); virtual int s70_004CC240_004CC240(int,int); virtual int s71_004CC240_004CC240(int,int); virtual int s72_004CC240_004CC240(int,int); virtual int s73_004CC240_004CC240(int,int); virtual int s74_004CC240_004CC240(int,int); virtual int s75_004CC240_004CC240(int,int); virtual int s76_004CC240_004CC240(int,int); virtual int s77_004CC240_004CC240(int,int); virtual int s78_004CC240_004CC240(int,int); virtual int s79_004CC240_004CC240(int,int); virtual int s80_004CC240_004CC240(int,int); virtual int s81_004CC240_004CC240(int,int); virtual int s82_004CC240_004CC240(int,int); virtual int s83_004CC240_004CC240(int,int); virtual int s84_004CC240_004CC240(int,int); virtual int s85_004CC240_004CC240(int,int); virtual int s86_004CC240_004CC240(int,int); virtual int s87_004CC240_004CC240(int,int); virtual int s88_004CC240_004CC240(int,int); virtual int s89_004CC240_004CC240(int,int); virtual int s90_004CC240_004CC240(int,int); virtual int s91_004CC240_004CC240(int,int); virtual int s92_004CC240_004CC240(int,int); virtual int s93_004CC240_004CC240(int,int); virtual int s94_004CC240_004CC240(int,int); virtual int s95_004CC240_004CC240(int,int); virtual int s96_004CC240_004CC240(int,int); virtual int s97_004CC240_004CC240(int,int); virtual int s98_004CC240_004CC240(int,int); virtual int s99_004CC240_004CC240(int,int); virtual int s100_004CC240_004CC240(int,int); virtual int s101_004CC240_004CC240(int,int); virtual int s102_004CC240_004CC240(int,int); virtual int s103_004CC240_004CC240(int,int); virtual int s104_004CC240_004CC240(int,int); virtual int s105_004CC240_004CC240(int,int); virtual int s106_004CC240_004CC240(int,int); virtual int s107_004CC240_004CC240(int,int); virtual int s108_004CC240_004CC240(int,int); virtual int s109_004CC240_004CC240(int,int); virtual int s110_004CC240_004CC240(int,int); virtual int s111_004CC240_004CC240(int,int); virtual int s112_004CC240_004CC240(int,int); virtual int s113_004CC240_004CC240(int,int); virtual int s114_004CC240_004CC240(int,int); virtual int s115_004CC240_004CC240(int,int); virtual int s116_004CC240_004CC240(int,int); virtual int s117_004CC240_004CC240(int,int); virtual int s118_004CC240_004CC240(int,int); virtual int s119_004CC240_004CC240(int,int); virtual int s120_004CC240_004CC240(int,int); virtual int s121_004CC240_004CC240(int,int); virtual int s122_004CC240_004CC240(int,int); virtual int s123_004CC240_004CC240(int,int); virtual int s124_004CC240_004CC240(int,int); virtual int s125_004CC240_004CC240(int,int); virtual int s126_004CC240_004CC240(int,int); virtual int s127_004CC240_004CC240(int,int); };
struct V3_004CC240_004CC240 { virtual int s0_004CC240_004CC240(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_004CC240_004CC240(int,int,int); virtual int s4_004CC240_004CC240(int,int,int); virtual int s5_004CC240_004CC240(int,int,int); virtual int s6_004CC240_004CC240(int,int,int); virtual int s7_004CC240_004CC240(int,int,int); virtual int s8_004CC240_004CC240(int,int,int); virtual int s9_004CC240_004CC240(int,int,int); virtual int s10_004CC240_004CC240(int,int,int); virtual int s11_004CC240_004CC240(int,int,int); virtual int s12_004CC240_004CC240(int,int,int); virtual int s13_004CC240_004CC240(int,int,int); virtual int s14_004CC240_004CC240(int,int,int); virtual int s15_004CC240_004CC240(int,int,int); virtual int s16_004CC240_004CC240(int,int,int); virtual int s17_004CC240_004CC240(int,int,int); virtual int s18_004CC240_004CC240(int,int,int); virtual int s19_004CC240_004CC240(int,int,int); virtual int s20_004CC240_004CC240(int,int,int); virtual int s21_004CC240_004CC240(int,int,int); virtual int s22_004CC240_004CC240(int,int,int); virtual int s23_004CC240_004CC240(int,int,int); virtual int s24_004CC240_004CC240(int,int,int); virtual int s25_004CC240_004CC240(int,int,int); virtual int s26_004CC240_004CC240(int,int,int); virtual int s27_004CC240_004CC240(int,int,int); virtual int s28_004CC240_004CC240(int,int,int); virtual int s29_004CC240_004CC240(int,int,int); virtual int s30_004CC240_004CC240(int,int,int); virtual int s31_004CC240_004CC240(int,int,int); virtual int s32_004CC240_004CC240(int,int,int); virtual int s33_004CC240_004CC240(int,int,int); virtual int s34_004CC240_004CC240(int,int,int); virtual int s35_004CC240_004CC240(int,int,int); virtual int s36_004CC240_004CC240(int,int,int); virtual int s37_004CC240_004CC240(int,int,int); virtual int s38_004CC240_004CC240(int,int,int); virtual int s39_004CC240_004CC240(int,int,int); virtual int s40_004CC240_004CC240(int,int,int); virtual int s41_004CC240_004CC240(int,int,int); virtual int s42_004CC240_004CC240(int,int,int); virtual int s43_004CC240_004CC240(int,int,int); virtual int s44_004CC240_004CC240(int,int,int); virtual int s45_004CC240_004CC240(int,int,int); virtual int s46_004CC240_004CC240(int,int,int); virtual int s47_004CC240_004CC240(int,int,int); virtual int s48_004CC240_004CC240(int,int,int); virtual int s49_004CC240_004CC240(int,int,int); virtual int s50_004CC240_004CC240(int,int,int); virtual int s51_004CC240_004CC240(int,int,int); virtual int s52_004CC240_004CC240(int,int,int); virtual int s53_004CC240_004CC240(int,int,int); virtual int s54_004CC240_004CC240(int,int,int); virtual int s55_004CC240_004CC240(int,int,int); virtual int s56_004CC240_004CC240(int,int,int); virtual int s57_004CC240_004CC240(int,int,int); virtual int s58_004CC240_004CC240(int,int,int); virtual int s59_004CC240_004CC240(int,int,int); virtual int s60_004CC240_004CC240(int,int,int); virtual int s61_004CC240_004CC240(int,int,int); virtual int s62_004CC240_004CC240(int,int,int); virtual int s63_004CC240_004CC240(int,int,int); virtual int s64_004CC240_004CC240(int,int,int); virtual int s65_004CC240_004CC240(int,int,int); virtual int s66_004CC240_004CC240(int,int,int); virtual int s67_004CC240_004CC240(int,int,int); virtual int s68_004CC240_004CC240(int,int,int); virtual int s69_004CC240_004CC240(int,int,int); virtual int s70_004CC240_004CC240(int,int,int); virtual int s71_004CC240_004CC240(int,int,int); virtual int s72_004CC240_004CC240(int,int,int); virtual int s73_004CC240_004CC240(int,int,int); virtual int s74_004CC240_004CC240(int,int,int); virtual int s75_004CC240_004CC240(int,int,int); virtual int s76_004CC240_004CC240(int,int,int); virtual int s77_004CC240_004CC240(int,int,int); virtual int s78_004CC240_004CC240(int,int,int); virtual int s79_004CC240_004CC240(int,int,int); virtual int s80_004CC240_004CC240(int,int,int); virtual int s81_004CC240_004CC240(int,int,int); virtual int s82_004CC240_004CC240(int,int,int); virtual int s83_004CC240_004CC240(int,int,int); virtual int s84_004CC240_004CC240(int,int,int); virtual int s85_004CC240_004CC240(int,int,int); virtual int s86_004CC240_004CC240(int,int,int); virtual int s87_004CC240_004CC240(int,int,int); virtual int s88_004CC240_004CC240(int,int,int); virtual int s89_004CC240_004CC240(int,int,int); virtual int s90_004CC240_004CC240(int,int,int); virtual int s91_004CC240_004CC240(int,int,int); virtual int s92_004CC240_004CC240(int,int,int); virtual int s93_004CC240_004CC240(int,int,int); virtual int s94_004CC240_004CC240(int,int,int); virtual int s95_004CC240_004CC240(int,int,int); virtual int s96_004CC240_004CC240(int,int,int); virtual int s97_004CC240_004CC240(int,int,int); virtual int s98_004CC240_004CC240(int,int,int); virtual int s99_004CC240_004CC240(int,int,int); virtual int s100_004CC240_004CC240(int,int,int); virtual int s101_004CC240_004CC240(int,int,int); virtual int s102_004CC240_004CC240(int,int,int); virtual int s103_004CC240_004CC240(int,int,int); virtual int s104_004CC240_004CC240(int,int,int); virtual int s105_004CC240_004CC240(int,int,int); virtual int s106_004CC240_004CC240(int,int,int); virtual int s107_004CC240_004CC240(int,int,int); virtual int s108_004CC240_004CC240(int,int,int); virtual int s109_004CC240_004CC240(int,int,int); virtual int s110_004CC240_004CC240(int,int,int); virtual int s111_004CC240_004CC240(int,int,int); virtual int s112_004CC240_004CC240(int,int,int); virtual int s113_004CC240_004CC240(int,int,int); virtual int s114_004CC240_004CC240(int,int,int); virtual int s115_004CC240_004CC240(int,int,int); virtual int s116_004CC240_004CC240(int,int,int); virtual int s117_004CC240_004CC240(int,int,int); virtual int s118_004CC240_004CC240(int,int,int); virtual int s119_004CC240_004CC240(int,int,int); virtual int s120_004CC240_004CC240(int,int,int); virtual int s121_004CC240_004CC240(int,int,int); virtual int s122_004CC240_004CC240(int,int,int); virtual int s123_004CC240_004CC240(int,int,int); virtual int s124_004CC240_004CC240(int,int,int); virtual int s125_004CC240_004CC240(int,int,int); virtual int s126_004CC240_004CC240(int,int,int); virtual int s127_004CC240_004CC240(int,int,int); };
struct V4_004CC240_004CC240 { virtual int s0_004CC240_004CC240(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_004CC240_004CC240(int,int,int,int); virtual int s4_004CC240_004CC240(int,int,int,int); virtual int s5_004CC240_004CC240(int,int,int,int); virtual int s6_004CC240_004CC240(int,int,int,int); virtual int s7_004CC240_004CC240(int,int,int,int); virtual int s8_004CC240_004CC240(int,int,int,int); virtual int s9_004CC240_004CC240(int,int,int,int); virtual int s10_004CC240_004CC240(int,int,int,int); virtual int s11_004CC240_004CC240(int,int,int,int); virtual int s12_004CC240_004CC240(int,int,int,int); virtual int s13_004CC240_004CC240(int,int,int,int); virtual int s14_004CC240_004CC240(int,int,int,int); virtual int s15_004CC240_004CC240(int,int,int,int); virtual int s16_004CC240_004CC240(int,int,int,int); virtual int s17_004CC240_004CC240(int,int,int,int); virtual int s18_004CC240_004CC240(int,int,int,int); virtual int s19_004CC240_004CC240(int,int,int,int); virtual int s20_004CC240_004CC240(int,int,int,int); virtual int s21_004CC240_004CC240(int,int,int,int); virtual int s22_004CC240_004CC240(int,int,int,int); virtual int s23_004CC240_004CC240(int,int,int,int); virtual int s24_004CC240_004CC240(int,int,int,int); virtual int s25_004CC240_004CC240(int,int,int,int); virtual int s26_004CC240_004CC240(int,int,int,int); virtual int s27_004CC240_004CC240(int,int,int,int); virtual int s28_004CC240_004CC240(int,int,int,int); virtual int s29_004CC240_004CC240(int,int,int,int); virtual int s30_004CC240_004CC240(int,int,int,int); virtual int s31_004CC240_004CC240(int,int,int,int); virtual int s32_004CC240_004CC240(int,int,int,int); virtual int s33_004CC240_004CC240(int,int,int,int); virtual int s34_004CC240_004CC240(int,int,int,int); virtual int s35_004CC240_004CC240(int,int,int,int); virtual int s36_004CC240_004CC240(int,int,int,int); virtual int s37_004CC240_004CC240(int,int,int,int); virtual int s38_004CC240_004CC240(int,int,int,int); virtual int s39_004CC240_004CC240(int,int,int,int); virtual int s40_004CC240_004CC240(int,int,int,int); virtual int s41_004CC240_004CC240(int,int,int,int); virtual int s42_004CC240_004CC240(int,int,int,int); virtual int s43_004CC240_004CC240(int,int,int,int); virtual int s44_004CC240_004CC240(int,int,int,int); virtual int s45_004CC240_004CC240(int,int,int,int); virtual int s46_004CC240_004CC240(int,int,int,int); virtual int s47_004CC240_004CC240(int,int,int,int); virtual int s48_004CC240_004CC240(int,int,int,int); virtual int s49_004CC240_004CC240(int,int,int,int); virtual int s50_004CC240_004CC240(int,int,int,int); virtual int s51_004CC240_004CC240(int,int,int,int); virtual int s52_004CC240_004CC240(int,int,int,int); virtual int s53_004CC240_004CC240(int,int,int,int); virtual int s54_004CC240_004CC240(int,int,int,int); virtual int s55_004CC240_004CC240(int,int,int,int); virtual int s56_004CC240_004CC240(int,int,int,int); virtual int s57_004CC240_004CC240(int,int,int,int); virtual int s58_004CC240_004CC240(int,int,int,int); virtual int s59_004CC240_004CC240(int,int,int,int); virtual int s60_004CC240_004CC240(int,int,int,int); virtual int s61_004CC240_004CC240(int,int,int,int); virtual int s62_004CC240_004CC240(int,int,int,int); virtual int s63_004CC240_004CC240(int,int,int,int); virtual int s64_004CC240_004CC240(int,int,int,int); virtual int s65_004CC240_004CC240(int,int,int,int); virtual int s66_004CC240_004CC240(int,int,int,int); virtual int s67_004CC240_004CC240(int,int,int,int); virtual int s68_004CC240_004CC240(int,int,int,int); virtual int s69_004CC240_004CC240(int,int,int,int); virtual int s70_004CC240_004CC240(int,int,int,int); virtual int s71_004CC240_004CC240(int,int,int,int); virtual int s72_004CC240_004CC240(int,int,int,int); virtual int s73_004CC240_004CC240(int,int,int,int); virtual int s74_004CC240_004CC240(int,int,int,int); virtual int s75_004CC240_004CC240(int,int,int,int); virtual int s76_004CC240_004CC240(int,int,int,int); virtual int s77_004CC240_004CC240(int,int,int,int); virtual int s78_004CC240_004CC240(int,int,int,int); virtual int s79_004CC240_004CC240(int,int,int,int); virtual int s80_004CC240_004CC240(int,int,int,int); virtual int s81_004CC240_004CC240(int,int,int,int); virtual int s82_004CC240_004CC240(int,int,int,int); virtual int s83_004CC240_004CC240(int,int,int,int); virtual int s84_004CC240_004CC240(int,int,int,int); virtual int s85_004CC240_004CC240(int,int,int,int); virtual int s86_004CC240_004CC240(int,int,int,int); virtual int s87_004CC240_004CC240(int,int,int,int); virtual int s88_004CC240_004CC240(int,int,int,int); virtual int s89_004CC240_004CC240(int,int,int,int); virtual int s90_004CC240_004CC240(int,int,int,int); virtual int s91_004CC240_004CC240(int,int,int,int); virtual int s92_004CC240_004CC240(int,int,int,int); virtual int s93_004CC240_004CC240(int,int,int,int); virtual int s94_004CC240_004CC240(int,int,int,int); virtual int s95_004CC240_004CC240(int,int,int,int); virtual int s96_004CC240_004CC240(int,int,int,int); virtual int s97_004CC240_004CC240(int,int,int,int); virtual int s98_004CC240_004CC240(int,int,int,int); virtual int s99_004CC240_004CC240(int,int,int,int); virtual int s100_004CC240_004CC240(int,int,int,int); virtual int s101_004CC240_004CC240(int,int,int,int); virtual int s102_004CC240_004CC240(int,int,int,int); virtual int s103_004CC240_004CC240(int,int,int,int); virtual int s104_004CC240_004CC240(int,int,int,int); virtual int s105_004CC240_004CC240(int,int,int,int); virtual int s106_004CC240_004CC240(int,int,int,int); virtual int s107_004CC240_004CC240(int,int,int,int); virtual int s108_004CC240_004CC240(int,int,int,int); virtual int s109_004CC240_004CC240(int,int,int,int); virtual int s110_004CC240_004CC240(int,int,int,int); virtual int s111_004CC240_004CC240(int,int,int,int); virtual int s112_004CC240_004CC240(int,int,int,int); virtual int s113_004CC240_004CC240(int,int,int,int); virtual int s114_004CC240_004CC240(int,int,int,int); virtual int s115_004CC240_004CC240(int,int,int,int); virtual int s116_004CC240_004CC240(int,int,int,int); virtual int s117_004CC240_004CC240(int,int,int,int); virtual int s118_004CC240_004CC240(int,int,int,int); virtual int s119_004CC240_004CC240(int,int,int,int); virtual int s120_004CC240_004CC240(int,int,int,int); virtual int s121_004CC240_004CC240(int,int,int,int); virtual int s122_004CC240_004CC240(int,int,int,int); virtual int s123_004CC240_004CC240(int,int,int,int); virtual int s124_004CC240_004CC240(int,int,int,int); virtual int s125_004CC240_004CC240(int,int,int,int); virtual int s126_004CC240_004CC240(int,int,int,int); virtual int s127_004CC240_004CC240(int,int,int,int); };
struct V5_004CC240_004CC240 { virtual int s0_004CC240_004CC240(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_004CC240_004CC240(int,int,int,int,int); virtual int s4_004CC240_004CC240(int,int,int,int,int); virtual int s5_004CC240_004CC240(int,int,int,int,int); virtual int s6_004CC240_004CC240(int,int,int,int,int); virtual int s7_004CC240_004CC240(int,int,int,int,int); virtual int s8_004CC240_004CC240(int,int,int,int,int); virtual int s9_004CC240_004CC240(int,int,int,int,int); virtual int s10_004CC240_004CC240(int,int,int,int,int); virtual int s11_004CC240_004CC240(int,int,int,int,int); virtual int s12_004CC240_004CC240(int,int,int,int,int); virtual int s13_004CC240_004CC240(int,int,int,int,int); virtual int s14_004CC240_004CC240(int,int,int,int,int); virtual int s15_004CC240_004CC240(int,int,int,int,int); virtual int s16_004CC240_004CC240(int,int,int,int,int); virtual int s17_004CC240_004CC240(int,int,int,int,int); virtual int s18_004CC240_004CC240(int,int,int,int,int); virtual int s19_004CC240_004CC240(int,int,int,int,int); virtual int s20_004CC240_004CC240(int,int,int,int,int); virtual int s21_004CC240_004CC240(int,int,int,int,int); virtual int s22_004CC240_004CC240(int,int,int,int,int); virtual int s23_004CC240_004CC240(int,int,int,int,int); virtual int s24_004CC240_004CC240(int,int,int,int,int); virtual int s25_004CC240_004CC240(int,int,int,int,int); virtual int s26_004CC240_004CC240(int,int,int,int,int); virtual int s27_004CC240_004CC240(int,int,int,int,int); virtual int s28_004CC240_004CC240(int,int,int,int,int); virtual int s29_004CC240_004CC240(int,int,int,int,int); virtual int s30_004CC240_004CC240(int,int,int,int,int); virtual int s31_004CC240_004CC240(int,int,int,int,int); virtual int s32_004CC240_004CC240(int,int,int,int,int); virtual int s33_004CC240_004CC240(int,int,int,int,int); virtual int s34_004CC240_004CC240(int,int,int,int,int); virtual int s35_004CC240_004CC240(int,int,int,int,int); virtual int s36_004CC240_004CC240(int,int,int,int,int); virtual int s37_004CC240_004CC240(int,int,int,int,int); virtual int s38_004CC240_004CC240(int,int,int,int,int); virtual int s39_004CC240_004CC240(int,int,int,int,int); virtual int s40_004CC240_004CC240(int,int,int,int,int); virtual int s41_004CC240_004CC240(int,int,int,int,int); virtual int s42_004CC240_004CC240(int,int,int,int,int); virtual int s43_004CC240_004CC240(int,int,int,int,int); virtual int s44_004CC240_004CC240(int,int,int,int,int); virtual int s45_004CC240_004CC240(int,int,int,int,int); virtual int s46_004CC240_004CC240(int,int,int,int,int); virtual int s47_004CC240_004CC240(int,int,int,int,int); virtual int s48_004CC240_004CC240(int,int,int,int,int); virtual int s49_004CC240_004CC240(int,int,int,int,int); virtual int s50_004CC240_004CC240(int,int,int,int,int); virtual int s51_004CC240_004CC240(int,int,int,int,int); virtual int s52_004CC240_004CC240(int,int,int,int,int); virtual int s53_004CC240_004CC240(int,int,int,int,int); virtual int s54_004CC240_004CC240(int,int,int,int,int); virtual int s55_004CC240_004CC240(int,int,int,int,int); virtual int s56_004CC240_004CC240(int,int,int,int,int); virtual int s57_004CC240_004CC240(int,int,int,int,int); virtual int s58_004CC240_004CC240(int,int,int,int,int); virtual int s59_004CC240_004CC240(int,int,int,int,int); virtual int s60_004CC240_004CC240(int,int,int,int,int); virtual int s61_004CC240_004CC240(int,int,int,int,int); virtual int s62_004CC240_004CC240(int,int,int,int,int); virtual int s63_004CC240_004CC240(int,int,int,int,int); virtual int s64_004CC240_004CC240(int,int,int,int,int); virtual int s65_004CC240_004CC240(int,int,int,int,int); virtual int s66_004CC240_004CC240(int,int,int,int,int); virtual int s67_004CC240_004CC240(int,int,int,int,int); virtual int s68_004CC240_004CC240(int,int,int,int,int); virtual int s69_004CC240_004CC240(int,int,int,int,int); virtual int s70_004CC240_004CC240(int,int,int,int,int); virtual int s71_004CC240_004CC240(int,int,int,int,int); virtual int s72_004CC240_004CC240(int,int,int,int,int); virtual int s73_004CC240_004CC240(int,int,int,int,int); virtual int s74_004CC240_004CC240(int,int,int,int,int); virtual int s75_004CC240_004CC240(int,int,int,int,int); virtual int s76_004CC240_004CC240(int,int,int,int,int); virtual int s77_004CC240_004CC240(int,int,int,int,int); virtual int s78_004CC240_004CC240(int,int,int,int,int); virtual int s79_004CC240_004CC240(int,int,int,int,int); virtual int s80_004CC240_004CC240(int,int,int,int,int); virtual int s81_004CC240_004CC240(int,int,int,int,int); virtual int s82_004CC240_004CC240(int,int,int,int,int); virtual int s83_004CC240_004CC240(int,int,int,int,int); virtual int s84_004CC240_004CC240(int,int,int,int,int); virtual int s85_004CC240_004CC240(int,int,int,int,int); virtual int s86_004CC240_004CC240(int,int,int,int,int); virtual int s87_004CC240_004CC240(int,int,int,int,int); virtual int s88_004CC240_004CC240(int,int,int,int,int); virtual int s89_004CC240_004CC240(int,int,int,int,int); virtual int s90_004CC240_004CC240(int,int,int,int,int); virtual int s91_004CC240_004CC240(int,int,int,int,int); virtual int s92_004CC240_004CC240(int,int,int,int,int); virtual int s93_004CC240_004CC240(int,int,int,int,int); virtual int s94_004CC240_004CC240(int,int,int,int,int); virtual int s95_004CC240_004CC240(int,int,int,int,int); virtual int s96_004CC240_004CC240(int,int,int,int,int); virtual int s97_004CC240_004CC240(int,int,int,int,int); virtual int s98_004CC240_004CC240(int,int,int,int,int); virtual int s99_004CC240_004CC240(int,int,int,int,int); virtual int s100_004CC240_004CC240(int,int,int,int,int); virtual int s101_004CC240_004CC240(int,int,int,int,int); virtual int s102_004CC240_004CC240(int,int,int,int,int); virtual int s103_004CC240_004CC240(int,int,int,int,int); virtual int s104_004CC240_004CC240(int,int,int,int,int); virtual int s105_004CC240_004CC240(int,int,int,int,int); virtual int s106_004CC240_004CC240(int,int,int,int,int); virtual int s107_004CC240_004CC240(int,int,int,int,int); virtual int s108_004CC240_004CC240(int,int,int,int,int); virtual int s109_004CC240_004CC240(int,int,int,int,int); virtual int s110_004CC240_004CC240(int,int,int,int,int); virtual int s111_004CC240_004CC240(int,int,int,int,int); virtual int s112_004CC240_004CC240(int,int,int,int,int); virtual int s113_004CC240_004CC240(int,int,int,int,int); virtual int s114_004CC240_004CC240(int,int,int,int,int); virtual int s115_004CC240_004CC240(int,int,int,int,int); virtual int s116_004CC240_004CC240(int,int,int,int,int); virtual int s117_004CC240_004CC240(int,int,int,int,int); virtual int s118_004CC240_004CC240(int,int,int,int,int); virtual int s119_004CC240_004CC240(int,int,int,int,int); virtual int s120_004CC240_004CC240(int,int,int,int,int); virtual int s121_004CC240_004CC240(int,int,int,int,int); virtual int s122_004CC240_004CC240(int,int,int,int,int); virtual int s123_004CC240_004CC240(int,int,int,int,int); virtual int s124_004CC240_004CC240(int,int,int,int,int); virtual int s125_004CC240_004CC240(int,int,int,int,int); virtual int s126_004CC240_004CC240(int,int,int,int,int); virtual int s127_004CC240_004CC240(int,int,int,int,int); };
#define VC0(o,n) ((V0_004CC240_004CC240*)(o))->s##n()
#define VC1(o,n,a0) ((V1_004CC240_004CC240*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_004CC240_004CC240*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_004CC240_004CC240*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_004CC240_004CC240*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_004CC240_004CC240*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct TC_004cc1d0_5_004CC240_004CC240 { int FUN_004cc1d0_004CC240_004CC240(int,int,int,int,int); };
extern "C" char Q240_4c3d70_004CC240_004CC240(...);
extern "C" char Q240_4c3e10_004CC240_004CC240(...);
extern "C" char Q240_4c5280_004CC240_004CC240(...);
extern "C" char Q240_4c7690_004CC240_004CC240(...);
extern "C" char Q240_4c76f0_004CC240_004CC240(...);
extern "C" char Q240_4c7760_004CC240_004CC240(...);
extern "C" char Q240_4c77d0_004CC240_004CC240(...);
extern "C" char Q240_4c7840_004CC240_004CC240(...);
extern "C" char Q240_4c78b0_004CC240_004CC240(...);
extern "C" char Q240_4c8290_004CC240_004CC240(...);
extern "C" char Q240_4c82f0_004CC240_004CC240(...);
extern "C" char Q240_4c8e30_004CC240_004CC240(...);
extern "C" char Q240_4c8f20_004CC240_004CC240(...);
extern "C" char Q240_4ca1e0_004CC240_004CC240(...);
extern "C" char Q240_4cade0_004CC240_004CC240(...);
extern "C" char Q240_4caf80_004CC240_004CC240(...);
extern "C" char Q240_4cb340_004CC240_004CC240(...);
extern "C" char Q240_4cb4e0_004CC240_004CC240(...);
extern "C" char Q240_4cc160_004CC240_004CC240(...);
extern "C" char Q240_4cc1d0_004CC240_004CC240(...);
extern "C" char Q240_4cc210_004CC240_004CC240(...);
extern "C" char Q240_4cc210b_004CC240_004CC240(...); // folded with 4cc210 by the linker (ICF)
#pragma code_seg(".text$004CC240")
bool FUN_004cc240_q_004CC240_004CC240(int p1, int id, int p3, int* a) {
  switch (id) {
  case 0x1011:
    Q240_4c5280_004CC240_004CC240(p1, id, p3, a[0], a[1]);
    return false;
  case 0x1012:
    Q240_4cade0_004CC240_004CC240(p1, id, p3, a[0], a[1]);
    return false;
  case 0x1013:
    Q240_4c7690_004CC240_004CC240(p1, id, p3, a[0], a[1]);
    return false;
  case 0x1014:
    Q240_4cc160_004CC240_004CC240(p1, id, p3, a[0], a[1]);
    return false;
  case 0x107b:
    Q240_4c76f0_004CC240_004CC240(p1, id, p3, a[0], a[1]);
    return false;
  case 0x107c:
    Q240_4c7760_004CC240_004CC240(p1, id, p3, a[0], a[1]);
    return false;
  case 0x1015:
    Q240_4c3d70_004CC240_004CC240(p1, id, p3, a[0], a[1]);
    return false;
  case 0x1078:
    Q240_4c78b0_004CC240_004CC240(p1, id, p3, a[0], a[1]);
    return false;
  case 0x107d:
    Q240_4c77d0_004CC240_004CC240(p1, id, p3, a[0], a[1]);
    return false;
  case 0x107e:
    Q240_4c7840_004CC240_004CC240(p1, id, p3, a[0], a[1]);
    return false;
  case 0x1026:
    Q240_4c3e10_004CC240_004CC240(p1, id, p3, a[0], a[1]);
    return false;
  case 0x1027:
    Q240_4c8290_004CC240_004CC240(p1, id, p3, a[0], a[1]);
    return false;
  case 0x1028:
    Q240_4c82f0_004CC240_004CC240(p1, id, p3, a[0], a[1]);
    return false;
  case 0x104b:
    Q240_4ca1e0_004CC240_004CC240(p1, a[2] + id, p3, a[0], a[1], a[3]);
    return false;
  case 0x104c:
    Q240_4c8e30_004CC240_004CC240(p1, a[2] + id, p3, a[0], a[1], a[3]);
    return false;
  case 0x104d:
    Q240_4c8f20_004CC240_004CC240(p1, a[2] + id, p3, a[0], a[1], a[3]);
    return false;
  case 0x104e:
    Q240_4caf80_004CC240_004CC240(p1, a[2] + id, p3, a[0], a[1], a[3]);
    return false;
  case 0x1066:
    Q240_4cc210_004CC240_004CC240(p1, a[2] + id, p3, a[0], a[1], a[3]);
    return false;
  case 0x1067:
    Q240_4cc210b_004CC240_004CC240(p1, a[2] + id, p3, a[0], a[1], a[3]);
    return false;
  case 0x106a:
    Q240_4cc1d0_004CC240_004CC240(p1, a[2] + id, p3, a[0], a[1], a[3]);
    return false;
  case 0x1068:
    Q240_4cb340_004CC240_004CC240(p1, a[2] + id, p3, a[0], a[1], a[3]);
    return false;
  case 0x1069:
    Q240_4cb4e0_004CC240_004CC240(p1, a[2] + id, p3, a[0], a[1], a[3]);
    break;
  }
  return false;
}
#pragma code_seg()









