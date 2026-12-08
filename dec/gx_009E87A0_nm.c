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
undefined4 * __fastcall FUN_009e87a0(undefined4 *param_1, int _edx, undefined2 *param_2, undefined2 *param_3);
uint * __fastcall FUN_009e8810(uint *param_1, int _edx, undefined2 *param_2, undefined2 *param_3);
void  FUN_009e8924();
void  FUN_009e89a0(int param_1, int param_2, undefined2 *param_3);
void __fastcall FUN_009e89d0(undefined4 *param_1);
undefined4 __fastcall FUN_009e89e0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_009e8a70(undefined4 param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_009e8a90(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void  FUN_009e8b60();
undefined4 * __fastcall FUN_009e8bf0(undefined4 *param_1);
void __fastcall FUN_009e8c70(undefined4 *param_1);
void __fastcall FUN_009e8d50(undefined4 *param_1);
undefined4 __fastcall FUN_009e8d60(undefined4 param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_009e8d80(undefined4 param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_009e8da0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_009e8ed0(void *param_1, int _edx, int param_2);
void __fastcall FUN_009e9550(undefined4 *param_1);
void  FUN_009e9570();
undefined4 __fastcall FUN_009e9580(undefined4 param_1, int _edx, byte param_2);
int * __fastcall FUN_009e98b0(int param_1, int _edx, byte param_2);
int __fastcall FUN_009e98e0(int param_1, int _edx, short *param_2, int param_3);
int __fastcall FUN_009e99d0(int *param_1, int _edx, undefined4 *param_2, int param_3);
int __fastcall FUN_009e9a80(int *param_1, int _edx, undefined4 param_2, int param_3);
undefined4 * __fastcall FUN_009e9f90(undefined4 *param_1);
void __fastcall FUN_009ea2b0(undefined4 *param_1);
undefined4 * __fastcall FUN_009ea730(int param_1, int _edx, undefined4 *param_2, int param_3, undefined4 param_4);
undefined4 __fastcall FUN_009ea850(undefined4 param_1, int _edx, byte param_2);
uint __fastcall FUN_009ea870(int param_1);
ushort __fastcall FUN_009eaa00(int param_1, int _edx, ushort param_2);
int * __fastcall FUN_009eaea0(int *param_1, int _edx, undefined4 param_2, int param_3);
int * __fastcall FUN_009eaf30(int *param_1, int _edx, undefined4 param_2, int param_3);
uint FUN_00408000();
uint FUN_00408050();
uint FUN_005e5620();
uint FUN_0090e3bf();
uint FUN_009dc730();
uint FUN_009dc790();
uint FUN_009dcb10();
uint FUN_009dcdb0();
uint FUN_009dcf80();
uint FUN_009dcfc0();
uint FUN_009dd1d0();
uint FUN_009dd650();
uint FUN_009dd830();
uint FUN_009dd850();
uint FUN_009dd870();
uint FUN_009dd880();
uint FUN_009dd8b0();
uint FUN_009df080();
uint FUN_009e84d0();
uint FUN_009e8b40();
uint FUN_009e9060();
uint FUN_009e9330();
uint FUN_009e9420();
uint FUN_009e9500();
uint FUN_009e95e0();
uint FUN_009e9e00();
uint FUN_009e9e80();
uint FUN_009ea070();
uint FUN_009ea1e0();
uint FUN_009ea7f0();
uint FUN_00a6fb40();
uint FUN_00a6fb6f();
uint FUN_00a6fb9f();
uint FUN_00a6fbbb();
uint FUN_00a6fbdb();
uint FUN_00a6fc06();
uint FUN_00a6fc37();
uint FUN_00a6fc58();
uint FUN_00a6fc80();
uint FUN_00a6fc98();
uint FUN_00a6fcea();
uint FUN_00a6fd1a();
extern undefined DAT_00ae4de8;
extern undefined DAT_00ae4df0;
extern undefined DAT_00b0419c;
extern undefined DAT_00b17dc0;
extern undefined DAT_00b17dcc;
extern undefined DAT_00bac150;
extern undefined PTR_FUN_00ae4ca4;
extern undefined PTR_FUN_00ae4cbc;
extern undefined PTR_FUN_00ae4ccc;
extern undefined PTR_FUN_00ae4cdc;
extern undefined PTR_FUN_00ae4d28;
extern undefined PTR_FUN_00ae4d64;
extern undefined PTR_FUN_00ae4da8;

#pragma code_seg(".text$009E87A0")
undefined4 * __fastcall FUN_009e87a0(undefined4 *param_1, int _edx, undefined2 *param_2, undefined2 *param_3)
{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)*param_1;
  puVar1 = param_2;
  if (param_2 != param_3) {
    while (puVar2 != (undefined2 *)param_1[1]) {
      *puVar2 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
      if (puVar1 == param_3) {
        FUN_0090e3bf(puVar2,param_1[1]);
        return param_1;
      }
    }
    if (puVar1 != param_3) {
      ((uint (__fastcall*)())FUN_009e8810)(puVar1,param_3,&param_2);
      return param_1;
    }
  }
  FUN_0090e3bf(puVar2,param_1[1]);
  return param_1;
}



#pragma code_seg(".text$009E8810")
uint * __fastcall FUN_009e8810(uint *param_1, int _edx, undefined2 *param_2, undefined2 *param_3)
{
  uint stack0xffffffd4;

  undefined1 *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint uVar6;
  uint local_20;
  uint local_1c;
  undefined1 local_15;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00a6fb40;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffd4;
  if (param_2 != param_3) {
    uVar5 = (int)(param_1[1] - *param_1) >> 1;
    uVar6 = (int)param_3 - (int)param_2 >> 1;
    local_1c = uVar5;
    if ((0x7ffffffe < uVar6) ||
       (ExceptionList = &local_10, puVar1 = &stack0xffffffd4, 0x7ffffffe - uVar6 < uVar5)) {
      ExceptionList = &local_10;
      FUN_009dd1d0("basic_string");
      puVar1 = local_14;
    }
    local_14 = puVar1;
    if (((int)(param_1[2] - *param_1) >> 1) - 1U < uVar6 + uVar5) {
      local_20 = uVar6;
      puVar2 = &local_20;
      if (uVar6 <= uVar5) {
        puVar2 = &local_1c;
      }
      local_20 = *puVar2 + 1 + uVar5;
      if (local_20 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_009dcf80(local_20 * 2);
      }
      local_15 = (*(uchar*)((char*)&param_2+3));
      local_8 = 0;
      local_1c = uVar5;
      uVar3 = ((uint (*)())FUN_009e89a0)(*param_1,param_1[1],uVar5,&local_15);
      local_15 = (*(uchar*)((char*)&param_2+3));
      puVar4 = (undefined2 *)((uint (*)())FUN_009e89a0)(param_2,param_3,uVar3,&local_15);
      *puVar4 = 0;
      uVar6 = *param_1;
      if (uVar6 != 0) {
        FUN_009dcfc0(uVar6,((int)(param_1[2] - uVar6) >> 1) << 1);
      }
      *param_1 = uVar5;
      param_1[1] = (uint)puVar4;
      param_1[2] = uVar5 + local_20 * 2;
    }
    else {
      FUN_009e84d0(param_2 + 1,param_3,param_1[1] + 2,(int)&param_2 + 3,0);
      *(undefined2 *)(uVar6 * 2 + param_1[1]) = 0;
      *(undefined2 *)param_1[1] = *param_2;
      param_1[1] = param_1[1] + uVar6 * 2;
    }
  }
  ExceptionList = local_10;
  return param_1;
}



#pragma code_seg(".text$009E8924")
void  FUN_009e8924()
{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    FUN_009dcfc0(*(int *)(unaff_EBP + -0x18),*(int *)(unaff_EBP + -0x1c) * 2);
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}



#pragma code_seg(".text$009E89A0")
void  FUN_009e89a0(int param_1, int param_2, undefined2 *param_3)
{
  int iVar1;
  
  iVar1 = param_2 - param_1 >> 1;
  if (0 < iVar1) {
    param_1 = param_1 - (int)param_3;
    do {
      *param_3 = *(undefined2 *)(param_1 + (int)param_3);
      param_3 = param_3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



#pragma code_seg(".text$009E89D0")
void __fastcall FUN_009e89d0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00ae4ca4;
  FUN_009dc790();
  return;
}



#pragma code_seg(".text$009E89E0")
undefined4 __fastcall FUN_009e89e0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uVar1 = param_3;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_00a6fb6f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  (**(code **)(*param_1 + 0x34))(param_3);
  FUN_009dd850(param_1 + 7);
  pcStack_8 = (code*)0x1;
  FUN_009dd880(uVar1);
  FUN_009dd850(&param_2);
  pcStack_8 = (code*)((uint)pcStack_8 & 0xffffff00);
  FUN_009dd870();
  ExceptionList = (void *)0x0;
  return unaff_retaddr;
}



#pragma code_seg(".text$009E8A70")
undefined4 __fastcall FUN_009e8a70(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_009e89d0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$009E8A90")
undefined4 __fastcall FUN_009e8a90(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6fb9f;
  pvStack_c = ExceptionList;
  local_10 = 0;
  ExceptionList = &pvStack_c;
  FUN_009dd850(param_1 + 0x20);
  local_4 = 1;
  FUN_009dd880(param_3);
  for (iVar2 = *(int *)(param_1 + 0x2c); iVar2 != 0; iVar2 = iVar2 + -1) {
    iVar1 = *(int *)(param_1 + 0x24) + iVar2 * 8;
    (**(code **)(iVar1 + -8))(1,param_1,*(undefined4 *)(iVar1 + -4));
  }
  FUN_009dd850(local_14);
  local_10 = 1;
  local_4 = local_4 & 0xffffff00;
  FUN_009dd870();
  ExceptionList = pvStack_c;
  return param_2;
}



#pragma code_seg(".text$009E8B60")
void  FUN_009e8b60()
{
  undefined1 local_125;
  undefined1 local_124 [12];
  undefined **local_118 [67];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6fbbb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00408000("ios failure",&local_125);
  local_4 = 0;
  FUN_009dcb10(local_124);
  local_118[0] = &PTR_FUN_00ae4ca4;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_118,&DAT_00b0419c);
}



#pragma code_seg(".text$009E8BF0")
undefined4 * __fastcall FUN_009e8bf0(undefined4 *param_1)
{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6fbdb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_00ae4cbc;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_009dd830();
  local_4 = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  FUN_00408050();
  ExceptionList = local_c;
  return param_1;
}



#pragma code_seg(".text$009E8C70")
void __fastcall FUN_009e8c70(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvStack_c = ExceptionList;
  pcStack_8 = FUN_00a6fc06;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_00ae4cbc;
  iVar2 = param_1[0xb];
  local_4 = 1;
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    (**(code **)(param_1[9] + -8 + iVar2 * 8))
              (0,param_1,*(undefined4 *)(param_1[9] + iVar2 * 8 + -4));
  }
  _free((void *)param_1[9]);
  _free((void *)param_1[0xc]);
  _free((void *)param_1[0xe]);
  piVar1 = (int *)param_1[0x12];
  iVar2 = param_1[0x14];
  if (piVar1 != (int *)0x0) {
    if ((uint)(iVar2 - (int)piVar1) < 0x81) {
      FUN_009dcdb0();
      *piVar1 = *(int *)(&DAT_00bac150 + ((iVar2 - (int)piVar1) - 1U >> 3) * 4);
      *(int **)(&DAT_00bac150 + ((iVar2 - (int)piVar1) - 1U >> 3) * 4) = piVar1;
      FUN_009dc730();
    }
    else {
      FUN_005e5620(piVar1);
    }
  }
  local_4 = 0xffffffff;
  FUN_009dd870();
  ExceptionList = pvStack_c;
  return;
}



#pragma code_seg(".text$009E8D50")
void __fastcall FUN_009e8d50(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00ae4ccc;
  ((uint (__fastcall*)())FUN_009e8c70)();
  return;
}



#pragma code_seg(".text$009E8D60")
undefined4 __fastcall FUN_009e8d60(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_009e8d50)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$009E8D80")
undefined4 __fastcall FUN_009e8d80(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_009e8c70)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$009E8DA0")
undefined4 __fastcall FUN_009e8da0(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 *apuStack_18 [2];
  int iStack_10;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  uVar1 = param_3;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6fc37;
  pvStack_c = ExceptionList;
  local_1c = 0;
  ExceptionList = &pvStack_c;
  ((uint (__fastcall*)())FUN_009e8a90)(&param_3,param_3);
  local_4 = 1;
  if (*(int *)(param_1 + 0x58) != 0) {
    ((uint (__fastcall*)())FUN_009e89e0)(local_20,uVar1);
    FUN_009dd870();
  }
  uVar1 = FUN_009dd8b0(&DAT_00b17dc0);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  uVar1 = FUN_009dd8b0(&DAT_00b17dcc);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  puVar2 = (undefined4 *)FUN_009e8b40(apuStack_18);
  (*(uchar*)((char*)&local_4+0)) = 2;
  if (puVar2 != (undefined4 *)(param_1 + 0x48)) {
    FUN_009dd650(*puVar2,puVar2[1],&param_3);
  }
  (*(uchar*)((char*)&local_4+0)) = 1;
  if (apuStack_18[0] != (undefined4 *)0x0) {
    if ((uint)(iStack_10 - (int)apuStack_18[0]) < 0x81) {
      FUN_009dcdb0();
      *apuStack_18[0] =
           *(undefined4 *)(&DAT_00bac150 + ((iStack_10 - (int)apuStack_18[0]) - 1U >> 3) * 4);
      *(undefined4 **)(&DAT_00bac150 + ((iStack_10 - (int)apuStack_18[0]) - 1U >> 3) * 4) =
           apuStack_18[0];
      FUN_009dc730();
    }
    else {
      FUN_005e5620(apuStack_18[0]);
    }
  }
  FUN_009dd850(&param_3);
  local_1c = 1;
  local_4 = (uint)(*(uint*)((char*)&local_4+1)) << 8;
  FUN_009dd870();
  ExceptionList = pvStack_c;
  return param_2;
}



#pragma code_seg(".text$009E8ED0")
void __fastcall FUN_009e8ed0(void *param_1, int _edx, int param_2)
{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  iVar1 = param_2;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_00a6fc58;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(int *)((int)param_1 + 0x58) = param_2;
  *(uint *)((int)param_1 + 8) = (uint)(param_2 == 0);
  if (((uint)(param_2 == 0) & *(uint *)((int)param_1 + 0x14)) != 0) {
    ((uint (*)())FUN_009e8b60)();
  }
  uVar3 = FUN_009dd830();
  uStack_4 = 0;
  ((uint (__fastcall*)())FUN_009e8da0)(&param_2,uVar3);
  FUN_009dd870();
  uStack_4 = 0xffffffff;
  FUN_009dd870();
  *(undefined4 *)((int)param_1 + 0x5c) = 0;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  *(undefined4 *)((int)param_1 + 4) = 0x1008;
  *(undefined4 *)((int)param_1 + 0x1c) = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 6;
  *(uint *)((int)param_1 + 8) = (uint)(iVar1 == 0);
  uVar2 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x28))(0x20);
  *(undefined2 *)((int)param_1 + 0x54) = uVar2;
  ExceptionList = param_1;
  return;
}



#pragma code_seg(".text$009E9550")
void __fastcall FUN_009e9550(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00ae4d28;
  FUN_009dd870();
  return;
}



#pragma code_seg(".text$009E9570")
void  FUN_009e9570()
{
  return;
}



#pragma code_seg(".text$009E9580")
undefined4 __fastcall FUN_009e9580(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_009e9550)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$009E98B0")
int * __fastcall FUN_009e98b0(int param_1, int _edx, byte param_2)
{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + -8);
  *(undefined ***)(*(int *)(*piVar1 + 4) + -8 + param_1) = &PTR_FUN_00ae4cdc;
  ((uint (__fastcall*)())FUN_009e8d50)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(piVar1);
  }
  return piVar1;
}



