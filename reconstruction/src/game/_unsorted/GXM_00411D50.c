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
void  FUN_00407000(undefined2 *param_1, undefined2 *param_2, undefined8 *param_3);
undefined4 * __fastcall FUN_00408480(undefined4 *param_1, int _edx, char *param_2);
undefined4 * __fastcall FUN_004084e0(undefined4 *param_1, int _edx, int *param_2, undefined4 param_3, int param_4);
void __fastcall FUN_004085a0(undefined4 *param_1);
undefined4 *  FUN_00408ae0(undefined4 *param_1, int *param_2, int *param_3);
undefined4 * __fastcall FUN_00408b90(undefined4 *param_1, int _edx, undefined4 *param_2);
undefined4 * __fastcall FUN_00408be0(undefined4 *param_1, int _edx, int param_2, undefined4 param_3, undefined4 param_4);
void  FUN_00408c20(undefined4 *param_1);
undefined4 __fastcall FUN_00409300(int *param_1);
undefined4 * __fastcall FUN_0040d2d0(undefined4 *param_1, int _edx, byte param_2);
void  FUN_0040d5e0(char *param_1, int *param_2);
char *  FUN_0040daf0(char *param_1, int *param_2, undefined4 *param_3, undefined4 *param_4);
void __fastcall FUN_0040e180(int *param_1, int _edx, int *param_2, uint *param_3);
int * __fastcall FUN_0040e4d0(int *param_1, int _edx, int *param_2, int param_3, uint *param_4);
int * __fastcall FUN_0040ebc0(int *param_1, int _edx, undefined1 *param_2, undefined1 *param_3);
undefined4 __fastcall FUN_0040f080(int *param_1, int _edx, undefined4 param_2, int *param_3);
void __fastcall FUN_0040f460(int *param_1);
/* WARNING: Removing unreachable block (ram,0x0040f8b2) */ /* WARNING: Removing unreachable block (ram,0x0040f848) */ void __fastcall FUN_0040f710(undefined4 *param_1);
void __fastcall FUN_0040fd90(uint *param_1, int _edx, undefined4 param_2, int *param_3, undefined4 param_4, uint param_5, char param_6);
void  FUN_00410f00(char *param_1);
/* WARNING: Removing unreachable block (ram,0x004114d0) */ /* WARNING: Removing unreachable block (ram,0x00411469) */ undefined4 __fastcall FUN_00410f30(int param_1, int _edx, int *param_2);
void __fastcall FUN_00411870(int *param_1);
int __fastcall FUN_00411d50(int *param_1);
void __fastcall FUN_00412040(int *param_1, int _edx, int *param_2, int *param_3);
undefined4 * __fastcall FUN_00413d90(undefined4 *param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x00413e41) */ void __fastcall FUN_00413e30(undefined4 *param_1);
void  FUN_00413f70(undefined4 param_1, int *param_2);
void __fastcall FUN_00414040(int *param_1, int _edx, void *param_2, uint param_3, undefined4 *param_4);
undefined4 * __fastcall FUN_00414210(undefined4 *param_1);
void __fastcall FUN_004177f0(int *param_1);
void  FUN_004178f0(char *param_1);
uint FUN_00407fa0();
uint FUN_00408170();
uint FUN_004081d0();
uint FUN_00408420();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_0040d540();
uint FUN_0040d590();
uint FUN_0040d990();
uint FUN_0040da10();
uint FUN_0040ddf0();
uint FUN_0040de40();
uint FUN_0040df20();
uint FUN_0040e050();
uint FUN_0040e090();
uint FUN_0040eb00();
uint FUN_0040eff0();
uint FUN_0040f0c0();
uint FUN_0040f170();
uint FUN_0040f1b0();
uint FUN_0040fcc0();
uint FUN_00414250();
uint FUN_00417a00();
uint FUN_004184b0();
uint FUN_00462d10();
uint FUN_00578390();
uint FUN_005d17c0();
uint FUN_005e5620();
uint FUN_005f98c0();
uint FUN_00602f70();
uint FUN_00602f90();
uint FUN_00602fb0();
uint FUN_00603300();
uint FUN_006809e0();
uint FUN_007478f0();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d990();
uint FUN_0090f06c();
uint FUN_00911466();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_009d7e63();
uint FUN_009dd1d0();
uint FUN_009eef04();
uint FUN_00a6ee50();
uint FUN_00a6ee60();
extern undefined DAT_00a81398;
extern undefined DAT_00a813c8;
extern undefined DAT_00b207c0;
extern undefined DAT_00b207e4;
extern undefined DAT_00b43ccc;
extern undefined DAT_00bbc000;
extern undefined DAT_00bbc008;
extern undefined DAT_00bbc010;
extern undefined DAT_00bbc018;
extern undefined DAT_00bbc020;
extern undefined DAT_00bbc028;
extern undefined DAT_00bbc030;
extern undefined DAT_00bbc038;
extern undefined DAT_00bbc040;
extern undefined DAT_00bbc048;
extern undefined DAT_00bbc050;
extern undefined DAT_00bbc058;
extern undefined DAT_00bbc060;
extern undefined DAT_00bbc068;
extern undefined DAT_00bbc070;
extern undefined DAT_00bbc078;
extern undefined DAT_00bbc080;
extern undefined DAT_00bbc088;
extern undefined DAT_00bbc090;
extern undefined DAT_00bbc098;
extern undefined DAT_00bbc0a0;
extern undefined DAT_00bbc0a8;
extern undefined DAT_00bbc0b0;
extern undefined DAT_00bbc0b8;
extern undefined DAT_00bbc0c0;
extern undefined DAT_00bbc0c8;
extern undefined DAT_00bbc0d0;
extern undefined DAT_00bbc0d8;
extern undefined DAT_00bbc0e0;
extern undefined DAT_00bbc0e8;
extern undefined DAT_00bbc0f0;
extern undefined DAT_00bbc0f8;
extern undefined DAT_00bbc100;
extern undefined DAT_00bbc108;
extern undefined DAT_00bbc110;
extern undefined DAT_00bbc118;
extern undefined DAT_00bbc120;
extern undefined DAT_00bbc128;
extern undefined DAT_00bbc130;
extern undefined DAT_00bbc138;
extern undefined DAT_00bbc140;
extern undefined DAT_00bbc148;
extern undefined DAT_00bbc150;
extern undefined DAT_00bbc158;
extern undefined DAT_00bbc160;
extern undefined DAT_00bbc168;
extern undefined DAT_00bbc170;
extern undefined DAT_00bbc178;
extern undefined DAT_00bbc180;
extern undefined DAT_00bbc188;
extern undefined DAT_00bbc190;
extern undefined DAT_00bbc198;
extern undefined DAT_00bbc1a0;
extern undefined DAT_00bbc1a8;
extern undefined DAT_00bbc1b0;
extern undefined DAT_00bbc1b8;
extern undefined DAT_00bbc1c0;
extern undefined DAT_00bbc1c8;
extern undefined DAT_00bbc1d0;
extern undefined DAT_00bbc1d8;
extern undefined DAT_00bbc1e0;
extern undefined DAT_00bbc1e8;
extern undefined DAT_00bbc1f0;
extern undefined DAT_00bbc1f8;
extern undefined DAT_00bbc200;
extern undefined DAT_00bbc208;
extern undefined DAT_00bbc210;
extern undefined DAT_00bbc218;
extern undefined DAT_00bbc220;
extern undefined DAT_00bbc228;
extern undefined DAT_00bbc230;
extern undefined DAT_00bbc238;
extern undefined DAT_00bbc240;
extern undefined DAT_00bbc248;
extern undefined DAT_00bbc250;
extern undefined DAT_00bbc258;
extern undefined DAT_00bbc260;
extern undefined DAT_00bbc268;
extern undefined DAT_00bbc270;
extern undefined DAT_00bbc278;
extern undefined DAT_00bbc280;
extern undefined DAT_00bbc288;
extern undefined DAT_00bbc290;
extern undefined DAT_00bbc298;
extern undefined DAT_00bbc2a0;
extern undefined DAT_00bbc2a8;
extern undefined DAT_00bbc2b0;
extern undefined DAT_00bbc2b8;
extern undefined DAT_00bbc2c0;
extern undefined DAT_00bbc2c8;
extern undefined DAT_00bbc2d0;
extern undefined DAT_00bbc2d8;
extern undefined DAT_00bbc2e0;
extern undefined DAT_00bbc2e8;
extern undefined DAT_00bbc2f0;
extern undefined DAT_00bbc2f8;
extern undefined DAT_00bbc300;
extern undefined DAT_00bbc308;
extern undefined DAT_00bbc310;
extern undefined DAT_00bbc318;
extern undefined DAT_00bbc320;
extern undefined DAT_00bbc328;
extern undefined DAT_00bbc330;
extern undefined DAT_00bbc338;
extern undefined DAT_00bbc340;
extern undefined DAT_00bbc348;
extern undefined DAT_00bbc350;
extern undefined DAT_00bbc358;
extern undefined DAT_00bbc360;
extern undefined DAT_00bbc368;
extern undefined DAT_00bbc370;
extern undefined DAT_00bbc378;
extern undefined DAT_00bbc380;
extern undefined DAT_00bbc388;
extern undefined DAT_00bbc390;
extern undefined DAT_00bbc398;
extern undefined DAT_00bbc3a0;
extern undefined DAT_00bbc3a8;
extern undefined DAT_00bbc3b0;
extern undefined DAT_00bbc3b8;
extern undefined DAT_00bbc3c0;
extern undefined DAT_00bbc3c8;
extern undefined DAT_00bbc3d0;
extern undefined DAT_00bbc3d8;
extern undefined DAT_00bbc3e0;
extern undefined DAT_00bbc3e8;
extern undefined DAT_00bbc3f0;
extern undefined DAT_00bbc3f8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a81090;
extern undefined PTR_FUN_00a810c8;
extern undefined PTR_FUN_00a810e0;
extern undefined PTR_FUN_00a81f60;
extern undefined PTR_FUN_00a81f70;
extern undefined PTR_FUN_00a81f88;
extern undefined PTR_FUN_00a81fdc;
extern undefined PTR_s_advices_00b07c60;
extern undefined PTR_s_text_0x_08x_00b07ce4;
extern undefined PTR_s_text__08x_00b07ce8;
extern undefined PTR_s_text__i_00b07cf0;
extern undefined PTR_s_text__u_00b07cec;




