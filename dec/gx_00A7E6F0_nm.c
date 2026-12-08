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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e6f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e710();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e730();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e750();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e770();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e790();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e7b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e7d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e7f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e810();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e830();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e850();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e870();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e890();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e8b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e8d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e8f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e910();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e930();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e950();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e970();
void  FUN_00a7e990();
void  FUN_00a7e9c0();
void  FUN_00a7e9e0();
void  FUN_00a7ea00();
void  FUN_00a7ea20();
void  FUN_00a7ea40();
void  FUN_00a7ea60();
void  FUN_00a7ea80();
void  FUN_00a7eaa0();
void  FUN_00a7eac0();
void  FUN_00a7eae0();
void  FUN_00a7eb00();
void  FUN_00a7eb20();
void  FUN_00a7eb30();
void  FUN_00a7eb50();
void  FUN_00a7eb70();
void  FUN_00a7eb90();
void __fastcall FUN_00a7ebb0(undefined4 param_1);
void __fastcall FUN_00a7ebe0(undefined4 param_1);
uint FUN_007de170();
uint FUN_007de1b0();
uint FUN_0090cf63();
uint FUN_0090d056();
extern undefined DAT_00b0dc34;
extern undefined DAT_00b0dc38;
extern undefined DAT_00b4e008;
extern undefined DAT_00b4e01c;
extern undefined DAT_00b4e030;
extern undefined DAT_00b4e044;
extern undefined DAT_00b4e058;
extern undefined DAT_00b4e06c;
extern undefined DAT_00b4e080;
extern undefined DAT_00b4e094;
extern undefined DAT_00b4e0a8;
extern undefined DAT_00b4e0bc;
extern undefined DAT_00b4e0d0;
extern undefined DAT_00b4e0e4;
extern undefined DAT_00b4e0f8;
extern undefined DAT_00b4e10c;
extern undefined DAT_00b4e120;
extern undefined DAT_00b4e134;
extern undefined DAT_00b4e148;
extern undefined DAT_00b4e15c;
extern undefined DAT_00b4e170;
extern undefined DAT_00b4e184;
extern undefined DAT_00b4e198;
extern undefined DAT_00b4e224;
extern undefined DAT_00b4e230;
extern undefined DAT_00b4e258;
extern undefined DAT_00b4e274;
extern undefined DAT_00b4e280;
extern undefined DAT_00b4e28c;
extern undefined DAT_00b4e298;
extern undefined DAT_00b4e2a4;
extern undefined DAT_00b4e2b0;
extern undefined DAT_00b4e2bc;
extern undefined DAT_00b4e2c8;
extern undefined DAT_00b4e35c;
extern undefined DAT_00b4e374;
extern undefined DAT_00b4e384;
extern undefined DAT_00b4e394;
extern undefined DAT_00b4e3a4;
extern undefined DAT_00b4e3a8;
extern undefined DAT_00b4e3b0;
extern undefined DAT_00b4e3b4;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00abaad0;
extern undefined PTR_PTR_00b0dc30;
extern undefined _DAT_00b4e004;
extern undefined _DAT_00b4e018;
extern undefined _DAT_00b4e02c;
extern undefined _DAT_00b4e040;
extern undefined _DAT_00b4e054;
extern undefined _DAT_00b4e068;
extern undefined _DAT_00b4e07c;
extern undefined _DAT_00b4e090;
extern undefined _DAT_00b4e0a4;
extern undefined _DAT_00b4e0b8;
extern undefined _DAT_00b4e0cc;
extern undefined _DAT_00b4e0e0;
extern undefined _DAT_00b4e0f4;
extern undefined _DAT_00b4e108;
extern undefined _DAT_00b4e11c;
extern undefined _DAT_00b4e130;
extern undefined _DAT_00b4e144;
extern undefined _DAT_00b4e158;
extern undefined _DAT_00b4e16c;
extern undefined _DAT_00b4e180;
extern undefined _DAT_00b4e194;

#pragma code_seg(".text$00A7E6F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e6f0()
{
  _DAT_00b4e004 = &PTR_FUN_00a80810;
  if (DAT_00b4e008 != 0) {
    FUN_0090cf63(DAT_00b4e008);
  }
  return;
}



#pragma code_seg(".text$00A7E710")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e710()
{
  _DAT_00b4e018 = &PTR_FUN_00a80810;
  if (DAT_00b4e01c != 0) {
    FUN_0090cf63(DAT_00b4e01c);
  }
  return;
}



#pragma code_seg(".text$00A7E730")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e730()
{
  _DAT_00b4e02c = &PTR_FUN_00a80810;
  if (DAT_00b4e030 != 0) {
    FUN_0090cf63(DAT_00b4e030);
  }
  return;
}



