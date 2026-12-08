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
uint  FUN_00a25a40(undefined4 param_1, undefined4 *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a34390(int param_1, int param_2, int param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a34690(int param_1, int param_2, int param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a34d00(int param_1, int param_2, int param_3);
void  FUN_00a45e50(int *param_1, int param_2, void *param_3, long param_4, size_t param_5);
void  FUN_00a45eb0(int *param_1, int param_2, void *param_3, long param_4, size_t param_5);
void  FUN_00a45f10(undefined4 param_1, int param_2);
void  FUN_00a45f20(int *param_1, undefined4 *param_2);
uint FUN_00a123f0();
uint FUN_00a12420();
uint FUN_00a13c10();
uint FUN_00a13ca0();
uint FUN_00a14030();
uint FUN_00a25590();
uint FUN_00a33d30();
uint FUN_00a33d80();
uint FUN_00a33db0();
extern undefined DAT_00b18eb8;
extern undefined DAT_00bbe3a8;
extern undefined DAT_00bbe410;
extern undefined _DAT_00bbe390;
extern undefined _DAT_00bbe398;
extern undefined _DAT_00bbe3a0;
extern undefined _DAT_00bbe3b0;
extern undefined _DAT_00bbe3b8;
extern undefined _DAT_00bbe3c0;
extern undefined _DAT_00bbe3c8;
extern undefined _DAT_00bbe3cc;
extern undefined _DAT_00bbe3d0;
extern undefined _DAT_00bbe3d4;
extern undefined _DAT_00bbe3d8;
extern undefined _DAT_00bbe3dc;
extern undefined _DAT_00bbe3e0;
extern undefined _DAT_00bbe3e4;
extern undefined _DAT_00bbe3e8;
extern undefined _DAT_00bbe3ec;
extern undefined _DAT_00bbe3f0;
extern undefined _DAT_00bbe3f4;
extern undefined _DAT_00bbe3f8;
extern undefined _DAT_00bbe400;
extern undefined _DAT_00bbe408;
extern undefined _DAT_00bbe418;
extern undefined _DAT_00bbe41c;
extern undefined _DAT_00bbe420;
extern undefined _DAT_00bbe424;
extern undefined _DAT_00bbe428;
extern undefined _DAT_00bbe42c;
extern undefined _DAT_00bbe430;
extern undefined _DAT_00bbe434;
extern undefined _DAT_00bbe438;
typedef uint HGLOBAL;
typedef uint LPVOID;

#pragma code_seg(".text$00A25A40")
uint  FUN_00a25a40(undefined4 param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  int iVar2;
  HGLOBAL hMem;
  LPVOID pvVar3;
  uint uVar4;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined2 local_54;
  undefined2 local_52;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_60 = 0x28;
  local_5c = 0x100;
  local_58 = 0x100;
  local_54 = 1;
  local_52 = 0x18;
  local_50 = *param_2;
  local_4c = 0x30000;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0x28;
  local_34 = 0x100;
  local_30 = 0x100;
  local_2c = 1;
  local_2a = 0x18;
  local_24 = 0x30000;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_28 = 0;
  uVar1 = ICLocate(0x63646976,0,&local_60,&local_38,2);
  iVar2 = ICSendMessage(uVar1,0x400c,&local_60,&local_38);
  uVar4 = (uint)(iVar2 == 0);
  hMem = GlobalAlloc(0x2042,0x40000);
  if (hMem != (HGLOBAL)0x0) {
    pvVar3 = GlobalLock(hMem);
    if (pvVar3 != (LPVOID)0x0) {
      iVar2 = ICDecompress(uVar1,0,&local_60,param_2,&local_38,pvVar3);
      if (iVar2 == 0) {
        uVar4 = FUN_00a25590(param_1,pvVar3,0x100,0x100,0x18,0x400);
      }
      else {
        uVar4 = 0;
      }
      GlobalUnlock(hMem);
    }
    GlobalFree(hMem);
  }
  ICSendMessage(uVar1,0x400e,0,0);
  return uVar4;
}



/* mac: _png_handle_gAMA (mac 00578ae7, string) */
#pragma code_seg(".text$00A34390")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a34390(int param_1, int param_2, int param_3)
{
  uint uVar1;
  float fVar2;
  int iVar3;
  undefined1 local_1c [8];
  int local_14;
  
  uVar1 = *(uint *)(param_1 + 0x68);
  if ((uVar1 & 1) == 0) {
    FUN_00a123f0(param_1,"Missing IHDR before gAMA");
  }
  else {
    if ((uVar1 & 4) != 0) {
      FUN_00a12420(param_1,"Invalid gAMA after IDAT");
      FUN_00a33db0(param_1,param_3);
      return;
    }
    if ((uVar1 & 2) == 0) {
      if (((param_2 != 0) && ((*(uint *)(param_2 + 8) & 1) != 0)) &&
         ((*(uint *)(param_2 + 8) & 0x800) == 0)) {
        FUN_00a12420(param_1,"Duplicate gAMA chunk");
        FUN_00a33db0(param_1,param_3);
        return;
      }
    }
    else {
      FUN_00a12420(param_1,"Out of place gAMA chunk");
    }
  }
  if (param_3 != 4) {
    FUN_00a12420(param_1,"Incorrect gAMA chunk length");
    FUN_00a33db0(param_1,param_3);
    return;
  }
  FUN_00a33d80(param_1,local_1c,4);
  iVar3 = FUN_00a33db0(param_1,0);
  if (iVar3 == 0) {
    iVar3 = FUN_00a33d30(local_1c);
    if (iVar3 == 0) {
      return;
    }
    local_14 = iVar3;
    if ((*(uint *)(param_2 + 8) & 0x800) == 0) {
      fVar2 = (float)iVar3 + *(float *)(&DAT_00bbe3a8 + (iVar3 >> 0x1f) * -4);
    }
    else {
      fVar2 = (float)iVar3 + *(float *)(&DAT_00bbe3a8 + (iVar3 >> 0x1f) * -4);
      if ((float)_DAT_00bbe390 < ABS(fVar2 + (float)_DAT_00bbe398)) {
        FUN_00a12420(param_1,"Ignoring incorrect gAMA value when sRGB is also present");
        _fprintf((FILE *)&DAT_00b18eb8,"igamma = %lu\n",iVar3);
        return;
      }
    }
    fVar2 = fVar2 * _DAT_00bbe3a0;
    *(float *)(param_1 + 0x15c) = fVar2;
    FUN_00a13ca0(param_1,param_2,(double)fVar2);
    return;
  }
  return;
}



/* mac: _png_handle_cHRM (mac 00578c6e, string) */
#pragma code_seg(".text$00A34690")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a34690(int param_1, int param_2, int param_3)
{
  uint uVar1;
  float fVar2;
  int iVar3;
  undefined1 local_68 [8];
  int local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  
  uVar1 = *(uint *)(param_1 + 0x68);
  if ((uVar1 & 1) == 0) {
    FUN_00a123f0(param_1,"Missing IHDR before sBIT");
  }
  else {
    if ((uVar1 & 4) != 0) {
      FUN_00a12420(param_1,"Invalid cHRM after IDAT");
      FUN_00a33db0(param_1,param_3);
      return;
    }
    if ((uVar1 & 2) == 0) {
      if (((param_2 != 0) && ((*(uint *)(param_2 + 8) & 4) != 0)) &&
         ((*(uint *)(param_2 + 8) & 0x800) == 0)) {
        FUN_00a12420(param_1,"Duplicate cHRM chunk");
        FUN_00a33db0(param_1,param_3);
        return;
      }
    }
    else {
      FUN_00a12420(param_1,"Missing PLTE before cHRM");
    }
  }
  if (param_3 != 0x20) {
    FUN_00a12420(param_1,"Incorrect cHRM chunk length");
    FUN_00a33db0(param_1,param_3);
    return;
  }
  FUN_00a33d80(param_1,local_68,4);
  local_60 = FUN_00a33d30(local_68);
  local_20 = (double)(((float)local_60 + *(float *)(&DAT_00bbe410 + (local_60 >> 0x1f) * -4)) *
                     _DAT_00bbe3f4);
  FUN_00a33d80(param_1,local_68,4);
  local_60 = FUN_00a33d30(local_68);
  fVar2 = ((float)local_60 + *(float *)(&DAT_00bbe410 + (local_60 >> 0x1f) * -4)) * _DAT_00bbe3f4;
  local_28 = (double)fVar2;
  if ((((float)local_20 < _DAT_00bbe3f0) || (_DAT_00bbe3c0 < local_20)) ||
     ((fVar2 < _DAT_00bbe3f0 ||
      ((_DAT_00bbe3c0 < local_28 || (_DAT_00bbe3b8 < local_28 + local_20)))))) {
    FUN_00a12420(param_1,"Invalid cHRM white point");
    FUN_00a33db0(param_1,0x18);
    return;
  }
  FUN_00a33d80(param_1,local_68,4);
  local_60 = FUN_00a33d30(local_68);
  local_30 = (double)(((float)local_60 + *(float *)(&DAT_00bbe410 + (local_60 >> 0x1f) * -4)) *
                     _DAT_00bbe3f4);
  FUN_00a33d80(param_1,local_68,4);
  local_60 = FUN_00a33d30(local_68);
  fVar2 = ((float)local_60 + *(float *)(&DAT_00bbe410 + (local_60 >> 0x1f) * -4)) * _DAT_00bbe3f4;
  local_38 = (double)fVar2;
  if (((float)local_30 < _DAT_00bbe3f0) ||
     ((((_DAT_00bbe3c0 < local_30 || (fVar2 < _DAT_00bbe3f0)) || (_DAT_00bbe3c0 < local_38)) ||
      (_DAT_00bbe3b8 < local_38 + local_30)))) {
    FUN_00a12420(param_1,"Invalid cHRM red point");
    FUN_00a33db0(param_1,0x10);
    return;
  }
  FUN_00a33d80(param_1,local_68,4);
  local_60 = FUN_00a33d30(local_68);
  local_40 = (double)(((float)local_60 + *(float *)(&DAT_00bbe410 + (local_60 >> 0x1f) * -4)) *
                     _DAT_00bbe3f4);
  FUN_00a33d80(param_1,local_68,4);
  local_60 = FUN_00a33d30(local_68);
  fVar2 = ((float)local_60 + *(float *)(&DAT_00bbe410 + (local_60 >> 0x1f) * -4)) * _DAT_00bbe3f4;
  local_48 = (double)fVar2;
  if (((_DAT_00bbe3f0 <= (float)local_40) && (local_40 <= _DAT_00bbe3c0)) &&
     ((_DAT_00bbe3f0 <= fVar2 &&
      ((local_48 <= _DAT_00bbe3c0 && (local_48 + local_40 <= _DAT_00bbe3b8)))))) {
    FUN_00a33d80(param_1,local_68,4);
    local_60 = FUN_00a33d30(local_68);
    local_50 = (double)(((float)local_60 + *(float *)(&DAT_00bbe410 + (local_60 >> 0x1f) * -4)) *
                       _DAT_00bbe3f4);
    FUN_00a33d80(param_1,local_68,4);
    local_60 = FUN_00a33d30(local_68);
    fVar2 = ((float)local_60 + *(float *)(&DAT_00bbe410 + (local_60 >> 0x1f) * -4)) * _DAT_00bbe3f4;
    local_58 = (double)fVar2;
    if (((float)local_50 < _DAT_00bbe3f0) ||
       ((((_DAT_00bbe3ec < (float)local_50 || (fVar2 < _DAT_00bbe3f0)) || (_DAT_00bbe3ec < fVar2))
        || ((double)_DAT_00bbe3e8 < local_58 + local_50)))) {
      FUN_00a12420(param_1,"Invalid cHRM blue point");
      FUN_00a33db0(param_1,0);
      return;
    }
    iVar3 = FUN_00a33db0(param_1,0);
    if (iVar3 == 0) {
      if ((*(uint *)(param_2 + 8) & 0x800) == 0) {
        FUN_00a13c10(param_1,param_2,local_20,local_28,local_30,local_38,local_40,local_48,local_50,
                     local_58);
        return;
      }
      fVar2 = (float)_DAT_00bbe3b0;
      if (((((fVar2 < ABS(_DAT_00bbe3e4 + (float)local_20)) ||
            (fVar2 < ABS(_DAT_00bbe3e0 + (float)local_28))) ||
           ((fVar2 < ABS(_DAT_00bbe3dc + (float)local_30) ||
            ((fVar2 < ABS(_DAT_00bbe3d8 + (float)local_38) ||
             (fVar2 < ABS(_DAT_00bbe3d4 + (float)local_40))))))) ||
          (fVar2 < ABS(_DAT_00bbe3d0 + (float)local_48))) ||
         ((fVar2 < ABS(_DAT_00bbe3cc + (float)local_50) ||
          (fVar2 < ABS(_DAT_00bbe3c8 + (float)local_58))))) {
        FUN_00a12420(param_1,"Ignoring incorrect cHRM value when sRGB is also present");
        _fprintf((FILE *)&DAT_00b18eb8,"wx=%f, wy=%f, rx=%f, ry=%f\n",local_20,local_28,local_30,
                 local_38);
        _fprintf((FILE *)&DAT_00b18eb8,"gx=%f, gy=%f, bx=%f, by=%f\n",local_40,local_48,local_50,
                 local_58);
        return;
      }
    }
    return;
  }
  FUN_00a12420(param_1,"Invalid cHRM green point");
  FUN_00a33db0(param_1,8);
  return;
}



/* mac: _png_handle_sRGB (mac 00578290, string) */
#pragma code_seg(".text$00A34D00")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a34d00(int param_1, int param_2, int param_3)
{
  float fVar1;
  int iVar2;
  uint uVar3;
  byte local_10 [4];
  
  uVar3 = *(uint *)(param_1 + 0x68);
  if ((uVar3 & 1) == 0) {
    FUN_00a123f0(param_1,"Missing IHDR before sRGB");
  }
  else {
    if ((uVar3 & 4) != 0) {
      FUN_00a12420(param_1,"Invalid sRGB after IDAT");
      FUN_00a33db0(param_1,param_3);
      return;
    }
    if ((uVar3 & 2) == 0) {
      if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x800) != 0)) {
        FUN_00a12420(param_1,"Duplicate sRGB chunk");
        FUN_00a33db0(param_1,param_3);
        return;
      }
    }
    else {
      FUN_00a12420(param_1,"Out of place sRGB chunk");
    }
  }
  if (param_3 != 1) {
    FUN_00a12420(param_1,"Incorrect sRGB chunk length");
    FUN_00a33db0(param_1,param_3);
    return;
  }
  FUN_00a33d80(param_1,local_10,1);
  iVar2 = FUN_00a33db0(param_1,0);
  if (iVar2 == 0) {
    if (3 < local_10[0]) {
      FUN_00a12420(param_1,"Unknown sRGB intent");
      return;
    }
    uVar3 = *(uint *)(param_2 + 8);
    if (((uVar3 & 1) != 0) &&
       ((float)_DAT_00bbe400 <
        ABS(*(float *)(param_1 + 0x15c) * _DAT_00bbe438 + (float)_DAT_00bbe408))) {
      FUN_00a12420(param_1,"Ignoring incorrect gAMA value when sRGB is also present");
      _fprintf((FILE *)&DAT_00b18eb8,"gamma=%f\n",(double)*(float *)(param_1 + 0x15c));
      uVar3 = *(uint *)(param_2 + 8);
    }
    if (((uVar3 & 4) != 0) &&
       (((((fVar1 = (float)_DAT_00bbe3f8, fVar1 < ABS(_DAT_00bbe434 + *(float *)(param_2 + 0x80)) ||
           (fVar1 < ABS(_DAT_00bbe430 + *(float *)(param_2 + 0x84)))) ||
          (fVar1 < ABS(_DAT_00bbe42c + *(float *)(param_2 + 0x88)))) ||
         ((fVar1 < ABS(_DAT_00bbe428 + *(float *)(param_2 + 0x8c)) ||
          (fVar1 < ABS(_DAT_00bbe424 + *(float *)(param_2 + 0x90)))))) ||
        ((fVar1 < ABS(_DAT_00bbe420 + *(float *)(param_2 + 0x94)) ||
         ((fVar1 < ABS(_DAT_00bbe41c + *(float *)(param_2 + 0x98)) ||
          (fVar1 < ABS(_DAT_00bbe418 + *(float *)(param_2 + 0x9c)))))))))) {
      FUN_00a12420(param_1,"Ignoring incorrect cHRM value when sRGB is also present");
    }
    FUN_00a14030(param_1,param_2,local_10[0]);
  }
  return;
}



