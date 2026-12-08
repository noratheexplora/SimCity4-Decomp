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
void  FUN_00a751c0();
void __fastcall FUN_00a751d0(undefined4 param_1);
void  FUN_00a751f0();
void  FUN_00a75200();
void  FUN_00a75210();
void  FUN_00a75220();
void  FUN_00a75230();
void  FUN_00a75240();
void  FUN_00a75250();
void  FUN_00a75260();
void __fastcall FUN_00a75270(undefined4 param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75290();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a752b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a752d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a752e0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75320();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75360();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a753a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a753e0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75420();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75460();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a754a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a754e0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75520();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75560();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a755a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a755e0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75620();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75660();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a756a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a756e0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75720();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75760();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a757a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a757e0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75820();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75860();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a758a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a758e0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75920();
uint FUN_00407fa0();
uint FUN_00470b50();
uint FUN_00913a5c();
uint FUN_00a7d5f0();
uint FUN_00a7d610();
uint FUN_00a7d630();
uint FUN_00a7d650();
uint FUN_00a7d670();
uint FUN_00a7d690();
uint FUN_00a7d6b0();
uint FUN_00a7d6d0();
uint FUN_00a7d6f0();
uint FUN_00a7d710();
uint FUN_00a7d730();
uint FUN_00a7d750();
uint FUN_00a7d770();
uint FUN_00a7d790();
uint FUN_00a7d7b0();
uint FUN_00a7d7d0();
uint FUN_00a7d7f0();
uint FUN_00a7d810();
uint FUN_00a7d830();
uint FUN_00a7d850();
uint FUN_00a7d870();
uint FUN_00a7d890();
uint FUN_00a7d8b0();
uint FUN_00a7d8d0();
uint FUN_00a7d8f0();
uint FUN_00a7d910();
uint FUN_00a7d930();
uint FUN_00a7d950();
uint FUN_00a7d970();
uint FUN_00a7d990();
uint FUN_00a7d9b0();
uint FUN_00a7d9d0();
uint FUN_00a7d9f0();
uint FUN_00a7da10();
uint FUN_00a7da30();
extern undefined DAT_00a839dc;
extern undefined DAT_00a839e0;
extern undefined DAT_00a839e4;
extern undefined DAT_00a839e8;
extern undefined DAT_00a83a80;
extern undefined DAT_00a83a83;
extern undefined DAT_00b0d804;
extern undefined PTR_FUN_00a80810;
extern undefined _DAT_00b4d5e8;
extern undefined _DAT_00b4d5ec;
extern undefined _DAT_00b4d5f0;
extern undefined _DAT_00b4d5f8;
extern undefined _DAT_00b4d608;
extern undefined _DAT_00b4d60c;
extern undefined _DAT_00b4d61c;
extern undefined _DAT_00b4d620;
extern undefined _DAT_00b4d630;
extern undefined _DAT_00b4d634;
extern undefined _DAT_00b4d644;
extern undefined _DAT_00b4d648;
extern undefined _DAT_00b4d658;
extern undefined _DAT_00b4d65c;
extern undefined _DAT_00b4d66c;
extern undefined _DAT_00b4d670;
extern undefined _DAT_00b4d680;
extern undefined _DAT_00b4d684;
extern undefined _DAT_00b4d694;
extern undefined _DAT_00b4d698;
extern undefined _DAT_00b4d6a8;
extern undefined _DAT_00b4d6ac;
extern undefined _DAT_00b4d6bc;
extern undefined _DAT_00b4d6c0;
extern undefined _DAT_00b4d6d0;
extern undefined _DAT_00b4d6d4;
extern undefined _DAT_00b4d6e4;
extern undefined _DAT_00b4d6e8;
extern undefined _DAT_00b4d6f8;
extern undefined _DAT_00b4d6fc;
extern undefined _DAT_00b4d70c;
extern undefined _DAT_00b4d710;
extern undefined _DAT_00b4d720;
extern undefined _DAT_00b4d724;
extern undefined _DAT_00b4d734;
extern undefined _DAT_00b4d738;
extern undefined _DAT_00b4d748;
extern undefined _DAT_00b4d74c;
extern undefined _DAT_00b4d75c;
extern undefined _DAT_00b4d760;
extern undefined _DAT_00b4d770;
extern undefined _DAT_00b4d774;
extern undefined _DAT_00b4d784;
extern undefined _DAT_00b4d788;
extern undefined _DAT_00b4d798;
extern undefined _DAT_00b4d79c;
extern undefined _DAT_00b4d7ac;
extern undefined _DAT_00b4d7b0;
extern undefined _DAT_00b4d7c0;
extern undefined _DAT_00b4d7c4;
extern undefined _DAT_00b4d7d4;
extern undefined _DAT_00b4d7d8;
extern undefined _DAT_00b4d7e8;
extern undefined _DAT_00b4d7ec;
extern undefined _DAT_00b4d7fc;

#pragma code_seg(".text$00A751C0")
void  FUN_00a751c0()
{
  _atexit(FUN_00a7d5f0);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00ab1b10, const) */
#pragma code_seg(".text$00A751D0")
void __fastcall FUN_00a751d0(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0x8c09c57a);
  return;
}



