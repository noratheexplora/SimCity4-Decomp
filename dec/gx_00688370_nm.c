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
void __fastcall FUN_00688370(int param_1);
undefined1 __fastcall FUN_00688510(int *param_1);
void __fastcall FUN_006886a0(int param_1);
undefined1 __fastcall FUN_00688830(int *param_1);
void __fastcall FUN_006889c0(int param_1);
undefined1 __fastcall FUN_00688b50(int *param_1);
void __fastcall FUN_00688ce0(int param_1);
undefined1 __fastcall FUN_00688e90(int *param_1);
void __fastcall FUN_00689020(int param_1);
undefined1 __fastcall FUN_006891d0(int *param_1);
void __fastcall FUN_00689360(int param_1);
undefined1 __fastcall FUN_00689510(int *param_1);
void __fastcall FUN_006896a0(int param_1);
undefined1 __fastcall FUN_00689830(int *param_1);
void __fastcall FUN_00689940(int param_1);
void __fastcall FUN_00689a80(int *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_00689c70(int *param_1, int _edx, undefined4 *param_2);
/* WARNING (jumptable): Unable to track spacebase fully for stack */ undefined1 __fastcall FUN_00689e50(int *param_1);
void __fastcall FUN_0068a640(int param_1);
/* WARNING: Removing unreachable block (ram,0x0068ad32) */ /* WARNING: Removing unreachable block (ram,0x0068adc3) */ undefined4 __fastcall FUN_0068acb0(int *param_1);
/* WARNING: Removing unreachable block (ram,0x0068aeb4) */ /* WARNING: Removing unreachable block (ram,0x0068af53) */ undefined4 __fastcall FUN_0068ae30(int *param_1);
/* WARNING: Removing unreachable block (ram,0x0068af53) */ /* WARNING: Removing unreachable block (ram,0x0068aeb4) */ void  FUN_0068ae46();
undefined4 __fastcall FUN_0068b1a0(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_0068b270(int param_1);
undefined4 * __fastcall FUN_0068b3a0(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_0068b4c0(undefined4 *param_1);
undefined4  FUN_0068b520();
void __fastcall FUN_0068b630(int param_1);
void __fastcall FUN_0068ba40(int param_1);
void __fastcall FUN_0068bb30(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4  FUN_0068bca0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4);
undefined4  FUN_0068bd50(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4);
void __fastcall FUN_0068bf50(longlong *param_1);
undefined4 __fastcall FUN_0068bf80(uint *param_1);
void __fastcall FUN_0068c000(int param_1);
void  FUN_0068c0d0(int param_1);
/* WARNING: Removing unreachable block (ram,0x0068c1ca) */ /* WARNING: Removing unreachable block (ram,0x0068c1d2) */ /* WARNING: Removing unreachable block (ram,0x0068c1df) */ undefined4  FUN_0068c180(undefined4 *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int *param_6);
void  FUN_0068c550(int *param_1, int *param_2, code *param_3, undefined4 param_4);
void  FUN_0068c750(int *param_1, int *param_2, code *param_3, undefined4 param_4);
int __fastcall FUN_0068cc20(int param_1, int _edx, undefined4 param_2, undefined4 *param_3);
uint FUN_0041d490();
uint FUN_004495c0();
uint FUN_0048c290();
uint FUN_005e4130();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f4250();
uint FUN_0066dd00();
uint FUN_0066df60();
uint FUN_00674140();
uint FUN_00687960();
uint FUN_00687a70();
uint FUN_0068aa70();
uint FUN_0068ab90();
uint FUN_0068b570();
uint FUN_0068b610();
uint FUN_006e8fd0();
uint FUN_006e91c0();
uint FUN_006e9c60();
uint FUN_006e9d30();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090ddf1();
uint FUN_0090f574();
uint FUN_0090fc6f();
uint FUN_0090fe93();
uint FUN_00910991();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00915eb5();
uint FUN_0091669a();
uint FUN_009166d4();
uint FUN_0099bc31();
uint FUN_0099c2c3();
uint FUN_009eef04();
extern undefined DAT_00000004;
extern undefined DAT_00000008;
extern undefined DAT_00a8281c;
extern undefined DAT_00aa657c;
extern undefined DAT_00ab0684;
extern undefined DAT_00b0d150;
extern undefined DAT_00b0d15c;
extern undefined DAT_00b0d160;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43d78;
extern undefined DAT_00b43d98;
extern undefined DAT_00b43da4;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab069c;
extern undefined PTR_FUN_00ab06b4;
extern undefined PTR_FUN_00ab06c8;
extern undefined PTR_FUN_00ab0714;
extern undefined PTR_PTR_00ab0750;
extern uint iRam00000000;

/* mac: cSCSint64TextEntryView::GetValue (mac 003a9252, fp) */
#pragma code_seg(".text$00688370")
void __fastcall FUN_00688370(int param_1)
{
  uint stack0xffffffe4;

  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int *unaff_EBX;
  int *unaff_ESI;
  uint uVar9;
  undefined8 uVar10;
  int *unaff_retaddr;
  char *pcStack_18;
  undefined **local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  undefined4 local_4;
  
  uVar9 = 0;
  local_10 = (undefined1 *)0x0;
  local_c = (undefined1 *)0x0;
  local_8 = (undefined1 *)0x0;
  local_10 = (undefined1 *)FUN_0090cf54(8);
  local_8 = local_10 + 8;
  *local_10 = 0;
  piVar1 = (int *)(param_1 + 4);
  local_14 = &PTR_FUN_00a80810;
  local_4 = 0;
  local_c = local_10;
  iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0xc))();
  if (iVar3 == 9) {
    puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0xd8) + 0x88))(0x490e039a);
    if (puVar4 != (undefined4 *)0x0) {
      cVar2 = (**(code **)*puVar4)(0x231a1c57,&stack0xffffffe4);
      if (cVar2 != '\0') {
        (**(code **)(*unaff_EBX + 0xb4))(&pcStack_18);
        (**(code **)(*unaff_ESI + 8))();
        iVar3 = *piVar1;
        lVar5 = _atol(pcStack_18);
        (**(code **)(iVar3 + 0x8c))(lVar5,lVar5 >> 0x1f);
      }
    }
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x10))();
    iVar3 = FUN_005e55e0(iVar3 << 3);
    iVar6 = (**(code **)(*piVar1 + 0x10))();
    if (iVar6 != 0) {
      do {
        puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0xd8) + 0x88))(uVar9 + 0x490e039a);
        if (puVar4 != (undefined4 *)0x0) {
          cVar2 = (**(code **)*puVar4)(0x231a1c57,&stack0xffffffe4);
          if (cVar2 != '\0') {
            (**(code **)(*unaff_EBX + 0xb4))(&pcStack_18);
            (**(code **)(*unaff_ESI + 8))();
            uVar10 = FUN_0090fc6f(local_14);
            *(int *)(iVar3 + uVar9 * 8) = (int)uVar10;
            *(int *)(iVar3 + 4 + uVar9 * 8) = (int)((ulonglong)uVar10 >> 0x20);
          }
        }
        uVar9 = uVar9 + 1;
        uVar7 = (**(code **)(*piVar1 + 0x10))();
      } while (uVar9 < uVar7);
    }
    iVar6 = *piVar1;
    uVar8 = (**(code **)(iVar6 + 0x10))();
    (**(code **)(iVar6 + 0x1b0))(iVar3,uVar8);
    FUN_005e5620(iVar3);
  }
  (**(code **)(*unaff_retaddr + 0x18))(piVar1);
  if (pcStack_18 != (char *)0x0) {
    FUN_0090cf63(pcStack_18);
  }
  return;
}



#pragma code_seg(".text$00688510")
undefined1 __fastcall FUN_00688510(int *param_1)
{
  uint stack0xffffffc8;

  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_EDI;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  uVar7 = 0;
  local_24 = (undefined1 *)0x0;
  local_20 = (undefined1 *)0x0;
  local_1c = (undefined1 *)0x0;
  local_24 = (undefined1 *)FUN_0090cf54();
  local_1c = local_24 + 8;
  *local_24 = 0;
  local_18 = 0;
  local_20 = local_24;
  cVar2 = FUN_0099bc31();
  if (cVar2 == '\0') {
    (**(code **)(*param_1 + 0x110))(0x800,0);
    (**(code **)(*param_1 + 0x110))(0x10000,1);
    FUN_00687960();
    piVar1 = param_1 + 0x37;
    iVar6 = 5;
    iVar4 = (**(code **)(param_1[0x37] + 0xc))();
    if (iVar4 == 6) {
      FUN_00674140(param_1[0x3f],piVar1,&stack0xffffffc8);
      FUN_0066df60(5,5,param_1,0x5a293904,&stack0xffffffc8,param_1[0x3c]);
    }
    else {
      iVar4 = (**(code **)(*piVar1 + 0x10))();
      if (iVar4 != 0) {
        do {
          FUN_009166d4();
          iVar4 = (**(code **)(*piVar1 + 0x19c))();
          thunk_FUN_0091587d(*(undefined4 *)(iVar4 + uVar7 * 4));
          FUN_00674140(param_1[0x3f],&local_24,&stack0xffffffc8);
          FUN_0066df60(5,iVar6,param_1,uVar7 + 0x5a293904,&stack0xffffffc8,param_1[0x3c]);
          iVar6 = iVar6 + 0x14;
          FUN_00915eb5();
          uVar7 = uVar7 + 1;
          uVar5 = (**(code **)(*piVar1 + 0x10))();
        } while (uVar7 < uVar5);
      }
    }
    uVar3 = FUN_0099c2c3();
    if (unaff_EDI != 0) {
      FUN_0090cf63(unaff_EDI);
    }
    return uVar3;
  }
  if (local_24 != (undefined1 *)0x0) {
    FUN_0090cf63();
  }
  return 1;
}



#pragma code_seg(".text$006886A0")
void __fastcall FUN_006886a0(int param_1)
{
  uint stack0xffffffe4;

  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *unaff_EBX;
  int *unaff_EBP;
  uint uVar8;
  int *unaff_retaddr;
  int iStack_18;
  undefined **local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  undefined4 local_4;
  
  uVar8 = 0;
  local_10 = (undefined1 *)0x0;
  local_c = (undefined1 *)0x0;
  local_8 = (undefined1 *)0x0;
  local_10 = (undefined1 *)FUN_0090cf54(8);
  local_8 = local_10 + 8;
  *local_10 = 0;
  piVar1 = (int *)(param_1 + 4);
  local_14 = &PTR_FUN_00a80810;
  local_4 = 0;
  local_c = local_10;
  iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0xc))();
  if (iVar3 == 6) {
    puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0xd8) + 0x88))(0x5a293904);
    if (puVar4 != (undefined4 *)0x0) {
      cVar2 = (**(code **)*puVar4)(0x231a1c57,&stack0xffffffe4);
      if (cVar2 != '\0') {
        (**(code **)(*unaff_EBX + 0xb4))(&iStack_18);
        (**(code **)(*unaff_EBP + 8))();
        iVar3 = *piVar1;
        uVar5 = FUN_0090fe93(iStack_18);
        (**(code **)(iVar3 + 0x68))(uVar5);
      }
    }
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x10))();
    iVar3 = FUN_005e55e0(iVar3 << 2);
    iVar6 = (**(code **)(*piVar1 + 0x10))();
    if (iVar6 != 0) {
      do {
        puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0xd8) + 0x88))(uVar8 + 0x5a293904);
        if (puVar4 != (undefined4 *)0x0) {
          cVar2 = (**(code **)*puVar4)(0x231a1c57,&stack0xffffffe4);
          if (cVar2 != '\0') {
            (**(code **)(*unaff_EBX + 0xb4))(&iStack_18);
            (**(code **)(*unaff_EBP + 8))();
            uVar5 = FUN_0090fe93(local_14);
            *(undefined4 *)(iVar3 + uVar8 * 4) = uVar5;
          }
        }
        uVar8 = uVar8 + 1;
        uVar7 = (**(code **)(*piVar1 + 0x10))();
      } while (uVar8 < uVar7);
    }
    iVar6 = *piVar1;
    uVar5 = (**(code **)(iVar6 + 0x10))();
    (**(code **)(iVar6 + 0x198))(iVar3,uVar5);
    FUN_005e5620(iVar3);
  }
  (**(code **)(*unaff_retaddr + 0x18))(piVar1);
  if (iStack_18 != 0) {
    FUN_0090cf63(iStack_18);
  }
  return;
}



