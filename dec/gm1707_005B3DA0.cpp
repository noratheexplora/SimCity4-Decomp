typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3(...);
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
void  FUN_005afaa0(int param_1, int param_2, int param_3);
void  FUN_005afe00(undefined4 *param_1, int param_2, undefined4 *param_3);
void  FUN_005afff0(int *param_1, undefined4 *param_2);
int * __fastcall FUN_005b0450(int *param_1, int _edx, int *param_2);
void __fastcall FUN_005b05a0(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
void __fastcall FUN_005b0700(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
int *  FUN_005b0930(int *param_1);
int *  FUN_005b09d0(int *param_1);
void __fastcall FUN_005b0b50(undefined4 *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_005b0fe0(undefined4 *param_1);
void __fastcall FUN_005b1530(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
int * __fastcall FUN_005b1680(int *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_005b17f0(undefined4 *param_1, int _edx, undefined4 *param_2);
int *  FUN_005b1d60(int *param_1);
void  FUN_005b1dc0(int *param_1);
void  FUN_005b2260(undefined4 param_1);
undefined4 __fastcall FUN_005b2390(int param_1);
undefined4 __fastcall FUN_005b2490(int *param_1, int _edx, int param_2, float *param_3);
void __fastcall FUN_005b2730(int param_1, int _edx, float param_2);
undefined4 * __fastcall FUN_005b2b50(undefined4 *param_1);
void __fastcall FUN_005b3000(int param_1, int _edx, int param_2);
void __fastcall FUN_005b3430(int param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_005b3870(int param_1, int _edx, float *param_2);
void __fastcall FUN_005b3b90(int param_1, int _edx, int param_2);
void __fastcall FUN_005b3cf0(int param_1, int _edx, float param_2);
void __fastcall FUN_005b3da0(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_005b4b90(int param_1);
void __fastcall FUN_005b6c40(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005b7580(int param_1, int _edx, undefined1 *param_2);
undefined4 *  FUN_005b7c20(...);
void __fastcall FUN_005b7c90(int *param_1, int _edx, int param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005b8290(int param_1, int _edx, char *param_2);
undefined4 __fastcall FUN_005b8540(int *param_1, int _edx, float param_2, int param_3);
void __fastcall FUN_005b87b0(int *param_1, int _edx, float param_2);
void __fastcall FUN_005b8b50(int *param_1, int _edx, float param_2);
undefined1 __fastcall FUN_005b9790(int param_1, int _edx, undefined1 *param_2, float param_3);
uint FUN_00408420(...);
uint FUN_00408a70(...);
uint FUN_0040ebc0(...);
uint FUN_00462c10(...);
uint FUN_00464430(...);
uint FUN_0046ffc0(...);
uint FUN_004abad0(...);
uint FUN_0050c3b0(...);
uint FUN_0050c540(...);
uint FUN_005811f0(...);
uint FUN_0059b570(...);
uint FUN_0059bba0(...);
uint FUN_0059eb20(...);
uint FUN_005a17f0(...);
uint FUN_005a3cc0(...);
uint FUN_005a4ad0(...);
uint FUN_005a61b0(...);
uint FUN_005ac070(...);
uint FUN_005af940(...);
uint FUN_005af950(...);
uint FUN_005afc10(...);
uint FUN_005afc90(...);
uint FUN_005afd00(...);
uint FUN_005afd60(...);
uint FUN_005afdb0(...);
uint FUN_005aff40(...);
uint FUN_005aff90(...);
uint FUN_005b03f0(...);
uint FUN_005b0840(...);
uint FUN_005b08a0(...);
uint FUN_005b0a50(...);
uint FUN_005b0aa0(...);
uint FUN_005b0af0(...);
uint FUN_005b0f40(...);
uint FUN_005b0f80(...);
uint FUN_005b1c80(...);
uint FUN_005b1cd0(...);
uint FUN_005b2a40(...);
uint FUN_005b6600(...);
uint FUN_005b7030(...);
uint FUN_005b71e0(...);
uint FUN_005b74c0(...);
uint FUN_005b8020(...);
uint FUN_005b8410(...);
uint FUN_005b84c0(...);
uint FUN_005b8dc0(...);
uint FUN_005b9cf0(...);
uint FUN_005b9d40(...);
uint FUN_005b9df0(...);
uint FUN_005b9f00(...);
uint FUN_005da4f0(...);
uint FUN_005da520(...);
uint FUN_005da550(...);
uint FUN_005da580(...);
uint FUN_005da5b0(...);
uint FUN_005da600(...);
uint FUN_005dad50(...);
uint FUN_005daea0(...);
uint FUN_005db350(...);
uint FUN_005db4b0(...);
uint FUN_005e8c40(...);
uint FUN_005ec4a0(...);
uint FUN_005ec5d0(...);
uint FUN_005ec690(...);
uint FUN_005ec850(...);
uint FUN_005ec8c0(...);
uint FUN_00625270(...);
uint FUN_0062e970(...);
uint FUN_00676cc0(...);
uint FUN_006b7180(...);
uint FUN_006bdd80(...);
uint FUN_007d2b50(...);
uint FUN_007d2d20(...);
uint FUN_007d31b0(...);
uint FUN_007d3290(...);
uint FUN_007d4070(...);
uint FUN_007d4530(...);
uint FUN_0080b680(...);
uint FUN_0080bc00(...);
uint FUN_008179f0(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090f574(...);
uint FUN_00913761(...);
uint FUN_00a7b960(...);
extern undefined DAT_00aa0cf4;
extern undefined DAT_00aa0ef8;
extern undefined DAT_00b0a5d0;
extern undefined DAT_00b0a5d4;
extern undefined DAT_00b0a5d8;
extern undefined DAT_00b0a5dc;
extern undefined DAT_00b0a664;
extern undefined DAT_00b0a668;
extern undefined DAT_00b0a66c;
extern undefined DAT_00b0a670;
extern undefined DAT_00b0a688;
extern undefined DAT_00b22d54;
extern undefined DAT_00b22d5c;
extern undefined DAT_00b22d68;
extern undefined DAT_00b22d70;
extern undefined DAT_00b22df8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf8;
extern undefined DAT_00b43d1c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa0e58;
extern undefined PTR_FUN_00aa0ea0;
extern undefined PTR_PTR_00a9ebe4;
extern undefined _DAT_00b0a660;
extern undefined _DAT_00b22d60;
extern undefined _DAT_00b22d64;
extern undefined _DAT_00b22e18;
uint __except_handler3;


struct V0 { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19(); virtual int s20(); virtual int s21(); virtual int s22(); virtual int s23(); virtual int s24(); virtual int s25(); virtual int s26(); virtual int s27(); virtual int s28(); virtual int s29(); virtual int s30(); virtual int s31(); virtual int s32(); virtual int s33(); virtual int s34(); virtual int s35(); virtual int s36(); virtual int s37(); virtual int s38(); virtual int s39(); virtual int s40(); virtual int s41(); virtual int s42(); virtual int s43(); virtual int s44(); virtual int s45(); virtual int s46(); virtual int s47(); virtual int s48(); virtual int s49(); virtual int s50(); virtual int s51(); virtual int s52(); virtual int s53(); virtual int s54(); virtual int s55(); virtual int s56(); virtual int s57(); virtual int s58(); virtual int s59(); virtual int s60(); virtual int s61(); virtual int s62(); virtual int s63(); virtual int s64(); virtual int s65(); virtual int s66(); virtual int s67(); virtual int s68(); virtual int s69(); virtual int s70(); virtual int s71(); virtual int s72(); virtual int s73(); virtual int s74(); virtual int s75(); virtual int s76(); virtual int s77(); virtual int s78(); virtual int s79(); virtual int s80(); virtual int s81(); virtual int s82(); virtual int s83(); virtual int s84(); virtual int s85(); virtual int s86(); virtual int s87(); virtual int s88(); virtual int s89(); virtual int s90(); virtual int s91(); virtual int s92(); virtual int s93(); virtual int s94(); virtual int s95(); virtual int s96(); virtual int s97(); virtual int s98(); virtual int s99(); virtual int s100(); virtual int s101(); virtual int s102(); virtual int s103(); virtual int s104(); virtual int s105(); virtual int s106(); virtual int s107(); virtual int s108(); virtual int s109(); virtual int s110(); virtual int s111(); virtual int s112(); virtual int s113(); virtual int s114(); virtual int s115(); virtual int s116(); virtual int s117(); virtual int s118(); virtual int s119(); virtual int s120(); virtual int s121(); virtual int s122(); virtual int s123(); virtual int s124(); virtual int s125(); virtual int s126(); virtual int s127(); };
struct V1 { virtual int s0(int); virtual int s1(int); virtual int s2(int); virtual int s3(int); virtual int s4(int); virtual int s5(int); virtual int s6(int); virtual int s7(int); virtual int s8(int); virtual int s9(int); virtual int s10(int); virtual int s11(int); virtual int s12(int); virtual int s13(int); virtual int s14(int); virtual int s15(int); virtual int s16(int); virtual int s17(int); virtual int s18(int); virtual int s19(int); virtual int s20(int); virtual int s21(int); virtual int s22(int); virtual int s23(int); virtual int s24(int); virtual int s25(int); virtual int s26(int); virtual int s27(int); virtual int s28(int); virtual int s29(int); virtual int s30(int); virtual int s31(int); virtual int s32(int); virtual int s33(int); virtual int s34(int); virtual int s35(int); virtual int s36(int); virtual int s37(int); virtual int s38(int); virtual int s39(int); virtual int s40(int); virtual int s41(int); virtual int s42(int); virtual int s43(int); virtual int s44(int); virtual int s45(int); virtual int s46(int); virtual int s47(int); virtual int s48(int); virtual int s49(int); virtual int s50(int); virtual int s51(int); virtual int s52(int); virtual int s53(int); virtual int s54(int); virtual int s55(int); virtual int s56(int); virtual int s57(int); virtual int s58(int); virtual int s59(int); virtual int s60(int); virtual int s61(int); virtual int s62(int); virtual int s63(int); virtual int s64(int); virtual int s65(int); virtual int s66(int); virtual int s67(int); virtual int s68(int); virtual int s69(int); virtual int s70(int); virtual int s71(int); virtual int s72(int); virtual int s73(int); virtual int s74(int); virtual int s75(int); virtual int s76(int); virtual int s77(int); virtual int s78(int); virtual int s79(int); virtual int s80(int); virtual int s81(int); virtual int s82(int); virtual int s83(int); virtual int s84(int); virtual int s85(int); virtual int s86(int); virtual int s87(int); virtual int s88(int); virtual int s89(int); virtual int s90(int); virtual int s91(int); virtual int s92(int); virtual int s93(int); virtual int s94(int); virtual int s95(int); virtual int s96(int); virtual int s97(int); virtual int s98(int); virtual int s99(int); virtual int s100(int); virtual int s101(int); virtual int s102(int); virtual int s103(int); virtual int s104(int); virtual int s105(int); virtual int s106(int); virtual int s107(int); virtual int s108(int); virtual int s109(int); virtual int s110(int); virtual int s111(int); virtual int s112(int); virtual int s113(int); virtual int s114(int); virtual int s115(int); virtual int s116(int); virtual int s117(int); virtual int s118(int); virtual int s119(int); virtual int s120(int); virtual int s121(int); virtual int s122(int); virtual int s123(int); virtual int s124(int); virtual int s125(int); virtual int s126(int); virtual int s127(int); };
struct V2 { virtual int s0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3(int,int); virtual int s4(int,int); virtual int s5(int,int); virtual int s6(int,int); virtual int s7(int,int); virtual int s8(int,int); virtual int s9(int,int); virtual int s10(int,int); virtual int s11(int,int); virtual int s12(int,int); virtual int s13(int,int); virtual int s14(int,int); virtual int s15(int,int); virtual int s16(int,int); virtual int s17(int,int); virtual int s18(int,int); virtual int s19(int,int); virtual int s20(int,int); virtual int s21(int,int); virtual int s22(int,int); virtual int s23(int,int); virtual int s24(int,int); virtual int s25(int,int); virtual int s26(int,int); virtual int s27(int,int); virtual int s28(int,int); virtual int s29(int,int); virtual int s30(int,int); virtual int s31(int,int); virtual int s32(int,int); virtual int s33(int,int); virtual int s34(int,int); virtual int s35(int,int); virtual int s36(int,int); virtual int s37(int,int); virtual int s38(int,int); virtual int s39(int,int); virtual int s40(int,int); virtual int s41(int,int); virtual int s42(int,int); virtual int s43(int,int); virtual int s44(int,int); virtual int s45(int,int); virtual int s46(int,int); virtual int s47(int,int); virtual int s48(int,int); virtual int s49(int,int); virtual int s50(int,int); virtual int s51(int,int); virtual int s52(int,int); virtual int s53(int,int); virtual int s54(int,int); virtual int s55(int,int); virtual int s56(int,int); virtual int s57(int,int); virtual int s58(int,int); virtual int s59(int,int); virtual int s60(int,int); virtual int s61(int,int); virtual int s62(int,int); virtual int s63(int,int); virtual int s64(int,int); virtual int s65(int,int); virtual int s66(int,int); virtual int s67(int,int); virtual int s68(int,int); virtual int s69(int,int); virtual int s70(int,int); virtual int s71(int,int); virtual int s72(int,int); virtual int s73(int,int); virtual int s74(int,int); virtual int s75(int,int); virtual int s76(int,int); virtual int s77(int,int); virtual int s78(int,int); virtual int s79(int,int); virtual int s80(int,int); virtual int s81(int,int); virtual int s82(int,int); virtual int s83(int,int); virtual int s84(int,int); virtual int s85(int,int); virtual int s86(int,int); virtual int s87(int,int); virtual int s88(int,int); virtual int s89(int,int); virtual int s90(int,int); virtual int s91(int,int); virtual int s92(int,int); virtual int s93(int,int); virtual int s94(int,int); virtual int s95(int,int); virtual int s96(int,int); virtual int s97(int,int); virtual int s98(int,int); virtual int s99(int,int); virtual int s100(int,int); virtual int s101(int,int); virtual int s102(int,int); virtual int s103(int,int); virtual int s104(int,int); virtual int s105(int,int); virtual int s106(int,int); virtual int s107(int,int); virtual int s108(int,int); virtual int s109(int,int); virtual int s110(int,int); virtual int s111(int,int); virtual int s112(int,int); virtual int s113(int,int); virtual int s114(int,int); virtual int s115(int,int); virtual int s116(int,int); virtual int s117(int,int); virtual int s118(int,int); virtual int s119(int,int); virtual int s120(int,int); virtual int s121(int,int); virtual int s122(int,int); virtual int s123(int,int); virtual int s124(int,int); virtual int s125(int,int); virtual int s126(int,int); virtual int s127(int,int); };
struct V3 { virtual int s0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3(int,int,int); virtual int s4(int,int,int); virtual int s5(int,int,int); virtual int s6(int,int,int); virtual int s7(int,int,int); virtual int s8(int,int,int); virtual int s9(int,int,int); virtual int s10(int,int,int); virtual int s11(int,int,int); virtual int s12(int,int,int); virtual int s13(int,int,int); virtual int s14(int,int,int); virtual int s15(int,int,int); virtual int s16(int,int,int); virtual int s17(int,int,int); virtual int s18(int,int,int); virtual int s19(int,int,int); virtual int s20(int,int,int); virtual int s21(int,int,int); virtual int s22(int,int,int); virtual int s23(int,int,int); virtual int s24(int,int,int); virtual int s25(int,int,int); virtual int s26(int,int,int); virtual int s27(int,int,int); virtual int s28(int,int,int); virtual int s29(int,int,int); virtual int s30(int,int,int); virtual int s31(int,int,int); virtual int s32(int,int,int); virtual int s33(int,int,int); virtual int s34(int,int,int); virtual int s35(int,int,int); virtual int s36(int,int,int); virtual int s37(int,int,int); virtual int s38(int,int,int); virtual int s39(int,int,int); virtual int s40(int,int,int); virtual int s41(int,int,int); virtual int s42(int,int,int); virtual int s43(int,int,int); virtual int s44(int,int,int); virtual int s45(int,int,int); virtual int s46(int,int,int); virtual int s47(int,int,int); virtual int s48(int,int,int); virtual int s49(int,int,int); virtual int s50(int,int,int); virtual int s51(int,int,int); virtual int s52(int,int,int); virtual int s53(int,int,int); virtual int s54(int,int,int); virtual int s55(int,int,int); virtual int s56(int,int,int); virtual int s57(int,int,int); virtual int s58(int,int,int); virtual int s59(int,int,int); virtual int s60(int,int,int); virtual int s61(int,int,int); virtual int s62(int,int,int); virtual int s63(int,int,int); virtual int s64(int,int,int); virtual int s65(int,int,int); virtual int s66(int,int,int); virtual int s67(int,int,int); virtual int s68(int,int,int); virtual int s69(int,int,int); virtual int s70(int,int,int); virtual int s71(int,int,int); virtual int s72(int,int,int); virtual int s73(int,int,int); virtual int s74(int,int,int); virtual int s75(int,int,int); virtual int s76(int,int,int); virtual int s77(int,int,int); virtual int s78(int,int,int); virtual int s79(int,int,int); virtual int s80(int,int,int); virtual int s81(int,int,int); virtual int s82(int,int,int); virtual int s83(int,int,int); virtual int s84(int,int,int); virtual int s85(int,int,int); virtual int s86(int,int,int); virtual int s87(int,int,int); virtual int s88(int,int,int); virtual int s89(int,int,int); virtual int s90(int,int,int); virtual int s91(int,int,int); virtual int s92(int,int,int); virtual int s93(int,int,int); virtual int s94(int,int,int); virtual int s95(int,int,int); virtual int s96(int,int,int); virtual int s97(int,int,int); virtual int s98(int,int,int); virtual int s99(int,int,int); virtual int s100(int,int,int); virtual int s101(int,int,int); virtual int s102(int,int,int); virtual int s103(int,int,int); virtual int s104(int,int,int); virtual int s105(int,int,int); virtual int s106(int,int,int); virtual int s107(int,int,int); virtual int s108(int,int,int); virtual int s109(int,int,int); virtual int s110(int,int,int); virtual int s111(int,int,int); virtual int s112(int,int,int); virtual int s113(int,int,int); virtual int s114(int,int,int); virtual int s115(int,int,int); virtual int s116(int,int,int); virtual int s117(int,int,int); virtual int s118(int,int,int); virtual int s119(int,int,int); virtual int s120(int,int,int); virtual int s121(int,int,int); virtual int s122(int,int,int); virtual int s123(int,int,int); virtual int s124(int,int,int); virtual int s125(int,int,int); virtual int s126(int,int,int); virtual int s127(int,int,int); };
struct V4 { virtual int s0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3(int,int,int,int); virtual int s4(int,int,int,int); virtual int s5(int,int,int,int); virtual int s6(int,int,int,int); virtual int s7(int,int,int,int); virtual int s8(int,int,int,int); virtual int s9(int,int,int,int); virtual int s10(int,int,int,int); virtual int s11(int,int,int,int); virtual int s12(int,int,int,int); virtual int s13(int,int,int,int); virtual int s14(int,int,int,int); virtual int s15(int,int,int,int); virtual int s16(int,int,int,int); virtual int s17(int,int,int,int); virtual int s18(int,int,int,int); virtual int s19(int,int,int,int); virtual int s20(int,int,int,int); virtual int s21(int,int,int,int); virtual int s22(int,int,int,int); virtual int s23(int,int,int,int); virtual int s24(int,int,int,int); virtual int s25(int,int,int,int); virtual int s26(int,int,int,int); virtual int s27(int,int,int,int); virtual int s28(int,int,int,int); virtual int s29(int,int,int,int); virtual int s30(int,int,int,int); virtual int s31(int,int,int,int); virtual int s32(int,int,int,int); virtual int s33(int,int,int,int); virtual int s34(int,int,int,int); virtual int s35(int,int,int,int); virtual int s36(int,int,int,int); virtual int s37(int,int,int,int); virtual int s38(int,int,int,int); virtual int s39(int,int,int,int); virtual int s40(int,int,int,int); virtual int s41(int,int,int,int); virtual int s42(int,int,int,int); virtual int s43(int,int,int,int); virtual int s44(int,int,int,int); virtual int s45(int,int,int,int); virtual int s46(int,int,int,int); virtual int s47(int,int,int,int); virtual int s48(int,int,int,int); virtual int s49(int,int,int,int); virtual int s50(int,int,int,int); virtual int s51(int,int,int,int); virtual int s52(int,int,int,int); virtual int s53(int,int,int,int); virtual int s54(int,int,int,int); virtual int s55(int,int,int,int); virtual int s56(int,int,int,int); virtual int s57(int,int,int,int); virtual int s58(int,int,int,int); virtual int s59(int,int,int,int); virtual int s60(int,int,int,int); virtual int s61(int,int,int,int); virtual int s62(int,int,int,int); virtual int s63(int,int,int,int); virtual int s64(int,int,int,int); virtual int s65(int,int,int,int); virtual int s66(int,int,int,int); virtual int s67(int,int,int,int); virtual int s68(int,int,int,int); virtual int s69(int,int,int,int); virtual int s70(int,int,int,int); virtual int s71(int,int,int,int); virtual int s72(int,int,int,int); virtual int s73(int,int,int,int); virtual int s74(int,int,int,int); virtual int s75(int,int,int,int); virtual int s76(int,int,int,int); virtual int s77(int,int,int,int); virtual int s78(int,int,int,int); virtual int s79(int,int,int,int); virtual int s80(int,int,int,int); virtual int s81(int,int,int,int); virtual int s82(int,int,int,int); virtual int s83(int,int,int,int); virtual int s84(int,int,int,int); virtual int s85(int,int,int,int); virtual int s86(int,int,int,int); virtual int s87(int,int,int,int); virtual int s88(int,int,int,int); virtual int s89(int,int,int,int); virtual int s90(int,int,int,int); virtual int s91(int,int,int,int); virtual int s92(int,int,int,int); virtual int s93(int,int,int,int); virtual int s94(int,int,int,int); virtual int s95(int,int,int,int); virtual int s96(int,int,int,int); virtual int s97(int,int,int,int); virtual int s98(int,int,int,int); virtual int s99(int,int,int,int); virtual int s100(int,int,int,int); virtual int s101(int,int,int,int); virtual int s102(int,int,int,int); virtual int s103(int,int,int,int); virtual int s104(int,int,int,int); virtual int s105(int,int,int,int); virtual int s106(int,int,int,int); virtual int s107(int,int,int,int); virtual int s108(int,int,int,int); virtual int s109(int,int,int,int); virtual int s110(int,int,int,int); virtual int s111(int,int,int,int); virtual int s112(int,int,int,int); virtual int s113(int,int,int,int); virtual int s114(int,int,int,int); virtual int s115(int,int,int,int); virtual int s116(int,int,int,int); virtual int s117(int,int,int,int); virtual int s118(int,int,int,int); virtual int s119(int,int,int,int); virtual int s120(int,int,int,int); virtual int s121(int,int,int,int); virtual int s122(int,int,int,int); virtual int s123(int,int,int,int); virtual int s124(int,int,int,int); virtual int s125(int,int,int,int); virtual int s126(int,int,int,int); virtual int s127(int,int,int,int); };
struct V5 { virtual int s0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3(int,int,int,int,int); virtual int s4(int,int,int,int,int); virtual int s5(int,int,int,int,int); virtual int s6(int,int,int,int,int); virtual int s7(int,int,int,int,int); virtual int s8(int,int,int,int,int); virtual int s9(int,int,int,int,int); virtual int s10(int,int,int,int,int); virtual int s11(int,int,int,int,int); virtual int s12(int,int,int,int,int); virtual int s13(int,int,int,int,int); virtual int s14(int,int,int,int,int); virtual int s15(int,int,int,int,int); virtual int s16(int,int,int,int,int); virtual int s17(int,int,int,int,int); virtual int s18(int,int,int,int,int); virtual int s19(int,int,int,int,int); virtual int s20(int,int,int,int,int); virtual int s21(int,int,int,int,int); virtual int s22(int,int,int,int,int); virtual int s23(int,int,int,int,int); virtual int s24(int,int,int,int,int); virtual int s25(int,int,int,int,int); virtual int s26(int,int,int,int,int); virtual int s27(int,int,int,int,int); virtual int s28(int,int,int,int,int); virtual int s29(int,int,int,int,int); virtual int s30(int,int,int,int,int); virtual int s31(int,int,int,int,int); virtual int s32(int,int,int,int,int); virtual int s33(int,int,int,int,int); virtual int s34(int,int,int,int,int); virtual int s35(int,int,int,int,int); virtual int s36(int,int,int,int,int); virtual int s37(int,int,int,int,int); virtual int s38(int,int,int,int,int); virtual int s39(int,int,int,int,int); virtual int s40(int,int,int,int,int); virtual int s41(int,int,int,int,int); virtual int s42(int,int,int,int,int); virtual int s43(int,int,int,int,int); virtual int s44(int,int,int,int,int); virtual int s45(int,int,int,int,int); virtual int s46(int,int,int,int,int); virtual int s47(int,int,int,int,int); virtual int s48(int,int,int,int,int); virtual int s49(int,int,int,int,int); virtual int s50(int,int,int,int,int); virtual int s51(int,int,int,int,int); virtual int s52(int,int,int,int,int); virtual int s53(int,int,int,int,int); virtual int s54(int,int,int,int,int); virtual int s55(int,int,int,int,int); virtual int s56(int,int,int,int,int); virtual int s57(int,int,int,int,int); virtual int s58(int,int,int,int,int); virtual int s59(int,int,int,int,int); virtual int s60(int,int,int,int,int); virtual int s61(int,int,int,int,int); virtual int s62(int,int,int,int,int); virtual int s63(int,int,int,int,int); virtual int s64(int,int,int,int,int); virtual int s65(int,int,int,int,int); virtual int s66(int,int,int,int,int); virtual int s67(int,int,int,int,int); virtual int s68(int,int,int,int,int); virtual int s69(int,int,int,int,int); virtual int s70(int,int,int,int,int); virtual int s71(int,int,int,int,int); virtual int s72(int,int,int,int,int); virtual int s73(int,int,int,int,int); virtual int s74(int,int,int,int,int); virtual int s75(int,int,int,int,int); virtual int s76(int,int,int,int,int); virtual int s77(int,int,int,int,int); virtual int s78(int,int,int,int,int); virtual int s79(int,int,int,int,int); virtual int s80(int,int,int,int,int); virtual int s81(int,int,int,int,int); virtual int s82(int,int,int,int,int); virtual int s83(int,int,int,int,int); virtual int s84(int,int,int,int,int); virtual int s85(int,int,int,int,int); virtual int s86(int,int,int,int,int); virtual int s87(int,int,int,int,int); virtual int s88(int,int,int,int,int); virtual int s89(int,int,int,int,int); virtual int s90(int,int,int,int,int); virtual int s91(int,int,int,int,int); virtual int s92(int,int,int,int,int); virtual int s93(int,int,int,int,int); virtual int s94(int,int,int,int,int); virtual int s95(int,int,int,int,int); virtual int s96(int,int,int,int,int); virtual int s97(int,int,int,int,int); virtual int s98(int,int,int,int,int); virtual int s99(int,int,int,int,int); virtual int s100(int,int,int,int,int); virtual int s101(int,int,int,int,int); virtual int s102(int,int,int,int,int); virtual int s103(int,int,int,int,int); virtual int s104(int,int,int,int,int); virtual int s105(int,int,int,int,int); virtual int s106(int,int,int,int,int); virtual int s107(int,int,int,int,int); virtual int s108(int,int,int,int,int); virtual int s109(int,int,int,int,int); virtual int s110(int,int,int,int,int); virtual int s111(int,int,int,int,int); virtual int s112(int,int,int,int,int); virtual int s113(int,int,int,int,int); virtual int s114(int,int,int,int,int); virtual int s115(int,int,int,int,int); virtual int s116(int,int,int,int,int); virtual int s117(int,int,int,int,int); virtual int s118(int,int,int,int,int); virtual int s119(int,int,int,int,int); virtual int s120(int,int,int,int,int); virtual int s121(int,int,int,int,int); virtual int s122(int,int,int,int,int); virtual int s123(int,int,int,int,int); virtual int s124(int,int,int,int,int); virtual int s125(int,int,int,int,int); virtual int s126(int,int,int,int,int); virtual int s127(int,int,int,int,int); };
#define VC0(o,n) ((V0*)(o))->s##n()
#define VC1(o,n,a0) ((V1*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

struct TC_005ec8c0_1 { int FUN_005ec8c0(int); };
struct TC_005ec850_1 { int FUN_005ec850(int); };
void __cdecl ABI_005ac070(int,int,int);
struct TC_007d4070_2 { void FUN_007d4070(int,int); };
struct TC_005ec5d0_1 { void FUN_005ec5d0(int); };
int fcos(...);
int fsin(...);
#pragma code_seg(".text$005B3DA0")
void __fastcall FUN_005b3da0(int param_1, int _edx, undefined4 param_2)
{

  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float10 fVar14;
  float10 fVar15;
  float local_194;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_16c;
  float local_168;
  float local_164;
  float *local_160;
  undefined4 local_15c;
  int *local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float *local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  int local_104;
  float local_fc;
  float local_f8;
  float local_f0;
  float local_ec;
  float local_e0;
  float local_d8;
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b4;
  float local_b0;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_8c;
  float local_80;
  float local_74;
  float local_70;
  float local_5c;
  float local_50;
  float local_44;
  float local_38;
  float local_2c;
  float local_20;
  float local_14;
  float local_4;
  
  if (*(int *)(param_1 + 0x68) != 0) {
    *(undefined4 *)(param_1 + 0x1a0) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1a4) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1a8) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1ac) = 0;
    *(undefined4 *)(param_1 + 0x1b0) = 0;
    *(undefined4 *)(param_1 + 0x1b4) = 0;
    FUN_005ec4a0();
    pfVar9 = (float *)((TC_005ec8c0_1*)(*(undefined4 *)(param_1 + 0x18)))->FUN_005ec8c0((int)(0));
    local_160 = pfVar9;
    ((TC_005ec850_1*)(*(undefined4 *)(param_1 + 0x18)))->FUN_005ec850((int)(0));
    local_104 = (*(int *)(*(int *)(param_1 + 0x24) + 0x98) -
                *(int *)(*(int *)(param_1 + 0x24) + 0x94)) / 0xc + -1;
    local_158 = (int *)**(int **)(param_1 + 0x14);
    if (local_158 != *(int **)(param_1 + 0x14)) {
      pfVar9 = pfVar9 + 8;
      local_144 = pfVar9;
      do {
        iVar11 = local_158[2];
        iVar12 = *(int *)(param_1 + 0x24);
        fVar3 = *(float *)(iVar11 + 4) / *(float *)(iVar11 + 8);
        if (local_104 == 0) {
          pfVar5 = *(float **)(iVar12 + 0x94);
          local_e0 = pfVar5[2];
          local_134 = *pfVar5;
          local_130 = pfVar5[1];
        }
        else {
          fVar1 = (float)local_104;
          if (local_104 < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          fVar1 = fVar1 * fVar3;
          fVar2 = (fVar1 - 0.5) + 12582912.0;
          iVar10 = (int)fVar2 + -0x4b3fffff;
          iVar13 = (int)fVar2 + -0x4b400000;
          if (fVar1 == (float)iVar10) {
            iVar13 = iVar10;
          }
          fVar2 = (float)iVar13;
          if (iVar13 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          fVar1 = fVar1 - fVar2;
          if (fVar1 <= 0.0) {
            local_134 = *(float *)(*(int *)(iVar12 + 0x94) + iVar13 * 0xc);
            iVar10 = *(int *)(iVar12 + 0x94) + iVar13 * 0xc;
            local_130 = *(float *)(iVar10 + 4);
            local_e0 = *(float *)(iVar10 + 8);
          }
          else {
            pfVar5 = (float *)(*(int *)(iVar12 + 0x94) + iVar13 * 0xc);
            local_a8 = fVar1 * pfVar5[4];
            local_a4 = fVar1 * pfVar5[5];
            local_108 = 1.0 - fVar1;
            local_110 = local_108 * *pfVar5;
            local_10c = local_108 * pfVar5[1];
            local_108 = local_108 * pfVar5[2];
            local_134 = fVar1 * *(float *)(*(int *)(iVar12 + 0x94) + 0xc + iVar13 * 0xc) + local_110
            ;
            local_130 = local_10c + local_a8;
            local_e0 = local_108 + local_a4;
          }
        }
        pfVar5 = *(float **)(iVar12 + 0xa0);
        local_134 = local_134 * *(float *)(iVar11 + 0x38);
        iVar10 = (*(int *)(iVar12 + 0xa4) - (int)pfVar5 >> 2) + -1;
        local_130 = local_130 * *(float *)(iVar11 + 0x3c);
        local_12c = local_e0 * *(float *)(iVar11 + 0x40);
        if (iVar10 == 0) {
          local_4 = *pfVar5;
        }
        else {
          fVar1 = (float)iVar10;
          if (iVar10 < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          fVar1 = fVar1 * fVar3;
          fVar2 = (fVar1 - 0.5) + 12582912.0;
          iVar10 = (int)fVar2 + -0x4b3fffff;
          iVar13 = (int)fVar2 + -0x4b400000;
          if (fVar1 == (float)iVar10) {
            iVar13 = iVar10;
          }
          fVar2 = (float)iVar13;
          if (iVar13 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          if (fVar1 - fVar2 <= 0.0) {
            local_4 = pfVar5[iVar13];
          }
          else {
            local_4 = (pfVar5[iVar13 + 1] - pfVar5[iVar13]) * (fVar1 - fVar2) + pfVar5[iVar13];
          }
        }
        pfVar5 = *(float **)(iVar12 + 0xb8);
        iVar10 = (*(int *)(iVar12 + 0xbc) - (int)pfVar5 >> 2) + -1;
        local_4 = *(float *)(iVar11 + 0x34) * *(float *)(param_1 + 0x1d0) * local_4;
        if (iVar10 == 0) {
          fVar1 = *pfVar5;
        }
        else {
          fVar1 = (float)iVar10;
          if (iVar10 < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          fVar1 = fVar1 * fVar3;
          fVar2 = (fVar1 - 0.5) + 12582912.0;
          iVar10 = (int)fVar2 + -0x4b3fffff;
          iVar13 = (int)fVar2 + -0x4b400000;
          if (fVar1 == (float)iVar10) {
            iVar13 = iVar10;
          }
          fVar2 = (float)iVar13;
          if (iVar13 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          if (fVar1 - fVar2 <= 0.0) {
            fVar1 = pfVar5[iVar13];
          }
          else {
            fVar1 = (pfVar5[iVar13 + 1] - pfVar5[iVar13]) * (fVar1 - fVar2) + pfVar5[iVar13];
          }
        }
        pfVar5 = *(float **)(iVar12 + 0xac);
        fVar2 = *(float *)(iVar11 + 0x2c);
        iVar10 = (*(int *)(iVar12 + 0xb0) - (int)pfVar5 >> 2) + -1;
        if (iVar10 == 0) {
          local_194 = *pfVar5;
        }
        else {
          fVar4 = (float)iVar10;
          if (iVar10 < 0) {
            fVar4 = fVar4 + 4.2949673e+09;
          }
          fVar4 = fVar4 * fVar3;
          fVar6 = (fVar4 - 0.5) + 12582912.0;
          iVar10 = (int)fVar6 + -0x4b3fffff;
          iVar13 = (int)fVar6 + -0x4b400000;
          if (fVar4 == (float)iVar10) {
            iVar13 = iVar10;
          }
          fVar6 = (float)iVar13;
          if (iVar13 < 0) {
            fVar6 = fVar6 + 4.2949673e+09;
          }
          if (fVar4 - fVar6 <= 0.0) {
            local_194 = pfVar5[iVar13];
          }
          else {
            local_194 = (pfVar5[iVar13 + 1] - pfVar5[iVar13]) * (fVar4 - fVar6) + pfVar5[iVar13];
          }
        }
        pfVar5 = *(float **)(iVar12 + 0xc4);
        local_194 = local_194 * *(float *)(iVar11 + 0x28);
        iVar10 = (*(int *)(iVar12 + 200) - (int)pfVar5 >> 2) + -1;
        if (iVar10 == 0) {
          fVar3 = *pfVar5;
        }
        else {
          fVar4 = (float)iVar10;
          if (iVar10 < 0) {
            fVar4 = fVar4 + 4.2949673e+09;
          }
          fVar4 = fVar4 * fVar3;
          fVar3 = (fVar4 - 0.5) + 12582912.0;
          iVar10 = (int)fVar3 + -0x4b3fffff;
          iVar13 = (int)fVar3 + -0x4b400000;
          if (fVar4 == (float)iVar10) {
            iVar13 = iVar10;
          }
          fVar3 = (float)iVar13;
          if (iVar13 < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          pfVar9 = local_144;
          if (fVar4 - fVar3 <= 0.0) {
            fVar3 = pfVar5[iVar13];
          }
          else {
            fVar3 = (pfVar5[iVar13 + 1] - pfVar5[iVar13]) * (fVar4 - fVar3) + pfVar5[iVar13];
          }
        }
        local_184 = *(float *)(iVar11 + 0x14);
        local_18c = *(float *)(iVar11 + 0xc);
        local_188 = *(float *)(iVar11 + 0x10);
        fVar3 = fVar3 * *(float *)(iVar11 + 0x30) + *(float *)(iVar12 + 0x74);
        if (*(float *)(iVar12 + 0x104) != 0.0) {
          local_8c = *(float *)(param_1 + 0xbc);
          local_128 = (float)((float10)local_18c - (float10)*(float *)(param_1 + 0xb4));
          local_120 = local_184 - local_8c;
          fVar14 = ((float10)local_188 - (float10)*(float *)(param_1 + 0xb8)) *
                   (float10)*(float *)(iVar12 + 0x104);
          fVar15 = (float10)fcos(fVar14);
          fVar14 = (float10)fsin(fVar14);
          local_18c = (float)(((float10)local_128 * (float10)(float)fVar15 -
                              (float10)local_120 * fVar14) + (float10)*(float *)(param_1 + 0xb4));
          local_184 = (float)((float10)local_120 * (float10)(float)fVar15 +
                              (float10)local_128 * fVar14 + (float10)local_8c);
        }
        if (*(int *)(iVar12 + 0x108) != *(int *)(iVar12 + 0x10c)) {
          ABI_005ac070((int)(*(float *)(*(int *)(param_1 + 0x24) + 0x14) *
                       (float)*(double *)(param_1 + 0x120)),(int)(*(int *)(param_1 + 0x24) + 0x108),(int)(&local_18c));
        }
        fVar4 = *(float *)(param_1 + 0x7c);
        local_16c = *(float *)(param_1 + 0x80);
        local_168 = *(float *)(param_1 + 0x84);
        local_17c = *(float *)(param_1 + 0x70);
        local_178 = *(float *)(param_1 + 0x74);
        local_174 = *(float *)(param_1 + 0x78);
        if (*(float *)(iVar12 + 0xdc) != 0.0) {
          local_180 = *(float *)(iVar11 + 0x1c) * *(float *)(param_1 + 0x7c) +
                      *(float *)(iVar11 + 0x20) * *(float *)(param_1 + 0x80) +
                      *(float *)(iVar11 + 0x24) * *(float *)(param_1 + 0x84);
          local_164 = *(float *)(iVar11 + 0x1c) * *(float *)(param_1 + 0x70) +
                      *(float *)(iVar11 + 0x20) * *(float *)(param_1 + 0x74) +
                      *(float *)(iVar11 + 0x24) * *(float *)(param_1 + 0x78);
          fVar6 = SQRT(local_180 * local_180 + local_164 * local_164);
          local_180 = (1.0 / fVar6) * local_180;
          local_164 = (1.0 / fVar6) * local_164;
          local_80 = local_174 * local_164;
          local_b4 = local_16c * local_180;
          local_b0 = local_168 * local_180;
          local_140 = local_180 * fVar4 + local_164 * local_17c;
          local_13c = local_b4 + local_178 * local_164;
          local_138 = local_b0 + local_80;
          local_9c = local_16c * local_164;
          local_98 = local_168 * local_164;
          local_cc = local_178 * local_180;
          local_c8 = local_174 * local_180;
          local_17c = local_180 * local_17c - fVar4 * local_164;
          local_178 = local_cc - local_9c;
          local_174 = local_c8 - local_98;
          fVar4 = local_140;
          local_16c = local_13c;
          local_168 = local_138;
          local_14 = local_174;
          if (*(float *)(iVar12 + 0xdc) < fVar6) {
            fVar6 = fVar6 / *(float *)(iVar12 + 0xdc);
            fVar4 = local_140 * fVar6;
            local_16c = local_13c * fVar6;
            local_168 = local_138 * fVar6;
          }
        }
        if (*(float *)(*(int *)(param_1 + 0x1e8) + 0x34) < local_194) {
          local_194 = *(float *)(*(int *)(param_1 + 0x1e8) + 0x34);
        }
        fVar4 = fVar4 * local_194;
        fVar6 = local_16c * local_194;
        fVar7 = local_168 * local_194;
        local_194 = local_194 * fVar1 * fVar2;
        local_17c = local_17c * local_194;
        local_178 = local_178 * local_194;
        local_174 = local_174 * local_194;
        fVar1 = fVar4;
        local_16c = fVar6;
        local_168 = fVar7;
        if (fVar3 != 0.0) {
          fVar14 = (float10)fVar3 * (float10)6.2831855;
          fVar15 = (float10)fsin(fVar14);
          fVar3 = (float)fVar15;
          fVar14 = (float10)fcos(fVar14);
          local_180 = (float)fVar14;
          local_5c = local_174 * fVar3;
          local_f0 = fVar6 * local_180;
          local_ec = fVar7 * local_180;
          fVar1 = local_180 * fVar4 - fVar3 * local_17c;
          local_16c = local_f0 - local_178 * fVar3;
          local_168 = local_ec - local_5c;
          local_c0 = fVar6 * fVar3;
          local_bc = fVar7 * fVar3;
          local_d8 = local_178 * local_180;
          local_d4 = local_174 * local_180;
          local_17c = local_180 * local_17c + fVar4 * fVar3;
          local_178 = local_d8 + local_c0;
          local_174 = local_d4 + local_bc;
          local_11c = fVar1;
          local_118 = local_16c;
          local_114 = local_168;
          local_2c = local_174;
        }
        if (*(char *)(param_1 + 0xc5) != '\0') {
          local_154 = *(float *)(param_1 + 0xf8);
          fVar3 = local_18c * *(float *)(param_1 + 0xd4);
          local_44 = local_18c * *(float *)(param_1 + 0xe0) +
                     local_188 * *(float *)(param_1 + 0xe4) + local_184 * *(float *)(param_1 + 0xe8)
          ;
          local_18c = (local_18c * *(float *)(param_1 + 200) +
                      local_188 * *(float *)(param_1 + 0xcc) +
                      local_184 * *(float *)(param_1 + 0xd0)) * local_154 +
                      *(float *)(param_1 + 0xec);
          local_188 = (fVar3 + local_188 * *(float *)(param_1 + 0xd8) +
                               local_184 * *(float *)(param_1 + 0xdc)) * local_154 +
                      *(float *)(param_1 + 0xf0);
          local_184 = local_44 * local_154 + *(float *)(param_1 + 0xf4);
          fVar3 = *(float *)(param_1 + 0xf8);
          fVar1 = fVar3 * fVar1;
          local_16c = local_16c * fVar3;
          local_168 = local_168 * fVar3;
          fVar3 = *(float *)(param_1 + 0xf8);
          local_17c = local_17c * fVar3;
          local_178 = local_178 * fVar3;
          local_174 = local_174 * fVar3;
        }
        local_74 = local_174 + local_168;
        local_70 = (local_17c + fVar1) * 0.5;
        local_150 = local_18c - local_70;
        local_14c = local_188 - (local_178 + local_16c) * 0.5;
        local_148 = local_184 - local_74 * 0.5;
        iVar11 = (int)(local_134 + 49152.0) + -0x47400000;
        iVar12 = (int)(local_130 + 49152.0) + -0x47400000;
        iVar10 = (int)(local_12c + 49152.0) + -0x47400000;
        iVar13 = (int)(local_4 + 49152.0) + -0x47400000;
        bVar8 = (char)iVar13 - (char)((uint)iVar13 >> 8);
        local_15c = (float)CONCAT13(bVar8,CONCAT21(CONCAT11((char)iVar11 - (char)((uint)iVar11 >> 8)
                                                            ,(char)iVar12 -
                                                             (char)((uint)iVar12 >> 8)),
                                                   (char)iVar10 - (char)((uint)iVar10 >> 8)));
        if (*(float *)(param_1 + 0x1ac) < *(float *)(param_1 + 0x1a0)) {
          *(float *)(param_1 + 0x1ac) = local_18c;
          *(float *)(param_1 + 0x1b0) = local_188;
          *(float *)(param_1 + 0x1b4) = local_184;
          *(float *)(param_1 + 0x1a0) = local_18c;
          *(float *)(param_1 + 0x1a4) = local_188;
          *(float *)(param_1 + 0x1a8) = local_184;
        }
        else {
          fVar3 = *(float *)(param_1 + 0x1ac);
          if (*(float *)(param_1 + 0x1ac) <= local_18c) {
            fVar3 = local_18c;
          }
          *(float *)(param_1 + 0x1ac) = fVar3;
          fVar3 = *(float *)(param_1 + 0x1a0);
          if (local_18c <= *(float *)(param_1 + 0x1a0)) {
            fVar3 = local_18c;
          }
          *(float *)(param_1 + 0x1a0) = fVar3;
          fVar3 = *(float *)(param_1 + 0x1b0);
          if (*(float *)(param_1 + 0x1b0) <= local_188) {
            fVar3 = local_188;
          }
          *(float *)(param_1 + 0x1b0) = fVar3;
          fVar3 = *(float *)(param_1 + 0x1a4);
          if (local_188 <= *(float *)(param_1 + 0x1a4)) {
            fVar3 = local_188;
          }
          *(float *)(param_1 + 0x1a4) = fVar3;
          fVar3 = *(float *)(param_1 + 0x1b4);
          if (*(float *)(param_1 + 0x1b4) <= local_184) {
            fVar3 = local_184;
          }
          *(float *)(param_1 + 0x1b4) = fVar3;
          fVar3 = *(float *)(param_1 + 0x1a8);
          if (local_184 <= *(float *)(param_1 + 0x1a8)) {
            fVar3 = local_184;
          }
          *(float *)(param_1 + 0x1a8) = fVar3;
        }
        if (0.01 <= (double)bVar8) {
          pfVar9[-5] = local_15c;
          local_144 = pfVar9 + 0x18;
          local_50 = local_148 + local_168;
          pfVar9[-6] = local_50;
          *local_160 = local_150 + fVar1;
          pfVar9[-7] = local_14c + local_16c;
          pfVar9[-2] = local_150;
          pfVar9[-1] = local_14c;
          *pfVar9 = local_148;
          pfVar9[1] = local_15c;
          local_fc = local_14c + local_178;
          local_f8 = local_148 + local_174;
          pfVar9[6] = local_f8;
          pfVar9[4] = local_150 + local_17c;
          pfVar9[5] = local_fc;
          pfVar9[7] = local_15c;
          local_20 = local_f8 + local_168;
          pfVar9[0xc] = local_20;
          pfVar9[10] = local_150 + local_17c + fVar1;
          pfVar9[0xb] = local_fc + local_16c;
          pfVar9[0xd] = local_15c;
          pfVar9 = local_144;
          local_160 = local_160 + 0x18;
          local_38 = local_f8;
        }
        local_158 = (int *)*local_158;
      } while (local_158 != (int *)*(int *)(param_1 + 0x14));
    }
    iVar11 = FUN_006bdd80();
    if (iVar11 != 0) {
      ((TC_007d4070_2*)(*(undefined4 *)(param_1 + 0x68)))->FUN_007d4070((int)(0),(int)(0));
      ((TC_005ec5d0_1*)(param_2))->FUN_005ec5d0((int)(0));
    }
    if (*(float *)(param_1 + 0x1a0) <= *(float *)(param_1 + 0x1ac)) {
      fVar3 = **(float **)(*(int *)(param_1 + 0x24) + 0xac);
      *(float *)(param_1 + 0x1a0) = *(float *)(param_1 + 0x1a0) - fVar3;
      *(float *)(param_1 + 0x1a4) = *(float *)(param_1 + 0x1a4) - fVar3;
      *(float *)(param_1 + 0x1a8) = *(float *)(param_1 + 0x1a8) - fVar3;
      *(float *)(param_1 + 0x1ac) = fVar3 + *(float *)(param_1 + 0x1ac);
      *(float *)(param_1 + 0x1b0) = fVar3 + *(float *)(param_1 + 0x1b0);
      *(float *)(param_1 + 0x1b4) = fVar3 + *(float *)(param_1 + 0x1b4);
    }
  }
  return;
}
#pragma code_seg()
