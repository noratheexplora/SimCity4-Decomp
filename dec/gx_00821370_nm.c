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
undefined4 __fastcall FUN_00821370(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_008213c0(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00821400(int param_1);
void __fastcall FUN_008215d0(undefined4 *param_1);
undefined4 * __fastcall FUN_00821630(undefined4 *param_1);
undefined4 __fastcall FUN_00821660(undefined4 param_1, int _edx, byte param_2);
undefined1 * __fastcall FUN_008216e0(undefined1 *param_1);
void __fastcall FUN_00821a40(int *param_1, int _edx, undefined4 *param_2, undefined4 *param_3, undefined1 param_4);
undefined1 * __fastcall FUN_00821c60(undefined1 *param_1, int _edx, int param_2);
undefined1 * __fastcall FUN_00821c69(undefined1 *param_1);
undefined4 __fastcall FUN_00822180(char *param_1, int _edx, int param_2);
undefined4 __fastcall FUN_008226d0(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_008227e0(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00822a10(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_00822df0(int param_1, int _edx, int param_2);
undefined4  FUN_00823000(int param_1, int param_2);
undefined4  FUN_00823310(int param_1, int param_2);
undefined4 __fastcall FUN_008233d0(int param_1);
bool __fastcall FUN_008235f0(int param_1);
undefined1  FUN_00823660(undefined4 param_1);
undefined4 __fastcall FUN_008236a0(int param_1);
int __fastcall FUN_00823710(int param_1);
int __fastcall FUN_00823780(int param_1);
int __fastcall FUN_008237f0(int param_1);
int __fastcall FUN_00823860(int param_1);
int __fastcall FUN_008238d0(int param_1);
int __fastcall FUN_00823940(int param_1);
int __fastcall FUN_008239b0(int param_1);
int __fastcall FUN_00823a20(int param_1);
undefined1 __fastcall FUN_00823a90(int param_1, int _edx, int param_2, int param_3);
uint FUN_004081d0();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_00408be0();
uint FUN_00408c20();
uint FUN_0040ebc0();
uint FUN_0040f1b0();
uint FUN_00414250();
uint FUN_00417a70();
uint FUN_00424380();
uint FUN_004425c0();
uint FUN_004426c0();
uint FUN_00442850();
uint FUN_0044a4b0();
uint FUN_0044aa00();
uint FUN_0044d3a0();
uint FUN_00578390();
uint FUN_005e5620();
uint FUN_005f99b0();
uint FUN_005fa540();
uint FUN_00680c40();
uint FUN_006d6880();
uint FUN_008128a0();
uint FUN_0081fed0();
uint FUN_008201e0();
uint FUN_00820450();
uint FUN_00821890();
uint FUN_00821e20();
uint FUN_00822000();
uint FUN_00822030();
uint FUN_00822060();
uint FUN_00822090();
uint FUN_008220c0();
uint FUN_008220f0();
uint FUN_00822120();
uint FUN_00822150();
uint FUN_008231b0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090fcef();
extern undefined DAT_00aa6574;
extern undefined DAT_00aa6578;
extern undefined DAT_00abfc54;
extern undefined DAT_00abfc58;
extern undefined DAT_00abfc5c;
extern undefined DAT_00ac1254;
extern undefined DAT_00ac1264;
extern undefined DAT_00ac1269;
extern undefined DAT_00ac126c;
extern undefined DAT_00ac1270;
extern undefined DAT_00ac1274;
extern undefined DAT_00ac1276;
extern undefined DAT_00ac1278;
extern undefined DAT_00ac127c;
extern undefined DAT_00ac1280;
extern undefined DAT_00ac1284;
extern undefined DAT_00ac1294;
extern undefined DAT_00ac1297;
extern undefined DAT_00ac1298;
extern undefined DAT_00ac129c;
extern undefined DAT_00ac12a0;
extern undefined DAT_00ac12a5;
extern undefined DAT_00ac12a8;
extern undefined DAT_00ac12ab;
extern undefined DAT_00ac12ac;
extern undefined DAT_00ac12b0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00abfd24;
extern undefined PTR_FUN_00ac0f80;
extern undefined PTR_FUN_00ac1068;
typedef uint HWND;
typedef uint SOCKET;

#pragma code_seg(".text$00821370")
undefined4 __fastcall FUN_00821370(int param_1, int _edx, int param_2)
{
  int iVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(param_1 + 0x5c) = 4;
  if (*(SOCKET *)(param_1 + 8) != 0xffffffff) {
    iVar1 = shutdown(*(SOCKET *)(param_1 + 8),param_2);
    if (iVar1 != 0) {
      iVar1 = WSAGetLastError();
      uVar2 = FUN_0081fed0(iVar1);
      *(undefined8 *)(param_1 + 0x44) = uVar2;
      return 0;
    }
  }
  return 1;
}



#pragma code_seg(".text$008213C0")
undefined4 __fastcall FUN_008213c0(int param_1, int _edx, int param_2)
{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = listen(*(SOCKET *)(param_1 + 8),param_2);
  if (iVar1 != 0) {
    iVar1 = WSAGetLastError();
    uVar2 = FUN_0081fed0(iVar1);
    *(undefined8 *)(param_1 + 0x44) = uVar2;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x5c) = 3;
  return 1;
}



#pragma code_seg(".text$00821400")
undefined4 __fastcall FUN_00821400(int param_1)
{
  int iVar1;
  undefined8 uVar2;
  
  if (*(SOCKET *)(param_1 + 8) != 0xffffffff) {
    iVar1 = closesocket(*(SOCKET *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    if (iVar1 != 0) {
      iVar1 = WSAGetLastError();
      uVar2 = FUN_0081fed0(iVar1);
      *(undefined8 *)(param_1 + 0x44) = uVar2;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  return 1;
}



/* mac: cRZNetStreamSocket::~cRZNetStreamSocket (mac 007a624a, calls) */
#pragma code_seg(".text$008215D0")
void __fastcall FUN_008215d0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00ac0f80;
  if ((param_1[2] != -1) && (*(char *)(param_1 + 0x13) == '\0')) {
    FUN_00820450();
  }
  if ((undefined4 *)param_1[0x16] != (undefined4 *)0x0) {
    DestroyWindow(*(HWND *)param_1[0x16]);
    FUN_005e5620(param_1[0x16]);
    param_1[0x16] = 0;
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 8))();
    param_1[0x14] = 0;
  }
  return;
}



/* mac: cRZNetStreamSocket::cRZNetStreamSocket (mac 00534782, fp) */
#pragma code_seg(".text$00821630")
undefined4 * __fastcall FUN_00821630(undefined4 *param_1)
{
  FUN_008201e0();
  param_1[0x17] = 0;
  param_1[0xf] = 0;
  *param_1 = &PTR_FUN_00ac1068;
  param_1[0xd] = 2;
  param_1[0xe] = 1;
  return param_1;
}



#pragma code_seg(".text$00821660")
undefined4 __fastcall FUN_00821660(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_008215d0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cRZURL::cRZURL (mac 001a742e, fp) */
#pragma code_seg(".text$008216E0")
undefined1 * __fastcall FUN_008216e0(undefined1 *param_1)
{
  undefined1 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0xc) = puVar1;
  *(undefined1 **)(param_1 + 0x10) = puVar1;
  *(undefined1 **)(param_1 + 0x14) = puVar1 + 8;
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined ***)(param_1 + 8) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x20) = puVar1;
  *(undefined1 **)(param_1 + 0x24) = puVar1;
  *(undefined1 **)(param_1 + 0x28) = puVar1 + 8;
  *puVar1 = 0;
  *(undefined ***)(param_1 + 0x1c) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x34) = puVar1;
  *(undefined1 **)(param_1 + 0x38) = puVar1;
  *(undefined1 **)(param_1 + 0x3c) = puVar1 + 8;
  *puVar1 = 0;
  *(undefined ***)(param_1 + 0x30) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x48) = puVar1;
  *(undefined1 **)(param_1 + 0x4c) = puVar1;
  *(undefined1 **)(param_1 + 0x50) = puVar1 + 8;
  *puVar1 = 0;
  *(undefined ***)(param_1 + 0x44) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x5c) = puVar1;
  *(undefined1 **)(param_1 + 0x60) = puVar1;
  *(undefined1 **)(param_1 + 100) = puVar1 + 8;
  *puVar1 = 0;
  *(undefined ***)(param_1 + 0x58) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x70) = puVar1;
  *(undefined1 **)(param_1 + 0x74) = puVar1;
  *(undefined1 **)(param_1 + 0x78) = puVar1 + 8;
  *puVar1 = 0;
  *(undefined ***)(param_1 + 0x6c) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x84) = puVar1;
  *(undefined1 **)(param_1 + 0x88) = puVar1;
  *(undefined1 **)(param_1 + 0x8c) = puVar1 + 8;
  *puVar1 = 0;
  *(undefined ***)(param_1 + 0x80) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x98) = puVar1;
  *(undefined1 **)(param_1 + 0x9c) = puVar1;
  *(undefined1 **)(param_1 + 0xa0) = puVar1 + 8;
  *puVar1 = 0;
  *(undefined ***)(param_1 + 0x94) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0xac) = puVar1;
  *(undefined1 **)(param_1 + 0xb0) = puVar1;
  *(undefined1 **)(param_1 + 0xb4) = puVar1 + 8;
  *puVar1 = 0;
  *(undefined ***)(param_1 + 0xa8) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  return param_1;
}



