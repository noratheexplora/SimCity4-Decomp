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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78800();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78840();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78880();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a788c0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78900();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78940();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78980();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a789c0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78a00();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78a40();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78a80();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78ac0();
void  FUN_00a78b00();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78b10();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78b50();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78b90();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78bd0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78c10();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78c50();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78c90();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78cd0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78d10();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78d50();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78d90();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78dd0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78e10();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78e50();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78e90();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78ed0();
void  FUN_00a78f07();
void  FUN_00a78f1d();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78f40();
void  FUN_00a78f7f();
void  FUN_00a78f90();
void  FUN_00a78fa0();
void  FUN_00a78fa5();
void  FUN_00a78fbb();
void  FUN_00a78fd1();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78fe0();
void  FUN_00a79030();
uint FUN_00407fa0();
uint FUN_008775e4();
uint FUN_0088ff4e();
uint FUN_0089604d();
uint FUN_0090cf54();
uint FUN_0092e6c9();
uint FUN_00930b91();
uint FUN_00969ad5();
uint FUN_00a7f2b0();
uint FUN_00a7f2e4();
uint FUN_00a7f2ee();
uint FUN_00a7f330();
uint FUN_00a7f34b();
uint FUN_00a7f35f();
uint FUN_00a7f360();
uint FUN_00a7f370();
uint FUN_00a7f40f();
extern undefined DAT_00b54340;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_s_Maxis_3D_GDriver_Software_1_0_00b16070;
extern undefined _DAT_00b0f2f8;
extern undefined _DAT_00b0f2fc;
extern undefined _DAT_00b0f300;
extern undefined _DAT_00b0f400;
extern undefined _DAT_00b0f404;
extern undefined _DAT_00b0f408;
extern undefined _DAT_00b0f510;
extern undefined _DAT_00b0f514;
extern undefined _DAT_00b0f518;
extern undefined _DAT_00b0f618;
extern undefined _DAT_00b0f61c;
extern undefined _DAT_00b0f620;
extern undefined _DAT_00b4fef8;
extern undefined _DAT_00b4fefc;
extern undefined _DAT_00b4ff00;
extern undefined _DAT_00b4ff08;
extern undefined _DAT_00b4ff0c;
extern undefined _DAT_00b4ff10;
extern undefined _DAT_00b4ff20;
extern undefined _DAT_00b4ff24;
extern undefined _DAT_00b4ff28;
extern undefined _DAT_00b4ff3c;
extern undefined _DAT_00b4ff40;
extern undefined _DAT_00b4ff44;
extern undefined _DAT_00b4ff88;
extern undefined _DAT_00b4ff8c;
extern undefined _DAT_00b4ff90;
extern undefined _DAT_00b4ff98;
extern undefined _DAT_00b4ff9c;
extern undefined _DAT_00b4ffa0;
extern undefined _DAT_00b4ffa4;
extern undefined _DAT_00b4ffa8;
extern undefined _DAT_00b4ffac;
extern undefined _DAT_00b4ffb0;
extern undefined _DAT_00b4ffb4;
extern undefined _DAT_00b4ffb8;
extern undefined _DAT_00b4ffbc;
extern undefined _DAT_00b4ffc0;
extern undefined _DAT_00b4ffc4;
extern undefined _DAT_00b4ffcc;
extern undefined _DAT_00b4ffd0;
extern undefined _DAT_00b4ffd4;
extern undefined _DAT_00b4ffdc;
extern undefined _DAT_00b4ffe0;
extern undefined _DAT_00b4ffe4;
extern undefined _DAT_00b4ffec;
extern undefined _DAT_00b4fff0;
extern undefined _DAT_00b4fff4;
extern undefined _DAT_00b50010;
extern undefined _DAT_00b50014;
extern undefined _DAT_00b50018;
extern undefined _DAT_00b50020;
extern undefined _DAT_00b50024;
extern undefined _DAT_00b50028;
extern undefined _DAT_00b5002c;
extern undefined _DAT_00b50030;
extern undefined _DAT_00b50034;
extern undefined _DAT_00b50038;
extern undefined _DAT_00b5003c;
extern undefined _DAT_00b50040;
extern undefined _DAT_00b50044;
extern undefined _DAT_00b50048;
extern undefined _DAT_00b5004c;
extern undefined _DAT_00b50054;
extern undefined _DAT_00b50058;
extern undefined _DAT_00b5005c;
extern undefined _DAT_00b50064;
extern undefined _DAT_00b50068;
extern undefined _DAT_00b5006c;
extern undefined _DAT_00b50074;
extern undefined _DAT_00b50078;
extern undefined _DAT_00b5007c;
extern undefined _DAT_00b50094;
extern undefined _DAT_00b50098;
extern undefined _DAT_00b5009c;
extern undefined _DAT_00b500a4;
extern undefined _DAT_00b500a8;
extern undefined _DAT_00b500ac;
extern undefined _DAT_00b500b0;
extern undefined _DAT_00b500b4;
extern undefined _DAT_00b500b8;
extern undefined _DAT_00b500bc;
extern undefined _DAT_00b500c0;
extern undefined _DAT_00b500c4;
extern undefined _DAT_00b500c8;
extern undefined _DAT_00b500cc;
extern undefined _DAT_00b500d0;
extern undefined _DAT_00b500d8;
extern undefined _DAT_00b500dc;
extern undefined _DAT_00b500e0;
extern undefined _DAT_00b500e8;
extern undefined _DAT_00b500ec;
extern undefined _DAT_00b500f0;
extern undefined _DAT_00b500f8;
extern undefined _DAT_00b500fc;
extern undefined _DAT_00b50100;
extern undefined _DAT_00b5433c;
extern undefined _DAT_00b54344;
extern undefined _DAT_00b54348;
extern undefined _DAT_00b5434c;
extern undefined _DAT_00b5c440;
extern undefined _DAT_00b5c450;

