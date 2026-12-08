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
void  FUN_00a72e40();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a72e70();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a72e80();
void  FUN_00a72e90();
void  FUN_00a72ea0();
void  FUN_00a72eb0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a72ec0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a72f70();
void __fastcall FUN_00a73020(undefined4 param_1);
void  FUN_00a73040();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73050();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73060();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73070();
void  FUN_00a73080();
void __fastcall FUN_00a73090(undefined4 param_1);
void __fastcall FUN_00a730b0(undefined4 param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a730d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73110();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73150();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73190();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a731d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73210();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73250();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73290();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a732d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73310();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73350();
void  FUN_00a73390();
void __fastcall FUN_00a733a0(undefined4 param_1);
void  FUN_00a73400();
void  FUN_00a734a0();
void __fastcall FUN_00a73500(undefined4 param_1);
void __fastcall FUN_00a735a0(undefined4 param_1);
uint FUN_00407fa0();
uint FUN_00470b50();
uint FUN_005d49a0();
uint FUN_00829bc0();
uint FUN_00913a5c();
uint FUN_00a7b7b0();
uint FUN_00a7b8b0();
uint FUN_00a7b8d0();
uint FUN_00a7b900();
uint FUN_00a7b930();
uint FUN_00a7b980();
uint FUN_00a7b9b0();
uint FUN_00a7b9d0();
uint FUN_00a7b9f0();
uint FUN_00a7ba60();
uint FUN_00a7ba80();
uint FUN_00a7bb70();
extern undefined DAT_00a9f36c;
extern undefined DAT_00a9f36d;
extern undefined DAT_00aa1484;
extern undefined DAT_00aa148b;
extern undefined DAT_00b0a5e0;
extern undefined DAT_00b0a620;
extern undefined DAT_00b22d68;
extern undefined DAT_00b22d70;
extern undefined DAT_00b22d78;
extern undefined DAT_00b22d7c;
extern undefined DAT_00b22d88;
extern undefined DAT_00b22d8c;
extern undefined DAT_00b22d98;
extern undefined DAT_00b22d9c;
extern undefined DAT_00b22da8;
extern undefined DAT_00b22dac;
extern undefined DAT_00b22db8;
extern undefined DAT_00b22dbc;
extern undefined DAT_00b22dc8;
extern undefined DAT_00b22dcc;
extern undefined DAT_00b22dd8;
extern undefined DAT_00b22ddc;
extern undefined DAT_00b22de8;
extern undefined DAT_00b22dec;
extern undefined PTR_FUN_00a80810;
extern undefined _DAT_00b0a738;
extern undefined _DAT_00b0a73c;
extern undefined _DAT_00b0a740;
extern undefined _DAT_00b22d24;
extern undefined _DAT_00b22d28;
extern undefined _DAT_00b22d80;
extern undefined _DAT_00b22d84;
extern undefined _DAT_00b22d90;
extern undefined _DAT_00b22d94;
extern undefined _DAT_00b22da0;
extern undefined _DAT_00b22da4;
extern undefined _DAT_00b22db0;
extern undefined _DAT_00b22db4;
extern undefined _DAT_00b22dc0;
extern undefined _DAT_00b22dc4;
extern undefined _DAT_00b22dd0;
extern undefined _DAT_00b22dd4;
extern undefined _DAT_00b22de0;
extern undefined _DAT_00b22de4;
extern undefined _DAT_00b22df0;
extern undefined _DAT_00b22df4;
extern undefined _DAT_00b22e14;
extern undefined _DAT_00b22e18;
extern undefined _DAT_00b22e1c;
extern undefined _DAT_00b22e90;
extern undefined _DAT_00b22e94;
extern undefined _DAT_00b22e98;
extern undefined _DAT_00b22ea0;
extern undefined _DAT_00b22ea4;
extern undefined _DAT_00b22ea8;
extern undefined _DAT_00b22eac;
extern undefined _DAT_00b22eb0;
extern undefined _DAT_00b22eb4;
extern undefined _DAT_00b22eb8;
extern undefined _DAT_00b22ebc;
extern undefined _DAT_00b22ec0;
extern undefined _DAT_00b22ec4;
extern undefined _DAT_00b22ec8;
extern undefined _DAT_00b22ecc;
extern undefined _DAT_00b22ed4;
extern undefined _DAT_00b22ed8;
extern undefined _DAT_00b22edc;
extern undefined _DAT_00b22ee4;
extern undefined _DAT_00b22ee8;
extern undefined _DAT_00b22eec;
extern undefined _DAT_00b22ef4;
extern undefined _DAT_00b22ef8;
extern undefined _DAT_00b22efc;
extern undefined _DAT_00b22f18;
extern undefined _DAT_00b22f28;
extern undefined _DAT_00b22f2c;
extern undefined _DAT_00b22f3c;
extern undefined _DAT_00b22f40;
extern undefined _DAT_00b22f50;

#pragma code_seg(".text$00A72E40")
void  FUN_00a72e40()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f36c,&DAT_00a9f36d,&local_1);
  _atexit(FUN_00a7b8b0);
  return;
}



