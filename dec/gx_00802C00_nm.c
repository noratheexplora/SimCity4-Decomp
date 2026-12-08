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
int __fastcall FUN_00802c00(int *param_1, int _edx, undefined4 *param_2, undefined4 *param_3);
void __fastcall FUN_008030a0(int *param_1);
void __fastcall FUN_008031f0(int param_1, int _edx, int param_2, uint param_3, int *param_4);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00803370(int param_1);
/* WARNING: Removing unreachable block (ram,0x00803984) */ /* WARNING: Removing unreachable block (ram,0x00803ca7) */ undefined4 __fastcall FUN_008038d0(int *param_1, int _edx, int *param_2);
void __fastcall FUN_00803e10(undefined4 *param_1);
undefined4 * __fastcall FUN_00804020(undefined4 *param_1, int _edx, byte param_2);
undefined4 *  FUN_00804050();
undefined4 __fastcall FUN_00804150(int *param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_008041c0(int *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00804220(int *param_1);
undefined4  FUN_0080426a();
undefined4 * __fastcall FUN_00804600(undefined4 *param_1, int _edx, int *param_2);
int *  FUN_008048d0(int *param_1, int param_2, int *param_3);
undefined4 *  FUN_00804a60(undefined4 *param_1, int param_2, undefined4 *param_3);
int __fastcall FUN_00804bc0(int param_1, int _edx, byte param_2);
void __fastcall FUN_00804c80(int param_1, int _edx, int param_2, uint param_3, undefined4 param_4);
undefined2 * __fastcall FUN_00804df0(undefined2 *param_1, int _edx, undefined2 *param_2);
void  FUN_00804ed0(int param_1);
int  FUN_00805390(int param_1);
void  FUN_00805650(undefined4 param_1);
void  FUN_008058d0(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6);
void __fastcall FUN_008059f0(int *param_1, int _edx, int *param_2, int param_3);
int  FUN_00805f90(int param_1, int param_2);
undefined4 * __fastcall FUN_008061b0(undefined4 *param_1);
void  FUN_00806220();
void  FUN_00806480(undefined2 *param_1, int param_2, undefined4 param_3);
undefined4  FUN_008065c0(int param_1, undefined4 param_2, undefined4 *param_3);
void __fastcall FUN_00806640(undefined4 *param_1);
void  FUN_00806990(int param_1, uint param_2, uint param_3, undefined4 param_4, undefined4 param_5);
undefined4 * __fastcall FUN_00806a70(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_00806ad0(int *param_1, int _edx, uint param_2, undefined4 param_3);
undefined4 __fastcall FUN_00806c40(int param_1, int _edx, int *param_2, int *param_3);
undefined4 __fastcall FUN_008085c0(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_00808630(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4  FUN_00808660(int param_1, int *param_2);
undefined4 * __fastcall FUN_00808900(undefined4 *param_1);
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_004495c0();
uint FUN_004641b0();
uint FUN_004b5ca0();
uint FUN_004fbd30();
uint FUN_00506280();
uint FUN_0050ba20();
uint FUN_0050c660();
uint FUN_0050dcf0();
uint FUN_005105c0();
uint FUN_00511040();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_00614380();
uint FUN_00615840();
uint FUN_00616490();
uint FUN_0064cf40();
uint FUN_0064d990();
uint FUN_00676cc0();
uint FUN_006809e0();
uint FUN_007fb640();
uint FUN_007fd870();
uint FUN_00800d20();
uint FUN_00800e80();
uint FUN_00800ec0();
uint FUN_00801160();
uint FUN_00801aa0();
uint FUN_00801c40();
uint FUN_00802130();
uint FUN_00802240();
uint FUN_008022b0();
uint FUN_00802330();
uint FUN_00802900();
uint FUN_00802b60();
uint FUN_00802cb0();
uint FUN_00802d20();
uint FUN_00802f50();
uint FUN_008045b0();
uint FUN_00804680();
uint FUN_008046b0();
uint FUN_008046e0();
uint FUN_00804840();
uint FUN_008049c0();
uint FUN_00804e70();
uint FUN_008050e0();
uint FUN_00805190();
uint FUN_00805200();
uint FUN_008054a0();
uint FUN_008057a0();
uint FUN_00805850();
uint FUN_00805ff0();
uint FUN_00806040();
uint FUN_00806290();
uint FUN_008090e0();
uint FUN_0080ae60();
uint FUN_0080ae70();
uint FUN_0080b320();
uint FUN_0080b420();
uint FUN_0080b490();
uint FUN_008793ec();
uint FUN_008d01f0();
uint FUN_008d0370();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090cf9a();
uint FUN_0090cff9();
uint FUN_0090d031();
uint FUN_0097538e();
uint FUN_00975395();
uint FUN_00975428();
uint FUN_00975633();
uint FUN_0097564d();
uint FUN_00a6f0b0();
extern undefined DAT_00abd668;
extern undefined DAT_00b0e37c;
extern undefined DAT_00b0e38c;
extern undefined DAT_00b4e714;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00abd594;
extern undefined PTR_FUN_00abd608;
extern undefined PTR_FUN_00abd62c;
extern undefined PTR_FUN_00abd714;
extern undefined PTR_PTR_00abd5d4;
extern undefined _DAT_00b0e378;
typedef uint BADSPACEBASE;

#pragma code_seg(".text$00802C00")
int __fastcall FUN_00802c00(int *param_1, int _edx, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  size_t _Size;
  int iVar3;
  
  puVar1 = (undefined4 *)param_1[1];
  iVar3 = (int)param_2 - *param_1 >> 2;
  if (puVar1 == (undefined4 *)param_1[2]) {
    FUN_00676cc0(param_2,param_3,&param_3,1,0);
    return *param_1 + iVar3 * 4;
  }
  if (param_2 == puVar1) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_3;
    }
    param_1[1] = param_1[1] + 4;
    return *param_1 + iVar3 * 4;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = puVar1[-1];
  }
  iVar2 = param_1[1] + 4;
  param_1[1] = iVar2;
  param_3 = (undefined4 *)*param_3;
  _Size = (iVar2 - (int)param_2) - 8;
  if (0 < (int)_Size) {
    _memmove((void *)((iVar2 - _Size) + -4),param_2,_Size);
  }
  *param_2 = param_3;
  return *param_1 + iVar3 * 4;
}



#pragma code_seg(".text$008030A0")
void __fastcall FUN_008030a0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uStack_4;
  
  piVar1 = (int *)*param_1;
  uStack_4 = param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar1 + 8))();
  }
  if (param_1[1] != 0) {
    uVar5 = 0;
    if (param_1[4] - param_1[3] >> 2 != 0) {
      do {
        piVar1 = (int *)(param_1[3] + uVar5 * 4);
        piVar4 = (int *)(**(code **)(*(int *)param_1[1] + 0x10))(uVar5);
        if (piVar1 != piVar4) {
          iVar2 = *piVar1;
          iVar3 = *piVar4;
          if (iVar2 != iVar3) {
            if (iVar2 != 0) {
              *(short *)(iVar2 + 0x2c) = *(short *)(iVar2 + 0x2c) + 1;
            }
            *piVar4 = iVar2;
            if (iVar3 != 0) {
              FUN_0050c660();
            }
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(param_1[4] - param_1[3] >> 2));
    }
    if ((char)param_1[0xf] == '\0') {
      piVar1 = (int *)param_1[1];
      if (piVar1 != (int *)0x0) {
        param_1[1] = 0;
        (**(code **)(*piVar1 + 8))();
      }
    }
    else {
      param_1[1] = 0;
    }
  }
  if (param_1[0xc] != 0) {
    FUN_0090cf63(param_1[0xc]);
  }
  piVar1 = (int *)param_1[10];
  for (piVar4 = (int *)param_1[9]; piVar4 != piVar1; piVar4 = piVar4 + 3) {
    if (*piVar4 != 0) {
      FUN_0090cf63(*piVar4);
    }
  }
  if (param_1[9] != 0) {
    FUN_0090cf63(param_1[9]);
  }
  piVar1 = (int *)param_1[7];
  for (piVar4 = (int *)param_1[6]; piVar4 != piVar1; piVar4 = piVar4 + 3) {
    if (*piVar4 != 0) {
      FUN_0090cf63(*piVar4);
    }
  }
  if (param_1[6] != 0) {
    FUN_0090cf63(param_1[6]);
  }
  FUN_00511040(param_1[3],param_1[4],(int)&uStack_4 + 3);
  if (param_1[3] != 0) {
    FUN_0090cf63(param_1[3]);
  }
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 8))();
  }
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 8))();
  }
  return;
}



