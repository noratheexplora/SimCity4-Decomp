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
uint __fastcall FUN_005d2080(int param_1);
uint __fastcall FUN_005d20a0(int param_1);
void __fastcall FUN_005d21c0(int param_1);
undefined4 * __fastcall FUN_005d2290(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_005d22f0(int *param_1, int _edx, int *param_2, undefined4 param_3);
undefined4 * __fastcall FUN_005d23b0(undefined4 *param_1, int _edx, byte param_2);
uint __fastcall FUN_005d2410(int *param_1, int _edx, int *param_2, undefined4 param_3);
uint  FUN_005d2420(undefined4 param_1, int *param_2, undefined4 param_3);
void __fastcall FUN_005d2550(undefined4 *param_1);
void  FUN_005d2670();
undefined4 __fastcall FUN_005d2720(undefined4 param_1, int _edx, byte param_2);
undefined1 *  FUN_005d2990(undefined1 *param_1, undefined4 param_2);
undefined1 __fastcall FUN_005d2c70(int param_1, int _edx, char *param_2, char *param_3);
undefined1 __fastcall FUN_005d2d50(int *param_1, int _edx, char *param_2);
undefined4 __fastcall FUN_005d2dd0(int param_1, int _edx, undefined4 *param_2, undefined4 param_3, undefined4 param_4);
int * __fastcall FUN_005d2eb0(int *param_1, int _edx, int *param_2);
bool __fastcall FUN_005d2f60(int param_1, int _edx, int *param_2, uint param_3);
undefined1 *  FUN_005d3060(undefined1 *param_1);
void __fastcall FUN_005d30b0(int *param_1, int _edx, int *param_2, int param_3, int param_4, uint *param_5, int param_6);
undefined1 *  FUN_005d31a0(int param_1, undefined4 param_2);
void __fastcall FUN_005d3250(int param_1);
int * __fastcall FUN_005d32d0(int *param_1, int _edx, int *param_2);
void __fastcall FUN_005d3390(int *param_1, int _edx, int *param_2, uint *param_3);
undefined4 * __fastcall FUN_005d3450(undefined4 *param_1);
int * __fastcall FUN_005d3530(int *param_1, int _edx, int *param_2, int param_3, uint *param_4);
undefined4 * __fastcall FUN_005d3740(undefined4 *param_1);
void __fastcall FUN_005d3800(undefined4 *param_1);
char __fastcall FUN_005d38d0(int param_1);
undefined1  FUN_005d3b70();
undefined *  FUN_005d3c8b();
undefined4 __fastcall FUN_005d3de0(int param_1);
undefined *  FUN_005d3fb3();
undefined4  FUN_005d3fd9();
undefined4 __fastcall FUN_005d4290(undefined4 param_1, int _edx, byte param_2);
uint * __fastcall FUN_005d42b0(int *param_1, int _edx, uint *param_2);
undefined4 __fastcall FUN_005d43f0(int param_1, int _edx, int *param_2, int param_3, int param_4);
char __fastcall FUN_005d4600(int param_1, int _edx, int *param_2, int param_3, undefined4 param_4);
undefined *  FUN_005d4778();
void __fastcall FUN_005d4950(int *param_1);
undefined4  FUN_005d499a();
uint FUN_00407fa0();
uint FUN_0040d5e0();
uint FUN_0040daf0();
uint FUN_004610a0();
uint FUN_00497520();
uint FUN_005447b0();
uint FUN_0054db10();
uint FUN_005d17c0();
uint FUN_005d2880();
uint FUN_005d2fe0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_006809e0();
uint FUN_0080e070();
uint FUN_0080e810();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d990();
uint FUN_0090da1e();
uint FUN_0090ddf1();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00932fcf();
uint FUN_009700e5();
uint FUN_009710f2();
uint FUN_0097212d();
uint FUN_009d7e63();
uint FUN_009eef04();
uint FUN_00a6efc0();
uint FUN_00a6efd0();
uint FUN_00a6efe0();
uint FUN_00a6eff0();
extern undefined DAT_005d3cac;
extern undefined DAT_005d3fd0;
extern undefined DAT_005d47c5;
extern undefined DAT_00989680;
extern undefined DAT_00aa2278;
extern undefined DAT_00b43ccc;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa2280;
extern undefined PTR_FUN_00aa22f4;
extern undefined PTR_FUN_00aa2310;
extern undefined PTR_FUN_00aa2384;
extern undefined PTR_FUN_00aa24f0;
extern undefined PTR_FUN_00aa2598;
extern undefined PTR_FUN_00aa2654;
extern undefined PTR_FUN_00aa268c;
extern undefined PTR_FUN_00aa26b4;
extern undefined PTR_PTR_00aa239c;
extern undefined PTR_PTR_00aa23d4;
extern uint iRam00000002;
extern uint UNK_0098967f;

/* mac: cGZDBSegmentPackedFile::DoCreateNewRecord (mac 0029550a, vtable) */
#pragma code_seg(".text$005D2080")
uint __fastcall FUN_005d2080(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (*(int **)(param_1 + 0x1cc) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005d208c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x1cc) + 0x18))();
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}



/* mac: cGZDBSegmentPackedFile::DoReadRecord (mac 002957d8, vtable) */
#pragma code_seg(".text$005D20A0")
uint __fastcall FUN_005d20a0(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (*(int **)(param_1 + 0x1cc) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005d20ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(int **)(param_1 + 0x1cc) + 0x1c))();
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}



/* mac: cSC4DBSegment::SetPercentageCompletion (mac 002e53ae, const) */
#pragma code_seg(".text$005D21C0")
void __fastcall FUN_005d21c0(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  float10 extraout_ST0;
  
  iVar1 = FUN_009eef04();
  iVar2 = FUN_009eef04();
  iVar2 = (iVar2 / 2) * 2;
  if ((float10)*(float *)(param_1 + 0x1d8) < extraout_ST0) {
    *(float *)(param_1 + 0x1d8) = (float)extraout_ST0;
  }
  if (iVar2 + (iVar1 / 2) * -2 != 0 && (iVar1 / 2) * 2 <= iVar2) {
    iVar1 = FUN_009133da(0x2c);
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009134d6();
    }
    (**(code **)(*piVar3 + 4))();
    (**(code **)(*piVar3 + 0x14))(0xc9e30725);
    iVar1 = *piVar3;
    uVar4 = FUN_009eef04();
    (**(code **)(iVar1 + 0x2c))(uVar4);
    (**(code **)(**(int **)(param_1 + 0x1d0) + 0xc))(piVar3);
    (**(code **)(*piVar3 + 8))();
  }
  return;
}



#pragma code_seg(".text$005D2290")
undefined4 * __fastcall FUN_005d2290(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00aa22f4;
  param_1[2] = &PTR_FUN_00aa2280;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  FUN_0090d990();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$005D22F0")
void __fastcall FUN_005d22f0(int *param_1, int _edx, int *param_2, undefined4 param_3)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *unaff_EDI;
  
  cVar2 = (**(code **)(*param_1 + 0x58))();
  piVar3 = param_2;
  if (cVar2 == '\0') {
    return;
  }
  if (param_2 != (int *)0x0) {
    piVar1 = (int *)param_1[3];
    if (param_2 != piVar1) {
      (**(code **)(*param_2 + 4))();
      param_1[3] = (int)piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
    piVar3 = (int *)(**(code **)(*(int *)param_1[3] + 0xc))();
    param_2 = (int *)0x0;
    cVar2 = (**(code **)(*piVar3 + 0x54))(param_3,&param_2,1);
    if (cVar2 != '\0') {
      piVar1 = (int *)param_1[2];
      if (piVar1 != (int *)0x0) {
        param_1[2] = 0;
        (**(code **)(*piVar1 + 8))();
      }
      cVar2 = (**(code **)*unaff_EDI)(0xc56b8f08,param_1 + 2);
      if (cVar2 == '\0') {
        (**(code **)(*piVar3 + 0x60))(unaff_EDI);
      }
    }
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 8))();
    }
  }
  *(bool *)(param_1 + 1) = param_1[2] != 0;
  return;
}



#pragma code_seg(".text$005D23B0")
undefined4 * __fastcall FUN_005d23b0(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00aa2384;
  param_1[2] = &PTR_FUN_00aa2310;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  FUN_0090d990();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$005D2410")
uint __fastcall FUN_005d2410(int *param_1, int _edx, int *param_2, undefined4 param_3)
{
  uint stack0xfffffff8;

  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined3 uVar7;
  undefined3 extraout_var;
  int *unaff_EBX;
  int unaff_ESI;
  
  uVar4 = (**(code **)(*param_1 + 0x58))();
  piVar5 = param_2;
  if ((char)uVar4 == '\0') {
    return uVar4;
  }
  if (param_2 == (int *)0x0) {
LAB_005d24f2:
    uVar7 = (undefined3)(uVar4 >> 8);
    *(bool *)(param_1 + 1) = param_1[2] != 0;
    if ((param_1[2] == 0) && (piVar5 = (int *)param_1[3], piVar5 != (int *)0x0)) {
      param_1[3] = 0;
      (**(code **)(*piVar5 + 8))();
      uVar7 = extraout_var;
    }
    return CONCAT31(uVar7,(char)param_1[1]);
  }
  piVar1 = (int *)param_1[3];
  if (param_2 != piVar1) {
    (**(code **)(*param_2 + 4))();
    param_1[3] = (int)piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  piVar5 = (int *)(**(code **)(*(int *)param_1[3] + 0xc))();
  uVar6 = param_3;
  param_2 = (int *)0x0;
  uVar4 = (**(code **)(*piVar5 + 0x54))(param_3,&param_2);
  if ((char)uVar4 == '\0') {
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 8))();
      unaff_EBX = (int *)0x0;
    }
    uVar4 = (**(code **)(*piVar5 + 0x58))(uVar6,&stack0xfffffff8);
  }
  if (unaff_EBX != (int *)0x0) {
    piVar2 = (int *)param_1[2];
    piVar1 = param_1 + 2;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 8))();
    }
    cVar3 = (**(code **)*unaff_EBX)(0xc56b8f08,piVar1);
    if (cVar3 != '\0') {
      if ((char)unaff_EBX == '\0') {
        uVar6 = (**(code **)(*(int *)*piVar1 + 0xd0))();
      }
      else {
        uVar6 = 0;
      }
      uVar4 = (**(code **)(*(int *)*piVar1 + 0xdc))(uVar6);
      if (param_2 != (int *)0x0) {
        uVar4 = (**(code **)(*param_2 + 8))();
      }
      goto LAB_005d24f2;
    }
    uVar4 = 0;
    if (unaff_ESI != 0) {
      (**(code **)(*piVar5 + 0x60))(unaff_ESI);
      uVar4 = (**(code **)(iRam00000002 + 8))();
    }
  }
  return uVar4 & 0xffffff00;
}



