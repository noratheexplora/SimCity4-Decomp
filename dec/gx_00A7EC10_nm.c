typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3();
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
void __fastcall FUN_00a7ec10(undefined4 param_1);
void  FUN_00a7ec40();
void  FUN_00a7ec60();
void  FUN_00a7ec80();
void  FUN_00a7eca0();
void  FUN_00a7ecc0();
void  FUN_00a7ece0();
void  FUN_00a7ed00();
void  FUN_00a7ed20();
void  FUN_00a7ed40();
void  FUN_00a7ed60();
void  FUN_00a7ed80();
void  FUN_00a7eda0();
void  FUN_00a7edc0();
void  FUN_00a7ede0();
void  FUN_00a7ee00();
void  FUN_00a7ee20();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ee40();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ee60();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ee80();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7eea0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7eec0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7eee0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ef00();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ef20();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ef40();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ef60();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ef80();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7efa0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7efc0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7efe0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f000();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f020();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f040();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f060();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f080();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f0a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f0c0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f0e0();
void  FUN_00a7f100();
uint FUN_007de1b0();
uint FUN_0090cf63();
uint FUN_0090d056();
extern undefined DAT_00b0e334;
extern undefined DAT_00b0e338;
extern undefined DAT_00b4e3bc;
extern undefined DAT_00b4e3c0;
extern undefined DAT_00b4e3c8;
extern undefined DAT_00b4e3d4;
extern undefined DAT_00b4e3e0;
extern undefined DAT_00b4e3ec;
extern undefined DAT_00b4e3f8;
extern undefined DAT_00b4e404;
extern undefined DAT_00b4e410;
extern undefined DAT_00b4e41c;
extern undefined DAT_00b4e440;
extern undefined DAT_00b4e44c;
extern undefined DAT_00b4e458;
extern undefined DAT_00b4e464;
extern undefined DAT_00b4e470;
extern undefined DAT_00b4e47c;
extern undefined DAT_00b4e488;
extern undefined DAT_00b4e494;
extern undefined DAT_00b4e4a4;
extern undefined DAT_00b4e4b8;
extern undefined DAT_00b4e4cc;
extern undefined DAT_00b4e4e0;
extern undefined DAT_00b4e4f4;
extern undefined DAT_00b4e508;
extern undefined DAT_00b4e51c;
extern undefined DAT_00b4e530;
extern undefined DAT_00b4e544;
extern undefined DAT_00b4e558;
extern undefined DAT_00b4e56c;
extern undefined DAT_00b4e580;
extern undefined DAT_00b4e594;
extern undefined DAT_00b4e5a8;
extern undefined DAT_00b4e5bc;
extern undefined DAT_00b4e5d0;
extern undefined DAT_00b4e5e4;
extern undefined DAT_00b4e5f8;
extern undefined DAT_00b4e60c;
extern undefined DAT_00b4e620;
extern undefined DAT_00b4e634;
extern undefined DAT_00b4e648;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00abd0e4;
extern undefined PTR_PTR_00b0e330;
extern undefined _DAT_00b4e4a0;
extern undefined _DAT_00b4e4b4;
extern undefined _DAT_00b4e4c8;
extern undefined _DAT_00b4e4dc;
extern undefined _DAT_00b4e4f0;
extern undefined _DAT_00b4e504;
extern undefined _DAT_00b4e518;
extern undefined _DAT_00b4e52c;
extern undefined _DAT_00b4e540;
extern undefined _DAT_00b4e554;
extern undefined _DAT_00b4e568;
extern undefined _DAT_00b4e57c;
extern undefined _DAT_00b4e590;
extern undefined _DAT_00b4e5a4;
extern undefined _DAT_00b4e5b8;
extern undefined _DAT_00b4e5cc;
extern undefined _DAT_00b4e5e0;
extern undefined _DAT_00b4e5f4;
extern undefined _DAT_00b4e608;
extern undefined _DAT_00b4e61c;
extern undefined _DAT_00b4e630;
extern undefined _DAT_00b4e644;

#pragma code_seg(".text$00A7EC10")
void __fastcall FUN_00a7ec10(undefined4 param_1)
{
  uint stack0xffffffff;

  FUN_007de1b0(DAT_00b4e3bc,DAT_00b4e3c0,&stack0xffffffff,param_1);
  if (DAT_00b4e3bc != 0) {
    FUN_0090cf63(DAT_00b4e3bc);
  }
  return;
}



#pragma code_seg(".text$00A7EC40")
void  FUN_00a7ec40()
{
  if (DAT_00b4e3c8 != 0) {
    FUN_0090cf63(DAT_00b4e3c8);
  }
  return;
}