#pragma code_seg(".text$009E98E0")
int __fastcall FUN_009e98e0(int param_1, int _edx, short *param_2, int param_3)
{
  uint uVar1;
  short sVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  short *psVar7;
  uint local_8;
  uint local_4;
  
  iVar5 = 0;
  if (0 < param_3) {
    do {
      puVar6 = *(undefined4 **)(param_1 + 8);
      if (puVar6 < *(undefined4 **)(param_1 + 0xc)) {
        local_4 = (int)*(undefined4 **)(param_1 + 0xc) - (int)puVar6 >> 1;
        local_8 = param_3 - iVar5;
        puVar3 = &local_8;
        if (local_4 <= (uint)(param_3 - iVar5)) {
          puVar3 = &local_4;
        }
        uVar1 = *puVar3;
        if (uVar1 != 0) {
          psVar7 = param_2;
          for (uVar4 = (uVar1 & 0x7fffffff) >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined4 *)psVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            psVar7 = psVar7 + 2;
          }
          for (uVar4 = uVar1 * 2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)psVar7 = *(undefined1 *)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
            psVar7 = (short *)((int)psVar7 + 1);
          }
        }
        iVar5 = iVar5 + uVar1;
        param_2 = param_2 + uVar1;
        *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + uVar1 * 2;
      }
      else {
        sVar2 = FUN_009df080();
        if (sVar2 == -1) {
          return iVar5;
        }
        *param_2 = sVar2;
        iVar5 = iVar5 + 1;
        param_2 = param_2 + 1;
      }
    } while (iVar5 < param_3);
  }
  return iVar5;
}