#pragma code_seg(".text$008031F0")
void __fastcall FUN_008031f0(int param_1, int _edx, int param_2, uint param_3, int *param_4)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_3 != 0) {
    if (param_3 <= (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2)) {
      param_4 = (int *)*param_4;
      if (param_4 != (int *)0x0) {
        *(short *)((int)param_4 + 0x2c) = *(short *)((int)param_4 + 0x2c) + 1;
      }
      uVar3 = *(int *)(param_1 + 4) - param_2 >> 2;
      iVar1 = *(int *)(param_1 + 4);
      if (param_3 < uVar3) {
        iVar2 = iVar1 + param_3 * -4;
        FUN_0050ba20(iVar2,iVar1,iVar1,&param_4);
        *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + param_3 * 4;
        FUN_00802d20(param_2,iVar2,iVar1,&param_4,0);
        FUN_00802cb0(param_2,param_3 * 4 + param_2,&param_4);
        FUN_0050dcf0();
        return;
      }
      FUN_00802b60(iVar1,param_3 - uVar3,&param_4);
      iVar2 = *(int *)(param_1 + 4) + (param_3 - uVar3) * 4;
      *(int *)(param_1 + 4) = iVar2;
      FUN_0050ba20(param_2,iVar1,iVar2,&param_4);
      *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar3 * 4;
      FUN_00802cb0(param_2,iVar1,&param_4);
      FUN_0050dcf0();
      return;
    }
    FUN_00802f50(param_2,param_4,&param_4,param_3,0);
  }
  return;
}



#pragma code_seg(".text$00803370")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00803370(int param_1)
{
  int *piVar1;
  float fVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint local_9c;
  float local_98;
  float local_94;
  float local_90;
  uint local_8c;
  uint local_88;
  int local_84;
  undefined1 local_7d;
  float local_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  local_84 = param_1;
  FUN_0080ae60();
  piVar1 = (int *)(param_1 + 0x24);
  local_60 = DAT_00b4e714;
  local_54 = DAT_00b4e714;
  local_48 = DAT_00b4e714;
  local_5c = DAT_00b4e714;
  local_50 = DAT_00b4e714;
  local_44 = DAT_00b4e714;
  puVar14 = (undefined4 *)0x0;
  local_58 = DAT_00b4e714;
  local_4c = DAT_00b4e714;
  local_40 = DAT_00b4e714;
  local_6c = (undefined4 *)0x0;
  local_68 = (undefined4 *)0x0;
  local_64 = 0;
  FUN_0064cf40(*piVar1,*(undefined4 *)(param_1 + 0x28));
  local_98 = 0.0;
  local_94 = 0.0;
  local_90 = 0.0;
  FUN_0064d990(*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2,&local_98);
  iVar11 = *(int *)(param_1 + 0x28) - *piVar1;
  iVar5 = iVar11 >> 0x1f;
  local_8c = 0;
  if (iVar11 / 0xc + iVar5 != iVar5) {
    local_3c = 0;
    iVar11 = 0;
    iVar5 = param_1;
    do {
      uVar12 = (uint)*(ushort *)(*(int *)(*(int *)(iVar5 + 0xc) + local_8c * 4) + 6);
      local_7c = DAT_00b4e714;
      local_30 = DAT_00b4e714;
      piVar13 = (int *)(*piVar1 + iVar11);
      local_34 = DAT_00b4e714;
      local_38 = DAT_00b4e714;
      iVar5 = piVar13[1];
      uVar6 = (iVar5 - *(int *)(*piVar1 + iVar11)) / 0xc;
      if (uVar12 < uVar6) {
        iVar5 = FUN_00506280(iVar5,iVar5,*piVar13 + uVar12 * 0xc,&local_7d,0);
        piVar13[1] = iVar5;
      }
      else {
        FUN_004fbd30(iVar5,uVar12 - uVar6,&local_38);
      }
      uVar6 = (int)local_68 - (int)puVar14 >> 2;
      if (uVar12 < uVar6) {
        local_68 = puVar14 + uVar12;
        puVar3 = puVar14;
      }
      else {
        FUN_004641b0(local_68,uVar12 - uVar6,&local_3c);
        puVar3 = local_6c;
        puVar14 = local_6c;
      }
      for (; puVar3 != local_68; puVar3 = puVar3 + 1) {
        *puVar3 = 0;
      }
      iVar5 = *(int *)(*(int *)(local_84 + 0xc) + local_8c * 4);
      local_88 = (uint)*(ushort *)(iVar5 + 4);
      iVar5 = *(int *)(iVar5 + 8);
      for (local_9c = 0; iVar7 = (**(code **)(**(int **)(local_84 + 4) + 0x10))(local_8c),
          local_9c <
          (uint)((*(int *)(*(int *)(iVar7 + 8) + 8) - *(int *)(*(int *)(iVar7 + 8) + 4)) / 0xc);
          local_9c = local_9c + 1) {
        uVar6 = local_9c;
        uVar8 = (**(code **)(**(int **)(local_84 + 4) + 0x10))(local_8c,local_9c);
        FUN_0080b320(uVar8,uVar6);
        cVar4 = FUN_0080b420(&iStack_78);
        while (cVar4 != '\0') {
          local_60 = *(float *)(iStack_78 * local_88 + iVar5);
          iVar7 = iStack_78 * local_88 + iVar5;
          local_5c = *(float *)(iVar7 + 4);
          local_58 = *(float *)(iVar7 + 8);
          local_54 = *(float *)(iStack_74 * local_88 + iVar5);
          iVar7 = iStack_74 * local_88 + iVar5;
          local_50 = *(float *)(iVar7 + 4);
          local_4c = *(float *)(iVar7 + 8);
          local_48 = *(float *)(iStack_70 * local_88 + iVar5);
          iVar7 = iStack_70 * local_88 + iVar5;
          local_44 = *(float *)(iVar7 + 4);
          local_40 = *(float *)(iVar7 + 8);
          local_98 = DAT_00b4e714;
          local_94 = DAT_00b4e714;
          local_90 = DAT_00b4e714;
          FUN_0080b490(&local_60,&local_54,&local_48,&local_98);
          pfVar10 = (float *)(*(int *)(*piVar1 + iVar11) + iStack_78 * 0xc);
          *pfVar10 = local_98 + *pfVar10;
          pfVar10[1] = local_94 + pfVar10[1];
          pfVar10[2] = local_90 + pfVar10[2];
          pfVar10 = (float *)(*(int *)(*piVar1 + iVar11) + iStack_74 * 0xc);
          *pfVar10 = local_98 + *(float *)(*(int *)(*piVar1 + iVar11) + iStack_74 * 0xc);
          pfVar10[1] = local_94 + pfVar10[1];
          pfVar10[2] = local_90 + pfVar10[2];
          pfVar10 = (float *)(*(int *)(*piVar1 + iVar11) + iStack_70 * 0xc);
          *pfVar10 = local_98 + *(float *)(*(int *)(*piVar1 + iVar11) + iStack_70 * 0xc);
          pfVar10[1] = local_94 + pfVar10[1];
          pfVar10[2] = local_90 + pfVar10[2];
          fVar2 = SQRT(local_98 * local_98 + local_94 * local_94 + local_90 * local_90);
          puVar14[iStack_78] = fVar2 + (float)puVar14[iStack_78];
          puVar14[iStack_74] = fVar2 + (float)puVar14[iStack_74];
          puVar14[iStack_70] = fVar2 + (float)puVar14[iStack_70];
          cVar4 = FUN_0080b420(&iStack_78);
        }
      }
      local_88 = (int)local_68 - (int)puVar14 >> 2;
      iVar5 = 0;
      if (3 < (int)local_88) {
        iVar7 = 0;
        local_9c = (local_88 - 4 >> 2) + 1;
        pfVar10 = (float *)(puVar14 + 2);
        iVar5 = local_9c * 4;
        do {
          if (0.0 < pfVar10[-2]) {
            fVar2 = _DAT_00b0e378 / pfVar10[-2];
            pfVar9 = (float *)(*(int *)(*piVar1 + iVar11) + iVar7);
            *pfVar9 = fVar2 * *pfVar9;
            pfVar9[1] = fVar2 * pfVar9[1];
            pfVar9[2] = fVar2 * pfVar9[2];
          }
          if (0.0 < pfVar10[-1]) {
            fVar2 = _DAT_00b0e378 / pfVar10[-1];
            pfVar9 = (float *)(*(int *)(*piVar1 + iVar11) + 0xc + iVar7);
            *pfVar9 = fVar2 * *pfVar9;
            pfVar9[1] = fVar2 * pfVar9[1];
            pfVar9[2] = fVar2 * pfVar9[2];
          }
          if (0.0 < *pfVar10) {
            fVar2 = _DAT_00b0e378 / *pfVar10;
            pfVar9 = (float *)(*(int *)(*piVar1 + iVar11) + 0x18 + iVar7);
            *pfVar9 = fVar2 * *pfVar9;
            pfVar9[1] = fVar2 * pfVar9[1];
            pfVar9[2] = fVar2 * pfVar9[2];
          }
          if (0.0 < pfVar10[1]) {
            fVar2 = _DAT_00b0e378 / pfVar10[1];
            pfVar9 = (float *)(*(int *)(*piVar1 + iVar11) + 0x24 + iVar7);
            *pfVar9 = fVar2 * *pfVar9;
            pfVar9[1] = fVar2 * pfVar9[1];
            pfVar9[2] = fVar2 * pfVar9[2];
          }
          iVar7 = iVar7 + 0x30;
          pfVar10 = pfVar10 + 4;
          local_9c = local_9c + -1;
        } while (local_9c != 0);
      }
      if (iVar5 < (int)local_88) {
        iVar7 = iVar5 * 0xc;
        do {
          if (0.0 < (float)puVar14[iVar5]) {
            fVar2 = _DAT_00b0e378 / (float)puVar14[iVar5];
            pfVar10 = (float *)(*(int *)(*piVar1 + iVar11) + iVar7);
            *pfVar10 = fVar2 * *pfVar10;
            pfVar10[1] = fVar2 * pfVar10[1];
            pfVar10[2] = fVar2 * pfVar10[2];
          }
          iVar5 = iVar5 + 1;
          iVar7 = iVar7 + 0xc;
        } while (iVar5 < (int)local_88);
      }
      local_8c = local_8c + 1;
      iVar11 = iVar11 + 0xc;
      iVar5 = local_84;
    } while (local_8c < (uint)((*(int *)(param_1 + 0x28) - *piVar1) / 0xc));
    if (puVar14 != (undefined4 *)0x0) {
      FUN_0090cf63(puVar14);
    }
  }
  FUN_0080ae70();
  return;
}



