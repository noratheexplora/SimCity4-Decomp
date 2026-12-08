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
void  FUN_00703850(int param_1);
void __fastcall FUN_007038b0(int param_1);
void __fastcall FUN_00703b90(int *param_1, int _edx, int *param_2, int param_3, int param_4, uint *param_5, int param_6);
void __fastcall FUN_00703c50(undefined4 *param_1);
void __fastcall FUN_00703d40(int param_1);
void  FUN_00703e10();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00703e70(int param_1);
void  FUN_00703f91();
void __fastcall FUN_00704060(int *param_1, int _edx, int *param_2, uint *param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 * __fastcall FUN_00704120(undefined4 *param_1);
undefined4 __fastcall FUN_00704320(undefined4 param_1, int _edx, byte param_2);
undefined4  FUN_00704340();
undefined4 __fastcall FUN_00704360(int param_1, int _edx, int *param_2, int param_3, undefined4 param_4, uint param_5);
void __fastcall FUN_00704450(int param_1, int _edx, undefined4 *param_2);
undefined4 __fastcall FUN_00704e00(int param_1);
undefined1 *  FUN_00705380(undefined1 *param_1, undefined4 param_2);
undefined1 *  FUN_00705430(undefined1 *param_1, undefined4 param_2);
void  FUN_00705550(int param_1, int param_2, undefined4 param_3);
void __fastcall FUN_00705750(int param_1);
int * __fastcall FUN_00705950(int *param_1, int _edx, int *param_2);
int * __fastcall FUN_00705a10(int *param_1, int _edx, int *param_2);
int * __fastcall FUN_00705ad0(int *param_1, int _edx, int *param_2);
void __fastcall FUN_00705c60(int *param_1, int _edx, int *param_2, int *param_3);
undefined4  FUN_00705da0(int *param_1);
int __fastcall FUN_00705e90(int param_1, int _edx, int param_2, int param_3, undefined4 *param_4);
int __fastcall FUN_00705fa0(int param_1, int _edx, int param_2, undefined4 param_3, undefined4 param_4);
int * __fastcall FUN_00706040(int *param_1, int _edx, int *param_2, int param_3, int *param_4);
void  FUN_007062d0(undefined4 *param_1, undefined4 *param_2, code *param_3);
void  FUN_00706340(undefined4 *param_1, int param_2, undefined4 param_3);
undefined4 __fastcall FUN_00706500(int param_1, int _edx, int *param_2, int param_3);
bool __fastcall FUN_007068e0(int param_1, int _edx, int *param_2, int *param_3);
/* WARNING: Removing unreachable block (ram,0x00706ba3) */ void  FUN_00706b60(int param_1);
void __fastcall FUN_00706bc0(int param_1, int _edx, undefined4 *param_2);
void  FUN_00706ea0(int param_1, int param_2, undefined4 param_3);
void  FUN_00706f40(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 param_4, code *param_5);
/* WARNING: Removing unreachable block (ram,0x00707168) */ void __fastcall FUN_00706fc0(int param_1);
undefined4 * __fastcall FUN_00707240(undefined4 *param_1, int _edx, undefined4 *param_2);
void  FUN_00707320(undefined4 param_1);
uint FUN_00408420();
uint FUN_0040d5e0();
uint FUN_0040daf0();
uint FUN_00414040();
uint FUN_0044eda0();
uint FUN_00462c10();
uint FUN_00473ec0();
uint FUN_00477a40();
uint FUN_004863f0();
uint FUN_0050db90();
uint FUN_0051ca60();
uint FUN_005d17c0();
uint FUN_005d9320();
uint FUN_005d9370();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005e8f70();
uint FUN_005fd390();
uint FUN_005fd450();
uint FUN_005fd4f0();
uint FUN_006337b0();
uint FUN_006809e0();
uint FUN_00695f70();
uint FUN_006c0030();
uint FUN_00702760();
uint FUN_00702a80();
uint FUN_00702df0();
uint FUN_00702f10();
uint FUN_00703790();
uint FUN_00704810();
uint FUN_00704990();
uint FUN_007049d0();
uint FUN_00704a90();
uint FUN_00704af0();
uint FUN_007055b0();
uint FUN_00705b80();
uint FUN_00705d10();
uint FUN_0088fedf();
uint FUN_00890198();
uint FUN_0089058f();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_009128bf();
uint FUN_0091319b();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_0091372e();
uint FUN_00913761();
uint FUN_00913a5c();
uint FUN_0091dd53();
uint FUN_0091de0f();
uint FUN_00a6d837();
uint FUN_00a6f070();
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d00;
extern undefined DAT_00b43d60;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43d78;
extern undefined DAT_00b4afd0;
extern undefined DAT_00b4afd4;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab2f44;
extern undefined PTR_FUN_00ab2f54;
extern undefined PTR_FUN_00ab2f6c;
extern undefined PTR_FUN_00ab2fa0;
extern undefined PTR_FUN_00ab2fb8;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00ab2e68;
extern undefined _DAT_00b0a83c;
extern undefined _DAT_00b0a840;
extern uint iRam47e2c510;

#pragma code_seg(".text$00703850")
void  FUN_00703850(int param_1)
{
  int iVar1;
  
  while (param_1 != 0) {
    ((uint (*)())FUN_00703850)(*(undefined4 *)(param_1 + 0xc));
    iVar1 = *(int *)(param_1 + 8);
    *(undefined ***)(param_1 + 0x18) = &PTR_FUN_00a80810;
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0090cf63(*(int *)(param_1 + 0x1c));
    }
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 8))();
    }
    FUN_0090cf63(param_1);
    param_1 = iVar1;
  }
  return;
}



/* mac: cSC4Simulator::SimulateAgents (mac 00169124, calls) */
#pragma code_seg(".text$007038B0")
void __fastcall FUN_007038b0(int param_1)
{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 unaff_EBX;
  int iVar8;
  int iVar9;
  
  iVar8 = 2;
  do {
    if (*(char *)(iVar8 + 0xdc + param_1) != '\0') {
      FUN_00702f10(iVar8);
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 8);
  (**(code **)(*(int *)(param_1 + 0xf0) + 0x68))();
  iVar8 = 0;
  do {
    iVar9 = iVar8;
    if (*(int *)(param_1 + 0x1b0 + iVar8 * 4) == *(int *)(param_1 + (iVar8 * 3 + 0x45) * 4)) {
      if ((iVar8 < 2) && (*(int *)(param_1 + 0x118 + iVar8 * 0xc) != 0)) {
        iVar9 = 0;
        FUN_00702f10(0);
        goto LAB_00703951;
      }
      iVar9 = iVar8 + 1;
      if (iVar9 == 10) {
        return;
      }
      if ((*(int *)(param_1 + 0x118 + iVar9 * 0xc) != 0) &&
         (*(int *)(param_1 + 0x1b0 + iVar9 * 4) !=
          *(int *)(param_1 + (iVar8 + 0x46 + iVar9 * 2) * 4))) goto LAB_00703951;
    }
    else {
LAB_00703951:
      iVar8 = *(int *)(param_1 + 0x1b0 + iVar9 * 4);
      if (*(char *)(iVar8 + 0x14) == '\0') {
        iVar4 = *(int *)(param_1 + 0x1b0 + iVar9 * 4);
        iVar7 = *(int *)(iVar4 + 0xc);
        if (iVar7 == 0) {
          iVar7 = *(int *)(iVar4 + 4);
          if (iVar4 == *(int *)(iVar7 + 0xc)) {
            do {
              iVar4 = iVar7;
              iVar7 = *(int *)(iVar4 + 4);
            } while (iVar4 == *(int *)(iVar7 + 0xc));
          }
          if (*(int *)(iVar4 + 0xc) != iVar7) {
            iVar4 = iVar7;
          }
        }
        else {
          iVar4 = iVar7;
          iVar2 = *(int *)(iVar7 + 8);
          if (*(int *)(iVar7 + 8) != 0) {
            do {
              iVar4 = iVar2;
              iVar2 = *(int *)(iVar4 + 8);
            } while (iVar2 != 0);
            *(int *)(param_1 + 0x1b0 + iVar9 * 4) = iVar4;
            goto LAB_00703a21;
          }
        }
        *(int *)(param_1 + 0x1b0 + iVar9 * 4) = iVar4;
      }
      else {
        piVar1 = *(int **)(iVar8 + 0x10);
        iVar4 = FUN_009133da(0x2c);
        if (iVar4 == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)FUN_009134d6();
        }
        (**(code **)(*piVar5 + 4))();
        (**(code **)(*piVar5 + 0x14))(iVar9 + 0x66956810);
        (**(code **)(*piVar5 + 0x2c))(iVar8);
        (**(code **)(*piVar5 + 0x40))(0);
        (**(code **)(*piVar5 + 0x54))(unaff_EBX);
        cVar3 = (**(code **)(*piVar1 + 0xc))(piVar5);
        (**(code **)(*piVar5 + 8))();
        if (cVar3 != '\0') {
          iVar4 = *(int *)(param_1 + 0x1b0 + iVar9 * 4);
          iVar7 = *(int *)(iVar4 + 0xc);
          if (iVar7 == 0) {
            iVar7 = *(int *)(iVar4 + 4);
            if (iVar4 == *(int *)(iVar7 + 0xc)) {
              do {
                iVar4 = iVar7;
                iVar7 = *(int *)(iVar4 + 4);
              } while (iVar4 == *(int *)(iVar7 + 0xc));
            }
            if (*(int *)(iVar4 + 0xc) != iVar7) {
              iVar4 = iVar7;
            }
          }
          else {
            for (iVar2 = *(int *)(iVar7 + 8); iVar4 = iVar7, iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)
                ) {
              iVar7 = iVar2;
            }
          }
          *(int *)(param_1 + 0x1b0 + iVar9 * 4) = iVar4;
        }
      }
LAB_00703a21:
      if (iVar9 == 0) {
        iVar4 = *(int *)(param_1 + 0x114);
        iVar8 = FUN_0040daf0(iVar8,iVar4 + 4,iVar4 + 8,iVar4 + 0xc);
        *(undefined ***)(iVar8 + 0x18) = &PTR_FUN_00a80810;
        if (*(int *)(iVar8 + 0x1c) != 0) {
          FUN_0090cf63(*(int *)(iVar8 + 0x1c));
        }
        if (*(int **)(iVar8 + 0x10) != (int *)0x0) {
          (**(code **)(**(int **)(iVar8 + 0x10) + 8))();
        }
        if (iVar8 != 0) {
          FUN_0090cf63(iVar8);
        }
        *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + -1;
      }
    }
    uVar6 = FUN_00890198();
    iVar8 = iVar9;
    if (*(uint *)(param_1 + 0x78) <= uVar6) {
      return;
    }
  } while( true );
}