#pragma code_seg(".text$00688830")
undefined1 __fastcall FUN_00688830(int *param_1)
{
  uint stack0xffffffc8;

  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_EDI;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  uVar7 = 0;
  local_24 = (undefined1 *)0x0;
  local_20 = (undefined1 *)0x0;
  local_1c = (undefined1 *)0x0;
  local_24 = (undefined1 *)FUN_0090cf54();
  local_1c = local_24 + 8;
  *local_24 = 0;
  local_18 = 0;
  local_20 = local_24;
  cVar2 = FUN_0099bc31();
  if (cVar2 == '\0') {
    (**(code **)(*param_1 + 0x110))(0x800,0);
    (**(code **)(*param_1 + 0x110))(0x10000,1);
    FUN_00687960();
    piVar1 = param_1 + 0x37;
    iVar6 = 5;
    iVar4 = (**(code **)(param_1[0x37] + 0xc))();
    if (iVar4 == 7) {
      FUN_00674140(param_1[0x3f],piVar1,&stack0xffffffc8);
      FUN_0066df60(5,5,param_1,0x5a293904,&stack0xffffffc8,param_1[0x3c]);
    }
    else {
      iVar4 = (**(code **)(*piVar1 + 0x10))();
      if (iVar4 != 0) {
        do {
          FUN_009166d4();
          iVar4 = (**(code **)(*piVar1 + 0x1a4))();
          thunk_FUN_009158a5(*(undefined4 *)(iVar4 + uVar7 * 4));
          FUN_00674140(param_1[0x3f],&local_24,&stack0xffffffc8);
          FUN_0066df60(5,iVar6,param_1,uVar7 + 0x5a293904,&stack0xffffffc8,param_1[0x3c]);
          iVar6 = iVar6 + 0x14;
          FUN_00915eb5();
          uVar7 = uVar7 + 1;
          uVar5 = (**(code **)(*piVar1 + 0x10))();
        } while (uVar7 < uVar5);
      }
    }
    uVar3 = FUN_0099c2c3();
    if (unaff_EDI != 0) {
      FUN_0090cf63(unaff_EDI);
    }
    return uVar3;
  }
  if (local_24 != (undefined1 *)0x0) {
    FUN_0090cf63();
  }
  return 1;
}



#pragma code_seg(".text$006889C0")
void __fastcall FUN_006889c0(int param_1)
{
  uint stack0xffffffe4;

  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  long lVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *unaff_EBX;
  int *unaff_EBP;
  uint uVar9;
  int *unaff_retaddr;
  char *pcStack_18;
  undefined **local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  undefined4 local_4;
  
  uVar9 = 0;
  local_10 = (undefined1 *)0x0;
  local_c = (undefined1 *)0x0;
  local_8 = (undefined1 *)0x0;
  local_10 = (undefined1 *)FUN_0090cf54(8);
  local_8 = local_10 + 8;
  *local_10 = 0;
  piVar1 = (int *)(param_1 + 4);
  local_14 = &PTR_FUN_00a80810;
  local_4 = 0;
  local_c = local_10;
  iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0xc))();
  if (iVar3 == 7) {
    puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0xd8) + 0x88))(0x5a293904);
    if (puVar4 != (undefined4 *)0x0) {
      cVar2 = (**(code **)*puVar4)(0x231a1c57,&stack0xffffffe4);
      if (cVar2 != '\0') {
        (**(code **)(*unaff_EBX + 0xb4))(&pcStack_18);
        (**(code **)(*unaff_EBP + 8))();
        iVar3 = *piVar1;
        lVar5 = _atol(pcStack_18);
        (**(code **)(iVar3 + 0x74))(lVar5);
      }
    }
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x10))();
    iVar3 = FUN_005e55e0(iVar3 << 2);
    iVar6 = (**(code **)(*piVar1 + 0x10))();
    if (iVar6 != 0) {
      do {
        puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0xd8) + 0x88))(uVar9 + 0x5a293904);
        if (puVar4 != (undefined4 *)0x0) {
          cVar2 = (**(code **)*puVar4)(0x231a1c57,&stack0xffffffe4);
          if (cVar2 != '\0') {
            (**(code **)(*unaff_EBX + 0xb4))(&pcStack_18);
            (**(code **)(*unaff_EBP + 8))();
            uVar7 = FUN_0090fe93(local_14);
            *(undefined4 *)(iVar3 + uVar9 * 4) = uVar7;
          }
        }
        uVar9 = uVar9 + 1;
        uVar8 = (**(code **)(*piVar1 + 0x10))();
      } while (uVar9 < uVar8);
    }
    iVar6 = *piVar1;
    uVar7 = (**(code **)(iVar6 + 0x10))();
    (**(code **)(iVar6 + 0x1a0))(iVar3,uVar7);
    FUN_005e5620(iVar3);
  }
  (**(code **)(*unaff_retaddr + 0x18))(piVar1);
  if (pcStack_18 != (char *)0x0) {
    FUN_0090cf63(pcStack_18);
  }
  return;
}



/* mac: cSCBoolTextEntryView::Init (mac 003aa04a, fp) */
#pragma code_seg(".text$00688B50")
undefined1 __fastcall FUN_00688b50(int *param_1)
{
  uint stack0xffffffdc;

  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int unaff_EDI;
  
  uVar9 = 0;
  puVar4 = (undefined1 *)FUN_0090cf54();
  *puVar4 = 0;
  cVar2 = FUN_0099bc31();
  if (cVar2 == '\0') {
    (**(code **)(*param_1 + 0x110))(0x800,0);
    (**(code **)(*param_1 + 0x110))(0x10000,1);
    FUN_00687960();
    piVar1 = param_1 + 0x37;
    iVar8 = 5;
    iVar5 = (**(code **)(param_1[0x37] + 0xc))();
    if (iVar5 == 1) {
      pcVar6 = (char *)(**(code **)(*piVar1 + 0xfc))();
      if (*pcVar6 == '\0') {
        pcVar6 = "false";
      }
      else {
        pcVar6 = "true";
      }
      FUN_0090f574(&stack0xffffffdc,pcVar6);
      FUN_0066df60(5,5,param_1,0x67c35a67,&stack0xffffffdc,param_1[0x3c]);
    }
    else {
      iVar5 = (**(code **)(*piVar1 + 0x10))();
      if (iVar5 != 0) {
        do {
          iVar5 = (**(code **)(*piVar1 + 0x174))();
          if (*(char *)(iVar5 + uVar9) == '\0') {
            pcVar6 = "false";
          }
          else {
            pcVar6 = "true";
          }
          FUN_0090f574(&stack0xffffffdc,pcVar6);
          FUN_0066df60(5,iVar8,param_1,uVar9 + 0x67c35a67,&stack0xffffffdc,param_1[0x3c]);
          iVar8 = iVar8 + 0x14;
          uVar9 = uVar9 + 1;
          uVar7 = (**(code **)(*piVar1 + 0x10))();
        } while (uVar9 < uVar7);
      }
    }
    uVar3 = FUN_0099c2c3();
    if (unaff_EDI != 0) {
      FUN_0090cf63(unaff_EDI);
    }
    return uVar3;
  }
  if (puVar4 != (undefined1 *)0x0) {
    FUN_0090cf63();
  }
  return 1;
}



/* mac: cSCBoolTextEntryView::GetValue (mac 003a9758, fp) */
#pragma code_seg(".text$00688CE0")
void __fastcall FUN_00688ce0(int param_1)
{
  uint stack0xffffffdc;

  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined **ppuVar8;
  int *unaff_EBX;
  int *unaff_EBP;
  undefined1 *puVar9;
  int *unaff_retaddr;
  undefined **ppuStack_1c;
  undefined1 *puStack_18;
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
  piVar1 = (int *)(param_1 + 4);
  local_14 = &PTR_FUN_00a80810;
  local_4 = 0;
  local_c = local_10;
  iVar4 = (**(code **)(*(int *)(param_1 + 4) + 0xc))();
  if (iVar4 == 1) {
    puVar5 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0xd8) + 0x88))(0x67c35a67);
    if ((puVar5 != (undefined4 *)0x0) &&
       (cVar2 = (**(code **)*puVar5)(0x231a1c57,&stack0xffffffdc), cVar2 != '\0')) {
      (**(code **)(*unaff_EBX + 0xb4))(&puStack_18);
      (**(code **)(*unaff_EBP + 8))();
      iVar4 = *piVar1;
      uVar6 = FUN_00687a70(&ppuStack_1c);
      (**(code **)(iVar4 + 0x2c))(uVar6);
    }
  }
  else {
    uVar6 = (**(code **)(*piVar1 + 0x10))();
    puVar7 = (undefined1 *)FUN_005e55e0(uVar6);
    ppuStack_1c = (undefined **)0x0;
    puStack_18 = puVar7;
    iVar4 = (**(code **)(*piVar1 + 0x10))();
    puVar9 = puVar7;
    if (iVar4 != 0) {
      iVar4 = 0x67c35a67 - (int)puVar7;
      do {
        puVar5 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0xd8) + 0x88))(puVar7 + iVar4);
        if ((puVar5 != (undefined4 *)0x0) &&
           (cVar2 = (**(code **)*puVar5)(0x231a1c57,&stack0xffffffdc), cVar2 != '\0')) {
          (**(code **)(*unaff_EBX + 0xb4))(&puStack_18);
          (**(code **)(*unaff_EBP + 8))();
          uVar3 = FUN_00687a70(&puStack_18);
          *puVar7 = uVar3;
        }
        puVar7 = puVar7 + 1;
        ppuVar8 = (undefined **)(**(code **)(*piVar1 + 0x10))();
        puVar9 = puStack_18;
      } while (ppuStack_1c < ppuVar8);
    }
    iVar4 = *piVar1;
    uVar6 = (**(code **)(iVar4 + 0x10))();
    (**(code **)(iVar4 + 0x170))(puVar9,uVar6);
    FUN_005e5620(puVar9);
  }
  (**(code **)(*unaff_retaddr + 0x18))(piVar1);
  ppuStack_1c = &PTR_FUN_00a80810;
  if (puStack_18 != (undefined1 *)0x0) {
    FUN_0090cf63(puStack_18);
  }
  return;
}



#pragma code_seg(".text$00688E90")
undefined1 __fastcall FUN_00688e90(int *param_1)
{
  uint stack0xffffffc8;

  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int unaff_EDI;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  uVar6 = 0;
  local_24 = (undefined1 *)0x0;
  local_20 = (undefined1 *)0x0;
  local_1c = (undefined1 *)0x0;
  local_24 = (undefined1 *)FUN_0090cf54();
  local_1c = local_24 + 8;
  *local_24 = 0;
  local_18 = 0;
  local_20 = local_24;
  cVar2 = FUN_0099bc31();
  if (cVar2 == '\0') {
    (**(code **)(*param_1 + 0x110))(0x800,0);
    (**(code **)(*param_1 + 0x110))(0x10000,1);
    FUN_00687960();
    piVar1 = param_1 + 0x37;
    cVar2 = '\x05';
    iVar4 = (**(code **)(param_1[0x37] + 0xc))();
    if (iVar4 == 3) {
      FUN_00674140(param_1[0x3f],piVar1,&stack0xffffffc8);
      FUN_0066df60(5,5,param_1,0x5a293904,&stack0xffffffc8,param_1[0x3c]);
    }
    else {
      iVar4 = (**(code **)(*piVar1 + 0x10))();
      if (iVar4 != 0) {
        do {
          FUN_009166d4();
          iVar4 = (**(code **)(*piVar1 + 0x184))();
          thunk_FUN_00915801(*(undefined1 *)(iVar4 + uVar6));
          FUN_00674140(param_1[0x3f],&local_24,&stack0xffffffc8);
          FUN_0066df60(5,(int)cVar2,param_1,uVar6 + 0x5a293904,&stack0xffffffc8,param_1[0x3c]);
          cVar2 = cVar2 + '\x14';
          FUN_00915eb5();
          uVar6 = uVar6 + 1;
          uVar5 = (**(code **)(*piVar1 + 0x10))();
        } while (uVar6 < uVar5);
      }
    }
    uVar3 = FUN_0099c2c3();
    if (unaff_EDI != 0) {
      FUN_0090cf63(unaff_EDI);
    }
    return uVar3;
  }
  if (local_24 != (undefined1 *)0x0) {
    FUN_0090cf63();
  }
  return 1;
}



