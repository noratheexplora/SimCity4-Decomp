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
void  FUN_00a7f4e8();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f4f2();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f50d();
void  FUN_00a7f528();
void  FUN_00a7f532();
void  FUN_00a7f53c();
void  FUN_00a7f547();
void  FUN_00a7f562();
void  FUN_00a7f56c();
void  FUN_00a7f576();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f58a();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f5a5();
void  FUN_00a7f5c0();
void  FUN_00a7f628();
void  FUN_00a7f632();
void  FUN_00a7f646();
void  FUN_00a7f66e();
void  FUN_00a7f678();
void  FUN_00a7f68c();
void  FUN_00a7f697();
void  FUN_00a7f6a1();
void  FUN_00a7f6ab();
void  FUN_00a7f6b5();
void  FUN_00a7f6bf();
void  FUN_00a7f720();
void  FUN_00a7f750();
void  FUN_00a7f780();
void  FUN_00a7f7c4();
void  FUN_00a7f7ce();
void  FUN_00a7f7d8();
void  FUN_00a7f7e2();
void  FUN_00a7f7ec();
void  FUN_00a7f7f6();
void  FUN_00a7f800();
void  FUN_00a7f80a();
void  FUN_00a7f820();
void  FUN_00a7f830();
void  FUN_00a7f840();
void  FUN_00a7f860();
uint FUN_00414250();
uint FUN_0041be50();
uint FUN_005a6140();
uint FUN_005e58f0();
uint FUN_005fd690();
uint FUN_00671290();
uint FUN_00676da0();
uint FUN_00713660();
uint FUN_0090cf63();
uint FUN_0091deae();
uint FUN_00930b02();
uint FUN_0093371e();
uint FUN_0094cb20();
uint FUN_009b9c2d();
uint FUN_009b9d2d();
uint FUN_009b9d4b();
uint FUN_009dda20();
uint FUN_009ebda0();
uint FUN_009edfa0();
uint FUN_00a6d837();
extern undefined DAT_00b17ab4;
extern undefined DAT_00b17ac4;
extern undefined DAT_00b17ad4;
extern undefined DAT_00b629c4;
extern undefined DAT_00b629d8;
extern undefined DAT_00b6337c;
extern undefined DAT_00b63390;
extern undefined DAT_00bacbd8;
extern undefined DAT_00bacbe0;
extern undefined PTR_DAT_00b17dd4;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ad1dc0;
extern undefined PTR_FUN_00ad725c;
extern undefined PTR_PTR_00b169c4;
extern undefined PTR_PTR_00b170b4;
extern undefined _DAT_00b629c0;
extern undefined _DAT_00b629d4;
extern undefined _DAT_00b63378;
extern undefined _DAT_00b6338c;
uint HMODULE;

#pragma code_seg(".text$00A7F4E8")
void  FUN_00a7f4e8()
{
  FUN_0091deae();
  return;
}



#pragma code_seg(".text$00A7F4F2")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f4f2()
{
  _DAT_00b629c0 = &PTR_FUN_00a80810;
  if (DAT_00b629c4 != 0) {
    FUN_0090cf63(DAT_00b629c4);
  }
  return;
}



#pragma code_seg(".text$00A7F50D")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f50d()
{
  _DAT_00b629d4 = &PTR_FUN_00a80810;
  if (DAT_00b629d8 != 0) {
    FUN_0090cf63(DAT_00b629d8);
  }
  return;
}



#pragma code_seg(".text$00A7F528")
void  FUN_00a7f528()
{
  FUN_009dda20();
  return;
}



#pragma code_seg(".text$00A7F532")
void  FUN_00a7f532()
{
  FUN_009ebda0();
  return;
}



#pragma code_seg(".text$00A7F53C")
void  FUN_00a7f53c()
{
  PTR_PTR_00b169c4 = (undefined *)&PTR_FUN_00ad1dc0;
  return;
}



#pragma code_seg(".text$00A7F547")
void  FUN_00a7f547()
{
  FUN_005e58f0();
  return;
}



#pragma code_seg(".text$00A7F562")
void  FUN_00a7f562()
{
  FUN_00930b02();
  return;
}



#pragma code_seg(".text$00A7F56C")
void  FUN_00a7f56c()
{
  FUN_0093371e();
  return;
}



#pragma code_seg(".text$00A7F576")
void  FUN_00a7f576()
{
  FUN_0041be50();
  return;
}



#pragma code_seg(".text$00A7F58A")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f58a()
{
  _DAT_00b63378 = &PTR_FUN_00a80810;
  if (DAT_00b6337c != 0) {
    FUN_0090cf63(DAT_00b6337c);
  }
  return;
}



#pragma code_seg(".text$00A7F5A5")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7f5a5()
{
  _DAT_00b6338c = &PTR_FUN_00a80810;
  if (DAT_00b63390 != 0) {
    FUN_0090cf63(DAT_00b63390);
  }
  return;
}



