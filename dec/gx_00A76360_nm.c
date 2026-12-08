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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76360();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a763a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a763e0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76420();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76460();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a764a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a764e0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76520();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76560();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a765a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a765e0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76620();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76660();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a766a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a766e0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76720();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76760();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a767a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a767e0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76820();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76860();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a768a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a768e0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76920();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76960();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a769a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a769e0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76a20();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76a60();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76aa0();
void  FUN_00a76ae0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76af0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76b30();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76b70();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76bb0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76bf0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76c30();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76c70();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76cb0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76cf0();
uint FUN_00407fa0();
uint FUN_00a7e2d0();
uint FUN_00a7e2f0();
uint FUN_00a7e310();
uint FUN_00a7e330();
uint FUN_00a7e350();
uint FUN_00a7e370();
uint FUN_00a7e390();
uint FUN_00a7e3b0();
uint FUN_00a7e3d0();
uint FUN_00a7e3f0();
uint FUN_00a7e410();
uint FUN_00a7e430();
uint FUN_00a7e450();
uint FUN_00a7e470();
uint FUN_00a7e490();
uint FUN_00a7e4b0();
uint FUN_00a7e4d0();
uint FUN_00a7e4f0();
uint FUN_00a7e510();
uint FUN_00a7e530();
uint FUN_00a7e550();
uint FUN_00a7e570();
uint FUN_00a7e590();
uint FUN_00a7e5b0();
uint FUN_00a7e5d0();
uint FUN_00a7e5f0();
uint FUN_00a7e610();
uint FUN_00a7e630();
uint FUN_00a7e650();
uint FUN_00a7e670();
uint FUN_00a7e690();
uint FUN_00a7e6d0();
uint FUN_00a7e6f0();
uint FUN_00a7e710();
uint FUN_00a7e730();
uint FUN_00a7e750();
uint FUN_00a7e770();
uint FUN_00a7e790();
uint FUN_00a7e7b0();
uint FUN_00a7e7d0();
extern undefined DAT_00a839dc;
extern undefined DAT_00a839e0;
extern undefined PTR_FUN_00a80810;
extern undefined _DAT_00b4dd6c;
extern undefined _DAT_00b4dd7c;
extern undefined _DAT_00b4dd80;
extern undefined _DAT_00b4dd90;
extern undefined _DAT_00b4dd94;
extern undefined _DAT_00b4dda4;
extern undefined _DAT_00b4dda8;
extern undefined _DAT_00b4ddb8;
extern undefined _DAT_00b4ddbc;
extern undefined _DAT_00b4ddcc;
extern undefined _DAT_00b4ddd0;
extern undefined _DAT_00b4dde0;
extern undefined _DAT_00b4dde4;
extern undefined _DAT_00b4ddf4;
extern undefined _DAT_00b4ddf8;
extern undefined _DAT_00b4de08;
extern undefined _DAT_00b4de0c;
extern undefined _DAT_00b4de1c;
extern undefined _DAT_00b4de20;
extern undefined _DAT_00b4de30;
extern undefined _DAT_00b4de34;
extern undefined _DAT_00b4de44;
extern undefined _DAT_00b4de48;
extern undefined _DAT_00b4de58;
extern undefined _DAT_00b4de5c;
extern undefined _DAT_00b4de6c;
extern undefined _DAT_00b4de70;
extern undefined _DAT_00b4de80;
extern undefined _DAT_00b4de84;
extern undefined _DAT_00b4de94;
extern undefined _DAT_00b4de98;
extern undefined _DAT_00b4dea8;
extern undefined _DAT_00b4deac;
extern undefined _DAT_00b4debc;
extern undefined _DAT_00b4dec0;
extern undefined _DAT_00b4ded0;
extern undefined _DAT_00b4ded4;
extern undefined _DAT_00b4dee4;
extern undefined _DAT_00b4dee8;
extern undefined _DAT_00b4def8;
extern undefined _DAT_00b4defc;
extern undefined _DAT_00b4df0c;
extern undefined _DAT_00b4df10;
extern undefined _DAT_00b4df20;
extern undefined _DAT_00b4df24;
extern undefined _DAT_00b4df34;
extern undefined _DAT_00b4df38;
extern undefined _DAT_00b4df48;
extern undefined _DAT_00b4df4c;
extern undefined _DAT_00b4df5c;
extern undefined _DAT_00b4df60;
extern undefined _DAT_00b4df70;
extern undefined _DAT_00b4df74;
extern undefined _DAT_00b4df84;
extern undefined _DAT_00b4df88;
extern undefined _DAT_00b4df98;
extern undefined _DAT_00b4df9c;
extern undefined _DAT_00b4dfac;
extern undefined _DAT_00b4dfb0;
extern undefined _DAT_00b4dfc0;
extern undefined _DAT_00b4dff0;
extern undefined _DAT_00b4e000;
extern undefined _DAT_00b4e004;
extern undefined _DAT_00b4e014;
extern undefined _DAT_00b4e018;
extern undefined _DAT_00b4e028;
extern undefined _DAT_00b4e02c;
extern undefined _DAT_00b4e03c;
extern undefined _DAT_00b4e040;
extern undefined _DAT_00b4e050;
extern undefined _DAT_00b4e054;
extern undefined _DAT_00b4e064;
extern undefined _DAT_00b4e068;
extern undefined _DAT_00b4e078;
extern undefined _DAT_00b4e07c;
extern undefined _DAT_00b4e08c;
extern undefined _DAT_00b4e090;
extern undefined _DAT_00b4e0a0;

