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
undefined4 __fastcall FUN_007fc1c0(int *param_1, int _edx, float param_2);
undefined4 __fastcall FUN_007fc4b0(int param_1, int _edx, float *param_2);
undefined4 __fastcall FUN_007fcf60(int param_1);
undefined4 __fastcall FUN_007fcfb0(int *param_1, int _edx, float param_2);
undefined4 __fastcall FUN_007fd120(int param_1, int _edx, int *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007fd2f0(int param_1, int _edx, float param_2, float param_3, undefined4 param_4, int param_5, int param_6, int *param_7);
void __fastcall FUN_007fd3d0(int param_1, int _edx, int param_2, int param_3, undefined4 param_4, byte *param_5, uint *param_6);
undefined4 * __fastcall FUN_007fd870(undefined4 *param_1, int _edx, int param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_007fd950(int param_1, int _edx, float *param_2, float *param_3);
undefined4 * __fastcall FUN_007fdcb0(undefined4 *param_1, int _edx, int param_2);
undefined4 * __fastcall FUN_007fdcba(undefined4 *param_1);
void  FUN_007fdfc0();
void  FUN_007fe0e0();
void  FUN_007fe230();
void  FUN_007fe240();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007fe250(int param_1, int _edx, float *param_2, float *param_3);
undefined4 __fastcall FUN_007fe390(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9);
void __fastcall FUN_007fe400(int param_1, int _edx, float param_2);
undefined4 __fastcall FUN_007fea90(int param_1, int _edx, int param_2, char param_3);
undefined4  FUN_007fed50();
uint  FUN_007fede0(uint *param_1);
void  FUN_007fee90();
undefined4 * __fastcall FUN_007feea0(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_007feef0(undefined4 *param_1);
int __fastcall FUN_007fefe0(int param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_007ff040(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 * __fastcall FUN_007ff130(undefined4 *param_1, int _edx, byte param_2);
int __fastcall FUN_007ff930(undefined4 *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007ffd60(int param_1, int _edx, float *param_2, float *param_3);
int __fastcall FUN_007ffed0(int param_1);
int __fastcall FUN_007ffef0(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_007fff10(int param_1, int _edx, float *param_2, float *param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00800120(int param_1, int _edx, float *param_2, float *param_3);
undefined4 __fastcall FUN_00800340(int param_1, int _edx, float *param_2, float *param_3, float *param_4);
undefined4 * __fastcall FUN_00800580(undefined4 *param_1, int _edx, byte param_2);
undefined4 *  FUN_008005b0();
void  FUN_008007f0();
undefined4 * __fastcall FUN_00800810(undefined4 *param_1, int _edx, byte param_2);
undefined4  FUN_00800860(int *param_1, undefined4 param_2);
undefined4 * __fastcall FUN_00800b20(undefined4 *param_1);
uint FUN_004495c0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_007624e0();
uint FUN_007d2990();
uint FUN_007d2a20();
uint FUN_007d2a30();
uint FUN_007d2b50();
uint FUN_007d2d20();
uint FUN_007d2f50();
uint FUN_007d31b0();
uint FUN_007d31e0();
uint FUN_007d3290();
uint FUN_007d4070();
uint FUN_007d4530();
uint FUN_007fae90();
uint FUN_007fb1e0();
uint FUN_007fc320();
uint FUN_007fd640();
uint FUN_007fd680();
uint FUN_007fd710();
uint FUN_007fd7d0();
uint FUN_007fd820();
uint FUN_007fee50();
uint FUN_007ff0e0();
uint FUN_007ff190();
uint FUN_007ff340();
uint FUN_007ff3d0();
uint FUN_007ff580();
uint FUN_008005f0();
uint FUN_00800670();
uint FUN_00801810();
uint FUN_00801cf0();
uint FUN_00802620();
uint FUN_00802950();
uint FUN_00808c70();
uint FUN_00808c90();
uint FUN_00808ca0();
uint FUN_00808ce0();
uint FUN_00808d70();
uint FUN_00808de0();
uint FUN_00808e40();
uint FUN_00808ec0();
uint FUN_00808f00();
uint FUN_00808fd0();
uint FUN_008090e0();
uint FUN_008793ec();
uint FUN_0090cf9a();
uint FUN_0090cff9();
uint FUN_0090d031();
uint FUN_0097538e();
uint FUN_00975428();
uint FUN_00975633();
uint FUN_0097564d();
uint FUN_009f03b0();
extern undefined DAT_00abd1bc;
extern undefined DAT_00abd1c4;
extern undefined DAT_00abd27c;
extern undefined DAT_00abd284;
extern undefined DAT_00b0e340;
extern undefined DAT_00b0e34c;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b4e65c;
extern undefined DAT_00b4e660;
extern undefined PTR_FUN_00abd018;
extern undefined PTR_FUN_00abd064;
extern undefined PTR_FUN_00abd088;
extern undefined PTR_FUN_00abd1d0;
extern undefined PTR_FUN_00abd21c;
extern undefined PTR_FUN_00abd220;
extern undefined PTR_FUN_00abd2c4;
extern undefined PTR_FUN_00abd324;
extern undefined PTR_FUN_00abd354;
extern undefined PTR_FUN_00abd388;
extern undefined PTR_PTR_00aa1f38;
extern undefined PTR_PTR_00abd118;
extern undefined PTR_PTR_00abd168;
extern undefined PTR_PTR_00abd398;
extern undefined _DAT_00b0e320;
extern undefined _DAT_00b0e324;
extern undefined _DAT_00b0e354;

#pragma code_seg(".text$007FC1C0")
undefined4 __fastcall FUN_007fc1c0(int *param_1, int _edx, float param_2)
{
  float fVar1;
  
  if (param_1[0x2f] == -0x3d380000) {
    (**(code **)(*param_1 + 0x38))(0xc3480000);
  }
  if ((float)param_1[0x2f] != 0.0) {
    fVar1 = param_2 * (float)param_1[0x2f] * (float)(int)*(char *)((int)param_1 + 0xc5) +
            (float)param_1[0x30];
    param_1[0x30] = (int)fVar1;
    fVar1 = ABS(fVar1);
    if (1.0 <= fVar1) {
      if (fVar1 < 2.0) {
        (**(code **)(*param_1 + 0x34))();
        param_1[0x30] = (int)((float)param_1[0x30] - (float)(int)*(char *)((int)param_1 + 0xc5));
        return 2;
      }
      if (*(char *)((int)param_1 + 0xc6) == '\0') {
        (**(code **)(*param_1 + 0x34))();
        param_1[0x30] = 0x3f800000;
        return 2;
      }
      do {
        (**(code **)(*param_1 + 0x34))();
        fVar1 = (float)param_1[0x30] - (float)(int)*(char *)((int)param_1 + 0xc5);
        param_1[0x30] = (int)fVar1;
      } while (1.0 <= ABS(fVar1));
      return 2;
    }
  }
  return 0;
}



#pragma code_seg(".text$007FC4B0")
undefined4 __fastcall FUN_007fc4b0(int param_1, int _edx, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  char cVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float local_4;
  
  cVar7 = *param_2 != -100.0f;
  if (param_2[1] != -100.0f) {
    cVar7 = cVar7 + '\x02';
  }
  if (param_2[2] != -100.0f) {
    cVar7 = cVar7 + '\x04';
  }
  switch(cVar7) {
  case '\x01':
    if ((*(byte *)(param_1 + 0x39) & 4) != 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
      *(byte *)(param_1 + 0x39) = *(byte *)(param_1 + 0x39) & 0xfb;
      *(char *)(param_1 + 0x38) = *(char *)(param_1 + 0x38) + '\x01';
    }
    fVar4 = *(float *)(param_1 + 0x4c);
    fVar5 = *(float *)(param_1 + 0x58);
    fVar8 = (float10)fcos((float10)*param_2);
    fVar1 = (float)fVar8;
    fVar8 = (float10)fsin((float10)*param_2);
    fVar2 = *(float *)(param_1 + 0x40);
    *(float *)(param_1 + 0x58) =
         fVar5 * fVar1 + (float)((float10)*(float *)(param_1 + 0x5c) * fVar8);
    *(float *)(param_1 + 0x40) =
         (float)((float10)fVar2 * (float10)fVar1 + (float10)*(float *)(param_1 + 0x44) * fVar8);
    *(float *)(param_1 + 0x4c) =
         fVar4 * fVar1 + (float)((float10)*(float *)(param_1 + 0x50) * fVar8);
    fVar3 = (float)-fVar8;
    *(float *)(param_1 + 0x44) =
         (float)((float10)fVar2 * (float10)fVar3 +
                (float10)(float)((float10)*(float *)(param_1 + 0x44) * (float10)fVar1));
    *(float *)(param_1 + 0x50) =
         fVar4 * fVar3 + (float)((float10)*(float *)(param_1 + 0x50) * (float10)fVar1);
    *(float *)(param_1 + 0x5c) = fVar5 * fVar3 + *(float *)(param_1 + 0x5c) * fVar1;
    break;
  case '\x02':
    if ((*(byte *)(param_1 + 0x39) & 4) != 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
      bVar6 = *(byte *)(param_1 + 0x39) & 0xfb;
      goto LAB_007fc76a;
    }
    goto LAB_007fc770;
  case '\x03':
    if ((*(byte *)(param_1 + 0x39) & 4) != 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
      *(byte *)(param_1 + 0x39) = *(byte *)(param_1 + 0x39) & 0xfb;
      *(char *)(param_1 + 0x38) = *(char *)(param_1 + 0x38) + '\x01';
    }
    fVar4 = *(float *)(param_1 + 0x4c);
    fVar8 = (float10)fcos((float10)*param_2);
    fVar5 = *(float *)(param_1 + 0x58);
    fVar1 = (float)fVar8;
    fVar8 = (float10)fsin((float10)*param_2);
    fVar2 = *(float *)(param_1 + 0x40);
    *(float *)(param_1 + 0x58) =
         fVar1 * fVar5 + (float)(fVar8 * (float10)*(float *)(param_1 + 0x5c));
    *(float *)(param_1 + 0x40) =
         (float)((float10)fVar2 * (float10)fVar1 + (float10)*(float *)(param_1 + 0x44) * fVar8);
    *(float *)(param_1 + 0x4c) =
         fVar1 * fVar4 + (float)(fVar8 * (float10)*(float *)(param_1 + 0x50));
    fVar3 = (float)-fVar8;
    *(float *)(param_1 + 0x5c) = fVar3 * fVar5 + fVar1 * *(float *)(param_1 + 0x5c);
    *(float *)(param_1 + 0x44) =
         (float)((float10)fVar2 * (float10)fVar3 +
                (float10)(float)((float10)*(float *)(param_1 + 0x44) * (float10)fVar1));
    *(float *)(param_1 + 0x50) =
         fVar3 * fVar4 + (float)((float10)fVar1 * (float10)*(float *)(param_1 + 0x50));
    bVar6 = *(byte *)(param_1 + 0x39) | 4;
LAB_007fc76a:
    *(byte *)(param_1 + 0x39) = bVar6;
    *(char *)(param_1 + 0x38) = *(char *)(param_1 + 0x38) + '\x01';
LAB_007fc770:
    fVar4 = *(float *)(param_1 + 0x54);
    fVar8 = (float10)fcos((float10)param_2[1]);
    fVar1 = (float)fVar8;
    fVar8 = (float10)fsin((float10)param_2[1]);
    fVar2 = *(float *)(param_1 + 0x3c);
    fVar3 = *(float *)(param_1 + 0x48);
    *(float *)(param_1 + 0x3c) =
         (float)((float10)fVar2 * (float10)fVar1 - (float10)*(float *)(param_1 + 0x44) * fVar8);
    *(float *)(param_1 + 0x48) =
         (float)((float10)fVar1 * (float10)fVar3) -
         (float)(fVar8 * (float10)*(float *)(param_1 + 0x50));
    *(float *)(param_1 + 0x54) =
         fVar1 * fVar4 - (float)(fVar8 * (float10)*(float *)(param_1 + 0x5c));
    *(float *)(param_1 + 0x44) =
         (float)((float10)fVar2 * fVar8) +
         (float)((float10)*(float *)(param_1 + 0x44) * (float10)fVar1);
    *(float *)(param_1 + 0x50) =
         (float)(fVar8 * (float10)fVar3) +
         (float)((float10)fVar1 * (float10)*(float *)(param_1 + 0x50));
    *(float *)(param_1 + 0x5c) =
         (float)(fVar8 * (float10)fVar4 + (float10)(fVar1 * *(float *)(param_1 + 0x5c)));
    break;
  case '\x04':
    if ((*(byte *)(param_1 + 0x39) & 4) != 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
      bVar6 = *(byte *)(param_1 + 0x39) & 0xfb;
      goto LAB_007fcaa7;
    }
    goto LAB_007fcaad;
  case '\x05':
    if ((*(byte *)(param_1 + 0x39) & 4) != 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
      *(byte *)(param_1 + 0x39) = *(byte *)(param_1 + 0x39) & 0xfb;
      *(char *)(param_1 + 0x38) = *(char *)(param_1 + 0x38) + '\x01';
    }
    fVar4 = *(float *)(param_1 + 0x4c);
    fVar8 = (float10)fcos((float10)*param_2);
    fVar5 = *(float *)(param_1 + 0x58);
    fVar1 = (float)fVar8;
    fVar8 = (float10)fsin((float10)*param_2);
    fVar2 = *(float *)(param_1 + 0x40);
    *(float *)(param_1 + 0x58) =
         fVar1 * fVar5 + (float)(fVar8 * (float10)*(float *)(param_1 + 0x5c));
    *(float *)(param_1 + 0x40) =
         (float)((float10)fVar2 * (float10)fVar1 + (float10)*(float *)(param_1 + 0x44) * fVar8);
    *(float *)(param_1 + 0x4c) =
         fVar1 * fVar4 + (float)(fVar8 * (float10)*(float *)(param_1 + 0x50));
    fVar3 = (float)-fVar8;
    fVar9 = (float10)fVar2 * (float10)fVar3 +
            (float10)(float)((float10)*(float *)(param_1 + 0x44) * (float10)fVar1);
    fVar2 = fVar3 * fVar4 + (float)((float10)fVar1 * (float10)*(float *)(param_1 + 0x50));
    local_4 = fVar3 * fVar5 + fVar1 * *(float *)(param_1 + 0x5c);
    goto LAB_007fca95;
  case '\x06':
    if ((*(byte *)(param_1 + 0x39) & 4) != 0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0x3f800000;
      *(byte *)(param_1 + 0x39) = *(byte *)(param_1 + 0x39) & 0xfb;
      *(char *)(param_1 + 0x38) = *(char *)(param_1 + 0x38) + '\x01';
    }
    fVar4 = *(float *)(param_1 + 0x54);
    fVar8 = (float10)fcos((float10)param_2[1]);
    fVar1 = (float)fVar8;
    fVar8 = (float10)fsin((float10)param_2[1]);
    fVar2 = *(float *)(param_1 + 0x3c);
    fVar3 = *(float *)(param_1 + 0x48);
    *(float *)(param_1 + 0x54) =
         fVar1 * fVar4 - (float)(fVar8 * (float10)*(float *)(param_1 + 0x5c));
    *(float *)(param_1 + 0x3c) =
         (float)((float10)fVar2 * (float10)fVar1 - (float10)*(float *)(param_1 + 0x44) * fVar8);
    *(float *)(param_1 + 0x48) =
         (float)((float10)fVar1 * (float10)fVar3) -
         (float)(fVar8 * (float10)*(float *)(param_1 + 0x50));
    fVar9 = (float10)(float)((float10)fVar2 * fVar8) +
            (float10)(float)((float10)*(float *)(param_1 + 0x44) * (float10)fVar1);
    fVar2 = (float)(fVar8 * (float10)fVar3) +
            (float)((float10)fVar1 * (float10)*(float *)(param_1 + 0x50));
    local_4 = (float)(fVar8 * (float10)fVar4 + (float10)(fVar1 * *(float *)(param_1 + 0x5c)));
LAB_007fca95:
    *(float *)(param_1 + 0x44) = (float)fVar9;
    *(float *)(param_1 + 0x50) = fVar2;
    *(float *)(param_1 + 0x5c) = local_4;
    bVar6 = *(byte *)(param_1 + 0x39) | 4;
LAB_007fcaa7:
    *(byte *)(param_1 + 0x39) = bVar6;
    *(char *)(param_1 + 0x38) = *(char *)(param_1 + 0x38) + '\x01';
LAB_007fcaad:
    fVar4 = *(float *)(param_1 + 0x48);
    fVar5 = *(float *)(param_1 + 0x54);
    fVar8 = (float10)fcos((float10)param_2[2]);
    fVar1 = (float)fVar8;
    fVar8 = (float10)fsin((float10)param_2[2]);
    fVar2 = *(float *)(param_1 + 0x3c);
    *(float *)(param_1 + 0x3c) =
         (float)((float10)fVar2 * (float10)fVar1 + (float10)*(float *)(param_1 + 0x40) * fVar8);
    *(float *)(param_1 + 0x48) =
         fVar1 * fVar4 + (float)(fVar8 * (float10)*(float *)(param_1 + 0x4c));
    *(float *)(param_1 + 0x54) =
         fVar1 * fVar5 + (float)(fVar8 * (float10)*(float *)(param_1 + 0x58));
    fVar3 = (float)-fVar8;
    *(float *)(param_1 + 0x40) =
         (float)((float10)fVar2 * (float10)fVar3 +
                (float10)(float)((float10)*(float *)(param_1 + 0x40) * (float10)fVar1));
    *(float *)(param_1 + 0x4c) =
         fVar3 * fVar4 + (float)((float10)fVar1 * (float10)*(float *)(param_1 + 0x4c));
    *(float *)(param_1 + 0x58) = fVar3 * fVar5 + fVar1 * *(float *)(param_1 + 0x58);
    break;
  case '\a':
    fVar8 = (float10)fcos((float10)*param_2);
    fVar1 = (float)fVar8;
    fVar8 = (float10)fsin((float10)*param_2);
    fVar2 = (float)fVar8;
    fVar8 = (float10)fcos((float10)param_2[1]);
    fVar3 = (float)fVar8;
    fVar8 = (float10)fsin((float10)param_2[1]);
    fVar9 = (float10)fcos((float10)param_2[2]);
    fVar10 = (float10)fsin((float10)param_2[2]);
    *(float *)(param_1 + 0x3c) = (float)(fVar9 * (float10)fVar3);
    *(float *)(param_1 + 0x40) = (float)-(fVar10 * (float10)fVar3);
    *(float *)(param_1 + 0x44) = (float)fVar8;
    *(float *)(param_1 + 0x48) = (float)(fVar10 * (float10)fVar1 + fVar8 * (float10)fVar2 * fVar9);
    *(float *)(param_1 + 0x4c) = (float)(fVar9 * (float10)fVar1 - fVar8 * (float10)fVar2 * fVar10);
    *(float *)(param_1 + 0x50) = -(fVar3 * fVar2);
    *(float *)(param_1 + 0x54) = (float)(fVar10 * (float10)fVar2 - fVar8 * (float10)fVar1 * fVar9);
    *(float *)(param_1 + 0x58) = (float)(fVar9 * (float10)fVar2 + fVar8 * (float10)fVar1 * fVar10);
    *(float *)(param_1 + 0x5c) = fVar3 * fVar1;
    break;
  default:
    goto switchD_007fc4f2_default;
  }
  *(byte *)(param_1 + 0x39) = *(byte *)(param_1 + 0x39) | 4;
  *(char *)(param_1 + 0x38) = *(char *)(param_1 + 0x38) + '\x01';
switchD_007fc4f2_default:
  return 0;
}



#pragma code_seg(".text$007FCF60")
undefined4 __fastcall FUN_007fcf60(int param_1)
{
  ushort uVar1;
  char cVar2;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    FUN_007fb1e0();
  }
  else {
    cVar2 = FUN_007fae90();
    if ((cVar2 != '\0') &&
       (uVar1 = *(ushort *)(*(int *)(param_1 + 0x34) + 0xc), uVar1 != *(byte *)(param_1 + 0x9f))) {
      *(char *)(param_1 + 0x9f) = (char)uVar1;
      *(undefined1 *)(param_1 + 0x9c) = 1;
      return 2;
    }
  }
  return 2;
}



#pragma code_seg(".text$007FCFB0")
undefined4 __fastcall FUN_007fcfb0(int *param_1, int _edx, float param_2)
{
  float fVar1;
  
  if (param_1[0x28] == -0x3d380000) {
    (**(code **)(*param_1 + 0x38))(0xc3480000);
  }
  if ((float)param_1[0x28] != 0.0) {
    fVar1 = param_2 * (float)param_1[0x28] * (float)(int)*(char *)((int)param_1 + 0xa9) +
            (float)param_1[0x29];
    param_1[0x29] = (int)fVar1;
    fVar1 = ABS(fVar1);
    if (1.0 <= fVar1) {
      if (fVar1 < 2.0) {
        (**(code **)(*param_1 + 0x34))();
        param_1[0x29] = (int)((float)param_1[0x29] - (float)(int)*(char *)((int)param_1 + 0xa9));
        return 2;
      }
      if (*(char *)((int)param_1 + 0xaa) == '\0') {
        (**(code **)(*param_1 + 0x34))();
        param_1[0x29] = 0x3f800000;
        return 2;
      }
      do {
        (**(code **)(*param_1 + 0x34))();
        fVar1 = (float)param_1[0x29] - (float)(int)*(char *)((int)param_1 + 0xa9);
        param_1[0x29] = (int)fVar1;
      } while (1.0 <= ABS(fVar1));
      return 2;
    }
  }
  return 0;
}



/* mac: cS3DModelInstanceAnimatedSprite::LoadSpriteResource (mac 00139a34, fp) */
#pragma code_seg(".text$007FD120")
undefined4 __fastcall FUN_007fd120(int param_1, int _edx, int *param_2)
{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iStack_1c;
  int local_18;
  int *piStack_14;
  int *local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar2 = param_2;
  local_10 = DAT_00b43ca8;
  if (param_2 != (int *)0x0) {
    local_18 = param_1;
    iVar4 = (**(code **)(*param_2 + 0xc))();
    uVar1 = *(undefined4 *)(iVar4 + 0x10);
    iVar4 = (**(code **)(*piVar2 + 0xc))();
    uStack_c = *(undefined4 *)(iVar4 + 0xc);
    uStack_4 = 0;
    uStack_8 = uVar1;
    iVar4 = (**(code **)(*piVar2 + 0xc))();
    *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar4 + 0x3c);
    uVar8 = 0;
    param_1 = param_1 + 200;
    iVar4 = -0xa0 - local_18;
    iStack_1c = -0xb4 - local_18;
    do {
      iVar5 = (**(code **)(*piVar2 + 0xc))();
      *(undefined4 *)(param_1 + -0x18) = *(undefined4 *)(iVar5 + iVar4 + param_1);
      iVar5 = (**(code **)(*piVar2 + 0xc))();
      uStack_4 = *(undefined4 *)(iVar5 + iStack_1c + param_1);
      cVar3 = (**(code **)(*local_10 + 0xc))(&uStack_c,0x69b6f01c,&piStack_14,0,0);
      if (cVar3 == '\0') break;
      FUN_007fc320(piStack_14);
      (**(code **)(*piStack_14 + 8))();
      uVar8 = uVar8 + 1;
      param_1 = param_1 + 4;
    } while (uVar8 < 5);
    param_2 = (int *)0x0;
    piVar6 = (int *)FUN_008793ec();
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x14))(0x1ac0e11a,0xfac0e219,&param_2);
    }
    if ((param_2 != (int *)0x0) && (uVar8 == 5)) {
      iStack_1c = 0;
      puVar7 = (undefined4 *)(**(code **)(*piVar2 + 0xc))();
      uStack_c = *puVar7;
      iVar4 = (**(code **)(*piVar2 + 0xc))();
      uStack_8 = *(undefined4 *)(iVar4 + 4);
      iVar4 = (**(code **)(*piVar2 + 0xc))();
      uStack_4 = *(undefined4 *)(iVar4 + 8);
      cVar3 = (**(code **)(*param_2 + 0x18))(&uStack_c,&iStack_1c);
      iVar4 = local_18;
      if (cVar3 == '\0') {
        iStack_1c = 0;
      }
      if (*(int *)(local_18 + 0xc4) != 0) {
        FUN_008090e0();
      }
      *(int *)(iVar4 + 0xc4) = iStack_1c;
      if (iStack_1c != 0) {
        FUN_004495c0();
        return 1;
      }
    }
    uVar8 = uVar8 - 1;
    if (uVar8 < 5) {
      puVar7 = (undefined4 *)(local_18 + 200 + uVar8 * 4);
      do {
        piVar2 = (int *)*puVar7;
        if ((piVar2 != (int *)0x0) && ((int *)*piVar2 != (int *)0x0)) {
          (**(code **)(*(int *)*piVar2 + 8))();
          *piVar2 = 0;
          piVar2[1] = 0;
        }
        uVar8 = uVar8 - 1;
        puVar7 = puVar7 + -1;
      } while (uVar8 < 5);
    }
    FUN_004495c0();
  }
  return 0;
}



/* mac: cS3DModelInstanceAnimatedSprite::GetTextureResourceData (mac 00139294, fp) */
#pragma code_seg(".text$007FD2F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007fd2f0(int param_1, int _edx, float param_2, float param_3, undefined4 param_4, int param_5, int param_6, int *param_7)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  
  iVar1 = *(int *)(param_1 + 200 + param_5 * 4);
  if (iVar1 == 0) {
    *param_7 = 0;
    return;
  }
  uVar2 = *(uint *)(iVar1 + 0x20);
  fVar4 = (float)(int)uVar2;
  if ((int)uVar2 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  param_3 = param_3 - (float)param_6 * 1.5707964;
  if (param_3 < 0.0) {
    param_3 = param_3 + 6.2831855;
  }
  uVar3 = *(uint *)(iVar1 + 0x1c);
  fVar5 = (float)*(int *)(iVar1 + 0x1c);
  if ((int)uVar3 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  uVar6 = (int)(fVar5 * _DAT_00b0e320 * param_3 + 12582912.0) + 0xb4c00000;
  if (uVar3 <= uVar6) {
    uVar6 = uVar6 % uVar3;
  }
  *param_7 = *(int *)(iVar1 + 4) +
             (*(int *)(iVar1 + 0x24) *
              (((int)(fVar4 * ((param_2 + 3.1415927) - *(float *)(iVar1 + 0xc)) * _DAT_00b0e320 +
                     12582912.0) + 0xb4c00000U) % uVar2) + *(int *)(iVar1 + 0x28) * uVar6) * 8;
  return;
}



/* mac: cS3DModelInstanceAnimatedSprite::GetTextureData (mac 00138400, fp) */
#pragma code_seg(".text$007FD3D0")
void __fastcall FUN_007fd3d0(int param_1, int _edx, int param_2, int param_3, undefined4 param_4, byte *param_5, uint *param_6)
{
  float fVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint local_20;
  uint local_1c;
  
  fVar1 = *(float *)(param_1 + 0xb0 + param_2 * 4);
  uVar9 = (int)(char)param_5[4] >> 0x1f;
  iVar10 = 1 << (param_5[1] & 0x1f);
  iVar8 = ((int)(char)param_5[4] ^ uVar9) - uVar9;
  uVar9 = (int)(char)param_5[5] >> 0x1f;
  fVar5 = 1.0 / (float)iVar10;
  bVar2 = param_5[5];
  iVar11 = ((int)(char)param_5[5] ^ uVar9) - uVar9;
  bVar3 = param_5[4];
  local_1c = (uint)param_5[2];
  local_20 = (uint)param_5[3];
  bVar4 = *param_5;
  *param_6 = (uint)bVar4;
  if (param_3 != 0) {
    uVar9 = iVar8 * param_3;
    puVar7 = param_6;
    if ((uint)(iVar10 - iVar8) < uVar9 + local_1c) {
      uVar9 = uVar9 - ((int)(iVar10 - local_1c) / iVar8) * iVar8;
      local_20 = local_20 + iVar11;
      if (iVar10 - iVar11 < (int)local_20) {
        local_20 = 0;
        *param_6 = bVar4 + 1;
      }
      local_1c = 0;
      puVar7 = (uint *)((iVar10 / iVar8) * iVar8);
    }
    while ((uint)(iVar10 - iVar8) < uVar9) {
      local_20 = local_20 + iVar11;
      uVar9 = uVar9 - (int)puVar7;
      if (iVar10 - iVar11 < (int)local_20) {
        *param_6 = *param_6 + 1;
        local_20 = 0;
      }
    }
    local_1c = local_1c + uVar9;
  }
  if ((char)bVar3 < '\0') {
    fVar6 = (float)(int)(local_1c + iVar8) * fVar5;
    *(float *)(param_1 + 0xec) = fVar6;
    *(float *)(param_1 + 0x104) = fVar6;
  }
  else {
    fVar6 = (float)(int)local_1c;
    local_1c = local_1c + iVar8;
    *(float *)(param_1 + 0xec) = fVar6 * fVar5;
    *(float *)(param_1 + 0x104) = fVar6 * fVar5;
  }
  *(float *)(param_1 + 0x11c) = (float)(int)local_1c * fVar5;
  *(float *)(param_1 + 0x134) = (float)(int)local_1c * fVar5;
  if ((char)bVar2 < '\0') {
    fVar6 = (float)(int)(local_20 + iVar11) * fVar5;
    *(float *)(param_1 + 0xf0) = fVar6;
  }
  else {
    fVar6 = (float)(int)local_20;
    local_20 = local_20 + iVar11;
    fVar6 = fVar6 * fVar5;
    *(float *)(param_1 + 0xf0) = fVar6;
  }
  *(float *)(param_1 + 0x108) = (float)(int)local_20 * fVar5;
  *(float *)(param_1 + 0x120) = (float)(int)local_20 * fVar5;
  *(float *)(param_1 + 0x138) = fVar6;
  param_6[1] = (uint)(float)iVar8;
  param_6[2] = (uint)(float)iVar11;
  param_6[3] = (uint)(float)(int)(char)param_5[6];
  param_6[4] = (uint)(float)(int)(char)param_5[7];
  if (0.0001 <= ABS(fVar1 - 1.0)) {
    param_6[1] = (uint)((float)iVar8 * fVar1);
    param_6[2] = (uint)((float)iVar11 * fVar1);
    param_6[3] = (uint)(fVar1 * (float)param_6[3]);
    param_6[4] = (uint)(fVar1 * (float)param_6[4]);
    return;
  }
  return;
}



#pragma code_seg(".text$007FD870")
undefined4 * __fastcall FUN_007fd870(undefined4 *param_1, int _edx, int param_2)
{
  if (param_2 != 0) {
    param_1[1] = &DAT_00abd1c4;
    param_1[10] = &DAT_00abd1bc;
    param_1[0x33] = &PTR_PTR_00aa1f38;
  }
  *param_1 = &PTR_PTR_00abd168;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_PTR_00abd118;
  FUN_00802950(0);
  *param_1 = &PTR_FUN_00abd088;
  param_1[2] = &PTR_FUN_00abd064;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_FUN_00abd018;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -200;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0xff;
  *(undefined1 *)((int)param_1 + 0xb9) = 0xff;
  *(undefined1 *)((int)param_1 + 0xc5) = 1;
  *(undefined2 *)((int)param_1 + 0x9e) = 1;
  param_1[0x30] = 0;
  *(undefined1 *)((int)param_1 + 0xc6) = 0;
  param_1[0x2f] = 0xc2c80000;
  *(undefined1 *)(param_1 + 0x31) = 3;
  return param_1;
}



#pragma code_seg(".text$007FD950")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_007fd950(int param_1, int _edx, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = _DAT_00b0e324 / SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3);
  fVar1 = fVar1 * fVar4;
  fVar2 = fVar4 * fVar2;
  fVar3 = fVar3 * fVar4;
  fVar6 = fVar3 * param_3[1] - fVar2 * param_3[2];
  fVar7 = fVar1 * param_3[2] - fVar3 * *param_3;
  fVar4 = fVar2 * *param_3 - fVar1 * param_3[1];
  fVar5 = _DAT_00b0e324 / SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar4 * fVar4);
  fVar6 = fVar6 * fVar5;
  fVar7 = fVar7 * fVar5;
  fVar4 = fVar4 * fVar5;
  *(float *)(param_1 + 0x38) = fVar6;
  *(float *)(param_1 + 0x50) = fVar4;
  *(float *)(param_1 + 0x44) = fVar7;
  *(float *)(param_1 + 0x3c) = fVar4 * fVar2 - fVar7 * fVar3;
  *(float *)(param_1 + 0x48) = fVar6 * fVar3 - fVar4 * fVar1;
  *(float *)(param_1 + 0x54) = fVar7 * fVar1 - fVar6 * fVar2;
  *(float *)(param_1 + 0x40) = fVar1;
  *(float *)(param_1 + 0x58) = fVar3;
  *(float *)(param_1 + 0x4c) = fVar2;
  *(char *)(param_1 + 0x34) = *(char *)(param_1 + 0x34) + '\x01';
  *(byte *)(param_1 + 0x35) = *(byte *)(param_1 + 0x35) | 4;
  return 2;
}



#pragma code_seg(".text$007FDCB0")
undefined4 * __fastcall FUN_007fdcb0(undefined4 *param_1, int _edx, int param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  
  if (param_2 != 0) {
    param_1[1] = &DAT_00abd284;
    param_1[3] = &DAT_00abd27c;
    param_1[0x5c] = &PTR_PTR_00aa1f38;
  }
  *param_1 = &PTR_PTR_00abd168;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_PTR_00abd118;
  FUN_00801cf0(0);
  *param_1 = &PTR_FUN_00abd220;
  param_1[2] = &PTR_FUN_00abd21c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_FUN_00abd1d0;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x16c;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  param_1[0xf] = DAT_00b4e65c;
  param_1[0x10] = DAT_00b4e65c;
  param_1[0x11] = DAT_00b4e65c;
  param_1[0x12] = DAT_00b4e65c;
  param_1[0x13] = DAT_00b4e65c;
  param_1[0x14] = DAT_00b4e65c;
  param_1[0x15] = DAT_00b4e65c;
  param_1[0x16] = DAT_00b4e65c;
  param_1[0x17] = DAT_00b4e65c;
  param_1[0x18] = DAT_00b4e65c;
  param_1[0x19] = DAT_00b4e65c;
  param_1[0x1a] = DAT_00b4e65c;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0;
  param_1[0x13] = 0x3f800000;
  param_1[0x16] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0x3f800000;
  param_1[0x1b] = 0x3f800000;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0x3f800000;
  param_1[0x20] = 0x3f800000;
  param_1[0x21] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x22) = 0xff;
  *(undefined1 *)((int)param_1 + 0x89) = 0xff;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x27) = 1;
  *(undefined1 *)((int)param_1 + 0x9d) = 1;
  *(undefined1 *)((int)param_1 + 0x9e) = 0xff;
  *(undefined1 *)((int)param_1 + 0x9f) = 0;
  param_1[0x28] = 0x3a83126f;
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 3;
  *(undefined1 *)((int)param_1 + 0xa9) = 1;
  *(undefined1 *)((int)param_1 + 0xaa) = 0;
  param_1[0x2b] = 0;
  param_1[0x31] = 0;
  param_1[0x4f] = DAT_00b4e65c;
  param_1[0x50] = DAT_00b4e65c;
  param_1[0x51] = DAT_00b4e65c;
  param_1[0x52] = DAT_00b4e65c;
  param_1[0x53] = DAT_00b4e65c;
  param_1[0x54] = DAT_00b4e65c;
  param_1[0x55] = DAT_00b4e65c;
  param_1[0x56] = DAT_00b4e65c;
  param_1[0x57] = DAT_00b4e65c;
  param_1[0x58] = DAT_00b4e65c;
  param_1[0x59] = DAT_00b4e65c;
  param_1[0x5a] = DAT_00b4e65c;
  param_1[7] = 1;
  puVar2 = param_1 + 0x32;
  param_2 = 5;
  do {
    puVar1 = *(undefined4 **)(DAT_00b0e340 + 8);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_0090cf9a();
    }
    *(undefined4 *)(DAT_00b0e340 + 8) = *puVar1;
    *(int *)(DAT_00b0e340 + 0xc) = *(int *)(DAT_00b0e340 + 0xc) + 1;
    *puVar1 = 0;
    puVar1[1] = 0;
    *puVar2 = puVar1;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  puVar2 = (undefined4 *)FUN_005e55e0(0x14);
  param_1[0x25] = puVar2;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2 = param_1 + 0x37;
  for (iVar4 = 0x18; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar3 = (undefined1 *)((int)param_1 + 0xea);
  iVar4 = 4;
  do {
    puVar3[1] = 0xff;
    *puVar3 = 0xff;
    puVar3[-1] = 0xff;
    puVar3[-2] = 0xff;
    puVar3 = puVar3 + 0x18;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_007d2b50(1,1,1,1,1,1,0,3,4,5,4,0x3f000000,1,0xffffffff);
  return param_1;
}



#pragma code_seg(".text$007FDCBA")
undefined4 * __fastcall FUN_007fdcba(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 uVar5;
  undefined4 *unaff_EBX;
  bool in_ZF;
  int iStack0000000c;
  
  if (!in_ZF) {
    param_1[1] = &DAT_00abd284;
    param_1[3] = &DAT_00abd27c;
    param_1[0x5c] = &PTR_PTR_00aa1f38;
  }
  *param_1 = &PTR_PTR_00abd168;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_PTR_00abd118;
  FUN_00801cf0(unaff_EBX);
  *param_1 = &PTR_FUN_00abd220;
  param_1[2] = &PTR_FUN_00abd21c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_FUN_00abd1d0;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x16c;
  param_1[0xd] = unaff_EBX;
  uVar5 = SUB41(unaff_EBX,0);
  *(undefined1 *)(param_1 + 0xe) = uVar5;
  *(undefined1 *)((int)param_1 + 0x39) = uVar5;
  param_1[0xf] = DAT_00b4e65c;
  param_1[0x10] = DAT_00b4e65c;
  param_1[0x11] = DAT_00b4e65c;
  param_1[0x12] = DAT_00b4e65c;
  param_1[0x13] = DAT_00b4e65c;
  param_1[0x14] = DAT_00b4e65c;
  param_1[0x15] = DAT_00b4e65c;
  param_1[0x16] = DAT_00b4e65c;
  param_1[0x17] = DAT_00b4e65c;
  param_1[0x18] = DAT_00b4e65c;
  param_1[0x19] = DAT_00b4e65c;
  param_1[0x1a] = DAT_00b4e65c;
  param_1[0x12] = unaff_EBX;
  param_1[0x15] = unaff_EBX;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = unaff_EBX;
  param_1[0x13] = 0x3f800000;
  param_1[0x16] = unaff_EBX;
  param_1[0x11] = unaff_EBX;
  param_1[0x14] = unaff_EBX;
  param_1[0x17] = 0x3f800000;
  param_1[0x1b] = 0x3f800000;
  param_1[0x18] = unaff_EBX;
  param_1[0x19] = unaff_EBX;
  param_1[0x1a] = unaff_EBX;
  *(undefined1 *)((int)param_1 + 0x39) = uVar5;
  *(undefined1 *)(param_1 + 0xe) = uVar5;
  param_1[0x1c] = unaff_EBX;
  param_1[0x1d] = unaff_EBX;
  param_1[0x1e] = unaff_EBX;
  param_1[0x1f] = 0x3f800000;
  param_1[0x20] = 0x3f800000;
  param_1[0x21] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x22) = 0xff;
  *(undefined1 *)((int)param_1 + 0x89) = 0xff;
  param_1[0x23] = unaff_EBX;
  param_1[0x24] = unaff_EBX;
  param_1[0x25] = unaff_EBX;
  param_1[0x26] = unaff_EBX;
  *(undefined1 *)(param_1 + 0x27) = 1;
  *(undefined1 *)((int)param_1 + 0x9d) = 1;
  *(undefined1 *)((int)param_1 + 0x9e) = 0xff;
  *(undefined1 *)((int)param_1 + 0x9f) = uVar5;
  param_1[0x28] = 0x3a83126f;
  param_1[0x29] = unaff_EBX;
  *(undefined1 *)(param_1 + 0x2a) = 3;
  *(undefined1 *)((int)param_1 + 0xa9) = 1;
  *(undefined1 *)((int)param_1 + 0xaa) = uVar5;
  param_1[0x2b] = unaff_EBX;
  param_1[0x31] = unaff_EBX;
  param_1[0x4f] = DAT_00b4e65c;
  param_1[0x50] = DAT_00b4e65c;
  param_1[0x51] = DAT_00b4e65c;
  param_1[0x52] = DAT_00b4e65c;
  param_1[0x53] = DAT_00b4e65c;
  param_1[0x54] = DAT_00b4e65c;
  param_1[0x55] = DAT_00b4e65c;
  param_1[0x56] = DAT_00b4e65c;
  param_1[0x57] = DAT_00b4e65c;
  param_1[0x58] = DAT_00b4e65c;
  param_1[0x59] = DAT_00b4e65c;
  param_1[0x5a] = DAT_00b4e65c;
  param_1[7] = 1;
  puVar2 = param_1 + 0x32;
  iStack0000000c = 5;
  do {
    puVar1 = *(undefined4 **)(DAT_00b0e340 + 8);
    if (puVar1 == unaff_EBX) {
      puVar1 = (undefined4 *)FUN_0090cf9a();
    }
    *(undefined4 *)(DAT_00b0e340 + 8) = *puVar1;
    *(int *)(DAT_00b0e340 + 0xc) = *(int *)(DAT_00b0e340 + 0xc) + 1;
    *puVar1 = unaff_EBX;
    puVar1[1] = unaff_EBX;
    *puVar2 = puVar1;
    puVar2 = puVar2 + 1;
    iStack0000000c = iStack0000000c + -1;
  } while (iStack0000000c != 0);
  puVar2 = (undefined4 *)FUN_005e55e0(0x14);
  param_1[0x25] = puVar2;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2 = param_1 + 0x37;
  for (iVar4 = 0x18; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar3 = (undefined1 *)((int)param_1 + 0xea);
  iVar4 = 4;
  do {
    puVar3[1] = 0xff;
    *puVar3 = 0xff;
    puVar3[-1] = 0xff;
    puVar3[-2] = 0xff;
    puVar3 = puVar3 + 0x18;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_007d2b50(1,1,1,1,1,1,unaff_EBX,3,4,5,4,0x3f000000,1,0xffffffff);
  return param_1;
}



#pragma code_seg(".text$007FDFC0")
void  FUN_007fdfc0()
{
  ((uint (__fastcall*)())FUN_007fefe0)();
  return;
}



#pragma code_seg(".text$007FE0E0")
void  FUN_007fe0e0()
{
  FUN_007fd680();
  return;
}



/* mac: __ZThn4_N31cS3DModelInstanceAnimatedSprite4PickEP15cSC4PickContext (mac 006784ce, fp) */
#pragma code_seg(".text$007FE230")
void  FUN_007fe230()
{
  FUN_007fd710();
  return;
}



#pragma code_seg(".text$007FE240")
void  FUN_007fe240()
{
  FUN_007fd640();
  return;
}



#pragma code_seg(".text$007FE250")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007fe250(int param_1, int _edx, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = *(float *)(param_1 + 0x60) - *param_2;
  fVar1 = *(float *)(param_1 + 100) - param_2[1];
  fVar2 = *(float *)(param_1 + 0x68) - param_2[2];
  fVar3 = _DAT_00b0e324 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar4 * fVar4);
  fVar4 = fVar3 * fVar4;
  fVar1 = fVar3 * fVar1;
  fVar3 = fVar3 * fVar2;
  fVar2 = fVar3 * param_3[1] - fVar1 * param_3[2];
  fVar7 = fVar4 * param_3[2] - fVar3 * *param_3;
  fVar6 = fVar1 * *param_3 - fVar4 * param_3[1];
  fVar5 = _DAT_00b0e324 / SQRT(fVar2 * fVar2 + fVar7 * fVar7 + fVar6 * fVar6);
  fVar2 = fVar2 * fVar5;
  fVar7 = fVar7 * fVar5;
  fVar6 = fVar6 * fVar5;
  *(float *)(param_1 + 0x54) = fVar6;
  *(float *)(param_1 + 0x3c) = fVar2;
  *(float *)(param_1 + 0x48) = fVar7;
  *(float *)(param_1 + 0x40) = fVar6 * fVar1 - fVar7 * fVar3;
  *(float *)(param_1 + 0x4c) = fVar2 * fVar3 - fVar6 * fVar4;
  *(float *)(param_1 + 0x58) = fVar7 * fVar4 - fVar1 * fVar2;
  *(float *)(param_1 + 0x44) = fVar4;
  *(float *)(param_1 + 0x5c) = fVar3;
  *(float *)(param_1 + 0x50) = fVar1;
  *(byte *)(param_1 + 0x39) = *(byte *)(param_1 + 0x39) | 4;
  *(char *)(param_1 + 0x38) = *(char *)(param_1 + 0x38) + '\x02';
  return;
}



/* mac: cS3DModelInstanceAnimatedSprite::GetTextureData (mac 001393aa, fp) */
#pragma code_seg(".text$007FE390")
undefined4 __fastcall FUN_007fe390(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  ((uint (__fastcall*)())FUN_007fd2f0)(param_2,param_3,param_4,param_5,param_6,&local_4);
  iVar1 = local_4;
  ((uint (__fastcall*)())FUN_007fd3d0)(param_5,param_7,param_8,local_4,param_9);
  if (*(int *)(param_1 + 0x98) != iVar1) {
    *(int *)(param_1 + 0x98) = iVar1;
    return 1;
  }
  return 0;
}



/* mac: cS3DModelInstanceAnimatedSprite::UpdateView (mac 00138d20, fp) */
#pragma code_seg(".text$007FE400")
void __fastcall FUN_007fe400(int param_1, int _edx, float param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  float10 fVar15;
  undefined1 local_44 [4];
  float local_40;
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [44];
  float local_8;
  
  fVar9 = param_2;
  fVar15 = (float10)FUN_007624e0();
  fVar1 = (float)fVar15;
  if (*(int *)((int)fVar9 + 0x24) == 0) {
    FUN_007ff340(&local_40,&param_2,local_34,local_44,local_3c,local_38);
    fVar5 = (float)*(int *)((int)fVar9 + 8);
    if (*(int *)((int)fVar9 + 8) < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    param_2 = (param_2 - local_40) / fVar5;
  }
  else {
    param_2 = *(float *)(*(int *)((int)fVar9 + 0x24) + 0x150);
  }
  iVar14 = FUN_007ff0e0();
  fVar9 = *(float *)(*(int *)(param_1 + 0x94) + 8) - *(float *)(*(int *)(param_1 + 0x94) + 0x10);
  fVar5 = (param_2 / *(float *)(iVar14 + 0x14)) * fVar1;
  if (0.0 <= fVar9) {
    fVar6 = (fVar5 * fVar9) / *(float *)(iVar14 + 0x18);
    fVar7 = *(float *)(iVar14 + 0xc) * fVar6;
    local_8 = *(float *)(iVar14 + 0x18) * fVar6;
    fVar6 = *(float *)(iVar14 + 0x24) * fVar6;
  }
  else {
    local_8 = 0.0;
    fVar7 = 0.0;
    fVar6 = 0.0;
  }
  fVar2 = *(float *)(iVar14 + 4);
  fVar4 = *(float *)(iVar14 + 0x1c);
  fVar3 = *(float *)(iVar14 + 0x10);
  *(undefined4 *)(param_1 + 0x70) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x78) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  fVar10 = fVar2 * param_2 * fVar1;
  fVar2 = fVar3 * param_2 * fVar1;
  fVar1 = fVar4 * param_2 * fVar1;
  if (*(float *)(param_1 + 0x7c) < *(float *)(param_1 + 0x70)) {
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  else {
    fVar3 = *(float *)(param_1 + 0x7c);
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    *(float *)(param_1 + 0x7c) = fVar3;
    fVar3 = *(float *)(param_1 + 0x70);
    if (0.0 <= fVar3) {
      fVar3 = 0.0;
    }
    *(float *)(param_1 + 0x70) = fVar3;
    fVar3 = *(float *)(param_1 + 0x80);
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    *(float *)(param_1 + 0x80) = fVar3;
    fVar3 = *(float *)(param_1 + 0x74);
    if (0.0 <= fVar3) {
      fVar3 = 0.0;
    }
    *(float *)(param_1 + 0x74) = fVar3;
    fVar3 = *(float *)(param_1 + 0x84);
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    *(float *)(param_1 + 0x84) = fVar3;
    fVar3 = *(float *)(param_1 + 0x78);
    if (0.0 <= fVar3) {
      fVar3 = 0.0;
    }
    *(float *)(param_1 + 0x78) = fVar3;
  }
  iVar14 = *(int *)(param_1 + 0x94);
  fVar11 = fVar5 * *(float *)(iVar14 + 0x10) + local_8;
  fVar3 = *(float *)(iVar14 + 0xc);
  fVar8 = fVar2 * fVar3;
  fVar12 = *(float *)(iVar14 + 4) - *(float *)(iVar14 + 0xc);
  fVar2 = fVar2 * fVar12;
  fVar4 = fVar7 - fVar10 * fVar3;
  fVar3 = fVar6 - fVar1 * fVar3;
  *(float *)(param_1 + 0x13c) = fVar4;
  *(float *)(param_1 + 0x140) = fVar11 - fVar8;
  *(float *)(param_1 + 0x144) = fVar3;
  if (*(float *)(param_1 + 0x7c) < *(float *)(param_1 + 0x70)) {
    *(float *)(param_1 + 0x7c) = fVar4;
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x140);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x144);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x13c);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x140);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x144);
  }
  else {
    fVar13 = *(float *)(param_1 + 0x13c);
    if (*(float *)(param_1 + 0x13c) < *(float *)(param_1 + 0x7c)) {
      fVar13 = *(float *)(param_1 + 0x7c);
    }
    *(float *)(param_1 + 0x7c) = fVar13;
    fVar13 = *(float *)(param_1 + 0x13c);
    if (*(float *)(param_1 + 0x70) < *(float *)(param_1 + 0x13c)) {
      fVar13 = *(float *)(param_1 + 0x70);
    }
    *(float *)(param_1 + 0x70) = fVar13;
    fVar13 = *(float *)(param_1 + 0x140);
    if (*(float *)(param_1 + 0x140) < *(float *)(param_1 + 0x80)) {
      fVar13 = *(float *)(param_1 + 0x80);
    }
    *(float *)(param_1 + 0x80) = fVar13;
    fVar13 = *(float *)(param_1 + 0x140);
    if (*(float *)(param_1 + 0x74) < *(float *)(param_1 + 0x140)) {
      fVar13 = *(float *)(param_1 + 0x74);
    }
    *(float *)(param_1 + 0x74) = fVar13;
    fVar13 = *(float *)(param_1 + 0x144);
    if (*(float *)(param_1 + 0x144) < *(float *)(param_1 + 0x84)) {
      fVar13 = *(float *)(param_1 + 0x84);
    }
    *(float *)(param_1 + 0x84) = fVar13;
    fVar13 = *(float *)(param_1 + 0x144);
    if (*(float *)(param_1 + 0x78) < *(float *)(param_1 + 0x144)) {
      fVar13 = *(float *)(param_1 + 0x78);
    }
    *(float *)(param_1 + 0x78) = fVar13;
  }
  fVar7 = fVar10 * fVar12 + fVar7;
  *(float *)(param_1 + 0x160) = fVar7;
  *(float *)(param_1 + 0x164) = fVar2 + fVar11;
  fVar6 = fVar1 * fVar12 + fVar6;
  *(float *)(param_1 + 0x168) = fVar6;
  if (*(float *)(param_1 + 0x7c) < *(float *)(param_1 + 0x70)) {
    *(float *)(param_1 + 0x7c) = fVar7;
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x164);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x168);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x160);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x164);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x168);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x160);
    if (*(float *)(param_1 + 0x160) < *(float *)(param_1 + 0x7c)) {
      fVar1 = *(float *)(param_1 + 0x7c);
    }
    *(float *)(param_1 + 0x7c) = fVar1;
    fVar1 = *(float *)(param_1 + 0x160);
    if (*(float *)(param_1 + 0x70) < *(float *)(param_1 + 0x160)) {
      fVar1 = *(float *)(param_1 + 0x70);
    }
    *(float *)(param_1 + 0x70) = fVar1;
    fVar1 = *(float *)(param_1 + 0x164);
    if (*(float *)(param_1 + 0x164) < *(float *)(param_1 + 0x80)) {
      fVar1 = *(float *)(param_1 + 0x80);
    }
    *(float *)(param_1 + 0x80) = fVar1;
    fVar1 = *(float *)(param_1 + 0x164);
    if (*(float *)(param_1 + 0x74) < *(float *)(param_1 + 0x164)) {
      fVar1 = *(float *)(param_1 + 0x74);
    }
    *(float *)(param_1 + 0x74) = fVar1;
    fVar1 = *(float *)(param_1 + 0x168);
    if (*(float *)(param_1 + 0x168) < *(float *)(param_1 + 0x84)) {
      fVar1 = *(float *)(param_1 + 0x84);
    }
    *(float *)(param_1 + 0x84) = fVar1;
    fVar1 = *(float *)(param_1 + 0x168);
    if (*(float *)(param_1 + 0x78) < *(float *)(param_1 + 0x168)) {
      fVar1 = *(float *)(param_1 + 0x78);
    }
    *(float *)(param_1 + 0x78) = fVar1;
  }
  *(float *)(param_1 + 0x150) = fVar3;
  local_8 = local_8 - fVar5 * fVar9;
  *(float *)(param_1 + 0x148) = fVar4;
  *(float *)(param_1 + 0x14c) = local_8 - fVar8;
  *(float *)(param_1 + 0x15c) = fVar6;
  *(float *)(param_1 + 0x154) = fVar7;
  *(float *)(param_1 + 0x158) = fVar2 + local_8;
  fVar1 = *(float *)(param_1 + 0x80);
  fVar9 = -*(float *)(param_1 + 0x7c);
  fVar5 = -*(float *)(param_1 + 0x84);
  if (*(float *)(param_1 + 0x70) <= *(float *)(param_1 + 0x7c)) {
    fVar6 = *(float *)(param_1 + 0x7c);
    if (*(float *)(param_1 + 0x7c) <= fVar9) {
      fVar6 = fVar9;
    }
    *(float *)(param_1 + 0x7c) = fVar6;
    if (*(float *)(param_1 + 0x70) < fVar9) {
      fVar9 = *(float *)(param_1 + 0x70);
    }
    *(float *)(param_1 + 0x70) = fVar9;
    fVar9 = *(float *)(param_1 + 0x80);
    if (*(float *)(param_1 + 0x80) <= fVar1) {
      fVar9 = fVar1;
    }
    *(float *)(param_1 + 0x80) = fVar9;
    fVar9 = *(float *)(param_1 + 0x74);
    if (fVar1 <= *(float *)(param_1 + 0x74)) {
      fVar9 = fVar1;
    }
    *(float *)(param_1 + 0x74) = fVar9;
    fVar1 = *(float *)(param_1 + 0x84);
    if (*(float *)(param_1 + 0x84) <= fVar5) {
      fVar1 = fVar5;
    }
    *(float *)(param_1 + 0x84) = fVar1;
    fVar1 = *(float *)(param_1 + 0x78);
    if (fVar5 <= *(float *)(param_1 + 0x78)) {
      fVar1 = fVar5;
    }
    *(float *)(param_1 + 0x78) = fVar1;
    return;
  }
  *(float *)(param_1 + 0x7c) = fVar9;
  *(float *)(param_1 + 0x80) = fVar1;
  *(float *)(param_1 + 0x84) = fVar5;
  *(float *)(param_1 + 0x70) = fVar9;
  *(float *)(param_1 + 0x74) = fVar1;
  *(float *)(param_1 + 0x78) = fVar5;
  return;
}



