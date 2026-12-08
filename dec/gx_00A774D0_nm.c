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
void  FUN_00a774d0();
void  FUN_00a77500();
void  FUN_00a77530();
void  FUN_00a77560();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77590();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a775d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77610();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77650();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77690();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a776d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77710();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77750();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77790();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a777d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77810();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77850();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77890();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a778d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77910();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77950();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77990();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a779d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77a10();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77a50();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77a90();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77ad0();
void  FUN_00a77bd0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77c70();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77cb0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77cf0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77d30();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77d70();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77db0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77df0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77e30();
uint FUN_00407fa0();
uint FUN_005e5cb0();
uint FUN_00930b91();
uint FUN_00a7edc0();
uint FUN_00a7ede0();
uint FUN_00a7ee00();
uint FUN_00a7ee20();
uint FUN_00a7ee40();
uint FUN_00a7ee60();
uint FUN_00a7ee80();
uint FUN_00a7eea0();
uint FUN_00a7eec0();
uint FUN_00a7eee0();
uint FUN_00a7ef00();
uint FUN_00a7ef20();
uint FUN_00a7ef40();
uint FUN_00a7ef60();
uint FUN_00a7ef80();
uint FUN_00a7efa0();
uint FUN_00a7efc0();
uint FUN_00a7efe0();
uint FUN_00a7f000();
uint FUN_00a7f020();
uint FUN_00a7f040();
uint FUN_00a7f060();
uint FUN_00a7f080();
uint FUN_00a7f0a0();
uint FUN_00a7f0c0();
uint FUN_00a7f0e0();
uint FUN_00a7f190();
extern undefined DAT_00a839dc;
extern undefined DAT_00a839e0;
extern undefined DAT_00a839e4;
extern undefined DAT_00a839e8;
extern undefined DAT_00a83a80;
extern undefined DAT_00a83a83;
extern undefined DAT_00a9f360;
extern undefined DAT_00a9f362;
extern undefined DAT_00a9f364;
extern undefined DAT_00a9f367;
extern undefined DAT_00a9f368;
extern undefined DAT_00a9f36b;
extern undefined DAT_00a9f36c;
extern undefined DAT_00a9f36d;
extern undefined PTR_FUN_00a80810;
extern undefined _DAT_00b0edb8;
extern undefined _DAT_00b0edbc;
extern undefined _DAT_00b0edc0;
extern undefined _DAT_00b4e4a0;
extern undefined _DAT_00b4e4b0;
extern undefined _DAT_00b4e4b4;
extern undefined _DAT_00b4e4c4;
extern undefined _DAT_00b4e4c8;
extern undefined _DAT_00b4e4d8;
extern undefined _DAT_00b4e4dc;
extern undefined _DAT_00b4e4ec;
extern undefined _DAT_00b4e4f0;
extern undefined _DAT_00b4e500;
extern undefined _DAT_00b4e504;
extern undefined _DAT_00b4e514;
extern undefined _DAT_00b4e518;
extern undefined _DAT_00b4e528;
extern undefined _DAT_00b4e52c;
extern undefined _DAT_00b4e53c;
extern undefined _DAT_00b4e540;
extern undefined _DAT_00b4e550;
extern undefined _DAT_00b4e554;
extern undefined _DAT_00b4e564;
extern undefined _DAT_00b4e568;
extern undefined _DAT_00b4e578;
extern undefined _DAT_00b4e57c;
extern undefined _DAT_00b4e58c;
extern undefined _DAT_00b4e590;
extern undefined _DAT_00b4e5a0;
extern undefined _DAT_00b4e5a4;
extern undefined _DAT_00b4e5b4;
extern undefined _DAT_00b4e5b8;
extern undefined _DAT_00b4e5c8;
extern undefined _DAT_00b4e5cc;
extern undefined _DAT_00b4e5dc;
extern undefined _DAT_00b4e5e0;
extern undefined _DAT_00b4e5f0;
extern undefined _DAT_00b4e5f4;
extern undefined _DAT_00b4e604;
extern undefined _DAT_00b4e608;
extern undefined _DAT_00b4e618;
extern undefined _DAT_00b4e61c;
extern undefined _DAT_00b4e62c;
extern undefined _DAT_00b4e630;
extern undefined _DAT_00b4e640;
extern undefined _DAT_00b4e644;
extern undefined _DAT_00b4e654;
extern undefined _DAT_00b4fc28;
extern undefined _DAT_00b4fc2c;
extern undefined _DAT_00b4fc30;
extern undefined _DAT_00b4fc38;
extern undefined _DAT_00b4fc3c;
extern undefined _DAT_00b4fc40;
extern undefined _DAT_00b4fc44;
extern undefined _DAT_00b4fc48;
extern undefined _DAT_00b4fc4c;
extern undefined _DAT_00b4fc50;
extern undefined _DAT_00b4fc54;
extern undefined _DAT_00b4fc58;
extern undefined _DAT_00b4fc5c;
extern undefined _DAT_00b4fc60;
extern undefined _DAT_00b4fc64;
extern undefined _DAT_00b4fc6c;
extern undefined _DAT_00b4fc70;
extern undefined _DAT_00b4fc74;
extern undefined _DAT_00b4fc7c;
extern undefined _DAT_00b4fc80;
extern undefined _DAT_00b4fc84;
extern undefined _DAT_00b4fc8c;
extern undefined _DAT_00b4fc90;
extern undefined _DAT_00b4fc94;

