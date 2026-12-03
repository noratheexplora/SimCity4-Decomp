//@@block 00817580
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_00817580; typedef unsigned int undefined4; typedef unsigned long long undefined5_00817580;
typedef unsigned long long undefined6_00817580; typedef unsigned long long undefined7_00817580; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_00817580; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_00817580; typedef unsigned int uint3_00817580;
typedef int code(...); typedef long double float10_00817580; typedef unsigned short wchar16_00817580; typedef int bool32_00817580;
typedef unsigned int dword_00817580; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_00817580;
typedef struct _iobuf_00817580 FILE; typedef int BOOL; typedef struct _tiddata_00817580 *_ptiddata_00817580; void int3_00817580(...);
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong_00817580)(a)<<8)|((ulonglong_00817580)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_00817580)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong_00817580)(a)<<16)|((ulonglong_00817580)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong_00817580)(a)<<24)|((ulonglong_00817580)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<32)|((ulonglong_00817580)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<40)|((ulonglong_00817580)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_00817580)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<48)|((ulonglong_00817580)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_00817580)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<56)|((ulonglong_00817580)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_00817580)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<64)|((ulonglong_00817580)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_00817580)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong_00817580)(a)<<8)|((ulonglong_00817580)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_00817580)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong_00817580)(a)<<16)|((ulonglong_00817580)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<24)|((ulonglong_00817580)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<32)|((ulonglong_00817580)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<40)|((ulonglong_00817580)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_00817580)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<48)|((ulonglong_00817580)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_00817580)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<56)|((ulonglong_00817580)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_00817580)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10_00817580)(((ulonglong_00817580)(a)<<64)|((ulonglong_00817580)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_00817580)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong_00817580)(a)<<8)|((ulonglong_00817580)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_00817580)(x))
#define CONCAT32(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<16)|((ulonglong_00817580)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<24)|((ulonglong_00817580)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<32)|((ulonglong_00817580)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<40)|((ulonglong_00817580)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_00817580)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<48)|((ulonglong_00817580)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_00817580)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10_00817580)(((ulonglong_00817580)(a)<<56)|((ulonglong_00817580)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_00817580)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<64)|((ulonglong_00817580)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_00817580)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<8)|((ulonglong_00817580)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_00817580)(x))
#define CONCAT42(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<16)|((ulonglong_00817580)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<24)|((ulonglong_00817580)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<32)|((ulonglong_00817580)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<40)|((ulonglong_00817580)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_00817580)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10_00817580)(((ulonglong_00817580)(a)<<48)|((ulonglong_00817580)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_00817580)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<56)|((ulonglong_00817580)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_00817580)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<64)|((ulonglong_00817580)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_00817580)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<8)|((ulonglong_00817580)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_00817580)(x))
#define CONCAT52(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<16)|((ulonglong_00817580)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<24)|((ulonglong_00817580)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<32)|((ulonglong_00817580)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10_00817580)(((ulonglong_00817580)(a)<<40)|((ulonglong_00817580)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_00817580)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<48)|((ulonglong_00817580)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_00817580)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<56)|((ulonglong_00817580)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_00817580)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<64)|((ulonglong_00817580)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_00817580)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_00817580)((a)+(b))<(ulonglong_00817580)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<8)|((ulonglong_00817580)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_00817580)(x))
#define CONCAT62(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<16)|((ulonglong_00817580)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<24)|((ulonglong_00817580)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10_00817580)(((ulonglong_00817580)(a)<<32)|((ulonglong_00817580)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<40)|((ulonglong_00817580)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_00817580)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<48)|((ulonglong_00817580)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_00817580)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<56)|((ulonglong_00817580)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_00817580)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<64)|((ulonglong_00817580)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_00817580)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_00817580)((a)+(b))<(ulonglong_00817580)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<8)|((ulonglong_00817580)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_00817580)(x))
#define CONCAT72(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<16)|((ulonglong_00817580)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10_00817580)(((ulonglong_00817580)(a)<<24)|((ulonglong_00817580)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<32)|((ulonglong_00817580)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<40)|((ulonglong_00817580)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_00817580)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<48)|((ulonglong_00817580)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_00817580)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<56)|((ulonglong_00817580)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_00817580)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<64)|((ulonglong_00817580)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_00817580)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_00817580)((a)+(b))<(ulonglong_00817580)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<8)|((ulonglong_00817580)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_00817580)(x))
#define CONCAT82(a,b) ((float10_00817580)(((ulonglong_00817580)(a)<<16)|((ulonglong_00817580)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<24)|((ulonglong_00817580)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<32)|((ulonglong_00817580)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<40)|((ulonglong_00817580)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_00817580)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<48)|((ulonglong_00817580)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_00817580)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<56)|((ulonglong_00817580)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_00817580)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong_00817580)(((ulonglong_00817580)(a)<<64)|((ulonglong_00817580)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong_00817580)((ulonglong_00817580)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_00817580)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_00817580)((a)+(b))<(ulonglong_00817580)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
char __fastcall FUN_00814560_00817580(int param_1, int _edx, int param_2, int param_3);
char __fastcall FUN_00814cc0_00817580(int param_1, int _edx, int param_2);
char __fastcall FUN_00814f60_00817580(int param_1, int _edx, int param_2);
char __fastcall FUN_008151b0_00817580(int param_1);
char __fastcall FUN_008153a0_00817580(int param_1, int _edx, int param_2);
char __fastcall FUN_008155f0_00817580(int param_1, int _edx, int param_2);
char __fastcall FUN_00815840_00817580(int param_1, int _edx, int param_2);
char __fastcall FUN_00815a60_00817580(int param_1, int _edx, int param_2, int param_3);
char __fastcall FUN_00815d30_00817580(int param_1);
undefined4 __fastcall FUN_00816230_00817580(int param_1, int _edx, undefined4 param_2, int *param_3);
char __fastcall FUN_008163d0_00817580(int param_1, int _edx, int param_2, int *param_3);
undefined4  FUN_00816990_00817580(int param_1);
undefined4 __fastcall FUN_00816af0_00817580(int param_1, int _edx, char param_2);
undefined4 __fastcall FUN_00816cc0_00817580(int param_1);
void __fastcall FUN_00816db0_00817580(undefined4 *param_1);
undefined4 __fastcall FUN_00816ee0_00817580(int *param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00817540_00817580(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_00817580_00817580(int *param_1);
int __fastcall FUN_00817600_00817580(int param_1, int _edx, int param_2, int param_3, undefined4 param_4);
/* WARNING: Removing unreachable block (ram,0x00817b7f) */ /* WARNING: Removing unreachable block (ram,0x00817b86) */ /* WARNING: Removing unreachable block (ram,0x00817b8d) */ void __fastcall FUN_00817af0_00817580(int param_1, int _edx, int *param_2);
int  FUN_00817bd0_00817580(char *param_1, size_t param_2);
undefined **  FUN_00817d00_00817580(undefined4 param_1);
int  FUN_00817df0_00817580(char *param_1, char param_2);
int  FUN_00817e70_00817580(char *param_1);
long __fastcall FUN_00817f60_00817580(int param_1);
undefined4 __fastcall FUN_00818020_00817580(int param_1, int _edx, undefined4 param_2, int param_3, uint param_4, uint *param_5);
void __fastcall FUN_008180c0_00817580(undefined4 *param_1, int _edx, int *param_2);
void __fastcall FUN_00818100_00817580(int *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_00818210_00817580(undefined4 *param_1);
undefined4  FUN_00818490_00817580(int param_1);
undefined4  FUN_00818680_00817580(int param_1, undefined4 *param_2, int *param_3, int *param_4, uint *param_5, int *param_6, long *param_7, long *param_8, long *param_9);
undefined4  FUN_00818bd0_00817580(undefined4 param_1);
void __fastcall FUN_00818da0_00817580(undefined4 param_1, int _edx, undefined4 param_2, undefined4 param_3);
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ int  FUN_00818e10_00817580(undefined4 param_1, char *param_2);
void __fastcall FUN_00818ed0_00817580(undefined4 *param_1);
undefined4  FUN_00818f00_00817580(int param_1, int param_2, int param_3);
undefined4 __fastcall FUN_008190c0_00817580(int param_1, int _edx, undefined4 *param_2, undefined4 *param_3, int param_4);
undefined1  FUN_00819170_00817580(undefined4 param_1, undefined4 param_2, undefined4 param_3);
uint FUN_00407fa0_00817580(...);
uint FUN_004081d0_00817580(...);
uint FUN_00408420_00817580(...);
uint FUN_00408480_00817580(...);
uint FUN_004089b0_00817580(...);
uint FUN_00408a70_00817580(...);
uint FUN_00408b90_00817580(...);
uint FUN_00408be0_00817580(...);
uint FUN_00408c20_00817580(...);
uint FUN_00408c40_00817580(...);
uint FUN_0040f1b0_00817580(...);
uint FUN_00414250_00817580(...);
uint FUN_00424380_00817580(...);
uint FUN_004425c0_00817580(...);
uint FUN_00442e90_00817580(...);
uint FUN_0044a4b0_00817580(...);
uint FUN_0044aa00_00817580(...);
uint FUN_0044d3a0_00817580(...);
uint FUN_00578390_00817580(...);
uint FUN_005e55e0_00817580(...);
uint FUN_005e5620_00817580(...);
uint FUN_005fa540_00817580(...);
uint FUN_0060ce80_00817580(...);
uint FUN_00811e10_00817580(...);
uint FUN_00811e70_00817580(...);
uint FUN_00811f00_00817580(...);
uint FUN_00811f30_00817580(...);
uint FUN_00811f90_00817580(...);
uint FUN_008120e0_00817580(...);
uint FUN_00812190_00817580(...);
uint FUN_00812290_00817580(...);
uint FUN_00812390_00817580(...);
uint FUN_008126d0_00817580(...);
uint FUN_00812840_00817580(...);
uint FUN_008128a0_00817580(...);
uint FUN_00812970_00817580(...);
uint FUN_008129c0_00817580(...);
uint FUN_00812a50_00817580(...);
uint FUN_00812aa0_00817580(...);
uint FUN_00812b10_00817580(...);
uint FUN_00812ba0_00817580(...);
uint FUN_00812d60_00817580(...);
uint FUN_00812de0_00817580(...);
uint FUN_00813cb0_00817580(...);
uint FUN_00813d30_00817580(...);
uint FUN_00813e90_00817580(...);
uint FUN_00816ac0_00817580(...);
uint FUN_00817560_00817580(...);
uint FUN_008177b0_00817580(...);
uint FUN_00817d80_00817580(...);
uint FUN_00817ed0_00817580(...);
uint FUN_00818450_00817580(...);
uint FUN_0081d8d0_00817580(...);
uint FUN_0081dd70_00817580(...);
uint FUN_0081e400_00817580(...);
uint FUN_0081e640_00817580(...);
uint FUN_0081e6d0_00817580(...);
uint FUN_0081e720_00817580(...);
uint FUN_0081e740_00817580(...);
uint FUN_0081e760_00817580(...);
uint FUN_0081e770_00817580(...);
uint FUN_0081e790_00817580(...);
uint FUN_0081e7a0_00817580(...);
uint FUN_0081e7b0_00817580(...);
uint FUN_0081e7d0_00817580(...);
uint FUN_008215d0_00817580(...);
uint FUN_008216d0_00817580(...);
uint FUN_00821c60_00817580(...);
uint FUN_008236a0_00817580(...);
uint FUN_00823860_00817580(...);
uint FUN_008238d0_00817580(...);
uint FUN_0090cf54_00817580(...);
uint FUN_0090cf63_00817580(...);
uint FUN_0090f574_00817580(...);
uint FUN_0090fbe5_00817580(...);
uint FUN_009133da_00817580(...);
uint FUN_009134d6_00817580(...);
uint FUN_00918374_00817580(...);
uint FUN_009183ad_00817580(...);
uint FUN_009188a5_00817580(...);
uint FUN_009188f1_00817580(...);
uint FUN_00918b96_00817580(...);
uint FUN_00918c70_00817580(...);
uint FUN_00919474_00817580(...);
uint FUN_00919b00_00817580(...);
uint FUN_009205a0_00817580(...);
uint FUN_009207a4_00817580(...);
uint FUN_00920811_00817580(...);
uint FUN_009208cb_00817580(...);
uint FUN_00930b91_00817580(...);
extern undefined DAT_00a8281c_00817580;
extern undefined DAT_00aa1378_00817580;
extern undefined DAT_00abd2e4_00817580;
extern undefined DAT_00abf6a4_00817580;
extern undefined DAT_00abf6a9_00817580;
extern undefined DAT_00abf6b8_00817580;
extern undefined DAT_00abf6be_00817580;
extern undefined DAT_00abf740_00817580;
extern undefined DAT_00abf746_00817580;
extern undefined DAT_00abf8a0_00817580;
extern undefined DAT_00abfc6c_00817580;
extern undefined DAT_00abfc8c_00817580;
extern undefined PTR_DAT_00b0ee4c_00817580;
extern undefined PTR_FUN_00a80810_00817580;
extern undefined PTR_FUN_00aa1368_00817580;
extern undefined PTR_FUN_00abf5a8_00817580;
extern undefined PTR_FUN_00abf874_00817580;
extern undefined PTR_FUN_00abfca8_00817580;
typedef uint __time32_t;


struct V0_00817580 { virtual int s0_00817580(); virtual int s1(); virtual int s2(); virtual int s3_00817580(); virtual int s4_00817580(); virtual int s5_00817580(); virtual int s6_00817580(); virtual int s7_00817580(); virtual int s8_00817580(); virtual int s9_00817580(); virtual int s10_00817580(); virtual int s11_00817580(); virtual int s12_00817580(); virtual int s13_00817580(); virtual int s14_00817580(); virtual int s15_00817580(); virtual int s16_00817580(); virtual int s17_00817580(); virtual int s18_00817580(); virtual int s19_00817580(); virtual int s20_00817580(); virtual int s21_00817580(); virtual int s22_00817580(); virtual int s23_00817580(); virtual int s24_00817580(); virtual int s25_00817580(); virtual int s26_00817580(); virtual int s27_00817580(); virtual int s28_00817580(); virtual int s29_00817580(); virtual int s30_00817580(); virtual int s31_00817580(); virtual int s32_00817580(); virtual int s33_00817580(); virtual int s34_00817580(); virtual int s35_00817580(); virtual int s36_00817580(); virtual int s37_00817580(); virtual int s38_00817580(); virtual int s39_00817580(); virtual int s40_00817580(); virtual int s41_00817580(); virtual int s42_00817580(); virtual int s43_00817580(); virtual int s44_00817580(); virtual int s45_00817580(); virtual int s46_00817580(); virtual int s47_00817580(); virtual int s48_00817580(); virtual int s49_00817580(); virtual int s50_00817580(); virtual int s51_00817580(); virtual int s52_00817580(); virtual int s53_00817580(); virtual int s54_00817580(); virtual int s55_00817580(); virtual int s56_00817580(); virtual int s57_00817580(); virtual int s58_00817580(); virtual int s59_00817580(); virtual int s60_00817580(); virtual int s61_00817580(); virtual int s62_00817580(); virtual int s63_00817580(); virtual int s64_00817580(); virtual int s65_00817580(); virtual int s66_00817580(); virtual int s67_00817580(); virtual int s68_00817580(); virtual int s69_00817580(); virtual int s70_00817580(); virtual int s71_00817580(); virtual int s72_00817580(); virtual int s73_00817580(); virtual int s74_00817580(); virtual int s75_00817580(); virtual int s76_00817580(); virtual int s77_00817580(); virtual int s78_00817580(); virtual int s79_00817580(); virtual int s80_00817580(); virtual int s81_00817580(); virtual int s82_00817580(); virtual int s83_00817580(); virtual int s84_00817580(); virtual int s85_00817580(); virtual int s86_00817580(); virtual int s87_00817580(); virtual int s88_00817580(); virtual int s89_00817580(); virtual int s90_00817580(); virtual int s91_00817580(); virtual int s92_00817580(); virtual int s93_00817580(); virtual int s94_00817580(); virtual int s95_00817580(); virtual int s96_00817580(); virtual int s97_00817580(); virtual int s98_00817580(); virtual int s99_00817580(); virtual int s100_00817580(); virtual int s101_00817580(); virtual int s102_00817580(); virtual int s103_00817580(); virtual int s104_00817580(); virtual int s105_00817580(); virtual int s106_00817580(); virtual int s107_00817580(); virtual int s108_00817580(); virtual int s109_00817580(); virtual int s110_00817580(); virtual int s111_00817580(); virtual int s112_00817580(); virtual int s113_00817580(); virtual int s114_00817580(); virtual int s115_00817580(); virtual int s116_00817580(); virtual int s117_00817580(); virtual int s118_00817580(); virtual int s119_00817580(); virtual int s120_00817580(); virtual int s121_00817580(); virtual int s122_00817580(); virtual int s123_00817580(); virtual int s124_00817580(); virtual int s125_00817580(); virtual int s126_00817580(); virtual int s127_00817580(); };
struct V1_00817580 { virtual int s0_00817580(int); virtual int s1(int); virtual int s2(int); virtual int s3_00817580(int); virtual int s4_00817580(int); virtual int s5_00817580(int); virtual int s6_00817580(int); virtual int s7_00817580(int); virtual int s8_00817580(int); virtual int s9_00817580(int); virtual int s10_00817580(int); virtual int s11_00817580(int); virtual int s12_00817580(int); virtual int s13_00817580(int); virtual int s14_00817580(int); virtual int s15_00817580(int); virtual int s16_00817580(int); virtual int s17_00817580(int); virtual int s18_00817580(int); virtual int s19_00817580(int); virtual int s20_00817580(int); virtual int s21_00817580(int); virtual int s22_00817580(int); virtual int s23_00817580(int); virtual int s24_00817580(int); virtual int s25_00817580(int); virtual int s26_00817580(int); virtual int s27_00817580(int); virtual int s28_00817580(int); virtual int s29_00817580(int); virtual int s30_00817580(int); virtual int s31_00817580(int); virtual int s32_00817580(int); virtual int s33_00817580(int); virtual int s34_00817580(int); virtual int s35_00817580(int); virtual int s36_00817580(int); virtual int s37_00817580(int); virtual int s38_00817580(int); virtual int s39_00817580(int); virtual int s40_00817580(int); virtual int s41_00817580(int); virtual int s42_00817580(int); virtual int s43_00817580(int); virtual int s44_00817580(int); virtual int s45_00817580(int); virtual int s46_00817580(int); virtual int s47_00817580(int); virtual int s48_00817580(int); virtual int s49_00817580(int); virtual int s50_00817580(int); virtual int s51_00817580(int); virtual int s52_00817580(int); virtual int s53_00817580(int); virtual int s54_00817580(int); virtual int s55_00817580(int); virtual int s56_00817580(int); virtual int s57_00817580(int); virtual int s58_00817580(int); virtual int s59_00817580(int); virtual int s60_00817580(int); virtual int s61_00817580(int); virtual int s62_00817580(int); virtual int s63_00817580(int); virtual int s64_00817580(int); virtual int s65_00817580(int); virtual int s66_00817580(int); virtual int s67_00817580(int); virtual int s68_00817580(int); virtual int s69_00817580(int); virtual int s70_00817580(int); virtual int s71_00817580(int); virtual int s72_00817580(int); virtual int s73_00817580(int); virtual int s74_00817580(int); virtual int s75_00817580(int); virtual int s76_00817580(int); virtual int s77_00817580(int); virtual int s78_00817580(int); virtual int s79_00817580(int); virtual int s80_00817580(int); virtual int s81_00817580(int); virtual int s82_00817580(int); virtual int s83_00817580(int); virtual int s84_00817580(int); virtual int s85_00817580(int); virtual int s86_00817580(int); virtual int s87_00817580(int); virtual int s88_00817580(int); virtual int s89_00817580(int); virtual int s90_00817580(int); virtual int s91_00817580(int); virtual int s92_00817580(int); virtual int s93_00817580(int); virtual int s94_00817580(int); virtual int s95_00817580(int); virtual int s96_00817580(int); virtual int s97_00817580(int); virtual int s98_00817580(int); virtual int s99_00817580(int); virtual int s100_00817580(int); virtual int s101_00817580(int); virtual int s102_00817580(int); virtual int s103_00817580(int); virtual int s104_00817580(int); virtual int s105_00817580(int); virtual int s106_00817580(int); virtual int s107_00817580(int); virtual int s108_00817580(int); virtual int s109_00817580(int); virtual int s110_00817580(int); virtual int s111_00817580(int); virtual int s112_00817580(int); virtual int s113_00817580(int); virtual int s114_00817580(int); virtual int s115_00817580(int); virtual int s116_00817580(int); virtual int s117_00817580(int); virtual int s118_00817580(int); virtual int s119_00817580(int); virtual int s120_00817580(int); virtual int s121_00817580(int); virtual int s122_00817580(int); virtual int s123_00817580(int); virtual int s124_00817580(int); virtual int s125_00817580(int); virtual int s126_00817580(int); virtual int s127_00817580(int); };
struct V2_00817580 { virtual int s0_00817580(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_00817580(int,int); virtual int s4_00817580(int,int); virtual int s5_00817580(int,int); virtual int s6_00817580(int,int); virtual int s7_00817580(int,int); virtual int s8_00817580(int,int); virtual int s9_00817580(int,int); virtual int s10_00817580(int,int); virtual int s11_00817580(int,int); virtual int s12_00817580(int,int); virtual int s13_00817580(int,int); virtual int s14_00817580(int,int); virtual int s15_00817580(int,int); virtual int s16_00817580(int,int); virtual int s17_00817580(int,int); virtual int s18_00817580(int,int); virtual int s19_00817580(int,int); virtual int s20_00817580(int,int); virtual int s21_00817580(int,int); virtual int s22_00817580(int,int); virtual int s23_00817580(int,int); virtual int s24_00817580(int,int); virtual int s25_00817580(int,int); virtual int s26_00817580(int,int); virtual int s27_00817580(int,int); virtual int s28_00817580(int,int); virtual int s29_00817580(int,int); virtual int s30_00817580(int,int); virtual int s31_00817580(int,int); virtual int s32_00817580(int,int); virtual int s33_00817580(int,int); virtual int s34_00817580(int,int); virtual int s35_00817580(int,int); virtual int s36_00817580(int,int); virtual int s37_00817580(int,int); virtual int s38_00817580(int,int); virtual int s39_00817580(int,int); virtual int s40_00817580(int,int); virtual int s41_00817580(int,int); virtual int s42_00817580(int,int); virtual int s43_00817580(int,int); virtual int s44_00817580(int,int); virtual int s45_00817580(int,int); virtual int s46_00817580(int,int); virtual int s47_00817580(int,int); virtual int s48_00817580(int,int); virtual int s49_00817580(int,int); virtual int s50_00817580(int,int); virtual int s51_00817580(int,int); virtual int s52_00817580(int,int); virtual int s53_00817580(int,int); virtual int s54_00817580(int,int); virtual int s55_00817580(int,int); virtual int s56_00817580(int,int); virtual int s57_00817580(int,int); virtual int s58_00817580(int,int); virtual int s59_00817580(int,int); virtual int s60_00817580(int,int); virtual int s61_00817580(int,int); virtual int s62_00817580(int,int); virtual int s63_00817580(int,int); virtual int s64_00817580(int,int); virtual int s65_00817580(int,int); virtual int s66_00817580(int,int); virtual int s67_00817580(int,int); virtual int s68_00817580(int,int); virtual int s69_00817580(int,int); virtual int s70_00817580(int,int); virtual int s71_00817580(int,int); virtual int s72_00817580(int,int); virtual int s73_00817580(int,int); virtual int s74_00817580(int,int); virtual int s75_00817580(int,int); virtual int s76_00817580(int,int); virtual int s77_00817580(int,int); virtual int s78_00817580(int,int); virtual int s79_00817580(int,int); virtual int s80_00817580(int,int); virtual int s81_00817580(int,int); virtual int s82_00817580(int,int); virtual int s83_00817580(int,int); virtual int s84_00817580(int,int); virtual int s85_00817580(int,int); virtual int s86_00817580(int,int); virtual int s87_00817580(int,int); virtual int s88_00817580(int,int); virtual int s89_00817580(int,int); virtual int s90_00817580(int,int); virtual int s91_00817580(int,int); virtual int s92_00817580(int,int); virtual int s93_00817580(int,int); virtual int s94_00817580(int,int); virtual int s95_00817580(int,int); virtual int s96_00817580(int,int); virtual int s97_00817580(int,int); virtual int s98_00817580(int,int); virtual int s99_00817580(int,int); virtual int s100_00817580(int,int); virtual int s101_00817580(int,int); virtual int s102_00817580(int,int); virtual int s103_00817580(int,int); virtual int s104_00817580(int,int); virtual int s105_00817580(int,int); virtual int s106_00817580(int,int); virtual int s107_00817580(int,int); virtual int s108_00817580(int,int); virtual int s109_00817580(int,int); virtual int s110_00817580(int,int); virtual int s111_00817580(int,int); virtual int s112_00817580(int,int); virtual int s113_00817580(int,int); virtual int s114_00817580(int,int); virtual int s115_00817580(int,int); virtual int s116_00817580(int,int); virtual int s117_00817580(int,int); virtual int s118_00817580(int,int); virtual int s119_00817580(int,int); virtual int s120_00817580(int,int); virtual int s121_00817580(int,int); virtual int s122_00817580(int,int); virtual int s123_00817580(int,int); virtual int s124_00817580(int,int); virtual int s125_00817580(int,int); virtual int s126_00817580(int,int); virtual int s127_00817580(int,int); };
struct V3_00817580 { virtual int s0_00817580(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_00817580(int,int,int); virtual int s4_00817580(int,int,int); virtual int s5_00817580(int,int,int); virtual int s6_00817580(int,int,int); virtual int s7_00817580(int,int,int); virtual int s8_00817580(int,int,int); virtual int s9_00817580(int,int,int); virtual int s10_00817580(int,int,int); virtual int s11_00817580(int,int,int); virtual int s12_00817580(int,int,int); virtual int s13_00817580(int,int,int); virtual int s14_00817580(int,int,int); virtual int s15_00817580(int,int,int); virtual int s16_00817580(int,int,int); virtual int s17_00817580(int,int,int); virtual int s18_00817580(int,int,int); virtual int s19_00817580(int,int,int); virtual int s20_00817580(int,int,int); virtual int s21_00817580(int,int,int); virtual int s22_00817580(int,int,int); virtual int s23_00817580(int,int,int); virtual int s24_00817580(int,int,int); virtual int s25_00817580(int,int,int); virtual int s26_00817580(int,int,int); virtual int s27_00817580(int,int,int); virtual int s28_00817580(int,int,int); virtual int s29_00817580(int,int,int); virtual int s30_00817580(int,int,int); virtual int s31_00817580(int,int,int); virtual int s32_00817580(int,int,int); virtual int s33_00817580(int,int,int); virtual int s34_00817580(int,int,int); virtual int s35_00817580(int,int,int); virtual int s36_00817580(int,int,int); virtual int s37_00817580(int,int,int); virtual int s38_00817580(int,int,int); virtual int s39_00817580(int,int,int); virtual int s40_00817580(int,int,int); virtual int s41_00817580(int,int,int); virtual int s42_00817580(int,int,int); virtual int s43_00817580(int,int,int); virtual int s44_00817580(int,int,int); virtual int s45_00817580(int,int,int); virtual int s46_00817580(int,int,int); virtual int s47_00817580(int,int,int); virtual int s48_00817580(int,int,int); virtual int s49_00817580(int,int,int); virtual int s50_00817580(int,int,int); virtual int s51_00817580(int,int,int); virtual int s52_00817580(int,int,int); virtual int s53_00817580(int,int,int); virtual int s54_00817580(int,int,int); virtual int s55_00817580(int,int,int); virtual int s56_00817580(int,int,int); virtual int s57_00817580(int,int,int); virtual int s58_00817580(int,int,int); virtual int s59_00817580(int,int,int); virtual int s60_00817580(int,int,int); virtual int s61_00817580(int,int,int); virtual int s62_00817580(int,int,int); virtual int s63_00817580(int,int,int); virtual int s64_00817580(int,int,int); virtual int s65_00817580(int,int,int); virtual int s66_00817580(int,int,int); virtual int s67_00817580(int,int,int); virtual int s68_00817580(int,int,int); virtual int s69_00817580(int,int,int); virtual int s70_00817580(int,int,int); virtual int s71_00817580(int,int,int); virtual int s72_00817580(int,int,int); virtual int s73_00817580(int,int,int); virtual int s74_00817580(int,int,int); virtual int s75_00817580(int,int,int); virtual int s76_00817580(int,int,int); virtual int s77_00817580(int,int,int); virtual int s78_00817580(int,int,int); virtual int s79_00817580(int,int,int); virtual int s80_00817580(int,int,int); virtual int s81_00817580(int,int,int); virtual int s82_00817580(int,int,int); virtual int s83_00817580(int,int,int); virtual int s84_00817580(int,int,int); virtual int s85_00817580(int,int,int); virtual int s86_00817580(int,int,int); virtual int s87_00817580(int,int,int); virtual int s88_00817580(int,int,int); virtual int s89_00817580(int,int,int); virtual int s90_00817580(int,int,int); virtual int s91_00817580(int,int,int); virtual int s92_00817580(int,int,int); virtual int s93_00817580(int,int,int); virtual int s94_00817580(int,int,int); virtual int s95_00817580(int,int,int); virtual int s96_00817580(int,int,int); virtual int s97_00817580(int,int,int); virtual int s98_00817580(int,int,int); virtual int s99_00817580(int,int,int); virtual int s100_00817580(int,int,int); virtual int s101_00817580(int,int,int); virtual int s102_00817580(int,int,int); virtual int s103_00817580(int,int,int); virtual int s104_00817580(int,int,int); virtual int s105_00817580(int,int,int); virtual int s106_00817580(int,int,int); virtual int s107_00817580(int,int,int); virtual int s108_00817580(int,int,int); virtual int s109_00817580(int,int,int); virtual int s110_00817580(int,int,int); virtual int s111_00817580(int,int,int); virtual int s112_00817580(int,int,int); virtual int s113_00817580(int,int,int); virtual int s114_00817580(int,int,int); virtual int s115_00817580(int,int,int); virtual int s116_00817580(int,int,int); virtual int s117_00817580(int,int,int); virtual int s118_00817580(int,int,int); virtual int s119_00817580(int,int,int); virtual int s120_00817580(int,int,int); virtual int s121_00817580(int,int,int); virtual int s122_00817580(int,int,int); virtual int s123_00817580(int,int,int); virtual int s124_00817580(int,int,int); virtual int s125_00817580(int,int,int); virtual int s126_00817580(int,int,int); virtual int s127_00817580(int,int,int); };
struct V4_00817580 { virtual int s0_00817580(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_00817580(int,int,int,int); virtual int s4_00817580(int,int,int,int); virtual int s5_00817580(int,int,int,int); virtual int s6_00817580(int,int,int,int); virtual int s7_00817580(int,int,int,int); virtual int s8_00817580(int,int,int,int); virtual int s9_00817580(int,int,int,int); virtual int s10_00817580(int,int,int,int); virtual int s11_00817580(int,int,int,int); virtual int s12_00817580(int,int,int,int); virtual int s13_00817580(int,int,int,int); virtual int s14_00817580(int,int,int,int); virtual int s15_00817580(int,int,int,int); virtual int s16_00817580(int,int,int,int); virtual int s17_00817580(int,int,int,int); virtual int s18_00817580(int,int,int,int); virtual int s19_00817580(int,int,int,int); virtual int s20_00817580(int,int,int,int); virtual int s21_00817580(int,int,int,int); virtual int s22_00817580(int,int,int,int); virtual int s23_00817580(int,int,int,int); virtual int s24_00817580(int,int,int,int); virtual int s25_00817580(int,int,int,int); virtual int s26_00817580(int,int,int,int); virtual int s27_00817580(int,int,int,int); virtual int s28_00817580(int,int,int,int); virtual int s29_00817580(int,int,int,int); virtual int s30_00817580(int,int,int,int); virtual int s31_00817580(int,int,int,int); virtual int s32_00817580(int,int,int,int); virtual int s33_00817580(int,int,int,int); virtual int s34_00817580(int,int,int,int); virtual int s35_00817580(int,int,int,int); virtual int s36_00817580(int,int,int,int); virtual int s37_00817580(int,int,int,int); virtual int s38_00817580(int,int,int,int); virtual int s39_00817580(int,int,int,int); virtual int s40_00817580(int,int,int,int); virtual int s41_00817580(int,int,int,int); virtual int s42_00817580(int,int,int,int); virtual int s43_00817580(int,int,int,int); virtual int s44_00817580(int,int,int,int); virtual int s45_00817580(int,int,int,int); virtual int s46_00817580(int,int,int,int); virtual int s47_00817580(int,int,int,int); virtual int s48_00817580(int,int,int,int); virtual int s49_00817580(int,int,int,int); virtual int s50_00817580(int,int,int,int); virtual int s51_00817580(int,int,int,int); virtual int s52_00817580(int,int,int,int); virtual int s53_00817580(int,int,int,int); virtual int s54_00817580(int,int,int,int); virtual int s55_00817580(int,int,int,int); virtual int s56_00817580(int,int,int,int); virtual int s57_00817580(int,int,int,int); virtual int s58_00817580(int,int,int,int); virtual int s59_00817580(int,int,int,int); virtual int s60_00817580(int,int,int,int); virtual int s61_00817580(int,int,int,int); virtual int s62_00817580(int,int,int,int); virtual int s63_00817580(int,int,int,int); virtual int s64_00817580(int,int,int,int); virtual int s65_00817580(int,int,int,int); virtual int s66_00817580(int,int,int,int); virtual int s67_00817580(int,int,int,int); virtual int s68_00817580(int,int,int,int); virtual int s69_00817580(int,int,int,int); virtual int s70_00817580(int,int,int,int); virtual int s71_00817580(int,int,int,int); virtual int s72_00817580(int,int,int,int); virtual int s73_00817580(int,int,int,int); virtual int s74_00817580(int,int,int,int); virtual int s75_00817580(int,int,int,int); virtual int s76_00817580(int,int,int,int); virtual int s77_00817580(int,int,int,int); virtual int s78_00817580(int,int,int,int); virtual int s79_00817580(int,int,int,int); virtual int s80_00817580(int,int,int,int); virtual int s81_00817580(int,int,int,int); virtual int s82_00817580(int,int,int,int); virtual int s83_00817580(int,int,int,int); virtual int s84_00817580(int,int,int,int); virtual int s85_00817580(int,int,int,int); virtual int s86_00817580(int,int,int,int); virtual int s87_00817580(int,int,int,int); virtual int s88_00817580(int,int,int,int); virtual int s89_00817580(int,int,int,int); virtual int s90_00817580(int,int,int,int); virtual int s91_00817580(int,int,int,int); virtual int s92_00817580(int,int,int,int); virtual int s93_00817580(int,int,int,int); virtual int s94_00817580(int,int,int,int); virtual int s95_00817580(int,int,int,int); virtual int s96_00817580(int,int,int,int); virtual int s97_00817580(int,int,int,int); virtual int s98_00817580(int,int,int,int); virtual int s99_00817580(int,int,int,int); virtual int s100_00817580(int,int,int,int); virtual int s101_00817580(int,int,int,int); virtual int s102_00817580(int,int,int,int); virtual int s103_00817580(int,int,int,int); virtual int s104_00817580(int,int,int,int); virtual int s105_00817580(int,int,int,int); virtual int s106_00817580(int,int,int,int); virtual int s107_00817580(int,int,int,int); virtual int s108_00817580(int,int,int,int); virtual int s109_00817580(int,int,int,int); virtual int s110_00817580(int,int,int,int); virtual int s111_00817580(int,int,int,int); virtual int s112_00817580(int,int,int,int); virtual int s113_00817580(int,int,int,int); virtual int s114_00817580(int,int,int,int); virtual int s115_00817580(int,int,int,int); virtual int s116_00817580(int,int,int,int); virtual int s117_00817580(int,int,int,int); virtual int s118_00817580(int,int,int,int); virtual int s119_00817580(int,int,int,int); virtual int s120_00817580(int,int,int,int); virtual int s121_00817580(int,int,int,int); virtual int s122_00817580(int,int,int,int); virtual int s123_00817580(int,int,int,int); virtual int s124_00817580(int,int,int,int); virtual int s125_00817580(int,int,int,int); virtual int s126_00817580(int,int,int,int); virtual int s127_00817580(int,int,int,int); };
struct V5_00817580 { virtual int s0_00817580(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_00817580(int,int,int,int,int); virtual int s4_00817580(int,int,int,int,int); virtual int s5_00817580(int,int,int,int,int); virtual int s6_00817580(int,int,int,int,int); virtual int s7_00817580(int,int,int,int,int); virtual int s8_00817580(int,int,int,int,int); virtual int s9_00817580(int,int,int,int,int); virtual int s10_00817580(int,int,int,int,int); virtual int s11_00817580(int,int,int,int,int); virtual int s12_00817580(int,int,int,int,int); virtual int s13_00817580(int,int,int,int,int); virtual int s14_00817580(int,int,int,int,int); virtual int s15_00817580(int,int,int,int,int); virtual int s16_00817580(int,int,int,int,int); virtual int s17_00817580(int,int,int,int,int); virtual int s18_00817580(int,int,int,int,int); virtual int s19_00817580(int,int,int,int,int); virtual int s20_00817580(int,int,int,int,int); virtual int s21_00817580(int,int,int,int,int); virtual int s22_00817580(int,int,int,int,int); virtual int s23_00817580(int,int,int,int,int); virtual int s24_00817580(int,int,int,int,int); virtual int s25_00817580(int,int,int,int,int); virtual int s26_00817580(int,int,int,int,int); virtual int s27_00817580(int,int,int,int,int); virtual int s28_00817580(int,int,int,int,int); virtual int s29_00817580(int,int,int,int,int); virtual int s30_00817580(int,int,int,int,int); virtual int s31_00817580(int,int,int,int,int); virtual int s32_00817580(int,int,int,int,int); virtual int s33_00817580(int,int,int,int,int); virtual int s34_00817580(int,int,int,int,int); virtual int s35_00817580(int,int,int,int,int); virtual int s36_00817580(int,int,int,int,int); virtual int s37_00817580(int,int,int,int,int); virtual int s38_00817580(int,int,int,int,int); virtual int s39_00817580(int,int,int,int,int); virtual int s40_00817580(int,int,int,int,int); virtual int s41_00817580(int,int,int,int,int); virtual int s42_00817580(int,int,int,int,int); virtual int s43_00817580(int,int,int,int,int); virtual int s44_00817580(int,int,int,int,int); virtual int s45_00817580(int,int,int,int,int); virtual int s46_00817580(int,int,int,int,int); virtual int s47_00817580(int,int,int,int,int); virtual int s48_00817580(int,int,int,int,int); virtual int s49_00817580(int,int,int,int,int); virtual int s50_00817580(int,int,int,int,int); virtual int s51_00817580(int,int,int,int,int); virtual int s52_00817580(int,int,int,int,int); virtual int s53_00817580(int,int,int,int,int); virtual int s54_00817580(int,int,int,int,int); virtual int s55_00817580(int,int,int,int,int); virtual int s56_00817580(int,int,int,int,int); virtual int s57_00817580(int,int,int,int,int); virtual int s58_00817580(int,int,int,int,int); virtual int s59_00817580(int,int,int,int,int); virtual int s60_00817580(int,int,int,int,int); virtual int s61_00817580(int,int,int,int,int); virtual int s62_00817580(int,int,int,int,int); virtual int s63_00817580(int,int,int,int,int); virtual int s64_00817580(int,int,int,int,int); virtual int s65_00817580(int,int,int,int,int); virtual int s66_00817580(int,int,int,int,int); virtual int s67_00817580(int,int,int,int,int); virtual int s68_00817580(int,int,int,int,int); virtual int s69_00817580(int,int,int,int,int); virtual int s70_00817580(int,int,int,int,int); virtual int s71_00817580(int,int,int,int,int); virtual int s72_00817580(int,int,int,int,int); virtual int s73_00817580(int,int,int,int,int); virtual int s74_00817580(int,int,int,int,int); virtual int s75_00817580(int,int,int,int,int); virtual int s76_00817580(int,int,int,int,int); virtual int s77_00817580(int,int,int,int,int); virtual int s78_00817580(int,int,int,int,int); virtual int s79_00817580(int,int,int,int,int); virtual int s80_00817580(int,int,int,int,int); virtual int s81_00817580(int,int,int,int,int); virtual int s82_00817580(int,int,int,int,int); virtual int s83_00817580(int,int,int,int,int); virtual int s84_00817580(int,int,int,int,int); virtual int s85_00817580(int,int,int,int,int); virtual int s86_00817580(int,int,int,int,int); virtual int s87_00817580(int,int,int,int,int); virtual int s88_00817580(int,int,int,int,int); virtual int s89_00817580(int,int,int,int,int); virtual int s90_00817580(int,int,int,int,int); virtual int s91_00817580(int,int,int,int,int); virtual int s92_00817580(int,int,int,int,int); virtual int s93_00817580(int,int,int,int,int); virtual int s94_00817580(int,int,int,int,int); virtual int s95_00817580(int,int,int,int,int); virtual int s96_00817580(int,int,int,int,int); virtual int s97_00817580(int,int,int,int,int); virtual int s98_00817580(int,int,int,int,int); virtual int s99_00817580(int,int,int,int,int); virtual int s100_00817580(int,int,int,int,int); virtual int s101_00817580(int,int,int,int,int); virtual int s102_00817580(int,int,int,int,int); virtual int s103_00817580(int,int,int,int,int); virtual int s104_00817580(int,int,int,int,int); virtual int s105_00817580(int,int,int,int,int); virtual int s106_00817580(int,int,int,int,int); virtual int s107_00817580(int,int,int,int,int); virtual int s108_00817580(int,int,int,int,int); virtual int s109_00817580(int,int,int,int,int); virtual int s110_00817580(int,int,int,int,int); virtual int s111_00817580(int,int,int,int,int); virtual int s112_00817580(int,int,int,int,int); virtual int s113_00817580(int,int,int,int,int); virtual int s114_00817580(int,int,int,int,int); virtual int s115_00817580(int,int,int,int,int); virtual int s116_00817580(int,int,int,int,int); virtual int s117_00817580(int,int,int,int,int); virtual int s118_00817580(int,int,int,int,int); virtual int s119_00817580(int,int,int,int,int); virtual int s120_00817580(int,int,int,int,int); virtual int s121_00817580(int,int,int,int,int); virtual int s122_00817580(int,int,int,int,int); virtual int s123_00817580(int,int,int,int,int); virtual int s124_00817580(int,int,int,int,int); virtual int s125_00817580(int,int,int,int,int); virtual int s126_00817580(int,int,int,int,int); virtual int s127_00817580(int,int,int,int,int); };
#define VC0(o,n) ((V0_00817580*)(o))->s##n()
#define VC1(o,n,a0) ((V1_00817580*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_00817580*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_00817580*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_00817580*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_00817580*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct X_7580_00817580;
struct Info_7580_00817580 { X_7580_00817580 *owner; bool b4, b5, b6; int m8, mc; };
struct Lock_7580_00817580 { virtual void l0_00817580(); virtual void Lock(); virtual void Unlock(); };
void __cdecl Cb_00817560_00817580(Info_7580_00817580 *);
struct Sched_7580_00817580 { virtual void s0_00817580(); virtual void s1(); virtual void Post(void (__cdecl *)(Info_7580_00817580 *), Info_7580_00817580 *); };
struct X_7580_00817580
{
    virtual void v0_00817580(); virtual void v1_00817580();
    char pad[0x38 - 4];
    Sched_7580_00817580 sched;
    int pad3c;
    Lock_7580_00817580 lock;
    int pad44;
    Info_7580_00817580 *info;
    void F();
};
#pragma code_seg(".text$00817580")
void X_7580_00817580::F()
{
    lock.Lock();
    if (info == 0)
    {
        info = new Info_7580_00817580;
        info->owner = this;
        info->b4 = false;
        info->b5 = false;
        info->b6 = false;
        info->m8 = 0;
        info->mc = 0;
    }
    info->b5 = false;
    if (!info->b4)
    {
        info->b4 = true;
        v1_00817580();
        sched.Post(Cb_00817560_00817580, info);
    }
    lock.Unlock();
}
#pragma code_seg()