#pragma code_seg(".text$00703B90")
void __fastcall FUN_00703b90(int *param_1, int _edx, int *param_2, int param_3, int param_4, uint *param_5, int param_6)
{
  int iVar1;
  int iVar2;
  
  if ((param_4 == *param_1) ||
     ((param_6 == 0 && ((param_3 != 0 || (*param_5 < *(uint *)(param_4 + 0x10))))))) {
    iVar2 = FUN_0090cf54(0x30);
    if (iVar2 != -0x10) {
      FUN_00703790(param_5);
    }
    *(int *)(param_4 + 8) = iVar2;
    iVar1 = *param_1;
    if (param_4 == iVar1) {
      *(int *)(iVar1 + 4) = iVar2;
      *(int *)(*param_1 + 0xc) = iVar2;
    }
    else if (param_4 == *(int *)(iVar1 + 8)) {
      *(int *)(iVar1 + 8) = iVar2;
    }
  }
  else {
    iVar2 = FUN_0090cf54(0x30);
    if (iVar2 != -0x10) {
      FUN_00703790(param_5);
    }
    *(int *)(param_4 + 0xc) = iVar2;
    if (param_4 == *(int *)(*param_1 + 0xc)) {
      *(int *)(*param_1 + 0xc) = iVar2;
    }
  }
  *(int *)(iVar2 + 4) = param_4;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  FUN_0040d5e0(iVar2,*param_1 + 4);
  param_1[1] = param_1[1] + 1;
  *param_2 = iVar2;
  return;
}



#pragma code_seg(".text$00703C50")
void __fastcall FUN_00703c50(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  int local_4;
  
  *param_1 = &PTR_FUN_00ab2fb8;
  param_1[1] = &PTR_FUN_00ab2fa0;
  param_1[2] = &PTR_FUN_00ab2f6c;
  param_1[3] = &PTR_FUN_00ab2f54;
  param_1[9] = &PTR_FUN_00ab2f44;
  FUN_00a6d837();
  local_4 = 0xb;
  piVar1 = param_1 + 0x66;
  do {
    piVar2 = piVar1 + -3;
    if (piVar1[-2] != 0) {
      ((uint (*)())FUN_00703850)(*(undefined4 *)(*piVar2 + 4));
      *(int *)(*piVar2 + 8) = *piVar2;
      *(undefined4 *)(*piVar2 + 4) = 0;
      *(int *)(*piVar2 + 0xc) = *piVar2;
      piVar1[-2] = 0;
    }
    if (*piVar2 != 0) {
      FUN_0090cf63(*piVar2);
    }
    local_4 = local_4 + -1;
    piVar1 = piVar2;
  } while (local_4 != 0);
  if (param_1[0x42] != 0) {
    FUN_0090cf63(param_1[0x42]);
  }
  FUN_009128bf();
  FUN_00a6d837();
  FUN_00a6d837();
  FUN_0091dd53();
  return;
}



#pragma code_seg(".text$00703D40")
void __fastcall FUN_00703d40(int param_1)
{
                    /* WARNING: Could not recover jumptable at 0x00703d48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0xf0) + 0x68))();
  return;
}



#pragma code_seg(".text$00703E10")
void  FUN_00703e10()
{
  ((uint (__fastcall*)())FUN_00704320)();
  return;
}



/* mac: cSC4Simulator::OnTick (mac 0016928e, fp) */
#pragma code_seg(".text$00703E70")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00703e70(int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00a6f070;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_005d9370();
  _DAT_00b0a840 = *(float *)(param_1 + 0x80);
  _DAT_00b0a83c = 1.0 / _DAT_00b0a840;
  iVar1 = FUN_00890198();
  FUN_0089058f();
  if ((*(int *)(param_1 + 0x28) < 1) && (*(int *)(param_1 + 0x2c) < 1)) {
    iVar3 = *(int *)(param_1 + 0x7c);
  }
  else {
    iVar3 = 0x1e;
  }
  iVar1 = (int)(1000 / (longlong)iVar3) - iVar1;
  if (iVar1 < 0x10) {
    iVar1 = 0xf;
  }
  *(int *)(param_1 + 0x70) = iVar1;
  if ((*(char *)(param_1 + 0x24) != '\0') && (*(char *)(param_1 + 0x25) == '\0')) {
    *(undefined1 *)(param_1 + 0x25) = 1;
    local_8 = 0;
    FUN_0089058f();
    do {
      if (0 < *(int *)(param_1 + 0x2c)) break;
      if (*(int *)(param_1 + 0x28) < 1) {
        FUN_00702a80();
        ((uint (__fastcall*)())FUN_007038b0)();
      }
      if (*(int *)(param_1 + 0x2c) < 1) {
        FUN_00702df0();
      }
      uVar2 = FUN_00890198();
    } while (uVar2 < *(uint *)(param_1 + 0x70));
    local_8 = 0xffffffff;
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  FUN_00890198();
  FUN_0089058f();
  ExceptionList = local_10;
  return 1;
}



#pragma code_seg(".text$00703F91")
void  FUN_00703f91()
{
  int unaff_EBP;
  
  *(undefined1 *)(*(int *)(unaff_EBP + -0x14) + 0x25) = 0;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}



#pragma code_seg(".text$00704060")
void __fastcall FUN_00704060(int *param_1, int _edx, int *param_2, uint *param_3)
{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  puVar2 = param_3;
  iVar1 = *param_1;
  bVar6 = true;
  iVar5 = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar4 = *(int *)(iVar1 + 4);
    do {
      iVar5 = iVar4;
      bVar6 = *param_3 < *(uint *)(iVar5 + 0x10);
      if (bVar6) {
        iVar4 = *(int *)(iVar5 + 8);
      }
      else {
        iVar4 = *(int *)(iVar5 + 0xc);
      }
    } while (iVar4 != 0);
  }
  param_3 = (uint *)iVar5;
  if (bVar6) {
    if (iVar5 == *(int *)(iVar1 + 8)) {
      piVar3 = (int *)((uint (__fastcall*)())FUN_00703b90)(&param_3,0,iVar5,puVar2,0);
      *param_2 = *piVar3;
      *(undefined1 *)(param_2 + 1) = 1;
      return;
    }
    FUN_006809e0();
  }
  if (*(uint *)((int)param_3 + 0x10) < *puVar2) {
    piVar3 = (int *)((uint (__fastcall*)())FUN_00703b90)(&param_3,0,iVar5,puVar2,0);
    iVar1 = *piVar3;
    *(undefined1 *)(param_2 + 1) = 1;
    *param_2 = iVar1;
    return;
  }
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = (int)param_3;
  return;
}



/* mac: cSC4Simulator::cSC4Simulator (mac 00168806, fp) */
#pragma code_seg(".text$00704120")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 * __fastcall FUN_00704120(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  
  *param_1 = &PTR_PTR_00ab2e68;
  param_1[1] = &PTR_PTR_00a80784;
  FUN_0091de0f(0x46956659,0xffe17b80);
  param_1[9] = &PTR_PTR_00a81174;
  *param_1 = &PTR_FUN_00ab2fb8;
  param_1[1] = &PTR_FUN_00ab2fa0;
  param_1[2] = &PTR_FUN_00ab2f6c;
  param_1[3] = &PTR_FUN_00ab2f54;
  param_1[9] = &PTR_FUN_00ab2f44;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  *(undefined1 *)((int)param_1 + 0x2e) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 3;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 1;
  FUN_0088fedf(4);
  FUN_0088fedf(4);
  param_1[0x1e] = 0xf;
  param_1[0x1f] = 4;
  param_1[0x20] = 100;
  param_1[0x21] = 0xf;
  FUN_005d9320();
  FUN_0091319b(1,1,2000);
  param_1[0x3e] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  puVar2 = (undefined4 *)FUN_0090cf54(0x14);
  param_1[0x44] = puVar2 + 5;
  param_1[0x42] = puVar2;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  param_1[0x43] = puVar2 + 5;
  piVar5 = param_1 + 0x45;
  iVar4 = 0xb;
  do {
    *piVar5 = 0;
    puVar3 = (undefined1 *)FUN_0090cf54(0x30);
    *piVar5 = (int)puVar3;
    piVar5[1] = 0;
    *puVar3 = 0;
    *(undefined4 *)(*piVar5 + 4) = 0;
    *(int *)(*piVar5 + 8) = *piVar5;
    iVar1 = *piVar5;
    piVar5 = piVar5 + 3;
    iVar4 = iVar4 + -1;
    *(int *)(iVar1 + 0xc) = iVar1;
  } while (iVar4 != 0);
  FUN_0088fedf(4);
  iVar4 = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x3f] = 5000;
  param_1[0x40] = 1000;
  param_1[0x41] = 100;
  puVar2 = param_1 + 0x2c;
  do {
    *puVar2 = 0;
    *(undefined1 *)((int)param_1 + iVar4 + 0xdc) = 0;
    iVar4 = iVar4 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar4 < 0xb);
  _DAT_00b0a840 = (float)param_1[0x22];
  _DAT_00b0a83c = 1.0 / (float)param_1[0x22];
  return param_1;
}