#pragma code_seg(".text$005D2420")
uint  FUN_005d2420(undefined4 param_1, int *param_2, undefined4 param_3)
{
  uint stack0xfffffffc;

  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 in_EAX;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined3 uVar7;
  undefined3 extraout_var;
  int *unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  bool bVar8;
  
  piVar4 = param_2;
  if (param_2 == (int *)0x0) {
LAB_005d24f2:
    bVar8 = *(int *)(unaff_EDI + 8) != 0;
    uVar7 = (undefined3)((uint)in_EAX >> 8);
    *(bool *)(unaff_EDI + 4) = bVar8;
    if ((!bVar8) && (piVar4 = *(int **)(unaff_EDI + 0xc), piVar4 != (int *)0x0)) {
      *(undefined4 *)(unaff_EDI + 0xc) = 0;
      (**(code **)(*piVar4 + 8))();
      uVar7 = extraout_var;
    }
    return CONCAT31(uVar7,*(undefined1 *)(unaff_EDI + 4));
  }
  piVar2 = *(int **)(unaff_EDI + 0xc);
  if (param_2 != piVar2) {
    (**(code **)(*param_2 + 4))();
    *(int **)(unaff_EDI + 0xc) = piVar4;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
  }
  piVar4 = (int *)(**(code **)(**(int **)(unaff_EDI + 0xc) + 0xc))();
  uVar6 = param_3;
  param_2 = (int *)0x0;
  uVar5 = (**(code **)(*piVar4 + 0x54))(param_3,&param_2);
  if ((char)uVar5 == '\0') {
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 8))();
      unaff_EBX = (int *)0x0;
    }
    uVar5 = (**(code **)(*piVar4 + 0x58))(uVar6,&stack0xfffffffc);
  }
  if (unaff_EBX != (int *)0x0) {
    piVar2 = *(int **)(unaff_EDI + 8);
    puVar1 = (undefined4 *)(unaff_EDI + 8);
    if (piVar2 != (int *)0x0) {
      *puVar1 = 0;
      (**(code **)(*piVar2 + 8))();
    }
    cVar3 = (**(code **)*unaff_EBX)(0xc56b8f08,puVar1);
    if (cVar3 != '\0') {
      if ((char)unaff_EBX == '\0') {
        uVar6 = (**(code **)(*(int *)*puVar1 + 0xd0))();
      }
      else {
        uVar6 = 0;
      }
      in_EAX = (**(code **)(*(int *)*puVar1 + 0xdc))(uVar6);
      if (param_2 != (int *)0x0) {
        in_EAX = (**(code **)(*param_2 + 8))();
      }
      goto LAB_005d24f2;
    }
    uVar5 = 0;
    if (unaff_ESI != 0) {
      (**(code **)(*piVar4 + 0x60))(unaff_ESI);
      uVar5 = (**(code **)(iRam00000002 + 8))();
    }
  }
  return uVar5 & 0xffffff00;
}



#pragma code_seg(".text$005D2550")
void __fastcall FUN_005d2550(undefined4 *param_1)
{
  int *piVar1;
  char cVar2;
  
  *param_1 = &PTR_FUN_00aa2654;
  param_1[1] = &PTR_FUN_00aa2598;
  param_1[2] = &PTR_FUN_00aa24f0;
  cVar2 = (**(code **)(param_1[2] + 0x1c))();
  if (cVar2 != '\0') {
    (**(code **)(*(int *)param_1[0x73] + 0x1c))();
    (**(code **)(*(int *)param_1[0x73] + 0x10))();
    FUN_009710f2();
  }
  piVar1 = (int *)param_1[0x73];
  if (piVar1 != (int *)0x0) {
    param_1[0x73] = 0;
    (**(code **)(*piVar1 + 8))();
  }
  piVar1 = (int *)param_1[0x74];
  if (piVar1 != (int *)0x0) {
    param_1[0x74] = 0;
    (**(code **)(*piVar1 + 8))();
  }
  if ((int *)param_1[0x74] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x74] + 8))();
  }
  if ((int *)param_1[0x73] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x73] + 8))();
  }
  FUN_009700e5();
  return;
}



/* mac: __ZThn4_N22cGZDBSegmentPackedFile4InitEv (mac 006ea02c, fp) */
#pragma code_seg(".text$005D2670")
void  FUN_005d2670()
{
  thunk_FUN_0097932b();
  return;
}