#pragma code_seg(".text$009E99D0")
int __fastcall FUN_009e99d0(int *param_1, int _edx, undefined4 *param_2, int param_3)
{
  uint uVar1;
  short sVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint local_8;
  uint local_4;
  
  iVar5 = 0;
  if (0 < param_3) {
    do {
      puVar7 = (undefined4 *)param_1[5];
      if (puVar7 < (undefined4 *)param_1[6]) {
        local_4 = param_1[6] - (int)puVar7 >> 1;
        local_8 = param_3 - iVar5;
        puVar3 = &local_8;
        if (local_4 <= (uint)(param_3 - iVar5)) {
          puVar3 = &local_4;
        }
        uVar1 = *puVar3;
        if (uVar1 != 0) {
          puVar6 = param_2;
          for (uVar4 = (uVar1 & 0x7fffffff) >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          for (uVar4 = uVar1 * 2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
            puVar7 = (undefined4 *)((int)puVar7 + 1);
          }
        }
        iVar5 = iVar5 + uVar1;
        param_2 = (undefined4 *)((int)param_2 + uVar1 * 2);
        param_1[5] = param_1[5] + uVar1 * 2;
      }
      else {
        sVar2 = (**(code **)(*param_1 + 0x30))(*(undefined2 *)param_2);
        if (sVar2 == -1) {
          return iVar5;
        }
        iVar5 = iVar5 + 1;
        param_2 = (undefined4 *)((int)param_2 + 2);
      }
    } while (iVar5 < param_3);
  }
  return iVar5;
}



#pragma code_seg(".text$009E9A80")
int __fastcall FUN_009e9a80(int *param_1, int _edx, undefined4 param_2, int param_3)
{
  uint uVar1;
  undefined2 uVar2;
  short sVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint local_8;
  uint local_4;
  
  iVar6 = 0;
  if (0 < param_3) {
    do {
      puVar7 = (undefined4 *)param_1[5];
      if (puVar7 < (undefined4 *)param_1[6]) {
        local_4 = param_1[6] - (int)puVar7 >> 1;
        local_8 = param_3 - iVar6;
        puVar4 = &local_8;
        if (local_4 <= (uint)(param_3 - iVar6)) {
          puVar4 = &local_4;
        }
        uVar1 = *puVar4;
        if (uVar1 != 0) {
          uVar2 = (undefined2)param_2;
          for (uVar5 = uVar1 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar7 = CONCAT22(uVar2,uVar2);
            puVar7 = puVar7 + 1;
          }
          for (uVar5 = (uint)((uVar1 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined2 *)puVar7 = uVar2;
            puVar7 = (undefined4 *)((int)puVar7 + 2);
          }
        }
        iVar6 = iVar6 + uVar1;
        param_1[5] = param_1[5] + uVar1 * 2;
      }
      else {
        sVar3 = (**(code **)(*param_1 + 0x30))(param_2);
        if (sVar3 == -1) {
          return iVar6;
        }
        iVar6 = iVar6 + 1;
      }
    } while (iVar6 < param_3);
  }
  return iVar6;
}



#pragma code_seg(".text$009E9F90")
undefined4 * __fastcall FUN_009e9f90(undefined4 *param_1)
{
  undefined4 uVar1;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6fc80;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_00ae4d28;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_009dd830();
  param_1[8] = 0;
  local_4 = 0;
  *param_1 = &PTR_FUN_00ae4da8;
  FUN_009e9060();
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  *(undefined1 *)((int)param_1 + 0x36) = 0;
  *(undefined1 *)((int)param_1 + 0x37) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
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
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 1;
  param_1[0x1e] = 1;
  uVar1 = FUN_009dd830();
  (*(uchar*)((char*)&local_4+0)) = 1;
  FUN_009e9e80(uVar1);
  local_4 = (uint)(*(uint*)((char*)&local_4+1)) << 8;
  FUN_009dd870();
  ExceptionList = pvStack_c;
  return param_1;
}



#pragma code_seg(".text$009EA2B0")
void __fastcall FUN_009ea2b0(undefined4 *param_1)
{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00a6fc98;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_00ae4da8;
  local_4 = 0;
  FUN_009ea070();
  if (*(char *)((int)param_1 + 0x36) != '\0') {
    _free((void *)param_1[0xf]);
  }
  _free((void *)param_1[0x11]);
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  local_4 = 0xffffffff;
  *param_1 = &PTR_FUN_00ae4d28;
  FUN_009dd870();
  ExceptionList = pvStack_c;
  return;
}



#pragma code_seg(".text$009EA730")
undefined4 * __fastcall FUN_009ea730(int param_1, int _edx, undefined4 *param_2, int param_3, undefined4 param_4)
{
  char cVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x30) != '\0') {
    cVar1 = FUN_009e9e00(1);
    if ((cVar1 != '\0') && (param_3 != -1)) {
      iVar2 = FUN_009e9420(param_3,1);
      if (iVar2 != -1) {
        *(undefined4 *)(param_1 + 0x54) = param_4;
        FUN_009ea1e0(param_2,param_3,param_4);
        return param_2;
      }
    }
  }
  *param_2 = 0xffffffff;
  param_2[1] = 0;
  return param_2;
}