#pragma code_seg(".text$00821A40")
void __fastcall FUN_00821a40(int *param_1, int _edx, undefined4 *param_2, undefined4 *param_3, undefined1 param_4)
{
  undefined1 uVar1;
  int iVar2;
  undefined4 **ppuVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  size_t _Size;
  undefined4 *puVar10;
  undefined4 *local_8;
  int local_4;
  
  puVar5 = param_3;
  if (param_3 != (undefined4 *)0x0) {
    iVar2 = param_1[1];
    if ((int)param_3 + 1U <= (uint)(param_1[2] - iVar2)) {
      iVar8 = param_1[1];
      puVar9 = (undefined4 *)(iVar2 - (int)param_2);
      if (puVar9 < param_3) {
        uVar6 = (int)param_3 + (-1 - (int)puVar9);
        local_8 = (undefined4 *)(iVar8 + 1);
        if (uVar6 != 0) {
          puVar5 = local_8;
          for (uVar4 = uVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar5 = CONCAT22(CONCAT11(param_4,param_4),CONCAT11(param_4,param_4));
            puVar5 = puVar5 + 1;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar5 = param_4;
            puVar5 = (undefined4 *)((int)puVar5 + 1);
          }
        }
        iVar2 = (int)param_3 + (param_1[1] - (int)puVar9);
        param_1[1] = iVar2;
        param_3 = puVar9;
        FUN_006d6880(param_2,local_8,iVar2);
        param_1[1] = param_1[1] + (int)puVar9;
        puVar5 = (undefined4 *)((int)puVar9 + 1);
      }
      else {
        iVar2 = iVar8 - (int)param_3;
        param_3 = puVar9;
        FUN_006d6880(iVar2 + 1,iVar8 + 1,iVar8 + 1);
        _Size = (int)puVar9 + (1 - (int)puVar5);
        param_1[1] = param_1[1] + (int)puVar5;
        if (_Size != 0) {
          _memmove((void *)((int)param_2 + (int)puVar5),param_2,_Size);
        }
      }
      for (uVar6 = (uint)puVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *param_2 = CONCAT22(CONCAT11(param_4,param_4),CONCAT11(param_4,param_4));
        param_2 = param_2 + 1;
      }
      for (uVar6 = (uint)puVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)param_2 = param_4;
        param_2 = (undefined4 *)((int)param_2 + 1);
      }
      return;
    }
    local_8 = (undefined4 *)(iVar2 - *param_1);
    ppuVar3 = &param_3;
    if (param_3 <= local_8) {
      ppuVar3 = &local_8;
    }
    local_4 = (int)*ppuVar3 + 1 + (int)local_8;
    if (local_4 == 0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      puVar9 = (undefined4 *)FUN_0090cf54(local_4);
    }
    puVar7 = (undefined1 *)*param_1;
    iVar2 = (int)param_2 - (int)puVar7;
    local_8 = puVar9;
    if (0 < iVar2) {
      do {
        uVar1 = *puVar7;
        puVar7 = puVar7 + 1;
        *(undefined1 *)local_8 = uVar1;
        local_8 = (undefined4 *)((int)local_8 + 1);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    puVar10 = local_8;
    if (puVar5 != (undefined4 *)0x0) {
      for (uVar6 = (uint)puVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = CONCAT22(CONCAT11(param_4,param_4),CONCAT11(param_4,param_4));
        puVar10 = puVar10 + 1;
      }
      for (uVar6 = (uint)puVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar10 = param_4;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      puVar10 = (undefined4 *)((int)local_8 + (int)puVar5);
    }
    iVar2 = param_1[1] - (int)param_2;
    if (0 < iVar2) {
      iVar8 = (int)param_2 - (int)puVar10;
      do {
        *(undefined1 *)puVar10 = *(undefined1 *)(iVar8 + (int)puVar10);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    *(undefined1 *)puVar10 = 0;
    if (*param_1 != 0) {
      param_3 = puVar9;
      FUN_0090cf63(*param_1);
    }
    *param_1 = (int)puVar9;
    param_1[1] = (int)puVar10;
    param_1[2] = (int)((int)puVar9 + local_4);
  }
  return;
}



/* mac: cRZURL::cRZURL (mac 001a7544, calls) */
#pragma code_seg(".text$00821C60")
undefined1 * __fastcall FUN_00821c60(undefined1 *param_1, int _edx, int param_2)
{
  int iVar1;
  undefined1 *puVar2;
  
  *param_1 = 1;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + 4;
  }
  FUN_004089b0(iVar1,0,0xffffffff,&param_2);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined ***)(param_1 + 8) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  puVar2 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x20) = puVar2;
  *(undefined1 **)(param_1 + 0x24) = puVar2;
  *(undefined1 **)(param_1 + 0x28) = puVar2 + 8;
  *puVar2 = 0;
  *(undefined ***)(param_1 + 0x1c) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  puVar2 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x34) = puVar2;
  *(undefined1 **)(param_1 + 0x38) = puVar2;
  *(undefined1 **)(param_1 + 0x3c) = puVar2 + 8;
  *puVar2 = 0;
  *(undefined ***)(param_1 + 0x30) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  puVar2 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x48) = puVar2;
  *(undefined1 **)(param_1 + 0x4c) = puVar2;
  *(undefined1 **)(param_1 + 0x50) = puVar2 + 8;
  *puVar2 = 0;
  *(undefined ***)(param_1 + 0x44) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  puVar2 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x5c) = puVar2;
  *(undefined1 **)(param_1 + 0x60) = puVar2;
  *(undefined1 **)(param_1 + 100) = puVar2 + 8;
  *puVar2 = 0;
  *(undefined ***)(param_1 + 0x58) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  puVar2 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x70) = puVar2;
  *(undefined1 **)(param_1 + 0x74) = puVar2;
  *(undefined1 **)(param_1 + 0x78) = puVar2 + 8;
  *puVar2 = 0;
  *(undefined ***)(param_1 + 0x6c) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  puVar2 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x84) = puVar2;
  *(undefined1 **)(param_1 + 0x88) = puVar2;
  *(undefined1 **)(param_1 + 0x8c) = puVar2 + 8;
  *puVar2 = 0;
  *(undefined ***)(param_1 + 0x80) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  puVar2 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x98) = puVar2;
  *(undefined1 **)(param_1 + 0x9c) = puVar2;
  *(undefined1 **)(param_1 + 0xa0) = puVar2 + 8;
  *puVar2 = 0;
  *(undefined ***)(param_1 + 0x94) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  puVar2 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0xac) = puVar2;
  *(undefined1 **)(param_1 + 0xb0) = puVar2;
  *(undefined1 **)(param_1 + 0xb4) = puVar2 + 8;
  *puVar2 = 0;
  *(undefined ***)(param_1 + 0xa8) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  return param_1;
}



