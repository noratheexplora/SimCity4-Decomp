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
int __fastcall FUN_006fa070(int *param_1, int _edx, int *param_2, int param_3, char param_4, int *param_5);
void __fastcall FUN_006fa240(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_006fa260(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void  FUN_006face0(int *param_1, int *param_2, int *param_3);
void __fastcall FUN_006fade0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_006fae50(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_006faec0(int param_1, int _edx, int *param_2);
void __fastcall FUN_006faff0(int param_1, int _edx, int param_2, int *param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6);
undefined4 * __fastcall FUN_006fb9f0(undefined4 *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_006fbab0(int param_1);
void  FUN_006fc400(int *param_1);
/* WARNING: Removing unreachable block (ram,0x006fc61c) */ undefined1 __fastcall FUN_006fc570(int *param_1);
/* WARNING: Removing unreachable block (ram,0x006fc78c) */ float * __fastcall FUN_006fc6e0(int *param_1);
/* WARNING: Removing unreachable block (ram,0x006fc90c) */ float * __fastcall FUN_006fc860(int *param_1);
undefined4 * __fastcall FUN_006fcc10(undefined4 *param_1, int _edx, undefined4 *param_2);
int *  FUN_006fccc0(int *param_1, int param_2, undefined4 *param_3);
void  FUN_006fcd70(undefined4 param_1, undefined4 param_2, int *param_3, int *param_4, int *param_5);
int *  FUN_006fce10(undefined4 *param_1, undefined4 *param_2, int *param_3);
void  FUN_006fcec0(int *param_1, int *param_2);
void __fastcall FUN_006fcf30(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_006fcfd0(int param_1, int _edx, undefined4 *param_2);
void  FUN_006fd070(undefined4 param_1, undefined4 param_2, int *param_3, int *param_4);
void __fastcall FUN_006fd0f0(int param_1, int _edx, int *param_2, int *param_3, undefined4 param_4, undefined4 param_5);
undefined4 __fastcall FUN_006fd260(int param_1, int _edx, int *param_2, float *param_3, float *param_4, float *param_5);
void __fastcall FUN_006fd510(int param_1, int _edx, int *param_2, int *param_3, uint *param_4);
void __fastcall FUN_006fe720(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_006fe840(undefined4 *param_1);
undefined4 __fastcall FUN_006feadd(int param_1);
undefined4 __fastcall FUN_00700350(int param_1, int _edx, int *param_2);
void  FUN_00700490();
/* WARNING: Removing unreachable block (ram,0x0070088c) */ /* WARNING: Removing unreachable block (ram,0x0070090b) */ undefined4 * __fastcall FUN_00700510(undefined4 *param_1);
uint FUN_00408480();
uint FUN_00411870();
uint FUN_00413dd0();
uint FUN_00413e60();
uint FUN_00413fe0();
uint FUN_004fba20();
uint FUN_005e55e0();
uint FUN_005f4250();
uint FUN_005f4430();
uint FUN_005f4480();
uint FUN_005f4620();
uint FUN_005f4700();
uint FUN_005f4760();
uint FUN_005fd450();
uint FUN_005fd480();
uint FUN_005fd4f0();
uint FUN_005fdac0();
uint FUN_005ff510();
uint FUN_005ffcc0();
uint FUN_006e4270();
uint FUN_006f1570();
uint FUN_006f70e0();
uint FUN_006f84c0();
uint FUN_006f8570();
uint FUN_006f8710();
uint FUN_006f9340();
uint FUN_006f94f0();
uint FUN_006f9bf0();
uint FUN_006fa280();
uint FUN_006fb120();
uint FUN_006fc0c0();
uint FUN_006fcb40();
uint FUN_006fcbd0();
uint FUN_006fe0f0();
uint FUN_006ff520();
uint FUN_00700430();
uint FUN_007c61a0();
uint FUN_007d0410();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_00913a5c();
uint FUN_009eef04();
extern undefined DAT_00ab2b7c;
extern undefined DAT_00ab2ba4;
extern undefined DAT_00b0d440;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43d74;
extern undefined DAT_00b43dc0;
extern undefined DAT_00b4af8c;
extern undefined DAT_00b4af90;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a878a4;
extern undefined PTR_FUN_00a878c0;
extern undefined PTR_FUN_00a87c04;
extern undefined PTR_FUN_00a87c20;
extern undefined PTR_FUN_00a87d24;
extern undefined PTR_FUN_00a87d40;
extern undefined PTR_FUN_00ab2be4;
extern undefined PTR_FUN_00ab2bfc;
extern undefined PTR_FUN_00ab2c10;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern uint iRama52160f5;
uint NAN;

#pragma code_seg(".text$006FA070")
int __fastcall FUN_006fa070(int *param_1, int _edx, int *param_2, int param_3, char param_4, int *param_5)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int local_50;
  uint local_48;
  undefined **local_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined4 local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_c;
  
  local_3c = (undefined1 *)0x0;
  local_38 = (undefined1 *)0x0;
  local_34 = (undefined1 *)0x0;
  local_3c = (undefined1 *)FUN_0090cf54(8);
  local_34 = local_3c + 8;
  *local_3c = 0;
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(undefined4 *)(param_3 + 0x18) = 0;
  *(undefined4 *)(param_3 + 0x1c) = 0;
  *(undefined4 *)(param_3 + 0x20) = 0;
  *(undefined4 *)(param_3 + 0x24) = 0;
  *(undefined4 *)(param_3 + 0x28) = DAT_00b4af90;
  iVar6 = *param_2;
  iVar7 = 0;
  local_40 = &PTR_FUN_00a80810;
  local_30 = 0;
  local_18 = 0.0;
  local_14 = 0;
  local_c = 0;
  local_50 = 0;
  local_48 = 0;
  local_38 = local_3c;
  if (param_2[1] - iVar6 >> 2 != 0) {
    do {
      puVar1 = *(undefined4 **)(iVar6 + local_48 * 4);
      iVar7 = local_50;
      for (puVar2 = (undefined4 *)*puVar1; local_50 = iVar7, puVar2 != puVar1;
          puVar2 = (undefined4 *)*puVar2) {
        uVar8 = 0;
        piVar3 = (int *)puVar2[2];
        iVar6 = *param_5;
        bVar4 = false;
        if (param_5[1] - iVar6 >> 2 != 0) {
          do {
            if (bVar4) goto LAB_006fa167;
            cVar5 = (**(code **)(*piVar3 + 0x58))(*(undefined4 *)(iVar6 + uVar8 * 4));
            if (cVar5 != '\0') {
              bVar4 = true;
            }
            iVar6 = *param_5;
            uVar8 = uVar8 + 1;
          } while (uVar8 < (uint)(param_5[1] - iVar6 >> 2));
          if (bVar4) {
LAB_006fa167:
            if (param_4 == '\0') {
              (**(code **)(*param_1 + 0x6c))(piVar3,&local_40);
            }
            else {
              (**(code **)(*param_1 + 0x68))();
            }
            *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + iStack_2c;
            *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + iStack_20;
            *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + iStack_28;
            *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + iStack_24;
            *(int *)(param_3 + 0x24) = *(int *)(param_3 + 0x24) + iStack_1c;
            local_50 = iVar7 + 1;
            *(float *)(param_3 + 0x28) = local_18 + *(float *)(param_3 + 0x28);
          }
        }
        iVar7 = local_50;
      }
      iVar6 = *param_2;
      local_48 = local_48 + 1;
    } while (local_48 < (uint)(param_2[1] - iVar6 >> 2));
  }
  local_40 = &PTR_FUN_00a80810;
  if (local_3c != (undefined1 *)0x0) {
    FUN_0090cf63(local_3c);
  }
  return iVar7;
}



#pragma code_seg(".text$006FA240")
void __fastcall FUN_006fa240(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  ((uint (__fastcall*)())FUN_006fa070)(param_1 + 0x1a8,param_2,1,param_3);
  return;
}



#pragma code_seg(".text$006FA260")
void __fastcall FUN_006fa260(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  ((uint (__fastcall*)())FUN_006fa070)(param_1 + 0x1b4,param_2,0,param_3);
  return;
}



#pragma code_seg(".text$006FACE0")
void  FUN_006face0(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  bool bVar5;
  int *piVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  
  piVar6 = param_3;
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)*puVar1;
  do {
    if (puVar2 == puVar1) {
      return;
    }
    piVar3 = (int *)puVar2[2];
    bVar5 = false;
    if (piVar6 == (int *)0x0) {
LAB_006fad4e:
      (**(code **)(*piVar3 + 4))();
      iVar8 = *param_2;
      if (DAT_00b207e4 == (int *)0x0) {
        param_1 = DAT_00b207e4;
        piVar9 = (int *)FUN_008793ec();
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 0x14))(0x3ae4bea3,0x3ae4beab,&param_1);
        }
        DAT_00b207e4 = param_1;
        FUN_00411870();
      }
      piVar9 = (int *)(**(code **)(**(uint**)&DAT_00b207e4 + 0xc))(0xc);
      if (piVar9 + 2 != (int *)0x0) {
        piVar9[2] = (int)piVar3;
      }
      puVar4 = *(undefined4 **)(iVar8 + 4);
      *piVar9 = iVar8;
      piVar9[1] = (int)puVar4;
      *puVar4 = piVar9;
      *(int **)(iVar8 + 4) = piVar9;
    }
    else {
      iVar8 = *piVar6;
      uVar10 = 0;
      if (piVar6[1] - iVar8 >> 2 != 0) {
        do {
          if (bVar5) goto LAB_006fad4e;
          cVar7 = (**(code **)(*piVar3 + 0x58))(*(undefined4 *)(iVar8 + uVar10 * 4));
          if (cVar7 != '\0') {
            bVar5 = true;
          }
          iVar8 = *piVar6;
          uVar10 = uVar10 + 1;
        } while (uVar10 < (uint)(piVar6[1] - iVar8 >> 2));
        if (bVar5) goto LAB_006fad4e;
      }
    }
    puVar2 = (undefined4 *)*puVar2;
  } while( true );
}



#pragma code_seg(".text$006FADE0")
void __fastcall FUN_006fade0(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x1ac) - *(int *)(param_1 + 0x1a8) >> 2 != 0) {
    do {
      ((uint (*)())FUN_006face0)(*(int *)(param_1 + 0x1a8) + uVar1 * 4,param_2,param_3);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(param_1 + 0x1ac) - *(int *)(param_1 + 0x1a8) >> 2));
  }
  ((uint (*)())FUN_006face0)(param_1 + 0x19c,param_2,param_3);
  return;
}