#pragma code_seg(".text$00A7EC60")
void  FUN_00a7ec60()
{
  if (DAT_00b4e3d4 != 0) {
    FUN_0090cf63(DAT_00b4e3d4);
  }
  return;
}



#pragma code_seg(".text$00A7EC80")
void  FUN_00a7ec80()
{
  if (DAT_00b4e3e0 != 0) {
    FUN_0090cf63(DAT_00b4e3e0);
  }
  return;
}



#pragma code_seg(".text$00A7ECA0")
void  FUN_00a7eca0()
{
  if (DAT_00b4e3ec != 0) {
    FUN_0090cf63(DAT_00b4e3ec);
  }
  return;
}



#pragma code_seg(".text$00A7ECC0")
void  FUN_00a7ecc0()
{
  if (DAT_00b4e3f8 != 0) {
    FUN_0090cf63(DAT_00b4e3f8);
  }
  return;
}



#pragma code_seg(".text$00A7ECE0")
void  FUN_00a7ece0()
{
  if (DAT_00b4e404 != 0) {
    FUN_0090cf63(DAT_00b4e404);
  }
  return;
}



#pragma code_seg(".text$00A7ED00")
void  FUN_00a7ed00()
{
  if (DAT_00b4e410 != 0) {
    FUN_0090cf63(DAT_00b4e410);
  }
  return;
}



#pragma code_seg(".text$00A7ED20")
void  FUN_00a7ed20()
{
  if (DAT_00b4e41c != 0) {
    FUN_0090cf63(DAT_00b4e41c);
  }
  return;
}



#pragma code_seg(".text$00A7ED40")
void  FUN_00a7ed40()
{
  if (DAT_00b4e440 != 0) {
    FUN_0090cf63(DAT_00b4e440);
  }
  return;
}



#pragma code_seg(".text$00A7ED60")
void  FUN_00a7ed60()
{
  if (DAT_00b4e44c != 0) {
    FUN_0090cf63(DAT_00b4e44c);
  }
  return;
}



#pragma code_seg(".text$00A7ED80")
void  FUN_00a7ed80()
{
  if (DAT_00b4e458 != 0) {
    FUN_0090cf63(DAT_00b4e458);
  }
  return;
}



#pragma code_seg(".text$00A7EDA0")
void  FUN_00a7eda0()
{
  if (DAT_00b4e464 != 0) {
    FUN_0090cf63(DAT_00b4e464);
  }
  return;
}



#pragma code_seg(".text$00A7EDC0")
void  FUN_00a7edc0()
{
  if (DAT_00b4e470 != 0) {
    FUN_0090cf63(DAT_00b4e470);
  }
  return;
}



#pragma code_seg(".text$00A7EDE0")
void  FUN_00a7ede0()
{
  if (DAT_00b4e47c != 0) {
    FUN_0090cf63(DAT_00b4e47c);
  }
  return;
}



#pragma code_seg(".text$00A7EE00")
void  FUN_00a7ee00()
{
  if (DAT_00b4e488 != 0) {
    FUN_0090cf63(DAT_00b4e488);
  }
  return;
}



#pragma code_seg(".text$00A7EE20")
void  FUN_00a7ee20()
{
  if (DAT_00b4e494 != 0) {
    FUN_0090cf63(DAT_00b4e494);
  }
  return;
}



#pragma code_seg(".text$00A7EE40")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ee40()
{
  _DAT_00b4e4a0 = &PTR_FUN_00a80810;
  if (DAT_00b4e4a4 != 0) {
    FUN_0090cf63(DAT_00b4e4a4);
  }
  return;
}



#pragma code_seg(".text$00A7EE60")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ee60()
{
  _DAT_00b4e4b4 = &PTR_FUN_00a80810;
  if (DAT_00b4e4b8 != 0) {
    FUN_0090cf63(DAT_00b4e4b8);
  }
  return;
}



#pragma code_seg(".text$00A7EE80")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ee80()
{
  _DAT_00b4e4c8 = &PTR_FUN_00a80810;
  if (DAT_00b4e4cc != 0) {
    FUN_0090cf63(DAT_00b4e4cc);
  }
  return;
}



#pragma code_seg(".text$00A7EEA0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7eea0()
{
  _DAT_00b4e4dc = &PTR_FUN_00a80810;
  if (DAT_00b4e4e0 != 0) {
    FUN_0090cf63(DAT_00b4e4e0);
  }
  return;
}



#pragma code_seg(".text$00A7EEC0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7eec0()
{
  _DAT_00b4e4f0 = &PTR_FUN_00a80810;
  if (DAT_00b4e4f4 != 0) {
    FUN_0090cf63(DAT_00b4e4f4);
  }
  return;
}



