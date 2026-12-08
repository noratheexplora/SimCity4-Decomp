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
int __fastcall FUN_00a64110(int *param_1);
void __fastcall FUN_00a64130(int *param_1);
void __fastcall FUN_00a64140(int param_1, int _edx, int param_2, int param_3, undefined4 *param_4);
void __fastcall FUN_00a64170(int param_1);
void __fastcall FUN_00a64180(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_00a641b0(int param_1, int _edx, int param_2, float param_3, float param_4);
void __fastcall FUN_00a64250(int param_1, int _edx, int param_2);
void __fastcall FUN_00a64270(int param_1, int _edx, undefined1 param_2);
void __fastcall FUN_00a64280(int param_1, int _edx, undefined1 param_2);
void __fastcall FUN_00a64290(int param_1);
undefined4 __fastcall FUN_00a642a0(float *param_1, int _edx, float *param_2, int *param_3);
int __fastcall FUN_00a64340(int param_1, int _edx, int param_2, int param_3);
undefined4 __fastcall FUN_00a643c0(int *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_00a64430(int param_1);
void __fastcall FUN_00a64440(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_00a646f0(int *param_1);
void __fastcall FUN_00a647f0(int param_1, int _edx, undefined4 *param_2, int param_3);
void __fastcall FUN_00a64840(undefined4 *param_1);
void __fastcall FUN_00a648a0(undefined4 *param_1);
void __fastcall FUN_00a64900(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
undefined4 __fastcall FUN_00a64a60(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_00a64a80(int *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_00a666c0(int *param_1, int _edx, int param_2, undefined4 param_3, undefined4 param_4);
/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */ /* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */ /* WARNING: Removing unreachable block (ram,0x00a6676b) */ int  FUN_00a66748();
undefined4 * __fastcall FUN_00a667b4(undefined4 *param_1);
void __fastcall FUN_00a667da(int param_1);
undefined4 __fastcall FUN_00a667fe(int param_1, int _edx, uint param_2);
bool __fastcall FUN_00a66a31(int param_1);
uint FUN_005e1340();
uint FUN_005e1390();
uint FUN_005e5620();
uint FUN_00624020();
uint FUN_007257c0();
uint FUN_0079dd60();
uint FUN_0082c140();
uint FUN_0082cdf0();
uint FUN_009086ac();
uint FUN_0090cf63();
uint FUN_009eef04();
uint FUN_00a64da0();
uint FUN_00a660f0();
extern undefined DAT_00aefda0;
extern undefined DAT_00af3458;
extern undefined DAT_00af3538;
extern undefined DAT_00bb46c4;
extern undefined PTR_FUN_00aefde0;
extern undefined PTR_FUN_00af35d8;

#pragma code_seg(".text$00A64110")
int __fastcall FUN_00a64110(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[1] + -1;
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x5c))(1);
  }
  return iVar1;
}



#pragma code_seg(".text$00A64130")
void __fastcall FUN_00a64130(int *param_1)
{
                    /* WARNING: Could not recover jumptable at 0x00a64132. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 100))();
  return;
}



#pragma code_seg(".text$00A64140")
void __fastcall FUN_00a64140(int param_1, int _edx, int param_2, int param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  
  if (param_3 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0xac + param_2 * 4);
    do {
      *puVar1 = *param_4;
      param_4 = param_4 + 1;
      puVar1 = puVar1 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



#pragma code_seg(".text$00A64170")
void __fastcall FUN_00a64170(int param_1)
{
  *(undefined1 *)(param_1 + 0x50) = 0;
  return;
}



#pragma code_seg(".text$00A64180")
void __fastcall FUN_00a64180(int param_1, int _edx, undefined4 *param_2)
{
  *(undefined1 *)(param_1 + 0x50) = 1;
  *(undefined4 *)(param_1 + 0x40) = *param_2;
  *(undefined4 *)(param_1 + 0x44) = param_2[1];
  *(undefined4 *)(param_1 + 0x48) = param_2[2];
  *(undefined4 *)(param_1 + 0x4c) = param_2[3];
  return;
}



#pragma code_seg(".text$00A641B0")
void __fastcall FUN_00a641b0(int param_1, int _edx, int param_2, float param_3, float param_4)
{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x84) = 0;
    return;
  }
  piVar2 = (int *)(param_1 + 100);
  pfVar3 = (float *)(param_2 + 0x20);
  iVar4 = 4;
  do {
    *piVar2 = (int)ROUND(pfVar3[-4] * 1.671168e+07);
    fVar1 = *pfVar3;
    piVar2[4] = (int)ROUND(fVar1 * 1.671168e+07);
    piVar2[-4] = ((int)ROUND(pfVar3[-8] * 1.671168e+07 -
                             ((float)*piVar2 * param_3 +
                             (float)(int)ROUND(fVar1 * 1.671168e+07) * param_4)) + 0x8000) * 0x100;
    pfVar3 = pfVar3 + 1;
    piVar2 = piVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  *(undefined1 *)(param_1 + 0x84) = 1;
  return;
}



#pragma code_seg(".text$00A64250")
void __fastcall FUN_00a64250(int param_1, int _edx, int param_2)
{
  *(bool *)(param_1 + 0x3a) = 0 < param_2;
  *(bool *)(param_1 + 0x3b) = 1 < param_2;
  *(undefined1 *)(param_1 + 0x3d) = 1;
  return;
}



#pragma code_seg(".text$00A64270")
void __fastcall FUN_00a64270(int param_1, int _edx, undefined1 param_2)
{
  *(undefined1 *)(param_1 + 0x39) = param_2;
  *(undefined1 *)(param_1 + 0x3d) = 1;
  return;
}



#pragma code_seg(".text$00A64280")
void __fastcall FUN_00a64280(int param_1, int _edx, undefined1 param_2)
{
  *(undefined1 *)(param_1 + 0x3c) = param_2;
  return;
}



#pragma code_seg(".text$00A64290")
void __fastcall FUN_00a64290(int param_1)
{
  *(undefined1 *)(param_1 + 0x3d) = 1;
  *(undefined1 *)(param_1 + 0x3e) = 1;
  return;
}



#pragma code_seg(".text$00A642A0")
undefined4 __fastcall FUN_00a642a0(float *param_1, int _edx, float *param_2, int *param_3)
{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  if (*param_1 < (float)*param_3) {
    *param_1 = (float)*param_3;
  }
  if (param_1[1] < (float)param_3[1]) {
    param_1[1] = (float)param_3[1];
  }
  if ((float)param_3[2] < param_1[2]) {
    param_1[2] = (float)param_3[2];
  }
  if ((float)param_3[3] < param_1[3]) {
    param_1[3] = (float)param_3[3];
  }
  if ((*param_1 < param_1[2]) && (param_1[1] < param_1[3])) {
    return 1;
  }
  return 0;
}



#pragma code_seg(".text$00A64340")
int __fastcall FUN_00a64340(int param_1, int _edx, int param_2, int param_3)
{
  return ((uint)(*(int *)(param_1 + 0x6c) * param_2 + *(int *)(param_1 + 0x7c) * param_3 +
                *(int *)(param_1 + 0x5c)) >> 8 & 0xff0000) +
         ((uint)(*(int *)(param_1 + 0x68) * param_2 + *(int *)(param_1 + 0x78) * param_3 +
                *(int *)(param_1 + 0x58)) >> 0x10 & 0xff00) +
         ((uint)(*(int *)(param_1 + 100) * param_2 + *(int *)(param_1 + 0x74) * param_3 +
                *(int *)(param_1 + 0x54)) >> 0x18) +
         (*(int *)(param_1 + 0x70) * param_2 + *(int *)(param_1 + 0x80) * param_3 +
          *(int *)(param_1 + 0x60) & 0xff000000U);
}



#pragma code_seg(".text$00A643C0")
undefined4 __fastcall FUN_00a643c0(int *param_1, int _edx, undefined4 *param_2)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  
  piVar2 = (int *)param_1[2];
  piVar1 = param_1 + 2;
  if (piVar2 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar2 + 8))();
  }
  cVar3 = (**(code **)*param_2)(0x20732180,piVar1);
  if (cVar3 != '\0') {
    iVar4 = (**(code **)(*(int *)*piVar1 + 0x24))();
    param_1[3] = iVar4;
    iVar4 = (**(code **)(*(int *)*piVar1 + 0x28))();
    param_1[4] = iVar4;
    cVar3 = (**(code **)(*param_1 + 0x60))();
    if (cVar3 != '\0') {
      *(undefined1 *)((int)param_1 + 0x3d) = 1;
      return 1;
    }
  }
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar2 + 8))();
  }
  return 0;
}



#pragma code_seg(".text$00A64430")
void __fastcall FUN_00a64430(int param_1)
{
                    /* WARNING: Could not recover jumptable at 0x00a64435. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x2c))();
  return;
}



#pragma code_seg(".text$00A64440")
void __fastcall FUN_00a64440(int param_1, int _edx, undefined4 *param_2)
{
  uint stack0xffffffec;

  undefined1 local_10 [16];
  
  *(undefined4 *)(param_1 + 0x14) = *param_2;
  *(undefined4 *)(param_1 + 0x18) = param_2[1];
  *(undefined4 *)(param_1 + 0x1c) = param_2[2];
  *(undefined4 *)(param_1 + 0x20) = param_2[3];
  (**(code **)(**(int **)(param_1 + 8) + 0x2c))(local_10);
  FUN_0079dd60(param_2,&stack0xffffffec);
  *(undefined1 *)(param_1 + 0x3e) = 1;
  return;
}



/* mac: cGZDrawContextRenderToHardware::UpdateTransform (mac 00461f34, fp) */
#pragma code_seg(".text$00A646F0")
void __fastcall FUN_00a646f0(int *param_1)
{
  int *piVar1;
  float afStack_44 [6];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  piVar1 = param_1 + 5;
  *(undefined1 *)((int)param_1 + 0x3e) = 0;
  if ((*piVar1 < param_1[7]) && (param_1[6] < param_1[8])) {
    (**(code **)(*param_1 + 0x6c))(piVar1);
    afStack_44[0] = 2.0 / (float)(param_1[7] - *piVar1);
    afStack_44[1] = 0.0;
    afStack_44[2] = 0.0;
    afStack_44[3] = 0.0;
    afStack_44[4] = 0.0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_c = 0x3f000000;
    uStack_8 = 0x3f800000;
    afStack_44[5] = -2.0 / (float)(param_1[8] - param_1[6]);
    fStack_14 = -1.0 - (float)*piVar1 * afStack_44[0];
    fStack_10 = 1.0 - (float)param_1[6] * afStack_44[5];
    (**(code **)(*param_1 + 0x70))(afStack_44);
    return;
  }
  (**(code **)(*param_1 + 0x70))(&DAT_00aefda0);
  return;
}



/* mac: std::vector<cISC4BudgetSimulator::LoanInfo,std::allocator<cISC4BudgetSimulator::LoanInfo>>::clear (mac 0069f3e6, fp) */
#pragma code_seg(".text$00A647F0")
void __fastcall FUN_00a647f0(int param_1, int _edx, undefined4 *param_2, int param_3)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = *(int *)(param_1 + 4) - param_3 >> 5;
  if (0 < iVar1) {
    puVar3 = param_2;
    do {
      puVar4 = puVar3 + 8;
      iVar1 = iVar1 + -1;
      puVar5 = (undefined4 *)((param_3 - (int)param_2) + (int)puVar3);
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar3 = puVar3 + 1;
      }
      puVar3 = puVar4;
    } while (iVar1 != 0);
    *(undefined4 **)(param_1 + 4) = puVar4;
    return;
  }
  *(undefined4 **)(param_1 + 4) = param_2;
  return;
}



#pragma code_seg(".text$00A64840")
void __fastcall FUN_00a64840(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00aefde0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[9] = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  *(undefined1 *)((int)param_1 + 0x3e) = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  return;
}



#pragma code_seg(".text$00A648A0")
void __fastcall FUN_00a648a0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00aefde0;
  if (param_1[0x28] != 0) {
    FUN_0090cf63(param_1[0x28]);
  }
  if (param_1[0x25] != 0) {
    FUN_0090cf63(param_1[0x25]);
  }
  if (param_1[0x22] != 0) {
    FUN_0090cf63(param_1[0x22]);
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  if ((int *)param_1[2] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a648f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[2] + 8))();
    return;
  }
  return;
}



