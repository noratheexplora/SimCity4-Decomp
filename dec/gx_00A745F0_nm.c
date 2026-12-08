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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a745f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74600();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74610();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74620();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74630();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74650();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74670();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74680();
void  FUN_00a746c0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74700();
void  FUN_00a74740();
void  FUN_00a74780();
void  FUN_00a747b0();
void  FUN_00a747e0();
void  FUN_00a74810();
void  FUN_00a74840();
void  FUN_00a74870();
void  FUN_00a748a0();
void  FUN_00a748d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74900();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74940();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74980();
void __fastcall FUN_00a749c0(undefined4 param_1);
void  FUN_00a749e0();
void  FUN_00a74a00();
void  FUN_00a74a20();
void  FUN_00a74a40();
void  FUN_00a74a60();
void  FUN_00a74a80();
void  FUN_00a74ac0();
void  FUN_00a74ae0();
void  FUN_00a74b00();
void __fastcall FUN_00a74b40(undefined4 param_1);
void  FUN_00a74b60();
void __fastcall FUN_00a74b70(undefined4 param_1);
void  FUN_00a74b90();
void  FUN_00a74bd0();
void  FUN_00a74c10();
void  FUN_00a74c50();
void  FUN_00a74c60();
uint FUN_00407fa0();
uint FUN_00470b50();
uint FUN_00829bc0();
uint FUN_0090cf54();
uint FUN_00913a5c();
uint FUN_00913b74();
uint FUN_00a7cb80();
uint FUN_00a7cba0();
uint FUN_00a7cbc0();
uint FUN_00a7cc20();
uint FUN_00a7cc80();
uint FUN_00a7cca0();
uint FUN_00a7ccc0();
uint FUN_00a7cce0();
uint FUN_00a7cd00();
uint FUN_00a7cd20();
uint FUN_00a7cd40();
uint FUN_00a7cd60();
uint FUN_00a7cd80();
uint FUN_00a7cda0();
uint FUN_00a7cdc0();
uint FUN_00a7cde0();
uint FUN_00a7ce40();
uint FUN_00a7ce60();
uint FUN_00a7ce80();
uint FUN_00a7cea0();
uint FUN_00a7cec0();
uint FUN_00a7cee0();
uint FUN_00a7cf40();
uint FUN_00a7cf60();
uint FUN_00a7cf80();
uint FUN_00a7cfa0();
uint FUN_00a7d000();
uint FUN_00a7d060();
uint FUN_00a7d0c0();
uint FUN_00a7d0e0();
extern undefined DAT_00a9f34c;
extern undefined DAT_00a9f34d;
extern undefined DAT_00a9f350;
extern undefined DAT_00a9f352;
extern undefined DAT_00a9f354;
extern undefined DAT_00a9f355;
extern undefined DAT_00a9f358;
extern undefined DAT_00a9f35c;
extern undefined DAT_00a9f360;
extern undefined DAT_00a9f362;
extern undefined DAT_00a9f364;
extern undefined DAT_00a9f367;
extern undefined DAT_00a9f368;
extern undefined DAT_00a9f36b;
extern undefined DAT_00a9f36c;
extern undefined DAT_00a9f36d;
extern undefined DAT_00aaf4dc;
extern undefined DAT_00aaf4de;
extern undefined DAT_00b47a84;
extern undefined DAT_00b47a88;
extern undefined DAT_00b47a94;
extern undefined DAT_00b47a98;
extern undefined DAT_00b47aa4;
extern undefined DAT_00b47aa8;
extern undefined DAT_00b47ab4;
extern undefined DAT_00b47ab8;
extern undefined DAT_00b485ac;
extern undefined DAT_00b485b0;
extern undefined DAT_00b485e0;
extern undefined DAT_00b485e4;
extern undefined DAT_00b48ffc;
extern undefined DAT_00b49000;
extern undefined DAT_00b49008;
extern undefined DAT_00b4900c;
extern undefined DAT_00b49014;
extern undefined DAT_00b49018;
extern undefined DAT_00b49050;
extern undefined DAT_00b49054;
extern undefined PTR_FUN_00a80810;
extern undefined _DAT_00b47a64;
extern undefined _DAT_00b47a68;
extern undefined _DAT_00b47a6c;
extern undefined _DAT_00b47a70;
extern undefined _DAT_00b47a74;
extern undefined _DAT_00b47a78;
extern undefined _DAT_00b47a7c;
extern undefined _DAT_00b47a80;
extern undefined _DAT_00b47a8c;
extern undefined _DAT_00b47a90;
extern undefined _DAT_00b47aa0;
extern undefined _DAT_00b47aac;
extern undefined _DAT_00b47ab0;
extern undefined _DAT_00b47b20;
extern undefined _DAT_00b47b30;
extern undefined _DAT_00b47b34;
extern undefined _DAT_00b47b44;
extern undefined _DAT_00b47b48;
extern undefined _DAT_00b47b58;

