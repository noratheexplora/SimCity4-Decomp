typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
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
void __fastcall FUN_004f0d40(int *param_1);
void __fastcall FUN_004f0de0(int param_1, int _edx, char param_2);
undefined4  FUN_004f0e80(undefined4 param_1, undefined4 param_2);
int __fastcall FUN_004f1070(undefined4 *param_1);
void __fastcall FUN_004f10c0(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_004f1210(int param_1, int _edx, uint param_2, uint *param_3, uint param_4);
void  FUN_004f12b0(undefined4 param_1, undefined4 param_2, undefined4 param_3);
undefined4 * __fastcall FUN_004f12e0(undefined4 *param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_004f1330(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_004f1360(int param_1);
undefined4 __fastcall FUN_004f1400(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_004f18c0(int param_1);
void __fastcall FUN_004f1930(undefined4 *param_1);
void __fastcall FUN_004f19e0(undefined4 *param_1);
int __fastcall FUN_004f1a50(int param_1);
undefined4 __fastcall FUN_004f1d60(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x004f1f17) */ undefined4 __fastcall FUN_004f1e50(int param_1, int _edx, int *param_2);
int * __fastcall FUN_004f2020(int *param_1, int _edx, int *param_2);
undefined *  FUN_004f2069();
void  FUN_004f2075();
void  FUN_004f20e0(undefined4 param_1);
undefined4 __fastcall FUN_004f2370(int param_1);
undefined4 * __fastcall FUN_004f2450(undefined4 *param_1);
void __fastcall FUN_004f2480(int *param_1);
void __fastcall FUN_004f2520(int param_1, int _edx, undefined1 *param_2);
undefined4 __fastcall FUN_004f25f0(int param_1);
undefined4 * __fastcall FUN_004f2720(undefined4 *param_1);
void  FUN_004f27a0(undefined4 param_1);
void  FUN_004f2910(int param_1);
undefined1  FUN_004f2a70(int param_1, undefined4 param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_004f2b70();
uint  FUN_004f2d70();
undefined1 __fastcall FUN_004f31c0(int param_1);
void  FUN_004f3410(int param_1);
undefined1 __fastcall FUN_004f4280(int param_1, int _edx, int *param_2, int *param_3);
uint FUN_00407fa0();
uint FUN_00408420();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_00408ae0();
uint FUN_004177f0();
uint FUN_0043aba0();
uint FUN_00449010();
uint FUN_004495c0();
uint FUN_00457250();
uint FUN_00489cf0();
uint FUN_00497360();
uint FUN_004b2400();
uint FUN_004f0ac0();
uint FUN_004f0c20();
uint FUN_004f1470();
uint FUN_004f14b0();
uint FUN_004f1a80();
uint FUN_004f20a0();
uint FUN_004f2230();
uint FUN_004f35f0();
uint FUN_004f8d30();
uint FUN_005447b0();
uint FUN_005650a0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f9320();
uint FUN_005f9360();
uint FUN_00603580();
uint FUN_007257c0();
uint FUN_00829bc0();
uint FUN_008793ec();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090eac5();
uint FUN_0090f335();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00919e96();
uint FUN_0091b2f7();
uint FUN_0091b9c7();
uint FUN_0091bcad();
uint FUN_0091bcd7();
uint FUN_0091bd31();
uint FUN_009dd1d0();
uint FUN_00a6ef70();
extern undefined DAT_004f206f;
extern undefined DAT_00b0987c;
extern undefined DAT_00b21a34;
extern undefined DAT_00b21a38;
extern undefined DAT_00b21a39;
extern undefined DAT_00b21a4c;
extern undefined DAT_00b21a60;
extern undefined DAT_00b21a74;
extern undefined DAT_00b21a88;
extern undefined DAT_00b21a90;
extern undefined DAT_00b21a94;
extern undefined DAT_00b21a9c;
extern undefined DAT_00b21aa8;
extern undefined DAT_00b21ac0;
extern undefined DAT_00b21ac4;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cb8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cd8;
extern undefined DAT_00b43ce0;
extern undefined PTR_DAT_00b09878;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a94200;
extern undefined PTR_FUN_00a9421c;
extern undefined PTR_FUN_00a94264;
extern undefined _DAT_00b21a20;
extern undefined _DAT_00b21a24;
extern undefined _DAT_00b21a28;
extern undefined _DAT_00b21a2c;
extern undefined _DAT_00b21a30;
extern undefined _DAT_00b21a88;
extern undefined _DAT_00b21a8c;
extern undefined _DAT_00b21a9c;
extern undefined _DAT_00b21ab8;
extern undefined _DAT_00b21abc;
extern undefined _DAT_00b21acc;

#pragma code_seg(".text$004F0D40")
void __fastcall FUN_004f0d40(int *param_1)
{
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *local_8;
  uint local_4;
  
  puVar1 = (undefined4 *)*param_1;
  puVar5 = (undefined4 *)*puVar1;
  while (puVar5 != puVar1) {
    puVar2 = (uint *)puVar5[2];
    local_4 = puVar2[6];
    for (local_8 = *(int **)(*(int *)(local_4 + 4) +
                            (*puVar2 % (uint)(*(int *)(local_4 + 8) - *(int *)(local_4 + 4) >> 2)) *
                            4); (local_8 != (int *)0x0 && (local_8[1] != *puVar2));
        local_8 = (int *)*local_8) {
    }
    FUN_00489cf0(&local_8);
    FUN_005e5620(puVar2);
    puVar3 = (undefined4 *)*puVar5;
    puVar4 = (undefined4 *)puVar5[1];
    *puVar4 = puVar3;
    puVar3[1] = puVar4;
    FUN_0090cf63(puVar5);
    puVar5 = puVar3;
  }
  param_1[2] = param_1[1];
  param_1[1] = 0;
  return;
}



#pragma code_seg(".text$004F0DE0")
void __fastcall FUN_004f0de0(int param_1, int _edx, char param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  puVar6 = (undefined4 *)*puVar1;
  while (puVar6 != puVar1) {
    piVar2 = (int *)puVar6[2];
    ((uint (__fastcall*)())FUN_004f0d40)();
    if (param_2 == '\0') {
      puVar3 = (undefined4 *)*puVar6;
      puVar4 = (undefined4 *)puVar6[1];
      *puVar4 = puVar3;
      puVar3[1] = puVar4;
      FUN_0090cf63(puVar6);
      if (piVar2 != (int *)0x0) {
        piVar7 = *(int **)*piVar2;
        if (piVar7 != (int *)*piVar2) {
          do {
            piVar5 = (int *)*piVar7;
            FUN_0090cf63(piVar7);
            piVar7 = piVar5;
          } while (piVar5 != (int *)*piVar2);
        }
        *(int *)*piVar2 = *piVar2;
        *(int *)(*piVar2 + 4) = *piVar2;
        if (*piVar2 != 0) {
          FUN_0090cf63(*piVar2);
        }
        FUN_005e5620(piVar2);
      }
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      puVar6 = puVar3;
    }
    else {
      puVar6 = (undefined4 *)*puVar6;
    }
  }
  return;
}



/* mac: cGroupLayer::InsertInstance (mac 00313f4a, fp) */
#pragma code_seg(".text$004F0E80")
undefined4  FUN_004f0e80(undefined4 param_1, undefined4 param_2)
{
  FUN_004f0c20(param_1,param_2);
  return 1;
}



#pragma code_seg(".text$004F1070")
int __fastcall FUN_004f1070(undefined4 *param_1)
{
  int iVar1;
  
  if (1 < (int)param_1[1]) {
    iVar1 = param_1[1] + -1;
    param_1[1] = iVar1;
    return iVar1;
  }
  *param_1 = &PTR_FUN_00a94200;
  FUN_005650a0();
  FUN_008eba60();
  if (param_1[3] != 0) {
    FUN_0090cf63(param_1[3]);
  }
  FUN_005e5620(param_1);
  return 0;
}



#pragma code_seg(".text$004F10C0")
void __fastcall FUN_004f10c0(int param_1, int _edx, int param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  uint *puVar11;
  
  puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0x1c);
  while( true ) {
    if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
      piVar7 = (int *)FUN_005e55e0(0x20);
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x24);
        *piVar7 = 0;
        iVar8 = FUN_0090cf54(0xc);
        *(int *)iVar8 = iVar8;
        *(int *)(iVar8 + 4) = iVar8;
        *piVar7 = iVar8;
        piVar7[1] = 0;
        piVar7[2] = 0;
        piVar7[3] = *(int *)(param_2 + 8);
        piVar7[4] = *(int *)(param_2 + 0xc);
        piVar7[5] = *(int *)(param_2 + 0x10);
        piVar7[6] = iVar3;
        *(undefined1 *)(piVar7 + 7) = 0;
      }
      puVar11 = (uint *)(piVar7 + 1);
      *puVar11 = piVar7[1] + 1;
      if (*puVar11 <= (uint)piVar7[2]) {
        puVar11 = (uint *)(piVar7 + 2);
      }
      piVar7[2] = *puVar11;
      iVar3 = **(int **)(param_1 + 0x1c);
      piVar10 = (int *)FUN_0090cf54(0xc);
      if (piVar10 + 2 != (int *)0x0) {
        piVar10[2] = (int)piVar7;
      }
      puVar1 = *(undefined4 **)(iVar3 + 4);
      *piVar10 = iVar3;
      piVar10[1] = (int)puVar1;
      *puVar1 = piVar10;
      *(int **)(iVar3 + 4) = piVar10;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      return;
    }
    puVar2 = (undefined4 *)puVar1[2];
    fVar4 = (float)puVar2[3] - *(float *)(param_2 + 8);
    fVar6 = (float)puVar2[4] - *(float *)(param_2 + 0xc);
    fVar5 = (float)puVar2[5] - *(float *)(param_2 + 0x10);
    if (SQRT(fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5) <
        (float)puVar2[6] + *(float *)(param_2 + 0x14)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  *(undefined4 **)(param_2 + 4) = puVar2;
  iVar3 = *(int *)*puVar2;
  piVar7 = (int *)FUN_0090cf54(0xc);
  if (piVar7 + 2 != (int *)0x0) {
    piVar7[2] = param_2;
  }
  puVar1 = *(undefined4 **)(iVar3 + 4);
  piVar7[1] = (int)puVar1;
  *piVar7 = iVar3;
  *puVar1 = piVar7;
  *(int **)(iVar3 + 4) = piVar7;
  iVar3 = puVar2[1];
  puVar11 = puVar2 + 2;
  puVar2[1] = iVar3 + 1U;
  puVar9 = puVar2 + 1;
  if (iVar3 + 1U <= *puVar11) {
    puVar9 = puVar11;
  }
  *puVar11 = *puVar9;
  return;
}



/* mac: cGroupLayer::InsertInstance (mac 00314152, calls) */
#pragma code_seg(".text$004F1210")
undefined4 __fastcall FUN_004f1210(int param_1, int _edx, uint param_2, uint *param_3, uint param_4)
{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  
  uVar2 = param_2;
  puVar1 = *(undefined4 **)
            (*(int *)(param_1 + 0xc) +
            (param_2 % (uint)(*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2)) * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
LAB_004f1240:
      puVar3 = (uint *)FUN_005e55e0(0x1c);
      if (puVar3 == (uint *)0x0) {
        puVar3 = (uint *)0x0;
      }
      else {
        *puVar3 = uVar2;
        puVar3[1] = 0;
        puVar3[2] = *param_3;
        puVar3[3] = param_3[1];
        puVar3[4] = param_3[2];
        puVar3[5] = param_4;
        puVar3[6] = param_1 + 8;
      }
      piVar4 = (int *)FUN_004f8d30(&param_2);
      *piVar4 = (int)puVar3;
      ((uint (__fastcall*)())FUN_004f10c0)(puVar3);
      return 1;
    }
    if (puVar1[1] == param_2) {
      if (puVar1 != (undefined4 *)0x0) {
        return 0;
      }
      goto LAB_004f1240;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}



/* mac: cGroupLayer::UpdateInstance (mac 003141e0, fp) */
#pragma code_seg(".text$004F12B0")
void  FUN_004f12b0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  FUN_004f0ac0(param_1);
  ((uint (__fastcall*)())FUN_004f1210)(param_1,param_2,param_3);
  return;
}



#pragma code_seg(".text$004F12E0")
undefined4 * __fastcall FUN_004f12e0(undefined4 *param_1, int _edx, undefined4 param_2)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_00a94200;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_00829bc0(100);
  param_1[7] = 0;
  iVar1 = FUN_0090cf54(0xc);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  param_1[7] = iVar1;
  param_1[8] = 0;
  param_1[9] = param_2;
  return param_1;
}



#pragma code_seg(".text$004F1330")
undefined4 __fastcall FUN_004f1330(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  if (((param_2 != 1) && (param_2 != 0x452294aa)) && (param_2 != -0x35b59947)) {
    return 0;
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))();
  return 1;
}



/* mac: cSC4AudioListener::Init (mac 003016c0, calls) */
#pragma code_seg(".text$004F1360")
undefined4 __fastcall FUN_004f1360(int param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  undefined3 uVar3;
  int *piVar2;
  undefined3 extraout_var;
  int *local_4;
  
  uVar3 = (undefined3)((uint)in_EAX >> 8);
  if (*(char *)(param_1 + 8) == '\0') {
    local_4 = (int *)0x0;
    piVar2 = (int *)FUN_008793ec();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))(0x4fa845b,0x652294c7,&local_4);
    }
    piVar1 = local_4;
    piVar2 = *(int **)(param_1 + 0x78);
    if (local_4 != piVar2) {
      if (local_4 != (int *)0x0) {
        (**(code **)(*local_4 + 4))();
      }
      *(int **)(param_1 + 0x78) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))();
      }
    }
    (**(code **)(**(int **)(param_1 + 0x78) + 0x14))(param_1,0x26d31ec1);
    (**(code **)(**(int **)(param_1 + 0x78) + 0x14))(param_1,0x26d31ec2);
    (**(code **)(**(int **)(param_1 + 0x78) + 0x14))(param_1,0xc53d10aa);
    *(undefined1 *)(param_1 + 8) = 1;
    FUN_004495c0();
    uVar3 = extraout_var;
  }
  return CONCAT31(uVar3,1);
}



