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
char __fastcall FUN_007c7e20(int *param_1, int _edx, float *param_2, float *param_3, undefined4 param_4, undefined4 param_5);
void __fastcall FUN_007caa60(int *param_1, int _edx, int param_2, int param_3, int param_4);
uint __fastcall FUN_007cba90(float *param_1, float *param_2);
uint __fastcall FUN_007cbc60(int param_1, int _edx, uint *param_2);
undefined4 __fastcall FUN_007cd330(int param_1, int _edx, float param_2, float param_3);
undefined4 __fastcall FUN_007cd810(int *param_1, int _edx, float *param_2);
undefined4 __fastcall FUN_007cde60(int param_1, int _edx, int param_2, int param_3);
uint __fastcall FUN_007ce900(int param_1, int _edx, int param_2);
void __fastcall FUN_007d7840(int *param_1, int _edx, char *param_2, char *param_3, char *param_4);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007d8b20(int *param_1, int _edx, undefined4 *param_2);
uint __fastcall FUN_007d8c80(int *param_1, int _edx, int param_2, int param_3, undefined4 param_4, float *param_5);
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ void __fastcall FUN_007dc3a0(uint param_1, int _edx, int param_2, float *param_3);
void __fastcall FUN_007dd410(int param_1, int _edx, undefined4 param_2, float *param_3);
uint FUN_004495c0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_00602160();
uint FUN_007c5370();
uint FUN_007c55c0();
uint FUN_007c5be0();
uint FUN_007c6d80();
uint FUN_007c6ec0();
uint FUN_007c9600();
uint FUN_007cbce0();
uint FUN_007cbd70();
uint FUN_007cbe40();
uint FUN_007cc000();
uint FUN_007cc290();
uint FUN_007cc650();
uint FUN_007ccc60();
uint FUN_007cd000();
uint FUN_007cd6e0();
uint FUN_007d2970();
uint FUN_007d2990();
uint FUN_007d29f0();
uint FUN_007d4070();
uint FUN_007d41e0();
uint FUN_007d4530();
uint FUN_007d68b0();
uint FUN_007d6950();
uint FUN_007d8340();
uint FUN_007dce60();
uint FUN_007dcf20();
uint FUN_007dd0d0();
uint FUN_007f7e50();
uint FUN_007f83f0();
uint FUN_007f9f50();
uint FUN_0080b9f0();
uint FUN_008793ec();
uint FUN_0090cf63();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00918ee2();
uint FUN_009eef04();
uint FUN_009efc60();
extern undefined DAT_00abb5c0;
extern undefined DAT_00abb5e0;
extern undefined DAT_00b0dc20;
extern undefined DAT_00b0dca4;
extern undefined DAT_00b0dca8;
extern undefined DAT_00b0dcac;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43dd8;
extern undefined DAT_00b4e268;
extern undefined DAT_00b4e334;
extern undefined DAT_00b4e370;
extern undefined _DAT_00b0dc58;
extern uint iRama6b79611;