#pragma code_seg(".text$00A745F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a745f0()
{
  _DAT_00b47a64 = 0x40c90fdb;
  return;
}



#pragma code_seg(".text$00A74600")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74600()
{
  _DAT_00b47a68 = 0x3fc90fdb;
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00aa3a72, const) */
#pragma code_seg(".text$00A74610")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74610()
{
  _DAT_00b47a6c = 0x42652ee0;
  return;
}



#pragma code_seg(".text$00A74620")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74620()
{
  _DAT_00b47a70 = 0x3c8efa35;
  return;
}



#pragma code_seg(".text$00A74630")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74630()
{
  _DAT_00b47a74 = (1.0 / _DAT_00b47a64) * 4.2949673e+09;
  return;
}



#pragma code_seg(".text$00A74650")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74650()
{
  _DAT_00b47a78 = 1.0 / _DAT_00b47a74;
  return;
}



#pragma code_seg(".text$00A74670")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74670()
{
  _DAT_00b47a7c = 0x33b40000;
  return;
}



#pragma code_seg(".text$00A74680")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74680()
{
  DAT_00b47a84 = (undefined1 *)FUN_0090cf54(8);
  _DAT_00b47a8c = DAT_00b47a84 + 8;
  DAT_00b47a88 = DAT_00b47a84;
  **(uint**)&DAT_00b47a84 = 0;
  _DAT_00b47a80 = &PTR_FUN_00a80810;
  _DAT_00b47a90 = 0;
  _atexit(FUN_00a7cb80);
  return;
}



#pragma code_seg(".text$00A746C0")
void  FUN_00a746c0()
{
  DAT_00b47a94 = (undefined1 *)FUN_0090cf54(0x28);
  DAT_00b47a98 = 0;
  **(uint**)&DAT_00b47a94 = 0;
  *(undefined4 *)(DAT_00b47a94 + 4) = 0;
  *(undefined1 **)(DAT_00b47a94 + 8) = DAT_00b47a94;
  *(undefined1 **)(DAT_00b47a94 + 0xc) = DAT_00b47a94;
  _atexit(FUN_00a7cc20);
  return;
}



#pragma code_seg(".text$00A74700")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74700()
{
  DAT_00b47aa4 = (undefined1 *)FUN_0090cf54(8);
  _DAT_00b47aac = DAT_00b47aa4 + 8;
  DAT_00b47aa8 = DAT_00b47aa4;
  **(uint**)&DAT_00b47aa4 = 0;
  _DAT_00b47aa0 = &PTR_FUN_00a80810;
  _DAT_00b47ab0 = 0;
  _atexit(FUN_00a7cba0);
  return;
}



