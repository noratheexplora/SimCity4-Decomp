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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a220();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a240();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a260();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a280();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a2a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a2c0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a2e0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a300();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a320();
void  FUN_00a7a340();
void  FUN_00a7a350();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a370();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a390();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a3b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a3d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a3f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a410();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a430();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a450();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a470();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a490();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a4b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a4d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a4f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a510();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a530();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a550();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a570();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a590();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a5b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a5d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a5f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a610();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a630();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a650();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a670();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a690();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a6b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a6d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a6f0();
uint FUN_008eba60();
uint FUN_0090cf63();
extern undefined DAT_00b20b5c;
extern undefined DAT_00b20b70;
extern undefined DAT_00b20b84;
extern undefined DAT_00b20d60;
extern undefined DAT_00b20d74;
extern undefined DAT_00b20d88;
extern undefined DAT_00b20d9c;
extern undefined DAT_00b20dc0;
extern undefined DAT_00b20de4;
extern undefined DAT_00b20e0c;
extern undefined DAT_00b20e24;
extern undefined DAT_00b20e48;
extern undefined DAT_00b20e5c;
extern undefined DAT_00b20e70;
extern undefined DAT_00b20e90;
extern undefined DAT_00b20ea4;
extern undefined DAT_00b20eb8;
extern undefined DAT_00b20ecc;
extern undefined DAT_00b20ee0;
extern undefined DAT_00b20ef4;
extern undefined DAT_00b20f08;
extern undefined DAT_00b20f1c;
extern undefined DAT_00b20f30;
extern undefined DAT_00b20f44;
extern undefined DAT_00b20f58;
extern undefined DAT_00b20f6c;
extern undefined DAT_00b20f80;
extern undefined DAT_00b20f94;
extern undefined DAT_00b20fa8;
extern undefined DAT_00b20fbc;
extern undefined DAT_00b20fd0;
extern undefined DAT_00b20fe4;
extern undefined DAT_00b20ff8;
extern undefined DAT_00b2100c;
extern undefined DAT_00b21020;
extern undefined DAT_00b21034;
extern undefined DAT_00b2104c;
extern undefined DAT_00b21060;
extern undefined DAT_00b21074;
extern undefined DAT_00b21088;
extern undefined PTR_FUN_00a80810;
extern undefined _DAT_00b20b58;
extern undefined _DAT_00b20b6c;
extern undefined _DAT_00b20b80;
extern undefined _DAT_00b20d5c;
extern undefined _DAT_00b20d70;
extern undefined _DAT_00b20d84;
extern undefined _DAT_00b20d98;
extern undefined _DAT_00b20dbc;
extern undefined _DAT_00b20de0;
extern undefined _DAT_00b20e44;
extern undefined _DAT_00b20e58;
extern undefined _DAT_00b20e6c;
extern undefined _DAT_00b20e8c;
extern undefined _DAT_00b20ea0;
extern undefined _DAT_00b20eb4;
extern undefined _DAT_00b20ec8;
extern undefined _DAT_00b20edc;
extern undefined _DAT_00b20ef0;
extern undefined _DAT_00b20f04;
extern undefined _DAT_00b20f18;
extern undefined _DAT_00b20f2c;
extern undefined _DAT_00b20f40;
extern undefined _DAT_00b20f54;
extern undefined _DAT_00b20f68;
extern undefined _DAT_00b20f7c;
extern undefined _DAT_00b20f90;
extern undefined _DAT_00b20fa4;
extern undefined _DAT_00b20fb8;
extern undefined _DAT_00b20fcc;
extern undefined _DAT_00b20fe0;
extern undefined _DAT_00b20ff4;
extern undefined _DAT_00b21008;
extern undefined _DAT_00b2101c;
extern undefined _DAT_00b21030;
extern undefined _DAT_00b21048;
extern undefined _DAT_00b2105c;
extern undefined _DAT_00b21070;
extern undefined _DAT_00b21084;

#pragma code_seg(".text$00A7A220")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a220()
{
  _DAT_00b20b58 = &PTR_FUN_00a80810;
  if (DAT_00b20b5c != 0) {
    FUN_0090cf63(DAT_00b20b5c);
  }
  return;
}



#pragma code_seg(".text$00A7A240")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a240()
{
  _DAT_00b20b6c = &PTR_FUN_00a80810;
  if (DAT_00b20b70 != 0) {
    FUN_0090cf63(DAT_00b20b70);
  }
  return;
}



#pragma code_seg(".text$00A7A260")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a260()
{
  _DAT_00b20b80 = &PTR_FUN_00a80810;
  if (DAT_00b20b84 != 0) {
    FUN_0090cf63(DAT_00b20b84);
  }
  return;
}



