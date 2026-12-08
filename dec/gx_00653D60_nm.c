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
undefined4 * __fastcall FUN_00653d60(undefined4 *param_1);
undefined4  FUN_00653da0();
undefined4 __fastcall FUN_00654030(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_00654180(int *param_1, int _edx, int param_2, undefined4 param_3);
void  FUN_00654260();
undefined4 __fastcall FUN_00654670(int *param_1);
/* WARNING: Type propagation algorithm not settling */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00654710(int *param_1, int _edx, int param_2, int param_3);
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffe8 : 0x00654b7e */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined4 __fastcall FUN_0065471d(int *param_1, int _edx);
void __fastcall FUN_00654db0(undefined4 *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 * __fastcall FUN_00654f00(undefined4 *param_1, int _edx, undefined4 *param_2);
undefined4 __fastcall FUN_00655380(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_006553a0(int *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00655520(int param_1);
void __fastcall FUN_006555e0(int param_1, int _edx, int param_2, int param_3);
undefined1  FUN_00655750(undefined4 param_1, int *param_2);
void __fastcall FUN_00655f10(int *param_1);
void __fastcall FUN_00656010(int *param_1);
void __fastcall FUN_006562b0(int param_1);
void __fastcall FUN_00656c64(undefined4 param_1, int param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00656c80(int param_1, int _edx, int *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00656e90(int param_1, int _edx, int param_2, int *param_3);
void  FUN_006574a0();
/* WARNING: Removing unreachable block (ram,0x006576b8) */ uint __fastcall FUN_00657590(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_006577f0(uint param_1, int _edx, int param_2, uint *param_3);
void __fastcall FUN_00657980(int param_1, int _edx, undefined4 param_2);
void  FUN_00657a30(int *param_1);
undefined4 * __fastcall FUN_00657fd0(undefined4 *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00658220(undefined4 *param_1);
undefined4 * __fastcall FUN_00658290(undefined4 *param_1);
undefined4 * __fastcall FUN_00658300(undefined4 *param_1);
int  FUN_00658370();
int  FUN_00658390();
undefined4 * __fastcall FUN_006583b0(undefined4 *param_1, int _edx, byte param_2);
undefined4  FUN_006584a0(int *param_1);
undefined1  FUN_006584d0(undefined4 param_1, int *param_2);
undefined1  FUN_006585e0(int *param_1, undefined4 param_2);
void __fastcall FUN_00658710(int *param_1);
uint FUN_00411870();
uint FUN_00413e60();
uint FUN_00413fe0();
uint FUN_0048ff50();
uint FUN_004b0390();
uint FUN_005650a0();
uint FUN_005d6ea0();
uint FUN_005d9730();
uint FUN_005d9fa0();
uint FUN_005e1b30();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005e8980();
uint FUN_005e89c0();
uint FUN_005e8c40();
uint FUN_005e8c90();
uint FUN_005e8d60();
uint FUN_005e9010();
uint FUN_005e9220();
uint FUN_005fd390();
uint FUN_005fd4f0();
uint FUN_00602680();
uint FUN_006240d0();
uint FUN_00627100();
uint FUN_0062c5f0();
uint FUN_00647e60();
uint FUN_006542f0();
uint FUN_00655850();
uint FUN_006583f0();
uint FUN_007d2990();
uint FUN_007d2b50();
uint FUN_007d2d20();
uint FUN_007d3140();
uint FUN_007d31b0();
uint FUN_007d31e0();
uint FUN_007d3290();
uint FUN_007d4070();
uint FUN_007d41e0();
uint FUN_007d4280();
uint FUN_007d4530();
uint FUN_007d4a80();
uint FUN_007d4b80();
uint FUN_007d5310();
uint FUN_007f66a0();
uint FUN_007f6cb0();
uint FUN_007f8340();
uint FUN_00801810();
uint FUN_00801940();
uint FUN_00801cf0();
uint FUN_008090e0();
uint FUN_0082cdf0();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d957();
uint FUN_0090d964();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_009eef04();
extern undefined DAT_00000008;
extern undefined DAT_00aaa8f4;
extern undefined DAT_00b0cfb0;
extern undefined DAT_00b207e4;
extern undefined DAT_00b23194;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b4682c;
extern undefined DAT_00b46830;
extern undefined DAT_00b46838;
extern undefined DAT_00b4683c;
extern undefined DAT_00b46854;
extern undefined DAT_00b46864;
extern undefined PTR_FUN_00aaa5ac;
extern undefined PTR_FUN_00aaa5c0;
extern undefined PTR_FUN_00aaa748;
extern undefined PTR_FUN_00aaa794;
extern undefined PTR_FUN_00aaa798;
extern undefined PTR_FUN_00aaa7a8;
extern undefined PTR_FUN_00aaa7c0;
extern undefined PTR_FUN_00aaa824;
extern undefined PTR_FUN_00aaa840;
extern undefined PTR_FUN_00aaa93c;
extern undefined PTR_FUN_00aaa950;
extern undefined PTR_FUN_00aaaa9c;
extern undefined PTR_FUN_00aaaaac;
extern undefined PTR_FUN_00aaaac4;
extern undefined PTR_FUN_00aaaad8;
extern undefined PTR_FUN_00aaaae8;
extern undefined PTR_FUN_00aaab00;
extern undefined PTR_FUN_00aaab14;
extern undefined PTR_FUN_00aaab24;
extern undefined PTR_FUN_00aaab3c;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00aa1f38;
extern undefined PTR_PTR_00aa75b0;
extern undefined _DAT_00b0cf9c;
extern undefined _DAT_00b0cfa0;
extern undefined _DAT_00b46834;
extern undefined _DAT_00b46854;
extern undefined _DAT_00b46858;
extern undefined _DAT_00b4685c;
extern undefined _DAT_00b46860;
extern undefined _DAT_00b46864;
extern undefined _DAT_00b46868;
extern uint iRam00000000;
extern uint iRam01000000;
typedef uint unkbyte10;
uint _local_c;
uint NAN;

/* mac: cSC4SubwayTool::cSC4SubwayTool (mac 0012c86c, calls) */
#pragma code_seg(".text$00653D60")
undefined4 * __fastcall FUN_00653d60(undefined4 *param_1)
{
  ((uint (__fastcall*)())FUN_00657fd0)(7);
  *param_1 = &PTR_FUN_00aaa5c0;
  param_1[1] = &PTR_FUN_00aaa5ac;
  *(undefined1 *)(param_1 + 0xe4) = 0;
  return param_1;
}



#pragma code_seg(".text$00653DA0")
undefined4  FUN_00653da0()
{
  if (DAT_00b46830 != (int *)0x0) {
    (**(code **)(**(uint**)&DAT_00b46830 + 8))();
    DAT_00b46830 = (int *)0x0;
  }
  return 1;
}



/* mac: cSC4UndergroundConnectionOccupant::QueryInterface (mac 0022f364, fp) */
#pragma code_seg(".text$00654030")
undefined4 __fastcall FUN_00654030(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  char cVar1;
  undefined4 uVar2;
  
  if ((param_2 != -0x75ec6e7c) && (param_2 != -0x5689b374)) {
    cVar1 = FUN_005e89c0(param_2,param_3);
    if (cVar1 != '\0') {
      return 1;
    }
    uVar2 = FUN_00801940(param_2,param_3);
    return uVar2;
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))();
  return 1;
}



/* mac: cSC4UndergroundConnectionOccupant::PostOccupantMessage (mac 0022f5aa, fp) */
#pragma code_seg(".text$00654180")
void __fastcall FUN_00654180(int *param_1, int _edx, int param_2, undefined4 param_3)
{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_005e9010(param_2,param_3);
  if ((param_2 == -0x6610eebe) || (param_2 == -0x6610eebd)) {
    if (DAT_00b23194 == (int *)0x0) {
      DAT_00b23194 = DAT_00b43ccc;
    }
    iVar2 = FUN_009133da(0x2c);
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_009134d6();
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    (**(code **)(*piVar3 + 0x14))((param_2 != -0x6610eebe) + 0x8b87a974);
    (**(code **)(*piVar3 + 0x30))(param_1);
    (**(code **)(*piVar3 + 0x84))(param_1);
    iVar2 = *piVar3;
    uVar1 = (**(code **)(*param_1 + 0x80))(4);
    (**(code **)(iVar2 + 0x40))(uVar1);
    iVar2 = *piVar3;
    uVar4 = (**(code **)(*param_1 + 0x1c))();
    (**(code **)(iVar2 + 0x54))(uVar4);
    (**(code **)(*piVar3 + 0x68))(param_3);
    (**(code **)(**(uint**)&DAT_00b23194 + 0x10))(piVar3,0);
    (**(code **)(*piVar3 + 8))();
  }
  return;
}



/* mac: cSC4UndergroundConnectionOccupant::SetupPackedRenderState (mac 0022f6e8, calls) */
#pragma code_seg(".text$00654260")
void  FUN_00654260()
{
  if (DAT_00b43dd0 != (int *)0x0) {
    (**(code **)(**(uint**)&DAT_00b43dd0 + 0x28))();
    FUN_007d2b50(1,1,1,0,0,1,0,3,0xffffffff,0xffffffff,0xffffffff,0xbf800000,1,0xffffffff);
    FUN_007d2b50(1,1,1,0,1,1,0,3,4,5,0xffffffff,0xbf800000,1,0xffffffff);
    FUN_007d2b50(1,1,1,0,1,0,0,3,4,5,0xffffffff,0xbf800000,1,0xffffffff);
  }
  return;
}



/* mac: cSC4UndergroundConnectionOccupant::Init (mac 0022f87a, fp) */
#pragma code_seg(".text$00654670")
undefined4 __fastcall FUN_00654670(int *param_1)
{
  int *piVar1;
  char cVar2;
  
  if (DAT_00b46838 == '\0') {
    DAT_00b46838 = '\x01';
    DAT_00b46830 = DAT_00b43ca8;
    if (DAT_00b43ca8 != (int *)0x0) {
      (**(code **)(**(uint**)&DAT_00b43ca8 + 4))();
    }
    (**(code **)(**(uint**)&DAT_00b43c94 + 0x114))(FUN_00653da0,0);
  }
  cVar2 = (**(code **)(*param_1 + 0x14))();
  if (cVar2 == '\0') {
    FUN_005e8c90();
    ((uint (*)())FUN_00654260)();
    piVar1 = DAT_00b43ccc;
    param_1 = param_1 + 0xd;
    (**(code **)(**(uint**)&DAT_00b43ccc + 0x14))(param_1,0x8b87a974);
    (**(code **)(*piVar1 + 0x14))(param_1,0x8b87a975);
    (**(code **)(*piVar1 + 0x14))(param_1,0x8b8b2cee);
    (**(code **)(*piVar1 + 0x14))(param_1,0xa6b79602);
  }
  return 1;
}



#pragma code_seg(".text$00654710")
/* WARNING: Type propagation algorithm not settling */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00654710(int *param_1, int _edx, int param_2, int param_3)
{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  float unaff_ESI;
  float fVar9;
  float fVar10;
  int aiStack_78 [2];
  int *piStack_70;
  float *apfStack_6c [2];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  uint uStack_2c;
  int *apiStack_28 [10];
  
  if (DAT_00b46838 == '\0') {
    DAT_00b46838 = '\x01';
    DAT_00b46830 = DAT_00b43ca8;
    if (DAT_00b43ca8 != (int *)0x0) {
      (**(code **)(**(uint**)&DAT_00b43ca8 + 4))();
    }
    apfStack_6c[1] = (float *)0x654752;
    (**(code **)(**(uint**)&DAT_00b43c94 + 0x114))();
  }
  cVar5 = (**(code **)(*param_1 + 0x14))();
  if (cVar5 == '\0') {
    FUN_005e8c90();
    param_1[0x90] = param_2;
    param_1[0x8f] = param_3;
    if ((char)param_1[0x91] == '\0') {
      if ((int *)param_1[0x32] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x32] + 8))();
      }
      if ((int *)param_1[0x33] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x33] + 8))();
      }
      param_1[0x32] = 0;
      param_1[0x33] = 0;
    }
    piVar8 = DAT_00b43cec;
    apfStack_6c[1] = (float *)&uStack_4c;
    apfStack_6c[0] = (float *)0x6547c2;
    (**(code **)(*param_1 + 0x20))();
    pfVar1 = (float *)(param_1 + 0x55);
    piStack_70 = param_1 + 0x54;
    aiStack_78[1] = uStack_48;
    apfStack_6c[0] = pfVar1;
    (**(code **)(*piVar8 + 0x17c))();
    fVar10 = unaff_ESI - _DAT_00b0cf9c;
    param_1[0x5c] = (int)unaff_ESI;
    param_1[0x5d] = (int)fVar10;
    piVar6 = (int *)(**(code **)(*piVar8 + 0x150))();
    fVar10 = *pfVar1;
    fVar9 = (float)param_1[0x54];
    (**(code **)(*piVar6 + 0x44))(fVar9,fVar10,param_1 + 0x58);
    (**(code **)(*piVar8 + 0x180))(param_1[0x54],*pfVar1,aiStack_78 + 1,&piStack_70);
    (**(code **)(*piVar8 + 0x16c))();
    apiStack_28[0] = (int *)FUN_009eef04();
    (**(code **)(*piVar8 + 0x170))();
    uStack_2c = FUN_009eef04();
    param_1[0x75] = (int)((float)param_1[0x58] - _DAT_00b0cf9c);
    param_1[0x74] = (int)fVar9;
    fVar4 = (float)param_1[0x59] - _DAT_00b0cf9c;
    param_1[0x76] = (int)fVar10;
    param_1[0x7a] = (int)fVar9;
    param_1[0x7b] = (int)fVar4;
    param_1[0x7c] = (int)((float)(int)uStack_2c + fVar10);
    param_1[0x80] = (int)((float)(int)apiStack_28[0] + fVar9);
    param_1[0x81] = (int)((float)param_1[0x5a] - _DAT_00b0cf9c);
    param_1[0x82] = (int)((float)(int)uStack_2c + fVar10);
    param_1[0x86] = (int)((float)(int)apiStack_28[0] + fVar9);
    fVar9 = (float)param_1[0x5b] - _DAT_00b0cf9c;
    param_1[0x88] = (int)fVar10;
    param_1[0x87] = (int)fVar9;
    param_1[0x78] = 0;
    param_1[0x79] = 0;
    param_1[0x7e] = 0;
    param_1[0x7f] = 0x3f800000;
    param_1[0x84] = 0x3f800000;
    param_1[0x85] = 0x3f800000;
    param_1[0x8a] = 0x3f800000;
    param_1[0x8b] = 0;
    param_1[0x34] = 0x3f800000;
    param_1[0x38] = 0;
    param_1[0x3c] = 0;
    param_1[0x40] = 0;
    param_1[0x35] = 0;
    param_1[0x39] = 0x3f800000;
    param_1[0x3d] = 0;
    param_1[0x41] = 0;
    param_1[0x36] = 0;
    param_1[0x3a] = 0;
    param_1[0x3e] = 0x3f800000;
    param_1[0x42] = 0;
    param_1[0x37] = 0;
    param_1[0x3b] = 0;
    param_1[0x3f] = 0;
    param_1[0x43] = 0x3f800000;
    param_1[0x44] = 0x3f800000;
    param_1[0x48] = 0;
    param_1[0x4c] = 0;
    param_1[0x50] = 0;
    param_1[0x45] = 0;
    param_1[0x49] = 0x3f800000;
    param_1[0x4d] = 0;
    param_1[0x51] = 0;
    param_1[0x46] = 0;
    param_1[0x4a] = 0;
    param_1[0x4e] = 0x3f800000;
    param_1[0x52] = 0;
    param_1[0x47] = 0;
    param_1[0x4b] = 0;
    param_1[0x4f] = 0;
    param_1[0x53] = 0x3f800000;
    ((uint (*)())FUN_00654260)();
    piVar8 = param_1 + 0x32;
    param_1[0x5e] = 1;
    *(undefined1 *)(param_1 + 0x5f) = 1;
    if ((int *)param_1[0x32] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x32] + 8))();
      *piVar8 = 0;
    }
    uVar7 = (**(code **)(*param_1 + 0x98))();
    ((uint (*)())FUN_006584d0)(param_1[0x54],*pfVar1,piVar8,uVar7);
    if (*piVar8 == 0) {
      piStack_70 = (int *)0xffffffff;
      apfStack_6c[0] = (float *)0x0;
      apfStack_6c[1] = (float *)0x0;
      uStack_4c = 0xffffffff;
      uStack_48 = 1;
      uStack_44 = 0xffffffff;
      uStack_40 = 1;
      uStack_3c = 1;
      uStack_38 = 0xffffffff;
      iStack_34 = 1;
      uStack_2c = 0;
      do {
        pfVar2 = apfStack_6c[uStack_2c * 2];
        uVar7 = (**(code **)(*param_1 + 0x98))();
        cVar5 = ((uint (*)())FUN_006584d0)(param_1[0x54] + (int)(&piStack_70)[uStack_2c * 2],
                             (int)*pfVar1 + (int)pfVar2,param_1 + 0x32,uVar7);
        if (cVar5 == '\0') {
          apiStack_28[0] = (int *)0x0;
          uVar7 = (**(code **)(*param_1 + 0x98))(apiStack_28);
          cVar5 = ((uint (*)())FUN_006585e0)(param_1[0x54] + (int)(&piStack_70)[uStack_2c * 2],
                               (int)*pfVar1 + (int)pfVar2,uVar7);
          if (cVar5 != '\0') {
            (**(code **)(*apiStack_28[0] + 8))();
            goto LAB_00654b30;
          }
        }
        else {
          (**(code **)(*(int *)param_1[0x32] + 8))();
          param_1[0x32] = 0;
LAB_00654b30:
          if ((char)param_1[0x91] == '\0') {
            apiStack_28[0] = (int *)FUN_00602680();
            iVar3 = *apiStack_28[0];
            uVar7 = (**(code **)(*param_1 + 0x9c))(0);
            piVar8 = (int *)(**(code **)(iVar3 + 0x14))(uVar7);
            (**(code **)(*piVar8 + 4))();
            (**(code **)(*piVar8 + 0xc))();
            (**(code **)(*piVar8 + 0x1c))
                      (param_1[0x54],*pfVar1,aiStack_78[iStack_34 * 2] + param_1[0x54],
                       (int)*pfVar1 + aiStack_78[iStack_34 * 2U + 1],0,0,1,0xffffffff);
            (**(code **)(*piVar8 + 0x10))();
            (**(code **)(*piVar8 + 8))();
          }
        }
        uStack_2c = uStack_2c + 1;
      } while (uStack_2c < 8);
      uVar7 = (**(code **)(*param_1 + 0x98))();
      ((uint (*)())FUN_006584d0)(param_1[0x54],*pfVar1,param_1 + 0x32,uVar7);
      if (param_1[0x32] != 0) {
        (**(code **)(*param_1 + 0xac))();
      }
    }
    else {
      (**(code **)(*param_1 + 0xac))();
    }
    (**(code **)(*param_1 + 0xa8))(param_1 + 0x60,param_1 + 99);
    piVar8 = DAT_00b43ccc;
    param_1 = param_1 + 0xd;
    (**(code **)(**(uint**)&DAT_00b43ccc + 0x14))(param_1,0x8b87a974);
    (**(code **)(*piVar8 + 0x14))(param_1,0x8b87a975);
    (**(code **)(*piVar8 + 0x14))(param_1,0x8b8b2cee);
    (**(code **)(*piVar8 + 0x14))(param_1,0xa6b79602);
  }
  return 1;
}



