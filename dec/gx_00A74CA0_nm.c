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
void  FUN_00a74ca0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74ce0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74cf0();
void __fastcall FUN_00a74d00(undefined4 param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74d20();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74d60();
void __fastcall FUN_00a74de0(undefined4 param_1);
void __fastcall FUN_00a74e00(undefined4 param_1);
void  FUN_00a74e20();
void __fastcall FUN_00a74e30(undefined4 param_1);
void __fastcall FUN_00a74e50(undefined4 param_1);
void  FUN_00a74e70();
void __fastcall FUN_00a74e80(undefined4 param_1);
void  FUN_00a74ea0();
void __fastcall FUN_00a74f00(undefined4 param_1);
void __fastcall FUN_00a74f20(undefined4 param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74f40();
void __fastcall FUN_00a74ff0(undefined4 param_1);
void  FUN_00a75010();
void  FUN_00a75020();
void  FUN_00a75030();
void  FUN_00a75050();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75070();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75080();
void  FUN_00a75090();
void  FUN_00a750a0();
void  FUN_00a750b0();
void  FUN_00a750c0();
void  FUN_00a750d0();
void  FUN_00a750e0();
void  FUN_00a750f0();
void  FUN_00a75100();
void  FUN_00a75110();
void  FUN_00a75150();
void __fastcall FUN_00a75170(undefined4 param_1);
void  FUN_00a75190();
void  FUN_00a751a0();
void  FUN_00a751b0();
uint FUN_00407fa0();
uint FUN_00408420();
uint FUN_00470b50();
uint FUN_007d0410();
uint FUN_00829bc0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_00913a5c();
uint FUN_00913b74();
uint FUN_00a7d140();
uint FUN_00a7d1a0();
uint FUN_00a7d1c0();
uint FUN_00a7d210();
uint FUN_00a7d240();
uint FUN_00a7d2e0();
uint FUN_00a7d320();
uint FUN_00a7d340();
uint FUN_00a7d370();
uint FUN_00a7d3c0();
uint FUN_00a7d3e0();
uint FUN_00a7d400();
uint FUN_00a7d420();
uint FUN_00a7d440();
uint FUN_00a7d460();
uint FUN_00a7d480();
uint FUN_00a7d4a0();
uint FUN_00a7d4c0();
uint FUN_00a7d4e0();
uint FUN_00a7d500();
uint FUN_00a7d520();
uint FUN_00a7d580();
uint FUN_00a7d5a0();
uint FUN_00a7d5c0();
extern undefined DAT_00b4905c;
extern undefined DAT_00b49060;
extern undefined DAT_00b4bc68;
extern undefined DAT_00b4bcd8;
extern undefined DAT_00b4bd58;
extern undefined DAT_00b4bd5c;
extern undefined PTR_FUN_00a80810;
extern undefined _DAT_00b49068;
extern undefined _DAT_00b4906c;
extern undefined _DAT_00b490b8;
extern undefined _DAT_00b490c8;
extern undefined _DAT_00b490cc;
extern undefined _DAT_00b490dc;
extern undefined _DAT_00b4bc64;
extern undefined _DAT_00b4bc6c;
extern undefined _DAT_00b4bc70;
extern undefined _DAT_00b4bc74;
extern undefined _DAT_00b4bcf0;
extern undefined _DAT_00b4bcf4;

#pragma code_seg(".text$00A74CA0")
void  FUN_00a74ca0()
{
  DAT_00b4905c = (undefined1 *)FUN_0090cf54(0x20);
  DAT_00b49060 = 0;
  **(uint**)&DAT_00b4905c = 0;
  *(undefined4 *)(DAT_00b4905c + 4) = 0;
  *(undefined1 **)(DAT_00b4905c + 8) = DAT_00b4905c;
  *(undefined1 **)(DAT_00b4905c + 0xc) = DAT_00b4905c;
  _atexit(FUN_00a7d140);
  return;
}



#pragma code_seg(".text$00A74CE0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74ce0()
{
  _DAT_00b49068 = "CN_PDBS";
  return;
}



#pragma code_seg(".text$00A74CF0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74cf0()
{
  _DAT_00b4906c = "CN_PRF";
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a7a71a, const) */
#pragma code_seg(".text$00A74D00")
void __fastcall FUN_00a74d00(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0xac09c0e8);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a74266, string) */
#pragma code_seg(".text$00A74D20")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74d20()
{
  undefined1 local_1;
  
  FUN_00407fa0("garbage_out","",&local_1);
  _DAT_00b490b8 = &PTR_FUN_00a80810;
  _DAT_00b490c8 = 0;
  _atexit(FUN_00a7d1a0);
  return;
}



#pragma code_seg(".text$00A74D60")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74d60()
{
  undefined1 local_1;
  
  FUN_00407fa0("garbage_attract","",&local_1);
  _DAT_00b490cc = &PTR_FUN_00a80810;
  _DAT_00b490dc = 0;
  _atexit(FUN_00a7d1c0);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a7cd7e, const) */
#pragma code_seg(".text$00A74DE0")
void __fastcall FUN_00a74de0(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913b74(*puVar1 ^ 0xc09c461);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a7a066, const) */
#pragma code_seg(".text$00A74E00")
void __fastcall FUN_00a74e00(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0x6c09c0f4);
  return;
}



#pragma code_seg(".text$00A74E20")
void  FUN_00a74e20()
{
  _atexit(FUN_00a7d210);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a73390, const) */