#pragma code_seg(".text$005D2720")
undefined4 __fastcall FUN_005d2720(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_005d2550)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$005D2990")
undefined1 *  FUN_005d2990(undefined1 *param_1, undefined4 param_2)
{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  
  puVar4 = (undefined1 *)FUN_0090cf54(0x18);
  if ((undefined4 *)(puVar4 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(puVar4 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    piVar1 = *(int **)(param_1 + 0x14);
    *(int **)(puVar4 + 0x14) = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  *puVar4 = *param_1;
  *(undefined4 *)(puVar4 + 8) = 0;
  *(undefined4 *)(puVar4 + 0xc) = 0;
  *(undefined4 *)(puVar4 + 4) = param_2;
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar5 = ((uint (*)())FUN_005d2990)(*(int *)(param_1 + 0xc),puVar4);
    *(undefined4 *)(puVar4 + 0xc) = uVar5;
  }
  puVar3 = puVar4;
  for (puVar2 = *(undefined1 **)(param_1 + 8); puVar2 != (undefined1 *)0x0;
      puVar2 = *(undefined1 **)(puVar2 + 8)) {
    puVar6 = (undefined1 *)FUN_0090cf54(0x18);
    if ((undefined4 *)(puVar6 + 0x10) != (undefined4 *)0x0) {
      *(undefined4 *)(puVar6 + 0x10) = *(undefined4 *)(puVar2 + 0x10);
      piVar1 = *(int **)(puVar2 + 0x14);
      *(int **)(puVar6 + 0x14) = piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    *puVar6 = *puVar2;
    *(undefined4 *)(puVar6 + 8) = 0;
    *(undefined4 *)(puVar6 + 0xc) = 0;
    *(undefined1 **)(puVar3 + 8) = puVar6;
    *(undefined1 **)(puVar6 + 4) = puVar3;
    if (*(int *)(puVar2 + 0xc) != 0) {
      uVar5 = ((uint (*)())FUN_005d2990)(*(int *)(puVar2 + 0xc),puVar6);
      *(undefined4 *)(puVar6 + 0xc) = uVar5;
    }
    puVar3 = puVar6;
  }
  return puVar4;
}



#pragma code_seg(".text$005D2C70")
undefined1 __fastcall FUN_005d2c70(int param_1, int _edx, char *param_2, char *param_3)
{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  char *pcVar4;
  char **ppcVar5;
  char *pcStack_18;
  undefined **local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  undefined4 local_4;
  
  local_10 = (undefined1 *)0x0;
  local_c = (undefined1 *)0x0;
  local_8 = (undefined1 *)0x0;
  local_10 = (undefined1 *)FUN_0090cf54(8);
  local_8 = local_10 + 8;
  *local_10 = 0;
  local_14 = &PTR_FUN_00a80810;
  local_4 = 0;
  local_c = local_10;
  if ((*(char *)(param_1 + 4) == '\0') ||
     (cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x60))(&local_14), cVar1 == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)(param_1 + 4) = uVar2;
  pcVar3 = (char *)FUN_009d7e63();
  pcVar4 = pcVar3;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcStack_18 = pcVar4 + (1 - (int)(pcVar3 + 1));
  ppcVar5 = &pcStack_18;
  if (param_3 <= pcVar4 + (1 - (int)(pcVar3 + 1))) {
    ppcVar5 = &param_3;
  }
  pcVar4 = pcVar3 + (int)*ppcVar5;
  for (; pcVar3 < pcVar4; pcVar3 = pcVar3 + 1) {
    *param_2 = *pcVar3;
    param_2 = param_2 + 1;
  }
  uVar2 = *(undefined1 *)(param_1 + 4);
  local_14 = &PTR_FUN_00a80810;
  if (local_10 != (undefined1 *)0x0) {
    FUN_0090cf63(local_10);
  }
  return uVar2;
}



#pragma code_seg(".text$005D2D50")
undefined1 __fastcall FUN_005d2d50(int *param_1, int _edx, char *param_2)
{
  char *pcVar1;
  undefined1 uVar2;
  char *pcVar3;
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  pcVar1 = param_2;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_00407fa0(param_2,pcVar3,&param_2);
  local_14 = &PTR_FUN_00a80810;
  local_4 = 0;
  uVar2 = (**(code **)(*param_1 + 0x3c))(&local_14);
  if (local_14 != (undefined **)0x0) {
    FUN_0090cf63(local_14);
  }
  return uVar2;
}



#pragma code_seg(".text$005D2DD0")
undefined4 __fastcall FUN_005d2dd0(int param_1, int _edx, undefined4 *param_2, undefined4 param_3, undefined4 param_4)
{
  uint stack0xffffffe4;
  uint stack0xffffffec;

  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  int *piVar5;
  
  puVar2 = param_2;
  *param_2 = 0;
  FUN_00497520(&param_2,&param_4);
  puVar3 = param_2;
  if (param_2 != *(undefined4 **)(param_1 + 0x1c)) {
    puVar1 = param_2 + 7;
    FUN_00497520(&param_2,&param_3);
    if (param_2 != (undefined4 *)*puVar1) {
      piVar5 = (int *)param_2[5];
      *puVar2 = piVar5;
      (**(code **)(*piVar5 + 4))();
      return 1;
    }
    piVar5 = (int *)FUN_0090ddf1();
    cVar4 = (**(code **)(*piVar5 + 0xc))(param_4,0xe4fda3d4,puVar2);
    if (cVar4 != '\0') {
      FUN_0080e070(&stack0xffffffec,&stack0xffffffe4);
      puVar3[6] = puVar3[6] + 1;
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
      FUN_005447b0(*puVar2);
      return 1;
    }
  }
  return 0;
}



#pragma code_seg(".text$005D2EB0")
int * __fastcall FUN_005d2eb0(int *param_1, int _edx, int *param_2)
{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  
  *param_1 = 0;
  puVar3 = (undefined1 *)FUN_0090cf54(0x18);
  *param_1 = (int)puVar3;
  param_1[1] = 0;
  iVar1 = *(int *)(*param_2 + 4);
  *puVar3 = 0;
  if (iVar1 != 0) {
    iVar1 = *param_1;
    uVar4 = ((uint (*)())FUN_005d2990)(*(undefined4 *)(*param_2 + 4),iVar1);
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



#pragma code_seg(".text$005D2F60")
bool __fastcall FUN_005d2f60(int param_1, int _edx, int *param_2, uint param_3)
{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  int *piVar5;
  bool bVar6;
  
  uVar1 = param_3;
  bVar6 = false;
  if (param_3 < 0x3d091) {
    puVar3 = (undefined4 *)(**(code **)(*param_2 + 0xd8))();
    piVar5 = (int *)(param_1 + 0x38);
    param_3 = param_3 & 0xffffff00;
    FUN_004610a0(uVar1 + 1,&param_3);
    cVar2 = (**(code **)(*param_2 + 0x6c))(*piVar5,uVar1);
    bVar6 = cVar2 != '\0';
    if (bVar6) {
      *(undefined1 *)(*piVar5 + uVar1) = 0;
      uVar4 = FUN_00932fcf(*piVar5,uVar1);
      *puVar3 = uVar4;
    }
    (**(code **)(*param_2 + 0xdc))(unaff_EBX);
  }
  return bVar6;
}



#pragma code_seg(".text$005D3060")
undefined1 *  FUN_005d3060(undefined1 *param_1)
{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_0090cf54(0x28);
  if ((undefined4 *)(puVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(puVar1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(puVar1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
    ((uint (__fastcall*)())FUN_005d2eb0)(param_1 + 0x1c);
  }
  *puVar1 = *param_1;
  *(undefined4 *)(puVar1 + 8) = 0;
  *(undefined4 *)(puVar1 + 0xc) = 0;
  return puVar1;
}



#pragma code_seg(".text$005D30B0")
void __fastcall FUN_005d30b0(int *param_1, int _edx, int *param_2, int param_3, int param_4, uint *param_5, int param_6)
{
  int iVar1;
  int iVar2;
  
  if ((param_4 == *param_1) ||
     ((param_6 == 0 && ((param_3 != 0 || (*param_5 < *(uint *)(param_4 + 0x10))))))) {
    iVar2 = FUN_0090cf54(0x28);
    if ((uint *)(iVar2 + 0x10) != (uint *)0x0) {
      *(uint *)(iVar2 + 0x10) = *param_5;
      *(uint *)(iVar2 + 0x14) = param_5[1];
      *(uint *)(iVar2 + 0x18) = param_5[2];
      ((uint (__fastcall*)())FUN_005d2eb0)(param_5 + 3);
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
    iVar2 = FUN_0090cf54(0x28);
    if ((uint *)(iVar2 + 0x10) != (uint *)0x0) {
      *(uint *)(iVar2 + 0x10) = *param_5;
      *(uint *)(iVar2 + 0x14) = param_5[1];
      *(uint *)(iVar2 + 0x18) = param_5[2];
      ((uint (__fastcall*)())FUN_005d2eb0)(param_5 + 3);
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



#pragma code_seg(".text$005D31A0")
undefined1 *  FUN_005d31a0(int param_1, undefined4 param_2)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  
  puVar3 = (undefined1 *)((uint (*)())FUN_005d3060)(param_1);
  *(undefined4 *)(puVar3 + 4) = param_2;
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar4 = ((uint (*)())FUN_005d31a0)(*(int *)(param_1 + 0xc),puVar3);
    *(undefined4 *)(puVar3 + 0xc) = uVar4;
  }
  puVar2 = puVar3;
  for (puVar1 = *(undefined1 **)(param_1 + 8); puVar1 != (undefined1 *)0x0;
      puVar1 = *(undefined1 **)(puVar1 + 8)) {
    puVar5 = (undefined1 *)FUN_0090cf54(0x28);
    if ((undefined4 *)(puVar5 + 0x10) != (undefined4 *)0x0) {
      *(undefined4 *)(puVar5 + 0x10) = *(undefined4 *)(puVar1 + 0x10);
      *(undefined4 *)(puVar5 + 0x14) = *(undefined4 *)(puVar1 + 0x14);
      *(undefined4 *)(puVar5 + 0x18) = *(undefined4 *)(puVar1 + 0x18);
      ((uint (__fastcall*)())FUN_005d2eb0)(puVar1 + 0x1c);
    }
    *puVar5 = *puVar1;
    *(undefined4 *)(puVar5 + 8) = 0;
    *(undefined4 *)(puVar5 + 0xc) = 0;
    *(undefined1 **)(puVar2 + 8) = puVar5;
    *(undefined1 **)(puVar5 + 4) = puVar2;
    if (*(int *)(puVar1 + 0xc) != 0) {
      uVar4 = ((uint (*)())FUN_005d31a0)(*(int *)(puVar1 + 0xc),puVar5);
      *(undefined4 *)(puVar5 + 0xc) = uVar4;
    }
    puVar2 = puVar5;
  }
  return puVar3;
}



#pragma code_seg(".text$005D3250")
void __fastcall FUN_005d3250(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0xc) = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_005d2fe0(*(undefined4 *)(*piVar1 + 4));
    *(int *)(*piVar1 + 8) = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(int *)(*piVar1 + 0xc) = *piVar1;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  piVar1 = (int *)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_005d2fe0(*(undefined4 *)(*piVar1 + 4));
    *(int *)(*piVar1 + 8) = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(int *)(*piVar1 + 0xc) = *piVar1;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  piVar1 = *(int **)(param_1 + 0x34);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x34) = 0;
                    /* WARNING: Could not recover jumptable at 0x005d32c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 8))();
    return;
  }
  return;
}



#pragma code_seg(".text$005D32D0")
int * __fastcall FUN_005d32d0(int *param_1, int _edx, int *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 != param_2) {
    if (param_1[1] != 0) {
      FUN_005d2fe0(*(undefined4 *)(*param_1 + 4));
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
    uVar3 = ((uint (*)())FUN_005d31a0)(*(int *)(*param_2 + 4),iVar1);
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



#pragma code_seg(".text$005D3390")
void __fastcall FUN_005d3390(int *param_1, int _edx, int *param_2, uint *param_3)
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
      piVar3 = (int *)((uint (__fastcall*)())FUN_005d30b0)(&param_3,0,iVar5,puVar2,0);
      *param_2 = *piVar3;
      *(undefined1 *)(param_2 + 1) = 1;
      return;
    }
    FUN_006809e0();
  }
  if (*(uint *)((int)param_3 + 0x10) < *puVar2) {
    piVar3 = (int *)((uint (__fastcall*)())FUN_005d30b0)(&param_3,0,iVar5,puVar2,0);
    iVar1 = *piVar3;
    *(undefined1 *)(param_2 + 1) = 1;
    *param_2 = iVar1;
    return;
  }
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = (int)param_3;
  return;
}



/* mac: cSC4COMSerializer::cSC4COMSerializer (mac 002e7e0c, fp) */
#pragma code_seg(".text$005D3450")
undefined4 * __fastcall FUN_005d3450(undefined4 *param_1)
{
  undefined1 *puVar1;
  
  FUN_0090da1e();
  param_1[2] = &PTR_PTR_00aa23d4;
  *param_1 = &PTR_FUN_00aa26b4;
  param_1[2] = &PTR_FUN_00aa268c;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(0x28);
  param_1[4] = puVar1;
  param_1[5] = 0;
  *puVar1 = 0;
  *(undefined4 *)(param_1[4] + 4) = 0;
  *(undefined4 *)(param_1[4] + 8) = param_1[4];
  *(undefined4 *)(param_1[4] + 0xc) = param_1[4];
  param_1[7] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(0x28);
  param_1[7] = puVar1;
  param_1[8] = 0;
  *puVar1 = 0;
  *(undefined4 *)(param_1[7] + 4) = 0;
  *(undefined4 *)(param_1[7] + 8) = param_1[7];
  *(undefined4 *)(param_1[7] + 0xc) = param_1[7];
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  ((uint (__fastcall*)())FUN_005d3250)();
  return param_1;
}



#pragma code_seg(".text$005D3530")
int * __fastcall FUN_005d3530(int *param_1, int _edx, int *param_2, int param_3, uint *param_4)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  undefined1 local_8 [8];
  
  iVar1 = *param_1;
  if (param_3 == *(int *)(iVar1 + 8)) {
    if (param_1[1] == 0) {
      piVar3 = (int *)((uint (__fastcall*)())FUN_005d3390)(local_8,param_4);
      *param_2 = *piVar3;
      return param_2;
    }
    uVar2 = *param_4;
    if (uVar2 < *(uint *)(param_3 + 0x10)) {
      ((uint (__fastcall*)())FUN_005d30b0)(param_2,param_3,param_3,param_4,0);
      return param_2;
    }
    if (uVar2 <= *(uint *)(param_3 + 0x10)) {
LAB_005d359e:
      *param_2 = param_3;
      return param_2;
    }
    FUN_005d17c0();
    if (param_3 == *param_1) {
      ((uint (__fastcall*)())FUN_005d30b0)(param_2,0,param_3,param_4,param_3);
      return param_2;
    }
    if (uVar2 < *(uint *)(param_3 + 0x10)) {
LAB_005d35e5:
      if (*(int *)(param_3 + 0xc) != 0) {
        ((uint (__fastcall*)())FUN_005d30b0)(param_2,param_3,param_3,param_4,0);
        return param_2;
      }
      ((uint (__fastcall*)())FUN_005d30b0)(param_2,0,param_3,param_4,param_3);
      return param_2;
    }
  }
  else if (param_3 == iVar1) {
    if (*(uint *)(*(int *)(iVar1 + 0xc) + 0x10) < *param_4) {
      ((uint (__fastcall*)())FUN_005d30b0)(param_2,0,*(int *)(iVar1 + 0xc),param_4,param_3);
      return param_2;
    }
  }
  else {
    FUN_006809e0();
    uVar2 = *param_4;
    bVar4 = uVar2 < *(uint *)(param_3 + 0x10);
    if ((bVar4) && (*(uint *)(param_3 + 0x10) < uVar2)) {
      if (*(int *)(param_3 + 0xc) != 0) {
        ((uint (__fastcall*)())FUN_005d30b0)(param_2,param_3,param_3,param_4,0);
        return param_2;
      }
      ((uint (__fastcall*)())FUN_005d30b0)(param_2,0,param_3,param_4,param_3);
      return param_2;
    }
    FUN_005d17c0();
    bVar5 = !bVar4;
    if (!bVar4) {
      bVar5 = *(uint *)(param_3 + 0x10) < uVar2;
      if (!bVar5) goto LAB_005d359e;
      if ((param_3 == *param_1) || (uVar2 < *(uint *)(param_3 + 0x10))) goto LAB_005d35e5;
    }
    if (bVar4 == bVar5) goto LAB_005d359e;
  }
  piVar3 = (int *)((uint (__fastcall*)())FUN_005d3390)(local_8,param_4);
  *param_2 = *piVar3;
  return param_2;
}



/* mac: cSC4DBSegment::cSC4DBSegment (mac 002e7ede, calls) */
#pragma code_seg(".text$005D3740")
undefined4 * __fastcall FUN_005d3740(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_PTR_00aa239c;
  FUN_0097212d();
  *param_1 = &PTR_FUN_00aa2654;
  param_1[1] = &PTR_FUN_00aa2598;
  param_1[2] = &PTR_FUN_00aa24f0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  iVar2 = FUN_005e55e0(0x44);
  if (iVar2 != 0) {
    iVar2 = ((uint (__fastcall*)())FUN_005d3450)();
    if (iVar2 != 0) {
      piVar3 = (int *)(iVar2 + 8);
      goto LAB_005d37a3;
    }
  }
  piVar3 = (int *)0x0;
LAB_005d37a3:
  piVar1 = (int *)param_1[0x73];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    param_1[0x73] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  piVar1 = DAT_00b43ccc;
  piVar3 = (int *)param_1[0x74];
  if (DAT_00b43ccc != piVar3) {
    if (DAT_00b43ccc != (int *)0x0) {
      (**(code **)(**(uint**)&DAT_00b43ccc + 4))();
    }
    param_1[0x74] = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
  }
  return param_1;
}



#pragma code_seg(".text$005D3800")
void __fastcall FUN_005d3800(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_00aa26b4;
  param_1[2] = &PTR_FUN_00aa268c;
  if ((param_1[10] == 2) && (*(char *)((int)param_1 + 0x31) == '\0')) {
    (**(code **)(param_1[2] + 0x1c))();
  }
  ((uint (__fastcall*)())FUN_005d3250)();
  if (param_1[0xe] != 0) {
    FUN_0090cf63(param_1[0xe]);
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 8))();
  }
  piVar1 = param_1 + 7;
  if (param_1[8] != 0) {
    FUN_005d2fe0(*(undefined4 *)(*piVar1 + 4));
    *(int *)(*piVar1 + 8) = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(int *)(*piVar1 + 0xc) = *piVar1;
    param_1[8] = 0;
  }
  if (*piVar1 != 0) {
    FUN_0090cf63(*piVar1);
  }
  piVar1 = param_1 + 4;
  if (param_1[5] != 0) {
    FUN_005d2fe0(*(undefined4 *)(*piVar1 + 4));
    *(int *)(*piVar1 + 8) = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(int *)(*piVar1 + 0xc) = *piVar1;
    param_1[5] = 0;
  }
  if (*piVar1 != 0) {
    FUN_0090cf63(*piVar1);
  }
  FUN_0090d990();
  return;
}



/* mac: cGZDBSegmentPackedFile::GetResourceKeyList (mac 00294a1a, vtable) */
#pragma code_seg(".text$005D38D0")
char __fastcall FUN_005d38d0(int param_1)
{
  uint stack0xffffff30;

  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  bool bVar9;
  int local_bc [2];
  undefined1 local_b4 [4];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  uint uStack_a4;
  int local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  int *local_94;
  int iStack_90;
  undefined4 local_8c;
  int local_88;
  int iStack_84;
  int *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_70;
  int local_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  int *local_58;
  undefined *local_54;
  int iStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 *local_44;
  int local_40;
  int local_38;
  int *piStack_34;
  int local_30;
  int local_2c;
  uint uStack_28;
  int local_24;
  int *local_20;
  int *local_1c;
  char local_15;
  undefined1 *local_14;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  pcStack_c = FUN_00a6efc0;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffff30;
  local_15 = '\0';
  cVar3 = '\0';
  if ((*(int *)(param_1 + 0x20) == 1) && (*(char *)(param_1 + 0x28) == '\0')) {
    local_1c = (int *)0x0;
    local_b0 = 0x499b23fe;
    local_ac = 0x299b2d1b;
    local_a8 = 0;
    ExceptionList = &pvStack_10;
    local_2c = param_1;
    cVar3 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x14))(&local_b0,&local_1c);
    if (cVar3 != '\0') {
      local_15 = '\x01';
      (**(code **)(*local_1c + 0x24))(&local_a0);
      (**(code **)(*local_1c + 0x24))(&local_24);
      (**(code **)(*local_1c + 0x24))(local_b4);
      if (local_a0 == 1) {
        while (local_24 != 0) {
          local_24 = local_24 + -1;
          (**(code **)(*local_1c + 0x24))(&local_98);
          local_44 = (undefined1 *)0x0;
          local_44 = (undefined1 *)FUN_0090cf54(0x18);
          local_40 = 0;
          *local_44 = 0;
          *(undefined4 *)(local_44 + 4) = 0;
          *(undefined1 **)(local_44 + 8) = local_44;
          *(undefined1 **)(local_44 + 0xc) = local_44;
          local_7c = local_98;
          local_78 = local_4c;
          local_74 = local_48;
          ((uint (__fastcall*)())FUN_005d2eb0)(&local_44);
          ((uint (__fastcall*)())FUN_005d3390)(local_bc,&local_7c);
          if (local_6c != 0) {
            FUN_005d2880(*(undefined4 *)(local_70 + 4));
            *(int *)(local_70 + 8) = local_70;
            *(undefined4 *)(local_70 + 4) = 0;
            *(int *)(local_70 + 0xc) = local_70;
            local_6c = 0;
          }
          if (local_70 != 0) {
            FUN_0090cf63(local_70);
          }
          if (local_40 != 0) {
            FUN_005d2880(*(undefined4 *)(local_44 + 4));
            *(undefined1 **)(local_44 + 8) = local_44;
            *(undefined4 *)(local_44 + 4) = 0;
            *(undefined1 **)(local_44 + 0xc) = local_44;
            local_40 = 0;
          }
          if (local_44 != (undefined1 *)0x0) {
            FUN_0090cf63(local_44);
          }
          iVar7 = local_bc[0];
          (**(code **)(*local_1c + 0x24))(local_bc[0] + 0x14);
          *(undefined4 *)(iVar7 + 0x18) = 0;
        }
        local_24 = -1;
      }
      else {
        local_15 = '\0';
      }
      cVar3 = (**(code **)(*local_1c + 0x48))();
      if (cVar3 != '\0') {
        local_15 = '\0';
      }
      cVar3 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x18))(local_1c);
      if (cVar3 == '\0') {
        local_15 = '\0';
      }
      else if (local_15 != '\0') {
        local_20 = (int *)0x0;
        local_64 = 0x499b23fe;
        local_60 = 0x299b2d1b;
        local_5c = 0;
        local_88 = *(int *)(param_1 + 0x18);
        local_38 = 0;
        local_30 = *(int *)(*(int *)(param_1 + 0x14) + 8);
        while (piVar4 = local_20, iVar7 = local_30, local_30 != *(int *)(param_1 + 0x14)) {
          local_58 = (int *)(local_30 + 0x14);
          local_8c = *(undefined4 *)(local_30 + 0x10);
          local_60 = 0x299b2d1b;
          local_5c = 0;
          local_80 = *(int **)(param_1 + 0x2c);
          local_64 = local_8c;
          if (local_20 != (int *)0x0) {
            local_20 = (int *)0x0;
            (**(code **)(*piVar4 + 8))();
          }
          cVar3 = (**(code **)(*local_80 + 0x14))(&local_64,&local_20);
          if (cVar3 != '\0') {
            piVar4 = (int *)(**(code **)(*local_20 + 0x60))();
            local_54 = (undefined *)*local_58;
            local_94 = piVar4;
            if (local_54 < &DAT_00989680) {
              while (puVar5 = local_54 + -1, bVar9 = local_54 != (undefined *)0x0, local_54 = puVar5
                    , bVar9) {
                iVar6 = (**(code **)(*piVar4 + 0xd8))();
                iStack_84 = iVar6;
                (**(code **)(*local_20 + 0x24))(&uStack_28);
                iVar7 = (**(code **)(*piVar4 + 0xd0))();
                if ((uint)(iVar7 + iVar6) < uStack_28) {
LAB_005d3cbb:
                  local_15 = '\0';
                  break;
                }
                (**(code **)(*local_20 + 0x24))(&iStack_90);
                uStack_a4 = uStack_28 - 8;
                puVar8 = &DAT_00aa2278;
                if (uStack_28 - 8 < 0x3d091) {
                  puVar8 = &uStack_a4;
                }
                iStack_50 = 0;
                cVar3 = ((uint (__fastcall*)())FUN_005d2f60)(piVar4,*puVar8,&iStack_50);
                if ((cVar3 == '\0') || (local_15 = iStack_90 == iStack_50, !(bool)local_15)) {
                  (**(code **)(*piVar4 + 0xdc))(uStack_28 + iVar6);
                  param_1 = local_2c;
                  goto LAB_005d3cbb;
                }
                (**(code **)(*local_20 + 0x24))(&uStack_9c);
                piStack_34 = (int *)0x0;
                cVar3 = ((uint (__fastcall*)())FUN_005d2dd0)(&piStack_34,uStack_9c,local_8c);
                if (cVar3 == '\0') {
                  iVar6 = uStack_28 + iVar6;
LAB_005d3d41:
                  (**(code **)(*piVar4 + 0xdc))(iVar6);
                }
                else {
                  uStack_8 = 0;
                  (**(code **)(*piStack_34 + 0x10))(local_20);
                  uStack_8 = 0xffffffff;
                  iVar7 = (**(code **)(*piVar4 + 0xd8))();
                  iVar6 = uStack_28 + iVar6;
                  if (iVar7 != iVar6) goto LAB_005d3d41;
                }
                param_1 = local_2c;
                if (piStack_34 != (int *)0x0) {
                  (**(code **)(*piStack_34 + 8))();
                  param_1 = local_2c;
                }
              }
            }
            else {
              local_15 = '\0';
            }
            cVar3 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x18))(local_20);
            if (cVar3 == '\0') {
              local_15 = '\0';
            }
            iVar7 = local_30;
            if (local_58[1] != *local_58) {
              local_15 = '\0';
            }
          }
          fVar1 = (float)(unsigned int)(local_38);
          fVar2 = (float)(unsigned int)(local_88);
          (**(code **)(**(int **)(param_1 + 0x2c) + 0x34))((fVar1 * 100.0f) / fVar2);
          local_30 = *(int *)(iVar7 + 0xc);
          if (local_30 == 0) {
            iVar6 = *(int *)(iVar7 + 4);
            if (iVar7 == *(int *)(iVar6 + 0xc)) {
              do {
                iVar7 = iVar6;
                iVar6 = *(int *)(iVar7 + 4);
              } while (iVar7 == *(int *)(iVar6 + 0xc));
            }
            local_30 = iVar7;
            if (*(int *)(iVar7 + 0xc) != iVar6) {
              local_30 = iVar6;
            }
          }
          else {
            for (iVar7 = *(int *)(local_30 + 8); iVar7 != 0; iVar7 = *(int *)(iVar7 + 8)) {
              local_30 = iVar7;
            }
          }
          local_38 = local_38 + 1;
        }
        if (local_20 != (int *)0x0) {
          (**(code **)(*local_20 + 8))();
        }
      }
    }
    *(undefined1 *)(param_1 + 0x28) = 1;
    cVar3 = local_15;
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 8))();
      cVar3 = local_15;
    }
  }
  ExceptionList = pvStack_10;
  return cVar3;
}



