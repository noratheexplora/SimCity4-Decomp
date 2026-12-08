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
void  FUN_00a7d240();
void  FUN_00a7d260();
void  FUN_00a7d270();
void  FUN_00a7d290();
void  FUN_00a7d2b0();
void  FUN_00a7d2e0();
void  FUN_00a7d300();
void  FUN_00a7d320();
void  FUN_00a7d340();
void  FUN_00a7d370();
void  FUN_00a7d3c0();
void  FUN_00a7d3e0();
void  FUN_00a7d400();
void  FUN_00a7d420();
void  FUN_00a7d440();
void  FUN_00a7d460();
void  FUN_00a7d480();
void  FUN_00a7d4a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7d4c0();
void  FUN_00a7d4e0();
void  FUN_00a7d500();
void  FUN_00a7d520();
void  FUN_00a7d580();
void  FUN_00a7d5a0();
void __fastcall FUN_00a7d5c0(undefined4 param_1);
void  FUN_00a7d5f0();
void  FUN_00a7d610();
void  FUN_00a7d630();
void  FUN_00a7d650();
void  FUN_00a7d670();
void  FUN_00a7d690();
void  FUN_00a7d6b0();
void  FUN_00a7d6d0();
void  FUN_00a7d6f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7d710();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7d730();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7d750();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7d770();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7d790();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7d7b0();
uint FUN_00705d10();
uint FUN_0074c050();
uint FUN_0074f800();
uint FUN_0075ae90();
uint FUN_0090cf63();
uint FUN_0090d056();
extern undefined DAT_00b0d488;
extern undefined DAT_00b0d48c;
extern undefined DAT_00b4afcc;
extern undefined DAT_00b4b0b0;
extern undefined DAT_00b4b0e4;
extern undefined DAT_00b4b2f0;
extern undefined DAT_00b4b3b4;
extern undefined DAT_00b4bc68;
extern undefined DAT_00b4bc90;
extern undefined DAT_00b4bcd8[];
extern undefined DAT_00b4bce0;
extern undefined DAT_00b4bcf8;
extern undefined DAT_00b4bd04;
extern undefined DAT_00b4bd10;
extern undefined DAT_00b4bd1c;
extern undefined DAT_00b4bd28;
extern undefined DAT_00b4bd34;
extern undefined DAT_00b4bd40;
extern undefined DAT_00b4bd4c;
extern undefined DAT_00b4bd58;
extern undefined DAT_00b4bd5c;
extern undefined DAT_00b4bd64;
extern undefined DAT_00b4c7e0;
extern undefined DAT_00b4c7e4;
extern undefined DAT_00b4c7ec;
extern undefined DAT_00b4c808;
extern undefined DAT_00b4c8bc;
extern undefined DAT_00b4d548;
extern undefined DAT_00b4d554;
extern undefined DAT_00b4d560;
extern undefined DAT_00b4d56c;
extern undefined DAT_00b4d578;
extern undefined DAT_00b4d584;
extern undefined DAT_00b4d590;
extern undefined DAT_00b4d59c;
extern undefined DAT_00b4d5fc;
extern undefined DAT_00b4d610;
extern undefined DAT_00b4d624;
extern undefined DAT_00b4d638;
extern undefined DAT_00b4d64c;
extern undefined DAT_00b4d660;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab3370;
extern undefined PTR_PTR_00b0d484;
extern undefined _DAT_00b4bc64;
extern undefined _DAT_00b4d5f8;
extern undefined _DAT_00b4d60c;
extern undefined _DAT_00b4d620;
extern undefined _DAT_00b4d634;
extern undefined _DAT_00b4d648;
extern undefined _DAT_00b4d65c;

#pragma code_seg(".text$00A7D240")
void  FUN_00a7d240()
{
  if (DAT_00b4afcc != 0) {
    FUN_0090cf63(DAT_00b4afcc);
  }
  return;
}



#pragma code_seg(".text$00A7D260")
void  FUN_00a7d260()
{
  FUN_00705d10();
  return;
}



#pragma code_seg(".text$00A7D270")
void  FUN_00a7d270()
{
  if (DAT_00b4b0e4 != 0) {
    FUN_0090cf63(DAT_00b4b0e4);
  }
  return;
}



#pragma code_seg(".text$00A7D290")
void  FUN_00a7d290()
{
  if (DAT_00b4b0b0 != 0) {
    FUN_0090cf63(DAT_00b4b0b0);
  }
  return;
}



#pragma code_seg(".text$00A7D2B0")
void  FUN_00a7d2b0()
{
  PTR_PTR_00b0d484 = (undefined *)&PTR_FUN_00ab3370;
  FUN_0090d056(DAT_00b0d488);
  FUN_0090d056(DAT_00b0d48c);
  return;
}