/* mac: cSC4AudioListener::Shutdown (mac 00301764, fp) */
#pragma code_seg(".text$004F1400")
undefined4 __fastcall FUN_004f1400(int param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  undefined3 uVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  
  uVar2 = (undefined3)((uint)in_EAX >> 8);
  if (*(char *)(param_1 + 8) != '\0') {
    (**(code **)(**(int **)(param_1 + 0x78) + 0x18))(param_1,0x26d31ec1);
    (**(code **)(**(int **)(param_1 + 0x78) + 0x18))(param_1,0x26d31ec2);
    (**(code **)(**(int **)(param_1 + 0x78) + 0x18))(param_1,0xc53d10aa);
    piVar1 = *(int **)(param_1 + 0x78);
    uVar2 = extraout_var;
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x78) = 0;
      (**(code **)(*piVar1 + 8))();
      uVar2 = extraout_var_00;
    }
    piVar1 = *(int **)(param_1 + 0x74);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x74) = 0;
      (**(code **)(*piVar1 + 8))();
      uVar2 = extraout_var_01;
    }
    *(undefined1 *)(param_1 + 8) = 0;
  }
  return CONCAT31(uVar2,1);
}



/* mac: cSC4AudioListener::_CalculateZoomValues (mac 003017f0, calls) */
#pragma code_seg(".text$004F18C0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_004f18c0(int param_1)
{
  _DAT_00b21a30 =
       *(float *)(*(int *)(param_1 + 0x48) + 0x10) * *(float *)(*(int *)(param_1 + 0x3c) + 0x10) *
       *(float *)(param_1 + 0x6c);
  _DAT_00b21a2c =
       *(float *)(*(int *)(param_1 + 0x48) + 0xc) * *(float *)(*(int *)(param_1 + 0x3c) + 0xc) *
       *(float *)(param_1 + 0x6c);
  _DAT_00b21a28 =
       *(float *)(*(int *)(param_1 + 0x48) + 8) * *(float *)(*(int *)(param_1 + 0x3c) + 8) *
       *(float *)(param_1 + 0x6c);
  _DAT_00b21a24 =
       *(float *)(*(int *)(param_1 + 0x48) + 4) * *(float *)(*(int *)(param_1 + 0x3c) + 4) *
       *(float *)(param_1 + 0x6c);
  _DAT_00b21a20 =
       **(float **)(param_1 + 0x48) * **(float **)(param_1 + 0x3c) * *(float *)(param_1 + 0x6c);
  return;
}



