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
void  FUN_0082bc70();
void  FUN_0082bc80();
undefined4 __fastcall FUN_0082bc90(uint param_1);
void __fastcall FUN_0082bd30(int param_1, int _edx, int *param_2);
void __fastcall FUN_0082bd90(int param_1, int _edx, int param_2);
undefined4  FUN_0082bde0();
undefined4 * __fastcall FUN_0082be00(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_0082be90(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_0082bf80(int *param_1);
void __fastcall FUN_0082c270(int param_1, int _edx, int param_2);
void __fastcall FUN_0082c290(int param_1, int _edx, char param_2);
void __fastcall FUN_0082c2b0(int param_1, int _edx, char param_2);
void __fastcall FUN_0082c2d0(int param_1, int _edx, float param_2);
void __fastcall FUN_0082c480(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_0082c4e0(int param_1);
void __fastcall FUN_0082c500(int param_1);
void __fastcall FUN_0082c9a0(undefined4 *param_1);
void __fastcall FUN_0082ca40(undefined4 *param_1);
void __fastcall FUN_0082cc60(int *param_1, int _edx, float *param_2, int param_3);
undefined4  FUN_0082cef0();
/* WARNING: Removing unreachable block (ram,0x0082d5cd) */ void __fastcall FUN_0082d5a0(int param_1, int _edx, float *param_2, int param_3);
/* WARNING: Removing unreachable block (ram,0x0082db50) */ void __fastcall FUN_0082db00(int *param_1, int _edx, float *param_2, int param_3);
/* WARNING: Removing unreachable block (ram,0x0082e15b) */ void __fastcall FUN_0082e130(int param_1, int _edx, float *param_2, int param_3);
void __fastcall FUN_0082e9d0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_0082ea20(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_0082ee10(int param_1, int _edx, float *param_2);
/* WARNING: Removing unreachable block (ram,0x0082f534) */ void __fastcall FUN_0082f440(int *param_1, int _edx, float *param_2, int param_3);
void __fastcall FUN_0082f970(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
/* WARNING: Removing unreachable block (ram,0x0082f9ed) */ void __fastcall FUN_0082f9c0(int *param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_0082fa50(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_0082faa0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_0082faf0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_0082fb40(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_0082fb90(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_0082fbe0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_0082fd60(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_0082fdb0(int param_1, int _edx, int param_2);
undefined4 * __fastcall FUN_0082ff00(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_0082ff20(int param_1);
uint FUN_00464130();
uint FUN_004641b0();
uint FUN_00473ec0();
uint FUN_0048c290();
uint FUN_0050c4c0();
uint FUN_0051ca60();
uint FUN_005650a0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_00676cc0();
uint FUN_0079dd60();
uint FUN_0082b890();
uint FUN_0082bbf0();
uint FUN_0082cae0();
uint FUN_0082cf40();
uint FUN_0082d040();
uint FUN_0082e430();
uint FUN_0082e5c0();
uint FUN_0082e740();
uint FUN_0082e8a0();
uint FUN_0082eba0();
uint FUN_0082efe0();
uint FUN_0082f1b0();
uint FUN_0082f240();
uint FUN_0082f5d0();
uint FUN_0082f810();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d957();
uint FUN_0091dd53();
uint FUN_00930b02();
uint FUN_009eef04();
uint FUN_009eff60();
uint FUN_009f0a20();
extern undefined PTR_FUN_00ac162c;
extern undefined PTR_FUN_00ac163c;
extern undefined PTR_FUN_00ac1650;
extern undefined PTR_FUN_00ac1668;
extern undefined PTR_FUN_00ac1694;
extern undefined PTR_FUN_00ac16c8;
extern undefined PTR_FUN_00ac17ac;
extern undefined PTR_PTR_00ac161c;

#pragma code_seg(".text$0082BC70")
void  FUN_0082bc70()
{
  FUN_0082b890();
  return;
}



#pragma code_seg(".text$0082BC80")
void  FUN_0082bc80()
{
  ((uint (__fastcall*)())FUN_0082be00)();
  return;
}



#pragma code_seg(".text$0082BC90")
undefined4 __fastcall FUN_0082bc90(uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)FUN_005e55e0(0xc);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    *piVar3 = (int)&PTR_PTR_00ac161c;
    FUN_0090d957();
    *piVar3 = (int)&PTR_FUN_00ac162c;
    piVar3[1] = (int)&PTR_FUN_00ac163c;
    (**(code **)(*piVar3 + 4))();
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  piVar4 = (int *)FUN_0090cf54(0xc);
  if ((piVar4 + 2 != (int *)0x0) && (piVar4[2] = (int)piVar3, piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 4))();
  }
  puVar2 = *(undefined4 **)(iVar1 + 4);
  *piVar4 = iVar1;
  piVar4[1] = (int)puVar2;
  *puVar2 = piVar4;
  *(int **)(iVar1 + 4) = piVar4;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))();
  }
  piVar3 = (int *)FUN_008793ec();
  (**(code **)(*piVar3 + 0x24))(-(uint)(param_1 != 4) & param_1);
  return 1;
}



#pragma code_seg(".text$0082BD30")
void __fastcall FUN_0082bd30(int param_1, int _edx, int *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))();
  }
  iVar1 = **(int **)(param_1 + 0x20);
  piVar3 = (int *)FUN_0090cf54(0xc);
  if ((piVar3 + 2 != (int *)0x0) && (piVar3[2] = (int)param_2, param_2 != (int *)0x0)) {
    (**(code **)(*param_2 + 4))();
  }
  puVar2 = *(undefined4 **)(iVar1 + 4);
  *piVar3 = iVar1;
  piVar3[1] = (int)puVar2;
  *puVar2 = piVar3;
  *(int **)(iVar1 + 4) = piVar3;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))();
  }
  return;
}



