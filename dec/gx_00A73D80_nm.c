typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
#define true 1
#define false 0
#define halt_baddata() do{}while(0)
#define swi(x) ((code*)0)
#define SQRT(x) (x)
#define ROUND(x) ((longlong)(x))
#define NAN(x) ((x)!=(x))
#define LOCK() do{}while(0)
#define UNLOCK() do{}while(0)
#define in(x) 0
#define out(x,y) do{}while(0)
#define CONCAT11(a,b) ((ushort)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB11(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT11(x) ((uchar)(x))
#define SEXT11(x) ((sbyte)(x))
#define CONCAT12(a,b) ((uint)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB12(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT12(x) ((ushort)(x))
#define SEXT12(x) ((short)(x))
#define CONCAT13(a,b) ((uint)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB13(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT13(x) ((uint)(x))
#define SEXT13(x) ((int)(x))
#define CONCAT14(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB14(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT14(x) ((uint)(x))
#define SEXT14(x) ((int)(x))
#define CONCAT15(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB15(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT15(x) ((ulonglong)(x))
#define SEXT15(x) ((longlong)(x))
#define CONCAT16(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB16(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT16(x) ((ulonglong)(x))
#define SEXT16(x) ((longlong)(x))
#define CONCAT17(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB17(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT17(x) ((ulonglong)(x))
#define SEXT17(x) ((longlong)(x))
#define CONCAT18(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB18(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT18(x) ((ulonglong)(x))
#define SEXT18(x) ((longlong)(x))
#define CARRY1(a,b) ((uchar)((a)+(b))<(uchar)(a))
#define SCARRY1(a,b) (0)
#define SBORROW1(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT21(a,b) ((uint)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB21(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT21(x) ((uchar)(x))
#define SEXT21(x) ((sbyte)(x))
#define CONCAT22(a,b) ((uint)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB22(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT22(x) ((ushort)(x))
#define SEXT22(x) ((short)(x))
#define CONCAT23(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB23(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT23(x) ((uint)(x))
#define SEXT23(x) ((int)(x))
#define CONCAT24(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB24(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT24(x) ((uint)(x))
#define SEXT24(x) ((int)(x))
#define CONCAT25(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB25(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT25(x) ((ulonglong)(x))
#define SEXT25(x) ((longlong)(x))
#define CONCAT26(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB26(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT26(x) ((ulonglong)(x))
#define SEXT26(x) ((longlong)(x))
#define CONCAT27(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB27(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT27(x) ((ulonglong)(x))
#define SEXT27(x) ((longlong)(x))
#define CONCAT28(a,b) ((float10)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB28(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT28(x) ((ulonglong)(x))
#define SEXT28(x) ((longlong)(x))
#define CARRY2(a,b) ((ushort)((a)+(b))<(ushort)(a))
#define SCARRY2(a,b) (0)
#define SBORROW2(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT31(a,b) ((uint)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB31(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT31(x) ((uchar)(x))
#define SEXT31(x) ((sbyte)(x))
#define CONCAT32(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB32(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT32(x) ((ushort)(x))
#define SEXT32(x) ((short)(x))
#define CONCAT33(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB33(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT33(x) ((uint)(x))
#define SEXT33(x) ((int)(x))
#define CONCAT34(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB34(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT34(x) ((uint)(x))
#define SEXT34(x) ((int)(x))
#define CONCAT35(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB35(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT35(x) ((ulonglong)(x))
#define SEXT35(x) ((longlong)(x))
#define CONCAT36(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB36(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT36(x) ((ulonglong)(x))
#define SEXT36(x) ((longlong)(x))
#define CONCAT37(a,b) ((float10)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB37(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT37(x) ((ulonglong)(x))
#define SEXT37(x) ((longlong)(x))
#define CONCAT38(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB38(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT38(x) ((ulonglong)(x))
#define SEXT38(x) ((longlong)(x))
#define CARRY3(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY3(a,b) (0)
#define SBORROW3(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT41(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB41(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT41(x) ((uchar)(x))
#define SEXT41(x) ((sbyte)(x))
#define CONCAT42(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB42(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT42(x) ((ushort)(x))
#define SEXT42(x) ((short)(x))
#define CONCAT43(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB43(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT43(x) ((uint)(x))
#define SEXT43(x) ((int)(x))
#define CONCAT44(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB44(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT44(x) ((uint)(x))
#define SEXT44(x) ((int)(x))
#define CONCAT45(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB45(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT45(x) ((ulonglong)(x))
#define SEXT45(x) ((longlong)(x))
#define CONCAT46(a,b) ((float10)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB46(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT46(x) ((ulonglong)(x))
#define SEXT46(x) ((longlong)(x))
#define CONCAT47(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB47(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT47(x) ((ulonglong)(x))
#define SEXT47(x) ((longlong)(x))
#define CONCAT48(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB48(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT48(x) ((ulonglong)(x))
#define SEXT48(x) ((longlong)(x))
#define CARRY4(a,b) ((uint)((a)+(b))<(uint)(a))
#define SCARRY4(a,b) (0)
#define SBORROW4(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT51(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB51(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT51(x) ((uchar)(x))
#define SEXT51(x) ((sbyte)(x))
#define CONCAT52(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB52(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT52(x) ((ushort)(x))
#define SEXT52(x) ((short)(x))
#define CONCAT53(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB53(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT53(x) ((uint)(x))
#define SEXT53(x) ((int)(x))
#define CONCAT54(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB54(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT54(x) ((uint)(x))
#define SEXT54(x) ((int)(x))
#define CONCAT55(a,b) ((float10)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB55(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT55(x) ((ulonglong)(x))
#define SEXT55(x) ((longlong)(x))
#define CONCAT56(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB56(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT56(x) ((ulonglong)(x))
#define SEXT56(x) ((longlong)(x))
#define CONCAT57(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB57(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT57(x) ((ulonglong)(x))
#define SEXT57(x) ((longlong)(x))
#define CONCAT58(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB58(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT58(x) ((ulonglong)(x))
#define SEXT58(x) ((longlong)(x))
#define CARRY5(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY5(a,b) (0)
#define SBORROW5(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT61(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB61(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT61(x) ((uchar)(x))
#define SEXT61(x) ((sbyte)(x))
#define CONCAT62(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB62(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT62(x) ((ushort)(x))
#define SEXT62(x) ((short)(x))
#define CONCAT63(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB63(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT63(x) ((uint)(x))
#define SEXT63(x) ((int)(x))
#define CONCAT64(a,b) ((float10)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB64(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT64(x) ((uint)(x))
#define SEXT64(x) ((int)(x))
#define CONCAT65(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB65(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT65(x) ((ulonglong)(x))
#define SEXT65(x) ((longlong)(x))
#define CONCAT66(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB66(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT66(x) ((ulonglong)(x))
#define SEXT66(x) ((longlong)(x))
#define CONCAT67(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB67(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT67(x) ((ulonglong)(x))
#define SEXT67(x) ((longlong)(x))
#define CONCAT68(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB68(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT68(x) ((ulonglong)(x))
#define SEXT68(x) ((longlong)(x))
#define CARRY6(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY6(a,b) (0)
#define SBORROW6(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT71(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB71(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT71(x) ((uchar)(x))
#define SEXT71(x) ((sbyte)(x))
#define CONCAT72(a,b) ((ulonglong)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB72(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT72(x) ((ushort)(x))
#define SEXT72(x) ((short)(x))
#define CONCAT73(a,b) ((float10)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB73(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT73(x) ((uint)(x))
#define SEXT73(x) ((int)(x))
#define CONCAT74(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB74(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT74(x) ((uint)(x))
#define SEXT74(x) ((int)(x))
#define CONCAT75(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB75(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT75(x) ((ulonglong)(x))
#define SEXT75(x) ((longlong)(x))
#define CONCAT76(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB76(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT76(x) ((ulonglong)(x))
#define SEXT76(x) ((longlong)(x))
#define CONCAT77(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB77(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT77(x) ((ulonglong)(x))
#define SEXT77(x) ((longlong)(x))
#define CONCAT78(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB78(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT78(x) ((ulonglong)(x))
#define SEXT78(x) ((longlong)(x))
#define CARRY7(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY7(a,b) (0)
#define SBORROW7(a,b) (0)
#define POPCOUNT(x) (0)
#define CONCAT81(a,b) ((ulonglong)(((ulonglong)(a)<<8)|((ulonglong)(b)&0xffULL)))
#define SUB81(x,o) ((uchar)((ulonglong)(x)>>(8*(o))))
#define ZEXT81(x) ((uchar)(x))
#define SEXT81(x) ((sbyte)(x))
#define CONCAT82(a,b) ((float10)(((ulonglong)(a)<<16)|((ulonglong)(b)&0xffffULL)))
#define SUB82(x,o) ((ushort)((ulonglong)(x)>>(8*(o))))
#define ZEXT82(x) ((ushort)(x))
#define SEXT82(x) ((short)(x))
#define CONCAT83(a,b) ((ulonglong)(((ulonglong)(a)<<24)|((ulonglong)(b)&0xffffffULL)))
#define SUB83(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT83(x) ((uint)(x))
#define SEXT83(x) ((int)(x))
#define CONCAT84(a,b) ((ulonglong)(((ulonglong)(a)<<32)|((ulonglong)(b)&0xffffffffULL)))
#define SUB84(x,o) ((uint)((ulonglong)(x)>>(8*(o))))
#define ZEXT84(x) ((uint)(x))
#define SEXT84(x) ((int)(x))
#define CONCAT85(a,b) ((ulonglong)(((ulonglong)(a)<<40)|((ulonglong)(b)&0xffffffffffULL)))
#define SUB85(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT85(x) ((ulonglong)(x))
#define SEXT85(x) ((longlong)(x))
#define CONCAT86(a,b) ((ulonglong)(((ulonglong)(a)<<48)|((ulonglong)(b)&0xffffffffffffULL)))
#define SUB86(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT86(x) ((ulonglong)(x))
#define SEXT86(x) ((longlong)(x))
#define CONCAT87(a,b) ((ulonglong)(((ulonglong)(a)<<56)|((ulonglong)(b)&0xffffffffffffffULL)))
#define SUB87(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT87(x) ((ulonglong)(x))
#define SEXT87(x) ((longlong)(x))
#define CONCAT88(a,b) ((ulonglong)(((ulonglong)(a)<<64)|((ulonglong)(b)&0xffffffffffffffffULL)))
#define SUB88(x,o) ((ulonglong)((ulonglong)(x)>>(8*(o))))
#define ZEXT88(x) ((ulonglong)(x))
#define SEXT88(x) ((longlong)(x))
#define CARRY8(a,b) ((ulonglong)((a)+(b))<(ulonglong)(a))
#define SCARRY8(a,b) (0)
#define SBORROW8(a,b) (0)
#define POPCOUNT(x) (0)
void  FUN_00a73d80();
void  FUN_00a73dc0();
void  FUN_00a73e60();
void  FUN_00a73e80();
void  FUN_00a73f50();
void  FUN_00a73fb0();
void  FUN_00a73ff0();
void  FUN_00a74030();
void  FUN_00a74070();
void  FUN_00a740b0();
void  FUN_00a740f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74130();
void  FUN_00a74170();
void  FUN_00a741a0();
void  FUN_00a741d0();
void  FUN_00a74200();
void  FUN_00a74230();
void  FUN_00a74260();
void  FUN_00a74290();
void  FUN_00a742c0();
void  FUN_00a742f0();
void  FUN_00a74320();
void  FUN_00a74350();
void  FUN_00a74380();
void  FUN_00a743b0();
void  FUN_00a743e0();
void  FUN_00a74410();
void  FUN_00a74440();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74470();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74480();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a744a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a744b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a744d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74570();
uint FUN_00407fa0();
uint FUN_00408420();
uint FUN_00408ae0();
uint FUN_00829bc0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_00a7c1f0();
uint FUN_00a7c530();
uint FUN_00a7c610();
uint FUN_00a7c630();
uint FUN_00a7c680();
uint FUN_00a7c6e0();
uint FUN_00a7c740();
uint FUN_00a7c7a0();
uint FUN_00a7c7c0();
uint FUN_00a7c820();
uint FUN_00a7c880();
uint FUN_00a7c8e0();
uint FUN_00a7c940();
uint FUN_00a7c960();
uint FUN_00a7c980();
uint FUN_00a7c9a0();
uint FUN_00a7c9c0();
uint FUN_00a7c9e0();
uint FUN_00a7ca00();
uint FUN_00a7ca20();
uint FUN_00a7ca40();
uint FUN_00a7ca60();
uint FUN_00a7ca80();
uint FUN_00a7caa0();
uint FUN_00a7cac0();
uint FUN_00a7cae0();
uint FUN_00a7cb00();
uint FUN_00a7cb20();
uint FUN_00a7cb40();
uint FUN_00a7cb60();
extern undefined DAT_00a9f34c;
extern undefined DAT_00a9f34d;
extern undefined DAT_00a9f350;
extern undefined DAT_00a9f352;
extern undefined DAT_00a9f354;
extern undefined DAT_00a9f355;
extern undefined DAT_00a9f358;
extern undefined DAT_00a9f35c;
extern undefined DAT_00a9f360;
extern undefined DAT_00a9f362;
extern undefined DAT_00a9f364;
extern undefined DAT_00a9f367;
extern undefined DAT_00a9f368;
extern undefined DAT_00a9f36b;
extern undefined DAT_00a9f36c;
extern undefined DAT_00a9f36d;
extern undefined DAT_00b466d0;
extern undefined DAT_00b466d4;
extern undefined DAT_00b468f4;
extern undefined DAT_00b468f8;
extern undefined DAT_00b46900;
extern undefined DAT_00b46904;
extern undefined DAT_00b4690c;
extern undefined DAT_00b46910;
extern undefined DAT_00b46918;
extern undefined DAT_00b4691c;
extern undefined DAT_00b46924;
extern undefined DAT_00b46928;
extern undefined DAT_00b46930;
extern undefined DAT_00b46934;
extern undefined DAT_00b46940;
extern undefined DAT_00b46944;
extern undefined DAT_00b479e4;
extern undefined DAT_00b479f0;
extern undefined DAT_00b479fc;
extern undefined DAT_00b47a3c;
extern undefined DAT_00b47a40;
extern undefined DAT_00b47a50;
extern undefined DAT_00b47a54;
extern undefined PTR_FUN_00a80810;
extern undefined _DAT_00b4693c;
extern undefined _DAT_00b46948;
extern undefined _DAT_00b4694c;
extern undefined _DAT_00b47a20;
extern undefined _DAT_00b47a24;
extern undefined _DAT_00b47a28;
extern undefined _DAT_00b47a30;
extern undefined _DAT_00b47a38;
extern undefined _DAT_00b47a44;
extern undefined _DAT_00b47a48;
extern undefined _DAT_00b47a4c;
extern undefined _DAT_00b47a58;
extern undefined _DAT_00b47a5c;