/* mac: cSC4UndergroundConnectionOccupant::Init (mac 0022f916, fp) */
#pragma code_seg(".text$0065471D")
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffe8 : 0x00654b7e */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined4 __fastcall FUN_0065471d(int *param_1, int _edx)
{
  uint stack0x00000030;
  uint stack0xffffffec;

  float *pfVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *unaff_EBX;
  float unaff_ESI;
  bool in_ZF;
  undefined4 in_stack_00000010;
  int *in_stack_00000030;
  int in_stack_0000005c;
  int in_stack_00000060;
  float fVar8;
  float fVar9;
  undefined4 uStack_1c;
  int *piStack_18;
  int in_stack_ffffffec;
  
  if (in_ZF) {
    DAT_00b46838 = 1;
    DAT_00b46830 = DAT_00b43ca8;
    if (DAT_00b43ca8 != unaff_EBX) {
      (**(code **)(**(uint**)&DAT_00b43ca8 + 4))();
    }
    (**(code **)(**(uint**)&DAT_00b43c94 + 0x114))();
  }
  cVar3 = (**(code **)(*param_1 + 0x14))();
  if (cVar3 == '\0') {
    FUN_005e8c90();
    param_1[0x90] = in_stack_0000005c;
    param_1[0x8f] = in_stack_00000060;
    if ((char)param_1[0x91] == (char)unaff_EBX) {
      if ((int *)param_1[0x32] != unaff_EBX) {
        (**(code **)(*(int *)param_1[0x32] + 8))();
      }
      if ((int *)param_1[0x33] != unaff_EBX) {
        (**(code **)(*(int *)param_1[0x33] + 8))();
      }
      param_1[0x32] = (int)unaff_EBX;
      param_1[0x33] = (int)unaff_EBX;
    }
    piVar7 = DAT_00b43cec;
    (**(code **)(*param_1 + 0x20))();
    pfVar1 = (float *)(param_1 + 0x55);
    piStack_18 = param_1 + 0x54;
    uStack_1c = in_stack_00000010;
    (**(code **)(*piVar7 + 0x17c))();
    fVar9 = unaff_ESI - _DAT_00b0cf9c;
    param_1[0x5c] = (int)unaff_ESI;
    param_1[0x5d] = (int)fVar9;
    piVar4 = (int *)(**(code **)(*piVar7 + 0x150))();
    fVar9 = *pfVar1;
    fVar8 = (float)param_1[0x54];
    (**(code **)(*piVar4 + 0x44))(fVar8,fVar9,param_1 + 0x58);
    (**(code **)(*piVar7 + 0x180))(param_1[0x54],*pfVar1,&uStack_1c,&piStack_18);
    (**(code **)(*piVar7 + 0x16c))();
    in_stack_00000030 = (int *)FUN_009eef04();
    (**(code **)(*piVar7 + 0x170))();
    iVar5 = FUN_009eef04();
    param_1[0x75] = (int)((float)param_1[0x58] - _DAT_00b0cf9c);
    param_1[0x74] = (int)fVar8;
    fVar2 = (float)param_1[0x59] - _DAT_00b0cf9c;
    param_1[0x76] = (int)fVar9;
    param_1[0x7a] = (int)fVar8;
    param_1[0x7b] = (int)fVar2;
    param_1[0x7c] = (int)((float)iVar5 + fVar9);
    param_1[0x80] = (int)((float)(int)in_stack_00000030 + fVar8);
    param_1[0x81] = (int)((float)param_1[0x5a] - _DAT_00b0cf9c);
    param_1[0x82] = (int)((float)iVar5 + fVar9);
    param_1[0x86] = (int)((float)(int)in_stack_00000030 + fVar8);
    fVar8 = (float)param_1[0x5b] - _DAT_00b0cf9c;
    param_1[0x88] = (int)fVar9;
    param_1[0x87] = (int)fVar8;
    param_1[0x78] = (int)unaff_EBX;
    param_1[0x79] = (int)unaff_EBX;
    param_1[0x7e] = (int)unaff_EBX;
    param_1[0x7f] = 0x3f800000;
    param_1[0x84] = 0x3f800000;
    param_1[0x85] = 0x3f800000;
    param_1[0x8a] = 0x3f800000;
    param_1[0x8b] = (int)unaff_EBX;
    param_1[0x34] = 0x3f800000;
    param_1[0x38] = (int)unaff_EBX;
    param_1[0x3c] = (int)unaff_EBX;
    param_1[0x40] = (int)unaff_EBX;
    param_1[0x35] = (int)unaff_EBX;
    param_1[0x39] = 0x3f800000;
    param_1[0x3d] = (int)unaff_EBX;
    param_1[0x41] = (int)unaff_EBX;
    param_1[0x36] = (int)unaff_EBX;
    param_1[0x3a] = (int)unaff_EBX;
    param_1[0x3e] = 0x3f800000;
    param_1[0x42] = (int)unaff_EBX;
    param_1[0x37] = (int)unaff_EBX;
    param_1[0x3b] = (int)unaff_EBX;
    param_1[0x3f] = (int)unaff_EBX;
    param_1[0x43] = 0x3f800000;
    param_1[0x44] = 0x3f800000;
    param_1[0x48] = (int)unaff_EBX;
    param_1[0x4c] = (int)unaff_EBX;
    param_1[0x50] = (int)unaff_EBX;
    param_1[0x45] = (int)unaff_EBX;
    param_1[0x49] = 0x3f800000;
    param_1[0x4d] = (int)unaff_EBX;
    param_1[0x51] = (int)unaff_EBX;
    param_1[0x46] = (int)unaff_EBX;
    param_1[0x4a] = (int)unaff_EBX;
    param_1[0x4e] = 0x3f800000;
    param_1[0x52] = (int)unaff_EBX;
    param_1[0x47] = (int)unaff_EBX;
    param_1[0x4b] = (int)unaff_EBX;
    param_1[0x4f] = (int)unaff_EBX;
    param_1[0x53] = 0x3f800000;
    ((uint (*)())FUN_00654260)();
    piVar7 = param_1 + 0x32;
    param_1[0x5e] = 1;
    *(undefined1 *)(param_1 + 0x5f) = 1;
    if ((int *)param_1[0x32] != unaff_EBX) {
      (**(code **)(*(int *)param_1[0x32] + 8))();
      *piVar7 = (int)unaff_EBX;
    }
    uVar6 = (**(code **)(*param_1 + 0x98))();
    ((uint (*)())FUN_006584d0)(param_1[0x54],*pfVar1,piVar7,uVar6);
    if ((int *)*piVar7 == unaff_EBX) {
      piStack_18 = (int *)0xffffffff;
      piVar7 = unaff_EBX;
      do {
        iVar5 = *(int *)(&stack0xffffffec + (int)piVar7 * 8);
        uVar6 = (**(code **)(*param_1 + 0x98))();
        cVar3 = ((uint (*)())FUN_006584d0)(param_1[0x54] + (int)(&piStack_18)[(int)piVar7 * 2],
                             (int)*pfVar1 + iVar5,param_1 + 0x32,uVar6);
        if (cVar3 == '\0') {
          in_stack_00000030 = unaff_EBX;
          uVar6 = (**(code **)(*param_1 + 0x98))(&stack0x00000030);
          cVar3 = ((uint (*)())FUN_006585e0)(param_1[0x54] + (int)(&piStack_18)[(int)piVar7 * 2],
                               (int)*pfVar1 + iVar5,uVar6);
          if (cVar3 != '\0') {
            (**(code **)(*in_stack_00000030 + 8))();
            goto LAB_00654b30;
          }
        }
        else {
          (**(code **)(*(int *)param_1[0x32] + 8))();
          param_1[0x32] = (int)unaff_EBX;
LAB_00654b30:
          if ((char)param_1[0x91] == (char)unaff_EBX) {
            in_stack_00000030 = (int *)FUN_00602680();
            iVar5 = *in_stack_00000030;
            uVar6 = (**(code **)(*param_1 + 0x9c))();
            piVar4 = (int *)(**(code **)(iVar5 + 0x14))(uVar6);
            (**(code **)(*piVar4 + 4))();
            (**(code **)(*piVar4 + 0xc))();
            (**(code **)(*piVar4 + 0x1c))
                      (param_1[0x54],*pfVar1,(int)piStack_18 + param_1[0x54],
                       (int)*pfVar1 + in_stack_ffffffec);
            (**(code **)(*piVar4 + 0x10))();
            (**(code **)(*piVar4 + 8))();
          }
        }
        piVar7 = (int *)((int)piVar7 + 1);
      } while (piVar7 < &DAT_00000008);
      uVar6 = (**(code **)(*param_1 + 0x98))();
      ((uint (*)())FUN_006584d0)(param_1[0x54],*pfVar1,param_1 + 0x32,uVar6);
      if ((int *)param_1[0x32] != unaff_EBX) {
        (**(code **)(*param_1 + 0xac))();
      }
    }
    else {
      (**(code **)(*param_1 + 0xac))();
    }
    (**(code **)(*param_1 + 0xa8))(param_1 + 0x60,param_1 + 99);
    piVar7 = DAT_00b43ccc;
    param_1 = param_1 + 0xd;
    (**(code **)(**(uint**)&DAT_00b43ccc + 0x14))(param_1,0x8b87a974);
    (**(code **)(*piVar7 + 0x14))(param_1,0x8b87a975);
    (**(code **)(*piVar7 + 0x14))(param_1,0x8b8b2cee);
    (**(code **)(*piVar7 + 0x14))(param_1,0xa6b79602);
  }
  return 1;
}