#pragma code_seg(".text$0082BD90")
void __fastcall FUN_0082bd90(int param_1, int _edx, int param_2)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 4))();
  iVar1 = **(int **)(param_1 + 0x24);
  piVar3 = (int *)FUN_0090cf54(0xc);
  if (piVar3 + 2 != (int *)0x0) {
    piVar3[2] = param_2;
  }
  puVar2 = *(undefined4 **)(iVar1 + 4);
  piVar3[1] = (int)puVar2;
  *piVar3 = iVar1;
  *puVar2 = piVar3;
  *(int **)(iVar1 + 4) = piVar3;
  (**(code **)(*(int *)(param_1 + 0x2c) + 8))();
  return;
}



#pragma code_seg(".text$0082BDE0")
undefined4  FUN_0082bde0()
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005e55e0(0x34);
  if (iVar1 != 0) {
    uVar2 = FUN_0082bbf0();
    return uVar2;
  }
  return 0;
}



#pragma code_seg(".text$0082BE00")
undefined4 * __fastcall FUN_0082be00(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00ac1668;
  param_1[1] = &PTR_FUN_00ac1694;
  param_1[2] = &PTR_FUN_00ac1650;
  FUN_00930b02();
  FUN_005650a0();
  FUN_00473ec0();
  if (param_1[8] != 0) {
    FUN_0090cf63(param_1[8]);
  }
  FUN_0091dd53();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$0082BE90")
undefined4 __fastcall FUN_0082be90(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  if ((param_2 != 1) && (param_2 != 0x2ae63219)) {
    return 0;
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))();
  return 1;
}



