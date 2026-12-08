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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c3f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c410();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c430();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c450();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c470();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c490();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c4b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c4d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c4f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c510();
void  FUN_00a7c530();
void  FUN_00a7c550();
void  FUN_00a7c580();
void  FUN_00a7c5b0();
void  FUN_00a7c5e0();
void  FUN_00a7c610();
void  FUN_00a7c630();
void  FUN_00a7c650();
void  FUN_00a7c680();
void  FUN_00a7c6a0();
void  FUN_00a7c6e0();
void  FUN_00a7c740();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c7a0();
void  FUN_00a7c7c0();
void  FUN_00a7c820();
void  FUN_00a7c880();
void  FUN_00a7c8e0();
void  FUN_00a7c940();
void  FUN_00a7c960();
void  FUN_00a7c980();
void  FUN_00a7c9a0();
void  FUN_00a7c9c0();
void  FUN_00a7c9e0();
void  FUN_00a7ca00();
void  FUN_00a7ca20();
void  FUN_00a7ca40();
void  FUN_00a7ca60();
void  FUN_00a7ca80();
void  FUN_00a7caa0();
void  FUN_00a7cac0();
uint FUN_00426a60();
uint FUN_00584660();
uint FUN_00662a60();
uint FUN_0066e140();
uint FUN_0066f620();
uint FUN_00672260();
uint FUN_006722e0();
uint FUN_008eba60();
uint FUN_0090cf63();
uint FUN_0090d056();
extern undefined DAT_00b0b574;
extern undefined DAT_00b0b578;
extern undefined DAT_00b0bec4;
extern undefined DAT_00b0bec8;
extern undefined DAT_00b0c0cc;
extern undefined DAT_00b0c0d0;
extern undefined DAT_00b0c25c;
extern undefined DAT_00b0c260;
extern undefined DAT_00b0cdbc;
extern undefined DAT_00b0cdc0;
extern undefined DAT_00b0d00c;
extern undefined DAT_00b0d010;
extern undefined DAT_00b465c4;
extern undefined DAT_00b465d8;
extern undefined DAT_00b465ec;
extern undefined DAT_00b46600;
extern undefined DAT_00b46614;
extern undefined DAT_00b46628;
extern undefined DAT_00b4663c;
extern undefined DAT_00b46650;
extern undefined DAT_00b46664;
extern undefined DAT_00b46678;
extern undefined DAT_00b466e0;
extern undefined DAT_00b46788;
extern undefined DAT_00b46798;
extern undefined DAT_00b46844;
extern undefined DAT_00b468f4;
extern undefined DAT_00b468f8;
extern undefined DAT_00b46900;
extern undefined DAT_00b46904;
extern undefined DAT_00b4690c;
extern undefined DAT_00b46910;
extern undefined DAT_00b46918;
extern undefined DAT_00b4691c;
extern undefined DAT_00b46924;
extern undefined DAT_00b46928;
extern undefined DAT_00b46930;
extern undefined DAT_00b46934;
extern undefined DAT_00b46940;
extern undefined DAT_00b46950;
extern undefined DAT_00b4695c;
extern undefined DAT_00b46968;
extern undefined DAT_00b46974;
extern undefined DAT_00b46980;
extern undefined DAT_00b4698c;
extern undefined DAT_00b46998;
extern undefined DAT_00b469a4;
extern undefined DAT_00b479c0;
extern undefined DAT_00b479cc;
extern undefined DAT_00b479d8;
extern undefined DAT_00b479e4;
extern undefined DAT_00b479f0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a8fe68;
extern undefined PTR_FUN_00aa2858;
extern undefined PTR_FUN_00aa9188;
extern undefined PTR_FUN_00aa9960;
extern undefined PTR_FUN_00aa9ca8;
extern undefined PTR_FUN_00aaa578;
extern undefined PTR_PTR_00b0b570;
extern undefined PTR_PTR_00b0bec0;
extern undefined PTR_PTR_00b0c0c8;
extern undefined PTR_PTR_00b0c258;
extern undefined PTR_PTR_00b0cdb8;
extern undefined PTR_PTR_00b0d008;
extern undefined _DAT_00b465c0;
extern undefined _DAT_00b465d4;
extern undefined _DAT_00b465e8;
extern undefined _DAT_00b465fc;
extern undefined _DAT_00b46610;
extern undefined _DAT_00b46624;
extern undefined _DAT_00b46638;
extern undefined _DAT_00b4664c;
extern undefined _DAT_00b46660;
extern undefined _DAT_00b46674;
extern undefined _DAT_00b4693c;