#pragma code_seg(".text$00A7E750")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e750()
{
  _DAT_00b4e040 = &PTR_FUN_00a80810;
  if (DAT_00b4e044 != 0) {
    FUN_0090cf63(DAT_00b4e044);
  }
  return;
}



#pragma code_seg(".text$00A7E770")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e770()
{
  _DAT_00b4e054 = &PTR_FUN_00a80810;
  if (DAT_00b4e058 != 0) {
    FUN_0090cf63(DAT_00b4e058);
  }
  return;
}



#pragma code_seg(".text$00A7E790")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e790()
{
  _DAT_00b4e068 = &PTR_FUN_00a80810;
  if (DAT_00b4e06c != 0) {
    FUN_0090cf63(DAT_00b4e06c);
  }
  return;
}



#pragma code_seg(".text$00A7E7B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e7b0()
{
  _DAT_00b4e07c = &PTR_FUN_00a80810;
  if (DAT_00b4e080 != 0) {
    FUN_0090cf63(DAT_00b4e080);
  }
  return;
}



#pragma code_seg(".text$00A7E7D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e7d0()
{
  _DAT_00b4e090 = &PTR_FUN_00a80810;
  if (DAT_00b4e094 != 0) {
    FUN_0090cf63(DAT_00b4e094);
  }
  return;
}



#pragma code_seg(".text$00A7E7F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e7f0()
{
  _DAT_00b4e0a4 = &PTR_FUN_00a80810;
  if (DAT_00b4e0a8 != 0) {
    FUN_0090cf63(DAT_00b4e0a8);
  }
  return;
}



#pragma code_seg(".text$00A7E810")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e810()
{
  _DAT_00b4e0b8 = &PTR_FUN_00a80810;
  if (DAT_00b4e0bc != 0) {
    FUN_0090cf63(DAT_00b4e0bc);
  }
  return;
}



#pragma code_seg(".text$00A7E830")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e830()
{
  _DAT_00b4e0cc = &PTR_FUN_00a80810;
  if (DAT_00b4e0d0 != 0) {
    FUN_0090cf63(DAT_00b4e0d0);
  }
  return;
}



#pragma code_seg(".text$00A7E850")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e850()
{
  _DAT_00b4e0e0 = &PTR_FUN_00a80810;
  if (DAT_00b4e0e4 != 0) {
    FUN_0090cf63(DAT_00b4e0e4);
  }
  return;
}



#pragma code_seg(".text$00A7E870")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e870()
{
  _DAT_00b4e0f4 = &PTR_FUN_00a80810;
  if (DAT_00b4e0f8 != 0) {
    FUN_0090cf63(DAT_00b4e0f8);
  }
  return;
}



#pragma code_seg(".text$00A7E890")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e890()
{
  _DAT_00b4e108 = &PTR_FUN_00a80810;
  if (DAT_00b4e10c != 0) {
    FUN_0090cf63(DAT_00b4e10c);
  }
  return;
}



#pragma code_seg(".text$00A7E8B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e8b0()
{
  _DAT_00b4e11c = &PTR_FUN_00a80810;
  if (DAT_00b4e120 != 0) {
    FUN_0090cf63(DAT_00b4e120);
  }
  return;
}



#pragma code_seg(".text$00A7E8D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e8d0()
{
  _DAT_00b4e130 = &PTR_FUN_00a80810;
  if (DAT_00b4e134 != 0) {
    FUN_0090cf63(DAT_00b4e134);
  }
  return;
}



#pragma code_seg(".text$00A7E8F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e8f0()
{
  _DAT_00b4e144 = &PTR_FUN_00a80810;
  if (DAT_00b4e148 != 0) {
    FUN_0090cf63(DAT_00b4e148);
  }
  return;
}



#pragma code_seg(".text$00A7E910")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e910()
{
  _DAT_00b4e158 = &PTR_FUN_00a80810;
  if (DAT_00b4e15c != 0) {
    FUN_0090cf63(DAT_00b4e15c);
  }
  return;
}



#pragma code_seg(".text$00A7E930")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e930()
{
  _DAT_00b4e16c = &PTR_FUN_00a80810;
  if (DAT_00b4e170 != 0) {
    FUN_0090cf63(DAT_00b4e170);
  }
  return;
}



#pragma code_seg(".text$00A7E950")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e950()
{
  _DAT_00b4e180 = &PTR_FUN_00a80810;
  if (DAT_00b4e184 != 0) {
    FUN_0090cf63(DAT_00b4e184);
  }
  return;
}



#pragma code_seg(".text$00A7E970")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e970()
{
  _DAT_00b4e194 = &PTR_FUN_00a80810;
  if (DAT_00b4e198 != 0) {
    FUN_0090cf63(DAT_00b4e198);
  }
  return;
}