#pragma code_seg(".text$0082BF80")
void __fastcall FUN_0082bf80(int *param_1)
{
  (**(code **)(*param_1 + 0x58))(0);
  (**(code **)(*param_1 + 0x5c))(0);
  (**(code **)(*param_1 + 0x60))(0);
  (**(code **)(*param_1 + 100))(0x3f800000);
  (**(code **)(*param_1 + 0x70))();
  (**(code **)(*param_1 + 0x78))();
                    /* WARNING: Could not recover jumptable at 0x0082bfbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x68))();
  return;
}



#pragma code_seg(".text$0082C270")
void __fastcall FUN_0082c270(int param_1, int _edx, int param_2)
{
  if (*(int *)(param_1 + 0x48) != param_2) {
    *(int *)(param_1 + 0x48) = param_2;
    if (*(int **)(param_1 + 0x28) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0082c289. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1 + 0x28) + 0x20))();
      return;
    }
  }
  return;
}



#pragma code_seg(".text$0082C290")
void __fastcall FUN_0082c290(int param_1, int _edx, char param_2)
{
  if (*(char *)(param_1 + 0x45) != param_2) {
    *(char *)(param_1 + 0x45) = param_2;
    if (*(int **)(param_1 + 0x28) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0082c2a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1 + 0x28) + 0x24))();
      return;
    }
  }
  return;
}



#pragma code_seg(".text$0082C2B0")
void __fastcall FUN_0082c2b0(int param_1, int _edx, char param_2)
{
  if (*(char *)(param_1 + 0x44) != param_2) {
    *(char *)(param_1 + 0x44) = param_2;
    if (*(int **)(param_1 + 0x28) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0082c2c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1 + 0x28) + 0x28))();
      return;
    }
  }
  return;
}



#pragma code_seg(".text$0082C2D0")
void __fastcall FUN_0082c2d0(int param_1, int _edx, float param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_4;
  
  if (*(float *)(param_1 + 0x4c) != param_2) {
    local_4 = 0;
    puVar1 = &param_2;
    if (param_2 <= 0.0) {
      puVar1 = &local_4;
    }
    param_2 = (float)*puVar1;
    *(float *)(param_1 + 0x4c) = param_2;
    iVar2 = FUN_009eef04();
    *(int *)(param_1 + 0x50) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x50) = 1;
    }
    if (*(int **)(param_1 + 0x28) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x28) + 0x2c))(param_2);
    }
  }
  return;
}



#pragma code_seg(".text$0082C480")
void __fastcall FUN_0082c480(int param_1, int _edx, undefined4 param_2)
{
  uint stack0xffffffec;

  *(undefined1 *)(param_1 + 0x75) = 1;
  (**(code **)(**(int **)(param_1 + 0x28) + 0x3c))(param_2);
  if ((*(char *)(param_1 + 0x74) != '\0') && (*(char *)(param_1 + 0x75) == '\0')) {
    FUN_0079dd60(param_1 + 0x34,param_1 + 100);
    (**(code **)(**(int **)(param_1 + 0x28) + 0x18))(&stack0xffffffec);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x28) + 0x18))(param_1 + 0x34);
  return;
}



#pragma code_seg(".text$0082C4E0")
void __fastcall FUN_0082c4e0(int param_1)
{
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  (**(code **)(**(int **)(param_1 + 0x28) + 0x40))();
                    /* WARNING: Could not recover jumptable at 0x0082c4f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x28) + 0x44))();
  return;
}



#pragma code_seg(".text$0082C500")
void __fastcall FUN_0082c500(int param_1)
{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x78) != 0) &&
     (iVar1 = *(int *)(param_1 + 0x78) + -1, *(int *)(param_1 + 0x78) = iVar1, iVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0082c512. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x28) + 0x48))();
    return;
  }
  return;
}



#pragma code_seg(".text$0082C9A0")
void __fastcall FUN_0082c9a0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00ac16c8;
  param_1[9] = 0;
  param_1[10] = 0;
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
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x45) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 1;
  return;
}



#pragma code_seg(".text$0082CA40")
void __fastcall FUN_0082ca40(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00ac16c8;
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 0x10))();
  }
  if (param_1[0x2e] != 0) {
    FUN_0090cf63(param_1[0x2e]);
  }
  if (param_1[0x2b] != 0) {
    FUN_0090cf63(param_1[0x2b]);
  }
  if (param_1[0x28] != 0) {
    FUN_0090cf63(param_1[0x28]);
  }
  if (param_1[0x25] != 0) {
    FUN_0090cf63(param_1[0x25]);
  }
  if (param_1[0x22] != 0) {
    FUN_0090cf63(param_1[0x22]);
  }
  if (param_1[0x1f] != 0) {
    FUN_0090cf63(param_1[0x1f]);
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 8))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0082cada. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[9] + 8))();
    return;
  }
  return;
}



#pragma code_seg(".text$0082CC60")
void __fastcall FUN_0082cc60(int *param_1, int _edx, float *param_2, int param_3)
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
  float *pfVar10;
  int local_c;
  int local_8;
  
  param_3 = param_3 >> 1;
  FUN_0048c290(param_3 << 5);
  if (0 < param_3) {
    pfVar10 = (float *)(local_c + 8);
    do {
      fVar1 = (*param_2 + param_2[2]) * 0.5f;
      fVar6 = (param_2[1] + param_2[3]) * 0.5f;
      fVar4 = ABS(*param_2 - param_2[2]) * 0.5f;
      fVar9 = ABS(param_2[1] - param_2[3]) * 0.5f;
      fVar2 = fVar4 + fVar1;
      pfVar10[-2] = fVar2;
      pfVar10[-1] = fVar6;
      *pfVar10 = fVar2;
      fVar7 = fVar9 * 0.5522848f + fVar6;
      pfVar10[1] = fVar7;
      fVar3 = fVar4 * 0.5522848f + fVar1;
      pfVar10[2] = fVar3;
      fVar8 = fVar9 + fVar6;
      pfVar10[3] = fVar8;
      pfVar10[4] = fVar1;
      pfVar10[5] = fVar8;
      pfVar10[6] = fVar1;
      pfVar10[7] = fVar8;
      fVar5 = fVar1 - fVar4 * 0.5522848f;
      pfVar10[8] = fVar5;
      pfVar10[9] = fVar8;
      fVar4 = fVar1 - fVar4;
      pfVar10[0xb] = fVar7;
      pfVar10[10] = fVar4;
      pfVar10[0xc] = fVar4;
      pfVar10[0xd] = fVar6;
      pfVar10[0xe] = fVar4;
      pfVar10[0x10] = fVar4;
      pfVar10[0xf] = fVar6;
      fVar4 = fVar6 - fVar9 * 0.5522848f;
      pfVar10[0x12] = fVar5;
      pfVar10[0x11] = fVar4;
      fVar9 = fVar6 - fVar9;
      pfVar10[0x13] = fVar9;
      pfVar10[0x19] = fVar9;
      pfVar10[0x14] = fVar1;
      pfVar10[0x1b] = fVar4;
      pfVar10[0x15] = fVar9;
      param_3 = param_3 + -1;
      pfVar10[0x16] = fVar1;
      pfVar10[0x17] = fVar9;
      pfVar10[0x18] = fVar3;
      pfVar10[0x1a] = fVar2;
      pfVar10[0x1c] = fVar2;
      pfVar10[0x1d] = fVar6;
      pfVar10 = pfVar10 + 0x20;
      param_2 = param_2 + 4;
    } while (param_3 != 0);
  }
  (**(code **)(*param_1 + 0xb4))(2,local_c,(uint)(local_8 - local_c >> 2) >> 1);
  if (local_c != 0) {
    FUN_0090cf63(local_c);
  }
  return;
}



#pragma code_seg(".text$0082CEF0")
undefined4  FUN_0082cef0()
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005e55e0(200);
  if (iVar1 != 0) {
    uVar2 = ((uint (__fastcall*)())FUN_0082c9a0)();
    return uVar2;
  }
  return 0;
}



/* mac: cGZDrawContext::RasterizeCubicBezier (mac 0045f186, fp) */
#pragma code_seg(".text$0082D5A0")
/* WARNING: Removing unreachable block (ram,0x0082d5cd) */ void __fastcall FUN_0082d5a0(int param_1, int _edx, float *param_2, int param_3)
{
  float *pfVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  uint local_80;
  undefined8 local_7c;
  undefined8 local_74;
  uint local_6c;
  undefined8 local_68;
  undefined8 local_60;
  int local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  undefined8 local_48;
  undefined8 local_40;
  int local_38;
  uint local_34;
  int local_30;
  undefined8 local_2c;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined8 local_14;
  int local_c;
  undefined4 local_4;
  
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xb8);
  local_50 = param_1;
  iVar8 = param_3 >> 2;
  if (0 < param_3 >> 2) {
    do {
      local_4c = iVar8;
      FUN_009eff60((double)(*param_2 * 256.0 + 0.5));
      local_84 = FUN_009eef04();
      FUN_009eff60((double)(param_2[2] * 256.0 + 0.5));
      iVar2 = FUN_009eef04();
      FUN_009eff60((double)(param_2[4] * 256.0 + 0.5));
      iVar3 = FUN_009eef04();
      FUN_009eff60((double)(param_2[6] * 256.0 + 0.5));
      local_88 = FUN_009eef04();
      FUN_009eff60((double)(param_2[1] * 256.0 + 0.5));
      local_80 = FUN_009eef04();
      FUN_009eff60((double)(param_2[3] * 256.0 + 0.5));
      local_90 = FUN_009eef04();
      FUN_009eff60((double)(param_2[5] * 256.0 + 0.5));
      local_8c = FUN_009eef04();
      pfVar1 = param_2 + 7;
      param_2 = param_2 + 8;
      local_c = (iVar2 - local_84) * 3;
      iVar8 = (iVar3 + iVar2 * -2) * 3 + local_84 * 3;
      iVar2 = ((iVar2 - iVar3) * 3 - local_84) + local_88;
      local_24 = iVar8;
      FUN_009eff60((double)(*pfVar1 * 256.0 + 0.5));
      local_88 = FUN_009eef04();
      local_88 = local_88 + ((local_90 - local_8c) * 3 - local_80);
      uVar4 = (iVar8 + iVar2 * 3) * 2;
      local_30 = (local_8c + local_90 * -2) * 3 + local_80 * 3;
      uVar9 = (int)uVar4 >> 0x1f;
      local_38 = (local_90 - local_80) * 3;
      local_8c = (uVar4 ^ uVar9) - uVar9;
      local_34 = iVar8 * 2;
      local_90 = (local_34 ^ (int)local_34 >> 0x1f) - ((int)local_34 >> 0x1f);
      piVar5 = &local_8c;
      if (local_8c <= local_90) {
        piVar5 = &local_90;
      }
      uVar4 = (local_30 + local_88 * 3) * 2;
      uVar9 = (int)uVar4 >> 0x1f;
      local_8c = (uVar4 ^ uVar9) - uVar9;
      local_6c = local_30 * 2;
      local_90 = (local_6c ^ (int)local_6c >> 0x1f) - ((int)local_6c >> 0x1f);
      local_18 = *piVar5;
      piVar6 = &local_8c;
      if (local_8c <= local_90) {
        piVar6 = &local_90;
      }
      local_8c = *piVar6;
      piVar7 = &local_8c;
      if (*piVar6 <= *piVar5) {
        piVar7 = &local_18;
      }
      iVar8 = 4;
      local_90 = 1;
      uVar4 = 0x400;
      if (4 < *piVar7) {
        do {
          if (uVar4 < 2) break;
          iVar8 = iVar8 * 4;
          local_90 = local_90 * 2;
          uVar4 = (int)uVar4 >> 1;
        } while (iVar8 < *piVar7);
      }
      local_58 = uVar4 << 0x14;
      local_54 = 0;
      uVar10 = __allshr();
      uVar10 = __allmul(uVar10,uVar4,0);
      local_74 = uVar10;
      uVar11 = __allshr();
      uVar11 = __allmul(uVar11,uVar4,0);
      local_7c = uVar11;
      lVar12 = __allmul(iVar2,iVar2 >> 0x1f,uVar11);
      lVar13 = __allmul(local_24,local_24 >> 0x1f,(int)uVar10,(*(uint*)((char*)&local_74+4)));
      lVar14 = __allmul(local_c,local_c >> 0x1f,local_58,local_54);
      lVar14 = lVar12 + lVar13 + lVar14;
      uVar11 = __allmul(iVar2 * 6,iVar2 * 6 >> 0x1f,local_7c);
      local_4 = (undefined4)((ulonglong)uVar11 >> 0x20);
      lVar12 = __allmul(local_34,(int)local_34 >> 0x1f,(int)uVar10,(*(uint*)((char*)&local_74+4)));
      local_68 = lVar12 + CONCAT44(local_4,(int)uVar11);
      local_1c = local_4;
      local_20 = (int)uVar11;
      lVar13 = __allmul(local_88,local_88 >> 0x1f,local_7c);
      lVar15 = __allmul(local_30,local_30 >> 0x1f,local_74);
      lVar12 = __allmul(local_38,local_38 >> 0x1f,local_58,local_54);
      lVar12 = lVar13 + lVar15 + lVar12;
      lVar13 = __allmul(local_88 * 6,local_88 * 6 >> 0x1f,local_7c);
      local_2c = lVar13;
      lVar13 = __allmul(local_6c,(int)local_6c >> 0x1f,local_74);
      local_40 = lVar13 + local_2c;
      local_14 = local_2c;
      lVar13 = __allmul(local_84,local_84 >> 0x1f,0x40000000,0);
      local_60 = lVar13 + 0x20000000;
      lVar13 = __allmul(local_80,(int)local_80 >> 0x1f,0x40000000,0);
      if (-1 < local_90) {
        local_90 = local_90 + 1;
        local_48 = lVar13 + 0x20000000;
        do {
          local_60 = lVar14 + local_60;
          lVar14 = lVar14 + local_68;
          local_68 = local_68 + CONCAT44(local_1c,local_20);
          local_48 = local_48 + lVar12;
          lVar12 = lVar12 + local_40;
          local_40 = local_40 + local_14;
          local_88 = __allshr();
          local_6c = __allshr();
          FUN_0082d040(local_84,local_80,local_88,local_6c);
          local_80 = local_6c;
          local_84 = local_88;
          local_90 = local_90 + -1;
        } while (local_90 != 0);
      }
      iVar8 = local_4c + -1;
    } while (local_4c + -1 != 0);
    local_4c = 0;
  }
  if (*(int *)(local_50 + 0xb8) != *(int *)(local_50 + 0xbc)) {
    (**(code **)(**(int **)(local_50 + 0x28) + 0x58))();
  }
  return;
}