#pragma code_seg(".text$00A72E70")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a72e70()
{
  _DAT_00b22d24 = "CN_PDBS";
  return;
}



#pragma code_seg(".text$00A72E80")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a72e80()
{
  _DAT_00b22d28 = "CN_PRF";
  return;
}



#pragma code_seg(".text$00A72E90")
void  FUN_00a72e90()
{
  _atexit(FUN_00a7b7b0);
  return;
}



#pragma code_seg(".text$00A72EA0")
void  FUN_00a72ea0()
{
  _atexit(FUN_00a7b8d0);
  return;
}



#pragma code_seg(".text$00A72EB0")
void  FUN_00a72eb0()
{
  _atexit(FUN_00a7b900);
  return;
}



#pragma code_seg(".text$00A72EC0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a72ec0()
{
  undefined4 *puVar1;
  int iVar2;
  
  DAT_00b22d78 = DAT_00b22d70;
  DAT_00b22d7c = DAT_00b22d70;
  _DAT_00b22d84 = DAT_00b22d70;
  DAT_00b22d88 = DAT_00b22d70;
  _DAT_00b22d90 = DAT_00b22d70;
  _DAT_00b22d94 = DAT_00b22d70;
  DAT_00b22d9c = DAT_00b22d70;
  _DAT_00b22da0 = DAT_00b22d70;
  DAT_00b22da8 = DAT_00b22d70;
  DAT_00b22dac = DAT_00b22d70;
  _DAT_00b22db4 = DAT_00b22d70;
  _DAT_00b22d80 = DAT_00b22d70;
  DAT_00b22d8c = DAT_00b22d70;
  DAT_00b22d98 = DAT_00b22d70;
  _DAT_00b22da4 = DAT_00b22d70;
  _DAT_00b22db0 = DAT_00b22d70;
  puVar1 = &DAT_00b0a5e0;
  iVar2 = 0x20;
  do {
    *(undefined4 *)(iVar2 + 0xb22d58) = *puVar1;
    *(undefined4 *)((int)&DAT_00b22d68 + iVar2) = puVar1[1];
    *(undefined4 *)((int)&DAT_00b22d78 + iVar2) = puVar1[2];
    *(undefined4 *)((int)&DAT_00b22d88 + iVar2) = puVar1[3];
    iVar2 = iVar2 + 4;
    puVar1 = puVar1 + 4;
  } while (iVar2 < 0x2d);
  return;
}



#pragma code_seg(".text$00A72F70")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a72f70()
{
  undefined4 *puVar1;
  int iVar2;
  
  DAT_00b22db8 = DAT_00b22d70;
  DAT_00b22dbc = DAT_00b22d70;
  _DAT_00b22dc4 = DAT_00b22d70;
  DAT_00b22dc8 = DAT_00b22d70;
  _DAT_00b22dd0 = DAT_00b22d70;
  _DAT_00b22dd4 = DAT_00b22d70;
  DAT_00b22ddc = DAT_00b22d70;
  _DAT_00b22de0 = DAT_00b22d70;
  DAT_00b22de8 = DAT_00b22d70;
  DAT_00b22dec = DAT_00b22d70;
  _DAT_00b22df4 = DAT_00b22d70;
  _DAT_00b22dc0 = DAT_00b22d70;
  DAT_00b22dcc = DAT_00b22d70;
  DAT_00b22dd8 = DAT_00b22d70;
  _DAT_00b22de4 = DAT_00b22d70;
  _DAT_00b22df0 = DAT_00b22d70;
  puVar1 = &DAT_00b0a620;
  iVar2 = 0x20;
  do {
    *(undefined4 *)((int)&DAT_00b22d98 + iVar2) = *puVar1;
    *(undefined4 *)((int)&DAT_00b22da8 + iVar2) = puVar1[1];
    *(undefined4 *)((int)&DAT_00b22db8 + iVar2) = puVar1[2];
    *(undefined4 *)((int)&DAT_00b22dc8 + iVar2) = puVar1[3];
    iVar2 = iVar2 + 4;
    puVar1 = puVar1 + 4;
  } while (iVar2 < 0x2d);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00aa2b4a, const) */
#pragma code_seg(".text$00A73020")
void __fastcall FUN_00a73020(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0xec09c261);
  return;
}



#pragma code_seg(".text$00A73040")
void  FUN_00a73040()
{
  _atexit(FUN_00a7b930);
  return;
}



#pragma code_seg(".text$00A73050")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73050()
{
  _DAT_00b22e14 = 0x18000d00;
  return;
}



#pragma code_seg(".text$00A73060")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73060()
{
  _DAT_00b22e18 = 0x7c000;
  return;
}