#pragma code_seg(".text$005D3B70")
undefined1  FUN_005d3b70()
{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  int iVar13;
  int unaff_EBP;
  int *unaff_ESI;
  bool bVar14;
  
code_r0x005d3b70:
  iVar13 = *(int *)(unaff_EBP + -0x28);
  do {
    iVar10 = *(int *)(unaff_EBP + -0x50);
    *(int *)(unaff_EBP + -0x50) = iVar10 + -1;
    if (iVar10 != 0) {
      iVar9 = (**(code **)(*unaff_ESI + 0xd8))();
      *(int *)(unaff_EBP + -0x80) = iVar9;
      (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x24))(unaff_EBP + -0x24);
      iVar10 = (**(code **)(*unaff_ESI + 0xd0))();
      if ((uint)(iVar10 + iVar9) < *(uint *)(unaff_EBP + -0x24)) {
        *(undefined1 *)(unaff_EBP + -0x11) = 0;
      }
      else {
        (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x24))(unaff_EBP + -0x8c);
        uVar11 = *(int *)(unaff_EBP + -0x24) - 8;
        *(uint *)(unaff_EBP + -0xa0) = uVar11;
        puVar12 = &DAT_00aa2278;
        if (uVar11 < 0x3d091) {
          puVar12 = (undefined4 *)(unaff_EBP + -0xa0);
        }
        uVar2 = *puVar12;
        *(undefined4 *)(unaff_EBP + -0x4c) = 0;
        cVar7 = ((uint (__fastcall*)())FUN_005d2f60)(unaff_ESI,uVar2,unaff_EBP + -0x4c);
        if ((cVar7 != '\0') &&
           (bVar14 = *(int *)(unaff_EBP + -0x8c) == *(int *)(unaff_EBP + -0x4c),
           *(bool *)(unaff_EBP + -0x11) = bVar14, bVar14)) break;
        (**(code **)(*unaff_ESI + 0xdc))(*(int *)(unaff_EBP + -0x24) + iVar9);
        *(undefined1 *)(unaff_EBP + -0x11) = 0;
        iVar13 = *(int *)(unaff_EBP + -0x28);
      }
    }
    while( true ) {
      cVar7 = (**(code **)(**(int **)(iVar13 + 0x2c) + 0x18))(*(undefined4 *)(unaff_EBP + -0x1c));
      if (cVar7 == '\0') {
        *(undefined1 *)(unaff_EBP + -0x11) = 0;
      }
      iVar10 = *(int *)(unaff_EBP + -0x2c);
      if ((*(int **)(unaff_EBP + -0x54))[1] != **(int **)(unaff_EBP + -0x54)) {
        *(undefined1 *)(unaff_EBP + -0x11) = 0;
      }
      do {
        fVar4 = (float)*(int *)(unaff_EBP + -0x34);
        if (*(int *)(unaff_EBP + -0x34) < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        fVar5 = (float)*(int *)(unaff_EBP + -0x84);
        if (*(int *)(unaff_EBP + -0x84) < 0) {
          fVar5 = fVar5 + 4.2949673e+09;
        }
        (**(code **)(**(int **)(iVar13 + 0x2c) + 0x34))((fVar4 * 100.0) / fVar5);
        iVar9 = *(int *)(iVar10 + 0xc);
        if (iVar9 == 0) {
          iVar9 = *(int *)(iVar10 + 4);
          if (iVar10 == *(int *)(iVar9 + 0xc)) {
            do {
              iVar10 = iVar9;
              iVar9 = *(int *)(iVar10 + 4);
            } while (iVar10 == *(int *)(iVar9 + 0xc));
          }
          if (*(int *)(iVar10 + 0xc) != iVar9) {
            iVar10 = iVar9;
          }
        }
        else {
          for (iVar6 = *(int *)(iVar9 + 8); iVar10 = iVar9, iVar6 != 0; iVar6 = *(int *)(iVar6 + 8))
          {
            iVar9 = iVar6;
          }
        }
        *(int *)(unaff_EBP + -0x2c) = iVar10;
        *(int *)(unaff_EBP + -0x34) = *(int *)(unaff_EBP + -0x34) + 1;
        piVar3 = *(int **)(unaff_EBP + -0x1c);
        iVar10 = *(int *)(unaff_EBP + -0x2c);
        if (iVar10 == *(int *)(iVar13 + 0x14)) {
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 8))();
          }
          *(undefined1 *)(iVar13 + 0x28) = 1;
          if (*(int **)(unaff_EBP + -0x18) != (int *)0x0) {
            (**(code **)(**(int **)(unaff_EBP + -0x18) + 8))();
          }
          ExceptionList = *(void **)(unaff_EBP + -0xc);
          return *(undefined1 *)(unaff_EBP + -0x11);
        }
        *(int *)(unaff_EBP + -0x54) = iVar10 + 0x14;
        uVar2 = *(undefined4 *)(iVar10 + 0x10);
        *(undefined4 *)(unaff_EBP + -0x88) = uVar2;
        *(undefined4 *)(unaff_EBP + -0x60) = uVar2;
        *(undefined4 *)(unaff_EBP + -0x5c) = 0x299b2d1b;
        *(undefined4 *)(unaff_EBP + -0x58) = 0;
        piVar8 = *(int **)(iVar13 + 0x2c);
        *(int **)(unaff_EBP + -0x7c) = piVar8;
        if (piVar3 != (int *)0x0) {
          *(undefined4 *)(unaff_EBP + -0x1c) = 0;
          (**(code **)(*piVar3 + 8))();
          piVar8 = *(int **)(unaff_EBP + -0x7c);
        }
        cVar7 = (**(code **)(*piVar8 + 0x14))(unaff_EBP + -0x60,unaff_EBP + -0x1c);
      } while (cVar7 == '\0');
      unaff_ESI = (int *)(**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x60))();
      *(int **)(unaff_EBP + -0x90) = unaff_ESI;
      puVar1 = (undefined *)**(undefined4 **)(unaff_EBP + -0x54);
      *(undefined **)(unaff_EBP + -0x50) = puVar1;
      if (puVar1 < &DAT_00989680) break;
      *(undefined1 *)(unaff_EBP + -0x11) = 0;
    }
  } while( true );
  (**(code **)(**(int **)(unaff_EBP + -0x1c) + 0x24))(unaff_EBP + -0x98);
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  cVar7 = ((uint (__fastcall*)())FUN_005d2dd0)(unaff_EBP + -0x30,*(undefined4 *)(unaff_EBP + -0x98),
                       *(undefined4 *)(unaff_EBP + -0x88));
  if (cVar7 == '\0') {
    iVar9 = *(int *)(unaff_EBP + -0x24) + iVar9;
  }
  else {
    *(undefined4 *)(unaff_EBP + -4) = 0;
    (**(code **)(**(int **)(unaff_EBP + -0x30) + 0x10))(*(undefined4 *)(unaff_EBP + -0x1c));
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    iVar13 = (**(code **)(*unaff_ESI + 0xd8))();
    iVar9 = *(int *)(unaff_EBP + -0x24) + iVar9;
    if (iVar13 == iVar9) goto LAB_005d3d4b;
  }
  (**(code **)(*unaff_ESI + 0xdc))(iVar9);
