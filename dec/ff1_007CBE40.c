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
void __fastcall FUN_007c9600(int *param_1);
undefined4 * __fastcall FUN_007c9b10(undefined4 *param_1);
void __fastcall FUN_007ca020(undefined4 *param_1);
undefined1 __fastcall FUN_007ca200(int param_1, int _edx, int *param_2);
void __fastcall FUN_007ca4d0(int *param_1, int _edx, uint param_2, uint param_3);
undefined4 __fastcall FUN_007cacd0(int param_1, int _edx, undefined4 *param_2, undefined4 *param_3);
undefined4 __fastcall FUN_007cb530(int *param_1);
undefined4 __fastcall FUN_007cb940(int *param_1, int _edx, int param_2, undefined4 *param_3);
uint __fastcall FUN_007cbba0(int param_1, int _edx, int *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007cbd70(int param_1, int _edx, float *param_2, float *param_3);
void __fastcall FUN_007cbe40(int param_1);
void __fastcall FUN_007cc000(int param_1, int _edx, int param_2);
void __fastcall FUN_007cc0b0(int param_1, int _edx, int param_2);
void __fastcall FUN_007cc290(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007cc650(int param_1, int _edx, float *param_2, float *param_3, float *param_4);
void __fastcall FUN_007cc990(undefined4 *param_1);
undefined4  FUN_007ccc00();
undefined4 * __fastcall FUN_007ccc20(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_007ccc60(int param_1);
undefined4 __fastcall FUN_007ccf80(int param_1, int _edx, int param_2);
void __fastcall FUN_007cd000(int *param_1);
void __fastcall FUN_007cd200(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_007cd540(int param_1, int _edx, int param_2);
void __fastcall FUN_007cd6e0(int param_1, int _edx, float param_2);
void __fastcall FUN_007cda20(int param_1, int _edx, float param_2, float param_3);
void __fastcall FUN_007cdaa0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_007cdb20(int param_1, int _edx, undefined4 *param_2, undefined4 param_3);
undefined4 __fastcall FUN_007ce080(int param_1);
undefined4 __fastcall FUN_007ce140(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_007ce1a0(int *param_1);
undefined4  FUN_007ce1ea();
void __fastcall FUN_007ce260(int *param_1);
uint FUN_00407990();
uint FUN_004495c0();
uint FUN_00464430();
uint FUN_00466e10();
uint FUN_005650a0();
uint FUN_005d6f50();
uint FUN_005da550();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f2a90();
uint FUN_005f2d40();
uint FUN_005f3270();
uint FUN_007c1b30();
uint FUN_007c2960();
uint FUN_007c2b40();
uint FUN_007c2e50();
uint FUN_007c3790();
uint FUN_007c38d0();
uint FUN_007c3d50();
uint FUN_007c3e10();
uint FUN_007c3e50();
uint FUN_007c3e90();
uint FUN_007c3ed0();
uint FUN_007c5540();
uint FUN_007c5870();
uint FUN_007c61a0();
uint FUN_007c63a0();
uint FUN_007c6d80();
uint FUN_007c6fe0();
uint FUN_007c7020();
uint FUN_007c7070();
uint FUN_007c7310();
uint FUN_007c7370();
uint FUN_007c7830();
uint FUN_007c86d0();
uint FUN_007c94c0();
uint FUN_007c95b0();
uint FUN_007cabe0();
uint FUN_007cae00();
uint FUN_007cafb0();
uint FUN_007cba10();
uint FUN_007cba90();
uint FUN_007cbce0();
uint FUN_007cc200();
uint FUN_007cdc50();
uint FUN_007d30d0();
uint FUN_007d32d0();
uint FUN_007d5230();
uint FUN_007d5bb0();
uint FUN_007d5f10();
uint FUN_007f6ba0();
uint FUN_007f6df0();
uint FUN_007f8300();
uint FUN_007f83f0();
uint FUN_007f9f50();
uint FUN_007ff0b0();
uint FUN_007ff150();
uint FUN_007ff250();
uint FUN_007ff2c0();
uint FUN_007ff2e0();
uint FUN_007ffd60();
uint FUN_007ffed0();
uint FUN_007fff10();
uint FUN_008793ec();
uint FUN_0088fedf();
uint FUN_0088ff0a();
uint FUN_00890377();
uint FUN_0089058f();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090cf9a();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_009306de();
uint FUN_009457c6();
uint FUN_00a6d837();
uint FUN_00a6f090();
extern undefined DAT_00abaccc;
extern undefined DAT_00abace0;
extern undefined DAT_00b0dc19;
extern undefined DAT_00b0dc34;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b43dd8;
extern undefined DAT_00b4e1e4;
extern undefined DAT_00b4e1e8;
extern undefined DAT_00b4e1ec;
extern undefined DAT_00b4e1f0;
extern undefined DAT_00b4e268;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00abab38;
extern undefined PTR_FUN_00abab50;
extern undefined PTR_FUN_00abab60;
extern undefined PTR_FUN_00abad18;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined _DAT_00b0dc3c;
extern uint iRama6b79611;

#pragma code_seg(".text$007C9600")
void __fastcall FUN_007c9600(int *param_1)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  ushort uVar10;
  float *pfVar11;
  int *piVar12;
  bool bVar13;
  undefined1 uVar14;
  undefined4 uVar15;
  byte local_1d;
  float *local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if ((char)param_1[0x74] == '\0') {
    local_18 = 1.0;
    local_14 = 1.0;
    local_10 = 1.0;
    local_c = 0.0;
    local_8 = 0.0;
    local_4 = 0.0;
    if ((*(char *)((int)param_1 + 0x109) != '\0') || (bVar7 = true, DAT_00b0dc19 == '\0')) {
      bVar7 = false;
    }
    piVar12 = (int *)param_1[0x71];
    *(undefined1 *)(param_1 + 0x74) = 1;
    if (piVar12 != (int *)param_1[0x72]) {
      pfVar11 = (float *)(piVar12 + 0xb);
      do {
        if ((int *)*piVar12 != (int *)0x0) {
          local_1c = pfVar11;
          iVar9 = (**(code **)(*(int *)*piVar12 + 0x14))();
          if (iVar9 != 0) {
            *(byte *)(iVar9 + 6) = *(byte *)(iVar9 + 6) & 0xef;
            uVar10 = *(ushort *)(iVar9 + 6);
            switch(*(char *)(pfVar11 + -10)) {
            case '\0':
              *(ushort *)(iVar9 + 6) = uVar10 | 8;
              if (bVar7) {
                (**(code **)(*(int *)*piVar12 + 0x20))(&local_18);
                FUN_007c95b0((uVar10 & 0x200) != 0,&local_18,&local_c,*piVar12,0);
              }
              break;
            case '\x01':
              *(ushort *)(iVar9 + 6) = uVar10 & 0xfff7;
              if (bVar7) {
                FUN_007c95b0(2,pfVar11 + -5,pfVar11 + -2,*piVar12,0);
              }
              iVar9 = *piVar12;
              *piVar12 = 0;
              (**(code **)(*param_1 + 0x74))(iVar9);
              *piVar12 = iVar9;
              break;
            case '\x02':
              cVar8 = FUN_007c3790(iVar9,*piVar12);
              if ((cVar8 != '\0') && ((**(code **)(*(int *)*piVar12 + 0x20))(&local_18), bVar7)) {
                bVar13 = (*(byte *)(iVar9 + 7) & 2) != 0;
                local_1c = (float *)(uint)bVar13;
                pfVar1 = pfVar11 + -5;
                if (((((local_c <= pfVar11[-5]) && (0.0001 <= ABS(pfVar11[-5] - local_c))) ||
                     ((local_8 <= pfVar11[-4] && (0.0001 <= ABS(pfVar11[-4] - local_8))))) ||
                    ((local_4 <= pfVar11[-3] && (0.0001 <= ABS(pfVar11[-3] - local_4))))) ||
                   ((((pfVar11[-2] <= local_18 && (0.0001 <= ABS(pfVar11[-2] - local_18))) ||
                     ((pfVar11[-1] <= local_14 && (0.0001 <= ABS(pfVar11[-1] - local_14))))) ||
                    ((*pfVar11 <= local_10 && (0.0001 <= ABS(*pfVar11 - local_10))))))) {
                  FUN_007c95b0(bVar13,pfVar1,pfVar11 + -2,*piVar12,0);
                  FUN_007c95b0(local_1c,&local_18,&local_c,*piVar12,0);
                }
                else {
                  fVar3 = local_10;
                  if (*pfVar1 <= pfVar11[-2]) {
                    if (local_c < local_18) {
                      local_18 = *pfVar1;
                      local_14 = pfVar11[-4];
                      fVar3 = pfVar11[-3];
                      local_c = pfVar11[-2];
                      local_8 = pfVar11[-1];
                      local_4 = *pfVar11;
                    }
                    else {
                      fVar2 = pfVar11[-2];
                      if (pfVar11[-2] < local_c) {
                        fVar2 = local_c;
                      }
                      fVar3 = *pfVar1;
                      if (local_18 < *pfVar1) {
                        fVar3 = local_18;
                      }
                      fVar4 = pfVar11[-1];
                      if (pfVar11[-1] < local_8) {
                        fVar4 = local_8;
                      }
                      fVar5 = pfVar11[-4];
                      if (local_14 < pfVar11[-4]) {
                        fVar5 = local_14;
                      }
                      fVar6 = *pfVar11;
                      if (*pfVar11 < local_4) {
                        fVar6 = local_4;
                      }
                      local_18 = fVar3;
                      local_14 = fVar5;
                      fVar3 = pfVar11[-3];
                      local_c = fVar2;
                      local_8 = fVar4;
                      local_4 = fVar6;
                      if (local_10 < pfVar11[-3]) {
                        fVar3 = local_10;
                      }
                    }
                  }
                  local_10 = fVar3;
                  FUN_007c95b0(bVar13,&local_18,&local_c,*piVar12,0);
                }
              }
              break;
            case '\x03':
            case '\x04':
              if (bVar7) {
                uVar15 = 3;
                if (*(char *)(pfVar11 + -10) == '\x03') {
                  uVar15 = 0;
                }
                (**(code **)(*(int *)*piVar12 + 0x20))(&local_18);
                FUN_007c95b0(uVar15,&local_18,&local_c,*piVar12,0);
              }
              break;
            case '\x05':
              FUN_007c2b40(*piVar12,iVar9);
              uVar10 = *(ushort *)(iVar9 + 6);
              local_1d = (byte)uVar10 >> 3 & 1;
              cVar8 = FUN_007c5540(iVar9);
              if (cVar8 == '\0') {
                uVar10 = uVar10 & 0xfff7;
              }
              else {
                uVar10 = uVar10 | 8;
              }
              *(ushort *)(iVar9 + 6) = uVar10;
              pfVar11 = local_1c;
              if (bVar7) {
                if (((byte)uVar10 >> 3 & 1) == 0) {
                  if (local_1d != 0) {
                    FUN_005f2d40(iVar9,1);
                    (**(code **)(*(int *)*piVar12 + 0x20))(&local_18);
                    iVar9 = *piVar12;
                    uVar15 = 0;
                    uVar14 = 2;
                    goto LAB_007c9a93;
                  }
                }
                else if (local_1d == 0) {
                  uVar14 = (uVar10 & 0x200) != 0;
                  (**(code **)(*(int *)*piVar12 + 0x20))(&local_18);
                  iVar9 = *piVar12;
                  uVar15 = 8;
LAB_007c9a93:
                  FUN_007c95b0(uVar14,&local_18,&local_c,iVar9,uVar15);
                  pfVar11 = local_1c;
                }
              }
            }
          }
          (**(code **)(*(int *)*piVar12 + 8))();
        }
        piVar12 = piVar12 + 0xc;
        pfVar11 = pfVar11 + 0xc;
        local_1c = pfVar11;
      } while (piVar12 != (int *)param_1[0x72]);
    }
    iVar9 = FUN_007c5870(param_1[0x72],param_1[0x72],param_1[0x71],&local_1d,0);
    param_1[0x72] = iVar9;
    *(undefined1 *)(param_1 + 0x74) = 0;
  }
  return;
}



/* mac: cSC43DRender::cSC43DRender (mac 0050901e, const) */
#pragma code_seg(".text$007C9B10")
undefined4 * __fastcall FUN_007c9b10(undefined4 *param_1)
{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  param_1[1] = &PTR_PTR_00a81174;
  param_1[2] = &PTR_PTR_00a80784;
  *param_1 = &PTR_FUN_00abab60;
  param_1[1] = &PTR_FUN_00abab50;
  param_1[2] = &PTR_FUN_00abab38;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[8] = puVar1;
  param_1[9] = puVar1;
  param_1[10] = puVar1 + 8;
  *puVar1 = 0;
  param_1[0xb] = 0;
  param_1[7] = &PTR_FUN_00a80810;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[0xd] = puVar1;
  param_1[0xe] = puVar1;
  param_1[0xf] = puVar1 + 8;
  *puVar1 = 0;
  param_1[0xc] = &PTR_FUN_00a80810;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x24] = 0xffffffff;
  param_1[0x25] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)((int)param_1 + 0x4d) = 1;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x18) = 1;
  *(undefined1 *)((int)param_1 + 0x61) = 0;
  *(undefined1 *)((int)param_1 + 0x62) = 0;
  *(undefined1 *)((int)param_1 + 99) = 1;
  *(undefined1 *)(param_1 + 0x19) = 1;
  *(undefined1 *)((int)param_1 + 0x65) = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  *(undefined1 *)(param_1 + 0x3a) = 1;
  *(undefined1 *)((int)param_1 + 0xe9) = 0;
  param_1[0x3b] = 0x3f800000;
  param_1[0x3c] = 0x3f800000;
  param_1[0x3d] = 0x3f800000;
  param_1[0x3e] = 0x3f800000;
  param_1[0x3f] = 0x3f800000;
  param_1[0x40] = 0x461c4000;
  param_1[0x41] = 0x466a6000;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)((int)param_1 + 0x109) = 0;
  param_1[0x43] = 0x45800000;
  param_1[0x44] = 0x45800000;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  *(undefined1 *)(param_1 + 0x5d) = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  iVar2 = FUN_0090cf54(0x10);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  param_1[0x62] = iVar2;
  param_1[99] = 0;
  iVar2 = FUN_0090cf54(0x10);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  param_1[99] = iVar2;
  param_1[100] = 0;
  iVar2 = FUN_0090cf54(0x10);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  param_1[100] = iVar2;
  param_1[0x65] = 0;
  iVar2 = FUN_0090cf54(0x10);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  param_1[0x65] = iVar2;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  param_1[0x69] = 0x5000;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x6f) = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  param_1[0x75] = 0;
  iVar2 = FUN_0090cf54(0x24);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  param_1[0x75] = iVar2;
  param_1[0x76] = 0;
  *(undefined1 *)(param_1 + 0x77) = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0x7fffffff;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0x7fffffff;
  *(undefined1 *)(param_1 + 0x7f) = 1;
  *(undefined1 *)((int)param_1 + 0x1fd) = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0x40;
  FUN_0088fedf(4);
  param_1[0x8c] = 10000;
  param_1[0x8d] = 0;
  iVar2 = FUN_0090cf54(0x48);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  param_1[0x8d] = iVar2;
  param_1[0x8e] = 0;
  FUN_0088fedf(5);
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x99] = 1;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  iVar2 = FUN_005e55e0(0x470);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_007f6df0();
  }
  param_1[0x45] = uVar3;
  iVar2 = FUN_005e55e0(0x200);
  if (iVar2 != 0) {
    uVar3 = FUN_007d5f10();
    param_1[0x47] = uVar3;
    return param_1;
  }
  param_1[0x47] = 0;
  return param_1;
}