#pragma code_seg(".text$00A73070")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73070()
{
  _DAT_00b22e1c = 0x60000;
  return;
}



#pragma code_seg(".text$00A73080")
void  FUN_00a73080()
{
  _atexit(FUN_00a7b980);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00aad754, const) */
#pragma code_seg(".text$00A73090")
void __fastcall FUN_00a73090(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0xcc09c24e);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a9fc2e, const) */
#pragma code_seg(".text$00A730B0")
void __fastcall FUN_00a730b0(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0x2c09c27b);
  return;
}



#pragma code_seg(".text$00A730D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a730d0()
{
  _DAT_00b22ec4 = _DAT_00b0a738 * 0.5;
  _DAT_00b22ec8 = _DAT_00b0a73c * 0.5;
  _DAT_00b22ecc = _DAT_00b0a740 * 0.5;
  return;
}



#pragma code_seg(".text$00A73110")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73110()
{
  _DAT_00b22ee4 = _DAT_00b0a738 * 0.05;
  _DAT_00b22ee8 = _DAT_00b0a73c * 0.05;
  _DAT_00b22eec = _DAT_00b0a740 * 0.05;
  return;
}



#pragma code_seg(".text$00A73150")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73150()
{
  _DAT_00b22ef4 = _DAT_00b0a738 * 0.1;
  _DAT_00b22ef8 = _DAT_00b0a73c * 0.1;
  _DAT_00b22efc = _DAT_00b0a740 * 0.1;
  return;
}



#pragma code_seg(".text$00A73190")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73190()
{
  _DAT_00b22eac = _DAT_00b0a738 * 0.25;
  _DAT_00b22eb0 = _DAT_00b0a73c * 0.25;
  _DAT_00b22eb4 = _DAT_00b0a740 * 0.25;
  return;
}



#pragma code_seg(".text$00A731D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a731d0()
{
  _DAT_00b22e90 = _DAT_00b0a738 * 0.5;
  _DAT_00b22e94 = _DAT_00b0a73c * 0.5;
  _DAT_00b22e98 = _DAT_00b0a740 * 0.5;
  return;
}



#pragma code_seg(".text$00A73210")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73210()
{
  _DAT_00b22ed4 = _DAT_00b0a738 * 0.75;
  _DAT_00b22ed8 = _DAT_00b0a73c * 0.75;
  _DAT_00b22edc = _DAT_00b0a740 * 0.75;
  return;
}



#pragma code_seg(".text$00A73250")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73250()
{
  _DAT_00b22eb8 = _DAT_00b0a738 * 0.9;
  _DAT_00b22ebc = _DAT_00b0a73c * 0.9;
  _DAT_00b22ec0 = _DAT_00b0a740 * 0.9;
  return;
}



#pragma code_seg(".text$00A73290")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73290()
{
  _DAT_00b22ea0 = _DAT_00b0a738 * 0.95;
  _DAT_00b22ea4 = _DAT_00b0a73c * 0.95;
  _DAT_00b22ea8 = _DAT_00b0a740 * 0.95;
  return;
}



#pragma code_seg(".text$00A732D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a732d0()
{
  undefined1 local_1;
  
  FUN_00407fa0("iexplore.exe","",&local_1);
  _DAT_00b22f18 = &PTR_FUN_00a80810;
  _DAT_00b22f28 = 0;
  _atexit(FUN_00a7b9b0);
  return;
}



#pragma code_seg(".text$00A73310")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73310()
{
  undefined1 local_1;
  
  FUN_00407fa0("netscape.exe","",&local_1);
  _DAT_00b22f2c = &PTR_FUN_00a80810;
  _DAT_00b22f3c = 0;
  _atexit(FUN_00a7b9d0);
  return;
}



#pragma code_seg(".text$00A73350")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73350()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00aa1484,&DAT_00aa148b,&local_1);
  _DAT_00b22f40 = &PTR_FUN_00a80810;
  _DAT_00b22f50 = 0;
  _atexit(FUN_00a7b9f0);
  return;
}



#pragma code_seg(".text$00A73390")
void  FUN_00a73390()
{
  _atexit(FUN_00a7ba60);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a7c938, const) */
#pragma code_seg(".text$00A733A0")
void __fastcall FUN_00a733a0(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0xec09c32a);
  return;
}



#pragma code_seg(".text$00A73400")
void  FUN_00a73400()
{
  FUN_005d49a0();
  _atexit(FUN_00a7ba80);
  return;
}



#pragma code_seg(".text$00A734A0")
void  FUN_00a734a0()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7bb70);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a7495a, const) */
#pragma code_seg(".text$00A73500")
void __fastcall FUN_00a73500(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0x8c09c2d5);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a7a87a, const) */
#pragma code_seg(".text$00A735A0")
void __fastcall FUN_00a735a0(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0xc09c347);
  return;
}