/* mac: _read_backing_store (mac 0055c949, fp) */
#pragma code_seg(".text$00A45E50")
void  FUN_00a45e50(int *param_1, int param_2, void *param_3, long param_4, size_t param_5)
{
  int iVar1;
  size_t sVar2;
  
  iVar1 = _fseek(*(FILE **)(param_2 + 0xc),param_4,0);
  if (iVar1 != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x40;
    (**(code **)*param_1)(param_1);
  }
  sVar2 = _fread(param_3,1,param_5,*(FILE **)(param_2 + 0xc));
  if (sVar2 != param_5) {
    *(undefined4 *)(*param_1 + 0x14) = 0x3f;
    (**(code **)*param_1)(param_1);
  }
  return;
}



/* mac: _write_backing_store (mac 0055c9d2, fp) */
#pragma code_seg(".text$00A45EB0")
void  FUN_00a45eb0(int *param_1, int param_2, void *param_3, long param_4, size_t param_5)
{
  int iVar1;
  size_t sVar2;
  
  iVar1 = _fseek(*(FILE **)(param_2 + 0xc),param_4,0);
  if (iVar1 != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x40;
    (**(code **)*param_1)(param_1);
  }
  sVar2 = _fwrite(param_3,1,param_5,*(FILE **)(param_2 + 0xc));
  if (sVar2 != param_5) {
    *(undefined4 *)(*param_1 + 0x14) = 0x41;
    (**(code **)*param_1)(param_1);
  }
  return;
}



/* mac: _close_backing_store (mac 0055ca5b, fp) */
#pragma code_seg(".text$00A45F10")
void  FUN_00a45f10(undefined4 param_1, int param_2)
{
  _fclose(*(FILE **)(param_2 + 0xc));
  return;
}



/* mac: _jpeg_open_backing_store (mac 0055ca71, fp) */
#pragma code_seg(".text$00A45F20")
void  FUN_00a45f20(int *param_1, undefined4 *param_2)
{
  FILE *pFVar1;
  
  pFVar1 = _tmpfile();
  param_2[3] = pFVar1;
  if (pFVar1 == (FILE *)0x0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x3e;
    _strncpy((char *)(*param_1 + 0x18),"",0x50);
    (**(code **)*param_1)(param_1);
  }
  *param_2 = FUN_00a45e50;
  param_2[1] = FUN_00a45eb0;
  param_2[2] = FUN_00a45f10;
  return;
}