#pragma code_seg(".text$007CA020")
void __fastcall FUN_007ca020(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_00abab60;
  param_1[1] = &PTR_FUN_00abab50;
  param_1[2] = &PTR_FUN_00abab38;
  FUN_007c7070();
  iVar2 = param_1[0x45];
  if (iVar2 != 0) {
    FUN_00407990();
    FUN_005e5620(iVar2);
  }
  iVar2 = param_1[0x47];
  if (iVar2 != 0) {
    FUN_007d5bb0();
    FUN_005e5620(iVar2);
  }
  FUN_00a6d837();
  FUN_007c7020();
  if (param_1[0x8d] != 0) {
    FUN_0090cf63(param_1[0x8d]);
  }
  FUN_00a6d837();
  if (param_1[0x7a] != 0) {
    FUN_0090cf63(param_1[0x7a]);
  }
  FUN_005650a0();
  if (param_1[0x71] != 0) {
    FUN_0090cf63(param_1[0x71]);
  }
  FUN_005650a0();
  FUN_005650a0();
  FUN_005650a0();
  FUN_005650a0();
  puVar3 = param_1 + 0x56;
  iVar2 = 3;
  do {
    piVar1 = puVar3 + -3;
    puVar3 = puVar3 + -3;
    if (*piVar1 != 0) {
      FUN_0090cf63(*piVar1);
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (param_1[0x4a] != 0) {
    FUN_0090cf63(param_1[0x4a]);
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 8))();
  }
  param_1[0xc] = &PTR_FUN_00a80810;
  if (param_1[0xd] != 0) {
    FUN_0090cf63(param_1[0xd]);
  }
  param_1[7] = &PTR_FUN_00a80810;
  if (param_1[8] != 0) {
    FUN_0090cf63(param_1[8]);
  }
  return;
}



#pragma code_seg(".text$007CA200")
undefined1 __fastcall FUN_007ca200(int param_1, int _edx, int *param_2)
{
  uint stack0xffffff90;

  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined1 auStack_58 [40];
  undefined1 auStack_30 [44];
  char cStack_4;
  
  uVar5 = 0;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*param_2 + 4))();
  iVar2 = (**(code **)(*param_2 + 0x14))();
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*param_2 + 0x14))();
    if ((iVar2 == 0) || ((*(byte *)(iVar2 + 6) & 0x10) == 0)) goto LAB_007ca3b4;
    puVar3 = *(undefined4 **)(param_1 + 0x1c4);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c8)) goto LAB_007ca3b4;
    while ((int *)*puVar3 != param_2) {
      puVar3 = puVar3 + 0xc;
      if (puVar3 == *(undefined4 **)(param_1 + 0x1c8)) {
        (**(code **)(*param_2 + 8))();
        return 0;
      }
    }
    ((uint (__fastcall*)())FUN_007c9600)();
  }
  puVar3 = *(undefined4 **)(DAT_00b0dc34 + 8);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_0090cf9a();
  }
  *(undefined4 *)(DAT_00b0dc34 + 8) = *puVar3;
  *(int *)(DAT_00b0dc34 + 0xc) = *(int *)(DAT_00b0dc34 + 0xc) + 1;
  puVar3 = (undefined4 *)FUN_007c3d50();
  *(short *)(puVar3 + 1) = *(short *)(puVar3 + 1) + 1;
  (**(code **)(*param_2 + 0x18))(puVar3);
  (**(code **)(*param_2 + 0x20))(puVar3 + 7);
  FUN_007c1b30(puVar3 + 7,puVar3 + 10,&stack0xffffff90,
               *(undefined4 *)(*(int *)(param_1 + 0x114) + 0x10));
  FUN_005f2a90(&stack0xffffff90,puVar3);
  puVar3[6] = param_2;
  *(undefined2 *)((int)puVar3 + 6) = 0;
  FUN_007c2b40(param_2,puVar3);
  cStack_4 = FUN_005f3270(puVar3,1);
  if (cStack_4 == '\0') {
    (**(code **)(*param_2 + 0x18))(0);
  }
  else {
    (**(code **)(*param_2 + 4))();
    *(byte *)((int)puVar3 + 6) = *(byte *)((int)puVar3 + 6) | 4;
    cVar1 = FUN_007c5540(puVar3);
    if (cVar1 != '\0') {
      uVar4 = FUN_00466e10();
      FUN_007c2e50(param_2,0,0,auStack_58,uVar4);
      (**(code **)(*param_2 + 4))();
      *(byte *)((int)puVar3 + 6) = *(byte *)((int)puVar3 + 6) | 0x10;
      FUN_007c6fe0(auStack_30);
      if ((*(int *)(param_1 + 0x1c8) - *(int *)(param_1 + 0x1c4)) / 0x30 == 200) {
        FUN_007c7310(4);
      }
    }
  }
  *(short *)(puVar3 + 1) = *(short *)(puVar3 + 1) + -1;
  if (*(short *)(puVar3 + 1) == 0) {
    (**(code **)*puVar3)(1);
  }
  uVar5 = (*(uchar*)((char*)&param_2+0));
LAB_007ca3b4:
  (**(code **)(*param_2 + 8))();
  return uVar5;
}