#pragma code_seg(".text$006FAE50")
void __fastcall FUN_006fae50(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x1b8) - *(int *)(param_1 + 0x1b4) >> 2 != 0) {
    do {
      ((uint (*)())FUN_006face0)(*(int *)(param_1 + 0x1b4) + uVar1 * 4,param_2,param_3);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)(param_1 + 0x1b8) - *(int *)(param_1 + 0x1b4) >> 2));
  }
  ((uint (*)())FUN_006face0)(param_1 + 0x1a0,param_2,param_3);
  return;
}



#pragma code_seg(".text$006FAEC0")
void __fastcall FUN_006faec0(int param_1, int _edx, int *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piStack_8;
  int local_4;
  
  puVar1 = *(undefined4 **)(param_1 + 0x1c0);
  local_4 = param_1;
  for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    piVar3 = (int *)puVar2[2];
    (**(code **)(*piVar3 + 4))();
    iVar4 = *param_2;
    if (DAT_00b207e4 == (int *)0x0) {
      piStack_8 = DAT_00b207e4;
      piVar6 = (int *)FUN_008793ec();
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x14))(0x3ae4bea3,0x3ae4beab,&piStack_8);
      }
      DAT_00b207e4 = piStack_8;
      FUN_00411870();
    }
    piVar6 = (int *)(**(code **)(**(uint**)&DAT_00b207e4 + 0xc))(0xc);
    if (piVar6 + 2 != (int *)0x0) {
      piVar6[2] = (int)piVar3;
    }
    puVar5 = *(undefined4 **)(iVar4 + 4);
    *piVar6 = iVar4;
    piVar6[1] = (int)puVar5;
    *puVar5 = piVar6;
    *(int **)(iVar4 + 4) = piVar6;
  }
  puVar1 = *(undefined4 **)(local_4 + 0x1a4);
  for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    piVar3 = (int *)puVar2[2];
    (**(code **)(*piVar3 + 4))();
    iVar4 = *param_2;
    if (DAT_00b207e4 == (int *)0x0) {
      piStack_8 = DAT_00b207e4;
      piVar6 = (int *)FUN_008793ec();
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x14))(0x3ae4bea3,0x3ae4beab,&piStack_8);
      }
      DAT_00b207e4 = piStack_8;
      FUN_00411870();
    }
    piVar6 = (int *)(**(code **)(**(uint**)&DAT_00b207e4 + 0xc))(0xc);
    if (piVar6 + 2 != (int *)0x0) {
      piVar6[2] = (int)piVar3;
    }
    puVar5 = *(undefined4 **)(iVar4 + 4);
    *piVar6 = iVar4;
    piVar6[1] = (int)puVar5;
    *puVar5 = piVar6;
    *(int **)(iVar4 + 4) = piVar6;
  }
  return;
}



/* mac: cSC4ResidentialSimulator::DoMonthlyStrikeCheck (mac 0017b0ec, fp) */
#pragma code_seg(".text$006FAFF0")
void __fastcall FUN_006faff0(int param_1, int _edx, int param_2, int *param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int local_c;
  uint local_8;
  
  iVar4 = param_2;
  iVar8 = *param_3;
  bVar3 = false;
  local_c = 0;
  local_8 = 0;
  piVar7 = param_3;
  if (param_3[1] - iVar8 >> 2 != 0) {
    do {
      puVar1 = *(undefined4 **)(iVar8 + local_8 * 4);
      for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
        piVar7 = (int *)puVar2[2];
        cVar5 = (**(code **)(*piVar7 + 0x58))(param_6);
        if (cVar5 != '\0') {
          cVar5 = FUN_006fa280(piVar7,iVar4,param_4,param_5);
          if (cVar5 != '\0') {
            bVar3 = true;
          }
          param_2 = 0;
          uVar6 = (**(code **)(*piVar7 + 0x18))();
          cVar5 = FUN_005fd480(uVar6,0xeaa69f83,&param_2);
          if (((cVar5 != '\0') && (param_2 != 0)) && (local_c = local_c + 1, bVar3)) {
            FUN_006f84c0(iVar4,piVar7);
          }
        }
        piVar7 = param_3;
      }
      iVar8 = *piVar7;
      local_8 = local_8 + 1;
    } while (local_8 < (uint)(piVar7[1] - iVar8 >> 2));
    if (((bVar3) && (*(char *)(iVar4 + 0x44) != '\0')) && (local_c == 0)) {
      piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 200))();
      piVar7 = (int *)(**(code **)(*piVar7 + 0x1c))();
      iVar8 = (**(code **)(*piVar7 + 0x68))();
      FUN_006f8570(iVar4,iVar8 - *(int *)(iVar4 + 0x48));
    }
  }
  return;
}



/* mac: std::list<cSC4ResidentialSimulator::tOrdinanceEffects,std::allocator<cSC4ResidentialSimulator::tOrdinanceEffects>>::push_back (mac 00699ee6, calls) */
#pragma code_seg(".text$006FB9F0")
undefined4 * __fastcall FUN_006fb9f0(undefined4 *param_1, int _edx, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = param_2;
  *param_1 = *param_2;
  FUN_005f4430(param_2 + 1);
  param_1[5] = puVar1[5];
  param_1[6] = puVar1[6];
  FUN_005f4430(puVar1 + 7);
  param_1[0xb] = 0;
  puVar2 = (undefined4 *)FUN_0090cf54(0xc);
  *puVar2 = puVar2;
  puVar2[1] = puVar2;
  param_1[0xb] = puVar2;
  FUN_006f1570(*puVar2,*(undefined4 *)puVar1[0xb],(undefined4 *)puVar1[0xb],&param_2);
  param_1[0xc] = puVar1[0xc];
  return param_1;
}



/* mac: cSC4ResidentialSimulator::ReadSimulatorTunableValues (mac 0017c640, const) */
#pragma code_seg(".text$006FBAB0")
void __fastcall FUN_006fbab0(int param_1)
{
  uint stack0xffffffa0;

  char cVar1;
  undefined4 uVar2;
  int *unaff_EBX;
  int iVar3;
  float unaff_EDI;
  undefined4 uStack_50;
  int *local_4c;
  int local_48;
  int local_44;
  undefined1 local_40 [4];
  undefined4 local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  float *local_2c;
  float *local_28;
  undefined4 local_24;
  float *local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  
  local_4c = DAT_00b43ca8;
  local_24 = 0x6534284a;
  local_20 = (float *)0xe7e2c2db;
  local_1c = 0x69189c84;
  local_3c = 0;
  local_38 = (undefined4 *)0x0;
  local_34 = (undefined4 *)0x0;
  local_48 = 0;
  local_44 = 0;
  FUN_007c61a0(0,&local_48,(int)&uStack_50 + 3);
  local_48 = 0x42c80000;
  local_44 = 0x42c80000;
  if (local_38 == local_34) {
    FUN_007c61a0(local_38,&local_48,(int)&uStack_50 + 3);
  }
  else {
    if (local_38 != (undefined4 *)0x0) {
      *local_38 = 0x42c80000;
      local_38[1] = 0x42c80000;
    }
    local_38 = local_38 + 2;
  }
  local_48 = 0x42f00000;
  local_44 = 0x42dc0000;
  if (local_38 == local_34) {
    FUN_007c61a0(local_38,&local_48,(int)&uStack_50 + 3);
  }
  else {
    if (local_38 != (undefined4 *)0x0) {
      *local_38 = 0x42f00000;
      local_38[1] = 0x42dc0000;
    }
    local_38 = local_38 + 2;
  }
  local_30 = 0;
  local_2c = (float *)0x0;
  local_28 = (float *)0x0;
  local_48 = 0;
  local_44 = 0x41a00000;
  FUN_007c61a0(0,&local_48,(int)&uStack_50 + 3);
  local_48 = 0x42c80000;
  local_44 = 0x42c80000;
  if (local_2c == local_28) {
    FUN_007c61a0(local_2c,&local_48,(int)&uStack_50 + 3);
  }
  else {
    if (local_2c != (float *)0x0) {
      *local_2c = 100.0;
      local_2c[1] = 100.0;
    }
    local_2c = local_2c + 2;
  }
  FUN_005f4480(&local_3c);
  FUN_005f4480(&local_30);
  FUN_005f4480(&local_30);
  *(undefined4 *)(param_1 + 0xdc) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0xe0) = 10;
  *(undefined4 *)(param_1 + 0xe4) = 0x3f666666;
  *(undefined4 *)(param_1 + 0xd4) = 0x3f19999a;
  *(undefined4 *)(param_1 + 0x130) = 0x77accd2;
  *(undefined4 *)(param_1 + 0x128) = 0x3e800000;
  *(undefined4 *)(param_1 + 0xd8) = 0x3f99999a;
  *(undefined1 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 300) = 0x42c80000;
  FUN_005f4480(&local_3c);
  FUN_005f4480(&local_30);
  FUN_005f4480(&local_30);
  *(undefined4 *)(param_1 + 0x138) = 0x3f99999a;
  *(undefined4 *)(param_1 + 0x13c) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 0x140) = 10;
  *(undefined4 *)(param_1 + 0x144) = 0x3f666666;
  *(undefined4 *)(param_1 + 0x134) = 0x3f19999a;
  *(undefined4 *)(param_1 + 400) = 0x77accd0;
  *(undefined4 *)(param_1 + 0x188) = 0x3e800000;
  *(undefined1 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0x42c80000;
  local_48 = 9;
  do {
    FUN_005f4480(&local_3c);
    local_48 = local_48 + -1;
  } while (local_48 != 0);
  cVar1 = (**(code **)(*local_4c + 0xc))(&local_24,0xa52160f5,local_40,0,0);
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*unaff_EBX + 0x1c))();
    cVar1 = FUN_005fd4f0(uVar2,0xe918946f,&stack0xffffffa0);
    if (cVar1 != '\0') {
      *(float *)(param_1 + 0xd4) = unaff_EDI * 0.01;
    }
    FUN_005f4700(&local_38,0x2918949e);
    FUN_005f4700(&local_38,0xa53b2f9);
    local_20 = (float *)0x0;
    local_1c = 0;
    uStack_18 = 0;
    cVar1 = FUN_005ffcc0(uVar2,0xa9189479,&local_20);
    if (cVar1 != '\0') {
      *(float *)(param_1 + 0x128) = *local_20 * 0.01;
      *(float *)(param_1 + 0xd8) = local_20[1] * 0.01;
    }
    cVar1 = FUN_005fd4f0(uVar2,0x89189482,&stack0xffffffa0);
    if (cVar1 != '\0') {
      *(float *)(param_1 + 0xdc) = unaff_EDI * 0.01;
    }
    FUN_005fd450(uVar2,0x8918948b,param_1 + 0xe0);
    FUN_005fdac0(uVar2,0x89189495,param_1 + 0xe4);
    FUN_005f4700(&local_38,0x691894a4);
    cVar1 = FUN_005fd4f0(uVar2,0xc91894a8,&stack0xffffffa0);
    if (cVar1 != '\0') {
      *(float *)(param_1 + 0x134) = unaff_EDI * 0.01;
    }
    FUN_005f4700(&local_38,0x691894c6);
    FUN_005f4700(&local_38,0xea53b30f);
    local_2c = (float *)0x0;
    local_28 = (float *)0x0;
    local_24 = 0;
    cVar1 = FUN_005ffcc0(uVar2,0x891894ad,&local_2c);
    if (cVar1 != '\0') {
      *(float *)(param_1 + 0x188) = *local_2c * 0.01;
      *(float *)(param_1 + 0x138) = local_2c[1] * 0.01;
    }
    cVar1 = FUN_005fd4f0(uVar2,0xe91894b3,&stack0xffffffa0);
    if (cVar1 != '\0') {
      *(float *)(param_1 + 0x13c) = unaff_EDI * 0.01;
    }
    FUN_005fd450(uVar2,0xa91894bc,param_1 + 0x140);
    FUN_005fdac0(uVar2,0x691894c0,param_1 + 0x144);
    FUN_005f4700(&local_38,0xc91894cb);
    iVar3 = 0;
    do {
      FUN_005f4700(&local_38,iVar3 + -0x15abf9df);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 9);
    *(undefined4 *)(param_1 + 0x2f4) = 0x1e;
    *(undefined4 *)(param_1 + 0x2f8) = 0x1e;
    FUN_005fd480(uVar2,0x8a891421,(undefined4 *)(param_1 + 0x2f4));
    FUN_005fd480(uVar2,0x8a89142a,(undefined4 *)(param_1 + 0x2f8));
    *(undefined4 *)(param_1 + 0x324) = 0x3f8ccccd;
    FUN_005fd4f0(uVar2,0x6a9f6edd,(undefined4 *)(param_1 + 0x324));
    (**(code **)(*unaff_EBX + 8))();
    *(undefined4 *)(param_1 + 0x31c) = 0x41200000;
    *(undefined4 *)(param_1 + 800) = 0x41200000;
    FUN_005fd4f0(uVar2,0x4aa84161,(undefined4 *)(param_1 + 0x31c));
    FUN_005fd4f0(uVar2,0x2aa84164,(undefined4 *)(param_1 + 800));
    FUN_005ff510(uVar2,0xec43826b,param_1 + 0x2fc);
    FUN_005ff510(uVar2,0xac43826d,param_1 + 0x308);
    if (local_2c != (float *)0x0) {
      FUN_0090cf63(local_2c);
    }
    if (local_20 != (float *)0x0) {
      FUN_0090cf63(local_20);
    }
  }
  if (local_44 != 0) {
    FUN_0090cf63(local_44);
  }
  if (uStack_50 != 0) {
    FUN_0090cf63(uStack_50);
  }
  return;
}



