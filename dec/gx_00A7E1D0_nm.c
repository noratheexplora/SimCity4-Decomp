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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e1d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e1f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e210();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e230();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e250();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e270();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e290();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e2b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e2d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e2f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e310();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e330();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e350();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e370();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e390();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e3b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e3d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e3f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e410();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e430();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e450();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e470();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e490();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e4b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e4d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e4f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e510();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e530();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e550();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e570();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e590();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e5b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e5d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e5f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e610();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e630();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e650();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e670();
void  FUN_00a7e690();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e6d0();
uint FUN_0090cf63();
extern undefined DAT_00b4dc60;
extern undefined DAT_00b4dc74;
extern undefined DAT_00b4dc88;
extern undefined DAT_00b4dc9c;
extern undefined DAT_00b4dcb0;
extern undefined DAT_00b4dcc4;
extern undefined DAT_00b4dcd8;
extern undefined DAT_00b4dcec;
extern undefined DAT_00b4dd70;
extern undefined DAT_00b4dd84;
extern undefined DAT_00b4dd98;
extern undefined DAT_00b4ddac;
extern undefined DAT_00b4ddc0;
extern undefined DAT_00b4ddd4;
extern undefined DAT_00b4dde8;
extern undefined DAT_00b4ddfc;
extern undefined DAT_00b4de10;
extern undefined DAT_00b4de24;
extern undefined DAT_00b4de38;
extern undefined DAT_00b4de4c;
extern undefined DAT_00b4de60;
extern undefined DAT_00b4de74;
extern undefined DAT_00b4de88;
extern undefined DAT_00b4de9c;
extern undefined DAT_00b4deb0;
extern undefined DAT_00b4dec4;
extern undefined DAT_00b4ded8;
extern undefined DAT_00b4deec;
extern undefined DAT_00b4df00;
extern undefined DAT_00b4df14;
extern undefined DAT_00b4df28;
extern undefined DAT_00b4df3c;
extern undefined DAT_00b4df50;
extern undefined DAT_00b4df64;
extern undefined DAT_00b4df78;
extern undefined DAT_00b4df8c;
extern undefined DAT_00b4dfa0;
extern undefined DAT_00b4dfb4;
extern undefined DAT_00b4dfdc;
extern undefined DAT_00b4dfe0;
extern undefined DAT_00b4dff4;
extern undefined PTR_FUN_00a80810;
extern undefined _DAT_00b4dc5c;
extern undefined _DAT_00b4dc70;
extern undefined _DAT_00b4dc84;
extern undefined _DAT_00b4dc98;
extern undefined _DAT_00b4dcac;
extern undefined _DAT_00b4dcc0;
extern undefined _DAT_00b4dcd4;
extern undefined _DAT_00b4dce8;
extern undefined _DAT_00b4dd6c;
extern undefined _DAT_00b4dd80;
extern undefined _DAT_00b4dd94;
extern undefined _DAT_00b4dda8;
extern undefined _DAT_00b4ddbc;
extern undefined _DAT_00b4ddd0;
extern undefined _DAT_00b4dde4;
extern undefined _DAT_00b4ddf8;
extern undefined _DAT_00b4de0c;
extern undefined _DAT_00b4de20;
extern undefined _DAT_00b4de34;
extern undefined _DAT_00b4de48;
extern undefined _DAT_00b4de5c;
extern undefined _DAT_00b4de70;
extern undefined _DAT_00b4de84;
extern undefined _DAT_00b4de98;
extern undefined _DAT_00b4deac;
extern undefined _DAT_00b4dec0;
extern undefined _DAT_00b4ded4;
extern undefined _DAT_00b4dee8;
extern undefined _DAT_00b4defc;
extern undefined _DAT_00b4df10;
extern undefined _DAT_00b4df24;
extern undefined _DAT_00b4df38;
extern undefined _DAT_00b4df4c;
extern undefined _DAT_00b4df60;
extern undefined _DAT_00b4df74;
extern undefined _DAT_00b4df88;
extern undefined _DAT_00b4df9c;
extern undefined _DAT_00b4dfb0;
extern undefined _DAT_00b4dff0;

#pragma code_seg(".text$00A7E1D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e1d0()
{
  _DAT_00b4dc5c = &PTR_FUN_00a80810;
  if (DAT_00b4dc60 != 0) {
    FUN_0090cf63(DAT_00b4dc60);
  }
  return;
}



#pragma code_seg(".text$00A7E1F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e1f0()
{
  _DAT_00b4dc70 = &PTR_FUN_00a80810;
  if (DAT_00b4dc74 != 0) {
    FUN_0090cf63(DAT_00b4dc74);
  }
  return;
}



#pragma code_seg(".text$00A7E210")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e210()
{
  _DAT_00b4dc84 = &PTR_FUN_00a80810;
  if (DAT_00b4dc88 != 0) {
    FUN_0090cf63(DAT_00b4dc88);
  }
  return;
}