#pragma code_seg(".text$00689020")
void __fastcall FUN_00689020(int param_1)
{
  uint stack0xffffffdc;

  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_retaddr;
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
  piVar1 = (int *)(param_1 + 4);
  local_14 = &PTR_FUN_00a80810;
  local_4 = 0;
  local_c = local_10;
  iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0xc))();
  if (iVar3 == 3) {
    puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0xd8) + 0x88))(0x5a293904);
    if ((puVar4 != (undefined4 *)0x0) &&
       (cVar2 = (**(code **)*puVar4)(0x231a1c57,&stack0xffffffdc), cVar2 != '\0')) {
      (**(code **)(*unaff_EBP + 0xb4))(&pcStack_18);
      (**(code **)(*unaff_ESI + 8))();
      iVar3 = *piVar1;
      lVar5 = _atol(pcStack_18);
      (**(code **)(iVar3 + 0x44))(lVar5);
    }
  }
  else {
    uVar6 = (**(code **)(*piVar1 + 0x10))();
    pcVar7 = (char *)FUN_005e55e0(uVar6);
    pcStack_18 = pcVar7;
    iVar3 = (**(code **)(*piVar1 + 0x10))();
    pcVar9 = pcVar7;
    if (iVar3 != 0) {
      iVar3 = 0x5a293904 - (int)pcVar7;
      do {
        puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0xd8) + 0x88))(pcVar7 + iVar3);
        if ((puVar4 != (undefined4 *)0x0) &&
           (cVar2 = (**(code **)*puVar4)(0x231a1c57,&stack0xffffffdc), cVar2 != '\0')) {
          (**(code **)(*unaff_EBP + 0xb4))(&pcStack_18);
          (**(code **)(*unaff_ESI + 8))();
          cVar2 = FUN_0090fe93(local_14);
          *pcVar7 = cVar2;
        }
        pcVar7 = pcVar7 + 1;
        iVar8 = (**(code **)(*piVar1 + 0x10))();
        pcVar9 = pcStack_18;
      } while (iVar8 != 0);
    }
    iVar3 = *piVar1;
    uVar6 = (**(code **)(iVar3 + 0x10))();
    (**(code **)(iVar3 + 0x180))(pcVar9,uVar6);
    FUN_005e5620(pcVar9);
  }
  (**(code **)(*unaff_retaddr + 0x18))(piVar1);
  if (pcStack_18 != (char *)0x0) {
    FUN_0090cf63(pcStack_18);
  }
  return;
}



#pragma code_seg(".text$006891D0")
undefined1 __fastcall FUN_006891d0(int *param_1)
{
  uint stack0xffffffc8;

  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int unaff_EDI;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  uVar6 = 0;
  local_24 = (undefined1 *)0x0;
  local_20 = (undefined1 *)0x0;
  local_1c = (undefined1 *)0x0;
  local_24 = (undefined1 *)FUN_0090cf54();
  local_1c = local_24 + 8;
  *local_24 = 0;
  local_18 = 0;
  local_20 = local_24;
  cVar2 = FUN_0099bc31();
  if (cVar2 == '\0') {
    (**(code **)(*param_1 + 0x110))(0x800,0);
    (**(code **)(*param_1 + 0x110))(0x10000,1);
    FUN_00687960();
    piVar1 = param_1 + 0x37;
    cVar2 = '\x05';
    iVar4 = (**(code **)(param_1[0x37] + 0xc))();
    if (iVar4 == 2) {
      FUN_00674140(param_1[0x3f],piVar1,&stack0xffffffc8);
      FUN_0066df60(5,5,param_1,0x5a293904,&stack0xffffffc8,param_1[0x3c]);
    }
    else {
      iVar4 = (**(code **)(*piVar1 + 0x10))();
      if (iVar4 != 0) {
        do {
          FUN_009166d4();
          iVar4 = (**(code **)(*piVar1 + 0x17c))();
          thunk_FUN_009157d9(*(undefined1 *)(iVar4 + uVar6));
          FUN_00674140(param_1[0x3f],&local_24,&stack0xffffffc8);
          FUN_0066df60(5,cVar2,param_1,uVar6 + 0x5a293904,&stack0xffffffc8,param_1[0x3c]);
          cVar2 = cVar2 + '\x14';
          FUN_00915eb5();
          uVar6 = uVar6 + 1;
          uVar5 = (**(code **)(*piVar1 + 0x10))();
        } while (uVar6 < uVar5);
      }
    }
    uVar3 = FUN_0099c2c3();
    if (unaff_EDI != 0) {
      FUN_0090cf63(unaff_EDI);
    }
    return uVar3;
  }
  if (local_24 != (undefined1 *)0x0) {
    FUN_0090cf63();
  }
  return 1;
}



#pragma code_seg(".text$00689360")
void __fastcall FUN_00689360(int param_1)
{
  uint stack0xffffffdc;

  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_retaddr;
  undefined1 *puStack_18;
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
  piVar1 = (int *)(param_1 + 4);
  local_14 = &PTR_FUN_00a80810;
  local_4 = 0;
  local_c = local_10;
  iVar4 = (**(code **)(*(int *)(param_1 + 4) + 0xc))();
  if (iVar4 == 2) {
    puVar5 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0xd8) + 0x88))(0x5a293904);
    if ((puVar5 != (undefined4 *)0x0) &&
       (cVar2 = (**(code **)*puVar5)(0x231a1c57,&stack0xffffffdc), cVar2 != '\0')) {
      (**(code **)(*unaff_EBP + 0xb4))(&puStack_18);
      (**(code **)(*unaff_ESI + 8))();
      iVar4 = *piVar1;
      uVar6 = FUN_0090fe93(puStack_18);
      (**(code **)(iVar4 + 0x38))(uVar6);
    }
  }
  else {
    uVar6 = (**(code **)(*piVar1 + 0x10))();
    puVar7 = (undefined1 *)FUN_005e55e0(uVar6);
    puStack_18 = puVar7;
    iVar4 = (**(code **)(*piVar1 + 0x10))();
    puVar9 = puVar7;
    if (iVar4 != 0) {
      iVar4 = 0x5a293904 - (int)puVar7;
      do {
        puVar5 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0xd8) + 0x88))(puVar7 + iVar4);
        if ((puVar5 != (undefined4 *)0x0) &&
           (cVar2 = (**(code **)*puVar5)(0x231a1c57,&stack0xffffffdc), cVar2 != '\0')) {
          (**(code **)(*unaff_EBP + 0xb4))(&puStack_18);
          (**(code **)(*unaff_ESI + 8))();
          uVar3 = FUN_0090fe93(local_14);
          *puVar7 = uVar3;
        }
        puVar7 = puVar7 + 1;
        iVar8 = (**(code **)(*piVar1 + 0x10))();
        puVar9 = puStack_18;
      } while (iVar8 != 0);
    }
    iVar4 = *piVar1;
    uVar6 = (**(code **)(iVar4 + 0x10))();
    (**(code **)(iVar4 + 0x178))(puVar9,uVar6);
    FUN_005e5620(puVar9);
  }
  (**(code **)(*unaff_retaddr + 0x18))(piVar1);
  if (puStack_18 != (undefined1 *)0x0) {
    FUN_0090cf63(puStack_18);
  }
  return;
}



#pragma code_seg(".text$00689510")
undefined1 __fastcall FUN_00689510(int *param_1)
{
  uint stack0xffffffc8;

  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_EDI;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  uVar7 = 0;
  local_24 = (undefined1 *)0x0;
  local_20 = (undefined1 *)0x0;
  local_1c = (undefined1 *)0x0;
  local_24 = (undefined1 *)FUN_0090cf54();
  local_1c = local_24 + 8;
  *local_24 = 0;
  local_18 = 0;
  local_20 = local_24;
  cVar2 = FUN_0099bc31();
  if (cVar2 == '\0') {
    (**(code **)(*param_1 + 0x110))(0x800,0);
    (**(code **)(*param_1 + 0x110))(0x10000,1);
    FUN_00687960();
    piVar1 = param_1 + 0x37;
    iVar6 = 5;
    iVar4 = (**(code **)(param_1[0x37] + 0xc))();
    if (iVar4 == 10) {
      FUN_00674140(param_1[0x3f],piVar1,&stack0xffffffc8);
      FUN_0066df60(5,5,param_1,0xda4fb6f6,&stack0xffffffc8,param_1[0x3c]);
    }
    else {
      iVar4 = (**(code **)(*piVar1 + 0x10))();
      if (iVar4 != 0) {
        do {
          FUN_009166d4();
          iVar4 = (**(code **)(*piVar1 + 0x1bc))();
          FUN_0091669a(*(undefined4 *)(iVar4 + uVar7 * 4));
          FUN_00674140(param_1[0x3f],&local_24,&stack0xffffffc8);
          FUN_0066df60(5,iVar6,param_1,uVar7 + 0xda4fb6f6,&stack0xffffffc8,param_1[0x3c]);
          iVar6 = iVar6 + 0x14;
          FUN_00915eb5();
          uVar7 = uVar7 + 1;
          uVar5 = (**(code **)(*piVar1 + 0x10))();
        } while (uVar7 < uVar5);
      }
    }
    uVar3 = FUN_0099c2c3();
    if (unaff_EDI != 0) {
      FUN_0090cf63(unaff_EDI);
    }
    return uVar3;
  }
  if (local_24 != (undefined1 *)0x0) {
    FUN_0090cf63();
  }
  return 1;
}



#pragma code_seg(".text$006896A0")
void __fastcall FUN_006896a0(int param_1)
{
  uint stack0xffffffe4;

  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *unaff_EBX;
  int *unaff_EBP;
  uint uVar8;
  double dVar9;
  int *unaff_retaddr;
  char *pcStack_18;
  undefined **local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  undefined4 local_4;
  
  uVar8 = 0;
  local_10 = (undefined1 *)0x0;
  local_c = (undefined1 *)0x0;
  local_8 = (undefined1 *)0x0;
  local_10 = (undefined1 *)FUN_0090cf54(8);
  local_8 = local_10 + 8;
  *local_10 = 0;
  piVar1 = (int *)(param_1 + 4);
  local_14 = &PTR_FUN_00a80810;
  local_4 = 0;
  local_c = local_10;
  iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0xc))();
  if (iVar3 == 10) {
    puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0xd8) + 0x88))(0xda4fb6f6);
    if (puVar4 != (undefined4 *)0x0) {
      cVar2 = (**(code **)*puVar4)(0x231a1c57,&stack0xffffffe4);
      if (cVar2 != '\0') {
        (**(code **)(*unaff_EBX + 0xb4))(&pcStack_18);
        (**(code **)(*unaff_EBP + 8))();
        iVar3 = *piVar1;
        dVar9 = _atof(pcStack_18);
        (**(code **)(iVar3 + 0x98))((float)dVar9);
      }
    }
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x10))();
    iVar3 = FUN_005e55e0(iVar3 << 2);
    iVar5 = (**(code **)(*piVar1 + 0x10))();
    if (iVar5 != 0) {
      do {
        puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0xd8) + 0x88))(uVar8 + 0xda4fb6f6);
        if (puVar4 != (undefined4 *)0x0) {
          cVar2 = (**(code **)*puVar4)(0x231a1c57,&stack0xffffffe4);
          if (cVar2 != '\0') {
            (**(code **)(*unaff_EBX + 0xb4))(&pcStack_18);
            (**(code **)(*unaff_EBP + 8))();
            dVar9 = _atof((char *)local_14);
            *(float *)(iVar3 + uVar8 * 4) = (float)dVar9;
          }
        }
        uVar8 = uVar8 + 1;
        uVar6 = (**(code **)(*piVar1 + 0x10))();
      } while (uVar8 < uVar6);
    }
    iVar5 = *piVar1;
    uVar7 = (**(code **)(iVar5 + 0x10))();
    (**(code **)(iVar5 + 0x1b8))(iVar3,uVar7);
    FUN_005e5620(iVar3);
  }
  (**(code **)(*unaff_retaddr + 0x18))(piVar1);
  if (pcStack_18 != (char *)0x0) {
    FUN_0090cf63(pcStack_18);
  }
  return;
}