LAB_005d3d4b:
  if (*(int **)(unaff_EBP + -0x30) != (int *)0x0) {
    (**(code **)(**(int **)(unaff_EBP + -0x30) + 8))();
  }
  goto code_r0x005d3b70;
}



#pragma code_seg(".text$005D3C8B")
undefined *  FUN_005d3c8b()
{
  int unaff_EBP;
  
  (**(code **)(**(int **)(unaff_EBP + -0x90) + 0xdc))
            (*(int *)(unaff_EBP + -0x24) + *(int *)(unaff_EBP + -0x80));
  *(undefined1 *)(unaff_EBP + -0x11) = 0;
  return &DAT_005d3cac;
}



#pragma code_seg(".text$005D3DE0")
undefined4 __fastcall FUN_005d3de0(int param_1)
{
  uint stack0xffffff8c;

  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int *local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  int *local_1c;
  undefined1 local_15;
  undefined1 *local_14;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00a6efd0;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffff8c;
  if (((*(int *)(param_1 + 0x20) == 2) && (*(char *)(param_1 + 0x29) == '\0')) &&
     ((*(char *)(param_1 + 0x28) != '\0' || (*(int *)(param_1 + 0x18) != 0)))) {
    local_1c = (int *)0x0;
    ExceptionList = &pvStack_10;
    *(undefined1 *)(param_1 + 4) = 1;
    local_28 = param_1;
    ((uint (__fastcall*)())FUN_005d32d0)(param_1 + 0x14);
    local_24 = 0;
    local_2c = 0;
    while (piVar3 = local_1c, local_24 != *(int *)(param_1 + 0x24)) {
      local_40 = *(int *)(param_1 + 8);
      iVar6 = *(int *)(local_40 + 8);
      while (iVar7 = iVar6, piVar3 = local_1c, iVar7 != local_40) {
        local_30 = *(int *)(iVar7 + 0xc);
        if (local_30 == 0) {
          iVar6 = *(int *)(iVar7 + 4);
          local_30 = iVar7;
          if (iVar7 == *(int *)(iVar6 + 0xc)) {
            do {
              local_30 = iVar6;
              iVar6 = *(int *)(local_30 + 4);
            } while (local_30 == *(int *)(iVar6 + 0xc));
          }
          if (*(int *)(local_30 + 0xc) != iVar6) {
            local_30 = iVar6;
          }
        }
        else {
          for (iVar6 = *(int *)(local_30 + 8); iVar6 != 0; iVar6 = *(int *)(iVar6 + 8)) {
            local_30 = iVar6;
          }
        }
        local_50 = iVar7 + 0x14;
        iVar6 = local_30;
        if (*(int *)(iVar7 + 0x20) != 0) {
          local_5c = *(undefined4 *)(iVar7 + 0x10);
          local_58 = 0x299b2d1b;
          local_54 = 0;
          piVar1 = *(int **)(param_1 + 0x2c);
          if (local_1c != (int *)0x0) {
            local_1c = (int *)0x0;
            (**(code **)(*piVar3 + 8))();
          }
          cVar4 = (**(code **)(*piVar1 + 0x20))(&local_5c,&local_1c,0);
          if (cVar4 == '\0') {
            if (local_1c != (int *)0x0) {
              (**(code **)(*local_1c + 8))();
            }
            ExceptionList = pvStack_10;
            return 0;
          }
          local_34 = (int *)(**(code **)(*local_1c + 0x60))();
          local_44 = *(int *)(iVar7 + 0x1c);
          iVar6 = *(int *)(local_44 + 8);
          if (iVar6 != local_44) {
            local_20 = (**(code **)(*local_34 + 0xd8))();
            local_48 = *(int *)(iVar6 + 0xc);
            if (local_48 == 0) {
              iVar7 = *(int *)(iVar6 + 4);
              local_48 = iVar6;
              if (iVar6 == *(int *)(iVar7 + 0xc)) {
                do {
                  local_48 = iVar7;
                  iVar7 = *(int *)(local_48 + 4);
                } while (local_48 == *(int *)(iVar7 + 0xc));
              }
              if (*(int *)(local_48 + 0xc) != iVar7) {
                local_48 = iVar7;
              }
            }
            else {
              for (iVar7 = *(int *)(local_48 + 8); iVar7 != 0; iVar7 = *(int *)(iVar7 + 8)) {
                local_48 = iVar7;
              }
            }
            local_3c = iVar6;
            (**(code **)(*local_1c + 0x24))(0);
            (**(code **)(*local_1c + 0x24))(0);
            (**(code **)(*local_1c + 0x24))(*(undefined4 *)(iVar6 + 0x10));
            local_8 = 0;
            local_15 = (**(code **)(**(int **)(iVar6 + 0x14) + 0xc))(local_1c);
            uVar5 = ((uint (*)())FUN_005d3fd9)();
            return uVar5;
          }
          cVar4 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x24))(local_1c);
          iVar6 = local_30;
          if (cVar4 == '\0') {
            if (local_1c == (int *)0x0) {
              ExceptionList = pvStack_10;
              return 0;
            }
            (**(code **)(*local_1c + 8))();
            ExceptionList = pvStack_10;
            return 0;
          }
        }
      }
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x34))
                (((float)local_24 * 100.0) / (float)*(int *)(param_1 + 0x24));
    }
    *(undefined1 *)(param_1 + 4) = 0;
    uStack_68 = 0x499b23fe;
    uStack_64 = 0x299b2d1b;
    uStack_60 = 0;
    piVar1 = *(int **)(param_1 + 0x2c);
    if (local_1c != (int *)0x0) {
      local_1c = (int *)0x0;
      (**(code **)(*piVar3 + 8))();
    }
    cVar4 = (**(code **)(*piVar1 + 0x20))(&uStack_68,&local_1c,1);
    if (cVar4 != '\0') {
      (**(code **)(*local_1c + 0x24))(1);
      (**(code **)(*local_1c + 0x24))(*(undefined4 *)(param_1 + 0x18));
      (**(code **)(*local_1c + 0x20))(local_2c);
      iVar6 = *(int *)(*(int *)(param_1 + 0x14) + 8);
      if (iVar6 != *(int *)(param_1 + 0x14)) {
        do {
          (**(code **)(*local_1c + 0x24))(*(undefined4 *)(iVar6 + 0x10));
          (**(code **)(*local_1c + 0x24))(*(undefined4 *)(iVar6 + 0x18));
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
            for (iVar2 = *(int *)(iVar7 + 8); iVar6 = iVar7, iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)
                ) {
              iVar7 = iVar2;
            }
          }
        } while (iVar6 != *(int *)(param_1 + 0x14));
      }
      cVar4 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x24))(local_1c);
      if ((cVar4 == '\0') || (cVar4 = (**(code **)(*local_1c + 0x48))(), cVar4 != '\0')) {
        if (local_1c != (int *)0x0) {
          (**(code **)(*local_1c + 8))();
        }
        ExceptionList = pvStack_10;
        return 0;
      }
    }
    *(undefined1 *)(param_1 + 0x29) = 1;
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 8))();
    }
  }
  ExceptionList = pvStack_10;
  return 1;
}