#pragma code_seg(".text$007C7E20")
char __fastcall FUN_007c7e20(int *param_1, int _edx, float *param_2, float *param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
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
  char cVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  float *pfVar20;
  float *pfVar21;
  int iVar22;
  float *pfStack_f8;
  int iStack_f4;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  int *piStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  int *local_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float afStack_64 [12];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  float fStack_1c;
  float fStack_18;
  float *pfStack_10;
  float *pfStack_c;
  float *pfStack_8;
  undefined4 uStack_4;
  
  if (param_1[0x67] == 0) {
    return '\0';
  }
  local_c4 = param_1;
  cVar16 = (**(code **)(*param_1 + 0xf4))(param_2,param_3,param_4,0,param_5);
  if (cVar16 != '\0') {
    return '\x01';
  }
  if (-1e-05 < param_3[1]) {
    return '\0';
  }
  FUN_007c5be0(2);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *pfStack_f8 = *param_2;
  pfStack_f8[1] = fVar2;
  pfStack_f8[2] = fVar3;
  pfStack_f8[3] = DAT_00b0dc20;
  fVar2 = *param_3;
  fVar3 = param_3[1];
  fVar8 = param_2[1];
  fVar5 = param_2[1] / param_3[1];
  fVar4 = *param_2;
  pfStack_f8[6] = param_2[2] - param_3[2] * fVar5;
  pfStack_f8[4] = fVar4 - fVar2 * fVar5;
  pfStack_f8[5] = fVar8 - fVar3 * fVar5;
  pfStack_f8[7] = DAT_00b0dc20;
  iVar17 = (**(code **)(*(int *)param_1[0x67] + 0x1c))();
  afStack_64[0] = 1.0;
  afStack_64[1] = 0.0;
  afStack_64[2] = 0.0;
  afStack_64[0xb] = (float)(iVar17 << 4) - 0.01;
  afStack_64[3] = -0.01;
  afStack_64[4] = 0.0;
  afStack_64[5] = 0.0;
  afStack_64[6] = 1.0;
  afStack_64[7] = -0.01;
  afStack_64[8] = -1.0;
  afStack_64[9] = 0.0;
  afStack_64[10] = 0.0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0xbf800000;
  iVar17 = (**(code **)(*(int *)param_1[0x67] + 0x20))();
  pfVar20 = afStack_64 + 1;
  iVar22 = 4;
  fStack_28 = (float)(iVar17 << 4) - 0.01;
  do {
    fVar2 = *pfVar20;
    fVar3 = pfVar20[-1];
    fVar4 = pfVar20[1];
    uVar19 = 0;
    if (iStack_f4 - (int)pfStack_f8 >> 4 != 1) {
      iVar17 = 0;
      do {
        fVar8 = *(float *)(iVar17 + (int)pfStack_f8);
        fVar9 = *(float *)(iVar17 + 0x10 + (int)pfStack_f8);
        iVar1 = iVar17 + 0x10 + (int)pfStack_f8;
        fVar5 = *(float *)(iVar17 + 4 + (int)pfStack_f8);
        fVar10 = *(float *)(iVar1 + 4);
        fVar6 = *(float *)(iVar17 + 8 + (int)pfStack_f8);
        fVar11 = *(float *)(iVar1 + 8);
        fVar7 = *(float *)(iVar17 + 0xc + (int)pfStack_f8);
        fVar12 = *(float *)(iVar1 + 0xc);
        fVar13 = fVar8 * pfVar20[-1] + fVar5 * *pfVar20 + fVar6 * pfVar20[1] + fVar7 * pfVar20[2];
        fVar14 = fVar9 * pfVar20[-1] + fVar10 * *pfVar20 + fVar11 * pfVar20[1] + fVar12 * pfVar20[2]
        ;
        if (0.0 <= fVar13) {
          if (fVar14 < 0.0) {
            fVar13 = fVar13 / (fVar13 - fVar14);
            fStack_90 = fVar10 * fVar13;
            fStack_8c = fVar11 * fVar13;
            fStack_88 = fVar12 * fVar13;
            fStack_c8 = 1.0 - fVar13;
            fStack_d4 = fVar8 * fStack_c8;
            fStack_d0 = fVar5 * fStack_c8;
            fStack_cc = fVar6 * fStack_c8;
            fStack_c8 = fVar7 * fStack_c8;
            fStack_74 = fStack_d4 + fVar9 * fVar13;
            fStack_70 = fStack_d0 + fStack_90;
            fStack_6c = fStack_cc + fStack_8c;
            fStack_68 = fStack_c8 + fStack_88;
            FUN_007c6ec0(iVar1,&fStack_74);
            uVar19 = uVar19 + 1;
            iVar17 = iVar17 + 0x10;
          }
        }
        else {
          fVar15 = fVar7 * 0.0 + fVar5 * fVar2 + fVar6 * fVar4 + fVar3 * fVar8 + pfVar20[2];
          fStack_a4 = fVar3 * fVar15;
          fStack_a0 = fVar2 * fVar15;
          fStack_9c = fVar4 * fVar15;
          fStack_1c = fVar6 - fStack_9c;
          fStack_18 = fVar7 - fVar15 * 0.0;
          *(float *)(iVar17 + (int)pfStack_f8) = fVar8 - fStack_a4;
          *(float *)(iVar17 + 4 + (int)pfStack_f8) = fVar5 - fStack_a0;
          *(float *)(iVar17 + 8 + (int)pfStack_f8) = fVar6 - fStack_9c;
          *(float *)(iVar17 + 0xc + (int)pfStack_f8) = fStack_18;
          if (0.0 < fVar14) {
            fVar13 = fVar13 / (fVar13 - fVar14);
            fStack_80 = fVar10 * fVar13;
            fStack_7c = fVar11 * fVar13;
            fStack_78 = fVar12 * fVar13;
            fStack_b8 = 1.0 - fVar13;
  /* GX-TODO: local_c4 = (int *)(fVar8 * fStack_b8); */
            fStack_c0 = fVar5 * fStack_b8;
            fStack_bc = fVar6 * fStack_b8;
            fStack_b8 = fVar7 * fStack_b8;
  /* GX-TODO: fStack_e8 = (float)local_c4 + fVar9 * fVar13; */
            fStack_e4 = fStack_c0 + fStack_80;
            fStack_e0 = fStack_bc + fStack_7c;
            fStack_dc = fStack_b8 + fStack_78;
            FUN_007c6ec0(pfStack_f8 + (uVar19 + 1) * 4,&fStack_e8);
            param_1 = piStack_d8;
            break;
          }
        }
        uVar19 = uVar19 + 1;
        iVar17 = iVar17 + 0x10;
        param_1 = piStack_d8;
      } while (uVar19 < (iStack_f4 - (int)pfStack_f8 >> 4) - 1U);
    }
    if (*(float *)(iStack_f4 + -0x10) * pfVar20[-1] +
        *(float *)(iStack_f4 + -4) * pfVar20[2] +
        *(float *)(iStack_f4 + -0xc) * *pfVar20 + *(float *)(iStack_f4 + -8) * pfVar20[1] < 0.0) {
      fVar8 = *(float *)(iStack_f4 + -4) * 0.0 +
              fVar3 * *(float *)(iStack_f4 + -0x10) +
              fVar2 * *(float *)(iStack_f4 + -0xc) + fVar4 * *(float *)(iStack_f4 + -8) + pfVar20[2]
      ;
      fStack_b0 = fVar2 * fVar8;
      fStack_ac = fVar4 * fVar8;
      fStack_a8 = fVar8 * 0.0;
      *(float *)(iStack_f4 + -0x10) = *(float *)(iStack_f4 + -0x10) - fVar3 * fVar8;
      *(float *)(iStack_f4 + -0xc) = *(float *)(iStack_f4 + -0xc) - fStack_b0;
      *(float *)(iStack_f4 + -8) = *(float *)(iStack_f4 + -8) - fStack_ac;
      *(float *)(iStack_f4 + -4) = *(float *)(iStack_f4 + -4) - fStack_a8;
    }
    pfVar20 = pfVar20 + 4;
    iVar22 = iVar22 + -1;
  } while (iVar22 != 0);
  uVar19 = 0;
  uVar18 = (iStack_f4 - (int)pfStack_f8 >> 4) - 2;
  pfVar20 = pfStack_8;
  if (uVar18 != 0) {
    pfVar21 = pfStack_f8 + 5;
    uVar19 = 0;
    do {
      pfVar20 = pfStack_8;
      fStack_dc = pfVar21[2] - pfVar21[-2];
      fStack_e0 = pfVar21[1] - pfVar21[-3];
      fStack_e4 = *pfVar21 - pfVar21[-4];
      fStack_e8 = pfVar21[-1] - pfVar21[-5];
      cVar16 = (**(code **)(*param_1 + 0xf4))(pfVar21 + -5,&fStack_e8,pfStack_8,0,uStack_4);
      if ((cVar16 != '\0') &&
         (fVar2 = (*pfVar20 - pfVar21[-1]) * (pfVar21[-1] - pfVar21[-5]) +
                  (pfVar20[1] - *pfVar21) * (*pfVar21 - pfVar21[-4]) +
                  (pfVar20[2] - pfVar21[1]) * (pfVar21[1] - pfVar21[-3]),
         fVar2 < 0.0 != (fVar2 == 0.0))) {
        cVar16 = '\x01';
        goto LAB_007c85df;
      }
      uVar19 = uVar19 + 1;
      pfVar21 = pfVar21 + 4;
    } while (uVar19 < uVar18);
  }
  pfVar21 = pfStack_f8 + uVar19 * 4;
  fStack_dc = pfStack_f8[uVar19 * 4 + 7] - pfVar21[3];
  fStack_e0 = pfVar21[6] - pfVar21[2];
  fStack_e4 = pfVar21[5] - pfVar21[1];
  fStack_e8 = pfVar21[4] - *pfVar21;
  cVar16 = (**(code **)(*param_1 + 0xf4))(pfVar21,&fStack_e8,pfVar20,1,uStack_4);
  if (cVar16 != '\0') {
LAB_007c85df:
    fVar2 = (pfVar20[1] - pfStack_10[1]) / pfStack_c[1];
    *pfVar20 = fVar2 * *pfStack_c + *pfStack_10;
    pfVar20[2] = fVar2 * pfStack_c[2] + pfStack_10[2];
  }
  if (pfStack_f8 != (float *)0x0) {
    FUN_0090cf63(pfStack_f8);
  }
  return cVar16;
}



#pragma code_seg(".text$007CAA60")
void __fastcall FUN_007caa60(int *param_1, int _edx, int param_2, int param_3, int param_4)
{
  int iVar1;
  
  if (param_2 != param_4) {
    if (param_1[0x71] != param_1[0x72]) {
      FUN_007c9600();
    }
    iVar1 = *(int *)(*(int *)(param_1[0x12] + 0x18) + 0x15c);
  /* GX-TODO: (**(code **)(*param_1 + 0xe4))(CONCAT31((int3)((uint)iVar1 >> 8),param_4 < iVar1)); */
    *(undefined1 *)((int)param_1 + 0x109) = 1;
    *(undefined1 *)((int)param_1 + 0x65) = 0;
    *(float *)(param_1[0x47] + 0x10) = (float)param_3;
    *(int *)(param_1[0x47] + 0x14) = param_4;
    *(int *)(param_1[0x47] + 0x18) = param_4;
    FUN_007c5370(param_2,param_2,param_4,param_4);
    FUN_007f9f50(param_1 + 0x1c,param_1 + 0x1e);
    FUN_007c55c0();
    *(undefined1 *)(param_1 + 0x58) = 0;
    *(undefined1 *)(param_1 + 0x5d) = 0;
    param_1[0x57] = param_1[0x57] + 1;
    FUN_007c6d80();
  }
  return;
}



#pragma code_seg(".text$007CBA90")
uint __fastcall FUN_007cba90(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *unaff_ESI;
  ushort uVar7;
  
  fVar5 = ABS(param_1[1]);
  uVar7 = (ushort)(fVar5 < 0.0001f) << 8 | (ushort)NAN(fVar5) << 10 |
          (ushort)(fVar5 == 0.0001f) << 0xe;
  if (fVar5 >= 0.0001f) {
    fVar5 = (-1.0f / param_1[1]) * param_2[1];
    uVar7 = (ushort)(fVar5 < 0.0f) << 8 | (ushort)NAN(fVar5) << 10 | (ushort)(fVar5 == 0.0f) << 0xe;
    if (fVar5 >= 0.0f) {
      fVar1 = *param_1;
      fVar2 = param_1[1];
      fVar3 = *param_2;
      fVar4 = param_2[1];
      fVar6 = fVar5 * param_1[2] + param_2[2];
      unaff_ESI[2] = fVar6;
      *unaff_ESI = fVar5 * fVar1 + fVar3;
      unaff_ESI[1] = fVar5 * fVar2 + fVar4;
  /* GX-TODO: return CONCAT31((int3)((uint)fVar6 >> 8),1); */
    }
  }
  return (uint)uVar7;
}