/* mac: cS3DModelProcessor::SetModel (mac 00108d58, fp) */
#pragma code_seg(".text$008038D0")
/* WARNING: Removing unreachable block (ram,0x00803984) */ /* WARNING: Removing unreachable block (ram,0x00803ca7) */ undefined4 __fastcall FUN_008038d0(int *param_1, int _edx, int *param_2)
{
  uint stack0xffffffec;

  int **ppiVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piStack_c;
  int *piStack_4;
  
  ppiVar1 = (int **)(param_1 + 1);
  if (param_1[1] != 0) {
    uVar12 = 0;
    if (param_1[4] - param_1[3] >> 2 != 0) {
      do {
        piVar9 = (int *)(param_1[3] + uVar12 * 4);
        piVar5 = (int *)(**(code **)(**ppiVar1 + 0x10))(uVar12);
        if (piVar9 != piVar5) {
          iVar6 = *piVar9;
          iVar2 = *piVar5;
          if (iVar6 != iVar2) {
            if (iVar6 != 0) {
              *(short *)(iVar6 + 0x2c) = *(short *)(iVar6 + 0x2c) + 1;
            }
            *piVar5 = iVar6;
            if (iVar2 != 0) {
              FUN_0050c660();
            }
          }
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < (uint)(param_1[4] - param_1[3] >> 2));
    }
    iVar6 = FUN_005105c0(param_1[4],param_1[4],param_1[3],&param_2,0);
    FUN_00511040(iVar6,param_1[4],&param_2);
    param_1[4] = iVar6;
    FUN_0064cf40(param_1[9],param_1[10]);
    param_1[0xd] = param_1[0xc];
    if ((char)param_1[0xf] == '\0') {
      piVar9 = *ppiVar1;
      if (piVar9 != (int *)0x0) {
        *ppiVar1 = (int *)0x0;
        (**(code **)(*piVar9 + 8))();
      }
    }
    else {
      *ppiVar1 = (int *)0x0;
    }
  }
  piVar5 = param_2;
  piVar9 = (int *)*param_1;
  if (param_2 != piVar9) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))();
    }
    *param_1 = (int)piVar5;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 8))();
    }
  }
  *(undefined1 *)(param_1 + 0xf) = 0;
  if (piVar5 != (int *)0x0) {
    param_2 = (int *)0x0;
    cVar3 = (**(code **)*piVar5)(0xa818edd8,&param_2);
    if (cVar3 != '\0') {
      iVar6 = (**(code **)(*piStack_4 + 0x30))();
      if (1 < iVar6) {
        piVar9 = (int *)*param_1;
        if (piVar9 != (int *)0x0) {
          *param_1 = 0;
          (**(code **)(*piVar9 + 8))();
        }
        (**(code **)(*(int *)(*(int *)(piStack_4[1] + 4) + 4 + (int)piStack_4) + 8))();
        return 0;
      }
      (**(code **)(*(int *)(*(int *)(piStack_4[1] + 4) + 4 + (int)piStack_4) + 8))();
    }
    (**(code **)*piVar5)(0x26a68448,&stack0xffffffec);
    if ((piStack_c != (int *)0x0) && ((**(code **)(*piStack_c + 4))(), piStack_c != (int *)0x0)) {
      (**(code **)(*piStack_c + 8))();
    }
    if ((&piStack_4 != ppiVar1) && (piVar9 = *ppiVar1, piStack_c != piVar9)) {
      if (piStack_c != (int *)0x0) {
        (**(code **)(*piStack_c + 4))();
      }
      *ppiVar1 = piStack_c;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 8))();
      }
    }
    if (piStack_c != (int *)0x0) {
      (**(code **)(*piStack_c + 8))();
    }
    if (*ppiVar1 != (int *)0x0) {
      for (uVar12 = 0; uVar7 = (**(code **)(**ppiVar1 + 0xc))(), uVar12 < uVar7; uVar12 = uVar12 + 1
          ) {
        puVar8 = (undefined4 *)(**(code **)(**ppiVar1 + 0x10))(uVar12);
        piVar9 = (int *)*puVar8;
        iVar6 = FUN_008d01f0(2);
        if (*piVar9 != iVar6) {
          piVar9 = *ppiVar1;
          if (piVar9 != (int *)0x0) {
            *ppiVar1 = (int *)0x0;
            (**(code **)(*piVar9 + 8))();
          }
          break;
        }
      }
    }
  }
  if (*ppiVar1 != (int *)0x0) {
    iVar6 = (**(code **)(**ppiVar1 + 0xc))();
    if (iVar6 != 0) {
      uVar12 = (**(code **)(**ppiVar1 + 0xc))();
      iVar6 = param_1[4];
      uVar7 = iVar6 - param_1[3] >> 2;
      param_2 = (int *)0x0;
      if (uVar12 < uVar7) {
        iVar6 = FUN_005105c0(iVar6,iVar6,param_1[3] + uVar12 * 4,&param_2,0);
        FUN_00511040(iVar6,param_1[4],&param_2);
        param_1[4] = iVar6;
      }
      else {
        ((uint (__fastcall*)())FUN_008031f0)(iVar6,uVar12 - uVar7,&param_2);
      }
      piStack_c = (int *)0x0;
      do {
        while( true ) {
          uVar12 = (**(code **)(*(int *)param_1[1] + 0xc))();
          if (uVar12 <= piStack_c) {
            return 1;
          }
          piVar9 = (int *)(**(code **)(*(int *)param_1[1] + 0x10))(piStack_c);
          piVar5 = (int *)FUN_00800e80(0x30);
          if (piVar5 == (int *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            *piVar5 = 2;
            *(undefined2 *)(piVar5 + 1) = 0x14;
            *(undefined2 *)((int)piVar5 + 6) = 0;
            piVar5[2] = 0;
            piVar5[3] = 0;
            piVar5[4] = 0;
            piVar5[5] = DAT_00b4e714;
            piVar5[6] = DAT_00b4e714;
            piVar5[7] = DAT_00b4e714;
            piVar5[8] = DAT_00b4e714;
            piVar5[9] = DAT_00b4e714;
            piVar5[10] = DAT_00b4e714;
            piVar5[5] = 0x3f800000;
            piVar5[6] = 0x3f800000;
            piVar5[7] = 0x3f800000;
            piVar5[8] = 0;
            piVar5[9] = 0;
            piVar5[10] = 0;
            *(undefined2 *)(piVar5 + 0xb) = 0;
          }
          piVar10 = (int *)(param_1[3] + (int)piStack_c * 4);
          if (piVar9 != piVar10) {
            iVar6 = *piVar9;
            iVar2 = *piVar10;
            if (iVar6 != iVar2) {
              if (iVar6 != 0) {
                *(short *)(iVar6 + 0x2c) = *(short *)(iVar6 + 0x2c) + 1;
              }
              *piVar10 = iVar6;
              if (iVar2 != 0) {
                if (*(ushort *)(iVar2 + 0x2c) < 2) {
                  iVar6 = *(int *)(iVar2 + 8);
                  if (iVar6 != 0) {
                    FUN_00614380(iVar6,*(int *)(iVar2 + 0x10) - iVar6);
                  }
                  FUN_00800ec0(iVar2,0x30);
                }
                else {
                  *(ushort *)(iVar2 + 0x2c) = *(ushort *)(iVar2 + 0x2c) - 1;
                }
              }
            }
          }
          *piVar5 = param_1[2];
          uVar4 = FUN_008d0370(param_1[2]);
          *(ushort *)(piVar5 + 1) = uVar4;
          uVar12 = (uint)uVar4 * (uint)*(ushort *)(*piVar9 + 6);
          *(ushort *)((int)piVar5 + 6) = *(ushort *)(*piVar9 + 6);
          iVar6 = piVar5[3];
          iVar2 = piVar5[2];
          param_2 = (int *)((uint)param_2 & 0xffffff00);
          if (uVar12 < (uint)(iVar6 - iVar2)) {
            piVar5[3] = uVar12 + iVar2;
          }
          else {
            FUN_00615840(iVar6,(uVar12 - iVar6) + iVar2,&param_2);
          }
          iVar6 = *piVar9;
          piVar5[8] = *(int *)(iVar6 + 0x20);
          piVar5[9] = *(int *)(iVar6 + 0x24);
          piVar5[10] = *(int *)(iVar6 + 0x28);
          piVar5[5] = *(int *)(iVar6 + 0x14);
          piVar5[6] = *(int *)(iVar6 + 0x18);
          piVar5[7] = *(int *)(iVar6 + 0x1c);
          param_2 = (int *)((int)piStack_c * 4);
          uVar12 = 0;
          if (*(short *)(*(int *)((int)param_2 + param_1[3]) + 6) != 0) {
            puVar8 = (undefined4 *)(piVar5[2] + 4);
            puVar11 = (undefined4 *)(*(int *)(*(int *)((int)param_2 + param_1[3]) + 8) + 4);
            do {
              puVar8[-1] = puVar11[-1];
              *puVar8 = *puVar11;
              puVar8[1] = puVar11[1];
              puVar8[2] = DAT_00b0e37c;
              puVar8[3] = puVar11[2];
              puVar8[4] = puVar11[3];
              uVar12 = uVar12 + 1;
              puVar11 = puVar11 + 5;
              puVar8 = puVar8 + 6;
            } while (uVar12 < *(ushort *)(*(int *)(param_1[3] + (int)param_2) + 6));
          }
          piVar10 = (int *)*piVar9;
          if (piVar5 != piVar10) break;
LAB_00803db8:
          piStack_c = (int *)((int)piStack_c + 1);
        }
        *(short *)(piVar5 + 0xb) = (short)piVar5[0xb] + 1;
        *piVar9 = (int)piVar5;
        if (piVar10 == (int *)0x0) goto LAB_00803db8;
        if (*(ushort *)(piVar10 + 0xb) < 2) {
          iVar6 = piVar10[2];
          if (iVar6 != 0) {
            FUN_00614380(iVar6,piVar10[4] - iVar6);
          }
          FUN_00800ec0(piVar10,0x30);
          goto LAB_00803db8;
        }
        *(ushort *)(piVar10 + 0xb) = *(ushort *)(piVar10 + 0xb) - 1;
        piStack_c = (int *)((int)piStack_c + 1);
      } while( true );
    }
  }
  piVar9 = (int *)*param_1;
  if (piVar9 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar9 + 8))();
  }
  piVar9 = *ppiVar1;
  if (piVar9 != (int *)0x0) {
    *ppiVar1 = (int *)0x0;
    (**(code **)(*piVar9 + 8))();
  }
  return 0;
}