/* mac: cSCUint32SpinnerEntryView::Init (mac 003aa626, fp) */
#pragma code_seg(".text$00689830")
undefined1 __fastcall FUN_00689830(int *param_1)
{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 *unaff_EBP;
  int iVar8;
  uint uVar9;
  
  puVar4 = (undefined1 *)FUN_0090cf54(8);
  *puVar4 = 0;
  cVar2 = FUN_0099bc31();
  if (cVar2 == '\0') {
    (**(code **)(*param_1 + 0x110))(0x800,0);
    (**(code **)(*param_1 + 0x110))(0x10000,1);
    FUN_00687960();
    piVar1 = param_1 + 0x37;
    iVar8 = 5;
    iVar5 = (**(code **)(param_1[0x37] + 0xc))();
    if (iVar5 == 6) {
      puVar6 = (undefined4 *)(**(code **)(*piVar1 + 0x124))();
      FUN_0066dd00(5,5,param_1,0xba293da4,0,0xff,*puVar6);
    }
    else {
      uVar9 = 0;
      puVar4 = unaff_EBP;
      iVar5 = (**(code **)(*piVar1 + 0x10))();
      if (iVar5 != 0) {
        do {
          iVar5 = (**(code **)(*piVar1 + 0x19c))();
          FUN_0066dd00(5,iVar8,param_1,uVar9 + 0xba293da4,0,0xff,*(undefined4 *)(iVar5 + uVar9 * 4))
          ;
          iVar8 = iVar8 + 0x14;
          uVar9 = uVar9 + 1;
          uVar7 = (**(code **)(*piVar1 + 0x10))();
        } while (uVar9 < uVar7);
      }
    }
    uVar3 = FUN_0099c2c3();
    FUN_0090cf63(puVar4);
    return uVar3;
  }
  FUN_0090cf63(puVar4);
  return 1;
}



#pragma code_seg(".text$00689940")
void __fastcall FUN_00689940(int param_1)
{
  uint stack0xffffffe4;

  int *piVar1;
  char cVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *unaff_EBX;
  int *unaff_ESI;
  uint uVar9;
  int *unaff_retaddr;
  undefined1 *puStack_14;
  
  puVar3 = (undefined1 *)FUN_0090cf54(8);
  piVar1 = (int *)(param_1 + 4);
  *puVar3 = 0;
  iVar4 = (**(code **)(*piVar1 + 0xc))();
  if (iVar4 == 6) {
    puVar5 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0xd8) + 0x88))(0xba293da4);
    puStack_14 = puVar3;
    if (puVar5 != (undefined4 *)0x0) {
      cVar2 = (**(code **)*puVar5)(0x612ce0c3,&stack0xffffffe4);
      if (cVar2 != '\0') {
        iVar4 = *piVar1;
        uVar6 = (**(code **)(*unaff_EBX + 0x20))();
        (**(code **)(iVar4 + 0x68))(uVar6);
        (**(code **)(*unaff_ESI + 8))();
      }
    }
  }
  else {
    iVar4 = (**(code **)(*piVar1 + 0x10))();
    iVar4 = FUN_005e55e0(iVar4 << 2);
    uVar9 = 0;
    iVar7 = (**(code **)(*piVar1 + 0x10))();
    if (iVar7 != 0) {
      do {
        puVar5 = (undefined4 *)(**(code **)(*(int *)(param_1 + -0xd8) + 0x88))(uVar9 + 0xba293da4);
        if (puVar5 != (undefined4 *)0x0) {
          cVar2 = (**(code **)*puVar5)(0x612ce0c3,&stack0xffffffe4);
          if (cVar2 != '\0') {
            uVar6 = (**(code **)(*unaff_EBX + 0x20))();
            *(undefined4 *)(iVar4 + uVar9 * 4) = uVar6;
            (**(code **)(*unaff_EBX + 8))();
          }
        }
        uVar9 = uVar9 + 1;
        uVar8 = (**(code **)(*piVar1 + 0x10))();
      } while (uVar9 < uVar8);
    }
    iVar7 = *piVar1;
    uVar6 = (**(code **)(iVar7 + 0x10))();
    (**(code **)(iVar7 + 0x198))(iVar4,uVar6);
    FUN_005e5620(iVar4);
  }
  (**(code **)(*unaff_retaddr + 0x18))(piVar1);
  FUN_0090cf63(puStack_14);
  return;
}



#pragma code_seg(".text$00689A80")
void __fastcall FUN_00689a80(int *param_1, int _edx, undefined4 *param_2)
{
  uint stack0xffffffb8;
  uint stack0xffffffcc;

  char cVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  int *piStack_18;
  
  puStack_38 = (undefined4 *)0x689a8c;
  piVar2 = (int *)FUN_0090ddf1();
  puStack_38 = param_2;
  uStack_3c = 0x412ce496;
  piStack_40 = (int *)0x59b;
  cVar1 = (**(code **)(*piVar2 + 0xc))();
  if (cVar1 != '\0') {
    FUN_009166d4();
    puVar3 = (undefined1 *)FUN_0090cf54(8);
    *puVar3 = 0;
    piVar2 = (int *)(**(code **)(*(int *)*param_2 + 0xc))();
    iVar7 = *piVar2;
    uVar4 = (**(code **)(*param_1 + 0xa4))(0x12);
    (**(code **)(iVar7 + 0xdc))(0,0,uVar4);
    (**(code **)(*(int *)*param_2 + 0x54))(0);
    uVar6 = 0;
    if (param_1[0x41] - param_1[0x40] >> 2 != 0) {
      do {
        thunk_FUN_0091587d(*(undefined4 *)(param_1[0x40] + uVar6 * 4));
        (**(code **)(*piStack_18 + 0x120))();
        FUN_00674140(param_1[0x3f],&stack0xffffffcc,&stack0xffffffb8);
        (**(code **)(*(int *)*param_2 + 0x6c))(&stack0xffffffb8,0xfffffffe);
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(param_1[0x41] - param_1[0x40] >> 2));
    }
    (**(code **)(*param_1 + 0x38))(piVar2);
    (**(code **)(*(int *)*param_2 + 0x30))(0,param_1[0x3c]);
    (**(code **)(*piVar2 + 0x1ac))(0xe0,0xe0,0xe0);
    (**(code **)(*(int *)*param_2 + 0x40))(param_1[0x3d]);
    (**(code **)(*(int *)*param_2 + 0x70))(puStack_38,0);
    piVar2 = (int *)(**(code **)(*(int *)*param_2 + 0x14))();
    piStack_40 = (int *)0x0;
    piVar5 = (int *)FUN_008793ec();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x14))(0xc416025c,0x73283c,&piStack_40);
    }
    iVar7 = 0;
    uVar4 = (**(code **)(*piStack_40 + 0x88))(0,0);
    FUN_004495c0();
    (**(code **)(*piVar2 + 0x30))(0,uVar4);
    if (iVar7 != 0) {
      FUN_0090cf63(iVar7);
    }
    FUN_00915eb5();
  }
  return;
}



#pragma code_seg(".text$00689C70")
void __fastcall FUN_00689c70(int *param_1, int _edx, undefined4 *param_2)
{
  uint stack0xffffffb8;
  uint stack0xffffffcc;

  char cVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  byte bVar7;
  int iVar8;
  int *piStack_18;
  
  piVar2 = (int *)FUN_0090ddf1();
  cVar1 = (**(code **)(*piVar2 + 0xc))();
  if (cVar1 != '\0') {
    FUN_009166d4();
    puVar3 = (undefined1 *)FUN_0090cf54(8);
    *puVar3 = 0;
    piVar2 = (int *)(**(code **)(*(int *)*param_2 + 0xc))();
    iVar8 = *piVar2;
    uVar4 = (**(code **)(*param_1 + 0xa4))(0x12);
    (**(code **)(iVar8 + 0xdc))(0,0,uVar4);
    (**(code **)(*(int *)*param_2 + 0x54))(0);
    bVar7 = 0;
    if (param_1[0x41] != param_1[0x40]) {
      uVar5 = 0;
      do {
        thunk_FUN_009157d9(*(undefined1 *)(uVar5 + param_1[0x40]));
        (**(code **)(*piStack_18 + 0x100))();
        FUN_00674140(param_1[0x3f],&stack0xffffffcc,&stack0xffffffb8);
        (**(code **)(*(int *)*param_2 + 0x6c))(&stack0xffffffb8,0xfffffffe);
        bVar7 = bVar7 + 1;
        uVar5 = (uint)bVar7;
      } while (uVar5 < (uint)(param_1[0x41] - param_1[0x40]));
    }
    (**(code **)(*(int *)*param_2 + 0x30))(0,param_1[0x3c]);
    (**(code **)(*(int *)*param_2 + 0x40))(param_1[0x3d]);
    (**(code **)(*param_1 + 0x38))(piVar2);
    (**(code **)(*(int *)*param_2 + 0x70))((uint)puVar3 & 0xff,0);
    piVar2 = (int *)(**(code **)(*(int *)*param_2 + 0x14))();
    piVar6 = (int *)FUN_008793ec();
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x14))(0xc416025c,0x73283c,&stack0xffffffcc);
    }
    iVar8 = 0;
    uVar4 = (**(code **)(iRam00000000 + 0x88))(0,0);
    FUN_004495c0();
    (**(code **)(*piVar2 + 0x30))(0,uVar4);
    if (iVar8 != 0) {
      FUN_0090cf63(iVar8);
    }
    FUN_00915eb5();
  }
  return;
}