/* mac: cSC4ResidentialSimulator::GetPropertyHolderCurveData (mac 0017945c, const) */
#pragma code_seg(".text$006FC400")
void  FUN_006fc400(int *param_1)
{
  uint stack0x00000014;
  uint stack0xffffffd0;

  int iVar1;
  int unaff_ESI;
  undefined4 *puVar2;
  char in_stack_00000014;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_18 = 0xc9299662;
  local_14 = 0xc92d7ec0;
  local_10 = 0xe921a936;
  local_c = 0xa92ae3bd;
  local_8 = 0xa92d9fcd;
  local_4 = 0x2921a9cc;
  local_24 = 0;
  local_20 = (undefined4 *)0x0;
  local_1c = (undefined4 *)0x0;
  local_2c = 0;
  local_28 = 0x42c80000;
  FUN_007c61a0(0,&local_2c,&stack0x00000014,1);
  local_2c = 0x42c80000;
  local_28 = 0x42c80000;
  if (local_20 == local_1c) {
    FUN_007c61a0(local_20,&local_2c,&stack0x00000014,1);
  }
  else {
    if (local_20 != (undefined4 *)0x0) {
      *local_20 = 0x42c80000;
      local_20[1] = 0x42c80000;
    }
    local_20 = local_20 + 2;
  }
  puVar2 = &local_18;
  if (in_stack_00000014 == '\0') {
    puVar2 = &local_c;
  }
  iVar1 = (**(code **)(*param_1 + 0x24))(*puVar2);
  if (iVar1 == 0) {
    FUN_005f4480(&local_28);
  }
  else {
    FUN_005f4620(iVar1);
  }
  iVar1 = (**(code **)(*param_1 + 0x24))(puVar2[1]);
  if (iVar1 == 0) {
    FUN_005f4480(&local_2c);
  }
  else {
    FUN_005f4620(iVar1);
  }
  iVar1 = (**(code **)(*param_1 + 0x24))(puVar2[2]);
  if (iVar1 == 0) {
    FUN_005f4480(&stack0xffffffd0);
  }
  else {
    FUN_005f4620(iVar1);
  }
  if (unaff_ESI != 0) {
    FUN_0090cf63(unaff_ESI);
  }
  return;
}



#pragma code_seg(".text$006FC570")
/* WARNING: Removing unreachable block (ram,0x006fc61c) */ undefined1 __fastcall FUN_006fc570(int *param_1)
{
  char cVar1;
  undefined1 uVar2;
  int *unaff_EBX;
  float10 fVar3;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_34;
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 uStack_10;
  undefined4 auStack_c [3];
  
  uStack_3c = 0;
  uStack_40 = 0;
  piStack_44 = &local_34;
  local_1c = 0x6534284a;
  local_18 = 0xe7e2c2db;
  local_14 = 1.153099e+25;
  cVar1 = (**(code **)(**(uint**)&DAT_00b43ca8 + 0xc))(&local_1c,0xa52160f5);
  if (cVar1 != '\0') {
    FUN_007d0410();
    uStack_3c = 0;
    local_34 = 0;
    piStack_44 = (int *)0x0;
    uStack_40 = 0;
    FUN_007c61a0(0,&piStack_44,auStack_c,1,1);
    piStack_44 = (int *)0x43480000;
    uStack_40 = 0x43480000;
    if (local_34 == 0) {
      FUN_007c61a0(0,&piStack_44,auStack_c,1,1);
    }
    FUN_005f4480(&uStack_3c);
    FUN_005f4700(auStack_30,0x6941a67f);
    fVar3 = (float10)(**(code **)(*param_1 + 0x90))(uStack_10,auStack_c[0]);
    local_14 = (float)fVar3;
    (**(code **)(*unaff_EBX + 8))();
    FUN_005f4250(local_14);
    uVar2 = FUN_009eef04();
    if (piStack_44 != (int *)0x0) {
      FUN_0090cf63(piStack_44);
    }
    if (iStack_2c != 0) {
      FUN_0090cf63(iStack_2c);
    }
    return uVar2;
  }
  return 0;
}



#pragma code_seg(".text$006FC6E0")
/* WARNING: Removing unreachable block (ram,0x006fc78c) */ float * __fastcall FUN_006fc6e0(int *param_1)
{
  float *pfVar1;
  char cVar2;
  byte bVar3;
  int *unaff_EBX;
  float10 fVar4;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_34;
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined4 local_1c;
  float *local_18;
  undefined4 local_14;
  float *pfStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_3c = 0;
  uStack_40 = 0;
  piStack_44 = &local_34;
  local_1c = 0x6534284a;
  local_18 = (float *)0xe7e2c2db;
  local_14 = 0x69189c84;
  cVar2 = (**(code **)(**(uint**)&DAT_00b43ca8 + 0xc))(&local_1c,0xa52160f5);
  if (cVar2 != '\0') {
    FUN_007d0410();
    uStack_3c = 0;
    local_34 = 0;
    piStack_44 = (int *)0x0;
    uStack_40 = 0;
    FUN_007c61a0(0,&piStack_44,&pfStack_10,1,1);
    piStack_44 = (int *)0x43480000;
    uStack_40 = 0x42c80000;
    if (local_34 == 0) {
      FUN_007c61a0(0,&piStack_44,&pfStack_10,1,1);
    }
    FUN_005f4480(&uStack_3c);
    FUN_005f4700(auStack_30,0x4941a92b);
    bVar3 = (**(code **)(*param_1 + 0x74))(uStack_c,uStack_8);
    (**(code **)(*unaff_EBX + 8))();
    pfStack_10 = (float *)(uint)bVar3;
    fVar4 = (float10)FUN_005f4250((float)(int)(uint)bVar3);
    pfVar1 = local_18;
    *local_18 = (float)(fVar4 * (float10)0.01);
    if (piStack_44 != (int *)0x0) {
      FUN_0090cf63(piStack_44);
    }
    if (iStack_2c != 0) {
      FUN_0090cf63(iStack_2c);
    }
    return pfVar1;
  }
  *pfStack_10 = DAT_00b4af90;
  return pfStack_10;
}



