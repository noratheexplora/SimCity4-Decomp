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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79d20();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79d40();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79d60();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79d80();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79da0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79dc0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79de0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79e00();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79e20();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79e40();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79e60();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79e80();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79ea0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79ec0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79ee0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79f00();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79f20();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79f40();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79f60();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79f80();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79fa0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79fc0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79fe0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a000();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a020();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a040();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a060();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a080();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a0a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a0c0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a0e0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a100();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a120();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a140();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a160();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a180();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a1a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a1c0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a1e0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a200();
uint FUN_0090cf63();
extern undefined DAT_00b20968;
extern undefined DAT_00b2097c;
extern undefined DAT_00b20990;
extern undefined DAT_00b209a4;
extern undefined DAT_00b209b8;
extern undefined DAT_00b209cc;
extern undefined DAT_00b209e0;
extern undefined DAT_00b209f4;
extern undefined DAT_00b20a08;
extern undefined DAT_00b20a1c;
extern undefined DAT_00b20a30;
extern undefined DAT_00b20a44;
extern undefined DAT_00b20a58;
extern undefined DAT_00b20a6c;
extern undefined DAT_00b20a80;
extern undefined DAT_00b20a94;
extern undefined DAT_00b20aa8;
extern undefined DAT_00b20abc;
extern undefined DAT_00b20ad0;
extern undefined DAT_00b20ae4;
extern undefined DAT_00b20af8;
extern undefined DAT_00b20b0c;
extern undefined DAT_00b20b20;
extern undefined DAT_00b20b34;
extern undefined DAT_00b20b48;
extern undefined DAT_00b20c28;
extern undefined DAT_00b20c3c;
extern undefined DAT_00b20c50;
extern undefined DAT_00b20c64;
extern undefined DAT_00b20c78;
extern undefined DAT_00b20c8c;
extern undefined DAT_00b20ca0;
extern undefined DAT_00b20cb4;
extern undefined DAT_00b20cc8;
extern undefined DAT_00b20cdc;
extern undefined DAT_00b20cf0;
extern undefined DAT_00b20d04;
extern undefined DAT_00b20d18;
extern undefined DAT_00b20d2c;
extern undefined DAT_00b20d40;
extern undefined PTR_FUN_00a80810;
extern undefined _DAT_00b20964;
extern undefined _DAT_00b20978;
extern undefined _DAT_00b2098c;
extern undefined _DAT_00b209a0;
extern undefined _DAT_00b209b4;
extern undefined _DAT_00b209c8;
extern undefined _DAT_00b209dc;
extern undefined _DAT_00b209f0;
extern undefined _DAT_00b20a04;
extern undefined _DAT_00b20a18;
extern undefined _DAT_00b20a2c;
extern undefined _DAT_00b20a40;
extern undefined _DAT_00b20a54;
extern undefined _DAT_00b20a68;
extern undefined _DAT_00b20a7c;
extern undefined _DAT_00b20a90;
extern undefined _DAT_00b20aa4;
extern undefined _DAT_00b20ab8;
extern undefined _DAT_00b20acc;
extern undefined _DAT_00b20ae0;
extern undefined _DAT_00b20af4;
extern undefined _DAT_00b20b08;
extern undefined _DAT_00b20b1c;
extern undefined _DAT_00b20b30;
extern undefined _DAT_00b20b44;
extern undefined _DAT_00b20c24;
extern undefined _DAT_00b20c38;
extern undefined _DAT_00b20c4c;
extern undefined _DAT_00b20c60;
extern undefined _DAT_00b20c74;
extern undefined _DAT_00b20c88;
extern undefined _DAT_00b20c9c;
extern undefined _DAT_00b20cb0;
extern undefined _DAT_00b20cc4;
extern undefined _DAT_00b20cd8;
extern undefined _DAT_00b20cec;
extern undefined _DAT_00b20d00;
extern undefined _DAT_00b20d14;
extern undefined _DAT_00b20d28;
extern undefined _DAT_00b20d3c;

#pragma code_seg(".text$00A79D20")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79d20()
{
  _DAT_00b20c24 = &PTR_FUN_00a80810;
  if (DAT_00b20c28 != 0) {
    FUN_0090cf63(DAT_00b20c28);
  }
  return;
}



#pragma code_seg(".text$00A79D40")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79d40()
{
  _DAT_00b20c38 = &PTR_FUN_00a80810;
  if (DAT_00b20c3c != 0) {
    FUN_0090cf63(DAT_00b20c3c);
  }
  return;
}



#pragma code_seg(".text$00A79D60")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79d60()
{
  _DAT_00b20c4c = &PTR_FUN_00a80810;
  if (DAT_00b20c50 != 0) {
    FUN_0090cf63(DAT_00b20c50);
  }
  return;
}



