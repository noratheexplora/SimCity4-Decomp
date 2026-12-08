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
void  FUN_00a7cae0();
void  FUN_00a7cb00();
void  FUN_00a7cb20();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7cb40();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7cb60();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7cb80();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7cba0();
void  FUN_00a7cbc0();
void  FUN_00a7cc20();
void  FUN_00a7cc80();
void  FUN_00a7cca0();
void  FUN_00a7ccc0();
void  FUN_00a7cce0();
void  FUN_00a7cd00();
void  FUN_00a7cd20();
void  FUN_00a7cd40();
void  FUN_00a7cd60();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7cd80();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7cda0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7cdc0();
void  FUN_00a7cde0();
void  FUN_00a7ce40();
void  FUN_00a7ce60();
void  FUN_00a7ce80();
void  FUN_00a7cea0();
void  FUN_00a7cec0();
void  FUN_00a7cee0();
void  FUN_00a7cf40();
void  FUN_00a7cf60();
void  FUN_00a7cf80();
void  FUN_00a7cfa0();
void  FUN_00a7d000();
void  FUN_00a7d060();
void  FUN_00a7d0c0();
void  FUN_00a7d0e0();
void  FUN_00a7d140();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7d1a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7d1c0();
void  FUN_00a7d1e0();
void  FUN_00a7d210();
uint FUN_0047eaf0();
uint FUN_0050f1e0();
uint FUN_00584660();
uint FUN_0066f6f0();
uint FUN_00695d10();
uint FUN_006990b0();
uint FUN_0069b5d0();
uint FUN_006a2e60();
uint FUN_006a2ed0();
uint FUN_006b04b0();
uint FUN_008eba60();
uint FUN_0090cf63();
uint FUN_0090d056();
extern undefined DAT_00b0d3b0;
extern undefined DAT_00b0d3b4;
extern undefined DAT_00b0d3e4;
extern undefined DAT_00b479fc;
extern undefined DAT_00b47a08;
extern undefined DAT_00b47a14;
extern undefined DAT_00b47a3c;
extern undefined DAT_00b47a50;
extern undefined DAT_00b47a84;
extern undefined DAT_00b47a94;
extern undefined DAT_00b47a98;
extern undefined DAT_00b47aa4;
extern undefined DAT_00b47ab4;
extern undefined DAT_00b47ab8;
extern undefined DAT_00b47ac0;
extern undefined DAT_00b47acc;
extern undefined DAT_00b47ad8;
extern undefined DAT_00b47ae4;
extern undefined DAT_00b47af0;
extern undefined DAT_00b47afc;
extern undefined DAT_00b47b08;
extern undefined DAT_00b47b14;
extern undefined DAT_00b47b24;
extern undefined DAT_00b47b38;
extern undefined DAT_00b47b4c;
extern undefined DAT_00b4854c;
extern undefined DAT_00b48560;
extern undefined DAT_00b48574;
extern undefined DAT_00b48588;
extern undefined DAT_00b4859c;
extern undefined DAT_00b485ac;
extern undefined DAT_00b485b0;
extern undefined DAT_00b485bc;
extern undefined DAT_00b485d0;
extern undefined DAT_00b485e0;
extern undefined DAT_00b485e4;
extern undefined DAT_00b48620;
extern undefined DAT_00b48ffc;
extern undefined DAT_00b49000;
extern undefined DAT_00b49008;
extern undefined DAT_00b4900c;
extern undefined DAT_00b49014;
extern undefined DAT_00b49018;
extern undefined DAT_00b49044;
extern undefined DAT_00b49050;
extern undefined DAT_00b49054;
extern undefined DAT_00b4905c;
extern undefined DAT_00b49060;
extern undefined DAT_00b490bc;
extern undefined DAT_00b490d0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab16d4;
extern undefined PTR_PTR_00b0d3ac;
extern undefined _DAT_00b47a38;
extern undefined _DAT_00b47a4c;
extern undefined _DAT_00b47a80;
extern undefined _DAT_00b47aa0;
extern undefined _DAT_00b47b20;
extern undefined _DAT_00b47b34;
extern undefined _DAT_00b47b48;
extern undefined _DAT_00b490b8;
extern undefined _DAT_00b490cc;

#pragma code_seg(".text$00A7CAE0")
void  FUN_00a7cae0()
{
  if (DAT_00b479fc != 0) {
    FUN_0090cf63(DAT_00b479fc);
  }
  return;
}



