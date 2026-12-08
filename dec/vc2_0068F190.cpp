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
char __fastcall FUN_0068ce00(int param_1, int _edx, int *param_2);
void __fastcall FUN_0068d110(undefined4 *param_1);
undefined4 * __fastcall FUN_0068d280(undefined4 *param_1);
undefined4 __fastcall FUN_0068d490(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_0068d4b0(int param_1);
undefined4  FUN_0068d6e0(...);
void __fastcall FUN_0068d700(int *param_1, undefined4 param_2);
/* WARNING: Removing unreachable block (ram,0x0068d96c) */ /* WARNING: Removing unreachable block (ram,0x0068da6b) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0068d770(int param_1);
void __fastcall FUN_0068da80(int param_1);
uint __fastcall FUN_0068e340(int param_1, int _edx, int *param_2);
int * __fastcall FUN_0068e580(int *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0068e6b0(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0068f190(int param_1, int _edx, int param_2);
void __fastcall FUN_0068fda0(int param_1);
undefined8 __fastcall FUN_0068fde0(int param_1, int _edx, int param_2);
void __fastcall FUN_0068fe10(int param_1);
void __fastcall FUN_0068ff50(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_0068ff80(int *param_1, int _edx, undefined4 *param_2);
undefined4  FUN_0068ffb0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4);
undefined4  FUN_00690030(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4);
undefined4 __fastcall FUN_00690170(int *param_1, int _edx, uint param_2, int param_3);
void __fastcall FUN_00690330(int param_1);
undefined1 *  FUN_00690ae0(undefined1 *param_1, undefined4 param_2);
int * __fastcall FUN_00690b90(int *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_00690c50(undefined4 *param_1, int _edx, int param_2, undefined8 *param_3);
undefined4 __fastcall FUN_00690cb0(int param_1);
void __fastcall FUN_00690e80(int *param_1);
undefined4 __fastcall FUN_00691000(int param_1);
void __fastcall FUN_00691410(int *param_1, int _edx, int *param_2);
int * __fastcall FUN_00691450(int *param_1, int _edx, int *param_2);
void __fastcall FUN_00691500(int *param_1, int _edx, uint param_2, undefined8 *param_3);
/* WARNING: Removing unreachable block (ram,0x00691776) */ undefined4 __fastcall FUN_006916f0(int *param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00691880(int *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_00691910(int *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_006919b0(int *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00691a50(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
int * __fastcall FUN_00691b50(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x00691d17) */ void __fastcall FUN_00691d00(int param_1, int _edx, int param_2, int *param_3);
uint FUN_00407fa0(...);
uint FUN_00408480(...);
uint FUN_00424e70(...);
uint FUN_004426c0(...);
uint FUN_0045d4f0(...);
uint FUN_0045dd80(...);
uint FUN_004638b0(...);
uint FUN_0046f820(...);
uint FUN_00497520(...);
uint FUN_00497a00(...);
uint FUN_0049fc70(...);
uint FUN_0051ca60(...);
uint FUN_005650a0(...);
uint FUN_0058de80(...);
uint FUN_0058df10(...);
uint FUN_005d17c0(...);
uint FUN_005d9730(...);
uint FUN_005e55e0(...);
uint FUN_005e5620(...);
uint FUN_005f4250(...);
uint FUN_005f4620(...);
uint FUN_005f4700(...);
uint FUN_005fd450(...);
uint FUN_005fd4f0(...);
uint FUN_005ff510(...);
uint FUN_005ffcc0(...);
uint FUN_006143e0(...);
uint FUN_0068b960(...);
uint FUN_0068ba40(...);
uint FUN_0068bbb0(...);
uint FUN_0068bc10(...);
uint FUN_0068bc50(...);
uint FUN_0068bca0(...);
uint FUN_0068bd50(...);
uint FUN_0068bda0(...);
uint FUN_0068be10(...);
uint FUN_0068be70(...);
uint FUN_0068bee0(...);
uint FUN_0068bf80(...);
uint FUN_0068bfe0(...);
uint FUN_0068c000(...);
uint FUN_0068c140(...);
uint FUN_0068c180(...);
uint FUN_0068c270(...);
uint FUN_0068c550(...);
uint FUN_0068c750(...);
uint FUN_0068c950(...);
uint FUN_0068cc20(...);
uint FUN_0068d030(...);
uint FUN_0068d660(...);
uint FUN_0068d690(...);
uint FUN_0068de60(...);
uint FUN_0068fe80(...);
uint FUN_00690090(...);
uint FUN_006903a0(...);
uint FUN_006903e0(...);
uint FUN_00690420(...);
uint FUN_006915e0(...);
uint FUN_006aa300(...);
uint FUN_006bda30(...);
uint FUN_006e9150(...);
uint FUN_006f8970(...);
uint FUN_007638e0(...);
uint FUN_00764030(...);
uint FUN_007d0410(...);
uint FUN_008793ec(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090eac5(...);
uint FUN_009133da(...);
uint FUN_009134d6(...);
uint FUN_00913a5c(...);
uint FUN_009eef04(...);
extern undefined DAT_00ab0830;
extern undefined DAT_00b0d150;
extern undefined DAT_00b0d158;
extern undefined DAT_00b0d15c;
extern undefined DAT_00b0d160;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cac;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43d70;
extern undefined DAT_00b43d88;
extern undefined DAT_00b43d9c;
extern undefined DAT_00b43da4;
extern undefined DAT_00b43da8;
extern undefined DAT_00b43dc0;
extern undefined DAT_00b47b5d;
extern undefined DAT_00b47b60;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a87934;
extern undefined PTR_FUN_00a87950;
extern undefined PTR_FUN_00a879c4;
extern undefined PTR_FUN_00a879e0;
extern undefined PTR_FUN_00ab07a0;
extern undefined PTR_FUN_00ab07b8;
extern undefined PTR_FUN_00ab07c8;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined _DAT_00000004;
extern undefined _DAT_00b47b60;
extern undefined _DAT_00b47b64;
extern undefined _DAT_00b47b68;
extern uint iRam00000000;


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

struct TC_0068e580_0 { int FUN_0068e580(); };
struct TC_0068ce00_0 { int FUN_0068ce00(); };
#pragma code_seg(".text$0068F190")
  void __fastcall FUN_0068f190(int param_1, int _edx, int param_2)
{

  uint stack0x00000000;

  undefined4 *puVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  char cVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int local_58 [4];
  int iStack_48;
  float fStack_44;
  int *piStack_40;
  int iStack_3c;
  int *local_38;
  int *piStack_34;
  int iStack_30;
  int *piStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  uint uStack_10;
  int iStack_c;
  char cStack_8;
  
  piVar10 = (int *)(DAT_00b43d9c);
  switch(*(undefined4 *)(param_1 + 0x70)) {
  case 1:
    if (*(char *)(param_1 + 0xc) != '\0') {
      uVar9 = VC0(*(uint**)&DAT_00b43d5c,8);
      *(undefined4 *)(param_1 + 0x74) = uVar9;
      *(undefined4 *)(param_1 + 0x70) = 2;
      return;
    }
    break;
  case 2:
    piVar10 = (int *)VC1(*(uint**)&DAT_00b43d64,28,0x8a4260a6);
    VC0(piVar10,10);
    FUN_0068c270(*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x54),FUN_0068bc10,
                 &stack0x00000000);
    *(undefined4 *)(param_1 + 0x70) = 3;
    return;
  case 3:
    if (*(int *)(param_1 + 0x60) != 0) {
      piVar10 = (int *)(param_1 + 0x7c);
      bVar19 = *(int *)(param_1 + 0x7c) == -1;
      if (bVar19) {
        local_38 = *(int **)(*(int *)(param_1 + 0x5c) + 8);
LAB_0068f2ae:
        iVar11 = local_38[5];
        iVar16 = local_38[4];
        *piVar10 = iVar16;
        if ((iVar16 == 0) ||
           (piVar10 = (int *)VC1(*(uint**)&DAT_00b43d64,28,iVar16), piVar10 == (int *)0x0)) {
          local_58[0] = 0x3f800000;
        }
        else {
          piVar10 = (int *)VC0(piVar10,10);
          local_58[0] = *piVar10;
        }
        if (!bVar19) {
          FUN_0068c270(*(undefined4 *)(param_1 + 0x6c),iVar11,FUN_0068bc50,local_58);
          return;
        }
        FUN_0068c270(*(undefined4 *)(param_1 + 0x6c),iVar11,FUN_0068bc10,local_58);
        return;
      }
      FUN_00497520(&local_38,piVar10);
      piVar2 = *(int **)(param_1 + 0x5c);
      if (local_38 != piVar2) {
        piVar7 = (int *)FUN_005d17c0();
        if ((int *)*piVar7 != piVar2) goto LAB_0068f2ae;
        piVar2 = *(int **)(param_1 + 0x68);
        uVar9 = VC0(*(int **)(param_1 + 0x6c),24);
        VC1(piVar2,24,uVar9);
        ((TC_0068e580_0*)(uVar9))->FUN_0068e580();
      }
      *piVar10 = -1;
    }
    *(undefined4 *)(param_1 + 0x70) = 4;
    return;
  case 4:
    VC1(*(int **)(param_1 + 0x44),27,0xffffff80);
    piVar10 = (int *)(DAT_00b43d08);
    puVar1 = *(undefined4 **)(param_1 + 0x78);
    if (puVar1 == (undefined4 *)0x0) {
      uVar9 = VC0(*(uint**)&DAT_00b43d08,15);
      *(undefined4 *)(param_1 + 0x78) = uVar9;
    }
    else if ((undefined4 *)puVar1[1] != (undefined4 *)0x0) {
      *puVar1 = **(undefined4 **)puVar1[1];
    }
    iVar11 = VC0(piVar10,16);
    if (iVar11 != 0) {
      FUN_0068c000();
      *(undefined4 *)(param_1 + 0x70) = 5;
      return;
    }
    goto LAB_0068fa08;
  case 5:
    bVar12 = VC0(*(int **)(param_1 + 0x44),11);
    local_38 = (int *)VC0(*(int **)(param_1 + 0x44),24);
    if ((_DAT_00b47b68 & 1) == 0) {
      _DAT_00b47b68 = _DAT_00b47b68 | 1;
      _DAT_00b47b60 = 0x400;
      _DAT_00b47b64 = 0;
    }
    FUN_0068cc20(param_2,&DAT_00b47b60);
    while( true ) {
      uStack_10 = uStack_10 + iStack_c;
      if (((uStack_10 & 0x3ff) == 0) && (cVar6 = FUN_0068bf80(), cVar6 != '\0')) {
        cStack_8 = 1;
        FUN_0068b960();
        return;
      }
      if (cStack_8 != '\0') goto LAB_0068f4d2;
      piVar10 = *(int **)(param_1 + 0x78);
      if (((int *)piVar10[1] == (int *)0x0) ||
         (piVar2 = (int *)*piVar10, piVar2 == (int *)*(int *)piVar10[1])) break;
      *piVar10 = *piVar2;
      piVar10 = (int *)piVar2[2];
      cVar6 = ((TC_0068ce00_0*)(piVar10))->FUN_0068ce00();
      VC1(piVar10,14,&iStack_28);
      iStack_24 = iStack_24 >> (bVar12 & 0x1f);
      iStack_28 = iStack_28 >> (bVar12 & 0x1f);
      iStack_1c = iStack_1c >> (bVar12 & 0x1f);
      iStack_20 = iStack_20 >> (bVar12 & 0x1f);
      if (iStack_28 <= iStack_20) {
        iVar16 = iStack_28 * 0xc;
        iVar11 = iStack_24;
        param_2 = iStack_28;
        do {
          for (; iVar11 <= iStack_1c; iVar11 = iVar11 + 1) {
            pcVar8 = (char *)(*(int *)(iVar16 + *local_38) + iVar11);
            if (*pcVar8 < cVar6) {
              *pcVar8 = cVar6;
            }
          }
          param_2 = param_2 + 1;
          iVar16 = iVar16 + 0xc;
          iVar11 = iStack_24;
        } while (param_2 <= iStack_20);
      }
    }
    *(undefined4 *)(param_1 + 0x70) = 6;
LAB_0068f4d2:
    FUN_0068b960();
    return;
  case 6:
    if (*(int *)(param_1 + 0xd8) != 0) {
      FUN_006bda30(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x58),FUN_0068bda0,
                   *(int *)(param_1 + 0xd8));
      *(undefined4 *)(param_1 + 0x70) = 7;
      return;
    }
    break;
  case 7:
    uVar17 = 0;
    if (*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2 != 0) {
      do {
        if (*(int *)(*(int *)(param_1 + 0xdc) + uVar17 * 4) != 0) {
          uVar9 = VC1(piVar10,5,uVar17);
          FUN_006bda30(*(undefined4 *)(param_1 + 0x44),uVar9,FUN_0068bda0,
                       *(undefined4 *)(*(int *)(param_1 + 0xdc) + uVar17 * 4));
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < (uint)(*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2));
    }
    *(undefined4 *)(param_1 + 0x70) = 8;
    return;
  case 8:
    if (*(int *)(param_1 + 0xe8) != 0) {
      uVar9 = VC0(*(uint**)&DAT_00b43da4,39);
      FUN_0068c550(*(undefined4 *)(param_1 + 0x44),uVar9,FUN_0068be10,
                   *(undefined4 *)(param_1 + 0xe8));
    }
    *(undefined4 *)(param_1 + 0x70) = 9;
    return;
  case 9:
    if (*(int *)(param_1 + 0xec) != 0) {
      uVar9 = VC0(*(uint**)&DAT_00b43da4,40);
      FUN_0068c550(*(undefined4 *)(param_1 + 0x44),uVar9,FUN_0068be10,
                   *(undefined4 *)(param_1 + 0xec));
    }
    *(undefined4 *)(param_1 + 0x70) = 10;
    return;
  case 10:
    if (*(int *)(param_1 + 0xf0) != 0) {
      uVar9 = VC0(*(uint**)&DAT_00b43d70,5);
      FUN_006f8970(*(undefined4 *)(param_1 + 0x44),uVar9,FUN_0068be70,
                   *(undefined4 *)(param_1 + 0xf0));
    }
    *(undefined4 *)(param_1 + 0x70) = 0xb;
    return;
  case 0xb:
    if (*(int *)(param_1 + 0xf4) != 0) {
      uVar9 = VC0(*(uint**)&DAT_00b43da8,13);
      FUN_0068c750(*(undefined4 *)(param_1 + 0x44),uVar9,FUN_0068bbb0,
                   *(undefined4 *)(param_1 + 0xf4));
    }
    *(undefined4 *)(param_1 + 0x70) = 0xc;
    return;
  case 0xc:
    if (*(int *)(param_1 + 0xf8) != 0) {
      uVar9 = VC0(*(uint**)&DAT_00b43da8,10);
      FUN_0068c750(*(undefined4 *)(param_1 + 0x44),uVar9,FUN_0068be70,
                   *(undefined4 *)(param_1 + 0xf8));
    }
    *(undefined4 *)(param_1 + 0x70) = 0xd;
    return;
  case 0xd:
    FUN_0068c950(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x50),FUN_0068bee0,0);
    *(undefined4 *)(param_1 + 0x70) = 0xe;
    return;
  case 0xe:
    piStack_34 = (int *)VC0(*(int **)(param_1 + 0x44),24);
    piStack_40 = (int *)VC0(*(int **)(param_1 + 0x48),24);
    iVar11 = VC0(*(int **)(param_1 + 0x48),12);
    piStack_2c = (int *)iVar11;
    local_38 = (int *)VC0(*(int **)(param_1 + 0x48),13);
    FUN_0068bfe0();
    fStack_44 = 1.0 - *(float *)(param_1 + 0x104);
    piVar10 = *(int **)(param_1 + 0x44);
    cVar6 = VC0(*(int **)(param_1 + 0x48),11);
    cVar5 = VC0(piVar10,11);
    bVar12 = cVar6 - cVar5;
    local_58[0] = 0;
    if (0 < iVar11) {
      iStack_64 = 0;
      do {
        iStack_3c = 0;
        if (0 < (int)local_38) {
          iVar11 = local_58[0] + 1 << (bVar12 & 0x1f);
          iVar16 = local_58[0] << (bVar12 & 0x1f);
          do {
            iVar15 = iStack_3c + 1;
            iVar14 = iStack_3c << (bVar12 & 0x1f);
            iVar18 = iVar15 << (bVar12 & 0x1f);
            iStack_5c = 0;
            param_2 = 0;
            if (iVar16 < iVar11) {
              iStack_60 = iVar16 * 0xc;
              iStack_48 = iVar11 - iVar16;
              do {
                if (iVar14 < iVar18) {
                  iVar13 = iVar14;
                  do {
                    cVar6 = *(char *)(*(int *)(iStack_60 + *piStack_34) + iVar13);
                    if (cVar6 != -0x80) {
                      param_2 = param_2 + 1;
                      iStack_5c = iStack_5c + cVar6;
                    }
                    iVar13 = iVar13 + 1;
                  } while (iVar13 < iVar18);
                }
                iStack_60 = iStack_60 + 0xc;
                iStack_48 = iStack_48 + -1;
              } while (iStack_48 != 0);
              if (param_2 == 0) goto LAB_0068f8fb;
              iVar14 = iStack_5c / param_2 + *(int *)(param_1 + 0x88);
              pcVar8 = (char *)(*(int *)(iStack_64 + *piStack_40) + iStack_3c);
              cVar6 = *pcVar8;
              if (cVar6 != -0x80) {
                iVar18 = iVar14 - cVar6;
                if (iVar18 < 0) {
                  fVar3 = (float)iVar18 * fStack_44;
                  fVar4 = (fVar3 - 0.5) + 12582912.0;
                  iVar18 = (int)fVar4 + -0x4b3fffff;
                }
                else {
                  if (iVar18 < 1) goto LAB_0068f8e5;
                  fVar3 = (float)iVar18 * fStack_44;
                  fVar4 = fVar3 + 0.5 + 12582912.0;
                  iVar18 = (int)fVar4 + -0x4b400001;
                }
                iVar14 = (int)fVar4 + -0x4b400000;
                if (fVar3 == (float)iVar18) {
                  iVar14 = iVar18;
                }
                iVar14 = iVar14 + cVar6;
              }
LAB_0068f8e5:
              if (iVar14 < 0x80) {
                if (iVar14 < -0x7f) {
                  iVar14 = 0x81;
                }
                *pcVar8 = (char)iVar14;
              }
              else {
                *pcVar8 = '\x7f';
              }
            }
            else {
LAB_0068f8fb:
              *(undefined1 *)(*(int *)(iStack_64 + *piStack_40) + iStack_3c) = 0x80;
            }
            iStack_3c = iVar15;
          } while (iVar15 < (int)local_38);
        }
        local_58[0] = local_58[0] + 1;
        iStack_64 = iStack_64 + 0xc;
      } while (local_58[0] < (int)piStack_2c);
    }
    *(undefined4 *)(param_1 + 0x70) = 0xf;
    return;
  case 0xf:
    ((uint (__fastcall*)())FUN_0068da80)();
    *(undefined4 *)(param_1 + 0x70) = 0x10;
    return;
  case 0x10:
    ((uint (__fastcall*)())FUN_0068d4b0)();
    FUN_0068d030();
    *(undefined4 *)(param_1 + 0x70) = 0x11;
    return;
  case 0x11:
    piStack_2c = (int *)VC0(*(int **)(param_1 + 0x4c),24);
    piVar10 = (int *)VC0(*(int **)(param_1 + 0x4c),12);
    iVar11 = VC0(*(int **)(param_1 + 0x4c),13);
    if (0 < (int)piVar10) {
      iVar16 = 0;
      local_38 = piVar10;
      do {
        iVar15 = 0;
        if (0 < iVar11) {
          do {
            pcVar8 = (char *)(*(int *)(*piStack_2c + iVar16) + iVar15);
            cVar6 = *pcVar8;
            if (cVar6 != '\0') {
              iStack_30 = (int)cVar6;
              cVar6 = FUN_009eef04();
              *pcVar8 = cVar6;
            }
            iVar15 = iVar15 + 1;
          } while (iVar15 < iVar11);
        }
        iVar16 = iVar16 + 0xc;
        local_38 = (int *)((int)local_38 + -1);
      } while (local_38 != (int *)0x0);
    }
    FUN_0068ba40();
LAB_0068fa08:
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  return;
}
#pragma code_seg()