/* mac: cS3DModelProcessor::LightModel (mac 0010881a, fp) */
#pragma code_seg(".text$00803E10")
void __fastcall FUN_00803e10(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  int unaff_ESI;
  uint uVar3;
  char unaff_retaddr;
  undefined4 uStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_24;
  float fStack_18;
  float fStack_c;
  int *piStack_4;
  
  if (param_1[9] == param_1[10]) {
    ((uint (__fastcall*)())FUN_00803370)();
  }
  iVar1 = (**(code **)(*(int *)param_1[1] + 0x18))(0);
  *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 8;
  fStack_80 = 1.0;
  fStack_74 = 0.0;
  fStack_68 = 0.0;
  fStack_7c = 0.0;
  fStack_70 = 1.0;
  fStack_64 = 0.0;
  fStack_78 = 0.0;
  fStack_6c = 0.0;
  uStack_60 = 0x3f800000;
  fStack_50 = 1.0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_84 = (float)((uint)(*(ushort*)((char*)&uStack_84+2)) << 0x10);
  (**(code **)(*(int *)*param_1 + 0x24))(&uStack_84);
  fStack_50 = uStack_84;
  fStack_44 = fStack_78;
  fStack_4c = fStack_80;
  fStack_48 = fStack_7c;
  fStack_38 = fStack_6c;
  fStack_40 = fStack_74;
  fStack_3c = fStack_70;
  fStack_34 = fStack_68;
  fStack_30 = fStack_64;
  if (unaff_retaddr != '\0') {
    fStack_38 = -fStack_6c;
    fStack_34 = -fStack_68;
    fStack_30 = -fStack_64;
    fStack_44 = -fStack_78;
    fStack_40 = -fStack_74;
    fStack_3c = -fStack_70;
    fStack_50 = -uStack_84;
    fStack_4c = -fStack_80;
    fStack_48 = -fStack_7c;
    fStack_24 = fStack_3c;
    fStack_18 = fStack_48;
    fStack_c = fStack_30;
  }
  uVar3 = 0;
  if ((int)(param_1[4] - param_1[3]) >> 2 != 0) {
    do {
      piVar2 = *(int **)(param_1[3] + uVar3 * 4);
      iVar1 = FUN_008d01f0(2);
      if (*piVar2 == iVar1) {
        piVar2 = (int *)(**(code **)(*(int *)param_1[1] + 0x10))(uVar3);
        iVar1 = *(int *)(param_1[9] + unaff_ESI);
        (**(code **)(*piStack_4 + 0x6c))
                  ((((int *)(param_1[9] + unaff_ESI))[1] - iVar1) / 0xc,iVar1,0xc,
                   *(int *)(*piVar2 + 8) + 0xc,0x18,&uStack_54);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((int)(param_1[4] - param_1[3]) >> 2));
  }
  return;
}



#pragma code_seg(".text$00804020")
undefined4 * __fastcall FUN_00804020(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00abd594;
  FUN_00975428();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$00804050")
undefined4 *  FUN_00804050()
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_005e55e0(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0097564d();
    *puVar1 = &PTR_FUN_00abd594;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



#pragma code_seg(".text$00804150")
undefined4 __fastcall FUN_00804150(int *param_1, int _edx, undefined4 param_2)
{
  char cVar1;
  int iVar2;
  int *unaff_retaddr;
  
  iVar2 = FUN_007fb640(0xd0);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_007fd870(1);
  }
  (**(code **)(*(int *)(iVar2 + 8) + 4))();
  cVar1 = (**(code **)(*param_1 + 0x20))(param_2,iVar2 + 0xc);
  if (cVar1 != '\0') {
    FUN_00801c40(param_1);
    *unaff_retaddr = iVar2;
    return 1;
  }
  (**(code **)(*(int *)(iVar2 + 8) + 8))();
  return 0;
}



#pragma code_seg(".text$008041C0")
undefined4 __fastcall FUN_008041c0(int *param_1, int _edx, undefined4 param_2)
{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *unaff_retaddr;
  
  iVar2 = FUN_005e55e0(0x20);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00802900();
  }
  (**(code **)(*piVar3 + 4))();
  cVar1 = (**(code **)(*param_1 + 0x20))(param_2,piVar3 + 1);
  if (cVar1 != '\0') {
    *unaff_retaddr = piVar3;
    return 1;
  }
  (**(code **)(*piVar3 + 8))();
  return 0;
}



#pragma code_seg(".text$00804220")
void __fastcall FUN_00804220(int *param_1)
{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_00a6f0b0;
  local_10 = ExceptionList;
  if (*param_1 != 0) {
    local_8 = 0;
    ExceptionList = &local_10;
    (**(code **)(*(int *)*param_1 + 8))();
  }
  ExceptionList = local_10;
  return;
}



#pragma code_seg(".text$0080426A")
undefined4  FUN_0080426a()
{
  return 0x804252;
}



#pragma code_seg(".text$00804600")
undefined4 * __fastcall FUN_00804600(undefined4 *param_1, int _edx, int *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar3 = (param_2[1] - *param_2) / 0x1c;
  puVar2 = (undefined4 *)0x0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar3 != 0) {
    puVar2 = (undefined4 *)FUN_0090cf54(iVar3 * 0x1c);
  }
  *param_1 = puVar2;
  param_1[1] = puVar2;
  param_1[2] = puVar2 + iVar3 * 7;
  puVar1 = (undefined4 *)param_2[1];
  for (puVar4 = (undefined4 *)*param_2; puVar4 != puVar1; puVar4 = puVar4 + 7) {
    if (puVar2 != (undefined4 *)0x0) {
      puVar5 = puVar4;
      puVar6 = puVar2;
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    puVar2 = puVar2 + 7;
  }
  param_1[1] = puVar2;
  return param_1;
}



#pragma code_seg(".text$008048D0")
int *  FUN_008048d0(int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1 >> 2;
  if (iVar3 < 1) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      iVar1 = *param_1;
      iVar2 = *param_3;
      if (iVar1 != iVar2) {
        if (iVar1 != 0) {
          *(short *)(iVar1 + 2) = *(short *)(iVar1 + 2) + 1;
        }
        *param_3 = iVar1;
        if (iVar2 != 0) {
          FUN_008045b0();
        }
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return param_3;
}



#pragma code_seg(".text$00804A60")
undefined4 *  FUN_00804a60(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  short *psVar1;
  short *psVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1 >> 2;
  if (iVar3 < 1) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      psVar1 = (short *)*param_1;
      psVar2 = (short *)*param_3;
      if (psVar1 != psVar2) {
        if (psVar1 != (short *)0x0) {
          *psVar1 = *psVar1 + 1;
        }
        *param_3 = psVar1;
        if (psVar2 != (short *)0x0) {
          FUN_00616490();
        }
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return param_3;
}



#pragma code_seg(".text$00804BC0")
int __fastcall FUN_00804bc0(int param_1, int _edx, byte param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if ((param_2 & 2) == 0) {
    *(undefined ***)(param_1 + 0x18) = &PTR_FUN_00a80810;
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0090cf63(*(int *)(param_1 + 0x1c));
    }
    *(undefined ***)(param_1 + 4) = &PTR_FUN_00a80810;
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0090cf63(*(int *)(param_1 + 8));
    }
    if ((param_2 & 1) != 0) {
      FUN_005e5620(param_1);
    }
    return param_1;
  }
  iVar2 = *(int *)(param_1 + -4);
  if (-1 < iVar2 + -1) {
    piVar3 = (int *)(iVar2 * 0x2c + param_1 + 8);
    do {
      piVar3[-7] = (int)&PTR_FUN_00a80810;
      if (piVar3[-6] != 0) {
        FUN_0090cf63(piVar3[-6]);
      }
      piVar3[-0xc] = (int)&PTR_FUN_00a80810;
      iVar1 = piVar3[-0xb];
      if (iVar1 != 0) {
        FUN_0090cf63(iVar1);
      }
      iVar2 = iVar2 + -1;
      piVar3 = piVar3 + -0xb;
    } while (iVar2 != 0);
  }
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1 + -4);
  }
  return param_1 + -4;
}



