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
undefined4 __fastcall FUN_00a66a5f(int param_1);
undefined4 __fastcall FUN_00a66b32(int *param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_00a66b63(undefined4 param_1);
void __fastcall FUN_00a66b80(int param_1);
undefined4 __fastcall FUN_00a66ba7(int param_1);
void __fastcall FUN_00a66bbe(undefined4 *param_1);
undefined4 __fastcall FUN_00a66bd3(undefined4 param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_00a66bef(int *param_1, int _edx, int param_2, int param_3);
void  FUN_00a66cac(float *param_1, float *param_2, int param_3);
uint __fastcall FUN_00a674ca(int param_1, int _edx, uint param_2);
uint __fastcall FUN_00a67541(int param_1);
void __fastcall FUN_00a67579(int param_1, int _edx, int param_2);
void __fastcall FUN_00a675b2(int param_1, int _edx, int param_2);
void __fastcall FUN_00a6832d(int param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_00a68afb(int param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_00a68ec5(int param_1, int _edx, int param_2, int param_3, int param_4, undefined4 *param_5);
void  FUN_00a69004(uint param_1, int param_2, int param_3, int param_4);
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ void __fastcall FUN_00a69065(int param_1, int _edx, int param_2, int param_3, int param_4, float *param_5);
void __fastcall FUN_00a69889(int param_1, int _edx, int param_2, int param_3, int param_4);
void __fastcall FUN_00a69936(int param_1, int _edx, int param_2, int param_3, int param_4);
undefined4  FUN_00a69ad0(char *param_1, uint *param_2, uint *param_3, uint *param_4, uint *param_5);
void __fastcall FUN_00a69c99(int param_1, int _edx, int param_2, int param_3, int param_4, int param_5);
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ undefined4 __fastcall FUN_00a69e86(int param_1, int _edx, int param_2);
void  FUN_00a6b8af();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00a6b918(float *param_1, float *param_2);
void  FUN_00a6c7d5(undefined2 *param_1);
void __fastcall FUN_00a6c808(int param_1, int _edx, int param_2);
void __fastcall FUN_00a6cac0(int *param_1, int _edx, int param_2);
int * __fastcall FUN_00a6cb50(int *param_1, int _edx, int *param_2);
int __fastcall FUN_00a6cbc0(int *param_1);
void  FUN_00a6cc10(int *param_1, int *param_2, char param_3);
undefined4 __fastcall FUN_00a6cd10(undefined4 *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00a6cd60(int param_1, int _edx, int param_2);
void __fastcall FUN_00a6ce10(undefined4 *param_1);
void __fastcall FUN_00a6cf00(int param_1, int _edx, uint *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5);
undefined4  FUN_00a6d82c();
uint FUN_005e5620();
uint FUN_0082c140();
uint FUN_0082cdf0();
uint FUN_008ec5b0();
uint FUN_009086ac();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_009eef04();
uint FUN_00a66748();
uint FUN_00a667da();
uint FUN_00a675e0();
uint FUN_00a688b3();
uint FUN_00a68c19();
uint FUN_00a6a25b();
extern undefined DAT_0000000c;
extern undefined DAT_00af4c80;
extern undefined DAT_00af5180;
extern undefined DAT_00af51e8;
extern undefined DAT_00af51f8;
extern undefined DAT_00af5208;
extern undefined DAT_00af520a;
extern undefined DAT_00af520c;
extern undefined DAT_00af5230;
extern undefined DAT_00af5232;
extern undefined DAT_00af5236;
extern undefined DAT_00af5238;
extern undefined DAT_00af523c;
extern undefined DAT_00af523e;
extern undefined DAT_00af524a;
extern undefined DAT_00af524c;
extern undefined DAT_00af524e;
extern undefined DAT_00afd4c8;
extern undefined DAT_00afd5c8;
extern undefined DAT_00afd608;
extern undefined DAT_00afd848;
extern undefined DAT_00afda88;
extern undefined DAT_00aff588;
extern undefined DAT_00aff5a8;
extern undefined DAT_00aff5c8;
extern undefined DAT_00aff5cc;
extern undefined DAT_00aff5d0;
extern undefined DAT_00aff5d4;
extern undefined DAT_00aff5d8;
extern undefined DAT_00aff5dc;
extern undefined DAT_00aff5e0;
extern undefined DAT_00aff5e4;
extern undefined DAT_00aff5e8;
extern undefined DAT_00aff5ec;
extern undefined DAT_00aff5f0;
extern undefined DAT_00aff5f4;
extern undefined DAT_00aff5f8;
extern undefined DAT_00aff5fc;
extern undefined DAT_00aff600;
extern undefined DAT_00aff604;
extern undefined DAT_00aff608;
extern undefined DAT_00aff60c;
extern undefined DAT_00aff610;
extern undefined DAT_00aff614;
extern undefined DAT_00aff618;
extern undefined DAT_00aff61c;
extern undefined DAT_00aff620;
extern undefined DAT_00aff624;
extern undefined DAT_00aff628;
extern undefined DAT_00aff62c;
extern undefined DAT_00aff630;
extern undefined DAT_00aff634;
extern undefined DAT_00aff638;
extern undefined DAT_00aff63c;
extern undefined DAT_00aff640;
extern undefined DAT_00aff644;
extern undefined DAT_00aff648;
extern undefined DAT_00aff64c;
extern undefined DAT_00aff650;
extern undefined DAT_00aff654;
extern undefined DAT_00aff93e;
extern undefined DAT_00affd3e;
extern undefined DAT_00b001a0;
extern undefined DAT_00bb46c4;
extern undefined DAT_00bb46d0;
extern undefined DAT_00bb47a8;
extern undefined DAT_00bb87ac;
extern undefined DAT_00bb87b0;
extern undefined DAT_00bb87b4;
extern undefined DAT_00bb87b8;
extern undefined DAT_00bb87bc;
extern undefined DAT_00bb87c0;
extern undefined DAT_00bb87c4;
extern undefined DAT_00bb87e4;
extern undefined DAT_00bb8824;
extern undefined DAT_00bb88ac;
extern undefined PTR_FUN_00af35d8;
extern undefined _DAT_00bb87a8;
extern undefined _DAT_00bb87c8;
extern undefined _DAT_00bb87cc;
extern undefined _DAT_00bb87d0;
extern undefined _DAT_00bb87d4;
extern undefined _DAT_00bb87d8;
extern undefined _DAT_00bb87dc;
extern undefined _DAT_00bb87e0;
extern undefined _DAT_00bb87e8;
extern undefined _DAT_00bb87ec;
extern undefined _DAT_00bb87f0;
extern undefined _DAT_00bb87f4;
extern undefined _DAT_00bb87f8;
extern undefined _DAT_00bb87fc;
extern undefined _DAT_00bb8800;
extern undefined _DAT_00bb8804;
extern undefined _DAT_00bb8808;
extern undefined _DAT_00bb880c;
extern undefined _DAT_00bb8810;
extern undefined _DAT_00bb8814;
extern undefined _DAT_00bb8818;
extern undefined _DAT_00bb881c;
extern undefined _DAT_00bb8820;
extern undefined _DAT_00bb8828;
extern undefined _DAT_00bb882c;
extern undefined _DAT_00bb8830;
extern undefined _DAT_00bb8834;
extern undefined _DAT_00bb8838;
extern undefined _DAT_00bb883c;
extern undefined _DAT_00bb8840;
extern undefined _DAT_00bb8844;
extern undefined _DAT_00bb8848;
extern undefined _DAT_00bb884c;
extern undefined _DAT_00bb8850;
extern undefined _DAT_00bb8854;
extern undefined _DAT_00bb8858;
extern undefined _DAT_00bb885c;
extern undefined _DAT_00bb8860;
extern undefined _DAT_00bb8864;
extern undefined _DAT_00bb8868;
extern undefined _DAT_00bb886c;
extern undefined _DAT_00bb8870;
extern undefined _DAT_00bb8874;
extern undefined _DAT_00bb8878;
extern undefined _DAT_00bb887c;
extern undefined _DAT_00bb8880;
extern undefined _DAT_00bb8884;
extern undefined _DAT_00bb8888;
extern undefined _DAT_00bb888c;
extern undefined _DAT_00bb8890;
extern undefined _DAT_00bb8894;
extern undefined _DAT_00bb8898;
extern undefined _DAT_00bb889c;
extern undefined _DAT_00bb88a0;
extern undefined _DAT_00bb88a4;

#pragma code_seg(".text$00A66A5F")
undefined4 __fastcall FUN_00a66a5f(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *(int *)(param_1 + 0x2484);
  iVar1 = *(int *)(param_1 + 0x2494) * 0x23280;
  *(undefined4 *)(param_1 + 0x4a20) = 1;
  *(int *)(param_1 + 0x4a24) = iVar1 / iVar2;
  *(int *)(param_1 + 0x4a28) = (iVar1 % iVar2) / 100;
  *(int *)(param_1 + 0x4a2c) = iVar2 / 100;
  iVar2 = *(int *)(param_1 + 0x4a40) * 0x900;
  *(int *)(param_1 + 0x248c) = iVar2;
  if ((*(char *)(param_1 + 0x2490) == '\x03') && (*(char *)(param_1 + 0x4a0e) != '\0')) {
    *(int *)(param_1 + 0x248c) = iVar2 >> 1;
  }
  *(undefined1 *)(param_1 + 0x4a0c) = 1;
  *(undefined4 *)(param_1 + 0x249c) = *(undefined4 *)(param_1 + 0x248c);
  if (*(char *)(param_1 + 0x2490) == '\x03') {
    *(char *)(param_1 + 0x4a10) = (*(char *)(param_1 + 0x4a0e) == '\0') + '\x01';
    *(undefined4 *)(param_1 + 0x4a08) = 0;
    *(undefined2 *)(param_1 + 0x4a06) = 0x240;
    *(undefined2 *)(param_1 + 0x4a04) = 0x240;
    FUN_009086ac();
    puVar3 = (undefined4 *)(param_1 + 0x3804);
    for (iVar2 = 0x480; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  return 0;
}



#pragma code_seg(".text$00A66B32")
undefined4 __fastcall FUN_00a66b32(int *param_1, int _edx, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = (**(code **)(*param_1 + 4))();
  if (iVar1 == 0) {
    if ((char)param_1[0x924] == '\x03') {
      uVar2 = ((uint (__fastcall*)())FUN_00a69e86)(param_2);
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



#pragma code_seg(".text$00A66B63")
undefined4 __fastcall FUN_00a66b63(undefined4 param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00a66748();
  DAT_00bb46c4 = uVar1 & 0xff;
  if (DAT_00bb46c4 != 0) {
    ((uint (*)())FUN_00a6b8af)();
  }
  return param_1;
}



#pragma code_seg(".text$00A66B80")
void __fastcall FUN_00a66b80(int param_1)
{
  *(undefined4 *)(param_1 + 0x4a34) = *(undefined4 *)(param_1 + 0x249c);
  *(undefined4 *)(param_1 + 0x24ac) = 0;
  *(undefined4 *)(param_1 + 0x24a8) = 0;
  *(undefined4 *)(param_1 + 0x4a30) = 0;
  *(undefined4 *)(param_1 + 0x24b4) = 0;
  return;
}



#pragma code_seg(".text$00A66BA7")
undefined4 __fastcall FUN_00a66ba7(int param_1)
{
  if (*(char *)(param_1 + 19000) != '\0') {
    *(undefined4 *)(param_1 + 0x4a3c) = 0;
    *(char *)(param_1 + 19000) = '\0';
  }
  return 0;
}



#pragma code_seg(".text$00A66BBE")
void __fastcall FUN_00a66bbe(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00af35d8;
  if (*(char *)(param_1 + 0x128e) != '\0') {
    ((uint (__fastcall*)())FUN_00a66ba7)();
    return;
  }
  return;
}



#pragma code_seg(".text$00A66BD3")
undefined4 __fastcall FUN_00a66bd3(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00a66bbe)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$00A66BEF")
undefined4 __fastcall FUN_00a66bef(int *param_1, int _edx, int param_2, int param_3)
{
  int iVar1;
  
  if ((char)param_1[0x128e] != '\0') {
    ((uint (__fastcall*)())FUN_00a66ba7)();
  }
  *(char *)(param_1 + 0x128e) = '\x01';
  param_1[0x929] = param_2;
  if (param_2 == 0) {
    _printf("CMpegBase::Open(%p, %d) : ERROR! invalid mpeg header\n",0,param_3);
  }
  else {
    iVar1 = (**(code **)(*param_1 + 8))();
    if (iVar1 == 0) {
      FUN_00a667da();
      ((uint (__fastcall*)())FUN_00a66a5f)();
      ((uint (__fastcall*)())FUN_00a66b80)();
      iVar1 = (int)(((longlong)(param_1[0x1288] + param_3) * (longlong)param_1[0x128b]) /
                   (longlong)
                   ((param_1[0x1289] * param_1[0x128b] + param_1[0x128a]) * param_1[0x1288]));
      param_1[0x928] = iVar1;
      param_1[0x92c] = param_1[0x923] * iVar1;
      return 0;
    }
    _printf("CMpegBase::Open GetHeader() failed");
  }
  return 0xffffffff;
}



#pragma code_seg(".text$00A66CAC")
void  FUN_00a66cac(float *param_1, float *param_2, int param_3)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float *pfVar29;
  int iVar30;
  
  if (param_3 == 2) {
    iVar30 = 4;
    pfVar29 = param_2 + 7;
    do {
      pfVar29[1] = 0.0;
      *pfVar29 = 0.0;
      iVar30 = iVar30 + -1;
      pfVar29[-1] = 0.0;
      pfVar29[-2] = 0.0;
      pfVar29[-3] = 0.0;
      pfVar29[-4] = 0.0;
      pfVar29[-5] = 0.0;
      pfVar29[-6] = 0.0;
      pfVar29[-7] = 0.0;
      pfVar29 = pfVar29 + 9;
    } while (iVar30 != 0);
    param_1 = param_1 + 9;
    iVar30 = 3;
    pfVar29 = param_2 + 7;
    do {
      param_1[6] = param_1[6] + param_1[3];
      param_1[3] = *param_1 + param_1[3];
      *param_1 = *param_1 + param_1[-3];
      param_1[-3] = param_1[-3] + param_1[-6];
      fVar6 = param_1[-9] + param_1[-6];
      param_1[-6] = fVar6;
      param_1[6] = *param_1 + param_1[6];
      fVar2 = *param_1;
      *param_1 = fVar6 + fVar2;
      fVar4 = param_1[3] * 0.5 + param_1[-9];
      fVar5 = fVar4 + param_1[-3] * 0.8660254;
      fVar4 = fVar4 - param_1[-3] * 0.8660254;
      fVar2 = (fVar6 + fVar2) * 0.8660254;
      fVar3 = param_1[6] * 0.5 + fVar6;
      fVar7 = (fVar3 - fVar2) * 1.9318516;
      fVar6 = (fVar6 - param_1[6]) * 0.70710677;
      fVar3 = (fVar3 + fVar2) * 0.5176381;
      fVar8 = (fVar3 + fVar5) * 0.5043145;
      pfVar1 = pfVar29 + 6;
      fVar9 = (fVar6 + (param_1[-9] - param_1[3])) * 0.5411961;
      fVar10 = (fVar7 + fVar4) * 0.6302362;
      fVar2 = (fVar4 - fVar7) * 0.8213398;
      fVar4 = ((param_1[-9] - param_1[3]) - fVar6) * 1.306563;
      fVar3 = (fVar5 - fVar3) * 3.830649;
      pfVar29[-1] = fVar2 * 0.13052619 + pfVar29[-1];
      *pfVar29 = fVar4 * 0.38268343 + *pfVar29;
      pfVar29[1] = fVar3 * 0.6087614 + pfVar29[1];
      pfVar29[2] = fVar3 * -0.7933533 + pfVar29[2];
      pfVar29[3] = fVar4 * -0.9238795 + pfVar29[3];
      pfVar29[4] = fVar2 * -0.9914449 + pfVar29[4];
      pfVar29[5] = fVar10 * -0.9914449 + pfVar29[5];
      *pfVar1 = fVar9 * -0.9238795 + *pfVar1;
      pfVar29[7] = fVar8 * -0.7933533 + pfVar29[7];
      pfVar29[8] = fVar8 * -0.6087614 + pfVar29[8];
      pfVar29[9] = fVar9 * -0.38268343 + pfVar29[9];
      pfVar29[10] = fVar10 * -0.13052619 + pfVar29[10];
      param_1 = param_1 + 1;
      iVar30 = iVar30 + -1;
      pfVar29 = pfVar1;
    } while (iVar30 != 0);
  }
  else {
    param_1[0x11] = param_1[0x10] + param_1[0x11];
    param_1[0x10] = param_1[0xf] + param_1[0x10];
    param_1[0xf] = param_1[0xf] + param_1[0xe];
    param_1[0xe] = param_1[0xe] + param_1[0xd];
    param_1[0xd] = param_1[0xd] + param_1[0xc];
    param_1[0xc] = param_1[0xc] + param_1[0xb];
    param_1[0xb] = param_1[0xb] + param_1[10];
    param_1[10] = param_1[10] + param_1[9];
    param_1[9] = param_1[9] + param_1[8];
    param_1[8] = param_1[8] + param_1[7];
    param_1[7] = param_1[7] + param_1[6];
    param_1[6] = param_1[6] + param_1[5];
    param_1[5] = param_1[5] + param_1[4];
    param_1[4] = param_1[4] + param_1[3];
    param_1[3] = param_1[3] + param_1[2];
    param_1[2] = param_1[2] + param_1[1];
    fVar2 = param_1[1] + *param_1;
    param_1[1] = fVar2;
    param_1[0x11] = param_1[0xf] + param_1[0x11];
    param_1[0xf] = param_1[0xf] + param_1[0xd];
    param_1[0xd] = param_1[0xd] + param_1[0xb];
    param_1[0xb] = param_1[0xb] + param_1[9];
    param_1[9] = param_1[9] + param_1[7];
    param_1[7] = param_1[7] + param_1[5];
    param_1[5] = param_1[5] + param_1[3];
    fVar3 = fVar2 + param_1[3];
    param_1[3] = fVar3;
    fVar4 = *param_1 + *param_1;
    fVar5 = fVar4 + param_1[0xc];
    fVar12 = param_1[0x10] * 0.34729636 + param_1[4] * 1.8793852 + param_1[8] * 1.5320889 + fVar5;
    fVar13 = ((((fVar4 + param_1[4]) - param_1[8]) - param_1[0xc]) - param_1[0xc]) - param_1[0x10];
    fVar11 = param_1[0x10] * 1.5320889 +
             ((fVar5 - param_1[4] * 0.34729636) - param_1[8] * 1.8793852);
    fVar10 = (param_1[8] * 0.34729636 + (fVar5 - param_1[4] * 1.5320889)) -
             param_1[0x10] * 1.8793852;
    fVar14 = (((*param_1 - param_1[4]) + param_1[8]) - param_1[0xc]) + param_1[0x10];
    fVar4 = param_1[6] * 1.7320508;
    fVar16 = param_1[2] * 1.9696155 + param_1[10] * 1.2855753 + param_1[0xe] * 0.6840403 + fVar4;
    fVar15 = ((param_1[2] - param_1[10]) - param_1[0xe]) * 1.7320508;
    fVar18 = param_1[0xe] * 1.9696155 + ((param_1[2] * 1.2855753 - fVar4) - param_1[10] * 0.6840403)
    ;
    fVar17 = (param_1[10] * 1.9696155 + (param_1[2] * 0.6840403 - fVar4)) - param_1[0xe] * 1.2855753
    ;
    fVar4 = fVar2 + fVar2 + param_1[0xd];
    fVar9 = param_1[0x11] * 0.34729636 + param_1[5] * 1.8793852 + param_1[9] * 1.5320889 + fVar4;
    fVar19 = ((((fVar2 + fVar2 + param_1[5]) - param_1[9]) - param_1[0xd]) - param_1[0xd]) -
             param_1[0x11];
    fVar8 = param_1[0x11] * 1.5320889 + ((fVar4 - param_1[5] * 0.34729636) - param_1[9] * 1.8793852)
    ;
    fVar7 = (param_1[9] * 0.34729636 + (fVar4 - param_1[5] * 1.5320889)) - param_1[0x11] * 1.8793852
    ;
    fVar20 = ((((fVar2 - param_1[5]) + param_1[9]) - param_1[0xd]) + param_1[0x11]) * 0.70710677;
    fVar2 = param_1[7] * 1.7320508;
    fVar5 = param_1[0xb] * 1.2855753 + param_1[0xf] * 0.6840403 + fVar3 * 1.9696155 + fVar2;
    fVar6 = ((fVar3 - param_1[0xb]) - param_1[0xf]) * 1.7320508;
    fVar4 = param_1[0xf] * 1.9696155 + ((fVar3 * 1.2855753 - fVar2) - param_1[0xb] * 0.6840403);
    fVar2 = (param_1[0xb] * 1.9696155 + (fVar3 * 0.6840403 - fVar2)) - param_1[0xf] * 1.2855753;
    fVar21 = fVar16 + fVar12;
    fVar3 = (fVar5 + fVar9) * 0.5019099;
    fVar22 = fVar3 + fVar21;
    fVar21 = fVar21 - fVar3;
    fVar23 = fVar15 + fVar13;
    fVar3 = (fVar6 + fVar19) * 0.5176381;
    fVar24 = fVar3 + fVar23;
    fVar23 = fVar23 - fVar3;
    fVar25 = fVar18 + fVar11;
    fVar3 = (fVar4 + fVar8) * 0.55168897;
    fVar26 = fVar3 + fVar25;
    fVar25 = fVar25 - fVar3;
    fVar27 = fVar17 + fVar10;
    fVar3 = (fVar2 + fVar7) * 0.61038727;
    fVar28 = fVar3 + fVar27;
    fVar27 = fVar27 - fVar3;
    fVar3 = fVar14 + fVar20;
    fVar14 = fVar14 - fVar20;
    param_3 = param_3 * 0x90;
    fVar10 = fVar10 - fVar17;
    fVar7 = (fVar7 - fVar2) * 0.8717234;
    fVar2 = fVar7 + fVar10;
    fVar10 = fVar10 - fVar7;
    fVar11 = fVar11 - fVar18;
    fVar7 = (fVar8 - fVar4) * 1.1831008;
    fVar4 = fVar7 + fVar11;
    fVar11 = fVar11 - fVar7;
    fVar13 = fVar13 - fVar15;
    fVar7 = (fVar19 - fVar6) * 1.9318516;
    fVar6 = fVar7 + fVar13;
    fVar13 = fVar13 - fVar7;
    fVar12 = fVar12 - fVar16;
    fVar7 = (fVar9 - fVar5) * 5.7368565;
    fVar5 = fVar7 + fVar12;
    fVar12 = fVar12 - fVar7;
    *param_2 = -(fVar12 * *(float *)(&DAT_00aff5c8 + param_3));
    param_2[1] = -(fVar13 * *(float *)(&DAT_00aff5cc + param_3));
    param_2[2] = -(fVar11 * *(float *)(&DAT_00aff5d0 + param_3));
    param_2[3] = -(fVar10 * *(float *)(&DAT_00aff5d4 + param_3));
    param_2[4] = -(fVar14 * *(float *)(&DAT_00aff5d8 + param_3));
    param_2[5] = -(fVar27 * *(float *)(&DAT_00aff5dc + param_3));
    param_2[6] = -(fVar25 * *(float *)(&DAT_00aff5e0 + param_3));
    param_2[7] = -(fVar23 * *(float *)(&DAT_00aff5e4 + param_3));
    param_2[8] = -(fVar21 * *(float *)(&DAT_00aff5e8 + param_3));
    param_2[9] = fVar21 * *(float *)(&DAT_00aff5ec + param_3);
    param_2[10] = fVar23 * *(float *)(&DAT_00aff5f0 + param_3);
    param_2[0xb] = fVar25 * *(float *)(&DAT_00aff5f4 + param_3);
    param_2[0xc] = fVar27 * *(float *)(&DAT_00aff5f8 + param_3);
    param_2[0xd] = fVar14 * *(float *)(&DAT_00aff5fc + param_3);
    param_2[0xe] = fVar10 * *(float *)(&DAT_00aff600 + param_3);
    param_2[0xf] = fVar11 * *(float *)(&DAT_00aff604 + param_3);
    param_2[0x10] = fVar13 * *(float *)(&DAT_00aff608 + param_3);
    param_2[0x11] = fVar12 * *(float *)(&DAT_00aff60c + param_3);
    param_2[0x12] = fVar5 * *(float *)(&DAT_00aff610 + param_3);
    param_2[0x13] = fVar6 * *(float *)(&DAT_00aff614 + param_3);
    param_2[0x14] = fVar4 * *(float *)(&DAT_00aff618 + param_3);
    param_2[0x15] = fVar2 * *(float *)(&DAT_00aff61c + param_3);
    param_2[0x16] = fVar3 * *(float *)(&DAT_00aff620 + param_3);
    param_2[0x17] = fVar28 * *(float *)(&DAT_00aff624 + param_3);
    param_2[0x18] = fVar26 * *(float *)(&DAT_00aff628 + param_3);
    param_2[0x19] = fVar24 * *(float *)(&DAT_00aff62c + param_3);
    param_2[0x1a] = fVar22 * *(float *)(&DAT_00aff630 + param_3);
    param_2[0x1b] = fVar22 * *(float *)(&DAT_00aff634 + param_3);
    param_2[0x1c] = fVar24 * *(float *)(&DAT_00aff638 + param_3);
    param_2[0x1d] = fVar26 * *(float *)(&DAT_00aff63c + param_3);
    param_2[0x1e] = fVar28 * *(float *)(&DAT_00aff640 + param_3);
    param_2[0x1f] = fVar3 * *(float *)(&DAT_00aff644 + param_3);
    param_2[0x20] = fVar2 * *(float *)(&DAT_00aff648 + param_3);
    param_2[0x21] = fVar4 * *(float *)(&DAT_00aff64c + param_3);
    param_2[0x22] = fVar6 * *(float *)(&DAT_00aff650 + param_3);
    param_2[0x23] = fVar5 * *(float *)(&DAT_00aff654 + param_3);
  }
  return;
}



#pragma code_seg(".text$00A674CA")
uint __fastcall FUN_00a674ca(int param_1, int _edx, uint param_2)
{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    if (param_2 == 0) {
      return uVar3;
    }
    if (*(int *)(param_1 + 8) == 0) {
      *(uint *)(param_1 + 0xc) =
           (uint)*(byte *)((*(uint *)(param_1 + 4) & 0xfff) + 0x10 + param_1) << 0x18;
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) + 1;
      *(undefined4 *)(param_1 + 8) = 8;
    }
    uVar1 = *(uint *)(param_1 + 8);
    if (param_2 < uVar1) break;
    *(undefined4 *)(param_1 + 8) = 0;
    uVar3 = uVar3 << ((byte)uVar1 & 0x1f) | *(uint *)(param_1 + 0xc) >> (0x20 - (byte)uVar1 & 0x1f);
    param_2 = param_2 - uVar1;
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  bVar2 = (byte)param_2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - param_2;
  *(uint *)(param_1 + 0xc) = uVar1 << (bVar2 & 0x1f);
  return uVar3 << (bVar2 & 0x1f) | uVar1 >> (0x20 - bVar2 & 0x1f);
}



#pragma code_seg(".text$00A67541")
uint __fastcall FUN_00a67541(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    *(uint *)(param_1 + 0xc) =
         (uint)*(byte *)((*(uint *)(param_1 + 4) & 0xfff) + 0x10 + param_1) << 0x18;
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) + 1;
    *(undefined4 *)(param_1 + 8) = 8;
  }
  uVar1 = *(uint *)(param_1 + 0xc);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  *(uint *)(param_1 + 0xc) = uVar1 * 2;
  return uVar1 >> 0x1f;
}



#pragma code_seg(".text$00A67579")
void __fastcall FUN_00a67579(int param_1, int _edx, int param_2)
{
  uint uVar1;
  
  uVar1 = param_2 + *(int *)(param_1 + 8);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - (uVar1 >> 3);
  uVar1 = uVar1 & 7;
  *(uint *)(param_1 + 8) = uVar1;
  if (uVar1 != 0) {
    *(uint *)(param_1 + 0xc) =
         (uint)*(byte *)((*(int *)(param_1 + 4) - 1U & 0xfff) + 0x10 + param_1) <<
         (0x20U - (char)uVar1 & 0x1f);
  }
  return;
}



#pragma code_seg(".text$00A675B2")
void __fastcall FUN_00a675b2(int param_1, int _edx, int param_2)
{
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - param_2;
  if (*(int *)(param_1 + 8) != 0) {
    *(uint *)(param_1 + 0xc) =
         (uint)*(byte *)((*(int *)(param_1 + 4) - 1U & 0xfff) + 0x10 + param_1) <<
         (0x20U - (char)*(int *)(param_1 + 8) & 0x1f);
  }
  return;
}



#pragma code_seg(".text$00A6832D")
void __fastcall FUN_00a6832d(int param_1, int _edx, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_c;
  int local_8;
  
  iVar5 = param_2 * 0xa0 + (int)param_3 * 0x48 + 0x34e4 + param_1;
  iVar6 = (int)(char)(&DAT_00af51e8)[*(int *)(iVar5 + 0xc)];
  iVar4 = (int)(char)(&DAT_00af51f8)[*(int *)(iVar5 + 0xc)];
  if ((*(int *)(iVar5 + 0x10) == 0) || (*(int *)(iVar5 + 0x14) != 2)) {
    iVar5 = param_2 * 0xa0 + param_1;
    if ((*(int *)(iVar5 + 0x34d4) == 0) || (param_3 == (undefined4 *)0x0)) {
      iVar1 = param_2 * 0xf8 + param_1;
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
      *(undefined4 *)(iVar1 + 0x3614) = uVar2;
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
      *(undefined4 *)(iVar1 + 0x3618) = uVar2;
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
      *(undefined4 *)(iVar1 + 0x361c) = uVar2;
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
      *(undefined4 *)(iVar1 + 0x3620) = uVar2;
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
      *(undefined4 *)(iVar1 + 0x3624) = uVar2;
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
      *(undefined4 *)(iVar1 + 0x3628) = uVar2;
    }
    if ((*(int *)(iVar5 + 0x34d8) == 0) || (param_3 == (undefined4 *)0x0)) {
      iVar1 = param_2 * 0xf8 + param_1;
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
      *(undefined4 *)(iVar1 + 0x362c) = uVar2;
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
      *(undefined4 *)(iVar1 + 0x3630) = uVar2;
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
      *(undefined4 *)(iVar1 + 0x3634) = uVar2;
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
      *(undefined4 *)(iVar1 + 0x3638) = uVar2;
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
      *(undefined4 *)(iVar1 + 0x363c) = uVar2;
    }
    if ((*(int *)(iVar5 + 0x34dc) == 0) || (param_3 == (undefined4 *)0x0)) {
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
      *(undefined4 *)((param_2 + 0x38) * 0xf8 + param_1) = uVar2;
      iVar6 = param_2 * 0xf8 + param_1;
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
      *(undefined4 *)(iVar6 + 0x3644) = uVar2;
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
      *(undefined4 *)(iVar6 + 0x3648) = uVar2;
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
      *(undefined4 *)(iVar6 + 0x364c) = uVar2;
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
      *(undefined4 *)(iVar6 + 0x3650) = uVar2;
    }
    if ((*(int *)(iVar5 + 0x34e0) == 0) || (param_3 == (undefined4 *)0x0)) {
      iVar5 = param_2 * 0xf8 + param_1;
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
      *(undefined4 *)(iVar5 + 0x3654) = uVar2;
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
      *(undefined4 *)(iVar5 + 0x3658) = uVar2;
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
      *(undefined4 *)(iVar5 + 0x365c) = uVar2;
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
      *(undefined4 *)(iVar5 + 0x3660) = uVar2;
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
      *(undefined4 *)(iVar5 + 0x3664) = uVar2;
    }
    param_1 = param_1 + param_2 * 0xf8;
    *(undefined4 *)(param_1 + 0x3668) = 0;
    *(undefined4 *)(param_1 + 0x366c) = 0;
  }
  else if (*(int *)(iVar5 + 0x18) == 0) {
    param_1 = param_1 + param_2 * 0xf8;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
    *(undefined4 *)(param_1 + 0x3670) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
    *(undefined4 *)(param_1 + 0x36a4) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
    *(undefined4 *)(param_1 + 0x36d8) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
    *(undefined4 *)(param_1 + 0x3674) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
    *(undefined4 *)(param_1 + 0x36a8) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
    *(undefined4 *)(param_1 + 0x36dc) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
    *(undefined4 *)(param_1 + 0x3678) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
    *(undefined4 *)(param_1 + 0x36ac) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
    *(undefined4 *)(param_1 + 0x36e0) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
    *(undefined4 *)(param_1 + 0x367c) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
    *(undefined4 *)(param_1 + 14000) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
    *(undefined4 *)(param_1 + 0x36e4) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
    *(undefined4 *)(param_1 + 0x3680) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
    *(undefined4 *)(param_1 + 0x36b4) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
    *(undefined4 *)(param_1 + 0x36e8) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
    *(undefined4 *)(param_1 + 0x3684) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
    *(undefined4 *)(param_1 + 0x36b8) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar6);
    *(undefined4 *)(param_1 + 0x36ec) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
    *(undefined4 *)(param_1 + 0x3688) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
    *(undefined4 *)(param_1 + 0x36bc) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
    *(undefined4 *)(param_1 + 0x36f0) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
    *(undefined4 *)(param_1 + 0x368c) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
    *(undefined4 *)(param_1 + 0x36c0) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
    *(undefined4 *)(param_1 + 0x36f4) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
    *(undefined4 *)(param_1 + 0x3690) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
    *(undefined4 *)(param_1 + 0x36c4) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
    *(undefined4 *)(param_1 + 0x36f8) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
    *(undefined4 *)(param_1 + 0x3694) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
    *(undefined4 *)(param_1 + 0x36c8) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
    *(undefined4 *)(param_1 + 0x36fc) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
    *(undefined4 *)(param_1 + 0x3698) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
    *(undefined4 *)(param_1 + 0x36cc) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
    *(undefined4 *)(param_1 + 0x3700) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
    *(undefined4 *)(param_1 + 0x369c) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
    *(undefined4 *)(param_1 + 0x36d0) = uVar2;
    uVar2 = ((uint (__fastcall*)())FUN_00a674ca)(iVar4);
    *(undefined4 *)(param_1 + 0x3704) = uVar2;
    *(undefined4 *)(param_1 + 0x36a0) = 0;
    *(undefined4 *)(param_1 + 0x36d4) = 0;
    *(undefined4 *)(param_1 + 0x3708) = 0;
  }
  else {
    param_1 = param_1 + param_2 * 0xf8;
    puVar3 = (undefined4 *)(param_1 + 0x3614);
    param_3 = (undefined4 *)0x8;
    do {
      uVar2 = ((uint (__fastcall*)())FUN_00a674ca)((int)(char)(&DAT_00af51e8)[*(int *)(iVar5 + 0xc)]);
      *puVar3 = uVar2;
      puVar3 = puVar3 + 1;
      param_3 = (undefined4 *)((int)param_3 + -1);
    } while (param_3 != (undefined4 *)0x0);
    param_3 = (undefined4 *)(param_1 + 0x367c);
    local_8 = 3;
    do {
      local_c = 3;
      puVar3 = param_3;
      do {
        uVar2 = ((uint (__fastcall*)())FUN_00a674ca)((int)(char)(&DAT_00af51e8)[*(int *)(iVar5 + 0xc)]);
        *puVar3 = uVar2;
        puVar3 = puVar3 + 0xd;
        local_c = local_c + -1;
      } while (local_c != 0);
      param_3 = param_3 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    param_3 = (undefined4 *)(param_1 + 0x3688);
    local_8 = 6;
    do {
      local_c = 3;
      puVar3 = param_3;
      do {
        uVar2 = ((uint (__fastcall*)())FUN_00a674ca)((int)(char)(&DAT_00af51f8)[*(int *)(iVar5 + 0xc)]);
        *puVar3 = uVar2;
        puVar3 = puVar3 + 0xd;
        local_c = local_c + -1;
      } while (local_c != 0);
      param_3 = param_3 + 1;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    puVar3 = (undefined4 *)(param_1 + 0x36a0);
    iVar5 = 3;
    do {
      *puVar3 = 0;
      puVar3 = puVar3 + 0xd;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}



#pragma code_seg(".text$00A68AFB")
void __fastcall FUN_00a68afb(int param_1, int _edx, int param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int local_8;
  
  local_8 = 0;
  iVar4 = param_2 * 0xa0 + param_1 + 0x34e4 + param_3 * 0x48;
  FUN_00a688b3(param_2,param_3);
  if ((*(int *)(iVar4 + 0x10) == 0) || (*(int *)(iVar4 + 0x14) != 2)) {
    param_1 = param_2 * 0xf8 + param_1;
    puVar3 = (undefined4 *)(param_1 + 0x3614);
    uVar5 = 0;
    do {
      *puVar3 = *(undefined4 *)((int)&DAT_00bb46d0 + uVar5);
      uVar5 = uVar5 + 4;
      puVar3 = puVar3 + 1;
    } while (uVar5 < 0x54);
    *(undefined4 *)(param_1 + 0x3668) = 0;
    *(undefined4 *)(param_1 + 0x366c) = 0;
  }
  else {
    param_1 = param_2 * 0xf8 + param_1;
    if (*(int *)(iVar4 + 0x18) == 0) {
      puVar3 = (undefined4 *)(param_1 + 0x3670);
      iVar4 = 0xc;
      do {
        iVar6 = 3;
        puVar2 = puVar3;
        do {
          puVar1 = &DAT_00bb46d0 + local_8;
          local_8 = local_8 + 1;
          *puVar2 = *puVar1;
          puVar2 = puVar2 + 0xd;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        puVar3 = puVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      puVar3 = (undefined4 *)(param_1 + 0x36a0);
      iVar4 = 3;
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 0xd;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    else {
      puVar3 = (undefined4 *)(param_1 + 0x3614);
      iVar4 = 8;
      do {
        puVar2 = &DAT_00bb46d0 + local_8;
        local_8 = local_8 + 1;
        *puVar3 = *puVar2;
        puVar3 = puVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      puVar3 = (undefined4 *)(param_1 + 0x367c);
      iVar4 = 9;
      do {
        iVar6 = 3;
        puVar2 = puVar3;
        do {
          puVar1 = &DAT_00bb46d0 + local_8;
          local_8 = local_8 + 1;
          *puVar2 = *puVar1;
          puVar2 = puVar2 + 0xd;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        puVar3 = puVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      puVar3 = (undefined4 *)(param_1 + 0x36a0);
      iVar4 = 3;
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 0xd;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return;
}



#pragma code_seg(".text$00A68EC5")
void __fastcall FUN_00a68ec5(int param_1, int _edx, int param_2, int param_3, int param_4, undefined4 *param_5)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar1 = param_2;
  iVar7 = param_3 * 0xa0 + param_1 + 0x34e4 + param_4 * 0x48;
  if ((*(int *)(iVar7 + 0x10) == 0) || (*(int *)(iVar7 + 0x14) != 2)) {
    param_2 = param_2 - (int)param_5;
    iVar7 = 0x240;
    do {
      *param_5 = *(undefined4 *)((int)param_5 + param_2);
      param_5 = param_5 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  else {
    puVar2 = param_5;
    for (iVar3 = 0x240; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    iVar3 = 0;
    if (*(int *)(iVar7 + 0x18) == 0) {
      do {
        param_5[iVar3] =
             *(undefined4 *)
              (param_2 +
              *(short *)(&DAT_00afda88 + ((uint)*(byte *)(param_1 + 0x4a0f) * 0x240 + iVar3) * 2) *
              4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0x240);
    }
    else {
      iVar7 = 0x24;
      puVar2 = param_5;
      do {
        *puVar2 = *(undefined4 *)((param_2 - (int)param_5) + (int)puVar2);
        puVar2 = puVar2 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      iVar7 = (uint)*(byte *)(param_1 + 0x4a0f) * 0x4a;
      iVar3 = (int)*(short *)(&DAT_00af523c + iVar7);
      param_2 = 3;
      param_3 = *(short *)(&DAT_00af523e + iVar7) - iVar3;
      do {
        if (param_3 != 0) {
          puVar2 = (undefined4 *)(iVar1 + iVar3 * 0xc);
          puVar5 = param_5 + iVar3 * 3 + 1;
          puVar6 = (undefined4 *)(iVar1 + (iVar3 * 3 + param_3) * 4);
          puVar4 = (undefined4 *)(iVar1 + (iVar3 * 3 + param_3 * 2) * 4);
          do {
            puVar5[-1] = *puVar2;
            *puVar5 = *puVar6;
            puVar5[1] = *puVar4;
            puVar2 = puVar2 + 1;
            puVar6 = puVar6 + 1;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 3;
            param_3 = param_3 + -1;
          } while (param_3 != 0);
        }
        param_2 = param_2 + 1;
        iVar7 = ((uint)*(byte *)(param_1 + 0x4a0f) * 0x25 + param_2) * 2;
        iVar3 = (int)*(short *)(&DAT_00af5236 + iVar7);
        param_3 = *(short *)(&DAT_00af5238 + iVar7) - iVar3;
      } while (param_2 < 0xd);
    }
  }
  return;
}



#pragma code_seg(".text$00A69004")
void  FUN_00a69004(uint param_1, int param_2, int param_3, int param_4)
{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x3f800000;
  }
  else {
    if ((param_1 & 1) == 0) {
      *(undefined4 *)(param_4 + param_3 * 4) = 0x3f800000;
      *(undefined4 *)(param_4 + 0x900 + param_3 * 4) =
           *(undefined4 *)(&DAT_00afd4c8 + ((param_1 >> 1) + param_2 * 0x20) * 4);
      return;
    }
    uVar1 = *(undefined4 *)(&DAT_00afd4c8 + ((param_1 + 1 >> 1) + param_2 * 0x20) * 4);
  }
  *(undefined4 *)(param_4 + param_3 * 4) = uVar1;
  *(undefined4 *)(param_4 + 0x900 + param_3 * 4) = 0x3f800000;
  return;
}



#pragma code_seg(".text$00A69065")
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ void __fastcall FUN_00a69065(int param_1, int _edx, int param_2, int param_3, int param_4, float *param_5)
{
  float fVar1;
  char cVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  float local_1228 [576];
  int local_928 [576];
  int local_28;
  uint local_24;
  char local_1d;
  int *local_1c;
  uint local_18;
  int local_14;
  int *local_10;
  int local_c;
  int *local_8;
  
  local_8 = (int *)0xa69072;
  local_28 = param_1;
  if (*(int *)(param_1 + 0x4a40) == 1) {
    puVar4 = (undefined4 *)(param_3 + 4);
    puVar8 = (undefined4 *)(param_4 + 8);
    iVar16 = 0x20;
    do {
      iVar13 = 6;
      do {
        puVar4[-1] = puVar8[-2];
        *puVar4 = *(undefined4 *)((param_4 - param_3) + (int)puVar4);
        puVar4[1] = *puVar8;
        puVar4 = puVar4 + 3;
        puVar8 = puVar8 + 3;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
  }
  else {
    iVar16 = param_1 + 0x34e4 + param_2 * 0x48;
    if ((*(char *)(param_1 + 0x4a16) != '\x01') ||
       (local_1d = '\x01', (*(byte *)(param_1 + 0x4a17) & 2) == 0)) {
      local_1d = '\0';
    }
    if ((*(char *)(param_1 + 0x4a16) != '\x01') ||
       (bVar3 = true, (*(byte *)(param_1 + 0x4a17) & 1) == 0)) {
      bVar3 = false;
    }
    local_24 = *(uint *)(iVar16 + 0xc) & 1;
    piVar5 = local_928;
    for (iVar13 = 0x240; iVar13 != 0; iVar13 = iVar13 + -1) {
      *piVar5 = 7;
      piVar5 = piVar5 + 1;
    }
    if (bVar3) {
      if ((*(int *)(iVar16 + 0x10) == 0) || (*(int *)(iVar16 + 0x14) != 2)) {
        iVar16 = 0x1f;
        iVar13 = 0x11;
        local_14 = 0;
        iVar15 = 0x46e;
        do {
          if (*(float *)(param_4 + (iVar15 + iVar13) * 4) != 0.0) {
            local_14 = iVar13 + iVar16 * 0x12;
            break;
          }
          iVar13 = iVar13 + -1;
          if (iVar13 < 0) {
            iVar16 = iVar16 + -1;
            iVar15 = iVar15 + -0x12;
            iVar13 = 0x11;
          }
        } while (0x23f < iVar15);
        uVar9 = (uint)*(byte *)(param_1 + 0x4a0f);
        iVar16 = 0;
        if (*(short *)(&DAT_00af5208 + uVar9 * 0x4a) <= local_14) {
          psVar10 = (short *)(&DAT_00af5208 + uVar9 * 0x4a);
          do {
            iVar16 = iVar16 + 1;
            psVar10 = psVar10 + 1;
          } while (*psVar10 <= local_14);
        }
        iVar13 = (int)*(short *)(&DAT_00af5208 + (uVar9 * 0x25 + iVar16) * 2);
        local_18 = iVar13;
        if (iVar16 < 0x15) {
          local_10 = (int *)(param_1 + 0x370c + iVar16 * 4);
          do {
            iVar15 = ((uint)*(byte *)(param_1 + 0x4a0f) * 0x25 + iVar16) * 2;
            local_c = (int)*(short *)(&DAT_00af520a + iVar15) -
                      (int)*(short *)(&DAT_00af5208 + iVar15);
            if (0 < local_c) {
              do {
                iVar15 = *local_10;
                local_928[iVar13] = iVar15;
                if (iVar15 != 7) {
                  if (*(char *)(param_1 + 0x4a0e) == '\0') {
                    local_1228[iVar13] = *(float *)(&DAT_00afd5c8 + iVar15 * 4);
                  }
                  else {
                    ((uint (*)())FUN_00a69004)(iVar15,local_24,iVar13,param_5);
                  }
                }
                iVar13 = iVar13 + 1;
                local_c = local_c + -1;
              } while (local_c != 0);
            }
            local_10 = local_10 + 1;
            iVar16 = iVar16 + 1;
          } while (iVar16 < 0x15);
          local_18 = iVar13;
        }
        iVar16 = (uint)*(byte *)(param_1 + 0x4a0f) * 0x4a;
        iVar15 = (int)*(short *)(&DAT_00af5230 + iVar16);
        iVar16 = 0x240 - *(short *)(&DAT_00af5232 + iVar16);
        if (0 < iVar16) {
          pfVar6 = param_5 + iVar13;
          local_8 = (int *)((int)local_928 - (int)param_5);
          local_10 = (int *)((int)local_1228 - (int)param_5);
          local_18 = iVar13;
          do {
            if (0x23f < (int)local_18) break;
            cVar2 = *(char *)(param_1 + 0x4a0e);
            *(int *)((int)pfVar6 + ((int)local_928 - (int)param_5)) = local_928[iVar15];
            if (cVar2 == '\0') {
              *(float *)((int)pfVar6 + ((int)local_1228 - (int)param_5)) = local_1228[iVar15];
            }
            else {
              *pfVar6 = param_5[iVar15];
              pfVar6[0x240] = param_5[iVar15 + 0x240];
            }
            local_18 = local_18 + 1;
            pfVar6 = pfVar6 + 1;
            iVar16 = iVar16 + -1;
          } while (0 < iVar16);
        }
      }
      else {
        local_14 = 0;
        if (*(int *)(iVar16 + 0x18) == 0) {
          local_18 = 0xdda;
          do {
            local_c = -1;
            local_8 = (int *)0xc;
            local_1c = (int *)(local_14 + 1);
            do {
              iVar16 = ((int)local_8 + (uint)*(byte *)(param_1 + 0x4a0f) * 0x25) * 2;
              iVar13 = (int)*(short *)(&DAT_00af5238 + iVar16) -
                       (int)*(short *)(&DAT_00af5236 + iVar16);
              iVar16 = (local_14 + 1) * iVar13 + -1 + *(short *)(&DAT_00af5236 + iVar16) * 3;
              for (; 0 < iVar13; iVar13 = iVar13 + -1) {
                if (*(float *)(param_4 +
                              ((int)(char)(&DAT_00afd848)[iVar16] +
                              ((char)(&DAT_00afd608)[iVar16] + 0x20) * 0x12) * 4) != 0.0) {
                  iVar13 = -10;
                  local_c = (int)local_8;
                  local_8 = (int *)0xfffffff6;
                }
                iVar16 = iVar16 + -1;
              }
              local_8 = (int *)((int)local_8 + -1);
            } while (-1 < (int)local_8);
            while( true ) {
              iVar16 = local_c + 1;
              if (0xb < iVar16) break;
              iVar15 = ((uint)*(byte *)(param_1 + 0x4a0f) * 0x25 + iVar16) * 2;
              iVar13 = (int)*(short *)(&DAT_00af5238 + iVar15) -
                       (int)*(short *)(&DAT_00af5236 + iVar15);
              iVar15 = local_14 * iVar13 + *(short *)(&DAT_00af5236 + iVar15) * 3;
              local_c = iVar16;
              if (0 < iVar13) {
                local_10 = (int *)(param_1 + (local_18 + iVar16) * 4);
                do {
                  local_c = iVar13;
                  iVar13 = *local_10;
                  local_928[iVar15] = iVar13;
                  if (iVar13 != 7) {
                    if (*(char *)(param_1 + 0x4a0e) == '\0') {
                      local_1228[iVar15] = *(float *)(&DAT_00afd5c8 + iVar13 * 4);
                    }
                    else {
                      ((uint (*)())FUN_00a69004)(iVar13,local_24,iVar15,param_5);
                    }
                  }
                  iVar15 = iVar15 + 1;
                  iVar13 = local_c + -1;
                  local_c = iVar16;
                } while (iVar13 != 0);
              }
            }
            iVar16 = (uint)*(byte *)(param_1 + 0x4a0f) * 0x4a;
            iVar13 = (int)*(short *)(&DAT_00af524c + iVar16);
            local_c = *(short *)(&DAT_00af524e + iVar16) - iVar13;
            iVar16 = (iVar13 - *(short *)(&DAT_00af524a + iVar16)) * local_14 +
                     *(short *)(&DAT_00af524a + iVar16) * 3;
            if (0 < local_c) {
              pfVar6 = param_5 + local_14 * local_c + iVar13 * 3;
              local_8 = (int *)((int)local_928 - (int)param_5);
              do {
                cVar2 = *(char *)(param_1 + 0x4a0e);
                *(int *)((int)pfVar6 + ((int)local_928 - (int)param_5)) = local_928[iVar16];
                if (cVar2 == '\0') {
                  *(float *)((int)pfVar6 + ((int)local_1228 - (int)param_5)) = local_1228[iVar16];
                }
                else {
                  *pfVar6 = param_5[iVar16];
                  pfVar6[0x240] = param_5[iVar16 + 0x240];
                }
                pfVar6 = pfVar6 + 1;
                local_c = local_c + -1;
              } while (local_c != 0);
            }
            local_18 = local_18 + 0xd;
            local_14 = (int)local_1c;
          } while (local_18 < 0xe01);
        }
        else {
          local_10 = (int *)0x0;
          local_18 = 0xdda;
          do {
            local_1c = (int *)0x2;
            local_8 = (int *)&DAT_0000000c;
            local_c = local_14 + 1;
            do {
              iVar16 = (int)((int)local_8 + (uint)*(byte *)(param_1 + 0x4a0f) * 0x25) * 2;
              iVar13 = (int)*(short *)(&DAT_00af5238 + iVar16) -
                       (int)*(short *)(&DAT_00af5236 + iVar16);
              iVar16 = (local_14 + 1) * iVar13 + -1 + *(short *)(&DAT_00af5236 + iVar16) * 3;
              for (; 0 < iVar13; iVar13 = iVar13 + -1) {
                if (*(float *)(param_4 +
                              ((int)(char)(&DAT_00afd848)[iVar16] +
                              ((char)(&DAT_00afd608)[iVar16] + 0x20) * 0x12) * 4) != 0.0) {
                  iVar13 = -10;
                  local_1c = local_8;
                  local_8 = (int *)0xfffffff6;
                }
                iVar16 = iVar16 + -1;
              }
              local_8 = (int *)((int)local_8 + -1);
            } while (2 < (int)local_8);
            puVar14 = (undefined1 *)((int)local_1c + 1);
            if ((int)local_10 < (int)puVar14) {
              local_10 = (int *)puVar14;
            }
            for (; (int)puVar14 < 0xc; puVar14 = puVar14 + 1) {
              piVar5 = (int *)((int)*(short *)(&DAT_00af5238 +
                                              (int)(puVar14 +
                                                   (uint)*(byte *)(param_1 + 0x4a0f) * 0x25) * 2) -
                              (int)*(short *)(&DAT_00af5236 +
                                             (int)(puVar14 +
                                                  (uint)*(byte *)(param_1 + 0x4a0f) * 0x25) * 2));
              iVar16 = local_14 * (int)piVar5 +
                       *(short *)(&DAT_00af5236 +
                                 (int)(puVar14 + (uint)*(byte *)(param_1 + 0x4a0f) * 0x25) * 2) * 3;
              if (0 < (int)piVar5) {
                local_8 = (int *)(param_1 + (int)(puVar14 + local_18) * 4);
                local_1c = piVar5;
                do {
                  iVar13 = *local_8;
                  local_928[iVar16] = iVar13;
                  if (iVar13 != 7) {
                    if (*(char *)(param_1 + 0x4a0e) == '\0') {
                      local_1228[iVar16] = *(float *)(&DAT_00afd5c8 + iVar13 * 4);
                    }
                    else {
                      ((uint (*)())FUN_00a69004)(iVar13,local_24,iVar16,param_5);
                    }
                  }
                  iVar16 = iVar16 + 1;
                  local_1c = (int *)((int)local_1c + -1);
                } while (local_1c != (int *)0x0);
              }
            }
            iVar16 = (uint)*(byte *)(param_1 + 0x4a0f) * 0x4a;
            iVar13 = (int)*(short *)(&DAT_00af524c + iVar16);
            piVar5 = (int *)(*(short *)(&DAT_00af524e + iVar16) - iVar13);
            iVar16 = (iVar13 - *(short *)(&DAT_00af524a + iVar16)) * local_14 +
                     *(short *)(&DAT_00af524a + iVar16) * 3;
            if (0 < (int)piVar5) {
              pfVar6 = param_5 + local_14 * (int)piVar5 + iVar13 * 3;
              local_8 = (int *)((int)local_928 - (int)param_5);
              local_1c = piVar5;
              do {
                cVar2 = *(char *)(param_1 + 0x4a0e);
                *(int *)(((int)local_928 - (int)param_5) + (int)pfVar6) = local_928[iVar16];
                if (cVar2 == '\0') {
                  *(float *)(((int)local_1228 - (int)param_5) + (int)pfVar6) = local_1228[iVar16];
                }
                else {
                  *pfVar6 = param_5[iVar16];
                  pfVar6[0x240] = param_5[iVar16 + 0x240];
                }
                pfVar6 = pfVar6 + 1;
                local_1c = (int *)((int)local_1c + -1);
              } while (local_1c != (int *)0x0);
            }
            local_18 = local_18 + 0xd;
            local_14 = local_c;
          } while (local_18 < 0xe01);
          if ((int)local_10 < 4) {
            local_14 = 0xffffffff;
            iVar13 = 2;
            iVar16 = 0x11;
            iVar15 = 0x264;
            do {
              if (*(float *)(param_4 + (iVar15 + iVar16) * 4) != 0.0) {
                iVar16 = iVar16 + iVar13 * 0x12;
                goto LAB_00a6934f;
              }
              iVar16 = iVar16 + -1;
              if (iVar16 < 0) {
                iVar13 = iVar13 + -1;
                iVar15 = iVar15 + -0x12;
                iVar16 = 0x11;
              }
            } while (0x23f < iVar15);
            iVar16 = -1;
LAB_00a6934f:
            uVar9 = (uint)*(byte *)(param_1 + 0x4a0f);
            iVar13 = 0;
            if (*(short *)(&DAT_00af5208 + uVar9 * 0x4a) <= iVar16) {
              psVar10 = (short *)(&DAT_00af5208 + uVar9 * 0x4a);
              do {
                iVar13 = iVar13 + 1;
                psVar10 = psVar10 + 1;
              } while (*psVar10 <= iVar16);
            }
            iVar16 = (int)*(short *)(&DAT_00af5208 + (uVar9 * 0x25 + iVar13) * 2);
            if (iVar13 < 8) {
              local_10 = (int *)(param_1 + 0x370c + iVar13 * 4);
              do {
                iVar15 = ((uint)*(byte *)(param_1 + 0x4a0f) * 0x25 + iVar13) * 2;
                local_c = (int)*(short *)(&DAT_00af520a + iVar15) -
                          (int)*(short *)(&DAT_00af5208 + iVar15);
                if (0 < local_c) {
                  do {
                    iVar15 = *local_10;
                    local_928[iVar16] = iVar15;
                    if (iVar15 != 7) {
                      if (*(char *)(param_1 + 0x4a0e) == '\0') {
                        local_1228[iVar16] = *(float *)(&DAT_00afd5c8 + iVar15 * 4);
                      }
                      else {
                        ((uint (*)())FUN_00a69004)(iVar15,local_24,iVar16,param_5);
                      }
                    }
                    iVar16 = iVar16 + 1;
                    local_c = local_c + -1;
                  } while (local_c != 0);
                }
                local_10 = local_10 + 1;
                iVar13 = iVar13 + 1;
              } while (iVar13 < 8);
            }
          }
        }
      }
    }
    iVar16 = (int)local_928 - (int)param_5;
    iVar13 = (int)local_1228 - (int)param_5;
    iVar15 = 0;
    do {
      iVar7 = 0;
      pfVar6 = param_5 + 0x12;
      do {
        if (*(int *)((int)param_5 + iVar16) == 7) {
          if (local_1d == '\0') {
            iVar12 = (iVar15 + iVar7) * 4;
            *(undefined4 *)(iVar12 + param_3) = *(undefined4 *)(iVar12 + param_4);
            iVar12 = (iVar15 + iVar7) * 4 + 0x900;
            fVar1 = *(float *)(iVar12 + param_4);
          }
          else {
            iVar12 = (iVar15 + iVar7) * 4 + 0x900;
            iVar11 = (iVar15 + iVar7) * 4;
            pfVar17 = (float *)(param_4 + iVar11);
            *(float *)(iVar11 + param_3) = (*pfVar17 + *(float *)(iVar12 + param_4)) * 0.70710677;
            fVar1 = (*pfVar17 - *(float *)(iVar12 + param_4)) * 0.70710677;
          }
LAB_00a6985b:
          *(float *)(iVar12 + param_3) = fVar1;
        }
        else if (bVar3) {
          iVar12 = (iVar15 + iVar7) * 4;
          if (*(char *)(param_1 + 0x4a0e) == '\0') {
            pfVar17 = (float *)((int)param_5 + iVar13);
            fVar1 = *(float *)(iVar12 + param_4) / (*pfVar17 + 1.0);
            *(float *)(param_3 + 0x900 + (iVar15 + iVar7) * 4) = fVar1;
            fVar1 = fVar1 * *pfVar17;
            param_1 = local_28;
            goto LAB_00a6985b;
          }
          *(float *)(iVar12 + param_3) = *(float *)(param_4 + iVar12) * *param_5;
          *(float *)(param_3 + 0x900 + (iVar15 + iVar7) * 4) =
               param_5[0x240] * *(float *)(param_4 + iVar12);
        }
        param_5 = param_5 + 1;
        iVar7 = iVar7 + 1;
      } while (iVar7 < 0x12);
      iVar15 = iVar15 + 0x12;
      param_5 = pfVar6;
    } while (iVar15 < 0x240);
  }
  return;
}



#pragma code_seg(".text$00A69889")
void __fastcall FUN_00a69889(int param_1, int _edx, int param_2, int param_3, int param_4)
{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  
  iVar3 = param_2 * 0xa0 + param_1 + 0x34e4 + param_3 * 0x48;
  if (*(int *)(iVar3 + 0x10) != 0) {
    if ((*(int *)(iVar3 + 0x14) == 2) && (*(int *)(iVar3 + 0x18) == 0)) {
      return;
    }
    if (((*(int *)(iVar3 + 0x10) != 0) && (*(int *)(iVar3 + 0x18) != 0)) &&
       (*(int *)(iVar3 + 0x14) == 2)) {
      iVar3 = 0x12;
      goto LAB_00a698d0;
    }
  }
  iVar3 = 0x22e;
LAB_00a698d0:
  if (iVar3 != 0) {
    pfVar7 = (float *)(param_4 + 0x44);
    iVar3 = (iVar3 - 1U) / 0x12 + 1;
    do {
      iVar4 = 0;
      pfVar8 = pfVar7;
      pfVar6 = pfVar7;
      do {
        pfVar6 = pfVar6 + 1;
        fVar1 = *pfVar8;
        fVar2 = *pfVar6;
        iVar5 = iVar4 + 4;
        *pfVar8 = fVar1 * *(float *)((int)&DAT_00aff588 + iVar4) -
                  fVar2 * *(float *)((int)&DAT_00aff5a8 + iVar4);
        pfVar8 = pfVar8 + -1;
        *pfVar6 = fVar2 * *(float *)((int)&DAT_00aff588 + iVar4) +
                  fVar1 * *(float *)((int)&DAT_00aff5a8 + iVar4);
        iVar4 = iVar5;
      } while (iVar5 < 0x20);
      pfVar7 = pfVar7 + 0x12;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



#pragma code_seg(".text$00A69936")
void __fastcall FUN_00a69936(int param_1, int _edx, int param_2, int param_3, int param_4)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar2 = param_2;
  param_2 = 0;
  iVar1 = iVar2 * 0xa0 + param_1 + 0x34e4 + param_3 * 0x48;
  pfVar4 = (float *)(iVar2 * 0x900 + 0x380c + param_1);
  pfVar5 = (float *)(param_4 + 8);
  do {
    if (((*(int *)(iVar1 + 0x10) == 0) || (*(int *)(iVar1 + 0x18) == 0)) || (0x23 < param_2)) {
      uVar3 = *(undefined4 *)(iVar1 + 0x14);
    }
    else {
      uVar3 = 0;
    }
    ((uint (*)())FUN_00a66cac)(pfVar5 + -2,&local_94,uVar3);
    pfVar5[-2] = local_94 + pfVar4[-2];
    pfVar4[-2] = local_4c;
    pfVar5[-1] = local_90 + pfVar4[-1];
    pfVar4[-1] = local_48;
    *pfVar5 = local_8c + *pfVar4;
    *pfVar4 = local_44;
    pfVar5[1] = local_88 + pfVar4[1];
    pfVar4[1] = local_40;
    pfVar5[2] = local_84 + pfVar4[2];
    pfVar4[2] = local_3c;
    pfVar5[3] = local_80 + pfVar4[3];
    pfVar4[3] = local_38;
    pfVar5[4] = local_7c + pfVar4[4];
    pfVar4[4] = local_34;
    pfVar5[5] = local_78 + pfVar4[5];
    pfVar4[5] = local_30;
    pfVar5[6] = local_74 + pfVar4[6];
    pfVar4[6] = local_2c;
    pfVar5[7] = local_70 + pfVar4[7];
    pfVar4[7] = local_28;
    pfVar5[8] = local_6c + pfVar4[8];
    pfVar4[8] = local_24;
    pfVar5[9] = local_68 + pfVar4[9];
    pfVar4[9] = local_20;
    pfVar5[10] = local_64 + pfVar4[10];
    pfVar4[10] = local_1c;
    pfVar5[0xb] = local_60 + pfVar4[0xb];
    pfVar4[0xb] = local_18;
    pfVar5[0xc] = local_5c + pfVar4[0xc];
    param_2 = param_2 + 0x12;
    pfVar4[0xc] = local_14;
    pfVar5[0xd] = local_58 + pfVar4[0xd];
    pfVar4[0xd] = local_10;
    pfVar5[0xe] = local_54 + pfVar4[0xe];
    pfVar4[0xe] = local_c;
    pfVar5[0xf] = local_50 + pfVar4[0xf];
    pfVar4[0xf] = local_8;
    pfVar4 = pfVar4 + 0x12;
    pfVar5 = pfVar5 + 0x12;
  } while (param_2 < 0x240);
  return;
}



#pragma code_seg(".text$00A69AD0")
undefined4  FUN_00a69ad0(char *param_1, uint *param_2, uint *param_3, uint *param_4, uint *param_5)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_10;
  uint local_c;
  
  iVar3 = *(int *)(param_1 + 0x20);
  iVar4 = 0;
  local_10 = 1;
  local_c = 0x80000000;
  if (iVar3 == 0) {
    local_10 = 2;
  }
  else if (*(int *)(param_1 + 0x24) == 0) {
    *param_3 = 0;
    *param_2 = 0;
    local_10 = 0;
  }
  else {
    do {
      if (*(char *)(iVar3 + iVar4 * 2) == '\0') {
        *param_2 = (uint)(*(byte *)(iVar4 * 2 + 1 + *(int *)(param_1 + 0x20)) >> 4);
        local_10 = 0;
        *param_3 = *(byte *)(iVar4 * 2 + 1 + *(int *)(param_1 + 0x20)) & 0xf;
        break;
      }
      iVar2 = ((uint (__fastcall*)())FUN_00a67541)();
      iVar3 = *(int *)(param_1 + 0x20);
      while (bVar1 = *(byte *)(iVar3 + iVar4 * 2 + iVar2), 0xf9 < bVar1) {
        iVar4 = iVar4 + (uint)bVar1;
      }
      iVar4 = iVar4 + (uint)*(byte *)(iVar3 + iVar4 * 2 + iVar2);
      local_c = local_c >> 1;
    } while ((local_c != 0) || (iVar4 < 0));
    if ((*param_1 == '3') && ((param_1[1] == '2' || (param_1[1] == '3')))) {
      *param_4 = (int)*param_3 >> 3 & 1;
      *param_5 = (int)*param_3 >> 2 & 1;
      *param_2 = (int)*param_3 >> 1 & 1;
      *param_3 = *param_3 & 1;
      if ((*param_4 != 0) && (iVar3 = ((uint (__fastcall*)())FUN_00a67541)(), iVar3 != 0)) {
        *param_4 = -*param_4;
      }
      if ((*param_5 != 0) && (iVar3 = ((uint (__fastcall*)())FUN_00a67541)(), iVar3 != 0)) {
        *param_5 = -*param_5;
      }
      if ((*param_2 != 0) && (iVar3 = ((uint (__fastcall*)())FUN_00a67541)(), iVar3 != 0)) {
        *param_2 = -*param_2;
      }
    }
    else {
      if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 4) - 1U == *param_2)) {
        iVar3 = ((uint (__fastcall*)())FUN_00a674ca)(*(int *)(param_1 + 0xc));
        *param_2 = *param_2 + iVar3;
      }
      if ((*param_2 != 0) && (iVar3 = ((uint (__fastcall*)())FUN_00a67541)(), iVar3 != 0)) {
        *param_2 = -*param_2;
      }
      if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 8) - 1U == *param_3)) {
        iVar3 = ((uint (__fastcall*)())FUN_00a674ca)(*(int *)(param_1 + 0xc));
        *param_3 = *param_3 + iVar3;
      }
    }
    if ((*param_3 != 0) && (iVar3 = ((uint (__fastcall*)())FUN_00a67541)(), iVar3 != 0)) {
      *param_3 = -*param_3;
    }
  }
  return local_10;
}



#pragma code_seg(".text$00A69C99")
void __fastcall FUN_00a69c99(int param_1, int _edx, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  iVar4 = param_2 * 0xa0 + param_3 * 0x48 + param_1;
  param_5 = *(int *)(iVar4 + 0x34e4) + param_5;
  if ((*(int *)(iVar4 + 0x34f4) == 0) || (*(int *)(iVar4 + 0x34f8) != 2)) {
    iVar5 = (uint)*(byte *)(param_1 + 0x4a0f) * 0x25;
    local_18 = (uint)*(short *)(&DAT_00af520a + (*(int *)(iVar4 + 0x3518) + iVar5) * 2);
    local_1c = (uint)*(short *)(&DAT_00af520c +
                               (*(int *)(iVar4 + 0x351c) + *(int *)(iVar4 + 0x3518) + iVar5) * 2);
  }
  else {
    local_18 = 0x24;
    local_1c = 0x240;
  }
  iVar5 = 0;
  local_c = 0;
  local_8 = param_1;
  if ((*(uint *)(iVar4 + 0x34e8) & 0x7fffffff) != 0) {
    do {
      if (local_c < local_18) {
        iVar2 = *(int *)(iVar4 + 0x3500);
      }
      else if (local_c < local_1c) {
        iVar2 = *(int *)(iVar4 + 0x3504);
      }
      else {
        iVar2 = *(int *)(iVar4 + 0x3508);
      }
      ((uint (*)())FUN_00a69ad0)(&DAT_00af4c80 + iVar2 * 0x28,&local_10,&local_14,&local_20,&local_24);
      local_c = local_c + 2;
      *(undefined4 *)(param_4 + iVar5 * 4) = local_10;
      *(undefined4 *)(param_4 + (iVar5 + 1) * 4) = local_14;
      iVar5 = iVar5 + 2;
    } while (local_c < (uint)(*(int *)(iVar4 + 0x34e8) << 1));
  }
  iVar1 = local_8;
  iVar4 = *(int *)(param_2 * 0xa0 + (param_3 * 9 + 0x6a5) * 8 + local_8);
  iVar3 = *(int *)(local_8 + 0x24c0) * 8 - *(int *)(local_8 + 0x24c4);
  iVar2 = iVar3 - param_5;
  if (iVar3 < param_5) {
    do {
      if (0x23f < iVar5) break;
      ((uint (*)())FUN_00a69ad0)(&DAT_00af5180 + iVar4 * 0x28,&local_10,&local_14,&local_20,&local_24);
      *(undefined4 *)(param_4 + iVar5 * 4) = local_20;
      *(undefined4 *)(param_4 + (iVar5 + 1) * 4) = local_24;
      *(undefined4 *)(param_4 + (iVar5 + 2) * 4) = local_10;
      *(undefined4 *)(param_4 + (iVar5 + 3) * 4) = local_14;
      iVar3 = *(int *)(iVar1 + 0x24c0) * 8 - *(int *)(iVar1 + 0x24c4);
      iVar5 = iVar5 + 4;
    } while (iVar3 < param_5);
    iVar2 = iVar3 - param_5;
  }
  if (iVar3 != param_5 && SBORROW4(iVar3,param_5) == iVar2 < 0) {
    ((uint (__fastcall*)())FUN_00a67579)(iVar3 - param_5);
    iVar5 = iVar5 + -4;
  }
  iVar4 = *(int *)(iVar1 + 0x24c0) * 8 - *(int *)(iVar1 + 0x24c4);
  if (iVar4 < param_5) {
    ((uint (__fastcall*)())FUN_00a674ca)(param_5 - iVar4);
  }
  if (iVar5 < 0x240) {
    *(short *)(local_8 + 0x4a04 + param_2 * 2) = (short)iVar5;
    puVar6 = (undefined4 *)(param_4 + iVar5 * 4);
    for (iVar4 = 0x240 - iVar5; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
  }
  else {
    *(undefined2 *)(local_8 + 0x4a04 + param_2 * 2) = 0x240;
  }
  return;
}



#pragma code_seg(".text$00A69E86")
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ undefined4 __fastcall FUN_00a69e86(int param_1, int _edx, int param_2)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  undefined1 local_5a28 [4608];
  undefined1 local_4828 [4608];
  undefined1 local_3628 [4608];
  undefined1 local_2428 [2304];
  float local_1b28 [1152];
  float local_928 [19];
  float local_8dc [557];
  float local_28;
  undefined1 *local_24;
  float *local_20;
  short local_1c;
  int local_18;
  float *local_14;
  undefined1 *local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0xa69e93;
  if (*(char *)(param_1 + 0x4a12) == '\0') {
    piVar1 = (int *)(param_1 + 0x24a8);
    local_8 = *(uint *)((*piVar1 >> 3) + *(int *)(param_1 + 0x24a4));
    *piVar1 = *piVar1 + 0x10;
  }
  FUN_00a675e0();
  if (*(char *)(param_1 + 0x4a0e) == '\0') {
    iVar2 = ((*(char *)(param_1 + 0x4a16) != '\x03') - 1 & 0xfffffff1) + 0x20;
  }
  else {
    iVar2 = (uint)(*(char *)(param_1 + 0x4a16) != '\x03') * 8 + 9;
  }
  pfVar9 = (float *)((*(int *)(param_1 + 0x2498) - iVar2) -
                    ((-(uint)(*(char *)(param_1 + 0x4a12) != '\0') & 0xfffffffe) + 2));
  pfVar6 = pfVar9;
  if (0 < (int)pfVar9) {
    do {
      local_14 = pfVar6;
      local_8 = *(uint *)((*(int *)(param_1 + 0x24a8) >> 3) + *(int *)(param_1 + 0x24a4));
      iVar2 = *(int *)(param_1 + 0x24a8);
      *(int *)(param_1 + 0x24a8) = iVar2 + 8;
      *(char *)(*(int *)(param_1 + 0x24bc) + 0x24cc + param_1) =
           (char)((local_8 >> 0x18 | (local_8 & 0xff0000) >> 8 | (local_8 & 0xff00) << 8 |
                  local_8 << 0x18) >> (-((byte)iVar2 & 7) - 8 & 0x1f));
      local_14 = (float *)((int)local_14 + -1);
      *(uint *)(param_1 + 0x24bc) = *(int *)(param_1 + 0x24bc) + 1U & 0xfff;
      pfVar6 = local_14;
    } while (local_14 != (float *)0x0);
  }
  uVar10 = (uint)(*(int *)(param_1 + 0x24c0) * 8 - *(int *)(param_1 + 0x24c4)) >> 3;
  uVar3 = -*(int *)(param_1 + 0x24c4) & 7;
  if (uVar3 != 0) {
    ((uint (__fastcall*)())FUN_00a674ca)(8 - uVar3);
    uVar10 = uVar10 + 1;
  }
  iVar2 = *(int *)(param_1 + 0x4a08) + (int)pfVar9;
  local_8 = (*(int *)(param_1 + 0x4a08) - *(int *)(param_1 + 0x34cc)) - uVar10;
  *(int *)(param_1 + 0x4a08) = iVar2;
  if ((int)local_8 < 0) {
    uVar4 = 0xffffffff;
  }
  else {
    if (0x1000 < uVar10) {
      *(int *)(param_1 + 0x4a08) = iVar2 + -0x1000;
      ((uint (__fastcall*)())FUN_00a675b2)(0x1000);
    }
    uVar3 = local_8;
    if (0 < (int)local_8) {
      do {
        ((uint (__fastcall*)())FUN_00a674ca)(8);
        uVar3 = uVar3 + -1;
      } while (uVar3 != 0);
    }
    local_c = 0;
    if (*(char *)(param_1 + 0x4a10) != '\0') {
      do {
        uVar3 = 0;
        if (*(int *)(param_1 + 0x4a40) != 0) {
          local_10 = local_4828;
          do {
            iVar2 = *(int *)(param_1 + 0x24c0);
            iVar8 = *(int *)(param_1 + 0x24c4);
            if (*(char *)(param_1 + 0x4a11) == '\x01') {
              ((uint (__fastcall*)())FUN_00a6832d)(uVar3,local_c);
            }
            else {
              ((uint (__fastcall*)())FUN_00a68afb)(uVar3,local_c);
            }
            ((uint (__fastcall*)())FUN_00a69c99)(uVar3,local_c,local_2428,iVar2 * 8 - iVar8);
            FUN_00a68c19(local_10,uVar3,local_c,local_2428);
            local_10 = local_10 + 0x900;
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(param_1 + 0x4a40));
        }
        ((uint (__fastcall*)())FUN_00a69065)(local_c,local_3628,local_4828,local_5a28);
        local_10 = (undefined1 *)0x0;
        if (*(int *)(param_1 + 0x4a40) != 0) {
          local_20 = local_1b28;
          local_24 = local_3628;
          local_14 = local_20;
          do {
            ((uint (__fastcall*)())FUN_00a68ec5)(local_24,local_10,local_c,local_928);
            ((uint (__fastcall*)())FUN_00a69889)(local_10,local_c,local_928);
            ((uint (__fastcall*)())FUN_00a69936)(local_10,local_c,local_928);
            pfVar6 = local_8dc;
            iVar2 = 0x10;
            do {
              iVar8 = 9;
              pfVar9 = pfVar6;
              do {
                *pfVar9 = -*pfVar9;
                pfVar9 = pfVar9 + 2;
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
              pfVar6 = pfVar6 + 0x24;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
            pfVar6 = local_928;
            if (DAT_00bb46c4 == 0) {
              local_8 = 0x12;
              pfVar9 = local_20;
              do {
                local_18 = 0x20;
                pfVar5 = pfVar9;
                pfVar7 = pfVar6;
                do {
                  *pfVar5 = *pfVar7;
                  pfVar5 = pfVar5 + 1;
                  pfVar7 = pfVar7 + 0x12;
                  local_18 = local_18 + -1;
                } while (local_18 != 0);
                pfVar9 = pfVar9 + 0x40;
                pfVar6 = pfVar6 + 1;
                local_8 = local_8 + -1;
              } while (local_8 != 0);
            }
            else {
              local_18 = 0x12;
              pfVar9 = local_14;
              do {
                local_8 = 0x20;
                pfVar5 = pfVar9;
                pfVar7 = pfVar6;
                do {
                  local_28 = *pfVar7 * 16384.0;
                  local_1c = (short)ROUND(*pfVar7 * 16384.0);
                  *(short *)pfVar5 = local_1c;
                  pfVar5 = (float *)((int)pfVar5 + 2);
                  pfVar7 = pfVar7 + 0x12;
                  local_8 = local_8 + -1;
                } while (local_8 != 0);
                pfVar9 = pfVar9 + 0x20;
                pfVar6 = pfVar6 + 1;
                local_18 = local_18 + -1;
              } while (local_18 != 0);
            }
            local_10 = local_10 + 1;
            local_24 = local_24 + 0x900;
            local_20 = local_20 + 0x20;
            local_14 = local_14 + 0x10;
          } while (local_10 < *(undefined1 **)(param_1 + 0x4a40));
        }
        pfVar6 = local_1b28;
        if (DAT_00bb46c4 == 0) {
          local_8 = 0x12;
          do {
            ((uint (__fastcall*)())FUN_00a6c808)(param_2,pfVar6);
            param_2 = param_2 + *(int *)(param_1 + 0x4a1c) * 2;
            pfVar6 = pfVar6 + 0x40;
            local_8 = local_8 + -1;
          } while (local_8 != 0);
        }
        else {
          local_8 = 0x12;
          do {
            FUN_00a6a25b(param_2,pfVar6);
            param_2 = param_2 + *(int *)(param_1 + 0x4a1c) * 2;
            pfVar6 = pfVar6 + 0x20;
            local_8 = local_8 + -1;
          } while (local_8 != 0);
        }
        local_8 = 0;
        local_c = local_c + 1;
      } while (local_c < *(byte *)(param_1 + 0x4a10));
    }
    uVar4 = 0;
  }
  return uVar4;
}



#pragma code_seg(".text$00A6B8AF")
void  FUN_00a6b8af()
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *local_8;
  
  puVar3 = &DAT_00bb47a8;
  local_8 = (undefined4 *)((int)&DAT_00aff93e + 2);
  do {
    iVar5 = 0xf;
    puVar1 = local_8;
    puVar4 = puVar3;
    do {
      puVar3 = puVar4 + 8;
      iVar5 = iVar5 + -1;
      puVar6 = puVar1;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar1 = puVar1 + 0x10;
      puVar4 = puVar3;
    } while (iVar5 != 0);
    local_8 = (undefined4 *)((int)local_8 + -2);
  } while (0xaff920 < (int)local_8);
  local_8 = (undefined4 *)((int)&DAT_00affd3e + 2);
  do {
    iVar5 = 0x11;
    puVar1 = local_8;
    puVar4 = puVar3;
    do {
      puVar3 = puVar4 + 8;
      iVar5 = iVar5 + -1;
      puVar6 = puVar1;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar1 = puVar1 + 0x10;
      puVar4 = puVar3;
    } while (iVar5 != 0);
    local_8 = (undefined4 *)((int)local_8 + -2);
  } while (0xaffd20 < (int)local_8);
  return;
}



#pragma code_seg(".text$00A6B918")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00a6b918(float *param_1, float *param_2)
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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float *in_EAX;
  
  fVar1 = (*in_EAX - in_EAX[0x1f]) * 0.500603;
  fVar4 = (in_EAX[1] - in_EAX[0x1e]) * 0.50547093;
  fVar5 = (in_EAX[2] - in_EAX[0x1d]) * 0.5154473;
  fVar6 = (in_EAX[3] - in_EAX[0x1c]) * 0.5310426;
  fVar7 = (in_EAX[4] - in_EAX[0x1b]) * 0.5531039;
  fVar8 = (in_EAX[5] - in_EAX[0x1a]) * 0.582935;
  fVar9 = (in_EAX[6] - in_EAX[0x19]) * 0.6225041;
  fVar10 = (in_EAX[7] - in_EAX[0x18]) * 0.6748083;
  fVar11 = (in_EAX[8] - in_EAX[0x17]) * 0.7445363;
  fVar12 = (in_EAX[9] - in_EAX[0x16]) * 0.8393496;
  fVar13 = (in_EAX[10] - in_EAX[0x15]) * 0.9725682;
  fVar14 = (in_EAX[0xb] - in_EAX[0x14]) * 1.1694399;
  fVar15 = (in_EAX[0xc] - in_EAX[0x13]) * 1.4841646;
  fVar16 = (in_EAX[0xd] - in_EAX[0x12]) * 2.057781;
  fVar17 = (in_EAX[0xe] - in_EAX[0x11]) * 3.4076085;
  fVar3 = (in_EAX[0xf] - in_EAX[0x10]) * 10.190008;
  fVar18 = *in_EAX + in_EAX[0x1f] + in_EAX[0xf] + in_EAX[0x10];
  fVar20 = ((*in_EAX + in_EAX[0x1f]) - (in_EAX[0xf] + in_EAX[0x10])) * 0.5024193;
  fVar21 = in_EAX[1] + in_EAX[0x1e] + in_EAX[0xe] + in_EAX[0x11];
  fVar22 = ((in_EAX[1] + in_EAX[0x1e]) - (in_EAX[0xe] + in_EAX[0x11])) * 0.5224986;
  fVar23 = in_EAX[2] + in_EAX[0x1d] + in_EAX[0xd] + in_EAX[0x12];
  fVar24 = ((in_EAX[2] + in_EAX[0x1d]) - (in_EAX[0xd] + in_EAX[0x12])) * 0.56694406;
  fVar25 = in_EAX[3] + in_EAX[0x1c] + in_EAX[0xc] + in_EAX[0x13];
  fVar26 = ((in_EAX[3] + in_EAX[0x1c]) - (in_EAX[0xc] + in_EAX[0x13])) * 0.6468218;
  fVar27 = in_EAX[4] + in_EAX[0x1b] + in_EAX[0xb] + in_EAX[0x14];
  fVar28 = ((in_EAX[4] + in_EAX[0x1b]) - (in_EAX[0xb] + in_EAX[0x14])) * 0.7881546;
  fVar29 = in_EAX[5] + in_EAX[0x1a] + in_EAX[10] + in_EAX[0x15];
  fVar30 = ((in_EAX[5] + in_EAX[0x1a]) - (in_EAX[10] + in_EAX[0x15])) * 1.0606776;
  fVar31 = in_EAX[6] + in_EAX[0x19] + in_EAX[9] + in_EAX[0x16];
  fVar32 = ((in_EAX[6] + in_EAX[0x19]) - (in_EAX[9] + in_EAX[0x16])) * 1.7224472;
  fVar19 = in_EAX[7] + in_EAX[0x18] + in_EAX[8] + in_EAX[0x17];
  fVar33 = ((in_EAX[7] + in_EAX[0x18]) - (in_EAX[8] + in_EAX[0x17])) * 5.1011486;
  fVar2 = fVar1 + fVar3;
  fVar1 = (fVar1 - fVar3) * 0.5024193;
  fVar34 = fVar4 + fVar17;
  fVar17 = (fVar4 - fVar17) * 0.5224986;
  fVar35 = fVar5 + fVar16;
  fVar16 = (fVar5 - fVar16) * 0.56694406;
  fVar36 = fVar6 + fVar15;
  fVar6 = (fVar6 - fVar15) * 0.6468218;
  fVar15 = fVar7 + fVar14;
  fVar7 = (fVar7 - fVar14) * 0.7881546;
  fVar14 = fVar8 + fVar13;
  fVar8 = (fVar8 - fVar13) * 1.0606776;
  fVar13 = fVar9 + fVar12;
  fVar9 = (fVar9 - fVar12) * 1.7224472;
  fVar12 = fVar11 + fVar10;
  fVar5 = (fVar10 - fVar11) * 5.1011486;
  fVar3 = fVar19 + fVar18;
  fVar4 = (fVar18 - fVar19) * 0.5097956;
  fVar10 = fVar31 + fVar21;
  fVar11 = (fVar21 - fVar31) * 0.6013449;
  fVar19 = fVar29 + fVar23;
  fVar21 = (fVar23 - fVar29) * 0.8999762;
  fVar23 = fVar27 + fVar25;
  fVar25 = (fVar25 - fVar27) * 2.5629156;
  fVar27 = fVar33 + fVar20;
  fVar29 = (fVar20 - fVar33) * 0.5097956;
  fVar31 = fVar32 + fVar22;
  fVar18 = (fVar22 - fVar32) * 0.6013449;
  fVar32 = fVar30 + fVar24;
  fVar20 = (fVar24 - fVar30) * 0.8999762;
  fVar30 = fVar28 + fVar26;
  fVar22 = (fVar26 - fVar28) * 2.5629156;
  fVar26 = fVar12 + fVar2;
  fVar24 = (fVar2 - fVar12) * 0.5097956;
  fVar28 = fVar13 + fVar34;
  fVar2 = (fVar34 - fVar13) * 0.6013449;
  fVar33 = fVar14 + fVar35;
  fVar12 = (fVar35 - fVar14) * 0.8999762;
  fVar34 = fVar15 + fVar36;
  fVar13 = (fVar36 - fVar15) * 2.5629156;
  fVar15 = fVar5 + fVar1;
  fVar14 = (fVar1 - fVar5) * 0.5097956;
  fVar35 = fVar9 + fVar17;
  fVar1 = (fVar17 - fVar9) * 0.6013449;
  fVar9 = fVar8 + fVar16;
  fVar5 = (fVar16 - fVar8) * 0.8999762;
  fVar8 = fVar7 + fVar6;
  fVar6 = (fVar6 - fVar7) * 2.5629156;
  _DAT_00bb8828 = fVar23 + fVar3;
  _DAT_00bb8834 = (fVar3 - fVar23) * 0.5411961;
  _DAT_00bb882c = fVar19 + fVar10;
  _DAT_00bb8830 = (fVar10 - fVar19) * 1.306563;
  _DAT_00bb8838 = fVar4 + fVar25;
  _DAT_00bb8844 = (fVar4 - fVar25) * 0.5411961;
  _DAT_00bb883c = fVar11 + fVar21;
  _DAT_00bb8840 = (fVar11 - fVar21) * 1.306563;
  _DAT_00bb8848 = fVar30 + fVar27;
  _DAT_00bb8854 = (fVar27 - fVar30) * 0.5411961;
  _DAT_00bb884c = fVar32 + fVar31;
  _DAT_00bb8850 = (fVar31 - fVar32) * 1.306563;
  _DAT_00bb8858 = fVar29 + fVar22;
  _DAT_00bb8864 = (fVar29 - fVar22) * 0.5411961;
  _DAT_00bb885c = fVar18 + fVar20;
  _DAT_00bb8860 = (fVar18 - fVar20) * 1.306563;
  _DAT_00bb8868 = fVar26 + fVar34;
  _DAT_00bb8874 = (fVar26 - fVar34) * 0.5411961;
  _DAT_00bb886c = fVar28 + fVar33;
  _DAT_00bb8870 = (fVar28 - fVar33) * 1.306563;
  _DAT_00bb8878 = fVar13 + fVar24;
  _DAT_00bb8884 = (fVar24 - fVar13) * 0.5411961;
  _DAT_00bb887c = fVar12 + fVar2;
  _DAT_00bb8880 = (fVar2 - fVar12) * 1.306563;
  _DAT_00bb8888 = fVar8 + fVar15;
  _DAT_00bb8894 = (fVar15 - fVar8) * 0.5411961;
  _DAT_00bb888c = fVar35 + fVar9;
  _DAT_00bb8890 = (fVar35 - fVar9) * 1.306563;
  _DAT_00bb8898 = fVar6 + fVar14;
  _DAT_00bb88a4 = (fVar14 - fVar6) * 0.5411961;
  _DAT_00bb889c = fVar5 + fVar1;
  _DAT_00bb88a0 = (fVar1 - fVar5) * 1.306563;
  _DAT_00bb87a8 = _DAT_00bb882c + _DAT_00bb8828;
  DAT_00bb87ac = (_DAT_00bb8828 - _DAT_00bb882c) * 0.70710677;
  DAT_00bb87b4 = (_DAT_00bb8834 - _DAT_00bb8830) * 0.70710677;
  DAT_00bb87b0 = DAT_00bb87b4 + _DAT_00bb8834 + _DAT_00bb8830;
  fVar1 = (_DAT_00bb8838 - _DAT_00bb883c) * 0.70710677;
  DAT_00bb87c4 = (_DAT_00bb8844 - _DAT_00bb8840) * 0.70710677;
  fVar2 = DAT_00bb87c4 + _DAT_00bb8844 + _DAT_00bb8840;
  DAT_00bb87b8 = fVar2 + _DAT_00bb883c + _DAT_00bb8838;
  DAT_00bb87c0 = fVar2 + fVar1;
  DAT_00bb87bc = DAT_00bb87c4 + fVar1;
  _DAT_00bb87c8 = _DAT_00bb8848 + _DAT_00bb884c;
  _DAT_00bb87cc = (_DAT_00bb8848 - _DAT_00bb884c) * 0.70710677;
  _DAT_00bb87d4 = (_DAT_00bb8854 - _DAT_00bb8850) * 0.70710677;
  _DAT_00bb87d0 = _DAT_00bb87d4 + _DAT_00bb8850 + _DAT_00bb8854;
  _DAT_00bb87dc = (_DAT_00bb8858 - _DAT_00bb885c) * 0.70710677;
  DAT_00bb87e4 = (_DAT_00bb8864 - _DAT_00bb8860) * 0.70710677;
  _DAT_00bb87e0 = DAT_00bb87e4 + _DAT_00bb8860 + _DAT_00bb8864;
  _DAT_00bb87d8 = _DAT_00bb87e0 + _DAT_00bb8858 + _DAT_00bb885c;
  _DAT_00bb87e0 = _DAT_00bb87e0 + _DAT_00bb87dc;
  _DAT_00bb87dc = DAT_00bb87e4 + _DAT_00bb87dc;
  _DAT_00bb87e8 = _DAT_00bb886c + _DAT_00bb8868;
  _DAT_00bb87ec = (_DAT_00bb8868 - _DAT_00bb886c) * 0.70710677;
  _DAT_00bb87f4 = (_DAT_00bb8874 - _DAT_00bb8870) * 0.70710677;
  _DAT_00bb87f0 = _DAT_00bb8874 + _DAT_00bb8870 + _DAT_00bb87f4;
  _DAT_00bb87fc = (_DAT_00bb8878 - _DAT_00bb887c) * 0.70710677;
  _DAT_00bb8804 = (_DAT_00bb8884 - _DAT_00bb8880) * 0.70710677;
  _DAT_00bb8800 = _DAT_00bb8884 + _DAT_00bb8880 + _DAT_00bb8804;
  _DAT_00bb87f8 = _DAT_00bb887c + _DAT_00bb8878 + _DAT_00bb8800;
  _DAT_00bb8800 = _DAT_00bb87fc + _DAT_00bb8800;
  _DAT_00bb87fc = _DAT_00bb87fc + _DAT_00bb8804;
  _DAT_00bb8808 = _DAT_00bb8888 + _DAT_00bb888c;
  _DAT_00bb880c = (_DAT_00bb8888 - _DAT_00bb888c) * 0.70710677;
  _DAT_00bb8814 = (_DAT_00bb8894 - _DAT_00bb8890) * 0.70710677;
  _DAT_00bb8810 = _DAT_00bb8890 + _DAT_00bb8894 + _DAT_00bb8814;
  _DAT_00bb881c = (_DAT_00bb8898 - _DAT_00bb889c) * 0.70710677;
  DAT_00bb8824 = (_DAT_00bb88a4 - _DAT_00bb88a0) * 0.70710677;
  _DAT_00bb8820 = _DAT_00bb88a0 + _DAT_00bb88a4 + DAT_00bb8824;
  _DAT_00bb8818 = _DAT_00bb8898 + _DAT_00bb889c + _DAT_00bb8820;
  _DAT_00bb8820 = _DAT_00bb881c + _DAT_00bb8820;
  _DAT_00bb881c = _DAT_00bb881c + DAT_00bb8824;
  param_1[0x100] = _DAT_00bb87a8;
  param_1[0xc0] = DAT_00bb87b8;
  param_1[0x80] = DAT_00bb87b0;
  param_1[0x40] = DAT_00bb87c0;
  *param_1 = DAT_00bb87ac;
  *param_2 = DAT_00bb87ac;
  param_2[0x40] = DAT_00bb87bc;
  param_2[0x80] = DAT_00bb87b4;
  param_2[0xc0] = DAT_00bb87c4;
  _DAT_00bb87c8 = _DAT_00bb87d8 + _DAT_00bb87c8;
  param_1[0xe0] = _DAT_00bb87c8;
  _DAT_00bb87d8 = _DAT_00bb87d8 + _DAT_00bb87d0;
  param_1[0xa0] = _DAT_00bb87d8;
  _DAT_00bb87d0 = _DAT_00bb87e0 + _DAT_00bb87d0;
  param_1[0x60] = _DAT_00bb87d0;
  _DAT_00bb87e0 = _DAT_00bb87e0 + _DAT_00bb87cc;
  param_1[0x20] = _DAT_00bb87e0;
  _DAT_00bb87cc = _DAT_00bb87dc + _DAT_00bb87cc;
  param_2[0x20] = _DAT_00bb87cc;
  _DAT_00bb87dc = _DAT_00bb87dc + _DAT_00bb87d4;
  param_2[0x60] = _DAT_00bb87dc;
  _DAT_00bb87d4 = DAT_00bb87e4 + _DAT_00bb87d4;
  param_2[0xa0] = _DAT_00bb87d4;
  param_2[0xe0] = DAT_00bb87e4;
  _DAT_00bb8808 = _DAT_00bb8818 + _DAT_00bb8808;
  param_1[0xf0] = _DAT_00bb87e8 + _DAT_00bb8808;
  param_1[0xd0] = _DAT_00bb87f8 + _DAT_00bb8808;
  _DAT_00bb8818 = _DAT_00bb8810 + _DAT_00bb8818;
  param_1[0xb0] = _DAT_00bb8818 + _DAT_00bb87f8;
  param_1[0x90] = _DAT_00bb8818 + _DAT_00bb87f0;
  _DAT_00bb8810 = _DAT_00bb8810 + _DAT_00bb8820;
  param_1[0x70] = _DAT_00bb8810 + _DAT_00bb87f0;
  param_1[0x50] = _DAT_00bb8810 + _DAT_00bb8800;
  _DAT_00bb8820 = _DAT_00bb880c + _DAT_00bb8820;
  param_1[0x30] = _DAT_00bb8820 + _DAT_00bb8800;
  param_1[0x10] = _DAT_00bb8820 + _DAT_00bb87ec;
  _DAT_00bb880c = _DAT_00bb880c + _DAT_00bb881c;
  param_2[0x10] = _DAT_00bb880c + _DAT_00bb87ec;
  param_2[0x30] = _DAT_00bb880c + _DAT_00bb87fc;
  _DAT_00bb881c = _DAT_00bb8814 + _DAT_00bb881c;
  param_2[0x50] = _DAT_00bb881c + _DAT_00bb87fc;
  param_2[0x70] = _DAT_00bb881c + _DAT_00bb87f4;
  _DAT_00bb8814 = _DAT_00bb8814 + DAT_00bb8824;
  param_2[0x90] = _DAT_00bb8814 + _DAT_00bb87f4;
  param_2[0xb0] = _DAT_00bb8814 + _DAT_00bb8804;
  param_2[0xd0] = DAT_00bb8824 + _DAT_00bb8804;
  param_2[0xf0] = DAT_00bb8824;
  return;
}



#pragma code_seg(".text$00A6C7D5")
void  FUN_00a6c7d5(undefined2 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_009eef04();
  if (0x7fff < iVar1) {
    *param_1 = 0x7fff;
    return;
  }
  if (iVar1 < -0x8000) {
    *param_1 = 0x8000;
    return;
  }
  *param_1 = (short)iVar1;
  return;
}



#pragma code_seg(".text$00A6C808")
void __fastcall FUN_00a6c808(int param_1, int _edx, int param_2)
{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iStack00000008;
  int local_24;
  int local_1c;
  int local_18;
  int local_c;
  
  bVar4 = *(char *)(param_1 + 0x4a0c) - 1U & 0xf;
  *(byte *)(param_1 + 0x4a0c) = bVar4;
  uVar5 = bVar4 & 1 ^ 1;
  iVar1 = *(int *)(param_1 + 0x4a40);
  iVar6 = bVar4 + uVar5;
  if (0 < iVar1) {
    local_18 = param_2;
    local_c = param_1 + 4;
    local_24 = iVar1;
    do {
      ((uint (__fastcall*)())FUN_00a6b918)();
      if (param_2 != 0) {
        iStack00000008 = local_18;
        local_1c = 0x10;
        pfVar2 = (float *)(local_c + uVar5 * 0x480);
        pfVar3 = (float *)(&DAT_00b001a0 + iVar6 * -4);
        do {
          pfVar8 = pfVar3;
          pfVar7 = pfVar2;
          ((uint (*)())FUN_00a6c7d5)(iStack00000008,
                       ((((((((pfVar8[0xe] * pfVar7[0xe] +
                              pfVar8[0xc] * pfVar7[0xc] +
                              pfVar8[10] * pfVar7[10] +
                              pfVar8[8] * pfVar7[8] +
                              pfVar8[6] * pfVar7[6] +
                              pfVar8[4] * pfVar7[4] + *pfVar8 * *pfVar7 + pfVar8[2] * pfVar7[2]) -
                             pfVar8[1] * pfVar7[1]) - pfVar8[3] * pfVar7[3]) - pfVar8[5] * pfVar7[5]
                           ) - pfVar8[7] * pfVar7[7]) - pfVar8[9] * pfVar7[9]) -
                        pfVar8[0xb] * pfVar7[0xb]) - pfVar8[0xd] * pfVar7[0xd]) -
                       pfVar8[0xf] * pfVar7[0xf]);
          iStack00000008 = iStack00000008 + iVar1 * 2;
          local_1c = local_1c + -1;
          pfVar2 = pfVar7 + 0x10;
          pfVar3 = pfVar8 + 0x20;
        } while (local_1c != 0);
        ((uint (*)())FUN_00a6c7d5)(iStack00000008,
                     pfVar8[0x2e] * pfVar7[0x1e] +
                     pfVar8[0x2c] * pfVar7[0x1c] +
                     pfVar8[0x2a] * pfVar7[0x1a] +
                     pfVar8[0x28] * pfVar7[0x18] +
                     pfVar8[0x26] * pfVar7[0x16] +
                     pfVar8[0x24] * pfVar7[0x14] +
                     pfVar8[0x20] * pfVar7[0x10] + pfVar8[0x22] * pfVar7[0x12]);
        iStack00000008 = iStack00000008 + iVar1 * 2;
        pfVar8 = pfVar8 + iVar6 * 2;
        local_1c = 0xf;
        do {
          ((uint (*)())FUN_00a6c7d5)(iStack00000008,
                       ((((((((((((((-(pfVar8[-1] * *pfVar7) - pfVar8[-2] * pfVar7[1]) -
                                   pfVar8[-3] * pfVar7[2]) - pfVar8[-4] * pfVar7[3]) -
                                 pfVar8[-5] * pfVar7[4]) - pfVar8[-6] * pfVar7[5]) -
                               pfVar8[-7] * pfVar7[6]) - pfVar8[-8] * pfVar7[7]) -
                             pfVar8[-9] * pfVar7[8]) - pfVar8[-10] * pfVar7[9]) -
                           pfVar8[-0xb] * pfVar7[10]) - pfVar8[-0xc] * pfVar7[0xb]) -
                         pfVar8[-0xd] * pfVar7[0xc]) - pfVar8[-0xe] * pfVar7[0xd]) -
                       pfVar8[-0xf] * pfVar7[0xe]) - pfVar7[0xf] * *pfVar8);
          iStack00000008 = iStack00000008 + iVar1 * 2;
          pfVar7 = pfVar7 + -0x10;
          pfVar8 = pfVar8 + -0x20;
          local_1c = local_1c + -1;
        } while (local_1c != 0);
      }
      local_18 = local_18 + 2;
      local_c = local_c + 0x900;
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  return;
}



#pragma code_seg(".text$00A6CAC0")
void __fastcall FUN_00a6cac0(int *param_1, int _edx, int param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (*param_1 - param_1[1]) / 0x14 + param_2;
  if ((-1 < iVar4) && (iVar4 < 6)) {
    *param_1 = *param_1 + param_2 * 0x14;
    return;
  }
  if (iVar4 < 1) {
    iVar3 = (iVar4 + 1) / 6 + -1;
  }
  else {
    iVar3 = iVar4 / 6;
  }
  piVar1 = (int *)(param_1[3] + iVar3 * 4);
  param_1[3] = (int)piVar1;
  iVar2 = *piVar1;
  param_1[1] = iVar2;
  param_1[2] = iVar2 + 0x78;
  *param_1 = param_1[1] + (iVar4 + iVar3 * -6) * 0x14;
  return;
}



#pragma code_seg(".text$00A6CB50")
int * __fastcall FUN_00a6cb50(int *param_1, int _edx, int *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_2;
  iVar3 = (param_2[1] - *param_2) / 0x18;
  iVar2 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar3 != 0) {
    iVar2 = FUN_0090cf54(iVar3 * 0x18);
  }
  *param_1 = iVar2;
  param_1[1] = iVar2;
  param_1[2] = iVar2 + iVar3 * 0x18;
  iVar3 = FUN_0082c140(*piVar1,piVar1[1],iVar2,&param_2);
  param_1[1] = iVar3;
  return param_1;
}



#pragma code_seg(".text$00A6CBC0")
int __fastcall FUN_00a6cbc0(int *param_1)
{
  return (param_1[4] - param_1[5]) / 0x14 + (param_1[7] - param_1[3] >> 2) * 6 +
         (param_1[2] - *param_1) / 0x14 + -6;
}



#pragma code_seg(".text$00A6CC10")
void  FUN_00a6cc10(int *param_1, int *param_2, char param_3)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  param_1 = (int *)*param_1;
  piVar4 = (int *)*param_1;
  if (piVar4 != param_1) {
    iVar1 = param_2[1];
    piVar3 = piVar4;
    do {
      if ((iVar1 == piVar3[3]) && (param_2[3] == piVar3[5])) {
        if (*param_2 == piVar3[4]) {
          piVar3[4] = param_2[2];
          return;
        }
        if (param_2[2] == piVar3[2]) {
          piVar3[2] = *param_2;
          return;
        }
      }
      if ((*param_2 == piVar3[2]) && (param_2[2] == piVar3[4])) {
        if (iVar1 == piVar3[5]) {
          piVar3[5] = param_2[3];
          return;
        }
        if (param_2[3] == piVar3[3]) {
          piVar3[3] = iVar1;
          return;
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != param_1);
  }
  if (param_3 != '\0') {
    piVar3 = (int *)FUN_0090cf54(0x18);
    if (piVar3 + 2 != (int *)0x0) {
      piVar3[2] = *param_2;
      piVar3[3] = param_2[1];
      piVar3[4] = param_2[2];
      piVar3[5] = param_2[3];
    }
    puVar2 = (undefined4 *)piVar4[1];
    *piVar3 = (int)piVar4;
    piVar3[1] = (int)puVar2;
    *puVar2 = piVar3;
    piVar4[1] = (int)piVar3;
    return;
  }
  piVar4 = (int *)FUN_0090cf54(0x18);
  if (piVar4 + 2 != (int *)0x0) {
    piVar4[2] = *param_2;
    piVar4[3] = param_2[1];
    piVar4[4] = param_2[2];
    piVar4[5] = param_2[3];
  }
  puVar2 = (undefined4 *)param_1[1];
  *piVar4 = (int)param_1;
  piVar4[1] = (int)puVar2;
  *puVar2 = piVar4;
  param_1[1] = (int)piVar4;
  return;
}



#pragma code_seg(".text$00A6CD10")
undefined4 __fastcall FUN_00a6cd10(undefined4 *param_1, int _edx, undefined4 param_2)
{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  ((uint (__fastcall*)())FUN_00a6cac0)(param_2);
  return uVar1;
}



#pragma code_seg(".text$00A6CD60")
void __fastcall FUN_00a6cd60(int param_1, int _edx, int param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int local_14 [3];
  undefined4 local_8;
  undefined4 local_4;
  
  ((uint (__fastcall*)())FUN_00a6cb50)(param_2);
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  uVar2 = *(undefined4 *)(param_2 + 0x10);
  local_8 = uVar1;
  local_4 = uVar2;
  if ((uint)(*(int *)(param_1 + 0x24) - (*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x20) >> 2))
      < 2) {
    FUN_008ec5b0(1,0);
  }
  uVar4 = FUN_0090cf54(0x78);
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4) = uVar4;
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 != 0) {
    ((uint (__fastcall*)())FUN_00a6cb50)(local_14);
    *(undefined4 *)(iVar3 + 0xc) = uVar1;
    *(undefined4 *)(iVar3 + 0x10) = uVar2;
  }
  piVar5 = (int *)(*(int *)(param_1 + 0x1c) + 4);
  *(int **)(param_1 + 0x1c) = piVar5;
  iVar3 = *piVar5;
  *(int *)(param_1 + 0x14) = iVar3;
  *(int *)(param_1 + 0x18) = iVar3 + 0x78;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x14);
  if (local_14[0] != 0) {
    FUN_0090cf63(local_14[0]);
  }
  return;
}



#pragma code_seg(".text$00A6CE10")
void __fastcall FUN_00a6ce10(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1[3] + 4);
  if (piVar3 < (int *)param_1[7]) {
    do {
      piVar1 = (int *)*piVar3;
      piVar2 = piVar1 + 0x1e;
      for (; piVar1 != piVar2; piVar1 = piVar1 + 5) {
        if (*piVar1 != 0) {
          FUN_0090cf63(*piVar1);
        }
      }
      if (*piVar3 != 0) {
        FUN_0090cf63(*piVar3);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 < (int *)param_1[7]);
  }
  piVar3 = (int *)*param_1;
  if (param_1[3] == param_1[7]) {
    piVar2 = (int *)param_1[4];
    for (; piVar3 != piVar2; piVar3 = piVar3 + 5) {
      if (*piVar3 != 0) {
        FUN_0090cf63(*piVar3);
      }
    }
  }
  else {
    piVar2 = (int *)param_1[2];
    for (; piVar3 != piVar2; piVar3 = piVar3 + 5) {
      if (*piVar3 != 0) {
        FUN_0090cf63(*piVar3);
      }
    }
    piVar3 = (int *)param_1[4];
    for (piVar2 = (int *)param_1[5]; piVar2 != piVar3; piVar2 = piVar2 + 5) {
      if (*piVar2 != 0) {
        FUN_0090cf63(*piVar2);
      }
    }
    if (param_1[5] != 0) {
      FUN_0090cf63(param_1[5]);
    }
  }
  param_1[4] = *param_1;
  param_1[5] = param_1[1];
  param_1[6] = param_1[2];
  param_1[7] = param_1[3];
  return;
}



#pragma code_seg(".text$00A6CF00")
void __fastcall FUN_00a6cf00(int param_1, int _edx, uint *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int **ppiVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int *local_e8;
  undefined1 local_e1;
  int *local_e0;
  uint local_dc;
  int *local_d8;
  int *local_d4;
  uint local_d0;
  uint local_cc;
  int *local_c8;
  int *local_c4;
  uint local_c0;
  int *local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  uint local_88;
  uint local_84;
  int *local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_6c;
  int local_68;
  int local_60;
  uint local_54;
  int *local_50;
  int *local_4c;
  uint local_48;
  int *local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  int *local_10;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x2c) = param_4;
  *(undefined4 *)(param_1 + 0x28) = param_3;
  *(undefined4 *)(param_1 + 0x30) = param_5;
  local_7c = param_1;
  ((uint (__fastcall*)())FUN_00a6ce10)();
  uVar6 = *(uint *)(param_1 + 0x30);
  local_88 = (*param_2 - 1) + uVar6;
  local_84 = (param_2[1] - 1) + uVar6;
  local_88 = local_88 - local_88 % uVar6;
  local_84 = local_84 - local_84 % uVar6;
  local_d0 = local_88 * local_84;
  local_dc = local_88 / *(uint *)(param_1 + 0x2c);
  piVar3 = (int *)(local_84 / *(uint *)(param_1 + 0x2c));
  local_e8 = piVar3;
  local_c8 = (int *)FUN_0090cf54(0x18);
  *local_c8 = (int)local_c8;
  local_c8[1] = (int)local_c8;
  local_80 = local_c8;
  local_d8 = (int *)FUN_0090cf54(0x18);
  *local_d8 = (int)local_d8;
  local_d8[1] = (int)local_d8;
  local_c4 = (int *)FUN_0090cf54(0x18);
  local_e0 = local_c4;
  *local_c4 = (int)local_c4;
  local_c4[1] = (int)local_c4;
  local_10 = (int *)0x0;
  local_d4 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    do {
      local_cc = 0;
      if (local_dc != 0) {
        local_78 = 0;
        local_74 = 0;
        local_70 = 0;
        local_a0 = 0;
        local_9c = 0;
        do {
          iVar5 = *(int *)(param_1 + 0x2c);
          iVar10 = iVar5 * local_cc;
          iVar11 = (iVar5 - *param_2) + iVar10;
          local_a8 = iVar10;
          local_a4 = iVar5 * (int)local_d4;
          local_98 = iVar5;
          local_94 = iVar5;
          if (0 < iVar11) {
            local_98 = iVar5 - iVar11;
          }
          iVar11 = (iVar5 - param_2[1]) + iVar5 * (int)local_d4;
          if (0 < iVar11) {
            local_94 = iVar5 - iVar11;
          }
          puVar7 = *(undefined4 **)(param_1 + 0x10);
          local_68 = iVar5;
          local_6c = iVar5;
          if (puVar7 == (undefined4 *)(*(int *)(param_1 + 0x18) + -0x14)) {
            ((uint (__fastcall*)())FUN_00a6cd60)(&local_78);
          }
          else {
            if (puVar7 != (undefined4 *)0x0) {
              puVar7[2] = 0;
              *puVar7 = 0;
              puVar7[1] = 0;
              puVar7[2] = 0;
              uVar4 = FUN_0082c140(0,0,0,&local_e1);
              puVar7[1] = uVar4;
              puVar7[3] = iVar5;
              puVar7[4] = iVar5;
            }
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 0x14;
          }
          iVar5 = *(int *)(param_1 + 0x10);
          local_38 = *(int *)(param_1 + 0x18);
          if (iVar5 == *(int *)(param_1 + 0x14)) {
            iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + -4) + 0x78;
          }
          piVar3 = *(int **)(iVar5 + -0x10);
          if (piVar3 == *(int **)(iVar5 + -0xc)) {
            FUN_0082cdf0(piVar3,&local_a8,&local_e1,1,1);
          }
          else {
            if (piVar3 != (int *)0x0) {
              *piVar3 = iVar10;
              piVar3[1] = local_a4;
              piVar3[2] = local_a0;
              piVar3[3] = local_9c;
              piVar3[4] = local_98;
              piVar3[5] = local_94;
            }
            *(int *)(iVar5 + -0x10) = *(int *)(iVar5 + -0x10) + 0x18;
          }
          local_cc = local_cc + 1;
        } while (local_cc < local_dc);
      }
      local_d4 = (int *)((int)local_d4 + 1);
    } while (local_d4 < local_e8);
  }
  iVar5 = *(int *)(param_1 + 0x2c);
  uVar6 = iVar5 * (int)local_e8;
  uVar13 = iVar5 * local_dc;
  local_d0 = local_d0 - iVar5 * iVar5 * (int)local_e8 * local_dc;
  if ((uVar13 < *param_2) && (uVar6 != 0)) {
    puVar7 = (undefined4 *)FUN_0090cf54(0x18);
    if (puVar7 + 2 != (uint *)0x0) {
      puVar7[2] = uVar13;
      puVar7[3] = 0;
      puVar7[4] = local_88;
      puVar7[5] = uVar6;
    }
    puVar1 = (undefined4 *)local_e0[1];
    *puVar7 = local_e0;
    puVar7[1] = puVar1;
    *puVar1 = puVar7;
    local_e0[1] = (int)puVar7;
  }
  if (uVar6 < param_2[1]) {
    puVar7 = (undefined4 *)FUN_0090cf54(0x18);
    if (puVar7 + 2 != (undefined4 *)0x0) {
      puVar7[2] = 0;
      puVar7[3] = uVar6;
      puVar7[4] = local_88;
      puVar7[5] = local_84;
    }
    puVar1 = (undefined4 *)local_e0[1];
    *puVar7 = local_e0;
    puVar7[1] = puVar1;
    *puVar1 = puVar7;
    local_e0[1] = (int)puVar7;
  }
  *(undefined4 *)(param_1 + 0x34) = 1;
  if ((int *)*local_e0 != local_e0) {
    do {
      piVar3 = local_c4;
      local_4c = local_d8;
      local_c4 = local_d8;
      local_d8 = piVar3;
      if ((int *)*piVar3 != piVar3) {
        do {
          if ((int *)*local_c8 == local_c8) {
            iVar5 = *(int *)(local_7c + 0x28);
            iVar10 = iVar5;
            for (uVar6 = iVar5 * iVar5;
                ((uVar6 < local_d0 &&
                 (uVar6 < (uint)(*(int *)(local_7c + 0x2c) * *(int *)(local_7c + 0x2c)))) &&
                (iVar5 = iVar5 * 2, uVar6 * 2 < local_d0)); uVar6 = uVar6 * 4) {
              iVar10 = iVar10 * 2;
            }
            puVar7 = *(undefined4 **)(local_7c + 0x10);
            local_e8 = (int *)(local_7c + 0x10);
            local_78 = 0;
            local_74 = 0;
            local_70 = 0;
            local_6c = iVar5;
            local_68 = iVar10;
            if (puVar7 == (undefined4 *)(*(int *)(local_7c + 0x18) + -0x14)) {
              ((uint (__fastcall*)())FUN_00a6cd60)(&local_78);
            }
            else {
              if (puVar7 != (undefined4 *)0x0) {
                puVar7[2] = 0;
                *puVar7 = 0;
                puVar7[1] = 0;
                puVar7[2] = 0;
                uVar4 = FUN_0082c140(0,0,0,&local_e1);
                puVar7[1] = uVar4;
                puVar7[3] = iVar5;
                puVar7[4] = iVar10;
              }
              *local_e8 = *local_e8 + 0x14;
            }
            iVar11 = *local_e8;
            local_8 = local_e8[2];
            if (iVar11 == local_e8[1]) {
              iVar11 = *(int *)(local_e8[3] + -4) + 0x78;
            }
            local_10 = (int *)(iVar11 + -0x14);
            iVar11 = *local_c8;
            piVar3 = (int *)FUN_0090cf54(0x18);
            if (piVar3 + 2 != (int *)0x0) {
              piVar3[2] = 0;
              piVar3[3] = 0;
              piVar3[4] = iVar5;
              piVar3[5] = iVar10;
            }
            puVar7 = *(undefined4 **)(iVar11 + 4);
            *piVar3 = iVar11;
            piVar3[1] = (int)puVar7;
            *puVar7 = piVar3;
            *(int **)(iVar11 + 4) = piVar3;
          }
          piVar15 = local_10;
          iVar5 = *local_d8;
          local_b8 = *(int *)(iVar5 + 8);
          local_b4 = *(int *)(iVar5 + 0xc);
          local_44 = (int *)(*(int *)(iVar5 + 0x14) - local_b4);
          local_48 = *(int *)(iVar5 + 0x10) - local_b8;
          piVar3 = (int *)*local_c8;
          uVar6 = 0;
          local_b0 = *(int *)(iVar5 + 0x10);
          local_ac = *(int *)(iVar5 + 0x14);
          local_dc = 0;
          if (piVar3 != local_c8) {
            local_e8 = local_44;
            local_dc = local_48;
            do {
              local_e0 = (int *)(piVar3[5] - piVar3[3]);
              local_cc = piVar3[4] - piVar3[2];
              ppiVar9 = &local_e8;
              if ((int *)(piVar3[5] - piVar3[3]) <= local_44) {
                ppiVar9 = &local_e0;
              }
              puVar12 = &local_dc;
              if ((uint)(piVar3[4] - piVar3[2]) <= local_48) {
                puVar12 = &local_cc;
              }
              uVar13 = (int)*ppiVar9 * *puVar12;
              if (uVar6 <= uVar13 && uVar13 - uVar6 != 0) {
                local_c0 = *puVar12;
                local_bc = *ppiVar9;
                local_d4 = piVar3;
                uVar6 = uVar13;
              }
              piVar3 = (int *)*piVar3;
            } while (piVar3 != local_c8);
            local_dc = uVar6;
          }
          iVar5 = local_d4[2];
          iVar10 = local_d4[3];
          local_88 = local_d4[4];
          local_84 = local_d4[5];
          local_60 = local_b4;
          iVar11 = (local_b8 - *param_2) + local_c0;
          local_90 = iVar5;
          local_54 = local_c0;
          local_50 = local_bc;
          if (0 < iVar11) {
            local_54 = local_c0 - iVar11;
          }
          iVar11 = (int)local_bc + (local_b4 - param_2[1]);
          if (0 < iVar11) {
            local_50 = (int *)((int)local_bc - iVar11);
          }
          piVar3 = (int *)local_10[1];
          if (piVar3 == (int *)local_10[2]) {
            local_e0 = (int *)(((int)piVar3 - *local_10) / 0x18);
            local_e8 = (int *)0x1;
            ppiVar9 = &local_e8;
            if (local_e0 != (int *)0x0) {
              ppiVar9 = &local_e0;
            }
            local_e8 = (int *)((int)*ppiVar9 + (int)local_e0);
            if (local_e8 == (int *)0x0) {
              local_e0 = (int *)0x0;
            }
            else {
              local_e0 = (int *)FUN_0090cf54((int)local_e8 * 0x18);
            }
            piVar8 = local_e0;
            for (piVar14 = (int *)*piVar15; piVar14 != piVar3; piVar14 = piVar14 + 6) {
              if (piVar8 != (int *)0x0) {
                *piVar8 = *piVar14;
                piVar8[1] = piVar14[1];
                piVar8[2] = piVar14[2];
                piVar8[3] = piVar14[3];
                piVar8[4] = piVar14[4];
                piVar8[5] = piVar14[5];
                iVar5 = local_90;
                piVar15 = local_10;
              }
              piVar8 = piVar8 + 6;
            }
            if (piVar8 != (int *)0x0) {
              *piVar8 = local_b8;
              piVar8[1] = local_b4;
              piVar8[2] = iVar5;
              piVar8[3] = iVar10;
              piVar8[4] = local_54;
              piVar8[5] = (int)local_50;
            }
            if (*piVar15 != 0) {
              FUN_0090cf63(*piVar15);
            }
            *piVar15 = (int)local_e0;
            piVar15[1] = (int)(piVar8 + 6);
            piVar15[2] = (int)(local_e0 + (int)local_e8 * 6);
          }
          else {
            if (piVar3 != (int *)0x0) {
              *piVar3 = local_b8;
              piVar3[1] = local_b4;
              piVar3[2] = iVar5;
              piVar3[3] = iVar10;
              piVar3[4] = local_54;
              piVar3[5] = (int)local_50;
            }
            local_10[1] = local_10[1] + 0x18;
          }
          piVar3 = local_bc;
          uVar6 = local_c0;
          local_e8 = (int *)((piVar15[1] - *piVar15) / 0x18);
          ppiVar9 = &local_e8;
          if (local_e8 <= *(int **)(local_7c + 0x34)) {
            ppiVar9 = (int **)(local_7c + 0x34);
          }
          *(int **)(local_7c + 0x34) = *ppiVar9;
          local_d0 = local_d0 - local_dc;
          iVar11 = *local_d4;
          uVar13 = local_88 - iVar5;
          piVar14 = (int *)(local_84 - iVar10);
          piVar15 = (int *)local_d4[1];
          *piVar15 = iVar11;
          *(int **)(iVar11 + 4) = piVar15;
          FUN_0090cf63(local_d4);
          piVar15 = local_bc;
          if (piVar14 != piVar3) {
            local_1c = iVar10 + (int)local_bc;
            local_18 = local_88;
            local_14 = local_84;
            local_20 = iVar5;
            ((uint (*)())FUN_00a6cc10)(&local_80,&local_20,1);
          }
          uVar2 = local_c0;
          if (uVar13 != uVar6) {
            local_30 = iVar5 + local_c0;
            local_24 = iVar10 + (int)piVar15;
            local_28 = local_88;
            local_2c = iVar10;
            ((uint (*)())FUN_00a6cc10)(&local_80,&local_30,1);
          }
          piVar8 = local_44;
          uVar6 = local_48;
          piVar3 = (int *)*local_d8;
          iVar5 = *piVar3;
          piVar14 = (int *)piVar3[1];
          *piVar14 = iVar5;
          *(int **)(iVar5 + 4) = piVar14;
          FUN_0090cf63(piVar3);
          iVar5 = local_b4;
          if (piVar8 != piVar15) {
            local_a4 = local_b4 + (int)piVar15;
            local_a0 = local_b0;
            local_a8 = local_b8;
            local_9c = local_ac;
            ((uint (*)())FUN_00a6cc10)(&local_d8,&local_a8,1);
          }
          if (uVar6 != uVar2) {
            local_40 = uVar2 + local_b8;
            local_3c = iVar5;
            local_34 = iVar5 + (int)piVar15;
            local_38 = local_b0;
            ((uint (*)())FUN_00a6cc10)(&local_c4,&local_40,1);
          }
        } while ((int *)*local_d8 != local_d8);
      }
    } while ((int *)*local_4c != local_4c);
  }
  piVar15 = local_c4;
  piVar3 = (int *)*local_c4;
  while (piVar3 != piVar15) {
    piVar14 = (int *)*piVar3;
    FUN_0090cf63(piVar3);
    piVar3 = piVar14;
  }
  *piVar15 = (int)piVar15;
  piVar15[1] = (int)piVar15;
  FUN_0090cf63(piVar15);
  piVar15 = local_d8;
  piVar3 = (int *)*local_d8;
  while (piVar3 != piVar15) {
    piVar14 = (int *)*piVar3;
    FUN_0090cf63(piVar3);
    piVar3 = piVar14;
  }
  *piVar15 = (int)piVar15;
  piVar15[1] = (int)piVar15;
  FUN_0090cf63(piVar15);
  piVar15 = local_c8;
  piVar3 = (int *)*local_c8;
  while (piVar3 != piVar15) {
    piVar14 = (int *)*piVar3;
    FUN_0090cf63(piVar3);
    piVar3 = piVar14;
  }
  *piVar15 = (int)piVar15;
  piVar15[1] = (int)piVar15;
  FUN_0090cf63(piVar15);
  return;
}



#pragma code_seg(".text$00A6D82C")
undefined4  FUN_00a6d82c()
{
                    /* 0x66d82c  2  __export__GetMemoryReport */
  return DAT_00bb88ac;
}