/* mac: cSC4AudioListener::cSC4AudioListener (mac 00302382, fp) */
#pragma code_seg(".text$004F1930")
void __fastcall FUN_004f1930(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00a9421c;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = DAT_00b21a34;
  param_1[4] = DAT_00b21a34;
  param_1[5] = DAT_00b21a34;
  param_1[6] = DAT_00b21a34;
  param_1[7] = DAT_00b21a34;
  param_1[8] = DAT_00b21a34;
  param_1[9] = DAT_00b21a34;
  param_1[10] = DAT_00b21a34;
  param_1[0xb] = DAT_00b21a34;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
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
  param_1[0x1b] = 0x3f800000;
  param_1[0x1c] = 0x40800000;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  return;
}



#pragma code_seg(".text$004F19E0")
void __fastcall FUN_004f19e0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00a9421c;
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 8))();
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 8))();
  }
  if (param_1[0x18] != 0) {
    FUN_0090cf63(param_1[0x18]);
  }
  if (param_1[0x15] != 0) {
    FUN_0090cf63(param_1[0x15]);
  }
  if (param_1[0x12] != 0) {
    FUN_0090cf63(param_1[0x12]);
  }
  if (param_1[0xf] != 0) {
    FUN_0090cf63(param_1[0xf]);
  }
  return;
}



#pragma code_seg(".text$004F1A50")
int __fastcall FUN_004f1a50(int param_1)
{
  int iVar1;
  
  if (1 < *(int *)(param_1 + 4)) {
    iVar1 = *(int *)(param_1 + 4) + -1;
    *(int *)(param_1 + 4) = iVar1;
    return iVar1;
  }
  ((uint (__fastcall*)())FUN_004f19e0)();
  FUN_005e5620(param_1);
  return 0;
}



/* mac: cSC4AudioListener::HandleCityInitShutdownMessages (mac 003020f6, fp) */
#pragma code_seg(".text$004F1D60")
undefined4 __fastcall FUN_004f1d60(int param_1, int _edx, int *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *unaff_ESI;
  
  piVar2 = param_2;
  if (param_2 != (int *)0x0) {
    puVar1 = (undefined4 *)*param_2;
    param_2 = (int *)0x0;
    (*(code*)*puVar1)(0x65297976,&param_2);
    if (unaff_ESI != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 0x10))();
      if (iVar3 == 0x26d31ec1) {
        FUN_005447b0(DAT_00b43cb8);
        if (*(int *)(param_1 + 0x74) == 0) {
          if (unaff_ESI == (int *)0x0) {
            return 0;
          }
          (**(code **)(*unaff_ESI + 8))();
          return 0;
        }
        (**(code **)(**(int **)(param_1 + 0x78) + 0x14))(param_1,0xa6b79602);
        (**(code **)(**(int **)(param_1 + 0x78) + 0x14))(param_1,0xa6b79612);
        FUN_004f1a80();
        ((uint (__fastcall*)())FUN_004f18c0)();
        FUN_004f14b0();
      }
      else if (iVar3 == 0x26d31ec2) {
        (**(code **)(**(int **)(param_1 + 0x78) + 0x18))(param_1,0xa6b79602);
        (**(code **)(**(int **)(param_1 + 0x78) + 0x18))(param_1,0xa6b79612);
        piVar2 = *(int **)(param_1 + 0x74);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)(param_1 + 0x74) = 0;
          (**(code **)(*piVar2 + 8))();
        }
      }
      if (unaff_ESI != (int *)0x0) {
        (**(code **)(*unaff_ESI + 8))();
      }
      return 1;
    }
  }
  return 0;
}