/* mac: cS3DModelInstanceAnimatedSprite::Draw (mac 00139438, fp) */
#pragma code_seg(".text$007FEA90")
undefined4 __fastcall FUN_007fea90(int param_1, int _edx, int param_2, char param_3)
{
  byte bVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  if ((param_3 == '\0') && (1 < (int)*(uint *)(param_2 + 0x14))) {
    if (*(char *)(param_1 + -0xd3) == '\0') {
      if ((*(uint *)(param_2 + 0x14) == (uint)*(byte *)(param_1 + -0xe8)) &&
         (*(uint *)(param_2 + 0x18) == (uint)*(byte *)(param_1 + -0xe7))) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
      *(undefined1 *)(param_1 + -0xd3) = uVar4;
    }
    if ((*(char *)(param_1 + -0xd3) != '\0') || (*(char *)(param_1 + -0xd4) != '\0')) {
      *(undefined1 *)(param_1 + -0xe8) = *(undefined1 *)(param_2 + 0x14);
      bVar1 = *(byte *)(param_2 + 0x18);
      *(byte *)(param_1 + -0xe7) = bVar1;
      uVar12 = *(undefined4 *)(param_1 + -0xdc);
      fVar8 = (float10)fpatan((float10)*(float *)(param_1 + -0x114),
                              (float10)*(float *)(param_1 + -300));
      uVar6 = (uint)*(byte *)(param_1 + -0xd1);
      uVar11 = 0;
      uVar7 = (uint)bVar1;
      uVar5 = (uint)*(byte *)(param_1 + -0xe8);
      uVar10 = 0;
      fVar9 = (float)fVar8;
      fVar8 = (float10)FUN_009f03b0();
      ((uint (__fastcall*)())FUN_007fe390)((float)fVar8,fVar9,uVar10,uVar5,uVar7,uVar6,uVar11,uVar12);
      if (*(char *)(param_1 + -0xd3) != '\0') {
        ((uint (__fastcall*)())FUN_007fe400)(param_2);
      }
      *(undefined1 *)(param_1 + -0xd4) = 0;
    }
    if ((*(char *)(param_1 + -0xd3) != '\0') ||
       (*(char *)(param_1 + -0xd2) != *(char *)(param_1 + -0x138))) {
      fVar9 = *(float *)(param_1 + -0x110);
      fVar2 = *(float *)(param_1 + -0x10c);
      fVar3 = *(float *)(param_1 + -0x108);
      *(float *)(param_1 + -0x8c) = fVar3 + *(float *)(param_1 + -0x2c);
      *(float *)(param_1 + -0x94) = fVar9 + *(float *)(param_1 + -0x34);
      *(float *)(param_1 + -0x90) = fVar2 + *(float *)(param_1 + -0x30);
      *(float *)(param_1 + -0x74) = fVar3 + *(float *)(param_1 + -0x20);
      *(float *)(param_1 + -0x7c) = fVar9 + *(float *)(param_1 + -0x28);
      *(float *)(param_1 + -0x78) = fVar2 + *(float *)(param_1 + -0x24);
      *(float *)(param_1 + -0x5c) = fVar3 + *(float *)(param_1 + -0x14);
      *(float *)(param_1 + -100) = fVar9 + *(float *)(param_1 + -0x1c);
      *(float *)(param_1 + -0x60) = fVar2 + *(float *)(param_1 + -0x18);
      *(float *)(param_1 + -0x44) = fVar3 + *(float *)(param_1 + -8);
      *(float *)(param_1 + -0x4c) = fVar9 + *(float *)(param_1 + -0x10);
      *(float *)(param_1 + -0x48) = fVar2 + *(float *)(param_1 + -0xc);
      *(undefined1 *)(param_1 + -0xd2) = *(undefined1 *)(param_1 + -0x138);
      *(undefined1 *)(param_1 + -0xd3) = 0;
    }
    FUN_007d2d20();
    if ((*(byte *)(param_1 + -0x150) & 4) == 0) {
      if (param_1 == 0x170) {
        FUN_007d31e0(0,0x24);
      }
      else {
        FUN_007d31e0(*(int *)(*(int *)(param_1 + -0x16c) + 4) + -0x16c + param_1,param_1 + -0x14c);
      }
    }
    else {
      FUN_007d31b0(param_1 + -0x14c);
    }
    FUN_007d4530(param_1 + -0xe4);
    if ((*(byte *)(param_1 + -0x150) & 2) != 0) {
      FUN_007d2a20(*(undefined4 *)(param_1 + -0x140));
      FUN_007d2f50(4,*(float *)(param_1 + -0x140) * 0.5);
    }
    FUN_007d4070(*(undefined4 *)(**(int **)(param_1 + -0xac) + **(int **)(param_1 + -0xdc) * 4),0);
    FUN_007d2990(2,10,4,param_1 + -0x94);
    FUN_007d3290();
    FUN_007d2a30();
  }
  return 1;
}