#pragma code_seg(".text$00A73D80")
void  FUN_00a73d80()
{
  DAT_00b466d0 = (undefined1 *)FUN_0090cf54(0x34);
  DAT_00b466d4 = 0;
  **(uint**)&DAT_00b466d0 = 0;
  *(undefined4 *)(DAT_00b466d0 + 4) = 0;
  *(undefined1 **)(DAT_00b466d0 + 8) = DAT_00b466d0;
  *(undefined1 **)(DAT_00b466d0 + 0xc) = DAT_00b466d0;
  _atexit(FUN_00a7c1f0);
  return;
}



#pragma code_seg(".text$00A73DC0")
void  FUN_00a73dc0()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7c530);
  return;
}



#pragma code_seg(".text$00A73E60")
void  FUN_00a73e60()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7c630);
  return;
}



#pragma code_seg(".text$00A73E80")
void  FUN_00a73e80()
{
  _atexit(FUN_00a7c610);
  return;
}



#pragma code_seg(".text$00A73F50")
void  FUN_00a73f50()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7c680);
  return;
}



#pragma code_seg(".text$00A73FB0")
void  FUN_00a73fb0()
{
  DAT_00b468f4 = (undefined1 *)FUN_0090cf54(0x20);
  DAT_00b468f8 = 0;
  **(uint**)&DAT_00b468f4 = 0;
  *(undefined4 *)(DAT_00b468f4 + 4) = 0;
  *(undefined1 **)(DAT_00b468f4 + 8) = DAT_00b468f4;
  *(undefined1 **)(DAT_00b468f4 + 0xc) = DAT_00b468f4;
  _atexit(FUN_00a7c880);
  return;
}