#pragma code_seg(".text$00A7C3F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c3f0()
{
  _DAT_00b465c0 = &PTR_FUN_00a80810;
  if (DAT_00b465c4 != 0) {
    FUN_0090cf63(DAT_00b465c4);
  }
  return;
}



#pragma code_seg(".text$00A7C410")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c410()
{
  _DAT_00b465d4 = &PTR_FUN_00a80810;
  if (DAT_00b465d8 != 0) {
    FUN_0090cf63(DAT_00b465d8);
  }
  return;
}



#pragma code_seg(".text$00A7C430")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c430()
{
  _DAT_00b465e8 = &PTR_FUN_00a80810;
  if (DAT_00b465ec != 0) {
    FUN_0090cf63(DAT_00b465ec);
  }
  return;
}



#pragma code_seg(".text$00A7C450")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c450()
{
  _DAT_00b465fc = &PTR_FUN_00a80810;
  if (DAT_00b46600 != 0) {
    FUN_0090cf63(DAT_00b46600);
  }
  return;
}



#pragma code_seg(".text$00A7C470")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c470()
{
  _DAT_00b46610 = &PTR_FUN_00a80810;
  if (DAT_00b46614 != 0) {
    FUN_0090cf63(DAT_00b46614);
  }
  return;
}



#pragma code_seg(".text$00A7C490")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c490()
{
  _DAT_00b46624 = &PTR_FUN_00a80810;
  if (DAT_00b46628 != 0) {
    FUN_0090cf63(DAT_00b46628);
  }
  return;
}



#pragma code_seg(".text$00A7C4B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c4b0()
{
  _DAT_00b46638 = &PTR_FUN_00a80810;
  if (DAT_00b4663c != 0) {
    FUN_0090cf63(DAT_00b4663c);
  }
  return;
}



#pragma code_seg(".text$00A7C4D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c4d0()
{
  _DAT_00b4664c = &PTR_FUN_00a80810;
  if (DAT_00b46650 != 0) {
    FUN_0090cf63(DAT_00b46650);
  }
  return;
}



#pragma code_seg(".text$00A7C4F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c4f0()
{
  _DAT_00b46660 = &PTR_FUN_00a80810;
  if (DAT_00b46664 != 0) {
    FUN_0090cf63(DAT_00b46664);
  }
  return;
}



#pragma code_seg(".text$00A7C510")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c510()
{
  _DAT_00b46674 = &PTR_FUN_00a80810;
  if (DAT_00b46678 != 0) {
    FUN_0090cf63(DAT_00b46678);
  }
  return;
}



#pragma code_seg(".text$00A7C530")
void  FUN_00a7c530()
{
  FUN_00584660();
  if (DAT_00b466e0 != 0) {
    FUN_0090cf63(DAT_00b466e0);
  }
  return;
}



#pragma code_seg(".text$00A7C550")
void  FUN_00a7c550()
{
  PTR_PTR_00b0b570 = (undefined *)&PTR_FUN_00aa9188;
  FUN_0090d056(DAT_00b0b574);
  FUN_0090d056(DAT_00b0b578);
  return;
}



#pragma code_seg(".text$00A7C580")
void  FUN_00a7c580()
{
  PTR_PTR_00b0bec0 = (undefined *)&PTR_FUN_00aa9960;
  FUN_0090d056(DAT_00b0bec4);
  FUN_0090d056(DAT_00b0bec8);
  return;
}



#pragma code_seg(".text$00A7C5B0")
void  FUN_00a7c5b0()
{
  PTR_PTR_00b0c0c8 = (undefined *)&PTR_FUN_00aa9ca8;
  FUN_0090d056(DAT_00b0c0cc);
  FUN_0090d056(DAT_00b0c0d0);
  return;
}



