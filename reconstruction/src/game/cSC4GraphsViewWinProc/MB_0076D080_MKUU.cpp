//@@block 0076D080
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4GraphsViewWinProc_VT_0076D080_0076D080 {        // vtable 00ab4fe0, 5 slots (OpenSC4 ABI tables)
    virtual int slot0_0076D080_0076D080(int, int);   // +0x0
    virtual int slot1_0076D080_0076D080();   // +0x4
    virtual int slot2_0076D080_0076D080();   // +0x8
    virtual int DoWinProcMessage_0076D080_0076D080(int, int);   // +0xc
    virtual int DoWinMsg_0076D080_0076D080(int, int, int, int, int);   // +0x10
};
struct cSC4BuildingSelectWinProc_VT_0076D080_0076D080 {        // vtable 00ab4a78, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int operator__0076D080_0076D080();   // +0x8
    virtual int DoWinProcMessage_0076D080_0076D080(int, int);   // +0xc
    virtual int DoWinMsg_0076D080_0076D080(int, int, int, int, int);   // +0x10
    virtual int slot5_0076D080_0076D080(int);   // +0x14
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_0076D080_0076D080; typedef unsigned int undefined4; typedef unsigned long long undefined5_0076D080_0076D080;
typedef unsigned long long undefined6_0076D080_0076D080; typedef unsigned long long undefined7_0076D080_0076D080; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_0076D080_0076D080; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_0076D080_0076D080; typedef unsigned int uint3_0076D080_0076D080;
typedef int code(...); typedef long double float10_0076D080_0076D080; typedef unsigned short wchar16_0076D080_0076D080; typedef int bool32_0076D080_0076D080;
typedef unsigned int dword_0076D080_0076D080; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_0076D080_0076D080;
typedef struct _iobuf_0076D080_0076D080 FILE; typedef int BOOL; typedef struct _tiddata_0076D080_0076D080 *_ptiddata_0076D080_0076D080; void int3_0076D080_0076D080(...);
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong_0076D080_0076D080)(a)<<8)|((ulonglong_0076D080_0076D080)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_0076D080_0076D080)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong_0076D080_0076D080)(a)<<16)|((ulonglong_0076D080_0076D080)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong_0076D080_0076D080)(a)<<24)|((ulonglong_0076D080_0076D080)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<32)|((ulonglong_0076D080_0076D080)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<40)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<48)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<56)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<64)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong_0076D080_0076D080)(a)<<8)|((ulonglong_0076D080_0076D080)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_0076D080_0076D080)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong_0076D080_0076D080)(a)<<16)|((ulonglong_0076D080_0076D080)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<24)|((ulonglong_0076D080_0076D080)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<32)|((ulonglong_0076D080_0076D080)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<40)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<48)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<56)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<64)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong_0076D080_0076D080)(a)<<8)|((ulonglong_0076D080_0076D080)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_0076D080_0076D080)(x))
#define CONCAT32(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<16)|((ulonglong_0076D080_0076D080)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<24)|((ulonglong_0076D080_0076D080)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<32)|((ulonglong_0076D080_0076D080)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<40)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<48)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<56)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<64)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<8)|((ulonglong_0076D080_0076D080)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_0076D080_0076D080)(x))
#define CONCAT42(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<16)|((ulonglong_0076D080_0076D080)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<24)|((ulonglong_0076D080_0076D080)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<32)|((ulonglong_0076D080_0076D080)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<40)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<48)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<56)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<64)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<8)|((ulonglong_0076D080_0076D080)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_0076D080_0076D080)(x))
#define CONCAT52(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<16)|((ulonglong_0076D080_0076D080)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<24)|((ulonglong_0076D080_0076D080)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<32)|((ulonglong_0076D080_0076D080)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<40)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<48)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<56)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<64)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_0076D080_0076D080)((a)+(b))<(ulonglong_0076D080_0076D080)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<8)|((ulonglong_0076D080_0076D080)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_0076D080_0076D080)(x))
#define CONCAT62(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<16)|((ulonglong_0076D080_0076D080)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<24)|((ulonglong_0076D080_0076D080)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<32)|((ulonglong_0076D080_0076D080)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<40)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<48)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<56)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<64)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_0076D080_0076D080)((a)+(b))<(ulonglong_0076D080_0076D080)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<8)|((ulonglong_0076D080_0076D080)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_0076D080_0076D080)(x))
#define CONCAT72(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<16)|((ulonglong_0076D080_0076D080)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<24)|((ulonglong_0076D080_0076D080)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<32)|((ulonglong_0076D080_0076D080)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<40)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<48)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<56)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<64)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_0076D080_0076D080)((a)+(b))<(ulonglong_0076D080_0076D080)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<8)|((ulonglong_0076D080_0076D080)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_0076D080_0076D080)(x))
#define CONCAT82(a,b) ((float10_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<16)|((ulonglong_0076D080_0076D080)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<24)|((ulonglong_0076D080_0076D080)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<32)|((ulonglong_0076D080_0076D080)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<40)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<48)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<56)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong_0076D080_0076D080)(((ulonglong_0076D080_0076D080)(a)<<64)|((ulonglong_0076D080_0076D080)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong_0076D080_0076D080)((ulonglong_0076D080_0076D080)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_0076D080_0076D080)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_0076D080_0076D080)((a)+(b))<(ulonglong_0076D080_0076D080)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void  FUN_00769d20_0076D080_0076D080(...);
undefined4 * __fastcall FUN_00769d40_0076D080_0076D080(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_00769d80_0076D080_0076D080(int param_1);
void __fastcall FUN_00769dd0_0076D080_0076D080(int param_1);
undefined4 * __fastcall FUN_00769e90_0076D080_0076D080(undefined4 *param_1);
undefined4 __fastcall FUN_00769ed0_0076D080_0076D080(int param_1, int _edx, undefined4 param_2, int *param_3);
undefined4  FUN_00769f10_0076D080_0076D080(int *param_1);
void __fastcall FUN_00769fe0_0076D080_0076D080(int *param_1);
void __fastcall FUN_0076a060_0076D080_0076D080(undefined4 *param_1);
int __fastcall FUN_0076a080_0076D080_0076D080(undefined4 *param_1);
void __fastcall FUN_0076a120_0076D080_0076D080(int param_1);
undefined4 __fastcall FUN_0076a2c0_0076D080_0076D080(int param_1, int _edx, int param_2);
undefined4 * __fastcall FUN_0076a3c0_0076D080_0076D080(undefined4 *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_0076a3f0_0076D080_0076D080(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_0076a430_0076D080_0076D080(int *param_1);
undefined4 * __fastcall FUN_0076a4f0_0076D080_0076D080(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_0076a840_0076D080_0076D080(undefined4 *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0076a880_0076D080_0076D080(int param_1, int _edx, char param_2);
undefined4 __fastcall FUN_0076a9d0_0076D080_0076D080(int param_1, int _edx, int param_2, uint *param_3);
void __fastcall FUN_0076aab0_0076D080_0076D080(int *param_1);
void __fastcall FUN_0076ab30_0076D080_0076D080(undefined4 *param_1);
undefined4 __fastcall FUN_0076ab50_0076D080_0076D080(int param_1);
/* WARNING: Removing unreachable block (ram,0x0076adb4) */ /* WARNING: Removing unreachable block (ram,0x0076b0d9) */ undefined4 __fastcall FUN_0076ac30_0076D080_0076D080(int param_1, int _edx, int param_2);
/* WARNING: Removing unreachable block (ram,0x0076b2ec) */ undefined4 __fastcall FUN_0076b110_0076D080_0076D080(int *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_0076b5f0_0076D080_0076D080(undefined4 *param_1);
undefined4 __fastcall FUN_0076b750_0076D080_0076D080(int *param_1);
void __fastcall FUN_0076b8b0_0076D080_0076D080(int param_1);
undefined1 * __fastcall FUN_0076bd20_0076D080_0076D080(undefined1 *param_1);
uint * __fastcall FUN_0076bd80_0076D080_0076D080(int *param_1, int _edx, uint *param_2);
undefined4 * __fastcall FUN_0076bdf0_0076D080_0076D080(undefined4 *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0076c910_0076D080_0076D080(int param_1, int _edx, undefined4 param_2);
int  FUN_0076c9c0_0076D080_0076D080(int param_1, int param_2, int param_3);
int  FUN_0076c9f0_0076D080_0076D080(int param_1, int param_2, undefined4 param_3);
void  FUN_0076ca20_0076D080_0076D080(int param_1, int param_2);
undefined4 __fastcall FUN_0076ca60_0076D080_0076D080(int param_1);
void __fastcall FUN_0076ceb0_0076D080_0076D080(uint *param_1, int _edx, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
undefined4 * __fastcall FUN_0076cfe0_0076D080_0076D080(undefined4 *param_1, int _edx, int *param_2);
void __fastcall FUN_0076d080_0076D080_0076D080(undefined4 *param_1);
uint FUN_004089b0_0076D080_0076D080(...);
uint FUN_0040ae00_0076D080_0076D080(...);
uint FUN_004177f0_0076D080_0076D080(...);
uint FUN_004f20a0_0076D080_0076D080(...);
uint FUN_004f20c0_0076D080_0076D080(...);
uint FUN_00578390_0076D080_0076D080(...);
uint FUN_005e55e0_0076D080_0076D080(...);
uint FUN_005e5620_0076D080_0076D080(...);
uint FUN_005f9320_0076D080_0076D080(...);
uint FUN_005f9360_0076D080_0076D080(...);
uint FUN_005f9480_0076D080_0076D080(...);
uint FUN_005f98f0_0076D080_0076D080(...);
uint FUN_00603580_0076D080_0076D080(...);
uint FUN_00769ca0_0076D080_0076D080(...);
uint FUN_00769e20_0076D080_0076D080(...);
uint FUN_00769f70_0076D080_0076D080(...);
uint FUN_0076a530_0076D080_0076D080(...);
uint FUN_0076a700_0076D080_0076D080(...);
uint FUN_0076a7e0_0076D080_0076D080(...);
uint FUN_0076b5d0_0076D080_0076D080(...);
uint FUN_0076b9b0(...);
uint FUN_0076bb10_0076D080_0076D080(...);
uint FUN_0076be70_0076D080_0076D080(...);
uint FUN_008793ec_0076D080_0076D080(...);
uint FUN_0090cf54_0076D080_0076D080(...);
uint FUN_0090cf63_0076D080_0076D080(...);
uint FUN_0090d957_0076D080_0076D080(...);
uint FUN_0090d964_0076D080_0076D080(...);
uint FUN_0090ddf1_0076D080_0076D080(...);
uint FUN_009133da_0076D080_0076D080(...);
uint FUN_009134d6_0076D080_0076D080(...);
uint FUN_00913c46_0076D080_0076D080(...);
uint FUN_009ba988_0076D080_0076D080(...);
extern undefined DAT_00ab4ad0_0076D080_0076D080;
extern undefined DAT_00ab4aec_0076D080_0076D080;
extern undefined DAT_00ab4b54_0076D080_0076D080;
extern undefined DAT_00b43c94_0076D080_0076D080;
extern undefined DAT_00b43ccc_0076D080_0076D080;
extern undefined DAT_00b43cd8_0076D080_0076D080;
extern undefined DAT_00b43ce0_0076D080_0076D080;
extern undefined DAT_00b43cec_0076D080_0076D080;
extern undefined DAT_00b4d970_0076D080_0076D080;
extern undefined DAT_00b4d971_0076D080_0076D080;
extern undefined PTR_FUN_00a80810_0076D080_0076D080;
extern undefined PTR_FUN_00ab4a90_0076D080_0076D080;
extern undefined PTR_FUN_00ab4aa0_0076D080_0076D080;
extern undefined PTR_FUN_00ab4ab4_0076D080_0076D080;
extern undefined PTR_FUN_00ab4afc_0076D080_0076D080;
extern undefined PTR_FUN_00ab4b18_0076D080_0076D080;
extern undefined PTR_FUN_00ab4b34_0076D080_0076D080;
extern undefined PTR_FUN_00ab4b64_0076D080_0076D080;
extern undefined PTR_FUN_00ab4b98_0076D080_0076D080;
extern undefined PTR_FUN_00ab4c28_0076D080_0076D080;
extern undefined PTR_FUN_00ab4d08_0076D080_0076D080;
extern undefined PTR_FUN_00ab4fe0_0076D080_0076D080;
extern undefined PTR_FUN_00ab4ff4_0076D080_0076D080;
extern undefined PTR_PTR_00a81174_0076D080_0076D080;
extern undefined PTR_PTR_00a83524_0076D080_0076D080;
extern uint iRam00000000_0076D080_0076D080;
extern uint iRam231a1c57_0076D080_0076D080;
extern uint iRam5386d516_0076D080_0076D080;
extern uint iRamaa4149bf_0076D080_0076D080;
extern uint UNK_00ab4af0_0076D080_0076D080;
extern uint UNK_00ab4af4_0076D080_0076D080;
extern uint UNK_00ab4b58_0076D080_0076D080;
extern uint UNK_00ab4b5c_0076D080_0076D080;
extern uint s_eA___0076D080_0076D080;
extern uint _00b0da58_0076D080_0076D080;

/* mac: cSC4BuildingSelectWinProc::~cSC4BuildingSelectWinProc (mac 004fe58e, vtable) */

struct V0_0076D080_0076D080 { virtual int s0_0076D080_0076D080(); virtual int s1(); virtual int s2(); virtual int s3_0076D080_0076D080(); virtual int s4_0076D080_0076D080(); virtual int s5_0076D080_0076D080(); virtual int s6_0076D080_0076D080(); virtual int s7_0076D080_0076D080(); virtual int s8_0076D080_0076D080(); virtual int s9_0076D080_0076D080(); virtual int s10_0076D080_0076D080(); virtual int s11_0076D080_0076D080(); virtual int s12_0076D080_0076D080(); virtual int s13_0076D080_0076D080(); virtual int s14_0076D080_0076D080(); virtual int s15_0076D080_0076D080(); virtual int s16_0076D080_0076D080(); virtual int s17_0076D080_0076D080(); virtual int s18_0076D080_0076D080(); virtual int s19_0076D080_0076D080(); virtual int s20_0076D080_0076D080(); virtual int s21_0076D080_0076D080(); virtual int s22_0076D080_0076D080(); virtual int s23_0076D080_0076D080(); virtual int s24_0076D080_0076D080(); virtual int s25_0076D080_0076D080(); virtual int s26_0076D080_0076D080(); virtual int s27_0076D080_0076D080(); virtual int s28_0076D080_0076D080(); virtual int s29_0076D080_0076D080(); virtual int s30_0076D080_0076D080(); virtual int s31_0076D080_0076D080(); virtual int s32_0076D080_0076D080(); virtual int s33_0076D080_0076D080(); virtual int s34_0076D080_0076D080(); virtual int s35_0076D080_0076D080(); virtual int s36_0076D080_0076D080(); virtual int s37_0076D080_0076D080(); virtual int s38_0076D080_0076D080(); virtual int s39_0076D080_0076D080(); virtual int s40_0076D080_0076D080(); virtual int s41_0076D080_0076D080(); virtual int s42_0076D080_0076D080(); virtual int s43_0076D080_0076D080(); virtual int s44_0076D080_0076D080(); virtual int s45_0076D080_0076D080(); virtual int s46_0076D080_0076D080(); virtual int s47_0076D080_0076D080(); virtual int s48_0076D080_0076D080(); virtual int s49_0076D080_0076D080(); virtual int s50_0076D080_0076D080(); virtual int s51_0076D080_0076D080(); virtual int s52_0076D080_0076D080(); virtual int s53_0076D080_0076D080(); virtual int s54_0076D080_0076D080(); virtual int s55_0076D080_0076D080(); virtual int s56_0076D080_0076D080(); virtual int s57_0076D080_0076D080(); virtual int s58_0076D080_0076D080(); virtual int s59_0076D080_0076D080(); virtual int s60_0076D080_0076D080(); virtual int s61_0076D080_0076D080(); virtual int s62_0076D080_0076D080(); virtual int s63_0076D080_0076D080(); virtual int s64_0076D080_0076D080(); virtual int s65_0076D080_0076D080(); virtual int s66_0076D080_0076D080(); virtual int s67_0076D080_0076D080(); virtual int s68_0076D080_0076D080(); virtual int s69_0076D080_0076D080(); virtual int s70_0076D080_0076D080(); virtual int s71_0076D080_0076D080(); virtual int s72_0076D080_0076D080(); virtual int s73_0076D080_0076D080(); virtual int s74_0076D080_0076D080(); virtual int s75_0076D080_0076D080(); virtual int s76_0076D080_0076D080(); virtual int s77_0076D080_0076D080(); virtual int s78_0076D080_0076D080(); virtual int s79_0076D080_0076D080(); virtual int s80_0076D080_0076D080(); virtual int s81_0076D080_0076D080(); virtual int s82_0076D080_0076D080(); virtual int s83_0076D080_0076D080(); virtual int s84_0076D080_0076D080(); virtual int s85_0076D080_0076D080(); virtual int s86_0076D080_0076D080(); virtual int s87_0076D080_0076D080(); virtual int s88_0076D080_0076D080(); virtual int s89_0076D080_0076D080(); virtual int s90_0076D080_0076D080(); virtual int s91_0076D080_0076D080(); virtual int s92_0076D080_0076D080(); virtual int s93_0076D080_0076D080(); virtual int s94_0076D080_0076D080(); virtual int s95_0076D080_0076D080(); virtual int s96_0076D080_0076D080(); virtual int s97_0076D080_0076D080(); virtual int s98_0076D080_0076D080(); virtual int s99_0076D080_0076D080(); virtual int s100_0076D080_0076D080(); virtual int s101_0076D080_0076D080(); virtual int s102_0076D080_0076D080(); virtual int s103_0076D080_0076D080(); virtual int s104_0076D080_0076D080(); virtual int s105_0076D080_0076D080(); virtual int s106_0076D080_0076D080(); virtual int s107_0076D080_0076D080(); virtual int s108_0076D080_0076D080(); virtual int s109_0076D080_0076D080(); virtual int s110_0076D080_0076D080(); virtual int s111_0076D080_0076D080(); virtual int s112_0076D080_0076D080(); virtual int s113_0076D080_0076D080(); virtual int s114_0076D080_0076D080(); virtual int s115_0076D080_0076D080(); virtual int s116_0076D080_0076D080(); virtual int s117_0076D080_0076D080(); virtual int s118_0076D080_0076D080(); virtual int s119_0076D080_0076D080(); virtual int s120_0076D080_0076D080(); virtual int s121_0076D080_0076D080(); virtual int s122_0076D080_0076D080(); virtual int s123_0076D080_0076D080(); virtual int s124_0076D080_0076D080(); virtual int s125_0076D080_0076D080(); virtual int s126_0076D080_0076D080(); virtual int s127_0076D080_0076D080(); };
struct V1_0076D080_0076D080 { virtual int s0_0076D080_0076D080(int); virtual int s1(int); virtual int s2(int); virtual int s3_0076D080_0076D080(int); virtual int s4_0076D080_0076D080(int); virtual int s5_0076D080_0076D080(int); virtual int s6_0076D080_0076D080(int); virtual int s7_0076D080_0076D080(int); virtual int s8_0076D080_0076D080(int); virtual int s9_0076D080_0076D080(int); virtual int s10_0076D080_0076D080(int); virtual int s11_0076D080_0076D080(int); virtual int s12_0076D080_0076D080(int); virtual int s13_0076D080_0076D080(int); virtual int s14_0076D080_0076D080(int); virtual int s15_0076D080_0076D080(int); virtual int s16_0076D080_0076D080(int); virtual int s17_0076D080_0076D080(int); virtual int s18_0076D080_0076D080(int); virtual int s19_0076D080_0076D080(int); virtual int s20_0076D080_0076D080(int); virtual int s21_0076D080_0076D080(int); virtual int s22_0076D080_0076D080(int); virtual int s23_0076D080_0076D080(int); virtual int s24_0076D080_0076D080(int); virtual int s25_0076D080_0076D080(int); virtual int s26_0076D080_0076D080(int); virtual int s27_0076D080_0076D080(int); virtual int s28_0076D080_0076D080(int); virtual int s29_0076D080_0076D080(int); virtual int s30_0076D080_0076D080(int); virtual int s31_0076D080_0076D080(int); virtual int s32_0076D080_0076D080(int); virtual int s33_0076D080_0076D080(int); virtual int s34_0076D080_0076D080(int); virtual int s35_0076D080_0076D080(int); virtual int s36_0076D080_0076D080(int); virtual int s37_0076D080_0076D080(int); virtual int s38_0076D080_0076D080(int); virtual int s39_0076D080_0076D080(int); virtual int s40_0076D080_0076D080(int); virtual int s41_0076D080_0076D080(int); virtual int s42_0076D080_0076D080(int); virtual int s43_0076D080_0076D080(int); virtual int s44_0076D080_0076D080(int); virtual int s45_0076D080_0076D080(int); virtual int s46_0076D080_0076D080(int); virtual int s47_0076D080_0076D080(int); virtual int s48_0076D080_0076D080(int); virtual int s49_0076D080_0076D080(int); virtual int s50_0076D080_0076D080(int); virtual int s51_0076D080_0076D080(int); virtual int s52_0076D080_0076D080(int); virtual int s53_0076D080_0076D080(int); virtual int s54_0076D080_0076D080(int); virtual int s55_0076D080_0076D080(int); virtual int s56_0076D080_0076D080(int); virtual int s57_0076D080_0076D080(int); virtual int s58_0076D080_0076D080(int); virtual int s59_0076D080_0076D080(int); virtual int s60_0076D080_0076D080(int); virtual int s61_0076D080_0076D080(int); virtual int s62_0076D080_0076D080(int); virtual int s63_0076D080_0076D080(int); virtual int s64_0076D080_0076D080(int); virtual int s65_0076D080_0076D080(int); virtual int s66_0076D080_0076D080(int); virtual int s67_0076D080_0076D080(int); virtual int s68_0076D080_0076D080(int); virtual int s69_0076D080_0076D080(int); virtual int s70_0076D080_0076D080(int); virtual int s71_0076D080_0076D080(int); virtual int s72_0076D080_0076D080(int); virtual int s73_0076D080_0076D080(int); virtual int s74_0076D080_0076D080(int); virtual int s75_0076D080_0076D080(int); virtual int s76_0076D080_0076D080(int); virtual int s77_0076D080_0076D080(int); virtual int s78_0076D080_0076D080(int); virtual int s79_0076D080_0076D080(int); virtual int s80_0076D080_0076D080(int); virtual int s81_0076D080_0076D080(int); virtual int s82_0076D080_0076D080(int); virtual int s83_0076D080_0076D080(int); virtual int s84_0076D080_0076D080(int); virtual int s85_0076D080_0076D080(int); virtual int s86_0076D080_0076D080(int); virtual int s87_0076D080_0076D080(int); virtual int s88_0076D080_0076D080(int); virtual int s89_0076D080_0076D080(int); virtual int s90_0076D080_0076D080(int); virtual int s91_0076D080_0076D080(int); virtual int s92_0076D080_0076D080(int); virtual int s93_0076D080_0076D080(int); virtual int s94_0076D080_0076D080(int); virtual int s95_0076D080_0076D080(int); virtual int s96_0076D080_0076D080(int); virtual int s97_0076D080_0076D080(int); virtual int s98_0076D080_0076D080(int); virtual int s99_0076D080_0076D080(int); virtual int s100_0076D080_0076D080(int); virtual int s101_0076D080_0076D080(int); virtual int s102_0076D080_0076D080(int); virtual int s103_0076D080_0076D080(int); virtual int s104_0076D080_0076D080(int); virtual int s105_0076D080_0076D080(int); virtual int s106_0076D080_0076D080(int); virtual int s107_0076D080_0076D080(int); virtual int s108_0076D080_0076D080(int); virtual int s109_0076D080_0076D080(int); virtual int s110_0076D080_0076D080(int); virtual int s111_0076D080_0076D080(int); virtual int s112_0076D080_0076D080(int); virtual int s113_0076D080_0076D080(int); virtual int s114_0076D080_0076D080(int); virtual int s115_0076D080_0076D080(int); virtual int s116_0076D080_0076D080(int); virtual int s117_0076D080_0076D080(int); virtual int s118_0076D080_0076D080(int); virtual int s119_0076D080_0076D080(int); virtual int s120_0076D080_0076D080(int); virtual int s121_0076D080_0076D080(int); virtual int s122_0076D080_0076D080(int); virtual int s123_0076D080_0076D080(int); virtual int s124_0076D080_0076D080(int); virtual int s125_0076D080_0076D080(int); virtual int s126_0076D080_0076D080(int); virtual int s127_0076D080_0076D080(int); };
struct V2_0076D080_0076D080 { virtual int s0_0076D080_0076D080(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_0076D080_0076D080(int,int); virtual int s4_0076D080_0076D080(int,int); virtual int s5_0076D080_0076D080(int,int); virtual int s6_0076D080_0076D080(int,int); virtual int s7_0076D080_0076D080(int,int); virtual int s8_0076D080_0076D080(int,int); virtual int s9_0076D080_0076D080(int,int); virtual int s10_0076D080_0076D080(int,int); virtual int s11_0076D080_0076D080(int,int); virtual int s12_0076D080_0076D080(int,int); virtual int s13_0076D080_0076D080(int,int); virtual int s14_0076D080_0076D080(int,int); virtual int s15_0076D080_0076D080(int,int); virtual int s16_0076D080_0076D080(int,int); virtual int s17_0076D080_0076D080(int,int); virtual int s18_0076D080_0076D080(int,int); virtual int s19_0076D080_0076D080(int,int); virtual int s20_0076D080_0076D080(int,int); virtual int s21_0076D080_0076D080(int,int); virtual int s22_0076D080_0076D080(int,int); virtual int s23_0076D080_0076D080(int,int); virtual int s24_0076D080_0076D080(int,int); virtual int s25_0076D080_0076D080(int,int); virtual int s26_0076D080_0076D080(int,int); virtual int s27_0076D080_0076D080(int,int); virtual int s28_0076D080_0076D080(int,int); virtual int s29_0076D080_0076D080(int,int); virtual int s30_0076D080_0076D080(int,int); virtual int s31_0076D080_0076D080(int,int); virtual int s32_0076D080_0076D080(int,int); virtual int s33_0076D080_0076D080(int,int); virtual int s34_0076D080_0076D080(int,int); virtual int s35_0076D080_0076D080(int,int); virtual int s36_0076D080_0076D080(int,int); virtual int s37_0076D080_0076D080(int,int); virtual int s38_0076D080_0076D080(int,int); virtual int s39_0076D080_0076D080(int,int); virtual int s40_0076D080_0076D080(int,int); virtual int s41_0076D080_0076D080(int,int); virtual int s42_0076D080_0076D080(int,int); virtual int s43_0076D080_0076D080(int,int); virtual int s44_0076D080_0076D080(int,int); virtual int s45_0076D080_0076D080(int,int); virtual int s46_0076D080_0076D080(int,int); virtual int s47_0076D080_0076D080(int,int); virtual int s48_0076D080_0076D080(int,int); virtual int s49_0076D080_0076D080(int,int); virtual int s50_0076D080_0076D080(int,int); virtual int s51_0076D080_0076D080(int,int); virtual int s52_0076D080_0076D080(int,int); virtual int s53_0076D080_0076D080(int,int); virtual int s54_0076D080_0076D080(int,int); virtual int s55_0076D080_0076D080(int,int); virtual int s56_0076D080_0076D080(int,int); virtual int s57_0076D080_0076D080(int,int); virtual int s58_0076D080_0076D080(int,int); virtual int s59_0076D080_0076D080(int,int); virtual int s60_0076D080_0076D080(int,int); virtual int s61_0076D080_0076D080(int,int); virtual int s62_0076D080_0076D080(int,int); virtual int s63_0076D080_0076D080(int,int); virtual int s64_0076D080_0076D080(int,int); virtual int s65_0076D080_0076D080(int,int); virtual int s66_0076D080_0076D080(int,int); virtual int s67_0076D080_0076D080(int,int); virtual int s68_0076D080_0076D080(int,int); virtual int s69_0076D080_0076D080(int,int); virtual int s70_0076D080_0076D080(int,int); virtual int s71_0076D080_0076D080(int,int); virtual int s72_0076D080_0076D080(int,int); virtual int s73_0076D080_0076D080(int,int); virtual int s74_0076D080_0076D080(int,int); virtual int s75_0076D080_0076D080(int,int); virtual int s76_0076D080_0076D080(int,int); virtual int s77_0076D080_0076D080(int,int); virtual int s78_0076D080_0076D080(int,int); virtual int s79_0076D080_0076D080(int,int); virtual int s80_0076D080_0076D080(int,int); virtual int s81_0076D080_0076D080(int,int); virtual int s82_0076D080_0076D080(int,int); virtual int s83_0076D080_0076D080(int,int); virtual int s84_0076D080_0076D080(int,int); virtual int s85_0076D080_0076D080(int,int); virtual int s86_0076D080_0076D080(int,int); virtual int s87_0076D080_0076D080(int,int); virtual int s88_0076D080_0076D080(int,int); virtual int s89_0076D080_0076D080(int,int); virtual int s90_0076D080_0076D080(int,int); virtual int s91_0076D080_0076D080(int,int); virtual int s92_0076D080_0076D080(int,int); virtual int s93_0076D080_0076D080(int,int); virtual int s94_0076D080_0076D080(int,int); virtual int s95_0076D080_0076D080(int,int); virtual int s96_0076D080_0076D080(int,int); virtual int s97_0076D080_0076D080(int,int); virtual int s98_0076D080_0076D080(int,int); virtual int s99_0076D080_0076D080(int,int); virtual int s100_0076D080_0076D080(int,int); virtual int s101_0076D080_0076D080(int,int); virtual int s102_0076D080_0076D080(int,int); virtual int s103_0076D080_0076D080(int,int); virtual int s104_0076D080_0076D080(int,int); virtual int s105_0076D080_0076D080(int,int); virtual int s106_0076D080_0076D080(int,int); virtual int s107_0076D080_0076D080(int,int); virtual int s108_0076D080_0076D080(int,int); virtual int s109_0076D080_0076D080(int,int); virtual int s110_0076D080_0076D080(int,int); virtual int s111_0076D080_0076D080(int,int); virtual int s112_0076D080_0076D080(int,int); virtual int s113_0076D080_0076D080(int,int); virtual int s114_0076D080_0076D080(int,int); virtual int s115_0076D080_0076D080(int,int); virtual int s116_0076D080_0076D080(int,int); virtual int s117_0076D080_0076D080(int,int); virtual int s118_0076D080_0076D080(int,int); virtual int s119_0076D080_0076D080(int,int); virtual int s120_0076D080_0076D080(int,int); virtual int s121_0076D080_0076D080(int,int); virtual int s122_0076D080_0076D080(int,int); virtual int s123_0076D080_0076D080(int,int); virtual int s124_0076D080_0076D080(int,int); virtual int s125_0076D080_0076D080(int,int); virtual int s126_0076D080_0076D080(int,int); virtual int s127_0076D080_0076D080(int,int); };
struct V3_0076D080_0076D080 { virtual int s0_0076D080_0076D080(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_0076D080_0076D080(int,int,int); virtual int s4_0076D080_0076D080(int,int,int); virtual int s5_0076D080_0076D080(int,int,int); virtual int s6_0076D080_0076D080(int,int,int); virtual int s7_0076D080_0076D080(int,int,int); virtual int s8_0076D080_0076D080(int,int,int); virtual int s9_0076D080_0076D080(int,int,int); virtual int s10_0076D080_0076D080(int,int,int); virtual int s11_0076D080_0076D080(int,int,int); virtual int s12_0076D080_0076D080(int,int,int); virtual int s13_0076D080_0076D080(int,int,int); virtual int s14_0076D080_0076D080(int,int,int); virtual int s15_0076D080_0076D080(int,int,int); virtual int s16_0076D080_0076D080(int,int,int); virtual int s17_0076D080_0076D080(int,int,int); virtual int s18_0076D080_0076D080(int,int,int); virtual int s19_0076D080_0076D080(int,int,int); virtual int s20_0076D080_0076D080(int,int,int); virtual int s21_0076D080_0076D080(int,int,int); virtual int s22_0076D080_0076D080(int,int,int); virtual int s23_0076D080_0076D080(int,int,int); virtual int s24_0076D080_0076D080(int,int,int); virtual int s25_0076D080_0076D080(int,int,int); virtual int s26_0076D080_0076D080(int,int,int); virtual int s27_0076D080_0076D080(int,int,int); virtual int s28_0076D080_0076D080(int,int,int); virtual int s29_0076D080_0076D080(int,int,int); virtual int s30_0076D080_0076D080(int,int,int); virtual int s31_0076D080_0076D080(int,int,int); virtual int s32_0076D080_0076D080(int,int,int); virtual int s33_0076D080_0076D080(int,int,int); virtual int s34_0076D080_0076D080(int,int,int); virtual int s35_0076D080_0076D080(int,int,int); virtual int s36_0076D080_0076D080(int,int,int); virtual int s37_0076D080_0076D080(int,int,int); virtual int s38_0076D080_0076D080(int,int,int); virtual int s39_0076D080_0076D080(int,int,int); virtual int s40_0076D080_0076D080(int,int,int); virtual int s41_0076D080_0076D080(int,int,int); virtual int s42_0076D080_0076D080(int,int,int); virtual int s43_0076D080_0076D080(int,int,int); virtual int s44_0076D080_0076D080(int,int,int); virtual int s45_0076D080_0076D080(int,int,int); virtual int s46_0076D080_0076D080(int,int,int); virtual int s47_0076D080_0076D080(int,int,int); virtual int s48_0076D080_0076D080(int,int,int); virtual int s49_0076D080_0076D080(int,int,int); virtual int s50_0076D080_0076D080(int,int,int); virtual int s51_0076D080_0076D080(int,int,int); virtual int s52_0076D080_0076D080(int,int,int); virtual int s53_0076D080_0076D080(int,int,int); virtual int s54_0076D080_0076D080(int,int,int); virtual int s55_0076D080_0076D080(int,int,int); virtual int s56_0076D080_0076D080(int,int,int); virtual int s57_0076D080_0076D080(int,int,int); virtual int s58_0076D080_0076D080(int,int,int); virtual int s59_0076D080_0076D080(int,int,int); virtual int s60_0076D080_0076D080(int,int,int); virtual int s61_0076D080_0076D080(int,int,int); virtual int s62_0076D080_0076D080(int,int,int); virtual int s63_0076D080_0076D080(int,int,int); virtual int s64_0076D080_0076D080(int,int,int); virtual int s65_0076D080_0076D080(int,int,int); virtual int s66_0076D080_0076D080(int,int,int); virtual int s67_0076D080_0076D080(int,int,int); virtual int s68_0076D080_0076D080(int,int,int); virtual int s69_0076D080_0076D080(int,int,int); virtual int s70_0076D080_0076D080(int,int,int); virtual int s71_0076D080_0076D080(int,int,int); virtual int s72_0076D080_0076D080(int,int,int); virtual int s73_0076D080_0076D080(int,int,int); virtual int s74_0076D080_0076D080(int,int,int); virtual int s75_0076D080_0076D080(int,int,int); virtual int s76_0076D080_0076D080(int,int,int); virtual int s77_0076D080_0076D080(int,int,int); virtual int s78_0076D080_0076D080(int,int,int); virtual int s79_0076D080_0076D080(int,int,int); virtual int s80_0076D080_0076D080(int,int,int); virtual int s81_0076D080_0076D080(int,int,int); virtual int s82_0076D080_0076D080(int,int,int); virtual int s83_0076D080_0076D080(int,int,int); virtual int s84_0076D080_0076D080(int,int,int); virtual int s85_0076D080_0076D080(int,int,int); virtual int s86_0076D080_0076D080(int,int,int); virtual int s87_0076D080_0076D080(int,int,int); virtual int s88_0076D080_0076D080(int,int,int); virtual int s89_0076D080_0076D080(int,int,int); virtual int s90_0076D080_0076D080(int,int,int); virtual int s91_0076D080_0076D080(int,int,int); virtual int s92_0076D080_0076D080(int,int,int); virtual int s93_0076D080_0076D080(int,int,int); virtual int s94_0076D080_0076D080(int,int,int); virtual int s95_0076D080_0076D080(int,int,int); virtual int s96_0076D080_0076D080(int,int,int); virtual int s97_0076D080_0076D080(int,int,int); virtual int s98_0076D080_0076D080(int,int,int); virtual int s99_0076D080_0076D080(int,int,int); virtual int s100_0076D080_0076D080(int,int,int); virtual int s101_0076D080_0076D080(int,int,int); virtual int s102_0076D080_0076D080(int,int,int); virtual int s103_0076D080_0076D080(int,int,int); virtual int s104_0076D080_0076D080(int,int,int); virtual int s105_0076D080_0076D080(int,int,int); virtual int s106_0076D080_0076D080(int,int,int); virtual int s107_0076D080_0076D080(int,int,int); virtual int s108_0076D080_0076D080(int,int,int); virtual int s109_0076D080_0076D080(int,int,int); virtual int s110_0076D080_0076D080(int,int,int); virtual int s111_0076D080_0076D080(int,int,int); virtual int s112_0076D080_0076D080(int,int,int); virtual int s113_0076D080_0076D080(int,int,int); virtual int s114_0076D080_0076D080(int,int,int); virtual int s115_0076D080_0076D080(int,int,int); virtual int s116_0076D080_0076D080(int,int,int); virtual int s117_0076D080_0076D080(int,int,int); virtual int s118_0076D080_0076D080(int,int,int); virtual int s119_0076D080_0076D080(int,int,int); virtual int s120_0076D080_0076D080(int,int,int); virtual int s121_0076D080_0076D080(int,int,int); virtual int s122_0076D080_0076D080(int,int,int); virtual int s123_0076D080_0076D080(int,int,int); virtual int s124_0076D080_0076D080(int,int,int); virtual int s125_0076D080_0076D080(int,int,int); virtual int s126_0076D080_0076D080(int,int,int); virtual int s127_0076D080_0076D080(int,int,int); };
struct V4_0076D080_0076D080 { virtual int s0_0076D080_0076D080(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_0076D080_0076D080(int,int,int,int); virtual int s4_0076D080_0076D080(int,int,int,int); virtual int s5_0076D080_0076D080(int,int,int,int); virtual int s6_0076D080_0076D080(int,int,int,int); virtual int s7_0076D080_0076D080(int,int,int,int); virtual int s8_0076D080_0076D080(int,int,int,int); virtual int s9_0076D080_0076D080(int,int,int,int); virtual int s10_0076D080_0076D080(int,int,int,int); virtual int s11_0076D080_0076D080(int,int,int,int); virtual int s12_0076D080_0076D080(int,int,int,int); virtual int s13_0076D080_0076D080(int,int,int,int); virtual int s14_0076D080_0076D080(int,int,int,int); virtual int s15_0076D080_0076D080(int,int,int,int); virtual int s16_0076D080_0076D080(int,int,int,int); virtual int s17_0076D080_0076D080(int,int,int,int); virtual int s18_0076D080_0076D080(int,int,int,int); virtual int s19_0076D080_0076D080(int,int,int,int); virtual int s20_0076D080_0076D080(int,int,int,int); virtual int s21_0076D080_0076D080(int,int,int,int); virtual int s22_0076D080_0076D080(int,int,int,int); virtual int s23_0076D080_0076D080(int,int,int,int); virtual int s24_0076D080_0076D080(int,int,int,int); virtual int s25_0076D080_0076D080(int,int,int,int); virtual int s26_0076D080_0076D080(int,int,int,int); virtual int s27_0076D080_0076D080(int,int,int,int); virtual int s28_0076D080_0076D080(int,int,int,int); virtual int s29_0076D080_0076D080(int,int,int,int); virtual int s30_0076D080_0076D080(int,int,int,int); virtual int s31_0076D080_0076D080(int,int,int,int); virtual int s32_0076D080_0076D080(int,int,int,int); virtual int s33_0076D080_0076D080(int,int,int,int); virtual int s34_0076D080_0076D080(int,int,int,int); virtual int s35_0076D080_0076D080(int,int,int,int); virtual int s36_0076D080_0076D080(int,int,int,int); virtual int s37_0076D080_0076D080(int,int,int,int); virtual int s38_0076D080_0076D080(int,int,int,int); virtual int s39_0076D080_0076D080(int,int,int,int); virtual int s40_0076D080_0076D080(int,int,int,int); virtual int s41_0076D080_0076D080(int,int,int,int); virtual int s42_0076D080_0076D080(int,int,int,int); virtual int s43_0076D080_0076D080(int,int,int,int); virtual int s44_0076D080_0076D080(int,int,int,int); virtual int s45_0076D080_0076D080(int,int,int,int); virtual int s46_0076D080_0076D080(int,int,int,int); virtual int s47_0076D080_0076D080(int,int,int,int); virtual int s48_0076D080_0076D080(int,int,int,int); virtual int s49_0076D080_0076D080(int,int,int,int); virtual int s50_0076D080_0076D080(int,int,int,int); virtual int s51_0076D080_0076D080(int,int,int,int); virtual int s52_0076D080_0076D080(int,int,int,int); virtual int s53_0076D080_0076D080(int,int,int,int); virtual int s54_0076D080_0076D080(int,int,int,int); virtual int s55_0076D080_0076D080(int,int,int,int); virtual int s56_0076D080_0076D080(int,int,int,int); virtual int s57_0076D080_0076D080(int,int,int,int); virtual int s58_0076D080_0076D080(int,int,int,int); virtual int s59_0076D080_0076D080(int,int,int,int); virtual int s60_0076D080_0076D080(int,int,int,int); virtual int s61_0076D080_0076D080(int,int,int,int); virtual int s62_0076D080_0076D080(int,int,int,int); virtual int s63_0076D080_0076D080(int,int,int,int); virtual int s64_0076D080_0076D080(int,int,int,int); virtual int s65_0076D080_0076D080(int,int,int,int); virtual int s66_0076D080_0076D080(int,int,int,int); virtual int s67_0076D080_0076D080(int,int,int,int); virtual int s68_0076D080_0076D080(int,int,int,int); virtual int s69_0076D080_0076D080(int,int,int,int); virtual int s70_0076D080_0076D080(int,int,int,int); virtual int s71_0076D080_0076D080(int,int,int,int); virtual int s72_0076D080_0076D080(int,int,int,int); virtual int s73_0076D080_0076D080(int,int,int,int); virtual int s74_0076D080_0076D080(int,int,int,int); virtual int s75_0076D080_0076D080(int,int,int,int); virtual int s76_0076D080_0076D080(int,int,int,int); virtual int s77_0076D080_0076D080(int,int,int,int); virtual int s78_0076D080_0076D080(int,int,int,int); virtual int s79_0076D080_0076D080(int,int,int,int); virtual int s80_0076D080_0076D080(int,int,int,int); virtual int s81_0076D080_0076D080(int,int,int,int); virtual int s82_0076D080_0076D080(int,int,int,int); virtual int s83_0076D080_0076D080(int,int,int,int); virtual int s84_0076D080_0076D080(int,int,int,int); virtual int s85_0076D080_0076D080(int,int,int,int); virtual int s86_0076D080_0076D080(int,int,int,int); virtual int s87_0076D080_0076D080(int,int,int,int); virtual int s88_0076D080_0076D080(int,int,int,int); virtual int s89_0076D080_0076D080(int,int,int,int); virtual int s90_0076D080_0076D080(int,int,int,int); virtual int s91_0076D080_0076D080(int,int,int,int); virtual int s92_0076D080_0076D080(int,int,int,int); virtual int s93_0076D080_0076D080(int,int,int,int); virtual int s94_0076D080_0076D080(int,int,int,int); virtual int s95_0076D080_0076D080(int,int,int,int); virtual int s96_0076D080_0076D080(int,int,int,int); virtual int s97_0076D080_0076D080(int,int,int,int); virtual int s98_0076D080_0076D080(int,int,int,int); virtual int s99_0076D080_0076D080(int,int,int,int); virtual int s100_0076D080_0076D080(int,int,int,int); virtual int s101_0076D080_0076D080(int,int,int,int); virtual int s102_0076D080_0076D080(int,int,int,int); virtual int s103_0076D080_0076D080(int,int,int,int); virtual int s104_0076D080_0076D080(int,int,int,int); virtual int s105_0076D080_0076D080(int,int,int,int); virtual int s106_0076D080_0076D080(int,int,int,int); virtual int s107_0076D080_0076D080(int,int,int,int); virtual int s108_0076D080_0076D080(int,int,int,int); virtual int s109_0076D080_0076D080(int,int,int,int); virtual int s110_0076D080_0076D080(int,int,int,int); virtual int s111_0076D080_0076D080(int,int,int,int); virtual int s112_0076D080_0076D080(int,int,int,int); virtual int s113_0076D080_0076D080(int,int,int,int); virtual int s114_0076D080_0076D080(int,int,int,int); virtual int s115_0076D080_0076D080(int,int,int,int); virtual int s116_0076D080_0076D080(int,int,int,int); virtual int s117_0076D080_0076D080(int,int,int,int); virtual int s118_0076D080_0076D080(int,int,int,int); virtual int s119_0076D080_0076D080(int,int,int,int); virtual int s120_0076D080_0076D080(int,int,int,int); virtual int s121_0076D080_0076D080(int,int,int,int); virtual int s122_0076D080_0076D080(int,int,int,int); virtual int s123_0076D080_0076D080(int,int,int,int); virtual int s124_0076D080_0076D080(int,int,int,int); virtual int s125_0076D080_0076D080(int,int,int,int); virtual int s126_0076D080_0076D080(int,int,int,int); virtual int s127_0076D080_0076D080(int,int,int,int); };
struct V5_0076D080_0076D080 { virtual int s0_0076D080_0076D080(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_0076D080_0076D080(int,int,int,int,int); virtual int s4_0076D080_0076D080(int,int,int,int,int); virtual int s5_0076D080_0076D080(int,int,int,int,int); virtual int s6_0076D080_0076D080(int,int,int,int,int); virtual int s7_0076D080_0076D080(int,int,int,int,int); virtual int s8_0076D080_0076D080(int,int,int,int,int); virtual int s9_0076D080_0076D080(int,int,int,int,int); virtual int s10_0076D080_0076D080(int,int,int,int,int); virtual int s11_0076D080_0076D080(int,int,int,int,int); virtual int s12_0076D080_0076D080(int,int,int,int,int); virtual int s13_0076D080_0076D080(int,int,int,int,int); virtual int s14_0076D080_0076D080(int,int,int,int,int); virtual int s15_0076D080_0076D080(int,int,int,int,int); virtual int s16_0076D080_0076D080(int,int,int,int,int); virtual int s17_0076D080_0076D080(int,int,int,int,int); virtual int s18_0076D080_0076D080(int,int,int,int,int); virtual int s19_0076D080_0076D080(int,int,int,int,int); virtual int s20_0076D080_0076D080(int,int,int,int,int); virtual int s21_0076D080_0076D080(int,int,int,int,int); virtual int s22_0076D080_0076D080(int,int,int,int,int); virtual int s23_0076D080_0076D080(int,int,int,int,int); virtual int s24_0076D080_0076D080(int,int,int,int,int); virtual int s25_0076D080_0076D080(int,int,int,int,int); virtual int s26_0076D080_0076D080(int,int,int,int,int); virtual int s27_0076D080_0076D080(int,int,int,int,int); virtual int s28_0076D080_0076D080(int,int,int,int,int); virtual int s29_0076D080_0076D080(int,int,int,int,int); virtual int s30_0076D080_0076D080(int,int,int,int,int); virtual int s31_0076D080_0076D080(int,int,int,int,int); virtual int s32_0076D080_0076D080(int,int,int,int,int); virtual int s33_0076D080_0076D080(int,int,int,int,int); virtual int s34_0076D080_0076D080(int,int,int,int,int); virtual int s35_0076D080_0076D080(int,int,int,int,int); virtual int s36_0076D080_0076D080(int,int,int,int,int); virtual int s37_0076D080_0076D080(int,int,int,int,int); virtual int s38_0076D080_0076D080(int,int,int,int,int); virtual int s39_0076D080_0076D080(int,int,int,int,int); virtual int s40_0076D080_0076D080(int,int,int,int,int); virtual int s41_0076D080_0076D080(int,int,int,int,int); virtual int s42_0076D080_0076D080(int,int,int,int,int); virtual int s43_0076D080_0076D080(int,int,int,int,int); virtual int s44_0076D080_0076D080(int,int,int,int,int); virtual int s45_0076D080_0076D080(int,int,int,int,int); virtual int s46_0076D080_0076D080(int,int,int,int,int); virtual int s47_0076D080_0076D080(int,int,int,int,int); virtual int s48_0076D080_0076D080(int,int,int,int,int); virtual int s49_0076D080_0076D080(int,int,int,int,int); virtual int s50_0076D080_0076D080(int,int,int,int,int); virtual int s51_0076D080_0076D080(int,int,int,int,int); virtual int s52_0076D080_0076D080(int,int,int,int,int); virtual int s53_0076D080_0076D080(int,int,int,int,int); virtual int s54_0076D080_0076D080(int,int,int,int,int); virtual int s55_0076D080_0076D080(int,int,int,int,int); virtual int s56_0076D080_0076D080(int,int,int,int,int); virtual int s57_0076D080_0076D080(int,int,int,int,int); virtual int s58_0076D080_0076D080(int,int,int,int,int); virtual int s59_0076D080_0076D080(int,int,int,int,int); virtual int s60_0076D080_0076D080(int,int,int,int,int); virtual int s61_0076D080_0076D080(int,int,int,int,int); virtual int s62_0076D080_0076D080(int,int,int,int,int); virtual int s63_0076D080_0076D080(int,int,int,int,int); virtual int s64_0076D080_0076D080(int,int,int,int,int); virtual int s65_0076D080_0076D080(int,int,int,int,int); virtual int s66_0076D080_0076D080(int,int,int,int,int); virtual int s67_0076D080_0076D080(int,int,int,int,int); virtual int s68_0076D080_0076D080(int,int,int,int,int); virtual int s69_0076D080_0076D080(int,int,int,int,int); virtual int s70_0076D080_0076D080(int,int,int,int,int); virtual int s71_0076D080_0076D080(int,int,int,int,int); virtual int s72_0076D080_0076D080(int,int,int,int,int); virtual int s73_0076D080_0076D080(int,int,int,int,int); virtual int s74_0076D080_0076D080(int,int,int,int,int); virtual int s75_0076D080_0076D080(int,int,int,int,int); virtual int s76_0076D080_0076D080(int,int,int,int,int); virtual int s77_0076D080_0076D080(int,int,int,int,int); virtual int s78_0076D080_0076D080(int,int,int,int,int); virtual int s79_0076D080_0076D080(int,int,int,int,int); virtual int s80_0076D080_0076D080(int,int,int,int,int); virtual int s81_0076D080_0076D080(int,int,int,int,int); virtual int s82_0076D080_0076D080(int,int,int,int,int); virtual int s83_0076D080_0076D080(int,int,int,int,int); virtual int s84_0076D080_0076D080(int,int,int,int,int); virtual int s85_0076D080_0076D080(int,int,int,int,int); virtual int s86_0076D080_0076D080(int,int,int,int,int); virtual int s87_0076D080_0076D080(int,int,int,int,int); virtual int s88_0076D080_0076D080(int,int,int,int,int); virtual int s89_0076D080_0076D080(int,int,int,int,int); virtual int s90_0076D080_0076D080(int,int,int,int,int); virtual int s91_0076D080_0076D080(int,int,int,int,int); virtual int s92_0076D080_0076D080(int,int,int,int,int); virtual int s93_0076D080_0076D080(int,int,int,int,int); virtual int s94_0076D080_0076D080(int,int,int,int,int); virtual int s95_0076D080_0076D080(int,int,int,int,int); virtual int s96_0076D080_0076D080(int,int,int,int,int); virtual int s97_0076D080_0076D080(int,int,int,int,int); virtual int s98_0076D080_0076D080(int,int,int,int,int); virtual int s99_0076D080_0076D080(int,int,int,int,int); virtual int s100_0076D080_0076D080(int,int,int,int,int); virtual int s101_0076D080_0076D080(int,int,int,int,int); virtual int s102_0076D080_0076D080(int,int,int,int,int); virtual int s103_0076D080_0076D080(int,int,int,int,int); virtual int s104_0076D080_0076D080(int,int,int,int,int); virtual int s105_0076D080_0076D080(int,int,int,int,int); virtual int s106_0076D080_0076D080(int,int,int,int,int); virtual int s107_0076D080_0076D080(int,int,int,int,int); virtual int s108_0076D080_0076D080(int,int,int,int,int); virtual int s109_0076D080_0076D080(int,int,int,int,int); virtual int s110_0076D080_0076D080(int,int,int,int,int); virtual int s111_0076D080_0076D080(int,int,int,int,int); virtual int s112_0076D080_0076D080(int,int,int,int,int); virtual int s113_0076D080_0076D080(int,int,int,int,int); virtual int s114_0076D080_0076D080(int,int,int,int,int); virtual int s115_0076D080_0076D080(int,int,int,int,int); virtual int s116_0076D080_0076D080(int,int,int,int,int); virtual int s117_0076D080_0076D080(int,int,int,int,int); virtual int s118_0076D080_0076D080(int,int,int,int,int); virtual int s119_0076D080_0076D080(int,int,int,int,int); virtual int s120_0076D080_0076D080(int,int,int,int,int); virtual int s121_0076D080_0076D080(int,int,int,int,int); virtual int s122_0076D080_0076D080(int,int,int,int,int); virtual int s123_0076D080_0076D080(int,int,int,int,int); virtual int s124_0076D080_0076D080(int,int,int,int,int); virtual int s125_0076D080_0076D080(int,int,int,int,int); virtual int s126_0076D080_0076D080(int,int,int,int,int); virtual int s127_0076D080_0076D080(int,int,int,int,int); };
#define VC0_0076D080_0076D080(o,n) ((V0_0076D080_0076D080*)(o))->s##n()
#define VC1(o,n,a0) ((V1_0076D080_0076D080*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_0076D080_0076D080*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_0076D080_0076D080*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_0076D080_0076D080*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_0076D080_0076D080*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct S76D_0076D080_0076D080 { void FUN_0076b9b0(int); };
#pragma code_seg(".text$0076D080")
void __fastcall FUN_0076d080_0076D080_0076D080(undefined4 *param_1)
{

  int *piVar1;
  char cStack_1;
  
  *param_1 = (undefined4)(&PTR_FUN_00ab4ff4_0076D080_0076D080);
  param_1[1] = (undefined4)(&PTR_FUN_00ab4fe0_0076D080_0076D080);
  ((uint (__fastcall*)())FUN_0076b750_0076D080_0076D080)();
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    param_1[6] = 0;
    VC0_0076D080_0076D080(piVar1,2);
  }
  piVar1 = (int *)(param_1 + 0xe);
  if (param_1[0xf] != 0) {
    ((S76D_0076D080_0076D080*)piVar1)->FUN_0076b9b0(*(undefined4 *)(*piVar1 + 4));
    *(int *)(*piVar1 + 8) = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(int *)(*piVar1 + 0xc) = *piVar1;
    piVar1[1] = 0;
  }
  if (*piVar1 != 0) {
    FUN_0090cf63_0076D080_0076D080(*piVar1);
  }
  ((uint (*)(int,int,int))FUN_0076ca20_0076D080_0076D080)(param_1[0xb],param_1[0xc],(int)&cStack_1);
  if (param_1[0xb] != 0) {
    FUN_0090cf63_0076D080_0076D080(param_1[0xb]);
  }
  if ((int *)param_1[9] != (int *)0x0) {
    VC0_0076D080_0076D080((int *)param_1[9],2);
  }
  if ((int *)param_1[8] != (int *)0x0) {
    VC0_0076D080_0076D080((int *)param_1[8],2);
  }
  if ((int *)param_1[7] != (int *)0x0) {
    VC0_0076D080_0076D080((int *)param_1[7],2);
  }
  if ((int *)param_1[6] != (int *)0x0) {
    VC0_0076D080_0076D080((int *)param_1[6],2);
  }
  return;
}
#pragma code_seg()





