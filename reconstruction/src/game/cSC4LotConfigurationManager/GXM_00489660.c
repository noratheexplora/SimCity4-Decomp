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
/* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined1 __fastcall FUN_00486ba0(int param_1);
void __fastcall FUN_00486d30(int param_1, int _edx, char param_2);
void  FUN_00486f20();
undefined4 __fastcall FUN_00487100(int *param_1);
void __fastcall FUN_004871b0(int *param_1);
undefined4 __fastcall FUN_004892b0(int *param_1);
undefined4 __fastcall FUN_004895a0(int *param_1);
void __fastcall FUN_00489660(undefined4 *param_1);
undefined4 __fastcall FUN_004896a0(int *param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_00489790(int *param_1);
undefined4 * __fastcall FUN_004897a0(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_004897f0(int param_1);
uint __fastcall FUN_004898a0(int param_1, int _edx, int *param_2);
char  FUN_00489910(undefined4 param_1, undefined4 *param_2);
void  FUN_004899f0(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5);
void __fastcall FUN_00489a50(undefined4 *param_1);
undefined1 __fastcall FUN_00489a60(int *param_1, int _edx, int *param_2);
undefined4  FUN_00489aa0(int *param_1, int param_2, undefined4 *param_3);
void __fastcall FUN_00489d70(undefined4 *param_1);
void  FUN_00489f50(int *param_1, float *param_2);
void  FUN_0048a100(uint *param_1, uint *param_2);
undefined4 * __fastcall FUN_0048a1b0(undefined4 *param_1);
int __fastcall FUN_0048a2d0(int *param_1, int _edx, uint param_2);
void __fastcall FUN_0048a3f0(int param_1);
void  FUN_0048a460(int param_1, int param_2, undefined4 param_3);
void  FUN_0048a4b0(uint *param_1, uint *param_2, uint *param_3, undefined4 param_4, undefined4 param_5);
undefined4  FUN_0048a520();
undefined4  FUN_0048a540();
undefined4 __fastcall FUN_0048a5e0(int param_1);
undefined4  FUN_0048a690(int *param_1, char param_2);
void  FUN_0048ac40(uint *param_1, int param_2, undefined4 param_3, int param_4, undefined4 param_5);
void  FUN_0048acf0(int param_1, int param_2);
/* WARNING: Removing unreachable block (ram,0x0048afce) */ void  FUN_0048ad40(int *param_1);
int __fastcall FUN_0048b1a0(int param_1, int _edx, int *param_2, int *param_3);
int __fastcall FUN_0048b3b0(int *param_1, int _edx, int *param_2);
void  FUN_0048b860(int *param_1, float *param_2);
/* WARNING: Removing unreachable block (ram,0x0048ba27) */ void  FUN_0048ba10(char *param_1, undefined4 *param_2);
/* WARNING: Removing unreachable block (ram,0x0048beff) */ /* WARNING: Removing unreachable block (ram,0x0048bdf5) */ /* WARNING: Removing unreachable block (ram,0x0048bed4) */ /* WARNING: Removing unreachable block (ram,0x0048bf2d) */ /* WARNING: Removing unreachable block (ram,0x0048bf30) */ undefined4 __fastcall FUN_0048bcf0(int *param_1, int _edx, undefined4 *param_2, undefined4 param_3);
uint FUN_00407fa0();
uint FUN_00408480();
uint FUN_0040daf0();
uint FUN_0040ebc0();
uint FUN_0040f1b0();
uint FUN_00414040();
uint FUN_0041bfd0();
uint FUN_00448250();
uint FUN_004522f0();
uint FUN_00462c10();
uint FUN_004696c0();
uint FUN_0046f820();
uint FUN_004780d0();
uint FUN_004788d0();
uint FUN_004789f0();
uint FUN_004796f0();
uint FUN_004797a0();
uint FUN_00479910();
uint FUN_0047a8c0();
uint FUN_0047ab30();
uint FUN_0047ae20();
uint FUN_0047b0a0();
uint FUN_0047b0d0();
uint FUN_0047b420();
uint FUN_0047b700();
uint FUN_0047b810();
uint FUN_0047c8d0();
uint FUN_0047c930();
uint FUN_0047cb70();
uint FUN_0047d940();
uint FUN_0047ddf0();
uint FUN_0047e580();
uint FUN_00480770();
uint FUN_00480910();
uint FUN_00480d10();
uint FUN_00483920();
uint FUN_004839a0();
uint FUN_00483a20();
uint FUN_00483aa0();
uint FUN_004852a0();
uint FUN_00485b00();
uint FUN_00485d60();
uint FUN_00486080();
uint FUN_00486440();
uint FUN_00486490();
uint FUN_004864e0();
uint FUN_00486530();
uint FUN_00486770();
uint FUN_004893e0();
uint FUN_00489740();
uint FUN_00489990();
uint FUN_004899b0();
uint FUN_00489c90();
uint FUN_00489cf0();
uint FUN_0048a080();
uint FUN_0048a170();
uint FUN_0048a240();
uint FUN_00497520();
uint FUN_0049a050();
uint FUN_0049a7f0();
uint FUN_004b0390();
uint FUN_004b03e0();
uint FUN_004f0940();
uint FUN_0051ca60();
uint FUN_0053dcf0();
uint FUN_0054db10();
uint FUN_005d9730();
uint FUN_005e04a0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005e9500();
uint FUN_005f9390();
uint FUN_005f9f10();
uint FUN_005fd390();
uint FUN_00611840();
uint FUN_00611d00();
uint FUN_00624dd0();
uint FUN_00648f00();
uint FUN_0072ba50();
uint FUN_007ebd30();
uint FUN_00829bc0();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090ddf1();
uint FUN_00913d22();
uint FUN_0091cb95();
uint FUN_0091cde3();
uint FUN_0091ce6e();
uint FUN_0091d91c();
uint FUN_0099a361();
uint FUN_0099afa8();
uint FUN_0099bc31();
uint FUN_009eef04();
extern undefined DAT_00a8de34;
extern undefined DAT_00a8de37;
extern undefined DAT_00b21674;
extern undefined DAT_00b216bc;
extern undefined DAT_00b216c0;
extern undefined DAT_00b216c8;
extern undefined DAT_00b216cc;
extern undefined DAT_00b216d0;
extern undefined DAT_00b216d8;
extern undefined DAT_00b216ec;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cd8;
extern undefined DAT_00b43ce0;
extern undefined DAT_00b43d10;
extern undefined DAT_00b43d18;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43d80;
extern undefined DAT_00b43dc8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a8ec1c;
extern undefined PTR_FUN_00a8ec30;
extern undefined PTR_FUN_00a8ec48;
extern undefined PTR_FUN_00a8ec58;
extern undefined PTR_LAB_00a8718c;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern uint iRam00000000;
extern uint iRam412ce496;
extern uint iRam6534284a;