#pragma code_seg(".text$00A78800")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78800()
{
  _DAT_00b4fef8 = _DAT_00b0f2f8 * 0.5;
  _DAT_00b4fefc = _DAT_00b0f2fc * 0.5;
  _DAT_00b4ff00 = _DAT_00b0f300 * 0.5;
  return;
}



#pragma code_seg(".text$00A78840")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78840()
{
  _DAT_00b4ff3c = _DAT_00b0f2f8 * 0.75;
  _DAT_00b4ff40 = _DAT_00b0f2fc * 0.75;
  _DAT_00b4ff44 = _DAT_00b0f300 * 0.75;
  return;
}



#pragma code_seg(".text$00A78880")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78880()
{
  _DAT_00b4ff20 = _DAT_00b0f2f8 * 0.9;
  _DAT_00b4ff24 = _DAT_00b0f2fc * 0.9;
  _DAT_00b4ff28 = _DAT_00b0f300 * 0.9;
  return;
}



#pragma code_seg(".text$00A788C0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a788c0()
{
  _DAT_00b4ff08 = _DAT_00b0f2f8 * 0.95;
  _DAT_00b4ff0c = _DAT_00b0f2fc * 0.95;
  _DAT_00b4ff10 = _DAT_00b0f300 * 0.95;
  return;
}



#pragma code_seg(".text$00A78900")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78900()
{
  _DAT_00b4ffbc = _DAT_00b0f400 * 0.5;
  _DAT_00b4ffc0 = _DAT_00b0f404 * 0.5;
  _DAT_00b4ffc4 = _DAT_00b0f408 * 0.5;
  return;
}



#pragma code_seg(".text$00A78940")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78940()
{
  _DAT_00b4ffdc = _DAT_00b0f400 * 0.05;
  _DAT_00b4ffe0 = _DAT_00b0f404 * 0.05;
  _DAT_00b4ffe4 = _DAT_00b0f408 * 0.05;
  return;
}



#pragma code_seg(".text$00A78980")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78980()
{
  _DAT_00b4ffec = _DAT_00b0f400 * 0.1;
  _DAT_00b4fff0 = _DAT_00b0f404 * 0.1;
  _DAT_00b4fff4 = _DAT_00b0f408 * 0.1;
  return;
}



#pragma code_seg(".text$00A789C0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a789c0()
{
  _DAT_00b4ffa4 = _DAT_00b0f400 * 0.25;
  _DAT_00b4ffa8 = _DAT_00b0f404 * 0.25;
  _DAT_00b4ffac = _DAT_00b0f408 * 0.25;
  return;
}



#pragma code_seg(".text$00A78A00")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78a00()
{
  _DAT_00b4ff88 = _DAT_00b0f400 * 0.5;
  _DAT_00b4ff8c = _DAT_00b0f404 * 0.5;
  _DAT_00b4ff90 = _DAT_00b0f408 * 0.5;
  return;
}