#pragma code_seg(".text$00821C69")
undefined1 * __fastcall FUN_00821c69(undefined1 *param_1)
{
  uint stack0x00000008;

  int in_EAX;
  int iVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined4 unaff_EBX;
  bool in_ZF;
  
  *param_1 = 1;
  uVar3 = (undefined1)unaff_EBX;
  param_1[1] = uVar3;
  *(undefined4 *)(param_1 + 4) = unaff_EBX;
  if (in_ZF) {
    iVar1 = 0;
  }
  else {
    iVar1 = in_EAX + 4;
  }
  FUN_004089b0(iVar1,unaff_EBX,0xffffffff,&stack0x00000008);
  *(undefined4 *)(param_1 + 0x18) = unaff_EBX;
  *(undefined ***)(param_1 + 8) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x20) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x24) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x28) = unaff_EBX;
  puVar2 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x20) = puVar2;
  *(undefined1 **)(param_1 + 0x24) = puVar2;
  *(undefined1 **)(param_1 + 0x28) = puVar2 + 8;
  *puVar2 = uVar3;
  *(undefined ***)(param_1 + 0x1c) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x2c) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x34) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x38) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x3c) = unaff_EBX;
  puVar2 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x34) = puVar2;
  *(undefined1 **)(param_1 + 0x38) = puVar2;
  *(undefined1 **)(param_1 + 0x3c) = puVar2 + 8;
  *puVar2 = uVar3;
  *(undefined ***)(param_1 + 0x30) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x40) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x48) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x4c) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x50) = unaff_EBX;
  puVar2 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x48) = puVar2;
  *(undefined1 **)(param_1 + 0x4c) = puVar2;
  *(undefined1 **)(param_1 + 0x50) = puVar2 + 8;
  *puVar2 = uVar3;
  *(undefined ***)(param_1 + 0x44) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x54) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x5c) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x60) = unaff_EBX;
  *(undefined4 *)(param_1 + 100) = unaff_EBX;
  puVar2 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x5c) = puVar2;
  *(undefined1 **)(param_1 + 0x60) = puVar2;
  *(undefined1 **)(param_1 + 100) = puVar2 + 8;
  *puVar2 = uVar3;
  *(undefined ***)(param_1 + 0x58) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x68) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x70) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x74) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x78) = unaff_EBX;
  puVar2 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x70) = puVar2;
  *(undefined1 **)(param_1 + 0x74) = puVar2;
  *(undefined1 **)(param_1 + 0x78) = puVar2 + 8;
  *puVar2 = uVar3;
  *(undefined ***)(param_1 + 0x6c) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x7c) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x84) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x88) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x8c) = unaff_EBX;
  puVar2 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x84) = puVar2;
  *(undefined1 **)(param_1 + 0x88) = puVar2;
  *(undefined1 **)(param_1 + 0x8c) = puVar2 + 8;
  *puVar2 = uVar3;
  *(undefined ***)(param_1 + 0x80) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x90) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x98) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x9c) = unaff_EBX;
  *(undefined4 *)(param_1 + 0xa0) = unaff_EBX;
  puVar2 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x98) = puVar2;
  *(undefined1 **)(param_1 + 0x9c) = puVar2;
  *(undefined1 **)(param_1 + 0xa0) = puVar2 + 8;
  *puVar2 = uVar3;
  *(undefined ***)(param_1 + 0x94) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0xa4) = unaff_EBX;
  *(undefined4 *)(param_1 + 0xac) = unaff_EBX;
  *(undefined4 *)(param_1 + 0xb0) = unaff_EBX;
  *(undefined4 *)(param_1 + 0xb4) = unaff_EBX;
  puVar2 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0xac) = puVar2;
  *(undefined1 **)(param_1 + 0xb0) = puVar2;
  *(undefined1 **)(param_1 + 0xb4) = puVar2 + 8;
  *puVar2 = uVar3;
  *(undefined ***)(param_1 + 0xa8) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0xb8) = unaff_EBX;
  *(undefined4 *)(param_1 + 0xbc) = unaff_EBX;
  return param_1;
}