#pragma code_seg(".text$00704320")
undefined4 __fastcall FUN_00704320(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00703c50)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$00704340")
undefined4  FUN_00704340()
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005e55e0(0x1e0);
  if (iVar1 != 0) {
    uVar2 = ((uint (__fastcall*)())FUN_00704120)();
    return uVar2;
  }
  return 0;
}



#pragma code_seg(".text$00704360")
undefined4 __fastcall FUN_00704360(int param_1, int _edx, int *param_2, int param_3, undefined4 param_4, uint param_5)
{
  int *piVar1;
  undefined1 auStack_28 [8];
  int *local_20;
  byte local_1c;
  undefined **local_18;
  undefined1 *local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined4 local_8;
  uint local_4;
  
  local_20 = (int *)0x0;
  local_1c = 1;
  local_14 = (undefined1 *)0x0;
  local_10 = (undefined1 *)0x0;
  local_c = (undefined1 *)0x0;
  local_14 = (undefined1 *)FUN_0090cf54(8);
  piVar1 = local_20;
  local_c = local_14 + 8;
  *local_14 = 0;
  local_18 = &PTR_FUN_00a80810;
  local_8 = 0;
  local_4 = 0;
  local_10 = local_14;
  if (param_3 < 0xb) {
    if (param_2 != local_20) {
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))();
      }
      local_20 = param_2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
    (*(code*)local_18[0xd])(param_4);
    local_4 = param_5;
    if (*(char *)(param_1 + 0x2e) != '\0') {
      param_5 = param_5 >> 1 & 0x7f;
    }
    local_1c = (byte)param_5 & 1;
    ((uint (__fastcall*)())FUN_00704060)(auStack_28,&local_20);
  }
  local_18 = &PTR_FUN_00a80810;
  if (local_14 != (undefined1 *)0x0) {
    FUN_0090cf63(local_14);
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 8))();
  }
  return 1;
}



#pragma code_seg(".text$00704450")
void __fastcall FUN_00704450(int param_1, int _edx, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_c;
  int local_8 [2];
  
  FUN_004863f0(*param_2,param_2[1]);
  piVar8 = (int *)(param_1 + 0x114);
  local_c = 0xb;
  do {
    iVar6 = *(int *)(*piVar8 + 8);
    if (iVar6 != *piVar8) {
      do {
        puVar1 = (undefined4 *)param_2[1];
        iVar7 = iVar6 + 0x18;
        puVar3 = (undefined4 *)FUN_00702760(*param_2,puVar1,iVar7,&param_2);
        if (puVar3 == puVar1) {
          if (puVar1 == (undefined4 *)param_2[2]) {
            FUN_0044eda0(puVar1,iVar7,&param_2,1,1);
          }
          else {
            if (puVar1 != (undefined4 *)0x0) {
              if (iVar7 == 0) {
                piVar4 = (int *)0x0;
              }
              else {
                piVar4 = (int *)(iVar6 + 0x1c);
              }
              puVar1[1] = 0;
              puVar1[2] = 0;
              puVar1[3] = 0;
              iVar7 = *piVar4;
              local_8[0] = piVar4[1] - iVar7;
              local_8[1] = 0xffffffff;
              piVar5 = local_8;
              if (piVar4[1] - iVar7 == -1) {
                piVar5 = local_8 + 1;
              }
              FUN_00408420(iVar7,*piVar5 + iVar7,&param_2);
              *puVar1 = &PTR_FUN_00a80810;
              puVar1[4] = 0;
            }
            param_2[1] = param_2[1] + 0x14;
          }
        }
        iVar7 = *(int *)(iVar6 + 0xc);
        if (iVar7 == 0) {
          iVar7 = *(int *)(iVar6 + 4);
          if (iVar6 == *(int *)(iVar7 + 0xc)) {
            do {
              iVar6 = iVar7;
              iVar7 = *(int *)(iVar6 + 4);
            } while (iVar6 == *(int *)(iVar7 + 0xc));
          }
          if (*(int *)(iVar6 + 0xc) != iVar7) {
            iVar6 = iVar7;
          }
        }
        else {
          for (iVar2 = *(int *)(iVar7 + 8); iVar6 = iVar7, iVar2 != 0; iVar2 = *(int *)(iVar2 + 8))
          {
            iVar7 = iVar2;
          }
        }
      } while (iVar6 != *piVar8);
    }
    piVar8 = piVar8 + 3;
    local_c = local_c + -1;
  } while (local_c != 0);
  return;
}



#pragma code_seg(".text$00704E00")
undefined4 __fastcall FUN_00704e00(int param_1)
{
  uint stack0xffffffd8;

  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x1c) + 0x9c))();
  iVar3 = (**(code **)(**(int **)(param_1 + 0x80) + 0x1c))();
  if (*piVar2 != iVar3) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x170) + 0x90);
    *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
    return 7;
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0x80) + 0x20))();
  if (piVar2[1] != iVar3) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x170) + 0x90);
    *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 1;
    return 8;
  }
  if (((*(int *)(param_1 + 0x118) != *(int *)(param_1 + 0x11c)) && (0 < *piVar2)) && (*piVar2 < 4))
  {
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x118) + *(int *)(param_1 + 0x124) * 4);
    puStack_38 = &uStack_1c;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_40 = 0x704ec0;
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x38))();
    piStack_3c = &uStack_1c;
    uStack_40 = 0x704ecb;
    puStack_38 = (undefined4 *)uVar4;
    cVar1 = FUN_005e8f70();
    if (cVar1 == '\0') {
      iVar3 = *(int *)(*(int *)(param_1 + 0x170) + 0x90);
      *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x24) + 1;
      return 9;
    }
  }
  if ((int)(uint)*(ushort *)(piVar2 + 2) < *(int *)(param_1 + 0xfc)) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x170) + 0x90);
    *(int *)(iVar3 + 0x2c) = *(int *)(iVar3 + 0x2c) + 1;
    return 0xb;
  }
  if (*(int *)(param_1 + 0x100) < (int)(uint)*(ushort *)(piVar2 + 2)) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x170) + 0x90);
    *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + 1;
    return 0xd;
  }
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  piStack_3c = (int *)0x704f6c;
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x38))();
  piStack_3c = (int *)0x0;
  uStack_40 = 0;
  cVar1 = (**(code **)(**(uint**)&DAT_00b43ca8 + 0xc))(&uStack_18,0xa52160f5,&stack0xffffffd8);
  if (cVar1 != '\0') {
    uVar4 = (**(code **)(*piStack_3c + 0x1c))(0x2781283f,(int)&uStack_40 + 3);
    FUN_005fd390(uVar4);
    (**(code **)(*piStack_3c + 8))();
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0x80) + 100))();
  if (-1 < iVar3) {
    if (iVar3 < 2) {
      if ((*(uchar*)((char*)&uStack_40+3)) != '\0') {
        iVar3 = *(int *)(*(int *)(param_1 + 0x170) + 0x90);
        *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
        return 2;
      }
    }
    else if ((iVar3 == 2) && ((*(uchar*)((char*)&uStack_40+3)) == '\0')) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x170) + 0x90);
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
      return 2;
    }
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x170) + 0x90);
  *(int *)(iVar3 + 0x6c) = *(int *)(iVar3 + 0x6c) + 1;
  return 0x1b;
}