/* mac: cSC16ColumnGridEntryView::Init (mac 003abd82, fp) */
#pragma code_seg(".text$00689E50")
/* WARNING (jumptable): Unable to track spacebase fully for stack */ undefined1 __fastcall FUN_00689e50(int *param_1)
{
  uint stack0xfffffffc;

  int iVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  ushort *puVar10;
  byte *pbVar11;
  uint *puVar12;
  short *psVar13;
  char *pcVar14;
  float *pfVar15;
  int *piVar16;
  undefined **ppuVar17;
  int iVar18;
  int iVar19;
  undefined **ppuVar20;
  float *pfVar21;
  undefined **ppuStack_f0;
  undefined1 *puStack_ec;
  int *piStack_e8;
  undefined1 *puStack_e4;
  int *piStack_e0;
  undefined **ppuStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  undefined **ppuStack_c8;
  int **ppiStack_c4;
  undefined1 *puStack_c0;
  undefined1 *puStack_bc;
  int iStack_b8;
  undefined **ppuStack_b4;
  undefined1 *puStack_b0;
  undefined1 *puStack_ac;
  int *piStack_a8;
  int **ppiStack_a4;
  undefined4 uStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  int *piStack_88;
  
  piStack_88 = (int *)&stack0xfffffffc;
  piStack_94 = (int *)0x689e68;
  cVar2 = FUN_0099bc31();
  if (cVar2 != '\0') {
    return 1;
  }
  piStack_94 = (int *)0x0;
  uStack_98 = 0x800;
  piStack_9c = (int *)0x689e88;
  (**(code **)(*param_1 + 0x110))();
  piStack_9c = (int *)0x1;
  uStack_a0 = 0x10000;
  ppiStack_a4 = (int **)0x689e99;
  (**(code **)(*param_1 + 0x110))();
  ppiStack_a4 = (int **)0x689ea0;
  FUN_00687960();
  piVar16 = param_1 + 0x37;
  ppiStack_a4 = (int **)0x689eb1;
  (**(code **)(param_1[0x37] + 0x10))();
  piStack_88 = (int *)0x0;
  ppiStack_a4 = (int **)0x689ec1;
  piVar4 = (int *)FUN_0090ddf1();
  piVar5 = piStack_88;
  if (piStack_88 != (int *)0x0) {
    piStack_88 = (int *)0x0;
    ppiStack_a4 = (int **)0x689ed6;
    (**(code **)(*piVar5 + 8))();
  }
  ppiStack_a4 = &piStack_88;
  piStack_a8 = (int *)0xdaa6b9be;
  puStack_ac = (undefined1 *)0xdaa6b9bf;
  puStack_b0 = (undefined1 *)0x689eed;
  cVar2 = (**(code **)(*piVar4 + 0xc))();
  if (cVar2 != '\0') {
    puStack_b0 = (undefined1 *)0x689efe;
    piVar5 = (int *)(**(code **)(*piStack_94 + 0x14))();
    puStack_b0 = (undefined1 *)0xaa09aaf3;
    ppuStack_b4 = (undefined **)0x689f14;
    (**(code **)(*piVar5 + 0x100))();
    iVar18 = *piVar5;
    ppuStack_b4 = (undefined **)0x689f21;
    iVar6 = (**(code **)(*param_1 + 0xa8))();
    ppuStack_b4 = (undefined **)(iVar6 + -0x17);
    iStack_b8 = 0x689f2f;
    iStack_b8 = (**(code **)(*param_1 + 0xa4))();
    iStack_b8 = iStack_b8 + -5;
    puStack_bc = (undefined1 *)0x5;
    puStack_c0 = (undefined1 *)0x5;
    ppiStack_c4 = (int **)0x689f41;
    (**(code **)(iVar18 + 0xdc))();
    piStack_9c = (int *)0x0;
    ppiStack_c4 = (int **)0x689f4a;
    piVar5 = (int *)FUN_008793ec();
    if (piVar5 != (int *)0x0) {
      ppiStack_c4 = &piStack_9c;
      ppuStack_c8 = (undefined **)0x73283c;
      piStack_cc = (int *)0xc416025c;
      piStack_d0 = (int *)0x689f64;
      (**(code **)(*piVar5 + 0x14))();
    }
    ppiStack_c4 = (int **)0x0;
    ppuStack_c8 = (undefined **)0x0;
    piStack_cc = (int *)0x0;
    piStack_d0 = (int *)0x689f73;
    piVar7 = (int *)(**(code **)(*piStack_9c + 0x88))();
    piStack_d0 = (int *)0xff;
    piStack_d4 = (int *)0xff;
    piStack_d8 = (int *)0xff;
    ppuStack_dc = (undefined **)0x689f90;
    uVar8 = (**(code **)(*piStack_a8 + 0x88))();
    ppuStack_dc = (undefined **)0xe0;
    piStack_e0 = (int *)0xe0;
    puStack_e4 = (undefined1 *)0xe0;
    piStack_e8 = (int *)0x689fad;
    puStack_bc = (undefined1 *)(**(code **)(*ppuStack_b4 + 0x88))();
    piStack_e8 = (int *)&DAT_00000008;
    puStack_ec = (undefined1 *)0x689fbc;
    (**(code **)(*piStack_cc + 0x28))();
    puStack_ec = (undefined1 *)0x10;
    ppuStack_f0 = (undefined **)0x689fc7;
    (**(code **)(*piStack_d0 + 0x28))();
    ppuStack_f0 = (undefined **)0x1;
    (**(code **)(*piStack_d4 + 0x28))();
    (**(code **)(*piStack_d8 + 0x44))();
    (**(code **)(*piStack_e0 + 0x44))(uVar8);
    piVar4 = piVar7;
    (**(code **)(*piStack_e8 + 0xe8))(piVar7,piVar7);
    piVar5 = piStack_e0;
    (**(code **)(*ppuStack_f0 + 0xe0))();
    piVar9 = (int *)(**(code **)(iRam00000000 + 0x114))();
    (**(code **)(iRam00000000 + 0x130))(piVar9);
    (**(code **)(CONCAT13(DAT_00000004,(*(uint*)((char*)&iRam00000000+1))) + 0x104))(0,0x10,(int)piVar9 * 2);
    (**(code **)(*piVar4 + 0x9c))(2,1);
    iVar18 = 0;
    if (0 < (int)piVar5) {
      do {
        puStack_ec = (undefined1 *)0x0;
        piStack_e8 = (int *)0x0;
        puStack_e4 = (undefined1 *)0x0;
        puStack_ec = (undefined1 *)FUN_0090cf54();
        puStack_e4 = puStack_ec + 8;
        *puStack_ec = 0;
        ppuStack_f0 = &PTR_FUN_00a80810;
        piStack_e0 = (int *)0x0;
        iVar6 = *piVar9;
        piStack_e8 = (int *)puStack_ec;
        uVar8 = FUN_0090f574(&ppuStack_f0,&DAT_00a8281c,iVar18);
        (**(code **)(iVar6 + 0x144))(iVar18,uVar8);
        ppuStack_f0 = &PTR_FUN_00a80810;
        if (puStack_ec != (undefined1 *)0x0) {
          FUN_0090cf63();
        }
        iVar18 = iVar18 + 1;
      } while (iVar18 < (int)piVar5);
    }
    iVar18 = 0;
    do {
      puStack_ec = (undefined1 *)0x0;
      piStack_e8 = (int *)0x0;
      puStack_e4 = (undefined1 *)0x0;
      puStack_ec = (undefined1 *)FUN_0090cf54();
      puStack_e4 = puStack_ec + 8;
      *puStack_ec = 0;
      ppuStack_f0 = &PTR_FUN_00a80810;
      piStack_e0 = (int *)0x0;
      iVar6 = *piVar9;
      piStack_e8 = (int *)puStack_ec;
      uVar8 = FUN_0090f574(&ppuStack_f0,&DAT_00a8281c,iVar18);
      (**(code **)(iVar6 + 0x13c))(iVar18,uVar8);
      ppuStack_f0 = &PTR_FUN_00a80810;
      if (puStack_ec != (undefined1 *)0x0) {
        FUN_0090cf63();
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 < 0x10);
    uVar8 = (**(code **)(*piVar16 + 0xc))();
    switch(uVar8) {
    case 0x8002:
    case 0x8004:
    case 0x8006:
      FUN_0048c290();
      iVar18 = (**(code **)(*piVar16 + 0xc))();
      if (iVar18 == 0x8002) {
        iVar18 = (**(code **)(*piVar16 + 0x17c))();
        ppuVar17 = ppuStack_f0;
        pbVar11 = (byte *)(**(code **)(*piVar16 + 0x17c))();
        iVar18 = (iVar18 + (int)piVar5 * 0x10) - (int)pbVar11;
        if (0 < iVar18) {
          do {
            *ppuVar17 = (undefined *)(uint)*pbVar11;
            pbVar11 = pbVar11 + 1;
            ppuVar17 = ppuVar17 + 1;
            iVar18 = iVar18 + -1;
          } while (iVar18 != 0);
        }
      }
      else if (iVar18 == 0x8004) {
        iVar18 = (**(code **)(*piVar16 + 0x18c))();
        ppuVar17 = ppuStack_f0;
        puVar10 = (ushort *)(**(code **)(*piVar16 + 0x18c))();
        iVar18 = (iVar18 + (int)piVar5 * 0x20) - (int)puVar10 >> 1;
        if (0 < iVar18) {
          do {
            *ppuVar17 = (undefined *)(uint)*puVar10;
            puVar10 = puVar10 + 1;
            ppuVar17 = ppuVar17 + 1;
            iVar18 = iVar18 + -1;
          } while (iVar18 != 0);
        }
      }
      else if (iVar18 == 0x8006) {
        iVar18 = (**(code **)(*piVar16 + 0x19c))();
        ppuVar17 = ppuStack_f0;
        puVar12 = (uint *)(**(code **)(*piVar16 + 0x19c))();
        iVar18 = (iVar18 + (int)piVar5 * 0x40) - (int)puVar12 >> 2;
        if (0 < iVar18) {
          do {
            *ppuVar17 = (undefined *)*puVar12;
            puVar12 = puVar12 + 1;
            ppuVar17 = ppuVar17 + 1;
            iVar18 = iVar18 + -1;
          } while (iVar18 != 0);
        }
      }
      iVar18 = 0;
      ppuVar17 = ppuStack_f0;
      if (0 < (int)piVar5) {
        do {
          iVar6 = 0;
          do {
            iVar19 = iVar18;
            piStack_d8 = (int *)0x0;
            piStack_d4 = (int *)0x0;
            piStack_d0 = (int *)0x0;
            ppuVar20 = ppuVar17;
            piStack_d8 = (int *)FUN_0090cf54();
            piStack_d0 = piStack_d8 + 2;
            *(undefined1 *)piStack_d8 = 0;
            ppuStack_dc = &PTR_FUN_00a80810;
            piStack_cc = (int *)0x0;
            piStack_d4 = piStack_d8;
            piVar16 = (int *)FUN_0090f574(&ppuStack_dc,&DAT_00aa657c,*ppuVar17);
            iVar1 = *piVar9;
            uVar8 = (**(code **)(*piVar16 + 0x14))(0,1,1);
            iVar18 = iVar19;
            (**(code **)(iVar1 + 0x1c0))(iVar6,iVar19,uVar8);
            ppuStack_dc = &PTR_FUN_00a80810;
            if (piStack_d8 != (int *)0x0) {
              FUN_0090cf63();
            }
            iVar6 = iVar6 + 1;
            ppuVar17 = ppuVar20 + 1;
          } while (iVar6 < 0x10);
          iVar18 = iVar19 + 1;
        } while (iVar18 < (int)piVar5);
      }
      if (ppuStack_f0 != (undefined **)0x0) {
        FUN_0090cf63();
      }
      break;
    case 0x8003:
    case 0x8005:
    case 0x8007:
      FUN_0048c290();
      iVar18 = (**(code **)(*piVar16 + 0xc))();
      if (iVar18 == 0x8003) {
        iVar18 = (**(code **)(*piVar16 + 0x184))();
        ppuVar17 = ppuStack_f0;
        pcVar14 = (char *)(**(code **)(*piVar16 + 0x184))();
        iVar18 = (iVar18 + (int)piVar5 * 0x10) - (int)pcVar14;
        if (0 < iVar18) {
          do {
            *ppuVar17 = (undefined *)(int)*pcVar14;
            pcVar14 = pcVar14 + 1;
            ppuVar17 = ppuVar17 + 1;
            iVar18 = iVar18 + -1;
          } while (iVar18 != 0);
        }
      }
      else if (iVar18 == 0x8005) {
        iVar18 = (**(code **)(*piVar16 + 0x194))();
        ppuVar17 = ppuStack_f0;
        psVar13 = (short *)(**(code **)(*piVar16 + 0x194))();
        iVar18 = (iVar18 + (int)piVar5 * 0x20) - (int)psVar13 >> 1;
        if (0 < iVar18) {
          do {
            *ppuVar17 = (undefined *)(int)*psVar13;
            psVar13 = psVar13 + 1;
            ppuVar17 = ppuVar17 + 1;
            iVar18 = iVar18 + -1;
          } while (iVar18 != 0);
        }
      }
      else if (iVar18 == 0x8007) {
        iVar18 = (**(code **)(*piVar16 + 0x1a4))();
        ppuVar17 = ppuStack_f0;
        puVar12 = (uint *)(**(code **)(*piVar16 + 0x1a4))();
        iVar18 = (iVar18 + (int)piVar5 * 0x40) - (int)puVar12 >> 2;
        if (0 < iVar18) {
          do {
            *ppuVar17 = (undefined *)*puVar12;
            puVar12 = puVar12 + 1;
            ppuVar17 = ppuVar17 + 1;
            iVar18 = iVar18 + -1;
          } while (iVar18 != 0);
        }
      }
      iVar18 = 0;
      ppuVar17 = ppuStack_f0;
      if (0 < (int)piVar5) {
        do {
          iVar6 = 0;
          do {
            iVar19 = iVar18;
            ppiStack_c4 = (int **)0x0;
            puStack_c0 = (undefined1 *)0x0;
            puStack_bc = (undefined1 *)0x0;
            ppuVar20 = ppuVar17;
            ppiStack_c4 = (int **)FUN_0090cf54();
            puStack_bc = (undefined1 *)((int)ppiStack_c4 + 8);
            *(undefined1 *)ppiStack_c4 = 0;
            ppuStack_c8 = &PTR_FUN_00a80810;
            iStack_b8 = 0;
            puStack_c0 = (undefined1 *)ppiStack_c4;
            piVar16 = (int *)FUN_0090f574(&ppuStack_c8,&DAT_00a8281c,*ppuVar17);
            iVar1 = *piVar9;
            uVar8 = (**(code **)(*piVar16 + 0x14))(0,1,1);
            iVar18 = iVar19;
            (**(code **)(iVar1 + 0x1c0))(iVar6,iVar19,uVar8);
            ppuStack_c8 = &PTR_FUN_00a80810;
            if (ppiStack_c4 != (int **)0x0) {
              FUN_0090cf63();
            }
            iVar6 = iVar6 + 1;
            ppuVar17 = ppuVar20 + 1;
          } while (iVar6 < 0x10);
          iVar18 = iVar19 + 1;
        } while (iVar18 < (int)piVar5);
      }
      if (ppuStack_f0 != (undefined **)0x0) {
        FUN_0090cf63();
      }
      break;
    case 0x800a:
      pfVar15 = (float *)(**(code **)(*piVar16 + 0x1bc))();
      iVar18 = 0;
      if (0 < (int)piVar5) {
        do {
          iVar6 = 0;
          do {
            iVar19 = iVar18;
            puStack_b0 = (undefined1 *)0x0;
            puStack_ac = (undefined1 *)0x0;
            piStack_a8 = (int *)0x0;
            pfVar21 = pfVar15;
            puStack_b0 = (undefined1 *)FUN_0090cf54();
            piStack_a8 = (int *)(puStack_b0 + 8);
            *puStack_b0 = 0;
            ppuStack_b4 = &PTR_FUN_00a80810;
            ppiStack_a4 = (int **)0x0;
            puStack_ac = puStack_b0;
            piVar16 = (int *)FUN_0090f574(&ppuStack_b4,&DAT_00ab0684,(double)*pfVar15);
            iVar1 = *piVar9;
            uVar8 = (**(code **)(*piVar16 + 0x14))(0,1,1);
            iVar18 = iVar19;
            (**(code **)(iVar1 + 0x1c0))(iVar6,iVar19,uVar8);
            ppuStack_b4 = &PTR_FUN_00a80810;
            if (puStack_b0 != (undefined1 *)0x0) {
              FUN_0090cf63();
            }
            iVar6 = iVar6 + 1;
            pfVar15 = pfVar21 + 1;
          } while (iVar6 < 0x10);
          iVar18 = iVar19 + 1;
        } while (iVar18 < (int)piVar5);
      }
    }
    (**(code **)(*piVar7 + 0x38))();
    puStack_b0 = (undefined1 *)0x68a5f9;
    FUN_004495c0();
  }
  puStack_b0 = (undefined1 *)0x68a604;
  uVar3 = FUN_0099c2c3();
  (*(uchar*)((char*)&uStack_98+3)) = uVar3;
  if (piStack_94 != (int *)0x0) {
    puStack_b0 = (undefined1 *)0x68a615;
    (**(code **)(*piStack_94 + 8))();
  }
  return (*(uchar*)((char*)&uStack_98+3));
}



/* mac: cSC16ColumnGridEntryView::GetValue (mac 003ab9c4, fp) */
#pragma code_seg(".text$0068A640")
void __fastcall FUN_0068a640(int param_1)
{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  int *piStack_30;
  undefined4 *puStack_2c;
  uint uStack_28;
  int *local_24;
  undefined **ppuStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined4 uStack_10;
  int *piStack_8;
  
  piVar9 = (int *)(param_1 + 4);
  local_24 = piVar9;
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x10))();
  uVar1 = uVar1 >> 4;
  puStack_2c = (undefined4 *)0x0;
  uStack_28 = uVar1;
  (**(code **)(*(int *)(param_1 + -0xd8) + 0x90))(0xaa09aaf3,0xdaa6b9be,&puStack_2c);
  uVar2 = (**(code **)(*piVar9 + 0xc))();
  switch(uVar2) {
  case 0x8002:
  case 0x8004:
  case 0x8006:
    FUN_0048c290(uVar1 << 4);
    unaff_ESI = (int *)0x0;
    puVar7 = puStack_2c;
    if (uVar1 != 0) {
      do {
        iVar8 = 0;
        do {
          puStack_1c = (undefined1 *)0x0;
          puStack_18 = (undefined1 *)0x0;
          puStack_14 = (undefined1 *)0x0;
          puStack_1c = (undefined1 *)FUN_0090cf54(8);
          puStack_14 = puStack_1c + 8;
          *puStack_1c = 0;
          ppuStack_20 = &PTR_FUN_00a80810;
          uStack_10 = 0;
          puStack_18 = puStack_1c;
          (**(code **)(*unaff_EBP + 0x1bc))(iVar8,unaff_ESI,&ppuStack_20);
          uVar2 = FUN_0090fe93(puStack_1c);
          *puVar7 = uVar2;
          ppuStack_20 = &PTR_FUN_00a80810;
          if (puStack_1c != (undefined1 *)0x0) {
            FUN_0090cf63(puStack_1c);
          }
          iVar8 = iVar8 + 1;
          puVar7 = puVar7 + 1;
        } while (iVar8 < 0x10);
        unaff_ESI = (int *)((int)unaff_ESI + 1);
        piVar9 = piStack_30;
      } while ((int)unaff_ESI < unaff_EBX);
    }
    iVar8 = (**(code **)(*piVar9 + 0xc))();
    if (iVar8 == 0x8002) {
      puVar5 = (undefined1 *)(**(code **)(*piVar9 + 0x17c))();
      iVar8 = (int)(uStack_28 - (int)puStack_2c) >> 2;
      puVar7 = puStack_2c;
      if (0 < iVar8) {
        do {
          *puVar5 = *(undefined1 *)puVar7;
          puVar5 = puVar5 + 1;
          iVar8 = iVar8 + -1;
          puVar7 = puVar7 + 1;
        } while (iVar8 != 0);
      }
    }
    else if (iVar8 == 0x8004) {
      puVar4 = (undefined2 *)(**(code **)(*piVar9 + 0x18c))();
      iVar8 = (int)(uStack_28 - (int)puStack_2c) >> 2;
      puVar7 = puStack_2c;
      if (0 < iVar8) {
        do {
          *puVar4 = *(undefined2 *)puVar7;
          puVar7 = puVar7 + 1;
          puVar4 = puVar4 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
    }
    else if (iVar8 == 0x8006) {
      puVar3 = (undefined4 *)(**(code **)(*piVar9 + 0x19c))();
      iVar8 = (int)(uStack_28 - (int)puStack_2c) >> 2;
      puVar7 = puStack_2c;
      if (0 < iVar8) {
        do {
          *puVar3 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar3 = puVar3 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
    }
    if (puStack_2c != (undefined4 *)0x0) {
      FUN_0090cf63(puStack_2c);
    }
    break;
  case 0x8003:
  case 0x8005:
  case 0x8007:
    FUN_0048c290(uVar1 << 4);
    unaff_ESI = (int *)0x0;
    puVar7 = puStack_2c;
    if (uVar1 != 0) {
      do {
        iVar8 = 0;
        do {
          puStack_1c = (undefined1 *)0x0;
          puStack_18 = (undefined1 *)0x0;
          puStack_14 = (undefined1 *)0x0;
          puStack_1c = (undefined1 *)FUN_0090cf54(8);
          puStack_14 = puStack_1c + 8;
          *puStack_1c = 0;
          ppuStack_20 = &PTR_FUN_00a80810;
          uStack_10 = 0;
          puStack_18 = puStack_1c;
          (**(code **)(*unaff_EBP + 0x1bc))(iVar8,unaff_ESI,&ppuStack_20);
          uVar2 = FUN_0090fc6f(puStack_1c);
          *puVar7 = uVar2;
          ppuStack_20 = &PTR_FUN_00a80810;
          if (puStack_1c != (undefined1 *)0x0) {
            FUN_0090cf63(puStack_1c);
          }
          iVar8 = iVar8 + 1;
          puVar7 = puVar7 + 1;
        } while (iVar8 < 0x10);
        unaff_ESI = (int *)((int)unaff_ESI + 1);
        piVar9 = piStack_30;
      } while ((int)unaff_ESI < unaff_EBX);
    }
    iVar8 = (**(code **)(*piVar9 + 0xc))();
    if (iVar8 == 0x8003) {
      puVar5 = (undefined1 *)(**(code **)(*piVar9 + 0x184))();
      iVar8 = (int)(uStack_28 - (int)puStack_2c) >> 2;
      puVar7 = puStack_2c;
      if (0 < iVar8) {
        do {
          *puVar5 = *(undefined1 *)puVar7;
          puVar5 = puVar5 + 1;
          iVar8 = iVar8 + -1;
          puVar7 = puVar7 + 1;
        } while (iVar8 != 0);
      }
    }
    else if (iVar8 == 0x8005) {
      puVar4 = (undefined2 *)(**(code **)(*piVar9 + 0x194))();
      iVar8 = (int)(uStack_28 - (int)puStack_2c) >> 2;
      puVar7 = puStack_2c;
      if (0 < iVar8) {
        do {
          *puVar4 = *(undefined2 *)puVar7;
          puVar7 = puVar7 + 1;
          puVar4 = puVar4 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
    }
    else if (iVar8 == 0x8007) {
      puVar3 = (undefined4 *)(**(code **)(*piVar9 + 0x1a4))();
      iVar8 = (int)(uStack_28 - (int)puStack_2c) >> 2;
      puVar7 = puStack_2c;
      if (0 < iVar8) {
        do {
          *puVar3 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar3 = puVar3 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
    }
    if (puStack_2c != (undefined4 *)0x0) {
      FUN_0090cf63(puStack_2c);
    }
    break;
  case 0x800a:
    pfVar6 = (float *)(**(code **)(*piVar9 + 0x1bc))();
    unaff_ESI = (int *)0x0;
    if (uVar1 != 0) {
      do {
        iVar8 = 0;
        do {
          puStack_1c = (undefined1 *)0x0;
          puStack_18 = (undefined1 *)0x0;
          puStack_14 = (undefined1 *)0x0;
          puStack_1c = (undefined1 *)FUN_0090cf54(8);
          puStack_14 = puStack_1c + 8;
          *puStack_1c = 0;
          ppuStack_20 = &PTR_FUN_00a80810;
          uStack_10 = 0;
          puStack_18 = puStack_1c;
          (**(code **)(*unaff_EBP + 0x1bc))(iVar8,unaff_ESI,&ppuStack_20);
          fVar10 = (float10)FUN_00910991(puStack_1c);
          *pfVar6 = (float)fVar10;
          ppuStack_20 = &PTR_FUN_00a80810;
          if (puStack_1c != (undefined1 *)0x0) {
            FUN_0090cf63(puStack_1c);
          }
          iVar8 = iVar8 + 1;
          pfVar6 = pfVar6 + 1;
        } while (iVar8 < 0x10);
        unaff_ESI = (int *)((int)unaff_ESI + 1);
        piVar9 = piStack_30;
      } while ((int)unaff_ESI < unaff_EBX);
    }
  }
  (**(code **)(*piStack_8 + 0x18))(piVar9);
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))();
  }
  return;
}



#pragma code_seg(".text$0068ACB0")
/* WARNING: Removing unreachable block (ram,0x0068ad32) */ /* WARNING: Removing unreachable block (ram,0x0068adc3) */ undefined4 __fastcall FUN_0068acb0(int *param_1)
{
  uint stack0xffffffd8;
  uint stack0xffffffdc;

  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  cVar2 = FUN_0099bc31();
  if (cVar2 == '\0') {
    FUN_0068aa70();
    uVar6 = 0;
    (**(code **)(*param_1 + 0x110))(0x800);
    (**(code **)(*param_1 + 0x110))(0x10000);
    FUN_00687960();
    piVar1 = param_1 + 0x37;
    iVar3 = (**(code **)(param_1[0x37] + 0xc))();
    if (iVar3 == 6) {
      ((uint (__fastcall*)())FUN_00689a80)(&stack0xffffffd8,piVar1);
    }
    else {
      iVar3 = (**(code **)(*piVar1 + 0x10))();
      if (iVar3 != 0) {
        do {
          FUN_009166d4();
          iVar3 = (**(code **)(*piVar1 + 0x19c))();
          thunk_FUN_0091587d(*(undefined4 *)(iVar3 + uVar6 * 4));
          ((uint (__fastcall*)())FUN_00689a80)(&stack0xffffffd8,&stack0xffffffdc);
          FUN_00915eb5();
          uVar6 = uVar6 + 1;
          uVar4 = (**(code **)(*piVar1 + 0x10))();
        } while (uVar6 < uVar4);
      }
    }
    uVar5 = FUN_0099c2c3();
    return uVar5;
  }
  return 1;
}



#pragma code_seg(".text$0068AE30")
/* WARNING: Removing unreachable block (ram,0x0068aeb4) */ /* WARNING: Removing unreachable block (ram,0x0068af53) */ undefined4 __fastcall FUN_0068ae30(int *param_1)
{
  uint stack0xffffffd8;
  uint stack0xffffffdc;

  int *piVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  cVar2 = FUN_0099bc31();
  if (cVar2 != '\0') {
    return 1;
  }
  FUN_0068ab90();
  uVar7 = 0;
  (**(code **)(*param_1 + 0x110))(0x800,0);
  (**(code **)(*param_1 + 0x110))(0x10000,1);
  FUN_00687960();
  piVar1 = param_1 + 0x37;
  iVar4 = (**(code **)(param_1[0x37] + 0xc))();
  if (iVar4 == 2) {
    ((uint (__fastcall*)())FUN_00689c70)(&stack0xffffffd8,piVar1);
  }
  else {
    bVar3 = 0;
    iVar4 = (**(code **)(*piVar1 + 0x10))();
    if (iVar4 != 0) {
      do {
        FUN_009166d4();
        iVar4 = (**(code **)(*piVar1 + 0x17c))();
        thunk_FUN_009157d9(*(undefined1 *)(iVar4 + uVar7));
        ((uint (__fastcall*)())FUN_00689c70)(&stack0xffffffd8,&stack0xffffffdc);
        FUN_00915eb5();
        bVar3 = bVar3 + 1;
        uVar7 = (uint)bVar3;
        uVar5 = (**(code **)(*piVar1 + 0x10))();
      } while (uVar7 < uVar5);
    }
  }
  uVar6 = FUN_0099c2c3();
  return uVar6;
}



#pragma code_seg(".text$0068AE46")
/* WARNING: Removing unreachable block (ram,0x0068af53) */ /* WARNING: Removing unreachable block (ram,0x0068aeb4) */ void  FUN_0068ae46()
{
  uint stack0xfffffff8;
  uint stack0xfffffffc;

  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int *unaff_EBP;
  uint uVar5;
  
  FUN_0068ab90();
  uVar5 = 0;
  (**(code **)(*unaff_EBP + 0x110))(0x800,0);
  (**(code **)(*unaff_EBP + 0x110))(0x10000,1);
  FUN_00687960();
  piVar1 = unaff_EBP + 0x37;
  iVar3 = (**(code **)(unaff_EBP[0x37] + 0xc))();
  if (iVar3 == 2) {
    ((uint (__fastcall*)())FUN_00689c70)(&stack0xfffffff8,piVar1);
  }
  else {
    bVar2 = 0;
    iVar3 = (**(code **)(*piVar1 + 0x10))();
    if (iVar3 != 0) {
      do {
        FUN_009166d4();
        iVar3 = (**(code **)(*piVar1 + 0x17c))();
        thunk_FUN_009157d9(*(undefined1 *)(iVar3 + uVar5));
        ((uint (__fastcall*)())FUN_00689c70)(&stack0xfffffff8,&stack0xfffffffc);
        FUN_00915eb5();
        bVar2 = bVar2 + 1;
        uVar5 = (uint)bVar2;
        uVar4 = (**(code **)(*piVar1 + 0x10))();
      } while (uVar5 < uVar4);
    }
  }
  FUN_0099c2c3();
  return;
}



/* mac: cSC4AirportDeveloper::QueryInterface (mac 0009213c, fp) */
#pragma code_seg(".text$0068B1A0")
undefined4 __fastcall FUN_0068b1a0(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  
  if (param_2 != -0x15dfab73) {
    uVar1 = FUN_006e8fd0();
    return uVar1;
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))();
  return 1;
}



#pragma code_seg(".text$0068B270")
void __fastcall FUN_0068b270(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x30) + 0x50))(1);
                    /* WARNING: Could not recover jumptable at 0x0068b27e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x2c))();
  return;
}



#pragma code_seg(".text$0068B3A0")
undefined4 * __fastcall FUN_0068b3a0(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00ab0714;
  param_1[1] = &PTR_FUN_00ab06c8;
  param_1[2] = &PTR_FUN_00ab06b4;
  param_1[3] = &PTR_FUN_00ab069c;
  FUN_006e9d30();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4AirportDeveloper::cSC4AirportDeveloper (mac 00091dca, const) */
#pragma code_seg(".text$0068B4C0")
undefined4 * __fastcall FUN_0068b4c0(undefined4 *param_1)
{
  *param_1 = &PTR_PTR_00ab0750;
  FUN_006e9c60();
  param_1[1] = &PTR_FUN_00ab06c8;
  *param_1 = &PTR_FUN_00ab0714;
  param_1[2] = &PTR_FUN_00ab06b4;
  param_1[3] = &PTR_FUN_00ab069c;
  param_1[0xd] = 0;
  param_1[0xe] = 0xb;
  param_1[6] = 0xca270e9d;
  param_1[0xf] = 0x6a3e9032;
  param_1[0x10] = 0x6a4119f0;
  param_1[0x11] = 0x1508;
  return param_1;
}



#pragma code_seg(".text$0068B520")
undefined4  FUN_0068b520()
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005e55e0(100);
  if (iVar1 != 0) {
    uVar2 = ((uint (__fastcall*)())FUN_0068b4c0)();
    return uVar2;
  }
  return 0;
}