#pragma code_seg(".text$00A7D2E0")
void  FUN_00a7d2e0()
{
  if (DAT_00b4b2f0 != 0) {
    FUN_0090cf63(DAT_00b4b2f0);
  }
  return;
}



#pragma code_seg(".text$00A7D300")
void  FUN_00a7d300()
{
  if (DAT_00b4b3b4 != 0) {
    FUN_0090cf63(DAT_00b4b3b4);
  }
  return;
}



#pragma code_seg(".text$00A7D320")
void  FUN_00a7d320()
{
  if (DAT_00b4bc90 != 0) {
    FUN_0090cf63(DAT_00b4bc90);
  }
  return;
}



#pragma code_seg(".text$00A7D340")
void  FUN_00a7d340()
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = &DAT_00b4bcd8;
  iVar3 = 5;
  do {
    piVar1 = puVar2 + -3;
    puVar2 = puVar2 + -3;
    if (*piVar1 != 0) {
      FUN_0090cf63(*piVar1);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



#pragma code_seg(".text$00A7D370")
void  FUN_00a7d370()
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)**(uint**)&DAT_00b4bcd8;
  if (piVar2 != DAT_00b4bcd8) {
    do {
      piVar1 = (int *)*piVar2;
      FUN_0090cf63(piVar2);
      piVar2 = piVar1;
    } while (piVar1 != DAT_00b4bcd8);
  }
  **(uint**)&DAT_00b4bcd8 = (int)DAT_00b4bcd8;
  DAT_00b4bcd8[1] = (int)DAT_00b4bcd8;
  if (DAT_00b4bcd8 != (int *)0x0) {
    FUN_0090cf63(DAT_00b4bcd8);
  }
  return;
}



#pragma code_seg(".text$00A7D3C0")
void  FUN_00a7d3c0()
{
  if (DAT_00b4bcf8 != 0) {
    FUN_0090cf63(DAT_00b4bcf8);
  }
  return;
}



#pragma code_seg(".text$00A7D3E0")
void  FUN_00a7d3e0()
{
  if (DAT_00b4bd04 != 0) {
    FUN_0090cf63(DAT_00b4bd04);
  }
  return;
}



#pragma code_seg(".text$00A7D400")
void  FUN_00a7d400()
{
  if (DAT_00b4bd10 != 0) {
    FUN_0090cf63(DAT_00b4bd10);
  }
  return;
}



#pragma code_seg(".text$00A7D420")
void  FUN_00a7d420()
{
  if (DAT_00b4bd1c != 0) {
    FUN_0090cf63(DAT_00b4bd1c);
  }
  return;
}



#pragma code_seg(".text$00A7D440")
void  FUN_00a7d440()
{
  if (DAT_00b4bd28 != 0) {
    FUN_0090cf63(DAT_00b4bd28);
  }
  return;
}



#pragma code_seg(".text$00A7D460")
void  FUN_00a7d460()
{
  if (DAT_00b4bd34 != 0) {
    FUN_0090cf63(DAT_00b4bd34);
  }
  return;
}



#pragma code_seg(".text$00A7D480")
void  FUN_00a7d480()
{
  if (DAT_00b4bd40 != 0) {
    FUN_0090cf63(DAT_00b4bd40);
  }
  return;
}



#pragma code_seg(".text$00A7D4A0")
void  FUN_00a7d4a0()
{
  if (DAT_00b4bd4c != 0) {
    FUN_0090cf63(DAT_00b4bd4c);
  }
  return;
}



#pragma code_seg(".text$00A7D4C0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7d4c0()
{
  _DAT_00b4bc64 = &PTR_FUN_00a80810;
  if (DAT_00b4bc68 != 0) {
    FUN_0090cf63(DAT_00b4bc68);
  }
  return;
}



#pragma code_seg(".text$00A7D4E0")
void  FUN_00a7d4e0()
{
  if (DAT_00b4bd64 != 0) {
    FUN_0090cf63(DAT_00b4bd64);
  }
  return;
}



#pragma code_seg(".text$00A7D500")
void  FUN_00a7d500()
{
  FUN_0074c050();
  if (DAT_00b4bce0 != 0) {
    FUN_0090cf63(DAT_00b4bce0);
  }
  return;
}



#pragma code_seg(".text$00A7D520")
void  FUN_00a7d520()
{
  if (DAT_00b4bd5c != 0) {
    FUN_0074f800(*(undefined4 *)(DAT_00b4bd58 + 4));
    *(int *)(DAT_00b4bd58 + 8) = DAT_00b4bd58;
    *(undefined4 *)(DAT_00b4bd58 + 4) = 0;
    *(int *)(DAT_00b4bd58 + 0xc) = DAT_00b4bd58;
    DAT_00b4bd5c = 0;
  }
  if (DAT_00b4bd58 != 0) {
    FUN_0090cf63(DAT_00b4bd58);
  }
  return;
}