#pragma code_seg(".text$00705380")
undefined1 *  FUN_00705380(undefined1 *param_1, undefined4 param_2)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  
  puVar3 = (undefined1 *)FUN_0090cf54(0x14);
  if ((undefined4 *)(puVar3 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(puVar3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  }
  *puVar3 = *param_1;
  *(undefined4 *)(puVar3 + 8) = 0;
  *(undefined4 *)(puVar3 + 0xc) = 0;
  *(undefined4 *)(puVar3 + 4) = param_2;
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar4 = ((uint (*)())FUN_00705380)(*(int *)(param_1 + 0xc),puVar3);
    *(undefined4 *)(puVar3 + 0xc) = uVar4;
  }
  puVar2 = puVar3;
  for (puVar1 = *(undefined1 **)(param_1 + 8); puVar1 != (undefined1 *)0x0;
      puVar1 = *(undefined1 **)(puVar1 + 8)) {
    puVar5 = (undefined1 *)FUN_0090cf54(0x14);
    if ((undefined4 *)(puVar5 + 0x10) != (undefined4 *)0x0) {
      *(undefined4 *)(puVar5 + 0x10) = *(undefined4 *)(puVar1 + 0x10);
    }
    *puVar5 = *puVar1;
    *(undefined4 *)(puVar5 + 8) = 0;
    *(undefined4 *)(puVar5 + 0xc) = 0;
    *(undefined1 **)(puVar2 + 8) = puVar5;
    *(undefined1 **)(puVar5 + 4) = puVar2;
    if (*(int *)(puVar1 + 0xc) != 0) {
      uVar4 = ((uint (*)())FUN_00705380)(*(int *)(puVar1 + 0xc),puVar5);
      *(undefined4 *)(puVar5 + 0xc) = uVar4;
    }
    puVar2 = puVar5;
  }
  return puVar3;
}



#pragma code_seg(".text$00705430")
undefined1 *  FUN_00705430(undefined1 *param_1, undefined4 param_2)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  
  puVar3 = (undefined1 *)FUN_0090cf54(0x14);
  if ((undefined4 *)(puVar3 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(puVar3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  }
  *puVar3 = *param_1;
  *(undefined4 *)(puVar3 + 8) = 0;
  *(undefined4 *)(puVar3 + 0xc) = 0;
  *(undefined4 *)(puVar3 + 4) = param_2;
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar4 = ((uint (*)())FUN_00705430)(*(int *)(param_1 + 0xc),puVar3);
    *(undefined4 *)(puVar3 + 0xc) = uVar4;
  }
  puVar2 = puVar3;
  for (puVar1 = *(undefined1 **)(param_1 + 8); puVar1 != (undefined1 *)0x0;
      puVar1 = *(undefined1 **)(puVar1 + 8)) {
    puVar5 = (undefined1 *)FUN_0090cf54(0x14);
    if ((undefined4 *)(puVar5 + 0x10) != (undefined4 *)0x0) {
      *(undefined4 *)(puVar5 + 0x10) = *(undefined4 *)(puVar1 + 0x10);
    }
    *puVar5 = *puVar1;
    *(undefined4 *)(puVar5 + 8) = 0;
    *(undefined4 *)(puVar5 + 0xc) = 0;
    *(undefined1 **)(puVar2 + 8) = puVar5;
    *(undefined1 **)(puVar5 + 4) = puVar2;
    if (*(int *)(puVar1 + 0xc) != 0) {
      uVar4 = ((uint (*)())FUN_00705430)(*(int *)(puVar1 + 0xc),puVar5);
      *(undefined4 *)(puVar5 + 0xc) = uVar4;
    }
    puVar2 = puVar5;
  }
  return puVar3;
}



#pragma code_seg(".text$00705550")
void  FUN_00705550(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2 - param_1 >> 2;
  if (1 < iVar2) {
    iVar3 = (iVar2 + -2) / 2;
    FUN_00704af0(param_1,iVar3,iVar2,*(undefined4 *)(param_1 + iVar3 * 4),param_3);
    while (iVar3 != 0) {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + -1;
      FUN_00704af0(param_1,iVar3,iVar2,*(undefined4 *)(param_1 + -4 + iVar1),param_3);
    }
  }
  return;
}



/* mac: std::vector<std::vector<unsigned_long,std::allocator<unsigned_long>>,std::allocator<std::vector<unsigned_long,std::allocator<unsigned_long>>>>::operator[] (mac 0060a0d8, calls) */
#pragma code_seg(".text$00705750")
void __fastcall FUN_00705750(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  float10 fVar9;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = 0.0;
  local_c = 0.0;
  local_14 = 0.0;
  local_8 = 0.0;
  bVar5 = true;
  iVar7 = (**(code **)(**(int **)(param_1 + 0x80) + 0x14))();
  if (iVar7 == 1) {
    local_10 = 1.0;
    local_c = 2.0;
    local_14 = 10.0;
  }
  else if (iVar7 == 2) {
    local_10 = -2.0;
    local_c = -5.0;
    local_14 = 0.0;
  }
  else if (iVar7 == 3) {
    local_10 = -1.0;
    local_c = -1.0;
    local_14 = -5.0;
    local_8 = 20.0;
    bVar5 = false;
  }
  piVar8 = *(int **)(param_1 + 0xe4);
  if (piVar8 != *(int **)(param_1 + 0xe8)) {
    do {
      piVar1 = (int *)*piVar8;
      piVar1[0xd] = 0;
      if (*piVar1 != 1) {
        FUN_007055b0(piVar1);
        piVar1[0xd] = (int)((float)piVar1[9] * *(float *)(param_1 + 0x50) +
                            (float)piVar1[10] * *(float *)(param_1 + 0x54) + (float)piVar1[0xd]);
      }
      if (bVar5) {
        if (*piVar1 == 3) {
          fVar6 = (float)(piVar1[7] + -1);
          if (piVar1[7] + -1 < 0) {
            fVar6 = fVar6 + 4.2949673e+09;
          }
          piVar1[0xd] = (int)(fVar6 * *(float *)(param_1 + 0x58) + (float)piVar1[0xd]);
        }
        if (*piVar1 == 4) {
          piVar1[0xd] = (int)(*(float *)(param_1 + 0x5c) + (float)piVar1[0xd]);
        }
      }
      if (local_14 != 0.0) {
        piVar2 = (int *)piVar1[0x22];
        piVar3 = (int *)piVar1[0x25];
        piVar4 = (int *)piVar1[0x1f];
        fVar6 = (float)*piVar4 * local_10 + (float)*piVar3 * local_14 + (float)*piVar2 * local_c +
                (float)piVar1[0xd];
        piVar1[0xd] = (int)fVar6;
        fVar6 = (float)piVar3[1] * local_14 +
                (float)piVar2[1] * local_c + (float)piVar4[1] * local_10 + fVar6;
        piVar1[0xd] = (int)fVar6;
        fVar6 = (float)piVar3[2] * local_14 +
                (float)piVar2[2] * local_c + (float)piVar4[2] * local_10 + fVar6;
        piVar1[0xd] = (int)fVar6;
        piVar1[0xd] = (int)((float)piVar3[3] * local_14 +
                            (float)piVar2[3] * local_c + (float)piVar4[3] * local_10 + fVar6);
      }
      if (local_8 != 0.0) {
        fVar9 = (float10)FUN_0091372e();
        piVar1[0xd] = (int)(float)(fVar9 * (float10)local_8 + (float10)(float)piVar1[0xd]);
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(param_1 + 0xe8));
  }
  return;
}



#pragma code_seg(".text$00705950")
int * __fastcall FUN_00705950(int *param_1, int _edx, int *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 != param_2) {
    if (param_1[1] != 0) {
      FUN_00704990(*(undefined4 *)(*param_1 + 4));
      *(int *)(*param_1 + 8) = *param_1;
      *(undefined4 *)(*param_1 + 4) = 0;
      *(int *)(*param_1 + 0xc) = *param_1;
      param_1[1] = 0;
    }
    param_1[1] = 0;
    if (*(int *)(*param_2 + 4) == 0) {
      *(undefined4 *)(*param_1 + 4) = 0;
      *(int *)(*param_1 + 8) = *param_1;
      *(int *)(*param_1 + 0xc) = *param_1;
      return param_1;
    }
    iVar1 = *param_1;
    uVar3 = ((uint (*)())FUN_00705380)(*(int *)(*param_2 + 4),iVar1);
    *(undefined4 *)(iVar1 + 4) = uVar3;
    iVar1 = *(int *)(*param_1 + 4);
    for (iVar2 = *(int *)(iVar1 + 8); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
      iVar1 = iVar2;
    }
    *(int *)(*param_1 + 8) = iVar1;
    iVar1 = *(int *)(*param_1 + 4);
    for (iVar2 = *(int *)(iVar1 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar1 = iVar2;
    }
    *(int *)(*param_1 + 0xc) = iVar1;
    param_1[1] = param_2[1];
  }
  return param_1;
}



#pragma code_seg(".text$00705A10")
int * __fastcall FUN_00705a10(int *param_1, int _edx, int *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 != param_2) {
    if (param_1[1] != 0) {
      FUN_007049d0(*(undefined4 *)(*param_1 + 4));
      *(int *)(*param_1 + 8) = *param_1;
      *(undefined4 *)(*param_1 + 4) = 0;
      *(int *)(*param_1 + 0xc) = *param_1;
      param_1[1] = 0;
    }
    param_1[1] = 0;
    if (*(int *)(*param_2 + 4) == 0) {
      *(undefined4 *)(*param_1 + 4) = 0;
      *(int *)(*param_1 + 8) = *param_1;
      *(int *)(*param_1 + 0xc) = *param_1;
      return param_1;
    }
    iVar1 = *param_1;
    uVar3 = ((uint (*)())FUN_00705430)(*(int *)(*param_2 + 4),iVar1);
    *(undefined4 *)(iVar1 + 4) = uVar3;
    iVar1 = *(int *)(*param_1 + 4);
    for (iVar2 = *(int *)(iVar1 + 8); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
      iVar1 = iVar2;
    }
    *(int *)(*param_1 + 8) = iVar1;
    iVar1 = *(int *)(*param_1 + 4);
    for (iVar2 = *(int *)(iVar1 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar1 = iVar2;
    }
    *(int *)(*param_1 + 0xc) = iVar1;
    param_1[1] = param_2[1];
  }
  return param_1;
}



#pragma code_seg(".text$00705AD0")
int * __fastcall FUN_00705ad0(int *param_1, int _edx, int *param_2)
{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  
  *param_1 = 0;
  puVar3 = (undefined1 *)FUN_0090cf54(0x14);
  *param_1 = (int)puVar3;
  param_1[1] = 0;
  iVar1 = *(int *)(*param_2 + 4);
  *puVar3 = 0;
  if (iVar1 != 0) {
    iVar1 = *param_1;
    uVar4 = ((uint (*)())FUN_00705430)(*(undefined4 *)(*param_2 + 4),iVar1);
    *(undefined4 *)(iVar1 + 4) = uVar4;
    iVar1 = *(int *)(*param_1 + 4);
    for (iVar2 = *(int *)(iVar1 + 8); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
      iVar1 = iVar2;
    }
    *(int *)(*param_1 + 8) = iVar1;
    iVar1 = *(int *)(*param_1 + 4);
    for (iVar2 = *(int *)(iVar1 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar1 = iVar2;
    }
    *(int *)(*param_1 + 0xc) = iVar1;
    param_1[1] = param_2[1];
    return param_1;
  }
  *(undefined4 *)(*param_1 + 4) = 0;
  *(int *)(*param_1 + 8) = *param_1;
  *(int *)(*param_1 + 0xc) = *param_1;
  param_1[1] = param_2[1];
  return param_1;
}



#pragma code_seg(".text$00705C60")
void __fastcall FUN_00705c60(int *param_1, int _edx, int *param_2, int *param_3)
{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = param_3;
  iVar1 = *param_1;
  bVar2 = true;
  iVar5 = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar4 = *(int *)(iVar1 + 4);
    do {
      iVar5 = iVar4;
      if ((*param_3 < *(int *)(iVar5 + 0x10)) ||
         ((*param_3 <= *(int *)(iVar5 + 0x10) && (param_3[1] < *(int *)(iVar5 + 0x14))))) {
        iVar4 = *(int *)(iVar5 + 8);
        bVar2 = true;
      }
      else {
        iVar4 = *(int *)(iVar5 + 0xc);
        bVar2 = false;
      }
    } while (iVar4 != 0);
  }
  param_3 = (int *)iVar5;
  if (bVar2) {
    if (iVar5 == *(int *)(iVar1 + 8)) goto LAB_00705cd0;
    FUN_006809e0();
  }
  if ((*piVar3 <= *(int *)((int)param_3 + 0x10)) &&
     ((*piVar3 < *(int *)((int)param_3 + 0x10) || (piVar3[1] <= *(int *)((int)param_3 + 0x14))))) {
    *param_2 = (int)param_3;
    *(undefined1 *)(param_2 + 1) = 0;
    return;
  }
LAB_00705cd0:
  piVar3 = (int *)FUN_00705b80(&param_3,0,iVar5,piVar3,0);
  *param_2 = *piVar3;
  *(undefined1 *)(param_2 + 1) = 1;
  return;
}



#pragma code_seg(".text$00705DA0")
undefined4  FUN_00705da0(int *param_1)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_EBX;
  int iVar5;
  int local_14 [5];
  
  iVar5 = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  local_14[4] = 0;
  (**(code **)(*param_1 + 0x54))(local_14);
  do {
    uVar4 = local_14[0] + iVar5;
    uVar3 = uVar4 & 0x8000001f;
    puVar1 = (uint *)(unaff_EBX + ((int)(uVar4 + ((int)uVar4 >> 0x1f & 0x1fU)) >> 5) * 4);
    if ((int)uVar3 < 0) {
      uVar4 = uVar3 - 1 | 0xffffffe0;
      uVar3 = uVar4 + 1;
      if ((int)uVar3 < 0) {
        uVar3 = uVar4 + 0x21;
        puVar1 = puVar1 + -1;
      }
    }
    if ((*puVar1 & 1 << ((byte)uVar3 & 0x1f)) != 0) {
      iVar2 = param_1[4] + 1 + iVar5;
      if (iVar2 < 0) {
        iVar2 = iVar2 + 4 + (-iVar2 - 1U & 0xfffffffc);
      }
      if (3 < iVar2) {
        iVar2 = iVar2 + (-4 - (iVar2 - 4U & 0xfffffffc));
      }
      if (((*(int *)(param_1[0x22] + iVar2 * 4) == 0) && (*(int *)(param_1[0x1f] + iVar2 * 4) == 0))
         && (*(int *)(param_1[0x1c] + iVar2 * 4) == 0)) {
        if (unaff_EBX != 0) {
          FUN_0090cf63(unaff_EBX);
        }
        return 0;
      }
    }
    iVar5 = iVar5 + 1;
    if (3 < iVar5) {
      if (unaff_EBX != 0) {
        FUN_0090cf63(unaff_EBX);
      }
      return 1;
    }
  } while( true );
}