/* mac: cSC4AudioListener::DoMessage (mac 00302236, fp) */
#pragma code_seg(".text$004F1E50")
/* WARNING: Removing unreachable block (ram,0x004f1f17) */ undefined4 __fastcall FUN_004f1e50(int param_1, int _edx, int *param_2)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  uVar2 = (**(code **)(*param_2 + 0x10))();
  if (uVar2 < 0xa6b79603) {
    if (uVar2 != 0xa6b79602) {
      if (uVar2 == 0x230e27ac) {
        FUN_004f1470(param_2);
        return 1;
      }
      if (uVar2 < 0x26d31ec1) {
        return 1;
      }
      if (0x26d31ec2 < uVar2) {
        return 1;
      }
      ((uint (__fastcall*)())FUN_004f1d60)(param_2);
      return 1;
    }
  }
  else if (uVar2 != 0xa6b79612) {
    if (uVar2 != 0xc53d10aa) {
      return 1;
    }
    FUN_004f1a80();
    ((uint (__fastcall*)())FUN_004f18c0)();
    if (*(int **)(param_1 + 0x74) != (int *)0x0) {
      uVar4 = 0;
      iVar1 = **(int **)(param_1 + 0x74);
      uVar3 = FUN_004f20a0(0,0,0,0);
      (**(code **)(iVar1 + 0x34))(0xaa36d9b6,0x5b523ba4,uVar3);
      (**(code **)(**(int **)(param_1 + 0x74) + 0x30))(uVar4);
    }
  }
  FUN_004f14b0();
  return 1;
}



/* mac: cRZSysServPtr<cIGZSndSys,274757586ul,600755104ul>::operator= (mac 006f43dc, fp) */
#pragma code_seg(".text$004F2020")
int * __fastcall FUN_004f2020(int *param_1, int _edx, int *param_2)
{
  int *piVar1;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00a6ef70;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  if (param_2 != (int *)0x0) {
    ExceptionList = &pvStack_10;
    (**(code **)(*param_2 + 4))();
  }
  if (*param_1 != 0) {
    local_8 = 0;
    (**(code **)(*(int *)*param_1 + 8))();
    piVar1 = (int *)((uint (*)())FUN_004f2075)();
    return piVar1;
  }
  *param_1 = (int)param_2;
  ExceptionList = pvStack_10;
  return param_1;
}



#pragma code_seg(".text$004F2069")
undefined *  FUN_004f2069()
{
  return &DAT_004f206f;
}



#pragma code_seg(".text$004F2075")
void  FUN_004f2075()
{
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_ESI = unaff_EDI;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* mac: _PostEventMessage (mac 002c50e4, fp) */
#pragma code_seg(".text$004F20E0")
void  FUN_004f20e0(undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_009133da(0x2c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_009134d6();
  }
  (**(code **)(*piVar2 + 4))();
  (**(code **)(*piVar2 + 0x14))(param_1);
  (**(code **)(*piVar2 + 0x2c))(param_1);
  (**(code **)(*piVar2 + 0x40))(param_1);
  (**(code **)(**(uint**)&DAT_00b43ccc + 0x10))(piVar2,0);
                    /* WARNING: Could not recover jumptable at 0x004f213a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 8))();
  return;
}



#pragma code_seg(".text$004F2370")
undefined4 __fastcall FUN_004f2370(int param_1)
{
  int iVar1;
  int unaff_ESI;
  undefined4 uStack_c;
  undefined1 auStack_8 [4];
  undefined4 *puStack_4;
  
  if (*(int **)(param_1 + 8) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0xa0))();
    if (0 < iVar1) {
      uStack_c = 1;
      (**(code **)(**(int **)(param_1 + 8) + 0xa4))(auStack_8,&uStack_c);
      if (0 < unaff_ESI) {
        *puStack_4 = uStack_c;
        return 1;
      }
    }
  }
  return 0;
}



/* mac: cSC4AudioPreferencesWinProc::cSC4AudioPreferencesWinProc (mac 002c56c0, fp) */
#pragma code_seg(".text$004F2450")
undefined4 * __fastcall FUN_004f2450(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00a94264;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  FUN_00449010();
  param_1[0x1f] = 0;
  return param_1;
}



/* mac: cSC4AudioPreferencesWinProc::EndDialog (mac 002c660e, fp) */
#pragma code_seg(".text$004F2480")
void __fastcall FUN_004f2480(int *param_1)
{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  (**(code **)(*param_1 + 4))();
  if ((char)param_1[3] != '\0') {
    ((uint (*)())FUN_004f20e0)(0xaa650861,0,0);
  }
  if ((int *)param_1[1] != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*(int *)param_1[1] + 0xc))();
    piVar4 = (int *)(**(code **)(*piVar3 + 0x18))();
    if (piVar4 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar3 + 0x10c))(0x1000);
      if (cVar2 != '\0') {
        iVar1 = *piVar4;
        uVar5 = (**(code **)(*(int *)param_1[1] + 0xc))(1);
        (**(code **)(iVar1 + 0x24))(0xf,uVar5);
      }
      (**(code **)(*piVar4 + 0x5c))(piVar3);
    }
  }
  piVar3 = (int *)param_1[1];
  if (piVar3 != (int *)0x0) {
    param_1[1] = 0;
    (**(code **)(*piVar3 + 8))();
  }
  DAT_00b21a38 = 0;
                    /* WARNING: Could not recover jumptable at 0x004f250e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))();
  return;
}



/* mac: cSC4AudioPreferencesWinProc::UpdatePreferences (mac 002c52ca, fp) */
#pragma code_seg(".text$004F2520")
void __fastcall FUN_004f2520(int param_1, int _edx, undefined1 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(iVar1 + 4) = *param_2;
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_2 + 8);
  *(undefined1 *)(iVar1 + 0x68) = param_2[100];
  puVar3 = (undefined4 *)(param_2 + 0x46);
  puVar4 = (undefined4 *)(iVar1 + 0x4a);
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = *(undefined2 *)puVar3;
  puVar3 = (undefined4 *)(param_2 + 0x28);
  puVar4 = (undefined4 *)(iVar1 + 0x2c);
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = *(undefined2 *)puVar3;
  FUN_004f2230();
  return;
}



/* mac: cSC4AudioPreferencesWinProc::DoModalWin (mac 002c66d8, fp) */
#pragma code_seg(".text$004F25F0")
undefined4 __fastcall FUN_004f25f0(int param_1)
{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *unaff_ESI;
  int *piVar4;
  int *piVar5;
  int *local_8 [2];
  
  FUN_005f9320(0,0,1,1);
  local_8[0] = (int *)0x0;
  piVar2 = (int *)FUN_008793ec();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(0xa417445e,0x5a4,local_8);
  }
  uVar3 = (**(code **)(*local_8[0] + 0x90))();
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0xc))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  piVar5 = (int *)0x1;
  piVar4 = piVar2;
  (**(code **)(**(uint**)&DAT_00b43ce0 + 0x28))();
  (**(code **)(*unaff_ESI + 0xa4))(piVar2);
  (**(code **)(**(uint**)&DAT_00b43ce0 + 0x18))(piVar2);
  cVar1 = (**(code **)(*piVar5 + 0x60))(uVar3);
  if (cVar1 != '\0') {
    (**(code **)(*piVar4 + 0x94))(uVar3);
  }
  ((uint (__fastcall*)())FUN_004f2480)();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  FUN_004177f0();
  FUN_005f9360();
  return 1;
}