#pragma code_seg(".text$00A774D0")
void  FUN_00a774d0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f360,&DAT_00a9f362,&local_1);
  _atexit(FUN_00a7edc0);
  return;
}



#pragma code_seg(".text$00A77500")
void  FUN_00a77500()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f364,&DAT_00a9f367,&local_1);
  _atexit(FUN_00a7ede0);
  return;
}



#pragma code_seg(".text$00A77530")
void  FUN_00a77530()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f368,&DAT_00a9f36b,&local_1);
  _atexit(FUN_00a7ee00);
  return;
}



#pragma code_seg(".text$00A77560")
void  FUN_00a77560()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f36c,&DAT_00a9f36d,&local_1);
  _atexit(FUN_00a7ee20);
  return;
}



#pragma code_seg(".text$00A77590")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77590()
{
  undefined1 local_1;
  
  FUN_00407fa0("tutorialtasks","",&local_1);
  _DAT_00b4e4a0 = &PTR_FUN_00a80810;
  _DAT_00b4e4b0 = 0;
  _atexit(FUN_00a7ee40);
  return;
}



#pragma code_seg(".text$00A775D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a775d0()
{
  undefined1 local_1;
  
  FUN_00407fa0("instruction_msg","",&local_1);
  _DAT_00b4e4b4 = &PTR_FUN_00a80810;
  _DAT_00b4e4c4 = 0;
  _atexit(FUN_00a7ee60);
  return;
}



#pragma code_seg(".text$00A77610")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77610()
{
  undefined1 local_1;
  
  FUN_00407fa0("try_again_msg","",&local_1);
  _DAT_00b4e4c8 = &PTR_FUN_00a80810;
  _DAT_00b4e4d8 = 0;
  _atexit(FUN_00a7ee80);
  return;
}



#pragma code_seg(".text$00A77650")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77650()
{
  undefined1 local_1;
  
  FUN_00407fa0("congratulation_msg","",&local_1);
  _DAT_00b4e4dc = &PTR_FUN_00a80810;
  _DAT_00b4e4ec = 0;
  _atexit(FUN_00a7eea0);
  return;
}



#pragma code_seg(".text$00A77690")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77690()
{
  undefined1 local_1;
  
  FUN_00407fa0("task_action","",&local_1);
  _DAT_00b4e4f0 = &PTR_FUN_00a80810;
  _DAT_00b4e500 = 0;
  _atexit(FUN_00a7eec0);
  return;
}



#pragma code_seg(".text$00A776D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a776d0()
{
  undefined1 local_1;
  
  FUN_00407fa0("function_index","",&local_1);
  _DAT_00b4e504 = &PTR_FUN_00a80810;
  _DAT_00b4e514 = 0;
  _atexit(FUN_00a7eee0);
  return;
}