#pragma code_seg(".text$006FC860")
/* WARNING: Removing unreachable block (ram,0x006fc90c) */ float * __fastcall FUN_006fc860(int *param_1)
{
  char cVar1;
  byte bVar2;
  float10 fVar3;
  int *piStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int local_34;
  undefined1 auStack_30 [12];
  int iStack_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float *apfStack_10 [4];
  
  iStack_3c = 0;
  uStack_40 = 0;
  piStack_44 = &local_34;
  local_1c = 0x6534284a;
  local_18 = 0xe7e2c2db;
  local_14 = 0x69189c84;
  cVar1 = (**(code **)(**(uint**)&DAT_00b43ca8 + 0xc))(&local_1c);
  if (cVar1 != '\0') {
    FUN_007d0410();
    iStack_3c = 0;
    local_34 = 0;
    piStack_44 = (int *)0x0;
    uStack_40 = 0;
    FUN_007c61a0(0,&piStack_44,apfStack_10,1,1);
    piStack_44 = (int *)0x43480000;
    uStack_40 = 0x42c80000;
    if (local_34 == 0) {
      FUN_007c61a0(0,&piStack_44,apfStack_10,1,1);
    }
    FUN_005f4480(&iStack_3c);
    FUN_005f4700(auStack_30,0x4941a92b);
    bVar2 = (**(code **)(*param_1 + 0x88))();
    (**(code **)(iRama52160f5 + 8))();
    piStack_44 = (int *)(uint)bVar2;
    fVar3 = (float10)FUN_005f4250((float)(int)(uint)bVar2);
    *apfStack_10[0] = (float)(fVar3 * (float10)0.01);
    if (iStack_3c != 0) {
      FUN_0090cf63(iStack_3c);
    }
    if (iStack_24 != 0) {
      FUN_0090cf63(iStack_24);
    }
    return apfStack_10[0];
  }
  *apfStack_10[0] = DAT_00b4af90;
  return apfStack_10[0];
}



#pragma code_seg(".text$006FCC10")
undefined4 * __fastcall FUN_006fcc10(undefined4 *param_1, int _edx, undefined4 *param_2)
{
  undefined4 *puVar1;
  
  *param_1 = 0;
  puVar1 = (undefined4 *)FUN_00413dd0(1,0);
  *puVar1 = puVar1;
  puVar1[1] = puVar1;
  *param_1 = puVar1;
  FUN_006e4270(*puVar1,*(undefined4 *)*param_2,(undefined4 *)*param_2,&param_2);
  return param_1;
}



#pragma code_seg(".text$006FCCC0")
int *  FUN_006fccc0(int *param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  puVar1 = param_3;
  piVar5 = param_1;
  for (iVar4 = param_2; iVar4 != 0; iVar4 = iVar4 + -1) {
    if (piVar5 != (int *)0x0) {
      *piVar5 = 0;
      if (DAT_00b207e4 == (int *)0x0) {
        param_1 = DAT_00b207e4;
        piVar2 = (int *)FUN_008793ec();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x14))(0x3ae4bea3,0x3ae4beab,&param_1);
        }
        DAT_00b207e4 = param_1;
        FUN_00411870();
      }
      puVar3 = (undefined4 *)(**(code **)(**(uint**)&DAT_00b207e4 + 0xc))(0xc);
      *puVar3 = puVar3;
      puVar3[1] = puVar3;
      *piVar5 = (int)puVar3;
      FUN_006e4270(*puVar3,*(undefined4 *)*puVar1,(undefined4 *)*puVar1,&param_1);
    }
    piVar5 = piVar5 + 1;
  }
  return piVar5;
}



#pragma code_seg(".text$006FCD70")
void  FUN_006fcd70(undefined4 param_1, undefined4 param_2, int *param_3, int *param_4, int *param_5)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  puVar1 = (undefined4 *)*param_3;
  puVar2 = (undefined4 *)*puVar1;
  FUN_006fcbd0();
  FUN_006fcbd0();
  for (; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    iVar3 = *param_4;
    piVar5 = (int *)FUN_0090cf54(0x18);
    if (piVar5 != (int *)0xfffffff8) {
      FUN_005f4430(puVar2 + 3);
    }
    puVar4 = *(undefined4 **)(iVar3 + 4);
    *piVar5 = iVar3;
    piVar5[1] = (int)puVar4;
    *puVar4 = piVar5;
    *(int **)(iVar3 + 4) = piVar5;
    iVar3 = *param_5;
    piVar5 = (int *)FUN_0090cf54(0x18);
    if (piVar5 != (int *)0xfffffff8) {
      FUN_005f4430(puVar2 + 9);
    }
    puVar4 = *(undefined4 **)(iVar3 + 4);
    piVar5[1] = (int)puVar4;
    *piVar5 = iVar3;
    *puVar4 = piVar5;
    *(int **)(iVar3 + 4) = piVar5;
  }
  return;
}



#pragma code_seg(".text$006FCE10")
int *  FUN_006fce10(undefined4 *param_1, undefined4 *param_2, int *param_3)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  piVar3 = param_3;
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (piVar3 != (int *)0x0) {
      *piVar3 = 0;
      if (DAT_00b207e4 == (int *)0x0) {
        param_3 = DAT_00b207e4;
        piVar1 = (int *)FUN_008793ec();
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x14))(0x3ae4bea3,0x3ae4beab,&param_3);
        }
        DAT_00b207e4 = param_3;
        FUN_00411870();
      }
      puVar2 = (undefined4 *)(**(code **)(**(uint**)&DAT_00b207e4 + 0xc))(0xc);
      *puVar2 = puVar2;
      puVar2[1] = puVar2;
      *piVar3 = (int)puVar2;
      FUN_006e4270(*puVar2,*(undefined4 *)*param_1,(undefined4 *)*param_1,&param_3);
    }
    piVar3 = piVar3 + 1;
  }
  return piVar3;
}



#pragma code_seg(".text$006FCEC0")
void  FUN_006fcec0(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_2;
  for (piVar4 = param_1; piVar4 != piVar2; piVar4 = piVar4 + 1) {
    FUN_00413e60();
    iVar1 = *piVar4;
    if (DAT_00b207e4 == (int *)0x0) {
      param_1 = DAT_00b207e4;
      piVar3 = (int *)FUN_008793ec();
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x14))(0x3ae4bea3,0x3ae4beab,&param_1);
      }
      DAT_00b207e4 = param_1;
      FUN_00411870();
    }
    (**(code **)(**(uint**)&DAT_00b207e4 + 0x10))(iVar1);
  }
  return;
}



/* mac: cSC4ResidentialSimulator::GetAverageEQGrid (mac 0017cef6, const) */
#pragma code_seg(".text$006FCF30")
void __fastcall FUN_006fcf30(int param_1, int _edx, undefined4 *param_2)
{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)FUN_005e55e0(0x44);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = (int)&PTR_PTR_00a80784;
    *piVar1 = (int)&PTR_FUN_00a87c20;
    piVar1[1] = (int)&PTR_FUN_00a87c04;
    *(undefined1 *)(piVar1 + 2) = 0;
    piVar1[3] = 0;
    piVar1[4] = 0x49b9e60a;
    piVar1[6] = 0;
    piVar1[0xe] = 0;
    piVar1[0xf] = 0;
    piVar1[0x10] = 0;
  }
  *param_2 = piVar1;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(*(int *)*param_2 + 0xc))();
  (**(code **)(*(int *)*param_2 + 0x24))(*(undefined4 *)(param_1 + 0x78));
  (**(code **)(*(int *)*param_2 + 0x18))(0x69d5c351);
  FUN_006f70e0(param_1 + 0x7c,param_1 + 0x48,*param_2,unaff_retaddr,param_2);
  return;
}



/* mac: cSC4ResidentialSimulator::GetAverageHQGrid (mac 0017ce5c, const) */
#pragma code_seg(".text$006FCFD0")
void __fastcall FUN_006fcfd0(int param_1, int _edx, undefined4 *param_2)
{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)FUN_005e55e0(0x44);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = (int)&PTR_PTR_00a80784;
    *piVar1 = (int)&PTR_FUN_00a87c20;
    piVar1[1] = (int)&PTR_FUN_00a87c04;
    *(undefined1 *)(piVar1 + 2) = 0;
    piVar1[3] = 0;
    piVar1[4] = 0x49b9e60a;
    piVar1[6] = 0;
    piVar1[0xe] = 0;
    piVar1[0xf] = 0;
    piVar1[0x10] = 0;
  }
  *param_2 = piVar1;
  (**(code **)(*piVar1 + 4))();
  (**(code **)(*(int *)*param_2 + 0xc))();
  (**(code **)(*(int *)*param_2 + 0x24))(*(undefined4 *)(param_1 + 0x78));
  (**(code **)(*(int *)*param_2 + 0x18))(0x69d5c360);
  FUN_006f70e0(param_1 + 0x88,param_1 + 0x48,*param_2,unaff_retaddr,param_2);
  return;
}



/* mac: cSC4ResidentialSimulator::GetOrdinanceEffectListForOccupant (mac 0017859e, fp) */
#pragma code_seg(".text$006FD070")
void  FUN_006fd070(undefined4 param_1, undefined4 param_2, int *param_3, int *param_4)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  int *piVar6;
  
  FUN_006fcb40();
  puVar1 = (undefined4 *)*param_3;
  for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    cVar5 = FUN_006f94f0(param_1,puVar2 + 2,param_2);
    if (cVar5 != '\0') {
      iVar3 = *param_4;
      piVar6 = (int *)FUN_0090cf54(0x3c);
      if (piVar6 != (int *)0xfffffff8) {
        ((uint (__fastcall*)())FUN_006fb9f0)(puVar2 + 2);
      }
      puVar4 = *(undefined4 **)(iVar3 + 4);
      *piVar6 = iVar3;
      piVar6[1] = (int)puVar4;
      *puVar4 = piVar6;
      *(int **)(iVar3 + 4) = piVar6;
    }
  }
  return;
}