/* mac: cSC43DRender::DoTranslatedViewUpdate (mac 0050a23e, fp) */
#pragma code_seg(".text$007CA4D0")
void __fastcall FUN_007ca4d0(int *param_1, int _edx, uint param_2, uint param_3)
{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_58;
  uint uStack_54;
  int *piStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint local_34;
  uint uStack_18;
  uint uStack_14;
  
  uVar2 = param_3;
  if ((char)param_1[0x42] == '\0') {
    *(undefined1 *)(param_1 + 0x42) = 1;
    local_34 = 0;
    if ((int)param_2 < 1) {
      if ((int)param_2 < 0) {
        local_34 = 1;
      }
    }
    else {
      local_34 = 2;
    }
    if ((int)param_3 < 1) {
      if ((int)param_3 < 0) {
        local_34 = local_34 | 8;
      }
    }
    else {
      local_34 = local_34 | 4;
    }
    *(undefined4 *)(param_1[0x47] + 0x20) = 3;
    uStack_48 = param_1[0x21];
    uStack_4c = param_1[0x20];
    param_1[0x96] = 0;
    param_1[0x97] = 0;
    piStack_50 = (int *)0x7ca576;
    ((uint (__fastcall*)())FUN_007cda20)();
    uStack_48 = 0x7ca581;
    FUN_007d5230();
    uStack_48 = 0x7ca588;
    (**(code **)(*param_1 + 0x60))();
    if (*(char *)((int)param_1 + 0xe9) != '\0') {
      uStack_48 = param_1[0x41];
      uStack_4c = param_1[0x40];
      piStack_50 = param_1 + 0x3b;
      uStack_54 = 1;
      uStack_58 = 0x7ca5b4;
      FUN_007d32d0();
    }
    uStack_48 = (uint)((char)param_1[0x3a] != '\0');
    uStack_4c = 0x7ca5ce;
    FUN_007d30d0();
    iVar1 = DAT_00b4e1e4;
    if (local_34 == 1) {
      local_34 = 0;
      param_3 = 0;
      uStack_18 = -param_2;
      uStack_14 = param_1[0x1b];
      uVar4 = 0;
      uVar5 = uStack_14;
      uVar6 = param_1[0x1a] + param_2;
      param_2 = uStack_18;
    }
    else if (local_34 == 2) {
      uStack_18 = param_1[0x1a];
      param_3 = 0;
      uVar6 = uStack_18 - param_2;
      local_34 = param_2;
      uStack_14 = param_1[0x1b];
      param_2 = 0;
      uVar4 = 0;
      uVar5 = uStack_14;
    }
    else if (local_34 == 8) {
      uStack_14 = param_1[0x1b];
      local_34 = 0;
      uStack_18 = param_1[0x1a];
      param_2 = 0;
      uVar4 = 0;
      uVar5 = uStack_14 + param_3;
      uVar6 = uStack_18;
      param_3 = -param_3;
    }
    else {
      uVar4 = uVar2;
      if (local_34 == 4) {
        local_34 = 0;
        param_3 = 0;
        uStack_18 = param_1[0x1a];
        param_2 = 0;
        uStack_14 = uVar2;
        uVar5 = param_1[0x1b] - uVar2;
        uVar6 = uStack_18;
      }
      else if (local_34 == 9) {
        uStack_14 = param_1[0x1b];
        uStack_18 = -param_2;
        local_34 = 0;
        uVar4 = 0;
        uVar5 = uStack_14 + param_3;
        uVar6 = param_1[0x1a] + param_2;
        param_2 = uStack_18;
        param_3 = -param_3;
      }
      else if (local_34 == 5) {
        uStack_14 = param_1[0x1b];
        local_34 = 0;
        param_3 = 0;
        uVar6 = param_1[0x1a] + param_2;
        param_2 = -param_2;
        uVar5 = uStack_14 - uVar2;
        uStack_18 = param_2;
      }
      else if (local_34 == 10) {
        uStack_18 = param_1[0x1a];
        uStack_14 = param_1[0x1b];
        uVar6 = uStack_18 - param_2;
        local_34 = param_2;
        param_2 = 0;
        uVar4 = 0;
        uVar5 = uStack_14 + param_3;
        param_3 = -param_3;
      }
      else {
        uVar4 = param_2;
        uVar5 = param_2;
        uVar6 = param_2;
        if (local_34 == 6) {
          uStack_18 = param_1[0x1a];
          uStack_14 = param_1[0x1b];
          param_3 = 0;
          uVar6 = uStack_18 - param_2;
          local_34 = param_2;
          param_2 = 0;
          uVar4 = uVar2;
          uVar5 = uStack_14 - uVar2;
        }
      }
    }
    uStack_4c = param_2;
    uStack_58 = param_3;
    uStack_54 = uVar6;
    piStack_50 = (int *)uVar5;
    uStack_48 = uVar4;
    (**(code **)(**(uint**)&DAT_00b4e1f0 + 0x1c))();
    (**(code **)(**(uint**)&DAT_00b4e1f0 + 0x1c))(DAT_00b4e1e8,piStack_50,uStack_14,uVar6,uVar5);
    FUN_007c94c0(&uStack_58);
    FUN_007c94c0(&uStack_48);
    (**(code **)(**(uint**)&DAT_00b4e1ec + 300))();
    FUN_007ff0b0();
    FUN_007ff0b0();
    param_1[0x80] = uStack_18;
    param_1[0x81] = uVar4;
    param_1[0x82] = iVar1;
    param_1[0x37] = 0;
    *(undefined1 *)((int)param_1 + 0x1fd) = 1;
    param_1[0x83] = local_34;
    FUN_0088ff0a();
    uVar3 = FUN_007c2960(0,0,param_1[0x1a],param_1[0x1b]);
    *(undefined1 *)((int)param_1 + 0x65) = uVar3;
    if (*(char *)(*(int *)(param_1[0x12] + 0xc) + 0x21c) == '\0') {
      FUN_007f9f50(param_1 + 0x1c,param_1 + 0x1e);
      *(undefined1 *)(param_1 + 0x58) = 0;
      *(undefined1 *)(param_1 + 0x5d) = 0;
    }
    (**(code **)(*param_1 + 0x60))();
    if (*(char *)(*(int *)(DAT_00b43cc4 + 0xc) + 0x3c) != '\0') {
      FUN_007c3e10();
      FUN_007c7830();
      FUN_007c3e50();
    }
    FUN_007d30d0(0);
    FUN_007d32d0(0,0,0x7f7fffff,0x7f7fffff);
    (**(code **)(*param_1 + 0x68))();
    *(undefined4 *)(param_1[0x47] + 0x20) = 0;
    *(undefined1 *)(param_1 + 0x42) = 0;
  }
  return;
}



/* mac: cSC43DRender::StartScreenShake (mac 00507f8c, fp) */
#pragma code_seg(".text$007CACD0")
undefined4 __fastcall FUN_007cacd0(int param_1, int _edx, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 local_40 [12];
  undefined4 local_34;
  undefined4 local_30;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  if ((int *)**(int **)(param_1 + 0x234) == *(int **)(param_1 + 0x234)) {
    FUN_0089058f();
    *(undefined4 *)(param_1 + 0x260) = 0;
  }
  iVar1 = **(int **)(param_1 + 0x234);
  local_34 = 0;
  local_30 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  piVar3 = (int *)FUN_0090cf54(0x48);
  if (piVar3 != (int *)0xfffffff8) {
    FUN_007c63a0(local_40);
  }
  puVar2 = *(undefined4 **)(iVar1 + 4);
  piVar3[1] = (int)puVar2;
  *piVar3 = iVar1;
  *puVar2 = piVar3;
  *(int **)(iVar1 + 4) = piVar3;
  if (local_18 != 0) {
    FUN_0090cf63(local_18);
  }
  if (local_24 != 0) {
    FUN_0090cf63(local_24);
  }
  iVar1 = **(int **)(param_1 + 0x234);
  *(undefined4 *)(iVar1 + 0x1c) = *param_2;
  *(undefined4 *)(iVar1 + 0x20) = param_2[1];
  FUN_00464430(param_2 + 2);
  FUN_00464430(param_2 + 5);
  *(undefined4 *)(iVar1 + 0x3c) = param_2[8];
  *(undefined4 *)(iVar1 + 0x40) = param_2[9];
  if (param_3 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x14) = *param_3;
    *(undefined4 *)(iVar1 + 0x18) = param_3[1];
  }
  *(bool *)(iVar1 + 0x10) = param_3 != (undefined4 *)0x0;
  FUN_00890377(iVar1 + 8);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(param_1 + 0x238);
  *(int *)(param_1 + 0x238) = *(int *)(param_1 + 0x238) + 1;
  return *(undefined4 *)(iVar1 + 0x44);
}