#pragma code_seg(".text$00705E90")
int __fastcall FUN_00705e90(int param_1, int _edx, int param_2, int param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  byte bVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int local_14;
  int iStack_10;
  int iStack_c;
  uint uStack_4;
  
  local_14 = 0;
  cVar5 = (**(code **)(**(int **)(param_1 + 0x1c) + 0xe4))();
  if (cVar5 != '\0') {
    puVar1 = (undefined4 *)*param_4;
    uStack_4 = 0;
    for (; puVar1 != param_4; puVar1 = (undefined4 *)*puVar1) {
      iVar8 = *(int *)(param_1 + 0x17c);
      iVar2 = puVar1[2];
      iVar9 = iVar8;
      iVar3 = *(int *)(iVar8 + 4);
      while (iVar3 != 0) {
        if (*(int *)(iVar3 + 0x10) < iVar2) {
          iVar3 = *(int *)(iVar3 + 0xc);
        }
        else {
          iVar9 = iVar3;
          iVar3 = *(int *)(iVar3 + 8);
        }
      }
      if ((iVar9 == iVar8) || (iVar2 < *(int *)(iVar9 + 0x10))) {
        iVar9 = iVar8;
      }
      if (iVar9 != *(int *)(param_1 + 0x17c)) {
        piVar7 = (int *)(**(code **)(**(uint**)&DAT_00b43d68 + 0x80))(iVar2);
        piVar7 = (int *)(**(code **)(*piVar7 + 0x34))();
        bVar6 = (**(code **)(*piVar7 + 0x2c))();
        iStack_10 = param_2 >> (bVar6 & 0x1f);
        iStack_c = param_3 >> (bVar6 & 0x1f);
        iVar8 = FUN_00695f70(&iStack_10);
        if (iVar8 != *(int *)(iVar9 + 0x14)) {
          if (uStack_4 < *(uint *)(iVar8 + 0x1c)) {
            local_14 = iVar8 + 0x18;
            uStack_4 = *(uint *)(iVar8 + 0x1c);
          }
        }
      }
    }
  }
  puVar1 = (undefined4 *)*param_4;
  while (puVar1 != param_4) {
    puVar4 = (undefined4 *)*puVar1;
    FUN_0090cf63(puVar1);
    puVar1 = puVar4;
  }
  *param_4 = param_4;
  param_4[1] = param_4;
  FUN_0090cf63(param_4);
  return local_14;
}



/* mac: cSC4TractDeveloper::GetLastFailedBuild (mac 000e708c, calls) */
#pragma code_seg(".text$00705FA0")
int __fastcall FUN_00705fa0(int param_1, int _edx, int param_2, undefined4 param_3, undefined4 param_4)
{
  uint stack0xfffffff4;

  int *piVar1;
  char cVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  int aiStack_8 [2];
  
  cVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0xe4))();
  if (cVar2 != '\0') {
    FUN_006c0030(aiStack_8,&param_4);
    if (aiStack_8[0] != *(int *)(param_1 + 0x17c)) {
      piVar1 = (int *)(aiStack_8[0] + 0x14);
      piVar4 = (int *)(**(code **)(**(uint**)&DAT_00b43d68 + 0x80))(param_4);
      piVar4 = (int *)(**(code **)(*piVar4 + 0x34))();
      bVar3 = (**(code **)(*piVar4 + 0x2c))();
      aiStack_8[0] = param_2 >> (bVar3 & 0x1f);
      iVar5 = FUN_00695f70(&stack0xfffffff4);
      if ((iVar5 != *piVar1) && (*(int *)(iVar5 + 0x5c) != 0)) {
        return iVar5 + 0x58;
      }
    }
  }
  return 0;
}



