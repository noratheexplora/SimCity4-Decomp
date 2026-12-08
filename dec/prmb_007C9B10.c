typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned unsigned short undefined2;
typedef unsigned unsigned undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef long double float10; typedef unsigned unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef unsigned int32_t;
typedef unsigned bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; bool int3();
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
undefined4 __cdecl FUN_007cacd0(int param_1, int _edx, undefined4 *param_2, undefined4 *param_3);
undefined4 __cdecl FUN_007cb530(int *param_1);
undefined4 __fastcall FUN_007cb940(int *param_1, int _edx, int param_2, undefined4 *param_3);
uint __fastcall FUN_007cbba0(int param_1, int _edx, int *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007cbd70(int param_1, int _edx, float *param_2, float *param_3);
void __fastcall FUN_007cbe40(char param_1);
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
void __stdcall FUN_007cd6e0(int param_1, int _edx, float param_2);
void __fastcall FUN_007cda20(int param_1, int _edx, float param_2, float param_3);
void __fastcall FUN_007cdaa0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_007cdb20(int param_1, unsigned char _edx, undefined4 *param_2, undefined4 param_3);
undefined4 __fastcall FUN_007ce080(int param_1);
undefined4 __fastcall FUN_007ce140(int *param_1, int _edx, unsigned char param_2, undefined4 *param_3);
void __fastcall FUN_007ce1a0(int *param_1);
undefined4  FUN_007ce1ea();
void __cdecl FUN_007ce260(int *param_1);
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

#pragma code_seg(".text$007C9B10")
undefined4 * __fastcall FUN_007c9b10(undefined4 *param_1)
{
    undefined1 *puVar1;
    undefined4 uVar3;
    {
        int iVar2;
        {
            {
                {
                    int * c_171;
                    {
                        int * c_285 = param_1;
                        c_171 = c_285;
                    }
                    c_171[1] = &PTR_PTR_00a81174;
                    c_171[2] = &PTR_PTR_00a80784;
                }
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
            }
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
            uVar3 = 0 != iVar2 ? FUN_007f6df0() : 0;
            param_1[0x45] = uVar3;
            iVar2 = FUN_005e55e0(0x200);
            if (0 == iVar2 == 0)
            {
                uVar3 = FUN_007d5f10();
                param_1[0x47] = uVar3;
                return param_1;
            }
        }
    }
    param_1[0x47] = 0;
    return param_1;
}
#pragma code_seg()