#pragma code_seg(".text$00A76360")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76360()
{
  undefined1 local_1;
  
  FUN_00407fa0("<FONT COLOR=\"#8e9499\"","",&local_1);
  _DAT_00b4dd6c = &PTR_FUN_00a80810;
  _DAT_00b4dd7c = 0;
  _atexit(FUN_00a7e2d0);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a8c1ee, string) */
#pragma code_seg(".text$00A763A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a763a0()
{
  undefined1 local_1;
  
  FUN_00407fa0("<BACKGROUND=\"sc4://HTML/46a006b0/14416264\">","",&local_1);
  _DAT_00b4dd80 = &PTR_FUN_00a80810;
  _DAT_00b4dd90 = 0;
  _atexit(FUN_00a7e2f0);
  return;
}



#pragma code_seg(".text$00A763E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a763e0()
{
  undefined1 local_1;
  
  FUN_00407fa0("<FONT COLOR=\"#3f4967\"","",&local_1);
  _DAT_00b4dd94 = &PTR_FUN_00a80810;
  _DAT_00b4dda4 = 0;
  _atexit(FUN_00a7e310);
  return;
}



#pragma code_seg(".text$00A76420")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76420()
{
  undefined1 local_1;
  
  FUN_00407fa0("<FONT COLOR=\"#095a22\"","",&local_1);
  _DAT_00b4dda8 = &PTR_FUN_00a80810;
  _DAT_00b4ddb8 = 0;
  _atexit(FUN_00a7e330);
  return;
}



#pragma code_seg(".text$00A76460")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76460()
{
  undefined1 local_1;
  
  FUN_00407fa0("<FONT COLOR=\"#b00000\"","",&local_1);
  _DAT_00b4ddbc = &PTR_FUN_00a80810;
  _DAT_00b4ddcc = 0;
  _atexit(FUN_00a7e350);
  return;
}



#pragma code_seg(".text$00A764A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a764a0()
{
  undefined1 local_1;
  
  FUN_00407fa0("<BLINK><FONT COLOR=\"#f70a0b\"","",&local_1);
  _DAT_00b4ddd0 = &PTR_FUN_00a80810;
  _DAT_00b4dde0 = 0;
  _atexit(FUN_00a7e370);
  return;
}



#pragma code_seg(".text$00A764E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a764e0()
{
  undefined1 local_1;
  
  FUN_00407fa0("<FONT COLOR=\"#0f0f0f\"","",&local_1);
  _DAT_00b4dde4 = &PTR_FUN_00a80810;
  _DAT_00b4ddf4 = 0;
  _atexit(FUN_00a7e390);
  return;
}



