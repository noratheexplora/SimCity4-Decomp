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
void  FUN_00a7bdd0();
void  FUN_00a7bde0();
void  FUN_00a7be10();
void  FUN_00a7be40();
void  FUN_00a7be60();
void  FUN_00a7be80();
void  FUN_00a7bea0();
void  FUN_00a7bec0();
void  FUN_00a7bee0();
void  FUN_00a7bf00();
void  FUN_00a7bf20();
void  FUN_00a7bf40();
void  FUN_00a7bf70();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7bfa0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7bfc0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7bfe0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c000();
void  FUN_00a7c020();
void  FUN_00a7c050();
void  FUN_00a7c060();
void  FUN_00a7c090();
void  FUN_00a7c0f0();
void  FUN_00a7c110();
void  FUN_00a7c140();
void  FUN_00a7c170();
void  FUN_00a7c190();
void  FUN_00a7c1f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c250();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c270();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c290();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c2b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c2d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c2f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c310();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c330();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c350();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c370();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c390();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c3b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c3d0();
uint FUN_0046f820();
uint FUN_00479760();
uint FUN_005e58f0();
uint FUN_00624ce0();
uint FUN_0062a3c0();
uint FUN_00635c60();
uint FUN_00643510();
uint FUN_008eba60();
uint FUN_0090cf63();
uint FUN_0090d056();
extern undefined DAT_00b0a970;
extern undefined DAT_00b0a974;
extern undefined DAT_00b0a9bc;
extern undefined DAT_00b0a9c0;
extern undefined DAT_00b0a9ec;
extern undefined DAT_00b0a9f0;
extern undefined DAT_00b0a9f8;
extern undefined DAT_00b0a9fc;
extern undefined DAT_00b0b2d4;
extern undefined DAT_00b0b2d8;
extern undefined DAT_00b0b398;
extern undefined DAT_00b0b39c;
extern undefined DAT_00b0b3ac;
extern undefined DAT_00b0b3b0;
extern undefined DAT_00b43c2c;
extern undefined DAT_00b43c38;
extern undefined DAT_00b43c44;
extern undefined DAT_00b43c50;
extern undefined DAT_00b43c5c;
extern undefined DAT_00b43c68;
extern undefined DAT_00b43c74;
extern undefined DAT_00b43c80;
extern undefined DAT_00b43e04;
extern undefined DAT_00b43e18;
extern undefined DAT_00b43e30;
extern undefined DAT_00b43e44;
extern undefined DAT_00b4527c;
extern undefined DAT_00b4528c;
extern undefined DAT_00b45290;
extern undefined DAT_00b452b4;
extern undefined DAT_00b460dc;
extern undefined DAT_00b460e0;
extern undefined DAT_00b464fc;
extern undefined DAT_00b46510;
extern undefined DAT_00b46524;
extern undefined DAT_00b46538;
extern undefined DAT_00b4654c;
extern undefined DAT_00b46560;
extern undefined DAT_00b46574;
extern undefined DAT_00b46588;
extern undefined DAT_00b4659c;
extern undefined DAT_00b465b0;
extern undefined DAT_00b4668c;
extern undefined DAT_00b466a4;
extern undefined DAT_00b466b8;
extern undefined DAT_00b466d0;
extern undefined DAT_00b466d4;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa5258;
extern undefined PTR_FUN_00aa54a4;
extern undefined PTR_FUN_00aa6c34;
extern undefined PTR_FUN_00aa6c44;
extern undefined PTR_FUN_00aa6eb8;
extern undefined PTR_FUN_00aa7da8;
extern undefined PTR_FUN_00aa81ec;
extern undefined PTR_PTR_00b0a96c;
extern undefined PTR_PTR_00b0a9b8;
extern undefined PTR_PTR_00b0a9e8;
extern undefined PTR_PTR_00b0a9f4;
extern undefined PTR_PTR_00b0b2d0;
extern undefined PTR_PTR_00b0b394;
extern undefined PTR_PTR_00b0b3a8;
extern undefined _DAT_00b43e00;
extern undefined _DAT_00b43e14;
extern undefined _DAT_00b43e2c;
extern undefined _DAT_00b43e40;
extern undefined _DAT_00b464f8;
extern undefined _DAT_00b4650c;
extern undefined _DAT_00b46520;
extern undefined _DAT_00b46534;
extern undefined _DAT_00b46548;
extern undefined _DAT_00b4655c;
extern undefined _DAT_00b46570;
extern undefined _DAT_00b46584;
extern undefined _DAT_00b46598;
extern undefined _DAT_00b465ac;
extern undefined _DAT_00b46688;
extern undefined _DAT_00b466a0;
extern undefined _DAT_00b466b4;