#pragma code_seg(".text$0082DB00")
/* WARNING: Removing unreachable block (ram,0x0082db50) */ void __fastcall FUN_0082db00(int *param_1, int _edx, float *param_2, int param_3)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  undefined1 local_69;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  int *local_50;
  float local_4c;
  int local_48;
  int local_44;
  int local_40;
  float local_3c;
  double local_38;
  double local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c [2];
  
  local_50 = param_1;
  if ((char)param_1[0x11] != '\0') {
    ((uint (__fastcall*)())FUN_0082cc60)(param_2,param_3);
    return;
  }
  param_1[0x29] = param_1[0x28];
  iVar4 = param_3 >> 1;
  if (0 < param_3 >> 1) {
    do {
      local_44 = iVar4;
      local_60 = (*param_2 + param_2[2]) * 0.5;
      local_5c = (param_2[1] + param_2[3]) * 0.5;
      local_68 = ABS(*param_2 - param_2[2]) * 0.5;
      local_64 = ABS(param_2[1] - param_2[3]) * 0.5;
      fVar2 = local_64;
      if (local_64 < local_68) {
        fVar2 = local_68;
      }
      iVar4 = 1;
      if (1.0 < fVar2) {
        FUN_009f0a20((double)SQRT(fVar2));
        iVar4 = FUN_009eef04();
      }
      iVar4 = iVar4 + 1 >> 1;
      local_48 = iVar4 * 8;
      local_40 = iVar4 * 2;
      local_3c = 6.28318 / (float)local_48;
      local_24 = 0.0;
      local_20 = 0.0;
      local_1c = 0.0;
      local_18 = 0.0;
      local_14 = 0.0;
      local_10 = 0.0;
      local_c[0] = 0.0;
      local_4c = 0.0;
      local_58 = 0.0;
      local_28 = 0.0;
      local_54 = 1.0;
      if ((char)local_50[0x11] == '\0') {
        iVar4 = iVar4 + -1;
      }
      else {
        iVar4 = iVar4 * -8;
      }
      if (-1 < local_48) {
        local_48 = local_48 + 1;
        do {
          fVar2 = local_10;
          fVar5 = (float10)fcos((float10)local_58);
          local_28 = local_10;
          local_24 = local_c[0];
          local_1c = local_14;
          local_20 = local_18;
          local_38 = (double)fVar5;
          fVar6 = (float10)fsin((float10)local_58);
          local_30 = (double)fVar6;
          if ((char)local_50[0x11] == '\0') {
            local_18 = local_68 * (float)fVar5;
            local_14 = local_64 * (float)fVar6;
            local_10 = local_54 + local_60 + local_18;
            local_c[0] = local_4c + local_5c + local_14;
          }
          else {
            local_18 = (local_68 - 1.0) * (float)fVar5;
            local_14 = (local_64 - 1.0) * (float)fVar6;
            local_10 = (local_68 + 1.0) * (float)fVar5 + local_60;
            local_c[0] = (local_64 + 1.0) * (float)fVar6 + local_5c;
          }
          local_14 = local_14 + local_5c;
          local_18 = local_18 + local_60;
          if (local_58 != 0.0) {
            pfVar1 = (float *)param_1[0x29];
            if (pfVar1 == (float *)param_1[0x2a]) {
              FUN_00676cc0(pfVar1,&local_28,&local_69,1,1);
            }
            else {
              if (pfVar1 != (float *)0x0) {
                *pfVar1 = fVar2;
              }
              param_1[0x29] = param_1[0x29] + 4;
            }
            pfVar1 = (float *)param_1[0x29];
            if (pfVar1 == (float *)param_1[0x2a]) {
              FUN_00676cc0(pfVar1,&local_24,&local_69,1,1);
            }
            else {
              if (pfVar1 != (float *)0x0) {
                *pfVar1 = local_24;
              }
              param_1[0x29] = param_1[0x29] + 4;
            }
            pfVar1 = (float *)param_1[0x29];
            if (pfVar1 == (float *)param_1[0x2a]) {
              FUN_00676cc0(pfVar1,&local_20,&local_69,1,1);
            }
            else {
              if (pfVar1 != (float *)0x0) {
                *pfVar1 = local_20;
              }
              param_1[0x29] = param_1[0x29] + 4;
            }
            pfVar1 = (float *)param_1[0x29];
            if (pfVar1 == (float *)param_1[0x2a]) {
              FUN_00676cc0(pfVar1,&local_1c,&local_69,1,1);
            }
            else {
              if (pfVar1 != (float *)0x0) {
                *pfVar1 = local_1c;
              }
              param_1[0x29] = param_1[0x29] + 4;
            }
            pfVar1 = (float *)param_1[0x29];
            if (pfVar1 == (float *)param_1[0x2a]) {
              FUN_00676cc0(pfVar1,&local_18,&local_69,1,1);
            }
            else {
              if (pfVar1 != (float *)0x0) {
                *pfVar1 = local_18;
              }
              param_1[0x29] = param_1[0x29] + 4;
            }
            pfVar1 = (float *)param_1[0x29];
            if (pfVar1 == (float *)param_1[0x2a]) {
              FUN_00676cc0(pfVar1,&local_14,&local_69,1,1);
            }
            else {
              if (pfVar1 != (float *)0x0) {
                *pfVar1 = local_14;
              }
              param_1[0x29] = param_1[0x29] + 4;
            }
            pfVar1 = (float *)param_1[0x29];
            if (pfVar1 == (float *)param_1[0x2a]) {
              FUN_00676cc0(pfVar1,&local_10,&local_69,1,1);
            }
            else {
              if (pfVar1 != (float *)0x0) {
                *pfVar1 = local_10;
              }
              param_1[0x29] = param_1[0x29] + 4;
            }
            pfVar1 = (float *)param_1[0x29];
            if (pfVar1 == (float *)param_1[0x2a]) {
              FUN_00676cc0(pfVar1,local_c,&local_69,1,1);
            }
            else {
              if (pfVar1 != (float *)0x0) {
                *pfVar1 = local_c[0];
              }
              param_1[0x29] = param_1[0x29] + 4;
            }
          }
          fVar2 = local_4c;
          iVar4 = iVar4 + 1;
          if (local_40 <= iVar4) {
            local_4c = local_54;
            local_28 = local_10;
            fVar2 = -fVar2;
            local_24 = local_c[0];
            pfVar1 = (float *)param_1[0x29];
            local_20 = local_18;
            iVar4 = 0;
            local_18 = local_60 + local_68 * (float)local_38;
            local_1c = local_14;
            local_14 = local_5c + local_64 * (float)local_30;
            fVar3 = fVar2 + local_60 + local_68 * (float)local_38;
            local_c[0] = local_5c + local_54 + local_64 * (float)local_30;
            local_54 = fVar2;
            if (pfVar1 == (float *)param_1[0x2a]) {
              local_10 = fVar3;
              FUN_00676cc0(pfVar1,&local_28,&local_69,1,1);
            }
            else {
              if (pfVar1 != (float *)0x0) {
                *pfVar1 = local_10;
              }
              param_1[0x29] = param_1[0x29] + 4;
              local_10 = fVar3;
            }
            pfVar1 = (float *)param_1[0x29];
            if (pfVar1 == (float *)param_1[0x2a]) {
              FUN_00676cc0(pfVar1,&local_24,&local_69,1,1);
            }
            else {
              if (pfVar1 != (float *)0x0) {
                *pfVar1 = local_24;
              }
              param_1[0x29] = param_1[0x29] + 4;
            }
            pfVar1 = (float *)param_1[0x29];
            if (pfVar1 == (float *)param_1[0x2a]) {
              FUN_00676cc0(pfVar1,&local_20,&local_69,1,1);
            }
            else {
              if (pfVar1 != (float *)0x0) {
                *pfVar1 = local_20;
              }
              param_1[0x29] = param_1[0x29] + 4;
            }
            pfVar1 = (float *)param_1[0x29];
            if (pfVar1 == (float *)param_1[0x2a]) {
              FUN_00676cc0(pfVar1,&local_1c,&local_69,1,1);
            }
            else {
              if (pfVar1 != (float *)0x0) {
                *pfVar1 = local_1c;
              }
              param_1[0x29] = param_1[0x29] + 4;
            }
            pfVar1 = (float *)param_1[0x29];
            if (pfVar1 == (float *)param_1[0x2a]) {
              FUN_00676cc0(pfVar1,&local_18,&local_69,1,1);
            }
            else {
              if (pfVar1 != (float *)0x0) {
                *pfVar1 = local_18;
              }
              param_1[0x29] = param_1[0x29] + 4;
            }
            pfVar1 = (float *)param_1[0x29];
            if (pfVar1 == (float *)param_1[0x2a]) {
              FUN_00676cc0(pfVar1,&local_14,&local_69,1,1);
            }
            else {
              if (pfVar1 != (float *)0x0) {
                *pfVar1 = local_14;
              }
              param_1[0x29] = param_1[0x29] + 4;
            }
            pfVar1 = (float *)param_1[0x29];
            if (pfVar1 == (float *)param_1[0x2a]) {
              FUN_00676cc0(pfVar1,&local_10,&local_69,1,1);
            }
            else {
              if (pfVar1 != (float *)0x0) {
                *pfVar1 = local_10;
              }
              param_1[0x29] = param_1[0x29] + 4;
            }
            pfVar1 = (float *)param_1[0x29];
            if (pfVar1 == (float *)param_1[0x2a]) {
              FUN_00676cc0(pfVar1,local_c,&local_69,1,1);
            }
            else {
              if (pfVar1 != (float *)0x0) {
                *pfVar1 = local_c[0];
              }
              param_1[0x29] = param_1[0x29] + 4;
            }
          }
          local_58 = local_58 + local_3c;
          local_48 = local_48 + -1;
        } while (local_48 != 0);
      }
      param_2 = param_2 + 4;
      iVar4 = local_44 + -1;
    } while (local_44 + -1 != 0);
    local_44 = 0;
  }
  (**(code **)(*local_50 + 0xb4))(7,param_1[0x28],(uint)(param_1[0x29] - param_1[0x28] >> 2) >> 1);
  return;
}



