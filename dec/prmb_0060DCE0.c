typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; char int3();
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
void __fastcall FUN_006094b0(int param_1, int _edx, byte param_2);
bool __fastcall FUN_00609a00(int param_1, int _edx, int param_2, int param_3);
/* WARNING: Removing unreachable block (ram,0x0060a35c) */ void __fastcall FUN_00609fc0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0060a7d0(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_0060a8b0(int param_1);
undefined4 * __fastcall FUN_0060aa50(undefined4 *param_1, int _edx, byte param_2);
undefined4 *  FUN_0060aaa0();
undefined4 __fastcall FUN_0060aaf0(int param_1);
undefined4 * __fastcall FUN_0060ac10(undefined4 *param_1);
undefined4 * __fastcall FUN_0060ac80(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_0060c0a0(int param_1);
undefined4 __fastcall FUN_0060c800(int *param_1, int _edx, int param_2, undefined4 *param_3);
/* WARNING: Removing unreachable block (ram,0x0060cb55) */ void  FUN_0060c9b0(float *param_1);
undefined4 * __fastcall FUN_0060d130(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_0060d170(int param_1, int _edx, undefined4 *param_2, ushort *param_3);
undefined4 * __fastcall FUN_0060d270(int param_1, int _edx, undefined4 *param_2, ushort *param_3);
void __fastcall FUN_0060d410(int *param_1, int _edx, int *param_2);
void  FUN_0060d5e0(undefined1 param_1, undefined1 param_2);
bool __fastcall FUN_0060d6b0(int param_1, int _edx, int *param_2);
void __fastcall FUN_0060d8b0(int param_1, int _edx, int *param_2);
uint  FUN_0060dac0(int *param_1);
void __fastcall FUN_0060dce0(undefined4 *param_1, int _edx, int *param_2);
void __fastcall FUN_0060e210(int param_1, int _edx, undefined4 *param_2, undefined4 param_3);
undefined4 * __fastcall FUN_0060e3c0(int param_1, int _edx, uint *param_2);
void __fastcall FUN_0060e480(undefined4 *param_1);
void  FUN_0060e7a0(int *param_1);
uint  FUN_0060e810(int *param_1, int *param_2);
undefined4 * __fastcall FUN_0060ee50(undefined4 *param_1);
undefined4 __fastcall FUN_0060ef20(undefined4 param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x0060f4a5) */ /* WARNING: Removing unreachable block (ram,0x0060f4d9) */ void __fastcall FUN_0060ef40(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4  FUN_0060f4f0();
void __fastcall FUN_0060f510(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, int *param_4);
undefined1  FUN_0060f5f0(int *param_1, int *param_2);
void __fastcall FUN_0060fa10(int param_1);
undefined4 * __cdecl FUN_0060fa90(undefined4 *param_1);
uint FUN_00411870();
uint FUN_00413e60();
uint FUN_0045d4f0();
uint FUN_004618e0();
uint FUN_00461a10();
uint FUN_00462d10();
uint FUN_004676a0();
uint FUN_00477a40();
uint FUN_00477bb0();
uint FUN_004783a0();
uint FUN_00479670();
uint FUN_00479d10();
uint FUN_004b0390();
uint FUN_004b03e0();
uint FUN_00506280();
uint FUN_0050c3b0();
uint FUN_0051ca60();
uint FUN_0051ce70();
uint FUN_0053c940();
uint FUN_00584660();
uint FUN_005d9730();
uint FUN_005d99a0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005fd3c0();
uint FUN_005fd480();
uint FUN_005fd4f0();
uint FUN_005fd570();
uint FUN_005fe2a0();
uint FUN_005fe3c0();
uint FUN_005fe4f0();
uint FUN_005fe580();
uint FUN_005fe610();
uint FUN_005ffb40();
uint FUN_00608e00();
uint FUN_00608e60();
uint FUN_00609040();
uint FUN_0060a820();
uint FUN_0060acd0();
uint FUN_0060cd30();
uint FUN_0060d1b0();
uint FUN_0060d1f0();
uint FUN_0060d310();
uint FUN_0060da50();
uint FUN_0060e250();
uint FUN_0060e2d0();
uint FUN_0060f980();
uint FUN_0061f530();
uint FUN_0061f7c0();
uint FUN_00626240();
uint FUN_00633220();
uint FUN_0067cc50();
uint FUN_006d64b0();
uint FUN_006d6510();
uint FUN_006fcbd0();
uint FUN_00710910();
uint FUN_00710dd0();
uint FUN_007c61a0();
uint FUN_007d2b50();
uint FUN_007dcd90();
uint FUN_007dce20();
uint FUN_007ddb30();
uint FUN_007ddc50();
uint FUN_007ddd50();
uint FUN_00829bc0();
uint FUN_008793ec();
uint FUN_008b6de0();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d957();
uint FUN_0090d964();
uint FUN_0090d990();
uint FUN_0090da1e();
uint FUN_00913a06();
extern undefined DAT_00000004;
extern undefined DAT_0000000e;
extern undefined DAT_00aa74f8;
extern undefined DAT_00aa752c;
extern undefined DAT_00aa7574;
extern undefined DAT_00aa7728;
extern undefined DAT_00aa7758;
extern undefined DAT_00aa7858;
extern undefined DAT_00aa7878;
extern undefined DAT_00aa78a0;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d10;
extern undefined DAT_00b43d18;
extern undefined DAT_00b43d54;
extern undefined DAT_00b43d80;
extern undefined DAT_00b43da8;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b44868;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a86364;
extern undefined PTR_FUN_00aa75c8;
extern undefined PTR_FUN_00aa75dc;
extern undefined PTR_FUN_00aa75f4;
extern undefined PTR_FUN_00aa760c;
extern undefined PTR_FUN_00aa78e0;
extern undefined PTR_FUN_00aa7930;
extern undefined PTR_FUN_00aa7948;
extern undefined PTR_FUN_00aa7958;
extern undefined PTR_FUN_00aa7998;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a881c0;
extern undefined PTR_PTR_00aa75b0;
extern uint iRam00000000;
extern uint * piRam00000000;
extern uint UNK_00aa7540;

#pragma code_seg(".text$0060DCE0")
void __fastcall FUN_0060dce0(undefined4 *param_1, int _edx, int *param_2)
{
    int iVar1;
    char cVar2;
    uint uVar3;
    unsigned *piVar4;
    undefined4 uVar5;
    undefined4 uVar6;
    undefined4 *puVar7;
    unsigned *piVar8;
    undefined4 *puVar9;
    int iVar10;
    undefined4 *puVar11;
    int iVar12;
    uint unaff_ESI;
    uint unaff_EDI;
    unsigned *piVar13;
    undefined4 *local_2c;
    undefined4 *puStack_28;
    undefined4 *puStack_24;
    int *piStack_10;
    undefined4 uStack_c;
    undefined4 uStack_8;
    local_2c = param_1;
    uVar3 = (**(code **)(*param_2 + 0x5c))();
    puVar9 = *(undefined4 **)(param_1[9] + (uVar3 % (uint)((int)(param_1[10] - param_1[9]) >> 2)) * 4)
  ;
    do
    {
        if (puVar9 == (undefined4 *)0x0)
        {
            LAB_0060dd23:
            if (param_1[0xd] != 0)
            {
                (**(code **)(*piVar4 + 0x20))();
                piVar4 = (int *)(**(code **)(*param_2 + 0xc0))();
                (**(code **)(**(uint**)&DAT_00b43cec + 0x17c))(piStack_10,uStack_8,&local_2c,&puStack_28);
                LAB_0060dd2e:
                piVar4 = (int *)param_1[0xd];
                if (piVar4 == (int *)0x0)
                {
                    iVar10 = (int)(puVar9[3] - puVar9[2]) >> 2;
                    local_2c = (undefined4 *)0x0;
                    puStack_24 = (undefined4 *)0x0;
                    FUN_0045d4f0(iVar10);
                    puStack_28 = (undefined4 *)0x0;
                    piStack_10 = (int *)0x0;
                    puVar11 = puStack_28;
                    if (0 < iVar10)
                    {
                        do
                        {
                            iVar12 = (int)piStack_10 * 4;
                            iVar1 = puVar9[2];
                            uVar5 = (**(code **)(*param_2 + 100))();
                            uVar6 = (**(code **)(*param_2 + 0x60))(uVar5);
                            param_1 = &uStack_c;
                            cVar2 = FUN_0060cd30(*(undefined4 *)(iVar1 + iVar12),unaff_EDI,unaff_ESI,uStack_c,
                                   uStack_8,uVar6,uVar5);
                            if ('\0' != cVar2)
                            {
                                puVar7 = (undefined4 *)(puVar9[2] + iVar12);
                                if (puVar11 == puStack_24)
                                {
                                    FUN_0051ca60(puVar11,puVar7,&piStack_10,1,1);
                                }
                                else
                                {
                                    if (puVar11 != (undefined4 *)0x0)
                                    {
                                        *puVar11 = *puVar7;
                                    }
                                    puStack_28 = puVar11 + 1;
                                }
                                puVar11 = puStack_28;
                            }
                            piStack_10 = (int *)((int)piStack_10 + 1);
                        }
                        while ((int)piStack_10 < iVar10);
                    }
                    puVar9 = local_2c;
                    if (!(iVar10 != 0))
                    {
                        if (local_2c == (undefined4 *)0x0)
                        {
                            return;
                        }
                        return;
                        FUN_0090cf63(local_2c);
                    }
                    iVar10 = FUN_00913a06(iVar10);
                    iVar10 = (int)puVar11 - (int)local_2c >> 2;
                    piVar4 = (int *)puVar9[iVar10];
                    if (puVar9 != (undefined4 *)0x0)
                    {
                        FUN_0090cf63(puVar9);
                    }
                }
                piVar8 = (int *)FUN_005e55e0(0x18);
                piVar13 = (int *)0x0;
                if ((int *)0x0 != piVar8)
                {
                    *piVar8 = (int)&PTR_FUN_00aa78e0;
                    piVar8[1] = 0;
                    piVar8[2] = 0;
                    piVar8[4] = 0;
                    *(undefined1 *)(piVar8 + 5) = 0;
                    piVar13 = piVar8;
                }
                piVar4 = (int *)piVar13[1];
                (**(code **)(*piVar13 + 4))();
                piStack_10 = (int *)piVar13[2];
                if (piStack_10 != piVar4)
                {
                    if (piVar4 != (int *)0x0)
                    {
                        (**(code **)(*piVar4 + 4))();
                    }
                    piVar13[2] = (int)piVar4;
                    if (piStack_10 != (int *)0x0)
                    {
                        (**(code **)(*piStack_10 + 8))();
                    }
                }
                if (param_2 != piVar4)
                {
                    (**(code **)(*param_2 + 4))();
                    piVar13[1] = (int)param_2;
                    if (piVar4 != (int *)0x0)
                    {
                        (**(code **)(*piVar4 + 8))();
                    }
                }
                piStack_10 = (int *)((unaff_EDI & 0xff) << 8 | unaff_ESI);
                {
                    int *piStack_10_s1;
                    puVar9 = (undefined4 *)FUN_0060da50(&piStack_10_s1);
                }
                *puVar9 = piVar13;
                ((uint (__fastcall*)())FUN_0060d410)(piVar13);
                if (param_1[0xd] != 0)
                {
                    piVar4 = (int *)param_1[0xd];
                    *(undefined1 *)(piVar13 + 5) = 1;
                    if (piVar4 != (int *)0x0)
                    {
                        param_1[0xd] = 0;
                        (**(code **)(*piVar4 + 8))();
                    }
                }
            }
            return;
        }
        if (puVar9[1] == uVar3)
        {
            puVar9 = *(undefined4 * volatile*)&puVar9;
            if (puVar9 != (undefined4 *)0x0)
            {
                goto LAB_0060dd2e;
            }
            goto LAB_0060dd23;
        }
        puVar9 = (undefined4 *)*puVar9;
    }
    while (true);
}
#pragma code_seg()