/* mac: cSC43DRender::Draw (mac 0050b252, fp) */
#pragma code_seg(".text$007CB530")
undefined4 __fastcall FUN_007cb530(int *param_1)
{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 local_4;
  
  if ((param_1[0x38] != 0) || (param_1[0x39] != 0)) {
    cVar2 = FUN_007cabe0(param_1[0x38],param_1[0x39]);
    param_1[0x38] = 0;
    param_1[0x39] = 0;
    if (cVar2 != '\0') {
      return 1;
    }
  }
  bVar1 = false;
  if ((char)param_1[0x42] != '\0') {
    return 0;
  }
  *(undefined1 *)(param_1 + 0x42) = 1;
  ((uint (__fastcall*)())FUN_007cda20)((float)param_1[0x20] - (float)param_1[0x96],
               (float)param_1[0x97] + (float)param_1[0x21]);
  param_1[0x56] = param_1[0x56] + 1;
  if (param_1[0x71] != param_1[0x72]) {
    ((uint (__fastcall*)())FUN_007c9600)();
  }
  FUN_007d5230();
  FUN_007d30d0(0);
  if ((DAT_00b0dc19 == '\0') || (*(char *)((int)param_1 + 0x65) == '\0')) {
    FUN_007f9f50(param_1 + 0x1c,param_1 + 0x1e);
    *(undefined1 *)(param_1 + 0x58) = 0;
    *(undefined1 *)(param_1 + 0x5d) = 0;
LAB_007cb629:
    if ((char)param_1[0x68] == '\0') {
      *(undefined1 *)(param_1 + 0x68) = 1;
      (**(code **)(**(uint**)&DAT_00b4e1ec + 0x30))(param_1[0x6a],param_1[0x6b],param_1[0x6c],param_1[0x6d]);
      (**(code **)(**(uint**)&DAT_00b4e1ec + 0x34))((double)(float)param_1[0x6e]);
    }
    if ((char)param_1[0x18] == '\0') {
      if ((DAT_00b0dc19 == '\0') || (local_4 = 1, *(char *)((int)param_1 + 0x65) != '\0')) {
        local_4 = 0;
      }
      (**(code **)(*param_1 + 0xbc))(local_4);
    }
  }
  else {
    cVar2 = FUN_007c38d0();
    if (cVar2 == '\0') goto LAB_007cb629;
    bVar1 = true;
  }
  (**(code **)(*param_1 + 0x60))();
  if (*(char *)((int)param_1 + 0xe9) != '\0') {
    FUN_007d32d0(1,param_1 + 0x3b,param_1[0x40],param_1[0x41]);
  }
  FUN_007d30d0((char)param_1[0x3a] != '\0');
  if ((!bVar1) && ((char)param_1[0x18] != '\0')) {
    if ((DAT_00b0dc19 == '\0') || (local_4 = 1, *(char *)((int)param_1 + 0x65) != '\0')) {
      local_4 = 0;
    }
    if (*(char *)((int)param_1 + 0x61) != '\0') {
      (**(code **)(**(uint**)&DAT_00b4e1ec + 0x30))(0x3f19999a,0x3f19999a,0x3f333333,0x3f800000);
      (**(code **)(**(uint**)&DAT_00b4e1ec + 0x2c))();
    }
    (**(code **)(*param_1 + 0xbc))(local_4);
    (**(code **)(*param_1 + 0x60))();
  }
  if ((DAT_00b0dc19 == '\0') || (*(char *)((int)param_1 + 0x65) != '\0')) {
    if (!bVar1) {
      if (*(int **)param_1[0x75] != (int *)param_1[0x75]) {
        FUN_007c6d80();
      }
      goto LAB_007cb807;
    }
  }
  else {
    if (*(char *)(*(int *)(DAT_00b43cc4 + 0xc) + 0x5c) != '\0') {
      FUN_007c3e90();
      FUN_007c7370();
      FUN_007c3ed0();
    }
    bVar1 = true;
    uVar3 = FUN_007c2960(0,0,param_1[0x1a],param_1[0x1b]);
    *(undefined1 *)((int)param_1 + 0x65) = uVar3;
  }
  if ((*(char *)((int)param_1 + 0x1fd) != '\0') &&
     (*(char *)(*(int *)(param_1[0x12] + 0xc) + 0x49c) != '\0')) {
    FUN_007cafb0();
  }
  if (*(int **)param_1[0x75] != (int *)param_1[0x75]) {
    if ((*(int *)(*(int *)(param_1[0x12] + 0x18) + 0x2ec) + param_1[0x7e] < param_1[0x56]) ||
       (param_1[0x56] < param_1[0x7e])) {
      FUN_007cae00();
    }
  }
LAB_007cb807:
  *(undefined1 *)((int)param_1 + 0x109) = 0;
  (**(code **)(*param_1 + 0x60))();
  if ((!bVar1) && (*(char *)(*(int *)(DAT_00b43cc4 + 0xc) + 0x5c) != '\0')) {
    FUN_007c3e90();
    FUN_007c7370();
    FUN_007c3ed0();
  }
  if (*(char *)(*(int *)(DAT_00b43cc4 + 0xc) + 0x3c) != '\0') {
    FUN_007c3e10();
    FUN_007c7830();
    FUN_007c3e50();
  }
  FUN_007d30d0(0);
  FUN_007d32d0(0,0,0x7f7fffff,0x7f7fffff);
  (**(code **)(*param_1 + 0x68))();
  if (*(char *)(*(int *)(param_1[0x12] + 0xc) + 0x2dc) == '\0') {
    param_1[0x96] = 0;
    param_1[0x97] = 0;
  }
  else {
    FUN_007c86d0();
    param_1[0x96] = param_1[0x96] + *(int *)(*(int *)(param_1[0x12] + 0x18) + 0x44);
    param_1[0x97] = param_1[0x97] + *(int *)(*(int *)(param_1[0x12] + 0x18) + 0x1c);
  }
  ((uint (__fastcall*)())FUN_007cda20)((float)param_1[0x20] - (float)param_1[0x96],
               (float)param_1[0x97] + (float)param_1[0x21]);
  *(undefined4 *)(param_1[0x47] + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  return 1;
}



/* mac: cSC4CameraControl::QueryInterface (mac 0050ca92, vtable) */
#pragma code_seg(".text$007CB940")
undefined4 __fastcall FUN_007cb940(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  if (((param_2 != 1) && (param_2 != -0x3639d714)) && (param_2 != -0x1b025c2c)) {
    return 0;
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))();
  return 1;
}



/* mac: cSC4CameraControl::Read (mac 0050d5d6, fp) */
#pragma code_seg(".text$007CBBA0")
uint __fastcall FUN_007cbba0(int param_1, int _edx, int *param_2)
{
  int *piVar1;
  char cVar2;
  uint uVar3;
  short unaff_retaddr;
  
  piVar1 = param_2;
  *(undefined1 *)(param_1 + 5) = 1;
  uVar3 = (**(code **)(*param_2 + 0x1c))(&param_2);
  if (unaff_retaddr != 1) {
    return uVar3 & 0xffffff00;
  }
  FUN_005da550(piVar1,param_1 + 0x44);
  (**(code **)(*piVar1 + 0x20))(param_1 + 0x100);
  (**(code **)(*piVar1 + 0x20))(param_1 + 0x104);
  (**(code **)(*piVar1 + 0x20))(param_1 + 0x108);
  (**(code **)(*piVar1 + 0x20))(param_1 + 0x10c);
  (**(code **)(*piVar1 + 0x20))(param_1 + 0x110);
  (**(code **)(*piVar1 + 0x20))(param_1 + 0x114);
  cVar2 = (**(code **)(*piVar1 + 0x48))();
  return (uint)(cVar2 == '\0');
}



/* mac: cSC4CameraControl::ConvertCameraPlanePointToWorldPoint (mac 0050cd68, fp) */
#pragma code_seg(".text$007CBD70")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007cbd70(int param_1, int _edx, float *param_2, float *param_3)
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
  int iVar12;
  
  fVar9 = param_2[1];
  fVar10 = *param_2;
  iVar12 = FUN_007ffed0();
  fVar1 = *(float *)(iVar12 + 0x14);
  fVar2 = *(float *)(iVar12 + 8);
  fVar3 = *(float *)(iVar12 + 0x20);
  fVar4 = *(float *)(iVar12 + 0x18);
  fVar5 = *(float *)(iVar12 + 0xc);
  fVar6 = *(float *)(iVar12 + 0x24);
  fVar11 = _DAT_00b0dc3c / *(float *)(iVar12 + 0x34);
  fVar7 = *(float *)(param_1 + 0x14);
  fVar8 = *(float *)(param_1 + 0x18);
  *param_3 = (*(float *)(iVar12 + 0x1c) * 0.0 +
             fVar10 * *(float *)(iVar12 + 4) + fVar9 * *(float *)(iVar12 + 0x10)) * fVar11 +
             *(float *)(param_1 + 0x10);
  param_3[1] = (fVar3 * 0.0 + fVar10 * fVar2 + fVar9 * fVar1) * fVar11 + fVar7;
  param_3[2] = (fVar6 * 0.0 + fVar10 * fVar5 + fVar9 * fVar4) * fVar11 + fVar8;
  return;
}



/* mac: cSC4CameraControl::UpdateCameraZoomAndRotationParams (mac 0050cddc, calls) */
#pragma code_seg(".text$007CBE40")
void __fastcall FUN_007cbe40(int param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  iVar3 = *(int *)(param_1 + 0x108);
  local_24 = (float)*(int *)(&DAT_00abace0 + iVar3 * 4) * *(float *)(param_1 + 0xf0);
  fVar5 = (float10)FUN_007f8300(0x41800000,iVar3);
  pfVar4 = (float *)(param_1 + 0x158);
  local_20 = 4096.0f;
  local_1c = (float)(fVar5 / (float10)local_24);
  *(float *)(param_1 + 0x134) = (float)(fVar5 / (float10)local_24);
  *(float *)(param_1 + 0x138) = (float)((float10)local_24 / fVar5);
  local_18 = ((float)*(int *)(param_1 + 0x10c) + 1.0f) * 1.5707964f + *(float *)(param_1 + 0x118);
  fVar1 = *(float *)(&DAT_00abaccc + iVar3 * 4);
  if (*pfVar4 <= 4096.0f) {
    pfVar4 = &local_20;
  }
  local_20 = *pfVar4;
  pfVar4 = (float *)(param_1 + 0x15c);
  local_24 = 4096.0f;
  if (*(float *)(param_1 + 0x15c) <= 4096.0f) {
    pfVar4 = &local_24;
  }
  fVar2 = *pfVar4;
  *(float *)(param_1 + 0x11c) = fVar1;
  fVar5 = (float10)fcos((float10)fVar1);
  local_24 = (float)((float10)*(float *)(param_1 + 0x120) / fVar5);
  fVar5 = ((float10)local_24 -
          SQRT((float10)local_20 * (float10)local_20 + (float10)fVar2 * (float10)fVar2) / fVar5) *
          (float10)0.95f;
  local_10 = (float)fVar5;
  *(float *)(param_1 + 0x124) = (float)fVar5;
  local_14 = local_24 * 1.5f;
  *(float *)(param_1 + 0x128) = local_14;
  local_20 = (float)*(int *)(param_1 + 300) * local_1c * 0.5f;
  local_1c = (float)*(int *)(param_1 + 0x130) * local_1c * 0.5f;
  FUN_007ff2e0(-local_20,local_20,-local_1c,local_1c,local_10,local_14);
  fVar5 = (float10)fcos((float10)local_18);
  fVar6 = (float10)fsin((float10)fVar1);
  fVar7 = (float10)fsin((float10)local_18);
  *(float *)(param_1 + 0x144) = (float)(fVar7 * (float10)*(float *)(param_1 + 0x120));
  *(float *)(param_1 + 0x13c) = (float)(fVar5 * (float10)*(float *)(param_1 + 0x120));
  *(float *)(param_1 + 0x140) = (float)(fVar6 * (float10)local_24);
  return;
}



/* mac: cSC4CameraControl::SendPreViewChangeMessage (mac 0050d502, const) */
#pragma code_seg(".text$007CC000")
void __fastcall FUN_007cc000(int param_1, int _edx, int param_2)
{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  
  if (param_2 == 2) {
    param_2 = 0;
    piVar1 = (int *)FUN_008793ec();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(0x4fa845b,0x652294c7,&param_2);
    }
    iVar2 = FUN_009133da(0x2c);
    if (iVar2 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_009134d6();
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    (**(code **)(*piVar1 + 0x14))(0xa6b79600);
    (**(code **)(*piVar1 + 0x30))(param_1 + 0x100);
    (**(code **)(*piVar1 + 0x44))(param_1 + 0x110);
    (**(code **)(*unaff_ESI + 0xc))(piVar1);
    (**(code **)(*piVar1 + 8))();
    FUN_004495c0();
  }
  return;
}