#pragma code_seg(".text$004F2720")
undefined4 * __fastcall FUN_004f2720(undefined4 *param_1)
{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uStack_4;
  
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  uStack_4 = param_1;
  iVar1 = FUN_0090cf54(0x1c);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  param_1[6] = iVar1;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  puVar2 = (undefined1 *)FUN_0090cf54(8);
  param_1[8] = puVar2;
  param_1[9] = puVar2;
  param_1[10] = puVar2 + 8;
  *puVar2 = 0;
  param_1[7] = &PTR_FUN_00a80810;
  param_1[0xb] = 0;
  param_1[1] = 0;
  *param_1 = 2;
  param_1[5] = 0;
  uVar3 = FUN_007257c0(param_1[3],param_1[3],param_1[2],(int)&uStack_4 + 3,0);
  param_1[3] = uVar3;
  FUN_0043aba0();
  return param_1;
}



#pragma code_seg(".text$004F27A0")
void  FUN_004f27a0(undefined4 param_1)
{
  char *pcVar1;
  char *pcVar2;
  int *piVar3;
  int *unaff_EDI;
  char local_71;
  undefined **local_70;
  undefined1 *local_6c;
  undefined1 *local_68;
  undefined1 *local_64;
  undefined4 local_60;
  undefined **local_5c;
  undefined1 *local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  undefined4 local_4c;
  undefined **local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  local_58 = (undefined1 *)0x0;
  local_54 = (undefined1 *)0x0;
  local_50 = (undefined1 *)0x0;
  local_58 = (undefined1 *)FUN_0090cf54(8);
  local_50 = local_58 + 8;
  *local_58 = 0;
  local_5c = &PTR_FUN_00a80810;
  local_4c = 0;
  local_54 = local_58;
  FUN_0091bd31(&local_5c,0,0,0);
  local_5c = &PTR_FUN_00a80810;
  if (local_58 != (undefined1 *)0x0) {
    FUN_0090cf63(local_58);
  }
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  pcVar1 = PTR_DAT_00b09878;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00407fa0(PTR_DAT_00b09878,pcVar2,&local_71);
  local_48 = &PTR_FUN_00a80810;
  local_38 = 0;
  local_6c = (undefined1 *)0x0;
  local_68 = (undefined1 *)0x0;
  local_64 = (undefined1 *)0x0;
  local_6c = (undefined1 *)FUN_0090cf54(8);
  local_64 = local_6c + 8;
  *local_6c = 0;
  local_70 = &PTR_FUN_00a80810;
  local_60 = 0;
  local_68 = local_6c;
  do {
    local_71 = FUN_0090f335(0x2c,&local_70);
    FUN_0091bcad(param_1,0);
    FUN_0091bcd7(&local_70,0);
    FUN_0091b9c7(unaff_EDI);
  } while (local_71 != '\0');
  piVar3 = *(int **)*unaff_EDI;
  if (piVar3 != (int *)*unaff_EDI) {
    do {
      FUN_0090eac5();
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)*unaff_EDI);
  }
  local_70 = &PTR_FUN_00a80810;
  if (local_6c != (undefined1 *)0x0) {
    FUN_0090cf63(local_6c);
  }
  local_48 = &PTR_FUN_00a80810;
  if (local_44 != 0) {
    FUN_0090cf63(local_44);
  }
  FUN_0091b2f7();
  return;
}



/* mac: cSC4AudioPreferencesWinProc::ReadPlaylistInfoFromExemplar (mac 002c547c, const) */
#pragma code_seg(".text$004F2910")
void  FUN_004f2910(int param_1)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iStack_24;
  undefined *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  if ((-1 < param_1) && (param_1 < 2)) {
    local_20 = &DAT_00b21a88 + param_1 * 0x30;
    if (local_20 != (undefined *)0x0) {
      iVar7 = (&DAT_00b0987c)[param_1];
      local_14 = *(undefined4 *)(&DAT_00b21a9c + param_1 * 0x30);
      param_1 = 0;
      local_1c = 0x6534284a;
      local_18 = 0xca25875d;
      local_10 = (int *)0x0;
      local_c = 0;
      local_8 = 0;
      local_4 = 1;
      cVar1 = (**(code **)(**(uint**)&DAT_00b43ca8 + 0xc))(&local_1c,0xa52160f5,&param_1,0,0);
      if (cVar1 == '\0') {
        if (local_10 != (int *)0x0) {
          (**(code **)(*local_10 + 8))();
          return;
        }
      }
      else {
        piVar2 = (int *)(**(code **)(*local_10 + 0x1c))();
        iVar3 = -0x75a184b0 - iVar7;
        iVar8 = 0x1e;
        do {
          piVar4 = (int *)(**(code **)(*piVar2 + 0x24))(iVar3 + iVar7);
          if (piVar4 != (int *)0x0) {
            piVar4 = (int *)(**(code **)(*piVar4 + 0x14))();
            puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x19c))();
            uVar6 = (**(code **)(*piVar4 + 0x10))();
            if (1 < uVar6) {
              local_1c = *puVar5;
              local_20 = (undefined *)puVar5[1];
              if (2 < uVar6) {
                local_18 = CONCAT31((*(uint*)((char*)&local_18+1)),*(undefined1 *)(puVar5 + 2));
              }
              iStack_24 = iVar7;
              FUN_004b2400(&iStack_24);
            }
          }
          piVar4 = local_10;
          iVar7 = iVar7 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        if (local_10 != (int *)0x0) {
          local_10 = (int *)0x0;
          (**(code **)(*piVar4 + 8))();
          if (local_10 != (int *)0x0) {
            (**(code **)(*local_10 + 8))();
          }
        }
      }
    }
  }
  return;
}



/* mac: cSC4AudioPreferencesWinProc::AudioFileExists (mac 002c4fdc, fp) */
#pragma code_seg(".text$004F2A70")
undefined1  FUN_004f2a70(int param_1, undefined4 param_2)
{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_40 [3];
  undefined **local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined **local_20;
  int local_1c;
  
  iVar1 = param_1;
  uVar2 = 0;
  if (((-1 < param_1) && (param_1 < 2)) && (iVar5 = param_1 * 0x30, iVar5 != -0xb21a88)) {
    iVar3 = FUN_00603580(0x8a635d24,param_2,1);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar3 + 4;
    }
    if (iVar5 == -0xb21aa4) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = &DAT_00b21aa8 + iVar1 * 0xc;
    }
    puVar4 = (undefined4 *)FUN_00408ae0(local_40,puVar4,iVar3);
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    FUN_00408420(*puVar4,puVar4[1],&param_1);
    local_34 = &PTR_FUN_00a80810;
    local_24 = 0;
    if (local_40[0] != 0) {
      FUN_0090cf63(local_40[0]);
    }
    local_20 = &PTR_FUN_00a80810;
    if (local_1c != 0) {
      FUN_0090cf63(local_1c);
    }
    uVar2 = FUN_00919e96(&local_34);
    local_34 = &PTR_FUN_00a80810;
    if (local_30 != 0) {
      FUN_0090cf63(local_30);
    }
  }
  return uVar2;
}