/* mac: cSC4ResidentialSimulator::UpdateCoverageMap (mac 001787d8, fp) */
#pragma code_seg(".text$006FD0F0")
void __fastcall FUN_006fd0f0(int param_1, int _edx, int *param_2, int *param_3, undefined4 param_4, undefined4 param_5)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 unaff_retaddr;
  undefined4 uStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  int *piStack_8;
  
  piVar3 = param_3;
  (**(code **)(**(int **)(*param_2 + (int)param_3 * 4) + 0x6c))(0);
  piVar1 = (int *)*param_3;
  piVar8 = (int *)*piVar1;
  fStack_1c = 0.0;
  if ((char)param_5 == '\0') {
    iVar7 = *(int *)(param_1 + 0x308);
    uStack_20 = 0x292d8f9b;
    uStack_10 = 0x91b42a2;
    iVar6 = param_1 + 0x194;
    uStack_14 = 0x69220415;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x2fc);
    uStack_20 = 0xa92d8e40;
    uStack_10 = 0x691b42b3;
    iVar6 = param_1 + 0x198;
    uStack_14 = 0x8922041b;
  }
  uStack_18 = *(undefined4 *)(iVar7 + (int)piVar3 * 4);
  piStack_8 = piVar1;
  puVar4 = (undefined4 *)FUN_0090cf54(0x3c);
  *puVar4 = puVar4;
  puVar4[1] = puVar4;
  param_3 = puVar4;
  if (piVar8 != piVar1) {
    do {
      iVar7 = piVar8[2];
      FUN_006f8710(iVar7,&fStack_c,&fStack_1c,param_5,0);
      FUN_006fcb40();
      ((uint (*)())FUN_006fd070)(iVar7,uStack_20,iVar6,&param_3);
      fStack_c = 1.0;
      for (puVar2 = (undefined4 *)*puVar4; puVar2 != puVar4; puVar2 = (undefined4 *)*puVar2) {
        fStack_c = fStack_c * (float)puVar2[2];
      }
      fStack_c = fStack_1c * fStack_c;
      iVar5 = param_1 + 0xac;
      if ((char)param_5 == '\0') {
        iVar5 = param_1 + 0xb0;
      }
      FUN_006f9bf0(unaff_retaddr,param_2,iVar7,uStack_10,fStack_c,uStack_14,uStack_18,iVar5);
      piVar8 = (int *)*piVar8;
    } while (piVar8 != piStack_8);
  }
  FUN_006fcb40();
  FUN_0090cf63(puVar4);
  return;
}



/* mac: cSC4ResidentialSimulator::GetOccupantCoverage (mac 00179f4e, fp) */
#pragma code_seg(".text$006FD260")
undefined4 __fastcall FUN_006fd260(int param_1, int _edx, int *param_2, float *param_3, float *param_4, float *param_5)
{
  float *pfVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined3 uVar7;
  int iVar6;
  undefined3 extraout_var;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  bool local_65;
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  float *pfStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int aiStack_30 [4];
  int aiStack_20 [4];
  int aiStack_10 [4];
  
  piVar2 = param_2;
  uVar4 = (**(code **)(*param_2 + 0x18))();
  cVar3 = FUN_005fd480(uVar4,0x8922041b,auStack_48);
  bVar10 = cVar3 != '\0';
  if (bVar10) {
    iStack_5c = param_1 + 0x198;
    uStack_58 = 0xa92d8e40;
    uStack_60 = 0x691b42b3;
  }
  uVar5 = FUN_005fd480(uVar4,0x69220415,auStack_48);
  if ((char)uVar5 == '\0') {
    uVar7 = (undefined3)((uint)uVar5 >> 8);
    local_65 = bVar10;
    if (!bVar10) goto LAB_006fd502;
  }
  else {
    iStack_5c = param_1 + 0x194;
    local_65 = true;
    uStack_58 = 0x292d8f9b;
    uStack_60 = 0x91b42a2;
  }
  fStack_4c = 0.0;
  fStack_54 = DAT_00b4af90;
  fStack_50 = 0.0;
  uStack_40 = 0;
  uStack_44 = 0;
  iVar6 = FUN_0090cf54(0x3c);
  *(int *)iVar6 = iVar6;
  *(int *)(iVar6 + 4) = iVar6;
  param_2 = (int *)iVar6;
  FUN_007d0410();
  FUN_007d0410();
  FUN_007d0410();
  FUN_005fd4f0(uVar4,uStack_60,&fStack_4c);
  FUN_006f8710(piVar2,&uStack_60,&fStack_54,bVar10,0);
  ((uint (*)())FUN_006fc400)(uVar4,aiStack_10,aiStack_20,aiStack_30,bVar10);
  FUN_006fcb40();
  ((uint (*)())FUN_006fd070)(piVar2,uStack_58,iStack_5c,&param_2);
  FUN_006f9340(piVar2,&param_2,&fStack_50,&uStack_40,&uStack_44);
  pfStack_3c = (float *)0x0;
  iStack_38 = 0;
  uStack_34 = 0;
  *param_5 = fStack_54 * fStack_50 * fStack_4c;
  FUN_005f4760(&pfStack_3c);
  uVar8 = iStack_38 - (int)pfStack_3c >> 3;
  if (uVar8 != 0) {
    uVar9 = 1;
    *param_4 = 0.0;
    if (1 < uVar8) {
      do {
        pfVar1 = pfStack_3c + uVar9 * 2;
        if (pfVar1[1] <= *param_3 * 100.0) {
          *param_4 = *pfStack_3c * *param_5 +
                     (*pfVar1 - *pfStack_3c) * 0.01 *
                     ((pfStack_3c[1] - *param_3 * 100.0) / (pfStack_3c[1] - pfVar1[1])) * *param_5;
          break;
        }
        *pfStack_3c = *pfVar1;
        uVar9 = uVar9 + 1;
        pfStack_3c[1] = pfVar1[1];
      } while (uVar9 < uVar8);
    }
  }
  if (pfStack_3c != (float *)0x0) {
    FUN_0090cf63(pfStack_3c);
  }
  if (aiStack_30[0] != 0) {
    FUN_0090cf63(aiStack_30[0]);
  }
  if (aiStack_20[0] != 0) {
    FUN_0090cf63(aiStack_20[0]);
  }
  if (aiStack_10[0] != 0) {
    FUN_0090cf63(aiStack_10[0]);
  }
  FUN_006fcb40();
  FUN_0090cf63(iVar6);
  uVar7 = extraout_var;
LAB_006fd502:
  return CONCAT31(uVar7,local_65);
}



/* mac: cSC4ResidentialSimulator::EstimateCurrentOccupantCapacity (mac 001785fa, fp) */
#pragma code_seg(".text$006FD510")
void __fastcall FUN_006fd510(int param_1, int _edx, int *param_2, int *param_3, uint *param_4)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *local_20;
  int local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = param_2;
  local_14 = DAT_00b0d440;
  piVar3 = (int *)FUN_0090cf54(0x3c);
  *piVar3 = (int)piVar3;
  piVar3[1] = (int)piVar3;
  local_4 = 0x3f800000;
  local_10 = 0x3f800000;
  local_8 = 0x3f800000;
  local_1c = 0;
  local_20 = piVar3;
  uVar4 = (**(code **)(*param_2 + 0x18))(0x8922041b,&local_1c);
  cVar2 = FUN_005fd480(uVar4);
  uStack_c = CONCAT31((*(uint*)((char*)&uStack_c+1)),cVar2);
  if (cVar2 == '\0') {
    param_2 = (int *)(param_1 + 0x194);
    uVar4 = 0x292d8f9b;
    uStack_18 = 0x69220415;
  }
  else {
    param_2 = (int *)(param_1 + 0x198);
    uVar4 = 0xa92d8e40;
    uStack_18 = 0x8922041b;
  }
  FUN_006f8710(piVar1,&local_14,&uStack_c,uStack_c,1);
  FUN_006fcb40();
  ((uint (*)())FUN_006fd070)(piVar1,uVar4,param_2,&local_20);
  if ((int *)*piVar3 != piVar3) {
    FUN_006f9340(piVar1,&local_20,&local_4,&local_10,&local_8);
  }
  uVar4 = (**(code **)(*piVar1 + 0x18))(uStack_18,&local_1c);
  FUN_005fd480(uVar4);
  iVar5 = FUN_009eef04();
  *param_3 = iVar5;
  *param_4 = ((*(uint *)(param_1 + 0x2f4) - 1) + iVar5) / *(uint *)(param_1 + 0x2f4);
  FUN_006fcb40();
  FUN_0090cf63(piVar3);
  return;
}



#pragma code_seg(".text$006FE720")
void __fastcall FUN_006fe720(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, uint param_5, char param_6)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  uint local_4;
  
  local_4 = param_1[1] - *param_1 >> 2;
  puVar4 = &param_5;
  if (param_5 <= local_4) {
    puVar4 = &local_4;
  }
  uVar5 = *puVar4 + local_4;
  local_4 = uVar5;
  if (uVar5 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0090cf54(uVar5 * 4);
  }
  puVar2 = (undefined4 *)((uint (*)())FUN_006fce10)(*param_1,param_2,iVar1,&param_6);
  if (param_5 == 1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar3 = (undefined4 *)FUN_00413dd0(1,0);
      *puVar3 = puVar3;
      puVar3[1] = puVar3;
      *puVar2 = puVar3;
      FUN_006e4270(*puVar3,*(undefined4 *)*param_3,(undefined4 *)*param_3,&param_6);
      uVar5 = local_4;
    }
    puVar2 = puVar2 + 1;
  }
  else {
    puVar2 = (undefined4 *)((uint (*)())FUN_006fccc0)(puVar2,param_5,param_3,&param_6);
  }
  if (param_6 == '\0') {
    puVar2 = (undefined4 *)((uint (*)())FUN_006fce10)(param_2,param_1[1],puVar2,&param_6);
  }
  ((uint (*)())FUN_006fcec0)(*param_1,param_1[1],&param_6);
  if (*param_1 != 0) {
    FUN_0090cf63(*param_1);
  }
  *param_1 = iVar1;
  param_1[1] = (int)puVar2;
  param_1[2] = iVar1 + uVar5 * 4;
  return;
}