#pragma code_seg(".text$00A7E230")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e230()
{
  _DAT_00b4dc98 = &PTR_FUN_00a80810;
  if (DAT_00b4dc9c != 0) {
    FUN_0090cf63(DAT_00b4dc9c);
  }
  return;
}



#pragma code_seg(".text$00A7E250")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e250()
{
  _DAT_00b4dcac = &PTR_FUN_00a80810;
  if (DAT_00b4dcb0 != 0) {
    FUN_0090cf63(DAT_00b4dcb0);
  }
  return;
}



#pragma code_seg(".text$00A7E270")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e270()
{
  _DAT_00b4dcc0 = &PTR_FUN_00a80810;
  if (DAT_00b4dcc4 != 0) {
    FUN_0090cf63(DAT_00b4dcc4);
  }
  return;
}



#pragma code_seg(".text$00A7E290")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e290()
{
  _DAT_00b4dcd4 = &PTR_FUN_00a80810;
  if (DAT_00b4dcd8 != 0) {
    FUN_0090cf63(DAT_00b4dcd8);
  }
  return;
}



#pragma code_seg(".text$00A7E2B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e2b0()
{
  _DAT_00b4dce8 = &PTR_FUN_00a80810;
  if (DAT_00b4dcec != 0) {
    FUN_0090cf63(DAT_00b4dcec);
  }
  return;
}



#pragma code_seg(".text$00A7E2D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e2d0()
{
  _DAT_00b4dd6c = &PTR_FUN_00a80810;
  if (DAT_00b4dd70 != 0) {
    FUN_0090cf63(DAT_00b4dd70);
  }
  return;
}



#pragma code_seg(".text$00A7E2F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e2f0()
{
  _DAT_00b4dd80 = &PTR_FUN_00a80810;
  if (DAT_00b4dd84 != 0) {
    FUN_0090cf63(DAT_00b4dd84);
  }
  return;
}



#pragma code_seg(".text$00A7E310")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e310()
{
  _DAT_00b4dd94 = &PTR_FUN_00a80810;
  if (DAT_00b4dd98 != 0) {
    FUN_0090cf63(DAT_00b4dd98);
  }
  return;
}



#pragma code_seg(".text$00A7E330")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e330()
{
  _DAT_00b4dda8 = &PTR_FUN_00a80810;
  if (DAT_00b4ddac != 0) {
    FUN_0090cf63(DAT_00b4ddac);
  }
  return;
}



#pragma code_seg(".text$00A7E350")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e350()
{
  _DAT_00b4ddbc = &PTR_FUN_00a80810;
  if (DAT_00b4ddc0 != 0) {
    FUN_0090cf63(DAT_00b4ddc0);
  }
  return;
}



#pragma code_seg(".text$00A7E370")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e370()
{
  _DAT_00b4ddd0 = &PTR_FUN_00a80810;
  if (DAT_00b4ddd4 != 0) {
    FUN_0090cf63(DAT_00b4ddd4);
  }
  return;
}



#pragma code_seg(".text$00A7E390")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e390()
{
  _DAT_00b4dde4 = &PTR_FUN_00a80810;
  if (DAT_00b4dde8 != 0) {
    FUN_0090cf63(DAT_00b4dde8);
  }
  return;
}



#pragma code_seg(".text$00A7E3B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e3b0()
{
  _DAT_00b4ddf8 = &PTR_FUN_00a80810;
  if (DAT_00b4ddfc != 0) {
    FUN_0090cf63(DAT_00b4ddfc);
  }
  return;
}



#pragma code_seg(".text$00A7E3D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e3d0()
{
  _DAT_00b4de0c = &PTR_FUN_00a80810;
  if (DAT_00b4de10 != 0) {
    FUN_0090cf63(DAT_00b4de10);
  }
  return;
}



#pragma code_seg(".text$00A7E3F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e3f0()
{
  _DAT_00b4de20 = &PTR_FUN_00a80810;
  if (DAT_00b4de24 != 0) {
    FUN_0090cf63(DAT_00b4de24);
  }
  return;
}



#pragma code_seg(".text$00A7E410")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e410()
{
  _DAT_00b4de34 = &PTR_FUN_00a80810;
  if (DAT_00b4de38 != 0) {
    FUN_0090cf63(DAT_00b4de38);
  }
  return;
}



#pragma code_seg(".text$00A7E430")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e430()
{
  _DAT_00b4de48 = &PTR_FUN_00a80810;
  if (DAT_00b4de4c != 0) {
    FUN_0090cf63(DAT_00b4de4c);
  }
  return;
}



#pragma code_seg(".text$00A7E450")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e450()
{
  _DAT_00b4de5c = &PTR_FUN_00a80810;
  if (DAT_00b4de60 != 0) {
    FUN_0090cf63(DAT_00b4de60);
  }
  return;
}



#pragma code_seg(".text$00A7E470")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e470()
{
  _DAT_00b4de70 = &PTR_FUN_00a80810;
  if (DAT_00b4de74 != 0) {
    FUN_0090cf63(DAT_00b4de74);
  }
  return;
}