#pragma code_seg(".text$00A77710")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77710()
{
  undefined1 local_1;
  
  FUN_00407fa0("startX","",&local_1);
  _DAT_00b4e518 = &PTR_FUN_00a80810;
  _DAT_00b4e528 = 0;
  _atexit(FUN_00a7ef00);
  return;
}



#pragma code_seg(".text$00A77750")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77750()
{
  undefined1 local_1;
  
  FUN_00407fa0("startZ","",&local_1);
  _DAT_00b4e52c = &PTR_FUN_00a80810;
  _DAT_00b4e53c = 0;
  _atexit(FUN_00a7ef20);
  return;
}



#pragma code_seg(".text$00A77790")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77790()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a839dc,&DAT_00a839e0,&local_1);
  _DAT_00b4e540 = &PTR_FUN_00a80810;
  _DAT_00b4e550 = 0;
  _atexit(FUN_00a7ef40);
  return;
}



#pragma code_seg(".text$00A777D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a777d0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a839e4,&DAT_00a839e8,&local_1);
  _DAT_00b4e554 = &PTR_FUN_00a80810;
  _DAT_00b4e564 = 0;
  _atexit(FUN_00a7ef60);
  return;
}



#pragma code_seg(".text$00A77810")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77810()
{
  undefined1 local_1;
  
  FUN_00407fa0("target_buttons","",&local_1);
  _DAT_00b4e568 = &PTR_FUN_00a80810;
  _DAT_00b4e578 = 0;
  _atexit(FUN_00a7ef80);
  return;
}



#pragma code_seg(".text$00A77850")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77850()
{
  undefined1 local_1;
  
  FUN_00407fa0("target_guid","",&local_1);
  _DAT_00b4e57c = &PTR_FUN_00a80810;
  _DAT_00b4e58c = 0;
  _atexit(FUN_00a7efa0);
  return;
}



#pragma code_seg(".text$00A77890")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77890()
{
  undefined1 local_1;
  
  FUN_00407fa0("extraData","",&local_1);
  _DAT_00b4e590 = &PTR_FUN_00a80810;
  _DAT_00b4e5a0 = 0;
  _atexit(FUN_00a7efc0);
  return;
}



#pragma code_seg(".text$00A778D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a778d0()
{
  undefined1 local_1;
  
  FUN_00407fa0("zoomLevel","",&local_1);
  _DAT_00b4e5a4 = &PTR_FUN_00a80810;
  _DAT_00b4e5b4 = 0;
  _atexit(FUN_00a7efe0);
  return;
}



#pragma code_seg(".text$00A77910")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77910()
{
  undefined1 local_1;
  
  FUN_00407fa0("cameraX","",&local_1);
  _DAT_00b4e5b8 = &PTR_FUN_00a80810;
  _DAT_00b4e5c8 = 0;
  _atexit(FUN_00a7f000);
  return;
}



#pragma code_seg(".text$00A77950")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77950()
{
  undefined1 local_1;
  
  FUN_00407fa0("cameraZ","",&local_1);
  _DAT_00b4e5cc = &PTR_FUN_00a80810;
  _DAT_00b4e5dc = 0;
  _atexit(FUN_00a7f020);
  return;
}



#pragma code_seg(".text$00A77990")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77990()
{
  undefined1 local_1;
  
  FUN_00407fa0("decal_color","",&local_1);
  _DAT_00b4e5e0 = &PTR_FUN_00a80810;
  _DAT_00b4e5f0 = 0;
  _atexit(FUN_00a7f040);
  return;
}



#pragma code_seg(".text$00A779D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a779d0()
{
  undefined1 local_1;
  
  FUN_00407fa0("selection_yellow","",&local_1);
  _DAT_00b4e5f4 = &PTR_FUN_00a80810;
  _DAT_00b4e604 = 0;
  _atexit(FUN_00a7f060);
  return;
}



