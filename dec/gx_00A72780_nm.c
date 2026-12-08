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
void  FUN_00a72780();
void  FUN_00a727a0();
void  FUN_00a727b0();
void __fastcall FUN_00a727c0(undefined4 param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a727e0();
void  FUN_00a72820();
void __fastcall FUN_00a72840(undefined4 param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a728e0();
void  FUN_00a729a0();
void __fastcall FUN_00a729e0(undefined4 param_1);
void  FUN_00a72a00();
void  FUN_00a72a20();
void  FUN_00a72a40();
void  FUN_00a72a60();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a72a80();
void __fastcall FUN_00a72a90(undefined4 param_1);
void __fastcall FUN_00a72ab0(undefined4 param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a72ad0();
void __fastcall FUN_00a72b10(undefined4 param_1);
void __fastcall FUN_00a72b30(undefined4 param_1);
void __fastcall FUN_00a72b50(undefined4 param_1);
void  FUN_00a72b70();
void  FUN_00a72ba0();
void  FUN_00a72bd0();
void  FUN_00a72c00();
void  FUN_00a72c30();
void  FUN_00a72c60();
void  FUN_00a72c90();
void  FUN_00a72cc0();
void  FUN_00a72cf0();
void  FUN_00a72d20();
void  FUN_00a72d50();
void  FUN_00a72d80();
void  FUN_00a72db0();
void  FUN_00a72de0();
void  FUN_00a72e10();
uint FUN_00407fa0();
uint FUN_00470b50();
uint FUN_00512260();
uint FUN_007d0410();
uint FUN_0090cf54();
uint FUN_00913a5c();
uint FUN_00913b74();
uint FUN_00a7b3c0();
uint FUN_00a7b3d0();
uint FUN_00a7b420();
uint FUN_00a7b440();
uint FUN_00a7b480();
uint FUN_00a7b530();
uint FUN_00a7b5f0();
uint FUN_00a7b610();
uint FUN_00a7b630();
uint FUN_00a7b650();
uint FUN_00a7b670();
uint FUN_00a7b6b0();
uint FUN_00a7b6d0();
uint FUN_00a7b6f0();
uint FUN_00a7b710();
uint FUN_00a7b730();
uint FUN_00a7b750();
uint FUN_00a7b770();
uint FUN_00a7b790();
uint FUN_00a7b7d0();
uint FUN_00a7b7f0();
uint FUN_00a7b810();
uint FUN_00a7b830();
uint FUN_00a7b850();
uint FUN_00a7b870();
uint FUN_00a7b890();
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
extern undefined DAT_00b2289c;
extern undefined DAT_00b229ac;
extern undefined DAT_00b229c0;
extern undefined PTR_FUN_00a80810;
extern undefined _DAT_00b227e8;
extern undefined _DAT_00b227f8;
extern undefined _DAT_00b22940;
extern undefined _DAT_00b22950;
extern undefined _DAT_00b22b40;
extern undefined _DAT_00b22b98;
extern undefined _DAT_00b22ba8;

#pragma code_seg(".text$00A72780")
void  FUN_00a72780()
{
  FUN_00512260();
  _atexit(FUN_00a7b420);
  return;
}



#pragma code_seg(".text$00A727A0")
void  FUN_00a727a0()
{
  _atexit(FUN_00a7b3c0);
  return;
}



#pragma code_seg(".text$00A727B0")
void  FUN_00a727b0()
{
  _atexit(FUN_00a7b3d0);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a784d6, const) */
#pragma code_seg(".text$00A727C0")
void __fastcall FUN_00a727c0(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913b74(*puVar1 ^ 0x4c09c170);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00aaa634, string) */
#pragma code_seg(".text$00A727E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a727e0()
{
  undefined1 local_1;
  
  FUN_00407fa0("mission_pursuit_generator","",&local_1);
  _DAT_00b227e8 = &PTR_FUN_00a80810;
  _DAT_00b227f8 = 0;
  _atexit(FUN_00a7b440);
  return;
}



#pragma code_seg(".text$00A72820")
void  FUN_00a72820()
{
  DAT_00b2289c = FUN_0090cf54(0x14);
  *(int *)DAT_00b2289c = DAT_00b2289c;
  *(int *)(DAT_00b2289c + 4) = DAT_00b2289c;
  _atexit(FUN_00a7b480);
  return;
}



#pragma code_seg(".text$00A72840")
void __fastcall FUN_00a72840(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0x6c09bfc3);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a7897a, string) */
#pragma code_seg(".text$00A728E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a728e0()
{
  undefined1 local_1;
  
  FUN_00407fa0("traffic_accident_2","",&local_1);
  _DAT_00b22940 = &PTR_FUN_00a80810;
  _DAT_00b22950 = 0;
  _atexit(FUN_00a7b530);
  return;
}



#pragma code_seg(".text$00A729A0")
void  FUN_00a729a0()
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00b229c0;
  iVar2 = 0x10;
  do {
    puVar1[-2] = DAT_00b229ac;
    puVar1[-1] = DAT_00b229ac;
    *puVar1 = DAT_00b229ac;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a9973a, const) */
#pragma code_seg(".text$00A729E0")
void __fastcall FUN_00a729e0(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0x6c09c1ab);
  return;
}



#pragma code_seg(".text$00A72A00")
void  FUN_00a72a00()
{
  FUN_007d0410();
  _atexit(FUN_00a7b5f0);
  return;
}



#pragma code_seg(".text$00A72A20")
void  FUN_00a72a20()
{
  FUN_007d0410();
  _atexit(FUN_00a7b610);
  return;
}



#pragma code_seg(".text$00A72A40")
void  FUN_00a72a40()
{
  FUN_007d0410();
  _atexit(FUN_00a7b630);
  return;
}



#pragma code_seg(".text$00A72A60")
void  FUN_00a72a60()
{
  FUN_007d0410();
  _atexit(FUN_00a7b650);
  return;
}



#pragma code_seg(".text$00A72A80")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a72a80()
{
  _DAT_00b22b40 = 0x3eb2b8c3;
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a99bcc, const) */
#pragma code_seg(".text$00A72A90")
void __fastcall FUN_00a72a90(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0xec09c1d1);
  return;
}