#pragma code_seg(".text$006FE840")
void __fastcall FUN_006fe840(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_4;
  
  *param_1 = &PTR_FUN_00ab2c10;
  param_1[1] = &PTR_FUN_00ab2bfc;
  param_1[2] = &PTR_FUN_00ab2be4;
  uStack_4 = param_1;
  if (param_1[0xec] != 0) {
    FUN_0090cf63(param_1[0xec]);
  }
  if (param_1[0xe8] != 0) {
    FUN_0090cf63(param_1[0xe8]);
  }
  if (param_1[0xe4] != 0) {
    FUN_0090cf63(param_1[0xe4]);
  }
  if (param_1[0xc2] != 0) {
    FUN_0090cf63(param_1[0xc2]);
  }
  if (param_1[0xbf] != 0) {
    FUN_0090cf63(param_1[0xbf]);
  }
  puVar3 = param_1 + 0xbd;
  iVar2 = 9;
  do {
    piVar1 = puVar3 + -4;
    puVar3 = puVar3 + -4;
    if (*piVar1 != 0) {
      FUN_0090cf63(*piVar1);
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00413fe0();
  ((uint (*)())FUN_006fcec0)(param_1[0x6d],param_1[0x6e],(int)&uStack_4 + 3);
  if (param_1[0x6d] != 0) {
    FUN_0090cf63(param_1[0x6d]);
  }
  ((uint (*)())FUN_006fcec0)(param_1[0x6a],param_1[0x6b],(int)&uStack_4 + 3);
  if (param_1[0x6a] != 0) {
    FUN_0090cf63(param_1[0x6a]);
  }
  FUN_00413fe0();
  FUN_00413fe0();
  FUN_00413fe0();
  FUN_006fcb40();
  if (param_1[0x66] != 0) {
    FUN_0090cf63(param_1[0x66]);
  }
  FUN_006fcb40();
  if (param_1[0x65] != 0) {
    FUN_0090cf63(param_1[0x65]);
  }
  if (param_1[0x5a] != 0) {
    FUN_0090cf63(param_1[0x5a]);
  }
  if (param_1[0x56] != 0) {
    FUN_0090cf63(param_1[0x56]);
  }
  if (param_1[0x52] != 0) {
    FUN_0090cf63(param_1[0x52]);
  }
  if (param_1[0x42] != 0) {
    FUN_0090cf63(param_1[0x42]);
  }
  if (param_1[0x3e] != 0) {
    FUN_0090cf63(param_1[0x3e]);
  }
  if (param_1[0x3a] != 0) {
    FUN_0090cf63(param_1[0x3a]);
  }
  if (param_1[0x19] != 0) {
    FUN_0090cf63(param_1[0x19]);
  }
  if (param_1[0x16] != 0) {
    FUN_0090cf63(param_1[0x16]);
  }
  return;
}



/* mac: cSC4ResidentialSimulator::Init (mac 0017cf8c, const) */
#pragma code_seg(".text$006FEADD")
undefined4 __fastcall FUN_006feadd(int param_1)
{
  uint stack0xffffffe8;
  uint stack0xfffffff8;

  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int *unaff_EBX;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  bool in_ZF;
  bool bVar7;
  int *piVar8;
  int iVar9;
  int iStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  piVar1 = DAT_00b43cec;
  if (in_ZF) {
    DAT_00b4af8c = 1;
  }
  if (*(int **)(param_1 + 0x18) == unaff_EBX) {
    *(int **)(param_1 + 0x18) = DAT_00b43cec;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = DAT_00b43d68;
  if (*(int **)(param_1 + 0x20) == unaff_EBX) {
    *(int **)(param_1 + 0x20) = DAT_00b43d68;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = DAT_00b43d0c;
  if (*(int **)(param_1 + 0x1c) == unaff_EBX) {
    *(int **)(param_1 + 0x1c) = DAT_00b43d0c;
    (**(code **)(*piVar1 + 4))();
  }
  if (*(int **)(param_1 + 0x28) == unaff_EBX) {
    piVar1 = (int *)(**(code **)(**(uint**)&DAT_00b43d68 + 0x80))();
    *(int **)(param_1 + 0x28) = piVar1;
    (**(code **)(*piVar1 + 4))();
    piVar1 = (int *)(**(code **)(**(uint**)&DAT_00b43d68 + 0x80))();
    *(int **)(param_1 + 0x2c) = piVar1;
    (**(code **)(*piVar1 + 4))();
    piVar1 = (int *)(**(code **)(**(uint**)&DAT_00b43d68 + 0x80))();
    *(int **)(param_1 + 0x30) = piVar1;
    (**(code **)(*piVar1 + 4))();
  }
  if (*(int **)(param_1 + 0x24) == unaff_EBX) {
    piVar1 = (int *)(**(code **)(**(uint**)&DAT_00b43d74 + 0x18))();
    *(int **)(param_1 + 0x24) = piVar1;
    if (piVar1 == unaff_EBX) {
      return 0;
    }
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = DAT_00b43ccc;
  if (*(int **)(param_1 + 0x14) == unaff_EBX) {
    bVar7 = DAT_00b43ccc == unaff_EBX;
    *(int **)(param_1 + 0x14) = DAT_00b43ccc;
    if (bVar7) {
      return 0;
    }
    (**(code **)(*piVar1 + 4))();
    (**(code **)(**(int **)(param_1 + 0x14) + 0x14))();
    iStack_1c = 0x6febee;
    (**(code **)(**(int **)(param_1 + 0x14) + 0x14))();
  }
  if (*(int **)(param_1 + 0xd0) == unaff_EBX) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xd0))();
    *(int **)(param_1 + 0xd0) = piVar1;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = DAT_00b43d5c;
  if (DAT_00b43d5c == unaff_EBX) {
    return 0;
  }
  FUN_00408480();
  iVar9 = param_1 + 4;
  uStack_20 = 0x6fec3a;
  iStack_1c = iVar9;
  (**(code **)(*piVar1 + 0x4c))();
  uStack_20 = 2;
  puStack_24 = &stack0xfffffff8;
  iStack_28 = 10;
  (**(code **)(*piVar1 + 0x4c))(iVar9);
  (**(code **)(*piVar1 + 0x4c))(iVar9,6,&stack0xffffffe8,2);
  piVar8 = &iStack_28;
  (**(code **)(*piVar1 + 0x4c))(iVar9,4,piVar8,2);
  piVar1 = DAT_00b43dc0;
  iVar4 = -0x35aba336;
  iVar9 = 9;
  do {
    (**(code **)(*piVar1 + 0x34))(iVar4 + -0x1f,2);
    (**(code **)(*piVar1 + 0x34))(iVar4,2);
    iVar4 = iVar4 + 1;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  (**(code **)(*piVar1 + 0x34))(0x4a8a3fe2,2);
  (**(code **)(*piVar1 + 0x34))(0x4a8a3fe5,2);
  cVar3 = (char)unaff_EBX;
  if (*(char *)(param_1 + 0xd) == cVar3) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 0x3c))();
    uVar2 = (**(code **)(*piVar1 + 0x28))();
    *(undefined4 *)(param_1 + 0x44) = uVar2;
    *(int **)(param_1 + 0xa4) = unaff_EBX;
    *(int **)(param_1 + 0xa8) = unaff_EBX;
    *(undefined4 *)(param_1 + 0x78) = uVar2;
    *(int **)(param_1 + 0x94) = unaff_EBX;
    *(undefined1 *)(param_1 + 0xd) = 1;
  }
  if (*(char *)(param_1 + 0xc) == cVar3) {
    ((uint (__fastcall*)())FUN_006fbab0)();
    FUN_006fe0f0(param_1 + 0x194,param_1 + 0x198);
  }
  if (*(int **)(param_1 + 0x40) == unaff_EBX) {
    piVar1 = (int *)FUN_005e55e0(0x44);
    if (piVar1 == unaff_EBX) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[1] = (int)&PTR_PTR_00a80784;
      *piVar1 = (int)&PTR_FUN_00a878c0;
      piVar1[1] = (int)&PTR_FUN_00a878a4;
      *(char *)(piVar1 + 2) = cVar3;
      piVar1[3] = (int)unaff_EBX;
      piVar1[4] = 0x49b9e602;
      piVar1[6] = (int)unaff_EBX;
      piVar1[0xe] = (int)unaff_EBX;
      piVar1[0xf] = (int)unaff_EBX;
      piVar1[0x10] = (int)unaff_EBX;
    }
    *(int **)(param_1 + 0x40) = piVar1;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(**(int **)(param_1 + 0x40) + 0xc))();
    (**(code **)(**(int **)(param_1 + 0x40) + 0x24))(*(undefined4 *)(param_1 + 0x34));
    (**(code **)(**(int **)(param_1 + 0x40) + 0x18))(0x49d5bc96);
  }
  if (*(int **)(param_1 + 0x3c) == unaff_EBX) {
    piVar1 = (int *)FUN_005e55e0(0x44);
    if (piVar1 == unaff_EBX) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[1] = (int)&PTR_PTR_00a80784;
      *piVar1 = (int)&PTR_FUN_00a878c0;
      piVar1[1] = (int)&PTR_FUN_00a878a4;
      *(char *)(piVar1 + 2) = cVar3;
      piVar1[3] = (int)unaff_EBX;
      piVar1[4] = 0x49b9e602;
      piVar1[6] = (int)unaff_EBX;
      piVar1[0xe] = (int)unaff_EBX;
      piVar1[0xf] = (int)unaff_EBX;
      piVar1[0x10] = (int)unaff_EBX;
    }
    *(int **)(param_1 + 0x3c) = piVar1;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(**(int **)(param_1 + 0x3c) + 0xc))();
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x24))(*(undefined4 *)(param_1 + 0x34));
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x18))(0x49d5bca6);
  }
  if (*(int **)(param_1 + 0x38) == unaff_EBX) {
    piVar1 = (int *)FUN_005e55e0(0x44);
    if (piVar1 == unaff_EBX) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[1] = (int)&PTR_PTR_00a80784;
      *piVar1 = (int)&PTR_FUN_00a878c0;
      piVar1[1] = (int)&PTR_FUN_00a878a4;
      *(char *)(piVar1 + 2) = cVar3;
      piVar1[3] = (int)unaff_EBX;
      piVar1[4] = 0x49b9e602;
      piVar1[6] = (int)unaff_EBX;
      piVar1[0xe] = (int)unaff_EBX;
      piVar1[0xf] = (int)unaff_EBX;
      piVar1[0x10] = (int)unaff_EBX;
    }
    *(int **)(param_1 + 0x38) = piVar1;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(**(int **)(param_1 + 0x38) + 0xc))();
    (**(code **)(**(int **)(param_1 + 0x38) + 0x24))(*(undefined4 *)(param_1 + 0x34));
    (**(code **)(**(int **)(param_1 + 0x38) + 0x18))(0x49d5bcb7);
  }
  puVar6 = (undefined4 *)(param_1 + 0x48);
  if (*(int **)(param_1 + 0x48) == unaff_EBX) {
    iVar9 = 0;
    do {
      piVar1 = (int *)FUN_005e55e0(0x44);
      if (piVar1 == unaff_EBX) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1[1] = (int)&PTR_PTR_00a80784;
        *piVar1 = (int)&PTR_FUN_00a87d40;
        piVar1[1] = (int)&PTR_FUN_00a87d24;
        *(char *)(piVar1 + 2) = cVar3;
        piVar1[3] = (int)unaff_EBX;
        piVar1[4] = 0x49b9e604;
        piVar1[6] = (int)unaff_EBX;
        piVar1[0xe] = (int)unaff_EBX;
        piVar1[0xf] = (int)unaff_EBX;
        piVar1[0x10] = (int)unaff_EBX;
      }
      *puVar6 = piVar1;
      (**(code **)(*piVar1 + 4))();
      (**(code **)(*(int *)*puVar6 + 0xc))();
      (**(code **)(*(int *)*puVar6 + 0x24))(*(undefined4 *)(param_1 + 0x44));
      (**(code **)(*(int *)*puVar6 + 0x18))(iVar9 + 0x69d5c2a0);
      iVar9 = iVar9 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar9 < 3);
  }
  if (*(int **)(param_1 + 0x54) == unaff_EBX) {
    piVar1 = (int *)FUN_005e55e0(0x44);
    if (piVar1 == unaff_EBX) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[1] = (int)&PTR_PTR_00a80784;
      *piVar1 = (int)&PTR_FUN_00a878c0;
      piVar1[1] = (int)&PTR_FUN_00a878a4;
      *(char *)(piVar1 + 2) = cVar3;
      piVar1[3] = (int)unaff_EBX;
      piVar1[4] = 0x49b9e602;
      piVar1[6] = (int)unaff_EBX;
      piVar1[0xe] = (int)unaff_EBX;
      piVar1[0xf] = (int)unaff_EBX;
      piVar1[0x10] = (int)unaff_EBX;
    }
    *(int **)(param_1 + 0x54) = piVar1;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(**(int **)(param_1 + 0x54) + 0xc))();
    (**(code **)(**(int **)(param_1 + 0x54) + 0x24))(*(undefined4 *)(param_1 + 0x44));
    (**(code **)(**(int **)(param_1 + 0x54) + 0x18))(0x69d5c303);
  }
  if (((int *)**(undefined4 **)(param_1 + 0x58) == unaff_EBX) &&
     (uVar5 = 0, *(int *)(param_1 + 0x5c) - (int)*(undefined4 **)(param_1 + 0x58) >> 2 != 0)) {
    do {
      piVar1 = (int *)FUN_005e55e0(0x44);
      if (piVar1 == unaff_EBX) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1[1] = (int)&PTR_PTR_00a80784;
        *piVar1 = (int)&PTR_FUN_00a878c0;
        piVar1[1] = (int)&PTR_FUN_00a878a4;
        *(char *)(piVar1 + 2) = cVar3;
        piVar1[3] = (int)unaff_EBX;
        piVar1[4] = 0x49b9e602;
        piVar1[6] = (int)unaff_EBX;
        piVar1[0xe] = (int)unaff_EBX;
        piVar1[0xf] = (int)unaff_EBX;
        piVar1[0x10] = (int)unaff_EBX;
      }
      *(int **)(*(int *)(param_1 + 0x58) + uVar5 * 4) = piVar1;
      (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + uVar5 * 4) + 4))();
      (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + uVar5 * 4) + 0xc))();
      (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + uVar5 * 4) + 0x24))
                (*(undefined4 *)(param_1 + 0x44));
      (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + uVar5 * 4) + 0x18))((&DAT_00ab2b7c)[uVar5])
      ;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 2));
  }
  if (((int *)**(undefined4 **)(param_1 + 100) == unaff_EBX) &&
     (uVar5 = 0, *(int *)(param_1 + 0x68) - (int)*(undefined4 **)(param_1 + 100) >> 2 != 0)) {
    do {
      piVar1 = (int *)FUN_005e55e0(0x44);
      if (piVar1 == unaff_EBX) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1[1] = (int)&PTR_PTR_00a80784;
        *piVar1 = (int)&PTR_FUN_00a878c0;
        piVar1[1] = (int)&PTR_FUN_00a878a4;
        *(char *)(piVar1 + 2) = cVar3;
        piVar1[3] = (int)unaff_EBX;
        piVar1[4] = 0x49b9e602;
        piVar1[6] = (int)unaff_EBX;
        piVar1[0xe] = (int)unaff_EBX;
        piVar1[0xf] = (int)unaff_EBX;
        piVar1[0x10] = (int)unaff_EBX;
      }
      *(int **)(*(int *)(param_1 + 100) + uVar5 * 4) = piVar1;
      (**(code **)(**(int **)(*(int *)(param_1 + 100) + uVar5 * 4) + 4))();
      (**(code **)(**(int **)(*(int *)(param_1 + 100) + uVar5 * 4) + 0xc))();
      (**(code **)(**(int **)(*(int *)(param_1 + 100) + uVar5 * 4) + 0x24))
                (*(undefined4 *)(param_1 + 0x44));
      (**(code **)(**(int **)(*(int *)(param_1 + 100) + uVar5 * 4) + 0x18))((&DAT_00ab2ba4)[uVar5]);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(param_1 + 0x68) - *(int *)(param_1 + 100) >> 2));
  }
  if (*(int **)(param_1 + 0x70) == unaff_EBX) {
    piVar1 = (int *)FUN_005e55e0(0x44);
    if (piVar1 == unaff_EBX) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[1] = (int)&PTR_PTR_00a80784;
      *piVar1 = (int)&PTR_FUN_00a87c20;
      piVar1[1] = (int)&PTR_FUN_00a87c04;
      *(char *)(piVar1 + 2) = cVar3;
      piVar1[3] = (int)unaff_EBX;
      piVar1[4] = 0x49b9e60a;
      piVar1[6] = (int)unaff_EBX;
      piVar1[0xe] = (int)unaff_EBX;
      piVar1[0xf] = (int)unaff_EBX;
      piVar1[0x10] = (int)unaff_EBX;
    }
    *(int **)(param_1 + 0x70) = piVar1;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(**(int **)(param_1 + 0x70) + 0xc))();
    (**(code **)(**(int **)(param_1 + 0x70) + 0x24))(*(undefined4 *)(param_1 + 0x44));
    (**(code **)(**(int **)(param_1 + 0x70) + 0x18))(0x69d5c324);
  }
  if (*(int **)(param_1 + 0x74) == unaff_EBX) {
    piVar1 = (int *)FUN_005e55e0(0x44);
    if (piVar1 == unaff_EBX) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1[1] = (int)&PTR_PTR_00a80784;
      *piVar1 = (int)&PTR_FUN_00a87c20;
      piVar1[1] = (int)&PTR_FUN_00a87c04;
      *(char *)(piVar1 + 2) = cVar3;
      piVar1[3] = (int)unaff_EBX;
      piVar1[4] = 0x49b9e60a;
      piVar1[6] = (int)unaff_EBX;
      piVar1[0xe] = (int)unaff_EBX;
      piVar1[0xf] = (int)unaff_EBX;
      piVar1[0x10] = (int)unaff_EBX;
    }
    *(int **)(param_1 + 0x74) = piVar1;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(**(int **)(param_1 + 0x74) + 0xc))();
    (**(code **)(**(int **)(param_1 + 0x74) + 0x24))(*(undefined4 *)(param_1 + 0x44));
    (**(code **)(**(int **)(param_1 + 0x74) + 0x18))(0x69d5c330);
  }
  puVar6 = (undefined4 *)(param_1 + 0x7c);
  if (*(int **)(param_1 + 0x7c) == unaff_EBX) {
    iVar9 = 0;
    do {
      piVar1 = (int *)FUN_005e55e0(0x44);
      if (piVar1 == unaff_EBX) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1[1] = (int)&PTR_PTR_00a80784;
        *piVar1 = (int)&PTR_FUN_00a87c20;
        piVar1[1] = (int)&PTR_FUN_00a87c04;
        *(char *)(piVar1 + 2) = cVar3;
        piVar1[3] = (int)unaff_EBX;
        piVar1[4] = 0x49b9e60a;
        piVar1[6] = (int)unaff_EBX;
        piVar1[0xe] = (int)unaff_EBX;
        piVar1[0xf] = (int)unaff_EBX;
        piVar1[0x10] = (int)unaff_EBX;
      }
      *puVar6 = piVar1;
      (**(code **)(*piVar1 + 4))();
      (**(code **)(*(int *)*puVar6 + 0xc))();
      (**(code **)(*(int *)*puVar6 + 0x24))(*(undefined4 *)(param_1 + 0x78));
      (**(code **)(*(int *)*puVar6 + 0x18))(iVar9 + 0x69d5c2d0);
      iVar9 = iVar9 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar9 < 3);
  }
  puVar6 = (undefined4 *)(param_1 + 0x88);
  if (*(int **)(param_1 + 0x88) == unaff_EBX) {
    iVar9 = 0;
    do {
      piVar1 = (int *)FUN_005e55e0(0x44);
      if (piVar1 == unaff_EBX) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1[1] = (int)&PTR_PTR_00a80784;
        *piVar1 = (int)&PTR_FUN_00a87c20;
        piVar1[1] = (int)&PTR_FUN_00a87c04;
        *(char *)(piVar1 + 2) = cVar3;
        piVar1[3] = (int)unaff_EBX;
        piVar1[4] = 0x49b9e60a;
        piVar1[6] = (int)unaff_EBX;
        piVar1[0xe] = (int)unaff_EBX;
        piVar1[0xf] = (int)unaff_EBX;
        piVar1[0x10] = (int)unaff_EBX;
      }
      *puVar6 = piVar1;
      (**(code **)(*piVar1 + 4))();
      (**(code **)(*(int *)*puVar6 + 0xc))();
      (**(code **)(*(int *)*puVar6 + 0x24))(*(undefined4 *)(param_1 + 0x78));
      (**(code **)(*(int *)*puVar6 + 0x18))(iVar9 + 0x69d5c2e0);
      iVar9 = iVar9 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar9 < 3);
  }
  if (*(int **)(param_1 + 0x120) == unaff_EBX) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xd0) + 100))(0x9188f42,0x6a357b7f);
    *(int **)(param_1 + 0x120) = piVar1;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(**(int **)(param_1 + 0x120) + 0x14))(0x6a3ff01c,0xca493a56);
    (**(code **)(**(int **)(param_1 + 0x120) + 0x34))(param_1 + 0xd8);
    (**(code **)(**(int **)(param_1 + 0x120) + 0x2c))(param_1 + 0x128);
  }
  if (*(int **)(param_1 + 0x124) == unaff_EBX) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xd0) + 100))(0xaa538cb3,0x6a357b7f);
    *(int **)(param_1 + 0x124) = piVar1;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(**(int **)(param_1 + 0x124) + 0x14))(0x6a3ff01c,0xca538d98);
    (**(code **)(**(int **)(param_1 + 0x124) + 0x34))(param_1 + 0xd8);
    (**(code **)(**(int **)(param_1 + 0x124) + 0x2c))(&DAT_00b0d440);
    (**(code **)(**(int **)(param_1 + 0x124) + 0x44))(1,1);
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x124) + 0x50))(1);
    (**(code **)(*piVar1 + 0x48))(1);
  }
  if (*(int **)(param_1 + 0x180) == unaff_EBX) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xd0) + 100))(0x9188f4c,0x6a357b7f);
    *(int **)(param_1 + 0x180) = piVar1;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(**(int **)(param_1 + 0x180) + 0x14))(0x6a3ff01c,0x6a493a66);
    (**(code **)(**(int **)(param_1 + 0x180) + 0x34))(param_1 + 0x138);
    (**(code **)(**(int **)(param_1 + 0x180) + 0x2c))(param_1 + 0x188);
  }
  if (*(int **)(param_1 + 0x184) == unaff_EBX) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xd0) + 100))(0x4a538cc6,0x6a357b7f);
    *(int **)(param_1 + 0x184) = piVar1;
    (**(code **)(*piVar1 + 4))();
    (**(code **)(**(int **)(param_1 + 0x184) + 0x14))(0x6a3ff01c,0x8a538dac);
    (**(code **)(**(int **)(param_1 + 0x184) + 0x34))(param_1 + 0x138);
    (**(code **)(**(int **)(param_1 + 0x184) + 0x2c))(&DAT_00b0d440);
    (**(code **)(**(int **)(param_1 + 0x184) + 0x44))(1,1);
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x184) + 0x50))(1);
    (**(code **)(*piVar1 + 0x48))(1);
  }
  iVar9 = (**(code **)(**(int **)(param_1 + 0x48) + 0x34))();
  iVar4 = (**(code **)(**(int **)(param_1 + 0x48) + 0x30))();
  *(int *)(param_1 + 0x338) = (int)unaff_EBX;
  *(undefined4 *)(param_1 + 0x33c) = 0;
  *(int *)(param_1 + 0x340) = iVar4 + -1;
  *(int *)(param_1 + 0x344) = iVar9 + -1;
  iVar9 = *(int *)(param_1 + 0x338);
  if (*(int *)(param_1 + 0x340) < iVar9) {
    *(int *)(param_1 + 0x340) = iVar9;
  }
  if (*(int *)(param_1 + 0x344) < *(int *)(param_1 + 0x33c)) {
    *(int *)(param_1 + 0x344) = *(int *)(param_1 + 0x33c);
  }
  *(int **)(param_1 + 0x32c) = unaff_EBX;
  *(int **)(param_1 + 0x330) = unaff_EBX;
  *(char *)(param_1 + 0x328) = cVar3;
  if (((((int)unaff_EBX < *(int *)(param_1 + 0x338)) || ((int)unaff_EBX < *(int *)(param_1 + 0x33c))
       ) || (*(int *)(param_1 + 0x340) < (int)unaff_EBX)) ||
     (*(int *)(param_1 + 0x344) < (int)unaff_EBX)) {
    *(undefined1 *)(param_1 + 0x328) = 2;
  }
  FUN_006fc0c0(param_1 + 0x350);
  *(int **)(param_1 + 0x348) = unaff_EBX;
  *(int **)(param_1 + 0x34c) = unaff_EBX;
  *(undefined1 *)(param_1 + 0xc) = 1;
  if (piVar8 != unaff_EBX) {
    FUN_0090cf63(piVar8);
  }
  return 1;
}