#pragma code_seg(".text$007CBC60")
uint __fastcall FUN_007cbc60(int param_1, int _edx, uint *param_2)
{
  uint uVar1;
  
  if (((*param_2 & 0x7f800000) != 0x7f800000) || ((*param_2 & 0x7fffff) == 0)) {
    if (((param_2[1] & 0x7f800000) != 0x7f800000) || ((param_2[1] & 0x7fffff) == 0)) {
      if (((param_2[2] & 0x7f800000) != 0x7f800000) || ((param_2[2] & 0x7fffff) == 0)) {
        *(uint *)(param_1 + 0x50) = *param_2;
        *(uint *)(param_1 + 0x54) = param_2[1];
        uVar1 = param_2[2];
        *(uint *)(param_1 + 0x58) = uVar1;
  /* GX-TODO: return CONCAT31((int3)(uVar1 >> 8),1); */
      }
    }
  }
  return (uint)param_2 & 0xffffff00;
}



#pragma code_seg(".text$007CD330")
undefined4 __fastcall FUN_007cd330(int param_1, int _edx, float param_2, float param_3)
{
  float *pfVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *unaff_EBX;
  int *unaff_ESI;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float local_24;
  float local_20;
  float local_1c;
  int *local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  fVar6 = (float10)fcos((float10)param_2);
  pfVar1 = (float *)(param_1 + 0x44);
  local_24 = 0.0;
  local_20 = 0.0;
  fVar7 = (float10)fsin((float10)param_2);
  fVar8 = (float10)param_3 * (float10)*(float *)(param_1 + 0xb8 + *(int *)(param_1 + 0x108) * 4);
  local_1c = (float)(fVar6 * fVar8);
  /* GX-TODO: local_18 = (int *)(float)(-fVar7 * fVar8); */
  FUN_007cbce0(pfVar1,&local_24);
  local_14 = local_24 + local_1c;
  /* GX-TODO: local_10 = local_20 + (float)local_18; */
  local_1c = 0.0;
  local_18 = (int *)0x0;
  FUN_007cc650(&local_24,&local_14,&local_1c);
  FUN_007cbd70(&local_1c,pfVar1);
  local_c = DAT_00b4e268;
  local_8 = DAT_00b4e268;
  local_4 = DAT_00b4e268;
  piVar3 = (int *)FUN_00602160();
  cVar2 = (**(code **)(*piVar3 + 0xc))(pfVar1,param_1 + 0x5c,0,&local_c,1);
  if (cVar2 == '\0') {
    cVar2 = ((uint (__fastcall*)())FUN_007cba90)();
    if (cVar2 == '\0') goto LAB_007cd42b;
  }
  *pfVar1 = local_20;
  *(float *)(param_1 + 0x48) = local_1c;
  *(int **)(param_1 + 0x4c) = local_18;
LAB_007cd42b:
  piVar3 = (int *)0x0;
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_007cc290();
    if (DAT_00b43dd8 != 0) {
      FUN_007f83f0(param_1);
      if (*(int *)(param_1 + 0x14c) == *(int *)(param_1 + 0x150)) {
        FUN_007ccc60();
      }
    }
    local_10 = 0.0;
    piVar4 = (int *)FUN_008793ec();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x14))(0x4fa845b,0x652294c7,&local_10);
    }
    iVar5 = FUN_009133da(0x2c);
    if (iVar5 != 0) {
      piVar3 = (int *)FUN_009134d6();
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    (**(code **)(*piVar3 + 0x14))(0x4a9f2ffe);
    (**(code **)(*piVar3 + 0x30))(param_1);
    (**(code **)(*local_18 + 0xc))(piVar3);
    (**(code **)(*piVar3 + 0x14))(0xa6b79611);
    (**(code **)(*piVar3 + 0x30))(param_1 + 0x100);
    (**(code **)(*piVar3 + 0x44))(param_1 + 0x110);
    (**(code **)(*unaff_EBX + 0xc))(piVar3);
    (**(code **)(*piVar3 + 0x14))(0xa6b79612);
    (**(code **)(*unaff_ESI + 0xc))(piVar3);
    (**(code **)(*piVar3 + 8))();
    FUN_004495c0();
    return 1;
  }
  return 0;
}