#pragma code_seg(".text$00A7BDD0")
void  FUN_00a7bdd0()
{
  FUN_005e58f0();
  return;
}



#pragma code_seg(".text$00A7BDE0")
void  FUN_00a7bde0()
{
  PTR_PTR_00b0a96c = (undefined *)&PTR_FUN_00aa5258;
  FUN_0090d056(DAT_00b0a970);
  FUN_0090d056(DAT_00b0a974);
  return;
}



#pragma code_seg(".text$00A7BE10")
void  FUN_00a7be10()
{
  PTR_PTR_00b0a9b8 = (undefined *)&PTR_FUN_00aa54a4;
  FUN_0090d056(DAT_00b0a9bc);
  FUN_0090d056(DAT_00b0a9c0);
  return;
}



#pragma code_seg(".text$00A7BE40")
void  FUN_00a7be40()
{
  if (DAT_00b43c2c != 0) {
    FUN_0090cf63(DAT_00b43c2c);
  }
  return;
}



#pragma code_seg(".text$00A7BE60")
void  FUN_00a7be60()
{
  if (DAT_00b43c38 != 0) {
    FUN_0090cf63(DAT_00b43c38);
  }
  return;
}



#pragma code_seg(".text$00A7BE80")
void  FUN_00a7be80()
{
  if (DAT_00b43c44 != 0) {
    FUN_0090cf63(DAT_00b43c44);
  }
  return;
}



#pragma code_seg(".text$00A7BEA0")
void  FUN_00a7bea0()
{
  if (DAT_00b43c50 != 0) {
    FUN_0090cf63(DAT_00b43c50);
  }
  return;
}



#pragma code_seg(".text$00A7BEC0")
void  FUN_00a7bec0()
{
  if (DAT_00b43c5c != 0) {
    FUN_0090cf63(DAT_00b43c5c);
  }
  return;
}



#pragma code_seg(".text$00A7BEE0")
void  FUN_00a7bee0()
{
  if (DAT_00b43c68 != 0) {
    FUN_0090cf63(DAT_00b43c68);
  }
  return;
}



#pragma code_seg(".text$00A7BF00")
void  FUN_00a7bf00()
{
  if (DAT_00b43c74 != 0) {
    FUN_0090cf63(DAT_00b43c74);
  }
  return;
}



#pragma code_seg(".text$00A7BF20")
void  FUN_00a7bf20()
{
  if (DAT_00b43c80 != 0) {
    FUN_0090cf63(DAT_00b43c80);
  }
  return;
}



#pragma code_seg(".text$00A7BF40")
void  FUN_00a7bf40()
{
  PTR_PTR_00b0a9e8 = (undefined *)&PTR_FUN_00aa6c34;
  FUN_0090d056(DAT_00b0a9ec);
  FUN_0090d056(DAT_00b0a9f0);
  return;
}



#pragma code_seg(".text$00A7BF70")
void  FUN_00a7bf70()
{
  PTR_PTR_00b0a9f4 = (undefined *)&PTR_FUN_00aa6c44;
  FUN_0090d056(DAT_00b0a9f8);
  FUN_0090d056(DAT_00b0a9fc);
  return;
}