#pragma code_seg(".text$00A79D80")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79d80()
{
  _DAT_00b20c60 = &PTR_FUN_00a80810;
  if (DAT_00b20c64 != 0) {
    FUN_0090cf63(DAT_00b20c64);
  }
  return;
}



#pragma code_seg(".text$00A79DA0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79da0()
{
  _DAT_00b20c74 = &PTR_FUN_00a80810;
  if (DAT_00b20c78 != 0) {
    FUN_0090cf63(DAT_00b20c78);
  }
  return;
}



#pragma code_seg(".text$00A79DC0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79dc0()
{
  _DAT_00b20c88 = &PTR_FUN_00a80810;
  if (DAT_00b20c8c != 0) {
    FUN_0090cf63(DAT_00b20c8c);
  }
  return;
}



#pragma code_seg(".text$00A79DE0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79de0()
{
  _DAT_00b20c9c = &PTR_FUN_00a80810;
  if (DAT_00b20ca0 != 0) {
    FUN_0090cf63(DAT_00b20ca0);
  }
  return;
}



#pragma code_seg(".text$00A79E00")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79e00()
{
  _DAT_00b20cb0 = &PTR_FUN_00a80810;
  if (DAT_00b20cb4 != 0) {
    FUN_0090cf63(DAT_00b20cb4);
  }
  return;
}



#pragma code_seg(".text$00A79E20")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79e20()
{
  _DAT_00b20cc4 = &PTR_FUN_00a80810;
  if (DAT_00b20cc8 != 0) {
    FUN_0090cf63(DAT_00b20cc8);
  }
  return;
}



#pragma code_seg(".text$00A79E40")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79e40()
{
  _DAT_00b20cd8 = &PTR_FUN_00a80810;
  if (DAT_00b20cdc != 0) {
    FUN_0090cf63(DAT_00b20cdc);
  }
  return;
}



#pragma code_seg(".text$00A79E60")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79e60()
{
  _DAT_00b20cec = &PTR_FUN_00a80810;
  if (DAT_00b20cf0 != 0) {
    FUN_0090cf63(DAT_00b20cf0);
  }
  return;
}



#pragma code_seg(".text$00A79E80")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79e80()
{
  _DAT_00b20d00 = &PTR_FUN_00a80810;
  if (DAT_00b20d04 != 0) {
    FUN_0090cf63(DAT_00b20d04);
  }
  return;
}



#pragma code_seg(".text$00A79EA0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79ea0()
{
  _DAT_00b20d14 = &PTR_FUN_00a80810;
  if (DAT_00b20d18 != 0) {
    FUN_0090cf63(DAT_00b20d18);
  }
  return;
}



#pragma code_seg(".text$00A79EC0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79ec0()
{
  _DAT_00b20d28 = &PTR_FUN_00a80810;
  if (DAT_00b20d2c != 0) {
    FUN_0090cf63(DAT_00b20d2c);
  }
  return;
}



#pragma code_seg(".text$00A79EE0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79ee0()
{
  _DAT_00b20d3c = &PTR_FUN_00a80810;
  if (DAT_00b20d40 != 0) {
    FUN_0090cf63(DAT_00b20d40);
  }
  return;
}



#pragma code_seg(".text$00A79F00")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79f00()
{
  _DAT_00b20964 = &PTR_FUN_00a80810;
  if (DAT_00b20968 != 0) {
    FUN_0090cf63(DAT_00b20968);
  }
  return;
}



#pragma code_seg(".text$00A79F20")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79f20()
{
  _DAT_00b20978 = &PTR_FUN_00a80810;
  if (DAT_00b2097c != 0) {
    FUN_0090cf63(DAT_00b2097c);
  }
  return;
}



#pragma code_seg(".text$00A79F40")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79f40()
{
  _DAT_00b2098c = &PTR_FUN_00a80810;
  if (DAT_00b20990 != 0) {
    FUN_0090cf63(DAT_00b20990);
  }
  return;
}



#pragma code_seg(".text$00A79F60")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79f60()
{
  _DAT_00b209a0 = &PTR_FUN_00a80810;
  if (DAT_00b209a4 != 0) {
    FUN_0090cf63(DAT_00b209a4);
  }
  return;
}



#pragma code_seg(".text$00A79F80")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79f80()
{
  _DAT_00b209b4 = &PTR_FUN_00a80810;
  if (DAT_00b209b8 != 0) {
    FUN_0090cf63(DAT_00b209b8);
  }
  return;
}



#pragma code_seg(".text$00A79FA0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79fa0()
{
  _DAT_00b209c8 = &PTR_FUN_00a80810;
  if (DAT_00b209cc != 0) {
    FUN_0090cf63(DAT_00b209cc);
  }
  return;
}



#pragma code_seg(".text$00A79FC0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79fc0()
{
  _DAT_00b209dc = &PTR_FUN_00a80810;
  if (DAT_00b209e0 != 0) {
    FUN_0090cf63(DAT_00b209e0);
  }
  return;
}



