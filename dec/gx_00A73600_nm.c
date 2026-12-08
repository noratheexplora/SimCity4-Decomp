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
void  FUN_00a73600();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73620();
void  FUN_00a736a0();
void __fastcall FUN_00a73720(undefined4 param_1);
void  FUN_00a73840();
void  FUN_00a73850();
void  FUN_00a73870();
void  FUN_00a73900();
void  FUN_00a73930();
void  FUN_00a73960();
void  FUN_00a73990();
void  FUN_00a739c0();
void  FUN_00a739f0();
void  FUN_00a73a20();
void  FUN_00a73a50();
void  FUN_00a73a80();
void  FUN_00a73b20();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73b70();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73b90();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73bb0();
void __fastcall FUN_00a73bd0(undefined4 param_1);
void __fastcall FUN_00a73bf0(undefined4 param_1);
void  FUN_00a73c10();
void  FUN_00a73c30();
void  FUN_00a73cf0();
void  FUN_00a73d10();
void  FUN_00a73d40();
uint FUN_00407fa0();
uint FUN_00470b50();
uint FUN_005e5cb0();
uint FUN_00641f70();
uint FUN_00829bc0();
uint FUN_0090cf54();
uint FUN_00913a5c();
uint FUN_00913b74();
uint FUN_00930b91();
uint FUN_009f0090();
uint FUN_00a7bbf0();
uint FUN_00a7bc10();
uint FUN_00a7bd50();
uint FUN_00a7bd70();
uint FUN_00a7bda0();
uint FUN_00a7bdd0();
uint FUN_00a7be40();
uint FUN_00a7be60();
uint FUN_00a7be80();
uint FUN_00a7bea0();
uint FUN_00a7bec0();
uint FUN_00a7bee0();
uint FUN_00a7bf00();
uint FUN_00a7bf20();
uint FUN_00a7c090();
uint FUN_00a7c0f0();
uint FUN_00a7c140();
uint FUN_00a7c170();
uint FUN_00a7c190();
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
extern undefined DAT_00aa40a4;
extern undefined DAT_00aa40a7;
extern undefined DAT_00b231a4;
extern undefined DAT_00b231a8;
extern undefined DAT_00b231ac;
extern undefined DAT_00b43c90;
extern undefined DAT_00b4528c;
extern undefined DAT_00b45290;
extern undefined DAT_00b460dc;
extern undefined DAT_00b460e0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_s_____packages__00aa66f2_2_00b0a9d4;
extern undefined _DAT_00b23180;
extern undefined _DAT_00b23190;
extern undefined _DAT_00b43e70;
extern undefined _DAT_00b43e78;
extern undefined _DAT_00b43e80;

#pragma code_seg(".text$00A73600")
void  FUN_00a73600()
{
  FUN_00930b91();
  FUN_005e5cb0();
  _atexit(FUN_00a7bbf0);
  return;
}



#pragma code_seg(".text$00A73620")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73620()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00aa40a4,&DAT_00aa40a7,&local_1);
  _DAT_00b23180 = &PTR_FUN_00a80810;
  _DAT_00b23190 = 0;
  _atexit(FUN_00a7bc10);
  return;
}



#pragma code_seg(".text$00A736A0")
void  FUN_00a736a0()
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0090cf54(4);
  DAT_00b231ac = puVar1 + 1;
  DAT_00b231a4 = puVar1;
  *puVar1 = 0;
  DAT_00b231a8 = puVar1 + 1;
  _atexit(FUN_00a7bd50);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a7ac94, const) */
#pragma code_seg(".text$00A73720")
void __fastcall FUN_00a73720(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913b74(*puVar1 ^ 0xac09c2ec);
  return;
}



#pragma code_seg(".text$00A73840")
void  FUN_00a73840()
{
  _atexit(FUN_00a7bd70);
  return;
}



#pragma code_seg(".text$00A73850")
void  FUN_00a73850()
{
  FUN_005e5cb0();
  _atexit(FUN_00a7bdd0);
  return;
}



#pragma code_seg(".text$00A73870")
void  FUN_00a73870()
{
  _atexit(FUN_00a7bda0);
  return;
}



#pragma code_seg(".text$00A73900")
void  FUN_00a73900()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f34c,&DAT_00a9f34d,&local_1);
  _atexit(FUN_00a7be40);
  return;
}



