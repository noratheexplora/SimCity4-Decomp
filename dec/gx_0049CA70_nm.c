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
void  FUN_0049ca70(undefined4 param_1);
void  FUN_0049cbe0(undefined2 *param_1, undefined2 *param_2);
void  FUN_0049cc60(undefined4 param_1);
void __fastcall FUN_0049cea0(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_0049cf90(undefined4 *param_1);
undefined4 * __fastcall FUN_0049d020(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_0049d070(int param_1, int _edx, int param_2);
bool __fastcall FUN_0049d0e0(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0049d5a0(int param_1);
undefined4 __fastcall FUN_0049d820(int param_1, int _edx, int *param_2);
ushort __fastcall FUN_0049d8b0(float *param_1, float *param_2);
void __fastcall FUN_0049dac0(int *param_1, int _edx, undefined4 param_2, undefined1 param_3);
void __fastcall FUN_0049db80(int *param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_0049dc80(int *param_1, int _edx);
undefined4 __fastcall FUN_0049dcb0(int *param_1, int _edx);
undefined4 __fastcall FUN_0049dce0(int *param_1, int _edx);
undefined4 __fastcall FUN_0049dd10(int *param_1, int _edx);
undefined4 __fastcall FUN_0049dd40(int *param_1, int _edx);
undefined4 __fastcall FUN_0049dd80(int *param_1, int _edx);
undefined4 __fastcall FUN_0049ddc0(int *param_1, int _edx);
undefined4 __fastcall FUN_0049de00(int *param_1, int _edx);
undefined4 __fastcall FUN_0049de40(int *param_1, int _edx);
undefined4 __fastcall FUN_0049de80(int *param_1, int _edx);
undefined1 __fastcall FUN_0049e4d0(int *param_1, int _edx, undefined4 *param_2, float param_3, float param_4, int *param_5);
undefined1 __fastcall FUN_0049e5e0(int param_1, int _edx, undefined4 *param_2, int param_3, int param_4, int *param_5);
undefined1 __fastcall FUN_0049e690(int *param_1, int _edx, undefined4 *param_2, int param_3, int param_4, int *param_5);
undefined4 __fastcall FUN_0049e800(int *param_1, int _edx, undefined4 *param_2, int *param_3, int *param_4, int *param_5);
void __fastcall FUN_0049ead0(int *param_1, int _edx, int param_2);
void __fastcall FUN_0049eb30(int *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_0049eb90(undefined4 *param_1, int _edx, uint param_2);
undefined4 __fastcall FUN_0049f240(int param_1, int _edx, int *param_2, char param_3, undefined4 param_4);
char __fastcall FUN_0049f3c0(float param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0049f7c0(int *param_1, int _edx, int *param_2, uint *param_3, uint *param_4);
void __fastcall FUN_0049f8a0(undefined4 *param_1);
uint FUN_00411870();
uint FUN_00413fe0();
uint FUN_00441a60();
uint FUN_004422a0();
uint FUN_0049c8b0();
uint FUN_0049cb10();
uint FUN_0049cc30();
uint FUN_0049cd90();
uint FUN_0049ce20();
uint FUN_0049ecc0();
uint FUN_0049ee80();
uint FUN_005650a0();
uint FUN_005e5620();
uint FUN_005f4250();
uint FUN_005fafc0();
uint FUN_005fb320();
uint FUN_006da8d0();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_009133da();
uint FUN_009134d6();
extern undefined DAT_00b09530;
extern undefined DAT_00b09534;
extern undefined DAT_00b207e4;
extern undefined DAT_00b21750;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d1c;
extern undefined PTR_FUN_00a86364;
extern undefined PTR_FUN_00a8f6c4;
extern undefined PTR_FUN_00a8f6d8;
extern undefined PTR_PTR_00a81174;
extern undefined _DAT_00b21734;

/* mac: cSC4ObliterateCity::PostMessageA (mac 0029d5c2, calls) */
#pragma code_seg(".text$0049CA70")
void  FUN_0049ca70(undefined4 param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = DAT_00b43ccc;
  if (DAT_00b43ccc != (int *)0x0) {
    iVar2 = FUN_009133da(0x2c);
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009134d6();
    }
    (**(code **)(*piVar3 + 4))();
    (**(code **)(*piVar3 + 0x14))(param_1);
    (**(code **)(*piVar3 + 0x2c))(param_1);
    (**(code **)(*piVar3 + 0x40))(param_1);
    (**(code **)(*piVar3 + 0x54))(param_1);
    (**(code **)(*piVar1 + 0x10))(piVar3,0);
                    /* WARNING: Could not recover jumptable at 0x0049cade. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar3 + 8))();
    return;
  }
  return;
}



/* mac: std::random_shuffle<__gnu_cxx::__normal_iterator<unsigned_short*,std::vector<unsigned_short,std::allocator<unsigned_short>>>> (mac 0061a862, fp) */
#pragma code_seg(".text$0049CBE0")
void  FUN_0049cbe0(undefined2 *param_1, undefined2 *param_2)
{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  
  if ((param_1 != param_2) && (puVar4 = param_1 + 1, puVar4 != param_2)) {
    iVar6 = (int)puVar4 - (int)param_1;
    do {
      iVar2 = _rand();
      iVar3 = iVar6 >> 1;
      uVar1 = *puVar4;
      puVar5 = puVar4 + 1;
      iVar6 = iVar6 + 2;
      *puVar4 = param_1[iVar2 % (iVar3 + 1)];
      param_1[iVar2 % (iVar3 + 1)] = uVar1;
      puVar4 = puVar5;
    } while (puVar5 != param_2);
  }
  return;
}



#pragma code_seg(".text$0049CC60")
void  FUN_0049cc60(undefined4 param_1)
{
  uint stack0xffffffb8;

  int *piVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  undefined4 *unaff_retaddr;
  undefined4 *in_stack_00000014;
  char cStack_8;
  
  piVar2 = DAT_00b43d1c;
  piVar1 = DAT_00b43cf4;
  bVar4 = DAT_00b43d1c != (int *)0x0;
  *in_stack_00000014 = 0;
  if ((bVar4) && (piVar1 != (int *)0x0)) {
    cVar3 = (**(code **)(*piVar2 + 0x1c))(param_1,in_stack_00000014);
    if (cVar3 != '\0') {
      (**(code **)(*piVar1 + 0x34))(*unaff_retaddr,unaff_retaddr[1]);
      (**(code **)(*(int *)*in_stack_00000014 + 0x20))(&stack0xffffffb8);
      (**(code **)(*(int *)*in_stack_00000014 + 0xc))(0);
      if (cStack_8 == '\0') {
        (**(code **)(*(int *)*in_stack_00000014 + 8))();
        *in_stack_00000014 = 0;
      }
    }
  }
  return;
}



#pragma code_seg(".text$0049CEA0")
void __fastcall FUN_0049cea0(int param_1, int _edx, int *param_2)
{
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined **ppuStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  puStack_30 = local_28;
  local_24 = *param_2;
  local_20 = param_2[1];
  local_1c = param_2[2];
  local_18 = param_2[3];
  iStack_34 = (param_2[3] - param_2[1]) + 1;
  iStack_38 = (param_2[2] - *param_2) + 1;
  local_28[0] = 1;
  uStack_3c = 0x49cee9;
  FUN_004422a0();
  uStack_44 = *(undefined4 *)(param_1 + 0x2c);
  puStack_30 = (undefined1 *)0x0;
  iStack_34 = 0;
  iStack_38 = 0;
  uStack_3c = 0;
  ppuStack_40 = (undefined **)0x0;
  uStack_48 = 0;
  uStack_4c = 0x2000;
  uStack_50 = 0;
  (**(code **)(**(int **)(param_1 + 0x38) + 0x18))(1,&local_24);
  if ((char)local_24 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x2c))(&uStack_50,0,1,1,1,1,0,0,0,0);
  }
  ppuStack_40 = &PTR_FUN_00a86364;
  FUN_00441a60();
  return;
}



/* mac: cSC4ObliterateCity::cSC4ObliterateCity (mac 0029de62, const) */
#pragma code_seg(".text$0049CF90")
undefined4 * __fastcall FUN_0049cf90(undefined4 *param_1)
{
  FUN_005fb320();
  param_1[10] = &PTR_PTR_00a81174;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  *param_1 = &PTR_FUN_00a8f6d8;
  param_1[10] = &PTR_FUN_00a8f6c4;
  *(undefined1 *)(param_1 + 0x12) = 1;
  *(undefined1 *)((int)param_1 + 0x49) = 1;
  *(undefined1 *)((int)param_1 + 0x4a) = 1;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 1;
  param_1[0x1e] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[3] = 0xca58c969;
  param_1[4] = 0xf;
  return param_1;
}



#pragma code_seg(".text$0049D020")
undefined4 * __fastcall FUN_0049d020(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00a8f6d8;
  param_1[10] = &PTR_FUN_00a8f6c4;
  if (*(char *)(param_1 + 1) != '\0') {
    FUN_0049c8b0();
  }
  if (param_1[0x18] != 0) {
    FUN_0090cf63(param_1[0x18]);
  }
  FUN_005fafc0();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4ObliterateCity::StartFinalCleanUpState (mac 0029d854, fp) */
#pragma code_seg(".text$0049D070")
void __fastcall FUN_0049d070(int param_1, int _edx, int param_2)
{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x7c) + param_2;
  *(uint *)(param_1 + 0x7c) = uVar1;
  if (DAT_00b09534 <= uVar1) {
    *(undefined4 *)(param_1 + 0x44) = 3;
    (**(code **)(**(int **)(param_1 + 0x30) + 0x58))(*(undefined4 *)(param_1 + 0x2c),1,0);
    ((uint (__fastcall*)())FUN_0049cea0)(param_1 + 0x80,1);
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  return;
}



#pragma code_seg(".text$0049D0E0")
bool __fastcall FUN_0049d0e0(int param_1)
{
  uint stack0xffffffe4;

  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined4 *unaff_retaddr;
  int **ppiStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int **ppiStack_24;
  int *local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (DAT_00b207e4 == (int *)0x0) {
    local_14 = DAT_00b207e4;
    ppiStack_24 = (int **)0x49d102;
    piVar1 = (int *)FUN_008793ec();
    if (piVar1 != (int *)0x0) {
      ppiStack_24 = &local_14;
      uStack_28 = 0x3ae4beab;
      uStack_2c = 0x3ae4bea3;
      ppiStack_30 = (int **)0x49d11c;
      (**(code **)(*piVar1 + 0x14))();
    }
    DAT_00b207e4 = local_14;
    ppiStack_24 = (int **)0x49d12f;
    FUN_00411870();
  }
  ppiStack_24 = (int **)0xc;
  uStack_28 = 0x49d13c;
  iVar2 = (**(code **)(**(uint**)&DAT_00b207e4 + 0xc))();
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  uStack_8 = unaff_retaddr[1];
  uStack_c = *unaff_retaddr;
  uStack_10 = unaff_retaddr[3];
  uStack_2c = *(undefined4 *)(param_1 + 0x2c);
  uStack_28 = 1;
  local_14 = (int *)unaff_retaddr[2];
  ppiStack_30 = &local_14;
  (**(code **)(**(int **)(param_1 + 0x30) + 0xa0))(&stack0xffffffe4,&uStack_c);
  bVar3 = (int **)*ppiStack_30 != ppiStack_30;
  (**(code **)(**(int **)(param_1 + 0x30) + 0xc0))(&ppiStack_30);
  FUN_00413fe0();
  return bVar3;
}



/* mac: cSC4ObliterateCity::DoIsolatedRemoval (mac 0029dc38, string) */
#pragma code_seg(".text$0049D5A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_0049d5a0(int param_1)
{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  undefined1 local_5c [4];
  int local_58;
  float local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined1 local_40 [4];
  float local_3c;
  float local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined **local_14;
  uint uStack_10;
  int iStack_4;
  
  local_54 = (float)*(int *)(param_1 + 0x78);
  bVar1 = false;
  local_3c = 0.0;
  local_38 = 0.0;
  if (*(int *)(param_1 + 0x78) < 0) {
    local_54 = local_54 + 4.2949673e+09;
  }
  local_54 = local_54 * 1e-06;
  local_58 = param_1;
  if (local_54 < _DAT_00b21734) {
    fVar8 = (float10)FUN_005f4250(local_54);
    local_50 = (int)ROUND((float)fVar8);
    iVar5 = local_50 - *(int *)(param_1 + 0x90);
    if (0 < iVar5) {
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + iVar5;
    }
    local_54 = 0.0;
    local_44 = iVar5;
    if (iVar5 < 1) {
      return;
    }
    do {
      cVar2 = FUN_0049cb10(&local_50,&local_4c);
      if (cVar2 == '\0') {
        bVar1 = true;
      }
      else {
        iVar4 = DAT_00b09530 * local_50;
        iVar3 = DAT_00b09530 * local_4c;
        iVar5 = DAT_00b09530 + -1 + iVar4;
        iVar6 = DAT_00b09530 + -1 + iVar3;
        if (*(int *)(local_58 + 0x3c) < iVar5) {
          iVar5 = *(int *)(local_58 + 0x3c);
        }
        if (*(int *)(local_58 + 0x40) < iVar6) {
          iVar6 = *(int *)(local_58 + 0x40);
        }
        local_34 = iVar4;
        local_30 = iVar3;
        local_2c = iVar5;
        local_28 = iVar6;
        if (((*(int *)(local_58 + 0x9c) == 0) || (5 < *(int *)(local_58 + 0xa0))) ||
           (cVar2 = ((uint (__fastcall*)())FUN_0049d0e0)(&local_34), cVar2 != '\0')) {
          local_3c = (float)(((iVar5 + iVar4) * 0x10) / 2);
          local_48 = ((iVar6 + iVar3) * 0x10) / 2;
          local_38 = (float)local_48;
          *(undefined4 *)(local_58 + 0xa0) = 0;
          ((uint (*)())FUN_0049cc60)("sparkles_on_demolish",&local_3c,0,0,local_40);
        }
        else {
          *(int *)(local_58 + 0xa0) = *(int *)(local_58 + 0xa0) + 1;
        }
        local_5c[0] = 1;
        local_24 = iVar4;
        local_20 = iVar3;
        local_1c = iVar5;
        local_18 = iVar6;
        FUN_004422a0((iVar5 - iVar4) + 1,(iVar6 - iVar3) + 1,local_5c);
        iVar5 = local_58;
        (**(code **)(**(int **)(local_58 + 0x38) + 0x18))
                  (1,&local_24,0,0x2000,0,*(undefined4 *)(local_58 + 0x2c),0,0,0,0,0);
        local_14 = &PTR_FUN_00a86364;
        if (iStack_4 != 0) {
          uVar7 = 0;
          if (uStack_10 != 0) {
            do {
              FUN_005e5620(*(undefined4 *)(iStack_4 + uVar7 * 4));
              uVar7 = uVar7 + 1;
            } while (uVar7 < uStack_10);
          }
          FUN_005e5620(iStack_4);
        }
        *(int *)(iVar5 + 0x9c) = *(int *)(iVar5 + 0x9c) + 1;
        iVar5 = local_44;
      }
      local_54 = (float)((int)local_54 + 1);
    } while (!bVar1 && (int)local_54 < iVar5);
    if (!bVar1) {
      return;
    }
  }
  FUN_0049cd90();
  return;
}



/* mac: cSC4ObliterateCity::DoAnimationTick (mac 0029e1b8, fp) */
#pragma code_seg(".text$0049D820")
undefined4 __fastcall FUN_0049d820(int param_1, int _edx, int *param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_2 + 0x10))();
  if (iVar1 == -0x7952ef12) {
    iVar2 = (**(code **)(*param_2 + 0x38))();
    iVar1 = *(int *)(param_1 + 0x1c);
    if (iVar1 != 4) {
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + iVar2;
      if (iVar1 == 1) {
        ((uint (__fastcall*)())FUN_0049d5a0)();
      }
      else {
        if (iVar1 == 2) {
          ((uint (__fastcall*)())FUN_0049d070)(iVar2);
          return 1;
        }
        if (iVar1 == 3) {
          FUN_0049ce20(iVar2);
          return 1;
        }
      }
    }
  }
  else if ((iVar1 == -0x159dca70) && (*(int **)(param_1 + 0x70) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0x70) + 8))();
    *(undefined4 *)(param_1 + 0x70) = 0;
    FUN_0049cc30();
    return 1;
  }
  return 1;
}



#pragma code_seg(".text$0049D8B0")
ushort __fastcall FUN_0049d8b0(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float *unaff_ESI;
  float *unaff_EDI;
  ushort uVar3;
  
  fVar1 = *param_2;
  fVar2 = *param_1;
  uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
          (ushort)(fVar1 == fVar2) << 0xe;
  if (fVar1 < fVar2) {
    fVar1 = *unaff_ESI;
    fVar2 = *unaff_EDI;
    uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
            (ushort)(fVar1 == fVar2) << 0xe;
    if (fVar1 < fVar2) {
      fVar1 = param_2[1];
      fVar2 = param_1[1];
      uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
              (ushort)(fVar1 == fVar2) << 0xe;
      if (fVar1 < fVar2) {
        fVar1 = unaff_ESI[1];
        fVar2 = unaff_EDI[1];
        uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                (ushort)(fVar1 == fVar2) << 0xe;
        if (fVar1 < fVar2) {
          fVar1 = param_2[2];
          fVar2 = param_1[2];
          uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                  (ushort)(fVar1 == fVar2) << 0xe;
          if (fVar1 < fVar2) {
            fVar1 = unaff_ESI[2];
            fVar2 = unaff_EDI[2];
            uVar3 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                    (ushort)(fVar1 == fVar2) << 0xe;
            if (fVar1 < fVar2) {
              return CONCAT11((char)(uVar3 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar3;
}



#pragma code_seg(".text$0049DAC0")
void __fastcall FUN_0049dac0(int *param_1, int _edx, undefined4 param_2, undefined1 param_3)
{
  undefined1 *unaff_retaddr;
  
  (**(code **)(*param_1 + 0x3c))(param_2);
  *unaff_retaddr = param_3;
  return;
}



#pragma code_seg(".text$0049DB80")
void __fastcall FUN_0049db80(int *param_1, int _edx, undefined4 param_2)
{
  *(undefined4 *)(param_1[0xd] + 0xc) = param_2;
                    /* WARNING: Could not recover jumptable at 0x0049db93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x58))();
  return;
}



#pragma code_seg(".text$0049DC80")
undefined4 __fastcall FUN_0049dc80(int *param_1, int _edx)
{
  undefined4 uVar1;
  undefined4 in_stack_00000010;
  
  if ((char)param_1[3] != '\0') {
    *(undefined4 *)(param_1[0xd] + 0xc) = in_stack_00000010;
                    /* WARNING: Could not recover jumptable at 0x0049dc9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0x70))();
    return uVar1;
  }
  return 0;
}



#pragma code_seg(".text$0049DCB0")
undefined4 __fastcall FUN_0049dcb0(int *param_1, int _edx)
{
  undefined4 uVar1;
  undefined4 in_stack_00000010;
  
  if ((char)param_1[3] != '\0') {
    *(undefined4 *)(param_1[0xd] + 0xc) = in_stack_00000010;
                    /* WARNING: Could not recover jumptable at 0x0049dcca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0x78))();
    return uVar1;
  }
  return 0;
}



#pragma code_seg(".text$0049DCE0")
undefined4 __fastcall FUN_0049dce0(int *param_1, int _edx)
{
  undefined4 uVar1;
  undefined4 in_stack_00000010;
  
  if ((char)param_1[3] != '\0') {
    *(undefined4 *)(param_1[0xd] + 0xc) = in_stack_00000010;
                    /* WARNING: Could not recover jumptable at 0x0049dcfa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0x80))();
    return uVar1;
  }
  return 0;
}



#pragma code_seg(".text$0049DD10")
undefined4 __fastcall FUN_0049dd10(int *param_1, int _edx)
{
  undefined4 uVar1;
  undefined4 in_stack_00000010;
  
  if ((char)param_1[3] != '\0') {
    *(undefined4 *)(param_1[0xd] + 0xc) = in_stack_00000010;
                    /* WARNING: Could not recover jumptable at 0x0049dd2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0x88))();
    return uVar1;
  }
  return 0;
}



#pragma code_seg(".text$0049DD40")
undefined4 __fastcall FUN_0049dd40(int *param_1, int _edx)
{
  undefined4 uVar1;
  int in_stack_00000010;
  
  if ((char)param_1[3] == '\0') {
    return 0;
  }
  if (in_stack_00000010 != 0) {
    *(int *)(param_1[0xd] + 0xc) = in_stack_00000010;
                    /* WARNING: Could not recover jumptable at 0x0049dd5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0x90))();
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0049dd6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0x90))();
  return uVar1;
}



#pragma code_seg(".text$0049DD80")
undefined4 __fastcall FUN_0049dd80(int *param_1, int _edx)
{
  undefined4 uVar1;
  int in_stack_00000010;
  
  if ((char)param_1[3] == '\0') {
    return 0;
  }
  if (in_stack_00000010 != 0) {
    *(int *)(param_1[0xd] + 0xc) = in_stack_00000010;
                    /* WARNING: Could not recover jumptable at 0x0049dd9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0x98))();
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0049ddae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0x98))();
  return uVar1;
}



#pragma code_seg(".text$0049DDC0")
undefined4 __fastcall FUN_0049ddc0(int *param_1, int _edx)
{
  undefined4 uVar1;
  int in_stack_00000010;
  
  if ((char)param_1[3] == '\0') {
    return 0;
  }
  if (in_stack_00000010 != 0) {
    *(int *)(param_1[0xd] + 0xc) = in_stack_00000010;
                    /* WARNING: Could not recover jumptable at 0x0049ddde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0xa0))();
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0049ddee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0xa0))();
  return uVar1;
}



#pragma code_seg(".text$0049DE00")
undefined4 __fastcall FUN_0049de00(int *param_1, int _edx)
{
  undefined4 uVar1;
  int in_stack_00000014;
  
  if ((char)param_1[3] == '\0') {
    return 0;
  }
  if (in_stack_00000014 != 0) {
    *(int *)(param_1[0xd] + 0xc) = in_stack_00000014;
                    /* WARNING: Could not recover jumptable at 0x0049de1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0xa8))();
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0049de2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0xa8))();
  return uVar1;
}



#pragma code_seg(".text$0049DE40")
undefined4 __fastcall FUN_0049de40(int *param_1, int _edx)
{
  undefined4 uVar1;
  int in_stack_00000014;
  
  if ((char)param_1[3] == '\0') {
    return 0;
  }
  if (in_stack_00000014 != 0) {
    *(int *)(param_1[0xd] + 0xc) = in_stack_00000014;
                    /* WARNING: Could not recover jumptable at 0x0049de5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0xb0))();
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0049de6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0xb0))();
  return uVar1;
}



#pragma code_seg(".text$0049DE80")
undefined4 __fastcall FUN_0049de80(int *param_1, int _edx)
{
  undefined4 uVar1;
  int in_stack_00000014;
  
  if ((char)param_1[3] == '\0') {
    return 0;
  }
  if (in_stack_00000014 != 0) {
    *(int *)(param_1[0xd] + 0xc) = in_stack_00000014;
                    /* WARNING: Could not recover jumptable at 0x0049de9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0xbc))();
    return uVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0049deae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0xbc))();
  return uVar1;
}



#pragma code_seg(".text$0049E4D0")
undefined1 __fastcall FUN_0049e4d0(int *param_1, int _edx, undefined4 *param_2, float param_3, float param_4, int *param_5)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  int *piVar5;
  undefined1 local_29;
  int iStack_28;
  int aiStack_24 [2];
  int *local_1c;
  float afStack_18 [2];
  float fStack_10;
  float afStack_c [2];
  float fStack_4;
  
  piVar5 = param_1 + 5;
  local_29 = 0;
  local_1c = piVar5;
  (**(code **)(param_1[5] + 4))();
  if ((char)param_1[3] != '\0') {
    (**(code **)(*param_1 + 0x3c))(param_3,param_4,&iStack_28,aiStack_24);
    piVar1 = *(int **)(*(int *)(param_1[0xe] + iStack_28 * 0xc) + aiStack_24[0] * 4);
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*piVar1;
      for (puVar3 = (undefined4 *)*puVar2; puVar3 != puVar2; puVar3 = (undefined4 *)*puVar3) {
        piVar5 = (int *)(puVar3[2] & 0xfffffffe);
        if ((((param_5 == (int *)0x0) ||
             (cVar4 = (**(code **)(*param_5 + 0xc))(piVar5), cVar4 != '\0')) &&
            ((**(code **)(*piVar5 + 0x28))(afStack_18,afStack_c), afStack_18[0] <= param_3)) &&
           (((param_3 < afStack_c[0] && (fStack_10 <= param_4)) && (param_4 < fStack_4)))) {
          *param_2 = piVar5;
          (**(code **)(*piVar5 + 4))();
          local_29 = 1;
          piVar5 = local_1c;
          break;
        }
        piVar5 = local_1c;
      }
    }
  }
  (**(code **)(*piVar5 + 8))();
  return local_29;
}



#pragma code_seg(".text$0049E5E0")
undefined1 __fastcall FUN_0049e5e0(int param_1, int _edx, undefined4 *param_2, int param_3, int param_4, int *param_5)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  undefined1 local_9;
  
  local_9 = 0;
  (**(code **)(*(int *)(param_1 + 0x14) + 4))();
  if (((((*(char *)(param_1 + 0xc) != '\0') && (-1 < param_3)) && (param_3 < 0xc0)) &&
      ((-1 < param_4 && (param_4 < 0xc0)))) &&
     (piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x38) + param_3 * 0xc) + param_4 * 4),
     piVar4 != (int *)0x0)) {
    puVar1 = (undefined4 *)*piVar4;
    for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
      piVar4 = (int *)(puVar2[2] & 0xfffffffe);
      if ((param_5 == (int *)0x0) || (cVar3 = (**(code **)(*param_5 + 0xc))(piVar4), cVar3 != '\0'))
      {
        *param_2 = piVar4;
        (**(code **)(*piVar4 + 4))();
        local_9 = 1;
        break;
      }
    }
  }
  (**(code **)(*(int *)(param_1 + 0x14) + 8))();
  return local_9;
}



#pragma code_seg(".text$0049E690")
undefined1 __fastcall FUN_0049e690(int *param_1, int _edx, undefined4 *param_2, int param_3, int param_4, int *param_5)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  undefined1 local_39;
  float afStack_18 [2];
  float fStack_10;
  float afStack_c [2];
  float fStack_4;
  
  local_39 = 0;
  (**(code **)(param_1[5] + 4))();
  if ((char)param_1[3] != '\0') {
    iVar8 = param_3 << 4;
    param_3 = param_4 << 4;
    fVar5 = (float)param_3;
    fVar3 = (float)iVar8 + 0.1;
    fVar4 = fVar5 + 0.1;
    (**(code **)(*param_1 + 0x3c))(fVar3,fVar4,&param_3,&param_4);
    piVar6 = param_5;
    piVar9 = *(int **)(*(int *)(param_1[0xe] + param_3 * 0xc) + param_4 * 4);
    if (piVar9 != (int *)0x0) {
      puVar1 = (undefined4 *)*piVar9;
      for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
        piVar9 = (int *)(puVar2[2] & 0xfffffffe);
        if ((((piVar6 == (int *)0x0) ||
             (cVar7 = (**(code **)(*piVar6 + 0xc))(piVar9), cVar7 != '\0')) &&
            ((**(code **)(*piVar9 + 0x28))(afStack_18,afStack_c),
            afStack_18[0] < ((float)iVar8 + 16.0) - 0.1)) &&
           (((fVar3 < afStack_c[0] && (fStack_10 < (fVar5 + 16.0) - 0.1)) && (fVar4 < fStack_4)))) {
          *param_2 = piVar9;
          (**(code **)(*piVar9 + 4))();
          local_39 = 1;
          break;
        }
      }
    }
  }
  (**(code **)(param_1[5] + 8))();
  return local_39;
}



#pragma code_seg(".text$0049E800")
undefined4 __fastcall FUN_0049e800(int *param_1, int _edx, undefined4 *param_2, int *param_3, int *param_4, int *param_5)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int *local_3c;
  undefined4 uStack_38;
  int *local_34;
  float fStack_30;
  float fStack_28;
  float fStack_24;
  float fStack_1c;
  float afStack_18 [2];
  float fStack_10;
  float fStack_c;
  undefined1 auStack_8 [4];
  float fStack_4;
  
  local_3c = param_1;
  local_34 = param_1 + 5;
  (**(code **)(param_1[5] + 4))();
  piVar6 = param_1 + 5;
  if ((char)param_1[3] != '\0') {
    if (param_3 == (int *)0x0) {
      iStack_4c = 0;
      iStack_48 = 0;
    }
    else {
      iStack_4c = *param_3;
      iStack_48 = param_3[1];
      if (iStack_4c < 0) {
        iStack_4c = 0;
      }
      if (iStack_48 < 0) {
        iStack_48 = 0;
      }
      if (param_1[0xb] <= iStack_4c) {
        iStack_4c = param_1[0xb] + -1;
      }
      if (param_1[0xc] <= iStack_48) {
        iStack_48 = param_1[0xc] + -1;
      }
    }
    if (param_4 == (int *)0x0) {
      param_4 = (int *)param_1[0xb];
      param_3 = (int *)param_1[0xc];
    }
    else {
      iVar5 = *param_4;
      param_3 = (int *)param_4[1];
      param_4 = (int *)iVar5;
      if (iVar5 < 0) {
        param_4 = (int *)0x0;
      }
      if ((int)param_3 < 0) {
        param_3 = (int *)0x0;
      }
      if (param_1[0xb] <= (int)param_4) {
        param_4 = (int *)(param_1[0xb] + -1);
      }
      if (param_1[0xc] <= (int)param_3) {
        param_3 = (int *)(param_1[0xc] + -1);
      }
    }
    iStack_40 = ((int)param_3 + 1) * 0x10;
    fStack_24 = (float)(iStack_4c << 4) + 0.1;
    fStack_1c = (float)(iStack_48 << 4) + 0.1;
    fStack_30 = (float)(((int)param_4 + 1) * 0x10) - 0.1;
    fStack_28 = (float)iStack_40 - 0.1;
    (**(code **)(*param_1 + 0x3c))(fStack_24,fStack_1c,&iStack_4c,&iStack_48);
    (**(code **)(*param_1 + 0x3c))(iStack_40,uStack_38,&fStack_4,auStack_8);
    iStack_44 = iStack_4c;
    piVar6 = local_34;
    if (iStack_4c <= (int)param_4) {
      iStack_40 = iStack_4c * 0xc;
      iVar5 = iStack_40;
      iVar3 = iStack_48;
      do {
        for (; local_34 = piVar6, iVar3 <= (int)param_3; iVar3 = iVar3 + 1) {
          piVar6 = *(int **)(*(int *)(param_1[0xe] + iVar5) + iVar3 * 4);
          if (piVar6 != (int *)0x0) {
            puVar1 = (undefined4 *)*piVar6;
            for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
              piVar6 = (int *)(puVar2[2] & 0xfffffffe);
              if ((((param_5 == (int *)0x0) ||
                   (cVar4 = (**(code **)(*param_5 + 0xc))(piVar6), cVar4 != '\0')) &&
                  ((**(code **)(*piVar6 + 0x28))(afStack_18,&fStack_c), afStack_18[0] < fStack_30))
                 && (((fStack_24 < fStack_c && (fStack_10 < fStack_28)) && (fStack_1c < fStack_4))))
              {
                *param_2 = piVar6;
                (**(code **)(*piVar6 + 4))();
                (**(code **)(*local_34 + 8))();
                return 1;
              }
              iVar5 = iStack_40;
              param_1 = local_3c;
            }
          }
          piVar6 = local_34;
        }
        iStack_44 = iStack_44 + 1;
        iStack_40 = iVar5 + 0xc;
        iVar5 = iStack_40;
        iVar3 = iStack_48;
      } while (iStack_44 <= (int)param_4);
    }
  }
  (**(code **)(*piVar6 + 8))();
  return 0;
}



#pragma code_seg(".text$0049EAD0")
void __fastcall FUN_0049ead0(int *param_1, int _edx, int param_2)
{
  int *piVar1;
  int *local_4;
  
  local_4 = param_1;
  if (DAT_00b21750 == (int *)0x0) {
    local_4 = DAT_00b21750;
    piVar1 = (int *)FUN_008793ec();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(0x3ae4bea3,0x3ae4beab,&local_4);
    }
    DAT_00b21750 = local_4;
    FUN_00411870();
  }
  (**(code **)(**(uint**)&DAT_00b21750 + 0xc))(param_2 << 2);
  return;
}



#pragma code_seg(".text$0049EB30")
void __fastcall FUN_0049eb30(int *param_1, int _edx, undefined4 param_2)
{
  int *piVar1;
  int *local_4;
  
  local_4 = param_1;
  if (DAT_00b21750 == (int *)0x0) {
    local_4 = DAT_00b21750;
    piVar1 = (int *)FUN_008793ec();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(0x3ae4bea3,0x3ae4beab,&local_4);
    }
    DAT_00b21750 = local_4;
    FUN_00411870();
  }
  (**(code **)(**(uint**)&DAT_00b21750 + 0x10))(param_2);
  return;
}



/* mac: std::deque<cSC4TrafficAutomaton::tPathNode,std::allocator<cSC4TrafficAutomaton::tPathNode>>::deque (mac 0062dbf4, calls) */
#pragma code_seg(".text$0049EB90")
void __fastcall FUN_0049eb90(undefined4 *param_1, int _edx, uint param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint local_8;
  uint local_4;
  
  iVar6 = (param_2 >> 4) + 1;
  local_8 = (param_2 >> 4) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  param_1[9] = uVar3;
  if (uVar3 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_0090cf54(uVar3 << 2);
  }
  piVar1 = (int *)(iVar5 + ((uint)(param_1[9] - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  param_1[8] = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = FUN_0090cf54(0x80);
    *piVar7 = iVar6;
  }
  param_1[3] = piVar1;
  iVar6 = *piVar1;
  param_1[1] = iVar6;
  param_1[2] = iVar6 + 0x80;
  param_1[7] = piVar2 + -1;
  iVar6 = piVar2[-1];
  param_1[5] = iVar6;
  param_1[6] = iVar6 + 0x80;
  *param_1 = param_1[1];
  param_1[4] = param_1[5] + (param_2 & 0xf) * 8;
  return;
}



#pragma code_seg(".text$0049F240")
undefined4 __fastcall FUN_0049f240(int param_1, int _edx, int *param_2, char param_3, undefined4 param_4)
{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 in_EAX;
  int iVar4;
  int *piVar5;
  undefined3 uVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  char cVar7;
  uint uVar8;
  int *piVar9;
  byte bStack_c;
  byte bStack_b;
  byte bStack_a;
  byte bStack_9;
  uint uStack_8;
  int *piStack_4;
  
  cVar7 = '\0';
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))();
    in_EAX = (**(code **)(*param_2 + 0x80))(1);
    if ((char)in_EAX != '\0') {
      piVar9 = (int *)(param_1 + 0x14);
      piStack_4 = piVar9;
      (**(code **)(*(int *)(param_1 + 0x14) + 4))();
      iVar4 = (**(code **)(*param_2 + 0x18))();
      if ((iVar4 != 0) && (cVar3 = (**(code **)(*param_2 + 100))(&bStack_c), cVar3 != '\0')) {
        uStack_8 = (uint)bStack_c;
        if (uStack_8 <= bStack_a) {
          iVar4 = uStack_8 * 0xc;
          do {
            uVar8 = (uint)bStack_b;
            if (uVar8 <= bStack_9) {
              do {
                piVar9 = *(int **)(*(int *)(iVar4 + *(int *)(param_1 + 0x38)) + uVar8 * 4);
                if (piVar9 != (int *)0x0) {
                  piVar1 = (int *)*piVar9;
                  piVar5 = (int *)*piVar1;
                  if (piVar5 != piVar1) {
                    do {
                      if (param_2 == (int *)(piVar5[2] & 0xfffffffeU)) break;
                      piVar5 = (int *)*piVar5;
                    } while (piVar5 != piVar1);
                    if (piVar5 != piVar1) {
                      iVar2 = *piVar5;
                      piVar1 = (int *)piVar5[1];
                      *piVar1 = iVar2;
                      *(int **)(iVar2 + 4) = piVar1;
                      FUN_0090cf63(piVar5);
                      if (*(int **)*piVar9 == (int *)*piVar9) {
                        FUN_005650a0();
                        FUN_005e5620(piVar9);
                        *(undefined4 *)(*(int *)(iVar4 + *(int *)(param_1 + 0x38)) + uVar8 * 4) = 0;
                      }
                    }
                  }
                }
                uVar8 = uVar8 + 1;
              } while ((int)uVar8 <= (int)(uint)bStack_9);
            }
            uStack_8 = uStack_8 + 1;
            iVar4 = iVar4 + 0xc;
            piVar9 = piStack_4;
          } while ((int)uStack_8 <= (int)(uint)bStack_a);
        }
        cVar7 = '\x01';
      }
      in_EAX = (**(code **)(*piVar9 + 8))();
      if (cVar7 != '\0') {
        (**(code **)(*param_2 + 0x3c))(0x99ef1143,param_4);
        (**(code **)(*param_2 + 0x7c))(1);
        in_EAX = (**(code **)(*param_2 + 8))();
      }
    }
  }
  uVar6 = (undefined3)((uint)in_EAX >> 8);
  if (param_3 != '\0') {
    if (param_2 == (int *)0x0) goto LAB_0049f3aa;
    (**(code **)(*param_2 + 0x10))();
    uVar6 = extraout_var;
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))();
    uVar6 = extraout_var_00;
  }
LAB_0049f3aa:
  return CONCAT31(uVar6,cVar7);
}



#pragma code_seg(".text$0049F3C0")
char __fastcall FUN_0049f3c0(float param_1, int _edx, int *param_2)
{
  uint stack0xffffffc0;
  uint stack0xffffffc1;
  uint stack0xffffffc2;
  uint stack0xffffffc3;
  uint stack0xffffffc4;

  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  float *pfVar10;
  int *piVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  char cVar15;
  byte bVar16;
  uint unaff_EBX;
  float fVar17;
  uint uVar18;
  uint uVar19;
  int *unaff_retaddr;
  byte bVar20;
  byte bVar21;
  undefined4 uStack_38;
  int iStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  int *piStack_20;
  float fStack_1c;
  float fStack_18;
  float afStack_10 [4];
  
  cVar15 = '\0';
  if ((param_2 != (int *)0x0) &&
     (local_30 = param_1, cVar5 = (**(code **)(*param_2 + 0x80))(1), cVar5 != '\0')) {
    piVar9 = (int *)((int)param_1 + 0x14);
    piStack_20 = piVar9;
    (**(code **)(*(int *)((int)param_1 + 0x14) + 4))();
    iVar6 = (**(code **)(*param_2 + 0x18))();
    piVar11 = param_2;
    if ((iVar6 != 0) && (cVar5 = (**(code **)(*param_2 + 100))(&stack0xffffffc4), cVar5 != '\0')) {
      (**(code **)(*param_2 + 0x28))(&fStack_1c,afStack_10);
      if (1.0 < fStack_18 - fStack_24) {
        fStack_24 = fStack_24 + 0.1;
        fStack_18 = fStack_18 - 0.1;
      }
      if (1.0 < afStack_10[0] - fStack_1c) {
        fStack_1c = fStack_1c + 0.1;
        afStack_10[0] = afStack_10[0] - 0.1;
      }
      ((uint (__fastcall*)())FUN_0049dac0)(fStack_24,fStack_1c,&stack0xffffffc0,&stack0xffffffc1);
      ((uint (__fastcall*)())FUN_0049dac0)(fStack_18,afStack_10[0],&stack0xffffffc2,&stack0xffffffc3);
      (**(code **)(*param_2 + 0x68))(&stack0xffffffc0);
      bVar12 = (byte)(unaff_EBX >> 8);
      bVar20 = (byte)(unaff_EBX >> 0x10);
      bVar21 = (byte)(unaff_EBX >> 0x18);
      bVar16 = (byte)(uStack_38 >> 8);
      bVar14 = (byte)(uStack_38 >> 0x18);
      bVar13 = (byte)(uStack_38 >> 0x10);
      if (((((byte)unaff_EBX != (byte)uStack_38) || (bVar12 != bVar16)) || (bVar20 != bVar13)) ||
         (bVar21 != bVar14)) {
        if (((byte)unaff_EBX < bVar20) || (bVar12 < bVar21)) {
          iVar6 = 0;
        }
        else {
          iVar6 = 1;
        }
        fVar17 = (float)(unaff_EBX & 0xff);
        fStack_2c = (float)(iVar6 + (int)param_2);
        piVar9 = param_2;
        local_30 = fVar17;
        if ((uint)fVar17 <= (uint)bVar20) {
          iVar6 = (int)fVar17 * 0xc;
          do {
            uVar18 = unaff_EBX >> 8 & 0xff;
            local_30 = fVar17;
            if (uVar18 <= unaff_EBX >> 0x18) {
              do {
                if ((((int)fVar17 < (int)(uStack_38 & 0xff)) ||
                    ((int)((*(ushort*)((char*)&uStack_38+2)) & 0xff) < (int)fVar17)) ||
                   (((int)uVar18 < (int)(uStack_38 >> 8 & 0xff) ||
                    ((int)(uint)((*(ushort*)((char*)&uStack_38+2)) >> 8) < (int)uVar18)))) {
                  piVar9 = *(int **)(*(int *)(*(int *)(iStack_34 + 0x38) + iVar6) + uVar18 * 4);
                  piVar11 = (int *)*piVar9;
                  piVar7 = (int *)*piVar11;
                  if (piVar7 != piVar11) {
                    do {
                      if (unaff_retaddr == (int *)(piVar7[2] & 0xfffffffeU)) break;
                      piVar7 = (int *)*piVar7;
                    } while (piVar7 != piVar11);
                    fVar17 = local_30;
                    if (piVar7 != piVar11) {
                      iVar1 = *piVar7;
                      piVar11 = (int *)piVar7[1];
                      *piVar11 = iVar1;
                      *(int **)(iVar1 + 4) = piVar11;
                      FUN_0090cf63(piVar7);
                      if (*(int **)*piVar9 == (int *)*piVar9) {
                        FUN_005650a0();
                        FUN_005e5620(piVar9);
                        *(undefined4 *)(*(int *)(*(int *)(iStack_34 + 0x38) + iVar6) + uVar18 * 4) =
                             0;
                      }
                    }
                  }
                }
                uVar18 = uVar18 + 1;
                piVar9 = unaff_retaddr;
              } while ((int)uVar18 <= (int)(unaff_EBX >> 0x18));
            }
            fVar17 = (float)((int)fVar17 + 1);
            iVar6 = iVar6 + 0xc;
            local_30 = fVar17;
          } while ((int)fVar17 <= (int)(unaff_EBX >> 0x10 & 0xff));
        }
        if (((byte)uStack_38 < bVar13) || (bVar16 < bVar14)) {
          iVar6 = 0;
        }
        else {
          iVar6 = 1;
        }
        uVar18 = uStack_38 & 0xff;
        fVar17 = (float)(iVar6 + (int)piVar9);
        fStack_24 = fVar17;
        if (uVar18 <= ((*(ushort*)((char*)&uStack_38+2)) & 0xff)) {
          do {
            uVar19 = (uint)bVar16;
            if (uVar19 <= (*(ushort*)((char*)&uStack_38+2)) >> 8) {
              do {
                if (((((int)uVar18 < (int)(unaff_EBX & 0xff)) || ((int)(uint)bVar20 < (int)uVar18))
                    || ((int)uVar19 < (int)(unaff_EBX >> 8 & 0xff))) ||
                   ((int)(uint)bVar21 < (int)uVar19)) {
                  puVar8 = (undefined4 *)FUN_0049ee80(uVar18,uVar19,1);
                  iVar6 = *(int *)*puVar8;
                  piVar9 = (int *)FUN_0090cf54(0xc);
                  if ((float *)(piVar9 + 2) != (float *)0x0) {
                    piVar9[2] = (int)fVar17;
                  }
                  puVar8 = *(undefined4 **)(iVar6 + 4);
                  *piVar9 = iVar6;
                  piVar9[1] = (int)puVar8;
                  *puVar8 = piVar9;
                  *(int **)(iVar6 + 4) = piVar9;
                }
                uVar19 = uVar19 + 1;
              } while ((int)uVar19 <= (int)(uint)((*(ushort*)((char*)&uStack_38+2)) >> 8));
            }
            uVar18 = uVar18 + 1;
          } while ((int)uVar18 <= (int)((*(ushort*)((char*)&uStack_38+2)) & 0xff));
        }
        if (fStack_2c != fVar17) {
          fStack_2c = (float)(uStack_38 & 0xff);
          local_30 = (float)(unaff_EBX & 0xff);
          pfVar10 = &fStack_2c;
          if ((uStack_38 & 0xff) <= (unaff_EBX & 0xff)) {
            pfVar10 = &local_30;
          }
          fVar17 = *pfVar10;
          fStack_2c = (float)(uint)bVar16;
          local_30 = (float)(uint)bVar12;
          pfVar10 = &fStack_2c;
          if ((uint)bVar16 <= (uint)bVar12) {
            pfVar10 = &local_30;
          }
          fStack_28 = *pfVar10;
          fStack_2c = (float)((*(ushort*)((char*)&uStack_38+2)) & 0xff);
          local_30 = (float)(uint)bVar20;
          pfVar10 = &fStack_2c;
          if ((uint)bVar20 <= ((*(ushort*)((char*)&uStack_38+2)) & 0xff)) {
            pfVar10 = &local_30;
          }
          fVar2 = *pfVar10;
          fStack_2c = (float)(uint)((*(ushort*)((char*)&uStack_38+2)) >> 8);
          local_30 = (float)(uint)bVar21;
          pfVar10 = &fStack_2c;
          if ((uint)bVar21 <= (uint)((*(ushort*)((char*)&uStack_38+2)) >> 8)) {
            pfVar10 = &local_30;
          }
          fVar3 = *pfVar10;
          for (; fVar4 = fStack_28, (int)fVar17 <= (int)fVar2; fVar17 = (float)((int)fVar17 + 1)) {
            for (; (int)fVar4 <= (int)fVar3; fVar4 = (float)((int)fVar4 + 1)) {
              piVar9 = (int *)FUN_0049ee80(fVar17,fVar4,1);
              piVar9 = (int *)*piVar9;
              piVar11 = (int *)*piVar9;
              if (piVar11 != piVar9) {
                do {
                  if (unaff_retaddr == (int *)(piVar11[2] & 0xfffffffeU)) break;
                  piVar11 = (int *)*piVar11;
                } while (piVar11 != piVar9);
                if (piVar11 != piVar9) {
                  piVar11[2] = (int)fStack_24;
                }
              }
            }
          }
        }
      }
      cVar15 = '\x01';
      piVar9 = piStack_20;
      piVar11 = unaff_retaddr;
    }
    (**(code **)(*piVar9 + 8))();
    if ((cVar15 != '\0') && ((char)param_2 != '\0')) {
      (**(code **)(*piVar11 + 0x3c))(0x99ef1146,0);
    }
  }
  return cVar15;
}



#pragma code_seg(".text$0049F7C0")
undefined4 __fastcall FUN_0049f7c0(int *param_1, int _edx, int *param_2, uint *param_3, uint *param_4)
{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float unaff_EBP;
  uint unaff_retaddr;
  undefined4 local_1c;
  float fStack_18;
  undefined1 auStack_10 [16];
  
  piVar1 = param_2;
  local_1c = 0;
  iVar5 = (**(code **)(*param_2 + 0x18))();
  puVar3 = param_4;
  puVar2 = param_3;
  if (iVar5 != 0) {
    cVar4 = (**(code **)(*piVar1 + 100))(&param_2);
    if (cVar4 == '\0') {
      (**(code **)(*piVar1 + 0x28))(&local_1c,auStack_10);
      if (1.0 < fStack_18 - unaff_EBP) {
        unaff_EBP = unaff_EBP + 0.1;
        fStack_18 = fStack_18 - 0.1;
      }
      (**(code **)(*param_1 + 0x3c))(unaff_EBP,local_1c,puVar2,puVar3);
    }
    else {
      *puVar2 = unaff_retaddr & 0xff;
      *puVar3 = unaff_retaddr >> 8 & 0xff;
    }
  }
  uVar6 = *puVar2;
  uVar7 = *puVar3;
  if ((int)uVar6 < 0) {
    uVar6 = 0;
  }
  if ((int)uVar7 < 0) {
    uVar7 = 0;
  }
  if (0xbf < (int)uVar6) {
    uVar6 = 0xbf;
  }
  if (0xbf < (int)uVar7) {
    uVar7 = 0xbf;
  }
  return *(undefined4 *)(*(int *)(param_1[0xe] + uVar6 * 0xc) + uVar7 * 4);
}



#pragma code_seg(".text$0049F8A0")
void __fastcall FUN_0049f8a0(undefined4 *param_1)
{
  undefined1 local_11;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  local_10 = *param_1;
  local_c = param_1[1];
  local_4 = param_1[3];
  FUN_0049ecc0(local_10,local_c,param_1[2],local_4,param_1[4],param_1[5],param_1[6],param_1[7],
               &local_11);
  if (param_1[8] != 0) {
    FUN_006da8d0(param_1[3],param_1[7] + 4);
    if (param_1[8] != 0) {
      FUN_0090cf63(param_1[8]);
    }
  }
  return;
}