#pragma code_seg(".text$005D3FB3")
undefined *  FUN_005d3fb3()
{
  int unaff_EBP;
  
  (**(code **)(**(int **)(unaff_EBP + -0x30) + 0xdc))(*(undefined4 *)(unaff_EBP + -0x1c));
  *(undefined1 *)(unaff_EBP + -0x11) = 0;
  *(undefined1 *)(unaff_EBP + -0x12) = 1;
  return &DAT_005d3fd0;
}



#pragma code_seg(".text$005D3FD9")
undefined4  FUN_005d3fd9()
{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  char unaff_BL;
  int unaff_EBP;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  int iVar10;
  uint uVar11;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(char *)(unaff_EBP + -0x11) == '\0') {
    if (unaff_BL == '\0') {
      (**(code **)(*unaff_ESI + 0xdc))(*(undefined4 *)(unaff_EBP + -0x1c));
    }
  }
  else {
    iVar6 = (**(code **)(*unaff_ESI + 0xd8))();
    iVar10 = iVar6 - *(int *)(unaff_EBP + -0x1c);
    (**(code **)(*unaff_ESI + 0xdc))(*(int *)(unaff_EBP + -0x1c));
    (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x24))(iVar10);
    (**(code **)(*unaff_ESI + 0xdc))(*(int *)(unaff_EBP + -0x1c) + 8);
    uVar11 = iVar10 - 8;
    *(uint *)(unaff_EBP + -0x48) = uVar11;
    puVar7 = &DAT_00aa2278;
    if (uVar11 < 0x3d091) {
      puVar7 = (undefined4 *)(unaff_EBP + -0x48);
    }
    *(undefined4 *)(unaff_EBP + -0x34) = 0;
    ((uint (__fastcall*)())FUN_005d2f60)(unaff_ESI,*puVar7,unaff_EBP + -0x34);
    (**(code **)(*unaff_ESI + 0xdc))(*(int *)(unaff_EBP + -0x1c) + 4);
    (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x24))(*(undefined4 *)(unaff_EBP + -0x34));
    (**(code **)(*unaff_ESI + 0xdc))(iVar6);
    *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x28) + 1;
    unaff_EDI = *(undefined4 *)(unaff_EBP + -0x38);
  }
  *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + 1;
  iVar6 = *(int *)(unaff_EBP + -0x4c);
  iVar10 = *(int *)(iVar6 + 8);
  iVar10 = FUN_0040daf0(unaff_EDI,iVar10 + 4,iVar10 + 8,iVar10 + 0xc);
  if (*(int **)(iVar10 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(iVar10 + 0x14) + 8))();
  }
  if (iVar10 != 0) {
    FUN_0090cf63(iVar10);
  }
  piVar9 = (int *)(iVar6 + 0xc);
  *piVar9 = *piVar9 + -1;
  cVar3 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x48))();
  if (cVar3 != '\0') {
    (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x24) + 0x2c) + 0x24))
              (*(undefined4 *)(unaff_EBP + -0x18));
    piVar9 = *(int **)(unaff_EBP + -0x18);