#pragma code_seg(".text$00654DB0")
void __fastcall FUN_00654db0(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00aaa840;
  param_1[1] = &PTR_FUN_00aaa824;
  param_1[2] = &PTR_FUN_00aaa7c0;
  param_1[7] = &PTR_FUN_00aaa7a8;
  param_1[0xd] = &PTR_FUN_00aaa798;
  param_1[0xe] = &PTR_FUN_00aaa794;
  *(undefined ***)(*(int *)(param_1[0xf] + 4) + 0x3c + (int)param_1) = &PTR_FUN_00aaa748;
  *(int *)(*(int *)(param_1[0xf] + 4) + 0x38 + (int)param_1) = *(int *)(param_1[0xf] + 4) + -0x210;
  if (param_1[0x2f] != 0) {
    FUN_0090cf63(param_1[0x2f]);
  }
  if (param_1[0x2b] != 0) {
    FUN_0090cf63(param_1[0x2b]);
  }
  if (param_1[0x28] != 0) {
    FUN_0090cf63(param_1[0x28]);
  }
  param_1 = param_1 + 0x27;
  iVar2 = 4;
  do {
    piVar1 = param_1 + -3;
    param_1 = param_1 + -3;
    if (*piVar1 != 0) {
      FUN_0090cf63(*piVar1);
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00801810();
  FUN_005e8c40();
  return;
}



/* mac: cSC4UndergroundConnectionOccupant::cSC4UndergroundConnectionOccupant (mac 0023239e, fp) */
#pragma code_seg(".text$00654F00")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 * __fastcall FUN_00654f00(undefined4 *param_1, int _edx, undefined4 *param_2)
{
  undefined4 uVar1;
  int local_4;
  
  if (param_2 != (undefined4 *)0x0) {
    param_1[0xf] = &DAT_00aaa8f4;
    param_1[0x93] = &PTR_PTR_00aa1f38;
  }
  FUN_005e9220();
  param_1[0xd] = &PTR_PTR_00a81174;
  FUN_00801cf0(0);
  param_1[0xe] = &PTR_FUN_00aaa794;
  *param_1 = &PTR_FUN_00aaa840;
  param_1[1] = &PTR_FUN_00aaa824;
  param_1[2] = &PTR_FUN_00aaa7c0;
  param_1[7] = &PTR_FUN_00aaa7a8;
  param_1[0xd] = &PTR_FUN_00aaa798;
  *(undefined ***)(*(int *)(param_1[0xf] + 4) + 0x3c + (int)param_1) = &PTR_FUN_00aaa748;
  *(int *)(*(int *)(param_1[0xf] + 4) + 0x38 + (int)param_1) = *(int *)(param_1[0xf] + 4) + -0x210;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = DAT_00b4683c;
  param_1[0x35] = DAT_00b4683c;
  param_1[0x36] = DAT_00b4683c;
  param_1[0x37] = DAT_00b4683c;
  param_1[0x38] = DAT_00b4683c;
  param_1[0x39] = DAT_00b4683c;
  param_1[0x3a] = DAT_00b4683c;
  param_1[0x3b] = DAT_00b4683c;
  param_1[0x3c] = DAT_00b4683c;
  param_1[0x3d] = DAT_00b4683c;
  param_1[0x3e] = DAT_00b4683c;
  param_1[0x3f] = DAT_00b4683c;
  param_1[0x40] = DAT_00b4683c;
  param_1[0x41] = DAT_00b4683c;
  param_1[0x42] = DAT_00b4683c;
  param_1[0x43] = DAT_00b4683c;
  param_1[0x44] = DAT_00b4683c;
  param_1[0x45] = DAT_00b4683c;
  param_1[0x46] = DAT_00b4683c;
  param_1[0x47] = DAT_00b4683c;
  param_1[0x48] = DAT_00b4683c;
  param_1[0x49] = DAT_00b4683c;
  param_1[0x4a] = DAT_00b4683c;
  param_1[0x4b] = DAT_00b4683c;
  param_1[0x4c] = DAT_00b4683c;
  param_1[0x4d] = DAT_00b4683c;
  param_1[0x4e] = DAT_00b4683c;
  param_1[0x4f] = DAT_00b4683c;
  param_1[0x50] = DAT_00b4683c;
  param_1[0x51] = DAT_00b4683c;
  param_1[0x52] = DAT_00b4683c;
  param_1[0x53] = DAT_00b4683c;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x5e] = 0;
  *(undefined1 *)(param_1 + 0x5f) = 0;
  *(undefined1 *)(param_1 + 0x66) = 0;
  *(undefined1 *)((int)param_1 + 0x199) = 0;
  param_1[0x67] = DAT_00b4683c;
  param_1[0x68] = DAT_00b4683c;
  param_1[0x69] = DAT_00b4683c;
  param_1[0x6a] = DAT_00b4683c;
  param_1[0x6b] = DAT_00b4683c;
  param_1[0x6c] = DAT_00b4683c;
  param_1[0x6d] = DAT_00b4683c;
  param_1[0x6e] = DAT_00b4683c;
  param_1[0x6f] = DAT_00b4683c;
  param_1[0x70] = DAT_00b4683c;
  param_1[0x71] = DAT_00b4683c;
  param_1[0x72] = DAT_00b4683c;
  param_1[0x67] = 0x3f800000;
  param_1[0x6a] = 0;
  param_1[0x6d] = 0;
  param_1[0x6b] = 0x3f800000;
  param_1[0x68] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0x3f800000;
  param_1[0x69] = 0;
  param_1[0x6c] = 0;
  param_1[0x73] = 0x3f800000;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_2 = param_1 + 0x1c;
  *(undefined1 *)((int)param_1 + 0x199) = 0;
  *(undefined1 *)(param_1 + 0x66) = 0;
  *(undefined1 *)(param_1 + 0x91) = 0;
  local_4 = 4;
  do {
    uVar1 = FUN_006240d0(*param_2,*param_2,param_2[-1],&param_2,0);
    *param_2 = uVar1;
    param_2 = param_2 + 3;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  uVar1 = FUN_006240d0(param_1[0x29],param_1[0x29],param_1[0x28],&param_2,0);
  param_1[0x29] = uVar1;
  uVar1 = FUN_006240d0(param_1[0x2c],param_1[0x2c],param_1[0x2b],&param_2,0);
  param_1[0x2c] = uVar1;
  uVar1 = FUN_006240d0(param_1[0x30],param_1[0x30],param_1[0x2f],&param_2,0);
  param_1[0x30] = uVar1;
  _DAT_00b46854 = 0;
  _DAT_00b46858 = 0;
  _DAT_00b4685c = 0;
  _DAT_00b46860 = 0;
  _DAT_00b46864 = 0;
  _DAT_00b46868 = 0;
  param_1[0x34] = 0x3f800000;
  param_1[0x38] = 0;
  param_1[0x3c] = 0;
  param_1[0x40] = 0;
  param_1[0x35] = 0;
  param_1[0x39] = 0x3f800000;
  param_1[0x3d] = 0;
  param_1[0x41] = 0;
  param_1[0x36] = 0;
  param_1[0x3a] = 0;
  param_1[0x3e] = 0x3f800000;
  param_1[0x42] = 0;
  param_1[0x37] = 0;
  param_1[0x3b] = 0;
  param_1[0x3f] = 0;
  param_1[0x43] = 0x3f800000;
  param_1[0x44] = 0x3f800000;
  param_1[0x48] = 0;
  param_1[0x4c] = 0;
  param_1[0x50] = 0;
  param_1[0x45] = 0;
  param_1[0x49] = 0x3f800000;
  param_1[0x4d] = 0;
  param_1[0x51] = 0;
  param_1[0x46] = 0;
  param_1[0x4a] = 0;
  param_1[0x4e] = 0x3f800000;
  param_1[0x52] = 0;
  param_1[0x53] = 0x3f800000;
  param_1[0x47] = 0;
  param_1[0x4b] = 0;
  param_1[0x4f] = 0;
  return param_1;
}



#pragma code_seg(".text$00655380")
undefined4 __fastcall FUN_00655380(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00654db0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4UndergroundConnectionOccupant::Shutdown (mac 0022ff94, fp) */
#pragma code_seg(".text$006553A0")
void __fastcall FUN_006553a0(int *param_1)
{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  if (param_1[0x27] != 0) {
    FUN_008090e0();
    param_1[0x27] = 0;
  }
  if (param_1[0x19] != 0) {
    FUN_008090e0();
    param_1[0x19] = 0;
  }
  if (param_1[0x2e] != 0) {
    FUN_008090e0();
    param_1[0x2e] = 0;
  }
  piVar4 = param_1 + 0x1c;
  iVar3 = 4;
  do {
    iVar2 = FUN_006240d0(*piVar4,*piVar4,piVar4[-1],(int)&uStack_4 + 3,0);
    *piVar4 = iVar2;
    piVar4 = piVar4 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = FUN_006240d0(param_1[0x29],param_1[0x29],param_1[0x28],(int)&uStack_4 + 3,0);
  param_1[0x29] = iVar3;
  iVar3 = FUN_006240d0(param_1[0x2c],param_1[0x2c],param_1[0x2b],(int)&uStack_4 + 3,0);
  param_1[0x2c] = iVar3;
  iVar3 = FUN_006240d0(param_1[0x30],param_1[0x30],param_1[0x2f],(int)&uStack_4 + 3,0);
  param_1[0x30] = iVar3;
  if ((int *)param_1[0x56] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56] + 8))();
    param_1[0x56] = 0;
  }
  if ((int *)param_1[0x57] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x57] + 8))();
    param_1[0x57] = 0;
  }
  if ((int *)param_1[0x32] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x32] + 8))();
    param_1[0x32] = 0;
  }
  if ((int *)param_1[0x33] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x33] + 8))();
    param_1[0x33] = 0;
  }
  cVar1 = (**(code **)(*param_1 + 0x14))();
  piVar4 = DAT_00b43ccc;
  if (cVar1 != '\0') {
    param_1 = param_1 + 0xd;
    (**(code **)(**(uint**)&DAT_00b43ccc + 0x18))(param_1,0x8b87a974);
    (**(code **)(*piVar4 + 0x18))(param_1,0x8b87a975);
    (**(code **)(*piVar4 + 0x18))(param_1,0x8b8b2cee);
    (**(code **)(*piVar4 + 0x18))(param_1,0xa6b79602);
  }
  FUN_005e8980();
  return;
}