#pragma code_seg(".text$00A79FE0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79fe0()
{
  _DAT_00b209f0 = &PTR_FUN_00a80810;
  if (DAT_00b209f4 != 0) {
    FUN_0090cf63(DAT_00b209f4);
  }
  return;
}



#pragma code_seg(".text$00A7A000")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a000()
{
  _DAT_00b20a04 = &PTR_FUN_00a80810;
  if (DAT_00b20a08 != 0) {
    FUN_0090cf63(DAT_00b20a08);
  }
  return;
}



#pragma code_seg(".text$00A7A020")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a020()
{
  _DAT_00b20a18 = &PTR_FUN_00a80810;
  if (DAT_00b20a1c != 0) {
    FUN_0090cf63(DAT_00b20a1c);
  }
  return;
}



#pragma code_seg(".text$00A7A040")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a040()
{
  _DAT_00b20a2c = &PTR_FUN_00a80810;
  if (DAT_00b20a30 != 0) {
    FUN_0090cf63(DAT_00b20a30);
  }
  return;
}



#pragma code_seg(".text$00A7A060")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a060()
{
  _DAT_00b20a40 = &PTR_FUN_00a80810;
  if (DAT_00b20a44 != 0) {
    FUN_0090cf63(DAT_00b20a44);
  }
  return;
}



#pragma code_seg(".text$00A7A080")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a080()
{
  _DAT_00b20a54 = &PTR_FUN_00a80810;
  if (DAT_00b20a58 != 0) {
    FUN_0090cf63(DAT_00b20a58);
  }
  return;
}



#pragma code_seg(".text$00A7A0A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a0a0()
{
  _DAT_00b20a68 = &PTR_FUN_00a80810;
  if (DAT_00b20a6c != 0) {
    FUN_0090cf63(DAT_00b20a6c);
  }
  return;
}



#pragma code_seg(".text$00A7A0C0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a0c0()
{
  _DAT_00b20a7c = &PTR_FUN_00a80810;
  if (DAT_00b20a80 != 0) {
    FUN_0090cf63(DAT_00b20a80);
  }
  return;
}



#pragma code_seg(".text$00A7A0E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a0e0()
{
  _DAT_00b20a90 = &PTR_FUN_00a80810;
  if (DAT_00b20a94 != 0) {
    FUN_0090cf63(DAT_00b20a94);
  }
  return;
}



#pragma code_seg(".text$00A7A100")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a100()
{
  _DAT_00b20aa4 = &PTR_FUN_00a80810;
  if (DAT_00b20aa8 != 0) {
    FUN_0090cf63(DAT_00b20aa8);
  }
  return;
}



#pragma code_seg(".text$00A7A120")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a120()
{
  _DAT_00b20ab8 = &PTR_FUN_00a80810;
  if (DAT_00b20abc != 0) {
    FUN_0090cf63(DAT_00b20abc);
  }
  return;
}



#pragma code_seg(".text$00A7A140")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a140()
{
  _DAT_00b20acc = &PTR_FUN_00a80810;
  if (DAT_00b20ad0 != 0) {
    FUN_0090cf63(DAT_00b20ad0);
  }
  return;
}



#pragma code_seg(".text$00A7A160")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a160()
{
  _DAT_00b20ae0 = &PTR_FUN_00a80810;
  if (DAT_00b20ae4 != 0) {
    FUN_0090cf63(DAT_00b20ae4);
  }
  return;
}



#pragma code_seg(".text$00A7A180")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a180()
{
  _DAT_00b20af4 = &PTR_FUN_00a80810;
  if (DAT_00b20af8 != 0) {
    FUN_0090cf63(DAT_00b20af8);
  }
  return;
}



#pragma code_seg(".text$00A7A1A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a1a0()
{
  _DAT_00b20b08 = &PTR_FUN_00a80810;
  if (DAT_00b20b0c != 0) {
    FUN_0090cf63(DAT_00b20b0c);
  }
  return;
}



#pragma code_seg(".text$00A7A1C0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a1c0()
{
  _DAT_00b20b1c = &PTR_FUN_00a80810;
  if (DAT_00b20b20 != 0) {
    FUN_0090cf63(DAT_00b20b20);
  }
  return;
}



#pragma code_seg(".text$00A7A1E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a1e0()
{
  _DAT_00b20b30 = &PTR_FUN_00a80810;
  if (DAT_00b20b34 != 0) {
    FUN_0090cf63(DAT_00b20b34);
  }
  return;
}



#pragma code_seg(".text$00A7A200")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a200()
{
  _DAT_00b20b44 = &PTR_FUN_00a80810;
  if (DAT_00b20b48 != 0) {
    FUN_0090cf63(DAT_00b20b48);
  }
  return;
}