#pragma code_seg(".text$007FED50")
undefined4  FUN_007fed50()
{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *unaff_retaddr;
  
  puVar2 = *(undefined4 **)(DAT_00b0e34c + 8);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0090cf9a();
  }
  *(undefined4 *)(DAT_00b0e34c + 8) = *puVar2;
  *(int *)(DAT_00b0e34c + 0xc) = *(int *)(DAT_00b0e34c + 0xc) + 1;
  piVar3 = (int *)((uint (__fastcall*)())FUN_007fdcb0)(1);
  (**(code **)(*(int *)(*(int *)(piVar3[1] + 4) + 4 + (int)piVar3) + 4))();
  cVar1 = (**(code **)(*piVar3 + 0x58))(unaff_retaddr);
  if (cVar1 != '\0') {
    *unaff_retaddr = piVar3;
    return 1;
  }
  (**(code **)(*(int *)(*(int *)(piVar3[1] + 4) + 4 + (int)piVar3) + 8))();
  *unaff_retaddr = 0;
  return 0;
}



/* mac: GetAnimatedModelFromResourceKey (mac 00139f80, fp) */
#pragma code_seg(".text$007FEDE0")
uint  FUN_007fede0(uint *param_1)
{
  uint uVar1;
  
  uVar1 = *param_1;
  if (uVar1 == 0x29a5d1ec) {
    uVar1 = ((uint (*)())FUN_007fed50)();
    return uVar1;
  }
  if (uVar1 != 0x5ad0e817) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = FUN_007fd7d0();
  return uVar1;
}