#pragma code_seg(".text$00A76520")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76520()
{
  undefined1 local_1;
  
  FUN_00407fa0("</B></FONT>","",&local_1);
  _DAT_00b4ddf8 = &PTR_FUN_00a80810;
  _DAT_00b4de08 = 0;
  _atexit(FUN_00a7e3b0);
  return;
}



#pragma code_seg(".text$00A76560")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76560()
{
  undefined1 local_1;
  
  FUN_00407fa0("</I></FONT>","",&local_1);
  _DAT_00b4de0c = &PTR_FUN_00a80810;
  _DAT_00b4de1c = 0;
  _atexit(FUN_00a7e3d0);
  return;
}



#pragma code_seg(".text$00A765A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a765a0()
{
  undefined1 local_1;
  
  FUN_00407fa0("</B></FONT></BLINK>","",&local_1);
  _DAT_00b4de20 = &PTR_FUN_00a80810;
  _DAT_00b4de30 = 0;
  _atexit(FUN_00a7e3f0);
  return;
}



#pragma code_seg(".text$00A765E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a765e0()
{
  undefined1 local_1;
  
  FUN_00407fa0(" FACE=\"StocletITC TT\" SIZE=3><B>","",&local_1);
  _DAT_00b4de34 = &PTR_FUN_00a80810;
  _DAT_00b4de44 = 0;
  _atexit(FUN_00a7e410);
  return;
}



#pragma code_seg(".text$00A76620")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76620()
{
  undefined1 local_1;
  
  FUN_00407fa0(" FACE=\"StocletITC TT\" SIZE=2><B>","",&local_1);
  _DAT_00b4de48 = &PTR_FUN_00a80810;
  _DAT_00b4de58 = 0;
  _atexit(FUN_00a7e430);
  return;
}



#pragma code_seg(".text$00A76660")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76660()
{
  undefined1 local_1;
  
  FUN_00407fa0("<FONT COLOR=\"#3f4967\" FACE=\"Arta\" SIZE=3><I>","",&local_1);
  _DAT_00b4de5c = &PTR_FUN_00a80810;
  _DAT_00b4de6c = 0;
  _atexit(FUN_00a7e450);
  return;
}



#pragma code_seg(".text$00A766A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a766a0()
{
  undefined1 local_1;
  
  FUN_00407fa0("<FONT COLOR=\"#8e9499\" FACE=\"Arta\" SIZE=3><I>","",&local_1);
  _DAT_00b4de70 = &PTR_FUN_00a80810;
  _DAT_00b4de80 = 0;
  _atexit(FUN_00a7e470);
  return;
}



#pragma code_seg(".text$00A766E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a766e0()
{
  undefined1 local_1;
  
  FUN_00407fa0("<IMG SRC=\"sc4://HTML/46a006b0/14416250\">","",&local_1);
  _DAT_00b4de84 = &PTR_FUN_00a80810;
  _DAT_00b4de94 = 0;
  _atexit(FUN_00a7e490);
  return;
}



#pragma code_seg(".text$00A76720")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76720()
{
  undefined1 local_1;
  
  FUN_00407fa0("<IMG SRC=\"sc4://HTML/46a006b0/14416251\">","",&local_1);
  _DAT_00b4de98 = &PTR_FUN_00a80810;
  _DAT_00b4dea8 = 0;
  _atexit(FUN_00a7e4b0);
  return;
}



#pragma code_seg(".text$00A76760")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76760()
{
  undefined1 local_1;
  
  FUN_00407fa0("<IMG SRC=\"sc4://HTML/46a006b0/14416252\">","",&local_1);
  _DAT_00b4deac = &PTR_FUN_00a80810;
  _DAT_00b4debc = 0;
  _atexit(FUN_00a7e4d0);
  return;
}



