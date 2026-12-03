//@@block 004F2370
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_004F2370; typedef unsigned int undefined4; typedef unsigned long long undefined5_004F2370;
typedef unsigned long long undefined6_004F2370; typedef unsigned long long undefined7_004F2370; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_004F2370; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_004F2370; typedef unsigned int uint3_004F2370;
typedef int code(...); typedef long double float10_004F2370; typedef unsigned short wchar16_004F2370; typedef int bool32_004F2370;
typedef unsigned int dword_004F2370; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_004F2370;
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong_004F2370)(a)<<8)|((ulonglong_004F2370)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_004F2370)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong_004F2370)(a)<<16)|((ulonglong_004F2370)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong_004F2370)(a)<<24)|((ulonglong_004F2370)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<32)|((ulonglong_004F2370)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<40)|((ulonglong_004F2370)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_004F2370)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<48)|((ulonglong_004F2370)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_004F2370)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<56)|((ulonglong_004F2370)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_004F2370)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<64)|((ulonglong_004F2370)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_004F2370)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong_004F2370)(a)<<8)|((ulonglong_004F2370)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_004F2370)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong_004F2370)(a)<<16)|((ulonglong_004F2370)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<24)|((ulonglong_004F2370)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<32)|((ulonglong_004F2370)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<40)|((ulonglong_004F2370)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_004F2370)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<48)|((ulonglong_004F2370)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_004F2370)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<56)|((ulonglong_004F2370)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_004F2370)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10_004F2370)(((ulonglong_004F2370)(a)<<64)|((ulonglong_004F2370)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_004F2370)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong_004F2370)(a)<<8)|((ulonglong_004F2370)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_004F2370)(x))
#define CONCAT32(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<16)|((ulonglong_004F2370)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<24)|((ulonglong_004F2370)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<32)|((ulonglong_004F2370)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<40)|((ulonglong_004F2370)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_004F2370)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<48)|((ulonglong_004F2370)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_004F2370)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10_004F2370)(((ulonglong_004F2370)(a)<<56)|((ulonglong_004F2370)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_004F2370)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<64)|((ulonglong_004F2370)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_004F2370)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<8)|((ulonglong_004F2370)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_004F2370)(x))
#define CONCAT42(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<16)|((ulonglong_004F2370)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<24)|((ulonglong_004F2370)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<32)|((ulonglong_004F2370)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<40)|((ulonglong_004F2370)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_004F2370)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10_004F2370)(((ulonglong_004F2370)(a)<<48)|((ulonglong_004F2370)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_004F2370)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<56)|((ulonglong_004F2370)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_004F2370)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<64)|((ulonglong_004F2370)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_004F2370)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<8)|((ulonglong_004F2370)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_004F2370)(x))
#define CONCAT52(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<16)|((ulonglong_004F2370)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<24)|((ulonglong_004F2370)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<32)|((ulonglong_004F2370)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10_004F2370)(((ulonglong_004F2370)(a)<<40)|((ulonglong_004F2370)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_004F2370)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<48)|((ulonglong_004F2370)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_004F2370)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<56)|((ulonglong_004F2370)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_004F2370)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<64)|((ulonglong_004F2370)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_004F2370)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_004F2370)((a)+(b))<(ulonglong_004F2370)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<8)|((ulonglong_004F2370)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_004F2370)(x))
#define CONCAT62(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<16)|((ulonglong_004F2370)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<24)|((ulonglong_004F2370)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10_004F2370)(((ulonglong_004F2370)(a)<<32)|((ulonglong_004F2370)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<40)|((ulonglong_004F2370)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_004F2370)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<48)|((ulonglong_004F2370)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_004F2370)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<56)|((ulonglong_004F2370)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_004F2370)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<64)|((ulonglong_004F2370)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_004F2370)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_004F2370)((a)+(b))<(ulonglong_004F2370)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<8)|((ulonglong_004F2370)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_004F2370)(x))
#define CONCAT72(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<16)|((ulonglong_004F2370)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10_004F2370)(((ulonglong_004F2370)(a)<<24)|((ulonglong_004F2370)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<32)|((ulonglong_004F2370)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<40)|((ulonglong_004F2370)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_004F2370)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<48)|((ulonglong_004F2370)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_004F2370)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<56)|((ulonglong_004F2370)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_004F2370)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<64)|((ulonglong_004F2370)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_004F2370)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_004F2370)((a)+(b))<(ulonglong_004F2370)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<8)|((ulonglong_004F2370)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_004F2370)(x))
#define CONCAT82(a,b) ((float10_004F2370)(((ulonglong_004F2370)(a)<<16)|((ulonglong_004F2370)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<24)|((ulonglong_004F2370)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<32)|((ulonglong_004F2370)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<40)|((ulonglong_004F2370)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_004F2370)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<48)|((ulonglong_004F2370)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_004F2370)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<56)|((ulonglong_004F2370)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_004F2370)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong_004F2370)(((ulonglong_004F2370)(a)<<64)|((ulonglong_004F2370)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong_004F2370)((ulonglong_004F2370)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_004F2370)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_004F2370)((a)+(b))<(ulonglong_004F2370)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void __fastcall FUN_004f0d40_004F2370(int *param_1);
void __fastcall FUN_004f0de0_004F2370(int param_1, int _edx, char param_2);
undefined4  FUN_004f0e80_004F2370(undefined4 param_1, undefined4 param_2);
int __fastcall FUN_004f1070_004F2370(undefined4 *param_1);
void __fastcall FUN_004f10c0_004F2370(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_004f1210_004F2370(int param_1, int _edx, uint param_2, uint *param_3, uint param_4);
void  FUN_004f12b0_004F2370(undefined4 param_1, undefined4 param_2, undefined4 param_3);
undefined4 * __fastcall FUN_004f12e0_004F2370(undefined4 *param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_004f1330_004F2370(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_004f1360_004F2370(int param_1);
undefined4 __fastcall FUN_004f1400_004F2370(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_004f18c0_004F2370(int param_1);
void __fastcall FUN_004f1930_004F2370(undefined4 *param_1);
void __fastcall FUN_004f19e0_004F2370(undefined4 *param_1);
int __fastcall FUN_004f1a50_004F2370(int param_1);
undefined4 __fastcall FUN_004f1d60_004F2370(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x004f1f17) */ undefined4 __fastcall FUN_004f1e50_004F2370(int param_1, int _edx, int *param_2);
int * __fastcall FUN_004f2020_004F2370(int *param_1, int _edx, int *param_2);
undefined *  FUN_004f2069_004F2370(...);
void  FUN_004f2075_004F2370(...);
void  FUN_004f20e0_004F2370(undefined4 param_1);
undefined4 __fastcall FUN_004f2370_004F2370(int param_1);
undefined4 * __fastcall FUN_004f2450_004F2370(undefined4 *param_1);
void __fastcall FUN_004f2480_004F2370(int *param_1);
void __fastcall FUN_004f2520_004F2370(int param_1, int _edx, undefined1 *param_2);
undefined4 __fastcall FUN_004f25f0_004F2370(int param_1);
undefined4 * __fastcall FUN_004f2720_004F2370(undefined4 *param_1);
void  FUN_004f27a0_004F2370(undefined4 param_1);
void  FUN_004f2910_004F2370(int param_1);
undefined1  FUN_004f2a70_004F2370(int param_1, undefined4 param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_004f2b70_004F2370(...);
uint  FUN_004f2d70_004F2370(...);
undefined1 __fastcall FUN_004f31c0_004F2370(int param_1);
void  FUN_004f3410_004F2370(int param_1);
undefined1 __fastcall FUN_004f4280_004F2370(int param_1, int _edx, int *param_2, int *param_3);
uint FUN_00407fa0_004F2370(...);
uint FUN_00408420_004F2370(...);
uint FUN_004089b0_004F2370(...);
uint FUN_00408a70_004F2370(...);
uint FUN_00408ae0_004F2370(...);
uint FUN_004177f0_004F2370(...);
uint FUN_0043aba0_004F2370(...);
uint FUN_00449010_004F2370(...);
uint FUN_004495c0_004F2370(...);
uint FUN_00457250_004F2370(...);
uint FUN_00489cf0_004F2370(...);
uint FUN_00497360_004F2370(...);
uint FUN_004b2400_004F2370(...);
uint FUN_004f0ac0_004F2370(...);
uint FUN_004f0c20_004F2370(...);
uint FUN_004f1470_004F2370(...);
uint FUN_004f14b0_004F2370(...);
uint FUN_004f1a80_004F2370(...);
uint FUN_004f20a0_004F2370(...);
uint FUN_004f2230_004F2370(...);
uint FUN_004f35f0_004F2370(...);
uint FUN_004f8d30_004F2370(...);
uint FUN_005447b0_004F2370(...);
uint FUN_005650a0_004F2370(...);
uint FUN_005e55e0_004F2370(...);
uint FUN_005e5620_004F2370(...);
uint FUN_005f9320_004F2370(...);
uint FUN_005f9360_004F2370(...);
uint FUN_00603580_004F2370(...);
uint FUN_007257c0_004F2370(...);
uint FUN_00829bc0_004F2370(...);
uint FUN_008793ec_004F2370(...);
uint FUN_008eba60_004F2370(...);
uint FUN_0090cf54_004F2370(...);
uint FUN_0090cf63_004F2370(...);
uint FUN_0090eac5_004F2370(...);
uint FUN_0090f335_004F2370(...);
uint FUN_009133da_004F2370(...);
uint FUN_009134d6_004F2370(...);
uint FUN_00919e96_004F2370(...);
uint FUN_0091b2f7_004F2370(...);
uint FUN_0091b9c7_004F2370(...);
uint FUN_0091bcad_004F2370(...);
uint FUN_0091bcd7_004F2370(...);
uint FUN_0091bd31_004F2370(...);
uint FUN_009dd1d0_004F2370(...);
uint FUN_00a6ef70_004F2370(...);
extern undefined DAT_004f206f_004F2370;
extern undefined DAT_00b0987c_004F2370;
extern undefined DAT_00b21a34_004F2370;
extern undefined DAT_00b21a38_004F2370;
extern undefined DAT_00b21a39_004F2370;
extern undefined DAT_00b21a4c_004F2370;
extern undefined DAT_00b21a60_004F2370;
extern undefined DAT_00b21a74_004F2370;
extern undefined DAT_00b21a88_004F2370;
extern undefined DAT_00b21a90_004F2370;
extern undefined DAT_00b21a94_004F2370;
extern undefined DAT_00b21a9c_004F2370;
extern undefined DAT_00b21aa8_004F2370;
extern undefined DAT_00b21ac0_004F2370;
extern undefined DAT_00b21ac4_004F2370;
extern undefined DAT_00b43c94_004F2370;
extern undefined DAT_00b43ca8_004F2370;
extern undefined DAT_00b43cb8_004F2370;
extern undefined DAT_00b43ccc_004F2370;
extern undefined DAT_00b43cd8_004F2370;
extern undefined DAT_00b43ce0_004F2370;
extern undefined PTR_DAT_00b09878_004F2370;
extern undefined PTR_FUN_00a80810_004F2370;
extern undefined PTR_FUN_00a94200_004F2370;
extern undefined PTR_FUN_00a9421c_004F2370;
extern undefined PTR_FUN_00a94264_004F2370;
extern undefined _DAT_00b21a20_004F2370;
extern undefined _DAT_00b21a24_004F2370;
extern undefined _DAT_00b21a28_004F2370;
extern undefined _DAT_00b21a2c_004F2370;
extern undefined _DAT_00b21a30_004F2370;
extern undefined _DAT_00b21a88_004F2370;
extern undefined _DAT_00b21a8c_004F2370;
extern undefined _DAT_00b21a9c_004F2370;
extern undefined _DAT_00b21ab8_004F2370;
extern undefined _DAT_00b21abc_004F2370;
extern undefined _DAT_00b21acc_004F2370;


struct V0_004F2370 { virtual int s0_004F2370(); virtual int s1(); virtual int s2(); virtual int s3_004F2370(); virtual int s4_004F2370(); virtual int s5_004F2370(); virtual int s6_004F2370(); virtual int s7_004F2370(); virtual int s8_004F2370(); virtual int s9_004F2370(); virtual int s10_004F2370(); virtual int s11_004F2370(); virtual int s12_004F2370(); virtual int s13_004F2370(); virtual int s14_004F2370(); virtual int s15_004F2370(); virtual int s16_004F2370(); virtual int s17_004F2370(); virtual int s18_004F2370(); virtual int s19_004F2370(); virtual int s20_004F2370(); virtual int s21_004F2370(); virtual int s22_004F2370(); virtual int s23_004F2370(); virtual int s24_004F2370(); virtual int s25_004F2370(); virtual int s26_004F2370(); virtual int s27_004F2370(); virtual int s28_004F2370(); virtual int s29_004F2370(); virtual int s30_004F2370(); virtual int s31_004F2370(); virtual int s32_004F2370(); virtual int s33_004F2370(); virtual int s34_004F2370(); virtual int s35_004F2370(); virtual int s36_004F2370(); virtual int s37_004F2370(); virtual int s38_004F2370(); virtual int s39_004F2370(); virtual int s40_004F2370(); virtual int s41_004F2370(); virtual int s42_004F2370(); virtual int s43_004F2370(); virtual int s44_004F2370(); virtual int s45_004F2370(); virtual int s46_004F2370(); virtual int s47_004F2370(); virtual int s48_004F2370(); virtual int s49_004F2370(); virtual int s50_004F2370(); virtual int s51_004F2370(); virtual int s52_004F2370(); virtual int s53_004F2370(); virtual int s54_004F2370(); virtual int s55_004F2370(); virtual int s56_004F2370(); virtual int s57_004F2370(); virtual int s58_004F2370(); virtual int s59_004F2370(); virtual int s60_004F2370(); virtual int s61_004F2370(); virtual int s62_004F2370(); virtual int s63_004F2370(); virtual int s64_004F2370(); virtual int s65_004F2370(); virtual int s66_004F2370(); virtual int s67_004F2370(); virtual int s68_004F2370(); virtual int s69_004F2370(); virtual int s70_004F2370(); virtual int s71_004F2370(); virtual int s72_004F2370(); virtual int s73_004F2370(); virtual int s74_004F2370(); virtual int s75_004F2370(); virtual int s76_004F2370(); virtual int s77_004F2370(); virtual int s78_004F2370(); virtual int s79_004F2370(); virtual int s80_004F2370(); virtual int s81_004F2370(); virtual int s82_004F2370(); virtual int s83_004F2370(); virtual int s84_004F2370(); virtual int s85_004F2370(); virtual int s86_004F2370(); virtual int s87_004F2370(); virtual int s88_004F2370(); virtual int s89_004F2370(); virtual int s90_004F2370(); virtual int s91_004F2370(); virtual int s92_004F2370(); virtual int s93_004F2370(); virtual int s94_004F2370(); virtual int s95_004F2370(); virtual int s96_004F2370(); virtual int s97_004F2370(); virtual int s98_004F2370(); virtual int s99_004F2370(); virtual int s100_004F2370(); virtual int s101_004F2370(); virtual int s102_004F2370(); virtual int s103_004F2370(); virtual int s104_004F2370(); virtual int s105_004F2370(); virtual int s106_004F2370(); virtual int s107_004F2370(); virtual int s108_004F2370(); virtual int s109_004F2370(); virtual int s110_004F2370(); virtual int s111_004F2370(); virtual int s112_004F2370(); virtual int s113_004F2370(); virtual int s114_004F2370(); virtual int s115_004F2370(); virtual int s116_004F2370(); virtual int s117_004F2370(); virtual int s118_004F2370(); virtual int s119_004F2370(); virtual int s120_004F2370(); virtual int s121_004F2370(); virtual int s122_004F2370(); virtual int s123_004F2370(); virtual int s124_004F2370(); virtual int s125_004F2370(); virtual int s126_004F2370(); virtual int s127_004F2370(); };
struct V1_004F2370 { virtual int s0_004F2370(int); virtual int s1(int); virtual int s2(int); virtual int s3_004F2370(int); virtual int s4_004F2370(int); virtual int s5_004F2370(int); virtual int s6_004F2370(int); virtual int s7_004F2370(int); virtual int s8_004F2370(int); virtual int s9_004F2370(int); virtual int s10_004F2370(int); virtual int s11_004F2370(int); virtual int s12_004F2370(int); virtual int s13_004F2370(int); virtual int s14_004F2370(int); virtual int s15_004F2370(int); virtual int s16_004F2370(int); virtual int s17_004F2370(int); virtual int s18_004F2370(int); virtual int s19_004F2370(int); virtual int s20_004F2370(int); virtual int s21_004F2370(int); virtual int s22_004F2370(int); virtual int s23_004F2370(int); virtual int s24_004F2370(int); virtual int s25_004F2370(int); virtual int s26_004F2370(int); virtual int s27_004F2370(int); virtual int s28_004F2370(int); virtual int s29_004F2370(int); virtual int s30_004F2370(int); virtual int s31_004F2370(int); virtual int s32_004F2370(int); virtual int s33_004F2370(int); virtual int s34_004F2370(int); virtual int s35_004F2370(int); virtual int s36_004F2370(int); virtual int s37_004F2370(int); virtual int s38_004F2370(int); virtual int s39_004F2370(int); virtual int s40_004F2370(int); virtual int s41_004F2370(int); virtual int s42_004F2370(int); virtual int s43_004F2370(int); virtual int s44_004F2370(int); virtual int s45_004F2370(int); virtual int s46_004F2370(int); virtual int s47_004F2370(int); virtual int s48_004F2370(int); virtual int s49_004F2370(int); virtual int s50_004F2370(int); virtual int s51_004F2370(int); virtual int s52_004F2370(int); virtual int s53_004F2370(int); virtual int s54_004F2370(int); virtual int s55_004F2370(int); virtual int s56_004F2370(int); virtual int s57_004F2370(int); virtual int s58_004F2370(int); virtual int s59_004F2370(int); virtual int s60_004F2370(int); virtual int s61_004F2370(int); virtual int s62_004F2370(int); virtual int s63_004F2370(int); virtual int s64_004F2370(int); virtual int s65_004F2370(int); virtual int s66_004F2370(int); virtual int s67_004F2370(int); virtual int s68_004F2370(int); virtual int s69_004F2370(int); virtual int s70_004F2370(int); virtual int s71_004F2370(int); virtual int s72_004F2370(int); virtual int s73_004F2370(int); virtual int s74_004F2370(int); virtual int s75_004F2370(int); virtual int s76_004F2370(int); virtual int s77_004F2370(int); virtual int s78_004F2370(int); virtual int s79_004F2370(int); virtual int s80_004F2370(int); virtual int s81_004F2370(int); virtual int s82_004F2370(int); virtual int s83_004F2370(int); virtual int s84_004F2370(int); virtual int s85_004F2370(int); virtual int s86_004F2370(int); virtual int s87_004F2370(int); virtual int s88_004F2370(int); virtual int s89_004F2370(int); virtual int s90_004F2370(int); virtual int s91_004F2370(int); virtual int s92_004F2370(int); virtual int s93_004F2370(int); virtual int s94_004F2370(int); virtual int s95_004F2370(int); virtual int s96_004F2370(int); virtual int s97_004F2370(int); virtual int s98_004F2370(int); virtual int s99_004F2370(int); virtual int s100_004F2370(int); virtual int s101_004F2370(int); virtual int s102_004F2370(int); virtual int s103_004F2370(int); virtual int s104_004F2370(int); virtual int s105_004F2370(int); virtual int s106_004F2370(int); virtual int s107_004F2370(int); virtual int s108_004F2370(int); virtual int s109_004F2370(int); virtual int s110_004F2370(int); virtual int s111_004F2370(int); virtual int s112_004F2370(int); virtual int s113_004F2370(int); virtual int s114_004F2370(int); virtual int s115_004F2370(int); virtual int s116_004F2370(int); virtual int s117_004F2370(int); virtual int s118_004F2370(int); virtual int s119_004F2370(int); virtual int s120_004F2370(int); virtual int s121_004F2370(int); virtual int s122_004F2370(int); virtual int s123_004F2370(int); virtual int s124_004F2370(int); virtual int s125_004F2370(int); virtual int s126_004F2370(int); virtual int s127_004F2370(int); };
struct V2_004F2370 { virtual int s0_004F2370(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_004F2370(int,int); virtual int s4_004F2370(int,int); virtual int s5_004F2370(int,int); virtual int s6_004F2370(int,int); virtual int s7_004F2370(int,int); virtual int s8_004F2370(int,int); virtual int s9_004F2370(int,int); virtual int s10_004F2370(int,int); virtual int s11_004F2370(int,int); virtual int s12_004F2370(int,int); virtual int s13_004F2370(int,int); virtual int s14_004F2370(int,int); virtual int s15_004F2370(int,int); virtual int s16_004F2370(int,int); virtual int s17_004F2370(int,int); virtual int s18_004F2370(int,int); virtual int s19_004F2370(int,int); virtual int s20_004F2370(int,int); virtual int s21_004F2370(int,int); virtual int s22_004F2370(int,int); virtual int s23_004F2370(int,int); virtual int s24_004F2370(int,int); virtual int s25_004F2370(int,int); virtual int s26_004F2370(int,int); virtual int s27_004F2370(int,int); virtual int s28_004F2370(int,int); virtual int s29_004F2370(int,int); virtual int s30_004F2370(int,int); virtual int s31_004F2370(int,int); virtual int s32_004F2370(int,int); virtual int s33_004F2370(int,int); virtual int s34_004F2370(int,int); virtual int s35_004F2370(int,int); virtual int s36_004F2370(int,int); virtual int s37_004F2370(int,int); virtual int s38_004F2370(int,int); virtual int s39_004F2370(int,int); virtual int s40_004F2370(int,int); virtual int s41_004F2370(int,int); virtual int s42_004F2370(int,int); virtual int s43_004F2370(int,int); virtual int s44_004F2370(int,int); virtual int s45_004F2370(int,int); virtual int s46_004F2370(int,int); virtual int s47_004F2370(int,int); virtual int s48_004F2370(int,int); virtual int s49_004F2370(int,int); virtual int s50_004F2370(int,int); virtual int s51_004F2370(int,int); virtual int s52_004F2370(int,int); virtual int s53_004F2370(int,int); virtual int s54_004F2370(int,int); virtual int s55_004F2370(int,int); virtual int s56_004F2370(int,int); virtual int s57_004F2370(int,int); virtual int s58_004F2370(int,int); virtual int s59_004F2370(int,int); virtual int s60_004F2370(int,int); virtual int s61_004F2370(int,int); virtual int s62_004F2370(int,int); virtual int s63_004F2370(int,int); virtual int s64_004F2370(int,int); virtual int s65_004F2370(int,int); virtual int s66_004F2370(int,int); virtual int s67_004F2370(int,int); virtual int s68_004F2370(int,int); virtual int s69_004F2370(int,int); virtual int s70_004F2370(int,int); virtual int s71_004F2370(int,int); virtual int s72_004F2370(int,int); virtual int s73_004F2370(int,int); virtual int s74_004F2370(int,int); virtual int s75_004F2370(int,int); virtual int s76_004F2370(int,int); virtual int s77_004F2370(int,int); virtual int s78_004F2370(int,int); virtual int s79_004F2370(int,int); virtual int s80_004F2370(int,int); virtual int s81_004F2370(int,int); virtual int s82_004F2370(int,int); virtual int s83_004F2370(int,int); virtual int s84_004F2370(int,int); virtual int s85_004F2370(int,int); virtual int s86_004F2370(int,int); virtual int s87_004F2370(int,int); virtual int s88_004F2370(int,int); virtual int s89_004F2370(int,int); virtual int s90_004F2370(int,int); virtual int s91_004F2370(int,int); virtual int s92_004F2370(int,int); virtual int s93_004F2370(int,int); virtual int s94_004F2370(int,int); virtual int s95_004F2370(int,int); virtual int s96_004F2370(int,int); virtual int s97_004F2370(int,int); virtual int s98_004F2370(int,int); virtual int s99_004F2370(int,int); virtual int s100_004F2370(int,int); virtual int s101_004F2370(int,int); virtual int s102_004F2370(int,int); virtual int s103_004F2370(int,int); virtual int s104_004F2370(int,int); virtual int s105_004F2370(int,int); virtual int s106_004F2370(int,int); virtual int s107_004F2370(int,int); virtual int s108_004F2370(int,int); virtual int s109_004F2370(int,int); virtual int s110_004F2370(int,int); virtual int s111_004F2370(int,int); virtual int s112_004F2370(int,int); virtual int s113_004F2370(int,int); virtual int s114_004F2370(int,int); virtual int s115_004F2370(int,int); virtual int s116_004F2370(int,int); virtual int s117_004F2370(int,int); virtual int s118_004F2370(int,int); virtual int s119_004F2370(int,int); virtual int s120_004F2370(int,int); virtual int s121_004F2370(int,int); virtual int s122_004F2370(int,int); virtual int s123_004F2370(int,int); virtual int s124_004F2370(int,int); virtual int s125_004F2370(int,int); virtual int s126_004F2370(int,int); virtual int s127_004F2370(int,int); };
struct V3_004F2370 { virtual int s0_004F2370(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_004F2370(int,int,int); virtual int s4_004F2370(int,int,int); virtual int s5_004F2370(int,int,int); virtual int s6_004F2370(int,int,int); virtual int s7_004F2370(int,int,int); virtual int s8_004F2370(int,int,int); virtual int s9_004F2370(int,int,int); virtual int s10_004F2370(int,int,int); virtual int s11_004F2370(int,int,int); virtual int s12_004F2370(int,int,int); virtual int s13_004F2370(int,int,int); virtual int s14_004F2370(int,int,int); virtual int s15_004F2370(int,int,int); virtual int s16_004F2370(int,int,int); virtual int s17_004F2370(int,int,int); virtual int s18_004F2370(int,int,int); virtual int s19_004F2370(int,int,int); virtual int s20_004F2370(int,int,int); virtual int s21_004F2370(int,int,int); virtual int s22_004F2370(int,int,int); virtual int s23_004F2370(int,int,int); virtual int s24_004F2370(int,int,int); virtual int s25_004F2370(int,int,int); virtual int s26_004F2370(int,int,int); virtual int s27_004F2370(int,int,int); virtual int s28_004F2370(int,int,int); virtual int s29_004F2370(int,int,int); virtual int s30_004F2370(int,int,int); virtual int s31_004F2370(int,int,int); virtual int s32_004F2370(int,int,int); virtual int s33_004F2370(int,int,int); virtual int s34_004F2370(int,int,int); virtual int s35_004F2370(int,int,int); virtual int s36_004F2370(int,int,int); virtual int s37_004F2370(int,int,int); virtual int s38_004F2370(int,int,int); virtual int s39_004F2370(int,int,int); virtual int s40_004F2370(int,int,int); virtual int s41_004F2370(int,int,int); virtual int s42_004F2370(int,int,int); virtual int s43_004F2370(int,int,int); virtual int s44_004F2370(int,int,int); virtual int s45_004F2370(int,int,int); virtual int s46_004F2370(int,int,int); virtual int s47_004F2370(int,int,int); virtual int s48_004F2370(int,int,int); virtual int s49_004F2370(int,int,int); virtual int s50_004F2370(int,int,int); virtual int s51_004F2370(int,int,int); virtual int s52_004F2370(int,int,int); virtual int s53_004F2370(int,int,int); virtual int s54_004F2370(int,int,int); virtual int s55_004F2370(int,int,int); virtual int s56_004F2370(int,int,int); virtual int s57_004F2370(int,int,int); virtual int s58_004F2370(int,int,int); virtual int s59_004F2370(int,int,int); virtual int s60_004F2370(int,int,int); virtual int s61_004F2370(int,int,int); virtual int s62_004F2370(int,int,int); virtual int s63_004F2370(int,int,int); virtual int s64_004F2370(int,int,int); virtual int s65_004F2370(int,int,int); virtual int s66_004F2370(int,int,int); virtual int s67_004F2370(int,int,int); virtual int s68_004F2370(int,int,int); virtual int s69_004F2370(int,int,int); virtual int s70_004F2370(int,int,int); virtual int s71_004F2370(int,int,int); virtual int s72_004F2370(int,int,int); virtual int s73_004F2370(int,int,int); virtual int s74_004F2370(int,int,int); virtual int s75_004F2370(int,int,int); virtual int s76_004F2370(int,int,int); virtual int s77_004F2370(int,int,int); virtual int s78_004F2370(int,int,int); virtual int s79_004F2370(int,int,int); virtual int s80_004F2370(int,int,int); virtual int s81_004F2370(int,int,int); virtual int s82_004F2370(int,int,int); virtual int s83_004F2370(int,int,int); virtual int s84_004F2370(int,int,int); virtual int s85_004F2370(int,int,int); virtual int s86_004F2370(int,int,int); virtual int s87_004F2370(int,int,int); virtual int s88_004F2370(int,int,int); virtual int s89_004F2370(int,int,int); virtual int s90_004F2370(int,int,int); virtual int s91_004F2370(int,int,int); virtual int s92_004F2370(int,int,int); virtual int s93_004F2370(int,int,int); virtual int s94_004F2370(int,int,int); virtual int s95_004F2370(int,int,int); virtual int s96_004F2370(int,int,int); virtual int s97_004F2370(int,int,int); virtual int s98_004F2370(int,int,int); virtual int s99_004F2370(int,int,int); virtual int s100_004F2370(int,int,int); virtual int s101_004F2370(int,int,int); virtual int s102_004F2370(int,int,int); virtual int s103_004F2370(int,int,int); virtual int s104_004F2370(int,int,int); virtual int s105_004F2370(int,int,int); virtual int s106_004F2370(int,int,int); virtual int s107_004F2370(int,int,int); virtual int s108_004F2370(int,int,int); virtual int s109_004F2370(int,int,int); virtual int s110_004F2370(int,int,int); virtual int s111_004F2370(int,int,int); virtual int s112_004F2370(int,int,int); virtual int s113_004F2370(int,int,int); virtual int s114_004F2370(int,int,int); virtual int s115_004F2370(int,int,int); virtual int s116_004F2370(int,int,int); virtual int s117_004F2370(int,int,int); virtual int s118_004F2370(int,int,int); virtual int s119_004F2370(int,int,int); virtual int s120_004F2370(int,int,int); virtual int s121_004F2370(int,int,int); virtual int s122_004F2370(int,int,int); virtual int s123_004F2370(int,int,int); virtual int s124_004F2370(int,int,int); virtual int s125_004F2370(int,int,int); virtual int s126_004F2370(int,int,int); virtual int s127_004F2370(int,int,int); };
struct V4_004F2370 { virtual int s0_004F2370(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_004F2370(int,int,int,int); virtual int s4_004F2370(int,int,int,int); virtual int s5_004F2370(int,int,int,int); virtual int s6_004F2370(int,int,int,int); virtual int s7_004F2370(int,int,int,int); virtual int s8_004F2370(int,int,int,int); virtual int s9_004F2370(int,int,int,int); virtual int s10_004F2370(int,int,int,int); virtual int s11_004F2370(int,int,int,int); virtual int s12_004F2370(int,int,int,int); virtual int s13_004F2370(int,int,int,int); virtual int s14_004F2370(int,int,int,int); virtual int s15_004F2370(int,int,int,int); virtual int s16_004F2370(int,int,int,int); virtual int s17_004F2370(int,int,int,int); virtual int s18_004F2370(int,int,int,int); virtual int s19_004F2370(int,int,int,int); virtual int s20_004F2370(int,int,int,int); virtual int s21_004F2370(int,int,int,int); virtual int s22_004F2370(int,int,int,int); virtual int s23_004F2370(int,int,int,int); virtual int s24_004F2370(int,int,int,int); virtual int s25_004F2370(int,int,int,int); virtual int s26_004F2370(int,int,int,int); virtual int s27_004F2370(int,int,int,int); virtual int s28_004F2370(int,int,int,int); virtual int s29_004F2370(int,int,int,int); virtual int s30_004F2370(int,int,int,int); virtual int s31_004F2370(int,int,int,int); virtual int s32_004F2370(int,int,int,int); virtual int s33_004F2370(int,int,int,int); virtual int s34_004F2370(int,int,int,int); virtual int s35_004F2370(int,int,int,int); virtual int s36_004F2370(int,int,int,int); virtual int s37_004F2370(int,int,int,int); virtual int s38_004F2370(int,int,int,int); virtual int s39_004F2370(int,int,int,int); virtual int s40_004F2370(int,int,int,int); virtual int s41_004F2370(int,int,int,int); virtual int s42_004F2370(int,int,int,int); virtual int s43_004F2370(int,int,int,int); virtual int s44_004F2370(int,int,int,int); virtual int s45_004F2370(int,int,int,int); virtual int s46_004F2370(int,int,int,int); virtual int s47_004F2370(int,int,int,int); virtual int s48_004F2370(int,int,int,int); virtual int s49_004F2370(int,int,int,int); virtual int s50_004F2370(int,int,int,int); virtual int s51_004F2370(int,int,int,int); virtual int s52_004F2370(int,int,int,int); virtual int s53_004F2370(int,int,int,int); virtual int s54_004F2370(int,int,int,int); virtual int s55_004F2370(int,int,int,int); virtual int s56_004F2370(int,int,int,int); virtual int s57_004F2370(int,int,int,int); virtual int s58_004F2370(int,int,int,int); virtual int s59_004F2370(int,int,int,int); virtual int s60_004F2370(int,int,int,int); virtual int s61_004F2370(int,int,int,int); virtual int s62_004F2370(int,int,int,int); virtual int s63_004F2370(int,int,int,int); virtual int s64_004F2370(int,int,int,int); virtual int s65_004F2370(int,int,int,int); virtual int s66_004F2370(int,int,int,int); virtual int s67_004F2370(int,int,int,int); virtual int s68_004F2370(int,int,int,int); virtual int s69_004F2370(int,int,int,int); virtual int s70_004F2370(int,int,int,int); virtual int s71_004F2370(int,int,int,int); virtual int s72_004F2370(int,int,int,int); virtual int s73_004F2370(int,int,int,int); virtual int s74_004F2370(int,int,int,int); virtual int s75_004F2370(int,int,int,int); virtual int s76_004F2370(int,int,int,int); virtual int s77_004F2370(int,int,int,int); virtual int s78_004F2370(int,int,int,int); virtual int s79_004F2370(int,int,int,int); virtual int s80_004F2370(int,int,int,int); virtual int s81_004F2370(int,int,int,int); virtual int s82_004F2370(int,int,int,int); virtual int s83_004F2370(int,int,int,int); virtual int s84_004F2370(int,int,int,int); virtual int s85_004F2370(int,int,int,int); virtual int s86_004F2370(int,int,int,int); virtual int s87_004F2370(int,int,int,int); virtual int s88_004F2370(int,int,int,int); virtual int s89_004F2370(int,int,int,int); virtual int s90_004F2370(int,int,int,int); virtual int s91_004F2370(int,int,int,int); virtual int s92_004F2370(int,int,int,int); virtual int s93_004F2370(int,int,int,int); virtual int s94_004F2370(int,int,int,int); virtual int s95_004F2370(int,int,int,int); virtual int s96_004F2370(int,int,int,int); virtual int s97_004F2370(int,int,int,int); virtual int s98_004F2370(int,int,int,int); virtual int s99_004F2370(int,int,int,int); virtual int s100_004F2370(int,int,int,int); virtual int s101_004F2370(int,int,int,int); virtual int s102_004F2370(int,int,int,int); virtual int s103_004F2370(int,int,int,int); virtual int s104_004F2370(int,int,int,int); virtual int s105_004F2370(int,int,int,int); virtual int s106_004F2370(int,int,int,int); virtual int s107_004F2370(int,int,int,int); virtual int s108_004F2370(int,int,int,int); virtual int s109_004F2370(int,int,int,int); virtual int s110_004F2370(int,int,int,int); virtual int s111_004F2370(int,int,int,int); virtual int s112_004F2370(int,int,int,int); virtual int s113_004F2370(int,int,int,int); virtual int s114_004F2370(int,int,int,int); virtual int s115_004F2370(int,int,int,int); virtual int s116_004F2370(int,int,int,int); virtual int s117_004F2370(int,int,int,int); virtual int s118_004F2370(int,int,int,int); virtual int s119_004F2370(int,int,int,int); virtual int s120_004F2370(int,int,int,int); virtual int s121_004F2370(int,int,int,int); virtual int s122_004F2370(int,int,int,int); virtual int s123_004F2370(int,int,int,int); virtual int s124_004F2370(int,int,int,int); virtual int s125_004F2370(int,int,int,int); virtual int s126_004F2370(int,int,int,int); virtual int s127_004F2370(int,int,int,int); };
struct V5_004F2370 { virtual int s0_004F2370(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_004F2370(int,int,int,int,int); virtual int s4_004F2370(int,int,int,int,int); virtual int s5_004F2370(int,int,int,int,int); virtual int s6_004F2370(int,int,int,int,int); virtual int s7_004F2370(int,int,int,int,int); virtual int s8_004F2370(int,int,int,int,int); virtual int s9_004F2370(int,int,int,int,int); virtual int s10_004F2370(int,int,int,int,int); virtual int s11_004F2370(int,int,int,int,int); virtual int s12_004F2370(int,int,int,int,int); virtual int s13_004F2370(int,int,int,int,int); virtual int s14_004F2370(int,int,int,int,int); virtual int s15_004F2370(int,int,int,int,int); virtual int s16_004F2370(int,int,int,int,int); virtual int s17_004F2370(int,int,int,int,int); virtual int s18_004F2370(int,int,int,int,int); virtual int s19_004F2370(int,int,int,int,int); virtual int s20_004F2370(int,int,int,int,int); virtual int s21_004F2370(int,int,int,int,int); virtual int s22_004F2370(int,int,int,int,int); virtual int s23_004F2370(int,int,int,int,int); virtual int s24_004F2370(int,int,int,int,int); virtual int s25_004F2370(int,int,int,int,int); virtual int s26_004F2370(int,int,int,int,int); virtual int s27_004F2370(int,int,int,int,int); virtual int s28_004F2370(int,int,int,int,int); virtual int s29_004F2370(int,int,int,int,int); virtual int s30_004F2370(int,int,int,int,int); virtual int s31_004F2370(int,int,int,int,int); virtual int s32_004F2370(int,int,int,int,int); virtual int s33_004F2370(int,int,int,int,int); virtual int s34_004F2370(int,int,int,int,int); virtual int s35_004F2370(int,int,int,int,int); virtual int s36_004F2370(int,int,int,int,int); virtual int s37_004F2370(int,int,int,int,int); virtual int s38_004F2370(int,int,int,int,int); virtual int s39_004F2370(int,int,int,int,int); virtual int s40_004F2370(int,int,int,int,int); virtual int s41_004F2370(int,int,int,int,int); virtual int s42_004F2370(int,int,int,int,int); virtual int s43_004F2370(int,int,int,int,int); virtual int s44_004F2370(int,int,int,int,int); virtual int s45_004F2370(int,int,int,int,int); virtual int s46_004F2370(int,int,int,int,int); virtual int s47_004F2370(int,int,int,int,int); virtual int s48_004F2370(int,int,int,int,int); virtual int s49_004F2370(int,int,int,int,int); virtual int s50_004F2370(int,int,int,int,int); virtual int s51_004F2370(int,int,int,int,int); virtual int s52_004F2370(int,int,int,int,int); virtual int s53_004F2370(int,int,int,int,int); virtual int s54_004F2370(int,int,int,int,int); virtual int s55_004F2370(int,int,int,int,int); virtual int s56_004F2370(int,int,int,int,int); virtual int s57_004F2370(int,int,int,int,int); virtual int s58_004F2370(int,int,int,int,int); virtual int s59_004F2370(int,int,int,int,int); virtual int s60_004F2370(int,int,int,int,int); virtual int s61_004F2370(int,int,int,int,int); virtual int s62_004F2370(int,int,int,int,int); virtual int s63_004F2370(int,int,int,int,int); virtual int s64_004F2370(int,int,int,int,int); virtual int s65_004F2370(int,int,int,int,int); virtual int s66_004F2370(int,int,int,int,int); virtual int s67_004F2370(int,int,int,int,int); virtual int s68_004F2370(int,int,int,int,int); virtual int s69_004F2370(int,int,int,int,int); virtual int s70_004F2370(int,int,int,int,int); virtual int s71_004F2370(int,int,int,int,int); virtual int s72_004F2370(int,int,int,int,int); virtual int s73_004F2370(int,int,int,int,int); virtual int s74_004F2370(int,int,int,int,int); virtual int s75_004F2370(int,int,int,int,int); virtual int s76_004F2370(int,int,int,int,int); virtual int s77_004F2370(int,int,int,int,int); virtual int s78_004F2370(int,int,int,int,int); virtual int s79_004F2370(int,int,int,int,int); virtual int s80_004F2370(int,int,int,int,int); virtual int s81_004F2370(int,int,int,int,int); virtual int s82_004F2370(int,int,int,int,int); virtual int s83_004F2370(int,int,int,int,int); virtual int s84_004F2370(int,int,int,int,int); virtual int s85_004F2370(int,int,int,int,int); virtual int s86_004F2370(int,int,int,int,int); virtual int s87_004F2370(int,int,int,int,int); virtual int s88_004F2370(int,int,int,int,int); virtual int s89_004F2370(int,int,int,int,int); virtual int s90_004F2370(int,int,int,int,int); virtual int s91_004F2370(int,int,int,int,int); virtual int s92_004F2370(int,int,int,int,int); virtual int s93_004F2370(int,int,int,int,int); virtual int s94_004F2370(int,int,int,int,int); virtual int s95_004F2370(int,int,int,int,int); virtual int s96_004F2370(int,int,int,int,int); virtual int s97_004F2370(int,int,int,int,int); virtual int s98_004F2370(int,int,int,int,int); virtual int s99_004F2370(int,int,int,int,int); virtual int s100_004F2370(int,int,int,int,int); virtual int s101_004F2370(int,int,int,int,int); virtual int s102_004F2370(int,int,int,int,int); virtual int s103_004F2370(int,int,int,int,int); virtual int s104_004F2370(int,int,int,int,int); virtual int s105_004F2370(int,int,int,int,int); virtual int s106_004F2370(int,int,int,int,int); virtual int s107_004F2370(int,int,int,int,int); virtual int s108_004F2370(int,int,int,int,int); virtual int s109_004F2370(int,int,int,int,int); virtual int s110_004F2370(int,int,int,int,int); virtual int s111_004F2370(int,int,int,int,int); virtual int s112_004F2370(int,int,int,int,int); virtual int s113_004F2370(int,int,int,int,int); virtual int s114_004F2370(int,int,int,int,int); virtual int s115_004F2370(int,int,int,int,int); virtual int s116_004F2370(int,int,int,int,int); virtual int s117_004F2370(int,int,int,int,int); virtual int s118_004F2370(int,int,int,int,int); virtual int s119_004F2370(int,int,int,int,int); virtual int s120_004F2370(int,int,int,int,int); virtual int s121_004F2370(int,int,int,int,int); virtual int s122_004F2370(int,int,int,int,int); virtual int s123_004F2370(int,int,int,int,int); virtual int s124_004F2370(int,int,int,int,int); virtual int s125_004F2370(int,int,int,int,int); virtual int s126_004F2370(int,int,int,int,int); virtual int s127_004F2370(int,int,int,int,int); };
#define VC0(o,n) ((V0_004F2370*)(o))->s##n()
#define VC1(o,n,a0) ((V1_004F2370*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_004F2370*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_004F2370*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_004F2370*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_004F2370*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

#pragma code_seg(".text$004F2370")
struct Pr4F2370_004F2370 { int first; unsigned second; };
struct L4F2370_004F2370 {
  virtual void v0_004F2370(); virtual void v1_004F2370(); virtual void v2_004F2370(); virtual void v3(); virtual void v4(); virtual void v5_004F2370(); virtual void v6_004F2370(); virtual void v7_004F2370();
  virtual void v8_004F2370(); virtual void v9_004F2370(); virtual void v10_004F2370(); virtual void v11_004F2370(); virtual void v12_004F2370(); virtual void v13_004F2370(); virtual void v14_004F2370(); virtual void v15_004F2370();
  virtual void v16_004F2370(); virtual void v17_004F2370(); virtual void v18_004F2370(); virtual void v19_004F2370(); virtual void v20_004F2370(); virtual void v21_004F2370(); virtual void v22_004F2370(); virtual void v23_004F2370();
  virtual void v24_004F2370(); virtual void v25_004F2370(); virtual void v26_004F2370(); virtual void v27_004F2370(); virtual void v28_004F2370(); virtual void v29_004F2370(); virtual void v30_004F2370(); virtual void v31_004F2370();
  virtual void v32_004F2370(); virtual void v33_004F2370(); virtual void v34_004F2370(); virtual void v35_004F2370(); virtual void v36_004F2370(); virtual void v37_004F2370(); virtual void v38_004F2370(); virtual void v39_004F2370();
  virtual int Count();
  virtual void Get(struct Pr4F2370_004F2370 *out, int *n);
};
template <class T> struct AP4F2370_004F2370 { T *p; T *operator->() const { return p; } operator T *() const { return p; } };
struct O4F2370_004F2370 { int a, b; AP4F2370_004F2370<L4F2370_004F2370> l; bool First_004f2370(unsigned *out); };
bool O4F2370_004F2370::First_004f2370(unsigned *out)
{
    bool r = false;
    if (l && l->Count() > 0) {
        int n = 1;
        Pr4F2370_004F2370 v;
        l->Get(&v, &n);
        if (n > 0) {
            *out = v.second;
            r = true;
        }
    }
    return r;
}
#pragma code_seg()