/* mac: __ZThn4_N31cS3DModelInstanceAnimatedSprite4DrawEP14SC4DrawContextb (mac 0067858c, fp) */
#pragma code_seg(".text$007FEE90")
void  FUN_007fee90()
{
  ((uint (__fastcall*)())FUN_007fea90)();
  return;
}



#pragma code_seg(".text$007FEEA0")
undefined4 * __fastcall FUN_007feea0(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00abd088;
  param_1[2] = &PTR_FUN_00abd064;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_FUN_00abd018;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -200;
  FUN_00802620();
  if ((param_2 & 1) != 0) {
    FUN_007fd820(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$007FEEF0")
void __fastcall FUN_007feef0(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int local_8;
  
  param_1[2] = &PTR_FUN_00abd21c;
  *param_1 = &PTR_FUN_00abd220;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_FUN_00abd1d0;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x16c;
  puVar5 = param_1 + 0x32;
  local_8 = 5;
  do {
    piVar1 = (int *)*puVar5;
    if (piVar1 != (int *)0x0) {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 8))();
        *piVar1 = 0;
        piVar1[1] = 0;
      }
      puVar2 = (undefined4 *)*puVar5;
      if (puVar2 != (undefined4 *)0x0) {
        uVar3 = (uint)puVar2 & 0xfffff000;
        *puVar2 = *(undefined4 *)(uVar3 + 8);
        *(undefined4 **)(uVar3 + 8) = puVar2;
        iVar4 = *(int *)(uVar3 + 0xc) + -1;
        *(int *)(uVar3 + 0xc) = iVar4;
        if (iVar4 == 0) {
          FUN_0090d031(uVar3);
        }
        else if (iVar4 == 0x40000045) {
          FUN_0090cff9(uVar3);
        }
      }
    }
    puVar5 = puVar5 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  FUN_005e5620(param_1[0x25]);
  if (param_1[0x31] != 0) {
    FUN_008090e0();
    param_1[0x31] = 0;
  }
  FUN_00801810();
  return;
}



#pragma code_seg(".text$007FEFE0")
int __fastcall FUN_007fefe0(int param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_007feef0)();
  if (((param_2 & 1) != 0) && (param_1 != 0)) {
    FUN_007fee50(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$007FF040")
undefined4 __fastcall FUN_007ff040(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  if ((param_2 != 1) && (param_2 != -0x1639d9d6)) {
    return 0;
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))();
  return 1;
}



#pragma code_seg(".text$007FF130")
undefined4 * __fastcall FUN_007ff130(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00abd2c4;
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cS3DCamera::cS3DCamera (mac 0010706e, fp) */
#pragma code_seg(".text$007FF930")
int __fastcall FUN_007ff930(undefined4 *param_1)
{
  int extraout_ECX;
  
  *param_1 = &PTR_FUN_00abd2c4;
  param_1[4] = 0x47800000;
  param_1[2] = 0x42c80000;
  param_1[3] = 0x42c80000;
  param_1[8] = 0x42c80000;
  param_1[9] = 0x42c80000;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  param_1[0xb] = DAT_00b4e660;
  param_1[0xc] = DAT_00b4e660;
  param_1[0xd] = DAT_00b4e660;
  param_1[0xe] = DAT_00b4e660;
  param_1[0xf] = DAT_00b4e660;
  param_1[0x10] = DAT_00b4e660;
  param_1[0x11] = DAT_00b4e660;
  param_1[0x12] = DAT_00b4e660;
  param_1[0x13] = DAT_00b4e660;
  param_1[0x14] = DAT_00b4e660;
  param_1[0x15] = DAT_00b4e660;
  param_1[0x16] = DAT_00b4e660;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  param_1[0xf] = 0x3f800000;
  param_1[0x12] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0x3f800000;
  param_1[0x17] = 0x3f800000;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)((int)param_1 + 0x61) = 0;
  param_1[0x19] = DAT_00b4e660;
  param_1[0x1a] = DAT_00b4e660;
  param_1[0x1b] = DAT_00b4e660;
  param_1[0x1c] = DAT_00b4e660;
  param_1[0x1d] = DAT_00b4e660;
  param_1[0x1e] = DAT_00b4e660;
  param_1[0x1f] = DAT_00b4e660;
  param_1[0x20] = DAT_00b4e660;
  param_1[0x21] = DAT_00b4e660;
  param_1[0x22] = DAT_00b4e660;
  param_1[0x23] = DAT_00b4e660;
  param_1[0x24] = DAT_00b4e660;
  param_1[0x19] = 0x3f800000;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0x3f800000;
  param_1[0x20] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0x3f800000;
  param_1[0x25] = 0x3f800000;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined1 *)((int)param_1 + 0x61) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x27] = DAT_00b4e660;
  param_1[0x28] = DAT_00b4e660;
  param_1[0x29] = DAT_00b4e660;
  param_1[0x2a] = DAT_00b4e660;
  param_1[0x2b] = DAT_00b4e660;
  param_1[0x2c] = DAT_00b4e660;
  param_1[0x2d] = DAT_00b4e660;
  param_1[0x2e] = DAT_00b4e660;
  param_1[0x2f] = DAT_00b4e660;
  param_1[0x30] = DAT_00b4e660;
  param_1[0x31] = DAT_00b4e660;
  param_1[0x32] = DAT_00b4e660;
  param_1[0x33] = DAT_00b4e660;
  param_1[0x34] = DAT_00b4e660;
  param_1[0x35] = DAT_00b4e660;
  param_1[0x36] = DAT_00b4e660;
  param_1[0x37] = DAT_00b4e660;
  param_1[0x38] = DAT_00b4e660;
  param_1[0x39] = DAT_00b4e660;
  param_1[0x3a] = DAT_00b4e660;
  param_1[0x3b] = DAT_00b4e660;
  param_1[0x3c] = DAT_00b4e660;
  param_1[0x3d] = DAT_00b4e660;
  param_1[0x3e] = DAT_00b4e660;
  param_1[0x3f] = DAT_00b4e660;
  param_1[0x40] = DAT_00b4e660;
  param_1[0x41] = DAT_00b4e660;
  param_1[0x42] = DAT_00b4e660;
  param_1[0x43] = DAT_00b4e660;
  param_1[0x44] = DAT_00b4e660;
  param_1[0x45] = DAT_00b4e660;
  param_1[0x46] = DAT_00b4e660;
  param_1[0x47] = DAT_00b4e660;
  param_1[0x48] = DAT_00b4e660;
  param_1[0x49] = DAT_00b4e660;
  param_1[0x4a] = DAT_00b4e660;
  param_1[0x4b] = DAT_00b4e660;
  param_1[0x4c] = DAT_00b4e660;
  param_1[0x4d] = DAT_00b4e660;
  param_1[0x4e] = DAT_00b4e660;
  param_1[0x4f] = DAT_00b4e660;
  param_1[0x50] = DAT_00b4e660;
  param_1[0x51] = DAT_00b4e660;
  param_1[0x52] = DAT_00b4e660;
  param_1[0x53] = DAT_00b4e660;
  param_1[0x54] = DAT_00b4e660;
  param_1[0x55] = DAT_00b4e660;
  param_1[0x56] = DAT_00b4e660;
  param_1[0x58] = DAT_00b4e660;
  param_1[0x59] = DAT_00b4e660;
  param_1[0x5a] = DAT_00b4e660;
  param_1[0x5c] = DAT_00b4e660;
  param_1[0x5d] = DAT_00b4e660;
  param_1[0x5e] = DAT_00b4e660;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  FUN_007ff190();
  *(undefined4 *)(extraout_ECX + 0x184) = 0x3f800000;
  *(undefined4 *)(extraout_ECX + 0x18c) = 0xbf800000;
  *(undefined4 *)(extraout_ECX + 400) = 0x3f800000;
  *(undefined4 *)(extraout_ECX + 0x198) = 0xbf800000;
  *(undefined4 *)(extraout_ECX + 0x194) = 0x3f800000;
  *(undefined4 *)(extraout_ECX + 4) = 0;
  *(undefined4 *)(extraout_ECX + 0x15c) = 0;
  *(undefined4 *)(extraout_ECX + 0x17c) = 1;
  *(undefined4 *)(extraout_ECX + 0x180) = 0;
  *(undefined4 *)(extraout_ECX + 0x188) = 0x40000000;
  return extraout_ECX;
}



