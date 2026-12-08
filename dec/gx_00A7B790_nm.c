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
void  FUN_00a7b790();
void  FUN_00a7b7b0();
void  FUN_00a7b7d0();
void  FUN_00a7b7f0();
void  FUN_00a7b810();
void  FUN_00a7b830();
void  FUN_00a7b850();
void  FUN_00a7b870();
void  FUN_00a7b890();
void  FUN_00a7b8b0();
void  FUN_00a7b8d0();
void  FUN_00a7b900();
void  FUN_00a7b930();
void  FUN_00a7b960();
void  FUN_00a7b980();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b9b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b9d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b9f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ba10();
void  FUN_00a7ba30();
void  FUN_00a7ba60();
void  FUN_00a7bab0();
void  FUN_00a7bae0();
void  FUN_00a7bb10();
void  FUN_00a7bb40();
void  FUN_00a7bb70();
void  FUN_00a7bb90();
void  FUN_00a7bbc0();
void  FUN_00a7bbf0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7bc10();
void  FUN_00a7bc30();
void  FUN_00a7bc60();
void  FUN_00a7bc90();
void  FUN_00a7bcc0();
void  FUN_00a7bcf0();
void  FUN_00a7bd20();
void  FUN_00a7bd50();
void  FUN_00a7bd70();
void  FUN_00a7bda0();
uint FUN_005e58f0();
uint FUN_008eba60();
uint FUN_0090cf63();
uint FUN_0090d056();
uint FUN_00930b02();
extern undefined DAT_00b0a59c;
extern undefined DAT_00b0a5c8;
extern undefined DAT_00b0a684;
extern undefined DAT_00b0a69c;
extern undefined DAT_00b0a80c;
extern undefined DAT_00b0a810;
extern undefined DAT_00b0a828;
extern undefined DAT_00b0a82c;
extern undefined DAT_00b0a834;
extern undefined DAT_00b0a838;
extern undefined DAT_00b0a870;
extern undefined DAT_00b0a874;
extern undefined DAT_00b0a888;
extern undefined DAT_00b0a88c;
extern undefined DAT_00b0a89c;
extern undefined DAT_00b0a8a0;
extern undefined DAT_00b0a8b0;
extern undefined DAT_00b0a8b4;
extern undefined DAT_00b0a8cc;
extern undefined DAT_00b0a8d0;
extern undefined DAT_00b0a8e8;
extern undefined DAT_00b0a8ec;
extern undefined DAT_00b0a8f4;
extern undefined DAT_00b0a8f8;
extern undefined DAT_00b0a900;
extern undefined DAT_00b0a904;
extern undefined DAT_00b0a90c;
extern undefined DAT_00b0a910;
extern undefined DAT_00b0a918;
extern undefined DAT_00b0a91c;
extern undefined DAT_00b0a930;
extern undefined DAT_00b0a940;
extern undefined DAT_00b22cb4;
extern undefined DAT_00b22cc4;
extern undefined DAT_00b22cd0;
extern undefined DAT_00b22cdc;
extern undefined DAT_00b22ce8;
extern undefined DAT_00b22cf4;
extern undefined DAT_00b22d00;
extern undefined DAT_00b22d0c;
extern undefined DAT_00b22d18;
extern undefined DAT_00b22d2c;
extern undefined DAT_00b22d5c;
extern undefined DAT_00b22f04;
extern undefined DAT_00b22f1c;
extern undefined DAT_00b22f30;
extern undefined DAT_00b22f44;
extern undefined DAT_00b22fa0;
extern undefined DAT_00b23064;
extern undefined DAT_00b23184;
extern undefined DAT_00b231a4;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a87310;
extern undefined PTR_FUN_00a8ce50;
extern undefined PTR_FUN_00a943b0;
extern undefined PTR_FUN_00aa1f98;
extern undefined PTR_FUN_00aa2858;
extern undefined PTR_FUN_00aa2c94;
extern undefined PTR_FUN_00aa2e74;
extern undefined PTR_FUN_00aa2f20;
extern undefined PTR_FUN_00aa4448;
extern undefined PTR_FUN_00aa4510;
extern undefined PTR_FUN_00aa4520;
extern undefined PTR_FUN_00aa4530;
extern undefined PTR_FUN_00aa4540;
extern undefined PTR_PTR_00b0a808;
extern undefined PTR_PTR_00b0a824;
extern undefined PTR_PTR_00b0a830;
extern undefined PTR_PTR_00b0a86c;
extern undefined PTR_PTR_00b0a884;
extern undefined PTR_PTR_00b0a898;
extern undefined PTR_PTR_00b0a8ac;
extern undefined PTR_PTR_00b0a8c8;
extern undefined PTR_PTR_00b0a8e4;
extern undefined PTR_PTR_00b0a8f0;
extern undefined PTR_PTR_00b0a8fc;
extern undefined PTR_PTR_00b0a908;
extern undefined PTR_PTR_00b0a914;
extern undefined _DAT_00b22f00;
extern undefined _DAT_00b22f18;
extern undefined _DAT_00b22f2c;
extern undefined _DAT_00b22f40;
extern undefined _DAT_00b23180;