/* mac: cRZURL::ParseScheme (mac 001a79e8, fp) */
#pragma code_seg(".text$00822180")
undefined4 __fastcall FUN_00822180(char *param_1, int _edx, int param_2)
{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int local_8;
  int local_4;
  
  piVar1 = (int *)(param_1 + 0x20);
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  FUN_004425c0(0,0xffffffff);
  iVar6 = param_2;
  iVar10 = *(int *)(param_2 + 8);
  iVar3 = *(int *)(param_2 + 4);
  piVar9 = (int *)(param_2 + 4);
  if ((((uint)(iVar10 - iVar3) < 4) ||
      (iVar4 = FUN_004426c0(iVar3,iVar10,&DAT_00ac12ac,&DAT_00ac12b0,param_2), iVar4 == iVar10)) ||
     (iVar4 != iVar3)) {
    iVar10 = *(int *)(iVar6 + 8);
    iVar3 = *piVar9;
    if (((3 < (uint)(iVar10 - iVar3)) &&
        (iVar4 = FUN_004426c0(iVar3,iVar10,&DAT_00aa6574,&DAT_00aa6578,param_2), iVar4 != iVar10))
       && (iVar4 == iVar3)) goto LAB_0082220a;
  }
  else {
LAB_0082220a:
    FUN_004425c0(0,4);
  }
  iVar10 = *(int *)(iVar6 + 8);
  iVar3 = *piVar9;
  if (((6 < (uint)(iVar10 - iVar3)) &&
      (iVar4 = FUN_004426c0(iVar3,iVar10,"mailto:","",param_2), iVar4 != iVar10)) &&
     (iVar4 == iVar3)) {
    FUN_0044d3a0(iVar3,iVar3 + 6);
    iVar10 = 7;
    goto LAB_008226b4;
  }
  iVar10 = *(int *)(iVar6 + 8);
  iVar3 = *piVar9;
  if (((uint)(iVar10 - iVar3) < 3) ||
     (iVar4 = FUN_004426c0(iVar3,iVar10,&DAT_00ac12a8,&DAT_00ac12ab,param_2), iVar4 == iVar10)) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = iVar4 - iVar3;
  }
  if (uVar5 < (uint)(*(int *)(iVar6 + 8) - *piVar9)) {
    uVar8 = 0;
    if (uVar5 != 0) {
      do {
        iVar10 = _tolower((int)*(char *)(*piVar9 + uVar8));
        param_2 = CONCAT31((*(uint*)((char*)&param_2+1)),(char)iVar10);
        if (*(int *)(param_1 + 0x24) + 1 == *(int *)(param_1 + 0x28)) {
          local_4 = *(int *)(param_1 + 0x24) - *piVar1;
          local_8 = 1;
          piVar7 = &local_8;
          if (local_4 != 0) {
            piVar7 = &local_4;
          }
          FUN_0040f1b0(*piVar7 + local_4);
        }
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 1) = 0;
        **(undefined1 **)(param_1 + 0x24) = (undefined1)param_2;
        uVar8 = uVar8 + 1;
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      } while (uVar8 < uVar5);
    }
    FUN_004425c0(0,uVar5 + 1);
  }
  iVar10 = *piVar1;
  if (*(int *)(param_1 + 0x24) != iVar10) {
    iVar3 = *(int *)(param_1 + 0x24);
    if ((((uint)(iVar3 - iVar10) < 4) ||
        (iVar4 = FUN_004426c0(iVar10,iVar3,&DAT_00abfc54,&DAT_00abfc58,param_2), iVar4 == iVar3)) ||
       (iVar4 != iVar10)) {
      iVar10 = *(int *)(param_1 + 0x24);
      iVar3 = *piVar1;
      if ((((uint)(iVar10 - iVar3) < 5) ||
          (iVar4 = FUN_004426c0(iVar3,iVar10,&DAT_00ac12a0,&DAT_00ac12a5,param_2), iVar4 == iVar10))
         || (iVar4 != iVar3)) {
        iVar10 = *(int *)(param_1 + 0x24);
        iVar3 = *piVar1;
        if ((((uint)(iVar10 - iVar3) < 4) ||
            (iVar4 = FUN_004426c0(iVar3,iVar10,&DAT_00ac1298,&DAT_00ac129c,param_2), iVar4 == iVar10
            )) || (iVar4 != iVar3)) {
          iVar10 = *(int *)(param_1 + 0x24);
          iVar3 = *piVar1;
          if ((((uint)(iVar10 - iVar3) < 3) ||
              (iVar4 = FUN_004426c0(iVar3,iVar10,&DAT_00ac1294,&DAT_00ac1297,param_2),
              iVar4 == iVar10)) || (iVar4 != iVar3)) {
            iVar10 = FUN_00442850("mailto",0);
            if (iVar10 == 0) {
              param_1[4] = '\x06';
              param_1[5] = '\0';
              param_1[6] = '\0';
              param_1[7] = '\0';
            }
            else {
              iVar10 = FUN_00442850(&DAT_00abfc5c,0);
              if (iVar10 == 0) {
                param_1[4] = '\a';
                param_1[5] = '\0';
                param_1[6] = '\0';
                param_1[7] = '\0';
              }
              else {
                iVar10 = FUN_00442850(&DAT_00ac1284,0);
                if (iVar10 == 0) {
                  param_1[4] = '\a';
                  param_1[5] = '\0';
                  param_1[6] = '\0';
                  param_1[7] = '\0';
                }
                else {
                  iVar10 = FUN_00442850(&DAT_00ac1280,0);
                  if (iVar10 == 0) {
                    param_1[4] = '\b';
                    param_1[5] = '\0';
                    param_1[6] = '\0';
                    param_1[7] = '\0';
                  }
                }
              }
            }
          }
          else {
            param_1[4] = '\x05';
            param_1[5] = '\0';
            param_1[6] = '\0';
            param_1[7] = '\0';
          }
        }
        else {
          param_1[4] = '\x04';
          param_1[5] = '\0';
          param_1[6] = '\0';
          param_1[7] = '\0';
        }
      }
      else {
        param_1[4] = '\x03';
        param_1[5] = '\0';
        param_1[6] = '\0';
        param_1[7] = '\0';
      }
    }
    else {
      param_1[4] = '\x02';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\0';
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    return 1;
  }
  if (*param_1 == '\0') {
    iVar10 = *(int *)(iVar6 + 8);
    iVar3 = *piVar9;
    if (((3 < (uint)(iVar10 - iVar3)) &&
        (iVar4 = FUN_004426c0(iVar3,iVar10,&DAT_00ac1278,&DAT_00ac127c,param_2), iVar4 != iVar10))
       && (iVar4 == iVar3)) {
      param_1[4] = '\x02';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\0';
      FUN_00680c40(0,&DAT_00ac1274);
      return 1;
    }
    iVar10 = *(int *)(iVar6 + 8);
    iVar3 = *piVar9;
    if (((3 < (uint)(iVar10 - iVar3)) &&
        (iVar4 = FUN_004426c0(iVar3,iVar10,&DAT_00ac126c,&DAT_00ac1270,param_2), iVar4 != iVar10))
       && (iVar4 == iVar3)) {
      param_1[4] = '\x05';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\0';
      FUN_00680c40(0,&DAT_00ac1274);
      return 1;
    }
    iVar10 = *(int *)(iVar6 + 8);
    iVar3 = *piVar9;
    if (((4 < (uint)(iVar10 - iVar3)) &&
        (iVar6 = FUN_004426c0(iVar3,iVar10,&DAT_00ac1264,&DAT_00ac1269,param_2), iVar6 != iVar10))
       && (iVar6 == iVar3)) {
      param_1[4] = '\a';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\0';
      FUN_00680c40(0,&DAT_00ac1274);
      return 1;
    }
    iVar10 = FUN_00442850("nntp.",0);
    if (iVar10 == 0) {
      param_1[4] = '\a';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\0';
      FUN_00680c40(0,&DAT_00ac1274);
      return 1;
    }
    iVar10 = FUN_00442850(&DAT_00ac1254,0);
    if (iVar10 == 0) {
      param_1[4] = '\b';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\0';
    }
    FUN_00680c40(0,&DAT_00ac1274);
    return 1;
  }
  param_1[4] = '\t';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  iVar10 = *(int *)(iVar6 + 8);
  iVar3 = *piVar9;
  if (iVar10 == iVar3) {
LAB_0082264f:
    uVar5 = 0xffffffff;
  }
  else {
    param_2 = CONCAT31((*(uint*)((char*)&param_2+1)),0x3a);
    iVar4 = FUN_0044a4b0(iVar3,iVar10,param_2,&param_2);
    if (iVar4 == iVar10) goto LAB_0082264f;
    uVar5 = iVar4 - iVar3;
  }
  if ((uint)(*(int *)(iVar6 + 8) - *piVar9) <= uVar5) {
    return 1;
  }
  uVar8 = uVar5;
  if (uVar5 == 0) {
    return 1;
  }
  do {
    uVar8 = uVar8 - 1;
    if (uVar8 == 0xffffffff) goto LAB_00822699;
    iVar10 = _isalnum((int)*(char *)(*piVar9 + uVar8));
  } while (((iVar10 != 0) || (cVar2 = *(char *)(*piVar9 + uVar8), cVar2 == '+')) ||
          ((cVar2 == '.' || (cVar2 == '-'))));
  if (uVar8 != 0xffffffff) {
    return 1;
  }
LAB_00822699:
  param_1[4] = '\x01';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  FUN_0044d3a0(*piVar9,*piVar9 + uVar5);
  iVar10 = uVar5 + 1;
LAB_008226b4:
  FUN_004425c0(0,iVar10);
  return 1;
}



/* mac: cRZURL::ParseUsernameAndPassword (mac 001a78be, fp) */
#pragma code_seg(".text$008226D0")
undefined4 __fastcall FUN_008226d0(int param_1, int _edx, int param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  
  piVar1 = (int *)(param_1 + 0x34);
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  iVar4 = param_2;
  iVar2 = *(int *)(param_2 + 8);
  iVar3 = *(int *)(param_2 + 4);
  piVar7 = (int *)(param_2 + 4);
  if ((uint)(iVar2 - iVar3) < 2) {
    return 1;
  }
  iVar5 = FUN_004426c0(iVar3,iVar2,&DAT_00ac1274,&DAT_00ac1276,param_2);
  if (iVar5 == iVar2) {
    return 1;
  }
  if (iVar5 != iVar3) {
    return 1;
  }
  iVar3 = *piVar7;
  if (iVar2 != iVar3) {
    param_2 = CONCAT31((*(uint*)((char*)&param_2+1)),0x40);
    iVar5 = FUN_0044a4b0(iVar3,iVar2,param_2,&param_2);
    if (iVar5 != iVar2) {
      uVar6 = iVar5 - iVar3;
      goto LAB_0082276a;
    }
  }
  uVar6 = 0xffffffff;
LAB_0082276a:
  iVar2 = *piVar7;
  if (uVar6 < (uint)(*(int *)(iVar4 + 8) - iVar2)) {
    FUN_0044d3a0(iVar2,iVar2 + uVar6);
    FUN_004425c0(0,uVar6 + 1);
    uVar6 = FUN_0044aa00(0x3a,0);
    if (uVar6 < (uint)(*(int *)(param_1 + 0x38) - *piVar1)) {
      iVar2 = uVar6 + 1 + *piVar1;
      FUN_0044d3a0(iVar2,((*(int *)(param_1 + 0x38) - *piVar1) - uVar6) + -1 + iVar2);
      FUN_004425c0(uVar6,(*(int *)(param_1 + 0x38) - *piVar1) - uVar6);
    }
  }
  return 1;
}