/* mac: cGZDrawContext::RasterizeFillEllipse (mac 0045cfb0, fp) */
#pragma code_seg(".text$0082E130")
/* WARNING: Removing unreachable block (ram,0x0082e15b) */ void __fastcall FUN_0082e130(int param_1, int _edx, float *param_2, int param_3)
{
  int *piVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  undefined1 local_45;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  
  piVar1 = (int *)(param_1 + 0xb8);
  *(int *)(param_1 + 0xbc) = *piVar1;
  iVar6 = param_1;
  local_2c = param_1;
  iVar5 = param_3 >> 1;
  if (0 < param_3 >> 1) {
    do {
      local_18 = iVar5;
      local_38 = *param_2;
      local_40 = param_2[1];
      fVar2 = param_2[2];
      fVar3 = param_2[3];
      param_2 = param_2 + 4;
      local_3c = fVar2;
      if (fVar2 < local_38) {
        local_3c = local_38;
        local_38 = fVar2;
      }
      local_44 = fVar3;
      if (fVar3 < local_40) {
        local_44 = local_40;
        local_40 = fVar3;
      }
      FUN_009f0a20((double)(local_40 - 0.5));
      iVar5 = FUN_009eef04();
      local_34 = iVar5;
      FUN_009f0a20((double)(local_44 - 0.5));
      local_28 = FUN_009eef04();
      if (iVar5 < *(int *)(iVar6 + 0x38)) {
        local_34 = *(int *)(iVar6 + 0x38);
      }
      iVar5 = local_34;
      if (*(int *)(iVar6 + 0x40) < local_28) {
        local_28 = *(int *)(iVar6 + 0x40);
      }
      if (local_34 < local_28) {
        local_c = (local_3c + local_38) * 0.5;
        local_1c = (local_44 + local_40) * 0.5;
        fVar2 = (local_44 - local_40) * 0.5;
        local_24 = fVar2 * fVar2;
        if (local_24 < 0.0 == (local_24 == 0.0)) {
          local_10 = ((local_3c - local_38) / fVar2) * 0.5;
          FUN_0050c4c0();
          local_14 = local_1c - 0.5;
          local_30 = iVar5 << 0x10;
          do {
            fVar2 = local_24 - ((float)local_34 - local_14) * ((float)local_34 - local_14);
            if (0.0 < fVar2) {
              local_1c = SQRT(fVar2) * local_10;
              local_20 = local_c - 0.5;
              FUN_009f0a20((double)(local_20 - local_1c));
              iVar5 = FUN_009eef04();
              FUN_009f0a20((double)(local_20 + local_1c));
              iVar6 = FUN_009eef04();
              if (iVar5 < *(int *)(local_2c + 0x34)) {
                iVar5 = *(int *)(local_2c + 0x34);
              }
              if (*(int *)(local_2c + 0x3c) < iVar6) {
                iVar6 = *(int *)(local_2c + 0x3c);
              }
              if (iVar5 < iVar6) {
                pfVar4 = *(float **)(param_1 + 0xbc);
                local_1c = (float)(iVar5 + local_30);
                if (pfVar4 == *(float **)(param_1 + 0xc0)) {
                  FUN_0051ca60(pfVar4,&local_1c,&local_45,1,1);
                }
                else {
                  if (pfVar4 != (float *)0x0) {
                    *pfVar4 = local_1c;
                  }
                  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 4;
                }
                pfVar4 = *(float **)(param_1 + 0xbc);
                local_1c = (float)(iVar6 + local_30);
                if (pfVar4 == *(float **)(param_1 + 0xc0)) {
                  FUN_0051ca60(pfVar4,&local_1c,&local_45,1,1);
                }
                else {
                  if (pfVar4 != (float *)0x0) {
                    *pfVar4 = local_1c;
                  }
                  *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 4;
                }
              }
            }
            local_34 = local_34 + 1;
            local_30 = local_30 + 0x10000;
            iVar6 = local_2c;
          } while (local_34 < local_28);
        }
      }
      local_18 = local_18 + -1;
      iVar5 = local_18;
    } while (local_18 != 0);
  }
  if (*piVar1 != *(int *)(param_1 + 0xbc)) {
    (**(code **)(**(int **)(iVar6 + 0x28) + 0x58))
              (*piVar1,(uint)(*(int *)(param_1 + 0xbc) - *piVar1 >> 2) >> 1);
  }
  return;
}