#pragma code_seg(".text$00A73FF0")
void  FUN_00a73ff0()
{
  DAT_00b46900 = (undefined1 *)FUN_0090cf54(0x20);
  DAT_00b46904 = 0;
  **(uint**)&DAT_00b46900 = 0;
  *(undefined4 *)(DAT_00b46900 + 4) = 0;
  *(undefined1 **)(DAT_00b46900 + 8) = DAT_00b46900;
  *(undefined1 **)(DAT_00b46900 + 0xc) = DAT_00b46900;
  _atexit(FUN_00a7c8e0);
  return;
}



#pragma code_seg(".text$00A74030")
void  FUN_00a74030()
{
  DAT_00b4690c = (undefined1 *)FUN_0090cf54(0x84);
  DAT_00b46910 = 0;
  **(uint**)&DAT_00b4690c = 0;
  *(undefined4 *)(DAT_00b4690c + 4) = 0;
  *(undefined1 **)(DAT_00b4690c + 8) = DAT_00b4690c;
  *(undefined1 **)(DAT_00b4690c + 0xc) = DAT_00b4690c;
  _atexit(FUN_00a7c7c0);
  return;
}



#pragma code_seg(".text$00A74070")
void  FUN_00a74070()
{
  DAT_00b46918 = (undefined1 *)FUN_0090cf54(0x28);
  DAT_00b4691c = 0;
  **(uint**)&DAT_00b46918 = 0;
  *(undefined4 *)(DAT_00b46918 + 4) = 0;
  *(undefined1 **)(DAT_00b46918 + 8) = DAT_00b46918;
  *(undefined1 **)(DAT_00b46918 + 0xc) = DAT_00b46918;
  _atexit(FUN_00a7c820);
  return;
}