#pragma code_seg(".text$009EA850")
undefined4 __fastcall FUN_009ea850(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_009ea2b0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$009EA870")
uint __fastcall FUN_009ea870(int param_1)
{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int local_8;
  int local_4;
  
  puVar6 = *(undefined1 **)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x88);
  if (puVar6 < *(undefined1 **)(param_1 + 0x80)) {
    puVar7 = *(undefined1 **)(param_1 + 0x74);
    iVar4 = (int)*(undefined1 **)(param_1 + 0x80) - (int)puVar6;
    if (0 < iVar4) {
      do {
        uVar1 = *puVar6;
        puVar6 = puVar6 + 1;
        *puVar7 = uVar1;
        puVar7 = puVar7 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    *(undefined1 **)(param_1 + 0x80) = puVar7;
  }
  else {
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x74);
  }
  iVar4 = FUN_009e9330(*(int *)(param_1 + 0x80),*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x80))
  ;
  while( true ) {
    if (iVar4 < 1) {
      return 0xffffffff;
    }
    iVar4 = *(int *)(param_1 + 0x80) + iVar4;
    *(int *)(param_1 + 0x80) = iVar4;
    iVar4 = (**(code **)(**(int **)(param_1 + 0xa0) + 8))
                      (param_1 + 0x88,*(undefined4 *)(param_1 + 0x74),iVar4,&local_4,
                       *(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70),&local_8);
    if (iVar4 == 3) {
      iVar4 = *(int *)(param_1 + 0x80);
      iVar2 = *(int *)(param_1 + 0x74);
      piVar3 = *(int **)(param_1 + 4);
      *(int *)(param_1 + 0x7c) = iVar4;
      piVar3[2] = iVar2;
      *piVar3 = iVar2;
      piVar3[1] = iVar4 - iVar2;
      return (uint)**(byte **)(param_1 + 0x74);
    }
    if (((iVar4 == 2) ||
        ((iVar4 = *(int *)(param_1 + 0x6c), local_8 != iVar4 &&
         (local_4 == *(int *)(param_1 + 0x74))))) ||
       ((*(char *)(param_1 + 100) != '\0' &&
        ((local_8 - iVar4) * *(int *)(param_1 + 0xa4) - (local_4 - *(int *)(param_1 + 0x74)) != 0)))
       ) break;
    if (local_8 != iVar4) {
LAB_009ea9cc:
      *(int *)(param_1 + 0x7c) = local_4;
      piVar3 = *(int **)(param_1 + 4);
      iVar4 = *(int *)(param_1 + 0x6c);
      piVar3[2] = iVar4;
      *piVar3 = iVar4;
      piVar3[1] = local_8 - iVar4;
      return (uint)**(byte **)(param_1 + 0x6c);
    }
    if (*(int *)(param_1 + 0xa8) <= local_4 - *(int *)(param_1 + 0x74)) break;
    if (local_8 != iVar4) goto LAB_009ea9cc;
    iVar4 = FUN_009e9330(*(int *)(param_1 + 0x80),
                         *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x80));
  }
  uVar5 = FUN_009e9500();
  return uVar5;
}