#pragma code_seg(".text$00A74E30")
void __fastcall FUN_00a74e30(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913b74(*puVar1 ^ 0x4c09c4d3);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a796cc, const) */
#pragma code_seg(".text$00A74E50")
void __fastcall FUN_00a74e50(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913b74(*puVar1 ^ 0x4c09c51f);
  return;
}



#pragma code_seg(".text$00A74E70")
void  FUN_00a74e70()
{
  _atexit(FUN_00a7d240);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a79ec2, const) */
#pragma code_seg(".text$00A74E80")
void __fastcall FUN_00a74e80(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0x4c09c113);
  return;
}



#pragma code_seg(".text$00A74EA0")
void  FUN_00a74ea0()
{
  FUN_007d0410();
  _atexit(FUN_00a7d2e0);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a79ae4, const) */
#pragma code_seg(".text$00A74F00")
void __fastcall FUN_00a74f00(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0x8c09c68a);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00aafea4, const) */
#pragma code_seg(".text$00A74F20")
void __fastcall FUN_00a74f20(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0x6c09c5c8);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00ab040e, string) */
#pragma code_seg(".text$00A74F40")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74f40()
{
  int iVar1;
  int *piVar2;
  undefined1 local_1d;
  int local_1c [3];
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  FUN_00407fa0("Tropical","",&local_1d);
  iVar1 = local_10;
  local_1c[0] = local_c - local_10;
  local_1c[1] = 0xffffffff;
  DAT_00b4bc68 = 0;
  _DAT_00b4bc6c = 0;
  _DAT_00b4bc70 = 0;
  piVar2 = local_1c;
  if (local_c - local_10 == -1) {
    piVar2 = local_1c + 1;
  }
  FUN_00408420(local_10,*piVar2 + local_10,&local_1d);
  _DAT_00b4bc64 = &PTR_FUN_00a80810;
  _DAT_00b4bc74 = 0;
  if (iVar1 != 0) {
    FUN_0090cf63(iVar1);
  }
  _atexit(FUN_00a7d4c0);
  return;
}



#pragma code_seg(".text$00A74FF0")
void __fastcall FUN_00a74ff0(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0x4c09c543);
  return;
}



#pragma code_seg(".text$00A75010")
void  FUN_00a75010()
{
  _atexit(FUN_00a7d320);
  return;
}



#pragma code_seg(".text$00A75020")
void  FUN_00a75020()
{
  _atexit(FUN_00a7d340);
  return;
}



#pragma code_seg(".text$00A75030")
void  FUN_00a75030()
{
  DAT_00b4bcd8 = FUN_0090cf54(0xc);
  *(int *)DAT_00b4bcd8 = DAT_00b4bcd8;
  *(int *)(DAT_00b4bcd8 + 4) = DAT_00b4bcd8;
  _atexit(FUN_00a7d370);
  return;
}



#pragma code_seg(".text$00A75050")
void  FUN_00a75050()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7d500);
  return;
}



#pragma code_seg(".text$00A75070")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75070()
{
  _DAT_00b4bcf0 = 0x41b4fdf4;
  return;
}



#pragma code_seg(".text$00A75080")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a75080()
{
  _DAT_00b4bcf4 = 0x41800000;
  return;
}



#pragma code_seg(".text$00A75090")
void  FUN_00a75090()
{
  _atexit(FUN_00a7d3c0);
  return;
}



#pragma code_seg(".text$00A750A0")
void  FUN_00a750a0()
{
  _atexit(FUN_00a7d3e0);
  return;
}



#pragma code_seg(".text$00A750B0")
void  FUN_00a750b0()
{
  _atexit(FUN_00a7d400);
  return;
}



#pragma code_seg(".text$00A750C0")
void  FUN_00a750c0()
{
  _atexit(FUN_00a7d420);
  return;
}



#pragma code_seg(".text$00A750D0")
void  FUN_00a750d0()
{
  _atexit(FUN_00a7d440);
  return;
}



#pragma code_seg(".text$00A750E0")
void  FUN_00a750e0()
{
  _atexit(FUN_00a7d460);
  return;
}



#pragma code_seg(".text$00A750F0")
void  FUN_00a750f0()
{
  _atexit(FUN_00a7d480);
  return;
}



#pragma code_seg(".text$00A75100")
void  FUN_00a75100()
{
  _atexit(FUN_00a7d4a0);
  return;
}



#pragma code_seg(".text$00A75110")
void  FUN_00a75110()
{
  DAT_00b4bd58 = (undefined1 *)FUN_0090cf54(0x84);
  DAT_00b4bd5c = 0;
  **(uint**)&DAT_00b4bd58 = 0;
  *(undefined4 *)(DAT_00b4bd58 + 4) = 0;
  *(undefined1 **)(DAT_00b4bd58 + 8) = DAT_00b4bd58;
  *(undefined1 **)(DAT_00b4bd58 + 0xc) = DAT_00b4bd58;
  _atexit(FUN_00a7d520);
  return;
}



#pragma code_seg(".text$00A75150")
void  FUN_00a75150()
{
  FUN_007d0410();
  _atexit(FUN_00a7d4e0);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00ab0f4c, const) */
#pragma code_seg(".text$00A75170")
void __fastcall FUN_00a75170(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0xac09c558);
  return;
}



#pragma code_seg(".text$00A75190")
void  FUN_00a75190()
{
  _atexit(FUN_00a7d5c0);
  return;
}



#pragma code_seg(".text$00A751A0")
void  FUN_00a751a0()
{
  _atexit(FUN_00a7d580);
  return;
}



#pragma code_seg(".text$00A751B0")
void  FUN_00a751b0()
{
  _atexit(FUN_00a7d5a0);
  return;
}