#pragma code_seg(".text$00A7A280")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a280()
{
  _DAT_00b20d5c = &PTR_FUN_00a80810;
  if (DAT_00b20d60 != 0) {
    FUN_0090cf63(DAT_00b20d60);
  }
  return;
}



#pragma code_seg(".text$00A7A2A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a2a0()
{
  _DAT_00b20d70 = &PTR_FUN_00a80810;
  if (DAT_00b20d74 != 0) {
    FUN_0090cf63(DAT_00b20d74);
  }
  return;
}



#pragma code_seg(".text$00A7A2C0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a2c0()
{
  _DAT_00b20d84 = &PTR_FUN_00a80810;
  if (DAT_00b20d88 != 0) {
    FUN_0090cf63(DAT_00b20d88);
  }
  return;
}



#pragma code_seg(".text$00A7A2E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a2e0()
{
  _DAT_00b20de0 = &PTR_FUN_00a80810;
  if (DAT_00b20de4 != 0) {
    FUN_0090cf63(DAT_00b20de4);
  }
  return;
}



#pragma code_seg(".text$00A7A300")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a300()
{
  _DAT_00b20d98 = &PTR_FUN_00a80810;
  if (DAT_00b20d9c != 0) {
    FUN_0090cf63(DAT_00b20d9c);
  }
  return;
}



#pragma code_seg(".text$00A7A320")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a320()
{
  _DAT_00b20dbc = &PTR_FUN_00a80810;
  if (DAT_00b20dc0 != 0) {
    FUN_0090cf63(DAT_00b20dc0);
  }
  return;
}



#pragma code_seg(".text$00A7A340")
void  FUN_00a7a340()
{
  if (DAT_00b20e0c != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a7a34c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(uint**)&DAT_00b20e0c + 8))();
    return;
  }
  return;
}



#pragma code_seg(".text$00A7A350")
void  FUN_00a7a350()
{
  FUN_008eba60();
  if (DAT_00b20e24 != 0) {
    FUN_0090cf63(DAT_00b20e24);
  }
  return;
}



#pragma code_seg(".text$00A7A370")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a370()
{
  _DAT_00b20e44 = &PTR_FUN_00a80810;
  if (DAT_00b20e48 != 0) {
    FUN_0090cf63(DAT_00b20e48);
  }
  return;
}



#pragma code_seg(".text$00A7A390")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a390()
{
  _DAT_00b20e58 = &PTR_FUN_00a80810;
  if (DAT_00b20e5c != 0) {
    FUN_0090cf63(DAT_00b20e5c);
  }
  return;
}



#pragma code_seg(".text$00A7A3B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a3b0()
{
  _DAT_00b20e6c = &PTR_FUN_00a80810;
  if (DAT_00b20e70 != 0) {
    FUN_0090cf63(DAT_00b20e70);
  }
  return;
}



#pragma code_seg(".text$00A7A3D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a3d0()
{
  _DAT_00b20e8c = &PTR_FUN_00a80810;
  if (DAT_00b20e90 != 0) {
    FUN_0090cf63(DAT_00b20e90);
  }
  return;
}



#pragma code_seg(".text$00A7A3F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a3f0()
{
  _DAT_00b20ea0 = &PTR_FUN_00a80810;
  if (DAT_00b20ea4 != 0) {
    FUN_0090cf63(DAT_00b20ea4);
  }
  return;
}



#pragma code_seg(".text$00A7A410")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a410()
{
  _DAT_00b20eb4 = &PTR_FUN_00a80810;
  if (DAT_00b20eb8 != 0) {
    FUN_0090cf63(DAT_00b20eb8);
  }
  return;
}



#pragma code_seg(".text$00A7A430")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a430()
{
  _DAT_00b20ec8 = &PTR_FUN_00a80810;
  if (DAT_00b20ecc != 0) {
    FUN_0090cf63(DAT_00b20ecc);
  }
  return;
}



#pragma code_seg(".text$00A7A450")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a450()
{
  _DAT_00b20edc = &PTR_FUN_00a80810;
  if (DAT_00b20ee0 != 0) {
    FUN_0090cf63(DAT_00b20ee0);
  }
  return;
}



#pragma code_seg(".text$00A7A470")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a470()
{
  _DAT_00b20ef0 = &PTR_FUN_00a80810;
  if (DAT_00b20ef4 != 0) {
    FUN_0090cf63(DAT_00b20ef4);
  }
  return;
}



#pragma code_seg(".text$00A7A490")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a490()
{
  _DAT_00b20f04 = &PTR_FUN_00a80810;
  if (DAT_00b20f08 != 0) {
    FUN_0090cf63(DAT_00b20f08);
  }
  return;
}



#pragma code_seg(".text$00A7A4B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a4b0()
{
  _DAT_00b20f18 = &PTR_FUN_00a80810;
  if (DAT_00b20f1c != 0) {
    FUN_0090cf63(DAT_00b20f1c);
  }
  return;
}