#pragma code_seg(".text$00A72AB0")
void __fastcall FUN_00a72ab0(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0x4c09c187);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a98f50, string) */
#pragma code_seg(".text$00A72AD0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a72ad0()
{
  undefined1 local_1;
  
  FUN_00407fa0("riot_leader_%d","",&local_1);
  _DAT_00b22b98 = &PTR_FUN_00a80810;
  _DAT_00b22ba8 = 0;
  _atexit(FUN_00a7b670);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00aa00f0, const) */
#pragma code_seg(".text$00A72B10")
void __fastcall FUN_00a72b10(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0xac09c1ef);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00aa276c, const) */
#pragma code_seg(".text$00A72B30")
void __fastcall FUN_00a72b30(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0xac09c20e);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00aad010, const) */
#pragma code_seg(".text$00A72B50")
void __fastcall FUN_00a72b50(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0xac09c22b);
  return;
}



#pragma code_seg(".text$00A72B70")
void  FUN_00a72b70()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f34c,&DAT_00a9f34d,&local_1);
  _atexit(FUN_00a7b6b0);
  return;
}



#pragma code_seg(".text$00A72BA0")
void  FUN_00a72ba0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f350,&DAT_00a9f352,&local_1);
  _atexit(FUN_00a7b6d0);
  return;
}



#pragma code_seg(".text$00A72BD0")
void  FUN_00a72bd0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f354,&DAT_00a9f355,&local_1);
  _atexit(FUN_00a7b6f0);
  return;
}



#pragma code_seg(".text$00A72C00")
void  FUN_00a72c00()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f358,&DAT_00a9f35c,&local_1);
  _atexit(FUN_00a7b710);
  return;
}



#pragma code_seg(".text$00A72C30")
void  FUN_00a72c30()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f360,&DAT_00a9f362,&local_1);
  _atexit(FUN_00a7b730);
  return;
}



#pragma code_seg(".text$00A72C60")
void  FUN_00a72c60()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f364,&DAT_00a9f367,&local_1);
  _atexit(FUN_00a7b750);
  return;
}



#pragma code_seg(".text$00A72C90")
void  FUN_00a72c90()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f368,&DAT_00a9f36b,&local_1);
  _atexit(FUN_00a7b770);
  return;
}



#pragma code_seg(".text$00A72CC0")
void  FUN_00a72cc0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f36c,&DAT_00a9f36d,&local_1);
  _atexit(FUN_00a7b790);
  return;
}



#pragma code_seg(".text$00A72CF0")
void  FUN_00a72cf0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f34c,&DAT_00a9f34d,&local_1);
  _atexit(FUN_00a7b7d0);
  return;
}



#pragma code_seg(".text$00A72D20")
void  FUN_00a72d20()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f350,&DAT_00a9f352,&local_1);
  _atexit(FUN_00a7b7f0);
  return;
}



#pragma code_seg(".text$00A72D50")
void  FUN_00a72d50()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f354,&DAT_00a9f355,&local_1);
  _atexit(FUN_00a7b810);
  return;
}



#pragma code_seg(".text$00A72D80")
void  FUN_00a72d80()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f358,&DAT_00a9f35c,&local_1);
  _atexit(FUN_00a7b830);
  return;
}



#pragma code_seg(".text$00A72DB0")
void  FUN_00a72db0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f360,&DAT_00a9f362,&local_1);
  _atexit(FUN_00a7b850);
  return;
}



#pragma code_seg(".text$00A72DE0")
void  FUN_00a72de0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f364,&DAT_00a9f367,&local_1);
  _atexit(FUN_00a7b870);
  return;
}



#pragma code_seg(".text$00A72E10")
void  FUN_00a72e10()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f368,&DAT_00a9f36b,&local_1);
  _atexit(FUN_00a7b890);
  return;
}