#pragma code_seg(".text$00A78A40")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78a40()
{
  _DAT_00b4ffcc = _DAT_00b0f400 * 0.75;
  _DAT_00b4ffd0 = _DAT_00b0f404 * 0.75;
  _DAT_00b4ffd4 = _DAT_00b0f408 * 0.75;
  return;
}



#pragma code_seg(".text$00A78A80")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78a80()
{
  _DAT_00b4ffb0 = _DAT_00b0f400 * 0.9;
  _DAT_00b4ffb4 = _DAT_00b0f404 * 0.9;
  _DAT_00b4ffb8 = _DAT_00b0f408 * 0.9;
  return;
}



#pragma code_seg(".text$00A78AC0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78ac0()
{
  _DAT_00b4ff98 = _DAT_00b0f400 * 0.95;
  _DAT_00b4ff9c = _DAT_00b0f404 * 0.95;
  _DAT_00b4ffa0 = _DAT_00b0f408 * 0.95;
  return;
}



#pragma code_seg(".text$00A78B00")
void  FUN_00a78b00()
{
  _atexit(FUN_00a7f2b0);
  return;
}



#pragma code_seg(".text$00A78B10")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78b10()
{
  _DAT_00b50044 = _DAT_00b0f510 * 0.5;
  _DAT_00b50048 = _DAT_00b0f514 * 0.5;
  _DAT_00b5004c = _DAT_00b0f518 * 0.5;
  return;
}



#pragma code_seg(".text$00A78B50")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78b50()
{
  _DAT_00b50064 = _DAT_00b0f510 * 0.05;
  _DAT_00b50068 = _DAT_00b0f514 * 0.05;
  _DAT_00b5006c = _DAT_00b0f518 * 0.05;
  return;
}



#pragma code_seg(".text$00A78B90")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78b90()
{
  _DAT_00b50074 = _DAT_00b0f510 * 0.1;
  _DAT_00b50078 = _DAT_00b0f514 * 0.1;
  _DAT_00b5007c = _DAT_00b0f518 * 0.1;
  return;
}



#pragma code_seg(".text$00A78BD0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78bd0()
{
  _DAT_00b5002c = _DAT_00b0f510 * 0.25;
  _DAT_00b50030 = _DAT_00b0f514 * 0.25;
  _DAT_00b50034 = _DAT_00b0f518 * 0.25;
  return;
}



#pragma code_seg(".text$00A78C10")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78c10()
{
  _DAT_00b50010 = _DAT_00b0f510 * 0.5;
  _DAT_00b50014 = _DAT_00b0f514 * 0.5;
  _DAT_00b50018 = _DAT_00b0f518 * 0.5;
  return;
}



#pragma code_seg(".text$00A78C50")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78c50()
{
  _DAT_00b50054 = _DAT_00b0f510 * 0.75;
  _DAT_00b50058 = _DAT_00b0f514 * 0.75;
  _DAT_00b5005c = _DAT_00b0f518 * 0.75;
  return;
}



#pragma code_seg(".text$00A78C90")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78c90()
{
  _DAT_00b50038 = _DAT_00b0f510 * 0.9;
  _DAT_00b5003c = _DAT_00b0f514 * 0.9;
  _DAT_00b50040 = _DAT_00b0f518 * 0.9;
  return;
}



#pragma code_seg(".text$00A78CD0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78cd0()
{
  _DAT_00b50020 = _DAT_00b0f510 * 0.95;
  _DAT_00b50024 = _DAT_00b0f514 * 0.95;
  _DAT_00b50028 = _DAT_00b0f518 * 0.95;
  return;
}



#pragma code_seg(".text$00A78D10")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78d10()
{
  _DAT_00b500c8 = _DAT_00b0f618 * 0.5;
  _DAT_00b500cc = _DAT_00b0f61c * 0.5;
  _DAT_00b500d0 = _DAT_00b0f620 * 0.5;
  return;
}



#pragma code_seg(".text$00A78D50")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78d50()
{
  _DAT_00b500e8 = _DAT_00b0f618 * 0.05;
  _DAT_00b500ec = _DAT_00b0f61c * 0.05;
  _DAT_00b500f0 = _DAT_00b0f620 * 0.05;
  return;
}