#pragma code_seg(".text$00A7BFA0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7bfa0()
{
  _DAT_00b43e00 = &PTR_FUN_00a80810;
  if (DAT_00b43e04 != 0) {
    FUN_0090cf63(DAT_00b43e04);
  }
  return;
}



#pragma code_seg(".text$00A7BFC0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7bfc0()
{
  _DAT_00b43e14 = &PTR_FUN_00a80810;
  if (DAT_00b43e18 != 0) {
    FUN_0090cf63(DAT_00b43e18);
  }
  return;
}



#pragma code_seg(".text$00A7BFE0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7bfe0()
{
  _DAT_00b43e2c = &PTR_FUN_00a80810;
  if (DAT_00b43e30 != 0) {
    FUN_0090cf63(DAT_00b43e30);
  }
  return;
}



#pragma code_seg(".text$00A7C000")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c000()
{
  _DAT_00b43e40 = &PTR_FUN_00a80810;
  if (DAT_00b43e44 != 0) {
    FUN_0090cf63(DAT_00b43e44);
  }
  return;
}



#pragma code_seg(".text$00A7C020")
void  FUN_00a7c020()
{
  PTR_PTR_00b0b2d0 = (undefined *)&PTR_FUN_00aa6eb8;
  FUN_0090d056(DAT_00b0b2d4);
  FUN_0090d056(DAT_00b0b2d8);
  return;
}



#pragma code_seg(".text$00A7C050")
void  FUN_00a7c050()
{
  FUN_00479760();
  return;
}



#pragma code_seg(".text$00A7C060")
void  FUN_00a7c060()
{
  PTR_PTR_00b0b394 = (undefined *)&PTR_FUN_00aa7da8;
  FUN_0090d056(DAT_00b0b398);
  FUN_0090d056(DAT_00b0b39c);
  return;
}



#pragma code_seg(".text$00A7C090")
void  FUN_00a7c090()
{
  if (DAT_00b45290 != 0) {
    FUN_0046f820(*(undefined4 *)(DAT_00b4528c + 4));
    *(int *)(DAT_00b4528c + 8) = DAT_00b4528c;
    *(undefined4 *)(DAT_00b4528c + 4) = 0;
    *(int *)(DAT_00b4528c + 0xc) = DAT_00b4528c;
    DAT_00b45290 = 0;
  }
  if (DAT_00b4528c != 0) {
    FUN_0090cf63(DAT_00b4528c);
  }
  return;
}



#pragma code_seg(".text$00A7C0F0")
void  FUN_00a7c0f0()
{
  FUN_008eba60();
  if (DAT_00b4527c != 0) {
    FUN_0090cf63(DAT_00b4527c);
  }
  return;
}



#pragma code_seg(".text$00A7C110")
void  FUN_00a7c110()
{
  PTR_PTR_00b0b3a8 = (undefined *)&PTR_FUN_00aa81ec;
  FUN_0090d056(DAT_00b0b3ac);
  FUN_0090d056(DAT_00b0b3b0);
  return;
}