/* mac: cSC4WinLotConfigurationEditor::DoSetLotSizeUI (mac 003234d2, const) */



/* mac: cSC4WinLotConfigurationChooser::DoRequestEditLotConfiguration (mac 003237b6, const) */






/* mac: cGZWinGen::SetUserTarget (mac 001b20fa, vtable) */



/* mac: cSC4WinLotConfigurationEditor::DoEditAreaMenu (mac 00324406, vtable) */



/* mac: cGZWin::GetChildWindowFromIDRecursive (mac 0010d3be, vtable) */



/* mac: cGZWinGen::SetGutters (mac 001b22b8, vtable) */



#pragma code_seg(".text$00489660")
void __fastcall FUN_00489660(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00a8ec1c;
  return;
}






#pragma code_seg(".text$00489790")
void __fastcall FUN_00489790(int *param_1)
{
                    /* WARNING: Could not recover jumptable at 0x00489792. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 4))();
  return;
}



#pragma code_seg(".text$004897A0")
undefined4 * __fastcall FUN_004897a0(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00a8ec1c;
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}






/* mac: cSC4LotConfigurationManager::Read (mac 0048e7e0, fp) */



/* mac: cSC4LotConfigurationManager::ReadLotConfiguration (mac 0048e87e, fp) */









/* mac: cSC4LotConfigurationManager::AddLotConfiguration (mac 0048e90e, fp) */
























#pragma code_seg(".text$0048A460")
void  FUN_0048a460(int param_1, int param_2, undefined4 param_3)
{
  if (0x40 < (int)(param_2 - param_1 & 0xfffffffcU)) {
    ((uint (*)())FUN_0048a100)(param_1,param_1 + 0x40,param_3);
    FUN_0047b810(param_1 + 0x40,param_2,0,param_3);
    return;
  }
  ((uint (*)())FUN_0048a100)(param_1,param_2,param_3);
  return;
}



#pragma code_seg(".text$0048A4B0")
void  FUN_0048a4b0(uint *param_1, uint *param_2, uint *param_3, undefined4 param_4, undefined4 param_5)
{
  uint uVar1;
  uint *puVar2;
  
  FUN_00489c90(param_1,param_2,param_5,0,0);
  for (puVar2 = param_2; puVar2 < param_3; puVar2 = puVar2 + 1) {
    uVar1 = *puVar2;
    if (uVar1 < *param_1) {
      *puVar2 = *param_1;
      ((uint (*)())FUN_004899f0)(param_1,0,(int)param_2 - (int)param_1 >> 2,uVar1,param_5);
    }
  }
  FUN_00611d00(param_1,param_2,param_5);
  return;
}




































/* mac: cSC4LotConfigurationManager::CreateGenericLotConfiguration (mac 0048fa18, fp) */


