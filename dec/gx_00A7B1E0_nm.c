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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b1e0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b200();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b220();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b240();
void  FUN_00a7b260();
void  FUN_00a7b2f0();
void  FUN_00a7b300();
void  FUN_00a7b330();
void  FUN_00a7b360();
void  FUN_00a7b390();
void  FUN_00a7b3c0();
void  FUN_00a7b3d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b3e0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b400();
void  FUN_00a7b420();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b440();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b460();
void  FUN_00a7b480();
void  FUN_00a7b490();
void  FUN_00a7b4c0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b4f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b510();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b530();
void  FUN_00a7b550();
void  FUN_00a7b580();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b5b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b5d0();
void  FUN_00a7b5f0();
void  FUN_00a7b610();
void  FUN_00a7b630();
void  FUN_00a7b650();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b670();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b690();
void  FUN_00a7b6b0();
void  FUN_00a7b6d0();
void  FUN_00a7b6f0();
void  FUN_00a7b710();
void  FUN_00a7b730();
void  FUN_00a7b750();
void  FUN_00a7b770();
uint FUN_0050bde0();
uint FUN_005121a0();
uint FUN_005650a0();
uint FUN_0090cf63();
uint FUN_0090d056();
extern undefined DAT_00b098ac;
extern undefined DAT_00b098b0;
extern undefined DAT_00b098b8;
extern undefined DAT_00b098bc;
extern undefined DAT_00b098d4;
extern undefined DAT_00b098d8;
extern undefined DAT_00b09ff0;
extern undefined DAT_00b09ff4;
extern undefined DAT_00b0a01c;
extern undefined DAT_00b0a020;
extern undefined DAT_00b0a0a0;
extern undefined DAT_00b0a0a4;
extern undefined DAT_00b0a0fc;
extern undefined DAT_00b0a100;
extern undefined DAT_00b21a0c;
extern undefined DAT_00b21a4c;
extern undefined DAT_00b21a60;
extern undefined DAT_00b21a74;
extern undefined DAT_00b21aec;
extern undefined DAT_00b21b00;
extern undefined DAT_00b21b80;
extern undefined DAT_00b21d74;
extern undefined DAT_00b2274c;
extern undefined DAT_00b22764;
extern undefined DAT_00b227ec;
extern undefined DAT_00b22800;
extern undefined DAT_00b2290c;
extern undefined DAT_00b22928;
extern undefined DAT_00b22944;
extern undefined DAT_00b2298c;
extern undefined DAT_00b22aa8;
extern undefined DAT_00b22b00;
extern undefined DAT_00b22b10;
extern undefined DAT_00b22b20;
extern undefined DAT_00b22b30;
extern undefined DAT_00b22b9c;
extern undefined DAT_00b22bc8;
extern undefined DAT_00b22c60;
extern undefined DAT_00b22c6c;
extern undefined DAT_00b22c78;
extern undefined DAT_00b22c84;
extern undefined DAT_00b22c90;
extern undefined DAT_00b22c9c;
extern undefined DAT_00b22ca8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a942c8;
extern undefined PTR_FUN_00a943b0;
extern undefined PTR_FUN_00a99d64;
extern undefined PTR_FUN_00a9a418;
extern undefined PTR_FUN_00a9c7d4;
extern undefined PTR_FUN_00a9d160;
extern undefined PTR_PTR_00b098a8;
extern undefined PTR_PTR_00b098b4;
extern undefined PTR_PTR_00b098d0;
extern undefined PTR_PTR_00b09fec;
extern undefined PTR_PTR_00b0a018;
extern undefined PTR_PTR_00b0a09c;
extern undefined PTR_PTR_00b0a0f8;
extern undefined PTR_thunk_FUN_005e16e0_00a942b8;
extern undefined _DAT_00b21a08;
extern undefined _DAT_00b21a48;
extern undefined _DAT_00b21a5c;
extern undefined _DAT_00b21a70;
extern undefined _DAT_00b22748;
extern undefined _DAT_00b22760;
extern undefined _DAT_00b227e8;
extern undefined _DAT_00b227fc;
extern undefined _DAT_00b22908;
extern undefined _DAT_00b22924;
extern undefined _DAT_00b22940;
extern undefined _DAT_00b22988;
extern undefined _DAT_00b22aa4;
extern undefined _DAT_00b22b98;
extern undefined _DAT_00b22bc4;

#pragma code_seg(".text$00A7B1E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b1e0()
{
  _DAT_00b21a08 = &PTR_FUN_00a80810;
  if (DAT_00b21a0c != 0) {
    FUN_0090cf63(DAT_00b21a0c);
  }
  return;
}



#pragma code_seg(".text$00A7B200")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b200()
{
  _DAT_00b21a48 = &PTR_FUN_00a80810;
  if (DAT_00b21a4c != 0) {
    FUN_0090cf63(DAT_00b21a4c);
  }
  return;
}



#pragma code_seg(".text$00A7B220")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b220()
{
  _DAT_00b21a5c = &PTR_FUN_00a80810;
  if (DAT_00b21a60 != 0) {
    FUN_0090cf63(DAT_00b21a60);
  }
  return;
}