/* mac: cSC4CameraControl::SendPostViewChangeMessage (mac 0050cb80, fp) */
#pragma code_seg(".text$007CC0B0")
void __fastcall FUN_007cc0b0(int param_1, int _edx, int param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *unaff_EBX;
  int *unaff_ESI;
  undefined4 uVar4;
  
  iVar1 = param_2;
  if ((((param_2 != 0) && (param_2 != 2)) && (param_2 != 3)) && (param_2 != 4)) {
    return;
  }
  param_2 = 0;
  piVar2 = (int *)FUN_008793ec();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(0x4fa845b,0x652294c7,&param_2);
  }
  iVar3 = FUN_009133da(0x2c);
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_009134d6();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  if ((iVar1 == 2) || (iVar1 == 3)) {
    (**(code **)(*piVar2 + 0x14))(0x4a9f2ffe);
    (**(code **)(*piVar2 + 0x30))(param_1);
    (**(code **)(*unaff_EBX + 0xc))(piVar2);
  }
  if (iVar1 == 0) {
    (**(code **)(*piVar2 + 0x14))(0xa6b79620);
  }
  else if (iVar1 == 2) {
    uVar4 = 0xa6b79601;
LAB_007cc180:
    (**(code **)(*piVar2 + 0x14))(uVar4);
  }
  else if (iVar1 == 3) {
    (**(code **)(*piVar2 + 0x14))(0xa6b79611);
  }
  else if (iVar1 == 4) {
    uVar4 = 0xa6b79621;
    goto LAB_007cc180;
  }
  (**(code **)(*piVar2 + 0x30))(param_1 + 0x100);
  (**(code **)(*piVar2 + 0x44))(param_1 + 0x110);
  (**(code **)(*unaff_EBX + 0xc))(piVar2);
  if (iVar1 == 2) {
    (**(code **)(*piVar2 + 0x14))(0xa6b79602);
  }
  else {
    if (iVar1 != 3) goto LAB_007cc1cd;
    (**(code **)(*piVar2 + 0x14))(0xa6b79612);
  }
  (**(code **)(*unaff_ESI + 0xc))(piVar2);
LAB_007cc1cd:
  (**(code **)(*piVar2 + 8))();
  FUN_004495c0();
  return;
}



/* mac: cSC4CameraControl::UpdateCameraPositionParams (mac 0050dcc2, fp) */
#pragma code_seg(".text$007CC290")
void __fastcall FUN_007cc290(int param_1)
{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = (float *)(param_1 + 0x1c);
  FUN_007cba10(pfVar1,*(undefined4 *)(param_1 + 0x10c));
  pfVar2 = (float *)(param_1 + 0x44);
  *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x144);
  *(float *)(param_1 + 0x10) = *pfVar1 + *(float *)(param_1 + 0x13c);
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x140);
  fVar5 = *(float *)(param_1 + 0x144) * *(float *)(param_1 + 0x144) +
          *(float *)(param_1 + 0x140) * *(float *)(param_1 + 0x140) +
          *(float *)(param_1 + 0x13c) * *(float *)(param_1 + 0x13c);
  fVar4 = 0.0;
  if (0.0 < fVar5) {
    fVar4 = 1.0 - ((*pfVar2 - *pfVar1) * *(float *)(param_1 + 0x13c) +
                  (*(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x20)) *
                  *(float *)(param_1 + 0x140) +
                  (*(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x24)) *
                  *(float *)(param_1 + 0x144)) / fVar5;
  }
  pfVar3 = (float *)(param_1 + 0x38);
  local_c = fVar4 * *(float *)(param_1 + 0x13c);
  local_8 = fVar4 * *(float *)(param_1 + 0x140);
  local_4 = fVar4 * *(float *)(param_1 + 0x144) + *(float *)(param_1 + 0x4c);
  *(float *)(param_1 + 0x40) = local_4;
  *pfVar3 = local_c + *pfVar2;
  *(float *)(param_1 + 0x3c) = local_8 + *(float *)(param_1 + 0x48);
  FUN_007ff250(pfVar3);
  local_20 = 0.0;
  local_1c = 1.0;
  local_18 = 0.0;
  FUN_007ffd60(pfVar2,&local_20);
  local_20 = DAT_00b4e268;
  local_1c = DAT_00b4e268;
  FUN_007ff2c0(&local_20);
  local_c = DAT_00b4e268;
  local_4 = DAT_00b4e268;
  local_8 = DAT_00b4e268;
  FUN_007fff10(pfVar1,&local_c);
  fVar4 = (local_c - 0.5) + 12582912.0;
  iVar6 = (int)fVar4 + -0x4b3fffff;
  local_24 = (float)((int)fVar4 + -0x4b400000);
  if (local_c == (float)iVar6) {
    local_24 = (float)iVar6;
  }
  fVar4 = (float)(int)local_24;
  fVar5 = (local_8 - 0.5) + 12582912.0;
  local_20 = (float)((int)fVar5 + -0x4b3fffff);
  local_24 = (float)((int)fVar5 + -0x4b400000);
  if (local_8 == (float)(int)local_20) {
    local_24 = local_20;
  }
  local_14 = (local_c - fVar4) + *(float *)(param_1 + 0xb0);
  local_10 = -(local_8 - (float)(int)local_24) + *(float *)(param_1 + 0xb4);
  FUN_007ff2c0(&local_14);
  iVar6 = FUN_007ffed0();
  fVar4 = *(float *)(iVar6 + 0x1c);
  fVar5 = *(float *)(iVar6 + 0x20);
  local_18 = -*(float *)(iVar6 + 0x24);
  *(float *)(param_1 + 100) = local_18;
  *(float *)(param_1 + 0x5c) = -fVar4;
  *(float *)(param_1 + 0x60) = -fVar5;
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar6 + 4);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar6 + 8);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar6 + 0xc);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(iVar6 + 0x10);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(iVar6 + 0x14);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar6 + 0x18);
  FUN_005d6f50(pfVar3,(float *)(param_1 + 0x5c),param_1 + 0x80);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x9c);
  FUN_007cbce0(pfVar3,(float *)(param_1 + 0x90));
  *(float *)(param_1 + 0x98) = *(float *)(param_1 + 0x138) * *(float *)(param_1 + 0x90) + local_14;
  *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x138) * *(float *)(param_1 + 0x94) + local_10;
  return;
}



/* mac: cSC4CameraControl::ClampScrollToBounds (mac 0050d1b4, fp) */
#pragma code_seg(".text$007CC650")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007cc650(int param_1, int _edx, float *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  float local_54;
  uint local_4c;
  float local_40;
  float local_3c;
  float local_20;
  
  if ((*(char *)(param_1 + 0x148) == '\0') ||
     (*(int *)(param_1 + 0x14c) == *(int *)(param_1 + 0x150))) {
    *param_4 = *param_3;
    param_4[1] = param_3[1];
    return;
  }
  local_40 = *param_2;
  local_3c = param_2[1];
  fVar1 = param_3[1];
  local_20 = *param_3;
  bVar8 = false;
  local_4c = 0;
  if (*(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c) >> 3 != 0) {
    bVar6 = false;
    do {
      pfVar14 = (float *)0x0;
      pfVar11 = (float *)0x0;
      uVar12 = 0;
      local_54 = 1.0;
      pfVar9 = *(float **)(param_1 + 0x14c);
      pfVar13 = (float *)(*(int *)(param_1 + 0x150) + -8);
      if (*(int *)(param_1 + 0x150) - (int)*(float **)(param_1 + 0x14c) >> 3 == 0) {
LAB_007cc962:
        param_4[1] = fVar1;
        *param_4 = local_20;
        break;
      }
      do {
        pfVar10 = pfVar9;
        fVar4 = *pfVar13 - *pfVar10;
        fVar5 = pfVar13[1] - pfVar10[1];
        fVar2 = SQRT(fVar4 * fVar4 + fVar5 * fVar5);
        if (1e-08 <= fVar2) {
          fVar5 = fVar5 / fVar2;
          fVar4 = (-1.0 / fVar2) * fVar4;
          fVar3 = fVar5 * *pfVar13 + fVar4 * pfVar13[1];
          fVar2 = (fVar5 * local_20 + fVar4 * fVar1) - fVar3;
          if (((fVar2 <= 0.0) &&
              (fVar3 = (fVar5 * local_40 + fVar4 * local_3c) - fVar3,
              fVar3 < fVar2 == (fVar3 == fVar2))) &&
             (fVar3 = fVar3 / (fVar3 - fVar2), fVar3 < local_54)) {
            pfVar11 = pfVar10;
            pfVar14 = pfVar13;
            local_54 = fVar3;
          }
        }
        uVar12 = uVar12 + 1;
        pfVar9 = pfVar10 + 2;
        pfVar13 = pfVar10;
      } while (uVar12 < (uint)(*(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c) >> 3));
      if (pfVar14 == (float *)0x0) goto LAB_007cc962;
      if (0.001 <= local_54) {
        local_54 = local_54 - 0.0001;
      }
      else {
        local_54 = 0.0;
      }
      fVar4 = (local_20 - local_40) * (1.0 - local_54);
      fVar5 = (fVar1 - local_3c) * (1.0 - local_54);
      local_40 = local_20 - fVar4;
      local_3c = fVar1 - fVar5;
      fVar1 = *pfVar11 - *pfVar14;
      fVar2 = pfVar11[1] - pfVar14[1];
      if (0.0 <= (*param_3 - *param_2) * fVar1 + (param_3[1] - param_2[1]) * fVar2) {
        bVar8 = true;
        bVar7 = bVar6;
      }
      else {
        bVar6 = bVar8;
        bVar7 = true;
      }
      if (bVar6) {
        *param_4 = local_40;
        param_4[1] = local_3c;
        break;
      }
      local_4c = local_4c + 1;
      fVar3 = _DAT_00b0dc3c / SQRT(fVar1 * fVar1 + fVar2 * fVar2);
      fVar1 = fVar1 * fVar3;
      fVar2 = fVar2 * fVar3;
      fVar4 = fVar1 * fVar4 + fVar2 * fVar5;
      local_20 = fVar1 * fVar4 + local_40;
      fVar1 = fVar2 * fVar4 + local_3c;
      bVar6 = bVar7;
    } while (local_4c < (uint)(*(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c) >> 3));
  }
  if (local_4c == *(int *)(param_1 + 0x150) - *(int *)(param_1 + 0x14c) >> 3) {
    *param_4 = *param_2;
    param_4[1] = param_2[1];
  }
  return;
}