#pragma code_seg(".text$00A7C140")
void  FUN_00a7c140()
{
  int iVar1;
  
  iVar1 = 0xd;
  do {
    FUN_00643510();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



#pragma code_seg(".text$00A7C170")
void  FUN_00a7c170()
{
  FUN_0062a3c0();
  if (DAT_00b452b4 != 0) {
    FUN_0090cf63(DAT_00b452b4);
  }
  return;
}



#pragma code_seg(".text$00A7C190")
void  FUN_00a7c190()
{
  if (DAT_00b460e0 != 0) {
    FUN_00635c60(*(undefined4 *)(DAT_00b460dc + 4));
    *(int *)(DAT_00b460dc + 8) = DAT_00b460dc;
    *(undefined4 *)(DAT_00b460dc + 4) = 0;
    *(int *)(DAT_00b460dc + 0xc) = DAT_00b460dc;
    DAT_00b460e0 = 0;
  }
  if (DAT_00b460dc != 0) {
    FUN_0090cf63(DAT_00b460dc);
  }
  return;
}



#pragma code_seg(".text$00A7C1F0")
void  FUN_00a7c1f0()
{
  if (DAT_00b466d4 != 0) {
    FUN_00624ce0(*(undefined4 *)(DAT_00b466d0 + 4));
    *(int *)(DAT_00b466d0 + 8) = DAT_00b466d0;
    *(undefined4 *)(DAT_00b466d0 + 4) = 0;
    *(int *)(DAT_00b466d0 + 0xc) = DAT_00b466d0;
    DAT_00b466d4 = 0;
  }
  if (DAT_00b466d0 != 0) {
    FUN_0090cf63(DAT_00b466d0);
  }
  return;
}



#pragma code_seg(".text$00A7C250")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c250()
{
  _DAT_00b46688 = &PTR_FUN_00a80810;
  if (DAT_00b4668c != 0) {
    FUN_0090cf63(DAT_00b4668c);
  }
  return;
}



#pragma code_seg(".text$00A7C270")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c270()
{
  _DAT_00b466a0 = &PTR_FUN_00a80810;
  if (DAT_00b466a4 != 0) {
    FUN_0090cf63(DAT_00b466a4);
  }
  return;
}



#pragma code_seg(".text$00A7C290")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c290()
{
  _DAT_00b466b4 = &PTR_FUN_00a80810;
  if (DAT_00b466b8 != 0) {
    FUN_0090cf63(DAT_00b466b8);
  }
  return;
}



#pragma code_seg(".text$00A7C2B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c2b0()
{
  _DAT_00b464f8 = &PTR_FUN_00a80810;
  if (DAT_00b464fc != 0) {
    FUN_0090cf63(DAT_00b464fc);
  }
  return;
}



#pragma code_seg(".text$00A7C2D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c2d0()
{
  _DAT_00b4650c = &PTR_FUN_00a80810;
  if (DAT_00b46510 != 0) {
    FUN_0090cf63(DAT_00b46510);
  }
  return;
}



#pragma code_seg(".text$00A7C2F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c2f0()
{
  _DAT_00b46520 = &PTR_FUN_00a80810;
  if (DAT_00b46524 != 0) {
    FUN_0090cf63(DAT_00b46524);
  }
  return;
}



#pragma code_seg(".text$00A7C310")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c310()
{
  _DAT_00b46534 = &PTR_FUN_00a80810;
  if (DAT_00b46538 != 0) {
    FUN_0090cf63(DAT_00b46538);
  }
  return;
}



#pragma code_seg(".text$00A7C330")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c330()
{
  _DAT_00b46548 = &PTR_FUN_00a80810;
  if (DAT_00b4654c != 0) {
    FUN_0090cf63(DAT_00b4654c);
  }
  return;
}



#pragma code_seg(".text$00A7C350")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c350()
{
  _DAT_00b4655c = &PTR_FUN_00a80810;
  if (DAT_00b46560 != 0) {
    FUN_0090cf63(DAT_00b46560);
  }
  return;
}



#pragma code_seg(".text$00A7C370")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c370()
{
  _DAT_00b46570 = &PTR_FUN_00a80810;
  if (DAT_00b46574 != 0) {
    FUN_0090cf63(DAT_00b46574);
  }
  return;
}



#pragma code_seg(".text$00A7C390")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c390()
{
  _DAT_00b46584 = &PTR_FUN_00a80810;
  if (DAT_00b46588 != 0) {
    FUN_0090cf63(DAT_00b46588);
  }
  return;
}



#pragma code_seg(".text$00A7C3B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c3b0()
{
  _DAT_00b46598 = &PTR_FUN_00a80810;
  if (DAT_00b4659c != 0) {
    FUN_0090cf63(DAT_00b4659c);
  }
  return;
}



#pragma code_seg(".text$00A7C3D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c3d0()
{
  _DAT_00b465ac = &PTR_FUN_00a80810;
  if (DAT_00b465b0 != 0) {
    FUN_0090cf63(DAT_00b465b0);
  }
  return;
}