/* mac: cSC4ResidentialSimulator::DoMessage (mac 0017febc, fp) */
#pragma code_seg(".text$00700350")
undefined4 __fastcall FUN_00700350(int param_1, int _edx, int *param_2)
{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *unaff_EBX;
  
  piVar1 = param_2;
  uVar3 = (**(code **)(*param_2 + 0x10))();
  if (uVar3 < 0x66956817) {
    if (uVar3 == 0x66956816) {
      if (*(int *)(param_1 + 0x90) == 10) {
        *(undefined1 *)(param_1 + 0x9c) = 0;
        *(undefined4 *)(param_1 + 0x90) = 0;
        return 1;
      }
      *(undefined1 *)(param_1 + 0x9c) = 1;
      return 0x66956801;
    }
    if ((uVar3 != 0x66956810) && (uVar3 == 0x66956814)) {
      uVar4 = FUN_006ff520(5);
      return uVar4;
    }
  }
  else if ((0x99ef1141 < uVar3) && (uVar3 < 0x99ef1144)) {
    iVar5 = (**(code **)(*piVar1 + 0x4c))();
    if (iVar5 == 0x278128a0) {
      puVar6 = (undefined4 *)(**(code **)(*piVar1 + 0x28))();
      param_2 = (int *)0x0;
      cVar2 = (**(code **)*puVar6)(0x87dda3a9,&param_2);
      if (cVar2 != '\0') {
        FUN_006fb120(unaff_EBX,uVar3 == 0x99ef1142);
        (**(code **)(*unaff_EBX + 8))();
      }
    }
  }
  return 1;
}