#pragma code_seg(".text$00A78D90")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78d90()
{
  _DAT_00b500f8 = _DAT_00b0f618 * 0.1;
  _DAT_00b500fc = _DAT_00b0f61c * 0.1;
  _DAT_00b50100 = _DAT_00b0f620 * 0.1;
  return;
}



#pragma code_seg(".text$00A78DD0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78dd0()
{
  _DAT_00b500b0 = _DAT_00b0f618 * 0.25;
  _DAT_00b500b4 = _DAT_00b0f61c * 0.25;
  _DAT_00b500b8 = _DAT_00b0f620 * 0.25;
  return;
}



#pragma code_seg(".text$00A78E10")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78e10()
{
  _DAT_00b50094 = _DAT_00b0f618 * 0.5;
  _DAT_00b50098 = _DAT_00b0f61c * 0.5;
  _DAT_00b5009c = _DAT_00b0f620 * 0.5;
  return;
}



#pragma code_seg(".text$00A78E50")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78e50()
{
  _DAT_00b500d8 = _DAT_00b0f618 * 0.75;
  _DAT_00b500dc = _DAT_00b0f61c * 0.75;
  _DAT_00b500e0 = _DAT_00b0f620 * 0.75;
  return;
}



#pragma code_seg(".text$00A78E90")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78e90()
{
  _DAT_00b500bc = _DAT_00b0f618 * 0.9;
  _DAT_00b500c0 = _DAT_00b0f61c * 0.9;
  _DAT_00b500c4 = _DAT_00b0f620 * 0.9;
  return;
}



#pragma code_seg(".text$00A78ED0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78ed0()
{
  _DAT_00b500a4 = _DAT_00b0f618 * 0.95;
  _DAT_00b500a8 = _DAT_00b0f61c * 0.95;
  _DAT_00b500ac = _DAT_00b0f620 * 0.95;
  return;
}



#pragma code_seg(".text$00A78F07")
void  FUN_00a78f07()
{
  FUN_008775e4();
  _atexit(FUN_00a7f2ee);
  return;
}



#pragma code_seg(".text$00A78F1D")
void  FUN_00a78f1d()
{
  FUN_00930b91();
  _atexit(FUN_00a7f2e4);
  return;
}



#pragma code_seg(".text$00A78F40")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78f40()
{
  DAT_00b54340 = (undefined1 *)FUN_0090cf54(8);
  _DAT_00b54348 = DAT_00b54340 + 8;
  _DAT_00b54344 = DAT_00b54340;
  **(uint**)&DAT_00b54340 = 0;
  _DAT_00b5433c = &PTR_FUN_00a80810;
  _DAT_00b5434c = 0;
  _atexit(FUN_00a7f330);
  return;
}



#pragma code_seg(".text$00A78F7F")
void  FUN_00a78f7f()
{
  FUN_0088ff4e();
  return;
}



#pragma code_seg(".text$00A78F90")
void  FUN_00a78f90()
{
  return;
}



#pragma code_seg(".text$00A78FA0")
void  FUN_00a78fa0()
{
  return;
}



#pragma code_seg(".text$00A78FA5")
void  FUN_00a78fa5()
{
  FUN_0089604d();
  _atexit(FUN_00a7f34b);
  return;
}



#pragma code_seg(".text$00A78FBB")
void  FUN_00a78fbb()
{
  FUN_0092e6c9();
  _atexit(FUN_00a7f360);
  return;
}



#pragma code_seg(".text$00A78FD1")
void  FUN_00a78fd1()
{
  _atexit(FUN_00a7f35f);
  return;
}



#pragma code_seg(".text$00A78FE0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78fe0()
{
  char *pcVar1;
  char *pcVar2;
  undefined1 local_1;
  
  pcVar1 = PTR_s_Maxis_3D_GDriver_Software_1_0_00b16070;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00407fa0(PTR_s_Maxis_3D_GDriver_Software_1_0_00b16070,pcVar2,&local_1);
  _DAT_00b5c440 = &PTR_FUN_00a80810;
  _DAT_00b5c450 = 0;
  _atexit(FUN_00a7f370);
  return;
}



#pragma code_seg(".text$00A79030")
void  FUN_00a79030()
{
  FUN_00969ad5();
  _atexit(FUN_00a7f40f);
  return;
}