/* mac: cSC4UndergroundConnectionOccupant::ChangeZoomLevel (mac 0022fefc, fp) */
#pragma code_seg(".text$00655520")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00655520(int param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  local_4 = 0;
  local_c = 0x7ab50e44;
  local_8 = 0x1abe787d;
  _DAT_00b46834 = iVar1;
  FUN_004b0390(&local_14);
  do {
    do {
      piVar2 = local_14;
      if (piVar2 == (int *)0x0) {
        return;
      }
      if (piVar2[2] != 0) {
        FUN_008090e0();
        piVar2[2] = 0;
      }
      local_4 = piVar2[1] + iVar1;
      (**(code **)(**(uint**)&DAT_00b4682c + 0x18))(&local_c,piVar2 + 2);
      local_14 = (int *)*piVar2;
    } while ((int *)*piVar2 != (int *)0x0);
    uVar3 = (uint)piVar2[1] % (uint)(*(int *)(local_10 + 8) - *(int *)(local_10 + 4) >> 2);
    local_14 = (int *)0x0;
    do {
      uVar3 = uVar3 + 1;
      if ((uint)(*(int *)(local_10 + 8) - *(int *)(local_10 + 4) >> 2) <= uVar3) break;
      local_14 = *(int **)(*(int *)(local_10 + 4) + uVar3 * 4);
    } while (local_14 == (int *)0x0);
  } while( true );
}



/* mac: cSC4UndergroundConnectionOccupant::AddWallQuad (mac 00231386, fp) */
#pragma code_seg(".text$006555E0")
void __fastcall FUN_006555e0(int param_1, int _edx, int param_2, int param_3)
{
  uint stack0xfffffff5;
  uint stack0xfffffff6;

  int iVar1;
  undefined4 *puVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined3 local_c;
  undefined1 uStack_9;
  undefined4 local_8;
  float local_4;
  
  local_14 = *(undefined4 *)(param_1 + 0x160 + param_2 * 4);
  iVar1 = param_1 + param_2 * 0x18;
  local_18 = *(undefined4 *)(iVar1 + 0x1d0);
  local_10 = *(undefined4 *)(iVar1 + 0x1d8);
  local_8 = 0;
  local_4 = 0.0;
  uStack_9 = (undefined1)((uint)*(undefined4 *)(iVar1 + 0x1dc) >> 0x18);
  _local_c = CONCAT13(uStack_9,0xff0000);
  _local_c = CONCAT22(stack0xfffffff6,0xff00);
  _local_c = CONCAT31(stack0xfffffff5,0xff);
  FUN_00627100(&local_18);
  local_14 = *(undefined4 *)(iVar1 + 0x1d4);
  local_4 = (*(float *)(param_1 + 0x160 + param_2 * 4) - *(float *)(iVar1 + 0x1d4)) * 0.0625;
  local_8 = 0;
  _local_c = CONCAT13(uStack_9,0xff0000);
  _local_c = CONCAT22(stack0xfffffff6,0xff00);
  _local_c = CONCAT31(stack0xfffffff5,0xff);
  FUN_00627100(&local_18);
  puVar2 = (undefined4 *)(param_1 + 0x1d0 + param_3 * 0x18);
  local_18 = *puVar2;
  local_14 = puVar2[1];
  local_10 = puVar2[2];
  local_4 = (*(float *)(param_1 + 0x160 + param_2 * 4) - *(float *)(iVar1 + 0x1d4)) * 0.0625;
  local_8 = 0x3f800000;
  uStack_9 = (undefined1)((uint)puVar2[3] >> 0x18);
  _local_c = CONCAT13(uStack_9,0xff0000);
  _local_c = CONCAT22(stack0xfffffff6,0xff00);
  _local_c = CONCAT31(stack0xfffffff5,0xff);
  FUN_00627100(&local_18);
  local_14 = *(undefined4 *)(param_1 + 0x160 + param_3 * 4);
  local_8 = 0x3f800000;
  local_4 = 0.0;
  _local_c = CONCAT13(uStack_9,0xff0000);
  _local_c = CONCAT22(stack0xfffffff6,0xff00);
  _local_c = CONCAT31(stack0xfffffff5,0xff);
  FUN_00627100(&local_18);
  return;
}



/* mac: cSC4UndergroundConnectionOccupant::FindBuildingOccupant (mac 0023011a, fp) */
#pragma code_seg(".text$00655750")
undefined1  FUN_00655750(undefined4 param_1, int *param_2)
{
  uint stack0x00000000;

  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *unaff_EBP;
  undefined4 uVar6;
  undefined1 uVar7;
  int *piStack_c;
  undefined4 local_8;
  int *local_4;
  
  local_4 = param_2;
  piStack_c = (int *)(uint)(uint3)piStack_c;
  local_8 = param_1;
  if (DAT_00b207e4 == (int *)0x0) {
    param_2 = (int *)0x0;
    piVar4 = (int *)FUN_008793ec();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x14))(0x3ae4bea3,0x3ae4beab,&param_2);
    }
    DAT_00b207e4 = param_2;
    FUN_00411870();
  }
  iVar5 = (**(code **)(**(uint**)&DAT_00b207e4 + 0xc))(0xc);
  *(int *)iVar5 = iVar5;
  *(int *)(iVar5 + 4) = iVar5;
  FUN_00413e60();
  uVar6 = 0xffffffff;
  (**(code **)(**(uint**)&DAT_00b43d0c + 0xa0))(&stack0x00000000,&piStack_c,&piStack_c,0);
  piVar4 = piStack_c;
  puVar1 = (undefined4 *)*unaff_EBP;
  *piStack_c = 0;
  for (; uVar7 = (undefined1)((uint)uVar6 >> 0x18), puVar1 != unaff_EBP;
      puVar1 = (undefined4 *)*puVar1) {
    piVar2 = (int *)puVar1[2];
    iVar5 = (**(code **)(*piVar2 + 0x1c))();
    if (iVar5 == 0x278128a0) {
      piVar3 = (int *)*piVar4;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))();
      }
      *piVar4 = (int)piVar2;
      uVar6 = 0x1000000;
    }
    (**(code **)(*piVar2 + 8))();
  }
  FUN_00413fe0();
  return uVar7;
}