/* mac: cRZString::cRZString (mac 005edbf6, calls) */



/* mac: cTablePropertyReader::cTablePropertyReader (mac 006bfe8a, fp) */



/* mac: cTablePropertyReader::~cTablePropertyReader (mac 006bff5c, fp) */



/* mac: std::operator+ (mac 00c73959, calls) */



/* mac: std::string::~string (mac 00c739cc, calls) */



/* mac: cRZString::ToChar (mac 000129e8, calls) */



/* mac: std::vector<cIGZRadioStation*,std::allocator<cIGZRadioStation*>>::size (mac 00736116, calls) */



/* mac: cSC4MySimBalloonAdvice::~cSC4MySimBalloonAdvice (mac 0047b9a0, vtable) */









/* mac: std::_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>::erase (mac 0068f9ca, calls) */









/* mac: std::string::append (mac 00c7393b, calls) */



/* mac: std::_Rb_tree<int,std::pair<int_const,cISC4CatalogItem*>,std::_Select1st<std::pair<int_const,cISC4CatalogItem*>>,std::less<int>,std::allocator<std::pair<int_const,cISC4CatalogItem*>>>::insert_equal (mac 006d7a24, calls) */



/* mac: cSC4Advisor::simulate_day (mac 0033148e, const) */






/* mac: std::vector<cSC4Advisor::cAdviceInfo,std::allocator<cSC4Advisor::cAdviceInfo>>::push_back (mac 0071af44, calls) */



/* mac: std::operator+ (mac 005eecda, fp) */



/* mac: cSC4Advisor::DoMessage (mac 00331e38, string) */



/* mac: ilist<cRZAutoRefCount<cISC4RegionalCity>>::ilist (mac 005f9ee6, calls) */



#pragma code_seg(".text$00411D50")
int __fastcall FUN_00411d50(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  for (puVar1 = *(undefined4 **)*param_1; puVar1 != (undefined4 *)*param_1;
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}



/* mac: std::_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>::insert_unique (mac 0068fda8, calls) */









/* mac: std::list<cISC4Occupant*,cGZAllocatorServiceSTLAllocator<cISC4Occupant*>>::erase (mac 0061b114, calls) */






/* mac: cISC4ResidentialSimulator::tQueryData::tQueryData (mac 006343b2, fp) */



/* mac: cRZSysServPtr<cIGZWinMgr,1444ul,2752988254ul>::~cRZSysServPtr (mac 005f6016, calls) */



/* mac: cADVString::init (mac 00303a68, fp) */