#pragma code_seg(".text$00A7B790")
void  FUN_00a7b790()
{
  if (DAT_00b22cb4 != 0) {
    FUN_0090cf63(DAT_00b22cb4);
  }
  return;
}



#pragma code_seg(".text$00A7B7B0")
void  FUN_00a7b7b0()
{
  if (DAT_00b22d2c != 0) {
    FUN_0090cf63(DAT_00b22d2c);
  }
  return;
}



#pragma code_seg(".text$00A7B7D0")
void  FUN_00a7b7d0()
{
  if (DAT_00b22cc4 != 0) {
    FUN_0090cf63(DAT_00b22cc4);
  }
  return;
}



#pragma code_seg(".text$00A7B7F0")
void  FUN_00a7b7f0()
{
  if (DAT_00b22cd0 != 0) {
    FUN_0090cf63(DAT_00b22cd0);
  }
  return;
}



#pragma code_seg(".text$00A7B810")
void  FUN_00a7b810()
{
  if (DAT_00b22cdc != 0) {
    FUN_0090cf63(DAT_00b22cdc);
  }
  return;
}



#pragma code_seg(".text$00A7B830")
void  FUN_00a7b830()
{
  if (DAT_00b22ce8 != 0) {
    FUN_0090cf63(DAT_00b22ce8);
  }
  return;
}



#pragma code_seg(".text$00A7B850")
void  FUN_00a7b850()
{
  if (DAT_00b22cf4 != 0) {
    FUN_0090cf63(DAT_00b22cf4);
  }
  return;
}



#pragma code_seg(".text$00A7B870")
void  FUN_00a7b870()
{
  if (DAT_00b22d00 != 0) {
    FUN_0090cf63(DAT_00b22d00);
  }
  return;
}



#pragma code_seg(".text$00A7B890")
void  FUN_00a7b890()
{
  if (DAT_00b22d0c != 0) {
    FUN_0090cf63(DAT_00b22d0c);
  }
  return;
}



#pragma code_seg(".text$00A7B8B0")
void  FUN_00a7b8b0()
{
  if (DAT_00b22d18 != 0) {
    FUN_0090cf63(DAT_00b22d18);
  }
  return;
}



#pragma code_seg(".text$00A7B8D0")
void  FUN_00a7b8d0()
{
  undefined4 *_Memory;
  
  _Memory = DAT_00b0a59c;
  while (_Memory != (undefined4 *)0x0) {
    DAT_00b0a59c = (undefined4 *)*_Memory;
    _free(_Memory);
    _Memory = DAT_00b0a59c;
  }
  DAT_00b0a59c = _Memory;
  return;
}



#pragma code_seg(".text$00A7B900")
void  FUN_00a7b900()
{
  undefined4 *_Memory;
  
  _Memory = DAT_00b0a5c8;
  while (_Memory != (undefined4 *)0x0) {
    DAT_00b0a5c8 = (undefined4 *)*_Memory;
    _free(_Memory);
    _Memory = DAT_00b0a5c8;
  }
  DAT_00b0a5c8 = _Memory;
  return;
}