/* mac: cSC4CameraControl::cSC4CameraControl (mac 0050d78a, const) */
#pragma code_seg(".text$007CC990")
void __fastcall FUN_007cc990(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_00abad18;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = DAT_00b4e268;
  param_1[0xb] = DAT_00b4e268;
  param_1[0xc] = DAT_00b4e268;
  param_1[0xd] = DAT_00b4e268;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0x3f800000;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0x7f7fffff;
  param_1[0x37] = 0x7f7fffff;
  param_1[0x38] = 0x7f7fffff;
  param_1[0x3c] = 0x3f800000;
  param_1[0x39] = 0x7f7fffff;
  param_1[0x3a] = 0x7f7fffff;
  param_1[0x3b] = 0x7f7fffff;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0x40800000;
  param_1[0x3f] = 0x40a00000;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  puVar1 = param_1 + 0x42;
  *puVar1 = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x46] = 0xbec90fdb;
  param_1[0x47] = 0x3f060a92;
  param_1[0x48] = 0x46000000;
  param_1[0x4b] = 800;
  param_1[0x4c] = 600;
  param_1[0x4d] = 0x3f800000;
  param_1[0x4e] = 0x3f800000;
  param_1[0x4f] = DAT_00b4e268;
  param_1[0x50] = DAT_00b4e268;
  param_1[0x51] = DAT_00b4e268;
  *(undefined1 *)(param_1 + 0x52) = 1;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  *puVar1 = 0;
  param_1[0x43] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = param_1[0x43];
  param_1[0x44] = *puVar1;
  param_1[0x45] = param_1[0x43];
  param_1[0x56] = 0x45800000;
  param_1[0x57] = 0x45800000;
  param_1[0x2e] = 0x42c80000;
  param_1[0x2f] = 0x42480000;
  param_1[0x30] = 0x41c80000;
  param_1[0x31] = 0x41480000;
  param_1[0x32] = 0x40c80000;
  return;
}



#pragma code_seg(".text$007CCC00")
undefined4  FUN_007ccc00()
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005e55e0(0x160);
  if (iVar1 != 0) {
    uVar2 = ((uint (__fastcall*)())FUN_007cc990)();
    return uVar2;
  }
  return 0;
}



/* mac: cSC4CameraControl::~cSC4CameraControl (mac 0050d76e, vtable) */
#pragma code_seg(".text$007CCC20")
undefined4 * __fastcall FUN_007ccc20(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00abad18;
  if (param_1[0x53] != 0) {
    FUN_0090cf63(param_1[0x53]);
  }
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4CameraControl::UpdateScrollBounds (mac 0050da30, fp) */
#pragma code_seg(".text$007CCC60")
void __fastcall FUN_007ccc60(int param_1)
{
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 local_61;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 0x148) != '\0') {
    uVar3 = FUN_007cc200(*(undefined4 *)(param_1 + 0x150),*(undefined4 *)(param_1 + 0x150),
                         *(undefined4 *)(param_1 + 0x14c),&local_61,0);
    *(undefined4 *)(param_1 + 0x150) = uVar3;
    local_30 = DAT_00b4e268;
    local_24 = DAT_00b4e268;
    local_18 = DAT_00b4e268;
    local_c = DAT_00b4e268;
    local_2c = DAT_00b4e268;
    local_20 = DAT_00b4e268;
    local_14 = DAT_00b4e268;
    local_8 = DAT_00b4e268;
    local_28 = DAT_00b4e268;
    local_1c = DAT_00b4e268;
    local_10 = DAT_00b4e268;
    local_4 = DAT_00b4e268;
    FUN_007f6ba0(1,&local_30);
    FUN_007f6ba0(0,&local_24);
    FUN_007f6ba0(2,&local_18);
    FUN_007f6ba0(3,&local_c);
    local_48 = 0.0;
    local_44 = 0.0;
    local_60 = 0.0;
    local_5c = 0.0;
    local_58 = 0.0;
    local_54 = 0.0;
    local_50 = 0;
    local_4c = 0;
    FUN_007cbce0(&local_30,&local_48);
    FUN_007cbce0(&local_24,&local_60);
    FUN_007cbce0(&local_18,&local_58);
    FUN_007cbce0(&local_c,&local_50);
    pfVar1 = *(float **)(param_1 + 0x150);
    local_40 = local_48;
    local_34 = (*(float *)(param_1 + 0x140) * 0.48) / *(float *)(param_1 + 0x6c) -
               *(float *)(param_1 + 0x134) * (float)*(int *)(param_1 + 0x130) * 0.5;
    local_60 = local_60 - 500.0;
    local_58 = local_58 + 500.0;
    local_3c = local_34 + local_44;
    if (pfVar1 == *(float **)(param_1 + 0x154)) {
      FUN_007c61a0(pfVar1,&local_40,&local_61,1,1);
    }
    else {
      if (pfVar1 != (float *)0x0) {
        *pfVar1 = local_48;
        pfVar1[1] = local_3c;
      }
      *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 8;
    }
    local_3c = local_34 + local_5c;
    local_40 = local_60;
    pfVar1 = *(float **)(param_1 + 0x150);
    if (pfVar1 == *(float **)(param_1 + 0x154)) {
      FUN_007c61a0(pfVar1,&local_40,&local_61,1,1);
    }
    else {
      if (pfVar1 != (float *)0x0) {
        *pfVar1 = local_60;
        pfVar1[1] = local_3c;
      }
      *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 8;
    }
    pfVar1 = *(float **)(param_1 + 0x150);
    if (pfVar1 == *(float **)(param_1 + 0x154)) {
      FUN_007c61a0(pfVar1,&local_60,&local_61,1,1);
    }
    else {
      if (pfVar1 != (float *)0x0) {
        *pfVar1 = local_60;
        pfVar1[1] = local_5c;
      }
      *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 8;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x150);
    if (puVar2 == *(undefined4 **)(param_1 + 0x154)) {
      FUN_007c61a0(puVar2,&local_50,&local_61,1,1);
    }
    else {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = local_50;
        puVar2[1] = local_4c;
      }
      *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 8;
    }
    pfVar1 = *(float **)(param_1 + 0x150);
    if (pfVar1 == *(float **)(param_1 + 0x154)) {
      FUN_007c61a0(pfVar1,&local_58,&local_61,1,1);
    }
    else {
      if (pfVar1 != (float *)0x0) {
        *pfVar1 = local_58;
        pfVar1[1] = local_54;
      }
      *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 8;
    }
    local_3c = local_34 + local_54;
    local_40 = local_58;
    pfVar1 = *(float **)(param_1 + 0x150);
    if (pfVar1 != *(float **)(param_1 + 0x154)) {
      if (pfVar1 != (float *)0x0) {
        *pfVar1 = local_58;
        pfVar1[1] = local_3c;
      }
      *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 8;
      return;
    }
    FUN_007c61a0(pfVar1,&local_40,&local_61,1,1);
  }
  return;
}



/* mac: cSC4CameraControl::UpdateCameraPosition (mac 0050e05c, fp) */
#pragma code_seg(".text$007CCF80")
undefined4 __fastcall FUN_007ccf80(int param_1, int _edx, int param_2)
{
  if (*(int *)(param_1 + 0xc) != 0) {
    ((uint (__fastcall*)())FUN_007cc000)(param_2);
    if (param_2 != 3) {
      ((uint (__fastcall*)())FUN_007cbe40)();
    }
    ((uint (__fastcall*)())FUN_007cc290)();
    if (DAT_00b43dd8 != 0) {
      FUN_007f83f0(param_1);
      if (((param_2 == 2) || (param_2 == 1)) ||
         (*(int *)(param_1 + 0x14c) == *(int *)(param_1 + 0x150))) {
        ((uint (__fastcall*)())FUN_007ccc60)();
      }
    }
    ((uint (__fastcall*)())FUN_007cc0b0)(param_2);
    if (param_2 == 2) {
      ((uint (__fastcall*)())FUN_007cd000)();
    }
    return 1;
  }
  return 0;
}



/* mac: cSC4CameraControl::ClampTargetToScrollBounds (mac 0050e0f4, calls) */
#pragma code_seg(".text$007CD000")
void __fastcall FUN_007cd000(int *param_1)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *unaff_EDI;
  int *piVar4;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_c = 0;
  local_8 = 0;
  FUN_007cbce0(param_1 + 7,&local_c);
  piVar2 = param_1 + 0x11;
  local_1c = 0.0;
  local_18 = 0.0;
  FUN_007cbce0(piVar2,&local_1c);
  local_14 = 0.0;
  local_10 = 0.0;
  ((uint (__fastcall*)())FUN_007cc650)(&local_c,&local_1c,&local_14);
  if ((0.0001 <= ABS(local_14 - local_1c)) || (0.0001 <= ABS(local_10 - local_18))) {
    ((uint (__fastcall*)())FUN_007cbd70)(&local_14,piVar2);
    local_c = DAT_00b4e268;
    local_8 = DAT_00b4e268;
    local_4 = DAT_00b4e268;
    cVar1 = FUN_007cba90();
    if (cVar1 != '\0') {
      *piVar2 = local_c;
      param_1[0x12] = local_8;
      param_1[0x13] = local_4;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0;
    }
    if (param_1[3] != 0) {
      ((uint (__fastcall*)())FUN_007cc290)();
      if ((DAT_00b43dd8 != 0) && (FUN_007f83f0(param_1), param_1[0x53] == param_1[0x54])) {
        ((uint (__fastcall*)())FUN_007ccc60)();
      }
      local_1c = 0.0;
      piVar2 = (int *)FUN_008793ec();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))(0x4fa845b,0x652294c7,&local_1c);
      }
      iVar3 = FUN_009133da(0x2c);
      if (iVar3 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_009134d6();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
      }
      (**(code **)(*piVar2 + 0x14))(0x4a9f2ffe);
      piVar4 = param_1;
      (**(code **)(*piVar2 + 0x30))();
      (**(code **)(*unaff_EDI + 0xc))(piVar2);
      (**(code **)(*piVar2 + 0x14))();
      (**(code **)(*piVar2 + 0x30))(param_1 + 0x40);
      (**(code **)(*piVar2 + 0x44))(param_1 + 0x44);
      (**(code **)(*piVar4 + 0xc))(piVar2);
      (**(code **)(*piVar2 + 0x14))(0xa6b79612);
      (**(code **)(iRama6b79611 + 0xc))(piVar2);
      (**(code **)(*piVar2 + 8))();
      FUN_004495c0();
    }
  }
  return;
}