#pragma code_seg(".text$00A7CB00")
void  FUN_00a7cb00()
{
  if (DAT_00b47a08 != 0) {
    FUN_0090cf63(DAT_00b47a08);
  }
  return;
}



#pragma code_seg(".text$00A7CB20")
void  FUN_00a7cb20()
{
  if (DAT_00b47a14 != 0) {
    FUN_0090cf63(DAT_00b47a14);
  }
  return;
}



#pragma code_seg(".text$00A7CB40")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7cb40()
{
  _DAT_00b47a38 = &PTR_FUN_00a80810;
  if (DAT_00b47a3c != 0) {
    FUN_0090cf63(DAT_00b47a3c);
  }
  return;
}



#pragma code_seg(".text$00A7CB60")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7cb60()
{
  _DAT_00b47a4c = &PTR_FUN_00a80810;
  if (DAT_00b47a50 != 0) {
    FUN_0090cf63(DAT_00b47a50);
  }
  return;
}



#pragma code_seg(".text$00A7CB80")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7cb80()
{
  _DAT_00b47a80 = &PTR_FUN_00a80810;
  if (DAT_00b47a84 != 0) {
    FUN_0090cf63(DAT_00b47a84);
  }
  return;
}



#pragma code_seg(".text$00A7CBA0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7cba0()
{
  _DAT_00b47aa0 = &PTR_FUN_00a80810;
  if (DAT_00b47aa4 != 0) {
    FUN_0090cf63(DAT_00b47aa4);
  }
  return;
}



#pragma code_seg(".text$00A7CBC0")
void  FUN_00a7cbc0()
{
  if (DAT_00b47ab8 != 0) {
    FUN_0066f6f0(*(undefined4 *)(DAT_00b47ab4 + 4));
    *(int *)(DAT_00b47ab4 + 8) = DAT_00b47ab4;
    *(undefined4 *)(DAT_00b47ab4 + 4) = 0;
    *(int *)(DAT_00b47ab4 + 0xc) = DAT_00b47ab4;
    DAT_00b47ab8 = 0;
  }
  if (DAT_00b47ab4 != 0) {
    FUN_0090cf63(DAT_00b47ab4);
  }
  return;
}



#pragma code_seg(".text$00A7CC20")
void  FUN_00a7cc20()
{
  if (DAT_00b47a98 != 0) {
    FUN_0066f6f0(*(undefined4 *)(DAT_00b47a94 + 4));
    *(int *)(DAT_00b47a94 + 8) = DAT_00b47a94;
    *(undefined4 *)(DAT_00b47a94 + 4) = 0;
    *(int *)(DAT_00b47a94 + 0xc) = DAT_00b47a94;
    DAT_00b47a98 = 0;
  }
  if (DAT_00b47a94 != 0) {
    FUN_0090cf63(DAT_00b47a94);
  }
  return;
}



#pragma code_seg(".text$00A7CC80")
void  FUN_00a7cc80()
{
  if (DAT_00b47ac0 != 0) {
    FUN_0090cf63(DAT_00b47ac0);
  }
  return;
}



#pragma code_seg(".text$00A7CCA0")
void  FUN_00a7cca0()
{
  if (DAT_00b47acc != 0) {
    FUN_0090cf63(DAT_00b47acc);
  }
  return;
}



#pragma code_seg(".text$00A7CCC0")
void  FUN_00a7ccc0()
{
  if (DAT_00b47ad8 != 0) {
    FUN_0090cf63(DAT_00b47ad8);
  }
  return;
}



#pragma code_seg(".text$00A7CCE0")
void  FUN_00a7cce0()
{
  if (DAT_00b47ae4 != 0) {
    FUN_0090cf63(DAT_00b47ae4);
  }
  return;
}



#pragma code_seg(".text$00A7CD00")
void  FUN_00a7cd00()
{
  if (DAT_00b47af0 != 0) {
    FUN_0090cf63(DAT_00b47af0);
  }
  return;
}



#pragma code_seg(".text$00A7CD20")
void  FUN_00a7cd20()
{
  if (DAT_00b47afc != 0) {
    FUN_0090cf63(DAT_00b47afc);
  }
  return;
}



#pragma code_seg(".text$00A7CD40")
void  FUN_00a7cd40()
{
  if (DAT_00b47b08 != 0) {
    FUN_0090cf63(DAT_00b47b08);
  }
  return;
}