#pragma code_seg(".text$00A77A10")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77a10()
{
  undefined1 local_1;
  
  FUN_00407fa0("window_offsetX","",&local_1);
  _DAT_00b4e608 = &PTR_FUN_00a80810;
  _DAT_00b4e618 = 0;
  _atexit(FUN_00a7f080);
  return;
}



#pragma code_seg(".text$00A77A50")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77a50()
{
  undefined1 local_1;
  
  FUN_00407fa0("window_offsetY","",&local_1);
  _DAT_00b4e61c = &PTR_FUN_00a80810;
  _DAT_00b4e62c = 0;
  _atexit(FUN_00a7f0a0);
  return;
}



#pragma code_seg(".text$00A77A90")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77a90()
{
  undefined1 local_1;
  
  FUN_00407fa0("no_edge_scroll","",&local_1);
  _DAT_00b4e630 = &PTR_FUN_00a80810;
  _DAT_00b4e640 = 0;
  _atexit(FUN_00a7f0c0);
  return;
}



#pragma code_seg(".text$00A77AD0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77ad0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a83a80,&DAT_00a83a83,&local_1);
  _DAT_00b4e644 = &PTR_FUN_00a80810;
  _DAT_00b4e654 = 0;
  _atexit(FUN_00a7f0e0);
  return;
}



#pragma code_seg(".text$00A77BD0")
void  FUN_00a77bd0()
{
  FUN_00930b91();
  FUN_005e5cb0();
  _atexit(FUN_00a7f190);
  return;
}



#pragma code_seg(".text$00A77C70")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77c70()
{
  _DAT_00b4fc5c = _DAT_00b0edb8 * 0.5;
  _DAT_00b4fc60 = _DAT_00b0edbc * 0.5;
  _DAT_00b4fc64 = _DAT_00b0edc0 * 0.5;
  return;
}



#pragma code_seg(".text$00A77CB0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77cb0()
{
  _DAT_00b4fc7c = _DAT_00b0edb8 * 0.05;
  _DAT_00b4fc80 = _DAT_00b0edbc * 0.05;
  _DAT_00b4fc84 = _DAT_00b0edc0 * 0.05;
  return;
}



#pragma code_seg(".text$00A77CF0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77cf0()
{
  _DAT_00b4fc8c = _DAT_00b0edb8 * 0.1;
  _DAT_00b4fc90 = _DAT_00b0edbc * 0.1;
  _DAT_00b4fc94 = _DAT_00b0edc0 * 0.1;
  return;
}



#pragma code_seg(".text$00A77D30")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77d30()
{
  _DAT_00b4fc44 = _DAT_00b0edb8 * 0.25;
  _DAT_00b4fc48 = _DAT_00b0edbc * 0.25;
  _DAT_00b4fc4c = _DAT_00b0edc0 * 0.25;
  return;
}



#pragma code_seg(".text$00A77D70")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77d70()
{
  _DAT_00b4fc28 = _DAT_00b0edb8 * 0.5;
  _DAT_00b4fc2c = _DAT_00b0edbc * 0.5;
  _DAT_00b4fc30 = _DAT_00b0edc0 * 0.5;
  return;
}



#pragma code_seg(".text$00A77DB0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77db0()
{
  _DAT_00b4fc6c = _DAT_00b0edb8 * 0.75;
  _DAT_00b4fc70 = _DAT_00b0edbc * 0.75;
  _DAT_00b4fc74 = _DAT_00b0edc0 * 0.75;
  return;
}



#pragma code_seg(".text$00A77DF0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77df0()
{
  _DAT_00b4fc50 = _DAT_00b0edb8 * 0.9;
  _DAT_00b4fc54 = _DAT_00b0edbc * 0.9;
  _DAT_00b4fc58 = _DAT_00b0edc0 * 0.9;
  return;
}



#pragma code_seg(".text$00A77E30")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77e30()
{
  _DAT_00b4fc38 = _DAT_00b0edb8 * 0.95;
  _DAT_00b4fc3c = _DAT_00b0edbc * 0.95;
  _DAT_00b4fc40 = _DAT_00b0edc0 * 0.95;
  return;
}