#pragma code_seg(".text$00A64900")
void __fastcall FUN_00a64900(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_3 != 0) {
    if ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x18) < param_3) {
      FUN_0082cdf0(param_2,param_4,&param_4,param_3,0);
      return;
    }
    local_18 = *param_4;
    local_14 = param_4[1];
    local_10 = param_4[2];
    local_c = param_4[3];
    iVar1 = *(int *)(param_1 + 4);
    local_8 = param_4[4];
    local_4 = param_4[5];
    uVar2 = (*(int *)(param_1 + 4) - param_2) / 0x18;
    if (uVar2 <= param_3) {
      param_4 = (undefined4 *)(param_3 - uVar2);
      FUN_00624020(iVar1,param_4,&local_18,&param_4);
      iVar3 = *(int *)(param_1 + 4) + (int)param_4 * 0x18;
      *(int *)(param_1 + 4) = iVar3;
      FUN_0082c140(param_2,iVar1,iVar3,&param_4);
      *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar2 * 0x18;
      FUN_005e1340(param_2,iVar1,&local_18);
      return;
    }
    param_4 = (undefined4 *)(iVar1 + param_3 * -0x18);
    FUN_0082c140(param_4,iVar1,iVar1,&param_4);
    *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + param_3 * 0x18;
    FUN_005e1390(param_2,param_4,iVar1,&param_4,0);
    FUN_005e1340(param_2,param_3 * 0x18 + param_2,&local_18);
  }
  return;
}