#pragma code_seg(".text$00706040")
int * __fastcall FUN_00706040(int *param_1, int _edx, int *param_2, int param_3, int *param_4)
{
  int iVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  undefined1 local_8 [8];
  
  piVar4 = param_4;
  iVar1 = *param_1;
  if (param_3 == *(int *)(iVar1 + 8)) {
    if (param_1[1] != 0) {
      iVar1 = *param_4;
      if ((iVar1 < *(int *)(param_3 + 0x10)) ||
         ((iVar1 <= *(int *)(param_3 + 0x10) && (param_4[1] < *(int *)(param_3 + 0x14))))) {
LAB_00706081:
        FUN_00705b80(param_2,param_3,param_3,piVar4,0);
        return param_2;
      }
      if ((iVar1 <= *(int *)(param_3 + 0x10)) &&
         ((iVar1 < *(int *)(param_3 + 0x10) || (param_4[1] <= *(int *)(param_3 + 0x14)))))
      goto LAB_007060af;
      FUN_005d17c0();
      if (param_3 == *param_1) {
        FUN_00705b80(param_2,0,param_3,param_4,param_3);
        return param_2;
      }
      cVar2 = FUN_006337b0(param_4,param_3 + 0x10);
      if (cVar2 != '\0') {
        if (*(int *)(param_3 + 0xc) != 0) {
          FUN_00705b80(param_2,param_3,param_3,param_4,0);
          return param_2;
        }
        goto LAB_0070610f;
      }
    }
  }
  else {
    if (param_3 == iVar1) {
      iVar1 = *(int *)(iVar1 + 0xc);
      if ((*param_4 <= *(int *)(iVar1 + 0x10)) &&
         ((*param_4 < *(int *)(iVar1 + 0x10) || (param_4[1] <= *(int *)(iVar1 + 0x14))))) {
        piVar4 = (int *)((uint (__fastcall*)())FUN_00705c60)(local_8,param_4);
        *param_2 = *piVar4;
        return param_2;
      }
      FUN_00705b80(param_2,0,iVar1,param_4,param_3);
      return param_2;
    }
    FUN_006809e0();
    iVar1 = *param_4;
    if ((iVar1 < *(int *)(param_3 + 0x10)) ||
       ((iVar1 <= *(int *)(param_3 + 0x10) && (param_4[1] < *(int *)(param_3 + 0x14))))) {
      (*(uchar*)((char*)&param_4+0)) = '\x01';
      if ((*(int *)(param_3 + 0x10) < iVar1) ||
         ((*(int *)(param_3 + 0x10) <= iVar1 && (*(int *)(param_3 + 0x14) < piVar4[1])))) {
        if (*(int *)(param_3 + 0xc) == 0) {
          FUN_00705b80(param_2,0,param_3,piVar4,param_3);
          return param_2;
        }
        goto LAB_00706081;
      }
    }
    else {
      (*(uchar*)((char*)&param_4+0)) = '\0';
    }
    FUN_005d17c0();
    cVar2 = (char)param_4 == '\0';
    if ((char)param_4 == '\0') {
      cVar2 = FUN_006337b0(param_3 + 0x10,piVar4);
      if (cVar2 == '\0') goto LAB_007060af;
      if ((param_3 == *param_1) || (cVar3 = FUN_006337b0(piVar4,param_3 + 0x10), cVar3 != '\0')) {
        if (*(int *)(param_3 + 0xc) != 0) {
          FUN_00705b80(param_2,param_3,param_3,piVar4,0);
          return param_2;
        }
LAB_0070610f:
        FUN_00705b80(param_2,0,param_3,piVar4,param_3);
        return param_2;
      }
    }
    if ((char)param_4 == cVar2) {
LAB_007060af:
      *param_2 = param_3;
      return param_2;
    }
  }
  piVar4 = (int *)((uint (__fastcall*)())FUN_00705c60)(local_8,piVar4);
  *param_2 = *piVar4;
  return param_2;
}



#pragma code_seg(".text$007062D0")
void  FUN_007062d0(undefined4 *param_1, undefined4 *param_2, code *param_3)
{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  size_t _Size;
  
  if ((param_1 != param_2) && (puVar3 = param_1 + 1, puVar3 != param_2)) {
    _Size = (int)puVar3 - (int)param_1;
    do {
      uVar1 = *puVar3;
      cVar2 = (*param_3)(uVar1,*param_1);
      if (cVar2 == '\0') {
        FUN_00704810(puVar3,uVar1,param_3);
      }
      else {
        if (0 < (int)_Size) {
          _memmove((void *)((int)puVar3 + (4 - _Size)),param_1,_Size);
        }
        *param_1 = uVar1;
      }
      puVar3 = puVar3 + 1;
      _Size = _Size + 4;
    } while (puVar3 != param_2);
  }
  return;
}



#pragma code_seg(".text$00706340")
void  FUN_00706340(undefined4 *param_1, int param_2, undefined4 param_3)
{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = param_2 - (int)param_1;
  while (4 < (int)(uVar2 & 0xfffffffc)) {
    uVar1 = *(undefined4 *)((int)param_1 + (uVar2 - 4));
    *(undefined4 *)((int)param_1 + (uVar2 - 4)) = *param_1;
    FUN_00704af0(param_1,0,(int)(uVar2 - 4) >> 2,uVar1,param_3);
    uVar2 = uVar2 - 4;
  }
  return;
}



/* mac: cSC4TractDeveloper::IsLotConfigurationCompatible (mac 000e75f6, fp) */
#pragma code_seg(".text$00706500")
undefined4 __fastcall FUN_00706500(int param_1, int _edx, int *param_2, int param_3)
{
  uint stack0xffffffc8;
  uint stack0xffffffd4;

  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  byte bVar6;
  short sVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  uint unaff_EBX;
  int unaff_EBP;
  float10 fVar12;
  float10 fVar13;
  int unaff_retaddr;
  float fVar14;
  uint uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  uint uStack_14;
  int iStack_10;
  int iStack_c;
  
  uVar1 = *(undefined4 *)(param_3 + 0xc);
  uVar2 = *(undefined4 *)(param_3 + 8);
  FUN_007055b0(param_3);
  (**(code **)(*param_2 + 0x1c))(&local_24,&local_20);
  if ((unaff_EBX != *(byte *)(unaff_retaddr + 0x14)) ||
     (uStack_28 != *(byte *)(unaff_retaddr + 0x15))) {
    iVar10 = *(int *)(*(int *)(param_1 + 0x170) + 0x84);
    *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + 1;
    return 0;
  }
  uVar8 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x30))(uVar2,uVar1);
  cVar4 = (**(code **)(*param_2 + 0x3c))(uVar8);
  if (cVar4 == '\0') {
    iVar10 = *(int *)(*(int *)(param_1 + 0x170) + 0x84);
    *(int *)(iVar10 + 0x18) = *(int *)(iVar10 + 0x18) + 1;
    return 6;
  }
  uVar5 = (**(code **)(*param_2 + 0x2c))();
  iStack_10 = CONCAT31((*(uint*)((char*)&iStack_10+1)),uVar5);
  cVar4 = (**(code **)(*param_2 + 0x40))(*(undefined4 *)(iStack_c + 0x30));
  if (cVar4 == '\0') {
    bVar3 = *(int *)(iStack_10 + 0x2c) <= (int)(uStack_14 & 0xff);
  }
  else {
    bVar3 = *(int *)(iStack_10 + 0x2c) < (int)(uStack_14 & 0xff);
  }
  if (!bVar3) {
    iVar10 = *(int *)(*(int *)(param_1 + 0x170) + 0x84);
    *(int *)(iVar10 + 0x30) = *(int *)(iVar10 + 0x30) + 1;
    return 0xc;
  }
  if (*(int **)(iStack_10 + 4) == (int *)0x0) {
    fVar12 = (float10)(**(code **)(**(int **)(param_1 + 0x28) + 0x74))(iStack_10 + 0x38,0);
  }
  else {
    fVar12 = (float10)(**(code **)(**(int **)(iStack_10 + 4) + 0x48))();
  }
  fVar14 = (float)fVar12;
  fVar12 = (float10)(**(code **)(*param_2 + 0x24))();
  fVar13 = (float10)(**(code **)(*param_2 + 0x20))();
  if ((fVar14 < (float)fVar12) || (fVar13 < (float10)fVar14)) {
    iVar10 = *(int *)(*(int *)(param_1 + 0x170) + 0x84);
    *(int *)(iVar10 + 0x28) = *(int *)(iVar10 + 0x28) + 1;
    return 10;
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 0xe0))();
  if (cVar4 == '\0') {
    bVar6 = (**(code **)(**(int **)(param_1 + 0x80) + 0x4c))();
    if ((bVar6 < (byte)uStack_14) &&
       (cVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 0xdc))(), cVar4 == '\0')) {
      piVar9 = (int *)(**(code **)(**(int **)(param_1 + 0x34) + 0x8c))();
      bVar6 = (**(code **)(*piVar9 + 0x1c))(uVar2,uVar1);
      if (bVar6 < 2) {
        iVar10 = *(int *)(*(int *)(param_1 + 0x170) + 0x84);
        *(int *)(iVar10 + 0x68) = *(int *)(iVar10 + 0x68) + 1;
        return 0x1a;
      }
    }
    bVar6 = (**(code **)(**(int **)(param_1 + 0x80) + 0x50))();
    if (((bVar6 < (byte)uStack_14) &&
        (cVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 0xd8))(), cVar4 == '\0')) &&
       (cVar4 = (**(code **)(**(int **)(param_1 + 0x30) + 0x2c))(uVar2,uVar1), cVar4 == '\0')) {
      iVar10 = *(int *)(*(int *)(param_1 + 0x170) + 0x84);
      *(int *)(iVar10 + 100) = *(int *)(iVar10 + 100) + 1;
      return 0x19;
    }
    bVar6 = (**(code **)(**(int **)(param_1 + 0x80) + 0x54))();
    if (bVar6 < (byte)uStack_14) {
      piVar9 = (int *)(**(code **)(**(uint**)&DAT_00b43d78 + 0x14))();
      cVar4 = (**(code **)(*piVar9 + 0x1c))(uVar2,uVar1);
      if (cVar4 == '\0') {
        iVar10 = *(int *)(*(int *)(param_1 + 0x170) + 0x84);
        *(int *)(iVar10 + 0x5c) = *(int *)(iVar10 + 0x5c) + 1;
        return 0x17;
      }
    }
    bVar6 = (**(code **)(**(int **)(param_1 + 0x80) + 0x58))();
    if (bVar6 < (byte)uStack_14) {
      piVar9 = (int *)(**(code **)(**(uint**)&DAT_00b43d60 + 0x38))();
      sVar7 = (**(code **)(*piVar9 + 0x1c))(uVar2,uVar1);
      if (sVar7 == 0) {
        iVar10 = *(int *)(*(int *)(param_1 + 0x170) + 0x84);
        *(int *)(iVar10 + 0x60) = *(int *)(iVar10 + 0x60) + 1;
        return 0x18;
      }
    }
  }
  iVar10 = (**(code **)(**(int **)(param_1 + 0x80) + 0x14))();
  if (iVar10 == 3) {
LAB_00706840:
    iVar10 = *(int *)(*(int *)(param_1 + 0x170) + 0x84);
    *(int *)(iVar10 + 0x6c) = *(int *)(iVar10 + 0x6c) + 1;
    return 0x1b;
  }
  iVar10 = 0;
  bVar3 = false;
  local_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  (**(code **)(*param_2 + 0x54))(&stack0xffffffd4);
  do {
    puVar11 = (undefined4 *)FUN_00477a40(&stack0xffffffc8,iVar10);
    if ((*(uint *)*puVar11 & puVar11[1]) != 0) {
      bVar3 = true;
      break;
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 < 3);
  if (((char)iStack_10 == '\0') || (bVar3)) {
    cVar4 = ((uint (*)())FUN_00705da0)(param_2,uStack_14);
    if (cVar4 != '\0') {
      if (bVar3) {
        *(undefined1 *)(uStack_14 + 0xa0) = 1;
      }
      if (unaff_EBP != 0) {
        FUN_0090cf63(unaff_EBP);
      }
      goto LAB_00706840;
    }
    iVar10 = *(int *)(*(int *)(param_1 + 0x170) + 0x84);
  }
  else {
    iVar10 = *(int *)(*(int *)(param_1 + 0x170) + 0x84);
  }
  *(int *)(iVar10 + 0x54) = *(int *)(iVar10 + 0x54) + 1;
  if (unaff_EBP != 0) {
    FUN_0090cf63(unaff_EBP);
  }
  return 0x15;
}