#pragma code_seg(".text$00A73930")
void  FUN_00a73930()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f350,&DAT_00a9f352,&local_1);
  _atexit(FUN_00a7be60);
  return;
}



#pragma code_seg(".text$00A73960")
void  FUN_00a73960()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f354,&DAT_00a9f355,&local_1);
  _atexit(FUN_00a7be80);
  return;
}



#pragma code_seg(".text$00A73990")
void  FUN_00a73990()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f358,&DAT_00a9f35c,&local_1);
  _atexit(FUN_00a7bea0);
  return;
}



#pragma code_seg(".text$00A739C0")
void  FUN_00a739c0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f360,&DAT_00a9f362,&local_1);
  _atexit(FUN_00a7bec0);
  return;
}



#pragma code_seg(".text$00A739F0")
void  FUN_00a739f0()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f364,&DAT_00a9f367,&local_1);
  _atexit(FUN_00a7bee0);
  return;
}



#pragma code_seg(".text$00A73A20")
void  FUN_00a73a20()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f368,&DAT_00a9f36b,&local_1);
  _atexit(FUN_00a7bf00);
  return;
}



#pragma code_seg(".text$00A73A50")
void  FUN_00a73a50()
{
  undefined1 local_1;
  
  FUN_00407fa0(&DAT_00a9f36c,&DAT_00a9f36d,&local_1);
  _atexit(FUN_00a7bf20);
  return;
}



#pragma code_seg(".text$00A73A80")
void  FUN_00a73a80()
{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = PTR_s_____packages__00aa66f2_2_00b0a9d4;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  DAT_00b43c90 = (int)pcVar2 - (int)(PTR_s_____packages__00aa66f2_2_00b0a9d4 + 1);
  return;
}



#pragma code_seg(".text$00A73B20")
void  FUN_00a73b20()
{
  FUN_00913a5c(0xffffffff);
  return;
}



#pragma code_seg(".text$00A73B70")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73b70()
{
  float10 fVar1;
  
  fVar1 = (float10)FUN_009f0090();
  _DAT_00b43e70 = (double)(fVar1 + fVar1);
  return;
}



#pragma code_seg(".text$00A73B90")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73b90()
{
  _DAT_00b43e78 = _DAT_00b43e70 * 0.25;
  return;
}



#pragma code_seg(".text$00A73BB0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a73bb0()
{
  _DAT_00b43e80 = _DAT_00b43e70 * 0.005555555555555556;
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a83e8a, const) */
#pragma code_seg(".text$00A73BD0")
void __fastcall FUN_00a73bd0(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913b74(*puVar1 ^ 0x6c09c07b);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a96d94, const) */
#pragma code_seg(".text$00A73BF0")
void __fastcall FUN_00a73bf0(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913b74(*puVar1 ^ 0x8c09c379);
  return;
}



#pragma code_seg(".text$00A73C10")
void  FUN_00a73c10()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7c0f0);
  return;
}



#pragma code_seg(".text$00A73C30")
void  FUN_00a73c30()
{
  DAT_00b4528c = (undefined1 *)FUN_0090cf54(0x14);
  DAT_00b45290 = 0;
  **(uint**)&DAT_00b4528c = 0;
  *(undefined4 *)(DAT_00b4528c + 4) = 0;
  *(undefined1 **)(DAT_00b4528c + 8) = DAT_00b4528c;
  *(undefined1 **)(DAT_00b4528c + 0xc) = DAT_00b4528c;
  _atexit(FUN_00a7c090);
  return;
}



#pragma code_seg(".text$00A73CF0")
void  FUN_00a73cf0()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7c170);
  return;
}



#pragma code_seg(".text$00A73D10")
void  FUN_00a73d10()
{
  int iVar1;
  
  iVar1 = 0xd;
  do {
    FUN_00641f70();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  _atexit(FUN_00a7c140);
  return;
}



#pragma code_seg(".text$00A73D40")
void  FUN_00a73d40()
{
  DAT_00b460dc = (undefined1 *)FUN_0090cf54(0x2c);
  DAT_00b460e0 = 0;
  **(uint**)&DAT_00b460dc = 0;
  *(undefined4 *)(DAT_00b460dc + 4) = 0;
  *(undefined1 **)(DAT_00b460dc + 8) = DAT_00b460dc;
  *(undefined1 **)(DAT_00b460dc + 0xc) = DAT_00b460dc;
  _atexit(FUN_00a7c190);
  return;
}