#pragma code_seg(".text$00804C80")
void __fastcall FUN_00804c80(int param_1, int _edx, int param_2, uint param_3, undefined4 param_4)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_34 [52];
  
  if (param_3 != 0) {
    if (param_3 <= (uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x34)) {
      FUN_00802130(param_4);
      iVar1 = *(int *)(param_1 + 4);
      uVar2 = (*(int *)(param_1 + 4) - param_2) / 0x34;
      if (param_3 < uVar2) {
        iVar3 = param_3 * 0x34;
        param_3 = iVar1 + param_3 * -0x34;
        FUN_008022b0(param_3,iVar1,iVar1,&param_3);
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar3;
        FUN_008046e0(param_2,param_3,iVar1,&param_3,0);
        FUN_00804680(param_2,iVar3 + param_2,local_34);
        FUN_00801aa0();
        return;
      }
      param_3 = param_3 - uVar2;
      FUN_008046b0(iVar1,param_3,local_34);
      iVar3 = *(int *)(param_1 + 4) + param_3 * 0x34;
      *(int *)(param_1 + 4) = iVar3;
      FUN_008022b0(param_2,iVar1,iVar3,&param_3);
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar2 * 0x34;
      FUN_00804680(param_2,iVar1,local_34);
      FUN_00801aa0();
      return;
    }
    FUN_00802330(param_2,param_4,&param_3,param_3,0);
  }
  return;
}



#pragma code_seg(".text$00804DF0")
undefined2 * __fastcall FUN_00804df0(undefined2 *param_1, int _edx, undefined2 *param_2)
{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = param_2;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  if (param_2 == (undefined2 *)0xfffffffc) {
    puVar1 = (undefined2 *)0x0;
  }
  else {
    puVar1 = param_2 + 4;
  }
  FUN_004089b0(puVar1,0,0xffffffff,&param_2);
  *(undefined ***)(param_1 + 2) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 10) = 0;
  if (puVar2 == (undefined2 *)0xffffffe8) {
    puVar2 = (undefined2 *)0x0;
  }
  else {
    puVar2 = puVar2 + 0xe;
  }
  FUN_004089b0(puVar2,0,0xffffffff,&param_2);
  *(undefined ***)(param_1 + 0xc) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return param_1;
}



#pragma code_seg(".text$00804ED0")
void  FUN_00804ed0(int param_1)
{
  int iVar1;
  
  while (param_1 != 0) {
    ((uint (*)())FUN_00804ed0)(*(undefined4 *)(param_1 + 0xc));
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_0090cf63(*(int *)(param_1 + 0x24));
    }
    *(undefined ***)(param_1 + 0x10) = &PTR_FUN_00a80810;
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0090cf63(*(int *)(param_1 + 0x14));
    }
    FUN_0090cf63(param_1);
    param_1 = iVar1;
  }
  return;
}



#pragma code_seg(".text$00805390")
int  FUN_00805390(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0090cf54(0x30);
  iVar1 = param_1;
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    if (param_1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + 4;
    }
    FUN_004089b0(iVar3,0,0xffffffff,&param_1);
    *(undefined4 *)(iVar2 + 0x10) = &PTR_FUN_00a80810;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    ((uint (__fastcall*)())FUN_00804600)(iVar1 + 0x14);
  }
  return iVar2;
}



/* mac: std::vector<cS3DMaterial,std::allocator<cS3DMaterial>>::resize (mac 007274ec, fp) */
#pragma code_seg(".text$00805650")
void  FUN_00805650(undefined4 param_1)
{
  uint register0x00000010;

  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_00800d20();
  FUN_00805190(param_1,uVar2);
  iVar3 = 2;
  do {
    piVar1 = (int *)((int)register0x00000010 + -0x14);
    register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + -0x14);
    if (*piVar1 != 0) {
      FUN_008090e0();
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



#pragma code_seg(".text$008058D0")
void  FUN_008058d0(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  bool bVar7;
  int in_stack_0000002c;
  undefined4 in_stack_0000003c;
  
  iVar2 = param_2 * 2 + 2;
  bVar7 = iVar2 == param_3;
  iVar5 = param_2;
  iVar3 = param_2;
  if (iVar2 < param_3) {
    do {
      iVar3 = iVar2;
      if (*(short *)(iVar2 * 0x2c + 2 + param_1) < *(short *)(iVar2 * 0x2c + param_1 + -0x2a)) {
        iVar3 = iVar2 + -1;
      }
      puVar4 = (undefined2 *)(iVar3 * 0x2c + param_1);
      puVar6 = (undefined2 *)(iVar5 * 0x2c + param_1);
      puVar6[1] = *(undefined2 *)(iVar3 * 0x2c + 2 + param_1);
      *puVar6 = *puVar4;
      if (puVar4 == (undefined2 *)0xfffffffc) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = (undefined4 *)(puVar4 + 4);
      }
      if (puVar1 != (undefined4 *)(puVar6 + 4)) {
        FUN_00408a70(*puVar1,puVar1[1],&param_3);
      }
      if (puVar4 == (undefined2 *)0xffffffe8) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = (undefined4 *)(puVar4 + 0xe);
      }
      if (puVar1 != (undefined4 *)(puVar6 + 0xe)) {
        FUN_00408a70(*puVar1,puVar1[1],&param_3);
      }
      iVar2 = iVar3 * 2 + 2;
      bVar7 = iVar2 == param_3;
      iVar5 = iVar3;
    } while (iVar2 < param_3);
  }
  if (bVar7) {
    FUN_00805200(iVar2 * 0x2c + -0x2c + param_1);
    iVar3 = iVar2 + -1;
  }
  ((uint (__fastcall*)())FUN_00804df0)(&param_4);
  FUN_008054a0(param_1,iVar3,param_2);
  if (in_stack_0000002c != 0) {
    FUN_0090cf63(in_stack_0000002c);
  }
  if (param_6 != 0) {
    FUN_0090cf63(param_6);
  }
  return;
}