#pragma code_seg(".text$00A7CD60")
void  FUN_00a7cd60()
{
  if (DAT_00b47b14 != 0) {
    FUN_0090cf63(DAT_00b47b14);
  }
  return;
}



#pragma code_seg(".text$00A7CD80")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7cd80()
{
  _DAT_00b47b20 = &PTR_FUN_00a80810;
  if (DAT_00b47b24 != 0) {
    FUN_0090cf63(DAT_00b47b24);
  }
  return;
}



#pragma code_seg(".text$00A7CDA0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7cda0()
{
  _DAT_00b47b34 = &PTR_FUN_00a80810;
  if (DAT_00b47b38 != 0) {
    FUN_0090cf63(DAT_00b47b38);
  }
  return;
}



#pragma code_seg(".text$00A7CDC0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7cdc0()
{
  _DAT_00b47b48 = &PTR_FUN_00a80810;
  if (DAT_00b47b4c != 0) {
    FUN_0090cf63(DAT_00b47b4c);
  }
  return;
}



#pragma code_seg(".text$00A7CDE0")
void  FUN_00a7cde0()
{
  if (DAT_00b485b0 != 0) {
    FUN_00695d10(*(undefined4 *)(DAT_00b485ac + 4));
    *(int *)(DAT_00b485ac + 8) = DAT_00b485ac;
    *(undefined4 *)(DAT_00b485ac + 4) = 0;
    *(int *)(DAT_00b485ac + 0xc) = DAT_00b485ac;
    DAT_00b485b0 = 0;
  }
  if (DAT_00b485ac != 0) {
    FUN_0090cf63(DAT_00b485ac);
  }
  return;
}



#pragma code_seg(".text$00A7CE40")
void  FUN_00a7ce40()
{
  FUN_008eba60();
  if (DAT_00b485bc != 0) {
    FUN_0090cf63(DAT_00b485bc);
  }
  return;
}



#pragma code_seg(".text$00A7CE60")
void  FUN_00a7ce60()
{
  FUN_008eba60();
  if (DAT_00b485d0 != 0) {
    FUN_0090cf63(DAT_00b485d0);
  }
  return;
}



#pragma code_seg(".text$00A7CE80")
void  FUN_00a7ce80()
{
  FUN_008eba60();
  if (DAT_00b4854c != 0) {
    FUN_0090cf63(DAT_00b4854c);
  }
  return;
}



#pragma code_seg(".text$00A7CEA0")
void  FUN_00a7cea0()
{
  FUN_0047eaf0();
  if (DAT_00b48574 != 0) {
    FUN_0090cf63(DAT_00b48574);
  }
  return;
}



#pragma code_seg(".text$00A7CEC0")
void  FUN_00a7cec0()
{
  FUN_00584660();
  if (DAT_00b4859c != 0) {
    FUN_0090cf63(DAT_00b4859c);
  }
  return;
}



#pragma code_seg(".text$00A7CEE0")
void  FUN_00a7cee0()
{
  if (DAT_00b485e4 != 0) {
    FUN_006990b0(*(undefined4 *)(DAT_00b485e0 + 4));
    *(int *)(DAT_00b485e0 + 8) = DAT_00b485e0;
    *(undefined4 *)(DAT_00b485e0 + 4) = 0;
    *(int *)(DAT_00b485e0 + 0xc) = DAT_00b485e0;
    DAT_00b485e4 = 0;
  }
  if (DAT_00b485e0 != 0) {
    FUN_0090cf63(DAT_00b485e0);
  }
  return;
}



#pragma code_seg(".text$00A7CF40")
void  FUN_00a7cf40()
{
  FUN_0047eaf0();
  if (DAT_00b48560 != 0) {
    FUN_0090cf63(DAT_00b48560);
  }
  return;
}



#pragma code_seg(".text$00A7CF60")
void  FUN_00a7cf60()
{
  FUN_0069b5d0();
  if (DAT_00b48588 != 0) {
    FUN_0090cf63(DAT_00b48588);
  }
  return;
}



#pragma code_seg(".text$00A7CF80")
void  FUN_00a7cf80()
{
  if (DAT_00b48620 != 0) {
    FUN_0090cf63(DAT_00b48620);
  }
  return;
}