#pragma code_seg(".text$00A7E490")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e490()
{
  _DAT_00b4de84 = &PTR_FUN_00a80810;
  if (DAT_00b4de88 != 0) {
    FUN_0090cf63(DAT_00b4de88);
  }
  return;
}



#pragma code_seg(".text$00A7E4B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e4b0()
{
  _DAT_00b4de98 = &PTR_FUN_00a80810;
  if (DAT_00b4de9c != 0) {
    FUN_0090cf63(DAT_00b4de9c);
  }
  return;
}



#pragma code_seg(".text$00A7E4D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e4d0()
{
  _DAT_00b4deac = &PTR_FUN_00a80810;
  if (DAT_00b4deb0 != 0) {
    FUN_0090cf63(DAT_00b4deb0);
  }
  return;
}



#pragma code_seg(".text$00A7E4F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e4f0()
{
  _DAT_00b4dec0 = &PTR_FUN_00a80810;
  if (DAT_00b4dec4 != 0) {
    FUN_0090cf63(DAT_00b4dec4);
  }
  return;
}



#pragma code_seg(".text$00A7E510")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e510()
{
  _DAT_00b4ded4 = &PTR_FUN_00a80810;
  if (DAT_00b4ded8 != 0) {
    FUN_0090cf63(DAT_00b4ded8);
  }
  return;
}



#pragma code_seg(".text$00A7E530")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e530()
{
  _DAT_00b4dee8 = &PTR_FUN_00a80810;
  if (DAT_00b4deec != 0) {
    FUN_0090cf63(DAT_00b4deec);
  }
  return;
}



#pragma code_seg(".text$00A7E550")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e550()
{
  _DAT_00b4defc = &PTR_FUN_00a80810;
  if (DAT_00b4df00 != 0) {
    FUN_0090cf63(DAT_00b4df00);
  }
  return;
}



#pragma code_seg(".text$00A7E570")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e570()
{
  _DAT_00b4df10 = &PTR_FUN_00a80810;
  if (DAT_00b4df14 != 0) {
    FUN_0090cf63(DAT_00b4df14);
  }
  return;
}



#pragma code_seg(".text$00A7E590")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e590()
{
  _DAT_00b4df24 = &PTR_FUN_00a80810;
  if (DAT_00b4df28 != 0) {
    FUN_0090cf63(DAT_00b4df28);
  }
  return;
}



#pragma code_seg(".text$00A7E5B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e5b0()
{
  _DAT_00b4df38 = &PTR_FUN_00a80810;
  if (DAT_00b4df3c != 0) {
    FUN_0090cf63(DAT_00b4df3c);
  }
  return;
}



#pragma code_seg(".text$00A7E5D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e5d0()
{
  _DAT_00b4df4c = &PTR_FUN_00a80810;
  if (DAT_00b4df50 != 0) {
    FUN_0090cf63(DAT_00b4df50);
  }
  return;
}



#pragma code_seg(".text$00A7E5F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e5f0()
{
  _DAT_00b4df60 = &PTR_FUN_00a80810;
  if (DAT_00b4df64 != 0) {
    FUN_0090cf63(DAT_00b4df64);
  }
  return;
}



#pragma code_seg(".text$00A7E610")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e610()
{
  _DAT_00b4df74 = &PTR_FUN_00a80810;
  if (DAT_00b4df78 != 0) {
    FUN_0090cf63(DAT_00b4df78);
  }
  return;
}



#pragma code_seg(".text$00A7E630")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e630()
{
  _DAT_00b4df88 = &PTR_FUN_00a80810;
  if (DAT_00b4df8c != 0) {
    FUN_0090cf63(DAT_00b4df8c);
  }
  return;
}



#pragma code_seg(".text$00A7E650")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e650()
{
  _DAT_00b4df9c = &PTR_FUN_00a80810;
  if (DAT_00b4dfa0 != 0) {
    FUN_0090cf63(DAT_00b4dfa0);
  }
  return;
}



#pragma code_seg(".text$00A7E670")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e670()
{
  _DAT_00b4dfb0 = &PTR_FUN_00a80810;
  if (DAT_00b4dfb4 != 0) {
    FUN_0090cf63(DAT_00b4dfb4);
  }
  return;
}



#pragma code_seg(".text$00A7E690")
void  FUN_00a7e690()
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = DAT_00b4dfe0;
  for (piVar2 = DAT_00b4dfdc; piVar2 != piVar1; piVar2 = piVar2 + 5) {
    (**(code **)(*piVar2 + 0x70))(0);
  }
  if (DAT_00b4dfdc != (int *)0x0) {
    FUN_0090cf63(DAT_00b4dfdc);
  }
  return;
}



#pragma code_seg(".text$00A7E6D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e6d0()
{
  _DAT_00b4dff0 = &PTR_FUN_00a80810;
  if (DAT_00b4dff4 != 0) {
    FUN_0090cf63(DAT_00b4dff4);
  }
  return;
}