#pragma code_seg(".text$008059F0")
void __fastcall FUN_008059f0(int *param_1, int _edx, int *param_2, int param_3)
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  int local_10;
  int local_c;
  int *local_8;
  int local_4;
  
  bVar11 = true;
  iVar6 = *param_1;
  iVar13 = *(int *)(*param_1 + 4);
  while (iVar13 != 0) {
    if (iVar13 == -0x10) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)(iVar13 + 0x14);
    }
    if (param_3 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(param_3 + 4);
    }
    local_c = puVar2[1] - (int)*puVar2;
    local_10 = puVar5[1] - (int)*puVar5;
    piVar4 = &local_10;
    if (local_c <= local_10) {
      piVar4 = &local_c;
    }
    iVar6 = *piVar4;
    bVar11 = false;
    uVar8 = 0;
    bVar12 = true;
    pbVar9 = (byte *)*puVar2;
    pbVar10 = (byte *)*puVar5;
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar11 = *pbVar9 < *pbVar10;
      bVar12 = *pbVar9 == *pbVar10;
      pbVar9 = pbVar9 + 1;
      pbVar10 = pbVar10 + 1;
    } while (bVar12);
    if (!bVar12) {
      uVar8 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
    }
    if (uVar8 == 0) {
      if (local_c < local_10) {
        uVar8 = 0xffffffff;
      }
      else {
        uVar8 = (uint)(local_10 < local_c);
      }
    }
    bVar11 = (int)uVar8 < 0;
    iVar6 = iVar13;
    local_4 = iVar13;
    if (bVar11) {
      iVar13 = *(int *)(iVar13 + 8);
    }
    else {
      iVar13 = *(int *)(iVar13 + 0xc);
    }
  }
  local_10 = iVar6;
  local_8 = param_1;
  if (bVar11) {
    iVar13 = param_3;
    if (iVar6 == *(int *)(*param_1 + 8)) goto LAB_00805af4;
    FUN_006809e0();
  }
  iVar13 = param_3;
  if (param_3 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = param_3 + 4;
  }
  if (local_10 == -0x10) {
    iVar3 = 0;
  }
  else {
    iVar3 = local_10 + 0x14;
  }
  cVar1 = FUN_004b5ca0(iVar3,iVar7);
  if (cVar1 == '\0') {
    *param_2 = local_10;
    *(undefined1 *)(param_2 + 1) = 0;
    return;
  }
LAB_00805af4:
  piVar4 = (int *)FUN_008057a0(&param_3,0,iVar6,iVar13,0);
  *param_2 = *piVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return;
}



#pragma code_seg(".text$00805F90")
int  FUN_00805f90(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (param_2 - param_1) * 0x2e8ba2e9;
  iVar1 = (param_2 - param_1) / 0x2c;
  if (1 < iVar1) {
    iVar3 = (iVar1 + -2) / 2;
    iVar4 = iVar3 * 0x2c + param_1;
    while( true ) {
      ((uint (__fastcall*)())FUN_00804df0)(iVar4);
      iVar2 = ((uint (*)())FUN_008058d0)(param_1,iVar3,iVar1);
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      iVar4 = iVar4 + -0x2c;
    }
  }
  return iVar2;
}



#pragma code_seg(".text$008061B0")
undefined4 * __fastcall FUN_008061b0(undefined4 *param_1)
{
  *param_1 = &PTR_PTR_00abd5d4;
  FUN_00975633();
  param_1[1] = &PTR_FUN_00abd62c;
  *param_1 = &PTR_FUN_00abd608;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  FUN_00806040();
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  return param_1;
}



#pragma code_seg(".text$00806220")
void  FUN_00806220()
{
  ((uint (__fastcall*)())FUN_00806a70)();
  return;
}



#pragma code_seg(".text$00806480")
void  FUN_00806480(undefined2 *param_1, int param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_2c [4];
  undefined **local_28;
  int local_24;
  undefined **local_14;
  int local_10;
  
  if (1 < (param_2 - (int)param_1) / 0x2c) {
    puVar2 = (undefined4 *)(param_2 + -0x10);
    param_2 = 0x10 - (int)param_1;
    do {
      ((uint (__fastcall*)())FUN_00804df0)(puVar2 + -7);
      *(undefined2 *)((int)puVar2 + -0x1a) = param_1[1];
      *(undefined2 *)(puVar2 + -7) = *param_1;
      if (param_1 == (undefined2 *)0xfffffffc) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = (undefined4 *)(param_1 + 4);
      }
      if (puVar1 != puVar2 + -5) {
        FUN_00408a70(*puVar1,puVar1[1],&param_2);
      }
      if (param_1 == (undefined2 *)0xffffffe8) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        puVar1 = (undefined4 *)(param_1 + 0xe);
      }
      if (puVar1 != puVar2) {
        FUN_00408a70(*puVar1,puVar1[1],&param_2);
      }
      ((uint (__fastcall*)())FUN_00804df0)(local_2c);
      ((uint (*)())FUN_008058d0)(param_1,0,((int)puVar2 + (-0x1c - (int)param_1)) / 0x2c);
      local_14 = &PTR_FUN_00a80810;
      if (local_10 != 0) {
        FUN_0090cf63(local_10);
      }
      local_28 = &PTR_FUN_00a80810;
      if (local_24 != 0) {
        FUN_0090cf63(local_24);
      }
      puVar2 = puVar2 + -0xb;
    } while (1 < (param_2 + (int)puVar2) / 0x2c);
  }
  return;
}



#pragma code_seg(".text$008065C0")
undefined4  FUN_008065c0(int param_1, undefined4 param_2, undefined4 *param_3)
{
  char cVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0x5ad0e817) {
    puVar2 = *(undefined4 **)(DAT_00b0e38c + 8);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_0090cf9a();
    }
    *(undefined4 *)(DAT_00b0e38c + 8) = *puVar2;
    *(int *)(DAT_00b0e38c + 0xc) = *(int *)(DAT_00b0e38c + 0xc) + 1;
    puVar2 = (undefined4 *)((uint (__fastcall*)())FUN_008061b0)();
    cVar1 = (**(code **)*puVar2)(param_2,param_3);
    if (cVar1 != '\0') {
      return 1;
    }
    (**(code **)(puVar2[1] + 0x30))(1);
  }
  *param_3 = 0;
  return 0;
}



#pragma code_seg(".text$00806640")
void __fastcall FUN_00806640(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 local_5;
  undefined4 *local_4;
  
  local_4 = param_1 + 1;
  iVar7 = 0;
  *param_1 = &PTR_FUN_00abd608;
  *local_4 = &PTR_FUN_00abd62c;
  uVar4 = FUN_005105c0(param_1[8],param_1[8],param_1[7],&local_5,0);
  FUN_00511040(uVar4,param_1[8],&local_5);
  param_1[8] = uVar4;
  uVar4 = FUN_00804840(param_1[0xb],param_1[0xb],param_1[10],&local_5,0);
  FUN_00804e70(uVar4,param_1[0xb],&local_5);
  param_1[0xb] = uVar4;
  uVar4 = ((uint (*)())FUN_00804a60)(param_1[0xe],param_1[0xe],param_1[0xd],&local_5,0);
  FUN_008050e0(uVar4,param_1[0xe],&local_5);
  param_1[0xe] = uVar4;
  uVar4 = ((uint (*)())FUN_008048d0)(param_1[0x11],param_1[0x11],param_1[0x10],&local_5,0);
  FUN_008049c0(uVar4,param_1[0x11],&local_5);
  param_1[0x11] = uVar4;
  if (param_1[0x18] != 0) {
    ((uint (__fastcall*)())FUN_00804bc0)(3);
    param_1[0x18] = 0;
  }
  if (param_1[0x1c] != param_1[0x1d]) {
    iVar6 = param_1[0x1d] - param_1[0x1c];
    iVar10 = iVar6 >> 0x1f;
    uVar8 = 0;
    if (iVar6 / 0x1c + iVar10 != iVar10) {
      do {
        FUN_005e5620(*(undefined4 *)(iVar7 + 0x18 + param_1[0x1c]));
        uVar8 = uVar8 + 1;
        iVar7 = iVar7 + 0x1c;
      } while (uVar8 < (uint)((int)(param_1[0x1d] - param_1[0x1c]) / 0x1c));
    }
    puVar5 = (undefined4 *)FUN_00805850(param_1[0x1d],param_1[0x1d],param_1[0x1c],&local_5,0);
    puVar3 = (undefined4 *)param_1[0x1d];
    if (puVar5 != puVar3) {
      puVar9 = puVar5 + 1;
      do {
        *puVar9 = &PTR_FUN_00a80810;
        if (puVar9[1] != 0) {
          FUN_0090cf63(puVar9[1]);
        }
        puVar1 = puVar9 + 6;
        puVar9 = puVar9 + 7;
      } while (puVar1 != puVar3);
    }
    param_1[0x1d] = puVar5;
  }
  iVar7 = param_1[0x1d];
  for (iVar10 = param_1[0x1c]; iVar10 != iVar7; iVar10 = iVar10 + 0x1c) {
    *(undefined ***)(iVar10 + 4) = &PTR_FUN_00a80810;
    if (*(int *)(iVar10 + 8) != 0) {
      FUN_0090cf63(*(int *)(iVar10 + 8));
    }
  }
  if (param_1[0x1c] != 0) {
    FUN_0090cf63(param_1[0x1c]);
  }
  piVar2 = param_1 + 0x19;
  if (param_1[0x1a] != 0) {
    ((uint (*)())FUN_00804ed0)(*(undefined4 *)(*piVar2 + 4));
    *(int *)(*piVar2 + 8) = *piVar2;
    *(undefined4 *)(*piVar2 + 4) = 0;
    *(int *)(*piVar2 + 0xc) = *piVar2;
    param_1[0x1a] = 0;
  }
  if (*piVar2 != 0) {
    FUN_0090cf63(*piVar2);
  }
  FUN_008049c0(param_1[0x10],param_1[0x11],&local_5);
  if (param_1[0x10] != 0) {
    FUN_0090cf63(param_1[0x10]);
  }
  FUN_008050e0(param_1[0xd],param_1[0xe],&local_5);
  if (param_1[0xd] != 0) {
    FUN_0090cf63(param_1[0xd]);
  }
  FUN_00804e70(param_1[10],param_1[0xb],&local_5);
  if (param_1[10] != 0) {
    FUN_0090cf63(param_1[10]);
  }
  FUN_00511040(param_1[7],param_1[8],&local_5);
  if (param_1[7] != 0) {
    FUN_0090cf63(param_1[7]);
  }
  FUN_0097538e();
  return;
}