#pragma code_seg(".text$00A751F0")
void  FUN_00a751f0()
{
  _atexit(FUN_00a7d610);
  return;
}



#pragma code_seg(".text$00A75200")
void  FUN_00a75200()
{
  _atexit(FUN_00a7d630);
  return;
}



#pragma code_seg(".text$00A75210")
void  FUN_00a75210()
{
  _atexit(FUN_00a7d650);
  return;
}



#pragma code_seg(".text$00A75220")
void  FUN_00a75220()
{
  _atexit(FUN_00a7d670);
  return;
}



#pragma code_seg(".text$00A75230")
void  FUN_00a75230()
{
  _atexit(FUN_00a7d690);
  return;
}



#pragma code_seg(".text$00A75240")
void  FUN_00a75240()
{
  _atexit(FUN_00a7d6b0);
  return;
}



#pragma code_seg(".text$00A75250")
void  FUN_00a75250()
{
  _atexit(FUN_00a7d6d0);
  return;
}



#pragma code_seg(".text$00A75260")
void  FUN_00a75260()
{
  _atexit(FUN_00a7d6f0);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00ab20d8, const) */
#pragma code_seg(".text$00A75270")
void __fastcall FUN_00a75270(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0xac09c596);
  return;
}



#pragma code_seg(".text$00A75290")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75290()
{
  _DAT_00b4d5e8 = DAT_00b0d804 + 10.0;
  return;
}



#pragma code_seg(".text$00A752B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a752b0()
{
  _DAT_00b4d5ec = DAT_00b0d804 * 0.7;
  return;
}



#pragma code_seg(".text$00A752D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a752d0()
{
  _DAT_00b4d5f0 = 0x3f060a92;
  return;
}



#pragma code_seg(".text$00A752E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a752e0()
{
  undefined1 local_1;
  
  FUN_00407fa0("tutorialtasks","",&local_1);
  _DAT_00b4d5f8 = &PTR_FUN_00a80810;
  _DAT_00b4d608 = 0;
  _atexit(FUN_00a7d710);
  return;
}



#pragma code_seg(".text$00A75320")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75320()
{
  undefined1 local_1;
  
  FUN_00407fa0("instruction_msg","",&local_1);
  _DAT_00b4d60c = &PTR_FUN_00a80810;
  _DAT_00b4d61c = 0;
  _atexit(FUN_00a7d730);
  return;
}



#pragma code_seg(".text$00A75360")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75360()
{
  undefined1 local_1;
  
  FUN_00407fa0("try_again_msg","",&local_1);
  _DAT_00b4d620 = &PTR_FUN_00a80810;
  _DAT_00b4d630 = 0;
  _atexit(FUN_00a7d750);
  return;
}



#pragma code_seg(".text$00A753A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a753a0()
{
  undefined1 local_1;
  
  FUN_00407fa0("congratulation_msg","",&local_1);
  _DAT_00b4d634 = &PTR_FUN_00a80810;
  _DAT_00b4d644 = 0;
  _atexit(FUN_00a7d770);
  return;
}



#pragma code_seg(".text$00A753E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a753e0()
{
  undefined1 local_1;
  
  FUN_00407fa0("task_action","",&local_1);
  _DAT_00b4d648 = &PTR_FUN_00a80810;
  _DAT_00b4d658 = 0;
  _atexit(FUN_00a7d790);
  return;
}



#pragma code_seg(".text$00A75420")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75420()
{
  undefined1 local_1;
  
  FUN_00407fa0("function_index","",&local_1);
  _DAT_00b4d65c = &PTR_FUN_00a80810;
  _DAT_00b4d66c = 0;
  _atexit(FUN_00a7d7b0);
  return;
}



#pragma code_seg(".text$00A75460")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75460()
{
  undefined1 local_1;
  
  FUN_00407fa0("startX","",&local_1);
  _DAT_00b4d670 = &PTR_FUN_00a80810;
  _DAT_00b4d680 = 0;
  _atexit(FUN_00a7d7d0);
  return;
}



#pragma code_seg(".text$00A754A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a754a0()
{
  undefined1 local_1;
  
  FUN_00407fa0("startZ","",&local_1);
  _DAT_00b4d684 = &PTR_FUN_00a80810;
  _DAT_00b4d694 = 0;
  _atexit(FUN_00a7d7f0);
  return;
}



#pragma code_seg(".text$00A754E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a754e0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a839dc,&DAT_00a839e0,&local_1);
  _DAT_00b4d698 = &PTR_FUN_00a80810;
  _DAT_00b4d6a8 = 0;
  _atexit(FUN_00a7d810);
  return;
}



#pragma code_seg(".text$00A75520")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75520()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a839e4,&DAT_00a839e8,&local_1);
  _DAT_00b4d6ac = &PTR_FUN_00a80810;
  _DAT_00b4d6bc = 0;
  _atexit(FUN_00a7d830);
  return;
}