/* mac: cSC4UndergroundConnectionOccupant::CreateWalls (mac 00231506, fp) */
#pragma code_seg(".text$00655F10")
void __fastcall FUN_00655f10(int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_25;
  char local_24 [4];
  undefined4 local_20 [8];
  
  piVar3 = param_1 + 0x1c;
  iVar2 = 4;
  do {
    iVar1 = FUN_006240d0(*piVar3,*piVar3,piVar3[-1],&local_25,0);
    *piVar3 = iVar1;
    piVar3 = piVar3 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 0;
  if (param_1[0x32] == 0) {
    param_1[0x1a] = 0;
    builtin_strncpy(local_24,"\x01\x01\x01\x01",4);
    local_20[0] = 1;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 3;
    local_20[4] = 3;
    local_20[5] = 2;
    local_20[6] = 2;
    local_20[7] = 1;
    do {
      if (local_24[iVar2] != '\0') {
        ((uint (__fastcall*)())FUN_006555e0)(local_20[iVar2 * 2],local_20[iVar2 * 2 + 1],param_1 + (param_1[0x1a] + 9) * 3);
        param_1[0x1a] = param_1[0x1a] + 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
    if ((char)param_1[0x5f] == '\0') {
      *(undefined1 *)(param_1 + 0x5f) = 1;
      (**(code **)(*param_1 + 0xa8))(param_1 + 0x60,param_1 + 99);
      if ((*(byte *)((int)param_1 + 0x2f) & 2) != 0) {
        (**(code **)(**(uint**)&DAT_00b43dd0 + 0x7c))(*(int *)(param_1[0xf] + 4) + 0x3c + (int)param_1,3);
      }
    }
  }
  return;
}



/* mac: cSC4UndergroundConnectionOccupant::CreateFloor (mac 00230b96, calls) */
#pragma code_seg(".text$00656010")
void __fastcall FUN_00656010(int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined1 local_25;
  int *local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  local_1c = param_1;
  iVar2 = FUN_006240d0(param_1[0x29],param_1[0x29],param_1[0x28],&local_25,0);
  param_1[0x29] = iVar2;
  if (param_1[0x32] == 0) {
    local_24 = param_1 + 0x74;
    local_20 = 4;
    do {
      local_18 = *local_24;
      local_14 = local_24[1];
      local_10 = local_24[2];
      local_8 = local_24[4];
      local_4 = local_24[5];
      piVar1 = (int *)param_1[0x29];
      local_c = CONCAT13((char)((uint)local_24[3] >> 0x18),0xff0000);
      local_c = CONCAT22((*(ushort*)((char*)&local_c+2)),0xff00);
      local_c = CONCAT31((*(uint*)((char*)&local_c+1)),0xff);
      if (piVar1 == (int *)param_1[0x2a]) {
        FUN_0082cdf0(piVar1,&local_18,&local_25,1,1);
      }
      else {
        if (piVar1 != (int *)0x0) {
          *piVar1 = local_18;
          piVar1[1] = local_14;
          piVar1[2] = local_10;
          piVar1[3] = local_c;
          piVar1[4] = local_8;
          piVar1[5] = local_4;
        }
        param_1[0x29] = param_1[0x29] + 0x18;
      }
      piVar1 = local_1c;
      local_24 = local_24 + 6;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
    if ((char)local_1c[0x5f] == '\0') {
      *(undefined1 *)(local_1c + 0x5f) = 1;
      (**(code **)(*local_1c + 0xa8))(local_1c + 0x60,local_1c + 99);
      if ((*(byte *)((int)piVar1 + 0x2f) & 2) != 0) {
        (**(code **)(**(uint**)&DAT_00b43dd0 + 0x7c))(*(int *)(piVar1[0xf] + 4) + 0x3c + (int)piVar1,3);
      }
    }
  }
  return;
}



/* mac: cSC4UndergroundConnectionOccupant::CreateGeometry (mac 002315e4, fp) */
#pragma code_seg(".text$006562B0")
void __fastcall FUN_006562b0(int param_1)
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
  float10 fVar12;
  float10 fVar13;
  unkbyte10 Var14;
  float *pfVar15;
  float *pfVar16;
  undefined1 *puVar17;
  float *pfVar18;
  undefined4 *puVar19;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined1 auStack_5c [4];
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_8;
  float fStack_4;
  
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0x3f800000;
  if (*(char *)(*(int *)(param_1 + 0x23c) + 0x28) != '\0') {
    pfVar18 = &local_68;
    pfVar16 = &local_6c;
    pfVar15 = &local_64;
    (**(code **)(**(uint**)&DAT_00b43dd0 + 0x20))(pfVar15,pfVar16,pfVar18);
    FUN_007f8340(pfVar15,pfVar16,pfVar18);
    fVar12 = (float10)fcos(-(float10)local_64);
    fVar1 = (float)fVar12;
    fVar12 = (float10)fsin(-(float10)local_64);
    fVar13 = (float10)0.0 * fVar12;
    fStack_40 = fVar1 * 0.0;
    fStack_58 = fVar1 - (float)fVar13;
    fStack_54 = fStack_40 - (float)fVar13;
    fStack_50 = fStack_40 - (float)fVar12;
    fStack_4c = (float)fVar12 + fStack_40;
    fStack_48 = (float)fVar13 + fStack_40;
    fStack_44 = (float)(fVar13 + (float10)fVar1);
    fVar3 = *(float *)(param_1 + 0x14c) * 0.0;
    fVar4 = *(float *)(param_1 + 0x148) * 0.0;
    fVar5 = *(float *)(param_1 + 0x140) * 0.0;
    fVar1 = *(float *)(param_1 + 0x144);
    fVar2 = *(float *)(param_1 + 0x140);
    fStack_4 = *(float *)(param_1 + 0x144) * 0.0 + fVar5 + fVar4 + *(float *)(param_1 + 0x14c);
    fVar6 = *(float *)(param_1 + 0x13c) * 0.0;
    fVar7 = *(float *)(param_1 + 0x138) * 0.0;
    fVar8 = *(float *)(param_1 + 0x130) * 0.0;
    fStack_18 = fStack_44 * *(float *)(param_1 + 0x138) +
                fStack_4c * *(float *)(param_1 + 0x130) + fStack_48 * *(float *)(param_1 + 0x134) +
                fVar6;
    fStack_14 = *(float *)(param_1 + 0x134) * 0.0 + fVar8 + fVar7 + *(float *)(param_1 + 0x13c);
    fVar9 = *(float *)(param_1 + 300) * 0.0;
    fVar10 = *(float *)(param_1 + 0x128) * 0.0;
    fVar11 = *(float *)(param_1 + 0x120) * 0.0;
    fStack_38 = fStack_44 * *(float *)(param_1 + 0x128) +
                fStack_4c * *(float *)(param_1 + 0x120) + fStack_48 * *(float *)(param_1 + 0x124) +
                fVar9;
    fStack_34 = *(float *)(param_1 + 0x124) * 0.0 + fVar11 + fVar10 + *(float *)(param_1 + 300);
    local_6c = *(float *)(param_1 + 0x11c) * 0.0;
    fStack_30 = fStack_58 * *(float *)(param_1 + 0x110) +
                fStack_54 * *(float *)(param_1 + 0x114) + fStack_50 * *(float *)(param_1 + 0x118) +
                local_6c;
    local_68 = *(float *)(param_1 + 0x118) * 0.0;
    local_64 = *(float *)(param_1 + 0x110) * 0.0;
    fStack_2c = local_64 + local_68 + local_6c + *(float *)(param_1 + 0x114);
    fStack_28 = fStack_4c * *(float *)(param_1 + 0x110) +
                fStack_48 * *(float *)(param_1 + 0x114) + fStack_44 * *(float *)(param_1 + 0x118) +
                local_6c;
    *(float *)(param_1 + 0x110) = fStack_30;
    *(float *)(param_1 + 0x11c) =
         *(float *)(param_1 + 0x114) * 0.0 + local_64 + local_68 + *(float *)(param_1 + 0x11c);
    *(float *)(param_1 + 0x114) = fStack_2c;
    *(float *)(param_1 + 0x118) = fStack_28;
    *(float *)(param_1 + 0x120) =
         fStack_50 * *(float *)(param_1 + 0x128) +
         fStack_58 * *(float *)(param_1 + 0x120) + fStack_54 * *(float *)(param_1 + 0x124) + fVar9;
    *(float *)(param_1 + 0x124) = fVar11 + fVar10 + fVar9 + *(float *)(param_1 + 0x124);
    *(float *)(param_1 + 0x128) = fStack_38;
    *(float *)(param_1 + 300) = fStack_34;
    *(float *)(param_1 + 0x130) =
         fStack_50 * *(float *)(param_1 + 0x138) +
         fStack_58 * *(float *)(param_1 + 0x130) + fStack_54 * *(float *)(param_1 + 0x134) + fVar6;
    *(float *)(param_1 + 0x138) = fStack_18;
    *(float *)(param_1 + 0x134) = fVar8 + fVar7 + fVar6 + *(float *)(param_1 + 0x134);
    *(float *)(param_1 + 0x13c) = fStack_14;
    *(float *)(param_1 + 0x140) =
         fStack_58 * *(float *)(param_1 + 0x140) +
         fStack_50 * *(float *)(param_1 + 0x148) + fStack_54 * *(float *)(param_1 + 0x144) + fVar3;
    *(float *)(param_1 + 0x144) = fVar5 + *(float *)(param_1 + 0x144) + fVar4 + fVar3;
    *(float *)(param_1 + 0x148) =
         fStack_4c * fVar2 + fStack_44 * *(float *)(param_1 + 0x148) + fStack_48 * fVar1 + fVar3;
    *(float *)(param_1 + 0x14c) = fStack_4;
    fStack_3c = fStack_40;
  }
  uStack_8 = *(undefined4 *)(param_1 + 0x238);
  *(undefined4 *)(param_1 + 0x14c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x230);
  *(undefined4 *)(param_1 + 0x13c) = uStack_8;
  puVar19 = &local_60;
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_1 + 0x170);
  *(undefined4 *)(param_1 + 0xd0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0x3f800000;
  puVar17 = auStack_5c;
  (**(code **)(**(uint**)&DAT_00b43dd0 + 0x20))(puVar17,puVar19);
  FUN_007f66a0(puVar17,puVar19);
  Var14 = FUN_007f6cb0(local_60);
  fVar12 = (float10)fcos(Var14);
  fVar1 = (float)fVar12;
  fVar12 = (float10)fsin(Var14);
  fVar13 = (float10)0.0 * fVar12;
  fStack_40 = fVar1 * 0.0;
  fStack_4c = fVar1 - (float)fVar13;
  fStack_48 = fStack_40 - (float)fVar13;
  fStack_44 = fStack_40 - (float)fVar12;
  fStack_58 = (float)fVar12 + fStack_40;
  fStack_54 = (float)fVar13 + fStack_40;
  fStack_50 = (float)(fVar13 + (float10)fVar1);
  fVar3 = *(float *)(param_1 + 0x10c) * 0.0;
  fVar4 = *(float *)(param_1 + 0x108) * 0.0;
  fVar5 = *(float *)(param_1 + 0x100) * 0.0;
  fStack_38 = fStack_54 * *(float *)(param_1 + 0x104) +
              fStack_50 * *(float *)(param_1 + 0x108) + fStack_58 * *(float *)(param_1 + 0x100) +
              fVar3;
  fStack_34 = *(float *)(param_1 + 0x104) * 0.0 + *(float *)(param_1 + 0x10c) + fVar5 + fVar4;
  fVar6 = *(float *)(param_1 + 0xfc) * 0.0;
  fVar7 = *(float *)(param_1 + 0xf8) * 0.0;
  fVar8 = *(float *)(param_1 + 0xf0) * 0.0;
  fStack_18 = fStack_54 * *(float *)(param_1 + 0xf4) +
              fStack_50 * *(float *)(param_1 + 0xf8) + fStack_58 * *(float *)(param_1 + 0xf0) +
              fVar6;
  fStack_14 = *(float *)(param_1 + 0xf4) * 0.0 + *(float *)(param_1 + 0xfc) + fVar8 + fVar7;
  fVar9 = *(float *)(param_1 + 0xec) * 0.0;
  fVar10 = *(float *)(param_1 + 0xe8) * 0.0;
  fVar11 = *(float *)(param_1 + 0xe0) * 0.0;
  fVar1 = *(float *)(param_1 + 0xe0);
  fVar2 = *(float *)(param_1 + 0xe4);
  fStack_4 = *(float *)(param_1 + 0xe4) * 0.0 + *(float *)(param_1 + 0xec) + fVar11 + fVar10;
  local_6c = *(float *)(param_1 + 0xdc) * 0.0;
  fStack_30 = fStack_48 * *(float *)(param_1 + 0xd4) +
              fStack_44 * *(float *)(param_1 + 0xd8) + fStack_4c * *(float *)(param_1 + 0xd0) +
              local_6c;
  local_68 = *(float *)(param_1 + 0xd8) * 0.0;
  local_64 = *(float *)(param_1 + 0xd0) * 0.0;
  fStack_2c = local_64 + *(float *)(param_1 + 0xd4) + local_68 + local_6c;
  fStack_28 = fStack_54 * *(float *)(param_1 + 0xd4) +
              fStack_50 * *(float *)(param_1 + 0xd8) + fStack_58 * *(float *)(param_1 + 0xd0) +
              local_6c;
  *(float *)(param_1 + 0xdc) =
       *(float *)(param_1 + 0xd4) * 0.0 + *(float *)(param_1 + 0xdc) + local_64 + local_68;
  *(float *)(param_1 + 0xd4) = fStack_2c;
  *(float *)(param_1 + 0xd8) = fStack_28;
  *(float *)(param_1 + 0xd0) = fStack_30;
  *(float *)(param_1 + 0xe0) =
       fStack_48 * *(float *)(param_1 + 0xe4) +
       fStack_44 * *(float *)(param_1 + 0xe8) + fStack_4c * *(float *)(param_1 + 0xe0) + fVar9;
  *(float *)(param_1 + 0xe4) = fVar11 + *(float *)(param_1 + 0xe4) + fVar10 + fVar9;
  *(float *)(param_1 + 0xec) = fStack_4;
  *(float *)(param_1 + 0xe8) =
       fStack_54 * fVar2 + fStack_50 * *(float *)(param_1 + 0xe8) + fStack_58 * fVar1 + fVar9;
  *(float *)(param_1 + 0xf0) =
       fStack_48 * *(float *)(param_1 + 0xf4) +
       fStack_44 * *(float *)(param_1 + 0xf8) + fStack_4c * *(float *)(param_1 + 0xf0) + fVar6;
  *(float *)(param_1 + 0xf4) = fVar8 + *(float *)(param_1 + 0xf4) + fVar7 + fVar6;
  *(float *)(param_1 + 0xf8) = fStack_18;
  *(float *)(param_1 + 0xfc) = fStack_14;
  *(float *)(param_1 + 0x100) =
       fStack_48 * *(float *)(param_1 + 0x104) +
       fStack_44 * *(float *)(param_1 + 0x108) + fStack_4c * *(float *)(param_1 + 0x100) + fVar3;
  *(float *)(param_1 + 0x108) = fStack_38;
  *(float *)(param_1 + 0x104) = fVar5 + *(float *)(param_1 + 0x104) + fVar4 + fVar3;
  *(float *)(param_1 + 0x10c) = fStack_34;
  uStack_8 = *(undefined4 *)(param_1 + 0x238);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x230);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_1 + 0x170);
  *(undefined4 *)(param_1 + 0xfc) = uStack_8;
  *(undefined4 *)(param_1 + 0x10c) = 0x3f800000;
  fStack_3c = fStack_40;
  FUN_00655850();
  ((uint (__fastcall*)())FUN_00655f10)();
  ((uint (__fastcall*)())FUN_00656010)();
  return;
}



#pragma code_seg(".text$00656C64")
void __fastcall FUN_00656c64(undefined4 param_1, int param_2)
{
  undefined4 uStack0000000c;
  
  uStack0000000c = 3;
                    /* WARNING: Could not recover jumptable at 0x00656c76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + 0x7c))();
  return;
}



/* mac: cSC4UndergroundConnectionOccupant::DoMessage (mac 0023197a, fp) */
#pragma code_seg(".text$00656C80")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00656c80(int param_1, int _edx, int *param_2)
{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int unaff_EBX;
  int unaff_ESI;
  undefined1 auStack_14 [4];
  float afStack_10 [3];
  int *piStack_4;
  
  piVar4 = param_2;
  uVar2 = (**(code **)(*param_2 + 0x10))();
  param_2 = (int *)0x0;
  if (uVar2 < 0x8b8b2cef) {
    if (uVar2 == 0x8b8b2cee) {
      piVar4 = (int *)(**(code **)(*piVar4 + 0x28))();
      if ((piVar4 != (int *)0x0) && (piVar4 == *(int **)(param_1 + 0x98))) {
        (**(code **)(**(int **)(param_1 + 0x98) + 8))();
        *(undefined4 *)(param_1 + 0x98) = 0;
        piVar4 = (int *)(param_1 + -0x34);
        (**(code **)(**(uint**)&DAT_00b43d0c + 0x54))(piVar4,0,0);
        (**(code **)(*piVar4 + 0xac))();
        (**(code **)(*piVar4 + 0x10))();
        return 1;
      }
    }
    else if (uVar2 == 0x8b87a974) {
      iVar3 = (**(code **)(*piVar4 + 0x28))();
      if (iVar3 != 0) {
        cVar1 = (**(code **)(*(int *)(param_1 + -0x34) + 0xb0))(iVar3,&param_2);
        if (cVar1 != '\0') {
          (**(code **)(*param_2 + 0xec))(auStack_14,afStack_10);
          if ((*(int *)(param_1 + 0x11c) == unaff_ESI) && (*(int *)(param_1 + 0x120) == unaff_EBX))
          {
            if (*(int **)(param_1 + 0x94) != (int *)0x0) {
              (**(code **)(**(int **)(param_1 + 0x94) + 8))();
            }
            *(int **)(param_1 + 0x94) = piStack_4;
            (**(code **)(*piStack_4 + 4))();
            FUN_006542f0();
          }
          (**(code **)(*piStack_4 + 8))();
          return 1;
        }
      }
      if ((iVar3 == param_1 + -0x34) && (*(int **)(param_1 + 0x94) != (int *)0x0)) {
        (**(code **)(**(int **)(param_1 + 0x94) + 0x164))(1);
        return 1;
      }
    }
    else if (uVar2 == 0x8b87a975) {
      iVar3 = (**(code **)(*piVar4 + 0x28))();
      if (iVar3 != 0) {
        cVar1 = (**(code **)(*(int *)(param_1 + -0x34) + 0xb0))(iVar3,&param_2);
        if (cVar1 != '\0') {
          if (piStack_4 == *(int **)(param_1 + 0x94)) {
            (**(code **)(**(int **)(param_1 + 0x94) + 8))();
            *(undefined4 *)(param_1 + 0x94) = 0;
            *(undefined1 *)(param_1 + 0x148) = 1;
            (**(code **)(*(int *)(param_1 + -0x34) + 0x20))(auStack_14);
            *(float *)(param_1 + 0x140) = afStack_10[0] - _DAT_00b0cf9c;
          }
          (**(code **)(*piStack_4 + 8))();
          return 1;
        }
      }
    }
  }
  else if (uVar2 == 0xa6b79602) {
    iVar3 = (**(code **)(*piVar4 + 0x28))();
    iVar5 = (**(code **)(*piVar4 + 0x3c))();
    if (*(int *)(iVar3 + 4) != *(int *)(iVar5 + 4)) {
      ((uint (__fastcall*)())FUN_006562b0)();
    }
  }
  return 1;
}



/* mac: cSC4UndergroundConnectionOccupant::Draw (mac 00231ba6, fp) */
#pragma code_seg(".text$00656E90")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00656e90(int param_1, int _edx, int param_2, int *param_3)
{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  float local_44;
  float local_40;
  float local_3c;
  undefined1 auStack_38 [8];
  undefined4 local_30;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(param_1 + -0xd0) != '\0') {
    ((uint (__fastcall*)())FUN_006562b0)();
  }
  if ((char)param_3 == '\0') {
    iVar8 = 0;
    if (*(int *)(param_2 + 4) != 0) {
      if (*(int *)(param_2 + 4) == 1) {
        FUN_007d31b0(&DAT_00b0cfb0 + *(int *)(param_1 + -0xd4) * 0xc);
        if ((*(undefined4 **)(param_1 + -0x194) != (undefined4 *)0x0) &&
           (*(int *)(param_1 + -400) != *(int *)(param_1 + -0x18c))) {
          uVar1 = *(undefined4 *)**(undefined4 **)(param_1 + -0x194);
          FUN_007d2d20();
          FUN_007d4530(&DAT_00b46854);
          FUN_007d4070(uVar1,0);
          FUN_007d41e0(3,3,0);
          FUN_007d4280(1,1,0);
          if (*(char *)(*(int *)(param_1 + -0x10) + 0x29) == '\0') {
            iVar8 = (*(int *)(param_1 + -0x18c) - *(int *)(param_1 + -400)) / 0x18;
            if (iVar8 != 0) {
              FUN_007d2990(1,10,iVar8,*(undefined4 *)(param_1 + -400));
            }
          }
          else {
            iVar6 = *(int *)(param_1 + -0x18c) - *(int *)(param_1 + -400);
            iVar2 = iVar6 >> 0x1f;
            uVar7 = 0;
            if (iVar6 / 0x18 + iVar2 + -2 != iVar2) {
              do {
                local_44 = DAT_00b4683c;
                local_40 = DAT_00b4683c;
                iVar2 = *(int *)(param_1 + -400);
                local_3c = DAT_00b4683c;
                local_24 = *(undefined4 *)(iVar2 + iVar8);
                local_20 = *(undefined4 *)(iVar2 + 4 + iVar8);
                local_1c = *(undefined4 *)(iVar2 + 8 + iVar8);
                local_18 = *(undefined4 *)(iVar2 + 0x18 + iVar8);
                local_14 = *(undefined4 *)(iVar2 + 0x1c + iVar8);
                local_10 = *(undefined4 *)(iVar2 + 0x20 + iVar8);
                local_c = *(undefined4 *)(iVar2 + 0x30 + iVar8);
                local_8 = *(undefined4 *)(iVar2 + 0x34 + iVar8);
                local_4 = *(undefined4 *)(iVar2 + 0x38 + iVar8);
                FUN_005d6ea0(&local_24,&local_18,&local_c,&local_44);
                fVar3 = _DAT_00b0cfa0 /
                        SQRT(local_44 * local_44 + local_40 * local_40 + local_3c * local_3c);
                local_44 = local_44 * fVar3;
                local_40 = local_40 * fVar3;
                local_3c = local_3c * fVar3;
                piVar4 = (int *)(**(code **)(**(uint**)&DAT_00b43dd0 + 0x24))();
                (**(code **)(*piVar4 + 0x5c))(auStack_38,&local_44);
                FUN_007d3140(auStack_38);
                FUN_007d2990(1,10,4,*(int *)(param_1 + -400) + iVar8);
                uVar7 = uVar7 + 2;
                iVar8 = iVar8 + 0x30;
              } while (uVar7 < (*(int *)(param_1 + -0x18c) - *(int *)(param_1 + -400)) / 0x18 - 2U);
            }
            FUN_007d3290();
          }
        }
        if (*(int *)(param_1 + -0xf4) != 0) {
          local_30 = *(undefined4 *)(param_1 + -0x14);
          *(undefined4 *)(param_1 + -0x170) = *(undefined4 *)(param_1 + -0x1c);
          *(undefined4 *)(param_1 + -0x150) = local_30;
          *(undefined4 *)(param_1 + -0x160) = *(undefined4 *)(param_1 + -0xdc);
          *(undefined4 *)(param_1 + -0x140) = 0x3f800000;
          FUN_007d4b80(param_1 + -0x17c);
          (**(code **)(**(int **)(param_1 + -0xf4) + 0x3c))(auStack_38);
          FUN_0048ff50(&param_3,*(undefined4 *)(param_1 + -0xf4),0x26a68448,0);
          piVar4 = param_3;
          if (param_3 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*param_3 + 0xc))();
            param_3 = (int *)0x0;
            if (piVar5 != (int *)0x0) {
              do {
                iVar8 = (**(code **)(*piVar4 + 0x18))(param_3);
                param_2 = (**(code **)(*piVar4 + 0x10))(param_2);
                *(byte *)(iVar8 + 4) = *(byte *)(iVar8 + 4) | 0x10;
                *(undefined1 *)(iVar8 + 9) = 4;
                *(undefined1 *)(iVar8 + 10) = 5;
                FUN_007d31e0(*(undefined4 *)(param_1 + -0xf4),0);
                FUN_007d5310(iVar8,auStack_38);
                FUN_007d4a80(param_2);
                FUN_007d3290();
                param_3 = (int *)((int)param_3 + 1);
              } while (param_3 < piVar5);
            }
            (**(code **)(*piVar4 + 8))();
          }
        }
        if (*(int *)(param_1 + -0xf0) != 0) {
          local_30 = *(undefined4 *)(param_1 + -0x14);
          *(undefined4 *)(param_1 + -0x170) = *(undefined4 *)(param_1 + -0x1c);
          *(undefined4 *)(param_1 + -0x150) = local_30;
          *(undefined4 *)(param_1 + -0x160) = *(undefined4 *)(param_1 + -0xd8);
          *(undefined4 *)(param_1 + -0x140) = 0x3f800000;
          FUN_007d4b80(param_1 + -0x17c);
          (**(code **)(**(int **)(param_1 + -0xf0) + 0x3c))(auStack_38);
          FUN_0048ff50(&param_3,*(undefined4 *)(param_1 + -0xf0),0x26a68448,0);
          piVar4 = param_3;
          if (param_3 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*param_3 + 0xc))();
            param_3 = (int *)0x0;
            if (piVar5 != (int *)0x0) {
              do {
                iVar8 = (**(code **)(*piVar4 + 0x18))(param_3);
                param_2 = (**(code **)(*piVar4 + 0x10))(param_2);
                *(byte *)(iVar8 + 4) = *(byte *)(iVar8 + 4) | 0x10;
                *(undefined1 *)(iVar8 + 9) = 4;
                *(undefined1 *)(iVar8 + 10) = 5;
                FUN_007d31e0(*(undefined4 *)(param_1 + -0xf0),0);
                FUN_007d5310(iVar8,auStack_38);
                FUN_007d4a80(param_2);
                FUN_007d3290();
                param_3 = (int *)((int)param_3 + 1);
              } while (param_3 < piVar5);
            }
            (**(code **)(*piVar4 + 8))();
          }
        }
        FUN_007d3290();
      }
      *(undefined1 *)(param_1 + -0xd0) = 0;
      return 1;
    }
    if ((*(undefined4 **)(param_1 + -0x1b0) != (undefined4 *)0x0) &&
       (*(int *)(param_1 + -0x1ac) != *(int *)(param_1 + -0x1a8))) {
      uVar1 = *(undefined4 *)**(undefined4 **)(param_1 + -0x1b0);
      FUN_007d2d20();
      FUN_007d4530(&DAT_00b46854);
      FUN_007d4070(uVar1,0);
      FUN_007d41e0(2,2,0);
      FUN_007d4280(1,1,0);
      FUN_007d2990(6,10,(*(int *)(param_1 + -0x1a8) - *(int *)(param_1 + -0x1ac)) / 0x18,
                   *(int *)(param_1 + -0x1ac));
    }
    if ((*(undefined4 **)(param_1 + -0x1e8) != (undefined4 *)0x0) &&
       (*(int *)(param_1 + -0x1e4) != 0)) {
      uVar1 = *(undefined4 *)**(undefined4 **)(param_1 + -0x1e8);
      FUN_007d2d20();
      FUN_007d4530(&DAT_00b46854);
      FUN_007d4070(uVar1,0);
      FUN_007d41e0(2,2,0);
      FUN_007d4280(1,1,0);
      param_3 = (int *)0x0;
      if (*(int *)(param_1 + -0x1e4) != 0) {
        piVar4 = (int *)(param_1 + -0x1e0);
        do {
          iVar8 = (piVar4[1] - *piVar4) / 0x18;
          if (iVar8 != 0) {
            FUN_007d2990(6,10,iVar8,*piVar4);
          }
          param_3 = (int *)((int)param_3 + 1);
          piVar4 = piVar4 + 3;
        } while (param_3 < *(uint *)(param_1 + -0x1e4));
      }
    }
    return 2;
  }
  if (*(int *)(param_1 + -0x1a0) != *(int *)(param_1 + -0x19c)) {
    FUN_007d2d20();
    FUN_007d4530(&DAT_00b46864);
    FUN_007d2990(1,10,(*(int *)(param_1 + -0x19c) - *(int *)(param_1 + -0x1a0)) / 0x18,
                 *(undefined4 *)(param_1 + -0x1a0));
  }
  return 1;
}