/* mac: cSC4TractDeveloper::PerformAggregation (mac 000e8864, fp) */
#pragma code_seg(".text$007068E0")
bool __fastcall FUN_007068e0(int param_1, int _edx, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iStack_34;
  undefined4 *puStack_30;
  int *piStack_2c;
  int *piStack_18;
  int local_14;
  
  local_14 = *(int *)(param_2[6] + 8);
  if (local_14 != param_2[6]) {
    do {
      piVar6 = *(int **)(local_14 + 0x10);
      piStack_2c = (int *)0x70690f;
      (**(code **)(*piVar6 + 4))();
      iVar7 = *(int *)(param_1 + 0x10c);
      iVar5 = iVar7;
      iVar4 = *(int *)(iVar7 + 4);
      while (iVar4 != 0) {
        if (*(int **)(iVar4 + 0x10) < piVar6) {
          iVar4 = *(int *)(iVar4 + 0xc);
        }
        else {
          iVar5 = iVar4;
          iVar4 = *(int *)(iVar4 + 8);
        }
      }
      if ((iVar5 == iVar7) || (piVar6 < *(int **)(iVar5 + 0x10))) {
        iVar5 = iVar7;
      }
      iVar7 = *(int *)(param_1 + 0x10c);
      if (iVar5 != iVar7) {
        piStack_2c = (int *)(iVar7 + 0xc);
        puStack_30 = (undefined4 *)(iVar7 + 8);
        iStack_34 = iVar7 + 4;
        piStack_2c = (int *)FUN_0040daf0(iVar5);
        if (piStack_2c != (int *)0x0) {
          puStack_30 = (undefined4 *)0x706967;
          FUN_0090cf63();
        }
        *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x110) + -1;
      }
      piStack_2c = (int *)0xc;
      piStack_18 = (int *)0x0;
      puStack_30 = (undefined4 *)0x70697f;
      piStack_18 = (int *)FUN_0090cf54();
      *piStack_18 = (int)piStack_18;
      piStack_18[1] = (int)piStack_18;
      piStack_2c = (int *)0x706992;
      (**(code **)(*piVar6 + 4))();
      piVar2 = piStack_18;
      piStack_2c = (int *)0xc;
      puStack_30 = (undefined4 *)0x70699d;
      puVar3 = (undefined4 *)FUN_0090cf54();
      if (puVar3 + 2 != (uint *)0x0) {
        puVar3[2] = piVar6;
        piStack_2c = (int *)0x7069b2;
        (**(code **)(*piVar6 + 4))();
      }
      puVar1 = (undefined4 *)piVar2[1];
      *puVar3 = piVar2;
      puVar3[1] = puVar1;
      *puVar1 = puVar3;
      piVar2[1] = (int)puVar3;
      piStack_2c = (int *)0x7069c6;
      (**(code **)(*piVar6 + 8))();
      piStack_2c = (int *)0x0;
      puStack_30 = (undefined4 *)0x0;
      iStack_34 = 0;
      (**(code **)(**(uint**)&DAT_00b43d00 + 0x1c))(1,&piStack_18,0,0x800,0);
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x60))(piVar6);
      (**(code **)(*piVar6 + 8))();
      piVar6 = (int *)*piStack_18;
      if ((int *)*piStack_18 != piStack_18) {
        do {
          piVar2 = (int *)*piVar6;
          if ((int *)piVar6[2] != (int *)0x0) {
            piStack_2c = (int *)0x706a11;
            (**(code **)(*(int *)piVar6[2] + 8))();
          }
          puStack_30 = (undefined4 *)0x706a17;
          piStack_2c = piVar6;
          FUN_0090cf63();
          piVar6 = piVar2;
        } while (piVar2 != piStack_18);
      }
      *piStack_18 = (int)piStack_18;
      piStack_18[1] = (int)piStack_18;
      piStack_2c = piStack_18;
      puStack_30 = (undefined4 *)0x706a35;
      FUN_0090cf63();
      iVar7 = *(int *)(local_14 + 0xc);
      if (iVar7 == 0) {
        iVar7 = *(int *)(local_14 + 4);
        if (local_14 == *(int *)(iVar7 + 0xc)) {
          do {
            local_14 = iVar7;
            iVar7 = *(int *)(local_14 + 4);
          } while (local_14 == *(int *)(iVar7 + 0xc));
        }
        if (*(int *)(local_14 + 0xc) != iVar7) {
          local_14 = iVar7;
        }
      }
      else {
        for (iVar4 = *(int *)(iVar7 + 8); local_14 = iVar7, iVar4 != 0; iVar4 = *(int *)(iVar4 + 8))
        {
          iVar7 = iVar4;
        }
      }
    } while (local_14 != param_2[6]);
  }
  piVar2 = param_3;
  piVar6 = param_2;
  *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) - param_2[9];
  *param_3 = 0;
  iVar7 = param_2[4];
  piStack_2c = (int *)0x706ab0;
  iVar4 = (**(code **)(**(int **)(param_1 + 0x80) + 0x1c))();
  if ((4 < iVar4) && (iVar4 < 9)) {
    piStack_2c = (int *)&param_3;
    puStack_30 = &param_2;
    iStack_34 = 0x706acf;
    (**(code **)(**(int **)(param_1 + 0xf0) + 0x1c))();
    if (param_2 == param_3) {
      iVar7 = -1;
    }
  }
  piStack_2c = (int *)0x0;
  puStack_30 = (undefined4 *)0x0;
  iStack_34 = 0;
  (**(code **)(**(int **)(param_1 + 0x2c) + 0x58))
            (piVar6[0xe],piVar6[0xf],(piVar6[0x10] - piVar6[0xe]) + 1,
             (piVar6[0x11] - piVar6[0xf]) + 1,iVar7,piVar2);
  if (DAT_00b43cf4 != (int *)0x0) {
    piStack_2c = (int *)piVar6[0x10];
    iStack_34 = piVar6[0xe];
    puStack_30 = (undefined4 *)piVar6[0xf];
    (**(code **)(**(uint**)&DAT_00b43cf4 + 0x110))(0,0,&iStack_34,0);
  }
  return *piVar2 != 0;
}