#pragma code_seg(".text$00A75560")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75560()
{
  undefined1 local_1;
  
  FUN_00407fa0("target_buttons","",&local_1);
  _DAT_00b4d6c0 = &PTR_FUN_00a80810;
  _DAT_00b4d6d0 = 0;
  _atexit(FUN_00a7d850);
  return;
}



#pragma code_seg(".text$00A755A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a755a0()
{
  undefined1 local_1;
  
  FUN_00407fa0("target_guid","",&local_1);
  _DAT_00b4d6d4 = &PTR_FUN_00a80810;
  _DAT_00b4d6e4 = 0;
  _atexit(FUN_00a7d870);
  return;
}



#pragma code_seg(".text$00A755E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a755e0()
{
  undefined1 local_1;
  
  FUN_00407fa0("extraData","",&local_1);
  _DAT_00b4d6e8 = &PTR_FUN_00a80810;
  _DAT_00b4d6f8 = 0;
  _atexit(FUN_00a7d890);
  return;
}



#pragma code_seg(".text$00A75620")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75620()
{
  undefined1 local_1;
  
  FUN_00407fa0("zoomLevel","",&local_1);
  _DAT_00b4d6fc = &PTR_FUN_00a80810;
  _DAT_00b4d70c = 0;
  _atexit(FUN_00a7d8b0);
  return;
}



#pragma code_seg(".text$00A75660")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75660()
{
  undefined1 local_1;
  
  FUN_00407fa0("cameraX","",&local_1);
  _DAT_00b4d710 = &PTR_FUN_00a80810;
  _DAT_00b4d720 = 0;
  _atexit(FUN_00a7d8d0);
  return;
}



#pragma code_seg(".text$00A756A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a756a0()
{
  undefined1 local_1;
  
  FUN_00407fa0("cameraZ","",&local_1);
  _DAT_00b4d724 = &PTR_FUN_00a80810;
  _DAT_00b4d734 = 0;
  _atexit(FUN_00a7d8f0);
  return;
}



#pragma code_seg(".text$00A756E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a756e0()
{
  undefined1 local_1;
  
  FUN_00407fa0("decal_color","",&local_1);
  _DAT_00b4d738 = &PTR_FUN_00a80810;
  _DAT_00b4d748 = 0;
  _atexit(FUN_00a7d910);
  return;
}



#pragma code_seg(".text$00A75720")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75720()
{
  undefined1 local_1;
  
  FUN_00407fa0("selection_yellow","",&local_1);
  _DAT_00b4d74c = &PTR_FUN_00a80810;
  _DAT_00b4d75c = 0;
  _atexit(FUN_00a7d930);
  return;
}



#pragma code_seg(".text$00A75760")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75760()
{
  undefined1 local_1;
  
  FUN_00407fa0("window_offsetX","",&local_1);
  _DAT_00b4d760 = &PTR_FUN_00a80810;
  _DAT_00b4d770 = 0;
  _atexit(FUN_00a7d950);
  return;
}



#pragma code_seg(".text$00A757A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a757a0()
{
  undefined1 local_1;
  
  FUN_00407fa0("window_offsetY","",&local_1);
  _DAT_00b4d774 = &PTR_FUN_00a80810;
  _DAT_00b4d784 = 0;
  _atexit(FUN_00a7d970);
  return;
}



#pragma code_seg(".text$00A757E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a757e0()
{
  undefined1 local_1;
  
  FUN_00407fa0("no_edge_scroll","",&local_1);
  _DAT_00b4d788 = &PTR_FUN_00a80810;
  _DAT_00b4d798 = 0;
  _atexit(FUN_00a7d990);
  return;
}



#pragma code_seg(".text$00A75820")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75820()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a83a80,&DAT_00a83a83,&local_1);
  _DAT_00b4d79c = &PTR_FUN_00a80810;
  _DAT_00b4d7ac = 0;
  _atexit(FUN_00a7d9b0);
  return;
}



#pragma code_seg(".text$00A75860")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75860()
{
  undefined1 local_1;
  
  FUN_00407fa0("tutorialtasks","",&local_1);
  _DAT_00b4d7b0 = &PTR_FUN_00a80810;
  _DAT_00b4d7c0 = 0;
  _atexit(FUN_00a7d9d0);
  return;
}



#pragma code_seg(".text$00A758A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a758a0()
{
  undefined1 local_1;
  
  FUN_00407fa0("instruction_msg","",&local_1);
  _DAT_00b4d7c4 = &PTR_FUN_00a80810;
  _DAT_00b4d7d4 = 0;
  _atexit(FUN_00a7d9f0);
  return;
}



#pragma code_seg(".text$00A758E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a758e0()
{
  undefined1 local_1;
  
  FUN_00407fa0("try_again_msg","",&local_1);
  _DAT_00b4d7d8 = &PTR_FUN_00a80810;
  _DAT_00b4d7e8 = 0;
  _atexit(FUN_00a7da10);
  return;
}



#pragma code_seg(".text$00A75920")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75920()
{
  undefined1 local_1;
  
  FUN_00407fa0("congratulation_msg","",&local_1);
  _DAT_00b4d7ec = &PTR_FUN_00a80810;
  _DAT_00b4d7fc = 0;
  _atexit(FUN_00a7da30);
  return;
}