#pragma code_seg(".text$009EAA00")
ushort __fastcall FUN_009eaa00(int param_1, int _edx, ushort param_2)
{
  ushort *puVar1;
  char cVar2;
  int iVar3;
  ushort *puVar4;
  ushort *local_c;
  int local_8;
  undefined4 local_4;
  
  if ((*(char *)(param_1 + 0x38) == '\0') && (cVar2 = FUN_009ea7f0(), cVar2 == '\0')) {
    return 0xffff;
  }
  puVar4 = *(ushort **)(param_1 + 0x14);
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x40) + -2;
  puVar1 = *(ushort **)(param_1 + 0x3c);
  *(ushort **)(param_1 + 0x10) = puVar1;
  *(ushort **)(param_1 + 0x14) = puVar1;
  if (param_2 != 0xffff) {
    *puVar4 = param_2;
    puVar4 = puVar4 + 1;
  }
  while( true ) {
    if (puVar1 == puVar4) {
      return param_2 & (param_2 == 0xffff) - 1;
    }
    local_8 = *(int *)(param_1 + 0x44);
    local_4 = *(undefined4 *)(param_1 + 0x54);
    local_c = puVar1;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x70) + 4))
                      (&local_4,puVar1,puVar4,&local_c,local_8,*(undefined4 *)(param_1 + 0x48),
                       &local_8);
    if (iVar3 == 3) break;
    if (((iVar3 == 2) ||
        (((local_c != puVar4 ||
          (local_8 - *(int *)(param_1 + 0x44) !=
           ((int)puVar4 - (int)puVar1 >> 1) * *(int *)(param_1 + 0x74))) &&
         ((*(char *)(param_1 + 0x34) != '\0' || (local_c == puVar1)))))) ||
       (cVar2 = FUN_009e95e0(*(int *)(param_1 + 0x44),local_8 - *(int *)(param_1 + 0x44)),
       cVar2 == '\0')) {
      *(undefined1 *)(param_1 + 0x38) = 0;
      *(undefined1 *)(param_1 + 0x37) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined1 *)(param_1 + 0x39) = 1;
      return 0xffff;
    }
    puVar1 = puVar1 + ((int)local_c - (int)puVar1 >> 1);
  }
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x39) = 1;
  return 0xffff;
}