#pragma code_seg(".text$00700490")
void  FUN_00700490()
{
  int *piVar1;
  undefined4 unaff_retaddr;
  int *local_8 [2];
  
  if (DAT_00b207e4 == (int *)0x0) {
    local_8[0] = DAT_00b207e4;
    piVar1 = (int *)FUN_008793ec();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(0x3ae4bea3,0x3ae4beab,local_8);
    }
    DAT_00b207e4 = local_8[0];
    FUN_00411870();
  }
  local_8[0] = (int *)(**(code **)(**(uint**)&DAT_00b207e4 + 0xc))(0xc);
  *local_8[0] = (int)local_8[0];
  local_8[0][1] = (int)local_8[0];
  FUN_00700430(unaff_retaddr,local_8);
  FUN_00413fe0();
  return;
}



#pragma code_seg(".text$00700510")
/* WARNING: Removing unreachable block (ram,0x0070088c) */ /* WARNING: Removing unreachable block (ram,0x0070090b) */ undefined4 * __fastcall FUN_00700510(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_4;
  
  param_1[1] = &PTR_PTR_00a81174;
  param_1[2] = &PTR_PTR_00a80784;
  *param_1 = &PTR_FUN_00ab2c10;
  param_1[1] = &PTR_FUN_00ab2bfc;
  param_1[2] = &PTR_FUN_00ab2be4;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 1;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x15] = 0;
  param_1[0x11] = 4;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  piVar1 = param_1 + 0x16;
  piVar2 = param_1 + 0x19;
  param_1[0x1e] = 4;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x28) = 1;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  FUN_00913a5c(0xffffffff);
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x39] = 0;
  FUN_007d0410();
  FUN_007d0410();
  FUN_007d0410();
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x51] = 0;
  FUN_007d0410();
  FUN_007d0410();
  FUN_007d0410();
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[0x65] = 0;
  iVar3 = FUN_0090cf54(0x3c);
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = iVar3;
  param_1[0x65] = iVar3;
  param_1[0x66] = 0;
  iVar3 = FUN_0090cf54(0x3c);
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = iVar3;
  param_1[0x66] = iVar3;
  param_1[0x67] = 0;
  iVar3 = FUN_00413dd0(1,0);
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = iVar3;
  param_1[0x67] = iVar3;
  param_1[0x68] = 0;
  iVar3 = FUN_00413dd0(1,0);
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = iVar3;
  param_1[0x68] = iVar3;
  param_1[0x69] = 0;
  iVar3 = FUN_00413dd0(1,0);
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = iVar3;
  param_1[0x69] = iVar3;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  iVar3 = FUN_00413dd0(1,0);
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = iVar3;
  param_1[0x70] = iVar3;
  local_4 = 9;
  do {
    FUN_007d0410();
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[0xc9] = 0;
  param_1[0xcd] = 1;
  param_1[0xce] = 0x80000000;
  param_1[0xcf] = 0x80000000;
  param_1[0xd0] = 0x7fffffff;
  param_1[0xd1] = 0x7fffffff;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  *(undefined1 *)(param_1 + 0xca) = 0;
  if ((((0 < (int)param_1[0xce]) || (0 < (int)param_1[0xcf])) || ((int)param_1[0xd0] < 0)) ||
     ((int)param_1[0xd1] < 0)) {
    *(undefined1 *)(param_1 + 0xca) = 2;
  }
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  FUN_007d0410();
  FUN_007d0410();
  FUN_007d0410();
  *(undefined1 *)(param_1 + 0xf0) = 0;
  param_1[0xf1] = 0;
  *(undefined1 *)(param_1 + 0xf2) = 0;
  *(undefined1 *)((int)param_1 + 0x3c9) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  uVar4 = param_1[0x17] - *piVar1 >> 2;
  local_4 = 0;
  if (uVar4 < 8) {
    FUN_004fba20(param_1[0x17],7 - uVar4,&local_4);
  }
  else {
    param_1[0x17] = *piVar1 + 0x1c;
  }
  ((uint (*)())FUN_00700490)(7);
  *(undefined4 *)*piVar1 = 0;
  *(undefined4 *)(*piVar1 + 4) = 0;
  *(undefined4 *)(*piVar1 + 8) = 0;
  *(undefined4 *)(*piVar1 + 0xc) = 0;
  *(undefined4 *)(*piVar1 + 0x10) = 0;
  *(undefined4 *)(*piVar1 + 0x14) = 0;
  *(undefined4 *)(*piVar1 + 0x18) = 0;
  uVar4 = param_1[0x1a] - *piVar2 >> 2;
  local_4 = 0;
  if (uVar4 < 4) {
    FUN_004fba20(param_1[0x1a],3 - uVar4,&local_4);
  }
  else {
    param_1[0x1a] = *piVar2 + 0xc;
  }
  ((uint (*)())FUN_00700490)(3);
  *(undefined4 *)*piVar2 = 0;
  *(undefined4 *)(*piVar2 + 4) = 0;
  *(undefined4 *)(*piVar2 + 8) = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  *(undefined1 *)(param_1 + 0xca) = 0;
  if (((0 < (int)param_1[0xce]) || (0 < (int)param_1[0xcf])) ||
     (((int)param_1[0xd0] < 0 || ((int)param_1[0xd1] < 0)))) {
    *(undefined1 *)(param_1 + 0xca) = 2;
  }
  return param_1;
}