/* mac: cSC4AudioPreferencesWinProc::StaticInit (mac 002c623c, const) */
#pragma code_seg(".text$004F2B70")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_004f2b70()
{
  uint stack0xffffffb7;
  uint stack0xffffffb8;

  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int unaff_EBX;
  int aiStack_3c [3];
  undefined **ppuStack_30;
  int iStack_2c;
  undefined **local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  int local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  local_24 = (undefined1 *)0x0;
  local_20 = (undefined1 *)0x0;
  local_1c = (undefined1 *)0x0;
  local_24 = (undefined1 *)FUN_0090cf54(8);
  local_1c = local_24 + 8;
  *local_24 = 0;
  local_28 = &PTR_FUN_00a80810;
  local_18 = 0;
  local_20 = local_24;
  (**(code **)(**(uint**)&DAT_00b43c94 + 0xd4))(&local_28,0xffffffff);
  _DAT_00b21ab8 = 1;
  _DAT_00b21acc = 0x2a5e5855;
  _DAT_00b21abc = 0x2a5fc8dd;
  uVar2 = FUN_00408ae0(aiStack_3c,&iStack_2c,&DAT_00b21a4c,&DAT_00b21a74);
  puVar3 = (undefined4 *)FUN_00408ae0(&stack0xffffffb8,uVar2);
  local_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  FUN_00408420(*puVar3,puVar3[1],&stack0xffffffb7);
  iVar1 = local_18;
  FUN_00408a70(local_18,uStack_14,&stack0xffffffb7);
  if (iVar1 != 0) {
    FUN_0090cf63(iVar1);
  }
  if (unaff_EBX != 0) {
    FUN_0090cf63(unaff_EBX);
  }
  if (aiStack_3c[0] != 0) {
    FUN_0090cf63(aiStack_3c[0]);
  }
  _DAT_00b21a88 = 0;
  _DAT_00b21a9c = 0x2a5e5854;
  _DAT_00b21a8c = 0xaa5fc8d5;
  uVar2 = FUN_00408ae0(&stack0xffffffb8,&iStack_2c,&DAT_00b21a4c,&DAT_00b21a60);
  puVar3 = (undefined4 *)FUN_00408ae0(aiStack_3c,uVar2);
  local_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  FUN_00408420(*puVar3,puVar3[1],&stack0xffffffb7);
  iVar1 = local_18;
  FUN_00408a70(local_18,uStack_14,&stack0xffffffb7);
  if (iVar1 != 0) {
    FUN_0090cf63(iVar1);
  }
  if (aiStack_3c[0] != 0) {
    FUN_0090cf63(aiStack_3c[0]);
  }
  if (unaff_EBX != 0) {
    FUN_0090cf63(unaff_EBX);
  }
  ppuStack_30 = &PTR_FUN_00a80810;
  if (iStack_2c != 0) {
    FUN_0090cf63(iStack_2c);
  }
  return;
}