/* mac: cSC4CameraControl::SetViewTargetPosition (mac 0050e290, calls) */
#pragma code_seg(".text$007CD810")
undefined4 __fastcall FUN_007cd810(int *param_1, int _edx, float *param_2)
{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *unaff_EDI;
  int *piVar4;
  
  if ((((uint)*param_2 & 0x7f800000) != 0x7f800000) || (((uint)*param_2 & 0x7fffff) == 0)) {
    if ((((uint)param_2[1] & 0x7f800000) != 0x7f800000) || (((uint)param_2[1] & 0x7fffff) == 0)) {
      fVar1 = param_2[2];
      if ((((uint)fVar1 & 0x7f800000) != 0x7f800000) || (((uint)fVar1 & 0x7fffff) == 0)) {
        if (-100000.0 <= *param_2) {
          if (*param_2 < 100000.0 != (*param_2 == 100000.0)) {
            if (-100000.0 <= param_2[1]) {
              if (param_2[1] < 100000.0 != (param_2[1] == 100000.0)) {
                if (-100000.0 <= param_2[2]) {
                  if (param_2[2] < 100000.0 != (param_2[2] == 100000.0)) {
                    param_1[0x11] = (int)*param_2;
                    param_1[0x12] = (int)param_2[1];
                    param_1[0x13] = (int)param_2[2];
                    param_1[0x14] = 0;
                    param_1[0x15] = 0;
                    param_1[0x16] = 0;
                    if (param_1[3] != 0) {
  /* GX-TODO: param_2 = (float *)fVar1; */
                      FUN_007cc290();
                      if (DAT_00b43dd8 != 0) {
                        FUN_007f83f0(param_1);
                        if (param_1[0x53] == param_1[0x54]) {
                          FUN_007ccc60();
                        }
                      }
                      param_2 = (float *)0x0;
                      piVar2 = (int *)FUN_008793ec();
                      if (piVar2 != (int *)0x0) {
                        (**(code **)(*piVar2 + 0x14))(0x4fa845b,0x652294c7,&param_2);
                      }
                      iVar3 = FUN_009133da(0x2c);
                      if (iVar3 == 0) {
                        piVar2 = (int *)0x0;
                      }
                      else {
                        piVar2 = (int *)FUN_009134d6();
                        if (piVar2 != (int *)0x0) {
                          (**(code **)(*piVar2 + 4))();
                        }
                      }
                      (**(code **)(*piVar2 + 0x14))(0x4a9f2ffe);
                      piVar4 = param_1;
                      (**(code **)(*piVar2 + 0x30))();
                      (**(code **)(*unaff_EDI + 0xc))(piVar2);
                      (**(code **)(*piVar2 + 0x14))();
                      (**(code **)(*piVar2 + 0x30))(param_1 + 0x40);
                      (**(code **)(*piVar2 + 0x44))(param_1 + 0x44);
                      (**(code **)(*piVar4 + 0xc))(piVar2);
                      (**(code **)(*piVar2 + 0x14))(0xa6b79612);
                      (**(code **)(iRama6b79611 + 0xc))(piVar2);
                      (**(code **)(*piVar2 + 8))();
                      FUN_004495c0();
                    }
                    return 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}



#pragma code_seg(".text$007CDE60")
undefined4 __fastcall FUN_007cde60(int param_1, int _edx, int param_2, int param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *unaff_EDI;
  float10 fVar8;
  int *local_4;
  
  fVar3 = (float)param_2;
  local_4 = (int *)0x3f800000;
  if (((*(float *)(param_1 + 0xf4) <= fVar3) &&
      (fVar3 < *(float *)(param_1 + 0xfc) != (fVar3 == *(float *)(param_1 + 0xfc)))) &&
     (*(float *)(param_1 + 0xf8) < fVar3)) {
    fVar8 = (float10)FUN_009efc60();
  /* GX-TODO: local_4 = (int *)(float)fVar8; */
    param_2 = FUN_009eef04();
  }
  iVar4 = param_3;
  iVar6 = param_2;
  fVar3 = (float)param_2;
  if (*(float *)(param_1 + 0xf4) <= fVar3) {
    if (((fVar3 < *(float *)(param_1 + 0xf8) != (fVar3 == *(float *)(param_1 + 0xf8))) &&
        (-1 < param_3)) &&
       ((param_3 < 4 &&
        ((FUN_007cd6e0(local_4), iVar6 != *(int *)(param_1 + 0x108) ||
         (iVar4 != *(int *)(param_1 + 0x10c))))))) {
      uVar1 = *(undefined4 *)(param_1 + 0x108);
      uVar2 = *(undefined4 *)(param_1 + 0x10c);
      *(int *)(param_1 + 0x108) = iVar6;
      *(undefined4 *)(param_1 + 0x100) = uVar1;
      *(int *)(param_1 + 0x10c) = iVar4;
      *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_1 + 0x108);
      piVar7 = (int *)0x0;
      *(undefined4 *)(param_1 + 0x104) = uVar2;
      *(int *)(param_1 + 0x114) = iVar4;
      if (*(int *)(param_1 + 0xc) == 0) {
        return 0;
      }
      FUN_007cc000(2);
      FUN_007cbe40();
      FUN_007cc290();
      if (DAT_00b43dd8 != 0) {
        FUN_007f83f0(param_1);
        FUN_007ccc60();
      }
      param_2 = 0;
      piVar5 = (int *)FUN_008793ec();
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x14))(0x4fa845b,0x652294c7,&param_2);
      }
      iVar6 = FUN_009133da(0x2c);
      if ((iVar6 != 0) && (piVar7 = (int *)FUN_009134d6(), piVar7 != (int *)0x0)) {
        (**(code **)(*piVar7 + 4))();
      }
      piVar5 = (int *)0x4a9f2ffe;
      (**(code **)(*piVar7 + 0x14))();
      (**(code **)(*piVar7 + 0x30))(param_1);
      (**(code **)(*local_4 + 0xc))(piVar7);
      (**(code **)(*piVar7 + 0x14))(0xa6b79601);
      (**(code **)(*piVar7 + 0x30))((undefined4 *)(param_1 + 0x100));
      (**(code **)(*piVar7 + 0x44))((undefined4 *)(param_1 + 0x110));
      (**(code **)(*unaff_EDI + 0xc))(piVar7);
      (**(code **)(*piVar7 + 0x14))(0xa6b79602);
      (**(code **)(*piVar5 + 0xc))(piVar7);
      (**(code **)(*piVar7 + 8))();
      FUN_004495c0();
      FUN_007cd000();
      return 1;
    }
  }
  return 0;
}



#pragma code_seg(".text$007CE900")
uint __fastcall FUN_007ce900(int param_1, int _edx, int param_2)
{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  uVar3 = *(uint *)(param_2 + 0x18) & *(uint *)(param_1 + 0x24);
  if (uVar3 != *(uint *)(param_2 + 0x14)) {
    return uVar3 & 0xffffff00;
  }
  piVar5 = *(int **)(param_2 + 0x34);
  uVar3 = 0;
  if (*(int *)(param_2 + 0x38) - (int)piVar5 >> 3 != 0) {
    do {
      fVar2 = (float)piVar5[1];
      fVar1 = *(float *)(*(int *)(param_1 + 0x34) + *piVar5 * 4);
      uVar4 = CONCAT22((short)((uint)*piVar5 >> 0x10),
                       (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                       (ushort)(fVar2 == fVar1) << 0xe);
      if (fVar2 >= fVar1 && (fVar2 == fVar1) == 0) goto LAB_007cea6d;
      uVar3 = uVar3 + 1;
      piVar5 = piVar5 + 2;
    } while (uVar3 < (uint)(*(int *)(param_2 + 0x38) - *(int *)(param_2 + 0x34) >> 3));
  }
  piVar5 = *(int **)(param_2 + 0x40);
  uVar3 = 0;
  if (*(int *)(param_2 + 0x44) - (int)piVar5 >> 3 != 0) {
    do {
      fVar2 = (float)piVar5[1];
      fVar1 = *(float *)(*(int *)(param_1 + 0x34) + *piVar5 * 4);
      uVar4 = CONCAT22((short)((uint)*piVar5 >> 0x10),
                       (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                       (ushort)(fVar2 == fVar1) << 0xe);
      if (fVar2 < fVar1) goto LAB_007cea6d;
      uVar3 = uVar3 + 1;
      piVar5 = piVar5 + 2;
    } while (uVar3 < (uint)(*(int *)(param_2 + 0x44) - *(int *)(param_2 + 0x40) >> 3));
  }
  iVar6 = *(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c);
  iVar8 = iVar6 >> 0x1f;
  uVar3 = 0;
  if (iVar6 / 0x18 + iVar8 != iVar8) {
    iVar8 = 0;
    do {
      uVar4 = FUN_00918ee2(*(int *)(param_1 + 0x28) +
                           *(int *)(iVar8 + *(int *)(param_2 + 0x1c)) * 0x14,
                           iVar8 + 4 + *(int *)(param_2 + 0x1c),0);
      if ((char)uVar4 == '\0') goto LAB_007cea6d;
      uVar3 = uVar3 + 1;
      iVar8 = iVar8 + 0x18;
    } while (uVar3 < (uint)((*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c)) / 0x18));
  }
  iVar8 = *(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x28);
  uVar3 = iVar8 * 0x2aaaaaab;
  if (iVar8 / 0x18 + (iVar8 >> 0x1f) != iVar8 >> 0x1f) {
    iVar8 = 0;
    uVar7 = 0;
    do {
      uVar4 = FUN_00918ee2(*(int *)(param_1 + 0x28) +
                           *(int *)(iVar8 + *(int *)(param_2 + 0x28)) * 0x14,
                           iVar8 + 4 + *(int *)(param_2 + 0x28),0);
      if ((char)uVar4 != '\0') {
LAB_007cea6d:
        return uVar4 & 0xffffff00;
      }
      uVar3 = (*(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x28)) / 0x18;
      uVar7 = uVar7 + 1;
      iVar8 = iVar8 + 0x18;
    } while (uVar7 < uVar3);
  }
  /* GX-TODO: return CONCAT31((int3)(uVar3 >> 8),1); */
}



/* mac: cSC4LightingManager::GetColor (mac 00515536, vtable) */
#pragma code_seg(".text$007D7840")
void __fastcall FUN_007d7840(int *param_1, int _edx, char *param_2, char *param_3, char *param_4)
{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  float10 fVar6;
  float local_18 [3];
  undefined1 local_c [12];
  
  if ((char)param_1[0x75] == '\0') {
    pfVar4 = (float *)(**(code **)(*param_1 + 0x5c))(local_c,param_3);
  }
  else {
    fVar6 = (float10)FUN_007d6950(param_2);
  /* GX-TODO: param_2 = (char *)(float)fVar6; */
    if (fVar6 <= (float10)0.0) {
      pfVar4 = (float *)(**(code **)(*param_1 + 0x5c))(local_c,param_3);
      fVar1 = *pfVar4;
      fVar2 = pfVar4[1];
      local_18[0] = pfVar4[2];
      goto LAB_007d78ce;
    }
    iVar5 = *param_1;
    uVar3 = FUN_007d68b0(local_18,param_3,param_2);
    pfVar4 = (float *)(**(code **)(iVar5 + 0x5c))(local_c,uVar3);
  }
  fVar1 = *pfVar4;
  local_18[0] = pfVar4[2];
  fVar2 = pfVar4[1];
LAB_007d78ce:
  iVar5 = (int)(fVar1 + 49152.0) + -0x47400000;
  *param_2 = (char)iVar5 - (char)((uint)iVar5 >> 8);
  iVar5 = (int)(fVar2 + 49152.0) + -0x47400000;
  *param_3 = (char)iVar5 - (char)((uint)iVar5 >> 8);
  iVar5 = (int)(local_18[0] + 49152.0) + -0x47400000;
  *param_4 = (char)iVar5 - (char)((uint)iVar5 >> 8);
  return;
}



/* mac: cSC4LightingManager::GetTerrainLighting (mac 00516eaa, vtable) */
#pragma code_seg(".text$007D8B20")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007d8b20(int *param_1, int _edx, undefined4 *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  undefined4 *puStack_3c;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [8];
  float fStack_10;
  char *pcStack_c;
  char *pcStack_8;
  char *pcStack_4;
  
  local_30 = DAT_00b4e334;
  local_2c = DAT_00b4e334;
  puStack_3c = &local_30;
  local_28 = DAT_00b4e334;
  FUN_007d8340(*param_2,param_2[2]);
  if ((char)param_1[0x75] != '\0') {
    fVar8 = (float10)FUN_007d6950(param_2);
  /* GX-TODO: pcStack_8 = (char *)(float)fVar8; */
    if ((float10)0.0 < fVar8) {
      piVar5 = (int *)FUN_007d68b0(auStack_24,&puStack_3c,pcStack_8);
      puStack_3c = (undefined4 *)*piVar5;
    }
  }
  /* GX-TODO: pcStack_8 = (char *)(1.0 - _DAT_00b0dc58); */
  pfVar6 = (float *)(**(code **)(*param_1 + 0x5c))(auStack_18,&puStack_3c);
  fVar3 = DAT_00b0dca8 - pfVar6[1];
  fVar4 = DAT_00b0dcac - pfVar6[2];
  fVar1 = pfVar6[1];
  fVar2 = pfVar6[2];
  iVar7 = (int)((DAT_00b0dca4 - *pfVar6) * fStack_10 + *pfVar6 + 49152.0) + -0x47400000;
  *pcStack_c = (char)iVar7 - (char)((uint)iVar7 >> 8);
  iVar7 = (int)(fVar3 * fStack_10 + fVar1 + 49152.0) + -0x47400000;
  *pcStack_8 = (char)iVar7 - (char)((uint)iVar7 >> 8);
  iVar7 = (int)(fVar4 * fStack_10 + fVar2 + 49152.0) + -0x47400000;
  *pcStack_4 = (char)iVar7 - (char)((uint)iVar7 >> 8);
  return;
}



/* mac: cSC4LightingManager::CalcShadowProjection (mac 00519e38, vtable) */
#pragma code_seg(".text$007D8C80")
uint __fastcall FUN_007d8c80(int *param_1, int _edx, int param_2, int param_3, undefined4 param_4, float *param_5)
{
  float fVar1;
  byte bVar2;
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
  byte bVar15;
  float *pfVar16;
  uint uVar17;
  uint unaff_retaddr;
  float local_fc;
  float local_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d0;
  float local_cc;
  float fStack_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float fStack_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_44;
  float fStack_40;
  float fStack_38;
  float fStack_34;
  undefined1 local_1c [24];
  float local_4;
  
  local_c4 = param_5[1];
  fVar3 = param_5[2];
  local_f8 = -param_5[10];
  fVar4 = param_5[3];
  local_b8 = param_5[4];
  fVar6 = -param_5[0xb];
  local_b4 = param_5[5];
  fVar5 = param_5[6];
  local_ac = param_5[7];
  local_a8 = param_5[8];
  local_a4 = param_5[9];
  local_94 = param_5[0xd];
  local_f0 = -param_5[0xc];
  bVar2 = *(byte *)((int)param_5 + 1);
  local_c0 = fVar3;
  local_bc = fVar4;
  local_b0 = fVar5;
  local_a0 = local_f8;
  local_9c = fVar6;
  local_98 = local_f0;
  if ((bVar2 & 4) != 0) {
    local_a0 = local_b8 * fVar6 + local_ac * local_f0 + local_c4 * local_f8;
    local_9c = local_b4 * fVar6 + local_a8 * local_f0 + fVar3 * local_f8;
    local_cc = fVar5 * fVar6 + local_a4 * local_f0 + fVar4 * local_f8;
    local_fc = fVar3;
    local_c0 = local_b8;
    local_bc = local_ac;
    local_b8 = fVar3;
    local_b0 = local_a8;
    local_ac = fVar4;
    local_a8 = fVar5;
    local_98 = local_cc;
    local_4 = fVar5;
  }
  if ((bVar2 & 2) != 0) {
    local_94 = 1.0 / local_94;
    local_a0 = local_a0 * local_94;
    local_9c = local_9c * local_94;
    local_98 = local_98 * local_94;
  }
  local_84 = DAT_00b4e334;
  local_7c = DAT_00b4e334;
  local_74 = DAT_00b4e334;
  local_6c = DAT_00b4e334;
  local_64 = DAT_00b4e334;
  local_80 = DAT_00b4e334;
  local_78 = DAT_00b4e334;
  local_70 = DAT_00b4e334;
  local_68 = DAT_00b4e334;
  pfVar16 = (float *)(**(code **)(*param_1 + 0x34))(local_1c);
  fVar3 = -pfVar16[2];
  fVar4 = -pfVar16[1];
  fVar5 = -*pfVar16;
  local_fc = local_c4 * fVar4 + local_c0 * fVar3 + fStack_c8 * fVar5;
  local_f8 = local_b8 * fVar4 + local_b4 * fVar3 + local_bc * fVar5;
  fStack_f4 = local_ac * fVar4 + local_a8 * fVar3 + local_b0 * fVar5;
  fStack_d0 = fStack_f4;
  FUN_0080b9f0(&local_fc,&fStack_88);
  fStack_44 = DAT_00b4e334;
  fStack_38 = DAT_00b4e334;
  fStack_40 = DAT_00b4e334;
  fStack_34 = DAT_00b4e334;
  fStack_e4 = DAT_00b4e334;
  fStack_e0 = DAT_00b4e334;
  fStack_dc = DAT_00b4e334;
  local_f0 = DAT_00b4e334;
  fStack_ec = DAT_00b4e334;
  fStack_e8 = DAT_00b4e334;
  fVar3 = DAT_00b4e334;
  fVar4 = DAT_00b4e334;
  fVar5 = DAT_00b4e334;
  fVar6 = DAT_00b4e334;
  fVar13 = DAT_00b4e334;
  if (unaff_retaddr != 0) {
    pfVar16 = (float *)(param_2 + 4);
    uVar17 = 0;
    do {
      fVar7 = local_80 * pfVar16[1] + local_84 * *pfVar16 + fStack_88 * pfVar16[-1];
      fVar8 = local_7c * pfVar16[-1] + local_78 * *pfVar16 + local_74 * pfVar16[1];
      fVar3 = fVar7 * fVar7 + fVar3;
      fVar5 = fVar7 * fVar8 + fVar5;
      fVar4 = fVar7 + fVar4;
      fStack_44 = fVar7 * fVar8 + fStack_44;
      fStack_40 = fVar8 * fVar8 + fStack_40;
      fVar13 = fVar8 + fVar13;
      fStack_38 = fVar7 + fStack_38;
      fStack_34 = fVar8 + fStack_34;
      fVar6 = fVar6 + 1.0;
      fVar1 = *(float *)(param_3 + uVar17 * 8);
      fStack_e4 = fVar7 * fVar1 + fStack_e4;
      fStack_e0 = fVar1 * fVar8 + fStack_e0;
      fStack_dc = fVar1 + fStack_dc;
      fVar1 = *(float *)(param_3 + 4 + uVar17 * 8);
      local_f0 = fVar7 * fVar1 + local_f0;
      uVar17 = uVar17 + 1;
      pfVar16 = pfVar16 + 3;
      fStack_ec = fVar1 * fVar8 + fStack_ec;
      fStack_e8 = fVar1 + fStack_e8;
    } while (uVar17 < unaff_retaddr);
  }
  fVar7 = fStack_40 * fVar6 - fVar13 * fStack_34;
  fVar10 = fVar13 * fStack_38 - fVar6 * fStack_44;
  fVar8 = fStack_34 * fStack_44 - fStack_40 * fStack_38;
  fVar1 = fVar7 * fVar3 + fVar10 * fVar5 + fVar8 * fVar4;
  if (fVar1 >= 0.01) {
    fVar1 = 1.0 / fVar1;
    fVar7 = fVar7 * fVar1;
    fVar12 = fVar1 * (fVar4 * fStack_34 - fVar6 * fVar5);
    fVar11 = fVar1 * (fVar13 * fVar5 - fVar4 * fStack_40);
    fVar10 = fVar1 * fVar10;
    fVar9 = fVar1 * (fVar3 * fVar6 - fVar4 * fStack_38);
    fVar6 = fVar1 * (fVar4 * fStack_44 - fVar3 * fVar13);
    fVar8 = fVar1 * fVar8;
    fVar4 = fVar1 * (fVar5 * fStack_38 - fVar3 * fStack_34);
    fVar1 = fVar1 * (fVar3 * fStack_40 - fVar5 * fStack_44);
    fVar5 = fVar7 * fStack_e4 + fVar12 * fStack_e0 + fStack_dc * fVar11;
    fVar13 = fVar9 * fStack_e0 + fVar6 * fStack_dc + fVar10 * fStack_e4;
    fVar14 = fVar4 * fStack_e0 + fVar1 * fStack_dc + fVar8 * fStack_e4;
    fVar3 = fVar7 * local_f0 + fVar12 * fStack_ec + fVar11 * fStack_e8;
    fVar6 = fVar9 * fStack_ec + fVar6 * fStack_e8 + fVar10 * local_f0;
    fStack_5c = fVar4 * fStack_ec + fVar1 * fStack_e8 + fVar8 * local_f0;
    local_6c = 0.0;
    local_64 = 1.0;
    fStack_58 = 0.0;
    fStack_54 = 1.0;
    fVar1 = fVar5 * fStack_88 + local_7c * fVar13;
    fVar7 = fVar5 * local_84 + local_78 * fVar13;
    fVar5 = fVar5 * local_80 + local_74 * fVar13;
    fVar4 = local_78 * fVar6;
    local_70 = fVar6 * local_74;
    local_78 = fVar3 * fStack_88 + local_7c * fVar6;
    local_74 = fVar3 * local_84 + fVar4;
    local_70 = fVar3 * local_80 + local_70;
    bVar15 = 0;
    if (bVar2 == 0) {
      fVar3 = 0.0;
      local_84 = fVar1;
      local_80 = fVar7;
      local_7c = fVar5;
    }
    else {
      fStack_58 = (local_a0 + local_a4) * 0.0 + local_9c;
      fVar14 = fVar1 * local_a4 + local_a0 * fVar7 + local_9c * fVar5 + fVar14;
      fStack_5c = local_78 * local_a4 + local_a0 * local_74 + local_9c * local_70 + fStack_5c;
      local_6c = (local_bc + fStack_c8) * 0.0 + local_b0;
      fVar3 = (local_b8 + local_c4) * 0.0 + local_ac;
      local_64 = (local_b4 + local_c0) * 0.0 + local_a8;
      fVar4 = local_b0 * local_70;
      fVar6 = local_ac * local_70;
      fVar13 = local_78 * local_c4;
      local_70 = local_78 * local_c0 + local_b4 * local_74 + local_a8 * local_70;
      fStack_54 = local_98;
      bVar15 = bVar2;
      local_84 = fVar1 * fStack_c8 + local_bc * fVar7 + local_b0 * fVar5;
      local_80 = fVar1 * local_c4 + local_b8 * fVar7 + local_ac * fVar5;
      local_7c = fVar1 * local_c0 + local_b4 * fVar7 + local_a8 * fVar5;
      local_78 = local_78 * fStack_c8 + local_bc * local_74 + fVar4;
      local_74 = fVar13 + local_b8 * local_74 + fVar6;
    }
    if ((bVar15 & 2) == 0) {
      *param_5 = local_84;
      param_5[1] = local_78;
      param_5[2] = local_6c;
      param_5[3] = 0.0;
      param_5[4] = local_80;
      param_5[5] = local_74;
      param_5[6] = fVar3;
      param_5[7] = 0.0;
      param_5[8] = local_7c;
      param_5[9] = local_70;
      param_5[10] = local_64;
    }
    else {
      *param_5 = local_84 * fStack_54;
      param_5[1] = local_78 * fStack_54;
      param_5[2] = local_6c * fStack_54;
      param_5[3] = 0.0;
      param_5[4] = local_80 * fStack_54;
      param_5[5] = local_74 * fStack_54;
      param_5[6] = fVar3 * fStack_54;
      param_5[7] = 0.0;
      param_5[8] = local_7c * fStack_54;
      param_5[9] = local_70 * fStack_54;
      param_5[10] = local_64 * fStack_54;
    }
    param_5[0xb] = 0.0;
    param_5[0xc] = fVar14;
    param_5[0xd] = fStack_5c;
    param_5[0xe] = fStack_58;
    param_5[0xf] = 1.0;
  /* GX-TODO: return CONCAT31((int3)((uint)(param_5 + 0xe) >> 8),1); */
  }
  return (uint)(ushort)((ushort)(fVar1 < 0.01) << 8 | (ushort)NAN(fVar1) << 10 |
                       (ushort)(fVar1 == 0.01) << 0xe);
}



/* mac: SC4MarkedCellView::DrawCells (mac 0051a50c, fp) */
#pragma code_seg(".text$007DC3A0")
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ void __fastcall FUN_007dc3a0(uint param_1, int _edx, int param_2, float *param_3)
{
  uint *puVar1;
  float fVar2;
  short sVar3;
  char cVar4;
  uint uVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 unaff_EBX;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  int *piVar13;
  float10 fVar14;
  int *piStack_4c58;
  int iStack_4c54;
  int iStack_4c50;
  int *piStack_4c4c;
  int *piStack_4c48;
  int *local_4c44;
  char cStack_4c3d;
  float *pfStack_4c3c;
  uint local_4c38;
  uint uStack_4c34;
  uint uStack_4c30;
  float *pfStack_4c2c;
  int iStack_4c28;
  float fStack_4c24;
  uint uStack_4c20;
  undefined4 local_4c1c;
  uint uStack_4c18;
  uint uStack_4c14;
  int iStack_4c10;
  int aiStack_4c0c [3];
  short asStack_4c00 [1536];
  undefined1 auStack_4000 [4];
  float afStack_3ffc [6];
  float fStack_3fe4;
  undefined1 auStack_3fe0 [12];
  float afStack_3fd4 [4];
  float afStack_3fc4 [4080];
  undefined4 uStack_4;
  
  piVar13 = DAT_00b43cf4;
  uStack_4 = 0x7dc3aa;
  local_4c1c = *(undefined4 *)(param_2 + 0x24);
  local_4c44 = DAT_00b43cf4;
  local_4c38 = param_1;
  uVar5 = (**(code **)(**(uint**)&DAT_00b43cf4 + 0x1c))();
  uStack_4c30 = uVar5;
  uStack_4c20 = (**(code **)(*piVar13 + 0x20))();
  iVar7 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 3;
  iStack_4c54 = 0;
  iStack_4c50 = 0;
  iStack_4c28 = iVar7;
  if ((*(int *)(param_1 + 0x1c) == 0x41800000) && (*(int *)(param_1 + 0x20) == 0x41800000)) {
    piStack_4c48 = (int *)0x0;
    if (iVar7 < 1) {
      return;
    }
    do {
      iVar9 = iStack_4c54;
      if (param_3 == (float *)0x0) {
        fVar6 = *(float *)(*(int *)(param_1 + 0x30) + (int)piStack_4c48 * 4);
      }
      else {
        fVar6 = *param_3;
      }
      iVar10 = iStack_4c54 * 0x10;
      afStack_3ffc[iStack_4c54 * 4 + 2] = fVar6;
      (&fStack_3fe4)[iStack_4c54 * 4] = fVar6;
      afStack_3fd4[iStack_4c54 * 4] = fVar6;
      afStack_3fc4[iStack_4c54 * 4] = fVar6;
      puVar1 = (uint *)(*(int *)(param_1 + 0x10) + (int)piStack_4c48 * 8);
      uStack_4c18 = *puVar1;
      uStack_4c14 = puVar1[1];
      if ((uStack_4c18 < uVar5) && (uStack_4c14 < uStack_4c20)) {
        aiStack_4c0c[0] = uVar5 + 1;
        aiStack_4c0c[2] = -aiStack_4c0c[0];
  /* GX-TODO: piStack_4c4c = (int *)(float)(int)(uStack_4c18 << 4); */
        piStack_4c58 = (int *)(uStack_4c14 << 4);
        fStack_4c24 = (float)(int)piStack_4c58;
        iStack_4c10 = 0;
        aiStack_4c0c[1] = 1;
        iVar7 = uStack_4c14 * aiStack_4c0c[0] + uStack_4c18;
        cStack_4c3d = (**(code **)(*piVar13 + 0x118))(uStack_4c18,uStack_4c14);
        piStack_4c58 = &iStack_4c10;
        pfVar11 = afStack_3ffc + iVar9 * 4;
        pfVar12 = (float *)&DAT_00abb5e0;
        pfStack_4c3c = pfVar11;
        do {
          iVar7 = iVar7 + *piStack_4c58;
  /* GX-TODO: pfVar11[-1] = (float)piStack_4c4c + pfVar12[-1]; */
          pfVar11[1] = fStack_4c24 + *pfVar12;
          fVar14 = (float10)(**(code **)(*local_4c44 + 0x30))(iVar7);
          *pfVar11 = (float)fVar14;
          if ((*(char *)(local_4c38 + 0xe) != '\0') &&
             (fVar14 = (float10)(**(code **)(*local_4c44 + 0x7c))(iVar7), (float10)*pfVar11 < fVar14
             )) {
            *pfVar11 = (float)fVar14;
          }
          pfVar12 = pfVar12 + 2;
          piStack_4c58 = piStack_4c58 + 1;
          pfVar11 = pfVar11 + 4;
        } while ((int)pfVar12 < 0xabb600);
        cVar4 = FUN_007f7e50(auStack_4000 + iVar10);
        if ((cVar4 != '\0') ||
           (cVar4 = FUN_007f7e50(auStack_3fe0 + iVar10), iVar7 = iStack_4c28, uVar5 = uStack_4c30,
           param_1 = local_4c38, piVar13 = local_4c44, cVar4 != '\0')) {
          if (*(char *)(local_4c38 + 0xf) != '\0') {
            piStack_4c58 = (int *)0x0;
            cVar4 = (**(code **)(**(uint**)&DAT_00b43d0c + 0x80))
                              (&piStack_4c58,uStack_4c18,uStack_4c14,
                               *(undefined4 *)(local_4c38 + 0x4c));
            if (cVar4 != '\0') {
              piStack_4c4c = (int *)0x0;
              cVar4 = (**(code **)*piStack_4c58)(0xa821ef94,&piStack_4c4c);
              if (cVar4 != '\0') {
                pfStack_4c2c = (float *)0x0;
                uVar5 = (**(code **)(*piStack_4c4c + 0x30))();
                if (((uVar5 & 0x100000) != 0) &&
                   (cVar4 = (**(code **)(*piStack_4c4c + 0xa0))(), cVar4 == '\0')) {
                  if (piStack_4c4c != (int *)0x0) {
                    (**(code **)(*piStack_4c4c + 8))();
                  }
                  iVar7 = iStack_4c28;
                  uVar5 = uStack_4c30;
                  param_1 = local_4c38;
                  piVar13 = local_4c44;
                  if (piStack_4c58 != (int *)0x0) {
                    (**(code **)(*piStack_4c58 + 8))();
                    iVar7 = iStack_4c28;
                    uVar5 = uStack_4c30;
                    param_1 = local_4c38;
                    piVar13 = local_4c44;
                  }
                  goto LAB_007dc743;
                }
                if ((uVar5 & 0x304) != 0) {
                  pfStack_4c2c = (float *)0x41780000;
                }
                iVar7 = 4;
                pfVar11 = pfStack_4c3c;
                do {
                  fVar14 = (float10)(**(code **)(*piStack_4c4c + 0xe0))(pfVar11[-1],pfVar11[1]);
                  iVar7 = iVar7 + -1;
  /* GX-TODO: *pfVar11 = (float)(fVar14 + (float10)(float)pfStack_4c2c); */
                  pfVar11 = pfVar11 + 4;
                } while (iVar7 != 0);
              }
              if (piStack_4c4c != (int *)0x0) {
                (**(code **)(*piStack_4c4c + 8))();
              }
            }
            if (piStack_4c58 != (int *)0x0) {
              (**(code **)(*piStack_4c58 + 8))();
            }
          }
          sVar3 = (short)iStack_4c54;
          asStack_4c00[iStack_4c50 + 1] = sVar3 + 1;
          asStack_4c00[iStack_4c50] = sVar3;
          if (cStack_4c3d == '\0') {
            asStack_4c00[iStack_4c50 + 3] = sVar3;
            asStack_4c00[iStack_4c50 + 5] = sVar3 + 3;
            asStack_4c00[iStack_4c50 + 2] = sVar3 + 2;
            asStack_4c00[iStack_4c50 + 4] = sVar3 + 2;
          }
          else {
            asStack_4c00[iStack_4c50 + 4] = sVar3 + 1;
            asStack_4c00[iStack_4c50 + 2] = sVar3 + 3;
            asStack_4c00[iStack_4c50 + 3] = sVar3 + 3;
            asStack_4c00[iStack_4c50 + 5] = sVar3 + 2;
          }
          iStack_4c54 = iStack_4c54 + 4;
          iStack_4c50 = iStack_4c50 + 6;
          iVar7 = iStack_4c28;
          uVar5 = uStack_4c30;
          param_1 = local_4c38;
          piVar13 = local_4c44;
          if (0x3ff < iStack_4c54) {
            FUN_007d2970(1,iStack_4c54,auStack_4000);
            FUN_007d29f0(0,iStack_4c50,asStack_4c00);
            iStack_4c54 = 0;
            iStack_4c50 = 0;
            iVar7 = iStack_4c28;
            uVar5 = uStack_4c30;
            param_1 = local_4c38;
            piVar13 = local_4c44;
          }
        }
      }
LAB_007dc743:
      piStack_4c48 = (int *)((int)piStack_4c48 + 1);
    } while ((int)piStack_4c48 < iVar7);
  }
  else {
    piStack_4c58 = (int *)0x0;
    if (iVar7 < 1) {
      return;
    }
    do {
      if (param_3 == (float *)0x0) {
        fVar6 = *(float *)(*(int *)(param_1 + 0x30) + (int)piStack_4c58 * 4);
      }
      else {
        fVar6 = *param_3;
      }
      local_4c44 = (int *)(iStack_4c54 * 0x10);
      (afStack_3ffc + 2)[iStack_4c54 * 4] = fVar6;
      (&fStack_3fe4)[iStack_4c54 * 4] = fVar6;
      afStack_3fd4[iStack_4c54 * 4] = fVar6;
      afStack_3fc4[iStack_4c54 * 4] = fVar6;
      piStack_4c48 = &DAT_00abb5c0;
      pfVar11 = afStack_3ffc + iStack_4c54 * 4;
      do {
        piVar8 = (int *)(*(int *)(param_1 + 0x10) + (int)piStack_4c58 * 8);
        local_4c38 = *piVar8 + piStack_4c48[-1];
        uStack_4c34 = piVar8[1] + *piStack_4c48;
        if (uVar5 < local_4c38) {
          local_4c38 = (int)~local_4c38 >> 0x1f & uVar5;
        }
        if (uStack_4c20 < uStack_4c34) {
          uStack_4c34 = (int)~uStack_4c34 >> 0x1f & uStack_4c20;
        }
        fVar6 = (float)(int)local_4c38 * *(float *)(param_1 + 0x1c);
        pfVar11[-1] = fVar6;
        fStack_4c24 = (float)(int)uStack_4c34 * *(float *)(param_1 + 0x20);
        pfVar11[1] = fStack_4c24;
        fVar6 = fVar6 * 0.0625;
        fVar2 = (fVar6 - 0.5) + 12582912.0;
        iVar7 = (int)fVar2 + -0x4b3fffff;
        iVar9 = (int)fVar2 + -0x4b400000;
        if (fVar6 == (float)iVar7) {
          iVar9 = iVar7;
        }
  /* GX-TODO: pfStack_4c3c = (float *)((fStack_4c24 * 0.0625 - 0.5) + 12582912.0); */
        pfStack_4c2c = (float *)((int)pfStack_4c3c + -0x4b3fffff);
        pfVar12 = pfStack_4c3c + -0x12d00000;
        if (fStack_4c24 * 0.0625 == (float)(int)pfStack_4c2c) {
          pfVar12 = pfStack_4c2c;
        }
        iVar9 = (int)pfVar12 * (uVar5 + 1) + iVar9;
        fVar14 = (float10)(**(code **)(*piVar13 + 0x30))(iVar9);
        cVar4 = *(char *)(param_1 + 0xe);
        *pfVar11 = (float)fVar14;
        if ((cVar4 != '\0') &&
           (fVar14 = (float10)(**(code **)(*piVar13 + 0x7c))(iVar9), (float10)*pfVar11 < fVar14)) {
          *pfVar11 = (float)fVar14;
        }
        piVar8 = local_4c44;
        piStack_4c48 = piStack_4c48 + 2;
        pfVar11 = pfVar11 + 4;
        uVar5 = uStack_4c30;
      } while ((int)piStack_4c48 < 0xabb5e0);
      cVar4 = FUN_007f7e50(auStack_4000 + (int)local_4c44);
      if ((cVar4 != '\0') || (cVar4 = FUN_007f7e50(auStack_3fe0 + (int)piVar8), cVar4 != '\0')) {
        sVar3 = (short)iStack_4c54;
        asStack_4c00[iStack_4c50 + 1] = sVar3 + 1;
        asStack_4c00[iStack_4c50] = sVar3;
        asStack_4c00[iStack_4c50 + 3] = sVar3;
        iStack_4c54 = iStack_4c54 + 4;
        asStack_4c00[iStack_4c50 + 2] = sVar3 + 2;
        asStack_4c00[iStack_4c50 + 4] = sVar3 + 2;
        asStack_4c00[iStack_4c50 + 5] = sVar3 + 3;
        iVar7 = iStack_4c50 + 6;
        iStack_4c50 = iVar7;
        if (0x3ff < iStack_4c54) {
          FUN_007d2970(1,iStack_4c54,auStack_4000);
          FUN_007d29f0(0,iVar7,asStack_4c00);
          iStack_4c54 = 0;
          iStack_4c50 = 0;
        }
      }
      piStack_4c58 = (int *)((int)piStack_4c58 + 1);
      uVar5 = uStack_4c30;
    } while ((int)piStack_4c58 < iStack_4c28);
  }
  if (iStack_4c54 != 0) {
    FUN_007d2970(1,iStack_4c54,auStack_4000);
    FUN_007d29f0(0,unaff_EBX,aiStack_4c0c);
  }
  return;
}



/* mac: cSC4PathView::DrawPath (mac 0051b9e4, fp) */
#pragma code_seg(".text$007DD410")
void __fastcall FUN_007dd410(int param_1, int _edx, undefined4 param_2, float *param_3)
{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  float local_98;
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
  int local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  int local_34;
  float *local_30;
  float local_28;
  float *local_24;
  float local_20;
  float *local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_4;
  
  local_54 = *param_3;
  iVar3 = ((int)param_3[7] - (int)param_3[8]) / 0xc +
          (((int)param_3[10] - (int)param_3[6] >> 2) + -1) * 10 +
          ((int)param_3[5] - (int)param_3[3]) / 0xc;
  uVar5 = iVar3 * 2;
  pfVar1 = (float *)FUN_005e55e0(iVar3 * 0x30);
  if (3 < uVar5) {
    local_34 = param_1 + 0x1c;
    local_48 = param_3[0xe] / (*(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x10));
    local_30 = pfVar1;
    FUN_007d4530(local_34);
  /* GX-TODO: pfVar2 = (float *)param_3[3]; */
    local_60 = DAT_00b4e370;
    local_58 = DAT_00b4e370;
    local_80 = DAT_00b4e370;
    local_40 = DAT_00b4e370;
    local_38 = DAT_00b4e370;
    local_68 = DAT_00b4e370;
    local_78 = DAT_00b4e370;
    local_70 = DAT_00b4e370;
  /* GX-TODO: local_24 = (float *)param_3[5]; */
    local_5c = DAT_00b4e370;
    local_84 = DAT_00b4e370;
    local_7c = DAT_00b4e370;
    local_3c = DAT_00b4e370;
    local_6c = DAT_00b4e370;
    local_64 = DAT_00b4e370;
    local_74 = DAT_00b4e370;
    local_28 = param_3[4];
    local_20 = param_3[6];
  /* GX-TODO: local_1c = (float *)param_3[7]; */
    local_18 = param_3[8];
    local_14 = param_3[9];
    local_10 = param_3[10];
    local_4c = 0;
    local_50 = 0.0;
    local_90 = 0.0;
    local_8c = 0.0;
    local_88 = 0.0;
    local_98 = 0.0;
    pfVar4 = pfVar1;
    if (pfVar2 != local_1c) {
      do {
        local_40 = local_84;
        local_3c = local_80;
        local_38 = local_7c;
        local_84 = local_60;
        local_80 = local_5c;
        local_60 = *pfVar2;
        local_7c = local_58;
        local_5c = pfVar2[1];
        local_58 = pfVar2[2];
        pfVar1 = pfVar4;
        if (local_4c != 0) {
          if (local_4c == 1) {
            if (((uint)param_3[1] & 1) != 0) {
              FUN_007dd0d0(param_2,&local_84,&local_60,local_54);
            }
            FUN_007dce60(&local_84,&local_60,&local_6c,&local_78);
          }
          else {
            FUN_007dcf20(&local_40,&local_84,&local_60,&local_6c,&local_78);
          }
          local_90 = local_60 - local_84;
          local_8c = local_5c - local_80;
          pfVar4[2] = local_64;
          local_4 = local_58 - local_7c;
          *pfVar4 = local_6c;
          pfVar4[1] = local_68;
          pfVar4[3] = local_54;
          pfVar4[5] = 0.0;
          pfVar1 = pfVar4 + 0xc;
          local_44 = SQRT(local_90 * local_90 + local_8c * local_8c + local_4 * local_4);
          local_88 = local_48 / local_44;
          local_90 = local_90 * local_88;
          local_8c = local_8c * local_88;
          local_88 = local_4 * local_88;
          local_98 = local_50 - (local_90 * local_84 + local_8c * local_80 + local_88 * local_7c);
          pfVar4[4] = local_90 * local_6c + local_8c * local_68 + local_88 * local_64 + local_98;
          pfVar4[6] = local_78;
          pfVar4[7] = local_74;
          pfVar4[8] = local_70;
          pfVar4[9] = local_54;
          pfVar4[0xb] = 1.0;
          pfVar4[10] = local_90 * local_78 + local_8c * local_74 + local_88 * local_70 + local_98;
          local_50 = local_44 * local_48 + local_50;
        }
        pfVar2 = pfVar2 + 3;
        if (pfVar2 == local_24) {
          pfVar2 = *(float **)((int)local_20 + 4);
          local_20 = (float)((int)local_20 + 4);
          local_24 = pfVar2 + 0x1e;
        }
        local_4c = local_4c + 1;
        pfVar4 = pfVar1;
      } while (pfVar2 != local_1c);
    }
    if (((uint)param_3[1] & 2) != 0) {
      FUN_007dd0d0(param_2,&local_60,&local_84,local_54);
    }
    FUN_007dce60(&local_60,&local_84,&local_78,&local_6c);
    *pfVar1 = local_6c;
    pfVar1[1] = local_68;
    pfVar1[2] = local_64;
    pfVar1[3] = local_54;
    pfVar1[5] = 0.0;
    pfVar1[4] = local_90 * local_6c + local_8c * local_68 + local_88 * local_64 + local_98;
    pfVar1[6] = local_78;
    pfVar1[7] = local_74;
    pfVar1[8] = local_70;
    pfVar1[9] = local_54;
    pfVar1[0xb] = 1.0;
    pfVar1[10] = local_90 * local_78 + local_8c * local_74 + local_88 * local_70 + local_98;
    if (param_3[0xd] != 0.0) {
      FUN_007d4530(param_1 + 0x24);
  /* GX-TODO: FUN_007d4070(**(undefined4 **)param_3[0xd],0); */
      FUN_007d41e0(3,3,0);
    }
    pfVar1 = local_30;
    FUN_007d2990(1,10,uVar5,local_30);
    if (param_3[0xd] != 0.0) {
      FUN_007d4530(local_34);
    }
    FUN_005e5620(pfVar1);
  }
  return;
}