#pragma code_seg(".text$00A7B240")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b240()
{
  _DAT_00b21a70 = &PTR_FUN_00a80810;
  if (DAT_00b21a74 != 0) {
    FUN_0090cf63(DAT_00b21a74);
  }
  return;
}



#pragma code_seg(".text$00A7B260")
void  FUN_00a7b260()
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int local_4;
  int *piVar4;
  
  local_4 = 2;
  piVar3 = &DAT_00b21b00;
  do {
    piVar4 = piVar3 + -0xc;
    piVar3[-0xb] = (int)&PTR_FUN_00a80810;
    if (piVar3[-10] != 0) {
      FUN_0090cf63(piVar3[-10]);
    }
    piVar2 = *(int **)*piVar4;
    if (piVar2 != (int *)*piVar4) {
      do {
        piVar1 = (int *)*piVar2;
        (**(code **)(piVar2[2] + 0x70))(0);
        FUN_0090cf63(piVar2);
        piVar2 = piVar1;
      } while (piVar1 != (int *)*piVar4);
    }
    *(int *)*piVar4 = *piVar4;
    *(int *)(*piVar4 + 4) = *piVar4;
    if (*piVar4 != 0) {
      FUN_0090cf63(*piVar4);
    }
    if (piVar3[-0x10] != 0) {
      FUN_0090cf63(piVar3[-0x10]);
    }
    local_4 = local_4 + -1;
    piVar3 = piVar4;
  } while (local_4 != 0);
  return;
}



#pragma code_seg(".text$00A7B2F0")
void  FUN_00a7b2f0()
{
  if (DAT_00b21aec != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a7b2fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(uint**)&DAT_00b21aec + 8))();
    return;
  }
  return;
}



#pragma code_seg(".text$00A7B300")
void  FUN_00a7b300()
{
  PTR_PTR_00b098a8 = (undefined *)&PTR_FUN_00a942c8;
  FUN_0090d056(DAT_00b098ac);
  FUN_0090d056(DAT_00b098b0);
  return;
}



#pragma code_seg(".text$00A7B330")
void  FUN_00a7b330()
{
  PTR_PTR_00b098b4 = (undefined *)&PTR_thunk_FUN_005e16e0_00a942b8;
  FUN_0090d056(DAT_00b098b8);
  FUN_0090d056(DAT_00b098bc);
  return;
}



#pragma code_seg(".text$00A7B360")
void  FUN_00a7b360()
{
  PTR_PTR_00b098d0 = (undefined *)&PTR_FUN_00a943b0;
  FUN_0090d056(DAT_00b098d4);
  FUN_0090d056(DAT_00b098d8);
  return;
}



#pragma code_seg(".text$00A7B390")
void  FUN_00a7b390()
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 6;
  puVar1 = (undefined4 *)&DAT_00b21b80;
  do {
    puVar1[-5] = &PTR_FUN_00a80810;
    if (puVar1[-4] != 0) {
      FUN_0090cf63(puVar1[-4]);
    }
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + -5;
  } while (iVar2 != 0);
  return;
}



#pragma code_seg(".text$00A7B3C0")
void  FUN_00a7b3c0()
{
  if (DAT_00b21d74 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a7b3cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(uint**)&DAT_00b21d74 + 8))();
    return;
  }
  return;
}



#pragma code_seg(".text$00A7B3D0")
void  FUN_00a7b3d0()
{
  FUN_0050bde0();
  return;
}



#pragma code_seg(".text$00A7B3E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b3e0()
{
  _DAT_00b22760 = &PTR_FUN_00a80810;
  if (DAT_00b22764 != 0) {
    FUN_0090cf63(DAT_00b22764);
  }
  return;
}



#pragma code_seg(".text$00A7B400")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b400()
{
  _DAT_00b22748 = &PTR_FUN_00a80810;
  if (DAT_00b2274c != 0) {
    FUN_0090cf63(DAT_00b2274c);
  }
  return;
}



#pragma code_seg(".text$00A7B420")
void  FUN_00a7b420()
{
  FUN_005121a0();
  return;
}



#pragma code_seg(".text$00A7B440")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b440()
{
  _DAT_00b227e8 = &PTR_FUN_00a80810;
  if (DAT_00b227ec != 0) {
    FUN_0090cf63(DAT_00b227ec);
  }
  return;
}



#pragma code_seg(".text$00A7B460")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b460()
{
  _DAT_00b227fc = &PTR_FUN_00a80810;
  if (DAT_00b22800 != 0) {
    FUN_0090cf63(DAT_00b22800);
  }
  return;
}



#pragma code_seg(".text$00A7B480")
void  FUN_00a7b480()
{
  FUN_005650a0();
  return;
}



#pragma code_seg(".text$00A7B490")
void  FUN_00a7b490()
{
  PTR_PTR_00b09fec = (undefined *)&PTR_FUN_00a99d64;
  FUN_0090d056(DAT_00b09ff0);
  FUN_0090d056(DAT_00b09ff4);
  return;
}