#pragma code_seg(".text$007FFD60")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007ffd60(int param_1, int _edx, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar3 = *(float *)(param_1 + 0x50) - *param_2;
  fVar1 = *(float *)(param_1 + 0x54) - param_2[1];
  fVar2 = *(float *)(param_1 + 0x58) - param_2[2];
  fVar4 = _DAT_00b0e354 / SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2);
  fVar3 = fVar4 * fVar3;
  fVar1 = fVar4 * fVar1;
  fVar2 = fVar2 * fVar4;
  fVar6 = fVar2 * param_3[1] - fVar1 * param_3[2];
  fVar7 = fVar3 * param_3[2] - fVar2 * *param_3;
  fVar4 = fVar1 * *param_3 - fVar3 * param_3[1];
  fVar5 = _DAT_00b0e354 / SQRT(fVar6 * fVar6 + fVar7 * fVar7 + fVar4 * fVar4);
  fVar6 = fVar6 * fVar5;
  fVar7 = fVar7 * fVar5;
  fVar4 = fVar4 * fVar5;
  *(float *)(param_1 + 0x44) = fVar4;
  *(float *)(param_1 + 0x2c) = fVar6;
  *(float *)(param_1 + 0x38) = fVar7;
  *(float *)(param_1 + 0x30) = fVar4 * fVar1 - fVar7 * fVar2;
  *(float *)(param_1 + 0x3c) = fVar2 * fVar6 - fVar4 * fVar3;
  *(float *)(param_1 + 0x48) = fVar7 * fVar3 - fVar6 * fVar1;
  *(float *)(param_1 + 0x34) = fVar3;
  *(float *)(param_1 + 0x4c) = fVar2;
  *(float *)(param_1 + 0x40) = fVar1;
  *(byte *)(param_1 + 0x29) = *(byte *)(param_1 + 0x29) | 4;
  *(char *)(param_1 + 0x28) = *(char *)(param_1 + 0x28) + '\x02';
  *(float *)(param_1 + 0x160) = *param_2;
  *(float *)(param_1 + 0x164) = param_2[1];
  *(float *)(param_1 + 0x168) = param_2[2];
  *(float *)(param_1 + 0x170) = *param_3;
  *(float *)(param_1 + 0x174) = param_3[1];
  *(float *)(param_1 + 0x178) = param_3[2];
  *(uint *)(param_1 + 0x16c) = (uint)*(byte *)(param_1 + 0x28);
  return;
}



