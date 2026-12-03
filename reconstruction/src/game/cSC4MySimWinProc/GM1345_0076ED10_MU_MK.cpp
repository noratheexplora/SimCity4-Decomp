//@@block 0076ED10
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned bool undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_0076ED10; typedef unsigned int undefined4; typedef unsigned long long undefined5_0076ED10;
typedef unsigned long long undefined6_0076ED10; typedef unsigned long long undefined7_0076ED10; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_0076ED10; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_0076ED10; typedef unsigned int uint3_0076ED10;
typedef int code(...); typedef long double float10_0076ED10; typedef unsigned short wchar16_0076ED10; typedef int bool32_0076ED10;
typedef unsigned int dword_0076ED10; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_0076ED10;
typedef struct _iobuf_0076ED10 FILE; typedef int BOOL; typedef struct _tiddata_0076ED10 *_ptiddata_0076ED10; void int3_0076ED10(...);
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong_0076ED10)(a)<<8)|((ulonglong_0076ED10)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_0076ED10)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong_0076ED10)(a)<<16)|((ulonglong_0076ED10)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong_0076ED10)(a)<<24)|((ulonglong_0076ED10)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<32)|((ulonglong_0076ED10)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<40)|((ulonglong_0076ED10)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_0076ED10)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<48)|((ulonglong_0076ED10)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_0076ED10)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<56)|((ulonglong_0076ED10)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_0076ED10)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<64)|((ulonglong_0076ED10)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_0076ED10)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong_0076ED10)(a)<<8)|((ulonglong_0076ED10)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_0076ED10)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong_0076ED10)(a)<<16)|((ulonglong_0076ED10)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<24)|((ulonglong_0076ED10)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<32)|((ulonglong_0076ED10)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<40)|((ulonglong_0076ED10)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_0076ED10)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<48)|((ulonglong_0076ED10)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_0076ED10)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<56)|((ulonglong_0076ED10)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_0076ED10)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10_0076ED10)(((ulonglong_0076ED10)(a)<<64)|((ulonglong_0076ED10)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_0076ED10)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong_0076ED10)(a)<<8)|((ulonglong_0076ED10)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_0076ED10)(x))
#define CONCAT32(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<16)|((ulonglong_0076ED10)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<24)|((ulonglong_0076ED10)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<32)|((ulonglong_0076ED10)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<40)|((ulonglong_0076ED10)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_0076ED10)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<48)|((ulonglong_0076ED10)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_0076ED10)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10_0076ED10)(((ulonglong_0076ED10)(a)<<56)|((ulonglong_0076ED10)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_0076ED10)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<64)|((ulonglong_0076ED10)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_0076ED10)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<8)|((ulonglong_0076ED10)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_0076ED10)(x))
#define CONCAT42(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<16)|((ulonglong_0076ED10)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<24)|((ulonglong_0076ED10)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<32)|((ulonglong_0076ED10)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<40)|((ulonglong_0076ED10)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_0076ED10)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10_0076ED10)(((ulonglong_0076ED10)(a)<<48)|((ulonglong_0076ED10)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_0076ED10)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<56)|((ulonglong_0076ED10)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_0076ED10)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<64)|((ulonglong_0076ED10)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_0076ED10)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<8)|((ulonglong_0076ED10)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_0076ED10)(x))
#define CONCAT52(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<16)|((ulonglong_0076ED10)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<24)|((ulonglong_0076ED10)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<32)|((ulonglong_0076ED10)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10_0076ED10)(((ulonglong_0076ED10)(a)<<40)|((ulonglong_0076ED10)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_0076ED10)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<48)|((ulonglong_0076ED10)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_0076ED10)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<56)|((ulonglong_0076ED10)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_0076ED10)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<64)|((ulonglong_0076ED10)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_0076ED10)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_0076ED10)((a)+(b))<(ulonglong_0076ED10)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<8)|((ulonglong_0076ED10)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_0076ED10)(x))
#define CONCAT62(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<16)|((ulonglong_0076ED10)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<24)|((ulonglong_0076ED10)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10_0076ED10)(((ulonglong_0076ED10)(a)<<32)|((ulonglong_0076ED10)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<40)|((ulonglong_0076ED10)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_0076ED10)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<48)|((ulonglong_0076ED10)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_0076ED10)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<56)|((ulonglong_0076ED10)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_0076ED10)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<64)|((ulonglong_0076ED10)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_0076ED10)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_0076ED10)((a)+(b))<(ulonglong_0076ED10)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<8)|((ulonglong_0076ED10)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_0076ED10)(x))
#define CONCAT72(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<16)|((ulonglong_0076ED10)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10_0076ED10)(((ulonglong_0076ED10)(a)<<24)|((ulonglong_0076ED10)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<32)|((ulonglong_0076ED10)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<40)|((ulonglong_0076ED10)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_0076ED10)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<48)|((ulonglong_0076ED10)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_0076ED10)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<56)|((ulonglong_0076ED10)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_0076ED10)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<64)|((ulonglong_0076ED10)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_0076ED10)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_0076ED10)((a)+(b))<(ulonglong_0076ED10)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<8)|((ulonglong_0076ED10)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_0076ED10)(x))
#define CONCAT82(a,b) ((float10_0076ED10)(((ulonglong_0076ED10)(a)<<16)|((ulonglong_0076ED10)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<24)|((ulonglong_0076ED10)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<32)|((ulonglong_0076ED10)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<40)|((ulonglong_0076ED10)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_0076ED10)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<48)|((ulonglong_0076ED10)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_0076ED10)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<56)|((ulonglong_0076ED10)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_0076ED10)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong_0076ED10)(((ulonglong_0076ED10)(a)<<64)|((ulonglong_0076ED10)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong_0076ED10)((ulonglong_0076ED10)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_0076ED10)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_0076ED10)((a)+(b))<(ulonglong_0076ED10)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void __fastcall FUN_0076d150_0076ED10(int param_1, int _edx, int param_2, uint param_3, undefined4 param_4);
undefined4 __fastcall FUN_0076d290_0076ED10(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_0076d2b0_0076ED10(undefined4 *param_1);
void __fastcall FUN_0076d2f0_0076ED10(int *param_1, int _edx, uint param_2, undefined4 param_3);
void  FUN_0076d370_0076ED10(undefined4 param_1);
void __fastcall FUN_0076e420_0076ED10(int param_1);
void __fastcall FUN_0076e470_0076ED10(int param_1);
undefined1 __fastcall FUN_0076e500_0076ED10(int param_1, int _edx, int *param_2, int *param_3);
undefined4 __fastcall FUN_0076e6b0_0076ED10(int *param_1, int _edx, int param_2, int *param_3);
undefined4  FUN_0076e710_0076ED10(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4);
undefined4  FUN_0076e760_0076ED10(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4);
void __fastcall FUN_0076e830_0076ED10(int param_1);
void __fastcall FUN_0076e9f0_0076ED10(int param_1);
void __fastcall FUN_0076ee90_0076ED10(int param_1, int _edx, undefined4 param_2, char param_3);
void __fastcall FUN_0076efb0_0076ED10(int param_1, int _edx, int *param_2);
void __fastcall FUN_0076f010_0076ED10(undefined4 *param_1);
void  FUN_0076f0f0_0076ED10(...);
void  FUN_0076f120_0076ED10(...);
void  FUN_0076f150_0076ED10(...);
undefined4 * __fastcall FUN_0076f160_0076ED10(undefined4 *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0076f240_0076ED10(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_0076f260_0076ED10(int param_1, int _edx, int *param_2);
void __fastcall FUN_0076f450_0076ED10(int param_1);
/* WARNING: Removing unreachable block (ram,0x0076fba8) */ void __fastcall FUN_0076f7c0_0076ED10(int *param_1);
void __fastcall FUN_00770420_0076ED10(int **param_1, int _edx, char param_2);
void __fastcall FUN_00770740_0076ED10(undefined **param_1);
void __fastcall FUN_00771660_0076ED10(int param_1);
void __fastcall FUN_007719f0_0076ED10(int param_1);
void __fastcall FUN_00771b40_0076ED10(int param_1);
undefined4 __fastcall FUN_00771b90_0076ED10(int param_1, int _edx, int param_2, int *param_3);
undefined4 __fastcall FUN_007721a0_0076ED10(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_007723f0_0076ED10(int *param_1, int _edx, int param_2, int *param_3);
int  FUN_00772440_0076ED10(...);
undefined4 __cdecl FUN_007724c0_0076ED10(int *param_1, int _edx, int *param_2);
void __fastcall FUN_00772760_0076ED10(int param_1, int _edx, char param_2);
uint __fastcall FUN_00772810_0076ED10(int param_1, int _edx, uint param_2, uint *param_3);
void __fastcall FUN_00772a00_0076ED10(int param_1);
uint FUN_00407fa0_0076ED10(...);
uint FUN_004081d0_0076ED10(...);
uint FUN_00408420_0076ED10(...);
uint FUN_00408480_0076ED10(...);
uint FUN_004089b0_0076ED10(...);
uint FUN_00408a70_0076ED10(...);
uint FUN_00408ae0_0076ED10(...);
uint FUN_00408b90_0076ED10(...);
uint FUN_0040ae00_0076ED10(...);
uint FUN_0040e050_0076ED10(...);
uint FUN_0040eb00_0076ED10(...);
uint FUN_00414250_0076ED10(...);
uint FUN_0041e270_0076ED10(...);
uint FUN_00424380_0076ED10(...);
uint FUN_00424e70_0076ED10(...);
uint FUN_004268c0_0076ED10(...);
uint FUN_00426970_0076ED10(...);
uint FUN_0043f530_0076ED10(...);
uint FUN_004495c0_0076ED10(...);
uint FUN_00473ec0_0076ED10(...);
uint FUN_004f20a0_0076ED10(...);
uint FUN_00524970_0076ED10(...);
uint FUN_005e55e0_0076ED10(...);
uint FUN_005e5620_0076ED10(...);
uint FUN_005f9320_0076ED10(...);
uint FUN_005f9360_0076ED10(...);
uint FUN_005f9480_0076ED10(...);
uint FUN_005f98c0_0076ED10(...);
uint FUN_005fd480_0076ED10(...);
uint FUN_00602b70_0076ED10(...);
uint FUN_00602be0_0076ED10(...);
uint FUN_00602c30_0076ED10(...);
uint FUN_00603580_0076ED10(...);
uint FUN_0068c180_0076ED10(...);
uint FUN_0076b860_0076ED10(...);
uint FUN_0076b8b0_0076ED10(...);
uint FUN_0076bdf0_0076ED10(...);
uint FUN_0076be70_0076ED10(...);
uint FUN_0076c910_0076ED10(...);
uint FUN_0076c9c0_0076ED10(...);
uint FUN_0076c9f0_0076ED10(...);
uint FUN_0076ca20_0076ED10(...);
uint FUN_0076ccc0_0076ED10(...);
uint FUN_0076cd70_0076ED10(...);
uint FUN_0076ce00_0076ED10(...);
uint FUN_0076ceb0_0076ED10(...);
uint FUN_0076d080_0076ED10(...);
uint FUN_0076d3d0_0076ED10(...);
uint FUN_0076e7b0_0076ED10(...);
uint FUN_0076ef40_0076ED10(...);
uint FUN_0076fdb0_0076ED10(...);
uint FUN_00771440_0076ED10(...);
uint FUN_00771550_0076ED10(...);
uint FUN_00771940_0076ED10(...);
uint FUN_00775cc0_0076ED10(...);
uint FUN_00776560_0076ED10(...);
uint FUN_007766a0_0076ED10(...);
uint FUN_008793ec_0076ED10(...);
uint FUN_0090cf54_0076ED10(...);
uint FUN_0090cf63_0076ED10(...);
uint FUN_0090d990_0076ED10(...);
uint FUN_0090da1e_0076ED10(...);
uint FUN_0090f50f_0076ED10(...);
uint FUN_0090f574_0076ED10(...);
uint FUN_009133da_0076ED10(...);
uint FUN_009134d6_0076ED10(...);
uint FUN_00913c46_0076ED10(...);
uint FUN_00913c72_0076ED10(...);
uint FUN_009457c6_0076ED10(...);
uint FUN_009afcfe_0076ED10(...);
uint FUN_009afd73_0076ED10(...);
uint FUN_009afd9d_0076ED10(...);
uint FUN_009afe1c_0076ED10(...);
uint FUN_009afe37_0076ED10(...);
uint FUN_009aff08_0076ED10(...);
uint FUN_009aff38_0076ED10(...);
uint FUN_009dd1d0_0076ED10(...);
uint FUN_00a7df50_0076ED10(...);
uint FUN_00a7df70_0076ED10(...);
uint FUN_00a7df90_0076ED10(...);
uint FUN_00a7dfb0_0076ED10(...);
uint FUN_00a7dfd0_0076ED10(...);
uint FUN_00a7dff0_0076ED10(...);
uint FUN_00a7e010_0076ED10(...);
uint FUN_00a7e030_0076ED10(...);
uint FUN_00a7e050_0076ED10(...);
uint FUN_00a7e070_0076ED10(...);
uint FUN_00a7e090_0076ED10(...);
uint FUN_00a7e0b0_0076ED10(...);
uint FUN_00a7e0d0_0076ED10(...);
uint FUN_00a7e0f0_0076ED10(...);
uint FUN_00a7e110_0076ED10(...);
uint FUN_00a7e130_0076ED10(...);
uint FUN_00a7e150_0076ED10(...);
uint FUN_00a7e170_0076ED10(...);
uint FUN_00a7e190_0076ED10(...);
uint FUN_00a7e1b0_0076ED10(...);
uint FUN_00a7e1d0_0076ED10(...);
uint FUN_00a7e1f0_0076ED10(...);
uint FUN_00a7e210_0076ED10(...);
uint FUN_00a7e230_0076ED10(...);
uint FUN_00a7e250_0076ED10(...);
uint FUN_00a7e270_0076ED10(...);
uint FUN_00a7e290_0076ED10(...);
uint FUN_00a7e2b0_0076ED10(...);
extern undefined DAT_00a8281c_0076ED10;
extern undefined DAT_00a90a6c_0076ED10;
extern undefined DAT_00ab5010_0076ED10;
extern undefined DAT_00ab5024_0076ED10;
extern undefined DAT_00ab5038_0076ED10;
extern undefined DAT_00ab504c_0076ED10;
extern undefined DAT_00ab5060_0076ED10;
extern undefined DAT_00ab5074_0076ED10;
extern undefined DAT_00b43c94_0076ED10;
extern undefined DAT_00b43ccc_0076ED10;
extern undefined DAT_00b43ce0_0076ED10;
extern undefined DAT_00b43cec_0076ED10;
extern undefined DAT_00b4db30_0076ED10;
extern undefined DAT_00b4db44_0076ED10;
extern undefined DAT_00b4db58_0076ED10;
extern undefined DAT_00b4db6c_0076ED10;
extern undefined DAT_00b4db80_0076ED10;
extern undefined DAT_00b4db84_0076ED10;
extern undefined DAT_00b4db88_0076ED10;
extern undefined DAT_00b4db94_0076ED10;
extern undefined DAT_00b4db98_0076ED10;
extern undefined DAT_00b4db9c_0076ED10;
extern undefined DAT_00b4dba8_0076ED10;
extern undefined DAT_00b4dbac_0076ED10;
extern undefined DAT_00b4dbb0_0076ED10;
extern undefined DAT_00b4dbbc_0076ED10;
extern undefined DAT_00b4dbc0_0076ED10;
extern undefined DAT_00b4dbc4_0076ED10;
extern undefined DAT_00b4dbd0_0076ED10;
extern undefined DAT_00b4dbe4_0076ED10;
extern undefined DAT_00b4dbf8_0076ED10;
extern undefined DAT_00b4dc0c_0076ED10;
extern undefined DAT_00b4dc20_0076ED10;
extern undefined DAT_00b4dc34_0076ED10;
extern undefined DAT_00b4dc48_0076ED10;
extern undefined DAT_00b4dc5c_0076ED10;
extern undefined DAT_00b4dc74_0076ED10;
extern undefined DAT_00b4dc78_0076ED10;
extern undefined DAT_00b4dc88_0076ED10;
extern undefined DAT_00b4dc9c_0076ED10;
extern undefined DAT_00b4dcac_0076ED10;
extern undefined DAT_00b4dcc4_0076ED10;
extern undefined DAT_00b4dcd8_0076ED10;
extern undefined DAT_00b4dcfc_0076ED10;
extern undefined DAT_00b4dd10_0076ED10;
extern undefined DAT_00b4dd24_0076ED10;
extern undefined DAT_00b4dd38_0076ED10;
extern undefined DAT_00b4dd3c_0076ED10;
extern undefined DAT_00b4dd40_0076ED10;
extern undefined DAT_00b4dd50_0076ED10;
extern undefined DAT_00b4dd54_0076ED10;
extern undefined DAT_00b4dd60_0076ED10;
extern undefined PTR_FUN_00a80810_0076ED10;
extern undefined PTR_FUN_00ab50ec_0076ED10;
extern undefined PTR_FUN_00ab5104_0076ED10;
extern undefined PTR_FUN_00ab5114_0076ED10;
extern undefined PTR_PTR_00a81174_0076ED10;
extern undefined PTR_PTR_00a83524_0076ED10;
extern uint iRam00000000_0076ED10;
extern uint iRam000000b8_0076ED10;
extern uint _param_3;


struct V0_0076ED10 { virtual int s0_0076ED10(); virtual int s1(); virtual int s2(); virtual int s3_0076ED10(); virtual int s4_0076ED10(); virtual int s5_0076ED10(); virtual int s6_0076ED10(); virtual int s7(); virtual int s8_0076ED10(); virtual int s9_0076ED10(); virtual int s10_0076ED10(); virtual int s11_0076ED10(); virtual int s12_0076ED10(); virtual int s13_0076ED10(); virtual int s14_0076ED10(); virtual int s15_0076ED10(); virtual int s16_0076ED10(); virtual int s17_0076ED10(); virtual int s18_0076ED10(); virtual int s19_0076ED10(); virtual int s20_0076ED10(); virtual int s21_0076ED10(); virtual int s22_0076ED10(); virtual int s23_0076ED10(); virtual int s24_0076ED10(); virtual int s25_0076ED10(); virtual int s26_0076ED10(); virtual int s27_0076ED10(); virtual int s28_0076ED10(); virtual int s29_0076ED10(); virtual int s30_0076ED10(); virtual int s31_0076ED10(); virtual int s32_0076ED10(); virtual int s33_0076ED10(); virtual int s34_0076ED10(); virtual int s35_0076ED10(); virtual int s36_0076ED10(); virtual int s37_0076ED10(); virtual int s38_0076ED10(); virtual int s39_0076ED10(); virtual int s40_0076ED10(); virtual int s41_0076ED10(); virtual int s42_0076ED10(); virtual int s43_0076ED10(); virtual int s44_0076ED10(); virtual int s45_0076ED10(); virtual int s46_0076ED10(); virtual int s47_0076ED10(); virtual int s48_0076ED10(); virtual int s49_0076ED10(); virtual int s50_0076ED10(); virtual int s51_0076ED10(); virtual int s52_0076ED10(); virtual int s53_0076ED10(); virtual int s54_0076ED10(); virtual int s55_0076ED10(); virtual int s56_0076ED10(); virtual int s57_0076ED10(); virtual int s58_0076ED10(); virtual int s59_0076ED10(); virtual int s60_0076ED10(); virtual int s61_0076ED10(); virtual int s62_0076ED10(); virtual int s63_0076ED10(); virtual int s64_0076ED10(); virtual int s65_0076ED10(); virtual int s66_0076ED10(); virtual int s67_0076ED10(); virtual int s68_0076ED10(); virtual int s69_0076ED10(); virtual int s70_0076ED10(); virtual int s71_0076ED10(); virtual int s72_0076ED10(); virtual int s73_0076ED10(); virtual int s74_0076ED10(); virtual int s75_0076ED10(); virtual int s76_0076ED10(); virtual int s77_0076ED10(); virtual int s78_0076ED10(); virtual int s79_0076ED10(); virtual int s80_0076ED10(); virtual int s81_0076ED10(); virtual int s82_0076ED10(); virtual int s83_0076ED10(); virtual int s84_0076ED10(); virtual int s85_0076ED10(); virtual int s86_0076ED10(); virtual int s87_0076ED10(); virtual int s88_0076ED10(); virtual int s89_0076ED10(); virtual int s90_0076ED10(); virtual int s91_0076ED10(); virtual int s92_0076ED10(); virtual int s93_0076ED10(); virtual int s94_0076ED10(); virtual int s95_0076ED10(); virtual int s96_0076ED10(); virtual int s97_0076ED10(); virtual int s98_0076ED10(); virtual int s99_0076ED10(); virtual int s100_0076ED10(); virtual int s101_0076ED10(); virtual int s102_0076ED10(); virtual int s103_0076ED10(); virtual int s104_0076ED10(); virtual int s105_0076ED10(); virtual int s106_0076ED10(); virtual int s107_0076ED10(); virtual int s108_0076ED10(); virtual int s109_0076ED10(); virtual int s110_0076ED10(); virtual int s111_0076ED10(); virtual int s112_0076ED10(); virtual int s113_0076ED10(); virtual int s114_0076ED10(); virtual int s115_0076ED10(); virtual int s116_0076ED10(); virtual int s117_0076ED10(); virtual int s118_0076ED10(); virtual int s119_0076ED10(); virtual int s120_0076ED10(); virtual int s121_0076ED10(); virtual int s122_0076ED10(); virtual int s123_0076ED10(); virtual int s124_0076ED10(); virtual int s125_0076ED10(); virtual int s126_0076ED10(); virtual int s127_0076ED10(); };
struct V1_0076ED10 { virtual int s0_0076ED10(int); virtual int s1(int); virtual int s2(int); virtual int s3_0076ED10(int); virtual int s4_0076ED10(int); virtual int s5_0076ED10(int); virtual int s6_0076ED10(int); virtual int s7(int); virtual int s8_0076ED10(int); virtual int s9_0076ED10(int); virtual int s10_0076ED10(int); virtual int s11_0076ED10(int); virtual int s12_0076ED10(int); virtual int s13_0076ED10(int); virtual int s14_0076ED10(int); virtual int s15_0076ED10(int); virtual int s16_0076ED10(int); virtual int s17_0076ED10(int); virtual int s18_0076ED10(int); virtual int s19_0076ED10(int); virtual int s20_0076ED10(int); virtual int s21_0076ED10(int); virtual int s22_0076ED10(int); virtual int s23_0076ED10(int); virtual int s24_0076ED10(int); virtual int s25_0076ED10(int); virtual int s26_0076ED10(int); virtual int s27_0076ED10(int); virtual int s28_0076ED10(int); virtual int s29_0076ED10(int); virtual int s30_0076ED10(int); virtual int s31_0076ED10(int); virtual int s32_0076ED10(int); virtual int s33_0076ED10(int); virtual int s34_0076ED10(int); virtual int s35_0076ED10(int); virtual int s36_0076ED10(int); virtual int s37_0076ED10(int); virtual int s38_0076ED10(int); virtual int s39_0076ED10(int); virtual int s40_0076ED10(int); virtual int s41_0076ED10(int); virtual int s42_0076ED10(int); virtual int s43_0076ED10(int); virtual int s44_0076ED10(int); virtual int s45_0076ED10(int); virtual int s46_0076ED10(int); virtual int s47_0076ED10(int); virtual int s48_0076ED10(int); virtual int s49_0076ED10(int); virtual int s50_0076ED10(int); virtual int s51_0076ED10(int); virtual int s52_0076ED10(int); virtual int s53_0076ED10(int); virtual int s54_0076ED10(int); virtual int s55_0076ED10(int); virtual int s56_0076ED10(int); virtual int s57_0076ED10(int); virtual int s58_0076ED10(int); virtual int s59_0076ED10(int); virtual int s60_0076ED10(int); virtual int s61_0076ED10(int); virtual int s62_0076ED10(int); virtual int s63_0076ED10(int); virtual int s64_0076ED10(int); virtual int s65_0076ED10(int); virtual int s66_0076ED10(int); virtual int s67_0076ED10(int); virtual int s68_0076ED10(int); virtual int s69_0076ED10(int); virtual int s70_0076ED10(int); virtual int s71_0076ED10(int); virtual int s72_0076ED10(int); virtual int s73_0076ED10(int); virtual int s74_0076ED10(int); virtual int s75_0076ED10(int); virtual int s76_0076ED10(int); virtual int s77_0076ED10(int); virtual int s78_0076ED10(int); virtual int s79_0076ED10(int); virtual int s80_0076ED10(int); virtual int s81_0076ED10(int); virtual int s82_0076ED10(int); virtual int s83_0076ED10(int); virtual int s84_0076ED10(int); virtual int s85_0076ED10(int); virtual int s86_0076ED10(int); virtual int s87_0076ED10(int); virtual int s88_0076ED10(int); virtual int s89_0076ED10(int); virtual int s90_0076ED10(int); virtual int s91_0076ED10(int); virtual int s92_0076ED10(int); virtual int s93_0076ED10(int); virtual int s94_0076ED10(int); virtual int s95_0076ED10(int); virtual int s96_0076ED10(int); virtual int s97_0076ED10(int); virtual int s98_0076ED10(int); virtual int s99_0076ED10(int); virtual int s100_0076ED10(int); virtual int s101_0076ED10(int); virtual int s102_0076ED10(int); virtual int s103_0076ED10(int); virtual int s104_0076ED10(int); virtual int s105_0076ED10(int); virtual int s106_0076ED10(int); virtual int s107_0076ED10(int); virtual int s108_0076ED10(int); virtual int s109_0076ED10(int); virtual int s110_0076ED10(int); virtual int s111_0076ED10(int); virtual int s112_0076ED10(int); virtual int s113_0076ED10(int); virtual int s114_0076ED10(int); virtual int s115_0076ED10(int); virtual int s116_0076ED10(int); virtual int s117_0076ED10(int); virtual int s118_0076ED10(int); virtual int s119_0076ED10(int); virtual int s120_0076ED10(int); virtual int s121_0076ED10(int); virtual int s122_0076ED10(int); virtual int s123_0076ED10(int); virtual int s124_0076ED10(int); virtual int s125_0076ED10(int); virtual int s126_0076ED10(int); virtual int s127_0076ED10(int); };
struct V2_0076ED10 { virtual int s0_0076ED10(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_0076ED10(int,int); virtual int s4_0076ED10(int,int); virtual int s5_0076ED10(int,int); virtual int s6_0076ED10(int,int); virtual int s7(int,int); virtual int s8_0076ED10(int,int); virtual int s9_0076ED10(int,int); virtual int s10_0076ED10(int,int); virtual int s11_0076ED10(int,int); virtual int s12_0076ED10(int,int); virtual int s13_0076ED10(int,int); virtual int s14_0076ED10(int,int); virtual int s15_0076ED10(int,int); virtual int s16_0076ED10(int,int); virtual int s17_0076ED10(int,int); virtual int s18_0076ED10(int,int); virtual int s19_0076ED10(int,int); virtual int s20_0076ED10(int,int); virtual int s21_0076ED10(int,int); virtual int s22_0076ED10(int,int); virtual int s23_0076ED10(int,int); virtual int s24_0076ED10(int,int); virtual int s25_0076ED10(int,int); virtual int s26_0076ED10(int,int); virtual int s27_0076ED10(int,int); virtual int s28_0076ED10(int,int); virtual int s29_0076ED10(int,int); virtual int s30_0076ED10(int,int); virtual int s31_0076ED10(int,int); virtual int s32_0076ED10(int,int); virtual int s33_0076ED10(int,int); virtual int s34_0076ED10(int,int); virtual int s35_0076ED10(int,int); virtual int s36_0076ED10(int,int); virtual int s37_0076ED10(int,int); virtual int s38_0076ED10(int,int); virtual int s39_0076ED10(int,int); virtual int s40_0076ED10(int,int); virtual int s41_0076ED10(int,int); virtual int s42_0076ED10(int,int); virtual int s43_0076ED10(int,int); virtual int s44_0076ED10(int,int); virtual int s45_0076ED10(int,int); virtual int s46_0076ED10(int,int); virtual int s47_0076ED10(int,int); virtual int s48_0076ED10(int,int); virtual int s49_0076ED10(int,int); virtual int s50_0076ED10(int,int); virtual int s51_0076ED10(int,int); virtual int s52_0076ED10(int,int); virtual int s53_0076ED10(int,int); virtual int s54_0076ED10(int,int); virtual int s55_0076ED10(int,int); virtual int s56_0076ED10(int,int); virtual int s57_0076ED10(int,int); virtual int s58_0076ED10(int,int); virtual int s59_0076ED10(int,int); virtual int s60_0076ED10(int,int); virtual int s61_0076ED10(int,int); virtual int s62_0076ED10(int,int); virtual int s63_0076ED10(int,int); virtual int s64_0076ED10(int,int); virtual int s65_0076ED10(int,int); virtual int s66_0076ED10(int,int); virtual int s67_0076ED10(int,int); virtual int s68_0076ED10(int,int); virtual int s69_0076ED10(int,int); virtual int s70_0076ED10(int,int); virtual int s71_0076ED10(int,int); virtual int s72_0076ED10(int,int); virtual int s73_0076ED10(int,int); virtual int s74_0076ED10(int,int); virtual int s75_0076ED10(int,int); virtual int s76_0076ED10(int,int); virtual int s77_0076ED10(int,int); virtual int s78_0076ED10(int,int); virtual int s79_0076ED10(int,int); virtual int s80_0076ED10(int,int); virtual int s81_0076ED10(int,int); virtual int s82_0076ED10(int,int); virtual int s83_0076ED10(int,int); virtual int s84_0076ED10(int,int); virtual int s85_0076ED10(int,int); virtual int s86_0076ED10(int,int); virtual int s87_0076ED10(int,int); virtual int s88_0076ED10(int,int); virtual int s89_0076ED10(int,int); virtual int s90_0076ED10(int,int); virtual int s91_0076ED10(int,int); virtual int s92_0076ED10(int,int); virtual int s93_0076ED10(int,int); virtual int s94_0076ED10(int,int); virtual int s95_0076ED10(int,int); virtual int s96_0076ED10(int,int); virtual int s97_0076ED10(int,int); virtual int s98_0076ED10(int,int); virtual int s99_0076ED10(int,int); virtual int s100_0076ED10(int,int); virtual int s101_0076ED10(int,int); virtual int s102_0076ED10(int,int); virtual int s103_0076ED10(int,int); virtual int s104_0076ED10(int,int); virtual int s105_0076ED10(int,int); virtual int s106_0076ED10(int,int); virtual int s107_0076ED10(int,int); virtual int s108_0076ED10(int,int); virtual int s109_0076ED10(int,int); virtual int s110_0076ED10(int,int); virtual int s111_0076ED10(int,int); virtual int s112_0076ED10(int,int); virtual int s113_0076ED10(int,int); virtual int s114_0076ED10(int,int); virtual int s115_0076ED10(int,int); virtual int s116_0076ED10(int,int); virtual int s117_0076ED10(int,int); virtual int s118_0076ED10(int,int); virtual int s119_0076ED10(int,int); virtual int s120_0076ED10(int,int); virtual int s121_0076ED10(int,int); virtual int s122_0076ED10(int,int); virtual int s123_0076ED10(int,int); virtual int s124_0076ED10(int,int); virtual int s125_0076ED10(int,int); virtual int s126_0076ED10(int,int); virtual int s127_0076ED10(int,int); };
struct V3_0076ED10 { virtual int s0_0076ED10(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_0076ED10(int,int,int); virtual int s4_0076ED10(int,int,int); virtual int s5_0076ED10(int,int,int); virtual int s6_0076ED10(int,int,int); virtual int s7(int,int,int); virtual int s8_0076ED10(int,int,int); virtual int s9_0076ED10(int,int,int); virtual int s10_0076ED10(int,int,int); virtual int s11_0076ED10(int,int,int); virtual int s12_0076ED10(int,int,int); virtual int s13_0076ED10(int,int,int); virtual int s14_0076ED10(int,int,int); virtual int s15_0076ED10(int,int,int); virtual int s16_0076ED10(int,int,int); virtual int s17_0076ED10(int,int,int); virtual int s18_0076ED10(int,int,int); virtual int s19_0076ED10(int,int,int); virtual int s20_0076ED10(int,int,int); virtual int s21_0076ED10(int,int,int); virtual int s22_0076ED10(int,int,int); virtual int s23_0076ED10(int,int,int); virtual int s24_0076ED10(int,int,int); virtual int s25_0076ED10(int,int,int); virtual int s26_0076ED10(int,int,int); virtual int s27_0076ED10(int,int,int); virtual int s28_0076ED10(int,int,int); virtual int s29_0076ED10(int,int,int); virtual int s30_0076ED10(int,int,int); virtual int s31_0076ED10(int,int,int); virtual int s32_0076ED10(int,int,int); virtual int s33_0076ED10(int,int,int); virtual int s34_0076ED10(int,int,int); virtual int s35_0076ED10(int,int,int); virtual int s36_0076ED10(int,int,int); virtual int s37_0076ED10(int,int,int); virtual int s38_0076ED10(int,int,int); virtual int s39_0076ED10(int,int,int); virtual int s40_0076ED10(int,int,int); virtual int s41_0076ED10(int,int,int); virtual int s42_0076ED10(int,int,int); virtual int s43_0076ED10(int,int,int); virtual int s44_0076ED10(int,int,int); virtual int s45_0076ED10(int,int,int); virtual int s46_0076ED10(int,int,int); virtual int s47_0076ED10(int,int,int); virtual int s48_0076ED10(int,int,int); virtual int s49_0076ED10(int,int,int); virtual int s50_0076ED10(int,int,int); virtual int s51_0076ED10(int,int,int); virtual int s52_0076ED10(int,int,int); virtual int s53_0076ED10(int,int,int); virtual int s54_0076ED10(int,int,int); virtual int s55_0076ED10(int,int,int); virtual int s56_0076ED10(int,int,int); virtual int s57_0076ED10(int,int,int); virtual int s58_0076ED10(int,int,int); virtual int s59_0076ED10(int,int,int); virtual int s60_0076ED10(int,int,int); virtual int s61_0076ED10(int,int,int); virtual int s62_0076ED10(int,int,int); virtual int s63_0076ED10(int,int,int); virtual int s64_0076ED10(int,int,int); virtual int s65_0076ED10(int,int,int); virtual int s66_0076ED10(int,int,int); virtual int s67_0076ED10(int,int,int); virtual int s68_0076ED10(int,int,int); virtual int s69_0076ED10(int,int,int); virtual int s70_0076ED10(int,int,int); virtual int s71_0076ED10(int,int,int); virtual int s72_0076ED10(int,int,int); virtual int s73_0076ED10(int,int,int); virtual int s74_0076ED10(int,int,int); virtual int s75_0076ED10(int,int,int); virtual int s76_0076ED10(int,int,int); virtual int s77_0076ED10(int,int,int); virtual int s78_0076ED10(int,int,int); virtual int s79_0076ED10(int,int,int); virtual int s80_0076ED10(int,int,int); virtual int s81_0076ED10(int,int,int); virtual int s82_0076ED10(int,int,int); virtual int s83_0076ED10(int,int,int); virtual int s84_0076ED10(int,int,int); virtual int s85_0076ED10(int,int,int); virtual int s86_0076ED10(int,int,int); virtual int s87_0076ED10(int,int,int); virtual int s88_0076ED10(int,int,int); virtual int s89_0076ED10(int,int,int); virtual int s90_0076ED10(int,int,int); virtual int s91_0076ED10(int,int,int); virtual int s92_0076ED10(int,int,int); virtual int s93_0076ED10(int,int,int); virtual int s94_0076ED10(int,int,int); virtual int s95_0076ED10(int,int,int); virtual int s96_0076ED10(int,int,int); virtual int s97_0076ED10(int,int,int); virtual int s98_0076ED10(int,int,int); virtual int s99_0076ED10(int,int,int); virtual int s100_0076ED10(int,int,int); virtual int s101_0076ED10(int,int,int); virtual int s102_0076ED10(int,int,int); virtual int s103_0076ED10(int,int,int); virtual int s104_0076ED10(int,int,int); virtual int s105_0076ED10(int,int,int); virtual int s106_0076ED10(int,int,int); virtual int s107_0076ED10(int,int,int); virtual int s108_0076ED10(int,int,int); virtual int s109_0076ED10(int,int,int); virtual int s110_0076ED10(int,int,int); virtual int s111_0076ED10(int,int,int); virtual int s112_0076ED10(int,int,int); virtual int s113_0076ED10(int,int,int); virtual int s114_0076ED10(int,int,int); virtual int s115_0076ED10(int,int,int); virtual int s116_0076ED10(int,int,int); virtual int s117_0076ED10(int,int,int); virtual int s118_0076ED10(int,int,int); virtual int s119_0076ED10(int,int,int); virtual int s120_0076ED10(int,int,int); virtual int s121_0076ED10(int,int,int); virtual int s122_0076ED10(int,int,int); virtual int s123_0076ED10(int,int,int); virtual int s124_0076ED10(int,int,int); virtual int s125_0076ED10(int,int,int); virtual int s126_0076ED10(int,int,int); virtual int s127_0076ED10(int,int,int); };
struct V4_0076ED10 { virtual int s0_0076ED10(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_0076ED10(int,int,int,int); virtual int s4_0076ED10(int,int,int,int); virtual int s5_0076ED10(int,int,int,int); virtual int s6_0076ED10(int,int,int,int); virtual int s7(int,int,int,int); virtual int s8_0076ED10(int,int,int,int); virtual int s9_0076ED10(int,int,int,int); virtual int s10_0076ED10(int,int,int,int); virtual int s11_0076ED10(int,int,int,int); virtual int s12_0076ED10(int,int,int,int); virtual int s13_0076ED10(int,int,int,int); virtual int s14_0076ED10(int,int,int,int); virtual int s15_0076ED10(int,int,int,int); virtual int s16_0076ED10(int,int,int,int); virtual int s17_0076ED10(int,int,int,int); virtual int s18_0076ED10(int,int,int,int); virtual int s19_0076ED10(int,int,int,int); virtual int s20_0076ED10(int,int,int,int); virtual int s21_0076ED10(int,int,int,int); virtual int s22_0076ED10(int,int,int,int); virtual int s23_0076ED10(int,int,int,int); virtual int s24_0076ED10(int,int,int,int); virtual int s25_0076ED10(int,int,int,int); virtual int s26_0076ED10(int,int,int,int); virtual int s27_0076ED10(int,int,int,int); virtual int s28_0076ED10(int,int,int,int); virtual int s29_0076ED10(int,int,int,int); virtual int s30_0076ED10(int,int,int,int); virtual int s31_0076ED10(int,int,int,int); virtual int s32_0076ED10(int,int,int,int); virtual int s33_0076ED10(int,int,int,int); virtual int s34_0076ED10(int,int,int,int); virtual int s35_0076ED10(int,int,int,int); virtual int s36_0076ED10(int,int,int,int); virtual int s37_0076ED10(int,int,int,int); virtual int s38_0076ED10(int,int,int,int); virtual int s39_0076ED10(int,int,int,int); virtual int s40_0076ED10(int,int,int,int); virtual int s41_0076ED10(int,int,int,int); virtual int s42_0076ED10(int,int,int,int); virtual int s43_0076ED10(int,int,int,int); virtual int s44_0076ED10(int,int,int,int); virtual int s45_0076ED10(int,int,int,int); virtual int s46_0076ED10(int,int,int,int); virtual int s47_0076ED10(int,int,int,int); virtual int s48_0076ED10(int,int,int,int); virtual int s49_0076ED10(int,int,int,int); virtual int s50_0076ED10(int,int,int,int); virtual int s51_0076ED10(int,int,int,int); virtual int s52_0076ED10(int,int,int,int); virtual int s53_0076ED10(int,int,int,int); virtual int s54_0076ED10(int,int,int,int); virtual int s55_0076ED10(int,int,int,int); virtual int s56_0076ED10(int,int,int,int); virtual int s57_0076ED10(int,int,int,int); virtual int s58_0076ED10(int,int,int,int); virtual int s59_0076ED10(int,int,int,int); virtual int s60_0076ED10(int,int,int,int); virtual int s61_0076ED10(int,int,int,int); virtual int s62_0076ED10(int,int,int,int); virtual int s63_0076ED10(int,int,int,int); virtual int s64_0076ED10(int,int,int,int); virtual int s65_0076ED10(int,int,int,int); virtual int s66_0076ED10(int,int,int,int); virtual int s67_0076ED10(int,int,int,int); virtual int s68_0076ED10(int,int,int,int); virtual int s69_0076ED10(int,int,int,int); virtual int s70_0076ED10(int,int,int,int); virtual int s71_0076ED10(int,int,int,int); virtual int s72_0076ED10(int,int,int,int); virtual int s73_0076ED10(int,int,int,int); virtual int s74_0076ED10(int,int,int,int); virtual int s75_0076ED10(int,int,int,int); virtual int s76_0076ED10(int,int,int,int); virtual int s77_0076ED10(int,int,int,int); virtual int s78_0076ED10(int,int,int,int); virtual int s79_0076ED10(int,int,int,int); virtual int s80_0076ED10(int,int,int,int); virtual int s81_0076ED10(int,int,int,int); virtual int s82_0076ED10(int,int,int,int); virtual int s83_0076ED10(int,int,int,int); virtual int s84_0076ED10(int,int,int,int); virtual int s85_0076ED10(int,int,int,int); virtual int s86_0076ED10(int,int,int,int); virtual int s87_0076ED10(int,int,int,int); virtual int s88_0076ED10(int,int,int,int); virtual int s89_0076ED10(int,int,int,int); virtual int s90_0076ED10(int,int,int,int); virtual int s91_0076ED10(int,int,int,int); virtual int s92_0076ED10(int,int,int,int); virtual int s93_0076ED10(int,int,int,int); virtual int s94_0076ED10(int,int,int,int); virtual int s95_0076ED10(int,int,int,int); virtual int s96_0076ED10(int,int,int,int); virtual int s97_0076ED10(int,int,int,int); virtual int s98_0076ED10(int,int,int,int); virtual int s99_0076ED10(int,int,int,int); virtual int s100_0076ED10(int,int,int,int); virtual int s101_0076ED10(int,int,int,int); virtual int s102_0076ED10(int,int,int,int); virtual int s103_0076ED10(int,int,int,int); virtual int s104_0076ED10(int,int,int,int); virtual int s105_0076ED10(int,int,int,int); virtual int s106_0076ED10(int,int,int,int); virtual int s107_0076ED10(int,int,int,int); virtual int s108_0076ED10(int,int,int,int); virtual int s109_0076ED10(int,int,int,int); virtual int s110_0076ED10(int,int,int,int); virtual int s111_0076ED10(int,int,int,int); virtual int s112_0076ED10(int,int,int,int); virtual int s113_0076ED10(int,int,int,int); virtual int s114_0076ED10(int,int,int,int); virtual int s115_0076ED10(int,int,int,int); virtual int s116_0076ED10(int,int,int,int); virtual int s117_0076ED10(int,int,int,int); virtual int s118_0076ED10(int,int,int,int); virtual int s119_0076ED10(int,int,int,int); virtual int s120_0076ED10(int,int,int,int); virtual int s121_0076ED10(int,int,int,int); virtual int s122_0076ED10(int,int,int,int); virtual int s123_0076ED10(int,int,int,int); virtual int s124_0076ED10(int,int,int,int); virtual int s125_0076ED10(int,int,int,int); virtual int s126_0076ED10(int,int,int,int); virtual int s127_0076ED10(int,int,int,int); };
struct V5_0076ED10 { virtual int s0_0076ED10(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_0076ED10(int,int,int,int,int); virtual int s4_0076ED10(int,int,int,int,int); virtual int s5_0076ED10(int,int,int,int,int); virtual int s6_0076ED10(int,int,int,int,int); virtual int s7(int,int,int,int,int); virtual int s8_0076ED10(int,int,int,int,int); virtual int s9_0076ED10(int,int,int,int,int); virtual int s10_0076ED10(int,int,int,int,int); virtual int s11_0076ED10(int,int,int,int,int); virtual int s12_0076ED10(int,int,int,int,int); virtual int s13_0076ED10(int,int,int,int,int); virtual int s14_0076ED10(int,int,int,int,int); virtual int s15_0076ED10(int,int,int,int,int); virtual int s16_0076ED10(int,int,int,int,int); virtual int s17_0076ED10(int,int,int,int,int); virtual int s18_0076ED10(int,int,int,int,int); virtual int s19_0076ED10(int,int,int,int,int); virtual int s20_0076ED10(int,int,int,int,int); virtual int s21_0076ED10(int,int,int,int,int); virtual int s22_0076ED10(int,int,int,int,int); virtual int s23_0076ED10(int,int,int,int,int); virtual int s24_0076ED10(int,int,int,int,int); virtual int s25_0076ED10(int,int,int,int,int); virtual int s26_0076ED10(int,int,int,int,int); virtual int s27_0076ED10(int,int,int,int,int); virtual int s28_0076ED10(int,int,int,int,int); virtual int s29_0076ED10(int,int,int,int,int); virtual int s30_0076ED10(int,int,int,int,int); virtual int s31_0076ED10(int,int,int,int,int); virtual int s32_0076ED10(int,int,int,int,int); virtual int s33_0076ED10(int,int,int,int,int); virtual int s34_0076ED10(int,int,int,int,int); virtual int s35_0076ED10(int,int,int,int,int); virtual int s36_0076ED10(int,int,int,int,int); virtual int s37_0076ED10(int,int,int,int,int); virtual int s38_0076ED10(int,int,int,int,int); virtual int s39_0076ED10(int,int,int,int,int); virtual int s40_0076ED10(int,int,int,int,int); virtual int s41_0076ED10(int,int,int,int,int); virtual int s42_0076ED10(int,int,int,int,int); virtual int s43_0076ED10(int,int,int,int,int); virtual int s44_0076ED10(int,int,int,int,int); virtual int s45_0076ED10(int,int,int,int,int); virtual int s46_0076ED10(int,int,int,int,int); virtual int s47_0076ED10(int,int,int,int,int); virtual int s48_0076ED10(int,int,int,int,int); virtual int s49_0076ED10(int,int,int,int,int); virtual int s50_0076ED10(int,int,int,int,int); virtual int s51_0076ED10(int,int,int,int,int); virtual int s52_0076ED10(int,int,int,int,int); virtual int s53_0076ED10(int,int,int,int,int); virtual int s54_0076ED10(int,int,int,int,int); virtual int s55_0076ED10(int,int,int,int,int); virtual int s56_0076ED10(int,int,int,int,int); virtual int s57_0076ED10(int,int,int,int,int); virtual int s58_0076ED10(int,int,int,int,int); virtual int s59_0076ED10(int,int,int,int,int); virtual int s60_0076ED10(int,int,int,int,int); virtual int s61_0076ED10(int,int,int,int,int); virtual int s62_0076ED10(int,int,int,int,int); virtual int s63_0076ED10(int,int,int,int,int); virtual int s64_0076ED10(int,int,int,int,int); virtual int s65_0076ED10(int,int,int,int,int); virtual int s66_0076ED10(int,int,int,int,int); virtual int s67_0076ED10(int,int,int,int,int); virtual int s68_0076ED10(int,int,int,int,int); virtual int s69_0076ED10(int,int,int,int,int); virtual int s70_0076ED10(int,int,int,int,int); virtual int s71_0076ED10(int,int,int,int,int); virtual int s72_0076ED10(int,int,int,int,int); virtual int s73_0076ED10(int,int,int,int,int); virtual int s74_0076ED10(int,int,int,int,int); virtual int s75_0076ED10(int,int,int,int,int); virtual int s76_0076ED10(int,int,int,int,int); virtual int s77_0076ED10(int,int,int,int,int); virtual int s78_0076ED10(int,int,int,int,int); virtual int s79_0076ED10(int,int,int,int,int); virtual int s80_0076ED10(int,int,int,int,int); virtual int s81_0076ED10(int,int,int,int,int); virtual int s82_0076ED10(int,int,int,int,int); virtual int s83_0076ED10(int,int,int,int,int); virtual int s84_0076ED10(int,int,int,int,int); virtual int s85_0076ED10(int,int,int,int,int); virtual int s86_0076ED10(int,int,int,int,int); virtual int s87_0076ED10(int,int,int,int,int); virtual int s88_0076ED10(int,int,int,int,int); virtual int s89_0076ED10(int,int,int,int,int); virtual int s90_0076ED10(int,int,int,int,int); virtual int s91_0076ED10(int,int,int,int,int); virtual int s92_0076ED10(int,int,int,int,int); virtual int s93_0076ED10(int,int,int,int,int); virtual int s94_0076ED10(int,int,int,int,int); virtual int s95_0076ED10(int,int,int,int,int); virtual int s96_0076ED10(int,int,int,int,int); virtual int s97_0076ED10(int,int,int,int,int); virtual int s98_0076ED10(int,int,int,int,int); virtual int s99_0076ED10(int,int,int,int,int); virtual int s100_0076ED10(int,int,int,int,int); virtual int s101_0076ED10(int,int,int,int,int); virtual int s102_0076ED10(int,int,int,int,int); virtual int s103_0076ED10(int,int,int,int,int); virtual int s104_0076ED10(int,int,int,int,int); virtual int s105_0076ED10(int,int,int,int,int); virtual int s106_0076ED10(int,int,int,int,int); virtual int s107_0076ED10(int,int,int,int,int); virtual int s108_0076ED10(int,int,int,int,int); virtual int s109_0076ED10(int,int,int,int,int); virtual int s110_0076ED10(int,int,int,int,int); virtual int s111_0076ED10(int,int,int,int,int); virtual int s112_0076ED10(int,int,int,int,int); virtual int s113_0076ED10(int,int,int,int,int); virtual int s114_0076ED10(int,int,int,int,int); virtual int s115_0076ED10(int,int,int,int,int); virtual int s116_0076ED10(int,int,int,int,int); virtual int s117_0076ED10(int,int,int,int,int); virtual int s118_0076ED10(int,int,int,int,int); virtual int s119_0076ED10(int,int,int,int,int); virtual int s120_0076ED10(int,int,int,int,int); virtual int s121_0076ED10(int,int,int,int,int); virtual int s122_0076ED10(int,int,int,int,int); virtual int s123_0076ED10(int,int,int,int,int); virtual int s124_0076ED10(int,int,int,int,int); virtual int s125_0076ED10(int,int,int,int,int); virtual int s126_0076ED10(int,int,int,int,int); virtual int s127_0076ED10(int,int,int,int,int); };
#define VC0(o,n) ((V0_0076ED10*)(o))->s##n()
#define VC1(o,n,a0_0076ED10) ((V1_0076ED10*)(o))->s##n((int)(a0_0076ED10))
#define VC2(o,n,a0_0076ED10,a1_0076ED10) ((V2_0076ED10*)(o))->s##n((int)(a0_0076ED10),(int)(a1_0076ED10))
#define VC3(o,n,a0_0076ED10,a1_0076ED10,a2) ((V3_0076ED10*)(o))->s##n((int)(a0_0076ED10),(int)(a1_0076ED10),(int)(a2))
#define VC4(o,n,a0_0076ED10,a1_0076ED10,a2,a3_0076ED10) ((V4_0076ED10*)(o))->s##n((int)(a0_0076ED10),(int)(a1_0076ED10),(int)(a2),(int)(a3_0076ED10))
#define VC5(o,n,a0_0076ED10,a1_0076ED10,a2,a3_0076ED10,a4_0076ED10) ((V5_0076ED10*)(o))->s##n((int)(a0_0076ED10),(int)(a1_0076ED10),(int)(a2),(int)(a3_0076ED10),(int)(a4_0076ED10))
struct R_0076ED10_0076ED10 { virtual void r0_0076ED10(); virtual void r1_0076ED10(); virtual void Release(); };
struct Q_0076ED10_0076ED10 : R_0076ED10_0076ED10 { virtual void q3_0076ED10(); virtual void q4_0076ED10(); virtual void q5_0076ED10(); virtual void q6_0076ED10(); virtual void s7(); };
struct U_0076ED10_0076ED10 { virtual void u0_0076ED10(); virtual void u1_0076ED10(); virtual void u2_0076ED10(); virtual void u3_0076ED10(); virtual void u4_0076ED10(); virtual void u5_0076ED10(); virtual void u6_0076ED10(); virtual void Do(R_0076ED10_0076ED10 *); };
struct H_0076ED10_0076ED10 { U_0076ED10_0076ED10 *p; void F424e70(); };
struct Srv_0076ED10_0076ED10 { virtual void a0_0076ED10(); virtual void a1_0076ED10(); virtual void a2(); virtual void a3_0076ED10(); virtual void a4_0076ED10(); virtual void Create(unsigned, unsigned, U_0076ED10_0076ED10 **); };
struct A_0076ED10_0076ED10 { virtual void a0_0076ED10(); virtual void a1_0076ED10(); virtual void a2(); virtual void a3_0076ED10(); virtual void a4_0076ED10(); virtual void a5_0076ED10(); virtual void f6(void *, unsigned); };
struct Y_0076ED10_0076ED10 {
    virtual void y0_0076ED10(); virtual void y1(); virtual void y2(); virtual void y3_0076ED10(); virtual void y4_0076ED10(); virtual void y5_0076ED10(); virtual void y6_0076ED10(); virtual void y7_0076ED10();
    virtual void y8_0076ED10(); virtual void y9_0076ED10(); virtual void y10_0076ED10(); virtual void y11_0076ED10(); virtual void y12_0076ED10(); virtual void y13_0076ED10(); virtual void y14_0076ED10(); virtual void y15_0076ED10();
    virtual void y16_0076ED10(); virtual void y17_0076ED10(); virtual void y18_0076ED10(); virtual void y19_0076ED10(); virtual void y20_0076ED10(); virtual void y21_0076ED10(); virtual void y22_0076ED10(); virtual void Set(void *);
};
struct X_0076ED10_0076ED10 { virtual void x0(); virtual void x1(); virtual void x2(); virtual void x3_0076ED10(); virtual void x4_0076ED10(); virtual void x5_0076ED10(); virtual Y_0076ED10_0076ED10 *Get6(); };
struct P10_0076ED10_0076ED10 : R_0076ED10_0076ED10 { virtual X_0076ED10_0076ED10 *Get3(); };
struct S30_0076ED10_0076ED10 : R_0076ED10_0076ED10 { void F7766a0(); };
struct W_0076ED10_0076ED10 {
    virtual void v0_0076ED10(int, R_0076ED10_0076ED10 **); virtual void v1_0076ED10(); virtual void v2_0076ED10();
    char key[0xc];
    P10_0076ED10_0076ED10 *p10; R_0076ED10_0076ED10 *p14; Q_0076ED10_0076ED10 *p18; R_0076ED10_0076ED10 *arr[5]; S30_0076ED10_0076ED10 *p30; R_0076ED10_0076ED10 *p34;
    void Shutdown();
};
#pragma code_seg(".text$0076ED10")
void W_0076ED10_0076ED10::Shutdown()
{
    v1_0076ED10();
    if (p18)
        p18->s7();
    H_0076ED10_0076ED10 h;
    h.p = 0;
    Srv_0076ED10_0076ED10 *s = (Srv_0076ED10_0076ED10 *)FUN_008793ec_0076ED10();
    if (s)
        s->Create(0xebe0e860, 0xe898ed03, &h.p);
    U_0076ED10_0076ED10 *u = h.p;
    if (u) {
        R_0076ED10_0076ED10 *r = 0;
        v0_0076ED10(1, &r);
        u->Do(r);
        if (r)
            r->Release();
    }
    h.F424e70();
    A_0076ED10_0076ED10 *m = *(A_0076ED10_0076ED10 **)&DAT_00b43ccc_0076ED10;
    m->f6(key, 0xaa25827c);
    m->f6(key, 0x8a09fa65);
    m->f6(key, 0x8a09fa64);
    m->f6(key, 0xca09fa6c);
    m->f6(key, 0xac08746e);
    m->f6(key, 0xac08746f);
    Y_0076ED10_0076ED10 *y = p10->Get3()->Get6();
    if (y)
        y->Set(p10->Get3());
    if (p10) { P10_0076ED10_0076ED10 *t = p10; p10 = 0; t->Release(); }
    if (p14) { R_0076ED10_0076ED10 *t = p14; p14 = 0; t->Release(); }
    if (p18) { Q_0076ED10_0076ED10 *t = p18; p18 = 0; t->Release(); }
    for (int i = 0; i < 5; i++) {
        if (arr[i]) { R_0076ED10_0076ED10 *t = arr[i]; arr[i] = 0; t->Release(); }
    }
    if (p30) {
        p30->F7766a0();
        p30->Release();
        p30 = 0;
    }
    if (p34) {
        p34->Release();
        p34 = 0;
    }
    v2_0076ED10();
}
#pragma code_seg()