#pragma code_seg(".text$00A7D580")
void  FUN_00a7d580()
{
  if (DAT_00b4c7ec != 0) {
    FUN_0090cf63(DAT_00b4c7ec);
  }
  return;
}



#pragma code_seg(".text$00A7D5A0")
void  FUN_00a7d5a0()
{
  if (DAT_00b4c808 != 0) {
    FUN_0090cf63(DAT_00b4c808);
  }
  return;
}



#pragma code_seg(".text$00A7D5C0")
void __fastcall FUN_00a7d5c0(undefined4 param_1)
{
  uint stack0xffffffff;

  FUN_0075ae90(DAT_00b4c7e0,DAT_00b4c7e4,&stack0xffffffff,param_1);
  if (DAT_00b4c7e0 != 0) {
    FUN_0090cf63(DAT_00b4c7e0);
  }
  return;
}



#pragma code_seg(".text$00A7D5F0")
void  FUN_00a7d5f0()
{
  if (DAT_00b4c8bc != 0) {
    FUN_0090cf63(DAT_00b4c8bc);
  }
  return;
}



#pragma code_seg(".text$00A7D610")
void  FUN_00a7d610()
{
  if (DAT_00b4d548 != 0) {
    FUN_0090cf63(DAT_00b4d548);
  }
  return;
}



#pragma code_seg(".text$00A7D630")
void  FUN_00a7d630()
{
  if (DAT_00b4d554 != 0) {
    FUN_0090cf63(DAT_00b4d554);
  }
  return;
}



#pragma code_seg(".text$00A7D650")
void  FUN_00a7d650()
{
  if (DAT_00b4d560 != 0) {
    FUN_0090cf63(DAT_00b4d560);
  }
  return;
}



#pragma code_seg(".text$00A7D670")
void  FUN_00a7d670()
{
  if (DAT_00b4d56c != 0) {
    FUN_0090cf63(DAT_00b4d56c);
  }
  return;
}



#pragma code_seg(".text$00A7D690")
void  FUN_00a7d690()
{
  if (DAT_00b4d578 != 0) {
    FUN_0090cf63(DAT_00b4d578);
  }
  return;
}



#pragma code_seg(".text$00A7D6B0")
void  FUN_00a7d6b0()
{
  if (DAT_00b4d584 != 0) {
    FUN_0090cf63(DAT_00b4d584);
  }
  return;
}



#pragma code_seg(".text$00A7D6D0")
void  FUN_00a7d6d0()
{
  if (DAT_00b4d590 != 0) {
    FUN_0090cf63(DAT_00b4d590);
  }
  return;
}



#pragma code_seg(".text$00A7D6F0")
void  FUN_00a7d6f0()
{
  if (DAT_00b4d59c != 0) {
    FUN_0090cf63(DAT_00b4d59c);
  }
  return;
}



#pragma code_seg(".text$00A7D710")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7d710()
{
  _DAT_00b4d5f8 = &PTR_FUN_00a80810;
  if (DAT_00b4d5fc != 0) {
    FUN_0090cf63(DAT_00b4d5fc);
  }
  return;
}



#pragma code_seg(".text$00A7D730")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7d730()
{
  _DAT_00b4d60c = &PTR_FUN_00a80810;
  if (DAT_00b4d610 != 0) {
    FUN_0090cf63(DAT_00b4d610);
  }
  return;
}



#pragma code_seg(".text$00A7D750")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7d750()
{
  _DAT_00b4d620 = &PTR_FUN_00a80810;
  if (DAT_00b4d624 != 0) {
    FUN_0090cf63(DAT_00b4d624);
  }
  return;
}



#pragma code_seg(".text$00A7D770")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7d770()
{
  _DAT_00b4d634 = &PTR_FUN_00a80810;
  if (DAT_00b4d638 != 0) {
    FUN_0090cf63(DAT_00b4d638);
  }
  return;
}



#pragma code_seg(".text$00A7D790")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7d790()
{
  _DAT_00b4d648 = &PTR_FUN_00a80810;
  if (DAT_00b4d64c != 0) {
    FUN_0090cf63(DAT_00b4d64c);
  }
  return;
}



#pragma code_seg(".text$00A7D7B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7d7b0()
{
  _DAT_00b4d65c = &PTR_FUN_00a80810;
  if (DAT_00b4d660 != 0) {
    FUN_0090cf63(DAT_00b4d660);
  }
  return;
}