#pragma code_seg(".text$0068B630")
void __fastcall FUN_0068b630(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int *unaff_ESI;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iStack_40;
  int iStack_3c;
  int *piStack_34;
  int *local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((int *)**(int **)(param_1 + 0x44) != *(int **)(param_1 + 0x44)) {
    local_30 = (int *)param_1;
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 0x114))();
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0;
    (**(code **)(*piVar5 + 0xa8))(0x3320,&uStack_18);
    (**(code **)(*piVar5 + 0xa8))(0x3330,&uStack_14);
    iVar10 = iStack_24 - iStack_28 >> 2;
    piVar6 = (int *)FUN_005e55e0(iVar10 * 4 + 4);
    if (piVar6 == (int *)0x0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = piVar6 + 1;
      *piVar6 = iVar10;
      FUN_0041d490(piVar11,4,iVar10,FUN_0068b610);
      param_1 = iStack_40;
    }
    puVar1 = *(undefined4 **)(param_1 + 0x44);
    piStack_34 = (int *)0x0;
    local_30 = (int *)0x0;
    iStack_2c = 0;
    for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
      iVar12 = puVar2[2];
      *(undefined4 *)(iVar12 + 0x24) = 0;
      uVar7 = FUN_006e91c0();
      (**(code **)(*piVar5 + 0x9c))(uVar7,&piStack_34);
      piVar6 = piStack_34;
      if (piStack_34 != local_30) {
        do {
          iVar3 = piVar11[*piVar6];
          piVar8 = (int *)FUN_0090cf54(0xc);
          if (piVar8 + 2 != (int *)0x0) {
            piVar8[2] = iVar12;
          }
          puVar4 = *(undefined4 **)(iVar3 + 4);
          *piVar8 = iVar3;
          piVar8[1] = (int)puVar4;
          *puVar4 = piVar8;
          *(int **)(iVar3 + 4) = piVar8;
          piVar6 = piVar6 + 1;
        } while (piVar6 != local_30);
        local_30 = piStack_34;
      }
    }
    piVar5 = (int *)(**(code **)(**(int **)(iStack_40 + 0x30) + 0x50))(1);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x2c))();
      (**(code **)(*piVar5 + 0x28))();
    }
    iVar12 = 0;
    piVar5 = unaff_ESI;
    if (0 < iVar10) {
      do {
        piVar6 = (int *)*piVar5;
        piVar11 = (int *)*piVar6;
        piVar8 = piVar11;
        if (piVar11 != piVar6) {
          for (; piVar8 != piVar6; piVar8 = (int *)*piVar8) {
          }
          FUN_009eef04();
          if (piVar11 != piVar6) {
            do {
              iVar3 = piVar11[2];
              FUN_009eef04();
              iVar9 = FUN_009eef04();
              *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x24) + iVar9;
              piVar11 = (int *)*piVar11;
            } while (piVar11 != (int *)*piVar5);
          }
          piVar6 = *(int **)*piVar5;
          if (piVar6 != (int *)*piVar5) {
            do {
              piVar11 = (int *)*piVar6;
              FUN_0090cf63(piVar6);
              piVar6 = piVar11;
            } while (piVar11 != (int *)*piVar5);
          }
          *(int *)*piVar5 = *piVar5;
          *(int *)(*piVar5 + 4) = *piVar5;
        }
        iVar12 = iVar12 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar12 < iStack_3c);
    }
    if (unaff_ESI != (int *)0x0) {
      FUN_0068b570(3);
    }
    iStack_28 = iStack_2c;
    iStack_1c = iStack_20;
    if (iVar10 != 0) {
      FUN_0090cf63(iVar10);
    }
    if (iStack_20 != 0) {
      FUN_0090cf63(iStack_20);
    }
    if (iStack_2c != 0) {
      FUN_0090cf63(iStack_2c);
    }
  }
  return;
}