#pragma code_seg(".text$00A7F5C0")
void  FUN_00a7f5c0()
{
  FUN_00671290();
  return;
}



#pragma code_seg(".text$00A7F628")
void  FUN_00a7f628()
{
  FUN_00930b02();
  return;
}



#pragma code_seg(".text$00A7F632")
void  FUN_00a7f632()
{
  FUN_00a6d837();
  return;
}



#pragma code_seg(".text$00A7F646")
void  FUN_00a7f646()
{
  FUN_00414250();
  return;
}



#pragma code_seg(".text$00A7F66E")
void  FUN_00a7f66e()
{
  FUN_0094cb20();
  return;
}



#pragma code_seg(".text$00A7F678")
void  FUN_00a7f678()
{
  FUN_00713660();
  return;
}



#pragma code_seg(".text$00A7F68C")
void  FUN_00a7f68c()
{
  PTR_PTR_00b170b4 = (undefined *)&PTR_FUN_00ad725c;
  return;
}



#pragma code_seg(".text$00A7F697")
void  FUN_00a7f697()
{
  FUN_00930b02();
  return;
}



#pragma code_seg(".text$00A7F6A1")
void  FUN_00a7f6a1()
{
  FUN_005fd690();
  return;
}



#pragma code_seg(".text$00A7F6AB")
void  FUN_00a7f6ab()
{
  FUN_005a6140();
  return;
}



#pragma code_seg(".text$00A7F6B5")
void  FUN_00a7f6b5()
{
  FUN_005a6140();
  return;
}



#pragma code_seg(".text$00A7F6BF")
void  FUN_00a7f6bf()
{
  FUN_005a6140();
  return;
}



#pragma code_seg(".text$00A7F720")
void  FUN_00a7f720()
{
  undefined4 *_Memory;
  
  _Memory = DAT_00b17ab4;
  while (_Memory != (undefined4 *)0x0) {
    DAT_00b17ab4 = (undefined4 *)*_Memory;
    _free(_Memory);
    _Memory = DAT_00b17ab4;
  }
  DAT_00b17ab4 = _Memory;
  return;
}



#pragma code_seg(".text$00A7F750")
void  FUN_00a7f750()
{
  undefined4 *_Memory;
  
  _Memory = DAT_00b17ac4;
  while (_Memory != (undefined4 *)0x0) {
    DAT_00b17ac4 = (undefined4 *)*_Memory;
    _free(_Memory);
    _Memory = DAT_00b17ac4;
  }
  DAT_00b17ac4 = _Memory;
  return;
}



#pragma code_seg(".text$00A7F780")
void  FUN_00a7f780()
{
  undefined4 *_Memory;
  
  _Memory = DAT_00b17ad4;
  while (_Memory != (undefined4 *)0x0) {
    DAT_00b17ad4 = (undefined4 *)*_Memory;
    _free(_Memory);
    _Memory = DAT_00b17ad4;
  }
  DAT_00b17ad4 = _Memory;
  return;
}



#pragma code_seg(".text$00A7F7C4")
void  FUN_00a7f7c4()
{
  FUN_005a6140();
  return;
}



#pragma code_seg(".text$00A7F7CE")
void  FUN_00a7f7ce()
{
  FUN_005a6140();
  return;
}



#pragma code_seg(".text$00A7F7D8")
void  FUN_00a7f7d8()
{
  FUN_005a6140();
  return;
}



#pragma code_seg(".text$00A7F7E2")
void  FUN_00a7f7e2()
{
  FUN_009b9c2d();
  return;
}



#pragma code_seg(".text$00A7F7EC")
void  FUN_00a7f7ec()
{
  FUN_009b9d2d();
  return;
}



#pragma code_seg(".text$00A7F7F6")
void  FUN_00a7f7f6()
{
  FUN_009b9d4b();
  return;
}



#pragma code_seg(".text$00A7F800")
void  FUN_00a7f800()
{
  FUN_009b9c2d();
  return;
}



#pragma code_seg(".text$00A7F80A")
void  FUN_00a7f80a()
{
  FUN_00a6d837();
  return;
}



#pragma code_seg(".text$00A7F820")
void  FUN_00a7f820()
{
  FUN_009edfa0();
  return;
}



#pragma code_seg(".text$00A7F830")
void  FUN_00a7f830()
{
                    /* WARNING: Could not recover jumptable at 0x00a7f838. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)PTR_DAT_00b17dd4 + 8))();
  return;
}



#pragma code_seg(".text$00A7F840")
void  FUN_00a7f840()
{
  DAT_00bacbe0 = DAT_00bacbe0 + -1;
  if (DAT_00bacbe0 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00a7f850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(uint**)&DAT_00bacbd8 + 8))();
    return;
  }
  return;
}



#pragma code_seg(".text$00A7F860")
void  FUN_00a7f860()
{
  FUN_00676da0();
  return;
}