/* mac: cS3DCamera::ViewXform (mac 00106b6c, fp) */
#pragma code_seg(".text$007FFED0")
int __fastcall FUN_007ffed0(int param_1)
{
  int extraout_ECX;
  
  if (*(uint *)(param_1 + 0x98) != (uint)*(byte *)(param_1 + 0x28)) {
    FUN_007ff3d0();
    param_1 = extraout_ECX;
  }
  return param_1 + 0x60;
}



/* mac: cS3DCamera::ProjectionMatrix (mac 00106ab6, fp) */
#pragma code_seg(".text$007FFEF0")
int __fastcall FUN_007ffef0(int param_1)
{
  int extraout_ECX;
  
  if (*(int *)(param_1 + 0x15c) != *(int *)(param_1 + 0x17c)) {
    FUN_007ff580();
    param_1 = extraout_ECX;
  }
  return param_1 + 0x9c;
}



#pragma code_seg(".text$007FFF10")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_007fff10(int param_1, int _edx, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int extraout_ECX;
  int extraout_ECX_00;
  
  fVar4 = *param_2;
  fVar5 = param_2[1];
  fVar6 = param_2[2];
  if (*(uint *)(param_1 + 0x98) != (uint)*(byte *)(param_1 + 0x28)) {
    FUN_007ff3d0();
    param_1 = extraout_ECX;
  }
  fVar7 = *(float *)(param_1 + 0x94);
  fVar9 = (fVar4 * *(float *)(param_1 + 100) +
          fVar5 * *(float *)(param_1 + 0x68) + fVar6 * *(float *)(param_1 + 0x6c)) * fVar7 +
          *(float *)(param_1 + 0x88);
  fVar8 = (fVar4 * *(float *)(param_1 + 0x70) +
          fVar5 * *(float *)(param_1 + 0x74) + fVar6 * *(float *)(param_1 + 0x78)) * fVar7 +
          *(float *)(param_1 + 0x8c);
  fVar4 = (fVar4 * *(float *)(param_1 + 0x7c) +
          fVar5 * *(float *)(param_1 + 0x80) + fVar6 * *(float *)(param_1 + 0x84)) * fVar7 +
          *(float *)(param_1 + 0x90);
  if (*(int *)(param_1 + 0x15c) != *(int *)(param_1 + 0x17c)) {
    FUN_007ff580();
    param_1 = extraout_ECX_00;
  }
  fVar5 = *(float *)(param_1 + 0xb4);
  fVar6 = *(float *)(param_1 + 0xb0);
  fVar12 = _DAT_00b0e354 * *(float *)(param_1 + 0xb8);
  fVar7 = *(float *)(param_1 + 0xac);
  fVar1 = *(float *)(param_1 + 0xc4);
  fVar2 = *(float *)(param_1 + 0xc0);
  fVar11 = _DAT_00b0e354 * *(float *)(param_1 + 200);
  fVar3 = *(float *)(param_1 + 0xbc);
  fVar10 = fVar9 * *(float *)(param_1 + 0xcc) +
           _DAT_00b0e354 * *(float *)(param_1 + 0xd8) +
           fVar8 * *(float *)(param_1 + 0xd0) + fVar4 * *(float *)(param_1 + 0xd4);
  if (ABS(fVar10) < 0.0001) {
    return 0;
  }
  fVar10 = _DAT_00b0e354 / fVar10;
  *param_3 = (fVar10 * (fVar9 * *(float *)(param_1 + 0x9c) +
                       _DAT_00b0e354 * *(float *)(param_1 + 0xa8) +
                       fVar8 * *(float *)(param_1 + 0xa0) + fVar4 * *(float *)(param_1 + 0xa4)) +
             1.0) * *(float *)(param_1 + 0x20) * 0.5 + *(float *)(param_1 + 0x18);
  param_3[1] = (1.0 - (fVar9 * fVar7 + fVar12 + fVar8 * fVar6 + fVar4 * fVar5) * fVar10) *
               *(float *)(param_1 + 0x24) * 0.5 + *(float *)(param_1 + 0x1c);
  param_3[2] = (fVar9 * fVar3 + fVar11 + fVar8 * fVar2 + fVar4 * fVar1) * fVar10;
  return 1;
}