#pragma code_seg(".text$009EAEA0")
int * __fastcall FUN_009eaea0(int *param_1, int _edx, undefined4 param_2, int param_3)
{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6fcea;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_3 != 0) {
    ExceptionList = &local_c;
    *param_1 = (int)&DAT_00ae4de8;
    ((uint (__fastcall*)())FUN_009e8bf0)();
    param_1[1] = (int)&PTR_FUN_00ae4ccc;
    *(undefined2 *)(param_1 + 0x16) = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    local_4 = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_FUN_00ae4d64;
  ((uint (__fastcall*)())FUN_009e8ed0)(param_2);
  ExceptionList = local_c;
  return param_1;
}



#pragma code_seg(".text$009EAF30")
int * __fastcall FUN_009eaf30(int *param_1, int _edx, undefined4 param_2, int param_3)
{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_00a6fd1a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_3 != 0) {
    ExceptionList = &pvStack_c;
    *param_1 = (int)&DAT_00ae4df0;
    ((uint (__fastcall*)())FUN_009e8bf0)();
    param_1[2] = (int)&PTR_FUN_00ae4ccc;
    *(undefined2 *)(param_1 + 0x17) = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    uStack_4 = 0;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_FUN_00ae4cdc;
  param_1[1] = 0;
  ((uint (__fastcall*)())FUN_009e8ed0)(param_2);
  ExceptionList = pvStack_c;
  return param_1;
}