#pragma code_seg(".text$00A7C5E0")
void  FUN_00a7c5e0()
{
  PTR_PTR_00b0c258 = (undefined *)&PTR_FUN_00a8fe68;
  FUN_0090d056(DAT_00b0c25c);
  FUN_0090d056(DAT_00b0c260);
  return;
}



#pragma code_seg(".text$00A7C610")
void  FUN_00a7c610()
{
  if (DAT_00b46798 != 0) {
    FUN_0090cf63(DAT_00b46798);
  }
  return;
}



#pragma code_seg(".text$00A7C630")
void  FUN_00a7c630()
{
  FUN_008eba60();
  if (DAT_00b46788 != 0) {
    FUN_0090cf63(DAT_00b46788);
  }
  return;
}



#pragma code_seg(".text$00A7C650")
void  FUN_00a7c650()
{
  PTR_PTR_00b0cdb8 = (undefined *)&PTR_FUN_00aaa578;
  FUN_0090d056(DAT_00b0cdbc);
  FUN_0090d056(DAT_00b0cdc0);
  return;
}



#pragma code_seg(".text$00A7C680")
void  FUN_00a7c680()
{
  FUN_008eba60();
  if (DAT_00b46844 != 0) {
    FUN_0090cf63(DAT_00b46844);
  }
  return;
}



#pragma code_seg(".text$00A7C6A0")
void  FUN_00a7c6a0()
{
  PTR_PTR_00b0d008 = (undefined *)&PTR_FUN_00aa2858;
  FUN_0090d056(DAT_00b0d00c);
  FUN_0090d056(DAT_00b0d010);
  return;
}



#pragma code_seg(".text$00A7C6E0")
void  FUN_00a7c6e0()
{
  if (DAT_00b46928 != 0) {
    FUN_00426a60(*(undefined4 *)(DAT_00b46924 + 4));
    *(int *)(DAT_00b46924 + 8) = DAT_00b46924;
    *(undefined4 *)(DAT_00b46924 + 4) = 0;
    *(int *)(DAT_00b46924 + 0xc) = DAT_00b46924;
    DAT_00b46928 = 0;
  }
  if (DAT_00b46924 != 0) {
    FUN_0090cf63(DAT_00b46924);
  }
  return;
}



#pragma code_seg(".text$00A7C740")
void  FUN_00a7c740()
{
  if (DAT_00b46934 != 0) {
    FUN_0066e140(*(undefined4 *)(DAT_00b46930 + 4));
    *(int *)(DAT_00b46930 + 8) = DAT_00b46930;
    *(undefined4 *)(DAT_00b46930 + 4) = 0;
    *(int *)(DAT_00b46930 + 0xc) = DAT_00b46930;
    DAT_00b46934 = 0;
  }
  if (DAT_00b46930 != 0) {
    FUN_0090cf63(DAT_00b46930);
  }
  return;
}



#pragma code_seg(".text$00A7C7A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7c7a0()
{
  _DAT_00b4693c = &PTR_FUN_00a80810;
  if (DAT_00b46940 != 0) {
    FUN_0090cf63(DAT_00b46940);
  }
  return;
}



#pragma code_seg(".text$00A7C7C0")
void  FUN_00a7c7c0()
{
  if (DAT_00b46910 != 0) {
    FUN_0066f620(*(undefined4 *)(DAT_00b4690c + 4));
    *(int *)(DAT_00b4690c + 8) = DAT_00b4690c;
    *(undefined4 *)(DAT_00b4690c + 4) = 0;
    *(int *)(DAT_00b4690c + 0xc) = DAT_00b4690c;
    DAT_00b46910 = 0;
  }
  if (DAT_00b4690c != 0) {
    FUN_0090cf63(DAT_00b4690c);
  }
  return;
}



#pragma code_seg(".text$00A7C820")
void  FUN_00a7c820()
{
  if (DAT_00b4691c != 0) {
    FUN_00662a60(*(undefined4 *)(DAT_00b46918 + 4));
    *(int *)(DAT_00b46918 + 8) = DAT_00b46918;
    *(undefined4 *)(DAT_00b46918 + 4) = 0;
    *(int *)(DAT_00b46918 + 0xc) = DAT_00b46918;
    DAT_00b4691c = 0;
  }
  if (DAT_00b46918 != 0) {
    FUN_0090cf63(DAT_00b46918);
  }
  return;
}