/* mac: cSC4AudioPreferencesWinProc::IsSongEnabled (mac 002c573c, fp) */
#pragma code_seg(".text$004F2D70")
uint  FUN_004f2d70()
{
  uint stack0xffffff76;

  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  uint unaff_EBP;
  char *pcVar9;
  int iVar10;
  undefined1 *puVar11;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined **ppuStack_68;
  int iStack_64;
  undefined **local_60;
  undefined1 *local_5c;
  undefined1 *local_58;
  undefined1 *local_54;
  undefined4 local_50;
  undefined **ppuStack_48;
  int iStack_44;
  undefined **local_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined4 local_30;
  undefined **ppuStack_28;
  int iStack_24;
  int *piStack_4;
  
  local_5c = (undefined1 *)0x0;
  local_58 = (undefined1 *)0x0;
  local_54 = (undefined1 *)0x0;
  local_5c = (undefined1 *)FUN_0090cf54(8);
  local_54 = local_5c + 8;
  *local_5c = 0;
  local_60 = &PTR_FUN_00a80810;
  local_50 = 0;
  local_3c = (undefined1 *)0x0;
  local_38 = (undefined1 *)0x0;
  local_34 = (undefined1 *)0x0;
  local_58 = local_5c;
  local_3c = (undefined1 *)FUN_0090cf54(8);
  local_34 = local_3c + 8;
  *local_3c = 0;
  local_40 = &PTR_FUN_00a80810;
  local_30 = 0;
  local_38 = local_3c;
  (**(code **)(**(uint**)&DAT_00b43c94 + 0xd4))(&local_40,0xffffffff);
  iVar8 = DAT_00b21a94;
  pcVar9 = (char *)(DAT_00b43cd8 + 0x4a);
  uVar3 = FUN_00408ae0(&local_54,&iStack_44,&DAT_00b21a4c,&DAT_00b21a60);
  puVar4 = (undefined4 *)FUN_00408ae0(&local_34,uVar3);
  iStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  FUN_00408420(*puVar4,puVar4[1],&stack0xffffff76);
  uStack_6c = 0;
  if (local_34 != (undefined1 *)0x0) {
    FUN_0090cf63(local_34);
  }
  iVar1 = DAT_00b21a90;
  if (local_54 != (undefined1 *)0x0) {
    FUN_0090cf63(local_54);
    iVar1 = DAT_00b21a90;
  }
  for (; iVar1 != iVar8; iVar1 = iVar1 + 0x10) {
    iVar5 = FUN_00603580(0x8a635d24,*(undefined4 *)(iVar1 + 4),1);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = iVar5 + 4;
    }
    piVar6 = (int *)FUN_00408ae0(&local_54,&iStack_78,iVar5);
    iVar5 = *piVar6;
    iVar10 = piVar6[1] - iVar5;
    puVar11 = (undefined1 *)0x0;
    if (iVar10 + 1 == 0) {
      FUN_009dd1d0("basic_string");
    }
    else {
      puVar11 = (undefined1 *)FUN_0090cf54(iVar10 + 1);
    }
    puVar7 = puVar11;
    if (0 < iVar10) {
      do {
        *puVar7 = puVar7[iVar5 - (int)puVar11];
        puVar7 = puVar7 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    *puVar7 = 0;
    FUN_00408a70(puVar11,puVar7,&stack0xffffff76);
    if (puVar11 != (undefined1 *)0x0) {
      FUN_0090cf63(puVar11);
    }
    if (local_54 != (undefined1 *)0x0) {
      FUN_0090cf63(local_54);
    }
    ppuStack_28 = &PTR_FUN_00a80810;
    if (iStack_24 != 0) {
      FUN_0090cf63(iStack_24);
    }
    cVar2 = (**(code **)(*piStack_4 + 0x28))(&ppuStack_68,0);
    if (cVar2 != '\0') {
      unaff_EBP = CONCAT13(*pcVar9 != '\0',0x10000);
    }
    pcVar9 = pcVar9 + 1;
  }
  if (iStack_78 != 0) {
    FUN_0090cf63(iStack_78);
  }
  if ((char)(unaff_EBP >> 0x10) == '\0') {
    pcVar9 = (char *)(DAT_00b43cd8 + 0x2c);
    uVar3 = FUN_00408ae0(&local_34,&iStack_44,&DAT_00b21a4c,&DAT_00b21a74);
    puVar4 = (undefined4 *)FUN_00408ae0(&local_54,uVar3);
    iStack_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    FUN_00408420(*puVar4,puVar4[1],&stack0xffffff76);
    uStack_6c = 0;
    if (local_54 != (undefined1 *)0x0) {
      FUN_0090cf63(local_54);
    }
    iVar8 = DAT_00b21ac4;
    iVar1 = DAT_00b21ac0;
    if (local_34 != (undefined1 *)0x0) {
      FUN_0090cf63(local_34);
      iVar8 = DAT_00b21ac4;
      iVar1 = DAT_00b21ac0;
    }
    for (; iVar5 = DAT_00b21ac4, iVar1 != DAT_00b21ac4; iVar1 = iVar1 + 0x10) {
      DAT_00b21ac4 = iVar8;
      iVar8 = FUN_00603580(0x8a635d24,*(undefined4 *)(iVar1 + 4),1);
      if (iVar8 == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = iVar8 + 4;
      }
      piVar6 = (int *)FUN_00408ae0(&local_54,&iStack_78,iVar8);
      iVar8 = *piVar6;
      iVar10 = piVar6[1] - iVar8;
      puVar11 = (undefined1 *)0x0;
      if (iVar10 + 1 == 0) {
        FUN_009dd1d0("basic_string");
      }
      else {
        puVar11 = (undefined1 *)FUN_0090cf54(iVar10 + 1);
      }
      puVar7 = puVar11;
      if (0 < iVar10) {
        do {
          *puVar7 = puVar7[iVar8 - (int)puVar11];
          puVar7 = puVar7 + 1;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      *puVar7 = 0;
      FUN_00408a70(puVar11,puVar7,&stack0xffffff76);
      if (puVar11 != (undefined1 *)0x0) {
        FUN_0090cf63(puVar11);
      }
      if (local_54 != (undefined1 *)0x0) {
        FUN_0090cf63(local_54);
      }
      ppuStack_28 = &PTR_FUN_00a80810;
      if (iStack_24 != 0) {
        FUN_0090cf63(iStack_24);
      }
      cVar2 = (**(code **)(*piStack_4 + 0x28))(&ppuStack_68,0);
      if (cVar2 != '\0') {
        unaff_EBP = (uint)(*pcVar9 != '\0') << 0x18;
      }
      pcVar9 = pcVar9 + 1;
      iVar8 = DAT_00b21ac4;
      DAT_00b21ac4 = iVar5;
    }
    DAT_00b21ac4 = iVar8;
    if (iStack_78 != 0) {
      FUN_0090cf63(iStack_78);
    }
  }
  ppuStack_48 = &PTR_FUN_00a80810;
  if (iStack_44 != 0) {
    FUN_0090cf63(iStack_44);
  }
  ppuStack_68 = &PTR_FUN_00a80810;
  if (iStack_64 != 0) {
    FUN_0090cf63(iStack_64);
  }
  return unaff_EBP >> 0x18;
}



#pragma code_seg(".text$004F31C0")
undefined1 __fastcall FUN_004f31c0(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 **ppuVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 local_41;
  undefined4 *local_38;
  undefined **local_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  undefined1 *local_28;
  undefined4 local_24;
  undefined **local_20;
  int local_1c;
  
  uVar4 = 0;
  local_41 = 0;
  if (((-1 < param_1) && (param_1 < 2)) &&
     (local_38 = (undefined4 *)(&DAT_00b21a88 + param_1 * 0x30), local_38 != (undefined4 *)0x0)) {
    puVar5 = (undefined4 *)FUN_0090cf54();
    *puVar5 = puVar5;
    puVar5[1] = puVar5;
    puVar6 = (undefined4 *)FUN_0090cf54();
    *puVar6 = puVar6;
    puVar6[1] = puVar6;
    local_30 = (undefined1 *)0x0;
    local_2c = (undefined1 *)0x0;
    local_28 = (undefined1 *)0x0;
    local_30 = (undefined1 *)FUN_0090cf54();
    local_28 = local_30 + 8;
    *local_30 = 0;
    iVar2 = (&DAT_00b21a94)[param_1 * 0xc];
    iVar10 = (&DAT_00b21a90)[param_1 * 0xc];
    local_34 = &PTR_FUN_00a80810;
    local_24 = 0;
    local_2c = local_30;
    for (; iVar10 != iVar2; iVar10 = iVar10 + 0x10) {
      iVar7 = FUN_00603580();
      if (iVar7 == 0) {
        ppuVar8 = (undefined1 **)0x0;
      }
      else {
        ppuVar8 = (undefined1 **)(iVar7 + 4);
      }
      if (ppuVar8 != &local_30) {
        FUN_00408a70();
      }
      local_20 = &PTR_FUN_00a80810;
      if (local_1c != 0) {
        FUN_0090cf63();
      }
      FUN_0090eac5();
      puVar9 = (undefined4 *)FUN_0090cf54();
      if (puVar9 + 2 != (undefined4 *)0x0) {
        FUN_004089b0(&local_30);
        puVar9[2] = &PTR_FUN_00a80810;
        puVar9[6] = 0;
      }
      puVar3 = (undefined4 *)puVar5[1];
      puVar9[1] = puVar3;
      *puVar9 = puVar5;
      *puVar3 = puVar9;
      puVar5[1] = puVar9;
    }
    ((uint (*)())FUN_004f27a0)();
    for (puVar9 = (undefined4 *)*puVar6; puVar9 != puVar6; puVar9 = (undefined4 *)*puVar9) {
      FUN_00497360(&local_38,*puVar5);
      if (puVar5 == local_38) {
        local_41 = 1;
        break;
      }
    }
    local_34 = &PTR_FUN_00a80810;
    if (local_30 != (undefined1 *)0x0) {
      FUN_0090cf63();
    }
    puVar9 = (undefined4 *)*puVar6;
    while (puVar9 != puVar6) {
      piVar1 = puVar9 + 2;
      puVar9 = (undefined4 *)*puVar9;
      (**(code **)(*piVar1 + 0x70))();
      FUN_0090cf63();
    }
    *puVar6 = puVar6;
    puVar6[1] = puVar6;
    FUN_0090cf63();
    puVar6 = (undefined4 *)*puVar5;
    while (puVar6 != puVar5) {
      piVar1 = puVar6 + 2;
      puVar6 = (undefined4 *)*puVar6;
      (**(code **)(*piVar1 + 0x70))();
      FUN_0090cf63();
    }
    *puVar5 = puVar5;
    puVar5[1] = puVar5;
    FUN_0090cf63();
    uVar4 = local_41;
  }
  return uVar4;
}



/* mac: cSC4AudioPreferencesWinProc::UpdateExclusionList (mac 002c642e, fp) */
#pragma code_seg(".text$004F3410")
void  FUN_004f3410(int param_1)
{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint unaff_EBP;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  int unaff_retaddr;
  int local_40;
  undefined1 local_38 [4];
  undefined **local_34;
  int local_30;
  undefined4 local_24;
  undefined **local_20;
  int local_1c;
  
  if (DAT_00b21a39 == '\0') {
    DAT_00b21a39 = '\x01';
    DAT_00b21a38 = 0;
    ((uint (*)())FUN_004f2b70)();
    ((uint (*)())FUN_004f2910)(0);
    ((uint (*)())FUN_004f2910)(1);
  }
  iVar4 = 0;
  puVar6 = (undefined *)0x0;
  if ((-1 < param_1) && (param_1 < 2)) {
    puVar6 = &DAT_00b21a88 + param_1 * 0x30;
  }
  local_40 = 0;
  if (param_1 == 0) {
    local_40 = DAT_00b43cd8 + 0x4a;
  }
  else if (param_1 == 1) {
    local_40 = DAT_00b43cd8 + 0x2c;
  }
  cVar1 = *(char *)(DAT_00b43cd8 + 0x68);
  if ((puVar6 != (undefined *)0x0) && (local_40 != 0)) {
    iVar7 = *(int *)(puVar6 + 0xc) - *(int *)(puVar6 + 8) >> 4;
    FUN_0043aba0();
    if (0 < iVar7) {
      iVar5 = 0;
      do {
        if (cVar1 != *(char *)(local_40 + iVar4)) {
          iVar2 = FUN_00603580(0x8a635d24,*(undefined4 *)(*(int *)(puVar6 + 8) + 4 + iVar5),1);
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = iVar2 + 4;
          }
          FUN_004089b0(iVar2,0,0xffffffff,&param_1);
          local_34 = &PTR_FUN_00a80810;
          local_20 = &PTR_FUN_00a80810;
          local_24 = 0;
          if (local_1c != 0) {
            FUN_0090cf63(local_1c);
          }
          FUN_00457250(local_38,*(undefined4 *)(puVar6 + 0x18),&local_34);
          local_34 = &PTR_FUN_00a80810;
          if (local_30 != 0) {
            FUN_0090cf63(local_30);
          }
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x10;
      } while (iVar4 < iVar7);
    }
    iVar4 = FUN_009133da(0x2c);
    if (iVar4 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009134d6();
    }
    (**(code **)(*piVar3 + 4))();
    (**(code **)(*piVar3 + 0x14))(0xa611b34);
    if (unaff_retaddr == 0) {
      (**(code **)(*piVar3 + 0x2c))(1);
    }
    else if (unaff_retaddr == 1) {
      (**(code **)(*piVar3 + 0x2c))(0);
    }
    (**(code **)(*piVar3 + 0x44))(puVar6 + 0x18);
    (**(code **)(*piVar3 + 0x54))(unaff_EBP >> 0x18);
    (**(code **)(**(uint**)&DAT_00b43ccc + 0x10))(piVar3,0);
    (**(code **)(*piVar3 + 8))();
  }
  return;
}



/* mac: cSC4AudioPreferencesWinProc::DoWinProcMessage (mac 002c7d9c, vtable) */
#pragma code_seg(".text$004F4280")
undefined1 __fastcall FUN_004f4280(int param_1, int _edx, int *param_2, int *param_3)
{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int *unaff_EDI;
  
  cVar2 = (**(code **)(*param_2 + 0x11c))();
  if (cVar2 == '\0') {
    return 0;
  }
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 4) + 0xc))();
  if ((param_2 != piVar3) &&
     ((*(int **)(param_1 + 8) == (int *)0x0 ||
      (piVar3 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0x14))(), piVar3 != param_2)))) {
    return 0;
  }
  iVar1 = *param_3;
  if (iVar1 != 3) {
    if (iVar1 == 5) {
      if (param_3[1] == 0x1b) {
        FUN_004f35f0(0xea5509e3,param_2,0);
        return 0;
      }
      return 0;
    }
    if (iVar1 == -0x65eaad2e) {
      FUN_004f35f0(0x8a550c56,param_2,param_3[3]);
      return 0;
    }
    return 0;
  }
  uVar5 = param_3[1];
  if (uVar5 < 0x287259f9) {
    if (uVar5 == 0x287259f8) {
      if (param_3[2] != -0x75aaf3ae) {
        return 1;
      }
      if (param_3[3] != 0) {
        return 1;
      }
      iVar1 = *param_2;
      uVar4 = FUN_004f20a0();
      cVar2 = (**(code **)(iVar1 + 0x94))(0x8a550c52,0x8810,uVar4);
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(*unaff_EDI + 0x28))();
        if (unaff_EDI != (int *)0x0) {
          (**(code **)(*unaff_EDI + 8))();
          unaff_EDI = (int *)0x0;
        }
        FUN_004f35f0(0x8a550c52,param_2,cVar2 != '\0');
      }
      if (unaff_EDI == (int *)0x0) {
        return 1;
      }
      (**(code **)(*unaff_EDI + 8))();
      return 1;
    }
    if (uVar5 != 0x287259f6) {
      if (uVar5 != 0x287259f7) {
        return 1;
      }
      uVar5 = param_3[2];
      if (0x8a550c58 < uVar5) {
        if ((0xea5509e2 < uVar5) && (uVar5 < 0xea5509e5)) {
          return 1;
        }
        FUN_004f35f0(uVar5,param_2,param_3[3]);
        return 1;
      }
      if (0x8a550c56 < uVar5) {
        return 1;
      }
      if (uVar5 == 0x8a550c52) {
        return 1;
      }
      FUN_004f35f0(uVar5,param_2,param_3[3]);
      return 1;
    }
    uVar5 = param_3[2];
    if (0xea5509e4 < uVar5) {
      return 1;
    }
    if (uVar5 < 0xea5509e3) {
      if (uVar5 < 0x8a550c57) {
        return 1;
      }
      if (0x8a550c58 < uVar5) {
        return 1;
      }
    }
  }
  else {
    if (uVar5 != 0x887113a3) {
      if (uVar5 != 0xe8711255) {
        return 1;
      }
      FUN_004f35f0(param_3[2],param_2,param_3[3]);
      return 1;
    }
    uVar5 = param_3[2];
    if ((uVar5 != 0x8a550c51) && (uVar5 != 0x8a550c53)) {
      return 1;
    }
  }
  FUN_004f35f0(uVar5,param_2,param_3[3]);
  return 1;
}


