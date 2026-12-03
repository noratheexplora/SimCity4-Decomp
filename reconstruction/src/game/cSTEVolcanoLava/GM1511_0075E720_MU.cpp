//@@block 0075E720
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned bool undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_0075E720; typedef unsigned int undefined4; typedef unsigned long long undefined5_0075E720;
typedef unsigned long long undefined6_0075E720; typedef unsigned long long undefined7_0075E720; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_0075E720; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_0075E720; typedef unsigned int uint3_0075E720;
typedef int code(...); typedef long double float10_0075E720; typedef unsigned short wchar16_0075E720; typedef int bool32_0075E720;
typedef unsigned int dword_0075E720; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_0075E720;
typedef struct _iobuf_0075E720 FILE; typedef int BOOL; typedef struct _tiddata_0075E720 *_ptiddata_0075E720; void int3_0075E720(...);
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong_0075E720)(a)<<8)|((ulonglong_0075E720)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_0075E720)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong_0075E720)(a)<<16)|((ulonglong_0075E720)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong_0075E720)(a)<<24)|((ulonglong_0075E720)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<32)|((ulonglong_0075E720)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<40)|((ulonglong_0075E720)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_0075E720)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<48)|((ulonglong_0075E720)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_0075E720)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<56)|((ulonglong_0075E720)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_0075E720)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<64)|((ulonglong_0075E720)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_0075E720)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong_0075E720)(a)<<8)|((ulonglong_0075E720)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_0075E720)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong_0075E720)(a)<<16)|((ulonglong_0075E720)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<24)|((ulonglong_0075E720)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<32)|((ulonglong_0075E720)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<40)|((ulonglong_0075E720)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_0075E720)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<48)|((ulonglong_0075E720)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_0075E720)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<56)|((ulonglong_0075E720)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_0075E720)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10_0075E720)(((ulonglong_0075E720)(a)<<64)|((ulonglong_0075E720)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_0075E720)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong_0075E720)(a)<<8)|((ulonglong_0075E720)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_0075E720)(x))
#define CONCAT32(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<16)|((ulonglong_0075E720)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<24)|((ulonglong_0075E720)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<32)|((ulonglong_0075E720)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<40)|((ulonglong_0075E720)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_0075E720)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<48)|((ulonglong_0075E720)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_0075E720)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10_0075E720)(((ulonglong_0075E720)(a)<<56)|((ulonglong_0075E720)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_0075E720)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<64)|((ulonglong_0075E720)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_0075E720)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<8)|((ulonglong_0075E720)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_0075E720)(x))
#define CONCAT42(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<16)|((ulonglong_0075E720)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<24)|((ulonglong_0075E720)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<32)|((ulonglong_0075E720)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<40)|((ulonglong_0075E720)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_0075E720)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10_0075E720)(((ulonglong_0075E720)(a)<<48)|((ulonglong_0075E720)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_0075E720)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<56)|((ulonglong_0075E720)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_0075E720)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<64)|((ulonglong_0075E720)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_0075E720)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<8)|((ulonglong_0075E720)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_0075E720)(x))
#define CONCAT52(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<16)|((ulonglong_0075E720)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<24)|((ulonglong_0075E720)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<32)|((ulonglong_0075E720)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10_0075E720)(((ulonglong_0075E720)(a)<<40)|((ulonglong_0075E720)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_0075E720)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<48)|((ulonglong_0075E720)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_0075E720)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<56)|((ulonglong_0075E720)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_0075E720)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<64)|((ulonglong_0075E720)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_0075E720)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_0075E720)((a)+(b))<(ulonglong_0075E720)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<8)|((ulonglong_0075E720)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_0075E720)(x))
#define CONCAT62(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<16)|((ulonglong_0075E720)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<24)|((ulonglong_0075E720)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10_0075E720)(((ulonglong_0075E720)(a)<<32)|((ulonglong_0075E720)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<40)|((ulonglong_0075E720)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_0075E720)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<48)|((ulonglong_0075E720)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_0075E720)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<56)|((ulonglong_0075E720)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_0075E720)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<64)|((ulonglong_0075E720)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_0075E720)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_0075E720)((a)+(b))<(ulonglong_0075E720)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<8)|((ulonglong_0075E720)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_0075E720)(x))
#define CONCAT72(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<16)|((ulonglong_0075E720)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10_0075E720)(((ulonglong_0075E720)(a)<<24)|((ulonglong_0075E720)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<32)|((ulonglong_0075E720)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<40)|((ulonglong_0075E720)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_0075E720)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<48)|((ulonglong_0075E720)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_0075E720)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<56)|((ulonglong_0075E720)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_0075E720)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<64)|((ulonglong_0075E720)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_0075E720)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_0075E720)((a)+(b))<(ulonglong_0075E720)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<8)|((ulonglong_0075E720)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_0075E720)(x))
#define CONCAT82(a,b) ((float10_0075E720)(((ulonglong_0075E720)(a)<<16)|((ulonglong_0075E720)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<24)|((ulonglong_0075E720)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<32)|((ulonglong_0075E720)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<40)|((ulonglong_0075E720)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_0075E720)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<48)|((ulonglong_0075E720)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_0075E720)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<56)|((ulonglong_0075E720)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_0075E720)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong_0075E720)(((ulonglong_0075E720)(a)<<64)|((ulonglong_0075E720)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong_0075E720)((ulonglong_0075E720)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_0075E720)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_0075E720)((a)+(b))<(ulonglong_0075E720)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void __fastcall FUN_0075d050_0075E720(int param_1);
void __fastcall FUN_0075d33e_0075E720(int param_1, int _edx);
void  FUN_0075d4e0_0075E720(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint __fastcall FUN_0075d540_0075E720(int param_1, int _edx, int param_2);
undefined4  FUN_0075d5d0_0075E720(...);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0075d7e0_0075E720(int param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_0075d930_0075E720(int param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_0075d9c0_0075E720(int param_1, int _edx, undefined4 param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int __fastcall FUN_0075da90_0075E720(int param_1, int _edx, int param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __stdcall FUN_0075de60_0075E720(int param_1, int _edx, int param_2, float param_3, float param_4);
undefined4  FUN_0075df70_0075E720(...);
undefined4 __fastcall FUN_0075e0c0_0075E720(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_0075e720(int param_1);
undefined4 * __fastcall FUN_0075e820_0075E720(undefined4 *param_1);
void  FUN_0075e980_0075E720(...);
undefined4 __fastcall FUN_0075e990_0075E720(undefined4 param_1, int _edx, byte param_2);
void __cdecl FUN_0075edc0_0075E720(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0075f090_0075E720(int param_1);
void __fastcall FUN_0075f340_0075E720(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0075f4a0_0075E720(int param_1, int _edx, int param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0075f8c0_0075E720(int param_1, int _edx, float param_2, float param_3, undefined4 param_4, char param_5);
void __fastcall FUN_0075f9e0_0075E720(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_0075fae0_0075E720(int *param_1, int _edx, int param_2, int *param_3);
undefined4 __fastcall FUN_0075fbb0_0075E720(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0075fc40_0075E720(int param_1, int _edx, int *param_2, int param_3, float param_4);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00760330_0075E720(int param_1);
void  FUN_00760740_0075E720(int param_1, undefined4 *param_2, undefined4 *param_3);
void  FUN_00760790_0075E720(undefined4 *param_1, int *param_2, int *param_3);
int * __fastcall FUN_00760930_0075E720(int *param_1, int _edx, int *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007609b0_0075E720(int param_1, int _edx, int *param_2);
void __fastcall FUN_00760e10_0075E720(int param_1, int _edx, int *param_2);
void __fastcall FUN_00760ee0_0075E720(int param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_00761010_0075E720(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00761140_0075E720(int param_1, int _edx, int *param_2);
int __fastcall FUN_00761590_0075E720(int param_1, int _edx, int param_2);
int  FUN_00761630_0075E720(int param_1, int param_2, int param_3);
uint FUN_004495c0_0075E720(...);
uint FUN_004665c0_0075E720(...);
uint FUN_0048ed90_0075E720(...);
uint FUN_0049cb10_0075E720(...);
uint FUN_0049d1c0_0075E720(...);
uint FUN_005e5620_0075E720(...);
uint FUN_005ed6e0_0075E720(...);
uint FUN_005ee1a0_0075E720(...);
uint FUN_005ee360_0075E720(...);
uint FUN_00611b00_0075E720(...);
uint FUN_006240d0_0075E720(...);
uint FUN_00627100_0075E720(...);
uint FUN_006c0030_0075E720(...);
uint FUN_007257c0_0075E720(...);
uint FUN_00740f10_0075E720(...);
uint FUN_00741710_0075E720(...);
uint FUN_00741e30_0075E720(...);
uint FUN_00744ca0_0075E720(...);
uint FUN_00745950_0075E720(...);
uint FUN_0075c9f0_0075E720(...);
uint FUN_0075ca90_0075E720(...);
uint FUN_0075cab0_0075E720(...);
uint FUN_0075cad0_0075E720(...);
uint FUN_0075cb50_0075E720(...);
uint FUN_0075cd40_0075E720(...);
uint FUN_0075ce60_0075E720(...);
uint FUN_0075ced0_0075E720(...);
uint FUN_0075d190_0075E720(...);
uint FUN_0075d330_0075E720(...);
uint FUN_0075d680_0075E720(...);
uint FUN_0075dce0_0075E720(...);
uint FUN_0075e5b0_0075E720(...);
uint FUN_0075e670_0075E720(...);
uint FUN_0075e9b0_0075E720(...);
uint FUN_0075ea60_0075E720(...);
uint FUN_0075ebd0_0075E720(...);
uint FUN_0075ed40_0075E720(...);
uint FUN_0075ef10_0075E720(...);
uint FUN_0075f3d0_0075E720(...);
uint FUN_0075fb20_0075E720(...);
uint FUN_0075fee0_0075E720(...);
uint FUN_00760060_0075E720(...);
uint FUN_007605b0_0075E720(...);
uint FUN_00760630_0075E720(...);
uint FUN_007606b0_0075E720(...);
uint FUN_007607f0_0075E720(...);
uint FUN_007608d0_0075E720(...);
uint FUN_007ced60_0075E720(...);
uint FUN_007d2990_0075E720(...);
uint FUN_007d2b50_0075E720(...);
uint FUN_007d2d20_0075E720(...);
uint FUN_007d31b0_0075E720(...);
uint FUN_007d3290_0075E720(...);
uint FUN_007d4070_0075E720(...);
uint FUN_007d4530_0075E720(...);
uint FUN_008090e0_0075E720(...);
uint FUN_008793ec_0075E720(...);
uint FUN_0090cf54_0075E720(...);
uint FUN_0090cf63_0075E720(...);
uint FUN_0090da1e_0075E720(...);
uint FUN_0090ddf1_0075E720(...);
uint FUN_00913a5c_0075E720(...);
uint FUN_009457c6_0075E720(...);
uint FUN_009eef04_0075E720(...);
uint FUN_009f0090_0075E720(...);
extern undefined DAT_00b0d75c_0075E720;
extern undefined DAT_00b0d768_0075E720;
extern undefined DAT_00b0d774_0075E720;
extern undefined DAT_00b0d784_0075E720;
extern undefined DAT_00b0d790_0075E720;
extern undefined DAT_00b0d798_0075E720;
extern undefined DAT_00b0d7c0_0075E720;
extern undefined DAT_00b0d7dc_0075E720;
extern undefined DAT_00b0d7e0_0075E720;
extern undefined DAT_00b0d7e4_0075E720;
extern undefined DAT_00b0d7e8_0075E720;
extern undefined DAT_00b0d7ec_0075E720;
extern undefined DAT_00b0d7f0_0075E720;
extern undefined DAT_00b0d7f4_0075E720;
extern undefined DAT_00b0d7f8_0075E720;
extern undefined DAT_00b43c94_0075E720;
extern undefined DAT_00b43ccc_0075E720;
extern undefined DAT_00b43cec_0075E720;
extern undefined DAT_00b43d7c_0075E720;
extern undefined DAT_00b43dd0_0075E720;
extern undefined DAT_00b43dd8_0075E720;
extern undefined DAT_00b4c8b4_0075E720;
extern undefined DAT_00b4c8c8_0075E720;
extern undefined DAT_00b4c8d0_0075E720;
extern undefined DAT_00b4d4d0_0075E720;
extern undefined DAT_00b4d4d4_0075E720;
extern undefined DAT_00b4d4e8_0075E720;
extern undefined DAT_00b4d4e9_0075E720;
extern undefined DAT_00b4d4ec_0075E720;
extern undefined DAT_00b4d4f0_0075E720;
extern undefined DAT_00b4d4f8_0075E720;
extern undefined DAT_00b4d504_0075E720;
extern undefined DAT_00b4d508_0075E720;
extern undefined DAT_00b4d524_0075E720;
extern undefined DAT_00b4d548_0075E720;
extern undefined DAT_00b4d554_0075E720;
extern undefined DAT_00b4d560_0075E720;
extern undefined DAT_00b4d56c_0075E720;
extern undefined DAT_00b4d59c_0075E720;
extern undefined PTR_FUN_00ab4580_0075E720;
extern undefined PTR_FUN_00ab4590_0075E720;
extern undefined PTR_FUN_00ab45a8_0075E720;
extern undefined PTR_PTR_00a81174_0075E720;
extern undefined PTR_PTR_00a881c0_0075E720;
extern undefined _DAT_00b0d760_0075E720;
extern undefined _DAT_00b0d764_0075E720;
extern undefined _DAT_00b0d76c_0075E720;
extern undefined _DAT_00b0d770_0075E720;
extern undefined _DAT_00b0d778_0075E720;
extern undefined _DAT_00b0d77c_0075E720;
extern undefined _DAT_00b0d780_0075E720;
extern undefined _DAT_00b0d788_0075E720;
extern undefined _DAT_00b0d7a4_0075E720;
extern undefined _DAT_00b0d7b8_0075E720;
extern undefined _DAT_00b0d7c8_0075E720;
extern undefined _DAT_00b0d7cc_0075E720;
extern undefined _DAT_00b4d500_0075E720;
extern uint iRam00000000_0075E720;

/* mac: cSTEVolcanoLava::DrawLavaSurfaceWithVertBufExtension (mac 004f8308, calls) */

struct V0_0075E720 { virtual int s0_0075E720(); virtual int s1(); virtual int s2(); virtual int s3_0075E720(); virtual int s4_0075E720(); virtual int s5_0075E720(); virtual int s6_0075E720(); virtual int s7_0075E720(); virtual int s8_0075E720(); virtual int s9_0075E720(); virtual int s10_0075E720(); virtual int s11_0075E720(); virtual int s12_0075E720(); virtual int s13_0075E720(); virtual int s14_0075E720(); virtual int s15_0075E720(); virtual int s16_0075E720(); virtual int s17_0075E720(); virtual int s18_0075E720(); virtual int s19_0075E720(); virtual int s20_0075E720(); virtual int s21_0075E720(); virtual int s22_0075E720(); virtual int s23_0075E720(); virtual int s24_0075E720(); virtual int s25_0075E720(); virtual int s26_0075E720(); virtual int s27_0075E720(); virtual int s28_0075E720(); virtual int s29_0075E720(); virtual int s30_0075E720(); virtual int s31_0075E720(); virtual int s32_0075E720(); virtual int s33_0075E720(); virtual int s34_0075E720(); virtual int s35_0075E720(); virtual int s36_0075E720(); virtual int s37_0075E720(); virtual int s38_0075E720(); virtual int s39_0075E720(); virtual int s40_0075E720(); virtual int s41_0075E720(); virtual int s42_0075E720(); virtual int s43_0075E720(); virtual int s44_0075E720(); virtual int s45_0075E720(); virtual int s46_0075E720(); virtual int s47_0075E720(); virtual int s48_0075E720(); virtual int s49_0075E720(); virtual int s50_0075E720(); virtual int s51_0075E720(); virtual int s52_0075E720(); virtual int s53_0075E720(); virtual int s54_0075E720(); virtual int s55_0075E720(); virtual int s56_0075E720(); virtual int s57_0075E720(); virtual int s58_0075E720(); virtual int s59_0075E720(); virtual int s60_0075E720(); virtual int s61_0075E720(); virtual int s62_0075E720(); virtual int s63_0075E720(); virtual int s64_0075E720(); virtual int s65_0075E720(); virtual int s66_0075E720(); virtual int s67_0075E720(); virtual int s68_0075E720(); virtual int s69_0075E720(); virtual int s70_0075E720(); virtual int s71_0075E720(); virtual int s72_0075E720(); virtual int s73_0075E720(); virtual int s74_0075E720(); virtual int s75_0075E720(); virtual int s76_0075E720(); virtual int s77_0075E720(); virtual int s78_0075E720(); virtual int s79(); virtual int s80_0075E720(); virtual int s81_0075E720(); virtual int s82_0075E720(); virtual int s83_0075E720(); virtual int s84_0075E720(); virtual int s85_0075E720(); virtual int s86_0075E720(); virtual int s87_0075E720(); virtual int s88_0075E720(); virtual int s89_0075E720(); virtual int s90_0075E720(); virtual int s91_0075E720(); virtual int s92_0075E720(); virtual int s93_0075E720(); virtual int s94_0075E720(); virtual int s95_0075E720(); virtual int s96_0075E720(); virtual int s97_0075E720(); virtual int s98_0075E720(); virtual int s99_0075E720(); virtual int s100_0075E720(); virtual int s101_0075E720(); virtual int s102_0075E720(); virtual int s103_0075E720(); virtual int s104_0075E720(); virtual int s105_0075E720(); virtual int s106_0075E720(); virtual int s107_0075E720(); virtual int s108_0075E720(); virtual int s109_0075E720(); virtual int s110_0075E720(); virtual int s111_0075E720(); virtual int s112_0075E720(); virtual int s113_0075E720(); virtual int s114_0075E720(); virtual int s115_0075E720(); virtual int s116_0075E720(); virtual int s117_0075E720(); virtual int s118_0075E720(); virtual int s119_0075E720(); virtual int s120_0075E720(); virtual int s121_0075E720(); virtual int s122_0075E720(); virtual int s123_0075E720(); virtual int s124_0075E720(); virtual int s125_0075E720(); virtual int s126_0075E720(); virtual int s127_0075E720(); };
struct V1_0075E720 { virtual int s0_0075E720(int); virtual int s1(int); virtual int s2(int); virtual int s3_0075E720(int); virtual int s4_0075E720(int); virtual int s5_0075E720(int); virtual int s6_0075E720(int); virtual int s7_0075E720(int); virtual int s8_0075E720(int); virtual int s9_0075E720(int); virtual int s10_0075E720(int); virtual int s11_0075E720(int); virtual int s12_0075E720(int); virtual int s13_0075E720(int); virtual int s14_0075E720(int); virtual int s15_0075E720(int); virtual int s16_0075E720(int); virtual int s17_0075E720(int); virtual int s18_0075E720(int); virtual int s19_0075E720(int); virtual int s20_0075E720(int); virtual int s21_0075E720(int); virtual int s22_0075E720(int); virtual int s23_0075E720(int); virtual int s24_0075E720(int); virtual int s25_0075E720(int); virtual int s26_0075E720(int); virtual int s27_0075E720(int); virtual int s28_0075E720(int); virtual int s29_0075E720(int); virtual int s30_0075E720(int); virtual int s31_0075E720(int); virtual int s32_0075E720(int); virtual int s33_0075E720(int); virtual int s34_0075E720(int); virtual int s35_0075E720(int); virtual int s36_0075E720(int); virtual int s37_0075E720(int); virtual int s38_0075E720(int); virtual int s39_0075E720(int); virtual int s40_0075E720(int); virtual int s41_0075E720(int); virtual int s42_0075E720(int); virtual int s43_0075E720(int); virtual int s44_0075E720(int); virtual int s45_0075E720(int); virtual int s46_0075E720(int); virtual int s47_0075E720(int); virtual int s48_0075E720(int); virtual int s49_0075E720(int); virtual int s50_0075E720(int); virtual int s51_0075E720(int); virtual int s52_0075E720(int); virtual int s53_0075E720(int); virtual int s54_0075E720(int); virtual int s55_0075E720(int); virtual int s56_0075E720(int); virtual int s57_0075E720(int); virtual int s58_0075E720(int); virtual int s59_0075E720(int); virtual int s60_0075E720(int); virtual int s61_0075E720(int); virtual int s62_0075E720(int); virtual int s63_0075E720(int); virtual int s64_0075E720(int); virtual int s65_0075E720(int); virtual int s66_0075E720(int); virtual int s67_0075E720(int); virtual int s68_0075E720(int); virtual int s69_0075E720(int); virtual int s70_0075E720(int); virtual int s71_0075E720(int); virtual int s72_0075E720(int); virtual int s73_0075E720(int); virtual int s74_0075E720(int); virtual int s75_0075E720(int); virtual int s76_0075E720(int); virtual int s77_0075E720(int); virtual int s78_0075E720(int); virtual int s79(int); virtual int s80_0075E720(int); virtual int s81_0075E720(int); virtual int s82_0075E720(int); virtual int s83_0075E720(int); virtual int s84_0075E720(int); virtual int s85_0075E720(int); virtual int s86_0075E720(int); virtual int s87_0075E720(int); virtual int s88_0075E720(int); virtual int s89_0075E720(int); virtual int s90_0075E720(int); virtual int s91_0075E720(int); virtual int s92_0075E720(int); virtual int s93_0075E720(int); virtual int s94_0075E720(int); virtual int s95_0075E720(int); virtual int s96_0075E720(int); virtual int s97_0075E720(int); virtual int s98_0075E720(int); virtual int s99_0075E720(int); virtual int s100_0075E720(int); virtual int s101_0075E720(int); virtual int s102_0075E720(int); virtual int s103_0075E720(int); virtual int s104_0075E720(int); virtual int s105_0075E720(int); virtual int s106_0075E720(int); virtual int s107_0075E720(int); virtual int s108_0075E720(int); virtual int s109_0075E720(int); virtual int s110_0075E720(int); virtual int s111_0075E720(int); virtual int s112_0075E720(int); virtual int s113_0075E720(int); virtual int s114_0075E720(int); virtual int s115_0075E720(int); virtual int s116_0075E720(int); virtual int s117_0075E720(int); virtual int s118_0075E720(int); virtual int s119_0075E720(int); virtual int s120_0075E720(int); virtual int s121_0075E720(int); virtual int s122_0075E720(int); virtual int s123_0075E720(int); virtual int s124_0075E720(int); virtual int s125_0075E720(int); virtual int s126_0075E720(int); virtual int s127_0075E720(int); };
struct V2_0075E720 { virtual int s0_0075E720(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_0075E720(int,int); virtual int s4_0075E720(int,int); virtual int s5_0075E720(int,int); virtual int s6_0075E720(int,int); virtual int s7_0075E720(int,int); virtual int s8_0075E720(int,int); virtual int s9_0075E720(int,int); virtual int s10_0075E720(int,int); virtual int s11_0075E720(int,int); virtual int s12_0075E720(int,int); virtual int s13_0075E720(int,int); virtual int s14_0075E720(int,int); virtual int s15_0075E720(int,int); virtual int s16_0075E720(int,int); virtual int s17_0075E720(int,int); virtual int s18_0075E720(int,int); virtual int s19_0075E720(int,int); virtual int s20_0075E720(int,int); virtual int s21_0075E720(int,int); virtual int s22_0075E720(int,int); virtual int s23_0075E720(int,int); virtual int s24_0075E720(int,int); virtual int s25_0075E720(int,int); virtual int s26_0075E720(int,int); virtual int s27_0075E720(int,int); virtual int s28_0075E720(int,int); virtual int s29_0075E720(int,int); virtual int s30_0075E720(int,int); virtual int s31_0075E720(int,int); virtual int s32_0075E720(int,int); virtual int s33_0075E720(int,int); virtual int s34_0075E720(int,int); virtual int s35_0075E720(int,int); virtual int s36_0075E720(int,int); virtual int s37_0075E720(int,int); virtual int s38_0075E720(int,int); virtual int s39_0075E720(int,int); virtual int s40_0075E720(int,int); virtual int s41_0075E720(int,int); virtual int s42_0075E720(int,int); virtual int s43_0075E720(int,int); virtual int s44_0075E720(int,int); virtual int s45_0075E720(int,int); virtual int s46_0075E720(int,int); virtual int s47_0075E720(int,int); virtual int s48_0075E720(int,int); virtual int s49_0075E720(int,int); virtual int s50_0075E720(int,int); virtual int s51_0075E720(int,int); virtual int s52_0075E720(int,int); virtual int s53_0075E720(int,int); virtual int s54_0075E720(int,int); virtual int s55_0075E720(int,int); virtual int s56_0075E720(int,int); virtual int s57_0075E720(int,int); virtual int s58_0075E720(int,int); virtual int s59_0075E720(int,int); virtual int s60_0075E720(int,int); virtual int s61_0075E720(int,int); virtual int s62_0075E720(int,int); virtual int s63_0075E720(int,int); virtual int s64_0075E720(int,int); virtual int s65_0075E720(int,int); virtual int s66_0075E720(int,int); virtual int s67_0075E720(int,int); virtual int s68_0075E720(int,int); virtual int s69_0075E720(int,int); virtual int s70_0075E720(int,int); virtual int s71_0075E720(int,int); virtual int s72_0075E720(int,int); virtual int s73_0075E720(int,int); virtual int s74_0075E720(int,int); virtual int s75_0075E720(int,int); virtual int s76_0075E720(int,int); virtual int s77_0075E720(int,int); virtual int s78_0075E720(int,int); virtual int s79(int,int); virtual int s80_0075E720(int,int); virtual int s81_0075E720(int,int); virtual int s82_0075E720(int,int); virtual int s83_0075E720(int,int); virtual int s84_0075E720(int,int); virtual int s85_0075E720(int,int); virtual int s86_0075E720(int,int); virtual int s87_0075E720(int,int); virtual int s88_0075E720(int,int); virtual int s89_0075E720(int,int); virtual int s90_0075E720(int,int); virtual int s91_0075E720(int,int); virtual int s92_0075E720(int,int); virtual int s93_0075E720(int,int); virtual int s94_0075E720(int,int); virtual int s95_0075E720(int,int); virtual int s96_0075E720(int,int); virtual int s97_0075E720(int,int); virtual int s98_0075E720(int,int); virtual int s99_0075E720(int,int); virtual int s100_0075E720(int,int); virtual int s101_0075E720(int,int); virtual int s102_0075E720(int,int); virtual int s103_0075E720(int,int); virtual int s104_0075E720(int,int); virtual int s105_0075E720(int,int); virtual int s106_0075E720(int,int); virtual int s107_0075E720(int,int); virtual int s108_0075E720(int,int); virtual int s109_0075E720(int,int); virtual int s110_0075E720(int,int); virtual int s111_0075E720(int,int); virtual int s112_0075E720(int,int); virtual int s113_0075E720(int,int); virtual int s114_0075E720(int,int); virtual int s115_0075E720(int,int); virtual int s116_0075E720(int,int); virtual int s117_0075E720(int,int); virtual int s118_0075E720(int,int); virtual int s119_0075E720(int,int); virtual int s120_0075E720(int,int); virtual int s121_0075E720(int,int); virtual int s122_0075E720(int,int); virtual int s123_0075E720(int,int); virtual int s124_0075E720(int,int); virtual int s125_0075E720(int,int); virtual int s126_0075E720(int,int); virtual int s127_0075E720(int,int); };
struct V3_0075E720 { virtual int s0_0075E720(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_0075E720(int,int,int); virtual int s4_0075E720(int,int,int); virtual int s5_0075E720(int,int,int); virtual int s6_0075E720(int,int,int); virtual int s7_0075E720(int,int,int); virtual int s8_0075E720(int,int,int); virtual int s9_0075E720(int,int,int); virtual int s10_0075E720(int,int,int); virtual int s11_0075E720(int,int,int); virtual int s12_0075E720(int,int,int); virtual int s13_0075E720(int,int,int); virtual int s14_0075E720(int,int,int); virtual int s15_0075E720(int,int,int); virtual int s16_0075E720(int,int,int); virtual int s17_0075E720(int,int,int); virtual int s18_0075E720(int,int,int); virtual int s19_0075E720(int,int,int); virtual int s20_0075E720(int,int,int); virtual int s21_0075E720(int,int,int); virtual int s22_0075E720(int,int,int); virtual int s23_0075E720(int,int,int); virtual int s24_0075E720(int,int,int); virtual int s25_0075E720(int,int,int); virtual int s26_0075E720(int,int,int); virtual int s27_0075E720(int,int,int); virtual int s28_0075E720(int,int,int); virtual int s29_0075E720(int,int,int); virtual int s30_0075E720(int,int,int); virtual int s31_0075E720(int,int,int); virtual int s32_0075E720(int,int,int); virtual int s33_0075E720(int,int,int); virtual int s34_0075E720(int,int,int); virtual int s35_0075E720(int,int,int); virtual int s36_0075E720(int,int,int); virtual int s37_0075E720(int,int,int); virtual int s38_0075E720(int,int,int); virtual int s39_0075E720(int,int,int); virtual int s40_0075E720(int,int,int); virtual int s41_0075E720(int,int,int); virtual int s42_0075E720(int,int,int); virtual int s43_0075E720(int,int,int); virtual int s44_0075E720(int,int,int); virtual int s45_0075E720(int,int,int); virtual int s46_0075E720(int,int,int); virtual int s47_0075E720(int,int,int); virtual int s48_0075E720(int,int,int); virtual int s49_0075E720(int,int,int); virtual int s50_0075E720(int,int,int); virtual int s51_0075E720(int,int,int); virtual int s52_0075E720(int,int,int); virtual int s53_0075E720(int,int,int); virtual int s54_0075E720(int,int,int); virtual int s55_0075E720(int,int,int); virtual int s56_0075E720(int,int,int); virtual int s57_0075E720(int,int,int); virtual int s58_0075E720(int,int,int); virtual int s59_0075E720(int,int,int); virtual int s60_0075E720(int,int,int); virtual int s61_0075E720(int,int,int); virtual int s62_0075E720(int,int,int); virtual int s63_0075E720(int,int,int); virtual int s64_0075E720(int,int,int); virtual int s65_0075E720(int,int,int); virtual int s66_0075E720(int,int,int); virtual int s67_0075E720(int,int,int); virtual int s68_0075E720(int,int,int); virtual int s69_0075E720(int,int,int); virtual int s70_0075E720(int,int,int); virtual int s71_0075E720(int,int,int); virtual int s72_0075E720(int,int,int); virtual int s73_0075E720(int,int,int); virtual int s74_0075E720(int,int,int); virtual int s75_0075E720(int,int,int); virtual int s76_0075E720(int,int,int); virtual int s77_0075E720(int,int,int); virtual int s78_0075E720(int,int,int); virtual int s79(int,int,int); virtual int s80_0075E720(int,int,int); virtual int s81_0075E720(int,int,int); virtual int s82_0075E720(int,int,int); virtual int s83_0075E720(int,int,int); virtual int s84_0075E720(int,int,int); virtual int s85_0075E720(int,int,int); virtual int s86_0075E720(int,int,int); virtual int s87_0075E720(int,int,int); virtual int s88_0075E720(int,int,int); virtual int s89_0075E720(int,int,int); virtual int s90_0075E720(int,int,int); virtual int s91_0075E720(int,int,int); virtual int s92_0075E720(int,int,int); virtual int s93_0075E720(int,int,int); virtual int s94_0075E720(int,int,int); virtual int s95_0075E720(int,int,int); virtual int s96_0075E720(int,int,int); virtual int s97_0075E720(int,int,int); virtual int s98_0075E720(int,int,int); virtual int s99_0075E720(int,int,int); virtual int s100_0075E720(int,int,int); virtual int s101_0075E720(int,int,int); virtual int s102_0075E720(int,int,int); virtual int s103_0075E720(int,int,int); virtual int s104_0075E720(int,int,int); virtual int s105_0075E720(int,int,int); virtual int s106_0075E720(int,int,int); virtual int s107_0075E720(int,int,int); virtual int s108_0075E720(int,int,int); virtual int s109_0075E720(int,int,int); virtual int s110_0075E720(int,int,int); virtual int s111_0075E720(int,int,int); virtual int s112_0075E720(int,int,int); virtual int s113_0075E720(int,int,int); virtual int s114_0075E720(int,int,int); virtual int s115_0075E720(int,int,int); virtual int s116_0075E720(int,int,int); virtual int s117_0075E720(int,int,int); virtual int s118_0075E720(int,int,int); virtual int s119_0075E720(int,int,int); virtual int s120_0075E720(int,int,int); virtual int s121_0075E720(int,int,int); virtual int s122_0075E720(int,int,int); virtual int s123_0075E720(int,int,int); virtual int s124_0075E720(int,int,int); virtual int s125_0075E720(int,int,int); virtual int s126_0075E720(int,int,int); virtual int s127_0075E720(int,int,int); };
struct V4_0075E720 { virtual int s0_0075E720(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_0075E720(int,int,int,int); virtual int s4_0075E720(int,int,int,int); virtual int s5_0075E720(int,int,int,int); virtual int s6_0075E720(int,int,int,int); virtual int s7_0075E720(int,int,int,int); virtual int s8_0075E720(int,int,int,int); virtual int s9_0075E720(int,int,int,int); virtual int s10_0075E720(int,int,int,int); virtual int s11_0075E720(int,int,int,int); virtual int s12_0075E720(int,int,int,int); virtual int s13_0075E720(int,int,int,int); virtual int s14_0075E720(int,int,int,int); virtual int s15_0075E720(int,int,int,int); virtual int s16_0075E720(int,int,int,int); virtual int s17_0075E720(int,int,int,int); virtual int s18_0075E720(int,int,int,int); virtual int s19_0075E720(int,int,int,int); virtual int s20_0075E720(int,int,int,int); virtual int s21_0075E720(int,int,int,int); virtual int s22_0075E720(int,int,int,int); virtual int s23_0075E720(int,int,int,int); virtual int s24_0075E720(int,int,int,int); virtual int s25_0075E720(int,int,int,int); virtual int s26_0075E720(int,int,int,int); virtual int s27_0075E720(int,int,int,int); virtual int s28_0075E720(int,int,int,int); virtual int s29_0075E720(int,int,int,int); virtual int s30_0075E720(int,int,int,int); virtual int s31_0075E720(int,int,int,int); virtual int s32_0075E720(int,int,int,int); virtual int s33_0075E720(int,int,int,int); virtual int s34_0075E720(int,int,int,int); virtual int s35_0075E720(int,int,int,int); virtual int s36_0075E720(int,int,int,int); virtual int s37_0075E720(int,int,int,int); virtual int s38_0075E720(int,int,int,int); virtual int s39_0075E720(int,int,int,int); virtual int s40_0075E720(int,int,int,int); virtual int s41_0075E720(int,int,int,int); virtual int s42_0075E720(int,int,int,int); virtual int s43_0075E720(int,int,int,int); virtual int s44_0075E720(int,int,int,int); virtual int s45_0075E720(int,int,int,int); virtual int s46_0075E720(int,int,int,int); virtual int s47_0075E720(int,int,int,int); virtual int s48_0075E720(int,int,int,int); virtual int s49_0075E720(int,int,int,int); virtual int s50_0075E720(int,int,int,int); virtual int s51_0075E720(int,int,int,int); virtual int s52_0075E720(int,int,int,int); virtual int s53_0075E720(int,int,int,int); virtual int s54_0075E720(int,int,int,int); virtual int s55_0075E720(int,int,int,int); virtual int s56_0075E720(int,int,int,int); virtual int s57_0075E720(int,int,int,int); virtual int s58_0075E720(int,int,int,int); virtual int s59_0075E720(int,int,int,int); virtual int s60_0075E720(int,int,int,int); virtual int s61_0075E720(int,int,int,int); virtual int s62_0075E720(int,int,int,int); virtual int s63_0075E720(int,int,int,int); virtual int s64_0075E720(int,int,int,int); virtual int s65_0075E720(int,int,int,int); virtual int s66_0075E720(int,int,int,int); virtual int s67_0075E720(int,int,int,int); virtual int s68_0075E720(int,int,int,int); virtual int s69_0075E720(int,int,int,int); virtual int s70_0075E720(int,int,int,int); virtual int s71_0075E720(int,int,int,int); virtual int s72_0075E720(int,int,int,int); virtual int s73_0075E720(int,int,int,int); virtual int s74_0075E720(int,int,int,int); virtual int s75_0075E720(int,int,int,int); virtual int s76_0075E720(int,int,int,int); virtual int s77_0075E720(int,int,int,int); virtual int s78_0075E720(int,int,int,int); virtual int s79(int,int,int,int); virtual int s80_0075E720(int,int,int,int); virtual int s81_0075E720(int,int,int,int); virtual int s82_0075E720(int,int,int,int); virtual int s83_0075E720(int,int,int,int); virtual int s84_0075E720(int,int,int,int); virtual int s85_0075E720(int,int,int,int); virtual int s86_0075E720(int,int,int,int); virtual int s87_0075E720(int,int,int,int); virtual int s88_0075E720(int,int,int,int); virtual int s89_0075E720(int,int,int,int); virtual int s90_0075E720(int,int,int,int); virtual int s91_0075E720(int,int,int,int); virtual int s92_0075E720(int,int,int,int); virtual int s93_0075E720(int,int,int,int); virtual int s94_0075E720(int,int,int,int); virtual int s95_0075E720(int,int,int,int); virtual int s96_0075E720(int,int,int,int); virtual int s97_0075E720(int,int,int,int); virtual int s98_0075E720(int,int,int,int); virtual int s99_0075E720(int,int,int,int); virtual int s100_0075E720(int,int,int,int); virtual int s101_0075E720(int,int,int,int); virtual int s102_0075E720(int,int,int,int); virtual int s103_0075E720(int,int,int,int); virtual int s104_0075E720(int,int,int,int); virtual int s105_0075E720(int,int,int,int); virtual int s106_0075E720(int,int,int,int); virtual int s107_0075E720(int,int,int,int); virtual int s108_0075E720(int,int,int,int); virtual int s109_0075E720(int,int,int,int); virtual int s110_0075E720(int,int,int,int); virtual int s111_0075E720(int,int,int,int); virtual int s112_0075E720(int,int,int,int); virtual int s113_0075E720(int,int,int,int); virtual int s114_0075E720(int,int,int,int); virtual int s115_0075E720(int,int,int,int); virtual int s116_0075E720(int,int,int,int); virtual int s117_0075E720(int,int,int,int); virtual int s118_0075E720(int,int,int,int); virtual int s119_0075E720(int,int,int,int); virtual int s120_0075E720(int,int,int,int); virtual int s121_0075E720(int,int,int,int); virtual int s122_0075E720(int,int,int,int); virtual int s123_0075E720(int,int,int,int); virtual int s124_0075E720(int,int,int,int); virtual int s125_0075E720(int,int,int,int); virtual int s126_0075E720(int,int,int,int); virtual int s127_0075E720(int,int,int,int); };
struct V5_0075E720 { virtual int s0_0075E720(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_0075E720(int,int,int,int,int); virtual int s4_0075E720(int,int,int,int,int); virtual int s5_0075E720(int,int,int,int,int); virtual int s6_0075E720(int,int,int,int,int); virtual int s7_0075E720(int,int,int,int,int); virtual int s8_0075E720(int,int,int,int,int); virtual int s9_0075E720(int,int,int,int,int); virtual int s10_0075E720(int,int,int,int,int); virtual int s11_0075E720(int,int,int,int,int); virtual int s12_0075E720(int,int,int,int,int); virtual int s13_0075E720(int,int,int,int,int); virtual int s14_0075E720(int,int,int,int,int); virtual int s15_0075E720(int,int,int,int,int); virtual int s16_0075E720(int,int,int,int,int); virtual int s17_0075E720(int,int,int,int,int); virtual int s18_0075E720(int,int,int,int,int); virtual int s19_0075E720(int,int,int,int,int); virtual int s20_0075E720(int,int,int,int,int); virtual int s21_0075E720(int,int,int,int,int); virtual int s22_0075E720(int,int,int,int,int); virtual int s23_0075E720(int,int,int,int,int); virtual int s24_0075E720(int,int,int,int,int); virtual int s25_0075E720(int,int,int,int,int); virtual int s26_0075E720(int,int,int,int,int); virtual int s27_0075E720(int,int,int,int,int); virtual int s28_0075E720(int,int,int,int,int); virtual int s29_0075E720(int,int,int,int,int); virtual int s30_0075E720(int,int,int,int,int); virtual int s31_0075E720(int,int,int,int,int); virtual int s32_0075E720(int,int,int,int,int); virtual int s33_0075E720(int,int,int,int,int); virtual int s34_0075E720(int,int,int,int,int); virtual int s35_0075E720(int,int,int,int,int); virtual int s36_0075E720(int,int,int,int,int); virtual int s37_0075E720(int,int,int,int,int); virtual int s38_0075E720(int,int,int,int,int); virtual int s39_0075E720(int,int,int,int,int); virtual int s40_0075E720(int,int,int,int,int); virtual int s41_0075E720(int,int,int,int,int); virtual int s42_0075E720(int,int,int,int,int); virtual int s43_0075E720(int,int,int,int,int); virtual int s44_0075E720(int,int,int,int,int); virtual int s45_0075E720(int,int,int,int,int); virtual int s46_0075E720(int,int,int,int,int); virtual int s47_0075E720(int,int,int,int,int); virtual int s48_0075E720(int,int,int,int,int); virtual int s49_0075E720(int,int,int,int,int); virtual int s50_0075E720(int,int,int,int,int); virtual int s51_0075E720(int,int,int,int,int); virtual int s52_0075E720(int,int,int,int,int); virtual int s53_0075E720(int,int,int,int,int); virtual int s54_0075E720(int,int,int,int,int); virtual int s55_0075E720(int,int,int,int,int); virtual int s56_0075E720(int,int,int,int,int); virtual int s57_0075E720(int,int,int,int,int); virtual int s58_0075E720(int,int,int,int,int); virtual int s59_0075E720(int,int,int,int,int); virtual int s60_0075E720(int,int,int,int,int); virtual int s61_0075E720(int,int,int,int,int); virtual int s62_0075E720(int,int,int,int,int); virtual int s63_0075E720(int,int,int,int,int); virtual int s64_0075E720(int,int,int,int,int); virtual int s65_0075E720(int,int,int,int,int); virtual int s66_0075E720(int,int,int,int,int); virtual int s67_0075E720(int,int,int,int,int); virtual int s68_0075E720(int,int,int,int,int); virtual int s69_0075E720(int,int,int,int,int); virtual int s70_0075E720(int,int,int,int,int); virtual int s71_0075E720(int,int,int,int,int); virtual int s72_0075E720(int,int,int,int,int); virtual int s73_0075E720(int,int,int,int,int); virtual int s74_0075E720(int,int,int,int,int); virtual int s75_0075E720(int,int,int,int,int); virtual int s76_0075E720(int,int,int,int,int); virtual int s77_0075E720(int,int,int,int,int); virtual int s78_0075E720(int,int,int,int,int); virtual int s79(int,int,int,int,int); virtual int s80_0075E720(int,int,int,int,int); virtual int s81_0075E720(int,int,int,int,int); virtual int s82_0075E720(int,int,int,int,int); virtual int s83_0075E720(int,int,int,int,int); virtual int s84_0075E720(int,int,int,int,int); virtual int s85_0075E720(int,int,int,int,int); virtual int s86_0075E720(int,int,int,int,int); virtual int s87_0075E720(int,int,int,int,int); virtual int s88_0075E720(int,int,int,int,int); virtual int s89_0075E720(int,int,int,int,int); virtual int s90_0075E720(int,int,int,int,int); virtual int s91_0075E720(int,int,int,int,int); virtual int s92_0075E720(int,int,int,int,int); virtual int s93_0075E720(int,int,int,int,int); virtual int s94_0075E720(int,int,int,int,int); virtual int s95_0075E720(int,int,int,int,int); virtual int s96_0075E720(int,int,int,int,int); virtual int s97_0075E720(int,int,int,int,int); virtual int s98_0075E720(int,int,int,int,int); virtual int s99_0075E720(int,int,int,int,int); virtual int s100_0075E720(int,int,int,int,int); virtual int s101_0075E720(int,int,int,int,int); virtual int s102_0075E720(int,int,int,int,int); virtual int s103_0075E720(int,int,int,int,int); virtual int s104_0075E720(int,int,int,int,int); virtual int s105_0075E720(int,int,int,int,int); virtual int s106_0075E720(int,int,int,int,int); virtual int s107_0075E720(int,int,int,int,int); virtual int s108_0075E720(int,int,int,int,int); virtual int s109_0075E720(int,int,int,int,int); virtual int s110_0075E720(int,int,int,int,int); virtual int s111_0075E720(int,int,int,int,int); virtual int s112_0075E720(int,int,int,int,int); virtual int s113_0075E720(int,int,int,int,int); virtual int s114_0075E720(int,int,int,int,int); virtual int s115_0075E720(int,int,int,int,int); virtual int s116_0075E720(int,int,int,int,int); virtual int s117_0075E720(int,int,int,int,int); virtual int s118_0075E720(int,int,int,int,int); virtual int s119_0075E720(int,int,int,int,int); virtual int s120_0075E720(int,int,int,int,int); virtual int s121_0075E720(int,int,int,int,int); virtual int s122_0075E720(int,int,int,int,int); virtual int s123_0075E720(int,int,int,int,int); virtual int s124_0075E720(int,int,int,int,int); virtual int s125_0075E720(int,int,int,int,int); virtual int s126_0075E720(int,int,int,int,int); virtual int s127_0075E720(int,int,int,int,int); };
#define VC0(o,n) ((V0_0075E720*)(o))->s##n()
#define VC1(o,n,a0) ((V1_0075E720*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_0075E720*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_0075E720*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_0075E720*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_0075E720*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct Msg75_0075E720 { virtual void s0_0075E720(); virtual void s1(); virtual void s2(); virtual void s3_0075E720(); virtual void s4_0075E720(); virtual void s5_0075E720();
    virtual void Unsub(void *who, unsigned int id); };
struct Ren75_0075E720 { virtual void s0_0075E720(); virtual void s1(); virtual void s2(); virtual void s3_0075E720(); virtual void s4_0075E720(); virtual void s5_0075E720(); virtual void s6_0075E720(); virtual void s7_0075E720();
    virtual void s8_0075E720(); virtual void s9_0075E720(); virtual void s10_0075E720(); virtual void s11_0075E720(); virtual void s12_0075E720(); virtual void s13_0075E720(); virtual void s14_0075E720(); virtual void s15_0075E720();
    virtual void s16_0075E720(); virtual void s17_0075E720(); virtual void s18_0075E720(); virtual void s19_0075E720(); virtual void s20_0075E720(); virtual void s21_0075E720(); virtual void s22_0075E720(); virtual void s23_0075E720();
    virtual void s24_0075E720(); virtual void s25_0075E720(); virtual void s26_0075E720(); virtual void s27_0075E720(); virtual void s28_0075E720(); virtual void s29_0075E720(); virtual void s30_0075E720(); virtual void s31_0075E720();
    virtual void s32_0075E720(); virtual void Remove(void *who); };
struct Rel75_0075E720 { virtual void s0_0075E720(); virtual void s1(); virtual void Release(); };
struct Eff75_0075E720 { virtual void s0_0075E720(); virtual void s1(); virtual void Release(); };
Msg75_0075E720 *__cdecl FUN_00602600_0075E720();
#define g75_msg (*(Msg75_0075E720 **)&DAT_00b43ccc_0075E720)
#define g75_ren (*(Ren75_0075E720 **)&DAT_00b43dd0_0075E720)
struct Lava75_0075E720 {
    void *vt;
    char pad[8];
    char sub[4];
    bool on;
    bool f11;
    bool f12;
    char pad13;
    Eff75_0075E720 *f14;
    Rel75_0075E720 *f18;
    char pad1c[0x44 - 0x1c];
    void *f44;
    void *f48;
    char pad4c[0x13c - 0x4c];
    Rel75_0075E720 *f13c;
    void FUN_0075e5b0_0075E720();
    void FUN_0075e670_0075E720();
    bool FUN_0075e720();
};
#pragma code_seg(".text$0075E720")
bool Lava75_0075E720::FUN_0075e720()
{
    if (on) {
        on = false;
        if (f14)
            ((V0_0075E720 *)f14)->s79();
        FUN_0075e5b0_0075E720();
        FUN_0075e670_0075E720();
        Msg75_0075E720 *m = g75_msg;
        if (m) {
            m->Unsub(sub, 0x26d31ec2);
            m->Unsub(sub, 0x69e65264);
        }
        if (f12) {
            if (g75_ren)
                g75_ren->Remove(this);
            f12 = false;
        }
        if (f11) {
            Msg75_0075E720 *a = FUN_00602600_0075E720();
            if (a)
                a->Unsub(sub, 0xc0);
            f11 = false;
        }
        if (f13c) {
            f13c->Release();
            f13c = 0;
        }
        if (f18) {
            f18->Release();
            f18 = 0;
        }
        if (f48) {
            FUN_005e5620_0075E720(f48);
            f48 = 0;
        }
        if (f44) {
            FUN_005e5620_0075E720(f44);
            f44 = 0;
        }
        if (f14) {
            f14->Release();
            f14 = 0;
        }
    }
    return true;
}
#pragma code_seg()