LAB_005d40f3:
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 8))();
    }
    ExceptionList = *(void **)(unaff_EBP + -0xc);
    return 0;
  }
  iVar6 = *(int *)(unaff_EBP + -0x44);
  iVar10 = *(int *)(unaff_EBP + -0x24);
  do {
    if (iVar6 != *(int *)(unaff_EBP + -0x40)) {
      uVar5 = (**(code **)(*unaff_ESI + 0xd8))();
      *(undefined4 *)(unaff_EBP + -0x1c) = uVar5;
      *(int *)(unaff_EBP + -0x38) = iVar6;
      iVar10 = *(int *)(iVar6 + 0xc);
      if (iVar10 == 0) {
        iVar4 = *(int *)(iVar6 + 4);
        iVar10 = iVar6;
        if (iVar6 == *(int *)(iVar4 + 0xc)) {
          do {
            iVar10 = iVar4;
            iVar4 = *(int *)(iVar10 + 4);
          } while (iVar10 == *(int *)(iVar4 + 0xc));
        }
        if (*(int *)(iVar10 + 0xc) != iVar4) {
          iVar10 = iVar4;
        }
      }
      else {
        for (iVar4 = *(int *)(iVar10 + 8); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
          iVar10 = iVar4;
        }
      }
      *(int *)(unaff_EBP + -0x44) = iVar10;
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x24))(0);
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x24))(0);
      (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x24))(*(undefined4 *)(iVar6 + 0x10));
      *(undefined4 *)(unaff_EBP + -4) = 0;
      uVar2 = (**(code **)(**(int **)(iVar6 + 0x14) + 0xc))(*(undefined4 *)(unaff_EBP + -0x18));
      *(undefined1 *)(unaff_EBP + -0x11) = uVar2;
      uVar5 = ((uint (*)())FUN_005d3fd9)();
      return uVar5;
    }
    cVar3 = (**(code **)(**(int **)(iVar10 + 0x2c) + 0x24))(*(undefined4 *)(unaff_EBP + -0x18));
    if (cVar3 == '\0') {
      if (*(int **)(unaff_EBP + -0x18) != (int *)0x0) {
        (**(code **)(**(int **)(unaff_EBP + -0x18) + 8))();
        ExceptionList = *(void **)(unaff_EBP + -0xc);
        return 0;
      }
LAB_005d4253:
      ExceptionList = *(void **)(unaff_EBP + -0xc);
      return 0;
    }
    do {
      iVar4 = *(int *)(unaff_EBP + -0x2c);
      while (iVar4 == *(int *)(unaff_EBP + -0x3c)) {
        (**(code **)(**(int **)(iVar10 + 0x2c) + 0x34))
                  (((float)*(int *)(unaff_EBP + -0x20) * 100.0) / (float)*(int *)(iVar10 + 0x24));
        if (*(int *)(unaff_EBP + -0x20) == *(int *)(iVar10 + 0x24)) {
          *(undefined1 *)(iVar10 + 4) = 0;
          *(undefined4 *)(unaff_EBP + -100) = 0x499b23fe;
          *(undefined4 *)(unaff_EBP + -0x60) = 0x299b2d1b;
          *(undefined4 *)(unaff_EBP + -0x5c) = 0;
          piVar9 = *(int **)(iVar10 + 0x2c);
          piVar1 = *(int **)(unaff_EBP + -0x18);
          if (piVar1 != (int *)0x0) {
            *(undefined4 *)(unaff_EBP + -0x18) = 0;
            (**(code **)(*piVar1 + 8))();
          }
          cVar3 = (**(code **)(*piVar9 + 0x20))(unaff_EBP + -100,unaff_EBP + -0x18,1);
          if (cVar3 != '\0') {
            (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x24))(1);
            (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x24))(*(undefined4 *)(iVar10 + 0x18));
            (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x20))(*(undefined4 *)(unaff_EBP + -0x28));
            iVar6 = *(int *)(*(int *)(iVar10 + 0x14) + 8);
            if (iVar6 != *(int *)(iVar10 + 0x14)) {
              do {
                (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x24))(*(undefined4 *)(iVar6 + 0x10));
                (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x24))(*(undefined4 *)(iVar6 + 0x18));
                iVar4 = *(int *)(iVar6 + 0xc);
                if (iVar4 == 0) {
                  iVar4 = *(int *)(iVar6 + 4);
                  if (iVar6 == *(int *)(iVar4 + 0xc)) {
                    do {
                      iVar6 = iVar4;
                      iVar4 = *(int *)(iVar6 + 4);
                    } while (iVar6 == *(int *)(iVar4 + 0xc));
                  }
                  if (*(int *)(iVar6 + 0xc) != iVar4) {
                    iVar6 = iVar4;
                  }
                }
                else {
                  for (iVar8 = *(int *)(iVar4 + 8); iVar6 = iVar4, iVar8 != 0;
                      iVar8 = *(int *)(iVar8 + 8)) {
                    iVar4 = iVar8;
                  }
                }
              } while (iVar6 != *(int *)(iVar10 + 0x14));
            }
            cVar3 = (**(code **)(**(int **)(iVar10 + 0x2c) + 0x24))
                              (*(undefined4 *)(unaff_EBP + -0x18));
            if ((cVar3 == '\0') ||
               (cVar3 = (**(code **)(**(int **)(unaff_EBP + -0x18) + 0x48))(), cVar3 != '\0')) {
              if (*(int **)(unaff_EBP + -0x18) != (int *)0x0) {
                (**(code **)(**(int **)(unaff_EBP + -0x18) + 8))();
              }
              goto LAB_005d4253;
            }
          }
          *(undefined1 *)(iVar10 + 0x29) = 1;
          if (*(int **)(unaff_EBP + -0x18) != (int *)0x0) {
            (**(code **)(**(int **)(unaff_EBP + -0x18) + 8))();
          }
          ExceptionList = *(void **)(unaff_EBP + -0xc);
          return 1;
        }
        iVar4 = *(int *)(*(int *)(iVar10 + 8) + 8);
        *(int *)(unaff_EBP + -0x3c) = *(int *)(iVar10 + 8);
      }
      iVar6 = *(int *)(iVar4 + 0xc);
      if (iVar6 == 0) {
        iVar8 = *(int *)(iVar4 + 4);
        iVar6 = iVar4;
        if (iVar4 == *(int *)(iVar8 + 0xc)) {
          do {
            iVar6 = iVar8;
            iVar8 = *(int *)(iVar6 + 4);
          } while (iVar6 == *(int *)(iVar8 + 0xc));
        }
        if (*(int *)(iVar6 + 0xc) != iVar8) {
          iVar6 = iVar8;
        }
      }
      else {
        for (iVar8 = *(int *)(iVar6 + 8); iVar8 != 0; iVar8 = *(int *)(iVar8 + 8)) {
          iVar6 = iVar8;
        }
      }
      *(int *)(unaff_EBP + -0x2c) = iVar6;
      *(int *)(unaff_EBP + -0x4c) = iVar4 + 0x14;
    } while (*(int *)(iVar4 + 0x20) == 0);
    *(undefined4 *)(unaff_EBP + -0x58) = *(undefined4 *)(iVar4 + 0x10);
    *(undefined4 *)(unaff_EBP + -0x54) = 0x299b2d1b;
    *(undefined4 *)(unaff_EBP + -0x50) = 0;
    piVar9 = *(int **)(iVar10 + 0x2c);
    piVar1 = *(int **)(unaff_EBP + -0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(unaff_EBP + -0x18) = 0;
      (**(code **)(*piVar1 + 8))();
    }
    cVar3 = (**(code **)(*piVar9 + 0x20))(unaff_EBP + -0x58,unaff_EBP + -0x18,0);
    piVar9 = *(int **)(unaff_EBP + -0x18);
    if (cVar3 == '\0') goto LAB_005d40f3;
    unaff_ESI = (int *)(**(code **)(*piVar9 + 0x60))();
    *(int **)(unaff_EBP + -0x30) = unaff_ESI;
    iVar6 = *(int *)(*(int *)(iVar4 + 0x1c) + 8);
    *(int *)(unaff_EBP + -0x40) = *(int *)(iVar4 + 0x1c);
  } while( true );
}