#pragma code_seg(".text$00A7EEE0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7eee0()
{
  _DAT_00b4e504 = &PTR_FUN_00a80810;
  if (DAT_00b4e508 != 0) {
    FUN_0090cf63(DAT_00b4e508);
  }
  return;
}



#pragma code_seg(".text$00A7EF00")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ef00()
{
  _DAT_00b4e518 = &PTR_FUN_00a80810;
  if (DAT_00b4e51c != 0) {
    FUN_0090cf63(DAT_00b4e51c);
  }
  return;
}



#pragma code_seg(".text$00A7EF20")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ef20()
{
  _DAT_00b4e52c = &PTR_FUN_00a80810;
  if (DAT_00b4e530 != 0) {
    FUN_0090cf63(DAT_00b4e530);
  }
  return;
}



#pragma code_seg(".text$00A7EF40")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ef40()
{
  _DAT_00b4e540 = &PTR_FUN_00a80810;
  if (DAT_00b4e544 != 0) {
    FUN_0090cf63(DAT_00b4e544);
  }
  return;
}



#pragma code_seg(".text$00A7EF60")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ef60()
{
  _DAT_00b4e554 = &PTR_FUN_00a80810;
  if (DAT_00b4e558 != 0) {
    FUN_0090cf63(DAT_00b4e558);
  }
  return;
}



#pragma code_seg(".text$00A7EF80")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ef80()
{
  _DAT_00b4e568 = &PTR_FUN_00a80810;
  if (DAT_00b4e56c != 0) {
    FUN_0090cf63(DAT_00b4e56c);
  }
  return;
}



#pragma code_seg(".text$00A7EFA0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7efa0()
{
  _DAT_00b4e57c = &PTR_FUN_00a80810;
  if (DAT_00b4e580 != 0) {
    FUN_0090cf63(DAT_00b4e580);
  }
  return;
}



#pragma code_seg(".text$00A7EFC0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7efc0()
{
  _DAT_00b4e590 = &PTR_FUN_00a80810;
  if (DAT_00b4e594 != 0) {
    FUN_0090cf63(DAT_00b4e594);
  }
  return;
}



#pragma code_seg(".text$00A7EFE0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7efe0()
{
  _DAT_00b4e5a4 = &PTR_FUN_00a80810;
  if (DAT_00b4e5a8 != 0) {
    FUN_0090cf63(DAT_00b4e5a8);
  }
  return;
}



#pragma code_seg(".text$00A7F000")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f000()
{
  _DAT_00b4e5b8 = &PTR_FUN_00a80810;
  if (DAT_00b4e5bc != 0) {
    FUN_0090cf63(DAT_00b4e5bc);
  }
  return;
}



#pragma code_seg(".text$00A7F020")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f020()
{
  _DAT_00b4e5cc = &PTR_FUN_00a80810;
  if (DAT_00b4e5d0 != 0) {
    FUN_0090cf63(DAT_00b4e5d0);
  }
  return;
}



#pragma code_seg(".text$00A7F040")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f040()
{
  _DAT_00b4e5e0 = &PTR_FUN_00a80810;
  if (DAT_00b4e5e4 != 0) {
    FUN_0090cf63(DAT_00b4e5e4);
  }
  return;
}



#pragma code_seg(".text$00A7F060")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f060()
{
  _DAT_00b4e5f4 = &PTR_FUN_00a80810;
  if (DAT_00b4e5f8 != 0) {
    FUN_0090cf63(DAT_00b4e5f8);
  }
  return;
}



#pragma code_seg(".text$00A7F080")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f080()
{
  _DAT_00b4e608 = &PTR_FUN_00a80810;
  if (DAT_00b4e60c != 0) {
    FUN_0090cf63(DAT_00b4e60c);
  }
  return;
}



#pragma code_seg(".text$00A7F0A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f0a0()
{
  _DAT_00b4e61c = &PTR_FUN_00a80810;
  if (DAT_00b4e620 != 0) {
    FUN_0090cf63(DAT_00b4e620);
  }
  return;
}



#pragma code_seg(".text$00A7F0C0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f0c0()
{
  _DAT_00b4e630 = &PTR_FUN_00a80810;
  if (DAT_00b4e634 != 0) {
    FUN_0090cf63(DAT_00b4e634);
  }
  return;
}



#pragma code_seg(".text$00A7F0E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f0e0()
{
  _DAT_00b4e644 = &PTR_FUN_00a80810;
  if (DAT_00b4e648 != 0) {
    FUN_0090cf63(DAT_00b4e648);
  }
  return;
}



#pragma code_seg(".text$00A7F100")
void  FUN_00a7f100()
{
  PTR_PTR_00b0e330 = (undefined *)&PTR_FUN_00abd0e4;
  FUN_0090d056(DAT_00b0e334);
  FUN_0090d056(DAT_00b0e338);
  return;
}


