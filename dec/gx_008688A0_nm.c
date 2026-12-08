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
void  FUN_008688a0();
undefined8 __fastcall FUN_008688b0(undefined4 param_1, undefined4 param_2, undefined8 *param_3, uint param_4);
int  FUN_00868a60(int param_1);
void  FUN_00868b80(int param_1);
void  FUN_00868ca0(int *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_008691a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00869730();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00869880(uint param_1, int param_2);
void  FUN_00869b50();
undefined4  FUN_00869b80(int param_1);
int  FUN_00869cd0(undefined4 param_1, int *param_2);
void  FUN_0086a110();
void  FUN_0086a220();
undefined4  FUN_0086a860();
int  FUN_0086a980();
void  FUN_0086aba0();
int  FUN_0086b0c0();
undefined4  FUN_0086b1a0();
size_t  FUN_0086b240(void *param_1, int param_2);
undefined4  FUN_0086b340(int *param_1, int param_2);
undefined4  FUN_0086b35b();
void  FUN_0086b400(byte param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4  FUN_0086b470(undefined4 param_1, undefined4 param_2);
void  FUN_0086b770(float param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0086b9b0(undefined4 *param_1);
void  FUN_0086bb40();
void  FUN_0086bbe0();
void  FUN_0086bc50(undefined1 param_1);
void  FUN_0086bc60(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, int param_10, undefined4 param_11, undefined4 param_12, undefined1 param_13);
void  FUN_0086be20(int param_1);
uint FUN_00864d10();
uint FUN_00864d30();
uint FUN_00867b50();
uint FUN_00867cd0();
uint FUN_00867d30();
uint FUN_008689c0();
uint FUN_00868c90();
uint FUN_008691b0();
uint FUN_00869700();
uint FUN_008698d0();
uint FUN_00869b10();
uint FUN_00869e00();
uint FUN_0086a260();
uint FUN_0086a970();
uint FUN_0086b2a0();
uint FUN_0086b2d0();
uint FUN_0086c810();
uint FUN_0086d140();
uint FUN_0086d6e0();
uint FUN_0086d760();
uint FUN_0086d7a0();
uint FUN_0086d7d0();
uint FUN_0086d800();
uint FUN_0086d840();
uint FUN_0086d890();
uint FUN_0086d8d0();
uint FUN_0086d940();
uint FUN_0086d970();
uint FUN_0086d9a0();
uint FUN_0086da80();
uint FUN_0086daf0();
uint FUN_0086db40();
uint FUN_0086dc50();
uint FUN_0086e1e0();
uint FUN_0086e210();
uint FUN_0086f140();
uint FUN_0086f2f0();
uint FUN_0086f3a0();
uint FUN_0086f3d0();
uint FUN_0086f870();
uint FUN_0086f890();
uint FUN_0086f8c0();
uint FUN_0086f900();
uint FUN_0086f940();
uint FUN_0086f990();
uint FUN_0086f9a0();
uint FUN_0086fad0();
uint FUN_0086fb50();
uint FUN_0086fbf0();
uint FUN_0086fc70();
uint FUN_0086fd20();
uint FUN_008703b0();
extern undefined DAT_00ac274c;
extern undefined DAT_00aed030;
extern undefined DAT_00b10c58;
extern undefined DAT_00b508e4;
extern undefined DAT_00b508e5;
extern undefined DAT_00b508e6;
extern undefined DAT_00b508e8;
extern undefined DAT_00b508ec;
extern undefined DAT_00b508f4;
extern undefined DAT_00b50900;
extern undefined DAT_00b50904;
extern undefined DAT_00b50908;
extern undefined DAT_00b50938;
extern undefined DAT_00b50958;
extern undefined DAT_00b5095d;
extern undefined DAT_00b50960;
extern undefined DAT_00b50980;
extern undefined DAT_00b50982;
extern undefined DAT_00b50a78;
extern undefined DAT_00b50a79;
extern undefined DAT_00b50a7f;
extern undefined DAT_00b50a80;
extern undefined DAT_00b50ad4;
extern undefined DAT_00b50ae4;
extern undefined DAT_00b50ae8;
extern undefined DAT_00b50aec;
extern undefined DAT_00b50af0;
extern undefined DAT_00b50b00;
extern undefined DAT_00b50b04;
extern undefined DAT_00b50b08;
extern undefined DAT_00b50b14[];
extern undefined DAT_00b50b40;
extern undefined DAT_00b50bdf;
extern undefined DAT_00b50be0;
extern undefined DAT_00b50be1;
extern undefined DAT_00b50fe0;
extern undefined DAT_00b50fe4;
extern undefined DAT_00b50ff8;
extern undefined DAT_00b50ff9;
extern undefined DAT_00b51038;
extern undefined DAT_00b5103c;
extern undefined DAT_00b51040;
extern undefined DAT_00b51044;
extern undefined DAT_00b51048;
extern undefined DAT_00b5104c;
extern undefined DAT_00b5104e;
extern undefined DAT_00b5104f;
extern undefined DAT_00b51050;
extern undefined DAT_00b5285c;
extern undefined DAT_00b52860;
extern undefined DAT_00b52884;
extern undefined DAT_00b52888;
extern undefined DAT_00b5288c;
extern undefined DAT_00b52898;
extern undefined DAT_00b5291c;
extern undefined DAT_00b529a0;
extern undefined DAT_00b529a8;
extern undefined DAT_00b529b0;
extern undefined DAT_00b529c0;
extern undefined DAT_00b529d0;
extern undefined DAT_00b529e8;
extern undefined DAT_00b529f8;
extern undefined DAT_00b52a08;
extern undefined DAT_00b52a78;
extern undefined DAT_00b52a7c;
extern undefined DAT_00b52a80;
extern undefined _DAT_00b508b8;
extern undefined _DAT_00b508fc;
extern undefined _DAT_00b50958;
extern undefined _DAT_00b52880;
typedef uint HWND;
uint LPSECURITY_ATTRIBUTES;
uint DAT_00b50958_1;
uint thunk_FUN_00867730;
uint thunk_FUN_00868a60;
uint thunk_FUN_00868b80;

/* mac: SNDI_mutexunlock (mac 0058e3a6, calls) */
#pragma code_seg(".text$008688A0")
void  FUN_008688a0()
{
  ReleaseMutex(DAT_00b50b40);
  return;
}



#pragma code_seg(".text$008688B0")
undefined8 __fastcall FUN_008688b0(undefined4 param_1, undefined4 param_2, undefined8 *param_3, uint param_4)
{
  undefined4 in_EAX;
  
  if (((uint)param_3 & 7) != 0) {
    if ((((uint)param_3 & 1) != 0) && (0 < (int)param_4)) {
      *(undefined1 *)param_3 = 0;
      param_3 = (undefined8 *)((int)param_3 + 1);
      param_4 = param_4 - 1;
    }
    if ((((uint)param_3 & 2) != 0) && (1 < (int)param_4)) {
      *(undefined2 *)param_3 = 0;
      param_3 = (undefined8 *)((int)param_3 + 2);
      param_4 = param_4 - 2;
    }
    if ((((uint)param_3 & 4) != 0) && (3 < (int)param_4)) {
      *(undefined4 *)param_3 = 0;
      param_3 = (undefined8 *)((int)param_3 + 4);
      param_4 = param_4 - 4;
    }
  }
  if (-1 < (int)param_4) {
    while (-1 < (int)(param_4 - 0x20)) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      param_3 = param_3 + 4;
      param_4 = param_4 - 0x20;
    }
    while (-1 < (int)(param_4 - 8)) {
      *param_3 = 0;
      param_3 = param_3 + 1;
      param_4 = param_4 - 8;
    }
    if (param_4 != 0) {
      if ((param_4 & 4) != 0) {
        *(undefined4 *)param_3 = 0;
        param_3 = (undefined8 *)((int)param_3 + 4);
      }
      if ((param_4 & 2) != 0) {
        *(undefined2 *)param_3 = 0;
        param_3 = (undefined8 *)((int)param_3 + 2);
      }
      if ((param_4 & 1) != 0) {
        *(undefined1 *)param_3 = 0;
      }
      return CONCAT44(param_2,in_EAX);
    }
  }
  return CONCAT44(param_2,in_EAX);
}



/* mac: _SNDMEMI_allocz (mac 005894f4, fp) */
#pragma code_seg(".text$00868A60")
int  FUN_00868a60(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int local_4;
  
  piVar5 = DAT_00b50b14;
  iVar7 = 0;
  uVar4 = param_1 + 0xfU & 0xfffffff0;
  if (DAT_00b50b14[5] == 0) {
    param_1 = DAT_00b50b14[3];
    iVar6 = 0;
  }
  else {
    iVar7 = 0;
    if (DAT_00b50b14[5] < 0) {
      do {
        piVar1 = (int *)piVar5[1];
        if (iVar7 == 0) {
          param_1 = *piVar1;
          iVar6 = 0;
        }
        else {
          iVar6 = piVar1[iVar7 * 2 + 3] + piVar1[iVar7 * 2 + 2];
          param_1 = piVar1[iVar7 * 2] - iVar6;
        }
        local_4 = iVar6;
        FUN_008689c0(&local_4,&param_1);
        iVar3 = piVar5[5];
        if ((int)uVar4 <= param_1) goto joined_r0x00868b18;
        iVar7 = iVar7 + -1;
      } while (iVar3 < iVar7);
    }
    iVar6 = *(int *)(piVar5[1] + 0xc + iVar7 * 8) + *(int *)(piVar5[1] + 8 + iVar7 * 8);
    param_1 = piVar5[3] - iVar6;
  }
  local_4 = iVar6;
  FUN_008689c0(&local_4,&param_1);
  if (param_1 < (int)uVar4) {
    return 0;
  }
LAB_00868b37:
  iVar3 = piVar5[1];
  *(int *)(iVar3 + iVar7 * 8) = iVar6;
  *(uint *)(iVar3 + 4 + iVar7 * 8) = uVar4;
  DAT_00b50b14[5] = DAT_00b50b14[5] + -1;
  DAT_00b50b14[3] = DAT_00b50b14[3] + -8;
  iVar7 = **(uint**)&DAT_00b50b14;
  iVar3 = (DAT_00b50b14[3] - iVar6) - uVar4;
  if (iVar3 < DAT_00b50b14[4]) {
    DAT_00b50b14[4] = iVar3;
  }
  return iVar7 + iVar6;
joined_r0x00868b18:
  while (iVar3 < iVar7) {
    iVar2 = piVar5[1];
    iVar3 = iVar3 + 1;
    *(undefined4 *)(iVar2 + -8 + iVar3 * 8) = *(undefined4 *)(iVar2 + iVar3 * 8);
    *(undefined4 *)(iVar2 + -4 + iVar3 * 8) = *(undefined4 *)(iVar2 + 4 + iVar3 * 8);
    piVar5 = DAT_00b50b14;
  }
  goto LAB_00868b37;
}



/* mac: _SNDMEMI_free (mac 005896a8, fp) */
#pragma code_seg(".text$00868B80")
void  FUN_00868b80(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = DAT_00b50b14[5];
  iVar3 = 0;
  if (iVar2 < 0) {
    piVar4 = (int *)DAT_00b50b14[1];
    while (*piVar4 != param_1 - **(uint**)&DAT_00b50b14) {
      iVar3 = iVar3 + -1;
      piVar4 = piVar4 + -2;
      if (iVar3 <= iVar2) {
        return;
      }
    }
    DAT_00b50b14[5] = iVar2 + 1;
    DAT_00b50b14[3] = DAT_00b50b14[3] + 8;
    if (DAT_00b50b14[5] < iVar3) {
      do {
        iVar2 = iVar3 * 8;
        puVar1 = (undefined4 *)(DAT_00b50b14[1] + iVar3 * 8);
        iVar3 = iVar3 + -1;
        *puVar1 = *(undefined4 *)(DAT_00b50b14[1] + -8 + iVar2);
        puVar1[1] = puVar1[-1];
      } while (DAT_00b50b14[5] < iVar3);
    }
  }
  return;
}



/* mac: SNDAEMSI_updateplayerbank (mac 00596d52, const) */
#pragma code_seg(".text$00868CA0")
void  FUN_00868ca0(int *param_1)
{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 local_18 [4];
  undefined1 local_14;
  undefined1 local_13;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_4;
  undefined2 local_2;
  
  bVar1 = *(byte *)((int)param_1 + 0x2e);
  iVar2 = *param_1;
  iVar7 = param_1[3];
  uVar6 = *(uint *)(iVar7 + 0x1c);
  if (bVar1 == uVar6) goto LAB_00868eac;
  if (uVar6 == 1) {
    if (bVar1 == 0) {
      iVar7 = *(int *)(iVar7 + 0x18);
      iVar8 = (int)(short)(*(int **)(iVar2 + 0xc))[1];
      if (iVar8 <= iVar7) {
        iVar7 = iVar8 + -1;
      }
      *(undefined2 *)(param_1 + 0xb) = *(undefined2 *)(**(int **)(iVar2 + 0xc) + iVar7 * 4);
      FUN_0086daf0(local_18);
      piVar3 = (int *)param_1[3];
      iVar7 = *piVar3;
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      else if (0xffff < iVar7) {
        iVar7 = 0xffff;
      }
      local_c = (undefined2)iVar7;
      *(undefined2 *)(param_1 + 0xc) = local_c;
      iVar7 = piVar3[2];
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      else if (0x7fff < iVar7) {
        iVar7 = 0x7fff;
      }
      *(short *)(param_1 + 0xe) = (short)iVar7;
      local_18[0] = *(undefined1 *)((int)param_1 + 0x39);
      local_10 = (undefined2)piVar3[3];
      *(undefined2 *)(param_1 + 0xd) = local_10;
      iVar7 = piVar3[4];
      if (iVar7 < -0x4000) {
        iVar7 = -0x4000;
      }
      else if (0x3fff < iVar7) {
        iVar7 = 0x3fff;
      }
      local_e = (undefined2)iVar7;
      *(undefined2 *)((int)param_1 + 0x36) = local_e;
      iVar7 = piVar3[5];
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      else if (0x7fff < iVar7) {
        iVar7 = 0x7fff;
      }
      *(short *)((int)param_1 + 0x3a) = (short)iVar7;
      local_13 = *(undefined1 *)((int)param_1 + 0x3b);
      iVar7 = piVar3[8];
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      else if (0xffff < iVar7) {
        iVar7 = 0xffff;
      }
      local_4 = (undefined2)iVar7;
      *(undefined2 *)(param_1 + 0xf) = local_4;
      iVar7 = piVar3[9];
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      else if (0xffff < iVar7) {
        iVar7 = 0xffff;
      }
      local_2 = (undefined2)iVar7;
      *(undefined2 *)((int)param_1 + 0x3e) = local_2;
      iVar7 = piVar3[1];
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      else if (0xffff < iVar7) {
        iVar7 = 0xffff;
      }
      local_a = (undefined2)iVar7;
      *(undefined2 *)((int)param_1 + 0x32) = local_a;
      if ('\b' < *(char *)(*(int *)(iVar2 + 0x10) + 2)) {
        iVar7 = piVar3[10];
        if (iVar7 < 0) {
          iVar7 = 0;
        }
        else if (0x7fff < iVar7) {
          iVar7 = 0x7fff;
        }
        *(short *)(param_1 + 0x10) = (short)iVar7;
        local_14 = *(undefined1 *)((int)param_1 + 0x41);
      }
      uVar4 = FUN_00868c90((short)param_1[0xb],local_18);
      iVar7 = FUN_0086da80(**(undefined4 **)(*(int *)(iVar2 + 0x10) + 0x30),uVar4);
      param_1[7] = iVar7;
      param_1[6] = 0;
      if (iVar7 < 0) {
LAB_00868e9d:
        param_1[4] = 0;
        param_1[5] = 0;
      }
      else {
        param_1[4] = 1;
        param_1[5] = 0x7fffffff;
      }
    }
  }
  else if (uVar6 == 2) {
    if (bVar1 != 1) {
      *(undefined4 *)(iVar7 + 0x1c) = 0;
    }
  }
  else if (uVar6 == 0) {
    FUN_00867cd0(param_1[7]);
    param_1[7] = -1;
    param_1[6] = 0;
    goto LAB_00868e9d;
  }
  *(undefined1 *)((int)param_1 + 0x2e) = *(undefined1 *)(param_1[3] + 0x1c);
LAB_00868eac:
  if (*(char *)((int)param_1 + 0x2e) == '\x01') {
    iVar7 = FUN_0086c810(param_1[7]);
    if (iVar7 < 0) {
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      return;
    }
    iVar8 = iVar7 * 0x80 + DAT_00b50ae4;
    if (0 < *(short *)(*(int *)(iVar2 + 8) + 0xc)) {
      iVar5 = FUN_0086d9a0(param_1[7]);
      param_1[5] = iVar5 * 10;
      if (iVar5 * 10 < 0) {
        param_1[5] = 0x7fffffff;
      }
    }
    if (0 < *(short *)(*(int *)(iVar2 + 8) + 0x14)) {
      iVar5 = FUN_0086d970(iVar7);
      param_1[6] = iVar5;
      if (iVar5 < 0x1e8481) {
        if (iVar5 < 0) {
          param_1[6] = 0;
        }
        else {
          param_1[6] = (iVar5 * 1000) / (int)(uint)*(ushort *)(iVar8 + 0x1c);
        }
      }
      else {
        uVar9 = FUN_0086d8d0(iVar5,1000);
        iVar5 = FUN_0086d940(uVar9,*(undefined2 *)(iVar8 + 0x1c));
        param_1[6] = iVar5;
      }
    }
    uVar6 = *(uint *)param_1[3];
    if (uVar6 != *(ushort *)(param_1 + 0xc)) {
      if ((int)uVar6 < 0) {
        uVar6 = 0;
      }
      else if (0xffff < (int)uVar6) {
        uVar6 = 0xffff;
      }
      *(short *)(param_1 + 0xc) = (short)uVar6;
      *(short *)(iVar8 + 0x7e) = (short)uVar6;
      FUN_00867d30(iVar7);
    }
    uVar6 = *(uint *)(param_1[3] + 8);
    if (uVar6 != *(ushort *)(param_1 + 0xe)) {
      if ((int)uVar6 < 0) {
        uVar6 = 0;
      }
      else if (0x7fff < (int)uVar6) {
        uVar6 = 0x7fff;
      }
      *(short *)(param_1 + 0xe) = (short)uVar6;
      *(uint *)(iVar8 + 0x34) = (uVar6 & 0xffff) << 8;
      *(char *)(iVar8 + 0x45) =
           ((char)((int)((uint)*(ushort *)(param_1 + 0xe) * (int)DAT_00b50a79) / 0x7fff) +
           (DAT_00b50a79 >> 7)) -
           (char)((longlong)(int)((uint)*(ushort *)(param_1 + 0xe) * (int)DAT_00b50a79) * 0x80010003
                 >> 0x3f);
      FUN_00867b50(iVar7);
    }
    iVar5 = param_1[3];
    if ((*(uint *)(iVar5 + 0xc) != (uint)*(ushort *)(param_1 + 0xd)) ||
       (*(int *)(iVar5 + 0x10) != (int)*(short *)((int)param_1 + 0x36))) {
      *(undefined2 *)(param_1 + 0xd) = *(undefined2 *)(iVar5 + 0xc);
      iVar5 = *(int *)(iVar5 + 0x10);
      if (iVar5 < -0x4000) {
        iVar5 = -0x4000;
      }
      else if (0x3fff < iVar5) {
        iVar5 = 0x3fff;
      }
      *(short *)((int)param_1 + 0x36) = (short)iVar5;
      *(short *)(iVar8 + 0x18) = (short)param_1[0xd];
      *(undefined2 *)(iVar8 + 0x1a) = *(undefined2 *)((int)param_1 + 0x36);
      FUN_0086d890(iVar7);
    }
    uVar6 = *(uint *)(param_1[3] + 0x14);
    if (uVar6 != *(ushort *)((int)param_1 + 0x3a)) {
      if ((int)uVar6 < 0) {
        uVar6 = 0;
      }
      else if (0x7fff < (int)uVar6) {
        uVar6 = 0x7fff;
      }
      *(short *)((int)param_1 + 0x3a) = (short)uVar6;
      *(undefined1 *)(iVar8 + 0x55) = *(undefined1 *)((int)param_1 + 0x3b);
      FUN_0086d840(0,iVar7);
      FUN_0086d800(iVar7,0);
    }
    uVar6 = *(uint *)(param_1[3] + 0x20);
    if (uVar6 != *(ushort *)(param_1 + 0xf)) {
      if ((int)uVar6 < 0) {
        uVar6 = 0;
      }
      else if (0xffff < (int)uVar6) {
        uVar6 = 0xffff;
      }
      *(short *)(param_1 + 0xf) = (short)uVar6;
      FUN_0086d7d0(iVar7,uVar6 & 0xffff);
    }
    uVar6 = *(uint *)(param_1[3] + 0x24);
    if (uVar6 != *(ushort *)((int)param_1 + 0x3e)) {
      if ((int)uVar6 < 0) {
        uVar6 = 0;
      }
      else if (0xffff < (int)uVar6) {
        uVar6 = 0xffff;
      }
      *(short *)((int)param_1 + 0x3e) = (short)uVar6;
      FUN_0086d7a0(iVar7,uVar6 & 0xffff);
    }
    uVar6 = *(uint *)(param_1[3] + 4);
    if (uVar6 != *(ushort *)((int)param_1 + 0x32)) {
      if ((int)uVar6 < 0) {
        uVar6 = 0;
      }
      else if (0xffff < (int)uVar6) {
        uVar6 = 0xffff;
      }
      *(short *)((int)param_1 + 0x32) = (short)uVar6;
      *(short *)(iVar8 + 0x5e) = (short)uVar6;
      FUN_0086d760(iVar7,*(undefined2 *)((int)param_1 + 0x32));
    }
    if (('\b' < *(char *)(*(int *)(iVar2 + 0x10) + 2)) &&
       (uVar6 = *(uint *)(param_1[3] + 0x28), uVar6 != *(ushort *)(param_1 + 0x10))) {
      if ((int)uVar6 < 0) {
        uVar6 = 0;
      }
      else if (0x7fff < (int)uVar6) {
        uVar6 = 0x7fff;
      }
      *(short *)(param_1 + 0x10) = (short)uVar6;
      FUN_0086d6e0(param_1[7],(int)*(char *)((int)param_1 + 0x41));
    }
  }
  return;
}



#pragma code_seg(".text$008691A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_008691a0()
{
  _DAT_00b508b8 = FUN_00868ca0;
  return;
}



#pragma code_seg(".text$00869730")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00869730()
{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  
  iVar8 = 0;
  do {
    uVar6 = _DAT_00b50958;
    iVar9 = iVar8 * 0x100;
    if ((char)_DAT_00b50958 == '\x01') {
      (&DAT_00b50be0)[iVar8 * 4] = 0x7f;
    }
    else {
      uVar7 = _DAT_00b50958 & 0xff;
      if (uVar7 != 0) {
        puVar10 = (undefined4 *)(&DAT_00b50be0 + iVar8 * 4);
        for (uVar5 = uVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar10 = 0;
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        }
      }
      uVar6 = (uint)*(ushort *)(&DAT_00b50980 + uVar7 * 8);
      if ((int)uVar6 < iVar9) {
        uVar5 = (uint)*(ushort *)(uVar7 * 10 + 0xb5097e);
        if (iVar9 < (int)uVar5) {
          iVar3 = 0;
          if (uVar7 != 0) {
            do {
              if (((int)(uint)*(ushort *)(&DAT_00b50980 + iVar3 * 2 + uVar7 * 8) <= iVar9) &&
                 (iVar9 <= (int)(uint)*(ushort *)(&DAT_00b50982 + iVar3 * 2 + uVar7 * 8))) {
                iVar4 = (uint)*(ushort *)(&DAT_00b50982 + iVar3 * 2 + uVar7 * 8) + iVar8 * -0x100;
                iVar11 = iVar9 - (uint)*(ushort *)(&DAT_00b50980 + iVar3 * 2 + uVar7 * 8);
                iVar1 = iVar4 + iVar11;
                uVar2 = FUN_00869700((iVar4 * 0x7f) / iVar1);
                (&DAT_00b50be0)[iVar8 * 4 + iVar3] = uVar2;
                uVar2 = FUN_00869700((iVar11 * 0x7f) / iVar1);
                (&DAT_00b50be1)[iVar8 * 4 + iVar3] = uVar2;
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < (int)uVar7);
          }
          goto LAB_0086985f;
        }
        iVar3 = uVar6 + iVar8 * -0x100 + 0x10000;
        iVar9 = iVar9 - uVar5;
      }
      else {
        iVar3 = uVar6 + iVar8 * -0x100;
        iVar9 = (iVar9 - (uint)*(ushort *)(uVar7 * 10 + 0xb5097e)) + 0x10000;
      }
      uVar2 = FUN_00869700((iVar9 * 0x7f) / (iVar9 + iVar3));
      (&DAT_00b50be0)[iVar8 * 4] = uVar2;
      uVar2 = FUN_00869700((iVar3 * 0x7f) / (iVar9 + iVar3));
      (&DAT_00b50bdf)[iVar8 * 4 + uVar7] = uVar2;
    }
LAB_0086985f:
    iVar8 = iVar8 + 1;
    if (0xff < iVar8) {
      return;
    }
  } while( true );
}



/* mac: SNDI_aztospkrvol (mac 00589ed6, calls) */
#pragma code_seg(".text$00869880")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00869880(uint param_1, int param_2)
{
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00b50958 != '\0') {
    do {
      *(short *)(param_2 + iVar1 * 2) =
           (char)(&DAT_00b50be0)[(param_1 >> 8 & 0xff) * 4 + iVar1] * 0x102;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(_DAT_00b50958 & 0xff));
  }
  return;
}



/* mac: SNDDRV_destroywintimer (mac 0058ece0, calls) */
#pragma code_seg(".text$00869B50")
void  FUN_00869b50()
{
  DAT_00b508e5 = 0;
  while (DAT_00b508e4 != '\0') {
    Sleep(0);
  }
  return;
}



/* mac: SNDDX_createslot (mac 0058ed36, fp) */
#pragma code_seg(".text$00869B80")
undefined4  FUN_00869b80(int param_1)
{
  uint stack0xffffffa8;
  uint stack0xffffffb4;

  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined2 local_38;
  undefined2 local_36;
  uint local_34;
  int local_30;
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined2 *local_14;
  
  iVar4 = param_1 * 0x18;
  if (*(int *)(&DAT_00b51038 + param_1 * 0x18) == 0) {
    return 0;
  }
  iVar2 = *(int *)(&DAT_00b51040 + iVar4);
  iVar3 = 0x10;
  if ((&DAT_00b5104f)[iVar4] != '\b') {
    iVar3 = param_1;
  }
  if (0 < *(int *)(&DAT_00b51048 + iVar4)) {
    iVar2 = (*(int *)(&DAT_00b51048 + iVar4) - *(int *)(&DAT_00b51044 + iVar4)) + 1;
  }
  iVar5 = iVar3 >> 3;
  iVar2 = iVar5 * iVar2;
  ((uint (__fastcall*)())FUN_008688b0)(&local_24,0x24);
  local_38 = 1;
  local_36 = 1;
  local_14 = &local_38;
  local_34 = (uint)*(ushort *)(&DAT_00b5104c + iVar4);
  local_30 = local_34 * iVar5;
  puVar1 = (undefined4 *)(&DAT_00b5103c + iVar4);
  local_24 = 0x24;
  local_20 = 0x480b0;
  local_2c = CONCAT22((short)iVar3,(short)iVar5);
  local_28 = 0;
  local_1c = iVar2;
  iVar3 = (**(code **)(**(uint**)&DAT_00b50fe0 + 0xc))(DAT_00b50fe0,&local_24,puVar1,0);
  if (iVar3 != 0) {
    return 0;
  }
  puVar7 = &stack0xffffffb4;
  uVar8 = 0;
  puVar6 = &stack0xffffffa8;
  iVar3 = (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1,0,iVar2,puVar6,puVar7,0,0,0);
  if (iVar3 == 0) {
    FUN_008698d0(uVar8,(int)(char)(&DAT_00b5104e)[iVar4],*(undefined4 *)(&DAT_00b51044 + iVar4),
                 *(undefined4 *)(&DAT_00b51048 + iVar4),puVar7,puVar6,
                 (int)(char)(&DAT_00b5104f)[iVar4]);
    iVar4 = (**(code **)(*(int *)*puVar1 + 0x4c))((int *)*puVar1,puVar6,iVar2,0,0);
    if (iVar4 != 0) {
      return 0;
    }
  }
  return local_2c;
}



/* mac: SNDDX_caps (mac 0058f056, fp) */
#pragma code_seg(".text$00869CD0")
int  FUN_00869cd0(undefined4 param_1, int *param_2)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puStack_98;
  byte bStack_70;
  undefined4 auStack_6c [9];
  undefined4 uStack_48;
  undefined4 *puStack_10;
  
  puStack_98 = &DAT_00b50fe0;
  *param_2 = 0;
  iVar1 = DirectSoundCreate(0);
  if (iVar1 == 0) {
    puStack_98 = (undefined4 *)0x2;
    iVar1 = **(uint**)&DAT_00b50fe0;
    uVar2 = ((uint (*)())FUN_0086aba0)();
    (**(code **)(iVar1 + 0x18))(DAT_00b50fe0,uVar2);
    auStack_6c[0] = 0x60;
    iVar1 = (**(code **)(**(uint**)&DAT_00b50fe0 + 0x10))(DAT_00b50fe0,auStack_6c);
    if (iVar1 == 0) {
      *puStack_10 = uStack_48;
      DAT_00b50ff8 = bStack_70 >> 5 & 1;
      ((uint (__fastcall*)())FUN_008688b0)(&puStack_98,0x24);
      puStack_98 = (undefined4 *)0x24;
      iVar3 = (**(code **)(**(uint**)&DAT_00b50fe0 + 0xc))(DAT_00b50fe0,&puStack_98,&DAT_00b50fe4,0);
      iVar1 = 0;
      if (iVar3 == 0) {
        ((uint (*)())FUN_0086a110)(1);
        *param_2 = (int)DAT_00b50ff9;
        ((uint (*)())FUN_0086a220)();
      }
    }
    else {
      iVar1 = -1;
    }
    if (DAT_00b50fe0 != (int *)0x0) {
      (**(code **)(**(uint**)&DAT_00b50fe0 + 8))(DAT_00b50fe0);
    }
    DAT_00b50fe0 = (int *)0x0;
    return iVar1;
  }
  DAT_00b50fe0 = (int *)0x0;
  if (iVar1 == -0x7787fff6) {
    return -0x12;
  }
  return (-(uint)(iVar1 != -0x7787ff88) & 9) - 10;
}



/* mac: SNDDRV_3dcreate (mac 0058ef0e, fp) */
#pragma code_seg(".text$0086A110")
void  FUN_0086a110()
{
  int iVar1;
  int *piStack_58;
  undefined *puStack_54;
  undefined4 *puStack_50;
  int *piStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined2 local_38;
  undefined2 local_36;
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int iStack_18;
  undefined2 *local_14;
  
  uStack_40 = 0x86a118;
  ((uint (*)())FUN_0086a220)();
  puStack_44 = &local_24;
  uStack_40 = 0x24;
  puStack_48 = (undefined4 *)0x86a124;
  ((uint (__fastcall*)())FUN_008688b0)();
  local_14 = &local_38;
  local_38 = 1;
  local_36 = 1;
  uStack_40 = 0;
  puStack_48 = &local_24;
  local_34 = 0x2b11;
  local_30 = 0x5622;
  local_2c = 2;
  local_2a = 0x10;
  local_28 = 0;
  local_24 = 0x24;
  local_20 = 0x8014;
  local_1c = 0x80;
  puStack_44 = &DAT_00b52860;
  piStack_4c = DAT_00b50fe0;
  puStack_50 = (undefined4 *)0x86a192;
  iVar1 = (**(code **)(**(uint**)&DAT_00b50fe0 + 0xc))();
  if (iVar1 == 0) {
    puStack_50 = &DAT_00b5285c;
    puStack_54 = &DAT_00aed030;
    piStack_58 = DAT_00b52860;
    iVar1 = (**(code **)**(uint**)&DAT_00b52860)();
    if (iVar1 == 0) {
      if (iStack_18 != 0) {
        iVar1 = (**(code **)(**(uint**)&DAT_00b5285c + 0x14))(DAT_00b5285c,&DAT_00ac274c,0,&piStack_58);
        if ((iVar1 == 0) && (((byte)piStack_58 & 3) == 3)) {
          DAT_00b50ff9 = 1;
          return;
        }
      }
      if (DAT_00b50ff9 == '\0') {
        ((uint (*)())FUN_0086a220)();
        return;
      }
    }
    else {
      (**(code **)(**(uint**)&DAT_00b52860 + 8))(DAT_00b52860);
      DAT_00b52860 = (int *)0x0;
    }
  }
  return;
}



/* mac: SNDDX_3drelease (mac 0058eebc, calls) */
#pragma code_seg(".text$0086A220")
void  FUN_0086a220()
{
  if (DAT_00b5285c != (int *)0x0) {
    (**(code **)(**(uint**)&DAT_00b5285c + 8))(DAT_00b5285c);
    DAT_00b5285c = (int *)0x0;
  }
  if (DAT_00b52860 != (int *)0x0) {
    (**(code **)(**(uint**)&DAT_00b52860 + 8))(DAT_00b52860);
    DAT_00b52860 = (int *)0x0;
  }
  DAT_00b50ff9 = 0;
  return;
}



/* mac: SNDDX_stop (mac 0058f506, fp) */
#pragma code_seg(".text$0086A860")
undefined4  FUN_0086a860()
{
  ((uint (*)())FUN_0086a220)();
  if (DAT_00b50fe0 != (int *)0x0) {
    (**(code **)(**(uint**)&DAT_00b50fe0 + 8))(DAT_00b50fe0);
    DAT_00b50fe0 = (int *)0x0;
  }
  ((uint (*)())FUN_0086bb40)();
  return 0;
}



/* mac: SNDDRV_allochardwareslot (mac 0058fd26, fp) */
#pragma code_seg(".text$0086A980")
int  FUN_0086a980()
{
  int iVar1;
  int *piVar2;
  
  iVar1 = 1;
  piVar2 = &DAT_00b51050;
  do {
    if (*piVar2 == 0) {
      return iVar1;
    }
    piVar2 = piVar2 + 6;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0xb52838);
  return 0;
}



#pragma code_seg(".text$0086ABA0")
void  FUN_0086aba0()
{
  HWND pHVar1;
  
  pHVar1 = GetForegroundWindow();
  if (pHVar1 == (HWND)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0086abaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    GetDesktopWindow();
    return;
  }
  return;
}



/* mac: SNDPLATFORM_init (mac 00590744, fp) */
#pragma code_seg(".text$0086B0C0")
int  FUN_0086b0c0()
{
  int iVar1;
  uint uVar2;
  undefined4 unaff_ESI;
  uint *puVar3;
  
  DAT_00b50904 = CONCAT22((*(ushort*)((char*)&DAT_00b50904+2)),0x100);
  FUN_00864d10();
  iVar1 = 0;
  if (DAT_00b5095d != 0) {
    do {
      if ((*(byte *)(&DAT_00b50960 + iVar1) & 0x11) == 0x11) {
        DAT_00b50908 = ((uint (*)())FUN_00868a60)((DAT_00b50904 & 0xffff) << 3);
        break;
      }
      iVar1 = iVar1 + 1;
      DAT_00b50908 = 0;
    } while (iVar1 < (int)(uint)DAT_00b5095d);
  }
  DAT_00b50900 = ((uint (*)())FUN_00868a60)(DAT_00b50a80 * 0x104);
  ((uint (__fastcall*)())FUN_008688b0)(DAT_00b50900,DAT_00b50a80 * 0x104);
  if (DAT_00b508e8 != '\0') {
    puVar3 = &DAT_00b508f4;
    do {
      uVar2 = ((uint (*)())FUN_00868a60)(0x2020);
      puVar3[-2] = uVar2;
      uVar2 = uVar2 + 8;
      *puVar3 = uVar2;
      if ((uVar2 & 0xf) != 0) {
        do {
          uVar2 = uVar2 + 4;
        } while ((uVar2 & 0xf) != 0);
        *puVar3 = uVar2;
      }
      puVar3 = puVar3 + 1;
    } while ((int)puVar3 < 0xb508fc);
  }
  FUN_00864d30();
  if (DAT_00b508e6 == '\0') {
    _atexit(thunk_FUN_00867730);
    DAT_00b508e6 = '\x01';
  }
  iVar1 = FUN_0086a260(unaff_ESI);
  if (-1 < iVar1) {
    FUN_00869b10();
  }
  return iVar1;
}



/* mac: SNDPLATFORM_restore (mac 00590852, fp) */
#pragma code_seg(".text$0086B1A0")
undefined4  FUN_0086b1a0()
{
  int *piVar1;
  
  FUN_0086a970();
  FUN_00864d10();
  ((uint (*)())FUN_00868b80)(DAT_00b50900);
  if (DAT_00b50908 != 0) {
    ((uint (*)())FUN_00868b80)(DAT_00b50908);
  }
  if (DAT_00b508e8 != '\0') {
    piVar1 = &DAT_00b508ec;
    do {
      if (*piVar1 != 0) {
        ((uint (*)())FUN_00868b80)(*piVar1);
      }
      piVar1 = piVar1 + 1;
    } while ((int)piVar1 < 0xb508f4);
  }
  FUN_00864d30();
  return 0;
}



/* mac: _SNDbankheadercopy (mac 00596660, fp) */
#pragma code_seg(".text$0086B240")
size_t  FUN_0086b240(void *param_1, int param_2)
{
  size_t _Size;
  
  if (DAT_00b50a78 == '\0') {
    return 0xfffffff6;
  }
  _Size = FUN_0086b2a0(param_2);
  if ((int)_Size < 0) {
    return _Size;
  }
  _memmove(param_1,*(void **)(DAT_00b50ae8 + param_2 * 8),_Size);
  *(void **)(DAT_00b50ae8 + param_2 * 8) = param_1;
  return 0;
}



#pragma code_seg(".text$0086B340")
undefined4  FUN_0086b340(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_a4;
  undefined1 auStack_a0 [160];
  
  if (DAT_00b50a78 != '\0') {
    DAT_00b50ad4 = FUN_008691b0;
    iVar2 = FUN_0086e1e0();
    iVar4 = 0;
    *param_1 = iVar2;
    iVar1 = DAT_00b50ae8;
    *(int *)(DAT_00b50ae8 + iVar2 * 8) = param_2;
    *(undefined1 *)(iVar1 + 4 + iVar2 * 8) = 1;
    if (*(short *)(param_2 + 6) != 0) {
      do {
        iStack_a4 = FUN_0086e210(param_2,iVar4);
        if (iStack_a4 != 0) {
          iStack_a4 = iStack_a4 + 4;
          do {
            iVar3 = FUN_0086dc50(&iStack_a4,auStack_a0);
            FUN_0086db40(auStack_a0,param_2);
            FUN_0086b2d0(auStack_a0,0);
          } while (iVar3 != 0);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(param_2 + 6));
    }
    *(undefined1 *)(iVar1 + iVar2 * 8 + 4) = 0;
    return 8;
  }
  return 0xfffffff6;
}



#pragma code_seg(".text$0086B35B")
undefined4  FUN_0086b35b()
{
  uint stack0x00000000;
  uint stack0x00000004;

  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_stack_000000a8;
  int in_stack_000000ac;
  
  DAT_00b50ad4 = FUN_008691b0;
  iVar3 = FUN_0086e1e0();
  iVar2 = in_stack_000000ac;
  iVar5 = 0;
  *in_stack_000000a8 = iVar3;
  iVar1 = DAT_00b50ae8;
  *(int *)(DAT_00b50ae8 + iVar3 * 8) = in_stack_000000ac;
  *(undefined1 *)(iVar1 + 4 + iVar3 * 8) = 1;
  if (*(short *)(in_stack_000000ac + 6) != 0) {
    do {
      iVar4 = FUN_0086e210(iVar2,iVar5);
      while (iVar4 != 0) {
        iVar4 = FUN_0086dc50(&stack0x00000000,&stack0x00000004);
        FUN_0086db40(&stack0x00000004,iVar2);
        FUN_0086b2d0(&stack0x00000004,0);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(iVar2 + 6));
  }
  *(undefined1 *)(iVar1 + iVar3 * 8 + 4) = 0;
  return 8;
}



/* mac: SNDDRV_setfx (mac 0058e234, fp) */
#pragma code_seg(".text$0086B400")
void  FUN_0086b400(byte param_1)
{
  undefined *puVar1;
  
  FUN_00864d10();
  if ((param_1 & 0x10) != 0) {
    FUN_00869e00((int)DAT_00b50b00,DAT_00b50b04,DAT_00b50b08);
    FUN_00864d30();
    return;
  }
  if ((param_1 & 4) != 0) {
    if (DAT_00b50aec == 0) {
      FUN_0086f2f0();
      FUN_00864d30();
      return;
    }
    puVar1 = DAT_00b50af0;
    if (DAT_00b50aec != 1) {
      puVar1 = &DAT_00b10c58;
    }
    FUN_0086f140((*(ushort*)((char*)&DAT_00b50938+2)),puVar1);
  }
  FUN_00864d30();
  return;
}



/* mac: SNDPLATFORM_fxinit (mac 0058e2ca, calls) */
#pragma code_seg(".text$0086B470")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4  FUN_0086b470(undefined4 param_1, undefined4 param_2)
{
  _DAT_00b508fc = FUN_0086b400;
  ((uint (*)())FUN_0086b400)(param_2);
  return 0;
}



/* mac: _SNDMIX_setmasterlowpass (mac 00594d74, calls) */
#pragma code_seg(".text$0086B770")
void  FUN_0086b770(float param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  iVar3 = 0;
  local_c = 0;
  if ((*(uchar*)((char*)&DAT_00b52884+1)) != 0) {
    do {
      iVar1 = (&DAT_00b529f8)[iVar3];
      if (1.0 <= param_1) {
        if (iVar1 != 0) {
          ((uint (*)())FUN_00868b80)(iVar1);
          (&DAT_00b529f8)[iVar3] = 0;
        }
      }
      else {
        if (iVar1 == 0) {
          uVar2 = ((uint (*)())FUN_00868a60)(0x28);
          (&DAT_00b529f8)[iVar3] = uVar2;
          FUN_0086f3a0(uVar2);
          *(undefined4 *)((&DAT_00b529f8)[iVar3] + 8) = 0;
        }
        local_8 = (uint)(*(ushort*)((char*)&DAT_00b50938+2)) << 8;
        local_c = __ftol();
        local_c = local_c << 7;
        local_4 = 0x100;
        FUN_0086f3d0((&DAT_00b529f8)[iVar3],&local_c);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)(*(uchar*)((char*)&DAT_00b52884+1)));
  }
  return;
}



/* mac: _MIX_create (mac 00595054, fp) */
#pragma code_seg(".text$0086B9B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0086b9b0(undefined4 *param_1)
{
  uint uVar1;
  uint *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  FUN_0086f990(thunk_FUN_00868a60);
  FUN_0086f9a0(thunk_FUN_00868b80);
  (*(uchar*)((char*)&DAT_00b5288c+3)) = 0;
  _DAT_00b52880 = *param_1;
  DAT_00b52884 = param_1[1];
  DAT_00b52888 = param_1[2];
  FUN_00864d10();
  puVar2 = &DAT_00b529a8;
  do {
    uVar1 = ((uint (*)())FUN_00868a60)(0x20bc);
    puVar2[-2] = uVar1;
    uVar1 = uVar1 + 8;
    *puVar2 = uVar1;
    if ((uVar1 & 0x3f) != 0) {
      do {
        uVar1 = uVar1 + 4;
      } while ((uVar1 & 0x3f) != 0);
      *puVar2 = uVar1;
    }
    puVar2 = puVar2 + 1;
  } while ((int)puVar2 < 0xb529b0);
  if ((*(uchar*)((char*)&DAT_00b52884+2)) != '\0') {
    DAT_00b529d0 = ((uint (*)())FUN_00868a60)(0x400);
  }
  iVar4 = 0;
  if ((*(uchar*)((char*)&DAT_00b52884+1)) != '\0') {
    puVar2 = &DAT_00b529c0;
    do {
      uVar1 = ((uint (*)())FUN_00868a60)(0x440);
      puVar2[-4] = uVar1;
      *puVar2 = uVar1;
      if ((uVar1 & 0x3f) != 0) {
        do {
          uVar1 = uVar1 + 4;
        } while ((uVar1 & 0x3f) != 0);
        *puVar2 = uVar1;
      }
      iVar4 = iVar4 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar4 < (int)(DAT_00b52884 >> 8 & 0xff));
  }
  if ((char)DAT_00b52884 != '\0') {
    DAT_00b52a78 = ((uint (*)())FUN_00868a60)((DAT_00b52884 & 0xff) * 0x50);
    ((uint (__fastcall*)())FUN_008688b0)(DAT_00b52a78,(DAT_00b52884 & 0xff) * 0x50);
  }
  FUN_00864d30();
  FUN_0086f940();
  FUN_0086f900();
  FUN_0086f8c0();
  FUN_0086f890();
  ((uint (*)())FUN_0086bbe0)();
  iVar4 = 0;
  if ((*(uchar*)((char*)&DAT_00b52884+1)) != '\0') {
    puVar5 = &DAT_00b529e8;
    puVar3 = &DAT_00b52a08;
    do {
      *puVar5 = 0;
      FUN_0086f870(puVar3);
      *(undefined2 *)(puVar3 + 0x18) = 0;
      FUN_0086d140(puVar5,puVar3);
      ((uint (__fastcall*)())FUN_008688b0)(puVar5[-10],0x400);
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0x1c;
      puVar5 = puVar5 + 1;
    } while (iVar4 < (int)(DAT_00b52884 >> 8 & 0xff));
  }
  return;
}



/* mac: _MIX_destroy (mac 00595236, fp) */
#pragma code_seg(".text$0086BB40")
void  FUN_0086bb40()
{
  int *piVar1;
  int iVar2;
  
  FUN_00864d10();
  if (DAT_00b529d0 != 0) {
    ((uint (*)())FUN_00868b80)(DAT_00b529d0);
    DAT_00b529d0 = 0;
  }
  if (DAT_00b52a78 != 0) {
    ((uint (*)())FUN_00868b80)(DAT_00b52a78);
    DAT_00b52a78 = 0;
  }
  piVar1 = &DAT_00b529a0;
  do {
    if (*piVar1 != 0) {
      ((uint (*)())FUN_00868b80)(*piVar1);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
  } while ((int)piVar1 < 0xb529a8);
  iVar2 = 0;
  if ((*(uchar*)((char*)&DAT_00b52884+1)) != 0) {
    do {
      if ((&DAT_00b529b0)[iVar2] != 0) {
        ((uint (*)())FUN_00868b80)((&DAT_00b529b0)[iVar2]);
        (&DAT_00b529b0)[iVar2] = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)(*(uchar*)((char*)&DAT_00b52884+1)));
  }
  ((uint (*)())FUN_0086b770)(0x40000000);
  FUN_00864d30();
  return;
}



#pragma code_seg(".text$0086BBE0")
void  FUN_0086bbe0()
{
  if ((DAT_00b50a7f & 4) == 0) {
    DAT_00b52a80 = FUN_0086fbf0;
    DAT_00b52a7c = FUN_0086fb50;
    if ((DAT_00b50a7f & 2) == 0) {
      DAT_00b52a7c = FUN_0086fad0;
    }
  }
  else {
    DAT_00b52a7c = FUN_0086fd20;
    DAT_00b52a80 = FUN_0086fc70;
  }
  (*(ushort*)((char*)&DAT_00b5288c+0)) = 0x200;
  if ((*(uchar*)((char*)&DAT_00b52884+2)) != '\0') {
    (*(ushort*)((char*)&DAT_00b5288c+0)) = (ushort)(*(uchar*)((char*)&DAT_00b52884+1)) << 9;
  }
  return;
}



#pragma code_seg(".text$0086BC50")
void  FUN_0086bc50(undefined1 param_1)
{
  (*(uchar*)((char*)&DAT_00b5288c+2)) = param_1;
  return;
}



/* mac: _MIX_playinit (mac 00595314, fp) */
#pragma code_seg(".text$0086BC60")
void  FUN_0086bc60(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, int param_10, undefined4 param_11, undefined4 param_12, undefined1 param_13)
{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  undefined4 local_4;
  
  puVar3 = (undefined1 *)(param_1 * 0x50 + DAT_00b52a78);
  iVar1 = 0;
  *(undefined4 *)(puVar3 + 0x30) = 0;
  *(undefined4 *)(puVar3 + 0x38) = 0;
  *(undefined4 *)(puVar3 + 0x40) = 0;
  *(undefined4 *)(puVar3 + 0x48) = 0;
  *(undefined4 *)(puVar3 + 0x4c) = 0;
  *(undefined4 *)(puVar3 + 0x3c) = 0;
  local_10 = 1;
  local_4 = 0;
  if (param_2 == 8) {
    iVar1 = 3;
  }
  else if (param_2 == 7) {
    iVar1 = 3;
  }
  else if (param_2 == 9) {
    iVar1 = 0;
    local_10 = 0;
  }
  else if (param_2 == 10) {
    iVar1 = 6;
  }
  else if (param_2 == 4) {
    iVar1 = 9;
  }
  else if (param_2 == 0xe) {
    iVar1 = 0xc;
  }
  else if (param_2 == 0xf) {
    iVar1 = 0xf;
  }
  else if (param_2 == 0x10) {
    iVar1 = 0x12;
  }
  else if (param_2 == 0x40) {
    iVar1 = 0x15;
  }
  else if (param_2 == 0x14) {
    iVar1 = 0x18;
  }
  if (param_3 == 1) {
    if (0 < param_10) {
      iVar1 = iVar1 + 1;
    }
  }
  else if (param_3 == 0) {
    iVar1 = iVar1 + 2;
  }
  if (*(int *)(&DAT_00b52898 + iVar1 * 4) != 0) {
    uVar2 = ((uint (*)())FUN_00868a60)(*(undefined4 *)(&DAT_00b5291c + iVar1 * 4));
    *(undefined4 *)(puVar3 + 0x38) = uVar2;
    local_28 = param_4;
    local_1c = param_8;
    local_8 = (uint)DAT_00b50a7f;
    local_24 = param_5;
    local_20 = param_7;
    local_18 = param_9;
    local_14 = param_10;
    local_c = param_1;
    *(undefined4 *)(*(int *)(puVar3 + 0x38) + 4) = 0;
    *(undefined2 *)(*(int *)(puVar3 + 0x38) + 0x18) = 0xf0;
    *(undefined1 *)(*(int *)(puVar3 + 0x38) + 0x1a) = param_13;
    (**(code **)(&DAT_00b52898 + iVar1 * 4))(*(undefined4 *)(puVar3 + 0x38),&local_28);
    *(undefined4 *)(puVar3 + 0x34) = local_4;
    FUN_0086d140(puVar3 + 0x30,*(undefined4 *)(puVar3 + 0x38));
  }
  if (param_6 != 0) {
    if (param_3 != 0) {
      param_1 = -1;
    }
    iVar1 = ((uint (*)())FUN_00868a60)(0x1828);
    *(int *)(puVar3 + 0x3c) = iVar1;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined2 *)(*(int *)(puVar3 + 0x3c) + 0x18) = 200;
    FUN_008703b0(*(undefined4 *)(puVar3 + 0x3c),param_6,param_1);
    FUN_0086d140(puVar3 + 0x30,*(undefined4 *)(puVar3 + 0x3c));
  }
  *puVar3 = 1;
  return;
}



/* mac: _MIX_play (mac 0059551a, fp) */
#pragma code_seg(".text$0086BE20")
void  FUN_0086be20(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)(param_1 * 0x50 + DAT_00b52a78);
  iVar3 = 0;
  puVar2[0xb] = 0;
  *(undefined1 *)((int)puVar2 + 1) = 0;
  puVar2[9] = puVar2[10];
  puVar1 = puVar2;
  if ((*(uchar*)((char*)&DAT_00b52884+1)) != 0) {
    do {
      iVar3 = iVar3 + 1;
      puVar1[1] = puVar1[5];
      puVar1 = puVar1 + 1;
    } while (iVar3 < (int)(uint)(*(uchar*)((char*)&DAT_00b52884+1)));
  }
  *(undefined1 *)puVar2 = 2;
  return;
}


