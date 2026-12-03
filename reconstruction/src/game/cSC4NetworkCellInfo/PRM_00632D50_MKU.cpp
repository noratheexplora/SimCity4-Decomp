//@@block 00632D50
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_00632D50; typedef unsigned int undefined4; typedef unsigned long long undefined5_00632D50;
typedef unsigned long long undefined6_00632D50; typedef unsigned long long undefined7_00632D50; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_00632D50; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_00632D50; typedef unsigned int uint3_00632D50;
typedef int code(...); typedef long double float10_00632D50; typedef unsigned short wchar16_00632D50; typedef int bool32_00632D50;
typedef unsigned int dword_00632D50; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_00632D50;
typedef struct _iobuf_00632D50 FILE; typedef int BOOL; typedef struct _tiddata_00632D50 *_ptiddata_00632D50; void int3_00632D50(...);
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN_00632D50(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong_00632D50)(a)<<8)|((ulonglong_00632D50)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_00632D50)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong_00632D50)(a)<<16)|((ulonglong_00632D50)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong_00632D50)(a)<<24)|((ulonglong_00632D50)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<32)|((ulonglong_00632D50)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<40)|((ulonglong_00632D50)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_00632D50)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<48)|((ulonglong_00632D50)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_00632D50)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<56)|((ulonglong_00632D50)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_00632D50)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<64)|((ulonglong_00632D50)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_00632D50)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong_00632D50)(a)<<8)|((ulonglong_00632D50)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_00632D50)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong_00632D50)(a)<<16)|((ulonglong_00632D50)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<24)|((ulonglong_00632D50)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<32)|((ulonglong_00632D50)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<40)|((ulonglong_00632D50)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_00632D50)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<48)|((ulonglong_00632D50)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_00632D50)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<56)|((ulonglong_00632D50)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_00632D50)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10_00632D50)(((ulonglong_00632D50)(a)<<64)|((ulonglong_00632D50)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_00632D50)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong_00632D50)(a)<<8)|((ulonglong_00632D50)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_00632D50)(x))
#define CONCAT32(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<16)|((ulonglong_00632D50)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<24)|((ulonglong_00632D50)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<32)|((ulonglong_00632D50)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<40)|((ulonglong_00632D50)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_00632D50)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<48)|((ulonglong_00632D50)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_00632D50)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10_00632D50)(((ulonglong_00632D50)(a)<<56)|((ulonglong_00632D50)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_00632D50)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<64)|((ulonglong_00632D50)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_00632D50)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<8)|((ulonglong_00632D50)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_00632D50)(x))
#define CONCAT42(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<16)|((ulonglong_00632D50)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<24)|((ulonglong_00632D50)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<32)|((ulonglong_00632D50)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<40)|((ulonglong_00632D50)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_00632D50)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10_00632D50)(((ulonglong_00632D50)(a)<<48)|((ulonglong_00632D50)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_00632D50)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<56)|((ulonglong_00632D50)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_00632D50)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<64)|((ulonglong_00632D50)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_00632D50)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<8)|((ulonglong_00632D50)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_00632D50)(x))
#define CONCAT52(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<16)|((ulonglong_00632D50)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<24)|((ulonglong_00632D50)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<32)|((ulonglong_00632D50)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10_00632D50)(((ulonglong_00632D50)(a)<<40)|((ulonglong_00632D50)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_00632D50)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<48)|((ulonglong_00632D50)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_00632D50)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<56)|((ulonglong_00632D50)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_00632D50)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<64)|((ulonglong_00632D50)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_00632D50)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_00632D50)((a)+(b))<(ulonglong_00632D50)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<8)|((ulonglong_00632D50)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_00632D50)(x))
#define CONCAT62(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<16)|((ulonglong_00632D50)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<24)|((ulonglong_00632D50)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10_00632D50)(((ulonglong_00632D50)(a)<<32)|((ulonglong_00632D50)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<40)|((ulonglong_00632D50)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_00632D50)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<48)|((ulonglong_00632D50)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_00632D50)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<56)|((ulonglong_00632D50)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_00632D50)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<64)|((ulonglong_00632D50)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_00632D50)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_00632D50)((a)+(b))<(ulonglong_00632D50)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<8)|((ulonglong_00632D50)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_00632D50)(x))
#define CONCAT72(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<16)|((ulonglong_00632D50)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10_00632D50)(((ulonglong_00632D50)(a)<<24)|((ulonglong_00632D50)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<32)|((ulonglong_00632D50)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<40)|((ulonglong_00632D50)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_00632D50)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<48)|((ulonglong_00632D50)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_00632D50)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<56)|((ulonglong_00632D50)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_00632D50)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<64)|((ulonglong_00632D50)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_00632D50)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_00632D50)((a)+(b))<(ulonglong_00632D50)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<8)|((ulonglong_00632D50)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_00632D50)(x))
#define CONCAT82(a,b) ((float10_00632D50)(((ulonglong_00632D50)(a)<<16)|((ulonglong_00632D50)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<24)|((ulonglong_00632D50)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<32)|((ulonglong_00632D50)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<40)|((ulonglong_00632D50)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_00632D50)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<48)|((ulonglong_00632D50)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_00632D50)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<56)|((ulonglong_00632D50)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_00632D50)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong_00632D50)(((ulonglong_00632D50)(a)<<64)|((ulonglong_00632D50)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong_00632D50)((ulonglong_00632D50)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_00632D50)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_00632D50)((a)+(b))<(ulonglong_00632D50)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void __fastcall FUN_0062fb90_00632D50(int param_1, int _edx, int *param_2);
bool  FUN_0062fdb0_00632D50(undefined4 param_1, int *param_2, int param_3, int param_4, int param_5);
void  FUN_006306d0_00632D50(float *param_1, int param_2, undefined4 param_3, int param_4, undefined4 param_5);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00630f70_00632D50(undefined4 param_1, undefined4 param_2, undefined4 param_3, float *param_4, float *param_5, float *param_6, float *param_7, int param_8, undefined4 param_9, undefined4 param_10);
void __fastcall FUN_006310f0_00632D50(uint *param_1, int _edx, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
undefined4 *  FUN_00631200_00632D50(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
undefined4 *  FUN_00631260_00632D50(undefined4 *param_1, int param_2, undefined4 *param_3);
void __fastcall FUN_006312c0_00632D50(int param_1, int _edx, undefined4 param_2);
/* WARNING: Removing unreachable block (ram,0x00631740) */ /* WARNING: Removing unreachable block (ram,0x00631642) */ void __fastcall FUN_00631300_00632D50(int param_1, int _edx, int param_2);
void __fastcall FUN_00632060_00632D50(int param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_006323e0_00632D50(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_00632510_00632D50(int param_1, int _edx, undefined4 *param_2);
undefined4 __fastcall FUN_00632580_00632D50(int param_1, int _edx, int param_2, uint *param_3, undefined4 param_4, int param_5);
void __fastcall FUN_00632830_00632D50(int *param_1, int _edx, int *param_2, int param_3);
void __fastcall FUN_00632ad0_00632D50(int *param_1, int _edx, int param_2, undefined4 param_3);
undefined4 * __fastcall FUN_00632d50_00632D50(undefined4 *param_1, int _edx, undefined4 *param_2);
int __fastcall FUN_00632ef0_00632D50(int param_1, int _edx, int param_2, int param_3, int param_4);
undefined4 __fastcall FUN_00633030_00632D50(int param_1, int _edx, uint param_2);
void __fastcall FUN_00633250_00632D50(int param_1, int _edx, int param_2);
void  FUN_006335e0_00632D50(int *param_1, char *param_2, int param_3);
void __fastcall FUN_006339b0_00632D50(int param_1, int _edx, undefined4 *param_2, uint *param_3);
void __fastcall FUN_006340d0_00632D50(int param_1, int _edx, int param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, int param_7);
void  FUN_00634480_00632D50(undefined4 param_1, int param_2, undefined4 param_3);
void __fastcall FUN_006345b0_00632D50(int param_1, int _edx, int *param_2, int param_3);
void __fastcall FUN_00634820_00632D50(int param_1, int _edx, uint param_2, int param_3, int param_4);
undefined4 __fastcall FUN_00634d70_00632D50(int param_1, int _edx, int *param_2, char param_3);
bool __fastcall FUN_00635290_00632D50(int param_1, int _edx, int *param_2);
void __fastcall FUN_006355c0_00632D50(uint *param_1);
void  FUN_006359b0_00632D50(int param_1, int param_2, char param_3);
int __fastcall FUN_00635cb0_00632D50(int param_1, int _edx, int param_2, undefined4 param_3);
void __fastcall FUN_006360c0_00632D50(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00636360_00632D50(int param_1, int _edx, int *param_2, int param_3, int param_4, int *param_5, int *param_6, int *param_7, byte *param_8);
void  FUN_00636690_00632D50(undefined4 param_1);
uint FUN_00411870_00632D50(...);
uint FUN_00413e30_00632D50(...);
uint FUN_00413e60_00632D50(...);
uint FUN_00413fe0_00632D50(...);
uint FUN_0045d460_00632D50(...);
uint FUN_00489cf0_00632D50(...);
uint FUN_004b0390_00632D50(...);
uint FUN_004f0940_00632D50(...);
uint FUN_0051ca60_00632D50(...);
uint FUN_00620d80_00632D50(...);
uint FUN_00620da0_00632D50(...);
uint FUN_00620de0_00632D50(...);
uint FUN_00620ec0_00632D50(...);
uint FUN_00621440_00632D50(...);
uint FUN_006220d0_00632D50(...);
uint FUN_00623c20_00632D50(...);
uint FUN_00623c90_00632D50(...);
uint FUN_00623e60_00632D50(...);
uint FUN_00623ec0_00632D50(...);
uint FUN_00624b70_00632D50(...);
uint FUN_00624dd0_00632D50(...);
uint FUN_00626240_00632D50(...);
uint FUN_006267d0_00632D50(...);
uint FUN_00627080_00632D50(...);
uint FUN_0062bf20_00632D50(...);
uint FUN_0062c590_00632D50(...);
uint FUN_0062e690_00632D50(...);
uint FUN_0062e9e0_00632D50(...);
uint FUN_0062ea90_00632D50(...);
uint FUN_0062eb80_00632D50(...);
uint FUN_0062f6b0_00632D50(...);
uint FUN_0062f6e0_00632D50(...);
uint FUN_0062f760_00632D50(...);
uint FUN_0062fb00_00632D50(...);
uint FUN_00630570_00632D50(...);
uint FUN_006307a0_00632D50(...);
uint FUN_00633220_00632D50(...);
uint FUN_006337e0_00632D50(...);
uint FUN_00633a60_00632D50(...);
uint FUN_00633c10_00632D50(...);
uint FUN_00633e50_00632D50(...);
uint FUN_00633ed0_00632D50(...);
uint FUN_00633f10_00632D50(...);
uint FUN_006358c0_00632D50(...);
uint FUN_00636000_00632D50(...);
uint FUN_00636030_00632D50(...);
uint FUN_00636070_00632D50(...);
uint FUN_00637e20_00632D50(...);
uint FUN_00638b40_00632D50(...);
uint FUN_00638bb0_00632D50(...);
uint FUN_0063b1a0_00632D50(...);
uint FUN_00647830_00632D50(...);
uint FUN_00647850_00632D50(...);
uint FUN_00647a20_00632D50(...);
uint FUN_00647e10_00632D50(...);
uint FUN_0065eb90_00632D50(...);
uint FUN_0065ebe0_00632D50(...);
uint FUN_0065fb60_00632D50(...);
uint FUN_0065fdb0_00632D50(...);
uint FUN_0065fed0_00632D50(...);
uint FUN_0065ff60_00632D50(...);
uint FUN_00660360_00632D50(...);
uint FUN_00695f70_00632D50(...);
uint FUN_006c0030_00632D50(...);
uint FUN_00729ec0_00632D50(...);
uint FUN_00829bc0_00632D50(...);
uint FUN_008793ec_00632D50(...);
uint FUN_008eba60_00632D50(...);
uint FUN_0090cf54_00632D50(...);
uint FUN_0090cf63_00632D50(...);
extern undefined DAT_00aa8960_00632D50;
extern undefined DAT_00aa8970_00632D50;
extern undefined DAT_00aa8980_00632D50;
extern undefined DAT_00aa89c4_00632D50;
extern undefined DAT_00aa89f8_00632D50;
extern undefined DAT_00aa8a08_00632D50;
extern undefined DAT_00aa8a18_00632D50;
extern undefined DAT_00aa8a50_00632D50;
extern undefined DAT_00aa8a60_00632D50;
extern undefined DAT_00aa8a78_00632D50;
extern undefined DAT_00b207e4_00632D50;
extern undefined DAT_00b43cf0_00632D50;
extern undefined DAT_00b43d08_00632D50;
extern undefined DAT_00b452c8_00632D50;
extern undefined DAT_00b452ec_00632D50;
extern undefined DAT_00b452f8_00632D50;
extern undefined DAT_00b452fc_00632D50;
extern undefined DAT_00b4534c_00632D50;
extern undefined DAT_00b453b8_00632D50;
extern undefined DAT_00b453bc_00632D50;
extern undefined DAT_00b453c4_00632D50;
extern undefined DAT_00b453c8_00632D50;
extern undefined DAT_00b453cc_00632D50;
extern undefined DAT_00b453d0_00632D50;
extern undefined DAT_00b453d4_00632D50;
extern undefined DAT_00b460dc_00632D50;
extern undefined DAT_00b466d0_00632D50;
extern undefined DAT_00b466d4_00632D50;
extern undefined DAT_00b466ec_00632D50;
extern undefined _DAT_00b0b55c_00632D50;
extern uint _param_4_00632D50;
extern uint NAN_00632D50;


struct V0_00632D50 { virtual int s0_00632D50(); virtual int s1(); virtual int s2(); virtual int s3_00632D50(); virtual int s4_00632D50(); virtual int s5_00632D50(); virtual int s6_00632D50(); virtual int s7_00632D50(); virtual int s8_00632D50(); virtual int s9_00632D50(); virtual int s10_00632D50(); virtual int s11_00632D50(); virtual int s12_00632D50(); virtual int s13_00632D50(); virtual int s14_00632D50(); virtual int s15_00632D50(); virtual int s16_00632D50(); virtual int s17_00632D50(); virtual int s18_00632D50(); virtual int s19_00632D50(); virtual int s20_00632D50(); virtual int s21_00632D50(); virtual int s22_00632D50(); virtual int s23_00632D50(); virtual int s24_00632D50(); virtual int s25_00632D50(); virtual int s26_00632D50(); virtual int s27_00632D50(); virtual int s28_00632D50(); virtual int s29_00632D50(); virtual int s30_00632D50(); virtual int s31_00632D50(); virtual int s32_00632D50(); virtual int s33_00632D50(); virtual int s34_00632D50(); virtual int s35_00632D50(); virtual int s36_00632D50(); virtual int s37_00632D50(); virtual int s38_00632D50(); virtual int s39_00632D50(); virtual int s40_00632D50(); virtual int s41_00632D50(); virtual int s42_00632D50(); virtual int s43_00632D50(); virtual int s44_00632D50(); virtual int s45_00632D50(); virtual int s46_00632D50(); virtual int s47_00632D50(); virtual int s48_00632D50(); virtual int s49_00632D50(); virtual int s50_00632D50(); virtual int s51_00632D50(); virtual int s52_00632D50(); virtual int s53_00632D50(); virtual int s54_00632D50(); virtual int s55_00632D50(); virtual int s56_00632D50(); virtual int s57_00632D50(); virtual int s58_00632D50(); virtual int s59_00632D50(); virtual int s60_00632D50(); virtual int s61_00632D50(); virtual int s62_00632D50(); virtual int s63_00632D50(); virtual int s64_00632D50(); virtual int s65_00632D50(); virtual int s66_00632D50(); virtual int s67_00632D50(); virtual int s68_00632D50(); virtual int s69_00632D50(); virtual int s70_00632D50(); virtual int s71_00632D50(); virtual int s72_00632D50(); virtual int s73_00632D50(); virtual int s74_00632D50(); virtual int s75_00632D50(); virtual int s76_00632D50(); virtual int s77_00632D50(); virtual int s78_00632D50(); virtual int s79_00632D50(); virtual int s80_00632D50(); virtual int s81_00632D50(); virtual int s82_00632D50(); virtual int s83_00632D50(); virtual int s84_00632D50(); virtual int s85_00632D50(); virtual int s86_00632D50(); virtual int s87_00632D50(); virtual int s88_00632D50(); virtual int s89_00632D50(); virtual int s90_00632D50(); virtual int s91_00632D50(); virtual int s92_00632D50(); virtual int s93_00632D50(); virtual int s94_00632D50(); virtual int s95_00632D50(); virtual int s96_00632D50(); virtual int s97_00632D50(); virtual int s98_00632D50(); virtual int s99_00632D50(); virtual int s100_00632D50(); virtual int s101_00632D50(); virtual int s102_00632D50(); virtual int s103_00632D50(); virtual int s104_00632D50(); virtual int s105_00632D50(); virtual int s106_00632D50(); virtual int s107_00632D50(); virtual int s108_00632D50(); virtual int s109_00632D50(); virtual int s110_00632D50(); virtual int s111_00632D50(); virtual int s112_00632D50(); virtual int s113_00632D50(); virtual int s114_00632D50(); virtual int s115_00632D50(); virtual int s116_00632D50(); virtual int s117_00632D50(); virtual int s118_00632D50(); virtual int s119_00632D50(); virtual int s120_00632D50(); virtual int s121_00632D50(); virtual int s122_00632D50(); virtual int s123_00632D50(); virtual int s124_00632D50(); virtual int s125_00632D50(); virtual int s126_00632D50(); virtual int s127_00632D50(); };
struct V1_00632D50 { virtual int s0_00632D50(int); virtual int s1(int); virtual int s2(int); virtual int s3_00632D50(int); virtual int s4_00632D50(int); virtual int s5_00632D50(int); virtual int s6_00632D50(int); virtual int s7_00632D50(int); virtual int s8_00632D50(int); virtual int s9_00632D50(int); virtual int s10_00632D50(int); virtual int s11_00632D50(int); virtual int s12_00632D50(int); virtual int s13_00632D50(int); virtual int s14_00632D50(int); virtual int s15_00632D50(int); virtual int s16_00632D50(int); virtual int s17_00632D50(int); virtual int s18_00632D50(int); virtual int s19_00632D50(int); virtual int s20_00632D50(int); virtual int s21_00632D50(int); virtual int s22_00632D50(int); virtual int s23_00632D50(int); virtual int s24_00632D50(int); virtual int s25_00632D50(int); virtual int s26_00632D50(int); virtual int s27_00632D50(int); virtual int s28_00632D50(int); virtual int s29_00632D50(int); virtual int s30_00632D50(int); virtual int s31_00632D50(int); virtual int s32_00632D50(int); virtual int s33_00632D50(int); virtual int s34_00632D50(int); virtual int s35_00632D50(int); virtual int s36_00632D50(int); virtual int s37_00632D50(int); virtual int s38_00632D50(int); virtual int s39_00632D50(int); virtual int s40_00632D50(int); virtual int s41_00632D50(int); virtual int s42_00632D50(int); virtual int s43_00632D50(int); virtual int s44_00632D50(int); virtual int s45_00632D50(int); virtual int s46_00632D50(int); virtual int s47_00632D50(int); virtual int s48_00632D50(int); virtual int s49_00632D50(int); virtual int s50_00632D50(int); virtual int s51_00632D50(int); virtual int s52_00632D50(int); virtual int s53_00632D50(int); virtual int s54_00632D50(int); virtual int s55_00632D50(int); virtual int s56_00632D50(int); virtual int s57_00632D50(int); virtual int s58_00632D50(int); virtual int s59_00632D50(int); virtual int s60_00632D50(int); virtual int s61_00632D50(int); virtual int s62_00632D50(int); virtual int s63_00632D50(int); virtual int s64_00632D50(int); virtual int s65_00632D50(int); virtual int s66_00632D50(int); virtual int s67_00632D50(int); virtual int s68_00632D50(int); virtual int s69_00632D50(int); virtual int s70_00632D50(int); virtual int s71_00632D50(int); virtual int s72_00632D50(int); virtual int s73_00632D50(int); virtual int s74_00632D50(int); virtual int s75_00632D50(int); virtual int s76_00632D50(int); virtual int s77_00632D50(int); virtual int s78_00632D50(int); virtual int s79_00632D50(int); virtual int s80_00632D50(int); virtual int s81_00632D50(int); virtual int s82_00632D50(int); virtual int s83_00632D50(int); virtual int s84_00632D50(int); virtual int s85_00632D50(int); virtual int s86_00632D50(int); virtual int s87_00632D50(int); virtual int s88_00632D50(int); virtual int s89_00632D50(int); virtual int s90_00632D50(int); virtual int s91_00632D50(int); virtual int s92_00632D50(int); virtual int s93_00632D50(int); virtual int s94_00632D50(int); virtual int s95_00632D50(int); virtual int s96_00632D50(int); virtual int s97_00632D50(int); virtual int s98_00632D50(int); virtual int s99_00632D50(int); virtual int s100_00632D50(int); virtual int s101_00632D50(int); virtual int s102_00632D50(int); virtual int s103_00632D50(int); virtual int s104_00632D50(int); virtual int s105_00632D50(int); virtual int s106_00632D50(int); virtual int s107_00632D50(int); virtual int s108_00632D50(int); virtual int s109_00632D50(int); virtual int s110_00632D50(int); virtual int s111_00632D50(int); virtual int s112_00632D50(int); virtual int s113_00632D50(int); virtual int s114_00632D50(int); virtual int s115_00632D50(int); virtual int s116_00632D50(int); virtual int s117_00632D50(int); virtual int s118_00632D50(int); virtual int s119_00632D50(int); virtual int s120_00632D50(int); virtual int s121_00632D50(int); virtual int s122_00632D50(int); virtual int s123_00632D50(int); virtual int s124_00632D50(int); virtual int s125_00632D50(int); virtual int s126_00632D50(int); virtual int s127_00632D50(int); };
struct V2_00632D50 { virtual int s0_00632D50(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_00632D50(int,int); virtual int s4_00632D50(int,int); virtual int s5_00632D50(int,int); virtual int s6_00632D50(int,int); virtual int s7_00632D50(int,int); virtual int s8_00632D50(int,int); virtual int s9_00632D50(int,int); virtual int s10_00632D50(int,int); virtual int s11_00632D50(int,int); virtual int s12_00632D50(int,int); virtual int s13_00632D50(int,int); virtual int s14_00632D50(int,int); virtual int s15_00632D50(int,int); virtual int s16_00632D50(int,int); virtual int s17_00632D50(int,int); virtual int s18_00632D50(int,int); virtual int s19_00632D50(int,int); virtual int s20_00632D50(int,int); virtual int s21_00632D50(int,int); virtual int s22_00632D50(int,int); virtual int s23_00632D50(int,int); virtual int s24_00632D50(int,int); virtual int s25_00632D50(int,int); virtual int s26_00632D50(int,int); virtual int s27_00632D50(int,int); virtual int s28_00632D50(int,int); virtual int s29_00632D50(int,int); virtual int s30_00632D50(int,int); virtual int s31_00632D50(int,int); virtual int s32_00632D50(int,int); virtual int s33_00632D50(int,int); virtual int s34_00632D50(int,int); virtual int s35_00632D50(int,int); virtual int s36_00632D50(int,int); virtual int s37_00632D50(int,int); virtual int s38_00632D50(int,int); virtual int s39_00632D50(int,int); virtual int s40_00632D50(int,int); virtual int s41_00632D50(int,int); virtual int s42_00632D50(int,int); virtual int s43_00632D50(int,int); virtual int s44_00632D50(int,int); virtual int s45_00632D50(int,int); virtual int s46_00632D50(int,int); virtual int s47_00632D50(int,int); virtual int s48_00632D50(int,int); virtual int s49_00632D50(int,int); virtual int s50_00632D50(int,int); virtual int s51_00632D50(int,int); virtual int s52_00632D50(int,int); virtual int s53_00632D50(int,int); virtual int s54_00632D50(int,int); virtual int s55_00632D50(int,int); virtual int s56_00632D50(int,int); virtual int s57_00632D50(int,int); virtual int s58_00632D50(int,int); virtual int s59_00632D50(int,int); virtual int s60_00632D50(int,int); virtual int s61_00632D50(int,int); virtual int s62_00632D50(int,int); virtual int s63_00632D50(int,int); virtual int s64_00632D50(int,int); virtual int s65_00632D50(int,int); virtual int s66_00632D50(int,int); virtual int s67_00632D50(int,int); virtual int s68_00632D50(int,int); virtual int s69_00632D50(int,int); virtual int s70_00632D50(int,int); virtual int s71_00632D50(int,int); virtual int s72_00632D50(int,int); virtual int s73_00632D50(int,int); virtual int s74_00632D50(int,int); virtual int s75_00632D50(int,int); virtual int s76_00632D50(int,int); virtual int s77_00632D50(int,int); virtual int s78_00632D50(int,int); virtual int s79_00632D50(int,int); virtual int s80_00632D50(int,int); virtual int s81_00632D50(int,int); virtual int s82_00632D50(int,int); virtual int s83_00632D50(int,int); virtual int s84_00632D50(int,int); virtual int s85_00632D50(int,int); virtual int s86_00632D50(int,int); virtual int s87_00632D50(int,int); virtual int s88_00632D50(int,int); virtual int s89_00632D50(int,int); virtual int s90_00632D50(int,int); virtual int s91_00632D50(int,int); virtual int s92_00632D50(int,int); virtual int s93_00632D50(int,int); virtual int s94_00632D50(int,int); virtual int s95_00632D50(int,int); virtual int s96_00632D50(int,int); virtual int s97_00632D50(int,int); virtual int s98_00632D50(int,int); virtual int s99_00632D50(int,int); virtual int s100_00632D50(int,int); virtual int s101_00632D50(int,int); virtual int s102_00632D50(int,int); virtual int s103_00632D50(int,int); virtual int s104_00632D50(int,int); virtual int s105_00632D50(int,int); virtual int s106_00632D50(int,int); virtual int s107_00632D50(int,int); virtual int s108_00632D50(int,int); virtual int s109_00632D50(int,int); virtual int s110_00632D50(int,int); virtual int s111_00632D50(int,int); virtual int s112_00632D50(int,int); virtual int s113_00632D50(int,int); virtual int s114_00632D50(int,int); virtual int s115_00632D50(int,int); virtual int s116_00632D50(int,int); virtual int s117_00632D50(int,int); virtual int s118_00632D50(int,int); virtual int s119_00632D50(int,int); virtual int s120_00632D50(int,int); virtual int s121_00632D50(int,int); virtual int s122_00632D50(int,int); virtual int s123_00632D50(int,int); virtual int s124_00632D50(int,int); virtual int s125_00632D50(int,int); virtual int s126_00632D50(int,int); virtual int s127_00632D50(int,int); };
struct V3_00632D50 { virtual int s0_00632D50(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_00632D50(int,int,int); virtual int s4_00632D50(int,int,int); virtual int s5_00632D50(int,int,int); virtual int s6_00632D50(int,int,int); virtual int s7_00632D50(int,int,int); virtual int s8_00632D50(int,int,int); virtual int s9_00632D50(int,int,int); virtual int s10_00632D50(int,int,int); virtual int s11_00632D50(int,int,int); virtual int s12_00632D50(int,int,int); virtual int s13_00632D50(int,int,int); virtual int s14_00632D50(int,int,int); virtual int s15_00632D50(int,int,int); virtual int s16_00632D50(int,int,int); virtual int s17_00632D50(int,int,int); virtual int s18_00632D50(int,int,int); virtual int s19_00632D50(int,int,int); virtual int s20_00632D50(int,int,int); virtual int s21_00632D50(int,int,int); virtual int s22_00632D50(int,int,int); virtual int s23_00632D50(int,int,int); virtual int s24_00632D50(int,int,int); virtual int s25_00632D50(int,int,int); virtual int s26_00632D50(int,int,int); virtual int s27_00632D50(int,int,int); virtual int s28_00632D50(int,int,int); virtual int s29_00632D50(int,int,int); virtual int s30_00632D50(int,int,int); virtual int s31_00632D50(int,int,int); virtual int s32_00632D50(int,int,int); virtual int s33_00632D50(int,int,int); virtual int s34_00632D50(int,int,int); virtual int s35_00632D50(int,int,int); virtual int s36_00632D50(int,int,int); virtual int s37_00632D50(int,int,int); virtual int s38_00632D50(int,int,int); virtual int s39_00632D50(int,int,int); virtual int s40_00632D50(int,int,int); virtual int s41_00632D50(int,int,int); virtual int s42_00632D50(int,int,int); virtual int s43_00632D50(int,int,int); virtual int s44_00632D50(int,int,int); virtual int s45_00632D50(int,int,int); virtual int s46_00632D50(int,int,int); virtual int s47_00632D50(int,int,int); virtual int s48_00632D50(int,int,int); virtual int s49_00632D50(int,int,int); virtual int s50_00632D50(int,int,int); virtual int s51_00632D50(int,int,int); virtual int s52_00632D50(int,int,int); virtual int s53_00632D50(int,int,int); virtual int s54_00632D50(int,int,int); virtual int s55_00632D50(int,int,int); virtual int s56_00632D50(int,int,int); virtual int s57_00632D50(int,int,int); virtual int s58_00632D50(int,int,int); virtual int s59_00632D50(int,int,int); virtual int s60_00632D50(int,int,int); virtual int s61_00632D50(int,int,int); virtual int s62_00632D50(int,int,int); virtual int s63_00632D50(int,int,int); virtual int s64_00632D50(int,int,int); virtual int s65_00632D50(int,int,int); virtual int s66_00632D50(int,int,int); virtual int s67_00632D50(int,int,int); virtual int s68_00632D50(int,int,int); virtual int s69_00632D50(int,int,int); virtual int s70_00632D50(int,int,int); virtual int s71_00632D50(int,int,int); virtual int s72_00632D50(int,int,int); virtual int s73_00632D50(int,int,int); virtual int s74_00632D50(int,int,int); virtual int s75_00632D50(int,int,int); virtual int s76_00632D50(int,int,int); virtual int s77_00632D50(int,int,int); virtual int s78_00632D50(int,int,int); virtual int s79_00632D50(int,int,int); virtual int s80_00632D50(int,int,int); virtual int s81_00632D50(int,int,int); virtual int s82_00632D50(int,int,int); virtual int s83_00632D50(int,int,int); virtual int s84_00632D50(int,int,int); virtual int s85_00632D50(int,int,int); virtual int s86_00632D50(int,int,int); virtual int s87_00632D50(int,int,int); virtual int s88_00632D50(int,int,int); virtual int s89_00632D50(int,int,int); virtual int s90_00632D50(int,int,int); virtual int s91_00632D50(int,int,int); virtual int s92_00632D50(int,int,int); virtual int s93_00632D50(int,int,int); virtual int s94_00632D50(int,int,int); virtual int s95_00632D50(int,int,int); virtual int s96_00632D50(int,int,int); virtual int s97_00632D50(int,int,int); virtual int s98_00632D50(int,int,int); virtual int s99_00632D50(int,int,int); virtual int s100_00632D50(int,int,int); virtual int s101_00632D50(int,int,int); virtual int s102_00632D50(int,int,int); virtual int s103_00632D50(int,int,int); virtual int s104_00632D50(int,int,int); virtual int s105_00632D50(int,int,int); virtual int s106_00632D50(int,int,int); virtual int s107_00632D50(int,int,int); virtual int s108_00632D50(int,int,int); virtual int s109_00632D50(int,int,int); virtual int s110_00632D50(int,int,int); virtual int s111_00632D50(int,int,int); virtual int s112_00632D50(int,int,int); virtual int s113_00632D50(int,int,int); virtual int s114_00632D50(int,int,int); virtual int s115_00632D50(int,int,int); virtual int s116_00632D50(int,int,int); virtual int s117_00632D50(int,int,int); virtual int s118_00632D50(int,int,int); virtual int s119_00632D50(int,int,int); virtual int s120_00632D50(int,int,int); virtual int s121_00632D50(int,int,int); virtual int s122_00632D50(int,int,int); virtual int s123_00632D50(int,int,int); virtual int s124_00632D50(int,int,int); virtual int s125_00632D50(int,int,int); virtual int s126_00632D50(int,int,int); virtual int s127_00632D50(int,int,int); };
struct V4_00632D50 { virtual int s0_00632D50(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_00632D50(int,int,int,int); virtual int s4_00632D50(int,int,int,int); virtual int s5_00632D50(int,int,int,int); virtual int s6_00632D50(int,int,int,int); virtual int s7_00632D50(int,int,int,int); virtual int s8_00632D50(int,int,int,int); virtual int s9_00632D50(int,int,int,int); virtual int s10_00632D50(int,int,int,int); virtual int s11_00632D50(int,int,int,int); virtual int s12_00632D50(int,int,int,int); virtual int s13_00632D50(int,int,int,int); virtual int s14_00632D50(int,int,int,int); virtual int s15_00632D50(int,int,int,int); virtual int s16_00632D50(int,int,int,int); virtual int s17_00632D50(int,int,int,int); virtual int s18_00632D50(int,int,int,int); virtual int s19_00632D50(int,int,int,int); virtual int s20_00632D50(int,int,int,int); virtual int s21_00632D50(int,int,int,int); virtual int s22_00632D50(int,int,int,int); virtual int s23_00632D50(int,int,int,int); virtual int s24_00632D50(int,int,int,int); virtual int s25_00632D50(int,int,int,int); virtual int s26_00632D50(int,int,int,int); virtual int s27_00632D50(int,int,int,int); virtual int s28_00632D50(int,int,int,int); virtual int s29_00632D50(int,int,int,int); virtual int s30_00632D50(int,int,int,int); virtual int s31_00632D50(int,int,int,int); virtual int s32_00632D50(int,int,int,int); virtual int s33_00632D50(int,int,int,int); virtual int s34_00632D50(int,int,int,int); virtual int s35_00632D50(int,int,int,int); virtual int s36_00632D50(int,int,int,int); virtual int s37_00632D50(int,int,int,int); virtual int s38_00632D50(int,int,int,int); virtual int s39_00632D50(int,int,int,int); virtual int s40_00632D50(int,int,int,int); virtual int s41_00632D50(int,int,int,int); virtual int s42_00632D50(int,int,int,int); virtual int s43_00632D50(int,int,int,int); virtual int s44_00632D50(int,int,int,int); virtual int s45_00632D50(int,int,int,int); virtual int s46_00632D50(int,int,int,int); virtual int s47_00632D50(int,int,int,int); virtual int s48_00632D50(int,int,int,int); virtual int s49_00632D50(int,int,int,int); virtual int s50_00632D50(int,int,int,int); virtual int s51_00632D50(int,int,int,int); virtual int s52_00632D50(int,int,int,int); virtual int s53_00632D50(int,int,int,int); virtual int s54_00632D50(int,int,int,int); virtual int s55_00632D50(int,int,int,int); virtual int s56_00632D50(int,int,int,int); virtual int s57_00632D50(int,int,int,int); virtual int s58_00632D50(int,int,int,int); virtual int s59_00632D50(int,int,int,int); virtual int s60_00632D50(int,int,int,int); virtual int s61_00632D50(int,int,int,int); virtual int s62_00632D50(int,int,int,int); virtual int s63_00632D50(int,int,int,int); virtual int s64_00632D50(int,int,int,int); virtual int s65_00632D50(int,int,int,int); virtual int s66_00632D50(int,int,int,int); virtual int s67_00632D50(int,int,int,int); virtual int s68_00632D50(int,int,int,int); virtual int s69_00632D50(int,int,int,int); virtual int s70_00632D50(int,int,int,int); virtual int s71_00632D50(int,int,int,int); virtual int s72_00632D50(int,int,int,int); virtual int s73_00632D50(int,int,int,int); virtual int s74_00632D50(int,int,int,int); virtual int s75_00632D50(int,int,int,int); virtual int s76_00632D50(int,int,int,int); virtual int s77_00632D50(int,int,int,int); virtual int s78_00632D50(int,int,int,int); virtual int s79_00632D50(int,int,int,int); virtual int s80_00632D50(int,int,int,int); virtual int s81_00632D50(int,int,int,int); virtual int s82_00632D50(int,int,int,int); virtual int s83_00632D50(int,int,int,int); virtual int s84_00632D50(int,int,int,int); virtual int s85_00632D50(int,int,int,int); virtual int s86_00632D50(int,int,int,int); virtual int s87_00632D50(int,int,int,int); virtual int s88_00632D50(int,int,int,int); virtual int s89_00632D50(int,int,int,int); virtual int s90_00632D50(int,int,int,int); virtual int s91_00632D50(int,int,int,int); virtual int s92_00632D50(int,int,int,int); virtual int s93_00632D50(int,int,int,int); virtual int s94_00632D50(int,int,int,int); virtual int s95_00632D50(int,int,int,int); virtual int s96_00632D50(int,int,int,int); virtual int s97_00632D50(int,int,int,int); virtual int s98_00632D50(int,int,int,int); virtual int s99_00632D50(int,int,int,int); virtual int s100_00632D50(int,int,int,int); virtual int s101_00632D50(int,int,int,int); virtual int s102_00632D50(int,int,int,int); virtual int s103_00632D50(int,int,int,int); virtual int s104_00632D50(int,int,int,int); virtual int s105_00632D50(int,int,int,int); virtual int s106_00632D50(int,int,int,int); virtual int s107_00632D50(int,int,int,int); virtual int s108_00632D50(int,int,int,int); virtual int s109_00632D50(int,int,int,int); virtual int s110_00632D50(int,int,int,int); virtual int s111_00632D50(int,int,int,int); virtual int s112_00632D50(int,int,int,int); virtual int s113_00632D50(int,int,int,int); virtual int s114_00632D50(int,int,int,int); virtual int s115_00632D50(int,int,int,int); virtual int s116_00632D50(int,int,int,int); virtual int s117_00632D50(int,int,int,int); virtual int s118_00632D50(int,int,int,int); virtual int s119_00632D50(int,int,int,int); virtual int s120_00632D50(int,int,int,int); virtual int s121_00632D50(int,int,int,int); virtual int s122_00632D50(int,int,int,int); virtual int s123_00632D50(int,int,int,int); virtual int s124_00632D50(int,int,int,int); virtual int s125_00632D50(int,int,int,int); virtual int s126_00632D50(int,int,int,int); virtual int s127_00632D50(int,int,int,int); };
struct V5_00632D50 { virtual int s0_00632D50(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_00632D50(int,int,int,int,int); virtual int s4_00632D50(int,int,int,int,int); virtual int s5_00632D50(int,int,int,int,int); virtual int s6_00632D50(int,int,int,int,int); virtual int s7_00632D50(int,int,int,int,int); virtual int s8_00632D50(int,int,int,int,int); virtual int s9_00632D50(int,int,int,int,int); virtual int s10_00632D50(int,int,int,int,int); virtual int s11_00632D50(int,int,int,int,int); virtual int s12_00632D50(int,int,int,int,int); virtual int s13_00632D50(int,int,int,int,int); virtual int s14_00632D50(int,int,int,int,int); virtual int s15_00632D50(int,int,int,int,int); virtual int s16_00632D50(int,int,int,int,int); virtual int s17_00632D50(int,int,int,int,int); virtual int s18_00632D50(int,int,int,int,int); virtual int s19_00632D50(int,int,int,int,int); virtual int s20_00632D50(int,int,int,int,int); virtual int s21_00632D50(int,int,int,int,int); virtual int s22_00632D50(int,int,int,int,int); virtual int s23_00632D50(int,int,int,int,int); virtual int s24_00632D50(int,int,int,int,int); virtual int s25_00632D50(int,int,int,int,int); virtual int s26_00632D50(int,int,int,int,int); virtual int s27_00632D50(int,int,int,int,int); virtual int s28_00632D50(int,int,int,int,int); virtual int s29_00632D50(int,int,int,int,int); virtual int s30_00632D50(int,int,int,int,int); virtual int s31_00632D50(int,int,int,int,int); virtual int s32_00632D50(int,int,int,int,int); virtual int s33_00632D50(int,int,int,int,int); virtual int s34_00632D50(int,int,int,int,int); virtual int s35_00632D50(int,int,int,int,int); virtual int s36_00632D50(int,int,int,int,int); virtual int s37_00632D50(int,int,int,int,int); virtual int s38_00632D50(int,int,int,int,int); virtual int s39_00632D50(int,int,int,int,int); virtual int s40_00632D50(int,int,int,int,int); virtual int s41_00632D50(int,int,int,int,int); virtual int s42_00632D50(int,int,int,int,int); virtual int s43_00632D50(int,int,int,int,int); virtual int s44_00632D50(int,int,int,int,int); virtual int s45_00632D50(int,int,int,int,int); virtual int s46_00632D50(int,int,int,int,int); virtual int s47_00632D50(int,int,int,int,int); virtual int s48_00632D50(int,int,int,int,int); virtual int s49_00632D50(int,int,int,int,int); virtual int s50_00632D50(int,int,int,int,int); virtual int s51_00632D50(int,int,int,int,int); virtual int s52_00632D50(int,int,int,int,int); virtual int s53_00632D50(int,int,int,int,int); virtual int s54_00632D50(int,int,int,int,int); virtual int s55_00632D50(int,int,int,int,int); virtual int s56_00632D50(int,int,int,int,int); virtual int s57_00632D50(int,int,int,int,int); virtual int s58_00632D50(int,int,int,int,int); virtual int s59_00632D50(int,int,int,int,int); virtual int s60_00632D50(int,int,int,int,int); virtual int s61_00632D50(int,int,int,int,int); virtual int s62_00632D50(int,int,int,int,int); virtual int s63_00632D50(int,int,int,int,int); virtual int s64_00632D50(int,int,int,int,int); virtual int s65_00632D50(int,int,int,int,int); virtual int s66_00632D50(int,int,int,int,int); virtual int s67_00632D50(int,int,int,int,int); virtual int s68_00632D50(int,int,int,int,int); virtual int s69_00632D50(int,int,int,int,int); virtual int s70_00632D50(int,int,int,int,int); virtual int s71_00632D50(int,int,int,int,int); virtual int s72_00632D50(int,int,int,int,int); virtual int s73_00632D50(int,int,int,int,int); virtual int s74_00632D50(int,int,int,int,int); virtual int s75_00632D50(int,int,int,int,int); virtual int s76_00632D50(int,int,int,int,int); virtual int s77_00632D50(int,int,int,int,int); virtual int s78_00632D50(int,int,int,int,int); virtual int s79_00632D50(int,int,int,int,int); virtual int s80_00632D50(int,int,int,int,int); virtual int s81_00632D50(int,int,int,int,int); virtual int s82_00632D50(int,int,int,int,int); virtual int s83_00632D50(int,int,int,int,int); virtual int s84_00632D50(int,int,int,int,int); virtual int s85_00632D50(int,int,int,int,int); virtual int s86_00632D50(int,int,int,int,int); virtual int s87_00632D50(int,int,int,int,int); virtual int s88_00632D50(int,int,int,int,int); virtual int s89_00632D50(int,int,int,int,int); virtual int s90_00632D50(int,int,int,int,int); virtual int s91_00632D50(int,int,int,int,int); virtual int s92_00632D50(int,int,int,int,int); virtual int s93_00632D50(int,int,int,int,int); virtual int s94_00632D50(int,int,int,int,int); virtual int s95_00632D50(int,int,int,int,int); virtual int s96_00632D50(int,int,int,int,int); virtual int s97_00632D50(int,int,int,int,int); virtual int s98_00632D50(int,int,int,int,int); virtual int s99_00632D50(int,int,int,int,int); virtual int s100_00632D50(int,int,int,int,int); virtual int s101_00632D50(int,int,int,int,int); virtual int s102_00632D50(int,int,int,int,int); virtual int s103_00632D50(int,int,int,int,int); virtual int s104_00632D50(int,int,int,int,int); virtual int s105_00632D50(int,int,int,int,int); virtual int s106_00632D50(int,int,int,int,int); virtual int s107_00632D50(int,int,int,int,int); virtual int s108_00632D50(int,int,int,int,int); virtual int s109_00632D50(int,int,int,int,int); virtual int s110_00632D50(int,int,int,int,int); virtual int s111_00632D50(int,int,int,int,int); virtual int s112_00632D50(int,int,int,int,int); virtual int s113_00632D50(int,int,int,int,int); virtual int s114_00632D50(int,int,int,int,int); virtual int s115_00632D50(int,int,int,int,int); virtual int s116_00632D50(int,int,int,int,int); virtual int s117_00632D50(int,int,int,int,int); virtual int s118_00632D50(int,int,int,int,int); virtual int s119_00632D50(int,int,int,int,int); virtual int s120_00632D50(int,int,int,int,int); virtual int s121_00632D50(int,int,int,int,int); virtual int s122_00632D50(int,int,int,int,int); virtual int s123_00632D50(int,int,int,int,int); virtual int s124_00632D50(int,int,int,int,int); virtual int s125_00632D50(int,int,int,int,int); virtual int s126_00632D50(int,int,int,int,int); virtual int s127_00632D50(int,int,int,int,int); };
#define VC0_00632D50(o,n) ((V0_00632D50*)(o))->s##n()
#define VC1(o,n,a0) ((V1_00632D50*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_00632D50*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_00632D50*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_00632D50*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_00632D50*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

#pragma code_seg(".text$00632D50")
undefined4 * __fastcall FUN_00632d50_00632D50(undefined4 *param_1, int _edx, undefined4 *param_2)
{
    int *piVar1;
    int *piVar2;
    int *piVar3;
    undefined4 *puVar4;
    int iVar5;
    int * c_38 = *(int * volatile*)&param_2;
    *param_1 = *c_38;
    param_1[1] = c_38[1];
    param_1[2] = c_38[2];
    if ((int)(c_38 + 3) != (int)(param_1 + 3))
    {
        piVar1 = (int *)(param_1 + 3);
        piVar2 = (int *)*piVar1;
        piVar3 = (int *)c_38[3];
        if (piVar3 != piVar2)
        {
            if (piVar3 != (int *)0x0)
            {
                VC0_00632D50(piVar3,1);
            }
            *piVar1 = (int)piVar3;
            if (piVar2 != (int *)0x0)
            {
                VC0_00632D50(piVar2,2);
            }
        }
    }
    *(undefined1 *)(param_1 + 4) = *(undefined1 *)(c_38 + 4);
    param_1[5] = c_38[5];
    for (iVar5 = 0; iVar5 < 0xd; iVar5++)
    {
        param_1[6 + iVar5] = c_38[6 + iVar5];
    }
    param_1[0x13] = c_38[0x13];
    *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(c_38 + 0x14);
    *(undefined1 *)((int)param_1 + 0x51) = *(undefined1 *)((int)c_38 + 0x51);
    *(undefined1 *)((int)param_1 + 0x52) = *(undefined1 *)((int)c_38 + 0x52);
    *(undefined1 *)((int)param_1 + 0x53) = *(undefined1 *)((int)c_38 + 0x53);
    *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(c_38 + 0x15);
    *(undefined1 *)((int)param_1 + 0x55) = *(undefined1 *)((int)c_38 + 0x55);
    *(undefined1 *)((int)param_1 + 0x56) = *(undefined1 *)((int)c_38 + 0x56);
    *(undefined1 *)((int)param_1 + 0x57) = *(undefined1 *)((int)c_38 + 0x57);
    param_1[0x16] = c_38[0x16];
    param_1[0x17] = c_38[0x17];
    param_1[0x18] = c_38[0x18];
    param_1[0x19] = c_38[0x19];
    param_1[0x1a] = c_38[0x1a];
    param_1[0x1b] = c_38[0x1b];
    param_1[0x1c] = c_38[0x1c];
    param_1[0x1d] = c_38[0x1d];
    param_1[0x1e] = c_38[0x1e];
    param_1[0x1f] = c_38[0x1f];
    param_1[0x20] = c_38[0x20];
    param_1[0x21] = c_38[0x21];
    param_1[0x22] = c_38[0x22];
    param_1[0x23] = c_38[0x23];
    param_1[0x24] = c_38[0x24];
    param_1[0x25] = c_38[0x25];
    param_1[0x26] = c_38[0x26];
    param_1[0x27] = c_38[0x27];
    param_1[0x28] = c_38[0x28];
    param_1[0x29] = c_38[0x29];
    param_1[0x2a] = c_38[0x2a];
    param_1[0x2b] = c_38[0x2b];
    param_1[0x2c] = c_38[0x2c];
    param_1[0x2d] = c_38[0x2d];
    param_1[0x2e] = c_38[0x2e];
    return param_1;
}
#pragma code_seg()
