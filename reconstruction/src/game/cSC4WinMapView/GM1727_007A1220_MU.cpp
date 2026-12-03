//@@block 007A1220
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinMapView_00ab7e60_VT_007A1220 {        // vtable 00ab7e60, 32 slots (OpenSC4 ABI tables)
    virtual int slot0_007A1220(int, int);   // +0x0
    virtual int slot1_007A1220();   // +0x4
    virtual int slot2_007A1220();   // +0x8
    virtual int AsIGZWin();   // +0xc
    virtual int GetCLSID_007A1220();   // +0x10
    virtual int IsFlagSet_007A1220(int);   // +0x14
    virtual int SetWinGenFlag_007A1220(int, int);   // +0x18
    virtual int SetWinProc_007A1220(int);   // +0x1c
    virtual int GetZoom_007A1220();   // +0x20
    virtual int GetWinProcAs_007A1220(int, int);   // +0x24
    virtual int GetUserArea_007A1220(int);   // +0x28
    virtual int SetUserArea_007A1220(int);   // +0x2c
    virtual int SetBackgroundBitmap_007A1220(int);   // +0x30
    virtual int GetBackgroundBitmap_007A1220(int, int);   // +0x34
    virtual int SetBackgroundBitmap_14_007A1220(int);   // +0x38
    virtual int GetBackgroundBitmap_15_007A1220(int, int);   // +0x3c
    virtual int SetBackgroundBlitType_007A1220(int);   // +0x40
    virtual int GetBackgroundBlitType_007A1220(int);   // +0x44
    virtual int SetUserData_007A1220(int, int);   // +0x48
    virtual int GetUserData_007A1220(int);   // +0x4c
    virtual int SetUserData_20_007A1220(int, int);   // +0x50
    virtual int GetUserData_21_007A1220(int, int, int);   // +0x54
    virtual int SetSegmentID_007A1220();   // +0x58
    virtual int GetUserData_23_007A1220(int, int);   // +0x5c
    virtual int RemoveUserData_007A1220(int);   // +0x60
    virtual int SetGutters_007A1220(int, int, int, int);   // +0x64
    virtual int GetGutters_007A1220(int, int);   // +0x68
    virtual int SetGutters_27_007A1220(int, int, int, int);   // +0x6c
    virtual int GetGutters_28_007A1220(int, int);   // +0x70
    virtual int AddColorBar_007A1220(int, int, int, int);   // +0x74
    virtual int AddDividerH_007A1220(int, int);   // +0x78
    virtual int RemoveColorBar_007A1220(int);   // +0x7c
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_007A1220; typedef unsigned int undefined4; typedef unsigned long long undefined5_007A1220;
typedef unsigned long long undefined6_007A1220; typedef unsigned long long undefined7_007A1220; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_007A1220; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_007A1220; typedef unsigned int uint3_007A1220;
typedef int code(...); typedef long double float10_007A1220; typedef unsigned short wchar16_007A1220; typedef int bool32_007A1220;
typedef unsigned int dword_007A1220; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_007A1220;
typedef struct _iobuf_007A1220 FILE; typedef int BOOL; typedef struct _tiddata_007A1220 *_ptiddata_007A1220; void int3_007A1220(...);
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong_007A1220)(a)<<8)|((ulonglong_007A1220)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_007A1220)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong_007A1220)(a)<<16)|((ulonglong_007A1220)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong_007A1220)(a)<<24)|((ulonglong_007A1220)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<32)|((ulonglong_007A1220)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<40)|((ulonglong_007A1220)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_007A1220)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<48)|((ulonglong_007A1220)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_007A1220)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<56)|((ulonglong_007A1220)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_007A1220)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<64)|((ulonglong_007A1220)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_007A1220)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong_007A1220)(a)<<8)|((ulonglong_007A1220)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_007A1220)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong_007A1220)(a)<<16)|((ulonglong_007A1220)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<24)|((ulonglong_007A1220)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<32)|((ulonglong_007A1220)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<40)|((ulonglong_007A1220)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_007A1220)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<48)|((ulonglong_007A1220)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_007A1220)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<56)|((ulonglong_007A1220)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_007A1220)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10_007A1220)(((ulonglong_007A1220)(a)<<64)|((ulonglong_007A1220)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_007A1220)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong_007A1220)(a)<<8)|((ulonglong_007A1220)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_007A1220)(x))
#define CONCAT32(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<16)|((ulonglong_007A1220)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<24)|((ulonglong_007A1220)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<32)|((ulonglong_007A1220)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<40)|((ulonglong_007A1220)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_007A1220)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<48)|((ulonglong_007A1220)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_007A1220)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10_007A1220)(((ulonglong_007A1220)(a)<<56)|((ulonglong_007A1220)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_007A1220)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<64)|((ulonglong_007A1220)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_007A1220)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<8)|((ulonglong_007A1220)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_007A1220)(x))
#define CONCAT42(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<16)|((ulonglong_007A1220)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<24)|((ulonglong_007A1220)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<32)|((ulonglong_007A1220)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<40)|((ulonglong_007A1220)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_007A1220)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10_007A1220)(((ulonglong_007A1220)(a)<<48)|((ulonglong_007A1220)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_007A1220)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<56)|((ulonglong_007A1220)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_007A1220)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<64)|((ulonglong_007A1220)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_007A1220)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<8)|((ulonglong_007A1220)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_007A1220)(x))
#define CONCAT52(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<16)|((ulonglong_007A1220)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<24)|((ulonglong_007A1220)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<32)|((ulonglong_007A1220)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10_007A1220)(((ulonglong_007A1220)(a)<<40)|((ulonglong_007A1220)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_007A1220)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<48)|((ulonglong_007A1220)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_007A1220)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<56)|((ulonglong_007A1220)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_007A1220)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<64)|((ulonglong_007A1220)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_007A1220)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_007A1220)((a)+(b))<(ulonglong_007A1220)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<8)|((ulonglong_007A1220)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_007A1220)(x))
#define CONCAT62(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<16)|((ulonglong_007A1220)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<24)|((ulonglong_007A1220)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10_007A1220)(((ulonglong_007A1220)(a)<<32)|((ulonglong_007A1220)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<40)|((ulonglong_007A1220)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_007A1220)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<48)|((ulonglong_007A1220)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_007A1220)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<56)|((ulonglong_007A1220)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_007A1220)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<64)|((ulonglong_007A1220)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_007A1220)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_007A1220)((a)+(b))<(ulonglong_007A1220)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<8)|((ulonglong_007A1220)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_007A1220)(x))
#define CONCAT72(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<16)|((ulonglong_007A1220)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10_007A1220)(((ulonglong_007A1220)(a)<<24)|((ulonglong_007A1220)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<32)|((ulonglong_007A1220)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<40)|((ulonglong_007A1220)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_007A1220)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<48)|((ulonglong_007A1220)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_007A1220)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<56)|((ulonglong_007A1220)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_007A1220)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<64)|((ulonglong_007A1220)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_007A1220)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_007A1220)((a)+(b))<(ulonglong_007A1220)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<8)|((ulonglong_007A1220)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_007A1220)(x))
#define CONCAT82(a,b) ((float10_007A1220)(((ulonglong_007A1220)(a)<<16)|((ulonglong_007A1220)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<24)|((ulonglong_007A1220)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<32)|((ulonglong_007A1220)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<40)|((ulonglong_007A1220)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_007A1220)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<48)|((ulonglong_007A1220)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_007A1220)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<56)|((ulonglong_007A1220)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_007A1220)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong_007A1220)(((ulonglong_007A1220)(a)<<64)|((ulonglong_007A1220)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong_007A1220)((ulonglong_007A1220)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_007A1220)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_007A1220)((a)+(b))<(ulonglong_007A1220)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void  FUN_007a1220_007A1220(int *param_1);
void __fastcall FUN_007a17b0_007A1220(int param_1);
undefined1 __fastcall FUN_007a1a00_007A1220(int param_1);
/* WARNING: Removing unreachable block (ram,0x007a220c) */ /* WARNING: Removing unreachable block (ram,0x007a2210) */ uint __fastcall FUN_007a2150_007A1220(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x007a25a0) */ /* WARNING: Removing unreachable block (ram,0x007a268c) */ /* WARNING: Removing unreachable block (ram,0x007a2690) */ /* WARNING: Removing unreachable block (ram,0x007a2441) */ void __fastcall FUN_007a2380_007A1220(int *param_1, int _edx, int **param_2, int *param_3, int param_4, uint param_5);
/* WARNING: Removing unreachable block (ram,0x007a2921) */ /* WARNING: Removing unreachable block (ram,0x007a2a5d) */ /* WARNING: Removing unreachable block (ram,0x007a2a60) */ /* WARNING: Removing unreachable block (ram,0x007a2802) */ void __fastcall FUN_007a2740_007A1220(int param_1, int _edx, int *param_2, int *param_3, uint param_4, uint param_5);
/* WARNING: Removing unreachable block (ram,0x007a2b7e) */ void __fastcall FUN_007a2ae0_007A1220(int param_1, int _edx, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5);
/* WARNING: Removing unreachable block (ram,0x007a2d0c) */ void __fastcall FUN_007a2c70_007A1220(int param_1, int _edx, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5);
/* WARNING: Removing unreachable block (ram,0x007a2e9c) */ void  FUN_007a2e00_007A1220(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
undefined4 __fastcall FUN_007a54d0_007A1220(uint param_1, int _edx, int *param_2);
void __fastcall FUN_007a5610_007A1220(int param_1);
/* WARNING: Removing unreachable block (ram,0x007a6089) */ /* WARNING: Removing unreachable block (ram,0x007a600a) */ /* WARNING: Removing unreachable block (ram,0x007a5922) */ /* WARNING: Removing unreachable block (ram,0x007a6047) */ undefined4 __fastcall FUN_007a56e0_007A1220(int *param_1, int _edx, int *param_2);
void __fastcall FUN_007a61e0_007A1220(int param_1, int _edx, int param_2);
void __fastcall FUN_007a6290_007A1220(int *param_1);
undefined4 __fastcall FUN_007a6650_007A1220(int *param_1, int _edx, int param_2, int *param_3);
void  FUN_007a66f0_007A1220(uint *param_1, undefined4 param_2, undefined4 param_3, uint param_4, undefined4 param_5);
void  FUN_007a67f0_007A1220(int param_1, uint param_2, int *param_3, undefined4 param_4, int *param_5);
void __fastcall FUN_007a7140_007A1220(int param_1);
void __fastcall FUN_007a71a0_007A1220(int param_1);
void __fastcall FUN_007a72b0_007A1220(int *param_1, int _edx, int param_2, float param_3);
void __fastcall FUN_007a7450_007A1220(int param_1);
undefined4 __fastcall FUN_007a75d0_007A1220(int param_1);
undefined4 __fastcall FUN_007a7750_007A1220(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_007a7770_007A1220(int param_1, int _edx, uint param_2, uint param_3);
void __fastcall FUN_007a77e0_007A1220(int param_1);
void __fastcall FUN_007a7840_007A1220(int param_1);
undefined4 * __fastcall FUN_007a7900_007A1220(undefined4 *param_1);
undefined4 __fastcall FUN_007a7930_007A1220(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_007a79b0_007A1220(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007a7ff0_007A1220(int param_1);
void __fastcall FUN_007a8640_007A1220(int param_1);
undefined4 * __fastcall FUN_007a8920_007A1220(undefined4 *param_1);
void __fastcall FUN_007a8a60_007A1220(undefined4 *param_1);
int  FUN_007a8af0_007A1220(...);
undefined4 __fastcall FUN_007a8b20_007A1220(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_007a8b40_007A1220(int param_1);
undefined4 __fastcall FUN_007a8bd0_007A1220(int *param_1);
uint FUN_00411870_007A1220(...);
uint FUN_00413e60_007A1220(...);
uint FUN_0043f530_007A1220(...);
uint FUN_004495c0_007A1220(...);
uint FUN_00461120_007A1220(...);
uint FUN_004618e0_007A1220(...);
uint FUN_00473180_007A1220(...);
uint FUN_0047eb60_007A1220(...);
uint FUN_004bc3b0_007A1220(...);
uint FUN_004f20a0_007A1220(...);
uint FUN_0051ca60_007A1220(...);
uint FUN_0054db10_007A1220(...);
uint FUN_005e55e0_007A1220(...);
uint FUN_005e5620_007A1220(...);
uint FUN_005e97e0_007A1220(...);
uint FUN_005ea080_007A1220(...);
uint FUN_00602600_007A1220(...);
uint FUN_00602680_007A1220(...);
uint FUN_006bdf10_007A1220(...);
uint FUN_0078d520_007A1220(...);
uint FUN_0079de70_007A1220(...);
uint FUN_0079df10_007A1220(...);
uint FUN_0079dfb0_007A1220(...);
uint FUN_0079e050_007A1220(...);
uint FUN_0079e540_007A1220(...);
uint FUN_0079e5a0_007A1220(...);
uint FUN_0079eb40_007A1220(...);
uint FUN_0079ed90_007A1220(...);
uint FUN_0079efd0_007A1220(...);
uint FUN_0079f230_007A1220(...);
uint FUN_0079fa90_007A1220(...);
uint FUN_0079fef0_007A1220(...);
uint FUN_007a00b0_007A1220(...);
uint FUN_007a04f0_007A1220(...);
uint FUN_007a0ae0_007A1220(...);
uint FUN_007a0f30_007A1220(...);
uint FUN_007a0fa0_007A1220(...);
uint FUN_007a0fe0_007A1220(...);
uint FUN_007a1020_007A1220(...);
uint FUN_007a1120_007A1220(...);
uint FUN_007a1310_007A1220(...);
uint FUN_007a1390_007A1220(...);
uint FUN_007a2f60_007A1220(...);
uint FUN_007a49b0_007A1220(...);
uint FUN_007a6590_007A1220(...);
uint FUN_007a65d0_007A1220(...);
uint FUN_007a6a70_007A1220(...);
uint FUN_007a6ad0_007A1220(...);
uint FUN_007a6bd0_007A1220(...);
uint FUN_007a6e60_007A1220(...);
uint FUN_007a6ee0_007A1220(...);
uint FUN_007a6fb0_007A1220(...);
uint FUN_007a7570_007A1220(...);
uint FUN_007cd810_007A1220(...);
uint FUN_007da570_007A1220(...);
uint FUN_007dc1d0_007A1220(...);
uint FUN_007dccf0_007A1220(...);
uint FUN_007ebd30_007A1220(...);
uint FUN_00800340_007A1220(...);
uint FUN_008793ec_007A1220(...);
uint FUN_0090cf54_007A1220(...);
uint FUN_0090cf63_007A1220(...);
uint FUN_0090d957_007A1220(...);
uint FUN_0090ffb1_007A1220(...);
uint FUN_00910003_007A1220(...);
uint FUN_00986670_007A1220(...);
uint FUN_0099a276_007A1220(...);
uint FUN_0099b774_007A1220(...);
uint FUN_0099bc31_007A1220(...);
uint FUN_0099c2c3_007A1220(...);
uint FUN_0099d2fe_007A1220(...);
uint FUN_0099d938_007A1220(...);
uint FUN_0099e1a2_007A1220(...);
uint FUN_009afcfe_007A1220(...);
uint FUN_009afd4f_007A1220(...);
uint FUN_009eef04_007A1220(...);
extern undefined DAT_00000008_007A1220;
extern undefined DAT_000003e8_007A1220;
extern undefined DAT_00ab7dec_007A1220;
extern undefined DAT_00ab7df0_007A1220;
extern undefined DAT_00ab7df4_007A1220;
extern undefined DAT_00ab7df8_007A1220;
extern undefined DAT_00ab7dfc_007A1220;
extern undefined DAT_00ab8178_007A1220;
extern undefined DAT_00b207e4_007A1220;
extern undefined DAT_00b43ca8_007A1220;
extern undefined DAT_00b43cb0_007A1220;
extern undefined DAT_00b43ccc_007A1220;
extern undefined DAT_00b43cec_007A1220;
extern undefined DAT_00b43cf4_007A1220;
extern undefined DAT_00b43d08_007A1220;
extern undefined DAT_00b43d0c_007A1220;
extern undefined DAT_00b43d14_007A1220;
extern undefined DAT_00b43d1c_007A1220;
extern undefined DAT_00b43d70_007A1220;
extern undefined DAT_00b43d78_007A1220;
extern undefined DAT_00b43d94_007A1220;
extern undefined DAT_00b43d98_007A1220;
extern undefined DAT_00b43d9c_007A1220;
extern undefined DAT_00b43da0_007A1220;
extern undefined DAT_00b43da4_007A1220;
extern undefined DAT_00b43da8_007A1220;
extern undefined DAT_00b43dc8_007A1220;
extern undefined DAT_00b43dd0_007A1220;
extern undefined DAT_00b4dfec_007A1220;
extern undefined DAT_00b4e1b8_007A1220;
extern undefined DAT_00b4e1bc_007A1220;
extern undefined PTR_FUN_00a8f784_007A1220;
extern undefined PTR_FUN_00a8f79c_007A1220;
extern undefined PTR_FUN_00ab8340_007A1220;
extern undefined PTR_FUN_00ab8358_007A1220;
extern undefined PTR_FUN_00ab837c_007A1220;
extern undefined PTR_FUN_00ab838c_007A1220;
extern undefined PTR_FUN_00ab83b8_007A1220;
extern undefined PTR_PTR_00a81174_007A1220;
extern undefined PTR_PTR_00a93628_007A1220;
extern undefined PTR_PTR_00ab8318_007A1220;
extern undefined _DAT_00b0db8c_007A1220;
extern undefined _DAT_00b4e1ac_007A1220;
extern undefined _DAT_00b4e1b0_007A1220;
extern undefined _DAT_00b4e1b4_007A1220;
extern uint iRam00000000_007A1220;
typedef uint clock_t;


struct V0_007A1220 { virtual int s0_007A1220(); virtual int s1(); virtual int s2(); virtual int s3_007A1220(); virtual int s4_007A1220(); virtual int s5_007A1220(); virtual int s6_007A1220(); virtual int s7_007A1220(); virtual int s8_007A1220(); virtual int s9_007A1220(); virtual int s10_007A1220(); virtual int s11_007A1220(); virtual int s12_007A1220(); virtual int s13_007A1220(); virtual int s14_007A1220(); virtual int s15_007A1220(); virtual int s16_007A1220(); virtual int s17_007A1220(); virtual int s18_007A1220(); virtual int s19_007A1220(); virtual int s20_007A1220(); virtual int s21_007A1220(); virtual int s22_007A1220(); virtual int s23_007A1220(); virtual int s24_007A1220(); virtual int s25_007A1220(); virtual int s26_007A1220(); virtual int s27_007A1220(); virtual int s28_007A1220(); virtual int s29_007A1220(); virtual int s30_007A1220(); virtual int s31_007A1220(); virtual int s32_007A1220(); virtual int s33_007A1220(); virtual int s34_007A1220(); virtual int s35_007A1220(); virtual int s36_007A1220(); virtual int s37_007A1220(); virtual int s38_007A1220(); virtual int s39_007A1220(); virtual int s40_007A1220(); virtual int s41_007A1220(); virtual int s42_007A1220(); virtual int s43_007A1220(); virtual int s44_007A1220(); virtual int s45_007A1220(); virtual int s46_007A1220(); virtual int s47_007A1220(); virtual int s48_007A1220(); virtual int s49_007A1220(); virtual int s50_007A1220(); virtual int s51_007A1220(); virtual int s52_007A1220(); virtual int s53_007A1220(); virtual int s54_007A1220(); virtual int s55_007A1220(); virtual int s56_007A1220(); virtual int s57_007A1220(); virtual int s58_007A1220(); virtual int s59_007A1220(); virtual int s60_007A1220(); virtual int s61_007A1220(); virtual int s62_007A1220(); virtual int s63_007A1220(); virtual int s64_007A1220(); virtual int s65_007A1220(); virtual int s66_007A1220(); virtual int s67_007A1220(); virtual int s68_007A1220(); virtual int s69_007A1220(); virtual int s70_007A1220(); virtual int s71_007A1220(); virtual int s72_007A1220(); virtual int s73_007A1220(); virtual int s74_007A1220(); virtual int s75_007A1220(); virtual int s76_007A1220(); virtual int s77_007A1220(); virtual int s78_007A1220(); virtual int s79_007A1220(); virtual int s80_007A1220(); virtual int s81_007A1220(); virtual int s82_007A1220(); virtual int s83_007A1220(); virtual int s84_007A1220(); virtual int s85_007A1220(); virtual int s86_007A1220(); virtual int s87_007A1220(); virtual int s88_007A1220(); virtual int s89_007A1220(); virtual int s90_007A1220(); virtual int s91_007A1220(); virtual int s92_007A1220(); virtual int s93_007A1220(); virtual int s94_007A1220(); virtual int s95_007A1220(); virtual int s96_007A1220(); virtual int s97_007A1220(); virtual int s98_007A1220(); virtual int s99_007A1220(); virtual int s100_007A1220(); virtual int s101_007A1220(); virtual int s102_007A1220(); virtual int s103_007A1220(); virtual int s104_007A1220(); virtual int s105_007A1220(); virtual int s106_007A1220(); virtual int s107_007A1220(); virtual int s108_007A1220(); virtual int s109_007A1220(); virtual int s110_007A1220(); virtual int s111_007A1220(); virtual int s112_007A1220(); virtual int s113_007A1220(); virtual int s114_007A1220(); virtual int s115_007A1220(); virtual int s116_007A1220(); virtual int s117_007A1220(); virtual int s118_007A1220(); virtual int s119_007A1220(); virtual int s120_007A1220(); virtual int s121_007A1220(); virtual int s122_007A1220(); virtual int s123_007A1220(); virtual int s124_007A1220(); virtual int s125_007A1220(); virtual int s126_007A1220(); virtual int s127_007A1220(); };
struct V1_007A1220 { virtual int s0_007A1220(int); virtual int s1(int); virtual int s2(int); virtual int s3_007A1220(int); virtual int s4_007A1220(int); virtual int s5_007A1220(int); virtual int s6_007A1220(int); virtual int s7_007A1220(int); virtual int s8_007A1220(int); virtual int s9_007A1220(int); virtual int s10_007A1220(int); virtual int s11_007A1220(int); virtual int s12_007A1220(int); virtual int s13_007A1220(int); virtual int s14_007A1220(int); virtual int s15_007A1220(int); virtual int s16_007A1220(int); virtual int s17_007A1220(int); virtual int s18_007A1220(int); virtual int s19_007A1220(int); virtual int s20_007A1220(int); virtual int s21_007A1220(int); virtual int s22_007A1220(int); virtual int s23_007A1220(int); virtual int s24_007A1220(int); virtual int s25_007A1220(int); virtual int s26_007A1220(int); virtual int s27_007A1220(int); virtual int s28_007A1220(int); virtual int s29_007A1220(int); virtual int s30_007A1220(int); virtual int s31_007A1220(int); virtual int s32_007A1220(int); virtual int s33_007A1220(int); virtual int s34_007A1220(int); virtual int s35_007A1220(int); virtual int s36_007A1220(int); virtual int s37_007A1220(int); virtual int s38_007A1220(int); virtual int s39_007A1220(int); virtual int s40_007A1220(int); virtual int s41_007A1220(int); virtual int s42_007A1220(int); virtual int s43_007A1220(int); virtual int s44_007A1220(int); virtual int s45_007A1220(int); virtual int s46_007A1220(int); virtual int s47_007A1220(int); virtual int s48_007A1220(int); virtual int s49_007A1220(int); virtual int s50_007A1220(int); virtual int s51_007A1220(int); virtual int s52_007A1220(int); virtual int s53_007A1220(int); virtual int s54_007A1220(int); virtual int s55_007A1220(int); virtual int s56_007A1220(int); virtual int s57_007A1220(int); virtual int s58_007A1220(int); virtual int s59_007A1220(int); virtual int s60_007A1220(int); virtual int s61_007A1220(int); virtual int s62_007A1220(int); virtual int s63_007A1220(int); virtual int s64_007A1220(int); virtual int s65_007A1220(int); virtual int s66_007A1220(int); virtual int s67_007A1220(int); virtual int s68_007A1220(int); virtual int s69_007A1220(int); virtual int s70_007A1220(int); virtual int s71_007A1220(int); virtual int s72_007A1220(int); virtual int s73_007A1220(int); virtual int s74_007A1220(int); virtual int s75_007A1220(int); virtual int s76_007A1220(int); virtual int s77_007A1220(int); virtual int s78_007A1220(int); virtual int s79_007A1220(int); virtual int s80_007A1220(int); virtual int s81_007A1220(int); virtual int s82_007A1220(int); virtual int s83_007A1220(int); virtual int s84_007A1220(int); virtual int s85_007A1220(int); virtual int s86_007A1220(int); virtual int s87_007A1220(int); virtual int s88_007A1220(int); virtual int s89_007A1220(int); virtual int s90_007A1220(int); virtual int s91_007A1220(int); virtual int s92_007A1220(int); virtual int s93_007A1220(int); virtual int s94_007A1220(int); virtual int s95_007A1220(int); virtual int s96_007A1220(int); virtual int s97_007A1220(int); virtual int s98_007A1220(int); virtual int s99_007A1220(int); virtual int s100_007A1220(int); virtual int s101_007A1220(int); virtual int s102_007A1220(int); virtual int s103_007A1220(int); virtual int s104_007A1220(int); virtual int s105_007A1220(int); virtual int s106_007A1220(int); virtual int s107_007A1220(int); virtual int s108_007A1220(int); virtual int s109_007A1220(int); virtual int s110_007A1220(int); virtual int s111_007A1220(int); virtual int s112_007A1220(int); virtual int s113_007A1220(int); virtual int s114_007A1220(int); virtual int s115_007A1220(int); virtual int s116_007A1220(int); virtual int s117_007A1220(int); virtual int s118_007A1220(int); virtual int s119_007A1220(int); virtual int s120_007A1220(int); virtual int s121_007A1220(int); virtual int s122_007A1220(int); virtual int s123_007A1220(int); virtual int s124_007A1220(int); virtual int s125_007A1220(int); virtual int s126_007A1220(int); virtual int s127_007A1220(int); };
struct V2_007A1220 { virtual int s0_007A1220(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_007A1220(int,int); virtual int s4_007A1220(int,int); virtual int s5_007A1220(int,int); virtual int s6_007A1220(int,int); virtual int s7_007A1220(int,int); virtual int s8_007A1220(int,int); virtual int s9_007A1220(int,int); virtual int s10_007A1220(int,int); virtual int s11_007A1220(int,int); virtual int s12_007A1220(int,int); virtual int s13_007A1220(int,int); virtual int s14_007A1220(int,int); virtual int s15_007A1220(int,int); virtual int s16_007A1220(int,int); virtual int s17_007A1220(int,int); virtual int s18_007A1220(int,int); virtual int s19_007A1220(int,int); virtual int s20_007A1220(int,int); virtual int s21_007A1220(int,int); virtual int s22_007A1220(int,int); virtual int s23_007A1220(int,int); virtual int s24_007A1220(int,int); virtual int s25_007A1220(int,int); virtual int s26_007A1220(int,int); virtual int s27_007A1220(int,int); virtual int s28_007A1220(int,int); virtual int s29_007A1220(int,int); virtual int s30_007A1220(int,int); virtual int s31_007A1220(int,int); virtual int s32_007A1220(int,int); virtual int s33_007A1220(int,int); virtual int s34_007A1220(int,int); virtual int s35_007A1220(int,int); virtual int s36_007A1220(int,int); virtual int s37_007A1220(int,int); virtual int s38_007A1220(int,int); virtual int s39_007A1220(int,int); virtual int s40_007A1220(int,int); virtual int s41_007A1220(int,int); virtual int s42_007A1220(int,int); virtual int s43_007A1220(int,int); virtual int s44_007A1220(int,int); virtual int s45_007A1220(int,int); virtual int s46_007A1220(int,int); virtual int s47_007A1220(int,int); virtual int s48_007A1220(int,int); virtual int s49_007A1220(int,int); virtual int s50_007A1220(int,int); virtual int s51_007A1220(int,int); virtual int s52_007A1220(int,int); virtual int s53_007A1220(int,int); virtual int s54_007A1220(int,int); virtual int s55_007A1220(int,int); virtual int s56_007A1220(int,int); virtual int s57_007A1220(int,int); virtual int s58_007A1220(int,int); virtual int s59_007A1220(int,int); virtual int s60_007A1220(int,int); virtual int s61_007A1220(int,int); virtual int s62_007A1220(int,int); virtual int s63_007A1220(int,int); virtual int s64_007A1220(int,int); virtual int s65_007A1220(int,int); virtual int s66_007A1220(int,int); virtual int s67_007A1220(int,int); virtual int s68_007A1220(int,int); virtual int s69_007A1220(int,int); virtual int s70_007A1220(int,int); virtual int s71_007A1220(int,int); virtual int s72_007A1220(int,int); virtual int s73_007A1220(int,int); virtual int s74_007A1220(int,int); virtual int s75_007A1220(int,int); virtual int s76_007A1220(int,int); virtual int s77_007A1220(int,int); virtual int s78_007A1220(int,int); virtual int s79_007A1220(int,int); virtual int s80_007A1220(int,int); virtual int s81_007A1220(int,int); virtual int s82_007A1220(int,int); virtual int s83_007A1220(int,int); virtual int s84_007A1220(int,int); virtual int s85_007A1220(int,int); virtual int s86_007A1220(int,int); virtual int s87_007A1220(int,int); virtual int s88_007A1220(int,int); virtual int s89_007A1220(int,int); virtual int s90_007A1220(int,int); virtual int s91_007A1220(int,int); virtual int s92_007A1220(int,int); virtual int s93_007A1220(int,int); virtual int s94_007A1220(int,int); virtual int s95_007A1220(int,int); virtual int s96_007A1220(int,int); virtual int s97_007A1220(int,int); virtual int s98_007A1220(int,int); virtual int s99_007A1220(int,int); virtual int s100_007A1220(int,int); virtual int s101_007A1220(int,int); virtual int s102_007A1220(int,int); virtual int s103_007A1220(int,int); virtual int s104_007A1220(int,int); virtual int s105_007A1220(int,int); virtual int s106_007A1220(int,int); virtual int s107_007A1220(int,int); virtual int s108_007A1220(int,int); virtual int s109_007A1220(int,int); virtual int s110_007A1220(int,int); virtual int s111_007A1220(int,int); virtual int s112_007A1220(int,int); virtual int s113_007A1220(int,int); virtual int s114_007A1220(int,int); virtual int s115_007A1220(int,int); virtual int s116_007A1220(int,int); virtual int s117_007A1220(int,int); virtual int s118_007A1220(int,int); virtual int s119_007A1220(int,int); virtual int s120_007A1220(int,int); virtual int s121_007A1220(int,int); virtual int s122_007A1220(int,int); virtual int s123_007A1220(int,int); virtual int s124_007A1220(int,int); virtual int s125_007A1220(int,int); virtual int s126_007A1220(int,int); virtual int s127_007A1220(int,int); };
struct V3_007A1220 { virtual int s0_007A1220(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_007A1220(int,int,int); virtual int s4_007A1220(int,int,int); virtual int s5_007A1220(int,int,int); virtual int s6_007A1220(int,int,int); virtual int s7_007A1220(int,int,int); virtual int s8_007A1220(int,int,int); virtual int s9_007A1220(int,int,int); virtual int s10_007A1220(int,int,int); virtual int s11_007A1220(int,int,int); virtual int s12_007A1220(int,int,int); virtual int s13_007A1220(int,int,int); virtual int s14_007A1220(int,int,int); virtual int s15_007A1220(int,int,int); virtual int s16_007A1220(int,int,int); virtual int s17_007A1220(int,int,int); virtual int s18_007A1220(int,int,int); virtual int s19_007A1220(int,int,int); virtual int s20_007A1220(int,int,int); virtual int s21_007A1220(int,int,int); virtual int s22_007A1220(int,int,int); virtual int s23_007A1220(int,int,int); virtual int s24_007A1220(int,int,int); virtual int s25_007A1220(int,int,int); virtual int s26_007A1220(int,int,int); virtual int s27_007A1220(int,int,int); virtual int s28_007A1220(int,int,int); virtual int s29_007A1220(int,int,int); virtual int s30_007A1220(int,int,int); virtual int s31_007A1220(int,int,int); virtual int s32_007A1220(int,int,int); virtual int s33_007A1220(int,int,int); virtual int s34_007A1220(int,int,int); virtual int s35_007A1220(int,int,int); virtual int s36_007A1220(int,int,int); virtual int s37_007A1220(int,int,int); virtual int s38_007A1220(int,int,int); virtual int s39_007A1220(int,int,int); virtual int s40_007A1220(int,int,int); virtual int s41_007A1220(int,int,int); virtual int s42_007A1220(int,int,int); virtual int s43_007A1220(int,int,int); virtual int s44_007A1220(int,int,int); virtual int s45_007A1220(int,int,int); virtual int s46_007A1220(int,int,int); virtual int s47_007A1220(int,int,int); virtual int s48_007A1220(int,int,int); virtual int s49_007A1220(int,int,int); virtual int s50_007A1220(int,int,int); virtual int s51_007A1220(int,int,int); virtual int s52_007A1220(int,int,int); virtual int s53_007A1220(int,int,int); virtual int s54_007A1220(int,int,int); virtual int s55_007A1220(int,int,int); virtual int s56_007A1220(int,int,int); virtual int s57_007A1220(int,int,int); virtual int s58_007A1220(int,int,int); virtual int s59_007A1220(int,int,int); virtual int s60_007A1220(int,int,int); virtual int s61_007A1220(int,int,int); virtual int s62_007A1220(int,int,int); virtual int s63_007A1220(int,int,int); virtual int s64_007A1220(int,int,int); virtual int s65_007A1220(int,int,int); virtual int s66_007A1220(int,int,int); virtual int s67_007A1220(int,int,int); virtual int s68_007A1220(int,int,int); virtual int s69_007A1220(int,int,int); virtual int s70_007A1220(int,int,int); virtual int s71_007A1220(int,int,int); virtual int s72_007A1220(int,int,int); virtual int s73_007A1220(int,int,int); virtual int s74_007A1220(int,int,int); virtual int s75_007A1220(int,int,int); virtual int s76_007A1220(int,int,int); virtual int s77_007A1220(int,int,int); virtual int s78_007A1220(int,int,int); virtual int s79_007A1220(int,int,int); virtual int s80_007A1220(int,int,int); virtual int s81_007A1220(int,int,int); virtual int s82_007A1220(int,int,int); virtual int s83_007A1220(int,int,int); virtual int s84_007A1220(int,int,int); virtual int s85_007A1220(int,int,int); virtual int s86_007A1220(int,int,int); virtual int s87_007A1220(int,int,int); virtual int s88_007A1220(int,int,int); virtual int s89_007A1220(int,int,int); virtual int s90_007A1220(int,int,int); virtual int s91_007A1220(int,int,int); virtual int s92_007A1220(int,int,int); virtual int s93_007A1220(int,int,int); virtual int s94_007A1220(int,int,int); virtual int s95_007A1220(int,int,int); virtual int s96_007A1220(int,int,int); virtual int s97_007A1220(int,int,int); virtual int s98_007A1220(int,int,int); virtual int s99_007A1220(int,int,int); virtual int s100_007A1220(int,int,int); virtual int s101_007A1220(int,int,int); virtual int s102_007A1220(int,int,int); virtual int s103_007A1220(int,int,int); virtual int s104_007A1220(int,int,int); virtual int s105_007A1220(int,int,int); virtual int s106_007A1220(int,int,int); virtual int s107_007A1220(int,int,int); virtual int s108_007A1220(int,int,int); virtual int s109_007A1220(int,int,int); virtual int s110_007A1220(int,int,int); virtual int s111_007A1220(int,int,int); virtual int s112_007A1220(int,int,int); virtual int s113_007A1220(int,int,int); virtual int s114_007A1220(int,int,int); virtual int s115_007A1220(int,int,int); virtual int s116_007A1220(int,int,int); virtual int s117_007A1220(int,int,int); virtual int s118_007A1220(int,int,int); virtual int s119_007A1220(int,int,int); virtual int s120_007A1220(int,int,int); virtual int s121_007A1220(int,int,int); virtual int s122_007A1220(int,int,int); virtual int s123_007A1220(int,int,int); virtual int s124_007A1220(int,int,int); virtual int s125_007A1220(int,int,int); virtual int s126_007A1220(int,int,int); virtual int s127_007A1220(int,int,int); };
struct V4_007A1220 { virtual int s0_007A1220(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_007A1220(int,int,int,int); virtual int s4_007A1220(int,int,int,int); virtual int s5_007A1220(int,int,int,int); virtual int s6_007A1220(int,int,int,int); virtual int s7_007A1220(int,int,int,int); virtual int s8_007A1220(int,int,int,int); virtual int s9_007A1220(int,int,int,int); virtual int s10_007A1220(int,int,int,int); virtual int s11_007A1220(int,int,int,int); virtual int s12_007A1220(int,int,int,int); virtual int s13_007A1220(int,int,int,int); virtual int s14_007A1220(int,int,int,int); virtual int s15_007A1220(int,int,int,int); virtual int s16_007A1220(int,int,int,int); virtual int s17_007A1220(int,int,int,int); virtual int s18_007A1220(int,int,int,int); virtual int s19_007A1220(int,int,int,int); virtual int s20_007A1220(int,int,int,int); virtual int s21_007A1220(int,int,int,int); virtual int s22_007A1220(int,int,int,int); virtual int s23_007A1220(int,int,int,int); virtual int s24_007A1220(int,int,int,int); virtual int s25_007A1220(int,int,int,int); virtual int s26_007A1220(int,int,int,int); virtual int s27_007A1220(int,int,int,int); virtual int s28_007A1220(int,int,int,int); virtual int s29_007A1220(int,int,int,int); virtual int s30_007A1220(int,int,int,int); virtual int s31_007A1220(int,int,int,int); virtual int s32_007A1220(int,int,int,int); virtual int s33_007A1220(int,int,int,int); virtual int s34_007A1220(int,int,int,int); virtual int s35_007A1220(int,int,int,int); virtual int s36_007A1220(int,int,int,int); virtual int s37_007A1220(int,int,int,int); virtual int s38_007A1220(int,int,int,int); virtual int s39_007A1220(int,int,int,int); virtual int s40_007A1220(int,int,int,int); virtual int s41_007A1220(int,int,int,int); virtual int s42_007A1220(int,int,int,int); virtual int s43_007A1220(int,int,int,int); virtual int s44_007A1220(int,int,int,int); virtual int s45_007A1220(int,int,int,int); virtual int s46_007A1220(int,int,int,int); virtual int s47_007A1220(int,int,int,int); virtual int s48_007A1220(int,int,int,int); virtual int s49_007A1220(int,int,int,int); virtual int s50_007A1220(int,int,int,int); virtual int s51_007A1220(int,int,int,int); virtual int s52_007A1220(int,int,int,int); virtual int s53_007A1220(int,int,int,int); virtual int s54_007A1220(int,int,int,int); virtual int s55_007A1220(int,int,int,int); virtual int s56_007A1220(int,int,int,int); virtual int s57_007A1220(int,int,int,int); virtual int s58_007A1220(int,int,int,int); virtual int s59_007A1220(int,int,int,int); virtual int s60_007A1220(int,int,int,int); virtual int s61_007A1220(int,int,int,int); virtual int s62_007A1220(int,int,int,int); virtual int s63_007A1220(int,int,int,int); virtual int s64_007A1220(int,int,int,int); virtual int s65_007A1220(int,int,int,int); virtual int s66_007A1220(int,int,int,int); virtual int s67_007A1220(int,int,int,int); virtual int s68_007A1220(int,int,int,int); virtual int s69_007A1220(int,int,int,int); virtual int s70_007A1220(int,int,int,int); virtual int s71_007A1220(int,int,int,int); virtual int s72_007A1220(int,int,int,int); virtual int s73_007A1220(int,int,int,int); virtual int s74_007A1220(int,int,int,int); virtual int s75_007A1220(int,int,int,int); virtual int s76_007A1220(int,int,int,int); virtual int s77_007A1220(int,int,int,int); virtual int s78_007A1220(int,int,int,int); virtual int s79_007A1220(int,int,int,int); virtual int s80_007A1220(int,int,int,int); virtual int s81_007A1220(int,int,int,int); virtual int s82_007A1220(int,int,int,int); virtual int s83_007A1220(int,int,int,int); virtual int s84_007A1220(int,int,int,int); virtual int s85_007A1220(int,int,int,int); virtual int s86_007A1220(int,int,int,int); virtual int s87_007A1220(int,int,int,int); virtual int s88_007A1220(int,int,int,int); virtual int s89_007A1220(int,int,int,int); virtual int s90_007A1220(int,int,int,int); virtual int s91_007A1220(int,int,int,int); virtual int s92_007A1220(int,int,int,int); virtual int s93_007A1220(int,int,int,int); virtual int s94_007A1220(int,int,int,int); virtual int s95_007A1220(int,int,int,int); virtual int s96_007A1220(int,int,int,int); virtual int s97_007A1220(int,int,int,int); virtual int s98_007A1220(int,int,int,int); virtual int s99_007A1220(int,int,int,int); virtual int s100_007A1220(int,int,int,int); virtual int s101_007A1220(int,int,int,int); virtual int s102_007A1220(int,int,int,int); virtual int s103_007A1220(int,int,int,int); virtual int s104_007A1220(int,int,int,int); virtual int s105_007A1220(int,int,int,int); virtual int s106_007A1220(int,int,int,int); virtual int s107_007A1220(int,int,int,int); virtual int s108_007A1220(int,int,int,int); virtual int s109_007A1220(int,int,int,int); virtual int s110_007A1220(int,int,int,int); virtual int s111_007A1220(int,int,int,int); virtual int s112_007A1220(int,int,int,int); virtual int s113_007A1220(int,int,int,int); virtual int s114_007A1220(int,int,int,int); virtual int s115_007A1220(int,int,int,int); virtual int s116_007A1220(int,int,int,int); virtual int s117_007A1220(int,int,int,int); virtual int s118_007A1220(int,int,int,int); virtual int s119_007A1220(int,int,int,int); virtual int s120_007A1220(int,int,int,int); virtual int s121_007A1220(int,int,int,int); virtual int s122_007A1220(int,int,int,int); virtual int s123_007A1220(int,int,int,int); virtual int s124_007A1220(int,int,int,int); virtual int s125_007A1220(int,int,int,int); virtual int s126_007A1220(int,int,int,int); virtual int s127_007A1220(int,int,int,int); };
struct V5_007A1220 { virtual int s0_007A1220(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_007A1220(int,int,int,int,int); virtual int s4_007A1220(int,int,int,int,int); virtual int s5_007A1220(int,int,int,int,int); virtual int s6_007A1220(int,int,int,int,int); virtual int s7_007A1220(int,int,int,int,int); virtual int s8_007A1220(int,int,int,int,int); virtual int s9_007A1220(int,int,int,int,int); virtual int s10_007A1220(int,int,int,int,int); virtual int s11_007A1220(int,int,int,int,int); virtual int s12_007A1220(int,int,int,int,int); virtual int s13_007A1220(int,int,int,int,int); virtual int s14_007A1220(int,int,int,int,int); virtual int s15_007A1220(int,int,int,int,int); virtual int s16_007A1220(int,int,int,int,int); virtual int s17_007A1220(int,int,int,int,int); virtual int s18_007A1220(int,int,int,int,int); virtual int s19_007A1220(int,int,int,int,int); virtual int s20_007A1220(int,int,int,int,int); virtual int s21_007A1220(int,int,int,int,int); virtual int s22_007A1220(int,int,int,int,int); virtual int s23_007A1220(int,int,int,int,int); virtual int s24_007A1220(int,int,int,int,int); virtual int s25_007A1220(int,int,int,int,int); virtual int s26_007A1220(int,int,int,int,int); virtual int s27_007A1220(int,int,int,int,int); virtual int s28_007A1220(int,int,int,int,int); virtual int s29_007A1220(int,int,int,int,int); virtual int s30_007A1220(int,int,int,int,int); virtual int s31_007A1220(int,int,int,int,int); virtual int s32_007A1220(int,int,int,int,int); virtual int s33_007A1220(int,int,int,int,int); virtual int s34_007A1220(int,int,int,int,int); virtual int s35_007A1220(int,int,int,int,int); virtual int s36_007A1220(int,int,int,int,int); virtual int s37_007A1220(int,int,int,int,int); virtual int s38_007A1220(int,int,int,int,int); virtual int s39_007A1220(int,int,int,int,int); virtual int s40_007A1220(int,int,int,int,int); virtual int s41_007A1220(int,int,int,int,int); virtual int s42_007A1220(int,int,int,int,int); virtual int s43_007A1220(int,int,int,int,int); virtual int s44_007A1220(int,int,int,int,int); virtual int s45_007A1220(int,int,int,int,int); virtual int s46_007A1220(int,int,int,int,int); virtual int s47_007A1220(int,int,int,int,int); virtual int s48_007A1220(int,int,int,int,int); virtual int s49_007A1220(int,int,int,int,int); virtual int s50_007A1220(int,int,int,int,int); virtual int s51_007A1220(int,int,int,int,int); virtual int s52_007A1220(int,int,int,int,int); virtual int s53_007A1220(int,int,int,int,int); virtual int s54_007A1220(int,int,int,int,int); virtual int s55_007A1220(int,int,int,int,int); virtual int s56_007A1220(int,int,int,int,int); virtual int s57_007A1220(int,int,int,int,int); virtual int s58_007A1220(int,int,int,int,int); virtual int s59_007A1220(int,int,int,int,int); virtual int s60_007A1220(int,int,int,int,int); virtual int s61_007A1220(int,int,int,int,int); virtual int s62_007A1220(int,int,int,int,int); virtual int s63_007A1220(int,int,int,int,int); virtual int s64_007A1220(int,int,int,int,int); virtual int s65_007A1220(int,int,int,int,int); virtual int s66_007A1220(int,int,int,int,int); virtual int s67_007A1220(int,int,int,int,int); virtual int s68_007A1220(int,int,int,int,int); virtual int s69_007A1220(int,int,int,int,int); virtual int s70_007A1220(int,int,int,int,int); virtual int s71_007A1220(int,int,int,int,int); virtual int s72_007A1220(int,int,int,int,int); virtual int s73_007A1220(int,int,int,int,int); virtual int s74_007A1220(int,int,int,int,int); virtual int s75_007A1220(int,int,int,int,int); virtual int s76_007A1220(int,int,int,int,int); virtual int s77_007A1220(int,int,int,int,int); virtual int s78_007A1220(int,int,int,int,int); virtual int s79_007A1220(int,int,int,int,int); virtual int s80_007A1220(int,int,int,int,int); virtual int s81_007A1220(int,int,int,int,int); virtual int s82_007A1220(int,int,int,int,int); virtual int s83_007A1220(int,int,int,int,int); virtual int s84_007A1220(int,int,int,int,int); virtual int s85_007A1220(int,int,int,int,int); virtual int s86_007A1220(int,int,int,int,int); virtual int s87_007A1220(int,int,int,int,int); virtual int s88_007A1220(int,int,int,int,int); virtual int s89_007A1220(int,int,int,int,int); virtual int s90_007A1220(int,int,int,int,int); virtual int s91_007A1220(int,int,int,int,int); virtual int s92_007A1220(int,int,int,int,int); virtual int s93_007A1220(int,int,int,int,int); virtual int s94_007A1220(int,int,int,int,int); virtual int s95_007A1220(int,int,int,int,int); virtual int s96_007A1220(int,int,int,int,int); virtual int s97_007A1220(int,int,int,int,int); virtual int s98_007A1220(int,int,int,int,int); virtual int s99_007A1220(int,int,int,int,int); virtual int s100_007A1220(int,int,int,int,int); virtual int s101_007A1220(int,int,int,int,int); virtual int s102_007A1220(int,int,int,int,int); virtual int s103_007A1220(int,int,int,int,int); virtual int s104_007A1220(int,int,int,int,int); virtual int s105_007A1220(int,int,int,int,int); virtual int s106_007A1220(int,int,int,int,int); virtual int s107_007A1220(int,int,int,int,int); virtual int s108_007A1220(int,int,int,int,int); virtual int s109_007A1220(int,int,int,int,int); virtual int s110_007A1220(int,int,int,int,int); virtual int s111_007A1220(int,int,int,int,int); virtual int s112_007A1220(int,int,int,int,int); virtual int s113_007A1220(int,int,int,int,int); virtual int s114_007A1220(int,int,int,int,int); virtual int s115_007A1220(int,int,int,int,int); virtual int s116_007A1220(int,int,int,int,int); virtual int s117_007A1220(int,int,int,int,int); virtual int s118_007A1220(int,int,int,int,int); virtual int s119_007A1220(int,int,int,int,int); virtual int s120_007A1220(int,int,int,int,int); virtual int s121_007A1220(int,int,int,int,int); virtual int s122_007A1220(int,int,int,int,int); virtual int s123_007A1220(int,int,int,int,int); virtual int s124_007A1220(int,int,int,int,int); virtual int s125_007A1220(int,int,int,int,int); virtual int s126_007A1220(int,int,int,int,int); virtual int s127_007A1220(int,int,int,int,int); };
#define VC0(o,n) ((V0_007A1220*)(o))->s##n()
#define VC1(o,n,a0) ((V1_007A1220*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_007A1220*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_007A1220*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_007A1220*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_007A1220*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct V3_7A1_007A1220 { float x, y, z; };
struct Occ_7A1_007A1220 { virtual void v0_007A1220(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void v5_007A1220(); virtual void v6_007A1220(); virtual void v7_007A1220();  virtual void GetPos(V3_7A1_007A1220 *); virtual void v9_007A1220(); virtual void v10_007A1220(); virtual void v11_007A1220(); virtual void v12_007A1220(); virtual void v13_007A1220(); virtual void v14_007A1220(); virtual void v15_007A1220(); virtual void v16_007A1220();  virtual void SetHighlight(int, int); };
struct Site_7A1_007A1220 { virtual void v0_007A1220(); virtual void v1_007A1220(); virtual void v2_007A1220(); virtual void v3(); virtual void v4(); virtual void v5_007A1220(); virtual void v6_007A1220(); virtual void v7_007A1220(); virtual void v8_007A1220(); virtual void v9_007A1220(); virtual void v10_007A1220(); virtual void v11_007A1220(); virtual void v12_007A1220(); virtual void v13_007A1220(); virtual void v14_007A1220();  virtual void GetPos(V3_7A1_007A1220 *); };
struct Mgr_7A1_007A1220 { virtual void v0_007A1220(); virtual void v1_007A1220(); virtual void v2_007A1220(); virtual void v3(); virtual void v4(); virtual void v5_007A1220(); virtual void v6_007A1220(); virtual void v7_007A1220(); virtual void v8_007A1220(); virtual void v9_007A1220(); virtual void v10_007A1220(); virtual void v11_007A1220(); virtual void v12_007A1220(); virtual void v13_007A1220();  virtual Site_7A1_007A1220 *Find(Occ_7A1_007A1220 *); };
extern Mgr_7A1_007A1220 *g_7A1_b43d08_007A1220;
template <class T> struct Ref_7A1_007A1220 {
    T *p;
    __forceinline Ref_7A1_007A1220() : p(0) {}
    __forceinline ~Ref_7A1_007A1220() { if (p) p->Release(); }
    __forceinline Ref_7A1_007A1220 &operator=(T *o) {
        if (o != p) {
            T *old = p;
            if (o) o->AddRef();
            p = o;
            if (old) old->Release();
        }
        return *this;
    }
};
struct HL_7A1_007A1220 { Ref_7A1_007A1220<Occ_7A1_007A1220> occ; Ref_7A1_007A1220<Occ_7A1_007A1220> p2; int val; V3_7A1_007A1220 pos; };
struct HLs_7A1_007A1220 { void AddNewHighlight(int *out, const HL_7A1_007A1220 &hl); };
struct View_7A1_007A1220 { char p[0x974]; HLs_7A1_007A1220 hls; void Highlight(Occ_7A1_007A1220 *occ, int val); };
#pragma code_seg(".text$007A1220")
void View_7A1_007A1220::Highlight(Occ_7A1_007A1220 *occ, int val)
{
    HL_7A1_007A1220 hl;
    Site_7A1_007A1220 *s = g_7A1_b43d08_007A1220->Find(occ);
    if (s)
        s->GetPos(&hl.pos);
    else
        occ->GetPos(&hl.pos);
    occ->SetHighlight(1, 0);
    hl.occ = occ;
    hl.val = val;
    int r;
    hls.AddNewHighlight(&r, hl);
}
#pragma code_seg()