#pragma code_seg(".text$00A7B930")
void  FUN_00a7b930()
{
  undefined4 *_Memory;
  
  _Memory = DAT_00b0a684;
  while (_Memory != (undefined4 *)0x0) {
    DAT_00b0a684 = (undefined4 *)*_Memory;
    _free(_Memory);
    _Memory = DAT_00b0a684;
  }
  DAT_00b0a684 = _Memory;
  return;
}



#pragma code_seg(".text$00A7B960")
void  FUN_00a7b960()
{
  if (DAT_00b22d5c != 0) {
    FUN_0090cf63(DAT_00b22d5c);
  }
  return;
}



#pragma code_seg(".text$00A7B980")
void  FUN_00a7b980()
{
  undefined4 *_Memory;
  
  _Memory = DAT_00b0a69c;
  while (_Memory != (undefined4 *)0x0) {
    DAT_00b0a69c = (undefined4 *)*_Memory;
    _free(_Memory);
    _Memory = DAT_00b0a69c;
  }
  DAT_00b0a69c = _Memory;
  return;
}



#pragma code_seg(".text$00A7B9B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b9b0()
{
  _DAT_00b22f18 = &PTR_FUN_00a80810;
  if (DAT_00b22f1c != 0) {
    FUN_0090cf63(DAT_00b22f1c);
  }
  return;
}



#pragma code_seg(".text$00A7B9D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b9d0()
{
  _DAT_00b22f2c = &PTR_FUN_00a80810;
  if (DAT_00b22f30 != 0) {
    FUN_0090cf63(DAT_00b22f30);
  }
  return;
}



#pragma code_seg(".text$00A7B9F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b9f0()
{
  _DAT_00b22f40 = &PTR_FUN_00a80810;
  if (DAT_00b22f44 != 0) {
    FUN_0090cf63(DAT_00b22f44);
  }
  return;
}



#pragma code_seg(".text$00A7BA10")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ba10()
{
  _DAT_00b22f00 = &PTR_FUN_00a80810;
  if (DAT_00b22f04 != 0) {
    FUN_0090cf63(DAT_00b22f04);
  }
  return;
}



#pragma code_seg(".text$00A7BA30")
void  FUN_00a7ba30()
{
  PTR_PTR_00b0a808 = (undefined *)&PTR_FUN_00aa1f98;
  FUN_0090d056(DAT_00b0a80c);
  FUN_0090d056(DAT_00b0a810);
  return;
}



#pragma code_seg(".text$00A7BA60")
void  FUN_00a7ba60()
{
  if (DAT_00b22fa0 != 0) {
    FUN_0090cf63(DAT_00b22fa0);
  }
  return;
}



#pragma code_seg(".text$00A7BAB0")
void  FUN_00a7bab0()
{
  PTR_PTR_00b0a824 = (undefined *)&PTR_FUN_00aa2858;
  FUN_0090d056(DAT_00b0a828);
  FUN_0090d056(DAT_00b0a82c);
  return;
}



#pragma code_seg(".text$00A7BAE0")
void  FUN_00a7bae0()
{
  PTR_PTR_00b0a830 = (undefined *)&PTR_FUN_00a87310;
  FUN_0090d056(DAT_00b0a834);
  FUN_0090d056(DAT_00b0a838);
  return;
}



#pragma code_seg(".text$00A7BB10")
void  FUN_00a7bb10()
{
  PTR_PTR_00b0a86c = (undefined *)&PTR_FUN_00a943b0;
  FUN_0090d056(DAT_00b0a870);
  FUN_0090d056(DAT_00b0a874);
  return;
}



#pragma code_seg(".text$00A7BB40")
void  FUN_00a7bb40()
{
  PTR_PTR_00b0a884 = (undefined *)&PTR_FUN_00aa2c94;
  FUN_0090d056(DAT_00b0a888);
  FUN_0090d056(DAT_00b0a88c);
  return;
}



#pragma code_seg(".text$00A7BB70")
void  FUN_00a7bb70()
{
  FUN_008eba60();
  if (DAT_00b23064 != 0) {
    FUN_0090cf63(DAT_00b23064);
  }
  return;
}



