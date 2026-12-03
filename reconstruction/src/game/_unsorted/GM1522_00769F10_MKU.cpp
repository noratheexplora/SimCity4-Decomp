//@@block 00769F10
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4BuildingSelectWinProc_VT_00769F10 {        // vtable 00ab4a78, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int operator__00769F10();   // +0x8
    virtual int DoWinProcMessage_00769F10(int, int);   // +0xc
    virtual int DoWinMsg_00769F10(int, int, int, int, int);   // +0x10
    virtual int slot5_00769F10(int);   // +0x14
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_00769F10; typedef unsigned int undefined4; typedef unsigned long long undefined5_00769F10;
typedef unsigned long long undefined6_00769F10; typedef unsigned long long undefined7_00769F10; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_00769F10; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_00769F10; typedef unsigned int uint3_00769F10;
typedef int code(...); typedef long double float10_00769F10; typedef unsigned short wchar16_00769F10; typedef int bool32_00769F10;
typedef unsigned int dword_00769F10; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_00769F10;
typedef struct _iobuf_00769F10 FILE; typedef int BOOL; typedef struct _tiddata_00769F10 *_ptiddata_00769F10; void int3_00769F10(...);
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong_00769F10)(a)<<8)|((ulonglong_00769F10)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_00769F10)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong_00769F10)(a)<<16)|((ulonglong_00769F10)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong_00769F10)(a)<<24)|((ulonglong_00769F10)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<32)|((ulonglong_00769F10)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<40)|((ulonglong_00769F10)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_00769F10)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<48)|((ulonglong_00769F10)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_00769F10)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<56)|((ulonglong_00769F10)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_00769F10)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<64)|((ulonglong_00769F10)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_00769F10)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong_00769F10)(a)<<8)|((ulonglong_00769F10)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_00769F10)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong_00769F10)(a)<<16)|((ulonglong_00769F10)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<24)|((ulonglong_00769F10)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<32)|((ulonglong_00769F10)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<40)|((ulonglong_00769F10)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_00769F10)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<48)|((ulonglong_00769F10)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_00769F10)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<56)|((ulonglong_00769F10)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_00769F10)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10_00769F10)(((ulonglong_00769F10)(a)<<64)|((ulonglong_00769F10)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_00769F10)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong_00769F10)(a)<<8)|((ulonglong_00769F10)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_00769F10)(x))
#define CONCAT32(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<16)|((ulonglong_00769F10)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<24)|((ulonglong_00769F10)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<32)|((ulonglong_00769F10)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<40)|((ulonglong_00769F10)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_00769F10)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<48)|((ulonglong_00769F10)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_00769F10)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10_00769F10)(((ulonglong_00769F10)(a)<<56)|((ulonglong_00769F10)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_00769F10)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<64)|((ulonglong_00769F10)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_00769F10)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<8)|((ulonglong_00769F10)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_00769F10)(x))
#define CONCAT42(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<16)|((ulonglong_00769F10)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<24)|((ulonglong_00769F10)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<32)|((ulonglong_00769F10)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<40)|((ulonglong_00769F10)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_00769F10)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10_00769F10)(((ulonglong_00769F10)(a)<<48)|((ulonglong_00769F10)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_00769F10)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<56)|((ulonglong_00769F10)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_00769F10)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<64)|((ulonglong_00769F10)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_00769F10)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<8)|((ulonglong_00769F10)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_00769F10)(x))
#define CONCAT52(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<16)|((ulonglong_00769F10)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<24)|((ulonglong_00769F10)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<32)|((ulonglong_00769F10)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10_00769F10)(((ulonglong_00769F10)(a)<<40)|((ulonglong_00769F10)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_00769F10)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<48)|((ulonglong_00769F10)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_00769F10)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<56)|((ulonglong_00769F10)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_00769F10)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<64)|((ulonglong_00769F10)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_00769F10)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_00769F10)((a)+(b))<(ulonglong_00769F10)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<8)|((ulonglong_00769F10)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_00769F10)(x))
#define CONCAT62(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<16)|((ulonglong_00769F10)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<24)|((ulonglong_00769F10)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10_00769F10)(((ulonglong_00769F10)(a)<<32)|((ulonglong_00769F10)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<40)|((ulonglong_00769F10)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_00769F10)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<48)|((ulonglong_00769F10)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_00769F10)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<56)|((ulonglong_00769F10)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_00769F10)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<64)|((ulonglong_00769F10)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_00769F10)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_00769F10)((a)+(b))<(ulonglong_00769F10)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<8)|((ulonglong_00769F10)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_00769F10)(x))
#define CONCAT72(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<16)|((ulonglong_00769F10)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10_00769F10)(((ulonglong_00769F10)(a)<<24)|((ulonglong_00769F10)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<32)|((ulonglong_00769F10)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<40)|((ulonglong_00769F10)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_00769F10)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<48)|((ulonglong_00769F10)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_00769F10)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<56)|((ulonglong_00769F10)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_00769F10)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<64)|((ulonglong_00769F10)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_00769F10)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_00769F10)((a)+(b))<(ulonglong_00769F10)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<8)|((ulonglong_00769F10)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_00769F10)(x))
#define CONCAT82(a,b) ((float10_00769F10)(((ulonglong_00769F10)(a)<<16)|((ulonglong_00769F10)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<24)|((ulonglong_00769F10)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<32)|((ulonglong_00769F10)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<40)|((ulonglong_00769F10)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_00769F10)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<48)|((ulonglong_00769F10)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_00769F10)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<56)|((ulonglong_00769F10)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_00769F10)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong_00769F10)(((ulonglong_00769F10)(a)<<64)|((ulonglong_00769F10)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong_00769F10)((ulonglong_00769F10)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_00769F10)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_00769F10)((a)+(b))<(ulonglong_00769F10)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void  FUN_00769d20_00769F10(...);
undefined4 * __fastcall FUN_00769d40_00769F10(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_00769d80_00769F10(int param_1);
void __fastcall FUN_00769dd0_00769F10(int param_1);
undefined4 * __fastcall FUN_00769e90_00769F10(undefined4 *param_1);
undefined4 __fastcall FUN_00769ed0_00769F10(int param_1, int _edx, undefined4 param_2, int *param_3);
undefined4  FUN_00769f10_00769F10(int *param_1);
void __fastcall FUN_00769fe0_00769F10(int *param_1);
void __fastcall FUN_0076a060_00769F10(undefined4 *param_1);
int __fastcall FUN_0076a080_00769F10(undefined4 *param_1);
void __fastcall FUN_0076a120_00769F10(int param_1);
undefined4 __fastcall FUN_0076a2c0_00769F10(int param_1, int _edx, int param_2);
undefined4 * __fastcall FUN_0076a3c0_00769F10(undefined4 *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_0076a3f0_00769F10(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_0076a430_00769F10(int *param_1);
undefined4 * __fastcall FUN_0076a4f0_00769F10(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_0076a840_00769F10(undefined4 *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0076a880_00769F10(int param_1, int _edx, char param_2);
undefined4 __fastcall FUN_0076a9d0_00769F10(int param_1, int _edx, int param_2, uint *param_3);
void __fastcall FUN_0076aab0_00769F10(int *param_1);
void __fastcall FUN_0076ab30_00769F10(undefined4 *param_1);
undefined4 __fastcall FUN_0076ab50_00769F10(int param_1);
/* WARNING: Removing unreachable block (ram,0x0076adb4) */ /* WARNING: Removing unreachable block (ram,0x0076b0d9) */ undefined4 __fastcall FUN_0076ac30_00769F10(int param_1, int _edx, int param_2);
/* WARNING: Removing unreachable block (ram,0x0076b2ec) */ undefined4 __fastcall FUN_0076b110_00769F10(int *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_0076b5f0_00769F10(undefined4 *param_1);
undefined4 __fastcall FUN_0076b750_00769F10(int *param_1);
void __fastcall FUN_0076b8b0_00769F10(int param_1);
undefined1 * __fastcall FUN_0076bd20_00769F10(undefined1 *param_1);
uint * __fastcall FUN_0076bd80_00769F10(int *param_1, int _edx, uint *param_2);
undefined4 * __fastcall FUN_0076bdf0_00769F10(undefined4 *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0076c910_00769F10(int param_1, int _edx, undefined4 param_2);
int  FUN_0076c9c0_00769F10(int param_1, int param_2, int param_3);
int  FUN_0076c9f0_00769F10(int param_1, int param_2, undefined4 param_3);
void  FUN_0076ca20_00769F10(int param_1, int param_2);
undefined4 __fastcall FUN_0076ca60_00769F10(int param_1);
void __fastcall FUN_0076ceb0_00769F10(uint *param_1, int _edx, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
undefined4 * __fastcall FUN_0076cfe0_00769F10(undefined4 *param_1, int _edx, int *param_2);
void __fastcall FUN_0076d080_00769F10(undefined4 *param_1);
uint FUN_004089b0_00769F10(...);
uint FUN_0040ae00_00769F10(...);
uint FUN_004177f0_00769F10(...);
uint FUN_004f20a0_00769F10(...);
uint FUN_004f20c0_00769F10(...);
uint FUN_00578390_00769F10(...);
uint FUN_005e55e0_00769F10(...);
uint FUN_005e5620_00769F10(...);
uint FUN_005f9320_00769F10(...);
uint FUN_005f9360_00769F10(...);
uint FUN_005f9480_00769F10(...);
uint FUN_005f98f0_00769F10(...);
uint FUN_00603580_00769F10(...);
uint FUN_00769ca0_00769F10(...);
uint FUN_00769e20_00769F10(...);
uint FUN_00769f70_00769F10(...);
uint FUN_0076a530_00769F10(...);
uint FUN_0076a700_00769F10(...);
uint FUN_0076a7e0_00769F10(...);
uint FUN_0076b5d0_00769F10(...);
uint FUN_0076b9b0_00769F10(...);
uint FUN_0076bb10_00769F10(...);
uint FUN_0076be70_00769F10(...);
uint FUN_008793ec_00769F10(...);
uint FUN_0090cf54_00769F10(...);
uint FUN_0090cf63_00769F10(...);
uint FUN_0090d957_00769F10(...);
uint FUN_0090d964_00769F10(...);
uint FUN_0090ddf1_00769F10(...);
uint FUN_009133da_00769F10(...);
uint FUN_009134d6_00769F10(...);
uint FUN_00913c46_00769F10(...);
uint FUN_009ba988_00769F10(...);
extern undefined DAT_00ab4ad0_00769F10;
extern undefined DAT_00ab4aec_00769F10;
extern undefined DAT_00ab4b54_00769F10;
extern undefined DAT_00b43c94_00769F10;
extern undefined DAT_00b43ccc_00769F10;
extern undefined DAT_00b43cd8_00769F10;
extern undefined DAT_00b43ce0_00769F10;
extern undefined DAT_00b43cec_00769F10;
extern undefined DAT_00b4d970_00769F10;
extern undefined DAT_00b4d971_00769F10;
extern undefined PTR_FUN_00a80810_00769F10;
extern undefined PTR_FUN_00ab4a90_00769F10;
extern undefined PTR_FUN_00ab4aa0_00769F10;
extern undefined PTR_FUN_00ab4ab4_00769F10;
extern undefined PTR_FUN_00ab4afc_00769F10;
extern undefined PTR_FUN_00ab4b18_00769F10;
extern undefined PTR_FUN_00ab4b34_00769F10;
extern undefined PTR_FUN_00ab4b64_00769F10;
extern undefined PTR_FUN_00ab4b98_00769F10;
extern undefined PTR_FUN_00ab4c28_00769F10;
extern undefined PTR_FUN_00ab4d08_00769F10;
extern undefined PTR_FUN_00ab4fe0_00769F10;
extern undefined PTR_FUN_00ab4ff4_00769F10;
extern undefined PTR_PTR_00a81174_00769F10;
extern undefined PTR_PTR_00a83524_00769F10;
extern uint iRam00000000_00769F10;
extern uint iRam231a1c57_00769F10;
extern uint iRam5386d516_00769F10;
extern uint iRamaa4149bf_00769F10;
extern uint UNK_00ab4af0_00769F10;
extern uint UNK_00ab4af4_00769F10;
extern uint UNK_00ab4b58_00769F10;
extern uint UNK_00ab4b5c_00769F10;
extern uint s_eA___00769F10;
extern uint _00b0da58_00769F10;

/* mac: cSC4BuildingSelectWinProc::~cSC4BuildingSelectWinProc (mac 004fe58e, vtable) */

struct V0_00769F10 { virtual int s0_00769F10(); virtual int s1(); virtual int s2(); virtual int s3_00769F10(); virtual int s4_00769F10(); virtual int s5_00769F10(); virtual int s6_00769F10(); virtual int s7_00769F10(); virtual int s8_00769F10(); virtual int s9_00769F10(); virtual int s10_00769F10(); virtual int s11_00769F10(); virtual int s12_00769F10(); virtual int s13_00769F10(); virtual int s14_00769F10(); virtual int s15_00769F10(); virtual int s16_00769F10(); virtual int s17_00769F10(); virtual int s18_00769F10(); virtual int s19_00769F10(); virtual int s20_00769F10(); virtual int s21_00769F10(); virtual int s22_00769F10(); virtual int s23_00769F10(); virtual int s24_00769F10(); virtual int s25_00769F10(); virtual int s26_00769F10(); virtual int s27_00769F10(); virtual int s28_00769F10(); virtual int s29_00769F10(); virtual int s30_00769F10(); virtual int s31_00769F10(); virtual int s32_00769F10(); virtual int s33_00769F10(); virtual int s34_00769F10(); virtual int s35_00769F10(); virtual int s36_00769F10(); virtual int s37_00769F10(); virtual int s38_00769F10(); virtual int s39_00769F10(); virtual int s40_00769F10(); virtual int s41_00769F10(); virtual int s42_00769F10(); virtual int s43_00769F10(); virtual int s44_00769F10(); virtual int s45_00769F10(); virtual int s46_00769F10(); virtual int s47_00769F10(); virtual int s48_00769F10(); virtual int s49_00769F10(); virtual int s50_00769F10(); virtual int s51_00769F10(); virtual int s52_00769F10(); virtual int s53_00769F10(); virtual int s54_00769F10(); virtual int s55_00769F10(); virtual int s56_00769F10(); virtual int s57_00769F10(); virtual int s58_00769F10(); virtual int s59_00769F10(); virtual int s60_00769F10(); virtual int s61_00769F10(); virtual int s62_00769F10(); virtual int s63_00769F10(); virtual int s64_00769F10(); virtual int s65_00769F10(); virtual int s66_00769F10(); virtual int s67_00769F10(); virtual int s68_00769F10(); virtual int s69_00769F10(); virtual int s70_00769F10(); virtual int s71_00769F10(); virtual int s72_00769F10(); virtual int s73_00769F10(); virtual int s74_00769F10(); virtual int s75_00769F10(); virtual int s76_00769F10(); virtual int s77_00769F10(); virtual int s78_00769F10(); virtual int s79_00769F10(); virtual int s80_00769F10(); virtual int s81_00769F10(); virtual int s82_00769F10(); virtual int s83_00769F10(); virtual int s84_00769F10(); virtual int s85_00769F10(); virtual int s86_00769F10(); virtual int s87_00769F10(); virtual int s88_00769F10(); virtual int s89_00769F10(); virtual int s90_00769F10(); virtual int s91_00769F10(); virtual int s92_00769F10(); virtual int s93_00769F10(); virtual int s94_00769F10(); virtual int s95_00769F10(); virtual int s96_00769F10(); virtual int s97_00769F10(); virtual int s98_00769F10(); virtual int s99_00769F10(); virtual int s100_00769F10(); virtual int s101_00769F10(); virtual int s102_00769F10(); virtual int s103_00769F10(); virtual int s104_00769F10(); virtual int s105_00769F10(); virtual int s106_00769F10(); virtual int s107_00769F10(); virtual int s108_00769F10(); virtual int s109_00769F10(); virtual int s110_00769F10(); virtual int s111_00769F10(); virtual int s112_00769F10(); virtual int s113_00769F10(); virtual int s114_00769F10(); virtual int s115_00769F10(); virtual int s116_00769F10(); virtual int s117_00769F10(); virtual int s118_00769F10(); virtual int s119_00769F10(); virtual int s120_00769F10(); virtual int s121_00769F10(); virtual int s122_00769F10(); virtual int s123_00769F10(); virtual int s124_00769F10(); virtual int s125_00769F10(); virtual int s126_00769F10(); virtual int s127_00769F10(); };
struct V1_00769F10 { virtual int s0_00769F10(int); virtual int s1(int); virtual int s2(int); virtual int s3_00769F10(int); virtual int s4_00769F10(int); virtual int s5_00769F10(int); virtual int s6_00769F10(int); virtual int s7_00769F10(int); virtual int s8_00769F10(int); virtual int s9_00769F10(int); virtual int s10_00769F10(int); virtual int s11_00769F10(int); virtual int s12_00769F10(int); virtual int s13_00769F10(int); virtual int s14_00769F10(int); virtual int s15_00769F10(int); virtual int s16_00769F10(int); virtual int s17_00769F10(int); virtual int s18_00769F10(int); virtual int s19_00769F10(int); virtual int s20_00769F10(int); virtual int s21_00769F10(int); virtual int s22_00769F10(int); virtual int s23_00769F10(int); virtual int s24_00769F10(int); virtual int s25_00769F10(int); virtual int s26_00769F10(int); virtual int s27_00769F10(int); virtual int s28_00769F10(int); virtual int s29_00769F10(int); virtual int s30_00769F10(int); virtual int s31_00769F10(int); virtual int s32_00769F10(int); virtual int s33_00769F10(int); virtual int s34_00769F10(int); virtual int s35_00769F10(int); virtual int s36_00769F10(int); virtual int s37_00769F10(int); virtual int s38_00769F10(int); virtual int s39_00769F10(int); virtual int s40_00769F10(int); virtual int s41_00769F10(int); virtual int s42_00769F10(int); virtual int s43_00769F10(int); virtual int s44_00769F10(int); virtual int s45_00769F10(int); virtual int s46_00769F10(int); virtual int s47_00769F10(int); virtual int s48_00769F10(int); virtual int s49_00769F10(int); virtual int s50_00769F10(int); virtual int s51_00769F10(int); virtual int s52_00769F10(int); virtual int s53_00769F10(int); virtual int s54_00769F10(int); virtual int s55_00769F10(int); virtual int s56_00769F10(int); virtual int s57_00769F10(int); virtual int s58_00769F10(int); virtual int s59_00769F10(int); virtual int s60_00769F10(int); virtual int s61_00769F10(int); virtual int s62_00769F10(int); virtual int s63_00769F10(int); virtual int s64_00769F10(int); virtual int s65_00769F10(int); virtual int s66_00769F10(int); virtual int s67_00769F10(int); virtual int s68_00769F10(int); virtual int s69_00769F10(int); virtual int s70_00769F10(int); virtual int s71_00769F10(int); virtual int s72_00769F10(int); virtual int s73_00769F10(int); virtual int s74_00769F10(int); virtual int s75_00769F10(int); virtual int s76_00769F10(int); virtual int s77_00769F10(int); virtual int s78_00769F10(int); virtual int s79_00769F10(int); virtual int s80_00769F10(int); virtual int s81_00769F10(int); virtual int s82_00769F10(int); virtual int s83_00769F10(int); virtual int s84_00769F10(int); virtual int s85_00769F10(int); virtual int s86_00769F10(int); virtual int s87_00769F10(int); virtual int s88_00769F10(int); virtual int s89_00769F10(int); virtual int s90_00769F10(int); virtual int s91_00769F10(int); virtual int s92_00769F10(int); virtual int s93_00769F10(int); virtual int s94_00769F10(int); virtual int s95_00769F10(int); virtual int s96_00769F10(int); virtual int s97_00769F10(int); virtual int s98_00769F10(int); virtual int s99_00769F10(int); virtual int s100_00769F10(int); virtual int s101_00769F10(int); virtual int s102_00769F10(int); virtual int s103_00769F10(int); virtual int s104_00769F10(int); virtual int s105_00769F10(int); virtual int s106_00769F10(int); virtual int s107_00769F10(int); virtual int s108_00769F10(int); virtual int s109_00769F10(int); virtual int s110_00769F10(int); virtual int s111_00769F10(int); virtual int s112_00769F10(int); virtual int s113_00769F10(int); virtual int s114_00769F10(int); virtual int s115_00769F10(int); virtual int s116_00769F10(int); virtual int s117_00769F10(int); virtual int s118_00769F10(int); virtual int s119_00769F10(int); virtual int s120_00769F10(int); virtual int s121_00769F10(int); virtual int s122_00769F10(int); virtual int s123_00769F10(int); virtual int s124_00769F10(int); virtual int s125_00769F10(int); virtual int s126_00769F10(int); virtual int s127_00769F10(int); };
struct V2_00769F10 { virtual int s0_00769F10(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_00769F10(int,int); virtual int s4_00769F10(int,int); virtual int s5_00769F10(int,int); virtual int s6_00769F10(int,int); virtual int s7_00769F10(int,int); virtual int s8_00769F10(int,int); virtual int s9_00769F10(int,int); virtual int s10_00769F10(int,int); virtual int s11_00769F10(int,int); virtual int s12_00769F10(int,int); virtual int s13_00769F10(int,int); virtual int s14_00769F10(int,int); virtual int s15_00769F10(int,int); virtual int s16_00769F10(int,int); virtual int s17_00769F10(int,int); virtual int s18_00769F10(int,int); virtual int s19_00769F10(int,int); virtual int s20_00769F10(int,int); virtual int s21_00769F10(int,int); virtual int s22_00769F10(int,int); virtual int s23_00769F10(int,int); virtual int s24_00769F10(int,int); virtual int s25_00769F10(int,int); virtual int s26_00769F10(int,int); virtual int s27_00769F10(int,int); virtual int s28_00769F10(int,int); virtual int s29_00769F10(int,int); virtual int s30_00769F10(int,int); virtual int s31_00769F10(int,int); virtual int s32_00769F10(int,int); virtual int s33_00769F10(int,int); virtual int s34_00769F10(int,int); virtual int s35_00769F10(int,int); virtual int s36_00769F10(int,int); virtual int s37_00769F10(int,int); virtual int s38_00769F10(int,int); virtual int s39_00769F10(int,int); virtual int s40_00769F10(int,int); virtual int s41_00769F10(int,int); virtual int s42_00769F10(int,int); virtual int s43_00769F10(int,int); virtual int s44_00769F10(int,int); virtual int s45_00769F10(int,int); virtual int s46_00769F10(int,int); virtual int s47_00769F10(int,int); virtual int s48_00769F10(int,int); virtual int s49_00769F10(int,int); virtual int s50_00769F10(int,int); virtual int s51_00769F10(int,int); virtual int s52_00769F10(int,int); virtual int s53_00769F10(int,int); virtual int s54_00769F10(int,int); virtual int s55_00769F10(int,int); virtual int s56_00769F10(int,int); virtual int s57_00769F10(int,int); virtual int s58_00769F10(int,int); virtual int s59_00769F10(int,int); virtual int s60_00769F10(int,int); virtual int s61_00769F10(int,int); virtual int s62_00769F10(int,int); virtual int s63_00769F10(int,int); virtual int s64_00769F10(int,int); virtual int s65_00769F10(int,int); virtual int s66_00769F10(int,int); virtual int s67_00769F10(int,int); virtual int s68_00769F10(int,int); virtual int s69_00769F10(int,int); virtual int s70_00769F10(int,int); virtual int s71_00769F10(int,int); virtual int s72_00769F10(int,int); virtual int s73_00769F10(int,int); virtual int s74_00769F10(int,int); virtual int s75_00769F10(int,int); virtual int s76_00769F10(int,int); virtual int s77_00769F10(int,int); virtual int s78_00769F10(int,int); virtual int s79_00769F10(int,int); virtual int s80_00769F10(int,int); virtual int s81_00769F10(int,int); virtual int s82_00769F10(int,int); virtual int s83_00769F10(int,int); virtual int s84_00769F10(int,int); virtual int s85_00769F10(int,int); virtual int s86_00769F10(int,int); virtual int s87_00769F10(int,int); virtual int s88_00769F10(int,int); virtual int s89_00769F10(int,int); virtual int s90_00769F10(int,int); virtual int s91_00769F10(int,int); virtual int s92_00769F10(int,int); virtual int s93_00769F10(int,int); virtual int s94_00769F10(int,int); virtual int s95_00769F10(int,int); virtual int s96_00769F10(int,int); virtual int s97_00769F10(int,int); virtual int s98_00769F10(int,int); virtual int s99_00769F10(int,int); virtual int s100_00769F10(int,int); virtual int s101_00769F10(int,int); virtual int s102_00769F10(int,int); virtual int s103_00769F10(int,int); virtual int s104_00769F10(int,int); virtual int s105_00769F10(int,int); virtual int s106_00769F10(int,int); virtual int s107_00769F10(int,int); virtual int s108_00769F10(int,int); virtual int s109_00769F10(int,int); virtual int s110_00769F10(int,int); virtual int s111_00769F10(int,int); virtual int s112_00769F10(int,int); virtual int s113_00769F10(int,int); virtual int s114_00769F10(int,int); virtual int s115_00769F10(int,int); virtual int s116_00769F10(int,int); virtual int s117_00769F10(int,int); virtual int s118_00769F10(int,int); virtual int s119_00769F10(int,int); virtual int s120_00769F10(int,int); virtual int s121_00769F10(int,int); virtual int s122_00769F10(int,int); virtual int s123_00769F10(int,int); virtual int s124_00769F10(int,int); virtual int s125_00769F10(int,int); virtual int s126_00769F10(int,int); virtual int s127_00769F10(int,int); };
struct V3_00769F10 { virtual int s0_00769F10(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_00769F10(int,int,int); virtual int s4_00769F10(int,int,int); virtual int s5_00769F10(int,int,int); virtual int s6_00769F10(int,int,int); virtual int s7_00769F10(int,int,int); virtual int s8_00769F10(int,int,int); virtual int s9_00769F10(int,int,int); virtual int s10_00769F10(int,int,int); virtual int s11_00769F10(int,int,int); virtual int s12_00769F10(int,int,int); virtual int s13_00769F10(int,int,int); virtual int s14_00769F10(int,int,int); virtual int s15_00769F10(int,int,int); virtual int s16_00769F10(int,int,int); virtual int s17_00769F10(int,int,int); virtual int s18_00769F10(int,int,int); virtual int s19_00769F10(int,int,int); virtual int s20_00769F10(int,int,int); virtual int s21_00769F10(int,int,int); virtual int s22_00769F10(int,int,int); virtual int s23_00769F10(int,int,int); virtual int s24_00769F10(int,int,int); virtual int s25_00769F10(int,int,int); virtual int s26_00769F10(int,int,int); virtual int s27_00769F10(int,int,int); virtual int s28_00769F10(int,int,int); virtual int s29_00769F10(int,int,int); virtual int s30_00769F10(int,int,int); virtual int s31_00769F10(int,int,int); virtual int s32_00769F10(int,int,int); virtual int s33_00769F10(int,int,int); virtual int s34_00769F10(int,int,int); virtual int s35_00769F10(int,int,int); virtual int s36_00769F10(int,int,int); virtual int s37_00769F10(int,int,int); virtual int s38_00769F10(int,int,int); virtual int s39_00769F10(int,int,int); virtual int s40_00769F10(int,int,int); virtual int s41_00769F10(int,int,int); virtual int s42_00769F10(int,int,int); virtual int s43_00769F10(int,int,int); virtual int s44_00769F10(int,int,int); virtual int s45_00769F10(int,int,int); virtual int s46_00769F10(int,int,int); virtual int s47_00769F10(int,int,int); virtual int s48_00769F10(int,int,int); virtual int s49_00769F10(int,int,int); virtual int s50_00769F10(int,int,int); virtual int s51_00769F10(int,int,int); virtual int s52_00769F10(int,int,int); virtual int s53_00769F10(int,int,int); virtual int s54_00769F10(int,int,int); virtual int s55_00769F10(int,int,int); virtual int s56_00769F10(int,int,int); virtual int s57_00769F10(int,int,int); virtual int s58_00769F10(int,int,int); virtual int s59_00769F10(int,int,int); virtual int s60_00769F10(int,int,int); virtual int s61_00769F10(int,int,int); virtual int s62_00769F10(int,int,int); virtual int s63_00769F10(int,int,int); virtual int s64_00769F10(int,int,int); virtual int s65_00769F10(int,int,int); virtual int s66_00769F10(int,int,int); virtual int s67_00769F10(int,int,int); virtual int s68_00769F10(int,int,int); virtual int s69_00769F10(int,int,int); virtual int s70_00769F10(int,int,int); virtual int s71_00769F10(int,int,int); virtual int s72_00769F10(int,int,int); virtual int s73_00769F10(int,int,int); virtual int s74_00769F10(int,int,int); virtual int s75_00769F10(int,int,int); virtual int s76_00769F10(int,int,int); virtual int s77_00769F10(int,int,int); virtual int s78_00769F10(int,int,int); virtual int s79_00769F10(int,int,int); virtual int s80_00769F10(int,int,int); virtual int s81_00769F10(int,int,int); virtual int s82_00769F10(int,int,int); virtual int s83_00769F10(int,int,int); virtual int s84_00769F10(int,int,int); virtual int s85_00769F10(int,int,int); virtual int s86_00769F10(int,int,int); virtual int s87_00769F10(int,int,int); virtual int s88_00769F10(int,int,int); virtual int s89_00769F10(int,int,int); virtual int s90_00769F10(int,int,int); virtual int s91_00769F10(int,int,int); virtual int s92_00769F10(int,int,int); virtual int s93_00769F10(int,int,int); virtual int s94_00769F10(int,int,int); virtual int s95_00769F10(int,int,int); virtual int s96_00769F10(int,int,int); virtual int s97_00769F10(int,int,int); virtual int s98_00769F10(int,int,int); virtual int s99_00769F10(int,int,int); virtual int s100_00769F10(int,int,int); virtual int s101_00769F10(int,int,int); virtual int s102_00769F10(int,int,int); virtual int s103_00769F10(int,int,int); virtual int s104_00769F10(int,int,int); virtual int s105_00769F10(int,int,int); virtual int s106_00769F10(int,int,int); virtual int s107_00769F10(int,int,int); virtual int s108_00769F10(int,int,int); virtual int s109_00769F10(int,int,int); virtual int s110_00769F10(int,int,int); virtual int s111_00769F10(int,int,int); virtual int s112_00769F10(int,int,int); virtual int s113_00769F10(int,int,int); virtual int s114_00769F10(int,int,int); virtual int s115_00769F10(int,int,int); virtual int s116_00769F10(int,int,int); virtual int s117_00769F10(int,int,int); virtual int s118_00769F10(int,int,int); virtual int s119_00769F10(int,int,int); virtual int s120_00769F10(int,int,int); virtual int s121_00769F10(int,int,int); virtual int s122_00769F10(int,int,int); virtual int s123_00769F10(int,int,int); virtual int s124_00769F10(int,int,int); virtual int s125_00769F10(int,int,int); virtual int s126_00769F10(int,int,int); virtual int s127_00769F10(int,int,int); };
struct V4_00769F10 { virtual int s0_00769F10(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_00769F10(int,int,int,int); virtual int s4_00769F10(int,int,int,int); virtual int s5_00769F10(int,int,int,int); virtual int s6_00769F10(int,int,int,int); virtual int s7_00769F10(int,int,int,int); virtual int s8_00769F10(int,int,int,int); virtual int s9_00769F10(int,int,int,int); virtual int s10_00769F10(int,int,int,int); virtual int s11_00769F10(int,int,int,int); virtual int s12_00769F10(int,int,int,int); virtual int s13_00769F10(int,int,int,int); virtual int s14_00769F10(int,int,int,int); virtual int s15_00769F10(int,int,int,int); virtual int s16_00769F10(int,int,int,int); virtual int s17_00769F10(int,int,int,int); virtual int s18_00769F10(int,int,int,int); virtual int s19_00769F10(int,int,int,int); virtual int s20_00769F10(int,int,int,int); virtual int s21_00769F10(int,int,int,int); virtual int s22_00769F10(int,int,int,int); virtual int s23_00769F10(int,int,int,int); virtual int s24_00769F10(int,int,int,int); virtual int s25_00769F10(int,int,int,int); virtual int s26_00769F10(int,int,int,int); virtual int s27_00769F10(int,int,int,int); virtual int s28_00769F10(int,int,int,int); virtual int s29_00769F10(int,int,int,int); virtual int s30_00769F10(int,int,int,int); virtual int s31_00769F10(int,int,int,int); virtual int s32_00769F10(int,int,int,int); virtual int s33_00769F10(int,int,int,int); virtual int s34_00769F10(int,int,int,int); virtual int s35_00769F10(int,int,int,int); virtual int s36_00769F10(int,int,int,int); virtual int s37_00769F10(int,int,int,int); virtual int s38_00769F10(int,int,int,int); virtual int s39_00769F10(int,int,int,int); virtual int s40_00769F10(int,int,int,int); virtual int s41_00769F10(int,int,int,int); virtual int s42_00769F10(int,int,int,int); virtual int s43_00769F10(int,int,int,int); virtual int s44_00769F10(int,int,int,int); virtual int s45_00769F10(int,int,int,int); virtual int s46_00769F10(int,int,int,int); virtual int s47_00769F10(int,int,int,int); virtual int s48_00769F10(int,int,int,int); virtual int s49_00769F10(int,int,int,int); virtual int s50_00769F10(int,int,int,int); virtual int s51_00769F10(int,int,int,int); virtual int s52_00769F10(int,int,int,int); virtual int s53_00769F10(int,int,int,int); virtual int s54_00769F10(int,int,int,int); virtual int s55_00769F10(int,int,int,int); virtual int s56_00769F10(int,int,int,int); virtual int s57_00769F10(int,int,int,int); virtual int s58_00769F10(int,int,int,int); virtual int s59_00769F10(int,int,int,int); virtual int s60_00769F10(int,int,int,int); virtual int s61_00769F10(int,int,int,int); virtual int s62_00769F10(int,int,int,int); virtual int s63_00769F10(int,int,int,int); virtual int s64_00769F10(int,int,int,int); virtual int s65_00769F10(int,int,int,int); virtual int s66_00769F10(int,int,int,int); virtual int s67_00769F10(int,int,int,int); virtual int s68_00769F10(int,int,int,int); virtual int s69_00769F10(int,int,int,int); virtual int s70_00769F10(int,int,int,int); virtual int s71_00769F10(int,int,int,int); virtual int s72_00769F10(int,int,int,int); virtual int s73_00769F10(int,int,int,int); virtual int s74_00769F10(int,int,int,int); virtual int s75_00769F10(int,int,int,int); virtual int s76_00769F10(int,int,int,int); virtual int s77_00769F10(int,int,int,int); virtual int s78_00769F10(int,int,int,int); virtual int s79_00769F10(int,int,int,int); virtual int s80_00769F10(int,int,int,int); virtual int s81_00769F10(int,int,int,int); virtual int s82_00769F10(int,int,int,int); virtual int s83_00769F10(int,int,int,int); virtual int s84_00769F10(int,int,int,int); virtual int s85_00769F10(int,int,int,int); virtual int s86_00769F10(int,int,int,int); virtual int s87_00769F10(int,int,int,int); virtual int s88_00769F10(int,int,int,int); virtual int s89_00769F10(int,int,int,int); virtual int s90_00769F10(int,int,int,int); virtual int s91_00769F10(int,int,int,int); virtual int s92_00769F10(int,int,int,int); virtual int s93_00769F10(int,int,int,int); virtual int s94_00769F10(int,int,int,int); virtual int s95_00769F10(int,int,int,int); virtual int s96_00769F10(int,int,int,int); virtual int s97_00769F10(int,int,int,int); virtual int s98_00769F10(int,int,int,int); virtual int s99_00769F10(int,int,int,int); virtual int s100_00769F10(int,int,int,int); virtual int s101_00769F10(int,int,int,int); virtual int s102_00769F10(int,int,int,int); virtual int s103_00769F10(int,int,int,int); virtual int s104_00769F10(int,int,int,int); virtual int s105_00769F10(int,int,int,int); virtual int s106_00769F10(int,int,int,int); virtual int s107_00769F10(int,int,int,int); virtual int s108_00769F10(int,int,int,int); virtual int s109_00769F10(int,int,int,int); virtual int s110_00769F10(int,int,int,int); virtual int s111_00769F10(int,int,int,int); virtual int s112_00769F10(int,int,int,int); virtual int s113_00769F10(int,int,int,int); virtual int s114_00769F10(int,int,int,int); virtual int s115_00769F10(int,int,int,int); virtual int s116_00769F10(int,int,int,int); virtual int s117_00769F10(int,int,int,int); virtual int s118_00769F10(int,int,int,int); virtual int s119_00769F10(int,int,int,int); virtual int s120_00769F10(int,int,int,int); virtual int s121_00769F10(int,int,int,int); virtual int s122_00769F10(int,int,int,int); virtual int s123_00769F10(int,int,int,int); virtual int s124_00769F10(int,int,int,int); virtual int s125_00769F10(int,int,int,int); virtual int s126_00769F10(int,int,int,int); virtual int s127_00769F10(int,int,int,int); };
struct V5_00769F10 { virtual int s0_00769F10(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_00769F10(int,int,int,int,int); virtual int s4_00769F10(int,int,int,int,int); virtual int s5_00769F10(int,int,int,int,int); virtual int s6_00769F10(int,int,int,int,int); virtual int s7_00769F10(int,int,int,int,int); virtual int s8_00769F10(int,int,int,int,int); virtual int s9_00769F10(int,int,int,int,int); virtual int s10_00769F10(int,int,int,int,int); virtual int s11_00769F10(int,int,int,int,int); virtual int s12_00769F10(int,int,int,int,int); virtual int s13_00769F10(int,int,int,int,int); virtual int s14_00769F10(int,int,int,int,int); virtual int s15_00769F10(int,int,int,int,int); virtual int s16_00769F10(int,int,int,int,int); virtual int s17_00769F10(int,int,int,int,int); virtual int s18_00769F10(int,int,int,int,int); virtual int s19_00769F10(int,int,int,int,int); virtual int s20_00769F10(int,int,int,int,int); virtual int s21_00769F10(int,int,int,int,int); virtual int s22_00769F10(int,int,int,int,int); virtual int s23_00769F10(int,int,int,int,int); virtual int s24_00769F10(int,int,int,int,int); virtual int s25_00769F10(int,int,int,int,int); virtual int s26_00769F10(int,int,int,int,int); virtual int s27_00769F10(int,int,int,int,int); virtual int s28_00769F10(int,int,int,int,int); virtual int s29_00769F10(int,int,int,int,int); virtual int s30_00769F10(int,int,int,int,int); virtual int s31_00769F10(int,int,int,int,int); virtual int s32_00769F10(int,int,int,int,int); virtual int s33_00769F10(int,int,int,int,int); virtual int s34_00769F10(int,int,int,int,int); virtual int s35_00769F10(int,int,int,int,int); virtual int s36_00769F10(int,int,int,int,int); virtual int s37_00769F10(int,int,int,int,int); virtual int s38_00769F10(int,int,int,int,int); virtual int s39_00769F10(int,int,int,int,int); virtual int s40_00769F10(int,int,int,int,int); virtual int s41_00769F10(int,int,int,int,int); virtual int s42_00769F10(int,int,int,int,int); virtual int s43_00769F10(int,int,int,int,int); virtual int s44_00769F10(int,int,int,int,int); virtual int s45_00769F10(int,int,int,int,int); virtual int s46_00769F10(int,int,int,int,int); virtual int s47_00769F10(int,int,int,int,int); virtual int s48_00769F10(int,int,int,int,int); virtual int s49_00769F10(int,int,int,int,int); virtual int s50_00769F10(int,int,int,int,int); virtual int s51_00769F10(int,int,int,int,int); virtual int s52_00769F10(int,int,int,int,int); virtual int s53_00769F10(int,int,int,int,int); virtual int s54_00769F10(int,int,int,int,int); virtual int s55_00769F10(int,int,int,int,int); virtual int s56_00769F10(int,int,int,int,int); virtual int s57_00769F10(int,int,int,int,int); virtual int s58_00769F10(int,int,int,int,int); virtual int s59_00769F10(int,int,int,int,int); virtual int s60_00769F10(int,int,int,int,int); virtual int s61_00769F10(int,int,int,int,int); virtual int s62_00769F10(int,int,int,int,int); virtual int s63_00769F10(int,int,int,int,int); virtual int s64_00769F10(int,int,int,int,int); virtual int s65_00769F10(int,int,int,int,int); virtual int s66_00769F10(int,int,int,int,int); virtual int s67_00769F10(int,int,int,int,int); virtual int s68_00769F10(int,int,int,int,int); virtual int s69_00769F10(int,int,int,int,int); virtual int s70_00769F10(int,int,int,int,int); virtual int s71_00769F10(int,int,int,int,int); virtual int s72_00769F10(int,int,int,int,int); virtual int s73_00769F10(int,int,int,int,int); virtual int s74_00769F10(int,int,int,int,int); virtual int s75_00769F10(int,int,int,int,int); virtual int s76_00769F10(int,int,int,int,int); virtual int s77_00769F10(int,int,int,int,int); virtual int s78_00769F10(int,int,int,int,int); virtual int s79_00769F10(int,int,int,int,int); virtual int s80_00769F10(int,int,int,int,int); virtual int s81_00769F10(int,int,int,int,int); virtual int s82_00769F10(int,int,int,int,int); virtual int s83_00769F10(int,int,int,int,int); virtual int s84_00769F10(int,int,int,int,int); virtual int s85_00769F10(int,int,int,int,int); virtual int s86_00769F10(int,int,int,int,int); virtual int s87_00769F10(int,int,int,int,int); virtual int s88_00769F10(int,int,int,int,int); virtual int s89_00769F10(int,int,int,int,int); virtual int s90_00769F10(int,int,int,int,int); virtual int s91_00769F10(int,int,int,int,int); virtual int s92_00769F10(int,int,int,int,int); virtual int s93_00769F10(int,int,int,int,int); virtual int s94_00769F10(int,int,int,int,int); virtual int s95_00769F10(int,int,int,int,int); virtual int s96_00769F10(int,int,int,int,int); virtual int s97_00769F10(int,int,int,int,int); virtual int s98_00769F10(int,int,int,int,int); virtual int s99_00769F10(int,int,int,int,int); virtual int s100_00769F10(int,int,int,int,int); virtual int s101_00769F10(int,int,int,int,int); virtual int s102_00769F10(int,int,int,int,int); virtual int s103_00769F10(int,int,int,int,int); virtual int s104_00769F10(int,int,int,int,int); virtual int s105_00769F10(int,int,int,int,int); virtual int s106_00769F10(int,int,int,int,int); virtual int s107_00769F10(int,int,int,int,int); virtual int s108_00769F10(int,int,int,int,int); virtual int s109_00769F10(int,int,int,int,int); virtual int s110_00769F10(int,int,int,int,int); virtual int s111_00769F10(int,int,int,int,int); virtual int s112_00769F10(int,int,int,int,int); virtual int s113_00769F10(int,int,int,int,int); virtual int s114_00769F10(int,int,int,int,int); virtual int s115_00769F10(int,int,int,int,int); virtual int s116_00769F10(int,int,int,int,int); virtual int s117_00769F10(int,int,int,int,int); virtual int s118_00769F10(int,int,int,int,int); virtual int s119_00769F10(int,int,int,int,int); virtual int s120_00769F10(int,int,int,int,int); virtual int s121_00769F10(int,int,int,int,int); virtual int s122_00769F10(int,int,int,int,int); virtual int s123_00769F10(int,int,int,int,int); virtual int s124_00769F10(int,int,int,int,int); virtual int s125_00769F10(int,int,int,int,int); virtual int s126_00769F10(int,int,int,int,int); virtual int s127_00769F10(int,int,int,int,int); };
#define VC0(o,n) ((V0_00769F10*)(o))->s##n()
#define VC1(o,n,a0) ((V1_00769F10*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_00769F10*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_00769F10*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_00769F10*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_00769F10*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

#pragma code_seg(".text$00769F10")
struct Id769F10_00769F10 { int a; int id; };
struct Msg769F10_00769F10 {
  virtual void m0_00769F10(); virtual void m1_00769F10(); virtual void m2_00769F10(); virtual void m3_00769F10();
  virtual unsigned GetType();
  virtual void m5_00769F10(); virtual void m6_00769F10(); virtual void m7_00769F10(); virtual void m8_00769F10(); virtual void m9_00769F10();
  virtual Id769F10_00769F10 *GetA();
  virtual void m11_00769F10(); virtual void m12_00769F10(); virtual void m13_00769F10(); virtual void m14_00769F10();
  virtual Id769F10_00769F10 *GetB();
};
struct Full769F10_00769F10 { void Upd_00769e20(); };
struct Sub769F10_00769F10 { bool F_00769f10(Msg769F10_00769F10 *m); };
bool Sub769F10_00769F10::F_00769f10(Msg769F10_00769F10 *m)
{
  unsigned t = m->GetType();
  if (t != 0x26d31ec1 && t != 0xa6b79602)
    return false;
  Id769F10_00769F10 *a = m->GetA();
  Id769F10_00769F10 *b = m->GetB();
  if (t == 0x26d31ec1 || a->id != b->id)
    ((Full769F10_00769F10 *)((char *)this - 0xc))->Upd_00769e20();
  return true;
}
#pragma code_seg()