#pragma code_seg(".text$00A74740")
void  FUN_00a74740()
{
  DAT_00b47ab4 = (undefined1 *)FUN_0090cf54(0x28);
  DAT_00b47ab8 = 0;
  **(uint**)&DAT_00b47ab4 = 0;
  *(undefined4 *)(DAT_00b47ab4 + 4) = 0;
  *(undefined1 **)(DAT_00b47ab4 + 8) = DAT_00b47ab4;
  *(undefined1 **)(DAT_00b47ab4 + 0xc) = DAT_00b47ab4;
  _atexit(FUN_00a7cbc0);
  return;
}



#pragma code_seg(".text$00A74780")
void  FUN_00a74780()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f34c,&DAT_00a9f34d,&local_1);
  _atexit(FUN_00a7cc80);
  return;
}



#pragma code_seg(".text$00A747B0")
void  FUN_00a747b0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f350,&DAT_00a9f352,&local_1);
  _atexit(FUN_00a7cca0);
  return;
}



#pragma code_seg(".text$00A747E0")
void  FUN_00a747e0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f354,&DAT_00a9f355,&local_1);
  _atexit(FUN_00a7ccc0);
  return;
}



#pragma code_seg(".text$00A74810")
void  FUN_00a74810()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f358,&DAT_00a9f35c,&local_1);
  _atexit(FUN_00a7cce0);
  return;
}



#pragma code_seg(".text$00A74840")
void  FUN_00a74840()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f360,&DAT_00a9f362,&local_1);
  _atexit(FUN_00a7cd00);
  return;
}



#pragma code_seg(".text$00A74870")
void  FUN_00a74870()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f364,&DAT_00a9f367,&local_1);
  _atexit(FUN_00a7cd20);
  return;
}



#pragma code_seg(".text$00A748A0")
void  FUN_00a748a0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f368,&DAT_00a9f36b,&local_1);
  _atexit(FUN_00a7cd40);
  return;
}



#pragma code_seg(".text$00A748D0")
void  FUN_00a748d0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f36c,&DAT_00a9f36d,&local_1);
  _atexit(FUN_00a7cd60);
  return;
}



#pragma code_seg(".text$00A74900")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74900()
{
  undefined1 local_1;
  
  FUN_00407fa0("include","",&local_1);
  _DAT_00b47b20 = &PTR_FUN_00a80810;
  _DAT_00b47b30 = 0;
  _atexit(FUN_00a7cd80);
  return;
}



#pragma code_seg(".text$00A74940")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74940()
{
  undefined1 local_1;
  
  FUN_00407fa0("sinclude","",&local_1);
  _DAT_00b47b34 = &PTR_FUN_00a80810;
  _DAT_00b47b44 = 0;
  _atexit(FUN_00a7cda0);
  return;
}



#pragma code_seg(".text$00A74980")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a74980()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00aaf4dc,&DAT_00aaf4de,&local_1);
  _DAT_00b47b48 = &PTR_FUN_00a80810;
  _DAT_00b47b58 = 0;
  _atexit(FUN_00a7cdc0);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a857ac, const) */
#pragma code_seg(".text$00A749C0")
void __fastcall FUN_00a749c0(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913b74(*puVar1 ^ 0x6c09c3d7);
  return;
}



#pragma code_seg(".text$00A749E0")
void  FUN_00a749e0()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7ce80);
  return;
}



#pragma code_seg(".text$00A74A00")
void  FUN_00a74a00()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7cf40);
  return;
}



#pragma code_seg(".text$00A74A20")
void  FUN_00a74a20()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7cea0);
  return;
}



#pragma code_seg(".text$00A74A40")
void  FUN_00a74a40()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7cf60);
  return;
}



#pragma code_seg(".text$00A74A60")
void  FUN_00a74a60()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7cec0);
  return;
}



#pragma code_seg(".text$00A74A80")
void  FUN_00a74a80()
{
  DAT_00b485ac = (undefined1 *)FUN_0090cf54(0x1c);
  DAT_00b485b0 = 0;
  **(uint**)&DAT_00b485ac = 0;
  *(undefined4 *)(DAT_00b485ac + 4) = 0;
  *(undefined1 **)(DAT_00b485ac + 8) = DAT_00b485ac;
  *(undefined1 **)(DAT_00b485ac + 0xc) = DAT_00b485ac;
  _atexit(FUN_00a7cde0);
  return;
}