#pragma code_seg(".text$00A7CFA0")
void  FUN_00a7cfa0()
{
  if (DAT_00b49018 != 0) {
    FUN_006a2e60(*(undefined4 *)(DAT_00b49014 + 4));
    *(int *)(DAT_00b49014 + 8) = DAT_00b49014;
    *(undefined4 *)(DAT_00b49014 + 4) = 0;
    *(int *)(DAT_00b49014 + 0xc) = DAT_00b49014;
    DAT_00b49018 = 0;
  }
  if (DAT_00b49014 != 0) {
    FUN_0090cf63(DAT_00b49014);
  }
  return;
}



#pragma code_seg(".text$00A7D000")
void  FUN_00a7d000()
{
  if (DAT_00b49000 != 0) {
    FUN_006a2ed0(*(undefined4 *)(DAT_00b48ffc + 4));
    *(int *)(DAT_00b48ffc + 8) = DAT_00b48ffc;
    *(undefined4 *)(DAT_00b48ffc + 4) = 0;
    *(int *)(DAT_00b48ffc + 0xc) = DAT_00b48ffc;
    DAT_00b49000 = 0;
  }
  if (DAT_00b48ffc != 0) {
    FUN_0090cf63(DAT_00b48ffc);
  }
  return;
}



#pragma code_seg(".text$00A7D060")
void  FUN_00a7d060()
{
  if (DAT_00b4900c != 0) {
    FUN_006a2e60(*(undefined4 *)(DAT_00b49008 + 4));
    *(int *)(DAT_00b49008 + 8) = DAT_00b49008;
    *(undefined4 *)(DAT_00b49008 + 4) = 0;
    *(int *)(DAT_00b49008 + 0xc) = DAT_00b49008;
    DAT_00b4900c = 0;
  }
  if (DAT_00b49008 != 0) {
    FUN_0090cf63(DAT_00b49008);
  }
  return;
}



#pragma code_seg(".text$00A7D0C0")
void  FUN_00a7d0c0()
{
  if (DAT_00b49044 != 0) {
    FUN_0090cf63(DAT_00b49044);
  }
  return;
}



#pragma code_seg(".text$00A7D0E0")
void  FUN_00a7d0e0()
{
  if (DAT_00b49054 != 0) {
    FUN_006b04b0(*(undefined4 *)(DAT_00b49050 + 4));
    *(int *)(DAT_00b49050 + 8) = DAT_00b49050;
    *(undefined4 *)(DAT_00b49050 + 4) = 0;
    *(int *)(DAT_00b49050 + 0xc) = DAT_00b49050;
    DAT_00b49054 = 0;
  }
  if (DAT_00b49050 != 0) {
    FUN_0090cf63(DAT_00b49050);
  }
  return;
}



#pragma code_seg(".text$00A7D140")
void  FUN_00a7d140()
{
  if (DAT_00b49060 != 0) {
    FUN_0050f1e0(*(undefined4 *)(DAT_00b4905c + 4));
    *(int *)(DAT_00b4905c + 8) = DAT_00b4905c;
    *(undefined4 *)(DAT_00b4905c + 4) = 0;
    *(int *)(DAT_00b4905c + 0xc) = DAT_00b4905c;
    DAT_00b49060 = 0;
  }
  if (DAT_00b4905c != 0) {
    FUN_0090cf63(DAT_00b4905c);
  }
  return;
}



#pragma code_seg(".text$00A7D1A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7d1a0()
{
  _DAT_00b490b8 = &PTR_FUN_00a80810;
  if (DAT_00b490bc != 0) {
    FUN_0090cf63(DAT_00b490bc);
  }
  return;
}



#pragma code_seg(".text$00A7D1C0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7d1c0()
{
  _DAT_00b490cc = &PTR_FUN_00a80810;
  if (DAT_00b490d0 != 0) {
    FUN_0090cf63(DAT_00b490d0);
  }
  return;
}



#pragma code_seg(".text$00A7D1E0")
void  FUN_00a7d1e0()
{
  PTR_PTR_00b0d3ac = (undefined *)&PTR_FUN_00ab16d4;
  FUN_0090d056(DAT_00b0d3b0);
  FUN_0090d056(DAT_00b0d3b4);
  return;
}



#pragma code_seg(".text$00A7D210")
void  FUN_00a7d210()
{
  undefined4 *_Memory;
  
  _Memory = DAT_00b0d3e4;
  while (_Memory != (undefined4 *)0x0) {
    DAT_00b0d3e4 = (undefined4 *)*_Memory;
    _free(_Memory);
    _Memory = DAT_00b0d3e4;
  }
  DAT_00b0d3e4 = _Memory;
  return;
}