/* mac: cRZURL::ParseServerAndPort (mac 001a867c, fp) */
#pragma code_seg(".text$008227E0")
undefined4 __fastcall FUN_008227e0(int param_1, int _edx, int param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  char local_10 [16];
  
  piVar1 = (int *)(param_1 + 0x5c);
  FUN_004425c0(0,0xffffffff);
  *(undefined4 *)(param_1 + 0xbc) = 0;
  iVar6 = *(int *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 4);
  piVar10 = (int *)(param_2 + 4);
  if (((1 < (uint)(iVar6 - iVar2)) &&
      (iVar3 = FUN_004426c0(iVar2,iVar6,&DAT_00ac1274,&DAT_00ac1276,param_2), iVar3 != iVar6)) &&
     (iVar3 == iVar2)) {
    FUN_004425c0(0,2);
    uVar9 = *(int *)(param_2 + 8) - *piVar10;
    if (*(int *)(param_1 + 4) != 4) {
      uVar4 = FUN_0044aa00(0x3a,0);
      uVar5 = FUN_0044aa00(0x2f,0);
      if ((uVar5 < uVar4) || (uVar9 <= uVar4)) {
        if (uVar5 < uVar9) {
          FUN_0044d3a0(*piVar10,*piVar10 + uVar5);
        }
        else {
          if ((*(int *)(param_1 + 4) == 2) || (*(int *)(param_1 + 4) == 3)) {
            uVar9 = FUN_0044aa00(0x3b,0);
            if (uVar9 < (uint)(*(int *)(param_2 + 8) - *piVar10)) {
              FUN_005fa540(*piVar10,uVar9);
              FUN_004425c0(0,uVar9);
            }
            if (*(int *)(param_1 + 0x60) == *piVar1) {
              uVar9 = FUN_0044aa00(0x3f,0);
              if (uVar9 < (uint)(*(int *)(param_2 + 8) - *piVar10)) {
                FUN_005fa540(*piVar10,uVar9);
                FUN_004425c0(0,uVar9);
              }
            }
            if (*(int *)(param_1 + 0x60) == *piVar1) {
              uVar9 = FUN_0044aa00(0x23,0);
              if (uVar9 < (uint)(*(int *)(param_2 + 8) - *piVar10)) {
                FUN_005fa540(*piVar10,uVar9);
                FUN_004425c0(0,uVar9);
              }
            }
          }
          if (*(int *)(param_1 + 0x60) != *piVar1) {
            return 1;
          }
          FUN_00424380(param_2);
          uVar5 = 0xffffffff;
        }
      }
      else {
        uVar5 = uVar4 + 1;
        uVar8 = 0;
        if (uVar5 < uVar9) {
          uVar11 = uVar5;
          do {
            iVar6 = _isdigit((int)*(char *)(*piVar10 + uVar11));
            if (iVar6 == 0) break;
            if (uVar8 < 0xf) {
              local_10[uVar11 - uVar5] = *(char *)(uVar11 + *piVar10);
            }
            uVar8 = uVar8 + 1;
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar9);
        }
        local_10[uVar8] = '\0';
        if (local_10[0] != '\0') {
          lVar7 = _atol(local_10);
          *(long *)(param_1 + 0xbc) = lVar7;
        }
        FUN_0044d3a0(*piVar10,*piVar10 + uVar4);
        uVar5 = uVar8 + 1 + uVar4;
      }
      FUN_004425c0(0,uVar5);
    }
  }
  return 1;
}



/* mac: cRZURL::ParseURLHTTP (mac 001a838c, calls) */
#pragma code_seg(".text$00822A10")
undefined4 __fastcall FUN_00822a10(int param_1, int _edx, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  int *piVar9;
  uint local_24;
  int local_18;
  int local_10 [4];
  
  FUN_004425c0(0,0xffffffff);
  local_18 = param_1 + 0x84;
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  iVar3 = param_2;
  iVar1 = *(int *)(param_2 + 4);
  piVar9 = (int *)(param_2 + 4);
  if (*(int *)(param_2 + 8) == iVar1) {
    if (*(int *)(param_1 + 4) != 9) {
      puVar8 = (undefined1 *)FUN_0090cf54(2);
      *puVar8 = 0x2f;
      puVar8[1] = 0;
      if (local_10 != (int *)(param_1 + 0x70)) {
        FUN_00408a70(puVar8,puVar8 + 1,&param_2);
      }
      FUN_0090cf63(puVar8);
    }
    goto LAB_00822d2d;
  }
  iVar2 = *(int *)(param_2 + 8);
  if ((iVar2 == iVar1) || (iVar4 = FUN_0044a4b0(iVar1,iVar2,0x3b,&param_2), iVar4 == iVar2)) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = iVar4 - iVar1;
  }
  iVar1 = *(int *)(iVar3 + 8);
  iVar2 = *piVar9;
  if ((iVar1 == iVar2) || (iVar4 = FUN_0044a4b0(iVar2,iVar1,0x3f,&param_2), iVar4 == iVar1)) {
    local_24 = 0xffffffff;
  }
  else {
    local_24 = iVar4 - iVar2;
  }
  iVar1 = *(int *)(iVar3 + 8);
  iVar2 = *piVar9;
  if ((iVar1 == iVar2) || (iVar4 = FUN_0044a4b0(iVar2,iVar1,0x23,&param_2), iVar4 == iVar1)) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = iVar4 - iVar2;
  }
  if (((uVar5 < (uint)(*(int *)(iVar3 + 8) - *piVar9)) && (uVar5 < local_24)) && (uVar5 < uVar6)) {
    if (((uint)(*(int *)(iVar3 + 8) - *piVar9) <= local_24) &&
       (local_24 = uVar6, (uint)(*(int *)(iVar3 + 8) - *piVar9) <= uVar6)) {
      local_24 = *(int *)(iVar3 + 8) - *piVar9;
    }
    if (*(int *)(param_1 + 0x74) == *(int *)(param_1 + 0x70)) {
      FUN_005fa540(*piVar9,uVar5);
    }
    FUN_0044d3a0(*piVar9 + uVar5,((*piVar9 + uVar5) - uVar5) + local_24);
    FUN_004425c0(0,local_24);
  }
  iVar1 = *(int *)(iVar3 + 8);
  iVar2 = *piVar9;
  if (iVar1 == iVar2) {
LAB_00822ba2:
    uVar5 = 0xffffffff;
  }
  else {
    (*(uint*)((char*)&local_18+1)) = (undefined3)((uint)local_18 >> 8);
    local_18 = CONCAT31((*(uint*)((char*)&local_18+1)),0x3f);
    iVar4 = FUN_0044a4b0(iVar2,iVar1,local_18,&param_2);
    if (iVar4 == iVar1) goto LAB_00822ba2;
    uVar5 = iVar4 - iVar2;
  }
  iVar1 = *(int *)(iVar3 + 8);
  iVar2 = *piVar9;
  if (iVar1 == iVar2) {
LAB_00822bd1:
    uVar6 = 0xffffffff;
  }
  else {
    local_18 = CONCAT31((*(uint*)((char*)&local_18+1)),0x23);
    iVar4 = FUN_0044a4b0(iVar2,iVar1,local_18,&param_2);
    if (iVar4 == iVar1) goto LAB_00822bd1;
    uVar6 = iVar4 - iVar2;
  }
  if ((uVar5 < (uint)(*(int *)(iVar3 + 8) - *piVar9)) && (uVar5 < uVar6)) {
    if ((uint)(*(int *)(iVar3 + 8) - *piVar9) <= uVar6) {
      uVar6 = *(int *)(iVar3 + 8) - *piVar9;
    }
    if (*(int *)(param_1 + 0x74) == *(int *)(param_1 + 0x70)) {
      FUN_0044d3a0(*piVar9,*piVar9 + uVar5);
    }
    FUN_0044d3a0(*piVar9 + uVar5,((*piVar9 + uVar5) - uVar5) + uVar6);
    FUN_004425c0(0,uVar6);
  }
  iVar1 = *(int *)(iVar3 + 8);
  iVar2 = *piVar9;
  if (iVar1 == iVar2) {
LAB_00822c65:
    uVar5 = 0xffffffff;
  }
  else {
    local_18 = CONCAT31((*(uint*)((char*)&local_18+1)),0x23);
    iVar4 = FUN_0044a4b0(iVar2,iVar1,local_18,&param_2);
    if (iVar4 == iVar1) goto LAB_00822c65;
    uVar5 = iVar4 - iVar2;
  }
  if (uVar5 < (uint)(*(int *)(iVar3 + 8) - *piVar9)) {
    if (*(int *)(param_1 + 0x74) == *(int *)(param_1 + 0x70)) {
      FUN_0044d3a0(*piVar9,*piVar9 + uVar5);
    }
    FUN_0044d3a0(*piVar9 + uVar5,((*(int *)(iVar3 + 8) - *piVar9) - uVar5) + *piVar9 + uVar5);
    FUN_004425c0(0,0xffffffff);
  }
  if ((*(int *)(param_1 + 0x74) == *(int *)(param_1 + 0x70)) &&
     (puVar7 = (undefined4 *)(-(uint)(param_2 != 0) & (uint)piVar9),
     puVar7 != (undefined4 *)(param_1 + 0x70))) {
    FUN_00408a70(*puVar7,puVar7[1],&param_2);
  }
