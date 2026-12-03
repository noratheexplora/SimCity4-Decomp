//@@block 00802620
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_00802620; typedef unsigned int undefined4; typedef unsigned long long undefined5_00802620;
typedef unsigned long long undefined6_00802620; typedef unsigned long long undefined7_00802620; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_00802620; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_00802620; typedef unsigned int uint3_00802620;
typedef int code(...); typedef long double float10_00802620; typedef unsigned short wchar16_00802620; typedef int bool32_00802620;
typedef unsigned int dword_00802620; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_00802620;
typedef struct _iobuf_00802620 FILE; typedef int BOOL; typedef struct _tiddata_00802620 *_ptiddata_00802620; void int3_00802620(...);
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong_00802620)(a)<<8)|((ulonglong_00802620)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_00802620)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong_00802620)(a)<<16)|((ulonglong_00802620)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong_00802620)(a)<<24)|((ulonglong_00802620)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<32)|((ulonglong_00802620)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<40)|((ulonglong_00802620)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_00802620)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<48)|((ulonglong_00802620)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_00802620)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<56)|((ulonglong_00802620)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_00802620)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<64)|((ulonglong_00802620)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_00802620)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong_00802620)(a)<<8)|((ulonglong_00802620)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_00802620)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong_00802620)(a)<<16)|((ulonglong_00802620)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<24)|((ulonglong_00802620)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<32)|((ulonglong_00802620)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<40)|((ulonglong_00802620)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_00802620)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<48)|((ulonglong_00802620)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_00802620)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<56)|((ulonglong_00802620)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_00802620)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10_00802620)(((ulonglong_00802620)(a)<<64)|((ulonglong_00802620)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_00802620)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong_00802620)(a)<<8)|((ulonglong_00802620)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_00802620)(x))
#define CONCAT32(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<16)|((ulonglong_00802620)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<24)|((ulonglong_00802620)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<32)|((ulonglong_00802620)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<40)|((ulonglong_00802620)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_00802620)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<48)|((ulonglong_00802620)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_00802620)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10_00802620)(((ulonglong_00802620)(a)<<56)|((ulonglong_00802620)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_00802620)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<64)|((ulonglong_00802620)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_00802620)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<8)|((ulonglong_00802620)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_00802620)(x))
#define CONCAT42(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<16)|((ulonglong_00802620)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<24)|((ulonglong_00802620)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<32)|((ulonglong_00802620)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<40)|((ulonglong_00802620)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_00802620)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10_00802620)(((ulonglong_00802620)(a)<<48)|((ulonglong_00802620)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_00802620)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<56)|((ulonglong_00802620)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_00802620)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<64)|((ulonglong_00802620)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_00802620)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<8)|((ulonglong_00802620)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_00802620)(x))
#define CONCAT52(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<16)|((ulonglong_00802620)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<24)|((ulonglong_00802620)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<32)|((ulonglong_00802620)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10_00802620)(((ulonglong_00802620)(a)<<40)|((ulonglong_00802620)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_00802620)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<48)|((ulonglong_00802620)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_00802620)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<56)|((ulonglong_00802620)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_00802620)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<64)|((ulonglong_00802620)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_00802620)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_00802620)((a)+(b))<(ulonglong_00802620)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<8)|((ulonglong_00802620)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_00802620)(x))
#define CONCAT62(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<16)|((ulonglong_00802620)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<24)|((ulonglong_00802620)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10_00802620)(((ulonglong_00802620)(a)<<32)|((ulonglong_00802620)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<40)|((ulonglong_00802620)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_00802620)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<48)|((ulonglong_00802620)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_00802620)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<56)|((ulonglong_00802620)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_00802620)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<64)|((ulonglong_00802620)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_00802620)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_00802620)((a)+(b))<(ulonglong_00802620)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<8)|((ulonglong_00802620)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_00802620)(x))
#define CONCAT72(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<16)|((ulonglong_00802620)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10_00802620)(((ulonglong_00802620)(a)<<24)|((ulonglong_00802620)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<32)|((ulonglong_00802620)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<40)|((ulonglong_00802620)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_00802620)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<48)|((ulonglong_00802620)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_00802620)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<56)|((ulonglong_00802620)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_00802620)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<64)|((ulonglong_00802620)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_00802620)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_00802620)((a)+(b))<(ulonglong_00802620)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<8)|((ulonglong_00802620)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_00802620)(x))
#define CONCAT82(a,b) ((float10_00802620)(((ulonglong_00802620)(a)<<16)|((ulonglong_00802620)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<24)|((ulonglong_00802620)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<32)|((ulonglong_00802620)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<40)|((ulonglong_00802620)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_00802620)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<48)|((ulonglong_00802620)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_00802620)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<56)|((ulonglong_00802620)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_00802620)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong_00802620)(((ulonglong_00802620)(a)<<64)|((ulonglong_00802620)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong_00802620)((ulonglong_00802620)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_00802620)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_00802620)((a)+(b))<(ulonglong_00802620)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
undefined4  FUN_00800b80_00802620(int param_1, undefined4 param_2, undefined4 *param_3, int param_4);
undefined4 __fastcall FUN_00800c00_00802620(int *param_1, int _edx, int param_2, undefined4 *param_3);
void  FUN_00800c70_00802620(...);
void  FUN_00800ca0_00802620(...);
void  FUN_00800cd0_00802620(...);
undefined4 * __fastcall FUN_00800ce0_00802620(undefined4 *param_1, int _edx, byte param_2);
undefined4 *  FUN_00800e30_00802620(...);
void  FUN_00800ec0_00802620(int param_1);
int * __fastcall FUN_00801140_00802620(int *param_1);
int * __fastcall FUN_00801380_00802620(int *param_1, int _edx, undefined4 *param_2);
undefined4 __fastcall FUN_008016d0_00802620(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_008017b0_00802620(int *param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_00801810_00802620(undefined4 *param_1);
void __fastcall FUN_008018b0_00802620(int param_1);
void  FUN_008019e0_00802620(...);
void  FUN_00801a00_00802620(...);
void  FUN_00801a10_00802620(...);
void  FUN_00801a20_00802620(...);
void  FUN_00801a30_00802620(...);
void  FUN_00801a70_00802620(...);
void __fastcall FUN_00801cf0_00802620(undefined4 *param_1, int _edx, int param_2);
undefined4 * __fastcall FUN_00801d70_00802620(undefined4 *param_1, int _edx, byte param_2);
void  FUN_00801e90_00802620(...);
void  FUN_00801ea0_00802620(...);
void  FUN_00801eb0_00802620(...);
void  FUN_00801ed0_00802620(int param_1, int param_2);
undefined4 * __fastcall FUN_00802070_00802620(undefined4 *param_1, int _edx, undefined4 *param_2);
undefined1 * __fastcall FUN_00802240_00802620(undefined1 *param_1, int _edx, undefined1 *param_2);
int  FUN_008022b0_00802620(int param_1, int param_2, int param_3);
int  FUN_008022e0_00802620(int param_1, int param_2, int param_3);
void __fastcall FUN_00802330_00802620(uint *param_1, int _edx, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
int  FUN_00802570_00802620(int param_1, int param_2, int param_3);
void __fastcall FUN_008025c0_00802620(int *param_1);
void __fastcall FUN_00802620_00802620(undefined4 *param_1);
void  FUN_00802710_00802620(...);
void  FUN_00802720_00802620(...);
void __fastcall FUN_00802900_00802620(undefined4 *param_1);
undefined4 * __fastcall FUN_00802920_00802620(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_00802950_00802620(undefined4 *param_1, int _edx, int param_2);
uint FUN_004664a0_00802620(...);
uint FUN_005e55e0_00802620(...);
uint FUN_005e5620_00802620(...);
uint FUN_00616550_00802620(...);
uint FUN_00800b20_00802620(...);
uint FUN_00801040_00802620(...);
uint FUN_00801160_00802620(...);
uint FUN_00801850_00802620(...);
uint FUN_00801860_00802620(...);
uint FUN_00801890_00802620(...);
uint FUN_008018e0_00802620(...);
uint FUN_00801910_00802620(...);
uint FUN_00801940_00802620(...);
uint FUN_00801dc0_00802620(...);
uint FUN_00801e10_00802620(...);
uint FUN_00801e50_00802620(...);
uint FUN_008020f0_00802620(...);
uint FUN_00802130_00802620(...);
uint FUN_008021f0_00802620(...);
uint FUN_008024f0_00802620(...);
uint FUN_008090e0_00802620(...);
uint FUN_0090cf54_00802620(...);
uint FUN_0090cf63_00802620(...);
uint FUN_0091dd53_00802620(...);
uint FUN_0091dd67_00802620(...);
uint FUN_0091de0f_00802620(...);
extern undefined DAT_00abd4c8_00802620;
extern undefined DAT_00abd578_00802620;
extern undefined DAT_00b0e35c_00802620;
extern undefined DAT_00b0e360_00802620;
extern undefined DAT_00b0e364_00802620;
extern undefined DAT_00b4e670_00802620;
extern undefined DAT_00b4e6e4_00802620;
extern undefined DAT_00b4e710_00802620;
extern undefined PTR_FUN_00abd3a8_00802620;
extern undefined PTR_FUN_00abd3c0_00802620;
extern undefined PTR_FUN_00abd3f4_00802620;
extern undefined PTR_FUN_00abd468_00802620;
extern undefined PTR_FUN_00abd4b4_00802620;
extern undefined PTR_FUN_00abd4e0_00802620;
extern undefined PTR_FUN_00abd508_00802620;
extern undefined PTR_FUN_00abd554_00802620;
extern undefined PTR_PTR_00aa1f38_00802620;
extern undefined PTR_PTR_00abd428_00802620;
extern uint iRam00000000_00802620;


struct V0_00802620 { virtual int s0_00802620(); virtual int s1(); virtual int s2(); virtual int s3_00802620(); virtual int s4_00802620(); virtual int s5_00802620(); virtual int s6_00802620(); virtual int s7_00802620(); virtual int s8_00802620(); virtual int s9_00802620(); virtual int s10_00802620(); virtual int s11_00802620(); virtual int s12_00802620(); virtual int s13_00802620(); virtual int s14_00802620(); virtual int s15_00802620(); virtual int s16_00802620(); virtual int s17_00802620(); virtual int s18_00802620(); virtual int s19_00802620(); virtual int s20_00802620(); virtual int s21_00802620(); virtual int s22_00802620(); virtual int s23_00802620(); virtual int s24_00802620(); virtual int s25_00802620(); virtual int s26_00802620(); virtual int s27_00802620(); virtual int s28_00802620(); virtual int s29_00802620(); virtual int s30_00802620(); virtual int s31_00802620(); virtual int s32_00802620(); virtual int s33_00802620(); virtual int s34_00802620(); virtual int s35_00802620(); virtual int s36_00802620(); virtual int s37_00802620(); virtual int s38_00802620(); virtual int s39_00802620(); virtual int s40_00802620(); virtual int s41_00802620(); virtual int s42_00802620(); virtual int s43_00802620(); virtual int s44_00802620(); virtual int s45_00802620(); virtual int s46_00802620(); virtual int s47_00802620(); virtual int s48_00802620(); virtual int s49_00802620(); virtual int s50_00802620(); virtual int s51_00802620(); virtual int s52_00802620(); virtual int s53_00802620(); virtual int s54_00802620(); virtual int s55_00802620(); virtual int s56_00802620(); virtual int s57_00802620(); virtual int s58_00802620(); virtual int s59_00802620(); virtual int s60_00802620(); virtual int s61_00802620(); virtual int s62_00802620(); virtual int s63_00802620(); virtual int s64_00802620(); virtual int s65_00802620(); virtual int s66_00802620(); virtual int s67_00802620(); virtual int s68_00802620(); virtual int s69_00802620(); virtual int s70_00802620(); virtual int s71_00802620(); virtual int s72_00802620(); virtual int s73_00802620(); virtual int s74_00802620(); virtual int s75_00802620(); virtual int s76_00802620(); virtual int s77_00802620(); virtual int s78_00802620(); virtual int s79_00802620(); virtual int s80_00802620(); virtual int s81_00802620(); virtual int s82_00802620(); virtual int s83_00802620(); virtual int s84_00802620(); virtual int s85_00802620(); virtual int s86_00802620(); virtual int s87_00802620(); virtual int s88_00802620(); virtual int s89_00802620(); virtual int s90_00802620(); virtual int s91_00802620(); virtual int s92_00802620(); virtual int s93_00802620(); virtual int s94_00802620(); virtual int s95_00802620(); virtual int s96_00802620(); virtual int s97_00802620(); virtual int s98_00802620(); virtual int s99_00802620(); virtual int s100_00802620(); virtual int s101_00802620(); virtual int s102_00802620(); virtual int s103_00802620(); virtual int s104_00802620(); virtual int s105_00802620(); virtual int s106_00802620(); virtual int s107_00802620(); virtual int s108_00802620(); virtual int s109_00802620(); virtual int s110_00802620(); virtual int s111_00802620(); virtual int s112_00802620(); virtual int s113_00802620(); virtual int s114_00802620(); virtual int s115_00802620(); virtual int s116_00802620(); virtual int s117_00802620(); virtual int s118_00802620(); virtual int s119_00802620(); virtual int s120_00802620(); virtual int s121_00802620(); virtual int s122_00802620(); virtual int s123_00802620(); virtual int s124_00802620(); virtual int s125_00802620(); virtual int s126_00802620(); virtual int s127_00802620(); };
struct V1_00802620 { virtual int s0_00802620(int); virtual int s1(int); virtual int s2(int); virtual int s3_00802620(int); virtual int s4_00802620(int); virtual int s5_00802620(int); virtual int s6_00802620(int); virtual int s7_00802620(int); virtual int s8_00802620(int); virtual int s9_00802620(int); virtual int s10_00802620(int); virtual int s11_00802620(int); virtual int s12_00802620(int); virtual int s13_00802620(int); virtual int s14_00802620(int); virtual int s15_00802620(int); virtual int s16_00802620(int); virtual int s17_00802620(int); virtual int s18_00802620(int); virtual int s19_00802620(int); virtual int s20_00802620(int); virtual int s21_00802620(int); virtual int s22_00802620(int); virtual int s23_00802620(int); virtual int s24_00802620(int); virtual int s25_00802620(int); virtual int s26_00802620(int); virtual int s27_00802620(int); virtual int s28_00802620(int); virtual int s29_00802620(int); virtual int s30_00802620(int); virtual int s31_00802620(int); virtual int s32_00802620(int); virtual int s33_00802620(int); virtual int s34_00802620(int); virtual int s35_00802620(int); virtual int s36_00802620(int); virtual int s37_00802620(int); virtual int s38_00802620(int); virtual int s39_00802620(int); virtual int s40_00802620(int); virtual int s41_00802620(int); virtual int s42_00802620(int); virtual int s43_00802620(int); virtual int s44_00802620(int); virtual int s45_00802620(int); virtual int s46_00802620(int); virtual int s47_00802620(int); virtual int s48_00802620(int); virtual int s49_00802620(int); virtual int s50_00802620(int); virtual int s51_00802620(int); virtual int s52_00802620(int); virtual int s53_00802620(int); virtual int s54_00802620(int); virtual int s55_00802620(int); virtual int s56_00802620(int); virtual int s57_00802620(int); virtual int s58_00802620(int); virtual int s59_00802620(int); virtual int s60_00802620(int); virtual int s61_00802620(int); virtual int s62_00802620(int); virtual int s63_00802620(int); virtual int s64_00802620(int); virtual int s65_00802620(int); virtual int s66_00802620(int); virtual int s67_00802620(int); virtual int s68_00802620(int); virtual int s69_00802620(int); virtual int s70_00802620(int); virtual int s71_00802620(int); virtual int s72_00802620(int); virtual int s73_00802620(int); virtual int s74_00802620(int); virtual int s75_00802620(int); virtual int s76_00802620(int); virtual int s77_00802620(int); virtual int s78_00802620(int); virtual int s79_00802620(int); virtual int s80_00802620(int); virtual int s81_00802620(int); virtual int s82_00802620(int); virtual int s83_00802620(int); virtual int s84_00802620(int); virtual int s85_00802620(int); virtual int s86_00802620(int); virtual int s87_00802620(int); virtual int s88_00802620(int); virtual int s89_00802620(int); virtual int s90_00802620(int); virtual int s91_00802620(int); virtual int s92_00802620(int); virtual int s93_00802620(int); virtual int s94_00802620(int); virtual int s95_00802620(int); virtual int s96_00802620(int); virtual int s97_00802620(int); virtual int s98_00802620(int); virtual int s99_00802620(int); virtual int s100_00802620(int); virtual int s101_00802620(int); virtual int s102_00802620(int); virtual int s103_00802620(int); virtual int s104_00802620(int); virtual int s105_00802620(int); virtual int s106_00802620(int); virtual int s107_00802620(int); virtual int s108_00802620(int); virtual int s109_00802620(int); virtual int s110_00802620(int); virtual int s111_00802620(int); virtual int s112_00802620(int); virtual int s113_00802620(int); virtual int s114_00802620(int); virtual int s115_00802620(int); virtual int s116_00802620(int); virtual int s117_00802620(int); virtual int s118_00802620(int); virtual int s119_00802620(int); virtual int s120_00802620(int); virtual int s121_00802620(int); virtual int s122_00802620(int); virtual int s123_00802620(int); virtual int s124_00802620(int); virtual int s125_00802620(int); virtual int s126_00802620(int); virtual int s127_00802620(int); };
struct V2_00802620 { virtual int s0_00802620(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_00802620(int,int); virtual int s4_00802620(int,int); virtual int s5_00802620(int,int); virtual int s6_00802620(int,int); virtual int s7_00802620(int,int); virtual int s8_00802620(int,int); virtual int s9_00802620(int,int); virtual int s10_00802620(int,int); virtual int s11_00802620(int,int); virtual int s12_00802620(int,int); virtual int s13_00802620(int,int); virtual int s14_00802620(int,int); virtual int s15_00802620(int,int); virtual int s16_00802620(int,int); virtual int s17_00802620(int,int); virtual int s18_00802620(int,int); virtual int s19_00802620(int,int); virtual int s20_00802620(int,int); virtual int s21_00802620(int,int); virtual int s22_00802620(int,int); virtual int s23_00802620(int,int); virtual int s24_00802620(int,int); virtual int s25_00802620(int,int); virtual int s26_00802620(int,int); virtual int s27_00802620(int,int); virtual int s28_00802620(int,int); virtual int s29_00802620(int,int); virtual int s30_00802620(int,int); virtual int s31_00802620(int,int); virtual int s32_00802620(int,int); virtual int s33_00802620(int,int); virtual int s34_00802620(int,int); virtual int s35_00802620(int,int); virtual int s36_00802620(int,int); virtual int s37_00802620(int,int); virtual int s38_00802620(int,int); virtual int s39_00802620(int,int); virtual int s40_00802620(int,int); virtual int s41_00802620(int,int); virtual int s42_00802620(int,int); virtual int s43_00802620(int,int); virtual int s44_00802620(int,int); virtual int s45_00802620(int,int); virtual int s46_00802620(int,int); virtual int s47_00802620(int,int); virtual int s48_00802620(int,int); virtual int s49_00802620(int,int); virtual int s50_00802620(int,int); virtual int s51_00802620(int,int); virtual int s52_00802620(int,int); virtual int s53_00802620(int,int); virtual int s54_00802620(int,int); virtual int s55_00802620(int,int); virtual int s56_00802620(int,int); virtual int s57_00802620(int,int); virtual int s58_00802620(int,int); virtual int s59_00802620(int,int); virtual int s60_00802620(int,int); virtual int s61_00802620(int,int); virtual int s62_00802620(int,int); virtual int s63_00802620(int,int); virtual int s64_00802620(int,int); virtual int s65_00802620(int,int); virtual int s66_00802620(int,int); virtual int s67_00802620(int,int); virtual int s68_00802620(int,int); virtual int s69_00802620(int,int); virtual int s70_00802620(int,int); virtual int s71_00802620(int,int); virtual int s72_00802620(int,int); virtual int s73_00802620(int,int); virtual int s74_00802620(int,int); virtual int s75_00802620(int,int); virtual int s76_00802620(int,int); virtual int s77_00802620(int,int); virtual int s78_00802620(int,int); virtual int s79_00802620(int,int); virtual int s80_00802620(int,int); virtual int s81_00802620(int,int); virtual int s82_00802620(int,int); virtual int s83_00802620(int,int); virtual int s84_00802620(int,int); virtual int s85_00802620(int,int); virtual int s86_00802620(int,int); virtual int s87_00802620(int,int); virtual int s88_00802620(int,int); virtual int s89_00802620(int,int); virtual int s90_00802620(int,int); virtual int s91_00802620(int,int); virtual int s92_00802620(int,int); virtual int s93_00802620(int,int); virtual int s94_00802620(int,int); virtual int s95_00802620(int,int); virtual int s96_00802620(int,int); virtual int s97_00802620(int,int); virtual int s98_00802620(int,int); virtual int s99_00802620(int,int); virtual int s100_00802620(int,int); virtual int s101_00802620(int,int); virtual int s102_00802620(int,int); virtual int s103_00802620(int,int); virtual int s104_00802620(int,int); virtual int s105_00802620(int,int); virtual int s106_00802620(int,int); virtual int s107_00802620(int,int); virtual int s108_00802620(int,int); virtual int s109_00802620(int,int); virtual int s110_00802620(int,int); virtual int s111_00802620(int,int); virtual int s112_00802620(int,int); virtual int s113_00802620(int,int); virtual int s114_00802620(int,int); virtual int s115_00802620(int,int); virtual int s116_00802620(int,int); virtual int s117_00802620(int,int); virtual int s118_00802620(int,int); virtual int s119_00802620(int,int); virtual int s120_00802620(int,int); virtual int s121_00802620(int,int); virtual int s122_00802620(int,int); virtual int s123_00802620(int,int); virtual int s124_00802620(int,int); virtual int s125_00802620(int,int); virtual int s126_00802620(int,int); virtual int s127_00802620(int,int); };
struct V3_00802620 { virtual int s0_00802620(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_00802620(int,int,int); virtual int s4_00802620(int,int,int); virtual int s5_00802620(int,int,int); virtual int s6_00802620(int,int,int); virtual int s7_00802620(int,int,int); virtual int s8_00802620(int,int,int); virtual int s9_00802620(int,int,int); virtual int s10_00802620(int,int,int); virtual int s11_00802620(int,int,int); virtual int s12_00802620(int,int,int); virtual int s13_00802620(int,int,int); virtual int s14_00802620(int,int,int); virtual int s15_00802620(int,int,int); virtual int s16_00802620(int,int,int); virtual int s17_00802620(int,int,int); virtual int s18_00802620(int,int,int); virtual int s19_00802620(int,int,int); virtual int s20_00802620(int,int,int); virtual int s21_00802620(int,int,int); virtual int s22_00802620(int,int,int); virtual int s23_00802620(int,int,int); virtual int s24_00802620(int,int,int); virtual int s25_00802620(int,int,int); virtual int s26_00802620(int,int,int); virtual int s27_00802620(int,int,int); virtual int s28_00802620(int,int,int); virtual int s29_00802620(int,int,int); virtual int s30_00802620(int,int,int); virtual int s31_00802620(int,int,int); virtual int s32_00802620(int,int,int); virtual int s33_00802620(int,int,int); virtual int s34_00802620(int,int,int); virtual int s35_00802620(int,int,int); virtual int s36_00802620(int,int,int); virtual int s37_00802620(int,int,int); virtual int s38_00802620(int,int,int); virtual int s39_00802620(int,int,int); virtual int s40_00802620(int,int,int); virtual int s41_00802620(int,int,int); virtual int s42_00802620(int,int,int); virtual int s43_00802620(int,int,int); virtual int s44_00802620(int,int,int); virtual int s45_00802620(int,int,int); virtual int s46_00802620(int,int,int); virtual int s47_00802620(int,int,int); virtual int s48_00802620(int,int,int); virtual int s49_00802620(int,int,int); virtual int s50_00802620(int,int,int); virtual int s51_00802620(int,int,int); virtual int s52_00802620(int,int,int); virtual int s53_00802620(int,int,int); virtual int s54_00802620(int,int,int); virtual int s55_00802620(int,int,int); virtual int s56_00802620(int,int,int); virtual int s57_00802620(int,int,int); virtual int s58_00802620(int,int,int); virtual int s59_00802620(int,int,int); virtual int s60_00802620(int,int,int); virtual int s61_00802620(int,int,int); virtual int s62_00802620(int,int,int); virtual int s63_00802620(int,int,int); virtual int s64_00802620(int,int,int); virtual int s65_00802620(int,int,int); virtual int s66_00802620(int,int,int); virtual int s67_00802620(int,int,int); virtual int s68_00802620(int,int,int); virtual int s69_00802620(int,int,int); virtual int s70_00802620(int,int,int); virtual int s71_00802620(int,int,int); virtual int s72_00802620(int,int,int); virtual int s73_00802620(int,int,int); virtual int s74_00802620(int,int,int); virtual int s75_00802620(int,int,int); virtual int s76_00802620(int,int,int); virtual int s77_00802620(int,int,int); virtual int s78_00802620(int,int,int); virtual int s79_00802620(int,int,int); virtual int s80_00802620(int,int,int); virtual int s81_00802620(int,int,int); virtual int s82_00802620(int,int,int); virtual int s83_00802620(int,int,int); virtual int s84_00802620(int,int,int); virtual int s85_00802620(int,int,int); virtual int s86_00802620(int,int,int); virtual int s87_00802620(int,int,int); virtual int s88_00802620(int,int,int); virtual int s89_00802620(int,int,int); virtual int s90_00802620(int,int,int); virtual int s91_00802620(int,int,int); virtual int s92_00802620(int,int,int); virtual int s93_00802620(int,int,int); virtual int s94_00802620(int,int,int); virtual int s95_00802620(int,int,int); virtual int s96_00802620(int,int,int); virtual int s97_00802620(int,int,int); virtual int s98_00802620(int,int,int); virtual int s99_00802620(int,int,int); virtual int s100_00802620(int,int,int); virtual int s101_00802620(int,int,int); virtual int s102_00802620(int,int,int); virtual int s103_00802620(int,int,int); virtual int s104_00802620(int,int,int); virtual int s105_00802620(int,int,int); virtual int s106_00802620(int,int,int); virtual int s107_00802620(int,int,int); virtual int s108_00802620(int,int,int); virtual int s109_00802620(int,int,int); virtual int s110_00802620(int,int,int); virtual int s111_00802620(int,int,int); virtual int s112_00802620(int,int,int); virtual int s113_00802620(int,int,int); virtual int s114_00802620(int,int,int); virtual int s115_00802620(int,int,int); virtual int s116_00802620(int,int,int); virtual int s117_00802620(int,int,int); virtual int s118_00802620(int,int,int); virtual int s119_00802620(int,int,int); virtual int s120_00802620(int,int,int); virtual int s121_00802620(int,int,int); virtual int s122_00802620(int,int,int); virtual int s123_00802620(int,int,int); virtual int s124_00802620(int,int,int); virtual int s125_00802620(int,int,int); virtual int s126_00802620(int,int,int); virtual int s127_00802620(int,int,int); };
struct V4_00802620 { virtual int s0_00802620(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_00802620(int,int,int,int); virtual int s4_00802620(int,int,int,int); virtual int s5_00802620(int,int,int,int); virtual int s6_00802620(int,int,int,int); virtual int s7_00802620(int,int,int,int); virtual int s8_00802620(int,int,int,int); virtual int s9_00802620(int,int,int,int); virtual int s10_00802620(int,int,int,int); virtual int s11_00802620(int,int,int,int); virtual int s12_00802620(int,int,int,int); virtual int s13_00802620(int,int,int,int); virtual int s14_00802620(int,int,int,int); virtual int s15_00802620(int,int,int,int); virtual int s16_00802620(int,int,int,int); virtual int s17_00802620(int,int,int,int); virtual int s18_00802620(int,int,int,int); virtual int s19_00802620(int,int,int,int); virtual int s20_00802620(int,int,int,int); virtual int s21_00802620(int,int,int,int); virtual int s22_00802620(int,int,int,int); virtual int s23_00802620(int,int,int,int); virtual int s24_00802620(int,int,int,int); virtual int s25_00802620(int,int,int,int); virtual int s26_00802620(int,int,int,int); virtual int s27_00802620(int,int,int,int); virtual int s28_00802620(int,int,int,int); virtual int s29_00802620(int,int,int,int); virtual int s30_00802620(int,int,int,int); virtual int s31_00802620(int,int,int,int); virtual int s32_00802620(int,int,int,int); virtual int s33_00802620(int,int,int,int); virtual int s34_00802620(int,int,int,int); virtual int s35_00802620(int,int,int,int); virtual int s36_00802620(int,int,int,int); virtual int s37_00802620(int,int,int,int); virtual int s38_00802620(int,int,int,int); virtual int s39_00802620(int,int,int,int); virtual int s40_00802620(int,int,int,int); virtual int s41_00802620(int,int,int,int); virtual int s42_00802620(int,int,int,int); virtual int s43_00802620(int,int,int,int); virtual int s44_00802620(int,int,int,int); virtual int s45_00802620(int,int,int,int); virtual int s46_00802620(int,int,int,int); virtual int s47_00802620(int,int,int,int); virtual int s48_00802620(int,int,int,int); virtual int s49_00802620(int,int,int,int); virtual int s50_00802620(int,int,int,int); virtual int s51_00802620(int,int,int,int); virtual int s52_00802620(int,int,int,int); virtual int s53_00802620(int,int,int,int); virtual int s54_00802620(int,int,int,int); virtual int s55_00802620(int,int,int,int); virtual int s56_00802620(int,int,int,int); virtual int s57_00802620(int,int,int,int); virtual int s58_00802620(int,int,int,int); virtual int s59_00802620(int,int,int,int); virtual int s60_00802620(int,int,int,int); virtual int s61_00802620(int,int,int,int); virtual int s62_00802620(int,int,int,int); virtual int s63_00802620(int,int,int,int); virtual int s64_00802620(int,int,int,int); virtual int s65_00802620(int,int,int,int); virtual int s66_00802620(int,int,int,int); virtual int s67_00802620(int,int,int,int); virtual int s68_00802620(int,int,int,int); virtual int s69_00802620(int,int,int,int); virtual int s70_00802620(int,int,int,int); virtual int s71_00802620(int,int,int,int); virtual int s72_00802620(int,int,int,int); virtual int s73_00802620(int,int,int,int); virtual int s74_00802620(int,int,int,int); virtual int s75_00802620(int,int,int,int); virtual int s76_00802620(int,int,int,int); virtual int s77_00802620(int,int,int,int); virtual int s78_00802620(int,int,int,int); virtual int s79_00802620(int,int,int,int); virtual int s80_00802620(int,int,int,int); virtual int s81_00802620(int,int,int,int); virtual int s82_00802620(int,int,int,int); virtual int s83_00802620(int,int,int,int); virtual int s84_00802620(int,int,int,int); virtual int s85_00802620(int,int,int,int); virtual int s86_00802620(int,int,int,int); virtual int s87_00802620(int,int,int,int); virtual int s88_00802620(int,int,int,int); virtual int s89_00802620(int,int,int,int); virtual int s90_00802620(int,int,int,int); virtual int s91_00802620(int,int,int,int); virtual int s92_00802620(int,int,int,int); virtual int s93_00802620(int,int,int,int); virtual int s94_00802620(int,int,int,int); virtual int s95_00802620(int,int,int,int); virtual int s96_00802620(int,int,int,int); virtual int s97_00802620(int,int,int,int); virtual int s98_00802620(int,int,int,int); virtual int s99_00802620(int,int,int,int); virtual int s100_00802620(int,int,int,int); virtual int s101_00802620(int,int,int,int); virtual int s102_00802620(int,int,int,int); virtual int s103_00802620(int,int,int,int); virtual int s104_00802620(int,int,int,int); virtual int s105_00802620(int,int,int,int); virtual int s106_00802620(int,int,int,int); virtual int s107_00802620(int,int,int,int); virtual int s108_00802620(int,int,int,int); virtual int s109_00802620(int,int,int,int); virtual int s110_00802620(int,int,int,int); virtual int s111_00802620(int,int,int,int); virtual int s112_00802620(int,int,int,int); virtual int s113_00802620(int,int,int,int); virtual int s114_00802620(int,int,int,int); virtual int s115_00802620(int,int,int,int); virtual int s116_00802620(int,int,int,int); virtual int s117_00802620(int,int,int,int); virtual int s118_00802620(int,int,int,int); virtual int s119_00802620(int,int,int,int); virtual int s120_00802620(int,int,int,int); virtual int s121_00802620(int,int,int,int); virtual int s122_00802620(int,int,int,int); virtual int s123_00802620(int,int,int,int); virtual int s124_00802620(int,int,int,int); virtual int s125_00802620(int,int,int,int); virtual int s126_00802620(int,int,int,int); virtual int s127_00802620(int,int,int,int); };
struct V5_00802620 { virtual int s0_00802620(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_00802620(int,int,int,int,int); virtual int s4_00802620(int,int,int,int,int); virtual int s5_00802620(int,int,int,int,int); virtual int s6_00802620(int,int,int,int,int); virtual int s7_00802620(int,int,int,int,int); virtual int s8_00802620(int,int,int,int,int); virtual int s9_00802620(int,int,int,int,int); virtual int s10_00802620(int,int,int,int,int); virtual int s11_00802620(int,int,int,int,int); virtual int s12_00802620(int,int,int,int,int); virtual int s13_00802620(int,int,int,int,int); virtual int s14_00802620(int,int,int,int,int); virtual int s15_00802620(int,int,int,int,int); virtual int s16_00802620(int,int,int,int,int); virtual int s17_00802620(int,int,int,int,int); virtual int s18_00802620(int,int,int,int,int); virtual int s19_00802620(int,int,int,int,int); virtual int s20_00802620(int,int,int,int,int); virtual int s21_00802620(int,int,int,int,int); virtual int s22_00802620(int,int,int,int,int); virtual int s23_00802620(int,int,int,int,int); virtual int s24_00802620(int,int,int,int,int); virtual int s25_00802620(int,int,int,int,int); virtual int s26_00802620(int,int,int,int,int); virtual int s27_00802620(int,int,int,int,int); virtual int s28_00802620(int,int,int,int,int); virtual int s29_00802620(int,int,int,int,int); virtual int s30_00802620(int,int,int,int,int); virtual int s31_00802620(int,int,int,int,int); virtual int s32_00802620(int,int,int,int,int); virtual int s33_00802620(int,int,int,int,int); virtual int s34_00802620(int,int,int,int,int); virtual int s35_00802620(int,int,int,int,int); virtual int s36_00802620(int,int,int,int,int); virtual int s37_00802620(int,int,int,int,int); virtual int s38_00802620(int,int,int,int,int); virtual int s39_00802620(int,int,int,int,int); virtual int s40_00802620(int,int,int,int,int); virtual int s41_00802620(int,int,int,int,int); virtual int s42_00802620(int,int,int,int,int); virtual int s43_00802620(int,int,int,int,int); virtual int s44_00802620(int,int,int,int,int); virtual int s45_00802620(int,int,int,int,int); virtual int s46_00802620(int,int,int,int,int); virtual int s47_00802620(int,int,int,int,int); virtual int s48_00802620(int,int,int,int,int); virtual int s49_00802620(int,int,int,int,int); virtual int s50_00802620(int,int,int,int,int); virtual int s51_00802620(int,int,int,int,int); virtual int s52_00802620(int,int,int,int,int); virtual int s53_00802620(int,int,int,int,int); virtual int s54_00802620(int,int,int,int,int); virtual int s55_00802620(int,int,int,int,int); virtual int s56_00802620(int,int,int,int,int); virtual int s57_00802620(int,int,int,int,int); virtual int s58_00802620(int,int,int,int,int); virtual int s59_00802620(int,int,int,int,int); virtual int s60_00802620(int,int,int,int,int); virtual int s61_00802620(int,int,int,int,int); virtual int s62_00802620(int,int,int,int,int); virtual int s63_00802620(int,int,int,int,int); virtual int s64_00802620(int,int,int,int,int); virtual int s65_00802620(int,int,int,int,int); virtual int s66_00802620(int,int,int,int,int); virtual int s67_00802620(int,int,int,int,int); virtual int s68_00802620(int,int,int,int,int); virtual int s69_00802620(int,int,int,int,int); virtual int s70_00802620(int,int,int,int,int); virtual int s71_00802620(int,int,int,int,int); virtual int s72_00802620(int,int,int,int,int); virtual int s73_00802620(int,int,int,int,int); virtual int s74_00802620(int,int,int,int,int); virtual int s75_00802620(int,int,int,int,int); virtual int s76_00802620(int,int,int,int,int); virtual int s77_00802620(int,int,int,int,int); virtual int s78_00802620(int,int,int,int,int); virtual int s79_00802620(int,int,int,int,int); virtual int s80_00802620(int,int,int,int,int); virtual int s81_00802620(int,int,int,int,int); virtual int s82_00802620(int,int,int,int,int); virtual int s83_00802620(int,int,int,int,int); virtual int s84_00802620(int,int,int,int,int); virtual int s85_00802620(int,int,int,int,int); virtual int s86_00802620(int,int,int,int,int); virtual int s87_00802620(int,int,int,int,int); virtual int s88_00802620(int,int,int,int,int); virtual int s89_00802620(int,int,int,int,int); virtual int s90_00802620(int,int,int,int,int); virtual int s91_00802620(int,int,int,int,int); virtual int s92_00802620(int,int,int,int,int); virtual int s93_00802620(int,int,int,int,int); virtual int s94_00802620(int,int,int,int,int); virtual int s95_00802620(int,int,int,int,int); virtual int s96_00802620(int,int,int,int,int); virtual int s97_00802620(int,int,int,int,int); virtual int s98_00802620(int,int,int,int,int); virtual int s99_00802620(int,int,int,int,int); virtual int s100_00802620(int,int,int,int,int); virtual int s101_00802620(int,int,int,int,int); virtual int s102_00802620(int,int,int,int,int); virtual int s103_00802620(int,int,int,int,int); virtual int s104_00802620(int,int,int,int,int); virtual int s105_00802620(int,int,int,int,int); virtual int s106_00802620(int,int,int,int,int); virtual int s107_00802620(int,int,int,int,int); virtual int s108_00802620(int,int,int,int,int); virtual int s109_00802620(int,int,int,int,int); virtual int s110_00802620(int,int,int,int,int); virtual int s111_00802620(int,int,int,int,int); virtual int s112_00802620(int,int,int,int,int); virtual int s113_00802620(int,int,int,int,int); virtual int s114_00802620(int,int,int,int,int); virtual int s115_00802620(int,int,int,int,int); virtual int s116_00802620(int,int,int,int,int); virtual int s117_00802620(int,int,int,int,int); virtual int s118_00802620(int,int,int,int,int); virtual int s119_00802620(int,int,int,int,int); virtual int s120_00802620(int,int,int,int,int); virtual int s121_00802620(int,int,int,int,int); virtual int s122_00802620(int,int,int,int,int); virtual int s123_00802620(int,int,int,int,int); virtual int s124_00802620(int,int,int,int,int); virtual int s125_00802620(int,int,int,int,int); virtual int s126_00802620(int,int,int,int,int); virtual int s127_00802620(int,int,int,int,int); };
#define VC0_00802620(o,n) ((V0_00802620*)(o))->s##n()
#define VC1(o,n,a0) ((V1_00802620*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_00802620*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_00802620*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_00802620*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_00802620*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

#pragma code_seg(".text$00802620")
void __fastcall FUN_00802620_00802620(undefined4 *param_1)
{

  int *piVar1;
  
  *param_1 = (undefined4)(&PTR_FUN_00abd554_00802620);
  *(undefined ***)(*(int *)(param_1[8] + 4) + 0x20 + (int)param_1) = (undefined ** )(&PTR_FUN_00abd508_00802620);
  *(int *)(*(int *)(param_1[8] + 4) + 0x1c + (int)param_1) = *(int *)(param_1[8] + 4) + -0x80;
  piVar1 = (int *)param_1[10];
  if (piVar1 != (int *)0x0) {
    param_1[10] = 0;
    VC0_00802620(piVar1,2);
  }
  piVar1 = (int *)param_1[9];
  if (piVar1 != (int *)0x0) {
    param_1[9] = 0;
    VC0_00802620(piVar1,2);
  }
  if ((int *)param_1[10] != (int *)0x0) {
    VC0_00802620((int *)param_1[10],2);
  }
  if ((int *)param_1[9] != (int *)0x0) {
    VC0_00802620((int *)param_1[9],2);
  }
  *param_1 = (undefined4)(&PTR_FUN_00abd4e0_00802620);
  FUN_008025c0_00802620((int *)(param_1 + 1));
  return;
}
#pragma code_seg()