#pragma code_seg(".text$00806990")
void  FUN_00806990(int param_1, uint param_2, uint param_3, undefined4 param_4, undefined4 param_5)
{
  uint uVar1;
  undefined1 local_2c [4];
  undefined **local_28;
  int local_24;
  undefined **local_14;
  int local_10;
  
  ((uint (*)())FUN_00805f90)(param_1,param_2,param_5,0,0);
  for (uVar1 = param_2; uVar1 < param_3; uVar1 = uVar1 + 0x2c) {
    if (*(short *)(uVar1 + 2) < *(short *)(param_1 + 2)) {
      ((uint (__fastcall*)())FUN_00804df0)(uVar1);
      FUN_00805200(param_1);
      ((uint (__fastcall*)())FUN_00804df0)(local_2c);
      ((uint (*)())FUN_008058d0)(param_1,0,(int)(param_2 - param_1) / 0x2c);
      local_14 = &PTR_FUN_00a80810;
      if (local_10 != 0) {
        FUN_0090cf63(local_10);
      }
      local_28 = &PTR_FUN_00a80810;
      if (local_24 != 0) {
        FUN_0090cf63(local_24);
      }
    }
  }
  ((uint (*)())FUN_00806480)(param_1,param_2,param_5);
  return;
}



#pragma code_seg(".text$00806A70")
undefined4 * __fastcall FUN_00806a70(undefined4 *param_1, int _edx, byte param_2)
{
  uint uVar1;
  int iVar2;
  
  ((uint (__fastcall*)())FUN_00806640)();
  if (((param_2 & 1) != 0) && (param_1 != (undefined4 *)0x0)) {
    uVar1 = (uint)param_1 & 0xffffe000;
    *param_1 = *(undefined4 *)(uVar1 + 8);
    iVar2 = *(int *)(uVar1 + 0xc) + -1;
    *(undefined4 **)(uVar1 + 8) = param_1;
    *(int *)(uVar1 + 0xc) = iVar2;
    if (iVar2 == 0) {
      FUN_0090d031(uVar1);
      return param_1;
    }
    if (iVar2 == 0x40000030) {
      FUN_0090cff9(uVar1);
    }
  }
  return param_1;
}



#pragma code_seg(".text$00806AD0")
void __fastcall FUN_00806ad0(int *param_1, int _edx, uint param_2, undefined4 param_3)
{
  int iVar1;
  
  iVar1 = *param_1;
  if (param_2 < (uint)((param_1[1] - iVar1) / 0xc)) {
    FUN_00805ff0(iVar1 + param_2 * 0xc,param_1[1]);
    return;
  }
  FUN_00806290(param_1[1],param_2 - (param_1[1] - iVar1) / 0xc,param_3);
  return;
}



/* mac: cS3DResModel::GetModelFrame (mac 0034f662, const) */
#pragma code_seg(".text$00806C40")
undefined4 __fastcall FUN_00806c40(int param_1, int _edx, int *param_2, int *param_3)
{
  int *piVar1;
  short sVar2;
  undefined4 uVar3;
  int *piVar4;
  short *psVar5;
  int *piVar6;
  char cVar7;
  short *psVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar9 = param_3;
  piVar6 = param_2;
  if ((int *)(uint)*(ushort *)(param_1 + 0x4c) <= param_2) {
    return 0;
  }
  if ((param_3[1] - *param_3) / 0xc != (uint)*(ushort *)(param_1 + 0x58)) {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    ((uint (__fastcall*)())FUN_00806ad0)((uint)*(ushort *)(param_1 + 0x58),&local_c);
    FUN_00801160();
    ((uint (*)())FUN_00805650)(*(undefined2 *)(param_1 + 0x58));
  }
  local_18 = 0;
  if (*(short *)(param_1 + 0x58) != 0) {
    local_20 = 0;
    local_28 = 0;
    local_24 = 0;
    do {
      iVar11 = *(int *)(local_24 + 0x18 + *(int *)(param_1 + 0x70));
      sVar2 = *(short *)(iVar11 + 6 + (int)piVar6 * 8);
      psVar8 = (short *)(iVar11 + (int)piVar6 * 8);
      if (sVar2 < 0) {
        *(undefined1 *)(local_28 + piVar9[3]) = 0;
      }
      else {
        iVar11 = *(int *)(*(int *)(param_1 + 0x40) + sVar2 * 4);
        local_1c = 0;
        if (*(char *)(iVar11 + 0xb) != '\0') {
          iVar10 = 0;
          do {
            piVar9 = (int *)(iVar11 + 0x10 + iVar10);
            if ((*(int *)(iVar11 + 0x10 + iVar10) == 0) && (*(int *)(iVar11 + 0xc + iVar10) != 0)) {
              param_2 = (int *)0x0;
              piVar12 = (int *)FUN_008793ec();
              if (piVar12 != (int *)0x0) {
                (**(code **)(*piVar12 + 0x14))(0x1ac0e11a,0xfac0e219,&param_2);
              }
              piVar12 = param_2;
              if (*piVar9 != 0) {
                *piVar9 = 0;
                FUN_008090e0();
              }
              cVar7 = (**(code **)(*piVar12 + 0x14))(*(undefined4 *)(iVar11 + 0xc + iVar10),piVar9);
              if (cVar7 == '\0') {
                uVar3 = *(undefined4 *)(iVar11 + 0xc + iVar10);
                local_8 = (**(code **)(*(int *)(param_1 + 4) + 0x18))();
                piVar12 = param_2;
                local_c = 0x7ab50e44;
                local_4 = uVar3;
                if (*piVar9 != 0) {
                  *piVar9 = 0;
                  FUN_008090e0();
                }
                cVar7 = (**(code **)(*piVar12 + 0x18))(&local_c,piVar9);
                piVar12 = param_2;
                if (cVar7 == '\0') {
                  if (*piVar9 != 0) {
                    *piVar9 = 0;
                    FUN_008090e0();
                  }
                  (**(code **)(*piVar12 + 0x14))(0x7f94200,piVar9);
                  *(undefined4 *)(iVar11 + 0xc + iVar10) = 0;
                }
              }
              FUN_004495c0();
            }
            iVar11 = *(int *)(*(int *)(param_1 + 0x40) + psVar8[3] * 4);
            local_1c = local_1c + 1;
            iVar10 = iVar10 + 0x14;
          } while (local_1c < (int)(uint)*(byte *)(iVar11 + 0xb));
        }
        piVar9 = param_3;
        FUN_00802240(*(undefined4 *)(*(int *)(param_1 + 0x40) + psVar8[3] * 4));
      }
      piVar12 = (int *)(*piVar9 + local_20);
      piVar9 = (int *)(*(int *)(param_1 + 0x1c) + *psVar8 * 4);
      if (piVar9 != piVar12) {
        iVar11 = *piVar9;
        iVar10 = *piVar12;
        if (iVar11 != iVar10) {
          if (iVar11 != 0) {
            *(short *)(iVar11 + 0x2c) = *(short *)(iVar11 + 0x2c) + 1;
          }
          *piVar12 = iVar11;
          if (iVar10 != 0) {
            if (*(ushort *)(iVar10 + 0x2c) < 2) {
              iVar11 = *(int *)(iVar10 + 8);
              if (iVar11 != 0) {
                FUN_00614380(iVar11,*(int *)(iVar10 + 0x10) - iVar11);
              }
              FUN_00800ec0(iVar10,0x30);
            }
            else {
              *(ushort *)(iVar10 + 0x2c) = *(ushort *)(iVar10 + 0x2c) - 1;
            }
          }
        }
      }
      piVar1 = (int *)(*(int *)(param_1 + 0x28) + psVar8[1] * 4);
      piVar9 = piVar12 + 1;
      if (piVar1 != piVar9) {
        piVar1 = (int *)*piVar1;
        piVar4 = (int *)*piVar9;
        if (piVar1 != piVar4) {
          if (piVar1 != (int *)0x0) {
            *(short *)(piVar1 + 3) = (short)piVar1[3] + 1;
          }
          *piVar9 = (int)piVar1;
          if (piVar4 != (int *)0x0) {
            if (*(ushort *)(piVar4 + 3) < 2) {
              iVar11 = *piVar4;
              if (iVar11 != 0) {
                FUN_00614380(iVar11,piVar4[2] - iVar11 >> 1);
              }
              FUN_00800ec0(piVar4,0x10);
            }
            else {
              *(ushort *)(piVar4 + 3) = *(ushort *)(piVar4 + 3) - 1;
            }
          }
        }
      }
      piVar9 = (int *)(*(int *)(param_1 + 0x34) + psVar8[2] * 4);
      piVar12 = piVar12 + 2;
      if (piVar9 != piVar12) {
        psVar8 = (short *)*piVar9;
        psVar5 = (short *)*piVar12;
        if (psVar8 != psVar5) {
          if (psVar8 != (short *)0x0) {
            *psVar8 = *psVar8 + 1;
          }
          *piVar12 = (int)psVar8;
          if (psVar5 != (short *)0x0) {
            FUN_00616490();
          }
        }
      }
      local_20 = local_20 + 0xc;
      local_18 = local_18 + 1;
      local_24 = local_24 + 0x1c;
      local_28 = local_28 + 0x34;
      piVar9 = param_3;
    } while (local_18 < (int)(uint)*(ushort *)(param_1 + 0x58));
  }
  return 1;
}