#pragma code_seg(".text$00A767A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a767a0()
{
  undefined1 local_1;
  
  FUN_00407fa0("<IMG SRC=\"sc4://HTML/46a006b0/14416253\">","",&local_1);
  _DAT_00b4dec0 = &PTR_FUN_00a80810;
  _DAT_00b4ded0 = 0;
  _atexit(FUN_00a7e4f0);
  return;
}



#pragma code_seg(".text$00A767E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a767e0()
{
  undefined1 local_1;
  
  FUN_00407fa0("<IMG SRC=\"sc4://HTML/46a006b0/14416254\">","",&local_1);
  _DAT_00b4ded4 = &PTR_FUN_00a80810;
  _DAT_00b4dee4 = 0;
  _atexit(FUN_00a7e510);
  return;
}



#pragma code_seg(".text$00A76820")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76820()
{
  undefined1 local_1;
  
  FUN_00407fa0("<IMG SRC=\"sc4://HTML/46a006b0/14416255\">","",&local_1);
  _DAT_00b4dee8 = &PTR_FUN_00a80810;
  _DAT_00b4def8 = 0;
  _atexit(FUN_00a7e530);
  return;
}



#pragma code_seg(".text$00A76860")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76860()
{
  undefined1 local_1;
  
  FUN_00407fa0("<IMG SRC=\"sc4://HTML/46a006b0/14416256\">","",&local_1);
  _DAT_00b4defc = &PTR_FUN_00a80810;
  _DAT_00b4df0c = 0;
  _atexit(FUN_00a7e550);
  return;
}



#pragma code_seg(".text$00A768A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a768a0()
{
  undefined1 local_1;
  
  FUN_00407fa0("<IMG SRC=\"sc4://HTML/46a006b0/14416257\">","",&local_1);
  _DAT_00b4df10 = &PTR_FUN_00a80810;
  _DAT_00b4df20 = 0;
  _atexit(FUN_00a7e570);
  return;
}



#pragma code_seg(".text$00A768E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a768e0()
{
  undefined1 local_1;
  
  FUN_00407fa0("<IMG SRC=\"sc4://HTML/46a006b0/14416258\">","",&local_1);
  _DAT_00b4df24 = &PTR_FUN_00a80810;
  _DAT_00b4df34 = 0;
  _atexit(FUN_00a7e590);
  return;
}



#pragma code_seg(".text$00A76920")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76920()
{
  undefined1 local_1;
  
  FUN_00407fa0("<IMG SRC=\"sc4://HTML/46a006b0/14416259\">","",&local_1);
  _DAT_00b4df38 = &PTR_FUN_00a80810;
  _DAT_00b4df48 = 0;
  _atexit(FUN_00a7e5b0);
  return;
}



#pragma code_seg(".text$00A76960")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76960()
{
  undefined1 local_1;
  
  FUN_00407fa0("<IMG SRC=\"sc4://HTML/46a006b0/1441625A\">","",&local_1);
  _DAT_00b4df4c = &PTR_FUN_00a80810;
  _DAT_00b4df5c = 0;
  _atexit(FUN_00a7e5d0);
  return;
}



#pragma code_seg(".text$00A769A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a769a0()
{
  undefined1 local_1;
  
  FUN_00407fa0("<IMG SRC=\"sc4://HTML/46a006b0/1441625B\">","",&local_1);
  _DAT_00b4df60 = &PTR_FUN_00a80810;
  _DAT_00b4df70 = 0;
  _atexit(FUN_00a7e5f0);
  return;
}



#pragma code_seg(".text$00A769E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a769e0()
{
  undefined1 local_1;
  
  FUN_00407fa0("<IMG SRC=\"sc4://HTML/46a006b0/1441625C\">","",&local_1);
  _DAT_00b4df74 = &PTR_FUN_00a80810;
  _DAT_00b4df84 = 0;
  _atexit(FUN_00a7e610);
  return;
}



#pragma code_seg(".text$00A76A20")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76a20()
{
  undefined1 local_1;
  
  FUN_00407fa0("<IMG SRC=\"sc4://HTML/46a006b0/1441625D\">","",&local_1);
  _DAT_00b4df88 = &PTR_FUN_00a80810;
  _DAT_00b4df98 = 0;
  _atexit(FUN_00a7e630);
  return;
}