#pragma code_seg(".text$00A7A4D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a4d0()
{
  _DAT_00b20f2c = &PTR_FUN_00a80810;
  if (DAT_00b20f30 != 0) {
    FUN_0090cf63(DAT_00b20f30);
  }
  return;
}



#pragma code_seg(".text$00A7A4F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a4f0()
{
  _DAT_00b20f40 = &PTR_FUN_00a80810;
  if (DAT_00b20f44 != 0) {
    FUN_0090cf63(DAT_00b20f44);
  }
  return;
}



#pragma code_seg(".text$00A7A510")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a510()
{
  _DAT_00b20f54 = &PTR_FUN_00a80810;
  if (DAT_00b20f58 != 0) {
    FUN_0090cf63(DAT_00b20f58);
  }
  return;
}



#pragma code_seg(".text$00A7A530")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a530()
{
  _DAT_00b20f68 = &PTR_FUN_00a80810;
  if (DAT_00b20f6c != 0) {
    FUN_0090cf63(DAT_00b20f6c);
  }
  return;
}



#pragma code_seg(".text$00A7A550")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a550()
{
  _DAT_00b20f7c = &PTR_FUN_00a80810;
  if (DAT_00b20f80 != 0) {
    FUN_0090cf63(DAT_00b20f80);
  }
  return;
}



#pragma code_seg(".text$00A7A570")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a570()
{
  _DAT_00b20f90 = &PTR_FUN_00a80810;
  if (DAT_00b20f94 != 0) {
    FUN_0090cf63(DAT_00b20f94);
  }
  return;
}



#pragma code_seg(".text$00A7A590")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a590()
{
  _DAT_00b20fa4 = &PTR_FUN_00a80810;
  if (DAT_00b20fa8 != 0) {
    FUN_0090cf63(DAT_00b20fa8);
  }
  return;
}



#pragma code_seg(".text$00A7A5B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a5b0()
{
  _DAT_00b20fb8 = &PTR_FUN_00a80810;
  if (DAT_00b20fbc != 0) {
    FUN_0090cf63(DAT_00b20fbc);
  }
  return;
}



#pragma code_seg(".text$00A7A5D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a5d0()
{
  _DAT_00b20fcc = &PTR_FUN_00a80810;
  if (DAT_00b20fd0 != 0) {
    FUN_0090cf63(DAT_00b20fd0);
  }
  return;
}



#pragma code_seg(".text$00A7A5F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a5f0()
{
  _DAT_00b20fe0 = &PTR_FUN_00a80810;
  if (DAT_00b20fe4 != 0) {
    FUN_0090cf63(DAT_00b20fe4);
  }
  return;
}



#pragma code_seg(".text$00A7A610")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a610()
{
  _DAT_00b20ff4 = &PTR_FUN_00a80810;
  if (DAT_00b20ff8 != 0) {
    FUN_0090cf63(DAT_00b20ff8);
  }
  return;
}



#pragma code_seg(".text$00A7A630")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a630()
{
  _DAT_00b21008 = &PTR_FUN_00a80810;
  if (DAT_00b2100c != 0) {
    FUN_0090cf63(DAT_00b2100c);
  }
  return;
}



#pragma code_seg(".text$00A7A650")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a650()
{
  _DAT_00b2101c = &PTR_FUN_00a80810;
  if (DAT_00b21020 != 0) {
    FUN_0090cf63(DAT_00b21020);
  }
  return;
}



#pragma code_seg(".text$00A7A670")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a670()
{
  _DAT_00b21030 = &PTR_FUN_00a80810;
  if (DAT_00b21034 != 0) {
    FUN_0090cf63(DAT_00b21034);
  }
  return;
}



#pragma code_seg(".text$00A7A690")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a690()
{
  _DAT_00b21048 = &PTR_FUN_00a80810;
  if (DAT_00b2104c != 0) {
    FUN_0090cf63(DAT_00b2104c);
  }
  return;
}



#pragma code_seg(".text$00A7A6B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a6b0()
{
  _DAT_00b2105c = &PTR_FUN_00a80810;
  if (DAT_00b21060 != 0) {
    FUN_0090cf63(DAT_00b21060);
  }
  return;
}



#pragma code_seg(".text$00A7A6D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a6d0()
{
  _DAT_00b21070 = &PTR_FUN_00a80810;
  if (DAT_00b21074 != 0) {
    FUN_0090cf63(DAT_00b21074);
  }
  return;
}



#pragma code_seg(".text$00A7A6F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a6f0()
{
  _DAT_00b21084 = &PTR_FUN_00a80810;
  if (DAT_00b21088 != 0) {
    FUN_0090cf63(DAT_00b21088);
  }
  return;
}