#pragma code_seg(".text$0082E9D0")
void __fastcall FUN_0082e9d0(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x54))(4,param_2,param_3);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      ((uint (__fastcall*)())FUN_0082db00)(param_2,param_3);
    }
    else if (iVar1 == 2) {
      ((uint (__fastcall*)())FUN_0082cc60)(param_2,param_3);
      return;
    }
  }
  return;
}



/* mac: cGZDrawContext::DirectFillTri (mac 0045cf60, fp) */
#pragma code_seg(".text$0082EA20")
void __fastcall FUN_0082ea20(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x54))(6,param_2,param_3);
  if (((iVar1 != 0) && (iVar1 != 1)) && (iVar1 == 2)) {
    FUN_0082e430(param_2,param_3);
  }
  return;
}



/* mac: cGZDrawContext::TesselateLineAdd (mac 0045e6a6, fp) */
#pragma code_seg(".text$0082EE10")
void __fastcall FUN_0082ee10(int param_1, int _edx, float *param_2)
{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00464130((*(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa0) >> 2) + 8,&local_4);
  iVar1 = *(int *)(param_1 + 0xa4);
  fVar2 = param_2[2] - *param_2;
  pfVar6 = (float *)(iVar1 + -0x20);
  fVar3 = param_2[3] - param_2[1];
  if (*(char *)(param_1 + 0x44) == '\0') {
    fVar4 = (float)*(int *)(param_1 + 0x50) * 0.5;
    if (ABS(fVar3) < ABS(fVar2) == (ABS(fVar3) == ABS(fVar2))) {
      if (fVar3 <= 0.0) {
        fVar4 = -fVar4;
        fVar2 = -0.5;
      }
      else {
        fVar2 = 0.5;
      }
      *pfVar6 = fVar4 + *param_2;
      *(float *)(iVar1 + -0x1c) = param_2[1] - fVar2;
      *(float *)(iVar1 + -0x18) = *param_2 - fVar4;
      *(float *)(iVar1 + -0x14) = param_2[1] - fVar2;
      *(float *)(iVar1 + -0x10) = param_2[2] - fVar4;
      *(float *)(iVar1 + -0xc) = fVar2 + param_2[3];
      *(float *)(iVar1 + -8) = fVar4 + param_2[2];
      *(float *)(iVar1 + -4) = fVar2 + param_2[3];
      return;
    }
    if (fVar2 <= 0.0) {
      fVar4 = -fVar4;
      fVar5 = -0.5;
    }
    else {
      fVar5 = 0.5;
    }
    *pfVar6 = *param_2 - fVar5;
    *(float *)(iVar1 + -0x1c) = param_2[1] - fVar4;
    *(float *)(iVar1 + -0x18) = *param_2 - fVar5;
    *(float *)(iVar1 + -0x14) = fVar4 + param_2[1];
    fVar2 = fVar5 + param_2[2];
  }
  else {
    fVar4 = fVar2 * fVar2 + fVar3 * fVar3;
    if (fVar4 <= 1e-08) {
      return;
    }
    fVar5 = (*(float *)(param_1 + 0x4c) * 0.5) / SQRT(fVar4);
    fVar4 = fVar2 * fVar5;
    fVar5 = fVar5 * fVar3;
    *pfVar6 = fVar5 + *param_2;
    *(float *)(iVar1 + -0x1c) = param_2[1] - fVar4;
    *(float *)(iVar1 + -0x18) = *param_2 - fVar5;
    *(float *)(iVar1 + -0x14) = fVar4 + param_2[1];
    fVar2 = param_2[2] - fVar5;
  }
  *(float *)(iVar1 + -0x10) = fVar2;
  *(float *)(iVar1 + -0xc) = fVar4 + param_2[3];
  *(float *)(iVar1 + -8) = fVar5 + param_2[2];
  *(float *)(iVar1 + -4) = param_2[3] - fVar4;
  return;
}



