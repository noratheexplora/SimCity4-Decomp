//@@block 005749E0
typedef unsigned int uint; typedef unsigned unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned long uint32_t; typedef unsigned int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; unsigned char int3(...);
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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_005710a0(int *param_1, int _edx, int param_2);
/* WARNING: Type propagation algorithm not settling */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005723d0(int *param_1, int _edx, float param_2);
bool __fastcall FUN_005749e0(int *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_00576ed0(int param_1, int _edx, undefined4 *param_2, undefined4 *param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined1 __fastcall FUN_005776a0(int param_1, int _edx, undefined4 *param_2);
undefined4 __fastcall FUN_00577d30(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00577de0(int param_1, int _edx, int param_2, int *param_3);
undefined4 __fastcall FUN_005792b0(int param_1, int _edx, int *param_2);
undefined4 __cdecl FUN_0057a7d0(int param_1, int _edx, int *param_2, undefined4 param_3, int param_4, int *param_5);
/* WARNING: Removing unreachable block (ram,0x0057df25) */ uint __fastcall FUN_0057dd00(int param_1, int _edx, undefined4 *param_2, undefined4 param_3);
/* WARNING: Removing unreachable block (ram,0x0057e419) */ /* WARNING: Removing unreachable block (ram,0x0057e723) */ void __fastcall FUN_0057e3d0(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined4 __fastcall FUN_0057f6c0(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0057fce0(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 *param_5);
uint __fastcall FUN_00581b20(int param_1, int _edx, uint param_2, float *param_3);
unsigned  FUN_00583860(...);
uint __fastcall FUN_00583990(int param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_00584b10(undefined4 param_1, int _edx, byte param_2);
uint FUN_00411f80(...);
uint FUN_004124f0(...);
uint FUN_00442e40(...);
uint FUN_00459e80(...);
uint FUN_004711c0(...);
uint FUN_0048ed90(...);
uint FUN_00497520(...);
uint FUN_0049a050(...);
uint FUN_004f0940(...);
uint FUN_004f20c0(...);
uint FUN_0050feb0(...);
uint FUN_005108e0(...);
uint FUN_0051ca60(...);
uint FUN_00527180(...);
uint FUN_005447b0(...);
uint FUN_00566da0(...);
uint FUN_00568ce0(...);
uint FUN_00568fd0(...);
uint FUN_0056c850(...);
uint FUN_0056d670(...);
uint FUN_0056d770(...);
uint FUN_0056d7f0(...);
uint FUN_0056f510(...);
uint FUN_0056f740(...);
uint FUN_00570d10(...);
uint FUN_00570d60(...);
uint FUN_00571630(...);
uint FUN_00573580(...);
uint FUN_00574260(...);
uint FUN_005743d0(...);
uint FUN_00579500(...);
uint FUN_00579a20(...);
uint FUN_0057a0d0(...);
uint FUN_0057d300(...);
uint FUN_0057d390(...);
uint FUN_0057d4c0(...);
uint FUN_0057d8d0(...);
uint FUN_005846d0(...);
uint FUN_005d9730(...);
uint FUN_005d9fa0(...);
uint FUN_005db520(...);
uint FUN_005e55e0(...);
uint FUN_005e5620(...);
uint FUN_005f4250(...);
uint FUN_005f4480(...);
uint FUN_005f4700(...);
uint FUN_005fd390(...);
uint FUN_005fd3c0(...);
uint FUN_005fd480(...);
uint FUN_005ff510(...);
uint FUN_00602600(...);
uint FUN_00624070(...);
uint FUN_007c61a0(...);
uint FUN_007e98c0(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_00913696(...);
uint FUN_0091372e(...);
uint FUN_0091386b(...);
uint FUN_00913a29(...);
uint FUN_009eef04(...);
extern undefined DAT_00000004;
extern undefined DAT_00b0a164;
extern undefined DAT_00b0a170;
extern undefined DAT_00b0a1ec;
extern undefined DAT_00b22a78;
extern undefined DAT_00b22a80;
extern undefined DAT_00b22abc;
extern undefined DAT_00b22ac4;
extern undefined DAT_00b22b7c;
extern undefined DAT_00b22c30[];
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d54;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d60;
extern undefined DAT_00b43d78;
extern undefined DAT_00b43d8c;
extern undefined DAT_00b43d98;
extern undefined DAT_00b43da8;
extern undefined DAT_00b43dac;
extern undefined DAT_00b43dd0;
extern code *_DAT_00000008;
extern code *_DAT_00000010;
extern code *_DAT_00000038;
extern undefined _DAT_00b0a174;
extern undefined _DAT_00b0a18c;
extern undefined _DAT_00b22ac0;
extern code *pcRam00000024;

/* mac: cSC4WatercraftManager::CreateMarinaBoat (mac 0038b3fe, const) */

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

struct TC_0050feb0_2 { bool FUN_0050feb0(int,int); };
struct TC_00527180_2 { int FUN_00527180(int,int); };
struct TC_0056d670_0 { int FUN_0056d670(); };
struct TC_004f0940_1 { int FUN_004f0940(int); };
struct TC_0056c850_2 { int FUN_0056c850(int,int); };
struct TC_005743d0_0 { int FUN_005743d0(); };
struct TC_0056d7f0_1 { int FUN_0056d7f0(int); };
struct TC_0056d770_1 { int FUN_0056d770(int); };
struct TC_00573580_5 { int FUN_00573580(int,int,int,int,int); };
struct TC_00574260_2 { int FUN_00574260(int,int); };
#pragma code_seg(".text$005749E0")
bool __fastcall FUN_005749e0(int *param_1, int _edx, int *param_2)
{
    int *c_113;
    uint stack0xffffff1c;
    uint stack0xffffff1f;
    int a_150;
    int cntA, cntB, cntC;
    int *pH;
    int iVar1;
    int *piVar2;
    uint uVar4;
    undefined4 *puVar5;
    int *unaff_EBX;
    int *piVar6;
    int *unaff_ESI;
    int *piStack_e0;
    int *local_dc;
    int iStack_d8;
    int *piStack_d4;
    int *piStack_d0;
    int *piStack_cc;
    int *piStack_c8;
    {
        char cVar3;
        int *piStack_c0;
        int *piStack_bc;
        int iStack_b8;
        undefined4 *puStack_b4;
        undefined4 *puStack_b0;
        int *piStack_ac;
        undefined4 uStack_9c;
        int *piStack_a8;
        int iStack_a4;
        int *local_68;
        undefined4 uStack_a0;
        undefined1 auStack_98 [20];
        int aiStack_84 [7];
        int *piStack_60;
        int iStack_5c;
        undefined4 uStack_58;
        int iStack_54;
        int *piStack_50;
        int *piStack_4c;
        int *piStack_48;
        int *piStack_44;
        unsigned iStack_2c;
        undefined4 uStack_24;
        int iStack_20;
        undefined4 uStack_1c;
        undefined4 uStack_18;
        undefined1 auStack_14 [4];
        undefined1 auStack_10 [16];
        local_dc = param_1;
        VC1(param_2,7,&local_68);
        if ((ushort)aiStack_84[6] < 6)
        {
            return ((TC_0050feb0_2*)((char*)param_1 - 8))->FUN_0050feb0((int)param_2,aiStack_84[6]);
        }
        {
            int *piStack_64;
            bool r_450;
            if ((ushort)aiStack_84[6] > 6)
            {
                return 0;
            }
            else
            {
                cVar3 = FUN_005108e0(param_2);
                if (cVar3 != '\0')
                {
                    local_dc = (int *)0x0;
                    int * volatile c_181 = *(int * volatile*)&param_1;
                    ((TC_00527180_2*)(c_181 + 0x2b0))->FUN_00527180(c_181[0x2b0],c_181[0x2b1]);
                    ((TC_0056d670_0*)(c_181 + 0x2a6))->FUN_0056d670();
                    VC1(param_2,8,&cntA);
                    iStack_d8 = 0;
                    if (0 < cntA)
                    {
                        do
                        {
                            local_dc = (int *)0x0;
                            piStack_d4 = (int *)0x0;
                            FUN_005d9730(param_2,0xe818fced,&local_dc,0);
                            FUN_005d9730(param_2,0x26bb767e,&piStack_d4,0);
                            piVar6 = piStack_d4;
                            if (piStack_d4 != (int *)0x0)
                            {
                                VC0(piStack_d4,1);
                            }
                            piVar2 = local_dc;
                            if (local_dc != (int *)0x0)
                            {
                                VC0(local_dc,1);
                            }
                            piStack_cc = piVar2;
                            if (piVar2 != (int *)0x0)
                            {
                                VC0(piVar2,1);
                            }
                            piStack_c8 = piVar6;
                            if ((int *)0x0 != piVar6)
                            {
                                VC0(piVar6,1);
                            }
                            ((TC_004f0940_1*)(param_1 + 0x2a6))->FUN_004f0940(param_1[0x2aa] + 1);
                            a_150 = (int)&piStack_cc;
                            ((TC_0056c850_2*)(param_1 + 0x2a6))->FUN_0056c850((int)auStack_14,a_150);
                            if (piVar6 != (int *)0x0)
                            {
                                VC0(piVar6,2);
                            }
                            if (piVar2 != (int *)0x0)
                            {
                                VC0(piVar2,2);
                                VC0(piVar2,2);
                            }
                            if (piVar6 != (int *)0x0)
                            {
                                VC0(piVar6,2);
                            }
                            int iStack_d8_ip163 = iStack_d8 + 1;
                            param_1 = unaff_EBX;
                        }
                        while (iStack_d8 < cntA);
                    }
                    ((TC_0056d670_0*)(param_1 + 0x2ab))->FUN_0056d670();
                    VC1(param_2,8,&cntB);
                    piStack_e0 = (int *)0x0;
                    if (0 < cntB)
                    {
                        piStack_cc = (int *)0x0;
                        do
                        {
                            local_dc = (int *)0x0;
                            FUN_005d9730(param_2,0x26bb767e,&local_dc,0);
                            piVar6 = local_dc;
                            if (local_dc != (int *)0x0)
                            {
                                VC0(local_dc,1);
                            }
                            piStack_d0 = piVar6;
                            ((TC_004f0940_1*)(param_1 + 0x2ab))->FUN_004f0940(param_1[0x2af] + 1);
                            if ((int *)0x0 != piVar6)
                            {
                                VC0(piVar6,1);
                            }
                            ((TC_0056c850_2*)(param_1 + 0x2ab))->FUN_0056c850((int)&uStack_18,(int)&piStack_d0);
                            piStack_e0 = (int *)((int)(*(int * volatile*)&piStack_e0) + 1);
                            if (!(piVar6 == (int *)0x0))
                            {
                                VC0(piVar6,2);
                                VC0(piVar6,2);
                            }
                            piVar6 = unaff_ESI;
                        }
                        while ((int)piStack_e0 < cntB);
                    }
                    pH = param_1 + 0x2a1;
                    ((TC_005743d0_0*)pH)->FUN_005743d0();
                    VC1(param_2,8,&cntC);
                    iStack_a4 = 0;
                    if (0 < cntC)
                    {
                        do
                        {
                            piStack_a8 = (int *)0x0;
                            int *piStack_a8_s1;
                            FUN_005d9730(param_2,0xe818fced,&piStack_a8_s1,0);
                            piStack_c0 = (int *)0x0;
                            piStack_bc = (int *)0x0;
                            iStack_b8 = 0;
                            puStack_b0 = (undefined4 *)0x0;
                            piStack_ac = (int *)0x0;
                            piStack_d4 = (int *)0x0;
                            FUN_005d9730(param_2,0x26bb767e,&piStack_d4,0);
                            piVar6 = piStack_d4;
                            if (piStack_d4 != (int *)0x0)
                            {
                                piStack_ac = piVar6;
                                VC0(piStack_d4,1);
                            }
                            piStack_d0 = (int *)0x0;
                            FUN_0056f740(puVar5,0,&stack0xffffff1f);
                            puVar5 = (undefined4 *)FUN_00570d60(0,0,0,&stack0xffffff1f,0);
                            puStack_b4 = puVar5;
                            VC1(param_2,8,&piStack_d0);
                            piStack_cc = (int *)0x0;
                            if ((int)piStack_d0 > 0)
                            {
                                do
                                {
                                    uStack_a0 = (undefined4)((int *)0x0);
                                    uStack_9c = (undefined4)((int *)0x0);
                                    aiStack_84[0] = 0;
                                    aiStack_84[1] = 0;
                                    aiStack_84[2] = 0;
                                    aiStack_84[4] = 0;
                                    aiStack_84[3] = 0;
                                    aiStack_84[5] = 0;
                                    piStack_e0 = (int *)0x0;
                                    FUN_005d9730(param_2,0xe818fced,&piStack_e0,0);
                                    piVar2 = (int *)(uStack_a0);
                                    piVar6 = piStack_e0;
                                    if ((int)(piStack_e0) != (int)(uStack_a0))
                                    {
                                        if (piStack_e0 != (int *)0x0)
                                        {
                                            VC0(piStack_e0,1);
                                        }
                                        uStack_a0 = (undefined4)(piVar6);
                                        if (piVar2 != (int *)0x0)
                                        {
                                            VC0(piVar2,2);
                                        }
                                    }
                                    piStack_e0 = (int *)0x0;
                                    FUN_005d9730(param_2,0xe818fced,&piStack_e0,0);
                                    piVar2 = (int *)(uStack_9c);
                                    piVar6 = piStack_e0;
                                    if ((int)(piStack_e0) != (int)(uStack_9c))
                                    {
                                        if (piStack_e0 != (int *)0x0)
                                        {
                                            VC0(piStack_e0,1);
                                        }
                                        uStack_9c = (undefined4)(piVar6);
                                        if (piVar2 != (int *)0x0)
                                        {
                                            VC0(piVar2,2);
                                        }
                                    }
                                    iStack_d8 = -1;
                                    VC1(param_2,8,&iStack_d8);
                                    if (local_dc != (int *)0x0)
                                    {
                                        if (local_dc == (int *)0x1)
                                        {
                                            uStack_9c = (undefined4)((int *)0x1);
                                        }
                                    }
                                    else
                                    {
                                        uStack_9c = (undefined4)((int *)0x0);
                                    }
                                    VC1(param_2,7,auStack_98);
                                    VC1(param_2,7,(int)&uStack_9c + 2);
                                    VC1(param_2,7,&uStack_9c);
                                    VC1(param_2,7,(int)&uStack_a0 + 2);
                                    FUN_005d9fa0(param_2,&uStack_a0);
                                    VC1(param_2,6,&uStack_a0);
                                    VC1(param_2,6,(int)&uStack_a0 + 2);
                                    FUN_005db520(param_2,aiStack_84);
                                    FUN_005db520(param_2,aiStack_84 + 3);
                                    piStack_4c = (int *)0x0;
                                    piStack_48 = (int *)0x0;
                                    piStack_44 = (int *)0x0;
                                    iStack_2c = 0;
                                    param_1 = 0;
                                    uStack_24 = 0;
                                    iStack_20 = 0;
                                    uStack_1c = 0;
                                    uStack_18 = 0;
                                    ((TC_0056d7f0_1*)&piStack_4c)->FUN_0056d7f0((int)&uStack_a0);
                                    piVar6 = piStack_4c;
                                    puVar5 = puStack_b4;
                                    auStack_14[0] = 1;
                                    if (puStack_b0 != puStack_b4)
                                    {
                                        if (puStack_b4 != (undefined4 *)0x0)
                                        {
                                            *(undefined1 *)(puVar5 + 0xe) = 1;
                                            if (piStack_4c != (int *)0x0)
                                            {
                                                c_113 = *(int * volatile*)&piStack_4c;
                                                VC0(c_113,1);
                                            }
                                            ((TC_0056d770_1*)(puVar5 + 1))->FUN_0056d770((int)&piStack_48);
                                            *puStack_b4 = (undefined4)(piStack_4c);
                                        }
                                        puStack_b4 = puVar5 + 0xf;
                                    }
                                    else
                                    {
                                        ((TC_00573580_5*)&iStack_b8)->FUN_00573580((int)puStack_b4,(int)&piStack_4c,(int)&stack0xffffff1f,1,1);
                                    }
                                    if (iStack_20 != 0)
                                    {
                                        FUN_0090cf63(iStack_20);
                                    }
                                    if (iStack_2c != 0)
                                    {
                                        FUN_0090cf63(iStack_2c);
                                    }
                                    if (piStack_44 != (int *)0x0)
                                    {
                                        VC0(piStack_44,2);
                                    }
                                    if (piStack_48 != (int *)0x0)
                                    {
                                        VC0(piStack_48,2);
                                    }
                                    if ((int *)0x0 != piVar6)
                                    {
                                        VC0(piVar6,2);
                                    }
                                    if (aiStack_84[3] != 0)
                                    {
                                        FUN_0090cf63(aiStack_84[3]);
                                    }
                                    if (aiStack_84[0] != 0)
                                    {
                                        FUN_0090cf63(aiStack_84[0]);
                                    }
                                    if ((int)(uStack_9c) != (int)((int *)0x0))
                                    {
                                    }
                                    if ((int)(uStack_a0) != (int)((int *)0x0))
                                    {
                                    }
                                    piStack_cc = (int *)((int)piStack_cc + 1);
                                }
                                while ((int)piStack_cc < (int)piStack_d0);
                            }
                            piVar6 = piStack_a8_s1;
                            piStack_cc = piStack_a8_s1;
                            if (piStack_a8_s1 != (int *)0x0)
                            {
                                VC0(piStack_a8_s1,1);
                            }
                            local_68 = piVar6;
                            if (piVar6 != (int *)0x0)
                            {
                                VC0(piVar6,1);
                            }
                            if (piStack_c0 != (int *)0x0)
                            {
                                VC0(piStack_c0,1);
                            }
                            param_1 = (int *)(*(int * volatile*)&piStack_c0);
                            piStack_64 = param_1;
                            int * c_402 = *(int * volatile*)&piStack_bc;
                            piStack_60 = c_402;
                            puVar5 = puStack_b4;
                            iVar1 = ((int)puStack_b4 - iStack_b8) / 0x3c;
                            if (piStack_bc != (int *)0x0)
                            {
                                VC0(piStack_bc,1);
                            }
                            iStack_5c = iVar1 != 0 ? FUN_0090cf54(iVar1 * 0x3c) : 0;
                            iStack_54 = iVar1 * 0x3c + iStack_5c;
                            uStack_58 = FUN_00570d10(iStack_b8,puVar5,iStack_5c,&stack0xffffff1f);
                            ((TC_004f0940_1*)pH)->FUN_004f0940(pH[4] + 1);
                            piVar6 = piStack_ac;
                            piStack_50 = piStack_ac;
                            if (piStack_ac != (int *)0x0)
                            {
                                VC0(piStack_ac,1);
                            }
                            ((TC_00574260_2*)pH)->FUN_00574260((int)auStack_10,(int)&local_68);
                            if (piStack_50 != (int *)0x0)
                            {
                                int * volatile c_165 = *(int * volatile*)&piStack_50;
                                VC0(c_165,2);
                            }
                            iVar1 = iStack_5c;
                            uint stack0xffffff1f_s1;
                            FUN_0056f740(iStack_5c,uStack_58,&stack0xffffff1f_s1);
                            if (iVar1 != 0)
                            {
                                FUN_0090cf63(iVar1);
                            }
                            if (piStack_60 != (int *)0x0)
                            {
                                piStack_60 = piStack_60;
                                VC0(piStack_60,2);
                            }
                            if (local_68 != (int *)0x0)
                            {
                                VC0(local_68,2);
                            }
                            if (piStack_cc != (int *)0x0)
                            {
                                VC0(piStack_cc,2);
                            }
                            if (piStack_64 != (int *)0x0)
                            {
                                VC0(piStack_64,2);
                            }
                            if (piVar6 != (int *)0x0)
                            {
                                VC0(piVar6,2);
                            }
                            iVar1 = iStack_b8;
                            FUN_0056f740(iStack_b8,puStack_b4,&stack0xffffff1f_s1);
                            if (iVar1 != 0)
                            {
                                FUN_0090cf63(iVar1);
                            }
                            if ((int *)0x0 != piStack_bc)
                            {
                                VC0(piStack_bc,2);
                            }
                            int * c_439 = *(int * volatile*)&param_1;
                            if (c_439 != (int *)0x0)
                            {
                                VC0(c_439,2);
                            }
                            iStack_a4 = iStack_a4 + 1;
                        }
                        while (iStack_a4 < (int)local_dc);
                    }
                }
                cVar3 = VC0(param_2,18);
                r_450 = (cVar3 == '\0');
            }
            return r_450;
        }
    }
}
#pragma code_seg()