#pragma code_seg(".text$00A7B4C0")
void  FUN_00a7b4c0()
{
  PTR_PTR_00b0a018 = (undefined *)&PTR_FUN_00a9a418;
  FUN_0090d056(DAT_00b0a01c);
  FUN_0090d056(DAT_00b0a020);
  return;
}



#pragma code_seg(".text$00A7B4F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b4f0()
{
  _DAT_00b22908 = &PTR_FUN_00a80810;
  if (DAT_00b2290c != 0) {
    FUN_0090cf63(DAT_00b2290c);
  }
  return;
}



#pragma code_seg(".text$00A7B510")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b510()
{
  _DAT_00b22924 = &PTR_FUN_00a80810;
  if (DAT_00b22928 != 0) {
    FUN_0090cf63(DAT_00b22928);
  }
  return;
}



#pragma code_seg(".text$00A7B530")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b530()
{
  _DAT_00b22940 = &PTR_FUN_00a80810;
  if (DAT_00b22944 != 0) {
    FUN_0090cf63(DAT_00b22944);
  }
  return;
}



#pragma code_seg(".text$00A7B550")
void  FUN_00a7b550()
{
  PTR_PTR_00b0a09c = (undefined *)&PTR_FUN_00a9c7d4;
  FUN_0090d056(DAT_00b0a0a0);
  FUN_0090d056(DAT_00b0a0a4);
  return;
}



#pragma code_seg(".text$00A7B580")
void  FUN_00a7b580()
{
  PTR_PTR_00b0a0f8 = (undefined *)&PTR_FUN_00a9d160;
  FUN_0090d056(DAT_00b0a0fc);
  FUN_0090d056(DAT_00b0a100);
  return;
}



#pragma code_seg(".text$00A7B5B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b5b0()
{
  _DAT_00b22988 = &PTR_FUN_00a80810;
  if (DAT_00b2298c != 0) {
    FUN_0090cf63(DAT_00b2298c);
  }
  return;
}



#pragma code_seg(".text$00A7B5D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b5d0()
{
  _DAT_00b22aa4 = &PTR_FUN_00a80810;
  if (DAT_00b22aa8 != 0) {
    FUN_0090cf63(DAT_00b22aa8);
  }
  return;
}



#pragma code_seg(".text$00A7B5F0")
void  FUN_00a7b5f0()
{
  if (DAT_00b22b00 != 0) {
    FUN_0090cf63(DAT_00b22b00);
  }
  return;
}



#pragma code_seg(".text$00A7B610")
void  FUN_00a7b610()
{
  if (DAT_00b22b10 != 0) {
    FUN_0090cf63(DAT_00b22b10);
  }
  return;
}



#pragma code_seg(".text$00A7B630")
void  FUN_00a7b630()
{
  if (DAT_00b22b20 != 0) {
    FUN_0090cf63(DAT_00b22b20);
  }
  return;
}



#pragma code_seg(".text$00A7B650")
void  FUN_00a7b650()
{
  if (DAT_00b22b30 != 0) {
    FUN_0090cf63(DAT_00b22b30);
  }
  return;
}



#pragma code_seg(".text$00A7B670")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b670()
{
  _DAT_00b22b98 = &PTR_FUN_00a80810;
  if (DAT_00b22b9c != 0) {
    FUN_0090cf63(DAT_00b22b9c);
  }
  return;
}



#pragma code_seg(".text$00A7B690")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b690()
{
  _DAT_00b22bc4 = &PTR_FUN_00a80810;
  if (DAT_00b22bc8 != 0) {
    FUN_0090cf63(DAT_00b22bc8);
  }
  return;
}



#pragma code_seg(".text$00A7B6B0")
void  FUN_00a7b6b0()
{
  if (DAT_00b22c60 != 0) {
    FUN_0090cf63(DAT_00b22c60);
  }
  return;
}



#pragma code_seg(".text$00A7B6D0")
void  FUN_00a7b6d0()
{
  if (DAT_00b22c6c != 0) {
    FUN_0090cf63(DAT_00b22c6c);
  }
  return;
}



#pragma code_seg(".text$00A7B6F0")
void  FUN_00a7b6f0()
{
  if (DAT_00b22c78 != 0) {
    FUN_0090cf63(DAT_00b22c78);
  }
  return;
}



#pragma code_seg(".text$00A7B710")
void  FUN_00a7b710()
{
  if (DAT_00b22c84 != 0) {
    FUN_0090cf63(DAT_00b22c84);
  }
  return;
}



#pragma code_seg(".text$00A7B730")
void  FUN_00a7b730()
{
  if (DAT_00b22c90 != 0) {
    FUN_0090cf63(DAT_00b22c90);
  }
  return;
}



#pragma code_seg(".text$00A7B750")
void  FUN_00a7b750()
{
  if (DAT_00b22c9c != 0) {
    FUN_0090cf63(DAT_00b22c9c);
  }
  return;
}



#pragma code_seg(".text$00A7B770")
void  FUN_00a7b770()
{
  if (DAT_00b22ca8 != 0) {
    FUN_0090cf63(DAT_00b22ca8);
  }
  return;
}