#pragma code_seg(".text$007CD200")
void __fastcall FUN_007cd200(int param_1, int _edx, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *unaff_EDI;
  
  piVar1 = param_2;
  if (param_2 != *(int **)(param_1 + 0xc)) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))();
    }
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 8))();
    }
    *(int **)(param_1 + 0xc) = piVar1;
    FUN_007ff150((float)*(int *)(param_1 + 300),(float)*(int *)(param_1 + 0x130));
    if ((*(char *)(param_1 + 4) != '\0') && (*(int *)(param_1 + 0xc) != 0)) {
      ((uint (__fastcall*)())FUN_007cbe40)();
      ((uint (__fastcall*)())FUN_007cc290)();
      if (DAT_00b43dd8 != 0) {
        FUN_007f83f0(param_1);
        if (*(int *)(param_1 + 0x14c) == *(int *)(param_1 + 0x150)) {
          ((uint (__fastcall*)())FUN_007ccc60)();
        }
      }
      param_2 = (int *)0x0;
      piVar1 = (int *)FUN_008793ec();
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))(0x4fa845b,0x652294c7,&param_2);
      }
      iVar2 = FUN_009133da(0x2c);
      if (iVar2 == 0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)FUN_009134d6();
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      (**(code **)(*piVar1 + 0x14))(0xa6b79620);
      (**(code **)(*piVar1 + 0x30))(param_1 + 0x100);
      (**(code **)(*piVar1 + 0x44))(param_1 + 0x110);
      (**(code **)(*unaff_EDI + 0xc))(piVar1);
      (**(code **)(*piVar1 + 8))();
      FUN_004495c0();
    }
  }
  return;
}



#pragma code_seg(".text$007CD540")
undefined4 __fastcall FUN_007cd540(int param_1, int _edx, int param_2)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *unaff_ESI;
  int *piVar4;
  int *piVar5;
  
  piVar4 = (int *)0x0;
  if (((-1 < param_2) && (param_2 < 4)) && (param_2 != *(int *)(param_1 + 0x10c))) {
    uVar1 = *(undefined4 *)(param_1 + 0x10c);
    *(int *)(param_1 + 0x10c) = param_2;
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_1 + 0x108);
    *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0x108);
    *(undefined4 *)(param_1 + 0x104) = uVar1;
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x10c);
    if (*(int *)(param_1 + 0xc) != 0) {
      ((uint (__fastcall*)())FUN_007cc000)(2);
      ((uint (__fastcall*)())FUN_007cbe40)();
      ((uint (__fastcall*)())FUN_007cc290)();
      if (DAT_00b43dd8 != 0) {
        FUN_007f83f0(param_1);
        ((uint (__fastcall*)())FUN_007ccc60)();
      }
      param_2 = 0;
      piVar2 = (int *)FUN_008793ec();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))(0x4fa845b,0x652294c7,&param_2);
      }
      iVar3 = FUN_009133da(0x2c);
      if (iVar3 != 0) {
        piVar4 = (int *)FUN_009134d6();
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      piVar5 = (int *)0x4a9f2ffe;
      (**(code **)(*piVar4 + 0x14))();
      (**(code **)(*piVar4 + 0x30))(param_1);
      piVar2 = piVar4;
      (**(code **)(*unaff_ESI + 0xc))();
      (**(code **)(*piVar4 + 0x14))(0xa6b79601);
      (**(code **)(*piVar4 + 0x30))((undefined4 *)(param_1 + 0x100));
      (**(code **)(*piVar4 + 0x44))((undefined4 *)(param_1 + 0x110));
      (**(code **)(*piVar5 + 0xc))(piVar4);
      (**(code **)(*piVar4 + 0x14))(0xa6b79602);
      (**(code **)(*piVar2 + 0xc))(piVar4);
      (**(code **)(*piVar4 + 8))();
      FUN_004495c0();
      ((uint (__fastcall*)())FUN_007cd000)();
      return 1;
    }
    return 0;
  }
  return 1;
}



/* mac: cSC4CameraControl::SetCustomMagnification (mac 0050e33c, calls) */
#pragma code_seg(".text$007CD6E0")
void __fastcall FUN_007cd6e0(int param_1, int _edx, float param_2)
{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  
  if ((((*(float *)(param_1 + 0xf0) != param_2) && (0.0 < *(float *)(param_1 + 0xf0))) &&
      (*(float *)(param_1 + 0xf0) < 1000.0)) &&
     (*(float *)(param_1 + 0xf0) = param_2, *(int *)(param_1 + 0xc) != 0)) {
    ((uint (__fastcall*)())FUN_007cbe40)();
    ((uint (__fastcall*)())FUN_007cc290)();
    if (DAT_00b43dd8 != 0) {
      FUN_007f83f0(param_1);
      if (*(int *)(param_1 + 0x14c) == *(int *)(param_1 + 0x150)) {
        ((uint (__fastcall*)())FUN_007ccc60)();
      }
    }
    param_2 = 0.0;
    piVar1 = (int *)FUN_008793ec();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(0x4fa845b,0x652294c7,&param_2);
    }
    iVar2 = FUN_009133da(0x2c);
    if (iVar2 == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_009134d6();
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    (**(code **)(*piVar1 + 0x14))(0xa6b79621);
    (**(code **)(*piVar1 + 0x30))(param_1 + 0x100);
    (**(code **)(*piVar1 + 0x44))(param_1 + 0x110);
    (**(code **)(*unaff_ESI + 0xc))(piVar1);
    (**(code **)(*piVar1 + 8))();
    FUN_004495c0();
  }
  return;
}



/* mac: cSC4CameraControl::SetCameraPositionTweakAdd (mac 0050e248, calls) */
#pragma code_seg(".text$007CDA20")
void __fastcall FUN_007cda20(int param_1, int _edx, float param_2, float param_3)
{
  if ((param_2 != *(float *)(param_1 + 0xb0)) || (param_3 != *(float *)(param_1 + 0xb4))) {
    *(float *)(param_1 + 0xb0) = param_2;
    *(float *)(param_1 + 0xb4) = param_3;
    if (*(int *)(param_1 + 0xc) != 0) {
      ((uint (__fastcall*)())FUN_007cbe40)();
      ((uint (__fastcall*)())FUN_007cc290)();
      if (DAT_00b43dd8 != 0) {
        FUN_007f83f0(param_1);
        if (*(int *)(param_1 + 0x14c) == *(int *)(param_1 + 0x150)) {
          ((uint (__fastcall*)())FUN_007ccc60)();
        }
      }
    }
  }
  return;
}



/* mac: cSC4CameraControl::SetCitySize (mac 0050e202, calls) */
#pragma code_seg(".text$007CDAA0")
void __fastcall FUN_007cdaa0(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x158) = param_2;
  *(undefined4 *)(param_1 + 0x15c) = param_3;
  if (*(char *)(param_1 + 4) != '\0') {
    uVar1 = FUN_007cc200(*(undefined4 *)(param_1 + 0x150),*(undefined4 *)(param_1 + 0x150),
                         *(undefined4 *)(param_1 + 0x14c),&param_2,0);
    *(undefined4 *)(param_1 + 0x150) = uVar1;
    if (*(int *)(param_1 + 0xc) != 0) {
      ((uint (__fastcall*)())FUN_007cbe40)();
      ((uint (__fastcall*)())FUN_007cc290)();
      if (DAT_00b43dd8 != 0) {
        FUN_007f83f0(param_1);
        ((uint (__fastcall*)())FUN_007ccc60)();
      }
    }
  }
  return;
}



/* mac: cSC4CameraControl::Init (mac 0050e62c, calls) */
#pragma code_seg(".text$007CDB20")
undefined4 __fastcall FUN_007cdb20(int param_1, int _edx, undefined4 *param_2, undefined4 param_3)
{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  
  if (*(char *)(param_1 + 4) == '\0') {
    if (*(char *)(param_1 + 5) == '\0') {
      *(undefined4 *)(param_1 + 0x44) = *param_2;
      *(undefined4 *)(param_1 + 0x48) = param_2[1];
      *(undefined4 *)(param_1 + 0x4c) = param_2[2];
    }
    else {
      *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_1 + 0x108);
      *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x10c);
    }
    ((uint (__fastcall*)())FUN_007cd200)(param_3);
    if (*(int *)(param_1 + 0xc) != 0) {
      ((uint (__fastcall*)())FUN_007cbe40)();
      ((uint (__fastcall*)())FUN_007cc290)();
      if (DAT_00b43dd8 != 0) {
        FUN_007f83f0(param_1);
        if (*(int *)(param_1 + 0x14c) == *(int *)(param_1 + 0x150)) {
          ((uint (__fastcall*)())FUN_007ccc60)();
        }
      }
      param_2 = (undefined4 *)0x0;
      piVar1 = (int *)FUN_008793ec();
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))(0x4fa845b,0x652294c7,&param_2);
      }
      iVar2 = FUN_009133da(0x2c);
      if (iVar2 == 0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)FUN_009134d6();
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      (**(code **)(*piVar1 + 0x14))(0xa6b79620);
      (**(code **)(*piVar1 + 0x30))(param_1 + 0x100);
      (**(code **)(*piVar1 + 0x44))(param_1 + 0x110);
      (**(code **)(*unaff_ESI + 0xc))(piVar1);
      (**(code **)(*piVar1 + 8))();
      FUN_004495c0();
    }
    *(undefined1 *)(param_1 + 4) = 1;
    return 1;
  }
  return 1;
}



#pragma code_seg(".text$007CE080")
undefined4 __fastcall FUN_007ce080(int param_1)
{
  float fVar1;
  float fVar2;
  uint in_EAX;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint local_4;
  
  uVar5 = *(uint *)(param_1 + 0x108);
  uVar3 = in_EAX & 0xffff0000;
  local_4 = uVar5;
  if (1.5 < *(float *)(param_1 + 0xf0)) {
    uVar3 = uVar5 + 1;
    local_4 = uVar3;
  }
  fVar2 = (float)(int)local_4;
  fVar1 = *(float *)(param_1 + 0xfc);
  if (fVar2 >= fVar1) {
    return CONCAT22((short)(uVar3 >> 0x10),
                    (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                    (ushort)(fVar2 == fVar1) << 0xe);
  }
  if (1.5 < *(float *)(param_1 + 0xf0)) {
    uVar5 = uVar5 + 1;
  }
  uVar4 = FUN_007cdc50((float)(int)(uVar5 + 1));
  return uVar4;
}



/* mac: cSC4ConfigRuleManager::QueryInterface (mac 0050ea16, vtable) */
#pragma code_seg(".text$007CE140")
undefined4 __fastcall FUN_007ce140(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  
  if (param_2 != 0xa1d8284) {
    uVar1 = FUN_009457c6();
    return uVar1;
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))();
  return 1;
}