/* mac: cSC4AuraSimulator::DoEndOfSimulationCycle (mac 00189094, fp) */
#pragma code_seg(".text$0068BA40")
void __fastcall FUN_0068ba40(int param_1)
{
  int iVar1;
  int *piVar2;
  
  *(undefined4 *)(param_1 + 0x80) = 0;
  iVar1 = FUN_009133da(0x2c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_009134d6();
  }
  (**(code **)(*piVar2 + 4))();
  (**(code **)(*piVar2 + 0x14))(0x2a09b21a);
  (**(code **)(*piVar2 + 0x30))(param_1);
  (**(code **)(*piVar2 + 0x84))(param_1);
  (**(code **)(**(int **)(param_1 + 0x34) + 0x10))(piVar2,0);
                    /* WARNING: Could not recover jumptable at 0x0068baa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 8))();
  return;
}



/* mac: cSC4AuraSimulator::AddTransientEffect (mac 001891c0, fp) */
#pragma code_seg(".text$0068BB30")
void __fastcall FUN_0068bb30(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 auStack_8 [4];
  undefined4 uStack_4;
  
  (**(code **)(**(int **)(param_1 + 0x4c) + 0x38))();
  puVar4 = auStack_8;
  puVar3 = &uStack_4;
  (**(code **)(**(int **)(param_1 + 0x4c) + 0x4c))(param_2,param_3,puVar3,puVar4);
  piVar1 = *(int **)(param_1 + 0x4c);
  uVar2 = (**(code **)(*piVar1 + 0x34))(puVar4,puVar3,uStack_4,unaff_retaddr,0);
  uVar2 = (**(code **)(*piVar1 + 0x30))(uVar2);
  uVar2 = (**(code **)(*piVar1 + 0x60))(uVar2);
  FUN_005e4130(uVar2);
  return;
}



#pragma code_seg(".text$0068BCA0")
undefined4  FUN_0068bca0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4)
{
  uint stack0xffffffec;
  uint stack0xfffffff0;

  int iVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_retaddr;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar1 = *param_4;
  uStack_18 = param_1;
  uStack_1c = 0x68bcb5;
  uStack_1c = (**(code **)(iVar1 + 0x20))();
  uStack_20 = 0x68bcbb;
  piVar2 = (int *)(**(code **)(iVar1 + 0x48))();
  if (piVar2 != (int *)0x0) {
    uStack_20 = 0;
    puStack_24 = (undefined1 *)0x68bcce;
    piVar3 = (int *)(**(code **)(*unaff_retaddr + 0x14))();
    puStack_24 = &stack0xfffffff0;
    uStack_28 = 0x68bcdd;
    (**(code **)(*piVar3 + 0x94))();
    uStack_28 = 1;
    piVar3 = (int *)(**(code **)(*unaff_retaddr + 0x14))();
    puVar6 = &uStack_1c;
    (**(code **)(*piVar3 + 0x94))(puVar6);
    uVar5 = 2;
    piVar3 = (int *)(**(code **)(*unaff_retaddr + 0x14))(2);
    puVar4 = &uStack_28;
    (**(code **)(*piVar3 + 0x94))(puVar4);
    piVar3 = (int *)(**(code **)(*unaff_retaddr + 0x14))(3);
    (**(code **)(*piVar3 + 0x94))(&stack0xffffffec);
    (**(code **)(*piVar2 + 0x1c))(puVar6,uVar5,puVar4,uStack_18);
  }
  return 1;
}



