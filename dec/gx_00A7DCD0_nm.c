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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7dcd0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7dcf0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7dd10();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7dd30();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7dd50();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7dd70();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7dd90();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ddb0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ddd0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ddf0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7de10();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7de30();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7de50();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7de70();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7de90();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7deb0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ded0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7def0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7df10();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7df30();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7df50();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7df70();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7df90();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7dfb0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7dfd0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7dff0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e010();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e030();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e050();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e070();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e090();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e0b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e0d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e0f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e110();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e130();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e150();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e170();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e190();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e1b0();
uint FUN_0090cf63();
extern undefined DAT_00b4d9a4;
extern undefined DAT_00b4d9b8;
extern undefined DAT_00b4d9cc;
extern undefined DAT_00b4d9e0;
extern undefined DAT_00b4d9f4;
extern undefined DAT_00b4da08;
extern undefined DAT_00b4da1c;
extern undefined DAT_00b4da30;
extern undefined DAT_00b4da44;
extern undefined DAT_00b4da58;
extern undefined DAT_00b4da6c;
extern undefined DAT_00b4da80;
extern undefined DAT_00b4da94;
extern undefined DAT_00b4daa8;
extern undefined DAT_00b4dabc;
extern undefined DAT_00b4dad0;
extern undefined DAT_00b4dae4;
extern undefined DAT_00b4daf8;
extern undefined DAT_00b4db0c;
extern undefined DAT_00b4db20;
extern undefined DAT_00b4db34;
extern undefined DAT_00b4db48;
extern undefined DAT_00b4db5c;
extern undefined DAT_00b4db70;
extern undefined DAT_00b4db84;
extern undefined DAT_00b4db98;
extern undefined DAT_00b4dbac;
extern undefined DAT_00b4dbc0;
extern undefined DAT_00b4dbd4;
extern undefined DAT_00b4dbe8;
extern undefined DAT_00b4dbfc;
extern undefined DAT_00b4dc10;
extern undefined DAT_00b4dc24;
extern undefined DAT_00b4dc38;
extern undefined DAT_00b4dc4c;
extern undefined DAT_00b4dd00;
extern undefined DAT_00b4dd14;
extern undefined DAT_00b4dd28;
extern undefined DAT_00b4dd3c;
extern undefined DAT_00b4dd50;
extern undefined PTR_FUN_00a80810;
extern undefined _DAT_00b4d9a0;
extern undefined _DAT_00b4d9b4;
extern undefined _DAT_00b4d9c8;
extern undefined _DAT_00b4d9dc;
extern undefined _DAT_00b4d9f0;
extern undefined _DAT_00b4da04;
extern undefined _DAT_00b4da18;
extern undefined _DAT_00b4da2c;
extern undefined _DAT_00b4da40;
extern undefined _DAT_00b4da54;
extern undefined _DAT_00b4da68;
extern undefined _DAT_00b4da7c;
extern undefined _DAT_00b4da90;
extern undefined _DAT_00b4daa4;
extern undefined _DAT_00b4dab8;
extern undefined _DAT_00b4dacc;
extern undefined _DAT_00b4dae0;
extern undefined _DAT_00b4daf4;
extern undefined _DAT_00b4db08;
extern undefined _DAT_00b4db1c;
extern undefined _DAT_00b4db30;
extern undefined _DAT_00b4db44;
extern undefined _DAT_00b4db58;
extern undefined _DAT_00b4db6c;
extern undefined _DAT_00b4db80;
extern undefined _DAT_00b4db94;
extern undefined _DAT_00b4dba8;
extern undefined _DAT_00b4dbbc;
extern undefined _DAT_00b4dbd0;
extern undefined _DAT_00b4dbe4;
extern undefined _DAT_00b4dbf8;
extern undefined _DAT_00b4dc0c;
extern undefined _DAT_00b4dc20;
extern undefined _DAT_00b4dc34;
extern undefined _DAT_00b4dc48;
extern undefined _DAT_00b4dcfc;
extern undefined _DAT_00b4dd10;
extern undefined _DAT_00b4dd24;
extern undefined _DAT_00b4dd38;
extern undefined _DAT_00b4dd4c;

#pragma code_seg(".text$00A7DCD0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7dcd0()
{
  _DAT_00b4d9a0 = &PTR_FUN_00a80810;
  if (DAT_00b4d9a4 != 0) {
    FUN_0090cf63(DAT_00b4d9a4);
  }
  return;
}



#pragma code_seg(".text$00A7DCF0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7dcf0()
{
  _DAT_00b4d9b4 = &PTR_FUN_00a80810;
  if (DAT_00b4d9b8 != 0) {
    FUN_0090cf63(DAT_00b4d9b8);
  }
  return;
}



#pragma code_seg(".text$00A7DD10")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7dd10()
{
  _DAT_00b4d9c8 = &PTR_FUN_00a80810;
  if (DAT_00b4d9cc != 0) {
    FUN_0090cf63(DAT_00b4d9cc);
  }
  return;
}