#pragma code_seg(".text$00A740B0")
void  FUN_00a740b0()
{
  DAT_00b46924 = (undefined1 *)FUN_0090cf54(0x18);
  DAT_00b46928 = 0;
  **(uint**)&DAT_00b46924 = 0;
  *(undefined4 *)(DAT_00b46924 + 4) = 0;
  *(undefined1 **)(DAT_00b46924 + 8) = DAT_00b46924;
  *(undefined1 **)(DAT_00b46924 + 0xc) = DAT_00b46924;
  _atexit(FUN_00a7c6e0);
  return;
}



#pragma code_seg(".text$00A740F0")
void  FUN_00a740f0()
{
  DAT_00b46930 = (undefined1 *)FUN_0090cf54(0x24);
  DAT_00b46934 = 0;
  **(uint**)&DAT_00b46930 = 0;
  *(undefined4 *)(DAT_00b46930 + 4) = 0;
  *(undefined1 **)(DAT_00b46930 + 8) = DAT_00b46930;
  *(undefined1 **)(DAT_00b46930 + 0xc) = DAT_00b46930;
  _atexit(FUN_00a7c740);
  return;
}



#pragma code_seg(".text$00A74130")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74130()
{
  DAT_00b46940 = (undefined1 *)FUN_0090cf54(8);
  _DAT_00b46948 = DAT_00b46940 + 8;
  DAT_00b46944 = DAT_00b46940;
  **(uint**)&DAT_00b46940 = 0;
  _DAT_00b4693c = &PTR_FUN_00a80810;
  _DAT_00b4694c = 0;
  _atexit(FUN_00a7c7a0);
  return;
}