#pragma code_seg(".text$0068BD50")
undefined4  FUN_0068bd50(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_retaddr;
  
  iVar1 = *param_4;
  uVar2 = (**(code **)(iVar1 + 0x20))(param_1);
  piVar3 = (int *)(**(code **)(iVar1 + 0x48))(uVar2);
  if (piVar3 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*unaff_retaddr + 0x14))(0);
    (**(code **)(*piVar4 + 100))(&param_1);
    (**(code **)(*piVar3 + 0x2c))(unaff_retaddr);
  }
  return 1;
}



#pragma code_seg(".text$0068BF50")
void __fastcall FUN_0068bf50(longlong *param_1)
{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = rdtsc();
  lVar2 = FUN_009eef04();
  *param_1 = lVar2 + lVar1;
  return;
}



#pragma code_seg(".text$0068BF80")
undefined4 __fastcall FUN_0068bf80(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  bool bVar4;
  
  uVar3 = rdtsc();
  uVar1 = (uint)(*param_1 < (uint)uVar3);
  uVar2 = param_1[1] - (int)((ulonglong)uVar3 >> 0x20);
  bVar4 = (int)(uVar2 - uVar1) < 0;
  if ((uVar2 == uVar1 || bVar4) && (bVar4)) {
    return 1;
  }
  return 0;
}



/* mac: cSC4AuraSimulator::ComputeTaxRateChangeEffect (mac 001896e6, fp) */
#pragma code_seg(".text$0068C000")
void __fastcall FUN_0068c000(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  
  if (DAT_00b0d150 != 0) {
    puVar3 = &DAT_00b0d160;
    do {
      *puVar3 = puVar3[-1];
      piVar1 = puVar3 + 1;
      puVar3 = puVar3 + 5;
    } while (*piVar1 != 0);
  }
  piVar1 = DAT_00b43d64;
  if (*(int *)(param_1 + 0xfc) != 0) {
    iVar6 = 0;
    pfVar7 = (float *)(param_1 + 0x94);
    do {
      if (*pfVar7 == -1.0) {
        fVar8 = (float10)(**(code **)(*piVar1 + 0x90))();
        *pfVar7 = (float)fVar8;
      }
      else {
        fVar8 = (float10)(**(code **)(*piVar1 + 0x90))(iVar6);
        if ((float)(fVar8 - (float10)*pfVar7) != 0.0) {
          FUN_005f4250((float)(fVar8 - (float10)*pfVar7));
          iVar4 = FUN_009eef04();
          if (DAT_00b0d150 != 0) {
            piVar5 = &DAT_00b0d15c;
            do {
              if (piVar5[-1] == iVar6) {
                piVar5[1] = *piVar5 + iVar4;
              }
              piVar2 = piVar5 + 2;
              piVar5 = piVar5 + 5;
            } while (*piVar2 != 0);
          }
        }
      }
      iVar6 = iVar6 + 1;
      pfVar7 = pfVar7 + 1;
    } while (iVar6 < 0xc);
  }
  return;
}



#pragma code_seg(".text$0068C0D0")
void  FUN_0068c0d0(int param_1)
{
  if (((param_1 == 1) || (param_1 == 0)) && (DAT_00b43d98 != (int *)0x0)) {
    (**(code **)(**(uint**)&DAT_00b43d98 + 0x34))();
  }
  if (((param_1 == 2) || (param_1 == 0)) && (DAT_00b43d78 != (int *)0x0)) {
    (**(code **)(**(uint**)&DAT_00b43d78 + 0x38))();
  }
  if (((param_1 == 3) || (param_1 == 0)) && (DAT_00b43da4 != (int *)0x0)) {
    (**(code **)(**(uint**)&DAT_00b43da4 + 0x24))();
  }
  if (((param_1 == 4) || (param_1 == 0)) && (DAT_00b43da4 != (int *)0x0)) {
    (**(code **)(**(uint**)&DAT_00b43da4 + 0x20))();
  }
  return;
}



#pragma code_seg(".text$0068C180")
/* WARNING: Removing unreachable block (ram,0x0068c1ca) */ /* WARNING: Removing unreachable block (ram,0x0068c1d2) */ /* WARNING: Removing unreachable block (ram,0x0068c1df) */ undefined4  FUN_0068c180(undefined4 *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int *param_6)
{
  int iVar1;
  undefined4 uVar2;
  int *unaff_ESI;
  undefined4 unaff_retaddr;
  int *piVar3;
  int *piStack_4;
  
  if ((param_1 != (undefined4 *)0x0) && (param_6 != (int *)0x0)) {
    iVar1 = (**(code **)(*param_6 + 0x54))();
    piVar3 = (int *)0x1;
    piStack_4 = (int *)0x0;
    (**(code **)*param_1)(1,&piStack_4);
    if (iVar1 == 0) {
      if (piStack_4 != (int *)0x0) {
        (**(code **)(*piStack_4 + 8))();
      }
      if (unaff_ESI != (int *)0x0) {
        (**(code **)(*unaff_ESI + 8))();
      }
      return 0;
    }
    uVar2 = (**(code **)(*param_6 + 0x14))(unaff_ESI,unaff_retaddr,iVar1,param_2,param_3);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 8))();
    }
    return uVar2;
  }
  return 0;
}



#pragma code_seg(".text$0068C550")
void  FUN_0068c550(int *param_1, int *param_2, code *param_3, undefined4 param_4)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iStack_2c;
  
  piVar3 = DAT_00b43d08;
  iVar4 = (**(code **)(*param_1 + 0x30))();
  iVar5 = (**(code **)(*param_1 + 0x34))();
  piVar6 = (int *)(**(code **)(*param_1 + 0x60))();
  iVar7 = (**(code **)(*param_2 + 0x2c))();
  iVar8 = (**(code **)(*param_2 + 0x30))();
  iVar9 = (**(code **)(*param_2 + 0x34))();
  piVar10 = (int *)(**(code **)(*param_2 + 100))();
  if (iVar7 == 0) {
    iVar7 = 0;
    if (0 < iVar4) {
      iVar8 = 0;
      do {
        iVar9 = 0;
        if (0 < iVar5) {
          do {
            piVar11 = (int *)(**(code **)(*piVar3 + 0x18))(iVar7,iVar9,0);
            if ((piVar11 != (int *)0x0) &&
               (((iVar12 = (**(code **)(*piVar11 + 0x7c))(), iVar12 == 1 || (iVar12 == 2)) ||
                (iVar12 == 3)))) {
              (*param_3)(*(int *)(iVar8 + *piVar6) + iVar9,
                         *(undefined4 *)(*(int *)(*piVar10 + iVar8) + iVar9 * 4),param_4);
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar5);
        }
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 0xc;
      } while (iVar7 < iVar4);
      return;
    }
  }
  else {
    iStack_2c = 0;
    if (0 < iVar8) {
      param_1 = (int *)0x0;
      do {
        iVar4 = 0;
        if (0 < iVar9) {
          bVar14 = (byte)iVar7;
          iVar5 = iStack_2c + 1 << (bVar14 & 0x1f);
          iVar12 = iStack_2c << (bVar14 & 0x1f);
          do {
            uVar1 = *(undefined4 *)(*(int *)((int)param_1 + *piVar10) + iVar4 * 4);
            iVar16 = iVar4 << (bVar14 & 0x1f);
            iVar4 = iVar4 + 1;
            if (iVar12 < iVar5) {
              iVar15 = iVar12 * 0xc;
              iVar2 = iVar16;
              iVar17 = iVar12;
              do {
                for (; iVar2 < iVar4 << (bVar14 & 0x1f); iVar2 = iVar2 + 1) {
                  piVar11 = (int *)(**(code **)(*piVar3 + 0x18))(iVar17,iVar2,0);
                  if ((piVar11 != (int *)0x0) &&
                     (((iVar13 = (**(code **)(*piVar11 + 0x7c))(), iVar13 == 1 || (iVar13 == 2)) ||
                      (iVar13 == 3)))) {
                    (*param_3)(*(int *)(iVar15 + *piVar6) + iVar2,uVar1,param_4);
                  }
                }
                iVar17 = iVar17 + 1;
                iVar15 = iVar15 + 0xc;
                iVar2 = iVar16;
              } while (iVar17 < iVar5);
            }
          } while (iVar4 < iVar9);
        }
        iStack_2c = iStack_2c + 1;
        param_1 = (int *)((int)param_1 + 0xc);
      } while (iStack_2c < iVar8);
    }
  }
  return;
}



#pragma code_seg(".text$0068C750")
void  FUN_0068c750(int *param_1, int *param_2, code *param_3, undefined4 param_4)
{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iStack_2c;
  
  piVar3 = DAT_00b43d08;
  iVar4 = (**(code **)(*param_1 + 0x30))();
  iVar5 = (**(code **)(*param_1 + 0x34))();
  piVar6 = (int *)(**(code **)(*param_1 + 0x60))();
  iVar7 = (**(code **)(*param_2 + 0x2c))();
  iVar8 = (**(code **)(*param_2 + 0x30))();
  iVar9 = (**(code **)(*param_2 + 0x34))();
  piVar10 = (int *)(**(code **)(*param_2 + 100))();
  if (iVar7 == 0) {
    iVar7 = 0;
    if (0 < iVar4) {
      iVar8 = 0;
      do {
        iVar9 = 0;
        if (0 < iVar5) {
          do {
            piVar11 = (int *)(**(code **)(*piVar3 + 0x18))(iVar7,iVar9,0);
            if ((piVar11 != (int *)0x0) &&
               (((iVar12 = (**(code **)(*piVar11 + 0x7c))(), iVar12 == 1 || (iVar12 == 2)) ||
                (iVar12 == 3)))) {
              (*param_3)(*(int *)(iVar8 + *piVar6) + iVar9,
                         *(undefined1 *)(*(int *)(*piVar10 + iVar8) + iVar9),param_4);
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar5);
        }
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 0xc;
      } while (iVar7 < iVar4);
      return;
    }
  }
  else {
    iStack_2c = 0;
    if (0 < iVar8) {
      param_1 = (int *)0x0;
      do {
        iVar4 = 0;
        if (0 < iVar9) {
          bVar14 = (byte)iVar7;
          iVar5 = iStack_2c + 1 << (bVar14 & 0x1f);
          iVar12 = iStack_2c << (bVar14 & 0x1f);
          do {
            uVar1 = *(undefined1 *)(iVar4 + *(int *)(*piVar10 + (int)param_1));
            iVar16 = iVar4 << (bVar14 & 0x1f);
            iVar4 = iVar4 + 1;
            if (iVar12 < iVar5) {
              iVar15 = iVar12 * 0xc;
              iVar2 = iVar16;
              iVar17 = iVar12;
              do {
                for (; iVar2 < iVar4 << (bVar14 & 0x1f); iVar2 = iVar2 + 1) {
                  piVar11 = (int *)(**(code **)(*piVar3 + 0x18))(iVar17,iVar2,0);
                  if ((piVar11 != (int *)0x0) &&
                     (((iVar13 = (**(code **)(*piVar11 + 0x7c))(), iVar13 == 1 || (iVar13 == 2)) ||
                      (iVar13 == 3)))) {
                    (*param_3)(*(int *)(iVar15 + *piVar6) + iVar2,uVar1,param_4);
                  }
                }
                iVar17 = iVar17 + 1;
                iVar15 = iVar15 + 0xc;
                iVar2 = iVar16;
              } while (iVar17 < iVar5);
            }
          } while (iVar4 < iVar9);
        }
        iStack_2c = iStack_2c + 1;
        param_1 = (int *)((int)param_1 + 0xc);
      } while (iStack_2c < iVar8);
    }
  }
  return;
}



#pragma code_seg(".text$0068CC20")
int __fastcall FUN_0068cc20(int param_1, int _edx, undefined4 param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  
  ((uint (__fastcall*)())FUN_0068bf50)(param_2);
  *(undefined4 *)(param_1 + 8) = 0;
  uVar1 = *param_3;
  *(undefined4 **)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  *(undefined1 *)(param_1 + 0x10) = 0;
  return param_1;
}