#pragma code_seg(".text$008085C0")
undefined4 __fastcall FUN_008085c0(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  
  if (param_2 == 0x29a5d1ec) {
    *param_3 = param_1;
    (**(code **)(*param_1 + 4))();
    return 1;
  }
  uVar1 = FUN_00975395();
  return uVar1;
}



#pragma code_seg(".text$00808630")
undefined4 __fastcall FUN_00808630(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  
  if (param_2 == 0x69b6f01c) {
    *param_3 = param_1;
    (**(code **)(*param_1 + 4))();
    return 1;
  }
  uVar1 = FUN_00975395();
  return uVar1;
}



#pragma code_seg(".text$00808660")
undefined4  FUN_00808660(int param_1, int *param_2)
{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int unaff_ESI;
  uint *puVar7;
  int iStack_14;
  undefined1 local_10 [8];
  int iStack_8;
  uint uStack_4;
  
  cVar3 = (**(code **)(*param_2 + 0x34))(local_10);
  if ((((cVar3 == '\0') || (iStack_14 != 0x29a5d1ec)) ||
      (cVar3 = (**(code **)(*param_2 + 0x34))(param_1 + 0x1c), cVar3 == '\0')) ||
     (((cVar3 = (**(code **)(*param_2 + 0x34))(param_1 + 0x20), cVar3 == '\0' ||
       (cVar3 = (**(code **)(*param_2 + 0x34))(param_1 + 0x24), cVar3 == '\0')) ||
      ((cVar3 = (**(code **)(*param_2 + 0x34))(param_1 + 0x28), cVar3 == '\0' ||
       (cVar3 = (**(code **)(*param_2 + 0x34))(param_1 + 0x2c), cVar3 == '\0')))))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  piVar4 = (int *)(**(code **)(*param_2 + 0xc))();
  iVar5 = (**(code **)(*piVar4 + 0xc))(local_10);
  uVar1 = *(uint *)(iVar5 + 8);
  uVar6 = 0;
  if (bVar2) {
    puVar7 = (uint *)(param_1 + 0x30);
    do {
      if (4 < uVar6) {
        cVar3 = (**(code **)(*param_2 + 0x34))(param_1 + 0x58);
        if (cVar3 == '\0') {
          return 0;
        }
        iVar5 = 0;
        if (*(int *)(param_1 + 0x40) != 0) {
          iStack_8 = 4;
          *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
          iVar5 = *(int *)(param_1 + 0x40);
        }
        if (*(int *)(param_1 + 0x3c) == iVar5) {
          if (iVar5 != 0) {
            *(int *)(param_1 + 0x3c) = iVar5;
            *(float *)(param_1 + 0x50) = 73.0 / (float)(int)(&DAT_00abd668)[iStack_8];
          }
        }
        else {
          iStack_8 = 3;
          *(undefined4 *)(param_1 + 0x50) = 0x3f800000;
          iVar5 = *(int *)(param_1 + 0x3c);
        }
        if (*(int *)(param_1 + 0x38) == iVar5) {
          if (iVar5 != 0) {
            *(int *)(param_1 + 0x38) = iVar5;
            *(float *)(param_1 + 0x4c) = 32.0 / (float)(int)(&DAT_00abd668)[iStack_8];
          }
        }
        else {
          iStack_8 = 2;
          *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
          iVar5 = *(int *)(param_1 + 0x38);
        }
        if (*(int *)(param_1 + 0x34) == iVar5) {
          if (iVar5 != 0) {
            *(int *)(param_1 + 0x34) = iVar5;
            *(float *)(param_1 + 0x48) = 16.0 / (float)(int)(&DAT_00abd668)[iStack_8];
          }
        }
        else {
          iStack_8 = 1;
          *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
          iVar5 = *(int *)(param_1 + 0x34);
        }
        if (*(int *)(param_1 + 0x30) == iVar5) {
          if (iVar5 == 0) {
            return 0;
          }
          *(int *)(param_1 + 0x30) = iVar5;
          *(float *)(param_1 + 0x44) = 8.0 / (float)(int)(&DAT_00abd668)[iStack_8];
        }
        else {
          iStack_8 = 0;
          *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
          iVar5 = *(int *)(param_1 + 0x30);
        }
        if (iVar5 == 0) {
          return 0;
        }
        if (*(int *)(param_1 + 0x40) != unaff_ESI) {
          return 1;
        }
        iVar5 = 0;
        if (*(int *)(param_1 + 0x30) != unaff_ESI) {
          iStack_8 = 0;
          iVar5 = *(int *)(param_1 + 0x30);
        }
        if (*(int *)(param_1 + 0x34) == unaff_ESI) {
          if (iVar5 != 0) {
            *(int *)(param_1 + 0x34) = iVar5;
            *(float *)(param_1 + 0x48) = 16.0 / (float)(int)(&DAT_00abd668)[iStack_8];
          }
        }
        else {
          iStack_8 = 1;
          iVar5 = *(int *)(param_1 + 0x34);
        }
        if (*(int *)(param_1 + 0x38) == unaff_ESI) {
          if (iVar5 != 0) {
            *(int *)(param_1 + 0x38) = iVar5;
            *(float *)(param_1 + 0x4c) = 32.0 / (float)(int)(&DAT_00abd668)[iStack_8];
          }
        }
        else {
          iStack_8 = 2;
          iVar5 = *(int *)(param_1 + 0x38);
        }
        if (*(int *)(param_1 + 0x3c) == unaff_ESI) {
          if (iVar5 != 0) {
            *(int *)(param_1 + 0x3c) = iVar5;
            *(float *)(param_1 + 0x50) = 73.0 / (float)(int)(&DAT_00abd668)[iStack_8];
          }
        }
        else {
          iStack_8 = 3;
          iVar5 = *(int *)(param_1 + 0x3c);
        }
        if (*(int *)(param_1 + 0x40) == unaff_ESI) {
          if (iVar5 != 0) {
            *(int *)(param_1 + 0x40) = iVar5;
            *(float *)(param_1 + 0x54) = 146.0 / (float)(int)(&DAT_00abd668)[iStack_8];
            return 1;
          }
          return 1;
        }
        return 1;
      }
      cVar3 = (**(code **)(*param_2 + 0x34))(&uStack_4);
      if (uVar6 < 2) {
        uStack_4 = 0;
      }
      if (uStack_4 < uVar1) {
        uStack_4 = uStack_4 + uVar1;
      }
      *puVar7 = uStack_4;
      puVar7 = puVar7 + 1;
      uVar6 = uVar6 + 1;
    } while (cVar3 != '\0');
  }
  return 0;
}



#pragma code_seg(".text$00808900")
undefined4 * __fastcall FUN_00808900(undefined4 *param_1)
{
  FUN_0097564d();
  *param_1 = &PTR_FUN_00abd714;
  return param_1;
}


