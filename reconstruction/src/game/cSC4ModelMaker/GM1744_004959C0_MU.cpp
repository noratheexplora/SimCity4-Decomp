typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3_004959C0; typedef unsigned int undefined4; typedef unsigned long long undefined5_004959C0;
typedef unsigned long long undefined6_004959C0; typedef unsigned long long undefined7_004959C0; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong_004959C0; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte_004959C0; typedef unsigned int uint3_004959C0;
typedef int code(...); typedef long double float10_004959C0; typedef unsigned short wchar16_004959C0; typedef int bool32_004959C0;
typedef unsigned int dword_004959C0; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList_004959C0;
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong_004959C0)(a)<<8)|((ulonglong_004959C0)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte_004959C0)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong_004959C0)(a)<<16)|((ulonglong_004959C0)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong_004959C0)(a)<<24)|((ulonglong_004959C0)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<32)|((ulonglong_004959C0)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<40)|((ulonglong_004959C0)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong_004959C0)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<48)|((ulonglong_004959C0)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong_004959C0)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<56)|((ulonglong_004959C0)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong_004959C0)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<64)|((ulonglong_004959C0)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong_004959C0)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong_004959C0)(a)<<8)|((ulonglong_004959C0)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte_004959C0)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong_004959C0)(a)<<16)|((ulonglong_004959C0)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<24)|((ulonglong_004959C0)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<32)|((ulonglong_004959C0)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<40)|((ulonglong_004959C0)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong_004959C0)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<48)|((ulonglong_004959C0)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong_004959C0)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<56)|((ulonglong_004959C0)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong_004959C0)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10_004959C0)(((ulonglong_004959C0)(a)<<64)|((ulonglong_004959C0)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong_004959C0)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong_004959C0)(a)<<8)|((ulonglong_004959C0)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte_004959C0)(x))
#define CONCAT32(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<16)|((ulonglong_004959C0)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<24)|((ulonglong_004959C0)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<32)|((ulonglong_004959C0)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<40)|((ulonglong_004959C0)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong_004959C0)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<48)|((ulonglong_004959C0)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong_004959C0)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10_004959C0)(((ulonglong_004959C0)(a)<<56)|((ulonglong_004959C0)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong_004959C0)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<64)|((ulonglong_004959C0)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong_004959C0)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<8)|((ulonglong_004959C0)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte_004959C0)(x))
#define CONCAT42(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<16)|((ulonglong_004959C0)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<24)|((ulonglong_004959C0)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<32)|((ulonglong_004959C0)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<40)|((ulonglong_004959C0)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong_004959C0)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10_004959C0)(((ulonglong_004959C0)(a)<<48)|((ulonglong_004959C0)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong_004959C0)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<56)|((ulonglong_004959C0)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong_004959C0)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<64)|((ulonglong_004959C0)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong_004959C0)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<8)|((ulonglong_004959C0)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte_004959C0)(x))
#define CONCAT52(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<16)|((ulonglong_004959C0)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<24)|((ulonglong_004959C0)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<32)|((ulonglong_004959C0)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10_004959C0)(((ulonglong_004959C0)(a)<<40)|((ulonglong_004959C0)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong_004959C0)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<48)|((ulonglong_004959C0)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong_004959C0)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<56)|((ulonglong_004959C0)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong_004959C0)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<64)|((ulonglong_004959C0)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong_004959C0)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong_004959C0)((a)+(b))<(ulonglong_004959C0)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<8)|((ulonglong_004959C0)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte_004959C0)(x))
#define CONCAT62(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<16)|((ulonglong_004959C0)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<24)|((ulonglong_004959C0)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10_004959C0)(((ulonglong_004959C0)(a)<<32)|((ulonglong_004959C0)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<40)|((ulonglong_004959C0)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong_004959C0)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<48)|((ulonglong_004959C0)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong_004959C0)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<56)|((ulonglong_004959C0)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong_004959C0)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<64)|((ulonglong_004959C0)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong_004959C0)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong_004959C0)((a)+(b))<(ulonglong_004959C0)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<8)|((ulonglong_004959C0)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte_004959C0)(x))
#define CONCAT72(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<16)|((ulonglong_004959C0)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10_004959C0)(((ulonglong_004959C0)(a)<<24)|((ulonglong_004959C0)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<32)|((ulonglong_004959C0)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<40)|((ulonglong_004959C0)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong_004959C0)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<48)|((ulonglong_004959C0)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong_004959C0)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<56)|((ulonglong_004959C0)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong_004959C0)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<64)|((ulonglong_004959C0)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong_004959C0)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong_004959C0)((a)+(b))<(ulonglong_004959C0)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<8)|((ulonglong_004959C0)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte_004959C0)(x))
#define CONCAT82(a,b) ((float10_004959C0)(((ulonglong_004959C0)(a)<<16)|((ulonglong_004959C0)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<24)|((ulonglong_004959C0)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<32)|((ulonglong_004959C0)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<40)|((ulonglong_004959C0)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong_004959C0)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<48)|((ulonglong_004959C0)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong_004959C0)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<56)|((ulonglong_004959C0)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong_004959C0)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong_004959C0)(((ulonglong_004959C0)(a)<<64)|((ulonglong_004959C0)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong_004959C0)((ulonglong_004959C0)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong_004959C0)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong_004959C0)((a)+(b))<(ulonglong_004959C0)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
byte  FUN_00490820_004959C0(int param_1, undefined1 param_2, char param_3);
undefined4 * __fastcall FUN_00490b80_004959C0(undefined4 *param_1, int _edx, int param_2);
undefined4 * __fastcall FUN_00490c10_004959C0(undefined4 *param_1, int _edx, int param_2);
/* WARNING: Removing unreachable block (ram,0x00490fc2) */ undefined1 __fastcall FUN_00490c70_004959C0(int param_1, int _edx, int *param_2, int param_3);
undefined4  FUN_00491040_004959C0(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
undefined4  FUN_00491a30_004959C0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
void __fastcall FUN_00491ad0_004959C0(undefined4 *param_1);
void __fastcall FUN_00491c90_004959C0(undefined4 *param_1);
undefined1 __fastcall FUN_00492440_004959C0(int param_1, int _edx, int *param_2, int *param_3);
void __fastcall FUN_00492530_004959C0(int param_1);
void __fastcall FUN_00492780_004959C0(int param_1);
undefined4  FUN_004929b0_004959C0(...);
undefined4 __fastcall FUN_004929f0_004959C0(int param_1);
void __fastcall FUN_004930f0_004959C0(int param_1);
void __fastcall FUN_004936a0_004959C0(int param_1, int _edx, int *param_2);
char  FUN_00493700_004959C0(...);
void __fastcall FUN_00493750_004959C0(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
void __fastcall FUN_004937d0_004959C0(int param_1, int _edx, int *param_2, undefined4 param_3, int param_4);
void __fastcall FUN_00493a00_004959C0(int param_1, int _edx, int *param_2, uint param_3, int param_4);
void __fastcall FUN_00493b90_004959C0(int param_1, int _edx, char param_2, undefined4 param_3, undefined4 param_4);
undefined1  FUN_00493c80_004959C0(undefined4 *param_1, uint param_2, undefined4 param_3, undefined4 param_4);
void __fastcall FUN_00493d60_004959C0(int param_1);
void __fastcall FUN_00493ef0_004959C0(int param_1);
void __fastcall FUN_00494290_004959C0(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
void __fastcall FUN_00494310_004959C0(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
uint __fastcall FUN_00494390_004959C0(int param_1, int _edx, int *param_2, int *param_3, uint param_4, char param_5);
undefined4 __fastcall FUN_00494800_004959C0(int param_1);
void __fastcall FUN_00494900_004959C0(int param_1, int _edx, int *param_2);
void __fastcall FUN_00494970_004959C0(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
void __fastcall FUN_00494a30_004959C0(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
void __fastcall FUN_00494b30_004959C0(int param_1);
undefined4 __fastcall FUN_00495360_004959C0(int param_1, int _edx, int *param_2);
void __fastcall FUN_00495970_004959C0(int param_1, int _edx, char param_2);
void __fastcall FUN_004959c0_004959C0(int param_1, int _edx, int param_2, int *param_3);
uint FUN_00411870_004959C0(...);
uint FUN_00413e60_004959C0(...);
uint FUN_00413fe0_004959C0(...);
uint FUN_00446890_004959C0(...);
uint FUN_00447900_004959C0(...);
uint FUN_004495c0_004959C0(...);
uint FUN_0048cc90_004959C0(...);
uint FUN_0048eb50_004959C0(...);
uint FUN_0048ed20_004959C0(...);
uint FUN_0048ed90_004959C0(...);
uint FUN_0048ee10_004959C0(...);
uint FUN_0048ee50_004959C0(...);
uint FUN_0048eea0_004959C0(...);
uint FUN_0048ef20_004959C0(...);
uint FUN_0048f200_004959C0(...);
uint FUN_0048f290_004959C0(...);
uint FUN_0048f490_004959C0(...);
uint FUN_0048f4d0_004959C0(...);
uint FUN_0048f5b0_004959C0(...);
uint FUN_0048fff0_004959C0(...);
uint FUN_004902e0_004959C0(...);
uint FUN_00490b00_004959C0(...);
uint FUN_00491230_004959C0(...);
uint FUN_004919f0_004959C0(...);
uint FUN_00491a80_004959C0(...);
uint FUN_00491cd0_004959C0(...);
uint FUN_004928c0_004959C0(...);
uint FUN_00492cc0_004959C0(...);
uint FUN_00493340_004959C0(...);
uint FUN_004933a0_004959C0(...);
uint FUN_004965b0_004959C0(...);
uint FUN_004965f0_004959C0(...);
uint FUN_00496670_004959C0(...);
uint FUN_00496790_004959C0(...);
uint FUN_00497120_004959C0(...);
uint FUN_004f0940_004959C0(...);
uint FUN_004f20a0_004959C0(...);
uint FUN_0051ca60_004959C0(...);
uint FUN_0058efe0_004959C0(...);
uint FUN_005d5360_004959C0(...);
uint FUN_005d53b0_004959C0(...);
uint FUN_005d5500_004959C0(...);
uint FUN_005d5a60_004959C0(...);
uint FUN_005d5a90_004959C0(...);
uint FUN_005d5d70_004959C0(...);
uint FUN_005e3750_004959C0(...);
uint FUN_005e55e0_004959C0(...);
uint FUN_005e5620_004959C0(...);
uint FUN_005ea080_004959C0(...);
uint FUN_005fd3c0_004959C0(...);
uint FUN_005fd4f0_004959C0(...);
uint FUN_00602600_004959C0(...);
uint FUN_00624dd0_004959C0(...);
uint FUN_007b3bd0_004959C0(...);
uint FUN_008090e0_004959C0(...);
uint FUN_00829bc0_004959C0(...);
uint FUN_008793ec_004959C0(...);
uint FUN_0089157c_004959C0(...);
uint FUN_008915c1_004959C0(...);
uint FUN_008915ec_004959C0(...);
uint FUN_0090cf54_004959C0(...);
uint FUN_0090cf63_004959C0(...);
extern undefined DAT_0000000c_004959C0;
extern undefined DAT_00b207e4_004959C0;
extern undefined DAT_00b216f8_004959C0;
extern undefined DAT_00b216fc_004959C0;
extern undefined DAT_00b43ca8_004959C0;
extern undefined DAT_00b43cc4_004959C0;
extern undefined DAT_00b43ccc_004959C0;
extern undefined DAT_00b43dc4_004959C0;
extern undefined DAT_00b43ddc_004959C0;
extern undefined PTR_FUN_00a8eda4_004959C0;
extern undefined PTR_FUN_00a8edbc_004959C0;
extern undefined PTR_FUN_00a8ede0_004959C0;
extern undefined PTR_FUN_00a8edf8_004959C0;
extern undefined PTR_FUN_00a8ee20_004959C0;
extern undefined PTR_FUN_00a8ee38_004959C0;
extern undefined PTR_PTR_00a80784_004959C0;
extern uint iRam00000000_004959C0;
extern uint * puRam68fd0c69_004959C0;

/* mac: cRZAutoRefCount<cS3DTextureBinding>::operator= (mac 0062b7c2, calls) */

struct V0_004959C0 { virtual int s0_004959C0(); virtual int s1(); virtual int s2(); virtual int s3_004959C0(); virtual int s4_004959C0(); virtual int s5_004959C0(); virtual int s6_004959C0(); virtual int s7_004959C0(); virtual int s8_004959C0(); virtual int s9_004959C0(); virtual int s10_004959C0(); virtual int s11_004959C0(); virtual int s12_004959C0(); virtual int s13_004959C0(); virtual int s14_004959C0(); virtual int s15_004959C0(); virtual int s16_004959C0(); virtual int s17_004959C0(); virtual int s18_004959C0(); virtual int s19_004959C0(); virtual int s20_004959C0(); virtual int s21_004959C0(); virtual int s22_004959C0(); virtual int s23_004959C0(); virtual int s24_004959C0(); virtual int s25_004959C0(); virtual int s26_004959C0(); virtual int s27_004959C0(); virtual int s28_004959C0(); virtual int s29_004959C0(); virtual int s30_004959C0(); virtual int s31_004959C0(); virtual int s32_004959C0(); virtual int s33_004959C0(); virtual int s34_004959C0(); virtual int s35_004959C0(); virtual int s36_004959C0(); virtual int s37_004959C0(); virtual int s38_004959C0(); virtual int s39_004959C0(); virtual int s40_004959C0(); virtual int s41_004959C0(); virtual int s42_004959C0(); virtual int s43_004959C0(); virtual int s44_004959C0(); virtual int s45_004959C0(); virtual int s46_004959C0(); virtual int s47_004959C0(); virtual int s48_004959C0(); virtual int s49_004959C0(); virtual int s50_004959C0(); virtual int s51_004959C0(); virtual int s52_004959C0(); virtual int s53_004959C0(); virtual int s54_004959C0(); virtual int s55_004959C0(); virtual int s56_004959C0(); virtual int s57_004959C0(); virtual int s58_004959C0(); virtual int s59_004959C0(); virtual int s60_004959C0(); virtual int s61_004959C0(); virtual int s62_004959C0(); virtual int s63_004959C0(); virtual int s64_004959C0(); virtual int s65_004959C0(); virtual int s66_004959C0(); virtual int s67_004959C0(); virtual int s68_004959C0(); virtual int s69_004959C0(); virtual int s70_004959C0(); virtual int s71_004959C0(); virtual int s72_004959C0(); virtual int s73_004959C0(); virtual int s74_004959C0(); virtual int s75_004959C0(); virtual int s76_004959C0(); virtual int s77_004959C0(); virtual int s78_004959C0(); virtual int s79_004959C0(); virtual int s80_004959C0(); virtual int s81_004959C0(); virtual int s82_004959C0(); virtual int s83_004959C0(); virtual int s84_004959C0(); virtual int s85_004959C0(); virtual int s86_004959C0(); virtual int s87_004959C0(); virtual int s88_004959C0(); virtual int s89_004959C0(); virtual int s90_004959C0(); virtual int s91_004959C0(); virtual int s92_004959C0(); virtual int s93_004959C0(); virtual int s94_004959C0(); virtual int s95_004959C0(); virtual int s96_004959C0(); virtual int s97_004959C0(); virtual int s98_004959C0(); virtual int s99_004959C0(); virtual int s100_004959C0(); virtual int s101_004959C0(); virtual int s102_004959C0(); virtual int s103_004959C0(); virtual int s104_004959C0(); virtual int s105_004959C0(); virtual int s106_004959C0(); virtual int s107_004959C0(); virtual int s108_004959C0(); virtual int s109_004959C0(); virtual int s110_004959C0(); virtual int s111_004959C0(); virtual int s112_004959C0(); virtual int s113_004959C0(); virtual int s114_004959C0(); virtual int s115_004959C0(); virtual int s116_004959C0(); virtual int s117_004959C0(); virtual int s118_004959C0(); virtual int s119_004959C0(); virtual int s120_004959C0(); virtual int s121_004959C0(); virtual int s122_004959C0(); virtual int s123_004959C0(); virtual int s124_004959C0(); virtual int s125_004959C0(); virtual int s126_004959C0(); virtual int s127_004959C0(); };
struct V1_004959C0 { virtual int s0_004959C0(int); virtual int s1(int); virtual int s2(int); virtual int s3_004959C0(int); virtual int s4_004959C0(int); virtual int s5_004959C0(int); virtual int s6_004959C0(int); virtual int s7_004959C0(int); virtual int s8_004959C0(int); virtual int s9_004959C0(int); virtual int s10_004959C0(int); virtual int s11_004959C0(int); virtual int s12_004959C0(int); virtual int s13_004959C0(int); virtual int s14_004959C0(int); virtual int s15_004959C0(int); virtual int s16_004959C0(int); virtual int s17_004959C0(int); virtual int s18_004959C0(int); virtual int s19_004959C0(int); virtual int s20_004959C0(int); virtual int s21_004959C0(int); virtual int s22_004959C0(int); virtual int s23_004959C0(int); virtual int s24_004959C0(int); virtual int s25_004959C0(int); virtual int s26_004959C0(int); virtual int s27_004959C0(int); virtual int s28_004959C0(int); virtual int s29_004959C0(int); virtual int s30_004959C0(int); virtual int s31_004959C0(int); virtual int s32_004959C0(int); virtual int s33_004959C0(int); virtual int s34_004959C0(int); virtual int s35_004959C0(int); virtual int s36_004959C0(int); virtual int s37_004959C0(int); virtual int s38_004959C0(int); virtual int s39_004959C0(int); virtual int s40_004959C0(int); virtual int s41_004959C0(int); virtual int s42_004959C0(int); virtual int s43_004959C0(int); virtual int s44_004959C0(int); virtual int s45_004959C0(int); virtual int s46_004959C0(int); virtual int s47_004959C0(int); virtual int s48_004959C0(int); virtual int s49_004959C0(int); virtual int s50_004959C0(int); virtual int s51_004959C0(int); virtual int s52_004959C0(int); virtual int s53_004959C0(int); virtual int s54_004959C0(int); virtual int s55_004959C0(int); virtual int s56_004959C0(int); virtual int s57_004959C0(int); virtual int s58_004959C0(int); virtual int s59_004959C0(int); virtual int s60_004959C0(int); virtual int s61_004959C0(int); virtual int s62_004959C0(int); virtual int s63_004959C0(int); virtual int s64_004959C0(int); virtual int s65_004959C0(int); virtual int s66_004959C0(int); virtual int s67_004959C0(int); virtual int s68_004959C0(int); virtual int s69_004959C0(int); virtual int s70_004959C0(int); virtual int s71_004959C0(int); virtual int s72_004959C0(int); virtual int s73_004959C0(int); virtual int s74_004959C0(int); virtual int s75_004959C0(int); virtual int s76_004959C0(int); virtual int s77_004959C0(int); virtual int s78_004959C0(int); virtual int s79_004959C0(int); virtual int s80_004959C0(int); virtual int s81_004959C0(int); virtual int s82_004959C0(int); virtual int s83_004959C0(int); virtual int s84_004959C0(int); virtual int s85_004959C0(int); virtual int s86_004959C0(int); virtual int s87_004959C0(int); virtual int s88_004959C0(int); virtual int s89_004959C0(int); virtual int s90_004959C0(int); virtual int s91_004959C0(int); virtual int s92_004959C0(int); virtual int s93_004959C0(int); virtual int s94_004959C0(int); virtual int s95_004959C0(int); virtual int s96_004959C0(int); virtual int s97_004959C0(int); virtual int s98_004959C0(int); virtual int s99_004959C0(int); virtual int s100_004959C0(int); virtual int s101_004959C0(int); virtual int s102_004959C0(int); virtual int s103_004959C0(int); virtual int s104_004959C0(int); virtual int s105_004959C0(int); virtual int s106_004959C0(int); virtual int s107_004959C0(int); virtual int s108_004959C0(int); virtual int s109_004959C0(int); virtual int s110_004959C0(int); virtual int s111_004959C0(int); virtual int s112_004959C0(int); virtual int s113_004959C0(int); virtual int s114_004959C0(int); virtual int s115_004959C0(int); virtual int s116_004959C0(int); virtual int s117_004959C0(int); virtual int s118_004959C0(int); virtual int s119_004959C0(int); virtual int s120_004959C0(int); virtual int s121_004959C0(int); virtual int s122_004959C0(int); virtual int s123_004959C0(int); virtual int s124_004959C0(int); virtual int s125_004959C0(int); virtual int s126_004959C0(int); virtual int s127_004959C0(int); };
struct V2_004959C0 { virtual int s0_004959C0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3_004959C0(int,int); virtual int s4_004959C0(int,int); virtual int s5_004959C0(int,int); virtual int s6_004959C0(int,int); virtual int s7_004959C0(int,int); virtual int s8_004959C0(int,int); virtual int s9_004959C0(int,int); virtual int s10_004959C0(int,int); virtual int s11_004959C0(int,int); virtual int s12_004959C0(int,int); virtual int s13_004959C0(int,int); virtual int s14_004959C0(int,int); virtual int s15_004959C0(int,int); virtual int s16_004959C0(int,int); virtual int s17_004959C0(int,int); virtual int s18_004959C0(int,int); virtual int s19_004959C0(int,int); virtual int s20_004959C0(int,int); virtual int s21_004959C0(int,int); virtual int s22_004959C0(int,int); virtual int s23_004959C0(int,int); virtual int s24_004959C0(int,int); virtual int s25_004959C0(int,int); virtual int s26_004959C0(int,int); virtual int s27_004959C0(int,int); virtual int s28_004959C0(int,int); virtual int s29_004959C0(int,int); virtual int s30_004959C0(int,int); virtual int s31_004959C0(int,int); virtual int s32_004959C0(int,int); virtual int s33_004959C0(int,int); virtual int s34_004959C0(int,int); virtual int s35_004959C0(int,int); virtual int s36_004959C0(int,int); virtual int s37_004959C0(int,int); virtual int s38_004959C0(int,int); virtual int s39_004959C0(int,int); virtual int s40_004959C0(int,int); virtual int s41_004959C0(int,int); virtual int s42_004959C0(int,int); virtual int s43_004959C0(int,int); virtual int s44_004959C0(int,int); virtual int s45_004959C0(int,int); virtual int s46_004959C0(int,int); virtual int s47_004959C0(int,int); virtual int s48_004959C0(int,int); virtual int s49_004959C0(int,int); virtual int s50_004959C0(int,int); virtual int s51_004959C0(int,int); virtual int s52_004959C0(int,int); virtual int s53_004959C0(int,int); virtual int s54_004959C0(int,int); virtual int s55_004959C0(int,int); virtual int s56_004959C0(int,int); virtual int s57_004959C0(int,int); virtual int s58_004959C0(int,int); virtual int s59_004959C0(int,int); virtual int s60_004959C0(int,int); virtual int s61_004959C0(int,int); virtual int s62_004959C0(int,int); virtual int s63_004959C0(int,int); virtual int s64_004959C0(int,int); virtual int s65_004959C0(int,int); virtual int s66_004959C0(int,int); virtual int s67_004959C0(int,int); virtual int s68_004959C0(int,int); virtual int s69_004959C0(int,int); virtual int s70_004959C0(int,int); virtual int s71_004959C0(int,int); virtual int s72_004959C0(int,int); virtual int s73_004959C0(int,int); virtual int s74_004959C0(int,int); virtual int s75_004959C0(int,int); virtual int s76_004959C0(int,int); virtual int s77_004959C0(int,int); virtual int s78_004959C0(int,int); virtual int s79_004959C0(int,int); virtual int s80_004959C0(int,int); virtual int s81_004959C0(int,int); virtual int s82_004959C0(int,int); virtual int s83_004959C0(int,int); virtual int s84_004959C0(int,int); virtual int s85_004959C0(int,int); virtual int s86_004959C0(int,int); virtual int s87_004959C0(int,int); virtual int s88_004959C0(int,int); virtual int s89_004959C0(int,int); virtual int s90_004959C0(int,int); virtual int s91_004959C0(int,int); virtual int s92_004959C0(int,int); virtual int s93_004959C0(int,int); virtual int s94_004959C0(int,int); virtual int s95_004959C0(int,int); virtual int s96_004959C0(int,int); virtual int s97_004959C0(int,int); virtual int s98_004959C0(int,int); virtual int s99_004959C0(int,int); virtual int s100_004959C0(int,int); virtual int s101_004959C0(int,int); virtual int s102_004959C0(int,int); virtual int s103_004959C0(int,int); virtual int s104_004959C0(int,int); virtual int s105_004959C0(int,int); virtual int s106_004959C0(int,int); virtual int s107_004959C0(int,int); virtual int s108_004959C0(int,int); virtual int s109_004959C0(int,int); virtual int s110_004959C0(int,int); virtual int s111_004959C0(int,int); virtual int s112_004959C0(int,int); virtual int s113_004959C0(int,int); virtual int s114_004959C0(int,int); virtual int s115_004959C0(int,int); virtual int s116_004959C0(int,int); virtual int s117_004959C0(int,int); virtual int s118_004959C0(int,int); virtual int s119_004959C0(int,int); virtual int s120_004959C0(int,int); virtual int s121_004959C0(int,int); virtual int s122_004959C0(int,int); virtual int s123_004959C0(int,int); virtual int s124_004959C0(int,int); virtual int s125_004959C0(int,int); virtual int s126_004959C0(int,int); virtual int s127_004959C0(int,int); };
struct V3_004959C0 { virtual int s0_004959C0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3_004959C0(int,int,int); virtual int s4_004959C0(int,int,int); virtual int s5_004959C0(int,int,int); virtual int s6_004959C0(int,int,int); virtual int s7_004959C0(int,int,int); virtual int s8_004959C0(int,int,int); virtual int s9_004959C0(int,int,int); virtual int s10_004959C0(int,int,int); virtual int s11_004959C0(int,int,int); virtual int s12_004959C0(int,int,int); virtual int s13_004959C0(int,int,int); virtual int s14_004959C0(int,int,int); virtual int s15_004959C0(int,int,int); virtual int s16_004959C0(int,int,int); virtual int s17_004959C0(int,int,int); virtual int s18_004959C0(int,int,int); virtual int s19_004959C0(int,int,int); virtual int s20_004959C0(int,int,int); virtual int s21_004959C0(int,int,int); virtual int s22_004959C0(int,int,int); virtual int s23_004959C0(int,int,int); virtual int s24_004959C0(int,int,int); virtual int s25_004959C0(int,int,int); virtual int s26_004959C0(int,int,int); virtual int s27_004959C0(int,int,int); virtual int s28_004959C0(int,int,int); virtual int s29_004959C0(int,int,int); virtual int s30_004959C0(int,int,int); virtual int s31_004959C0(int,int,int); virtual int s32_004959C0(int,int,int); virtual int s33_004959C0(int,int,int); virtual int s34_004959C0(int,int,int); virtual int s35_004959C0(int,int,int); virtual int s36_004959C0(int,int,int); virtual int s37_004959C0(int,int,int); virtual int s38_004959C0(int,int,int); virtual int s39_004959C0(int,int,int); virtual int s40_004959C0(int,int,int); virtual int s41_004959C0(int,int,int); virtual int s42_004959C0(int,int,int); virtual int s43_004959C0(int,int,int); virtual int s44_004959C0(int,int,int); virtual int s45_004959C0(int,int,int); virtual int s46_004959C0(int,int,int); virtual int s47_004959C0(int,int,int); virtual int s48_004959C0(int,int,int); virtual int s49_004959C0(int,int,int); virtual int s50_004959C0(int,int,int); virtual int s51_004959C0(int,int,int); virtual int s52_004959C0(int,int,int); virtual int s53_004959C0(int,int,int); virtual int s54_004959C0(int,int,int); virtual int s55_004959C0(int,int,int); virtual int s56_004959C0(int,int,int); virtual int s57_004959C0(int,int,int); virtual int s58_004959C0(int,int,int); virtual int s59_004959C0(int,int,int); virtual int s60_004959C0(int,int,int); virtual int s61_004959C0(int,int,int); virtual int s62_004959C0(int,int,int); virtual int s63_004959C0(int,int,int); virtual int s64_004959C0(int,int,int); virtual int s65_004959C0(int,int,int); virtual int s66_004959C0(int,int,int); virtual int s67_004959C0(int,int,int); virtual int s68_004959C0(int,int,int); virtual int s69_004959C0(int,int,int); virtual int s70_004959C0(int,int,int); virtual int s71_004959C0(int,int,int); virtual int s72_004959C0(int,int,int); virtual int s73_004959C0(int,int,int); virtual int s74_004959C0(int,int,int); virtual int s75_004959C0(int,int,int); virtual int s76_004959C0(int,int,int); virtual int s77_004959C0(int,int,int); virtual int s78_004959C0(int,int,int); virtual int s79_004959C0(int,int,int); virtual int s80_004959C0(int,int,int); virtual int s81_004959C0(int,int,int); virtual int s82_004959C0(int,int,int); virtual int s83_004959C0(int,int,int); virtual int s84_004959C0(int,int,int); virtual int s85_004959C0(int,int,int); virtual int s86_004959C0(int,int,int); virtual int s87_004959C0(int,int,int); virtual int s88_004959C0(int,int,int); virtual int s89_004959C0(int,int,int); virtual int s90_004959C0(int,int,int); virtual int s91_004959C0(int,int,int); virtual int s92_004959C0(int,int,int); virtual int s93_004959C0(int,int,int); virtual int s94_004959C0(int,int,int); virtual int s95_004959C0(int,int,int); virtual int s96_004959C0(int,int,int); virtual int s97_004959C0(int,int,int); virtual int s98_004959C0(int,int,int); virtual int s99_004959C0(int,int,int); virtual int s100_004959C0(int,int,int); virtual int s101_004959C0(int,int,int); virtual int s102_004959C0(int,int,int); virtual int s103_004959C0(int,int,int); virtual int s104_004959C0(int,int,int); virtual int s105_004959C0(int,int,int); virtual int s106_004959C0(int,int,int); virtual int s107_004959C0(int,int,int); virtual int s108_004959C0(int,int,int); virtual int s109_004959C0(int,int,int); virtual int s110_004959C0(int,int,int); virtual int s111_004959C0(int,int,int); virtual int s112_004959C0(int,int,int); virtual int s113_004959C0(int,int,int); virtual int s114_004959C0(int,int,int); virtual int s115_004959C0(int,int,int); virtual int s116_004959C0(int,int,int); virtual int s117_004959C0(int,int,int); virtual int s118_004959C0(int,int,int); virtual int s119_004959C0(int,int,int); virtual int s120_004959C0(int,int,int); virtual int s121_004959C0(int,int,int); virtual int s122_004959C0(int,int,int); virtual int s123_004959C0(int,int,int); virtual int s124_004959C0(int,int,int); virtual int s125_004959C0(int,int,int); virtual int s126_004959C0(int,int,int); virtual int s127_004959C0(int,int,int); };
struct V4_004959C0 { virtual int s0_004959C0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3_004959C0(int,int,int,int); virtual int s4_004959C0(int,int,int,int); virtual int s5_004959C0(int,int,int,int); virtual int s6_004959C0(int,int,int,int); virtual int s7_004959C0(int,int,int,int); virtual int s8_004959C0(int,int,int,int); virtual int s9_004959C0(int,int,int,int); virtual int s10_004959C0(int,int,int,int); virtual int s11_004959C0(int,int,int,int); virtual int s12_004959C0(int,int,int,int); virtual int s13_004959C0(int,int,int,int); virtual int s14_004959C0(int,int,int,int); virtual int s15_004959C0(int,int,int,int); virtual int s16_004959C0(int,int,int,int); virtual int s17_004959C0(int,int,int,int); virtual int s18_004959C0(int,int,int,int); virtual int s19_004959C0(int,int,int,int); virtual int s20_004959C0(int,int,int,int); virtual int s21_004959C0(int,int,int,int); virtual int s22_004959C0(int,int,int,int); virtual int s23_004959C0(int,int,int,int); virtual int s24_004959C0(int,int,int,int); virtual int s25_004959C0(int,int,int,int); virtual int s26_004959C0(int,int,int,int); virtual int s27_004959C0(int,int,int,int); virtual int s28_004959C0(int,int,int,int); virtual int s29_004959C0(int,int,int,int); virtual int s30_004959C0(int,int,int,int); virtual int s31_004959C0(int,int,int,int); virtual int s32_004959C0(int,int,int,int); virtual int s33_004959C0(int,int,int,int); virtual int s34_004959C0(int,int,int,int); virtual int s35_004959C0(int,int,int,int); virtual int s36_004959C0(int,int,int,int); virtual int s37_004959C0(int,int,int,int); virtual int s38_004959C0(int,int,int,int); virtual int s39_004959C0(int,int,int,int); virtual int s40_004959C0(int,int,int,int); virtual int s41_004959C0(int,int,int,int); virtual int s42_004959C0(int,int,int,int); virtual int s43_004959C0(int,int,int,int); virtual int s44_004959C0(int,int,int,int); virtual int s45_004959C0(int,int,int,int); virtual int s46_004959C0(int,int,int,int); virtual int s47_004959C0(int,int,int,int); virtual int s48_004959C0(int,int,int,int); virtual int s49_004959C0(int,int,int,int); virtual int s50_004959C0(int,int,int,int); virtual int s51_004959C0(int,int,int,int); virtual int s52_004959C0(int,int,int,int); virtual int s53_004959C0(int,int,int,int); virtual int s54_004959C0(int,int,int,int); virtual int s55_004959C0(int,int,int,int); virtual int s56_004959C0(int,int,int,int); virtual int s57_004959C0(int,int,int,int); virtual int s58_004959C0(int,int,int,int); virtual int s59_004959C0(int,int,int,int); virtual int s60_004959C0(int,int,int,int); virtual int s61_004959C0(int,int,int,int); virtual int s62_004959C0(int,int,int,int); virtual int s63_004959C0(int,int,int,int); virtual int s64_004959C0(int,int,int,int); virtual int s65_004959C0(int,int,int,int); virtual int s66_004959C0(int,int,int,int); virtual int s67_004959C0(int,int,int,int); virtual int s68_004959C0(int,int,int,int); virtual int s69_004959C0(int,int,int,int); virtual int s70_004959C0(int,int,int,int); virtual int s71_004959C0(int,int,int,int); virtual int s72_004959C0(int,int,int,int); virtual int s73_004959C0(int,int,int,int); virtual int s74_004959C0(int,int,int,int); virtual int s75_004959C0(int,int,int,int); virtual int s76_004959C0(int,int,int,int); virtual int s77_004959C0(int,int,int,int); virtual int s78_004959C0(int,int,int,int); virtual int s79_004959C0(int,int,int,int); virtual int s80_004959C0(int,int,int,int); virtual int s81_004959C0(int,int,int,int); virtual int s82_004959C0(int,int,int,int); virtual int s83_004959C0(int,int,int,int); virtual int s84_004959C0(int,int,int,int); virtual int s85_004959C0(int,int,int,int); virtual int s86_004959C0(int,int,int,int); virtual int s87_004959C0(int,int,int,int); virtual int s88_004959C0(int,int,int,int); virtual int s89_004959C0(int,int,int,int); virtual int s90_004959C0(int,int,int,int); virtual int s91_004959C0(int,int,int,int); virtual int s92_004959C0(int,int,int,int); virtual int s93_004959C0(int,int,int,int); virtual int s94_004959C0(int,int,int,int); virtual int s95_004959C0(int,int,int,int); virtual int s96_004959C0(int,int,int,int); virtual int s97_004959C0(int,int,int,int); virtual int s98_004959C0(int,int,int,int); virtual int s99_004959C0(int,int,int,int); virtual int s100_004959C0(int,int,int,int); virtual int s101_004959C0(int,int,int,int); virtual int s102_004959C0(int,int,int,int); virtual int s103_004959C0(int,int,int,int); virtual int s104_004959C0(int,int,int,int); virtual int s105_004959C0(int,int,int,int); virtual int s106_004959C0(int,int,int,int); virtual int s107_004959C0(int,int,int,int); virtual int s108_004959C0(int,int,int,int); virtual int s109_004959C0(int,int,int,int); virtual int s110_004959C0(int,int,int,int); virtual int s111_004959C0(int,int,int,int); virtual int s112_004959C0(int,int,int,int); virtual int s113_004959C0(int,int,int,int); virtual int s114_004959C0(int,int,int,int); virtual int s115_004959C0(int,int,int,int); virtual int s116_004959C0(int,int,int,int); virtual int s117_004959C0(int,int,int,int); virtual int s118_004959C0(int,int,int,int); virtual int s119_004959C0(int,int,int,int); virtual int s120_004959C0(int,int,int,int); virtual int s121_004959C0(int,int,int,int); virtual int s122_004959C0(int,int,int,int); virtual int s123_004959C0(int,int,int,int); virtual int s124_004959C0(int,int,int,int); virtual int s125_004959C0(int,int,int,int); virtual int s126_004959C0(int,int,int,int); virtual int s127_004959C0(int,int,int,int); };
struct V5_004959C0 { virtual int s0_004959C0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3_004959C0(int,int,int,int,int); virtual int s4_004959C0(int,int,int,int,int); virtual int s5_004959C0(int,int,int,int,int); virtual int s6_004959C0(int,int,int,int,int); virtual int s7_004959C0(int,int,int,int,int); virtual int s8_004959C0(int,int,int,int,int); virtual int s9_004959C0(int,int,int,int,int); virtual int s10_004959C0(int,int,int,int,int); virtual int s11_004959C0(int,int,int,int,int); virtual int s12_004959C0(int,int,int,int,int); virtual int s13_004959C0(int,int,int,int,int); virtual int s14_004959C0(int,int,int,int,int); virtual int s15_004959C0(int,int,int,int,int); virtual int s16_004959C0(int,int,int,int,int); virtual int s17_004959C0(int,int,int,int,int); virtual int s18_004959C0(int,int,int,int,int); virtual int s19_004959C0(int,int,int,int,int); virtual int s20_004959C0(int,int,int,int,int); virtual int s21_004959C0(int,int,int,int,int); virtual int s22_004959C0(int,int,int,int,int); virtual int s23_004959C0(int,int,int,int,int); virtual int s24_004959C0(int,int,int,int,int); virtual int s25_004959C0(int,int,int,int,int); virtual int s26_004959C0(int,int,int,int,int); virtual int s27_004959C0(int,int,int,int,int); virtual int s28_004959C0(int,int,int,int,int); virtual int s29_004959C0(int,int,int,int,int); virtual int s30_004959C0(int,int,int,int,int); virtual int s31_004959C0(int,int,int,int,int); virtual int s32_004959C0(int,int,int,int,int); virtual int s33_004959C0(int,int,int,int,int); virtual int s34_004959C0(int,int,int,int,int); virtual int s35_004959C0(int,int,int,int,int); virtual int s36_004959C0(int,int,int,int,int); virtual int s37_004959C0(int,int,int,int,int); virtual int s38_004959C0(int,int,int,int,int); virtual int s39_004959C0(int,int,int,int,int); virtual int s40_004959C0(int,int,int,int,int); virtual int s41_004959C0(int,int,int,int,int); virtual int s42_004959C0(int,int,int,int,int); virtual int s43_004959C0(int,int,int,int,int); virtual int s44_004959C0(int,int,int,int,int); virtual int s45_004959C0(int,int,int,int,int); virtual int s46_004959C0(int,int,int,int,int); virtual int s47_004959C0(int,int,int,int,int); virtual int s48_004959C0(int,int,int,int,int); virtual int s49_004959C0(int,int,int,int,int); virtual int s50_004959C0(int,int,int,int,int); virtual int s51_004959C0(int,int,int,int,int); virtual int s52_004959C0(int,int,int,int,int); virtual int s53_004959C0(int,int,int,int,int); virtual int s54_004959C0(int,int,int,int,int); virtual int s55_004959C0(int,int,int,int,int); virtual int s56_004959C0(int,int,int,int,int); virtual int s57_004959C0(int,int,int,int,int); virtual int s58_004959C0(int,int,int,int,int); virtual int s59_004959C0(int,int,int,int,int); virtual int s60_004959C0(int,int,int,int,int); virtual int s61_004959C0(int,int,int,int,int); virtual int s62_004959C0(int,int,int,int,int); virtual int s63_004959C0(int,int,int,int,int); virtual int s64_004959C0(int,int,int,int,int); virtual int s65_004959C0(int,int,int,int,int); virtual int s66_004959C0(int,int,int,int,int); virtual int s67_004959C0(int,int,int,int,int); virtual int s68_004959C0(int,int,int,int,int); virtual int s69_004959C0(int,int,int,int,int); virtual int s70_004959C0(int,int,int,int,int); virtual int s71_004959C0(int,int,int,int,int); virtual int s72_004959C0(int,int,int,int,int); virtual int s73_004959C0(int,int,int,int,int); virtual int s74_004959C0(int,int,int,int,int); virtual int s75_004959C0(int,int,int,int,int); virtual int s76_004959C0(int,int,int,int,int); virtual int s77_004959C0(int,int,int,int,int); virtual int s78_004959C0(int,int,int,int,int); virtual int s79_004959C0(int,int,int,int,int); virtual int s80_004959C0(int,int,int,int,int); virtual int s81_004959C0(int,int,int,int,int); virtual int s82_004959C0(int,int,int,int,int); virtual int s83_004959C0(int,int,int,int,int); virtual int s84_004959C0(int,int,int,int,int); virtual int s85_004959C0(int,int,int,int,int); virtual int s86_004959C0(int,int,int,int,int); virtual int s87_004959C0(int,int,int,int,int); virtual int s88_004959C0(int,int,int,int,int); virtual int s89_004959C0(int,int,int,int,int); virtual int s90_004959C0(int,int,int,int,int); virtual int s91_004959C0(int,int,int,int,int); virtual int s92_004959C0(int,int,int,int,int); virtual int s93_004959C0(int,int,int,int,int); virtual int s94_004959C0(int,int,int,int,int); virtual int s95_004959C0(int,int,int,int,int); virtual int s96_004959C0(int,int,int,int,int); virtual int s97_004959C0(int,int,int,int,int); virtual int s98_004959C0(int,int,int,int,int); virtual int s99_004959C0(int,int,int,int,int); virtual int s100_004959C0(int,int,int,int,int); virtual int s101_004959C0(int,int,int,int,int); virtual int s102_004959C0(int,int,int,int,int); virtual int s103_004959C0(int,int,int,int,int); virtual int s104_004959C0(int,int,int,int,int); virtual int s105_004959C0(int,int,int,int,int); virtual int s106_004959C0(int,int,int,int,int); virtual int s107_004959C0(int,int,int,int,int); virtual int s108_004959C0(int,int,int,int,int); virtual int s109_004959C0(int,int,int,int,int); virtual int s110_004959C0(int,int,int,int,int); virtual int s111_004959C0(int,int,int,int,int); virtual int s112_004959C0(int,int,int,int,int); virtual int s113_004959C0(int,int,int,int,int); virtual int s114_004959C0(int,int,int,int,int); virtual int s115_004959C0(int,int,int,int,int); virtual int s116_004959C0(int,int,int,int,int); virtual int s117_004959C0(int,int,int,int,int); virtual int s118_004959C0(int,int,int,int,int); virtual int s119_004959C0(int,int,int,int,int); virtual int s120_004959C0(int,int,int,int,int); virtual int s121_004959C0(int,int,int,int,int); virtual int s122_004959C0(int,int,int,int,int); virtual int s123_004959C0(int,int,int,int,int); virtual int s124_004959C0(int,int,int,int,int); virtual int s125_004959C0(int,int,int,int,int); virtual int s126_004959C0(int,int,int,int,int); virtual int s127_004959C0(int,int,int,int,int); };
#define VC0(o,n) ((V0_004959C0*)(o))->s##n()
#define VC1(o,n,a0) ((V1_004959C0*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2_004959C0*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3_004959C0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4_004959C0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5_004959C0*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct TC_00495360_0_004959C0 { int FUN_00495360_004959C0(); };


struct TC_00491cd0_2_004959C0 { int FUN_00491cd0_004959C0(int,int); };
//@@block 004959C0
#define QP_(a,b) a##b
#define QP(a,b) QP_(a,b)
#define Q1 virtual void QP(qslot,__COUNTER__)();
#define Q2 Q1 Q1
#define Q4 Q2 Q2
#define Q8 Q4 Q4
#define Q16 Q8 Q8
#define Q32 Q16 Q16
#define Q64 Q32 Q32
#define FLD_004959C0(T,p,o) (*(T*)((char*)(p)+(o)))
#define GV_004959C0(T,a) (*(T*)(a))
struct I1e_004959C0 { Q1 virtual void f(); };
struct I2e_004959C0 { Q2 virtual void f(); };
struct I5e_004959C0 { Q4 Q1 virtual void f(unsigned, unsigned, void *); };
struct ND842_004959C0 { ND842_004959C0 *next, *prev; I2e_004959C0 *v; };
struct I3e_004959C0 { Q2 Q1 virtual ND842_004959C0 *f(unsigned); };
struct I38e_004959C0 { Q32 Q4 Q2 virtual void f(void *, int, int, int, int); };
struct I68e_004959C0 { Q64 Q4 virtual void f(int, int, void *, int); };
I5e_004959C0 *__cdecl SSP_008793ec_004959C0();
struct SP842_004959C0 { void *p; void Dtor_00411870(); };
struct IL842_004959C0 { ND842_004959C0 *head; void Dtor_00413fe0(); };
struct R842_004959C0 { int l, t, r, b; R842_004959C0(int a, int b_, int c, int d) : l(a), t(b_), r(c), b(d) {} };
struct MM842_004959C0 { char Iter_00495360_004959C0(void *); char Hide_00491cd0_004959C0(int *r, int); void F(int, I2e_004959C0 **f); };
#pragma code_seg(".text$004959C0")
void MM842_004959C0::F(int a1, I2e_004959C0 **f)
{
    I2e_004959C0 *nf = *f;
    if (nf != FLD_004959C0(I2e_004959C0*, this, 0x58))
    {
        if (nf)
        {
            ((I1e_004959C0*)nf)->f();
        }
        if (FLD_004959C0(I2e_004959C0*, this, 0x58))
        {
            FLD_004959C0(I2e_004959C0*, this, 0x58)->f();
        }
        FLD_004959C0(I2e_004959C0*, this, 0x58) = *f;
        if (!FLD_004959C0(char, this, 0x44) && FLD_004959C0(void*, this, 0x54))
        {
            I3e_004959C0 *al = GV_004959C0(I3e_004959C0*, 0xb207e4);
            IL842_004959C0 lst;
            lst.head = 0;
            if (!al)
            {
                SP842_004959C0 sp;
                sp.p = 0;
                I5e_004959C0 *ss = SSP_008793ec_004959C0();
                if (ss)
                {
                    ss->f(0x3ae4bea3, 0x3ae4beab, &sp.p);
                }
                GV_004959C0(void*, 0xb207e4) = sp.p;
                sp.Dtor_00411870();
                al = GV_004959C0(I3e_004959C0*, 0xb207e4);
            }
            ND842_004959C0 *h = al->f(0xc);
            h->next = h;
            h->prev = h;
            lst.head = h;
            FLD_004959C0(I38e_004959C0*, this, 0x54)->f(&lst, 0, 0, FLD_004959C0(int, this, 0x5c), -1);
            ND842_004959C0 *hd;
            hd = lst.head;
            if (hd->next != hd)
            {
                ND842_004959C0 * c_84 = hd;
                FLD_004959C0(char, this, 0x50) = 1;
                for (ND842_004959C0 *n = c_84->next; n != c_84; n = n->next)
                {
                    I2e_004959C0 * c_13 = n->v;
                    I2e_004959C0 *o = c_13;
                    Iter_00495360_004959C0(o);
                    o->f();
                }
                FLD_004959C0(char, this, 0x50) = 0;
                R842_004959C0 r(0, 0, FLD_004959C0(int, this, 0x28) - 1, FLD_004959C0(int, this, 0x2c) - 1);
                Hide_00491cd0_004959C0(&r.l, 0);
                FLD_004959C0(I68e_004959C0*, this, 0x70)->f(0, 0, (char*)this + 0x30, 0);
            }
            lst.Dtor_00413fe0();
        }
    }
}
#pragma code_seg()