#pragma code_seg(".text$00A64A60")
undefined4 __fastcall FUN_00a64a60(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00a648a0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cGZDrawContextRenderToHardware::DrawTriangleBlt (mac 0046202e, calls) */
#pragma code_seg(".text$00A64A80")
void __fastcall FUN_00a64a80(int *param_1, int _edx, int *param_2)
{
  uint stack0x00000008;

  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  float unaff_retaddr;
  int iStack_2c;
  uint uStack_28;
  int iStack_20;
  int local_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  float fStack_4;
  
  local_18 = (param_1[0x23] - param_1[0x22]) / 0x18;
  iVar4 = FUN_007257c0(param_1[0x26],param_1[0x26],param_1[0x25],&stack0x00000008,0);
  piVar7 = param_1 + 0x28;
  param_1[0x26] = iVar4;
  ((uint (__fastcall*)())FUN_00a647f0)(*piVar7,param_1[0x29]);
  (**(code **)(*param_1 + 0x78))(param_1 + 0x25,piVar7);
  puVar1 = (undefined4 *)param_1[0x26];
  piVar7 = (int *)*piVar7;
  for (puVar8 = (undefined4 *)param_1[0x25]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    fVar2 = 1.0 / ((float)(int)puVar8[2] * (float)param_1[0xc]);
    fVar3 = 1.0 / ((float)(int)puVar8[3] * (float)param_1[0xd]);
    (**(code **)(*param_1 + 0x7c))(*puVar8,(char)param_1[0xe],0);
    uStack_28 = 0;
    if (puVar8[1] != 0) {
      piVar9 = piVar7 + 1;
      do {
        if ((((*piVar7 < param_2[2]) && (*param_2 < piVar9[1])) && (*piVar9 < param_2[3])) &&
           (param_2[1] < piVar9[2])) {
          iVar4 = 0;
          if (3 < iStack_20) {
            iVar6 = (iStack_20 - 4U >> 2) + 1;
            iVar4 = iVar6 * 4;
            pfVar5 = (float *)(iStack_2c + 4);
            do {
              iVar6 = iVar6 + -1;
              pfVar5[3] = (((pfVar5[-1] - fStack_4) - (float)*piVar7) + (float)piVar9[3]) * fVar2;
              pfVar5[4] = (((*pfVar5 - unaff_retaddr) - (float)*piVar9) + (float)piVar9[4]) * fVar3;
              pfVar5[9] = (((pfVar5[5] - fStack_4) - (float)*piVar7) + (float)piVar9[3]) * fVar2;
              pfVar5[10] = (((pfVar5[6] - unaff_retaddr) - (float)*piVar9) + (float)piVar9[4]) *
                           fVar3;
              pfVar5[0xf] = (((pfVar5[0xb] - fStack_4) - (float)*piVar7) + (float)piVar9[3]) * fVar2
              ;
              pfVar5[0x10] = (((pfVar5[0xc] - unaff_retaddr) - (float)*piVar9) + (float)piVar9[4]) *
                             fVar3;
              pfVar5[0x15] = (((pfVar5[0x11] - fStack_4) - (float)*piVar7) + (float)piVar9[3]) *
                             fVar2;
              pfVar5[0x16] = (((pfVar5[0x12] - unaff_retaddr) - (float)*piVar9) + (float)piVar9[4])
                             * fVar3;
              pfVar5 = pfVar5 + 0x18;
            } while (iVar6 != 0);
          }
          if (iVar4 < iStack_20) {
            iVar6 = iStack_20 - iVar4;
            pfVar5 = (float *)(iStack_2c + 4 + iVar4 * 0x18);
            do {
              iVar6 = iVar6 + -1;
              pfVar5[3] = (((pfVar5[-1] - fStack_4) - (float)*piVar7) + (float)piVar9[3]) * fVar2;
              pfVar5[4] = (((*pfVar5 - unaff_retaddr) - (float)*piVar9) + (float)piVar9[4]) * fVar3;
              pfVar5 = pfVar5 + 6;
            } while (iVar6 != 0);
          }
          local_18 = FUN_009eef04();
          iStack_14 = FUN_009eef04();
          iStack_10 = FUN_009eef04();
          iStack_c = FUN_009eef04();
          iVar4 = FUN_009eef04();
          iVar6 = FUN_009eef04();
          local_18 = local_18 + iVar6;
          iStack_10 = iStack_10 + iVar6;
          iStack_c = iStack_c + iVar4;
          iStack_14 = iStack_14 + iVar4;
          (**(code **)(*param_1 + 0x18))(&local_18);
          ((uint (__fastcall*)())FUN_00a646f0)();
          (**(code **)(*param_1 + 0x80))(param_1[0x22],(param_1[0x23] - param_1[0x22]) / 0x18);
        }
        uStack_28 = uStack_28 + 1;
        piVar7 = piVar7 + 8;
        piVar9 = piVar9 + 8;
      } while (uStack_28 < (uint)puVar8[1]);
    }
  }
  return;
}



/* mac: cGZDrawContextRenderToHardware::Draw (mac 0046391c, fp) */
#pragma code_seg(".text$00A666C0")
undefined4 __fastcall FUN_00a666c0(int *param_1, int _edx, int param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;
  
  if (param_2 == 6) {
    if (*(char *)((int)param_1 + 0x3d) != '\0') {
      (**(code **)(*param_1 + 0x68))();
      *(undefined1 *)((int)param_1 + 0x3d) = 0;
    }
    if (*(char *)((int)param_1 + 0x3e) != '\0') {
      ((uint (__fastcall*)())FUN_00a646f0)();
    }
    uVar1 = FUN_00a660f0(param_3,param_4);
    return uVar1;
  }
  if (param_2 == 3) {
    if (*(char *)((int)param_1 + 0x3d) != '\0') {
      (**(code **)(*param_1 + 0x68))();
      *(undefined1 *)((int)param_1 + 0x3d) = 0;
    }
    if (*(char *)((int)param_1 + 0x3e) != '\0') {
      ((uint (__fastcall*)())FUN_00a646f0)();
    }
    uVar1 = FUN_00a64da0(param_3,param_4);
    return uVar1;
  }
  return 1;
}



#pragma code_seg(".text$00A66748")
/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */ /* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */ /* WARNING: Removing unreachable block (ram,0x00a6676b) */ int  FUN_00a66748()
{
  undefined4 *puVar1;
  uint3 uVar3;
  int iVar2;
  
  puVar1 = (undefined4 *)cpuid_Version_info(1);
  uVar3 = (uint3)((uint)*puVar1 >> 8);
  if ((puVar1[2] & 0x800000) == 0) {
    iVar2 = (uint)uVar3 << 8;
  }
  else {
    iVar2 = CONCAT31(uVar3,1);
  }
  return iVar2;
}



#pragma code_seg(".text$00A667B4")
undefined4 * __fastcall FUN_00a667b4(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00af35d8;
  FUN_009086ac();
  param_1[0x128f] = 0;
  *(undefined1 *)(param_1 + 0x128e) = 0;
  return param_1;
}



#pragma code_seg(".text$00A667DA")
void __fastcall FUN_00a667da(int param_1)
{
  size_t _Size;
  
  if (DAT_00bb46c4 == 0) {
    _Size = 0x1200;
  }
  else {
    _Size = 0x900;
  }
  _memset((void *)(param_1 + 4),0,_Size);
  return;
}



#pragma code_seg(".text$00A667FE")
undefined4 __fastcall FUN_00a667fe(int param_1, int _edx, uint param_2)
{
  short sVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uStack_8;
  
  if ((param_2 & 0xfff00000) == 0xfff00000) {
    bVar5 = 4 - ((byte)(param_2 >> 0x11) & 3);
    *(byte *)(param_1 + 0x4a15) = (byte)(param_2 >> 9) & 1;
    bVar6 = (byte)(param_2 >> 6);
    uStack_8 = (CONCAT12(bVar6,(short)((param_2 >> 9 & 0xff) << 8)) & 0xff01ff) & 0xff03ffff;
    *(byte *)(param_1 + 0x4a16) = bVar6 & 3;
    *(byte *)(param_1 + 0x2490) = bVar5;
    *(byte *)(param_1 + 0x4a17) = (byte)(param_2 >> 4) & 3;
    *(byte *)(param_1 + 0x4a12) = (byte)(param_2 >> 0x10) & 1;
    *(byte *)(param_1 + 0x4a18) = (byte)(param_2 >> 3) & 1;
    bVar6 = (byte)(param_2 >> 0xc) & 0xf;
    *(byte *)(param_1 + 0x4a11) = (byte)(param_2 >> 0x13) & 1;
    *(byte *)(param_1 + 0x4a13) = bVar6;
    *(byte *)(param_1 + 0x4a19) = (byte)(param_2 >> 2) & 1;
    if ((param_2 & 0x100000) == 0) {
      *(undefined1 *)(param_1 + 0x4a0e) = 1;
      *(undefined1 *)(param_1 + 0x4a0d) = 1;
    }
    else {
      *(bool *)(param_1 + 0x4a0e) = (param_2 >> 0x13 & 1) == 0;
      *(undefined1 *)(param_1 + 0x4a0d) = 0;
    }
    bVar3 = (byte)(param_2 >> 10);
    if (*(char *)(param_1 + 0x4a0d) == '\0') {
      uStack_8 = CONCAT13(bVar3,(undefined3)uStack_8) & 0x3ffffff;
      *(char *)(param_1 + 0x4a14) = *(char *)(param_1 + 0x4a0e) * '\x03' + (*(uchar*)((char*)&uStack_8+3));
      *(byte *)(param_1 + 0x4a0f) =
           ((*(char *)(param_1 + 0x4a0e) != '\0') - 1U & 3) + (*(uchar*)((char*)&uStack_8+3));
    }
    else {
      *(byte *)(param_1 + 0x4a14) = (bVar3 & 3) + 6;
    }
    iVar4 = ((*(uchar*)((char*)&uStack_8+2)) != '\x03') + 1;
    *(int *)(param_1 + 0x4a40) = iVar4;
    uVar2 = *(undefined4 *)(&DAT_00af3538 + (uint)*(byte *)(param_1 + 0x4a14) * 4);
    *(undefined4 *)(param_1 + 0x2488) = uVar2;
    *(undefined4 *)(param_1 + 0x2484) = uVar2;
    *(int *)(param_1 + 0x4a1c) = iVar4 * 0x20;
    if ((param_2 >> 0xc & 0xf) == 0) {
      _printf("CMpegBase::ProcessHeader returning -1");
    }
    else {
      sVar1 = *(short *)(&DAT_00af3458 +
                        (((uint)*(byte *)(param_1 + 0x4a0e) * 3 + (uint)bVar5) * 0x10 + (uint)bVar6)
                        * 2);
      *(int *)(param_1 + 0x2494) = (int)sVar1;
      if (bVar5 != 1) {
        iVar4 = (sVar1 * 0x23280) / *(int *)(param_1 + 0x2484);
        *(int *)(param_1 + 0x2498) = iVar4;
        if ((bVar5 == 3) && (*(byte *)(param_1 + 0x4a0e) != 0)) {
          *(int *)(param_1 + 0x2498) = iVar4 >> 1;
        }
        if ((*(uchar*)((char*)&uStack_8+1)) != '\0') {
          *(int *)(param_1 + 0x2498) = *(int *)(param_1 + 0x2498) + 1;
        }
        *(int *)(param_1 + 0x2498) = *(int *)(param_1 + 0x2498) + -4;
        return 0;
      }
    }
  }
  return 0xffffffff;
}



#pragma code_seg(".text$00A66A31")
bool __fastcall FUN_00a66a31(int param_1)
{
  uint uVar1;
  int iVar2;
  
  if (*(uint **)(param_1 + 0x24a4) == (uint *)0x0) {
    uVar1 = *(uint *)(param_1 + 0x4a3c);
  }
  else {
    uVar1 = **(uint **)(param_1 + 0x24a4);
  }
  iVar2 = ((uint (__fastcall*)())FUN_00a667fe)(uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                       uVar1 << 0x18);
  return iVar2 == -1;
}