#pragma code_seg(".text$00A7C880")
void  FUN_00a7c880()
{
  if (DAT_00b468f8 != 0) {
    FUN_00672260(*(undefined4 *)(DAT_00b468f4 + 4));
    *(int *)(DAT_00b468f4 + 8) = DAT_00b468f4;
    *(undefined4 *)(DAT_00b468f4 + 4) = 0;
    *(int *)(DAT_00b468f4 + 0xc) = DAT_00b468f4;
    DAT_00b468f8 = 0;
  }
  if (DAT_00b468f4 != 0) {
    FUN_0090cf63(DAT_00b468f4);
  }
  return;
}



#pragma code_seg(".text$00A7C8E0")
void  FUN_00a7c8e0()
{
  if (DAT_00b46904 != 0) {
    FUN_006722e0(*(undefined4 *)(DAT_00b46900 + 4));
    *(int *)(DAT_00b46900 + 8) = DAT_00b46900;
    *(undefined4 *)(DAT_00b46900 + 4) = 0;
    *(int *)(DAT_00b46900 + 0xc) = DAT_00b46900;
    DAT_00b46904 = 0;
  }
  if (DAT_00b46900 != 0) {
    FUN_0090cf63(DAT_00b46900);
  }
  return;
}



#pragma code_seg(".text$00A7C940")
void  FUN_00a7c940()
{
  if (DAT_00b46950 != 0) {
    FUN_0090cf63(DAT_00b46950);
  }
  return;
}



#pragma code_seg(".text$00A7C960")
void  FUN_00a7c960()
{
  if (DAT_00b4695c != 0) {
    FUN_0090cf63(DAT_00b4695c);
  }
  return;
}



#pragma code_seg(".text$00A7C980")
void  FUN_00a7c980()
{
  if (DAT_00b46968 != 0) {
    FUN_0090cf63(DAT_00b46968);
  }
  return;
}



#pragma code_seg(".text$00A7C9A0")
void  FUN_00a7c9a0()
{
  if (DAT_00b46974 != 0) {
    FUN_0090cf63(DAT_00b46974);
  }
  return;
}



#pragma code_seg(".text$00A7C9C0")
void  FUN_00a7c9c0()
{
  if (DAT_00b46980 != 0) {
    FUN_0090cf63(DAT_00b46980);
  }
  return;
}



#pragma code_seg(".text$00A7C9E0")
void  FUN_00a7c9e0()
{
  if (DAT_00b4698c != 0) {
    FUN_0090cf63(DAT_00b4698c);
  }
  return;
}



#pragma code_seg(".text$00A7CA00")
void  FUN_00a7ca00()
{
  if (DAT_00b46998 != 0) {
    FUN_0090cf63(DAT_00b46998);
  }
  return;
}



#pragma code_seg(".text$00A7CA20")
void  FUN_00a7ca20()
{
  if (DAT_00b469a4 != 0) {
    FUN_0090cf63(DAT_00b469a4);
  }
  return;
}



#pragma code_seg(".text$00A7CA40")
void  FUN_00a7ca40()
{
  if (DAT_00b479c0 != 0) {
    FUN_0090cf63(DAT_00b479c0);
  }
  return;
}



#pragma code_seg(".text$00A7CA60")
void  FUN_00a7ca60()
{
  if (DAT_00b479cc != 0) {
    FUN_0090cf63(DAT_00b479cc);
  }
  return;
}



#pragma code_seg(".text$00A7CA80")
void  FUN_00a7ca80()
{
  if (DAT_00b479d8 != 0) {
    FUN_0090cf63(DAT_00b479d8);
  }
  return;
}



#pragma code_seg(".text$00A7CAA0")
void  FUN_00a7caa0()
{
  if (DAT_00b479e4 != 0) {
    FUN_0090cf63(DAT_00b479e4);
  }
  return;
}



#pragma code_seg(".text$00A7CAC0")
void  FUN_00a7cac0()
{
  if (DAT_00b479f0 != 0) {
    FUN_0090cf63(DAT_00b479f0);
  }
  return;
}