#pragma code_seg(".text$00A74170")
void  FUN_00a74170()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f34c,&DAT_00a9f34d,&local_1);
  _atexit(FUN_00a7c940);
  return;
}



#pragma code_seg(".text$00A741A0")
void  FUN_00a741a0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f350,&DAT_00a9f352,&local_1);
  _atexit(FUN_00a7c960);
  return;
}



#pragma code_seg(".text$00A741D0")
void  FUN_00a741d0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f354,&DAT_00a9f355,&local_1);
  _atexit(FUN_00a7c980);
  return;
}



#pragma code_seg(".text$00A74200")
void  FUN_00a74200()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f358,&DAT_00a9f35c,&local_1);
  _atexit(FUN_00a7c9a0);
  return;
}



#pragma code_seg(".text$00A74230")
void  FUN_00a74230()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f360,&DAT_00a9f362,&local_1);
  _atexit(FUN_00a7c9c0);
  return;
}



#pragma code_seg(".text$00A74260")
void  FUN_00a74260()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f364,&DAT_00a9f367,&local_1);
  _atexit(FUN_00a7c9e0);
  return;
}



#pragma code_seg(".text$00A74290")
void  FUN_00a74290()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f368,&DAT_00a9f36b,&local_1);
  _atexit(FUN_00a7ca00);
  return;
}