#pragma code_seg(".text$0082F440")
/* WARNING: Removing unreachable block (ram,0x0082f534) */ void __fastcall FUN_0082f440(int *param_1, int _edx, float *param_2, int param_3)
{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float local_2c;
  int local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  int *local_c;
  
  local_1c = param_3 >> 1;
  if (0 < local_1c) {
    local_18 = 0;
    local_c = param_1;
    do {
      local_14 = (param_2[2] + *param_2) * 0.5;
      local_10 = (param_2[3] + param_2[1]) * 0.5;
      fVar2 = ABS(*param_2 - param_2[2]) * 0.5;
      fVar3 = ABS(param_2[1] - param_2[3]) * 0.5;
      fVar4 = fVar3;
      if (fVar3 < fVar2) {
        fVar4 = fVar2;
      }
      iVar7 = 1;
      if (1.0 < fVar4) {
        FUN_009f0a20((double)SQRT(fVar4));
        iVar7 = FUN_009eef04();
      }
      iVar8 = iVar7 * 4;
      fVar4 = (float)iVar8;
      iVar1 = param_1[0x28];
      uVar5 = param_1[0x29] - iVar1 >> 2;
      local_2c = -(6.28318 / fVar4);
      if ((uint)(iVar7 * 8) < uVar5) {
        param_1[0x29] = iVar1 + iVar7 * 0x20;
      }
      else {
        FUN_004641b0(param_1[0x29],iVar7 * 8 - uVar5,&local_18);
      }
      pfVar6 = (float *)param_1[0x28];
      if (0 < iVar8) {
        do {
          iVar8 = iVar8 + -1;
          fVar9 = (float10)fcos((float10)local_2c);
          *pfVar6 = (float)(fVar9 * (float10)fVar2 + (float10)local_14);
          fVar9 = (float10)fsin((float10)local_2c);
          pfVar6[1] = (float)(fVar9 * (float10)fVar3 + (float10)local_10);
          local_2c = local_2c - 6.28318 / fVar4;
          pfVar6 = pfVar6 + 2;
        } while (iVar8 != 0);
      }
      (**(code **)(*local_c + 0xb4))(8);
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  return;
}



#pragma code_seg(".text$0082F970")
void __fastcall FUN_0082f970(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x54))(0,param_2,param_3);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      FUN_0082eba0(param_2,param_3);
    }
    else if (iVar1 == 2) {
      FUN_0082cae0(param_2,param_3);
      return;
    }
  }
  return;
}