#pragma code_seg(".text$00A7BB90")
void  FUN_00a7bb90()
{
  PTR_PTR_00b0a898 = (undefined *)&PTR_FUN_00aa2e74;
  FUN_0090d056(DAT_00b0a89c);
  FUN_0090d056(DAT_00b0a8a0);
  return;
}



#pragma code_seg(".text$00A7BBC0")
void  FUN_00a7bbc0()
{
  PTR_PTR_00b0a8ac = (undefined *)&PTR_FUN_00aa2f20;
  FUN_0090d056(DAT_00b0a8b0);
  FUN_0090d056(DAT_00b0a8b4);
  return;
}



#pragma code_seg(".text$00A7BBF0")
void  FUN_00a7bbf0()
{
  FUN_005e58f0();
  FUN_00930b02();
  return;
}



#pragma code_seg(".text$00A7BC10")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7bc10()
{
  _DAT_00b23180 = &PTR_FUN_00a80810;
  if (DAT_00b23184 != 0) {
    FUN_0090cf63(DAT_00b23184);
  }
  return;
}



#pragma code_seg(".text$00A7BC30")
void  FUN_00a7bc30()
{
  PTR_PTR_00b0a8c8 = (undefined *)&PTR_FUN_00aa4448;
  FUN_0090d056(DAT_00b0a8cc);
  FUN_0090d056(DAT_00b0a8d0);
  return;
}



#pragma code_seg(".text$00A7BC60")
void  FUN_00a7bc60()
{
  PTR_PTR_00b0a8e4 = (undefined *)&PTR_FUN_00a8ce50;
  FUN_0090d056(DAT_00b0a8e8);
  FUN_0090d056(DAT_00b0a8ec);
  return;
}



#pragma code_seg(".text$00A7BC90")
void  FUN_00a7bc90()
{
  PTR_PTR_00b0a8f0 = (undefined *)&PTR_FUN_00aa4510;
  FUN_0090d056(DAT_00b0a8f4);
  FUN_0090d056(DAT_00b0a8f8);
  return;
}



#pragma code_seg(".text$00A7BCC0")
void  FUN_00a7bcc0()
{
  PTR_PTR_00b0a8fc = (undefined *)&PTR_FUN_00aa4520;
  FUN_0090d056(DAT_00b0a900);
  FUN_0090d056(DAT_00b0a904);
  return;
}



#pragma code_seg(".text$00A7BCF0")
void  FUN_00a7bcf0()
{
  PTR_PTR_00b0a908 = (undefined *)&PTR_FUN_00aa4530;
  FUN_0090d056(DAT_00b0a90c);
  FUN_0090d056(DAT_00b0a910);
  return;
}



#pragma code_seg(".text$00A7BD20")
void  FUN_00a7bd20()
{
  PTR_PTR_00b0a914 = (undefined *)&PTR_FUN_00aa4540;
  FUN_0090d056(DAT_00b0a918);
  FUN_0090d056(DAT_00b0a91c);
  return;
}



#pragma code_seg(".text$00A7BD50")
void  FUN_00a7bd50()
{
  if (DAT_00b231a4 != 0) {
    FUN_0090cf63(DAT_00b231a4);
  }
  return;
}



#pragma code_seg(".text$00A7BD70")
void  FUN_00a7bd70()
{
  undefined4 *_Memory;
  
  _Memory = DAT_00b0a930;
  while (_Memory != (undefined4 *)0x0) {
    DAT_00b0a930 = (undefined4 *)*_Memory;
    _free(_Memory);
    _Memory = DAT_00b0a930;
  }
  DAT_00b0a930 = _Memory;
  return;
}



#pragma code_seg(".text$00A7BDA0")
void  FUN_00a7bda0()
{
  undefined4 *_Memory;
  
  _Memory = DAT_00b0a940;
  while (_Memory != (undefined4 *)0x0) {
    DAT_00b0a940 = (undefined4 *)*_Memory;
    _free(_Memory);
    _Memory = DAT_00b0a940;
  }
  DAT_00b0a940 = _Memory;
  return;
}