LAB_00822d2d:
  FUN_004425c0(0,0xffffffff);
  return 1;
}



/* mac: cRZURL::ParseURLFTP (mac 001a816a, fp) */
#pragma code_seg(".text$00822DF0")
undefined4 __fastcall FUN_00822df0(int param_1, int _edx, int param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int local_10 [4];
  
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  iVar3 = param_2;
  piVar1 = (int *)(param_2 + 4);
  if (*(int *)(param_2 + 8) == *(int *)(param_2 + 4)) {
    puVar4 = (undefined1 *)FUN_0090cf54(2);
    *puVar4 = 0x2f;
    puVar4[1] = 0;
    if (local_10 != piVar1) {
      FUN_00408a70(puVar4,puVar4 + 1,&param_2);
    }
    FUN_0090cf63(puVar4);
    goto LAB_00822f0b;
  }
  iVar2 = *(int *)(param_2 + 8);
  if (iVar2 == *piVar1) {
LAB_00822eb2:
    uVar6 = 0xffffffff;
  }
  else {
    param_2 = CONCAT31((*(uint*)((char*)&param_2+1)),0x3b);
    iVar5 = FUN_0044a4b0(*piVar1,iVar2,param_2,&param_2);
    if (iVar5 == iVar2) goto LAB_00822eb2;
    uVar6 = iVar5 - *piVar1;
  }
  iVar2 = *piVar1;
  if (uVar6 < (uint)(*(int *)(iVar3 + 8) - iVar2)) {
    FUN_0044d3a0(iVar2,iVar2 + uVar6);
    FUN_0044d3a0(*piVar1 + uVar6,((*(int *)(iVar3 + 8) - *piVar1) - uVar6) + *piVar1 + uVar6);
  }
  else {
    puVar7 = (undefined4 *)(-(uint)(iVar3 != 0) & (uint)piVar1);
    if (puVar7 != (undefined4 *)(param_1 + 0x70)) {
      FUN_00408a70(*puVar7,puVar7[1],&param_2);
    }
  }
LAB_00822f0b:
  FUN_004425c0(0,0xffffffff);
  return 1;
}



/* mac: cRZURL::ConvertPathFromEndodedForm (mac 001a7e52, fp) */
#pragma code_seg(".text$00823000")
undefined4  FUN_00823000(int param_1, int param_2)
{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char local_28;
  char local_27;
  undefined1 local_26;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined **local_14;
  char *local_10;
  char *local_c;
  char *local_8;
  undefined4 local_4;
  
  pcVar2 = (char *)FUN_0090cf54(8);
  local_8 = pcVar2 + 8;
  *pcVar2 = '\0';
  iVar6 = 0;
  iVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
  local_14 = &PTR_FUN_00a80810;
  local_4 = 0;
  pcVar7 = pcVar2;
  local_20 = iVar3;
  local_10 = pcVar2;
  if (0 < iVar3) {
    local_24 = 2;
    iVar5 = param_1;
    do {
      cVar1 = *(char *)(*(int *)(iVar5 + 4) + iVar6);
      local_c = pcVar2;
      if ((cVar1 == '%') && (local_24 < iVar3)) {
        local_28 = *(char *)(*(int *)(iVar5 + 4) + 1 + iVar6);
        local_27 = *(char *)(*(int *)(iVar5 + 4) + iVar6 + 2);
        local_26 = 0;
        iVar3 = _isxdigit((int)local_28);
        if (iVar3 == 0) {
LAB_008230ba:
          cVar1 = ' ';
        }
        else {
          iVar3 = _isxdigit((int)local_27);
          if (iVar3 == 0) goto LAB_008230ba;
          cVar1 = FUN_0090fcef(&local_28);
        }
        if (pcVar2 + 1 == local_8) {
          local_18 = (int)pcVar2 - (int)pcVar7;
          local_1c = 1;
          piVar4 = &local_1c;
          if ((int)pcVar2 - (int)pcVar7 != 0) {
            piVar4 = &local_18;
          }
          FUN_0040f1b0(pcVar2 + (*piVar4 - (int)pcVar7));
          pcVar2 = local_c;
          pcVar7 = local_10;
        }
        pcVar2[1] = '\0';
        *pcVar2 = cVar1;
        iVar6 = iVar6 + 2;
        local_24 = local_24 + 2;
        iVar3 = local_20;
        iVar5 = param_1;
        local_c = pcVar2;
      }
      else {
        if (pcVar2 + 1 == local_8) {
          local_1c = (int)pcVar2 - (int)pcVar7;
          local_18 = 1;
          piVar4 = &local_18;
          if ((int)pcVar2 - (int)pcVar7 != 0) {
            piVar4 = &local_1c;
          }
          FUN_0040f1b0(pcVar2 + (*piVar4 - (int)pcVar7));
          iVar3 = local_20;
          iVar5 = param_1;
          pcVar7 = local_10;
        }
        local_c[1] = '\0';
        *local_c = cVar1;
      }
      pcVar2 = local_c + 1;
      iVar6 = iVar6 + 1;
      local_24 = local_24 + 1;
    } while (iVar6 < iVar3);
  }
  local_c = pcVar2;
  if (&local_10 != (char **)(param_2 + 4)) {
    FUN_00408a70(pcVar7,pcVar2,&param_1);
  }
  if (pcVar7 != (char *)0x0) {
    FUN_0090cf63(pcVar7);
  }
  return 1;
}



/* mac: cRZURL::ConvertPathFromURLToLocalForm (mac 001a7f44, fp) */
#pragma code_seg(".text$00823310")
undefined4  FUN_00823310(int param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  undefined **local_14;
  char *local_10;
  char *local_c;
  undefined4 local_4;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 4;
  }
  FUN_004089b0(iVar1,0,0xffffffff,&param_1);
  local_14 = &PTR_FUN_00a80810;
  local_4 = 0;
  if (((2 < (uint)((int)local_c - (int)local_10)) && (*local_10 == '/')) && (local_10[2] == '|')) {
    local_10[2] = ':';
    FUN_004425c0(0,1);
  }
  ((uint (*)())FUN_00823000)(&local_14,&local_14);
  uVar2 = 0;
  if (local_c != local_10) {
    do {
      if (local_10[uVar2] == '/') {
        local_10[uVar2] = '\\';
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)((int)local_c - (int)local_10));
  }
  if (&local_10 != (char **)(param_2 + 4)) {
    FUN_00408a70(local_10,local_c,&param_1);
  }
  if (local_10 != (char *)0x0) {
    FUN_0090cf63(local_10);
  }
  return 1;
}