/* mac: ReadFromStream (mac 00230740, calls) */
#pragma code_seg(".text$006574A0")
void  FUN_006574a0()
{
  int *unaff_EBX;
  uint unaff_EBP;
  uint uVar1;
  int *unaff_ESI;
  int iVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  (**(code **)(*unaff_ESI + 0x24))(&local_1c);
  local_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  FUN_005e1b30(unaff_EBP,&local_1c);
  uVar1 = 0;
  if (unaff_EBP != 0) {
    iVar2 = 0;
    do {
      (**(code **)(*unaff_ESI + 0x30))(*unaff_EBX + iVar2);
      (**(code **)(*unaff_ESI + 0x30))(iVar2 + 4 + *unaff_EBX);
      (**(code **)(*unaff_ESI + 0x30))(iVar2 + 8 + *unaff_EBX);
      (**(code **)(*unaff_ESI + 0x30))(iVar2 + 0x10 + *unaff_EBX);
      (**(code **)(*unaff_ESI + 0x30))(iVar2 + 0x14 + *unaff_EBX);
      (**(code **)(*unaff_ESI + 0x14))(iVar2 + 0xe + *unaff_EBX);
      (**(code **)(*unaff_ESI + 0x14))(iVar2 + 0xd + *unaff_EBX);
      (**(code **)(*unaff_ESI + 0x14))(iVar2 + 0xc + *unaff_EBX);
      (**(code **)(*unaff_ESI + 0x14))(iVar2 + 0xf + *unaff_EBX);
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 0x18;
    } while (uVar1 < unaff_EBP);
  }
  return;
}