#pragma code_seg(".text$00800120")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00800120(int param_1, int _edx, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int extraout_ECX;
  int extraout_ECX_00;
  
  fVar11 = (*param_2 - *(float *)(param_1 + 0x18)) / *(float *)(param_1 + 0x20);
  fVar9 = (fVar11 + fVar11) - 1.0;
  fVar11 = param_2[2];
  fVar10 = ((*(float *)(param_1 + 0x1c) + *(float *)(param_1 + 0x24)) - param_2[1]) /
           *(float *)(param_1 + 0x24);
  fVar10 = (fVar10 + fVar10) - 1.0;
  if (*(int *)(param_1 + 0x15c) != *(int *)(param_1 + 0x17c)) {
    FUN_007ff580();
    param_1 = extraout_ECX;
  }
  fVar1 = *(float *)(param_1 + 0x134);
  fVar2 = *(float *)(param_1 + 0x130);
  fVar3 = *(float *)(param_1 + 300);
  fVar4 = *(float *)(param_1 + 0x138);
  fVar5 = *(float *)(param_1 + 0x144);
  fVar6 = *(float *)(param_1 + 0x140);
  fVar7 = *(float *)(param_1 + 0x13c);
  fVar8 = *(float *)(param_1 + 0x148);
  fVar12 = fVar9 * *(float *)(param_1 + 0x14c) +
           fVar10 * *(float *)(param_1 + 0x150) + fVar11 * *(float *)(param_1 + 0x154) +
           *(float *)(param_1 + 0x158);
  if (ABS(fVar12) < 0.0001) {
    return 0;
  }
  fVar12 = _DAT_00b0e354 / fVar12;
  *param_3 = (fVar9 * *(float *)(param_1 + 0x11c) +
              fVar10 * *(float *)(param_1 + 0x120) + fVar11 * *(float *)(param_1 + 0x124) +
             *(float *)(param_1 + 0x128)) * fVar12;
  param_3[1] = (fVar9 * fVar3 + fVar10 * fVar2 + fVar11 * fVar1 + fVar4) * fVar12;
  param_3[2] = (fVar9 * fVar7 + fVar10 * fVar6 + fVar11 * fVar5 + fVar8) * fVar12;
  if (*(uint *)(param_1 + 0x98) != (uint)*(byte *)(param_1 + 0x28)) {
    FUN_007ff3d0();
    param_1 = extraout_ECX_00;
  }
  *param_3 = *param_3 - *(float *)(param_1 + 0x88);
  param_3[1] = param_3[1] - *(float *)(param_1 + 0x8c);
  param_3[2] = param_3[2] - *(float *)(param_1 + 0x90);
  fVar11 = _DAT_00b0e354 / *(float *)(param_1 + 0x94);
  *param_3 = fVar11 * *param_3;
  param_3[1] = fVar11 * param_3[1];
  param_3[2] = fVar11 * param_3[2];
  fVar11 = *(float *)(param_1 + 0x68);
  fVar9 = *param_3;
  fVar10 = *(float *)(param_1 + 0x80);
  fVar1 = param_3[2];
  fVar2 = *(float *)(param_1 + 0x74);
  fVar3 = *(float *)(param_1 + 0x6c);
  fVar4 = *param_3;
  fVar5 = *(float *)(param_1 + 0x84);
  fVar6 = *(float *)(param_1 + 0x78);
  *param_3 = *(float *)(param_1 + 100) * *param_3 +
             *(float *)(param_1 + 0x70) * param_3[1] + *(float *)(param_1 + 0x7c) * param_3[2];
  param_3[2] = fVar6 * param_3[1] + fVar5 * param_3[2] + fVar3 * fVar4;
  param_3[1] = fVar2 * param_3[1] + fVar10 * fVar1 + fVar11 * fVar9;
  return 1;
}