/* mac: cRZURL::MakeURLStringFromComponents (mac 001a8c36, fp) */
#pragma code_seg(".text$008233D0")
undefined4 __fastcall FUN_008233d0(int param_1)
{
  undefined ***pppuVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined ***pppuVar4;
  undefined1 local_15;
  undefined **local_14;
  int local_10;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 1) == '\0') {
    if (param_1 == -8) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0xc;
    }
    FUN_004089b0(iVar2,0,0xffffffff,&local_15);
    local_14 = &PTR_FUN_00a80810;
    local_4 = 0;
    FUN_008231b0(&local_14);
    if (local_10 != 0) {
      FUN_0090cf63(local_10);
    }
  }
  if (param_1 == -0x1c) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x20);
  }
  if (puVar3 != (undefined4 *)(param_1 + 0xc)) {
    FUN_00408a70(*puVar3,puVar3[1],&local_15);
  }
  FUN_00417a70(0x3a);
  if (*(int *)(param_1 + 4) != 6) {
    FUN_0040ebc0(&DAT_00ac1274,&DAT_00ac1276,&local_15);
  }
  if ((*(int *)(param_1 + 0x38) != *(int *)(param_1 + 0x34)) ||
     (*(int *)(param_1 + 0x4c) != *(int *)(param_1 + 0x48))) {
    puVar3 = (undefined4 *)(-(uint)(param_1 != -0x30) & param_1 + 0x34U);
    FUN_004081d0(*puVar3,puVar3[1],&local_15);
    if (*(int *)(param_1 + 0x4c) != *(int *)(param_1 + 0x48)) {
      FUN_00417a70(0x3a);
      puVar3 = (undefined4 *)(-(uint)(param_1 != -0x30) & param_1 + 0x34U);
      FUN_004081d0(*puVar3,puVar3[1],&local_15);
    }
    FUN_00417a70(0x40);
  }
  if (param_1 == -0x58) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x5c);
  }
  FUN_004081d0(*puVar3,puVar3[1],&local_15);
  if (*(int *)(param_1 + 0xbc) != 0) {
    _sprintf((char *)&local_14,(char *)&PTR_FUN_00abfd24,*(int *)(param_1 + 0xbc));
    pppuVar1 = &local_14;
    do {
      pppuVar4 = pppuVar1;
      pppuVar1 = (undefined ***)((int)pppuVar4 + 1);
    } while (*(char *)pppuVar4 != '\0');
    FUN_0040ebc0(&local_14,pppuVar4,&local_15);
  }
  if (param_1 == -0x6c) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x70);
  }
  FUN_004081d0(*puVar3,puVar3[1],&local_15);
  if (param_1 == -0x80) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x84);
  }
  FUN_004081d0(*puVar3,puVar3[1],&local_15);
  if (param_1 == -0x94) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0x98);
  }
  FUN_004081d0(*puVar3,puVar3[1],&local_15);
  if (param_1 == -0xa8) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + 0xac);
  }
  FUN_004081d0(*puVar3,puVar3[1],&local_15);
  return 1;
}



/* mac: cRZURL::IsURLRelative (mac 001a8da6, fp) */
#pragma code_seg(".text$008235F0")
bool __fastcall FUN_008235f0(int param_1)
{
  int iVar1;
  undefined1 local_15;
  undefined **local_14;
  int local_10;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 1) == '\0') {
    if (param_1 == -8) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 0xc;
    }
    FUN_004089b0(iVar1,0,0xffffffff,&local_15);
    local_14 = &PTR_FUN_00a80810;
    local_4 = 0;
    FUN_008231b0(&local_14);
    if (local_10 != 0) {
      FUN_0090cf63(local_10);
    }
  }
  return *(int *)(param_1 + 4) == 9;
}



/* mac: cRZURL::IsURLRelative (mac 001a8e12, fp) */
#pragma code_seg(".text$00823660")
undefined1  FUN_00823660(undefined4 param_1)
{
  undefined1 uVar1;
  
  ((uint (__fastcall*)())FUN_00821c60)(param_1);
  uVar1 = ((uint (__fastcall*)())FUN_008235f0)();
  FUN_008128a0();
  return uVar1;
}



/* mac: cRZURL::GetURLType (mac 001a8e64, fp) */
#pragma code_seg(".text$008236A0")
undefined4 __fastcall FUN_008236a0(int param_1)
{
  int iVar1;
  undefined1 local_15;
  undefined **local_14;
  int local_10;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 1) == '\0') {
    if (param_1 == -8) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 0xc;
    }
    FUN_004089b0(iVar1,0,0xffffffff,&local_15);
    local_14 = &PTR_FUN_00a80810;
    local_4 = 0;
    FUN_008231b0(&local_14);
    if (local_10 != 0) {
      FUN_0090cf63(local_10);
    }
  }
  return *(undefined4 *)(param_1 + 4);
}



#pragma code_seg(".text$00823710")
int __fastcall FUN_00823710(int param_1)
{
  int iVar1;
  undefined1 local_15;
  undefined **local_14;
  int local_10;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 1) == '\0') {
    if (param_1 == -8) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 0xc;
    }
    FUN_004089b0(iVar1,0,0xffffffff,&local_15);
    local_14 = &PTR_FUN_00a80810;
    local_4 = 0;
    FUN_008231b0(&local_14);
    if (local_10 != 0) {
      FUN_0090cf63(local_10);
    }
  }
  return param_1 + 0x1c;
}



#pragma code_seg(".text$00823780")
int __fastcall FUN_00823780(int param_1)
{
  int iVar1;
  undefined1 local_15;
  undefined **local_14;
  int local_10;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 1) == '\0') {
    if (param_1 == -8) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 0xc;
    }
    FUN_004089b0(iVar1,0,0xffffffff,&local_15);
    local_14 = &PTR_FUN_00a80810;
    local_4 = 0;
    FUN_008231b0(&local_14);
    if (local_10 != 0) {
      FUN_0090cf63(local_10);
    }
  }
  return param_1 + 0x30;
}



#pragma code_seg(".text$008237F0")
int __fastcall FUN_008237f0(int param_1)
{
  int iVar1;
  undefined1 local_15;
  undefined **local_14;
  int local_10;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 1) == '\0') {
    if (param_1 == -8) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 0xc;
    }
    FUN_004089b0(iVar1,0,0xffffffff,&local_15);
    local_14 = &PTR_FUN_00a80810;
    local_4 = 0;
    FUN_008231b0(&local_14);
    if (local_10 != 0) {
      FUN_0090cf63(local_10);
    }
  }
  return param_1 + 0x44;
}



/* mac: cRZURL::GetServer (mac 001a8ffc, fp) */
#pragma code_seg(".text$00823860")
int __fastcall FUN_00823860(int param_1)
{
  int iVar1;
  undefined1 local_15;
  undefined **local_14;
  int local_10;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 1) == '\0') {
    if (param_1 == -8) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 0xc;
    }
    FUN_004089b0(iVar1,0,0xffffffff,&local_15);
    local_14 = &PTR_FUN_00a80810;
    local_4 = 0;
    FUN_008231b0(&local_14);
    if (local_10 != 0) {
      FUN_0090cf63(local_10);
    }
  }
  return param_1 + 0x58;
}



/* mac: cRZURL::GetAbsolutePath (mac 001a9062, fp) */
#pragma code_seg(".text$008238D0")
int __fastcall FUN_008238d0(int param_1)
{
  int iVar1;
  undefined1 local_15;
  undefined **local_14;
  int local_10;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 1) == '\0') {
    if (param_1 == -8) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 0xc;
    }
    FUN_004089b0(iVar1,0,0xffffffff,&local_15);
    local_14 = &PTR_FUN_00a80810;
    local_4 = 0;
    FUN_008231b0(&local_14);
    if (local_10 != 0) {
      FUN_0090cf63(local_10);
    }
  }
  return param_1 + 0x6c;
}



