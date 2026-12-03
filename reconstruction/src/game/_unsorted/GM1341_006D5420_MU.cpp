//@@block 006D5420
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_006D5420; typedef unsigned int undefined4; typedef unsigned long long undefined5_006D5420;
typedef unsigned long long undefined6_006D5420; typedef unsigned long long undefined7_006D5420; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_006D5420; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_006D5420; typedef unsigned int uint3_006D5420;
typedef int code(...); typedef long double float10_006D5420; typedef unsigned short wchar16_006D5420; typedef int bool32_006D5420;
typedef unsigned int dword_006D5420; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_006D5420;
typedef struct _iobuf_006D5420 FILE; typedef int BOOL; typedef struct _tiddata_006D5420 *_ptiddata_006D5420; void int3_006D5420(...);
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong_006D5420)(a)<<8)|((ulonglong_006D5420)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_006D5420)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong_006D5420)(a)<<16)|((ulonglong_006D5420)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong_006D5420)(a)<<24)|((ulonglong_006D5420)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<32)|((ulonglong_006D5420)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<40)|((ulonglong_006D5420)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_006D5420)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<48)|((ulonglong_006D5420)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_006D5420)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<56)|((ulonglong_006D5420)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_006D5420)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<64)|((ulonglong_006D5420)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_006D5420)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong_006D5420)(a)<<8)|((ulonglong_006D5420)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_006D5420)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong_006D5420)(a)<<16)|((ulonglong_006D5420)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<24)|((ulonglong_006D5420)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<32)|((ulonglong_006D5420)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<40)|((ulonglong_006D5420)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_006D5420)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<48)|((ulonglong_006D5420)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_006D5420)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<56)|((ulonglong_006D5420)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_006D5420)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10_006D5420)(((ulonglong_006D5420)(a)<<64)|((ulonglong_006D5420)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_006D5420)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong_006D5420)(a)<<8)|((ulonglong_006D5420)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_006D5420)(x))
#define CONCAT32(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<16)|((ulonglong_006D5420)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<24)|((ulonglong_006D5420)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<32)|((ulonglong_006D5420)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<40)|((ulonglong_006D5420)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_006D5420)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<48)|((ulonglong_006D5420)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_006D5420)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10_006D5420)(((ulonglong_006D5420)(a)<<56)|((ulonglong_006D5420)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_006D5420)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<64)|((ulonglong_006D5420)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_006D5420)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<8)|((ulonglong_006D5420)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_006D5420)(x))
#define CONCAT42(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<16)|((ulonglong_006D5420)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<24)|((ulonglong_006D5420)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<32)|((ulonglong_006D5420)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<40)|((ulonglong_006D5420)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_006D5420)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10_006D5420)(((ulonglong_006D5420)(a)<<48)|((ulonglong_006D5420)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_006D5420)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<56)|((ulonglong_006D5420)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_006D5420)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<64)|((ulonglong_006D5420)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_006D5420)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<8)|((ulonglong_006D5420)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_006D5420)(x))
#define CONCAT52(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<16)|((ulonglong_006D5420)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<24)|((ulonglong_006D5420)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<32)|((ulonglong_006D5420)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10_006D5420)(((ulonglong_006D5420)(a)<<40)|((ulonglong_006D5420)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_006D5420)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<48)|((ulonglong_006D5420)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_006D5420)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<56)|((ulonglong_006D5420)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_006D5420)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<64)|((ulonglong_006D5420)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_006D5420)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_006D5420)((a)+(b))<(ulonglong_006D5420)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<8)|((ulonglong_006D5420)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_006D5420)(x))
#define CONCAT62(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<16)|((ulonglong_006D5420)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<24)|((ulonglong_006D5420)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10_006D5420)(((ulonglong_006D5420)(a)<<32)|((ulonglong_006D5420)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<40)|((ulonglong_006D5420)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_006D5420)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<48)|((ulonglong_006D5420)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_006D5420)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<56)|((ulonglong_006D5420)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_006D5420)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<64)|((ulonglong_006D5420)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_006D5420)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_006D5420)((a)+(b))<(ulonglong_006D5420)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<8)|((ulonglong_006D5420)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_006D5420)(x))
#define CONCAT72(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<16)|((ulonglong_006D5420)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10_006D5420)(((ulonglong_006D5420)(a)<<24)|((ulonglong_006D5420)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<32)|((ulonglong_006D5420)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<40)|((ulonglong_006D5420)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_006D5420)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<48)|((ulonglong_006D5420)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_006D5420)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<56)|((ulonglong_006D5420)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_006D5420)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<64)|((ulonglong_006D5420)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_006D5420)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_006D5420)((a)+(b))<(ulonglong_006D5420)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<8)|((ulonglong_006D5420)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_006D5420)(x))
#define CONCAT82(a,b) ((float10_006D5420)(((ulonglong_006D5420)(a)<<16)|((ulonglong_006D5420)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<24)|((ulonglong_006D5420)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<32)|((ulonglong_006D5420)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<40)|((ulonglong_006D5420)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_006D5420)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<48)|((ulonglong_006D5420)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_006D5420)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<56)|((ulonglong_006D5420)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_006D5420)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong_006D5420)(((ulonglong_006D5420)(a)<<64)|((ulonglong_006D5420)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong_006D5420)((ulonglong_006D5420)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_006D5420)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_006D5420)((a)+(b))<(ulonglong_006D5420)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void __fastcall FUN_006d4c10_006D5420(int param_1);
void __fastcall FUN_006d50e0_006D5420(int param_1, int _edx, int *param_2);
uint __fastcall FUN_006d51b0_006D5420(int param_1, int _edx, int *param_2);
void __fastcall FUN_006d5200_006D5420(int *param_1, int _edx, int *param_2);
void __fastcall FUN_006d5280_006D5420(int param_1, int _edx, int *param_2);
void  FUN_006d5380_006D5420(int *param_1);
undefined4 __fastcall FUN_006d5420_006D5420(int param_1);
void __fastcall FUN_006d54f0_006D5420(int param_1);
void __fastcall FUN_006d5630_006D5420(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_006d57d0_006D5420(undefined4 *param_1);
undefined4 * __fastcall FUN_006d5860_006D5420(undefined4 *param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x006d5a78) */ /* WARNING: Removing unreachable block (ram,0x006d5a7c) */ /* WARNING: Removing unreachable block (ram,0x006d5a8d) */ undefined1 __fastcall FUN_006d5990_006D5420(int param_1);
undefined4  FUN_006d5ae0_006D5420(...);
undefined4 __fastcall FUN_006d5b00_006D5420(int param_1);
undefined4  FUN_006d5c50_006D5420(int *param_1);
undefined4 __fastcall FUN_006d5d20_006D5420(int *param_1, int _edx, int param_2, undefined4 *param_3);
uint __fastcall FUN_006d5d80_006D5420(int param_1, int _edx, undefined4 param_2, byte param_3);
void __fastcall FUN_006d64b0_006D5420(undefined4 *param_1, int _edx, int *param_2);
int * __fastcall FUN_006d68b0_006D5420(int *param_1, int _edx, int *param_2);
void __fastcall FUN_006d6920_006D5420(int *param_1, int _edx, uint param_2, undefined4 *param_3);
void __fastcall FUN_006d6a00_006D5420(int *param_1, int _edx, undefined1 *param_2, undefined1 *param_3, undefined1 *param_4);
undefined4 * __fastcall FUN_006d6c30_006D5420(undefined4 *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_006d6ca0_006D5420(undefined4 *param_1);
void __fastcall FUN_006d6ed0_006D5420(int *param_1, int _edx, undefined2 *param_2, undefined2 *param_3, undefined4 param_4, uint param_5, char param_6);
undefined4 __fastcall FUN_006d7050_006D5420(undefined4 param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x006d7093) */ void __fastcall FUN_006d7070_006D5420(int param_1, int _edx, undefined4 *param_2, uint *param_3);
undefined1 __fastcall FUN_006d7960_006D5420(int param_1, int _edx, uint param_2, uint param_3, int *param_4, int param_5);
undefined4 __fastcall FUN_006d7e50_006D5420(int param_1);
void __fastcall FUN_006d8710_006D5420(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_006d91b0_006D5420(int *param_1);
void __fastcall FUN_006da060_006D5420(int param_1);
undefined4  FUN_006da570_006D5420(int *param_1, int param_2);
void __fastcall FUN_006da6a0_006D5420(int *param_1, int _edx, int *param_2);
void __fastcall FUN_006dab60_006D5420(int param_1, int _edx, undefined4 *param_2, float *param_3, undefined4 *param_4, undefined4 *param_5);
void  FUN_006dae30_006D5420(int *param_1, int *param_2);
void __fastcall FUN_006daf50_006D5420(undefined4 *param_1, int _edx, uint param_2);
void  FUN_006db010_006D5420(undefined4 *param_1, undefined4 *param_2);
uint FUN_00407fa0_006D5420(...);
uint FUN_00408480_006D5420(...);
uint FUN_00411870_006D5420(...);
uint FUN_00413dd0_006D5420(...);
uint FUN_00413fe0_006D5420(...);
uint FUN_00423320_006D5420(...);
uint FUN_004321b0_006D5420(...);
uint FUN_0043fde0_006D5420(...);
uint FUN_00459e80_006D5420(...);
uint FUN_00461a10_006D5420(...);
uint FUN_0051c950_006D5420(...);
uint FUN_005d9730_006D5420(...);
uint FUN_005db3c0_006D5420(...);
uint FUN_005e55e0_006D5420(...);
uint FUN_005e5620_006D5420(...);
uint FUN_005f4250_006D5420(...);
uint FUN_005f4480_006D5420(...);
uint FUN_005f4620_006D5420(...);
uint FUN_005fd4f0_006D5420(...);
uint FUN_005fdac0_006D5420(...);
uint FUN_005ff510_006D5420(...);
uint FUN_0068b960_006D5420(...);
uint FUN_0068bf50_006D5420(...);
uint FUN_0068bf80_006D5420(...);
uint FUN_006c0ff0_006D5420(...);
uint FUN_006d58b0_006D5420(...);
uint FUN_006d5cf0_006D5420(...);
uint FUN_006d5e50_006D5420(...);
uint FUN_006d6040_006D5420(...);
uint FUN_006d6130_006D5420(...);
uint FUN_006d6380_006D5420(...);
uint FUN_006d66f0_006D5420(...);
uint FUN_006d6780_006D5420(...);
uint FUN_006d6880_006D5420(...);
uint FUN_006d6bd0_006D5420(...);
uint FUN_006d7820_006D5420(...);
uint FUN_006d88b0_006D5420(...);
uint FUN_006d8a90_006D5420(...);
uint FUN_006d8fa0_006D5420(...);
uint FUN_006d90f0_006D5420(...);
uint FUN_006db440_006D5420(...);
uint FUN_0070ddd0_006D5420(...);
uint FUN_0070dff0_006D5420(...);
uint FUN_0070f970_006D5420(...);
uint FUN_0070fb30_006D5420(...);
uint FUN_007114e0_006D5420(...);
uint FUN_0071cb20_006D5420(...);
uint FUN_007c61a0_006D5420(...);
uint FUN_007d0410_006D5420(...);
uint FUN_008793ec_006D5420(...);
uint FUN_0090cf54_006D5420(...);
uint FUN_0090cf63_006D5420(...);
uint FUN_009133da_006D5420(...);
uint FUN_009134d6_006D5420(...);
uint FUN_00913a06_006D5420(...);
uint FUN_00913b74_006D5420(...);
uint FUN_009eef04_006D5420(...);
uint FUN_009f0a20_006D5420(...);
extern undefined DAT_00ab20d8_006D5420;
extern undefined DAT_00ab20e8_006D5420;
extern undefined DAT_00ab20f8_006D5420;
extern undefined DAT_00ab211c_006D5420;
extern undefined DAT_00ab2138_006D5420;
extern undefined DAT_00b0d3cc_006D5420;
extern undefined DAT_00b0d3d8_006D5420;
extern undefined DAT_00b207e4_006D5420;
extern undefined DAT_00b43ca8_006D5420;
extern undefined DAT_00b43ccc_006D5420;
extern undefined DAT_00b43cec_006D5420;
extern undefined DAT_00b43d08_006D5420;
extern undefined DAT_00b43d0c_006D5420;
extern undefined DAT_00b43d5c_006D5420;
extern undefined DAT_00b43d64_006D5420;
extern undefined DAT_00b43d8c_006D5420;
extern undefined DAT_00b43d90_006D5420;
extern undefined DAT_00b49b34_006D5420;
extern undefined DAT_00b49b38_006D5420;
extern undefined DAT_00b49b48_006D5420;
extern undefined DAT_00b4b100_006D5420;
extern undefined DAT_00b4b110_006D5420;
extern undefined PTR_FUN_00a80810_006D5420;
extern undefined PTR_FUN_00ab2084_006D5420;
extern undefined PTR_FUN_00ab209c_006D5420;
extern undefined PTR_FUN_00ab20ac_006D5420;
extern undefined PTR_FUN_00ab2150_006D5420;
extern undefined PTR_PTR_00a80784_006D5420;
extern undefined PTR_PTR_00a81174_006D5420;
extern undefined PTR_s_zoomanji_00b0d3c8_006D5420;
extern undefined _DAT_00b49b3c_006D5420;
extern uint iRama52160f5_006D5420;


struct V0_006D5420 { virtual int s0_006D5420(); virtual int s1(); virtual int s2(); virtual int s3_006D5420(); virtual int s4_006D5420(); virtual int s5_006D5420(); virtual int s6_006D5420(); virtual int s7_006D5420(); virtual int s8_006D5420(); virtual int s9_006D5420(); virtual int s10_006D5420(); virtual int s11_006D5420(); virtual int s12_006D5420(); virtual int s13_006D5420(); virtual int s14_006D5420(); virtual int s15_006D5420(); virtual int s16_006D5420(); virtual int s17_006D5420(); virtual int s18_006D5420(); virtual int s19_006D5420(); virtual int s20_006D5420(); virtual int s21_006D5420(); virtual int s22_006D5420(); virtual int s23_006D5420(); virtual int s24_006D5420(); virtual int s25_006D5420(); virtual int s26_006D5420(); virtual int s27_006D5420(); virtual int s28_006D5420(); virtual int s29_006D5420(); virtual int s30_006D5420(); virtual int s31_006D5420(); virtual int s32_006D5420(); virtual int s33_006D5420(); virtual int s34_006D5420(); virtual int s35_006D5420(); virtual int s36_006D5420(); virtual int s37_006D5420(); virtual int s38_006D5420(); virtual int s39_006D5420(); virtual int s40_006D5420(); virtual int s41_006D5420(); virtual int s42_006D5420(); virtual int s43_006D5420(); virtual int s44_006D5420(); virtual int s45_006D5420(); virtual int s46_006D5420(); virtual int s47_006D5420(); virtual int s48_006D5420(); virtual int s49_006D5420(); virtual int s50_006D5420(); virtual int s51_006D5420(); virtual int s52_006D5420(); virtual int s53_006D5420(); virtual int s54_006D5420(); virtual int s55_006D5420(); virtual int s56_006D5420(); virtual int s57_006D5420(); virtual int s58_006D5420(); virtual int s59_006D5420(); virtual int s60_006D5420(); virtual int s61_006D5420(); virtual int s62_006D5420(); virtual int s63_006D5420(); virtual int s64_006D5420(); virtual int s65_006D5420(); virtual int s66_006D5420(); virtual int s67_006D5420(); virtual int s68_006D5420(); virtual int s69_006D5420(); virtual int s70_006D5420(); virtual int s71_006D5420(); virtual int s72_006D5420(); virtual int s73_006D5420(); virtual int s74_006D5420(); virtual int s75_006D5420(); virtual int s76_006D5420(); virtual int s77_006D5420(); virtual int s78_006D5420(); virtual int s79_006D5420(); virtual int s80_006D5420(); virtual int s81_006D5420(); virtual int s82_006D5420(); virtual int s83_006D5420(); virtual int s84_006D5420(); virtual int s85_006D5420(); virtual int s86_006D5420(); virtual int s87_006D5420(); virtual int s88_006D5420(); virtual int s89_006D5420(); virtual int s90_006D5420(); virtual int s91_006D5420(); virtual int s92_006D5420(); virtual int s93_006D5420(); virtual int s94_006D5420(); virtual int s95_006D5420(); virtual int s96_006D5420(); virtual int s97_006D5420(); virtual int s98_006D5420(); virtual int s99_006D5420(); virtual int s100_006D5420(); virtual int s101_006D5420(); virtual int s102_006D5420(); virtual int s103_006D5420(); virtual int s104_006D5420(); virtual int s105_006D5420(); virtual int s106_006D5420(); virtual int s107_006D5420(); virtual int s108_006D5420(); virtual int s109_006D5420(); virtual int s110_006D5420(); virtual int s111_006D5420(); virtual int s112_006D5420(); virtual int s113_006D5420(); virtual int s114_006D5420(); virtual int s115_006D5420(); virtual int s116_006D5420(); virtual int s117_006D5420(); virtual int s118_006D5420(); virtual int s119_006D5420(); virtual int s120_006D5420(); virtual int s121_006D5420(); virtual int s122_006D5420(); virtual int s123_006D5420(); virtual int s124_006D5420(); virtual int s125_006D5420(); virtual int s126_006D5420(); virtual int s127_006D5420(); };
struct V1_006D5420 { virtual int s0_006D5420(int); virtual int s1(int); virtual int s2(int); virtual int s3_006D5420(int); virtual int s4_006D5420(int); virtual int s5_006D5420(int); virtual int s6_006D5420(int); virtual int s7_006D5420(int); virtual int s8_006D5420(int); virtual int s9_006D5420(int); virtual int s10_006D5420(int); virtual int s11_006D5420(int); virtual int s12_006D5420(int); virtual int s13_006D5420(int); virtual int s14_006D5420(int); virtual int s15_006D5420(int); virtual int s16_006D5420(int); virtual int s17_006D5420(int); virtual int s18_006D5420(int); virtual int s19_006D5420(int); virtual int s20_006D5420(int); virtual int s21_006D5420(int); virtual int s22_006D5420(int); virtual int s23_006D5420(int); virtual int s24_006D5420(int); virtual int s25_006D5420(int); virtual int s26_006D5420(int); virtual int s27_006D5420(int); virtual int s28_006D5420(int); virtual int s29_006D5420(int); virtual int s30_006D5420(int); virtual int s31_006D5420(int); virtual int s32_006D5420(int); virtual int s33_006D5420(int); virtual int s34_006D5420(int); virtual int s35_006D5420(int); virtual int s36_006D5420(int); virtual int s37_006D5420(int); virtual int s38_006D5420(int); virtual int s39_006D5420(int); virtual int s40_006D5420(int); virtual int s41_006D5420(int); virtual int s42_006D5420(int); virtual int s43_006D5420(int); virtual int s44_006D5420(int); virtual int s45_006D5420(int); virtual int s46_006D5420(int); virtual int s47_006D5420(int); virtual int s48_006D5420(int); virtual int s49_006D5420(int); virtual int s50_006D5420(int); virtual int s51_006D5420(int); virtual int s52_006D5420(int); virtual int s53_006D5420(int); virtual int s54_006D5420(int); virtual int s55_006D5420(int); virtual int s56_006D5420(int); virtual int s57_006D5420(int); virtual int s58_006D5420(int); virtual int s59_006D5420(int); virtual int s60_006D5420(int); virtual int s61_006D5420(int); virtual int s62_006D5420(int); virtual int s63_006D5420(int); virtual int s64_006D5420(int); virtual int s65_006D5420(int); virtual int s66_006D5420(int); virtual int s67_006D5420(int); virtual int s68_006D5420(int); virtual int s69_006D5420(int); virtual int s70_006D5420(int); virtual int s71_006D5420(int); virtual int s72_006D5420(int); virtual int s73_006D5420(int); virtual int s74_006D5420(int); virtual int s75_006D5420(int); virtual int s76_006D5420(int); virtual int s77_006D5420(int); virtual int s78_006D5420(int); virtual int s79_006D5420(int); virtual int s80_006D5420(int); virtual int s81_006D5420(int); virtual int s82_006D5420(int); virtual int s83_006D5420(int); virtual int s84_006D5420(int); virtual int s85_006D5420(int); virtual int s86_006D5420(int); virtual int s87_006D5420(int); virtual int s88_006D5420(int); virtual int s89_006D5420(int); virtual int s90_006D5420(int); virtual int s91_006D5420(int); virtual int s92_006D5420(int); virtual int s93_006D5420(int); virtual int s94_006D5420(int); virtual int s95_006D5420(int); virtual int s96_006D5420(int); virtual int s97_006D5420(int); virtual int s98_006D5420(int); virtual int s99_006D5420(int); virtual int s100_006D5420(int); virtual int s101_006D5420(int); virtual int s102_006D5420(int); virtual int s103_006D5420(int); virtual int s104_006D5420(int); virtual int s105_006D5420(int); virtual int s106_006D5420(int); virtual int s107_006D5420(int); virtual int s108_006D5420(int); virtual int s109_006D5420(int); virtual int s110_006D5420(int); virtual int s111_006D5420(int); virtual int s112_006D5420(int); virtual int s113_006D5420(int); virtual int s114_006D5420(int); virtual int s115_006D5420(int); virtual int s116_006D5420(int); virtual int s117_006D5420(int); virtual int s118_006D5420(int); virtual int s119_006D5420(int); virtual int s120_006D5420(int); virtual int s121_006D5420(int); virtual int s122_006D5420(int); virtual int s123_006D5420(int); virtual int s124_006D5420(int); virtual int s125_006D5420(int); virtual int s126_006D5420(int); virtual int s127_006D5420(int); };
struct V2_006D5420 { virtual int s0_006D5420(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_006D5420(int,int); virtual int s4_006D5420(int,int); virtual int s5_006D5420(int,int); virtual int s6_006D5420(int,int); virtual int s7_006D5420(int,int); virtual int s8_006D5420(int,int); virtual int s9_006D5420(int,int); virtual int s10_006D5420(int,int); virtual int s11_006D5420(int,int); virtual int s12_006D5420(int,int); virtual int s13_006D5420(int,int); virtual int s14_006D5420(int,int); virtual int s15_006D5420(int,int); virtual int s16_006D5420(int,int); virtual int s17_006D5420(int,int); virtual int s18_006D5420(int,int); virtual int s19_006D5420(int,int); virtual int s20_006D5420(int,int); virtual int s21_006D5420(int,int); virtual int s22_006D5420(int,int); virtual int s23_006D5420(int,int); virtual int s24_006D5420(int,int); virtual int s25_006D5420(int,int); virtual int s26_006D5420(int,int); virtual int s27_006D5420(int,int); virtual int s28_006D5420(int,int); virtual int s29_006D5420(int,int); virtual int s30_006D5420(int,int); virtual int s31_006D5420(int,int); virtual int s32_006D5420(int,int); virtual int s33_006D5420(int,int); virtual int s34_006D5420(int,int); virtual int s35_006D5420(int,int); virtual int s36_006D5420(int,int); virtual int s37_006D5420(int,int); virtual int s38_006D5420(int,int); virtual int s39_006D5420(int,int); virtual int s40_006D5420(int,int); virtual int s41_006D5420(int,int); virtual int s42_006D5420(int,int); virtual int s43_006D5420(int,int); virtual int s44_006D5420(int,int); virtual int s45_006D5420(int,int); virtual int s46_006D5420(int,int); virtual int s47_006D5420(int,int); virtual int s48_006D5420(int,int); virtual int s49_006D5420(int,int); virtual int s50_006D5420(int,int); virtual int s51_006D5420(int,int); virtual int s52_006D5420(int,int); virtual int s53_006D5420(int,int); virtual int s54_006D5420(int,int); virtual int s55_006D5420(int,int); virtual int s56_006D5420(int,int); virtual int s57_006D5420(int,int); virtual int s58_006D5420(int,int); virtual int s59_006D5420(int,int); virtual int s60_006D5420(int,int); virtual int s61_006D5420(int,int); virtual int s62_006D5420(int,int); virtual int s63_006D5420(int,int); virtual int s64_006D5420(int,int); virtual int s65_006D5420(int,int); virtual int s66_006D5420(int,int); virtual int s67_006D5420(int,int); virtual int s68_006D5420(int,int); virtual int s69_006D5420(int,int); virtual int s70_006D5420(int,int); virtual int s71_006D5420(int,int); virtual int s72_006D5420(int,int); virtual int s73_006D5420(int,int); virtual int s74_006D5420(int,int); virtual int s75_006D5420(int,int); virtual int s76_006D5420(int,int); virtual int s77_006D5420(int,int); virtual int s78_006D5420(int,int); virtual int s79_006D5420(int,int); virtual int s80_006D5420(int,int); virtual int s81_006D5420(int,int); virtual int s82_006D5420(int,int); virtual int s83_006D5420(int,int); virtual int s84_006D5420(int,int); virtual int s85_006D5420(int,int); virtual int s86_006D5420(int,int); virtual int s87_006D5420(int,int); virtual int s88_006D5420(int,int); virtual int s89_006D5420(int,int); virtual int s90_006D5420(int,int); virtual int s91_006D5420(int,int); virtual int s92_006D5420(int,int); virtual int s93_006D5420(int,int); virtual int s94_006D5420(int,int); virtual int s95_006D5420(int,int); virtual int s96_006D5420(int,int); virtual int s97_006D5420(int,int); virtual int s98_006D5420(int,int); virtual int s99_006D5420(int,int); virtual int s100_006D5420(int,int); virtual int s101_006D5420(int,int); virtual int s102_006D5420(int,int); virtual int s103_006D5420(int,int); virtual int s104_006D5420(int,int); virtual int s105_006D5420(int,int); virtual int s106_006D5420(int,int); virtual int s107_006D5420(int,int); virtual int s108_006D5420(int,int); virtual int s109_006D5420(int,int); virtual int s110_006D5420(int,int); virtual int s111_006D5420(int,int); virtual int s112_006D5420(int,int); virtual int s113_006D5420(int,int); virtual int s114_006D5420(int,int); virtual int s115_006D5420(int,int); virtual int s116_006D5420(int,int); virtual int s117_006D5420(int,int); virtual int s118_006D5420(int,int); virtual int s119_006D5420(int,int); virtual int s120_006D5420(int,int); virtual int s121_006D5420(int,int); virtual int s122_006D5420(int,int); virtual int s123_006D5420(int,int); virtual int s124_006D5420(int,int); virtual int s125_006D5420(int,int); virtual int s126_006D5420(int,int); virtual int s127_006D5420(int,int); };
struct V3_006D5420 { virtual int s0_006D5420(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_006D5420(int,int,int); virtual int s4_006D5420(int,int,int); virtual int s5_006D5420(int,int,int); virtual int s6_006D5420(int,int,int); virtual int s7_006D5420(int,int,int); virtual int s8_006D5420(int,int,int); virtual int s9_006D5420(int,int,int); virtual int s10_006D5420(int,int,int); virtual int s11_006D5420(int,int,int); virtual int s12_006D5420(int,int,int); virtual int s13_006D5420(int,int,int); virtual int s14_006D5420(int,int,int); virtual int s15_006D5420(int,int,int); virtual int s16_006D5420(int,int,int); virtual int s17_006D5420(int,int,int); virtual int s18_006D5420(int,int,int); virtual int s19_006D5420(int,int,int); virtual int s20_006D5420(int,int,int); virtual int s21_006D5420(int,int,int); virtual int s22_006D5420(int,int,int); virtual int s23_006D5420(int,int,int); virtual int s24_006D5420(int,int,int); virtual int s25_006D5420(int,int,int); virtual int s26_006D5420(int,int,int); virtual int s27_006D5420(int,int,int); virtual int s28_006D5420(int,int,int); virtual int s29_006D5420(int,int,int); virtual int s30_006D5420(int,int,int); virtual int s31_006D5420(int,int,int); virtual int s32_006D5420(int,int,int); virtual int s33_006D5420(int,int,int); virtual int s34_006D5420(int,int,int); virtual int s35_006D5420(int,int,int); virtual int s36_006D5420(int,int,int); virtual int s37_006D5420(int,int,int); virtual int s38_006D5420(int,int,int); virtual int s39_006D5420(int,int,int); virtual int s40_006D5420(int,int,int); virtual int s41_006D5420(int,int,int); virtual int s42_006D5420(int,int,int); virtual int s43_006D5420(int,int,int); virtual int s44_006D5420(int,int,int); virtual int s45_006D5420(int,int,int); virtual int s46_006D5420(int,int,int); virtual int s47_006D5420(int,int,int); virtual int s48_006D5420(int,int,int); virtual int s49_006D5420(int,int,int); virtual int s50_006D5420(int,int,int); virtual int s51_006D5420(int,int,int); virtual int s52_006D5420(int,int,int); virtual int s53_006D5420(int,int,int); virtual int s54_006D5420(int,int,int); virtual int s55_006D5420(int,int,int); virtual int s56_006D5420(int,int,int); virtual int s57_006D5420(int,int,int); virtual int s58_006D5420(int,int,int); virtual int s59_006D5420(int,int,int); virtual int s60_006D5420(int,int,int); virtual int s61_006D5420(int,int,int); virtual int s62_006D5420(int,int,int); virtual int s63_006D5420(int,int,int); virtual int s64_006D5420(int,int,int); virtual int s65_006D5420(int,int,int); virtual int s66_006D5420(int,int,int); virtual int s67_006D5420(int,int,int); virtual int s68_006D5420(int,int,int); virtual int s69_006D5420(int,int,int); virtual int s70_006D5420(int,int,int); virtual int s71_006D5420(int,int,int); virtual int s72_006D5420(int,int,int); virtual int s73_006D5420(int,int,int); virtual int s74_006D5420(int,int,int); virtual int s75_006D5420(int,int,int); virtual int s76_006D5420(int,int,int); virtual int s77_006D5420(int,int,int); virtual int s78_006D5420(int,int,int); virtual int s79_006D5420(int,int,int); virtual int s80_006D5420(int,int,int); virtual int s81_006D5420(int,int,int); virtual int s82_006D5420(int,int,int); virtual int s83_006D5420(int,int,int); virtual int s84_006D5420(int,int,int); virtual int s85_006D5420(int,int,int); virtual int s86_006D5420(int,int,int); virtual int s87_006D5420(int,int,int); virtual int s88_006D5420(int,int,int); virtual int s89_006D5420(int,int,int); virtual int s90_006D5420(int,int,int); virtual int s91_006D5420(int,int,int); virtual int s92_006D5420(int,int,int); virtual int s93_006D5420(int,int,int); virtual int s94_006D5420(int,int,int); virtual int s95_006D5420(int,int,int); virtual int s96_006D5420(int,int,int); virtual int s97_006D5420(int,int,int); virtual int s98_006D5420(int,int,int); virtual int s99_006D5420(int,int,int); virtual int s100_006D5420(int,int,int); virtual int s101_006D5420(int,int,int); virtual int s102_006D5420(int,int,int); virtual int s103_006D5420(int,int,int); virtual int s104_006D5420(int,int,int); virtual int s105_006D5420(int,int,int); virtual int s106_006D5420(int,int,int); virtual int s107_006D5420(int,int,int); virtual int s108_006D5420(int,int,int); virtual int s109_006D5420(int,int,int); virtual int s110_006D5420(int,int,int); virtual int s111_006D5420(int,int,int); virtual int s112_006D5420(int,int,int); virtual int s113_006D5420(int,int,int); virtual int s114_006D5420(int,int,int); virtual int s115_006D5420(int,int,int); virtual int s116_006D5420(int,int,int); virtual int s117_006D5420(int,int,int); virtual int s118_006D5420(int,int,int); virtual int s119_006D5420(int,int,int); virtual int s120_006D5420(int,int,int); virtual int s121_006D5420(int,int,int); virtual int s122_006D5420(int,int,int); virtual int s123_006D5420(int,int,int); virtual int s124_006D5420(int,int,int); virtual int s125_006D5420(int,int,int); virtual int s126_006D5420(int,int,int); virtual int s127_006D5420(int,int,int); };
struct V4_006D5420 { virtual int s0_006D5420(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_006D5420(int,int,int,int); virtual int s4_006D5420(int,int,int,int); virtual int s5_006D5420(int,int,int,int); virtual int s6_006D5420(int,int,int,int); virtual int s7_006D5420(int,int,int,int); virtual int s8_006D5420(int,int,int,int); virtual int s9_006D5420(int,int,int,int); virtual int s10_006D5420(int,int,int,int); virtual int s11_006D5420(int,int,int,int); virtual int s12_006D5420(int,int,int,int); virtual int s13_006D5420(int,int,int,int); virtual int s14_006D5420(int,int,int,int); virtual int s15_006D5420(int,int,int,int); virtual int s16_006D5420(int,int,int,int); virtual int s17_006D5420(int,int,int,int); virtual int s18_006D5420(int,int,int,int); virtual int s19_006D5420(int,int,int,int); virtual int s20_006D5420(int,int,int,int); virtual int s21_006D5420(int,int,int,int); virtual int s22_006D5420(int,int,int,int); virtual int s23_006D5420(int,int,int,int); virtual int s24_006D5420(int,int,int,int); virtual int s25_006D5420(int,int,int,int); virtual int s26_006D5420(int,int,int,int); virtual int s27_006D5420(int,int,int,int); virtual int s28_006D5420(int,int,int,int); virtual int s29_006D5420(int,int,int,int); virtual int s30_006D5420(int,int,int,int); virtual int s31_006D5420(int,int,int,int); virtual int s32_006D5420(int,int,int,int); virtual int s33_006D5420(int,int,int,int); virtual int s34_006D5420(int,int,int,int); virtual int s35_006D5420(int,int,int,int); virtual int s36_006D5420(int,int,int,int); virtual int s37_006D5420(int,int,int,int); virtual int s38_006D5420(int,int,int,int); virtual int s39_006D5420(int,int,int,int); virtual int s40_006D5420(int,int,int,int); virtual int s41_006D5420(int,int,int,int); virtual int s42_006D5420(int,int,int,int); virtual int s43_006D5420(int,int,int,int); virtual int s44_006D5420(int,int,int,int); virtual int s45_006D5420(int,int,int,int); virtual int s46_006D5420(int,int,int,int); virtual int s47_006D5420(int,int,int,int); virtual int s48_006D5420(int,int,int,int); virtual int s49_006D5420(int,int,int,int); virtual int s50_006D5420(int,int,int,int); virtual int s51_006D5420(int,int,int,int); virtual int s52_006D5420(int,int,int,int); virtual int s53_006D5420(int,int,int,int); virtual int s54_006D5420(int,int,int,int); virtual int s55_006D5420(int,int,int,int); virtual int s56_006D5420(int,int,int,int); virtual int s57_006D5420(int,int,int,int); virtual int s58_006D5420(int,int,int,int); virtual int s59_006D5420(int,int,int,int); virtual int s60_006D5420(int,int,int,int); virtual int s61_006D5420(int,int,int,int); virtual int s62_006D5420(int,int,int,int); virtual int s63_006D5420(int,int,int,int); virtual int s64_006D5420(int,int,int,int); virtual int s65_006D5420(int,int,int,int); virtual int s66_006D5420(int,int,int,int); virtual int s67_006D5420(int,int,int,int); virtual int s68_006D5420(int,int,int,int); virtual int s69_006D5420(int,int,int,int); virtual int s70_006D5420(int,int,int,int); virtual int s71_006D5420(int,int,int,int); virtual int s72_006D5420(int,int,int,int); virtual int s73_006D5420(int,int,int,int); virtual int s74_006D5420(int,int,int,int); virtual int s75_006D5420(int,int,int,int); virtual int s76_006D5420(int,int,int,int); virtual int s77_006D5420(int,int,int,int); virtual int s78_006D5420(int,int,int,int); virtual int s79_006D5420(int,int,int,int); virtual int s80_006D5420(int,int,int,int); virtual int s81_006D5420(int,int,int,int); virtual int s82_006D5420(int,int,int,int); virtual int s83_006D5420(int,int,int,int); virtual int s84_006D5420(int,int,int,int); virtual int s85_006D5420(int,int,int,int); virtual int s86_006D5420(int,int,int,int); virtual int s87_006D5420(int,int,int,int); virtual int s88_006D5420(int,int,int,int); virtual int s89_006D5420(int,int,int,int); virtual int s90_006D5420(int,int,int,int); virtual int s91_006D5420(int,int,int,int); virtual int s92_006D5420(int,int,int,int); virtual int s93_006D5420(int,int,int,int); virtual int s94_006D5420(int,int,int,int); virtual int s95_006D5420(int,int,int,int); virtual int s96_006D5420(int,int,int,int); virtual int s97_006D5420(int,int,int,int); virtual int s98_006D5420(int,int,int,int); virtual int s99_006D5420(int,int,int,int); virtual int s100_006D5420(int,int,int,int); virtual int s101_006D5420(int,int,int,int); virtual int s102_006D5420(int,int,int,int); virtual int s103_006D5420(int,int,int,int); virtual int s104_006D5420(int,int,int,int); virtual int s105_006D5420(int,int,int,int); virtual int s106_006D5420(int,int,int,int); virtual int s107_006D5420(int,int,int,int); virtual int s108_006D5420(int,int,int,int); virtual int s109_006D5420(int,int,int,int); virtual int s110_006D5420(int,int,int,int); virtual int s111_006D5420(int,int,int,int); virtual int s112_006D5420(int,int,int,int); virtual int s113_006D5420(int,int,int,int); virtual int s114_006D5420(int,int,int,int); virtual int s115_006D5420(int,int,int,int); virtual int s116_006D5420(int,int,int,int); virtual int s117_006D5420(int,int,int,int); virtual int s118_006D5420(int,int,int,int); virtual int s119_006D5420(int,int,int,int); virtual int s120_006D5420(int,int,int,int); virtual int s121_006D5420(int,int,int,int); virtual int s122_006D5420(int,int,int,int); virtual int s123_006D5420(int,int,int,int); virtual int s124_006D5420(int,int,int,int); virtual int s125_006D5420(int,int,int,int); virtual int s126_006D5420(int,int,int,int); virtual int s127_006D5420(int,int,int,int); };
struct V5_006D5420 { virtual int s0_006D5420(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_006D5420(int,int,int,int,int); virtual int s4_006D5420(int,int,int,int,int); virtual int s5_006D5420(int,int,int,int,int); virtual int s6_006D5420(int,int,int,int,int); virtual int s7_006D5420(int,int,int,int,int); virtual int s8_006D5420(int,int,int,int,int); virtual int s9_006D5420(int,int,int,int,int); virtual int s10_006D5420(int,int,int,int,int); virtual int s11_006D5420(int,int,int,int,int); virtual int s12_006D5420(int,int,int,int,int); virtual int s13_006D5420(int,int,int,int,int); virtual int s14_006D5420(int,int,int,int,int); virtual int s15_006D5420(int,int,int,int,int); virtual int s16_006D5420(int,int,int,int,int); virtual int s17_006D5420(int,int,int,int,int); virtual int s18_006D5420(int,int,int,int,int); virtual int s19_006D5420(int,int,int,int,int); virtual int s20_006D5420(int,int,int,int,int); virtual int s21_006D5420(int,int,int,int,int); virtual int s22_006D5420(int,int,int,int,int); virtual int s23_006D5420(int,int,int,int,int); virtual int s24_006D5420(int,int,int,int,int); virtual int s25_006D5420(int,int,int,int,int); virtual int s26_006D5420(int,int,int,int,int); virtual int s27_006D5420(int,int,int,int,int); virtual int s28_006D5420(int,int,int,int,int); virtual int s29_006D5420(int,int,int,int,int); virtual int s30_006D5420(int,int,int,int,int); virtual int s31_006D5420(int,int,int,int,int); virtual int s32_006D5420(int,int,int,int,int); virtual int s33_006D5420(int,int,int,int,int); virtual int s34_006D5420(int,int,int,int,int); virtual int s35_006D5420(int,int,int,int,int); virtual int s36_006D5420(int,int,int,int,int); virtual int s37_006D5420(int,int,int,int,int); virtual int s38_006D5420(int,int,int,int,int); virtual int s39_006D5420(int,int,int,int,int); virtual int s40_006D5420(int,int,int,int,int); virtual int s41_006D5420(int,int,int,int,int); virtual int s42_006D5420(int,int,int,int,int); virtual int s43_006D5420(int,int,int,int,int); virtual int s44_006D5420(int,int,int,int,int); virtual int s45_006D5420(int,int,int,int,int); virtual int s46_006D5420(int,int,int,int,int); virtual int s47_006D5420(int,int,int,int,int); virtual int s48_006D5420(int,int,int,int,int); virtual int s49_006D5420(int,int,int,int,int); virtual int s50_006D5420(int,int,int,int,int); virtual int s51_006D5420(int,int,int,int,int); virtual int s52_006D5420(int,int,int,int,int); virtual int s53_006D5420(int,int,int,int,int); virtual int s54_006D5420(int,int,int,int,int); virtual int s55_006D5420(int,int,int,int,int); virtual int s56_006D5420(int,int,int,int,int); virtual int s57_006D5420(int,int,int,int,int); virtual int s58_006D5420(int,int,int,int,int); virtual int s59_006D5420(int,int,int,int,int); virtual int s60_006D5420(int,int,int,int,int); virtual int s61_006D5420(int,int,int,int,int); virtual int s62_006D5420(int,int,int,int,int); virtual int s63_006D5420(int,int,int,int,int); virtual int s64_006D5420(int,int,int,int,int); virtual int s65_006D5420(int,int,int,int,int); virtual int s66_006D5420(int,int,int,int,int); virtual int s67_006D5420(int,int,int,int,int); virtual int s68_006D5420(int,int,int,int,int); virtual int s69_006D5420(int,int,int,int,int); virtual int s70_006D5420(int,int,int,int,int); virtual int s71_006D5420(int,int,int,int,int); virtual int s72_006D5420(int,int,int,int,int); virtual int s73_006D5420(int,int,int,int,int); virtual int s74_006D5420(int,int,int,int,int); virtual int s75_006D5420(int,int,int,int,int); virtual int s76_006D5420(int,int,int,int,int); virtual int s77_006D5420(int,int,int,int,int); virtual int s78_006D5420(int,int,int,int,int); virtual int s79_006D5420(int,int,int,int,int); virtual int s80_006D5420(int,int,int,int,int); virtual int s81_006D5420(int,int,int,int,int); virtual int s82_006D5420(int,int,int,int,int); virtual int s83_006D5420(int,int,int,int,int); virtual int s84_006D5420(int,int,int,int,int); virtual int s85_006D5420(int,int,int,int,int); virtual int s86_006D5420(int,int,int,int,int); virtual int s87_006D5420(int,int,int,int,int); virtual int s88_006D5420(int,int,int,int,int); virtual int s89_006D5420(int,int,int,int,int); virtual int s90_006D5420(int,int,int,int,int); virtual int s91_006D5420(int,int,int,int,int); virtual int s92_006D5420(int,int,int,int,int); virtual int s93_006D5420(int,int,int,int,int); virtual int s94_006D5420(int,int,int,int,int); virtual int s95_006D5420(int,int,int,int,int); virtual int s96_006D5420(int,int,int,int,int); virtual int s97_006D5420(int,int,int,int,int); virtual int s98_006D5420(int,int,int,int,int); virtual int s99_006D5420(int,int,int,int,int); virtual int s100_006D5420(int,int,int,int,int); virtual int s101_006D5420(int,int,int,int,int); virtual int s102_006D5420(int,int,int,int,int); virtual int s103_006D5420(int,int,int,int,int); virtual int s104_006D5420(int,int,int,int,int); virtual int s105_006D5420(int,int,int,int,int); virtual int s106_006D5420(int,int,int,int,int); virtual int s107_006D5420(int,int,int,int,int); virtual int s108_006D5420(int,int,int,int,int); virtual int s109_006D5420(int,int,int,int,int); virtual int s110_006D5420(int,int,int,int,int); virtual int s111_006D5420(int,int,int,int,int); virtual int s112_006D5420(int,int,int,int,int); virtual int s113_006D5420(int,int,int,int,int); virtual int s114_006D5420(int,int,int,int,int); virtual int s115_006D5420(int,int,int,int,int); virtual int s116_006D5420(int,int,int,int,int); virtual int s117_006D5420(int,int,int,int,int); virtual int s118_006D5420(int,int,int,int,int); virtual int s119_006D5420(int,int,int,int,int); virtual int s120_006D5420(int,int,int,int,int); virtual int s121_006D5420(int,int,int,int,int); virtual int s122_006D5420(int,int,int,int,int); virtual int s123_006D5420(int,int,int,int,int); virtual int s124_006D5420(int,int,int,int,int); virtual int s125_006D5420(int,int,int,int,int); virtual int s126_006D5420(int,int,int,int,int); virtual int s127_006D5420(int,int,int,int,int); };
#define VC0(o,n) ((V0_006D5420*)(o))->s##n()
#define VC1(o,n,a0) ((V1_006D5420*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_006D5420*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_006D5420*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_006D5420*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_006D5420*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

#define G41_(a,b) a##b
#define G41C(a,b) G41_(a,b)
#define Q1 virtual void G41C(qslot,__COUNTER__)();
#define Q4 Q1 Q1 Q1 Q1
#define Q16 Q4 Q4 Q4 Q4
struct U_6D5_006D5420 { virtual void d0_006D5420(); virtual void d1_006D5420(); virtual void Release(); };
struct D_6D5_006D5420 { virtual void d0_006D5420(); virtual void d1_006D5420(); virtual void Release(); virtual void d3_006D5420(); virtual void d4_006D5420(); virtual void d5_006D5420(); virtual void M18(void *a, unsigned b); };
struct O_6D5_006D5420 { virtual void d0_006D5420(); virtual void AddRef(); virtual void Release(); Q16 Q1 virtual void Set3(void *); };
struct C_6D5_006D5420 { Q16 Q16 Q16 Q1 Q1 virtual O_6D5_006D5420 *G50(); };
#define FLD_006D5420(T, o) (*(T *)((char *)this + (o)))
struct S_6D5_006D5420 { bool Shutdown(); void Clr_006D5420(void *p); };
#pragma code_seg(".text$006D5420")
bool S_6D5_006D5420::Shutdown()
{
    if (FLD_006D5420(char, 0xc))
    {
        FLD_006D5420(char, 0xc) = 0;
        Clr_006D5420((char *)this + 0x18);
        Clr_006D5420((char *)this + 0x1c);
        O_6D5_006D5420 *o = (*(C_6D5_006D5420 **)&DAT_00b43cec_006D5420)->G50();
        o->AddRef();
        o->Set3((char *)this + 4);
        o->Release();
        if (FLD_006D5420(D_6D5_006D5420 *, 0x28))
        {
            FLD_006D5420(D_6D5_006D5420 *, 0x28)->M18((char *)this + 4, 0x99ef1142);
            FLD_006D5420(D_6D5_006D5420 *, 0x28)->M18((char *)this + 4, 0x99ef1143);
            FLD_006D5420(D_6D5_006D5420 *, 0x28)->Release();
            FLD_006D5420(D_6D5_006D5420 *, 0x28) = 0;
        }
        if (FLD_006D5420(U_6D5_006D5420 *, 0x30))
        {
            FLD_006D5420(U_6D5_006D5420 *, 0x30)->Release();
            FLD_006D5420(U_6D5_006D5420 *, 0x30) = 0;
        }
        if (FLD_006D5420(U_6D5_006D5420 *, 0x2c))
        {
            FLD_006D5420(U_6D5_006D5420 *, 0x2c)->Release();
            FLD_006D5420(U_6D5_006D5420 *, 0x2c) = 0;
        }
        if (FLD_006D5420(U_6D5_006D5420 *, 0x24))
        {
            FLD_006D5420(U_6D5_006D5420 *, 0x24)->Release();
            FLD_006D5420(U_6D5_006D5420 *, 0x24) = 0;
        }
        if (FLD_006D5420(U_6D5_006D5420 *, 0x20))
        {
            FLD_006D5420(U_6D5_006D5420 *, 0x20)->Release();
            FLD_006D5420(U_6D5_006D5420 *, 0x20) = 0;
        }
    }
    return true;
}
#pragma code_seg()