#pragma code_seg(".text$00706B60")
/* WARNING: Removing unreachable block (ram,0x00706ba3) */ void  FUN_00706b60(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 != *(int **)(param_1 + 0x14)) {
    do {
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        FUN_00705d10();
        FUN_005e5620(iVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
  return;
}



#pragma code_seg(".text$00706BC0")
void __fastcall FUN_00706bc0(int param_1, int _edx, undefined4 *param_2)
{
  undefined4 *puVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *unaff_ESI;
  float10 fVar12;
  int iStack_38;
  int local_34;
  int iStack_30;
  int *piStack_2c;
  
  local_34 = param_1;
  piStack_2c = (int *)(**(code **)(*(int *)*param_2 + 0x34))();
  bVar2 = (**(code **)(*piStack_2c + 0x2c))();
  iStack_38 = 0;
  iStack_38 = FUN_0090cf54(0xc);
  *(int *)iStack_38 = iStack_38;
  *(int *)(iStack_38 + 4) = iStack_38;
  iStack_30 = param_2[1];
  piVar10 = (int *)((param_2[2] + 1 << (bVar2 & 0x1f)) + -1);
  iVar11 = iStack_30 + 1 << (bVar2 & 0x1f);
  puVar6 = (undefined4 *)(param_2[2] << (bVar2 & 0x1f));
  (**(code **)(**(int **)(param_1 + 0x2c) + 0x1c))(&iStack_38,iStack_30 << (bVar2 & 0x1f));
  if ((int *)*piVar10 == piVar10) {
    FUN_00473ec0();
    if (piVar10 != (int *)0x0) {
      FUN_0090cf63(piVar10);
      return;
    }
  }
  else {
    sVar4 = (**(code **)(*unaff_ESI + 0x58))(param_2[1],param_2[2]);
    uVar7 = (**(code **)(*(int *)*param_2 + 0x18))();
    iVar8 = (**(code **)(*(int *)*param_2 + 0x20))();
    FUN_00913a5c();
    for (puVar1 = (undefined4 *)*puVar6; puVar1 != puVar6; puVar1 = (undefined4 *)*puVar1) {
      piVar10 = (int *)puVar1[2];
      cVar3 = (**(code **)(*piVar10 + 0x98))();
      if (((cVar3 != '\0') && (iVar9 = (**(code **)(*piVar10 + 0xa4))(), iVar9 == iVar8)) &&
         (sVar5 = (**(code **)(*piVar10 + 0xd0))(uVar7,0), sVar5 != 0)) {
        fVar12 = (float10)FUN_00913761((double)-*(float *)(iVar11 + 0x5f),
                                       (double)*(float *)(iVar11 + 0x5f));
        fVar12 = (fVar12 + (float10)1.0) * (float10)((float)(int)sVar4 * 0.01);
        if (((float10)0.0 <= fVar12) && ((float10)1.0 <= fVar12)) {
          FUN_00913761((double)*(float *)(iVar11 + 99),(double)*(float *)(iVar11 + 0x67));
        }
        (**(code **)(*piVar10 + 0xdc))();
      }
    }
    puVar1 = (undefined4 *)*puVar6;
    while (puVar1 != puVar6) {
      piVar10 = puVar1 + 2;
      puVar1 = (undefined4 *)*puVar1;
      if ((int *)*piVar10 != (int *)0x0) {
        (**(code **)(*(int *)*piVar10 + 8))();
      }
      FUN_0090cf63();
    }
    *puVar6 = puVar6;
    puVar6[1] = puVar6;
    FUN_0090cf63();
  }
  return;
}



#pragma code_seg(".text$00706EA0")
void  FUN_00706ea0(int param_1, int param_2, undefined4 param_3)
{
  if (0x40 < (int)(param_2 - param_1 & 0xfffffffcU)) {
    ((uint (*)())FUN_007062d0)(param_1,param_1 + 0x40,param_3);
    FUN_00704a90(param_1 + 0x40,param_2,0,param_3);
    return;
  }
  ((uint (*)())FUN_007062d0)(param_1,param_2,param_3);
  return;
}



#pragma code_seg(".text$00706F40")
void  FUN_00706f40(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 param_4, code *param_5)
{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  
  ((uint (*)())FUN_00705550)(param_1,param_2,param_5,0,0);
  for (puVar3 = param_2; puVar3 < param_3; puVar3 = puVar3 + 1) {
    cVar2 = (*param_5)(*puVar3,*param_1);
    if (cVar2 != '\0') {
      uVar1 = *puVar3;
      *puVar3 = *param_1;
      FUN_00704af0(param_1,0,(int)param_2 - (int)param_1 >> 2,uVar1,param_5);
    }
  }
  ((uint (*)())FUN_00706340)(param_1,param_2,param_5);
  return;
}



/* mac: cSC4TractDeveloper::ReadSimulatorTunableValues (mac 000ebf4c, const) */
#pragma code_seg(".text$00706FC0")
/* WARNING: Removing unreachable block (ram,0x00707168) */ void __fastcall FUN_00706fc0(int param_1)
{
  uint stack0xffffffc3;

  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int local_14;
  
  cVar1 = (**(code **)(**(uint**)&DAT_00b43ca8 + 0xc))();
  if (cVar1 != '\0') {
    piVar2 = (int *)(**(code **)(local_14 + 0x1c))();
    *(undefined4 *)(param_1 + 0x40) = 0x3fc00000;
    FUN_005fd4f0(piVar2);
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0x3f99999a;
    piVar3 = (int *)(**(code **)(*piVar2 + 0x24))();
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x14))();
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x1bc))();
      *(undefined4 *)(param_1 + 0x44) = *puVar4;
      *(undefined4 *)(param_1 + 0x48) = puVar4[1];
    }
    *(undefined4 *)(param_1 + 0x4c) = 0x3fc00000;
    FUN_005fd4f0(piVar2,0x47e2c502);
    *(undefined4 *)(param_1 + 0x50) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x54) = 0x3e4ccccd;
    piVar3 = (int *)(**(code **)(*piVar2 + 0x24))();
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x14))();
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x1bc))();
      *(undefined4 *)(param_1 + 0x50) = *puVar4;
      *(undefined4 *)(param_1 + 0x54) = puVar4[1];
    }
    *(undefined4 *)(param_1 + 0x58) = 0x41200000;
    *(undefined4 *)(param_1 + 0x5c) = 0x40a00000;
    piVar3 = (int *)(**(code **)(*piVar2 + 0x24))(0x47e2c511);
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x14))();
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x1bc))();
      *(undefined4 *)(param_1 + 0x58) = *puVar4;
      *(undefined4 *)(param_1 + 0x5c) = puVar4[1];
    }
    *(undefined4 *)(param_1 + 0x60) = 0x3e4ccccd;
    FUN_005fd4f0(piVar2,0x47e2c530,(undefined4 *)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 100) = 0x3c23d70a;
    *(undefined4 *)(param_1 + 0x68) = 0x3dcccccd;
    piVar3 = (int *)(**(code **)(*piVar2 + 0x24))(0x47e2c531);
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x14))();
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x1bc))();
      *(undefined4 *)(param_1 + 100) = *puVar4;
      *(undefined4 *)(param_1 + 0x68) = puVar4[1];
    }
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_005fd390(piVar2,0x47e2c540,(undefined1 *)(param_1 + 0x6c));
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x70);
    piVar3 = (int *)(**(code **)(*piVar2 + 0x24))(0x47e2c550);
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x14))();
      iVar5 = (**(code **)(*piVar3 + 0x19c))();
      iVar6 = (**(code **)(*piVar3 + 0x10))();
      FUN_00414040(*(undefined4 *)(param_1 + 0x74),iVar5,iVar5 + iVar6 * 4,&stack0xffffffc3);
    }
    if (*(int *)(param_1 + 0x118) == *(int *)(param_1 + 0x11c)) {
      *(undefined4 *)(param_1 + 0x124) = 0;
      FUN_00462c10(param_1 + 0x70);
    }
    if ((uint)(*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) >> 2) <=
        *(uint *)(param_1 + 0x124)) {
      *(undefined4 *)(param_1 + 0x124) = 0;
    }
    if (*(int *)(param_1 + 0x7c) == 0) {
      *(undefined4 *)(param_1 + 0x7c) = 0x28;
      FUN_005fd450(piVar2,0x47e2c551,(undefined4 *)(param_1 + 0x7c));
    }
    (**(code **)(iRam47e2c510 + 8))();
  }
  return;
}



/* mac: cSC4TractDeveloper::CandidateLot::operator= (mac 0064e8d6, fp) */
#pragma code_seg(".text$00707240")
undefined4 * __fastcall FUN_00707240(undefined4 *param_1, int _edx, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_2 + 5);
  *(undefined1 *)((int)param_1 + 0x15) = *(undefined1 *)((int)param_2 + 0x15);
  ((uint (__fastcall*)())FUN_00705950)(param_2 + 6);
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  puVar2 = param_2 + 0x12;
  puVar3 = param_1 + 0x12;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_2 + 0x1b);
  FUN_0050db90(param_2 + 0x1c);
  FUN_0050db90(param_2 + 0x1f);
  FUN_0050db90(param_2 + 0x22);
  FUN_0050db90(param_2 + 0x25);
  *(undefined1 *)(param_1 + 0x28) = *(undefined1 *)(param_2 + 0x28);
  return param_1;
}



#pragma code_seg(".text$00707320")
void  FUN_00707320(undefined4 param_1)
{
  undefined1 local_1;
  
  if (DAT_00b4afd0 != DAT_00b4afd4) {
    if (DAT_00b4afd0 != (undefined4 *)0x0) {
      **(uint**)&DAT_00b4afd0 = param_1;
    }
    DAT_00b4afd0 = DAT_00b4afd0 + 1;
    return;
  }
  FUN_0051ca60(DAT_00b4afd0,&param_1,&local_1,1,1);
  return;
}