/* mac: cSC4COMSerializer::~cSC4COMSerializer (mac 002e7fd8, vtable) */
#pragma code_seg(".text$005D4290")
undefined4 __fastcall FUN_005d4290(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_005d3800)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$005D42B0")
uint * __fastcall FUN_005d42b0(int *param_1, int _edx, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined1 *local_24;
  int local_20;
  uint local_18 [3];
  int local_c;
  int local_8;
  
  puVar2 = param_2;
  puVar1 = (uint *)*param_1;
  puVar5 = puVar1;
  if ((uint *)puVar1[1] != (uint *)0x0) {
    puVar3 = (uint *)puVar1[1];
    do {
      if (puVar3[4] < *param_2) {
        puVar4 = (uint *)puVar3[3];
      }
      else {
        puVar4 = (uint *)puVar3[2];
        puVar5 = puVar3;
      }
      puVar3 = puVar4;
    } while (puVar4 != (uint *)0x0);
  }
  if ((puVar5 == puVar1) || (*param_2 < puVar5[4])) {
    local_24 = (undefined1 *)0x0;
    local_24 = (undefined1 *)FUN_0090cf54(0x18);
    local_20 = 0;
    *local_24 = 0;
    *(undefined4 *)(local_24 + 4) = 0;
    *(undefined1 **)(local_24 + 8) = local_24;
    *(undefined1 **)(local_24 + 0xc) = local_24;
    local_18[0] = *puVar2;
    ((uint (__fastcall*)())FUN_005d2eb0)(&local_24);
    ((uint (__fastcall*)())FUN_005d3530)(&param_2,puVar5,local_18);
    puVar5 = param_2;
    if (local_8 != 0) {
      FUN_005d2880(*(undefined4 *)(local_c + 4));
      *(int *)(local_c + 8) = local_c;
      *(undefined4 *)(local_c + 4) = 0;
      *(int *)(local_c + 0xc) = local_c;
      local_8 = 0;
    }
    if (local_c != 0) {
      FUN_0090cf63(local_c);
    }
    if (local_20 != 0) {
      FUN_005d2880(*(undefined4 *)(local_24 + 4));
      *(undefined1 **)(local_24 + 8) = local_24;
      *(undefined4 *)(local_24 + 4) = 0;
      *(undefined1 **)(local_24 + 0xc) = local_24;
      local_20 = 0;
    }
    if (local_24 != (undefined1 *)0x0) {
      FUN_0090cf63(local_24);
    }
  }
  return puVar5 + 5;
}



#pragma code_seg(".text$005D43F0")
undefined4 __fastcall FUN_005d43f0(int param_1, int _edx, int *param_2, int param_3, int param_4)
{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int local_40 [3];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  int iStack_20;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  
  FUN_00497520(local_40,&param_4);
  iVar1 = param_4;
  if (local_40[0] == *(int *)(param_1 + 0x1c)) {
    local_40[2] = param_4;
    local_34 = 0x299b2d1b;
    local_30 = 0;
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x34) + 0xc))();
    cVar2 = (**(code **)(*piVar3 + 0x4c))(local_40 + 2);
    if (cVar2 != '\0') {
      piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x34) + 0xc))();
      (**(code **)(*piVar3 + 0x6c))(local_40 + 2);
    }
    puStack_24 = (undefined1 *)0x0;
    puStack_24 = (undefined1 *)FUN_0090cf54(0x18);
    iStack_20 = 0;
    *puStack_24 = 0;
    *(undefined4 *)(puStack_24 + 4) = 0;
    *(undefined1 **)(puStack_24 + 8) = puStack_24;
    *(undefined1 **)(puStack_24 + 0xc) = puStack_24;
    uStack_10 = uStack_28;
    iStack_18 = iVar1;
    uStack_14 = uStack_2c;
    ((uint (__fastcall*)())FUN_005d2eb0)(&puStack_24);
    ((uint (__fastcall*)())FUN_005d3390)(local_40,&iStack_18);
    if (iStack_8 != 0) {
      FUN_005d2880(*(undefined4 *)(iStack_c + 4));
      *(int *)(iStack_c + 8) = iStack_c;
      *(undefined4 *)(iStack_c + 4) = 0;
      *(int *)(iStack_c + 0xc) = iStack_c;
      iStack_8 = 0;
    }
    if (iStack_c != 0) {
      FUN_0090cf63(iStack_c);
    }
    if (iStack_20 != 0) {
      FUN_005d2880(*(undefined4 *)(puStack_24 + 4));
      *(undefined1 **)(puStack_24 + 8) = puStack_24;
      *(undefined4 *)(puStack_24 + 4) = 0;
      *(undefined1 **)(puStack_24 + 0xc) = puStack_24;
      iStack_20 = 0;
    }
    if (puStack_24 != (undefined1 *)0x0) {
      FUN_0090cf63(puStack_24);
    }
    *(undefined4 *)(local_40[0] + 0x14) = 0;
    *(undefined4 *)(local_40[0] + 0x18) = 0;
  }
  iVar1 = local_40[0];
  piVar3 = (int *)(local_40[0] + 0x1c);
  FUN_00497520(local_40,&param_3);
  if (local_40[0] == *piVar3) {
    local_40[0] = param_3;
    local_40[1] = 0;
    FUN_0080e070(local_40 + 2,local_40);
    *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
    piVar4 = (int *)(local_40[2] + 0x14);
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    piVar3 = (int *)*piVar4;
    if (param_2 != piVar3) {
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))();
      }
      *piVar4 = (int)param_2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))();
      }
    }
    if (*(char *)(param_1 + 0xc) != '\0') {
      puVar5 = &param_3;
      ((uint (__fastcall*)())FUN_005d42b0)(&param_4);
      FUN_0080e810(puVar5);
      FUN_0054db10(piVar4);
    }
  }
  return 1;
}



#pragma code_seg(".text$005D4600")
char __fastcall FUN_005d4600(int param_1, int _edx, int *param_2, int param_3, undefined4 param_4)
{
  uint stack0xffffffa4;

  int *piVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined *local_44;
  int local_40;
  int *local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int *local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int *local_1c;
  char local_15;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00a6efe0;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffa4;
  cVar3 = false;
  local_1c = (int *)0x0;
  local_50 = 0x499b23fe;
  local_4c = 0x299b2d1b;
  local_48 = 0;
  ExceptionList = &local_10;
  local_28 = param_1;
  local_2c = (int *)((uint (__fastcall*)())FUN_005d42b0)(&param_4);
  piVar1 = local_1c;
  local_50 = param_4;
  local_4c = 0x299b2d1b;
  local_48 = 0;
  piVar4 = *(int **)(param_1 + 0x34);
  if (local_1c != (int *)0x0) {
    local_1c = (int *)0x0;
    (**(code **)(*piVar1 + 8))();
  }
  cVar2 = (**(code **)(*piVar4 + 0x14))(&local_50,&local_1c);
  if (cVar2 != '\0') {
    piVar4 = (int *)(**(code **)(*local_1c + 0x60))();
    puVar5 = (undefined *)*local_2c;
    local_3c = piVar4;
    if (&UNK_0098967f < (undefined *)*local_2c) {
      cVar3 = '\0';
      iVar6 = param_1;
    }
    else {
      while (local_44 = puVar5 + -1, iVar6 = local_28, puVar5 != (undefined *)0x0) {
        iVar6 = (**(code **)(*piVar4 + 0xd8))();
        local_40 = iVar6;
        (**(code **)(*local_1c + 0x24))(&local_20);
        iVar7 = (**(code **)(*piVar4 + 0xd0))();
        if ((uint)(iVar7 + iVar6) < local_20) {
LAB_005d47be:
          cVar3 = '\0';
          iVar6 = local_28;
          break;
        }
        (**(code **)(*local_1c + 0x24))(&local_34);
        local_30 = local_20 - 8;
        puVar8 = &DAT_00aa2278;
        if (local_20 - 8 < 0x3d091) {
          puVar8 = &local_30;
        }
        local_24 = 0;
        cVar3 = ((uint (__fastcall*)())FUN_005d2f60)(piVar4,*puVar8,&local_24);
        if ((cVar3 == '\0') || (cVar3 = local_34 == local_24, !(bool)cVar3)) {
          (**(code **)(*piVar4 + 0xdc))(local_20 + iVar6);
          goto LAB_005d47be;
        }
        (**(code **)(*local_1c + 0x24))(&local_38);
        if (local_38 == param_3) {
          local_8 = 0;
          cVar3 = (**(code **)(*param_2 + 0x10))(local_1c);
          local_8 = 0xffffffff;
          iVar6 = local_28;
          local_15 = cVar3;
          if (cVar3 != '\0') {
            (**(code **)(*piVar4 + 0xd8))();
            iVar6 = local_28;
          }
          break;
        }
        (**(code **)(*piVar4 + 0xdc))(local_20 + iVar6);
        puVar5 = local_44;
      }
    }
    cVar2 = (**(code **)(**(int **)(iVar6 + 0x34) + 0x18))(local_1c);
    if (cVar2 == '\0') {
      cVar3 = '\0';
    }
    if (local_2c[1] == *local_2c) goto LAB_005d47ed;
  }
  cVar3 = '\0';
LAB_005d47ed:
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 8))();
  }
  ExceptionList = local_10;
  return cVar3;
}



#pragma code_seg(".text$005D4778")
undefined *  FUN_005d4778()
{
  int unaff_EBP;
  
  (**(code **)(**(int **)(unaff_EBP + -0x38) + 0xdc))
            (*(int *)(unaff_EBP + -0x1c) + *(int *)(unaff_EBP + -0x3c));
  *(undefined1 *)(unaff_EBP + -0x11) = 0;
  return &DAT_005d47c5;
}



/* mac: cRZSysServPtr<cIGZFontSys,6764896ul,543635808ul>::~cRZSysServPtr (mac 0064701e, calls) */
#pragma code_seg(".text$005D4950")
void __fastcall FUN_005d4950(int *param_1)
{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_00a6eff0;
  local_10 = ExceptionList;
  if (*param_1 != 0) {
    local_8 = 0;
    ExceptionList = &local_10;
    (**(code **)(*(int *)*param_1 + 8))();
  }
  ExceptionList = local_10;
  return;
}



#pragma code_seg(".text$005D499A")
undefined4  FUN_005d499a()
{
  return 0x5d4982;
}