/* mac: cSC4UndergroundConnectionOccupant::Read (mac 0023089a, fp) */
#pragma code_seg(".text$00657590")
/* WARNING: Removing unreachable block (ram,0x006576b8) */ uint __fastcall FUN_00657590(int param_1, int _edx, int *param_2)
{
  uint stack0xffffffe4;
  uint stack0xfffffff0;

  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 unaff_EBX;
  int iVar4;
  int iVar5;
  int iVar6;
  short unaff_retaddr;
  undefined4 *puStack_14;
  
  piVar1 = param_2;
  puStack_14 = &param_2;
  uVar3 = (**(code **)(*param_2 + 0x1c))();
  if (unaff_retaddr == 2) {
    cVar2 = FUN_005e8d60();
    if (cVar2 != '\0') {
      iVar5 = param_1 + 100;
      (**(code **)(*piVar1 + 0x24))();
      ((uint (*)())FUN_006574a0)();
      ((uint (*)())FUN_006574a0)();
      ((uint (*)())FUN_006574a0)();
      ((uint (*)())FUN_006574a0)();
      ((uint (*)())FUN_006574a0)();
      ((uint (*)())FUN_006574a0)();
      ((uint (*)())FUN_006574a0)();
      (**(code **)(*piVar1 + 0x20))(&stack0xfffffff0);
      *(undefined4 **)(param_1 + 0x14c) = puStack_14;
      (**(code **)(*piVar1 + 0x20))(&puStack_14);
      *(undefined4 *)(param_1 + 0x150) = unaff_EBX;
      iVar4 = param_1 + 0x15c;
      iVar6 = 4;
      do {
        (**(code **)(*piVar1 + 0x30))(iVar4);
        iVar4 = iVar4 + 4;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      (**(code **)(*piVar1 + 0x30))(param_1 + 0x16c);
      (**(code **)(*piVar1 + 0x20))(&stack0xffffffe4);
      *(int *)(param_1 + 0x174) = iVar5;
      FUN_005d9fa0(piVar1,param_1 + 0x178);
      FUN_005d9730(piVar1,0x26bb767e,&stack0xffffffe4,0);
      *(undefined4 *)(param_1 + 0xc4) = 0;
      FUN_005d9730(piVar1,0x26bb767e,param_1 + 200,0);
      (**(code **)(*piVar1 + 0x24))(param_1 + 0x23c);
      iVar5 = param_1 + 0x22c;
      iVar4 = 3;
      do {
        (**(code **)(*piVar1 + 0x30))(iVar5);
        iVar5 = iVar5 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      *(undefined1 *)(param_1 + 0x178) = 1;
      *(undefined1 *)(param_1 + 0x240) = 1;
    }
    cVar2 = (**(code **)(*piVar1 + 0x48))();
    return (uint)(cVar2 == '\0');
  }
  return uVar3 & 0xffffff00;
}



#pragma code_seg(".text$006577F0")
undefined4 __fastcall FUN_006577f0(uint param_1, int _edx, int param_2, uint *param_3)
{
  if (param_2 != 1) {
    if (param_2 == 0x452294aa) {
      if (param_1 != 8) {
        *param_3 = param_1 + 4;
        (**(code **)(*(int *)(param_1 - 8) + 8))();
        return 1;
      }
      *param_3 = 0;
      (**(code **)(iRam00000000 + 8))();
      return 1;
    }
    if (param_2 != -0x75e8a295) {
      return 0;
    }
  }
  *param_3 = -(uint)(param_1 != 8) & param_1;
  (**(code **)(*(int *)(param_1 - 8) + 8))();
  return 1;
}



/* mac: cSC4UndergroundNetworkTool::ReloadNetworkSpecificInfo (mac 0013a6be, const) */
#pragma code_seg(".text$00657980")
void __fastcall FUN_00657980(int param_1, int _edx, undefined4 param_2)
{
  char cVar1;
  undefined4 uVar2;
  int *unaff_EDI;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = param_2;
  local_c = 0x6534284a;
  local_8 = 0x84344e0;
  cVar1 = (**(code **)(**(uint**)&DAT_00b43ca8 + 0xc))(&local_c,0xa52160f5,&param_2,0,0);
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*unaff_EDI + 0x1c))();
    FUN_005fd4f0(uVar2,0xa96e5641,param_1 + 0x36c);
    FUN_005fd4f0(uVar2,0x496e564c,param_1 + 0x370);
    FUN_005fd4f0(uVar2,0x96e5653,param_1 + 0x378);
    FUN_005fd390(uVar2,0x496e5a36,param_1 + 0x374);
    (**(code **)(*unaff_EDI + 8))();
  }
  return;
}



/* mac: cSC4UndergroundNetworkTool::SetQuadTrianglesToDraw (mac 0013a7a2, fp) */
#pragma code_seg(".text$00657A30")
void  FUN_00657a30(int *param_1)
{
  uint stack0xffffffe6;
  uint stack0xffffffe7;

  char cVar1;
  int *unaff_ESI;
  undefined4 uStack_10;
  undefined4 local_4;
  
  uStack_10 = &local_4;
  local_4 = 0;
  cVar1 = (**(code **)*param_1)();
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0x2c))();
    (**(code **)(*param_1 + 0x2c))(0x2000000);
    (**(code **)(*param_1 + 0x2c))(0x4000000);
    (**(code **)(iRam01000000 + 0x170))(&uStack_10,&stack0xffffffe6,&stack0xffffffe7);
    if ((char)local_4 != '\0') {
      (**(code **)(*param_1 + 0x28))();
    }
    if ((*(uchar*)((char*)&uStack_10+2)) == '\0') {
      (**(code **)(*param_1 + 0x28))();
    }
    if ((*(uchar*)((char*)&uStack_10+3)) == '\0') {
      (**(code **)(*param_1 + 0x28))();
    }
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))();
  }
  return;
}