#pragma code_seg(".text$00A76A60")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76a60()
{
  undefined1 local_1;
  
  FUN_00407fa0("<IMG SRC=\"sc4://HTML/46a006b0/1441625E\">","",&local_1);
  _DAT_00b4df9c = &PTR_FUN_00a80810;
  _DAT_00b4dfac = 0;
  _atexit(FUN_00a7e650);
  return;
}



#pragma code_seg(".text$00A76AA0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76aa0()
{
  undefined1 local_1;
  
  FUN_00407fa0("<IMG SRC=\"sc4://HTML/46a006b0/1441625F\">","",&local_1);
  _DAT_00b4dfb0 = &PTR_FUN_00a80810;
  _DAT_00b4dfc0 = 0;
  _atexit(FUN_00a7e670);
  return;
}



#pragma code_seg(".text$00A76AE0")
void  FUN_00a76ae0()
{
  _atexit(FUN_00a7e690);
  return;
}



#pragma code_seg(".text$00A76AF0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76af0()
{
  undefined1 local_1;
  
  FUN_00407fa0("tutorialtasks","",&local_1);
  _DAT_00b4dff0 = &PTR_FUN_00a80810;
  _DAT_00b4e000 = 0;
  _atexit(FUN_00a7e6d0);
  return;
}



#pragma code_seg(".text$00A76B30")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76b30()
{
  undefined1 local_1;
  
  FUN_00407fa0("instruction_msg","",&local_1);
  _DAT_00b4e004 = &PTR_FUN_00a80810;
  _DAT_00b4e014 = 0;
  _atexit(FUN_00a7e6f0);
  return;
}



#pragma code_seg(".text$00A76B70")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76b70()
{
  undefined1 local_1;
  
  FUN_00407fa0("try_again_msg","",&local_1);
  _DAT_00b4e018 = &PTR_FUN_00a80810;
  _DAT_00b4e028 = 0;
  _atexit(FUN_00a7e710);
  return;
}



#pragma code_seg(".text$00A76BB0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76bb0()
{
  undefined1 local_1;
  
  FUN_00407fa0("congratulation_msg","",&local_1);
  _DAT_00b4e02c = &PTR_FUN_00a80810;
  _DAT_00b4e03c = 0;
  _atexit(FUN_00a7e730);
  return;
}



#pragma code_seg(".text$00A76BF0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76bf0()
{
  undefined1 local_1;
  
  FUN_00407fa0("task_action","",&local_1);
  _DAT_00b4e040 = &PTR_FUN_00a80810;
  _DAT_00b4e050 = 0;
  _atexit(FUN_00a7e750);
  return;
}



#pragma code_seg(".text$00A76C30")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76c30()
{
  undefined1 local_1;
  
  FUN_00407fa0("function_index","",&local_1);
  _DAT_00b4e054 = &PTR_FUN_00a80810;
  _DAT_00b4e064 = 0;
  _atexit(FUN_00a7e770);
  return;
}



#pragma code_seg(".text$00A76C70")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76c70()
{
  undefined1 local_1;
  
  FUN_00407fa0("startX","",&local_1);
  _DAT_00b4e068 = &PTR_FUN_00a80810;
  _DAT_00b4e078 = 0;
  _atexit(FUN_00a7e790);
  return;
}



#pragma code_seg(".text$00A76CB0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76cb0()
{
  undefined1 local_1;
  
  FUN_00407fa0("startZ","",&local_1);
  _DAT_00b4e07c = &PTR_FUN_00a80810;
  _DAT_00b4e08c = 0;
  _atexit(FUN_00a7e7b0);
  return;
}



#pragma code_seg(".text$00A76CF0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a76cf0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a839dc,&DAT_00a839e0,&local_1);
  _DAT_00b4e090 = &PTR_FUN_00a80810;
  _DAT_00b4e0a0 = 0;
  _atexit(FUN_00a7e7d0);
  return;
}