/* mac: cGZDrawContext::TesselateLine (mac 0045e8fe, fp) */
#pragma code_seg(".text$0082F9C0")
/* WARNING: Removing unreachable block (ram,0x0082f9ed) */ void __fastcall FUN_0082f9c0(int *param_1, int _edx, int param_2, int param_3)
{
  int iVar1;
  
  param_3 = param_3 >> 1;
  FUN_0082cf40(param_3 * 0xc);
  param_1[0x29] = param_1[0x28];
  if (0 < param_3) {
    do {
      ((uint (__fastcall*)())FUN_0082ee10)(param_2);
      param_2 = param_2 + 0x10;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  iVar1 = param_1[0x28];
  (**(code **)(*param_1 + 0xb4))(7,iVar1,(uint)(param_1[0x29] - iVar1 >> 2) >> 1);
  return;
}



/* mac: cGZDrawContext::DirectDrawCubicBezier (mac 0045f92c, fp) */
#pragma code_seg(".text$0082FA50")
void __fastcall FUN_0082fa50(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x54))(2,param_2,param_3);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      FUN_0082efe0(param_2,param_3);
    }
    else if (iVar1 == 2) {
      ((uint (__fastcall*)())FUN_0082d5a0)(param_2,param_3);
      return;
    }
  }
  return;
}



#pragma code_seg(".text$0082FAA0")
void __fastcall FUN_0082faa0(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x54))(3,param_2,param_3);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      FUN_0082f1b0(param_2,param_3);
    }
    else if (iVar1 == 2) {
      FUN_0082f240(param_2,param_3);
      return;
    }
  }
  return;
}



/* mac: cGZDrawContext::DirectFillEllipse (mac 0045ed98, fp) */
#pragma code_seg(".text$0082FAF0")
void __fastcall FUN_0082faf0(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x54))(5,param_2,param_3);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      ((uint (__fastcall*)())FUN_0082f440)(param_2,param_3);
    }
    else if (iVar1 == 2) {
      ((uint (__fastcall*)())FUN_0082e130)(param_2,param_3);
      return;
    }
  }
  return;
}



#pragma code_seg(".text$0082FB40")
void __fastcall FUN_0082fb40(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x54))(7,param_2,param_3);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      FUN_0082f5d0(param_2,param_3);
    }
    else if (iVar1 == 2) {
      FUN_0082e5c0(param_2,param_3);
      return;
    }
  }
  return;
}



#pragma code_seg(".text$0082FB90")
void __fastcall FUN_0082fb90(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x54))(8,param_2,param_3);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      FUN_0082f810(param_2,param_3);
    }
    else if (iVar1 == 2) {
      FUN_0082e740(param_2,param_3);
      return;
    }
  }
  return;
}



/* mac: cGZDrawContext::DirectDrawLine (mac 0045e992, fp) */
#pragma code_seg(".text$0082FBE0")
void __fastcall FUN_0082fbe0(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x54))(1,param_2,param_3);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      ((uint (__fastcall*)())FUN_0082f9c0)(param_2,param_3);
    }
    else if (iVar1 == 2) {
      FUN_0082e8a0(param_2,param_3);
      return;
    }
  }
  return;
}



#pragma code_seg(".text$0082FD60")
undefined4 __fastcall FUN_0082fd60(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  if ((param_2 != 1) && (param_2 != 0x2ae78a07)) {
    return 0;
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))();
  return 1;
}



#pragma code_seg(".text$0082FDB0")
void __fastcall FUN_0082fdb0(int param_1, int _edx, int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  
  if (param_2 != 0) {
    piVar3 = (int *)(param_1 + 100);
    pfVar4 = (float *)(param_2 + 0x20);
    iVar2 = 4;
    do {
      piVar3[-4] = (int)ROUND(pfVar4[-4] * 1.671168e+07);
      *piVar3 = (int)ROUND(*pfVar4 * 1.671168e+07);
      iVar1 = FUN_009eef04();
      piVar3[-8] = iVar1;
      pfVar4 = pfVar4 + 1;
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    *(undefined1 *)(param_1 + 0x74) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x74) = 0;
  return;
}



#pragma code_seg(".text$0082FF00")
undefined4 * __fastcall FUN_0082ff00(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00ac17ac;
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$0082FF20")
void __fastcall FUN_0082ff20(int param_1)
{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0xb0) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xb0))(1);
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    if (*(char *)(param_1 + 0x75) != '\0') {
      (**(code **)(**(int **)(param_1 + 8) + 0x1c))(0x8040);
    }
    piVar1 = *(int **)(param_1 + 8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 8) = 0;
                    /* WARNING: Could not recover jumptable at 0x0082ff66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 8))();
      return;
    }
  }
  return;
}