#pragma code_seg(".text$00657FD0")
undefined4 * __fastcall FUN_00657fd0(undefined4 *param_1, int _edx, undefined4 param_2)
{
  int iVar1;
  
  FUN_0062c5f0(param_2);
  *param_1 = &PTR_FUN_00aaa950;
  param_1[1] = &PTR_FUN_00aaa93c;
  *(undefined1 *)(param_1 + 0xda) = 0;
  param_1[0xe1] = 0;
  iVar1 = FUN_0090cf54(0xc);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  param_1[0xe1] = iVar1;
  param_1[0xe2] = 0;
  iVar1 = FUN_0090cf54(0xc);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  param_1[0xe2] = iVar1;
  return param_1;
}



#pragma code_seg(".text$00658220")
void __fastcall FUN_00658220(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00aaaac4;
  param_1[2] = &PTR_FUN_00aaaaac;
  param_1[3] = &PTR_FUN_00aaaa9c;
  FUN_005650a0();
  FUN_0090d964();
  return;
}



#pragma code_seg(".text$00658290")
undefined4 * __fastcall FUN_00658290(undefined4 *param_1)
{
  int iVar1;
  
  FUN_0090d957();
  param_1[2] = &PTR_PTR_00aa75b0;
  param_1[3] = &PTR_PTR_00a81174;
  *param_1 = &PTR_FUN_00aaaac4;
  param_1[2] = &PTR_FUN_00aaaaac;
  param_1[3] = &PTR_FUN_00aaaa9c;
  param_1[4] = 0;
  iVar1 = FUN_0090cf54(0xc);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  param_1[4] = iVar1;
  param_1[5] = 0x49c05b9f;
  *param_1 = &PTR_FUN_00aaab00;
  param_1[2] = &PTR_FUN_00aaaae8;
  param_1[3] = &PTR_FUN_00aaaad8;
  return param_1;
}



#pragma code_seg(".text$00658300")
undefined4 * __fastcall FUN_00658300(undefined4 *param_1)
{
  int iVar1;
  
  FUN_0090d957();
  param_1[2] = &PTR_PTR_00aa75b0;
  param_1[3] = &PTR_PTR_00a81174;
  *param_1 = &PTR_FUN_00aaaac4;
  param_1[2] = &PTR_FUN_00aaaaac;
  param_1[3] = &PTR_FUN_00aaaa9c;
  param_1[4] = 0;
  iVar1 = FUN_0090cf54(0xc);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  param_1[4] = iVar1;
  param_1[5] = 0xca16374f;
  *param_1 = &PTR_FUN_00aaab3c;
  param_1[2] = &PTR_FUN_00aaab24;
  param_1[3] = &PTR_FUN_00aaab14;
  return param_1;
}



#pragma code_seg(".text$00658370")
int  FUN_00658370()
{
  int iVar1;
  
  iVar1 = FUN_005e55e0(0x18);
  if (iVar1 != 0) {
    iVar1 = ((uint (__fastcall*)())FUN_00658290)();
    if (iVar1 != 0) {
      return iVar1 + 8;
    }
  }
  return 0;
}



#pragma code_seg(".text$00658390")
int  FUN_00658390()
{
  int iVar1;
  
  iVar1 = FUN_005e55e0(0x18);
  if (iVar1 != 0) {
    iVar1 = ((uint (__fastcall*)())FUN_00658300)();
    if (iVar1 != 0) {
      return iVar1 + 8;
    }
  }
  return 0;
}



#pragma code_seg(".text$006583B0")
undefined4 * __fastcall FUN_006583b0(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00aaaac4;
  param_1[2] = &PTR_FUN_00aaaaac;
  param_1[3] = &PTR_FUN_00aaaa9c;
  FUN_005650a0();
  FUN_0090d964();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$006584A0")
undefined4  FUN_006584a0(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x10))();
  if (iVar1 == -0x6610eebe) {
    uVar2 = (**(code **)(*param_1 + 0x28))();
    FUN_006583f0(uVar2);
  }
  return 1;
}



/* mac: cSC4UndergroundNetworkTool::FindUndergroundOccupant (mac 0013b020, calls) */
#pragma code_seg(".text$006584D0")
undefined1  FUN_006584d0(undefined4 param_1, int *param_2)
{
  uint stack0x00000000;
  uint stack0xfffffff0;

  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  undefined4 uVar7;
  undefined1 uVar8;
  int *piStack_c;
  undefined4 local_8;
  int *local_4;
  
  local_4 = param_2;
  piStack_c = (int *)(uint)(uint3)piStack_c;
  local_8 = param_1;
  if (DAT_00b207e4 == (int *)0x0) {
    param_2 = (int *)0x0;
    piVar5 = (int *)FUN_008793ec();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x14))(0x3ae4bea3,0x3ae4beab,&param_2);
    }
    DAT_00b207e4 = param_2;
    FUN_00411870();
  }
  iVar6 = (**(code **)(**(uint**)&DAT_00b207e4 + 0xc))(0xc);
  *(int *)iVar6 = iVar6;
  *(int *)(iVar6 + 4) = iVar6;
  FUN_00413e60();
  uVar7 = 0xffffffff;
  (**(code **)(**(uint**)&DAT_00b43d0c + 0xa0))(&stack0x00000000,&piStack_c,&piStack_c,0);
  piVar5 = piStack_c;
  puVar1 = (undefined4 *)*unaff_EBP;
  *piStack_c = 0;
  for (; uVar8 = (undefined1)((uint)uVar7 >> 0x18), puVar1 != unaff_EBP;
      puVar1 = (undefined4 *)*puVar1) {
    piVar2 = (int *)puVar1[2];
    cVar4 = (**(code **)*piVar2)(local_8,&stack0xfffffff0);
    if (cVar4 != '\0') {
      piVar3 = (int *)*piVar5;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))();
      }
      *piVar5 = unaff_ESI;
    }
    (**(code **)(*piVar2 + 8))();
  }
  FUN_00413fe0();
  return uVar8;
}



/* mac: cSC4UndergroundNetworkTool::FindUndergroundConnectionOccupant (mac 0013af16, calls) */
#pragma code_seg(".text$006585E0")
undefined1  FUN_006585e0(int *param_1, undefined4 param_2)
{
  uint stack0xffffffec;

  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 *unaff_EBX;
  int *unaff_EDI;
  undefined4 uVar7;
  undefined1 uVar8;
  undefined1 auStack_c [3];
  undefined1 local_9;
  int *local_8;
  undefined4 local_4;
  
  local_4 = param_2;
  local_9 = 0;
  local_8 = param_1;
  param_2 = 0;
  if (DAT_00b207e4 == (int *)0x0) {
    param_1 = (int *)0x0;
    piVar5 = (int *)FUN_008793ec();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x14))(0x3ae4bea3,0x3ae4beab,&param_1);
    }
    DAT_00b207e4 = param_1;
    FUN_00411870();
  }
  param_1 = (int *)(**(code **)(**(uint**)&DAT_00b207e4 + 0xc))(0xc);
  *param_1 = (int)param_1;
  *(int **)((int)param_1 + 4) = param_1;
  FUN_00413e60();
  uVar7 = 0xffffffff;
  (**(code **)(**(uint**)&DAT_00b43d0c + 0xa0))(&param_1,auStack_c,auStack_c,0);
  piVar5 = local_8;
  puVar1 = (undefined4 *)*unaff_EBX;
  *local_8 = 0;
  for (; uVar8 = (undefined1)((uint)uVar7 >> 0x18), puVar1 != unaff_EBX;
      puVar1 = (undefined4 *)*puVar1) {
    piVar2 = (int *)puVar1[2];
    cVar4 = (**(code **)*piVar2)(0x8a139184,&stack0xffffffec);
    if (cVar4 != '\0') {
      iVar6 = (**(code **)(*unaff_EDI + 0x98))();
      if (iVar6 == 0) {
        piVar3 = (int *)*piVar5;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 8))();
        }
        *piVar5 = (int)unaff_EDI;
      }
      else {
        (**(code **)(*unaff_EDI + 8))();
        unaff_EDI = (int *)0x0;
      }
    }
    (**(code **)(*piVar2 + 8))();
  }
  FUN_00413fe0();
  return uVar8;
}



/* mac: cSC4UndergroundNetworkTool::StartPlacing (mac 0013b68c, fp) */
#pragma code_seg(".text$00658710")
void __fastcall FUN_00658710(int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 unaff_EBP;
  int iVar8;
  float10 fVar9;
  int *piStack_3c;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  float local_24 [4];
  float afStack_14 [5];
  
  local_2c = (int *)0x0;
  local_28 = (int *)0x0;
  local_24[0] = 0.0;
  FUN_00647e60(&local_2c);
  local_30 = local_28;
  if (local_2c != local_28) {
    piVar7 = local_2c + 1;
    do {
      if (((char)piVar7[0x14] == '\0') || ((char)piVar7[3] != '\0')) {
        uVar6 = *piVar7 * 0x10000 + piVar7[-1];
        for (puVar2 = *(undefined4 **)
                       (param_1[0x2a] + (uVar6 % (uint)(param_1[0x2b] - param_1[0x2a] >> 2)) * 4);
            puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
          if (puVar2[1] == uVar6) {
            if (puVar2 != (undefined4 *)0x0) {
              local_34 = (int *)0x0;
              uVar5 = (**(code **)(*param_1 + 0x144))();
              ((uint (*)())FUN_006584d0)(piVar7[-1],*piVar7,&local_34,uVar5);
              piVar1 = local_34;
              if (local_34 != (int *)0x0) {
                piStack_3c = (int *)((uint)piStack_3c & 0xffffff);
                cVar4 = (**(code **)(*local_34 + 0x20))(0x200000);
                if (cVar4 == '\0') {
                  (**(code **)(*piVar1 + 0x88))(local_24);
                  piVar7 = piVar7 + 0x29;
                  iVar8 = 0;
                  do {
                    fVar9 = (float10)(**(code **)(*param_1 + 0x124))(*piVar7);
                    *(float *)((int)afStack_14 + iVar8) = (float)fVar9;
                    if ((float10)0.001 < ABS(fVar9 - (float10)*(float *)((int)local_24 + iVar8))) {
                      unaff_EBP = 0x1000000;
                    }
                    iVar8 = iVar8 + 4;
                    piVar7 = piVar7 + 1;
                  } while (iVar8 < 0x10);
                  piVar7 = piStack_3c;
                  if ((char)((uint)unaff_EBP >> 0x18) != '\0') {
                    (**(code **)(*piVar1 + 0x150))(afStack_14);
                    (**(code **)(*piVar1 + 0x158))(1);
                  }
                }
                (**(code **)(*piVar1 + 8))();
              }
            }
            break;
          }
        }
      }
      piVar3 = local_28;
      piVar1 = piVar7 + 0x2e;
      piVar7 = piVar7 + 0x2f;
    } while (piVar1 != local_30);
    if (local_2c != local_28) {
      piVar7 = local_2c + 3;
      do {
        if ((int *)*piVar7 != (int *)0x0) {
          (**(code **)(*(int *)*piVar7 + 8))();
        }
        piVar1 = piVar7 + 0x2c;
        piVar7 = piVar7 + 0x2f;
      } while (piVar1 != piVar3);
    }
  }
  if (local_2c != (int *)0x0) {
    FUN_0090cf63(local_2c);
  }
  return;
}