#pragma code_seg(".text$00A74AC0")
void  FUN_00a74ac0()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7ce40);
  return;
}



#pragma code_seg(".text$00A74AE0")
void  FUN_00a74ae0()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7ce60);
  return;
}



#pragma code_seg(".text$00A74B00")
void  FUN_00a74b00()
{
  DAT_00b485e0 = (undefined1 *)FUN_0090cf54(0x20);
  DAT_00b485e4 = 0;
  **(uint**)&DAT_00b485e0 = 0;
  *(undefined4 *)(DAT_00b485e0 + 4) = 0;
  *(undefined1 **)(DAT_00b485e0 + 8) = DAT_00b485e0;
  *(undefined1 **)(DAT_00b485e0 + 0xc) = DAT_00b485e0;
  _atexit(FUN_00a7cee0);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a7a458, const) */
#pragma code_seg(".text$00A74B40")
void __fastcall FUN_00a74b40(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0xc09c0b8);
  return;
}



#pragma code_seg(".text$00A74B60")
void  FUN_00a74b60()
{
  _atexit(FUN_00a7cf80);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a845a4, const) */
#pragma code_seg(".text$00A74B70")
void __fastcall FUN_00a74b70(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913b74(*puVar1 ^ 0x6c09c3f6);
  return;
}



#pragma code_seg(".text$00A74B90")
void  FUN_00a74b90()
{
  DAT_00b48ffc = (undefined1 *)FUN_0090cf54(0x18);
  DAT_00b49000 = 0;
  **(uint**)&DAT_00b48ffc = 0;
  *(undefined4 *)(DAT_00b48ffc + 4) = 0;
  *(undefined1 **)(DAT_00b48ffc + 8) = DAT_00b48ffc;
  *(undefined1 **)(DAT_00b48ffc + 0xc) = DAT_00b48ffc;
  _atexit(FUN_00a7d000);
  return;
}



#pragma code_seg(".text$00A74BD0")
void  FUN_00a74bd0()
{
  DAT_00b49008 = (undefined1 *)FUN_0090cf54(0x18);
  DAT_00b4900c = 0;
  **(uint**)&DAT_00b49008 = 0;
  *(undefined4 *)(DAT_00b49008 + 4) = 0;
  *(undefined1 **)(DAT_00b49008 + 8) = DAT_00b49008;
  *(undefined1 **)(DAT_00b49008 + 0xc) = DAT_00b49008;
  _atexit(FUN_00a7d060);
  return;
}



#pragma code_seg(".text$00A74C10")
void  FUN_00a74c10()
{
  DAT_00b49014 = (undefined1 *)FUN_0090cf54(0x18);
  DAT_00b49018 = 0;
  **(uint**)&DAT_00b49014 = 0;
  *(undefined4 *)(DAT_00b49014 + 4) = 0;
  *(undefined1 **)(DAT_00b49014 + 8) = DAT_00b49014;
  *(undefined1 **)(DAT_00b49014 + 0xc) = DAT_00b49014;
  _atexit(FUN_00a7cfa0);
  return;
}



#pragma code_seg(".text$00A74C50")
void  FUN_00a74c50()
{
  _atexit(FUN_00a7d0c0);
  return;
}



#pragma code_seg(".text$00A74C60")
void  FUN_00a74c60()
{
  DAT_00b49050 = (undefined1 *)FUN_0090cf54(0x18);
  DAT_00b49054 = 0;
  **(uint**)&DAT_00b49050 = 0;
  *(undefined4 *)(DAT_00b49050 + 4) = 0;
  *(undefined1 **)(DAT_00b49050 + 8) = DAT_00b49050;
  *(undefined1 **)(DAT_00b49050 + 0xc) = DAT_00b49050;
  _atexit(FUN_00a7d0e0);
  return;
}