/* mac: std::vector<cRZString,std::allocator<cRZString>>::operator[] (mac 005eeff8, calls) */
#pragma code_seg(".text$007CE1A0")
void __fastcall FUN_007ce1a0(int *param_1)
{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_00a6f090;
  local_10 = ExceptionList;
  if (*param_1 != 0) {
    local_8 = 0;
    ExceptionList = &local_10;
    (**(code **)(*(int *)*param_1 + 8))();
  }
  ExceptionList = local_10;
  return;
}



#pragma code_seg(".text$007CE1EA")
undefined4  FUN_007ce1ea()
{
  return 0x7ce1d2;
}



/* mac: cSC4ConfigRuleManager::LogOptions (mac 0050ead6, string) */
#pragma code_seg(".text$007CE260")
void __fastcall FUN_007ce260(int *param_1)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_EBX;
  float10 fVar7;
  
  piVar1 = param_1 + 0x1b;
  cVar3 = (**(code **)(param_1[0x1b] + 0x10))();
  if (cVar3 != '\0') {
    cVar3 = (**(code **)(*piVar1 + 0x10))();
    if (cVar3 != '\0') {
      (**(code **)(param_1[0x16] + 0x6c))();
      FUN_009306de();
    }
    cVar3 = (**(code **)(*piVar1 + 0x10))();
    if (cVar3 != '\0') {
      (**(code **)(param_1[0x16] + 0x6c))();
      FUN_009306de();
    }
    iVar4 = (**(code **)(**(uint**)&DAT_00b43c94 + 0x98))();
    if (iVar4 != 0) {
      cVar3 = (**(code **)(*piVar1 + 0x10))();
      if (cVar3 != '\0') {
        iVar6 = param_1[0x16];
        uVar5 = (**(code **)(*param_1 + 0x1c))(0);
        (**(code **)(iVar6 + 0x6c))
                  (param_1 + 0x16,"Visual Effects       current: %3d recommended: %3d",
                   *(undefined1 *)(iVar4 + 0xf0d),uVar5);
        FUN_009306de();
      }
      cVar3 = (**(code **)(*piVar1 + 0x10))();
      if (cVar3 != '\0') {
        iVar6 = param_1[0x16];
        uVar5 = (**(code **)(*param_1 + 0x1c))(1);
        (**(code **)(iVar6 + 0x6c))
                  (param_1 + 0x16,"Cars/Sims            current: %3d recommended: %3d",
                   *(undefined1 *)(iVar4 + 0xf0e),uVar5);
        FUN_009306de();
      }
      cVar3 = (**(code **)(*piVar1 + 0x10))();
      if (cVar3 != '\0') {
        iVar6 = param_1[0x16];
        uVar5 = (**(code **)(*param_1 + 0x1c))(2);
        (**(code **)(iVar6 + 0x6c))
                  (param_1 + 0x16,"Shadows              current: %3d recommended: %3d",
                   *(undefined1 *)(iVar4 + 0xf0f),uVar5);
        FUN_009306de();
      }
      cVar3 = (**(code **)(*piVar1 + 0x10))();
      if (cVar3 != '\0') {
        iVar6 = param_1[0x16];
        uVar5 = (**(code **)(*param_1 + 0x1c))(4);
        (**(code **)(iVar6 + 0x6c))
                  (param_1 + 0x16,"Atmospheric effects  current: %3d recommended: %3d",
                   *(undefined1 *)(iVar4 + 0xf11),uVar5);
        FUN_009306de();
      }
      cVar3 = (**(code **)(*piVar1 + 0x10))();
      if (cVar3 != '\0') {
        iVar6 = param_1[0x16];
        uVar5 = (**(code **)(*param_1 + 0x1c))(5);
        (**(code **)(iVar6 + 0x6c))
                  (param_1 + 0x16,"Water effects        current: %3d recommended: %3d",
                   *(undefined1 *)(iVar4 + 0xf12),uVar5);
        FUN_009306de();
      }
      cVar3 = (**(code **)(*piVar1 + 0x10))();
      if (cVar3 != '\0') {
        iVar6 = param_1[0x16];
        uVar5 = (**(code **)(*param_1 + 0x1c))(6);
        (**(code **)(iVar6 + 0x6c))
                  (param_1 + 0x16,"Software/Hardware    current: %3d recommended: %3d",
                   *(undefined1 *)(iVar4 + 0xf13),uVar5);
        FUN_009306de();
      }
      cVar3 = (**(code **)(*piVar1 + 0x10))();
      if (cVar3 != '\0') {
        iVar6 = param_1[0x16];
        uVar5 = (**(code **)(*param_1 + 0x1c))(7);
        (**(code **)(iVar6 + 0x6c))
                  (param_1 + 0x16,"Cursor               current: %3d recommended: %3d",
                   *(undefined1 *)(iVar4 + 0xf14),uVar5);
        FUN_009306de();
      }
      cVar3 = (**(code **)(*piVar1 + 0x10))();
      if (cVar3 != '\0') {
        iVar6 = param_1[0x16];
        uVar5 = (**(code **)(*param_1 + 0x1c))(10);
        (**(code **)(iVar6 + 0x6c))
                  (param_1 + 0x16,"VariableSpeedAutomata current: %3d recommended: %3d",
                   *(undefined1 *)(iVar4 + 0xf18),uVar5);
        FUN_009306de();
      }
      cVar3 = (**(code **)(*piVar1 + 0x10))();
      if (cVar3 != '\0') {
        iVar6 = param_1[0x16];
        uVar5 = (**(code **)(*param_1 + 0x1c))(8);
        (**(code **)(iVar6 + 0x6c))
                  (param_1 + 0x16,"Translucent UI       current: %3d recommended: %3d",
                   *(undefined1 *)(iVar4 + 0xf15),uVar5);
        FUN_009306de();
      }
      cVar3 = (**(code **)(*piVar1 + 0x10))();
      if (cVar3 != '\0') {
        iVar6 = param_1[0x16];
        uVar5 = (**(code **)(*param_1 + 0x1c))(9);
        (**(code **)(iVar6 + 0x6c))
                  (param_1 + 0x16,"Graphic Detail       current: %3d recommended: %3d",
                   *(undefined1 *)(iVar4 + 0xf16),uVar5);
        FUN_009306de();
      }
      cVar3 = (**(code **)(*piVar1 + 0x10))();
      if (cVar3 != '\0') {
        iVar6 = param_1[0x16];
        uVar5 = (**(code **)(*param_1 + 0x1c))(0xf);
        (**(code **)(iVar6 + 0x6c))
                  (param_1 + 0x16,"Building Load Speed  current: %3d recommended: %3d",
                   *(undefined1 *)(iVar4 + 0xf28),uVar5);
        FUN_009306de();
      }
      cVar3 = (**(code **)(*piVar1 + 0x10))();
      if (cVar3 != '\0') {
        iVar6 = param_1[0x16];
        uVar5 = (**(code **)(*param_1 + 0x1c))(3);
        (**(code **)(iVar6 + 0x6c))
                  (param_1 + 0x16,"Texture Quality      current: %3d recommended: %3d",
                   *(undefined1 *)(iVar4 + 0xf10),uVar5);
        FUN_009306de();
      }
    }
    cVar3 = (**(code **)(*piVar1 + 0x10))();
    if (cVar3 != '\0') {
      (**(code **)(param_1[0x16] + 0x6c))();
      FUN_009306de();
    }
    cVar3 = (**(code **)(*piVar1 + 0x10))();
    if (cVar3 != '\0') {
      (**(code **)(param_1[0x16] + 0x6c))();
      FUN_009306de();
    }
    cVar3 = (**(code **)(*piVar1 + 0x10))();
    if (cVar3 != '\0') {
      (**(code **)(param_1[0x16] + 0x6c))();
      FUN_009306de();
    }
    iVar4 = 0;
    while( true ) {
      iVar6 = (**(code **)(*(int *)param_1[0x10] + 0xc))();
      if (iVar6 <= iVar4) break;
      cVar3 = (**(code **)(*piVar1 + 0x10))();
      iVar6 = iVar4;
      if (cVar3 != '\0') {
        (**(code **)(*(int *)param_1[0x10] + 0x18))(iVar4);
        iVar6 = param_1[0x16];
        uVar5 = (**(code **)(*(int *)param_1[0x10] + 0x3c))(iVar4);
        (**(code **)(unaff_EBX + 0x6c))(param_1 + 0x16,"%s = %s",uVar5);
        FUN_009306de();
      }
      iVar4 = iVar6 + 1;
    }
    cVar3 = (**(code **)(*piVar1 + 0x10))();
    if (cVar3 != '\0') {
      (**(code **)(param_1[0x16] + 0x6c))();
      FUN_009306de();
    }
    iVar4 = 0;
    while( true ) {
      iVar6 = (**(code **)(*(int *)param_1[0x10] + 0x10))();
      if (iVar6 <= iVar4) break;
      cVar3 = (**(code **)(*piVar1 + 0x10))();
      if (cVar3 != '\0') {
        piVar2 = (int *)param_1[0x10];
        uVar5 = (**(code **)(*piVar2 + 0x1c))(iVar4);
        uVar5 = (**(code **)(*piVar2 + 0x40))(iVar4,uVar5);
        (**(code **)(unaff_EBX + 0x6c))(param_1 + 0x16,"%s = %d",uVar5);
        FUN_009306de();
      }
      iVar4 = iVar4 + 1;
    }
    cVar3 = (**(code **)(*piVar1 + 0x10))();
    if (cVar3 != '\0') {
      (**(code **)(param_1[0x16] + 0x6c))();
      FUN_009306de();
    }
    iVar4 = 0;
    while( true ) {
      iVar6 = (**(code **)(*(int *)param_1[0x10] + 0x14))();
      if (iVar6 <= iVar4) break;
      cVar3 = (**(code **)(*piVar1 + 0x10))();
      if (cVar3 != '\0') {
        piVar2 = (int *)param_1[0x10];
        fVar7 = (float10)(**(code **)(*piVar2 + 0x20))(iVar4);
        uVar5 = (**(code **)(*piVar2 + 0x44))(iVar4,(double)fVar7);
        (**(code **)(unaff_EBX + 0x6c))(param_1 + 0x16,"%s = %g",uVar5);
        FUN_009306de();
      }
      iVar4 = iVar4 + 1;
    }
    cVar3 = (**(code **)(*piVar1 + 0x10))();
    if (cVar3 != '\0') {
      (**(code **)(param_1[0x16] + 0x6c))();
      FUN_009306de();
    }
  }
  return;
}