#pragma code_seg(".text$00A7E990")
void  FUN_00a7e990()
{
  PTR_PTR_00b0dc30 = (undefined *)&PTR_FUN_00abaad0;
  FUN_0090d056(DAT_00b0dc34);
  FUN_0090d056(DAT_00b0dc38);
  return;
}



#pragma code_seg(".text$00A7E9C0")
void  FUN_00a7e9c0()
{
  if (DAT_00b4e258 != 0) {
    FUN_0090cf63(DAT_00b4e258);
  }
  return;
}



#pragma code_seg(".text$00A7E9E0")
void  FUN_00a7e9e0()
{
  if (DAT_00b4e224 != 0) {
    FUN_0090cf63(DAT_00b4e224);
  }
  return;
}



#pragma code_seg(".text$00A7EA00")
void  FUN_00a7ea00()
{
  if (DAT_00b4e230 != 0) {
    FUN_0090cf63(DAT_00b4e230);
  }
  return;
}



#pragma code_seg(".text$00A7EA20")
void  FUN_00a7ea20()
{
  if (DAT_00b4e274 != 0) {
    FUN_0090cf63(DAT_00b4e274);
  }
  return;
}



#pragma code_seg(".text$00A7EA40")
void  FUN_00a7ea40()
{
  if (DAT_00b4e280 != 0) {
    FUN_0090cf63(DAT_00b4e280);
  }
  return;
}



#pragma code_seg(".text$00A7EA60")
void  FUN_00a7ea60()
{
  if (DAT_00b4e28c != 0) {
    FUN_0090cf63(DAT_00b4e28c);
  }
  return;
}



#pragma code_seg(".text$00A7EA80")
void  FUN_00a7ea80()
{
  if (DAT_00b4e298 != 0) {
    FUN_0090cf63(DAT_00b4e298);
  }
  return;
}



#pragma code_seg(".text$00A7EAA0")
void  FUN_00a7eaa0()
{
  if (DAT_00b4e2a4 != 0) {
    FUN_0090cf63(DAT_00b4e2a4);
  }
  return;
}



#pragma code_seg(".text$00A7EAC0")
void  FUN_00a7eac0()
{
  if (DAT_00b4e2b0 != 0) {
    FUN_0090cf63(DAT_00b4e2b0);
  }
  return;
}



#pragma code_seg(".text$00A7EAE0")
void  FUN_00a7eae0()
{
  if (DAT_00b4e2bc != 0) {
    FUN_0090cf63(DAT_00b4e2bc);
  }
  return;
}



#pragma code_seg(".text$00A7EB00")
void  FUN_00a7eb00()
{
  if (DAT_00b4e2c8 != 0) {
    FUN_0090cf63(DAT_00b4e2c8);
  }
  return;
}



#pragma code_seg(".text$00A7EB20")
void  FUN_00a7eb20()
{
  thunk_FUN_00801160();
  return;
}



#pragma code_seg(".text$00A7EB30")
void  FUN_00a7eb30()
{
  if (DAT_00b4e35c != 0) {
    FUN_0090cf63(DAT_00b4e35c);
  }
  return;
}



#pragma code_seg(".text$00A7EB50")
void  FUN_00a7eb50()
{
  if (DAT_00b4e374 != 0) {
    FUN_0090cf63(DAT_00b4e374);
  }
  return;
}



#pragma code_seg(".text$00A7EB70")
void  FUN_00a7eb70()
{
  if (DAT_00b4e384 != 0) {
    FUN_0090cf63(DAT_00b4e384);
  }
  return;
}



#pragma code_seg(".text$00A7EB90")
void  FUN_00a7eb90()
{
  if (DAT_00b4e394 != 0) {
    FUN_0090cf63(DAT_00b4e394);
  }
  return;
}



#pragma code_seg(".text$00A7EBB0")
void __fastcall FUN_00a7ebb0(undefined4 param_1)
{
  uint stack0xffffffff;

  FUN_007de170(DAT_00b4e3a4,DAT_00b4e3a8,&stack0xffffffff,param_1);
  if (DAT_00b4e3a4 != 0) {
    FUN_0090cf63(DAT_00b4e3a4);
  }
  return;
}



#pragma code_seg(".text$00A7EBE0")
void __fastcall FUN_00a7ebe0(undefined4 param_1)
{
  uint stack0xffffffff;

  FUN_007de1b0(DAT_00b4e3b0,DAT_00b4e3b4,&stack0xffffffff,param_1);
  if (DAT_00b4e3b0 != 0) {
    FUN_0090cf63(DAT_00b4e3b0);
  }
  return;
}