#pragma code_seg(".text$00A7DD30")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7dd30()
{
  _DAT_00b4d9dc = &PTR_FUN_00a80810;
  if (DAT_00b4d9e0 != 0) {
    FUN_0090cf63(DAT_00b4d9e0);
  }
  return;
}



#pragma code_seg(".text$00A7DD50")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7dd50()
{
  _DAT_00b4d9f0 = &PTR_FUN_00a80810;
  if (DAT_00b4d9f4 != 0) {
    FUN_0090cf63(DAT_00b4d9f4);
  }
  return;
}



#pragma code_seg(".text$00A7DD70")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7dd70()
{
  _DAT_00b4da04 = &PTR_FUN_00a80810;
  if (DAT_00b4da08 != 0) {
    FUN_0090cf63(DAT_00b4da08);
  }
  return;
}



#pragma code_seg(".text$00A7DD90")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7dd90()
{
  _DAT_00b4da18 = &PTR_FUN_00a80810;
  if (DAT_00b4da1c != 0) {
    FUN_0090cf63(DAT_00b4da1c);
  }
  return;
}



#pragma code_seg(".text$00A7DDB0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ddb0()
{
  _DAT_00b4da2c = &PTR_FUN_00a80810;
  if (DAT_00b4da30 != 0) {
    FUN_0090cf63(DAT_00b4da30);
  }
  return;
}



#pragma code_seg(".text$00A7DDD0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ddd0()
{
  _DAT_00b4da40 = &PTR_FUN_00a80810;
  if (DAT_00b4da44 != 0) {
    FUN_0090cf63(DAT_00b4da44);
  }
  return;
}



#pragma code_seg(".text$00A7DDF0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ddf0()
{
  _DAT_00b4da54 = &PTR_FUN_00a80810;
  if (DAT_00b4da58 != 0) {
    FUN_0090cf63(DAT_00b4da58);
  }
  return;
}



#pragma code_seg(".text$00A7DE10")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7de10()
{
  _DAT_00b4da68 = &PTR_FUN_00a80810;
  if (DAT_00b4da6c != 0) {
    FUN_0090cf63(DAT_00b4da6c);
  }
  return;
}



#pragma code_seg(".text$00A7DE30")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7de30()
{
  _DAT_00b4da7c = &PTR_FUN_00a80810;
  if (DAT_00b4da80 != 0) {
    FUN_0090cf63(DAT_00b4da80);
  }
  return;
}



#pragma code_seg(".text$00A7DE50")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7de50()
{
  _DAT_00b4da90 = &PTR_FUN_00a80810;
  if (DAT_00b4da94 != 0) {
    FUN_0090cf63(DAT_00b4da94);
  }
  return;
}



#pragma code_seg(".text$00A7DE70")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7de70()
{
  _DAT_00b4daa4 = &PTR_FUN_00a80810;
  if (DAT_00b4daa8 != 0) {
    FUN_0090cf63(DAT_00b4daa8);
  }
  return;
}



#pragma code_seg(".text$00A7DE90")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7de90()
{
  _DAT_00b4dab8 = &PTR_FUN_00a80810;
  if (DAT_00b4dabc != 0) {
    FUN_0090cf63(DAT_00b4dabc);
  }
  return;
}



#pragma code_seg(".text$00A7DEB0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7deb0()
{
  _DAT_00b4dacc = &PTR_FUN_00a80810;
  if (DAT_00b4dad0 != 0) {
    FUN_0090cf63(DAT_00b4dad0);
  }
  return;
}



#pragma code_seg(".text$00A7DED0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ded0()
{
  _DAT_00b4dae0 = &PTR_FUN_00a80810;
  if (DAT_00b4dae4 != 0) {
    FUN_0090cf63(DAT_00b4dae4);
  }
  return;
}



#pragma code_seg(".text$00A7DEF0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7def0()
{
  _DAT_00b4daf4 = &PTR_FUN_00a80810;
  if (DAT_00b4daf8 != 0) {
    FUN_0090cf63(DAT_00b4daf8);
  }
  return;
}



#pragma code_seg(".text$00A7DF10")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7df10()
{
  _DAT_00b4db08 = &PTR_FUN_00a80810;
  if (DAT_00b4db0c != 0) {
    FUN_0090cf63(DAT_00b4db0c);
  }
  return;
}



#pragma code_seg(".text$00A7DF30")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7df30()
{
  _DAT_00b4db1c = &PTR_FUN_00a80810;
  if (DAT_00b4db20 != 0) {
    FUN_0090cf63(DAT_00b4db20);
  }
  return;
}



#pragma code_seg(".text$00A7DF50")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7df50()
{
  _DAT_00b4dcfc = &PTR_FUN_00a80810;
  if (DAT_00b4dd00 != 0) {
    FUN_0090cf63(DAT_00b4dd00);
  }
  return;
}