/* mac: cS3DCamera::GetEyeRay (mac 00106cd0, fp) */
#pragma code_seg(".text$00800340")
undefined4 __fastcall FUN_00800340(int param_1, int _edx, float *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  
  local_20 = DAT_00b4e660;
  if (*(int *)(param_1 + 0x180) != 2) {
    local_24 = DAT_00b4e660;
    *param_3 = *(float *)(param_1 + 0x50);
    param_3[1] = *(float *)(param_1 + 0x54);
    local_1c = local_20;
    param_3[2] = *(float *)(param_1 + 0x58);
    if (*(uint *)(param_1 + 0x16c) != (uint)*(byte *)(param_1 + 0x28)) {
      *(uint *)(param_1 + 0x16c) = (uint)*(byte *)(param_1 + 0x28);
    }
    fVar3 = *(float *)(param_1 + 0x164);
    fVar4 = *(float *)(param_1 + 0x168);
    fVar1 = param_3[1];
    fVar2 = param_3[2];
    local_10 = 0x3f800000;
    *param_4 = *(float *)(param_1 + 0x160) - *param_3;
    param_4[1] = fVar3 - fVar1;
    param_4[2] = fVar4 - fVar2;
    local_18 = *param_2;
    local_14 = param_2[1];
    ((uint (__fastcall*)())FUN_00800120)(&local_18,&local_24);
    fVar1 = param_4[2] * param_4[2] + param_4[1] * param_4[1] + *param_4 * *param_4;
    if (0.0 < fVar1) {
      fVar1 = *(float *)(param_1 + 0x188) / SQRT(fVar1);
      *param_4 = fVar1 * *param_4;
      param_4[1] = fVar1 * param_4[1];
      param_4[2] = fVar1 * param_4[2];
    }
    fVar1 = param_4[1];
    fVar2 = param_4[2];
    *param_3 = (local_24 - (*param_3 + *param_4)) + *param_3;
    param_3[1] = (local_20 - (param_3[1] + fVar1)) + param_3[1];
    param_3[2] = (local_1c - (param_3[2] + fVar2)) + param_3[2];
    return 1;
  }
  fVar1 = *param_2 / *(float *)(param_1 + 8);
  fVar8 = (fVar1 + fVar1) - 1.0;
  fVar1 = (*(float *)(param_1 + 0xc) - param_2[1]) / *(float *)(param_1 + 0xc);
  fVar9 = (fVar1 + fVar1) - 1.0;
  fVar1 = *(float *)(param_1 + 0x184);
  *param_3 = *(float *)(param_1 + 0x50);
  fVar1 = -fVar1;
  param_3[1] = *(float *)(param_1 + 0x54);
  param_3[2] = *(float *)(param_1 + 0x58);
  fVar2 = *(float *)(param_1 + 0x40);
  fVar3 = *(float *)(param_1 + 0x3c);
  fVar4 = *(float *)(param_1 + 0x38);
  fVar5 = *(float *)(param_1 + 0x4c);
  fVar6 = *(float *)(param_1 + 0x48);
  fVar7 = *(float *)(param_1 + 0x44);
  *param_4 = -(fVar8 * *(float *)(param_1 + 0x2c) +
              fVar9 * *(float *)(param_1 + 0x30) + fVar1 * *(float *)(param_1 + 0x34));
  param_4[1] = -(fVar8 * fVar4 + fVar9 * fVar3 + fVar1 * fVar2);
  param_4[2] = -(fVar8 * fVar7 + fVar9 * fVar6 + fVar1 * fVar5);
  return 1;
}



#pragma code_seg(".text$00800580")
undefined4 * __fastcall FUN_00800580(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00abd324;
  FUN_00975428();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$008005B0")
undefined4 *  FUN_008005b0()
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_005e55e0(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0097564d();
    *puVar1 = &PTR_FUN_00abd324;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



#pragma code_seg(".text$008007F0")
void  FUN_008007f0()
{
  FUN_008005f0();
  return;
}



#pragma code_seg(".text$00800810")
undefined4 * __fastcall FUN_00800810(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00abd388;
  param_1[1] = &PTR_FUN_00abd354;
  if (param_1[0x13] != 0) {
    FUN_005e5620(param_1[0x13]);
    param_1[0x13] = 0;
  }
  FUN_00808ec0();
  FUN_0097538e();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$00800860")
undefined4  FUN_00800860(int *param_1, undefined4 param_2)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int **ppiVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piStack_74;
  int iStack_70;
  int *piStack_6c;
  uint uStack_68;
  uint uStack_64;
  int *apiStack_60 [2];
  int iStack_58;
  undefined1 auStack_54 [20];
  uint uStack_40;
  int *piStack_3c;
  int *piStack_38;
  int iStack_24;
  uint auStack_20 [2];
  int *piStack_18;
  int iStack_c;
  int iStack_4;
  
  iVar5 = (**(code **)(*param_1 + 0x14))();
  if ((iVar5 != 0x7ab50e44) && (iVar5 = (**(code **)(*param_1 + 0x14))(), iVar5 != 0x7ab50e45)) {
    return 0;
  }
  if ((char)param_1[0x13] == '\0') {
    cVar4 = FUN_00808f00(param_2);
  }
  else {
    cVar4 = FUN_00808fd0(param_2);
  }
  if (cVar4 == '\0') {
    FUN_00808ca0();
  }
  else {
    uVar6 = FUN_00808c90();
    if (uVar6 != 0) {
      FUN_00808ce0(0);
      FUN_00808d70(&uStack_40);
      FUN_00808de0(auStack_54);
      cVar4 = FUN_00800670(&uStack_40,auStack_54,param_1 + 0xb);
      if (cVar4 != '\0') {
        if ((uStack_40 < 0x60) || (0x62 < uStack_40)) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        iVar5 = 1;
        piStack_74 = (int *)0x1;
        if (bVar3) {
          iVar5 = 4;
          piStack_74 = (int *)0x4;
        }
        if ((int *)(-(int)piStack_38 & (uint)piStack_38) == piStack_38) {
          apiStack_60[0] = piStack_3c;
          ppiVar7 = &piStack_74;
          if (iVar5 <= (int)piStack_3c) {
            ppiVar7 = apiStack_60;
          }
          apiStack_60[0] = piStack_38;
          param_1[0xd] = (int)*ppiVar7;
          ppiVar7 = &piStack_74;
          if (iVar5 <= (int)piStack_38) {
            ppiVar7 = apiStack_60;
          }
          param_1[0xe] = (int)*ppiVar7;
          iVar5 = iStack_24 + 1;
          param_1[0xc] = iVar5;
          param_1[0xb] = uVar6;
          if ((char)param_1[0x13] == '\0') {
            uVar11 = 1;
            if (1 < uVar6) {
              do {
                FUN_00808ce0(uVar11);
                FUN_00808d70(auStack_20);
                if (((piStack_18 != piStack_38) || (auStack_20[0] != uStack_40)) ||
                   (iStack_4 != iStack_24)) {
                  return 0;
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < uVar6);
            }
            apiStack_60[0] = (int *)FUN_005e55e0(iVar5 * uVar6 * 4);
            iVar8 = FUN_00808e40(uStack_40);
            iVar1 = param_1[0xe];
            iVar2 = param_1[0xd];
            uStack_64 = 0;
            if (uVar6 != 0) {
              iStack_58 = iVar5 * 4;
              piStack_6c = apiStack_60[0];
              do {
                uVar11 = uStack_64;
                FUN_00808ce0(uStack_64);
                FUN_00808d70(auStack_20);
                iStack_70 = param_1[0xe];
                uVar9 = 0;
                iVar5 = param_1[0xd];
                uStack_68 = 0;
                uVar10 = (uint)(iVar8 * iVar1 * iVar2) >> 1;
                piVar12 = piStack_6c;
                if (param_1[0xc] != 0) {
                  do {
                    *piVar12 = iStack_c + uVar9;
                    uVar9 = uVar10 + 0xf + uVar9 & 0xfffffff0;
                    if ((int)piStack_74 < iVar5) {
                      iVar5 = iVar5 >> 1;
                      uVar10 = (int)uVar10 >> 1;
                    }
                    if ((int)piStack_74 < iStack_70) {
                      iStack_70 = iStack_70 >> 1;
                      uVar10 = (int)uVar10 >> 1;
                    }
                    uStack_68 = uStack_68 + 1;
                    uVar11 = uStack_64;
                    piVar12 = piVar12 + 1;
                  } while (uStack_68 < (uint)param_1[0xc]);
                }
                uStack_64 = uVar11 + 1;
                piStack_6c = (int *)((int)piStack_6c + iStack_58);
              } while (uStack_64 < uVar6);
            }
            param_1[0x12] = (int)apiStack_60[0];
            return 1;
          }
          param_1[0x12] = 0;
          return 1;
        }
      }
      return 0;
    }
  }
  return 0;
}



#pragma code_seg(".text$00800B20")
undefined4 * __fastcall FUN_00800b20(undefined4 *param_1)
{
  *param_1 = &PTR_PTR_00abd398;
  FUN_00975633();
  *param_1 = &PTR_FUN_00abd388;
  param_1[1] = &PTR_FUN_00abd354;
  FUN_00808c70();
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0xd] = 0;
  param_1[0x13] = 0;
  return param_1;
}