#pragma code_seg(".text$00A742C0")
void  FUN_00a742c0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f36c,&DAT_00a9f36d,&local_1);
  _atexit(FUN_00a7ca20);
  return;
}



#pragma code_seg(".text$00A742F0")
void  FUN_00a742f0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f34c,&DAT_00a9f34d,&local_1);
  _atexit(FUN_00a7ca40);
  return;
}



#pragma code_seg(".text$00A74320")
void  FUN_00a74320()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f350,&DAT_00a9f352,&local_1);
  _atexit(FUN_00a7ca60);
  return;
}



#pragma code_seg(".text$00A74350")
void  FUN_00a74350()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f354,&DAT_00a9f355,&local_1);
  _atexit(FUN_00a7ca80);
  return;
}



#pragma code_seg(".text$00A74380")
void  FUN_00a74380()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f358,&DAT_00a9f35c,&local_1);
  _atexit(FUN_00a7caa0);
  return;
}



#pragma code_seg(".text$00A743B0")
void  FUN_00a743b0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f360,&DAT_00a9f362,&local_1);
  _atexit(FUN_00a7cac0);
  return;
}



#pragma code_seg(".text$00A743E0")
void  FUN_00a743e0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f364,&DAT_00a9f367,&local_1);
  _atexit(FUN_00a7cae0);
  return;
}



#pragma code_seg(".text$00A74410")
void  FUN_00a74410()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f368,&DAT_00a9f36b,&local_1);
  _atexit(FUN_00a7cb00);
  return;
}



#pragma code_seg(".text$00A74440")
void  FUN_00a74440()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f36c,&DAT_00a9f36d,&local_1);
  _atexit(FUN_00a7cb20);
  return;
}



#pragma code_seg(".text$00A74470")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74470()
{
  _DAT_00b47a20 = 0x2f03126f;
  return;
}



#pragma code_seg(".text$00A74480")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74480()
{
  _DAT_00b47a24 = _DAT_00b47a20 * _DAT_00b47a20;
  return;
}



#pragma code_seg(".text$00A744A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a744a0()
{
  _DAT_00b47a28 = 0x3c10624dd2f1a9fc;
  return;
}



#pragma code_seg(".text$00A744B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a744b0()
{
  _DAT_00b47a30 = _DAT_00b47a28 * _DAT_00b47a28;
  return;
}



#pragma code_seg(".text$00A744D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a744d0()
{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_19;
  int local_18 [3];
  int local_c [3];
  
  uVar1 = FUN_00408ae0(local_c,&DAT_00b479e4,&DAT_00b479fc,&DAT_00b479f0);
  puVar2 = (undefined4 *)FUN_00408ae0(local_18,uVar1);
  DAT_00b47a3c = 0;
  DAT_00b47a40 = 0;
  _DAT_00b47a44 = 0;
  FUN_00408420(*puVar2,puVar2[1],&local_19);
  _DAT_00b47a38 = &PTR_FUN_00a80810;
  _DAT_00b47a48 = 0;
  if (local_18[0] != 0) {
    FUN_0090cf63(local_18[0]);
  }
  if (local_c[0] != 0) {
    FUN_0090cf63(local_c[0]);
  }
  _atexit(FUN_00a7cb40);
  return;
}



#pragma code_seg(".text$00A74570")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74570()
{
  undefined4 *puVar1;
  undefined1 local_d;
  int local_c [3];
  
  puVar1 = (undefined4 *)FUN_00408ae0(local_c,&DAT_00b479e4,&DAT_00b479fc);
  DAT_00b47a50 = 0;
  DAT_00b47a54 = 0;
  _DAT_00b47a58 = 0;
  FUN_00408420(*puVar1,puVar1[1],&local_d);
  _DAT_00b47a5c = 0;
  _DAT_00b47a4c = &PTR_FUN_00a80810;
  if (local_c[0] != 0) {
    FUN_0090cf63(local_c[0]);
  }
  _atexit(FUN_00a7cb60);
  return;
}