#pragma code_seg(".text$00A7DF70")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7df70()
{
  _DAT_00b4dd10 = &PTR_FUN_00a80810;
  if (DAT_00b4dd14 != 0) {
    FUN_0090cf63(DAT_00b4dd14);
  }
  return;
}



#pragma code_seg(".text$00A7DF90")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7df90()
{
  _DAT_00b4dd24 = &PTR_FUN_00a80810;
  if (DAT_00b4dd28 != 0) {
    FUN_0090cf63(DAT_00b4dd28);
  }
  return;
}



#pragma code_seg(".text$00A7DFB0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7dfb0()
{
  _DAT_00b4dd38 = &PTR_FUN_00a80810;
  if (DAT_00b4dd3c != 0) {
    FUN_0090cf63(DAT_00b4dd3c);
  }
  return;
}



#pragma code_seg(".text$00A7DFD0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7dfd0()
{
  _DAT_00b4dd4c = &PTR_FUN_00a80810;
  if (DAT_00b4dd50 != 0) {
    FUN_0090cf63(DAT_00b4dd50);
  }
  return;
}



#pragma code_seg(".text$00A7DFF0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7dff0()
{
  _DAT_00b4db30 = &PTR_FUN_00a80810;
  if (DAT_00b4db34 != 0) {
    FUN_0090cf63(DAT_00b4db34);
  }
  return;
}



#pragma code_seg(".text$00A7E010")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e010()
{
  _DAT_00b4db44 = &PTR_FUN_00a80810;
  if (DAT_00b4db48 != 0) {
    FUN_0090cf63(DAT_00b4db48);
  }
  return;
}



#pragma code_seg(".text$00A7E030")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e030()
{
  _DAT_00b4db58 = &PTR_FUN_00a80810;
  if (DAT_00b4db5c != 0) {
    FUN_0090cf63(DAT_00b4db5c);
  }
  return;
}



#pragma code_seg(".text$00A7E050")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e050()
{
  _DAT_00b4db6c = &PTR_FUN_00a80810;
  if (DAT_00b4db70 != 0) {
    FUN_0090cf63(DAT_00b4db70);
  }
  return;
}



#pragma code_seg(".text$00A7E070")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e070()
{
  _DAT_00b4db80 = &PTR_FUN_00a80810;
  if (DAT_00b4db84 != 0) {
    FUN_0090cf63(DAT_00b4db84);
  }
  return;
}



#pragma code_seg(".text$00A7E090")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e090()
{
  _DAT_00b4db94 = &PTR_FUN_00a80810;
  if (DAT_00b4db98 != 0) {
    FUN_0090cf63(DAT_00b4db98);
  }
  return;
}



#pragma code_seg(".text$00A7E0B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e0b0()
{
  _DAT_00b4dba8 = &PTR_FUN_00a80810;
  if (DAT_00b4dbac != 0) {
    FUN_0090cf63(DAT_00b4dbac);
  }
  return;
}



#pragma code_seg(".text$00A7E0D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e0d0()
{
  _DAT_00b4dbbc = &PTR_FUN_00a80810;
  if (DAT_00b4dbc0 != 0) {
    FUN_0090cf63(DAT_00b4dbc0);
  }
  return;
}



#pragma code_seg(".text$00A7E0F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e0f0()
{
  _DAT_00b4dbd0 = &PTR_FUN_00a80810;
  if (DAT_00b4dbd4 != 0) {
    FUN_0090cf63(DAT_00b4dbd4);
  }
  return;
}



#pragma code_seg(".text$00A7E110")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e110()
{
  _DAT_00b4dbe4 = &PTR_FUN_00a80810;
  if (DAT_00b4dbe8 != 0) {
    FUN_0090cf63(DAT_00b4dbe8);
  }
  return;
}



#pragma code_seg(".text$00A7E130")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e130()
{
  _DAT_00b4dbf8 = &PTR_FUN_00a80810;
  if (DAT_00b4dbfc != 0) {
    FUN_0090cf63(DAT_00b4dbfc);
  }
  return;
}



#pragma code_seg(".text$00A7E150")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e150()
{
  _DAT_00b4dc0c = &PTR_FUN_00a80810;
  if (DAT_00b4dc10 != 0) {
    FUN_0090cf63(DAT_00b4dc10);
  }
  return;
}



#pragma code_seg(".text$00A7E170")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e170()
{
  _DAT_00b4dc20 = &PTR_FUN_00a80810;
  if (DAT_00b4dc24 != 0) {
    FUN_0090cf63(DAT_00b4dc24);
  }
  return;
}



#pragma code_seg(".text$00A7E190")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e190()
{
  _DAT_00b4dc34 = &PTR_FUN_00a80810;
  if (DAT_00b4dc38 != 0) {
    FUN_0090cf63(DAT_00b4dc38);
  }
  return;
}



#pragma code_seg(".text$00A7E1B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7e1b0()
{
  _DAT_00b4dc48 = &PTR_FUN_00a80810;
  if (DAT_00b4dc4c != 0) {
    FUN_0090cf63(DAT_00b4dc4c);
  }
  return;
}