/* mac: cRZURL::GetParameters (mac 001a90c8, calls) */
#pragma code_seg(".text$00823940")
int __fastcall FUN_00823940(int param_1)
{
  int iVar1;
  undefined1 local_15;
  undefined **local_14;
  int local_10;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 1) == '\0') {
    if (param_1 == -8) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 0xc;
    }
    FUN_004089b0(iVar1,0,0xffffffff,&local_15);
    local_14 = &PTR_FUN_00a80810;
    local_4 = 0;
    FUN_008231b0(&local_14);
    if (local_10 != 0) {
      FUN_0090cf63(local_10);
    }
  }
  return param_1 + 0x80;
}



/* mac: cRZURL::GetQuery (mac 001a912e, calls) */
#pragma code_seg(".text$008239B0")
int __fastcall FUN_008239b0(int param_1)
{
  int iVar1;
  undefined1 local_15;
  undefined **local_14;
  int local_10;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 1) == '\0') {
    if (param_1 == -8) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 0xc;
    }
    FUN_004089b0(iVar1,0,0xffffffff,&local_15);
    local_14 = &PTR_FUN_00a80810;
    local_4 = 0;
    FUN_008231b0(&local_14);
    if (local_10 != 0) {
      FUN_0090cf63(local_10);
    }
  }
  return param_1 + 0x94;
}



/* mac: cRZURL::GetFragment (mac 001a9194, calls) */
#pragma code_seg(".text$00823A20")
int __fastcall FUN_00823a20(int param_1)
{
  int iVar1;
  undefined1 local_15;
  undefined **local_14;
  int local_10;
  undefined4 local_4;
  
  if (*(char *)(param_1 + 1) == '\0') {
    if (param_1 == -8) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + 0xc;
    }
    FUN_004089b0(iVar1,0,0xffffffff,&local_15);
    local_14 = &PTR_FUN_00a80810;
    local_4 = 0;
    FUN_008231b0(&local_14);
    if (local_10 != 0) {
      FUN_0090cf63(local_10);
    }
  }
  return param_1 + 0xa8;
}



/* mac: cRZURL::ChangeURL (mac 001a91fc, fp) */
#pragma code_seg(".text$00823A90")
undefined1 __fastcall FUN_00823a90(int param_1, int _edx, int param_2, int param_3)
{
  uint stack0xfffffe3c;
  uint stack0xfffffe3f;

  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_1c0;
  undefined **local_1bc;
  int local_1b8;
  undefined1 auStack_1b0 [4];
  undefined **local_1ac;
  int iStack_1a8;
  int iStack_198;
  undefined1 local_194 [12];
  undefined1 auStack_188 [16];
  undefined4 auStack_178 [43];
  int iStack_cc;
  int iStack_c;
  
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  FUN_004425c0(0,0xffffffff);
  if ((param_3 != 0) && (*(int *)(param_3 + 8) != *(int *)(param_3 + 4))) {
    if (*(int *)(param_2 + 8) == *(int *)(param_2 + 4)) {
      FUN_00424380(param_3);
      return 1;
    }
    FUN_00408be0(param_2,0,0xffffffff);
    ((uint (__fastcall*)())FUN_00821c60)(local_194);
    FUN_008231b0(&iStack_198);
    iVar2 = FUN_00578390();
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)(iVar2 + 4);
    }
    if (puVar3 != auStack_178) {
      FUN_00408a70(*puVar3,puVar3[1],&stack0xfffffe3f);
    }
    local_1ac = &PTR_FUN_00a80810;
    if (iStack_1a8 != 0) {
      FUN_0090cf63(iStack_1a8);
    }
    FUN_00408be0(param_3,0,0xffffffff);
    ((uint (__fastcall*)())FUN_00821c60)(&local_1ac);
    FUN_008231b0(auStack_1b0);
    iVar2 = ((uint (__fastcall*)())FUN_00823710)();
    if (*(int *)(iVar2 + 8) == *(int *)(iVar2 + 4)) {
      uVar4 = ((uint (__fastcall*)())FUN_00823710)();
      FUN_00822000(uVar4);
      iVar2 = ((uint (__fastcall*)())FUN_00823860)();
      if (*(int *)(iVar2 + 8) == *(int *)(iVar2 + 4)) {
        uVar4 = ((uint (__fastcall*)())FUN_00823860)();
        FUN_00822090(uVar4);
      }
      iVar2 = ((uint (__fastcall*)())FUN_00823780)();
      if (*(int *)(iVar2 + 8) == *(int *)(iVar2 + 4)) {
        uVar4 = ((uint (__fastcall*)())FUN_00823780)();
        FUN_00822030(uVar4);
      }
      iVar2 = ((uint (__fastcall*)())FUN_008237f0)();
      if (*(int *)(iVar2 + 8) == *(int *)(iVar2 + 4)) {
        uVar4 = ((uint (__fastcall*)())FUN_008237f0)();
        FUN_00822060(uVar4);
      }
      if (iStack_cc == 0) {
        iStack_cc = iStack_c;
      }
      iVar2 = ((uint (__fastcall*)())FUN_008238d0)();
      if (*(char **)(iVar2 + 8) == *(char **)(iVar2 + 4)) {
        uVar4 = ((uint (__fastcall*)())FUN_008238d0)();
        FUN_008220c0(uVar4);
        iVar2 = ((uint (__fastcall*)())FUN_00823940)();
        if (*(int *)(iVar2 + 8) == *(int *)(iVar2 + 4)) {
          uVar4 = ((uint (__fastcall*)())FUN_00823940)();
          FUN_008220f0(uVar4);
          iVar2 = ((uint (__fastcall*)())FUN_008239b0)();
          if (*(int *)(iVar2 + 8) == *(int *)(iVar2 + 4)) {
            uVar4 = ((uint (__fastcall*)())FUN_008239b0)();
            FUN_00822120(uVar4);
            iVar2 = ((uint (__fastcall*)())FUN_00823a20)();
            if (*(int *)(iVar2 + 8) == *(int *)(iVar2 + 4)) {
              uVar4 = ((uint (__fastcall*)())FUN_00823a20)();
              FUN_00822150(uVar4);
            }
          }
        }
      }
      else if (**(char **)(iVar2 + 4) != '/') {
        uVar7 = 0xffffffff;
        uVar6 = 0;
        uVar4 = ((uint (__fastcall*)())FUN_008238d0)(0,0xffffffff);
        FUN_00408be0(uVar4,uVar6,uVar7);
        uVar5 = FUN_005f99b0(0x2f,0xffffffff);
        if (uVar5 < (uint)((int)local_1bc - uStack_1c0)) {
          FUN_004425c0(uVar5 + 1,(((int)local_1bc - uStack_1c0) - uVar5) + -1);
        }
        iVar2 = ((uint (__fastcall*)())FUN_008238d0)();
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = iVar2 + 4;
        }
        FUN_00408c20(iVar2);
        FUN_00821890(&stack0xfffffe3c);
        FUN_008220c0(&stack0xfffffe3c);
        FUN_00414250();
      }
      ((uint (__fastcall*)())FUN_008233d0)();
      FUN_00821e20(auStack_188);
    }
    else {
      FUN_00424380(param_2);
    }
    FUN_008128a0();
    if (local_1ac != (undefined **)0x0) {
      FUN_0090cf63(local_1ac);
    }
    FUN_008128a0();
    if (iStack_198 != 0) {
      FUN_0090cf63(iStack_198);
    }
    return 1;
  }
  if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_2 + 4;
  }
  FUN_004089b0(iVar2,0,0xffffffff,(int)&uStack_1c0 + 3);
  local_1bc = &PTR_FUN_00a80810;
  local_1ac = (undefined **)0x0;
  if (param_2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_2 + 4);
  }
  if (puVar3 != (undefined4 *)(param_1 + 0xc)) {
    FUN_00408a70(*puVar3,puVar3[1],(int)&uStack_1c0 + 3);
  }
  uVar1 = FUN_008231b0(&local_1bc);
  if (local_1b8 != 0) {
    FUN_0090cf63(local_1b8);
  }
  return uVar1;
}


