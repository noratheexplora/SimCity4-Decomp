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
void __fastcall FUN_0067ddc0(uint *param_1, int _edx, int *param_2);
undefined4  FUN_0067dfd0();
undefined1  FUN_0067e0b0();
undefined1  FUN_0067e140(undefined4 param_1, int param_2);
undefined4  FUN_0067e250(undefined4 param_1, int param_2, undefined4 *param_3);
undefined4 * __fastcall FUN_0067e360(undefined4 *param_1);
undefined4 * __fastcall FUN_0067e3a0(undefined4 *param_1);
undefined4 __fastcall FUN_0067e3e0(int *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0067e5b0(int *param_1, int _edx, int *param_2);
undefined4  FUN_0067e780(int *param_1);
bool  FUN_0067f0d0(undefined4 param_1, undefined4 *param_2, undefined4 param_3);
/* WARNING: Removing unreachable block (ram,0x0067fadb) */ undefined1 *  FUN_0067f7d0(int *param_1, int *param_2);
void  FUN_0067fd80(int param_1, int param_2);
void  FUN_0067fe00(int param_1, int param_2);
undefined4 __fastcall FUN_0067fe80(int param_1, int _edx, undefined4 param_2, int param_3);
char __fastcall FUN_00680030(int param_1, int _edx, int *param_2, int *param_3);
undefined4 __fastcall FUN_00680320(int param_1, int _edx, undefined4 param_2, int param_3);
char __fastcall FUN_006804d0(int param_1, int _edx, int *param_2, int *param_3);
undefined4 __fastcall FUN_006808a0(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_00680910(int param_1);
int __fastcall FUN_00680aa0(uint *param_1, int _edx, int param_2, uint param_3, int param_4);
uint  FUN_00680b20(int param_1);
undefined4 * __fastcall FUN_00680be0(undefined4 *param_1);
void  FUN_00680cc0(int param_1);
undefined4 * __fastcall FUN_00680d20(undefined4 *param_1, int _edx, int param_2);
void  FUN_00680d90(undefined4 *param_1, undefined4 *param_2);
undefined4 * __fastcall FUN_00680de0(undefined4 *param_1, int _edx, int param_2);
int  FUN_00680ea0(undefined4 param_1, undefined4 param_2);
undefined *  FUN_0068110f();
int  FUN_00681176();
void  FUN_00681273();
uint __fastcall FUN_006812f0(int param_1, int _edx, int param_2, int param_3);
undefined *  FUN_006813a2();
uint  FUN_006813ed();
void __fastcall FUN_006815c0(int *param_1, int _edx, int *param_2, int param_3);
undefined4 * __fastcall FUN_00681700(undefined4 *param_1);
void __fastcall FUN_006817e0(undefined4 *param_1);
void __fastcall FUN_006818c0(uint *param_1, int _edx, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
uint FUN_00407fa0();
uint FUN_00408050();
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_00414250();
uint FUN_00418a40();
uint FUN_00419140();
uint FUN_00424380();
uint FUN_00431180();
uint FUN_0043ab70();
uint FUN_004425c0();
uint FUN_00442850();
uint FUN_0044a4b0();
uint FUN_0044d3a0();
uint FUN_00497520();
uint FUN_004b5ca0();
uint FUN_004f20c0();
uint FUN_00578390();
uint FUN_0059bd70();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005fd840();
uint FUN_005fd8f0();
uint FUN_005fde50();
uint FUN_005fde80();
uint FUN_005fe940();
uint FUN_005ff5d0();
uint FUN_006706d0();
uint FUN_0067a180();
uint FUN_0067a250();
uint FUN_0067b3b0();
uint FUN_0067c240();
uint FUN_0067c590();
uint FUN_0067c5e0();
uint FUN_0067cac0();
uint FUN_0067cb20();
uint FUN_0067cdd0();
uint FUN_006809e0();
uint FUN_00680a50();
uint FUN_00680c40();
uint FUN_00680e30();
uint FUN_006812c0();
uint FUN_00681500();
uint FUN_006f1530();
uint FUN_0077c420();
uint FUN_00829bc0();
uint FUN_0088fedf();
uint FUN_0088ff0a();
uint FUN_00890377();
uint FUN_008905c4();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d990();
uint FUN_0090da1e();
uint FUN_0090e443();
uint FUN_0090e478();
uint FUN_0090e5dc();
uint FUN_0090e869();
uint FUN_0090e8a6();
uint FUN_0090eac5();
uint FUN_0090f335();
uint FUN_0090f45f();
uint FUN_0090f4b3();
uint FUN_0090f574();
uint FUN_0090fd90();
uint FUN_0090fe93();
uint FUN_00910991();
uint FUN_00910bd3();
uint FUN_009166d4();
uint FUN_009188a5();
uint FUN_00918c70();
uint FUN_0091cde3();
uint FUN_0091cee3();
uint FUN_0091d91c();
uint FUN_0093066e();
uint FUN_009307b5();
uint FUN_00930833();
uint FUN_0093878e();
uint FUN_009457c6();
uint FUN_0097564d();
uint FUN_009d7e63();
uint FUN_00a6d837();
uint FUN_00a6f050();
uint FUN_00a6f060();
extern undefined DAT_00681171;
extern undefined DAT_006813ea;
extern undefined DAT_00a86f88;
extern undefined DAT_00a86f8c;
extern undefined DAT_00aa1af8;
extern undefined DAT_00aa1b80;
extern undefined DAT_00aa1b88;
extern undefined DAT_00aaedd4;
extern undefined DAT_00aaf2fc;
extern undefined DAT_00aaf390;
extern undefined DAT_00aaf410;
extern undefined DAT_00b024f4;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b47a80;
extern undefined DAT_00b47a84;
extern undefined DAT_00b47a88;
extern undefined DAT_00b47a94;
extern undefined DAT_00b47aa0;
extern undefined DAT_00b47aa4;
extern undefined DAT_00b47aa8;
extern undefined DAT_00b47ab4;
extern undefined DAT_00b47b24;
extern undefined DAT_00b47b38;
extern undefined DAT_00b47b4c;
extern undefined DAT_00b47b50;
extern undefined PTR_DAT_00b0d10c;
extern undefined PTR_DAT_00b0d110;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aaeef8;
extern undefined PTR_FUN_00aaef2c;
extern undefined PTR_FUN_00aaf464;
extern undefined PTR_FUN_00aaf474;
extern undefined PTR_FUN_00aaf4b0;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00aaf3a4;

#pragma code_seg(".text$0067DDC0")
void __fastcall FUN_0067ddc0(uint *param_1, int _edx, int *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint *puVar9;
  int *unaff_ESI;
  int *unaff_EDI;
  uint *local_14;
  uint *local_10;
  uint *local_c;
  undefined4 uStack_4;
  
  if ((param_2 != (int *)0x0) || (param_2 = (int *)(param_1 + 0xd), param_2 != (int *)0x0)) {
    local_c = param_1;
    FUN_0077c420(*param_2,param_2[1]);
    FUN_0067cb20((int)(param_1[10] - param_1[9]) >> 3);
    if ((int *)param_1[0xc] != (int *)0x0) {
      local_10 = (uint *)0x0;
      piVar4 = (int *)(**(code **)(*(int *)param_1[0xc] + 0x24))();
      cVar3 = (**(code **)(*piVar4 + 0x10))(&local_10);
      if (cVar3 != '\0') {
        iVar5 = (**(code **)(*local_10 + 0xc))();
        while (iVar5 != 0) {
          (**(code **)(*local_10 + 0x30))(0x452160ec,&local_14);
          puVar6 = (uint *)(**(code **)(*unaff_EDI + 0xc))();
          puVar1 = (undefined4 *)param_2[1];
          piVar4 = (int *)0x0;
          local_c = (uint *)0x0;
          local_10 = puVar6;
          puVar7 = (undefined4 *)FUN_005fe940(*param_2,puVar1,&local_10,uStack_4,0);
          if ((puVar7 == puVar1) || ((uint *)*puVar7 != puVar6)) {
            if (unaff_EDI != (int *)0x0) {
              (**(code **)(*unaff_EDI + 4))();
              piVar4 = unaff_EDI;
              local_c = (uint *)unaff_EDI;
            }
            FUN_005ff5d0(puVar7,&local_10);
          }
          else {
            piVar2 = (int *)puVar7[1];
            if (unaff_EDI != piVar2) {
              if (unaff_EDI != (int *)0x0) {
                (**(code **)(*unaff_EDI + 4))();
              }
              puVar7[1] = unaff_EDI;
              if (piVar2 != (int *)0x0) {
                (**(code **)(*piVar2 + 8))();
              }
            }
          }
          (**(code **)(*unaff_EDI + 8))();
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 8))();
          }
          iVar5 = (**(code **)(*unaff_ESI + 0xc))();
          param_1 = local_c;
        }
        (**(code **)(*local_10 + 8))();
      }
    }
    puVar6 = (uint *)param_1[9];
    local_c = (uint *)param_1[10];
    if (puVar6 != local_c) {
      local_10 = puVar6 + 1;
      do {
        puVar9 = (uint *)*param_2;
        iVar5 = param_2[1] - (int)puVar9 >> 3;
        if (0 < iVar5) {
          do {
            iVar8 = iVar5 >> 1;
            if (puVar9[iVar8 * 2] < *puVar6) {
              puVar9 = puVar9 + iVar8 * 2 + 2;
              iVar8 = iVar5 + (-1 - iVar8);
            }
            iVar5 = iVar8;
          } while (0 < iVar8);
        }
        local_14 = puVar6;
        if ((puVar9 == (uint *)param_2[1]) || (*puVar9 != *puVar6)) {
          FUN_005ff5d0(puVar9,puVar6);
        }
        else {
          puVar9 = puVar9 + 1;
          if (local_10 != puVar9) {
            piVar4 = (int *)*local_10;
            piVar2 = (int *)*puVar9;
            if (piVar4 != piVar2) {
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 4))();
              }
              *puVar9 = (uint)piVar4;
              if (piVar2 != (int *)0x0) {
                (**(code **)(*piVar2 + 8))();
              }
            }
          }
        }
        puVar6 = puVar6 + 2;
        local_10 = local_10 + 2;
      } while (puVar6 != local_c);
    }
  }
  return;
}



#pragma code_seg(".text$0067DFD0")
undefined4  FUN_0067dfd0()
{
  char cVar1;
  int in_EAX;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_ESI;
  undefined1 local_15;
  undefined **local_14;
  int local_10;
  undefined4 local_4;
  
  cVar1 = FUN_0090e443("Key:{",5);
  if (cVar1 != '\0') {
    cVar1 = FUN_0090e478(&DAT_00aa1b80,1);
    if (cVar1 != '\0') {
      if (in_EAX == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = in_EAX + 4;
      }
      FUN_004089b0(iVar2,0,0xffffffff,&local_15);
      local_14 = &PTR_FUN_00a80810;
      local_4 = 0;
      FUN_0090e5dc(0x7b);
      uVar3 = FUN_0090fe93(local_10);
      unaff_ESI[1] = uVar3;
      FUN_0090e5dc(0x2c);
      uVar3 = FUN_0090fe93(local_10);
      unaff_ESI[2] = uVar3;
      FUN_0090e5dc(0x2c);
      uVar3 = FUN_0090fe93(local_10);
      *unaff_ESI = uVar3;
      local_14 = &PTR_FUN_00a80810;
      if (local_10 != 0) {
        FUN_0090cf63(local_10);
      }
      return 1;
    }
  }
  return 0;
}



/* mac: (anonymous_namespace)::cExemplarReader::GetDataEntry (mac 0023b6e4, fp) */
#pragma code_seg(".text$0067E0B0")
undefined1  FUN_0067e0b0()
{
  char cVar1;
  void *pvVar2;
  int local_8;
  void *local_4;
  
  cVar1 = FUN_0067c240(&local_4,&local_8);
  if (cVar1 == '\0') {
    return 0;
  }
  pvVar2 = _memchr(local_4,0x3d,local_8 - (int)local_4);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  FUN_0044d3a0(local_4,pvVar2);
  FUN_0090e8a6();
  FUN_0044d3a0((int)pvVar2 + 1,(((int)pvVar2 + 1) - (int)pvVar2) + -1 + local_8);
  FUN_0090e8a6();
  return 1;
}



#pragma code_seg(".text$0067E140")
undefined1  FUN_0067e140(undefined4 param_1, int param_2)
{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined **local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined **local_14;
  char *local_10;
  char *local_c;
  char *local_8;
  undefined4 local_4;
  
  local_10 = (char *)0x0;
  local_c = (char *)0x0;
  local_8 = (char *)0x0;
  local_10 = (char *)FUN_0090cf54(8);
  local_8 = local_10 + 8;
  *local_10 = '\0';
  local_14 = &PTR_FUN_00a80810;
  local_4 = 0;
  local_24 = (undefined1 *)0x0;
  local_20 = (undefined1 *)0x0;
  local_1c = (undefined1 *)0x0;
  local_c = local_10;
  local_24 = (undefined1 *)FUN_0090cf54(8);
  local_1c = local_24 + 8;
  *local_24 = 0;
  local_28 = &PTR_FUN_00a80810;
  local_18 = 0;
  local_20 = local_24;
  cVar1 = ((uint (*)())FUN_0067e0b0)(&local_14,&local_28);
  if (cVar1 != '\0') {
    iVar3 = __stricmp(local_10,*(char **)(param_2 + 4));
    if (iVar3 == 0) {
      uVar2 = ((uint (*)())FUN_0067dfd0)();
      local_28 = &PTR_FUN_00a80810;
      if (local_24 != (undefined1 *)0x0) {
        FUN_0090cf63(local_24);
      }
      local_14 = &PTR_FUN_00a80810;
      if (local_10 != (char *)0x0) {
        FUN_0090cf63(local_10);
      }
      return uVar2;
    }
  }
  local_28 = &PTR_FUN_00a80810;
  if (local_24 != (undefined1 *)0x0) {
    FUN_0090cf63(local_24);
  }
  local_14 = &PTR_FUN_00a80810;
  if (local_10 != (char *)0x0) {
    FUN_0090cf63(local_10);
  }
  return 0;
}



#pragma code_seg(".text$0067E250")
undefined4  FUN_0067e250(undefined4 param_1, int param_2, undefined4 *param_3)
{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined **local_14;
  char *local_10;
  char *local_c;
  char *local_8;
  undefined4 local_4;
  
  local_10 = (char *)0x0;
  local_c = (char *)0x0;
  local_8 = (char *)0x0;
  local_10 = (char *)FUN_0090cf54(8);
  local_8 = local_10 + 8;
  *local_10 = '\0';
  local_14 = &PTR_FUN_00a80810;
  local_4 = 0;
  local_24 = (undefined1 *)0x0;
  local_20 = (undefined1 *)0x0;
  local_1c = (undefined1 *)0x0;
  local_c = local_10;
  local_24 = (undefined1 *)FUN_0090cf54(8);
  local_1c = local_24 + 8;
  *local_24 = 0;
  local_28 = &PTR_FUN_00a80810;
  local_18 = 0;
  local_20 = local_24;
  cVar1 = ((uint (*)())FUN_0067e0b0)(&local_14,&local_28);
  if (cVar1 != '\0') {
    iVar2 = __stricmp(local_10,*(char **)(param_2 + 4));
    if (iVar2 == 0) {
      uVar3 = FUN_0090fe93(local_24);
      *param_3 = uVar3;
      local_28 = &PTR_FUN_00a80810;
      if (local_24 != (undefined1 *)0x0) {
        FUN_0090cf63(local_24);
      }
      local_14 = &PTR_FUN_00a80810;
      if (local_10 != (char *)0x0) {
        FUN_0090cf63(local_10);
      }
      return 1;
    }
  }
  local_28 = &PTR_FUN_00a80810;
  if (local_24 != (undefined1 *)0x0) {
    FUN_0090cf63(local_24);
  }
  local_14 = &PTR_FUN_00a80810;
  if (local_10 != (char *)0x0) {
    FUN_0090cf63(local_10);
  }
  return 0;
}



#pragma code_seg(".text$0067E360")
undefined4 * __fastcall FUN_0067e360(undefined4 *param_1)
{
  FUN_0097564d();
  *param_1 = &PTR_FUN_00aaeef8;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_00829bc0(100);
  return param_1;
}



#pragma code_seg(".text$0067E3A0")
undefined4 * __fastcall FUN_0067e3a0(undefined4 *param_1)
{
  FUN_0097564d();
  *param_1 = &PTR_FUN_00aaef2c;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_00829bc0(100);
  return param_1;
}



/* mac: cSCResExemplarCohort::DebugInstanceTag (mac 0023e372, string) */
#pragma code_seg(".text$0067E3E0")
undefined4 __fastcall FUN_0067e3e0(int *param_1, int _edx, int *param_2)
{
  uint stack0xffffffc8;

  int *piVar1;
  undefined1 *puVar2;
  int *piVar3;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  undefined **local_28;
  undefined **local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined1 auStack_8 [8];
  
  local_24 = (undefined **)0x0;
  local_20 = (undefined1 *)0x0;
  local_1c = (undefined1 *)0x0;
  FUN_00407fa0(" Exemplar Cohort ","",&param_2);
  piVar1 = param_2;
  local_28 = &PTR_FUN_00a80810;
  local_18 = 0;
  FUN_0093878e(param_2);
  (**(code **)(*piVar1 + 0x44))(local_24,(int)local_20 - (int)local_24);
  piVar3 = (int *)(**(code **)(*param_1 + 0x24))();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x24))(0x10);
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0x14))();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x124))();
    if (*piVar3 == 0) {
      FUN_00408480("(Other)");
      puVar2 = local_1c;
      FUN_00408a70(local_1c,local_18,auStack_8);
      if (puVar2 != (undefined1 *)0x0) {
        FUN_0090cf63(puVar2);
      }
    }
    else {
      FUN_00408480("(Unknown)");
      FUN_00408a70(local_1c,local_18,auStack_8);
      if (local_1c != (undefined1 *)0x0) {
        FUN_0090cf63(local_1c);
      }
    }
    (**(code **)(*piVar1 + 0x44))(unaff_EBP,unaff_EBX - unaff_EBP);
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x24))();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x24))(0x20);
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0x14))();
    (**(code **)(*piVar3 + 0xdc))(&stack0xffffffc8);
    local_24 = (undefined **)0x0;
    local_20 = (undefined1 *)0x0;
    local_1c = (undefined1 *)0x0;
    local_24 = (undefined **)FUN_0090cf54(8);
    local_1c = (undefined1 *)((int)local_24 + 8);
    *(undefined1 *)local_24 = 0;
    local_28 = &PTR_FUN_00a80810;
    local_18 = 0;
    local_20 = (undefined1 *)local_24;
    FUN_0090f574(&local_28," \'%s\'",unaff_EDI);
    (**(code **)(*piVar1 + 0x44))(local_24,(int)local_20 - (int)local_24);
    local_24 = &PTR_FUN_00a80810;
    if (local_20 != (undefined1 *)0x0) {
      FUN_0090cf63(local_20);
    }
  }
  if (unaff_ESI != 0) {
    FUN_0090cf63(unaff_ESI);
  }
  return 1;
}



/* mac: cSCResExemplar::DebugInstanceTag (mac 0023e1ca, string) */
#pragma code_seg(".text$0067E5B0")
undefined4 __fastcall FUN_0067e5b0(int *param_1, int _edx, int *param_2)
{
  uint stack0xffffffc8;

  int *piVar1;
  undefined1 *puVar2;
  int *piVar3;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  undefined **local_28;
  undefined **local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined1 auStack_8 [8];
  
  local_24 = (undefined **)0x0;
  local_20 = (undefined1 *)0x0;
  local_1c = (undefined1 *)0x0;
  FUN_00407fa0(" Exemplar ","",&param_2);
  piVar1 = param_2;
  local_28 = &PTR_FUN_00a80810;
  local_18 = 0;
  FUN_0093878e(param_2);
  (**(code **)(*piVar1 + 0x44))(local_24,(int)local_20 - (int)local_24);
  piVar3 = (int *)(**(code **)(*param_1 + 0x1c))();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x24))(0x10);
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0x14))();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x124))();
    if (*piVar3 == 0) {
      FUN_00408480("(Other)");
      puVar2 = local_1c;
      FUN_00408a70(local_1c,local_18,auStack_8);
      if (puVar2 != (undefined1 *)0x0) {
        FUN_0090cf63(puVar2);
      }
    }
    else {
      FUN_00408480("(Unknown)");
      FUN_00408a70(local_1c,local_18,auStack_8);
      if (local_1c != (undefined1 *)0x0) {
        FUN_0090cf63(local_1c);
      }
    }
    (**(code **)(*piVar1 + 0x44))(unaff_EBP,unaff_EBX - unaff_EBP);
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x1c))();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x24))(0x20);
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0x14))();
    (**(code **)(*piVar3 + 0xdc))(&stack0xffffffc8);
    local_24 = (undefined **)0x0;
    local_20 = (undefined1 *)0x0;
    local_1c = (undefined1 *)0x0;
    local_24 = (undefined **)FUN_0090cf54(8);
    local_1c = (undefined1 *)((int)local_24 + 8);
    *(undefined1 *)local_24 = 0;
    local_28 = &PTR_FUN_00a80810;
    local_18 = 0;
    local_20 = (undefined1 *)local_24;
    FUN_0090f574(&local_28," \'%s\'",unaff_EDI);
    (**(code **)(*piVar1 + 0x44))(local_24,(int)local_20 - (int)local_24);
    local_24 = &PTR_FUN_00a80810;
    if (local_20 != (undefined1 *)0x0) {
      FUN_0090cf63(local_20);
    }
  }
  if (unaff_ESI != 0) {
    FUN_0090cf63(unaff_ESI);
  }
  return 1;
}



#pragma code_seg(".text$0067E780")
undefined4  FUN_0067e780(int *param_1)
{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int in_EAX;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  bool bVar11;
  float10 fVar12;
  undefined8 uVar13;
  undefined1 local_7d;
  float local_7c;
  undefined **local_78;
  int local_74;
  undefined4 local_68;
  undefined **local_64;
  char *local_60;
  char *local_5c;
  char *local_58;
  undefined4 local_54;
  undefined **local_50;
  int local_4c;
  int local_48;
  undefined1 local_3c [4];
  undefined4 local_38;
  undefined **local_28;
  int local_24;
  undefined **local_14;
  int local_10;
  
  local_60 = (char *)0x0;
  local_5c = (char *)0x0;
  local_58 = (char *)0x0;
  local_60 = (char *)FUN_0090cf54(8);
  local_58 = local_60 + 8;
  *local_60 = '\0';
  local_64 = &PTR_FUN_00a80810;
  local_54 = 0;
  if (in_EAX == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = in_EAX + 4;
  }
  local_5c = local_60;
  FUN_004089b0(iVar6,0,0xffffffff,&local_7d);
  local_78 = &PTR_FUN_00a80810;
  local_68 = 0;
  FUN_0090f335(0x3a,&local_64);
  uVar4 = FUN_0090fe93(local_74);
  FUN_0090e5dc(0x3a);
  pcVar7 = local_60;
  if ((int)local_5c - (int)local_60 == 5) {
    bVar11 = true;
    iVar6 = 5;
    pcVar8 = local_60;
    pcVar10 = "Uint8";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar11 = *pcVar8 == *pcVar10;
      pcVar8 = pcVar8 + 1;
      pcVar10 = pcVar10 + 1;
    } while (bVar11);
    if (bVar11) {
      iVar6 = 2;
    }
    else {
      bVar11 = true;
      iVar6 = 5;
      pcVar8 = local_60;
      pcVar10 = "Sint8";
      do {
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        bVar11 = *pcVar8 == *pcVar10;
        pcVar8 = pcVar8 + 1;
        pcVar10 = pcVar10 + 1;
      } while (bVar11);
      if (!bVar11) goto LAB_0067e858;
      iVar6 = 3;
    }
  }
  else {
LAB_0067e858:
    cVar1 = FUN_00418a40(&local_60,"Uint16");
    if (cVar1 == '\0') {
      cVar1 = FUN_00418a40(&local_60,"Sint16");
      if (cVar1 == '\0') {
        cVar1 = FUN_00418a40(&local_60,"Uint32");
        if (cVar1 == '\0') {
          cVar1 = FUN_00418a40(&local_60,"Sint32");
          if (cVar1 == '\0') {
            cVar1 = FUN_00418a40(&local_60,"Uint64");
            if (cVar1 == '\0') {
              cVar1 = FUN_00418a40(&local_60,"Sint64");
              if (cVar1 == '\0') {
                cVar1 = FUN_00418a40(&local_60,"Float32");
                if (cVar1 == '\0') {
                  cVar1 = FUN_00418a40(&local_60,"String");
                  if (cVar1 == '\0') {
                    cVar1 = FUN_00418a40(&local_60,&DAT_00aaf2fc);
                    if (cVar1 == '\0') goto LAB_0067f053;
                    iVar6 = 1;
                  }
                  else {
                    iVar6 = 0x800e;
                    uVar4 = 0;
                  }
                }
                else {
                  iVar6 = 10;
                }
              }
              else {
                iVar6 = 9;
              }
            }
            else {
              iVar6 = 8;
            }
          }
          else {
            iVar6 = 7;
          }
        }
        else {
          iVar6 = 6;
        }
      }
      else {
        iVar6 = 5;
      }
    }
    else {
      iVar6 = 4;
    }
  }
  cVar1 = FUN_0090e443(&DAT_00aa1b88,1);
  pcVar7 = local_60;
  if (cVar1 != '\0') {
    FUN_0090e5dc(0x7b);
    if (iVar6 == 0x800e) {
      FUN_00578390();
      FUN_0090f335(0x7d,&local_50);
      FUN_0090e8a6();
      cVar1 = FUN_0090e443(&DAT_00aa1af8,1);
      if (cVar1 != '\0') {
        uVar5 = FUN_0090f4b3(&local_28,(local_48 - local_4c) + -1);
        FUN_00424380(uVar5);
        local_28 = &PTR_FUN_00a80810;
        if (local_24 != 0) {
          FUN_0090cf63(local_24);
        }
      }
      cVar1 = FUN_0090e478(&DAT_00aa1af8,1);
      if (cVar1 != '\0') {
        uVar5 = FUN_0090f45f(&local_14,(local_48 - local_4c) + -1);
        FUN_00424380(uVar5);
        local_14 = &PTR_FUN_00a80810;
        if (local_10 != 0) {
          FUN_0090cf63(local_10);
        }
      }
      (**(code **)(*param_1 + 0xe0))(&local_50);
      local_50 = &PTR_FUN_00a80810;
      if (local_4c != 0) {
        FUN_0090cf63(local_4c);
      }
    }
    else if (uVar4 == 0) {
      if (iVar6 == 10) {
        fVar12 = (float10)FUN_00910991(local_74);
        local_7c = (float)fVar12;
        (**(code **)(*param_1 + 0x98))(local_7c);
      }
      else if (iVar6 == 1) {
        FUN_0090e869();
        FUN_0090eac5();
        uVar2 = FUN_0090e443(&DAT_00aaedd4,4);
        local_7c = (float)CONCAT31((*(uint*)((char*)&local_7c+1)),uVar2);
        (**(code **)(*param_1 + 0x2c))(local_7c);
      }
      else if ((iVar6 == 8) || (iVar6 == 9)) {
        uVar13 = FUN_0090fd90(local_74);
        if (iVar6 == 8) {
          (**(code **)(*param_1 + 0x80))();
        }
        else {
          (**(code **)(*param_1 + 0x8c))(uVar13);
        }
      }
      else {
        uVar5 = FUN_0090fe93(local_74);
        switch(iVar6) {
        case 2:
          (**(code **)(*param_1 + 0x38))(uVar5);
          break;
        case 3:
          (**(code **)(*param_1 + 0x44))(uVar5);
          break;
        case 4:
          (**(code **)(*param_1 + 0x50))(uVar5);
          break;
        case 5:
          (**(code **)(*param_1 + 0x5c))(uVar5);
          break;
        case 6:
          (**(code **)(*param_1 + 0x68))(uVar5);
          break;
        case 7:
          (**(code **)(*param_1 + 0x74))(uVar5);
        }
      }
    }
    else {
      switch(iVar6) {
      case 1:
        iVar6 = FUN_005e55e0(uVar4);
        FUN_0090eac5();
        uVar9 = 0;
        if (uVar4 != 0) {
          do {
            FUN_0090e869();
            uVar2 = FUN_0090e443(&DAT_00aaedd4,4);
            *(undefined1 *)(uVar9 + iVar6) = uVar2;
            FUN_0090e5dc(0x2c);
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar4);
        }
        (**(code **)(*param_1 + 0x170))(iVar6,uVar4);
        FUN_005e5620(iVar6);
        break;
      case 2:
        iVar6 = FUN_005e55e0(uVar4);
        uVar9 = 0;
        if (uVar4 != 0) {
          do {
            FUN_0090e869();
            uVar2 = FUN_0090fe93(local_74);
            *(undefined1 *)(uVar9 + iVar6) = uVar2;
            FUN_0090e5dc(0x2c);
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar4);
        }
        (**(code **)(*param_1 + 0x178))(iVar6,uVar4);
        FUN_005e5620(iVar6);
        break;
      case 3:
        iVar6 = FUN_005e55e0(uVar4);
        uVar9 = 0;
        if (uVar4 != 0) {
          do {
            FUN_0090e869();
            uVar2 = FUN_0090fe93(local_74);
            *(undefined1 *)(uVar9 + iVar6) = uVar2;
            FUN_0090e5dc(0x2c);
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar4);
        }
        (**(code **)(*param_1 + 0x180))(iVar6,uVar4);
        FUN_005e5620(iVar6);
        break;
      case 4:
        iVar6 = FUN_005e55e0(uVar4 * 2);
        uVar9 = 0;
        if (uVar4 != 0) {
          do {
            FUN_0090e869();
            uVar3 = FUN_0090fe93(local_74);
            *(undefined2 *)(iVar6 + uVar9 * 2) = uVar3;
            FUN_0090e5dc(0x2c);
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar4);
        }
        (**(code **)(*param_1 + 0x188))(iVar6,uVar4);
        FUN_005e5620(iVar6);
        break;
      case 5:
        iVar6 = FUN_005e55e0(uVar4 * 2);
        uVar9 = 0;
        if (uVar4 != 0) {
          do {
            FUN_0090e869();
            uVar3 = FUN_0090fe93(local_74);
            *(undefined2 *)(iVar6 + uVar9 * 2) = uVar3;
            FUN_0090e5dc(0x2c);
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar4);
        }
        (**(code **)(*param_1 + 400))(iVar6,uVar4);
        FUN_005e5620(iVar6);
        break;
      case 6:
        iVar6 = FUN_005e55e0(uVar4 * 4);
        uVar9 = 0;
        if (uVar4 != 0) {
          do {
            FUN_0090e869();
            uVar5 = FUN_0090fe93(local_74);
            *(undefined4 *)(iVar6 + uVar9 * 4) = uVar5;
            FUN_0090e5dc(0x2c);
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar4);
        }
        (**(code **)(*param_1 + 0x198))(iVar6,uVar4);
        FUN_005e5620(iVar6);
        break;
      case 7:
        iVar6 = FUN_005e55e0(uVar4 * 4);
        uVar9 = 0;
        if (uVar4 != 0) {
          do {
            FUN_0090e869();
            uVar5 = FUN_0090fe93(local_74);
            *(undefined4 *)(iVar6 + uVar9 * 4) = uVar5;
            FUN_0090e5dc(0x2c);
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar4);
        }
        (**(code **)(*param_1 + 0x1a0))(iVar6,uVar4);
        FUN_005e5620(iVar6);
        break;
      case 8:
        iVar6 = FUN_005e55e0(uVar4 * 8);
        uVar9 = 0;
        if (uVar4 != 0) {
          do {
            FUN_0090e869();
            uVar13 = FUN_0090fd90(local_74);
            *(int *)(iVar6 + uVar9 * 8) = (int)uVar13;
            *(int *)(iVar6 + 4 + uVar9 * 8) = (int)((ulonglong)uVar13 >> 0x20);
            FUN_0090e5dc(0x2c);
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar4);
        }
        (**(code **)(*param_1 + 0x1a8))(iVar6,uVar4);
        FUN_005e5620(iVar6);
        break;
      case 9:
        iVar6 = FUN_005e55e0(uVar4 * 8);
        uVar9 = 0;
        if (uVar4 != 0) {
          do {
            FUN_0090e869();
            uVar13 = FUN_0090fd90(local_74);
            *(int *)(iVar6 + uVar9 * 8) = (int)uVar13;
            *(int *)(iVar6 + 4 + uVar9 * 8) = (int)((ulonglong)uVar13 >> 0x20);
            FUN_0090e5dc(0x2c);
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar4);
        }
        (**(code **)(*param_1 + 0x1b0))(iVar6,uVar4);
        FUN_005e5620(iVar6);
        break;
      case 10:
        iVar6 = FUN_005e55e0(uVar4 * 4);
        uVar9 = 0;
        if (uVar4 != 1) {
          do {
            FUN_00578390();
            FUN_0090e869();
            FUN_0090f335(0x2c,&local_50);
            fVar12 = (float10)FUN_00910991(local_4c);
            *(float *)(iVar6 + uVar9 * 4) = (float)fVar12;
            FUN_00414250();
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar4 - 1);
        }
        FUN_00578390();
        FUN_0090e869();
        FUN_0090f335(0x7d,local_3c);
        fVar12 = (float10)FUN_00910991(local_38);
        *(float *)(iVar6 + uVar9 * 4) = (float)fVar12;
        (**(code **)(*param_1 + 0x1b8))(iVar6,uVar4);
        FUN_005e5620(iVar6);
        FUN_00414250();
      }
    }
    local_78 = &PTR_FUN_00a80810;
    if (local_74 != 0) {
      FUN_0090cf63(local_74);
    }
    local_64 = &PTR_FUN_00a80810;
    if (local_60 != (char *)0x0) {
      FUN_0090cf63(local_60);
    }
    return 1;
  }
LAB_0067f053:
  local_78 = &PTR_FUN_00a80810;
  if (local_74 != 0) {
    FUN_0090cf63(local_74);
    pcVar7 = local_60;
  }
  local_64 = &PTR_FUN_00a80810;
  if (pcVar7 != (char *)0x0) {
    FUN_0090cf63(pcVar7);
  }
  return 0;
}



#pragma code_seg(".text$0067F0D0")
bool  FUN_0067f0d0(undefined4 param_1, undefined4 *param_2, undefined4 param_3)
{
  char cVar1;
  undefined4 uVar2;
  undefined **local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 local_18;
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
  local_14 = &PTR_FUN_00a80810;
  local_4 = 0;
  local_24 = (undefined1 *)0x0;
  local_20 = (undefined1 *)0x0;
  local_1c = (undefined1 *)0x0;
  local_c = local_10;
  local_24 = (undefined1 *)FUN_0090cf54(8);
  local_1c = local_24 + 8;
  *local_24 = 0;
  local_28 = &PTR_FUN_00a80810;
  local_18 = 0;
  local_20 = local_24;
  cVar1 = ((uint (*)())FUN_0067e0b0)(&local_14,&local_28);
  if (cVar1 != '\0') {
    uVar2 = FUN_0090fe93(local_10);
    *param_2 = uVar2;
    cVar1 = ((uint (*)())FUN_0067e780)(param_3);
    local_28 = &PTR_FUN_00a80810;
    if (local_24 != (undefined1 *)0x0) {
      FUN_0090cf63(local_24);
    }
    local_14 = &PTR_FUN_00a80810;
    if (local_10 != (undefined1 *)0x0) {
      FUN_0090cf63(local_10);
    }
    return cVar1 != '\0';
  }
  local_28 = &PTR_FUN_00a80810;
  if (local_24 != (undefined1 *)0x0) {
    FUN_0090cf63(local_24);
  }
  local_14 = &PTR_FUN_00a80810;
  if (local_10 != (undefined1 *)0x0) {
    FUN_0090cf63(local_10);
  }
  return false;
}



#pragma code_seg(".text$0067F7D0")
/* WARNING: Removing unreachable block (ram,0x0067fadb) */ undefined1 *  FUN_0067f7d0(int *param_1, int *param_2)
{
  uint stack0xffffff98;
  uint stack0xffffff9c;

  undefined4 *puVar1;
  undefined *****pppppuVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *unaff_EBX;
  int *unaff_EBP;
  uint uVar9;
  int unaff_ESI;
  bool bVar10;
  undefined1 auStack_100 [84];
  undefined4 uStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  int *piStack_a0;
  undefined1 *puStack_9c;
  undefined4 uStack_98;
  int **ppiStack_94;
  int *piStack_90;
  int *piStack_8c;
  undefined *****pppppuStack_88;
  undefined *****pppppuStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  int *piStack_78;
  int *piStack_74;
  int *piStack_70;
  uint uStack_6c;
  undefined ****ppppuStack_58;
  int iStack_54;
  int *piStack_50;
  undefined4 local_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  int *piStack_38;
  int aiStack_34 [2];
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  undefined *****pppppuStack_14;
  int iStack_10;
  int *piStack_c;
  undefined4 uStack_4;
  
  local_44 = DAT_00b43ca8;
  iVar6 = (**(code **)(*param_1 + 0x14))();
  if (iVar6 != 0x5342861) {
    return (undefined1 *)0x0;
  }
  uStack_6c = 8;
  piStack_70 = &iStack_2c;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = (uint)(*(ushort*)((char*)&uStack_24+2)) << 0x10;
  uStack_20 = 0;
  uStack_1c = 0;
  piStack_18 = (int *)0x0;
  piStack_74 = (int *)0x67f84c;
  ppppuStack_58 = (undefined ****)(param_1 + -1);
  (**(code **)(*param_2 + 0x10))();
  if (aiStack_34[0] == 0x425a5143) {
    piStack_74 = &iStack_28;
    piStack_78 = (int *)0x67f86c;
    cVar3 = (**(code **)(*param_2 + 100))();
    uStack_4 = 0;
    if (((iStack_2c != 0) || (iStack_28 != 0)) || (uStack_24 != 0)) {
      piStack_78 = (int *)0x0;
      uStack_7c = 0;
      puStack_80 = &uStack_4;
      pppppuStack_84 = (undefined *****)0x452160fb;
      pppppuStack_88 = (undefined *****)&iStack_2c;
      piStack_8c = (int *)0x67f89e;
      cVar3 = (**(code **)(*piStack_50 + 0xc))();
    }
    piStack_78 = (int *)0x0;
    uStack_7c = uStack_4;
    puStack_80 = (undefined4 *)0x67f8ad;
    (*(code*)((undefined ****)param_1[-1])[7])();
    if (piStack_c != (int *)0x0) {
      puStack_80 = (undefined4 *)0x67f8ba;
      (**(code **)(*piStack_c + 8))();
      piStack_c = (int *)0x0;
    }
    puStack_80 = (undefined4 *)param_1[9];
    pppppuStack_84 = (undefined *****)param_1[8];
    pppppuStack_88 = (undefined *****)0x67f8d0;
    FUN_0077c420();
    if (cVar3 != '\0') {
      puStack_80 = (undefined4 *)&stack0xffffff98;
      pppppuStack_84 = (undefined *****)0x67f8e5;
      bVar4 = (**(code **)(*param_2 + 0x34))();
      if (bVar4 != 0) {
        pppppuStack_84 = (undefined *****)uStack_6c;
        pppppuStack_88 = (undefined *****)0x67f8fb;
        FUN_0067cb20();
        do {
          piVar8 = piStack_70;
          if (uStack_6c == 0) goto LAB_0067fd49;
          pppppuStack_84 = (undefined *****)&stack0xffffff9c;
          pppppuStack_88 = (undefined *****)0x67f917;
          cVar3 = (**(code **)(*param_2 + 0x34))();
          bVar4 = 0;
          if (cVar3 != '\0') {
            pppppuStack_84 = (undefined *****)&pppppuStack_14;
            pppppuStack_88 = (undefined *****)0x67f92a;
            bVar4 = (**(code **)(*param_2 + 0x14))();
          }
          if ((char)pppppuStack_14 == '\x01') {
            if (bVar4 != 0) {
              pppppuStack_84 = (undefined *****)&piStack_38;
              pppppuStack_88 = (undefined *****)0x67f94d;
              bVar4 = (**(code **)(*param_2 + 100))();
              if (bVar4 != 0) {
                for (puVar1 = *(undefined4 **)
                               (*(int *)(unaff_ESI + 0x18) +
                               ((uint)unaff_EBP %
                               (uint)(*(int *)(unaff_ESI + 0x1c) - *(int *)(unaff_ESI + 0x18) >> 2))
                               * 4); puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
                  if ((int *)puVar1[1] == unaff_EBP) {
                    if (puVar1 != (undefined4 *)0x0) goto LAB_0067fae8;
                    break;
                  }
                }
                pppppuStack_84 = (undefined *****)0x38;
                pppppuStack_88 = (undefined *****)0x67f9a2;
                iVar6 = FUN_005fd8f0();
                piVar8 = (int *)0x0;
                if (iVar6 != 0) {
                  pppppuStack_84 = (undefined *****)0x67f9b0;
                  piVar7 = (int *)FUN_005fde80();
                  if (piVar7 != (int *)0x0) {
                    pppppuStack_84 = (undefined *****)0x67f9bd;
                    (**(code **)(*piVar7 + 4))();
                    piVar8 = piVar7;
                  }
                }
                pppppuStack_88 = (undefined *****)0x67f9cd;
                pppppuStack_84 = (undefined *****)unaff_EBP;
                (**(code **)(*piVar8 + 0x10))();
                pppppuStack_88 = (undefined *****)auStack_3c;
                piStack_8c = (int *)0x67f9d9;
                (**(code **)(*piVar8 + 0x20))();
                piVar7 = piStack_70;
                if (piStack_70 != (int *)0x0) {
                  piStack_70 = (int *)0x0;
                  piStack_8c = (int *)0x67f9ea;
                  (**(code **)(*piVar7 + 8))();
                }
                piStack_8c = (int *)0x0;
                piStack_90 = (int *)0x0;
                ppiStack_94 = &piStack_70;
                uStack_98 = 0x456b8f1d;
                puStack_9c = auStack_40;
                piStack_a0 = (int *)0x67fa04;
                bVar4 = (**(code **)(*unaff_EBP + 0xc))();
                if (bVar4 != 0) {
                  piStack_a0 = (int *)pppppuStack_84;
                  uStack_a4 = 0x67fa16;
                  (**(code **)(*piVar8 + 0x1c))();
                  uStack_a4 = 0;
                  piStack_a8 = piVar8 + 1;
                  uStack_ac = 0x67fa28;
                  (**(code **)(piStack_90[7] + 0x3c))();
                }
                if (pppppuStack_84 != (undefined *****)0x0) {
                  piStack_a0 = (int *)0x67fa35;
                  (**(code **)((int)*pppppuStack_84 + 8))();
                }
                piStack_a0 = (int *)0x67fa3c;
                (**(code **)(*piVar8 + 8))();
              }
            }
          }
          else if ((char)pppppuStack_14 == '\0') {
            if (bVar4 != 0) {
              pppppuStack_84 = (undefined *****)&stack0xffffff98;
              pppppuStack_88 = (undefined *****)0x67fa62;
              bVar4 = (**(code **)(*param_2 + 0x68))();
              if (bVar4 != 0) {
                pppppuStack_84 = (undefined *****)&stack0xffffff9c;
                pppppuStack_88 = &ppppuStack_58;
                piStack_8c = (int *)0x67fa7e;
                piVar8 = (int *)FUN_006f1530();
                if (*piVar8 == 0) {
                  pppppuStack_84 = (undefined *****)0x1c;
                  pppppuStack_88 = (undefined *****)0x67fa89;
                  iVar6 = FUN_005fd840();
                  if (iVar6 == 0) {
                    piVar8 = (int *)0x0;
                  }
                  else {
                    pppppuStack_84 = (undefined *****)0x0;
                    pppppuStack_88 = (undefined *****)0x67fa98;
                    piVar8 = (int *)FUN_005fde50();
                    if (piVar8 != (int *)0x0) {
                      pppppuStack_84 = (undefined *****)0x67faa5;
                      (**(code **)(*piVar8 + 4))();
                    }
                  }
                  pppppuStack_88 = (undefined *****)0x67fab1;
                  (**(code **)(*piVar8 + 0x10))();
                  pppppuStack_88 = (undefined *****)uStack_6c;
                  piStack_8c = (int *)0x67fabd;
                  (**(code **)(*piVar8 + 0x1c))();
                  piStack_8c = (int *)0x0;
                  ppiStack_94 = (int **)0x67facc;
                  piStack_90 = piVar8;
                  (**(code **)(piStack_78[7] + 0x3c))();
                  ppiStack_94 = (int **)0x67fad3;
                  (**(code **)(*piVar8 + 8))();
                }
              }
            }
          }
          else {
            bVar4 = 0;
          }
LAB_0067fae8:
          uStack_6c = uStack_6c - 1;
        } while (bVar4 != 0);
      }
    }
  }
  else {
    if (aiStack_34[0] != 0x545a5143) {
      return auStack_100;
    }
    piStack_74 = (int *)0x2;
    piStack_78 = aiStack_34;
    uStack_7c = 0x67fb27;
    (**(code **)(*param_2 + 0x10))();
    pppppuStack_84 = (undefined *****)param_2;
    pppppuStack_88 = (undefined *****)0x67fb31;
    FUN_0067cac0();
    pppppuStack_84 = (undefined *****)0xaaf360;
    pppppuStack_88 = (undefined *****)0x67fb3f;
    pppppuStack_84 = (undefined *****)FUN_00408480();
    pppppuStack_88 = (undefined *****)&iStack_2c;
    piStack_8c = (int *)0x67fb4e;
    cVar3 = ((uint (*)())FUN_0067e140)();
    ppppuStack_58 = (undefined ****)&PTR_FUN_00a80810;
    if (iStack_54 != 0) {
      pppppuStack_84 = (undefined *****)iStack_54;
      pppppuStack_88 = (undefined *****)0x67fb69;
      FUN_0090cf63();
    }
    bVar4 = 0;
    piVar8 = piStack_70;
    if (cVar3 != '\0') {
      pppppuStack_84 = &ppppuStack_58;
      iStack_10 = 0;
      ppppuStack_58 = (undefined ****)0x0;
      iStack_54 = 0;
      piStack_50 = (int *)0x0;
      pppppuStack_88 = (undefined *****)0x67fb92;
      cVar5 = FUN_00431180();
      piVar8 = piStack_70;
      if (cVar5 == '\0') {
        pppppuStack_84 = (undefined *****)0x0;
        pppppuStack_88 = (undefined *****)0x0;
        piStack_8c = &iStack_10;
        piStack_90 = (int *)0x452160fb;
        ppiStack_94 = &piStack_38;
        uStack_98 = 0x67fbb0;
        cVar3 = (**(code **)(*unaff_EBX + 0xc))();
        piVar8 = piStack_70;
        if (iStack_10 != 0) {
          pppppuStack_84 = (undefined *****)0x0;
          pppppuStack_88 = (undefined *****)iStack_10;
          piStack_8c = (int *)0x67fbc8;
          (**(code **)(*piStack_70 + 0x1c))();
          piStack_8c = (int *)0x67fbd1;
          (**(code **)(*piStack_18 + 8))();
          iStack_10 = 0;
        }
      }
      bVar4 = 0;
      if (cVar3 != '\0') {
        pppppuStack_84 = (undefined *****)piVar8[10];
        pppppuStack_88 = (undefined *****)piVar8[9];
        piStack_8c = (int *)0x67fbf5;
        FUN_0077c420();
        pppppuStack_84 = (undefined *****)&uStack_6c;
        pppppuStack_88 = (undefined *****)0xaaf354;
        piStack_8c = (int *)0x67fc08;
        pppppuStack_88 = (undefined *****)FUN_00408480();
        piStack_8c = &iStack_2c;
        piStack_90 = (int *)0x67fc13;
        bVar4 = ((uint (*)())FUN_0067e250)();
        pppppuStack_84 = (undefined *****)0x67fc21;
        FUN_00414250();
        if (bVar4 != 0) {
          pppppuStack_84 = (undefined *****)uStack_6c;
          pppppuStack_88 = (undefined *****)0x67fc35;
          FUN_0067cb20();
          pppppuStack_84 = (undefined *****)0x14;
          pppppuStack_88 = (undefined *****)0x67fc3c;
          iVar6 = FUN_005e55e0();
          if (iVar6 == 0) {
            pppppuStack_84 = (undefined *****)0x0;
          }
          else {
            pppppuStack_84 = (undefined *****)0x67fc4a;
            pppppuStack_84 = (undefined *****)FUN_009166d4();
          }
          pppppuStack_88 = (undefined *****)0x67fc58;
          FUN_004f20c0();
          pppppuVar2 = pppppuStack_14;
          uVar9 = 0;
          if (uStack_6c != 0) {
            do {
              bVar10 = bVar4 == 0;
              bVar4 = 0;
              if (bVar10) break;
              pppppuStack_84 = pppppuVar2;
              pppppuStack_88 = (undefined *****)&pppppuStack_14;
              piStack_8c = &iStack_2c;
              pppppuStack_14 = (undefined *****)0x0;
              piStack_90 = (int *)0x67fc90;
              bVar4 = ((uint (*)())FUN_0067f0d0)();
              if (bVar4 != 0) {
                pppppuStack_84 = (undefined *****)&pppppuStack_14;
                pppppuStack_88 = &ppppuStack_58;
                piStack_8c = (int *)0x67fcaf;
                piVar8 = (int *)FUN_006f1530();
                if (*piVar8 == 0) {
                  pppppuStack_84 = (undefined *****)0x1c;
                  pppppuStack_88 = (undefined *****)0x67fcbb;
                  iVar6 = FUN_005fd840();
                  if (iVar6 == 0) {
                    pppppuStack_84 = (undefined *****)0x0;
                  }
                  else {
                    pppppuStack_84 = (undefined *****)0x0;
                    pppppuStack_88 = (undefined *****)0x67fccb;
                    pppppuStack_84 = (undefined *****)FUN_005fde50();
                  }
                  pppppuStack_88 = (undefined *****)0x67fcd9;
                  FUN_004f20c0();
                  pppppuStack_84 = pppppuStack_14;
                  pppppuStack_88 = (undefined *****)0x67fce9;
                  (**(code **)(*unaff_EBX + 0x10))();
                  pppppuStack_88 = pppppuVar2;
                  piStack_8c = (int *)0x67fcf1;
                  (**(code **)(*unaff_EBX + 0x1c))();
                  piStack_8c = (int *)0x0;
                  ppiStack_94 = (int **)0x67fd01;
                  piStack_90 = unaff_EBX;
                  (**(code **)(piStack_78[7] + 0x3c))();
                  ppiStack_94 = (int **)0x67fd08;
                  (**(code **)(*unaff_EBX + 8))();
                }
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < uStack_6c);
          }
          piVar8 = piStack_70;
          if ((undefined ******)pppppuVar2 != (undefined ******)0x0) {
            pppppuStack_84 = (undefined *****)0x67fd20;
            (*(code*)(*pppppuVar2)[2])();
            piVar8 = piStack_70;
          }
        }
      }
    }
    if (iStack_2c != 0) {
      pppppuStack_84 = (undefined *****)iStack_2c;
      pppppuStack_88 = (undefined *****)0x67fd34;
      FUN_0090cf63();
    }
LAB_0067fd49:
    if (bVar4 != 0) {
      pppppuStack_84 = (undefined *****)0x0;
      pppppuStack_88 = (undefined *****)0x67fd5a;
      (**(code **)(*piVar8 + 0x3c))();
      pppppuStack_88 = (undefined *****)0x67fd62;
      (**(code **)(*piVar8 + 0x34))();
      return (undefined1 *)(uint)bVar4;
    }
  }
  return (undefined1 *)0x0;
}



#pragma code_seg(".text$0067FD80")
void  FUN_0067fd80(int param_1, int param_2)
{
  int iVar1;
  undefined1 local_20 [8];
  int local_18;
  undefined **local_14;
  int local_10;
  undefined4 local_4;
  
  local_18 = FUN_0090fe93(*(undefined4 *)(param_1 + 4));
  if (local_18 != 0) {
    if (param_2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_2 + 4;
    }
    FUN_004089b0(iVar1,0,0xffffffff,&param_1);
    local_14 = &PTR_FUN_00a80810;
    local_4 = 0;
    FUN_006706d0(local_20,&local_18);
    if (local_10 != 0) {
      FUN_0090cf63(local_10);
    }
  }
  return;
}



#pragma code_seg(".text$0067FE00")
void  FUN_0067fe00(int param_1, int param_2)
{
  int iVar1;
  undefined1 local_20 [8];
  int local_18;
  undefined **local_14;
  int local_10;
  undefined4 local_4;
  
  local_18 = FUN_0090fe93(*(undefined4 *)(param_1 + 4));
  if (local_18 != 0) {
    if (param_2 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_2 + 4;
    }
    FUN_004089b0(iVar1,0,0xffffffff,&param_1);
    local_14 = &PTR_FUN_00a80810;
    local_4 = 0;
    FUN_006706d0(local_20,&local_18);
    if (local_10 != 0) {
      FUN_0090cf63(local_10);
    }
  }
  return;
}



/* mac: cSCResExemplarFactory::GetPropertyReadableName (mac 0023dc4e, fp) */
#pragma code_seg(".text$0067FE80")
undefined4 __fastcall FUN_0067fe80(int param_1, int _edx, undefined4 param_2, int param_3)
{
  uint uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  uint local_d4;
  undefined1 local_cd;
  undefined **local_cc;
  int local_c8;
  undefined1 local_b8 [12];
  undefined4 local_ac [18];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_40 [16];
  
  if ((*(char *)(param_1 + 0x11) == '\0') && (DAT_00b47a84 != DAT_00b47a88)) {
    FUN_0091cee3(&DAT_00b47a80);
    pcVar7 = FUN_0067fd80;
    iVar5 = param_1;
    uVar2 = FUN_00408480("Properties");
    FUN_0091d91c(uVar2,pcVar7,iVar5);
    local_cc = &PTR_FUN_00a80810;
    if (local_c8 != 0) {
      FUN_0090cf63(local_c8);
    }
    *(undefined1 *)(param_1 + 0x11) = 1;
    FUN_0091cde3();
  }
  FUN_00497520(&local_d4,&param_2);
  uVar1 = local_d4;
  if (local_d4 != DAT_00b47a94) {
    puVar4 = local_ac;
    iVar5 = 6;
    do {
      puVar4[-2] = 0;
      puVar4[-1] = 0;
      *puVar4 = 0;
      puVar3 = (undefined1 *)FUN_0090cf54(8);
      puVar4[-2] = puVar3;
      puVar4[-1] = puVar3;
      *puVar4 = puVar3 + 8;
      *puVar3 = 0;
      puVar4[-3] = &PTR_FUN_00a80810;
      puVar4[1] = 0;
      puVar4 = puVar4 + 5;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    iVar6 = 6;
    local_d4 = 6;
    iVar5 = *(int *)(uVar1 + 0x18);
    FUN_00910bd3(iVar5,*(int *)(uVar1 + 0x1c) - iVar5,0x2c,local_b8,&local_d4);
    if (4 < local_d4) {
      if (&local_64 != (undefined4 *)(param_3 + 4)) {
        FUN_00408a70(local_64,local_60,&local_cd);
      }
      puVar4 = local_40;
      do {
        puVar4[-5] = &PTR_FUN_00a80810;
        if (puVar4[-4] != 0) {
          FUN_0090cf63(puVar4[-4]);
        }
        iVar6 = iVar6 + -1;
        puVar4 = puVar4 + -5;
      } while (iVar6 != 0);
      return 1;
    }
    puVar4 = local_40;
    do {
      puVar4[-5] = &PTR_FUN_00a80810;
      if (puVar4[-4] != 0) {
        FUN_0090cf63(puVar4[-4]);
      }
      iVar6 = iVar6 + -1;
      puVar4 = puVar4 + -5;
    } while (iVar6 != 0);
  }
  return 0;
}



/* mac: cSCResExemplarFactory::SerialWrite (mac 0023de30, fp) */
#pragma code_seg(".text$00680030")
char __fastcall FUN_00680030(int param_1, int _edx, int *param_2, int *param_3)
{
  uint stack0xffffffc4;

  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined ***pppuVar7;
  int local_38 [2];
  undefined **ppuStack_30;
  int iStack_2c;
  undefined **ppuStack_1c;
  int iStack_18;
  undefined1 auStack_10 [4];
  int *piStack_c;
  int iStack_8;
  
  cVar3 = '\0';
  local_38[0] = param_1;
  iVar4 = (**(code **)(*param_2 + 0x14))();
  if (iVar4 == 0x6534284a) {
    local_38[1] = 0;
    ppuStack_30 = (undefined **)0x0;
    iStack_2c = 0;
    if (*(char *)(param_1 + 0x10) == '\0') {
      cVar2 = (**(code **)(*param_3 + 0x70))(&DAT_00aaf390,8);
      cVar3 = '\0';
      if (cVar2 != '\0') {
        piVar5 = (int *)(**(code **)(param_2[-1] + 0x24))();
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0x2c))(&stack0xffffffc4);
        }
        cVar2 = (**(code **)(*param_3 + 0xc4))(&stack0xffffffc4);
        cVar3 = '\0';
        if (cVar2 != '\0') {
          iVar4 = param_2[9] - param_2[8] >> 3;
          cVar3 = (**(code **)(*param_3 + 0x94))(iVar4);
          if ((cVar3 != '\0') && (iVar4 != 0)) {
            iStack_8 = param_2[8];
            iVar4 = param_2[9];
            while (iStack_8 != iVar4) {
              piVar5 = *(int **)(iStack_8 + 4);
              iVar1 = *param_3;
              uVar6 = (**(code **)(*piVar5 + 0xc))();
              cVar3 = (**(code **)(iVar1 + 0x94))(uVar6);
              cVar2 = (**(code **)*piVar5)(0xe52184ab,auStack_10);
              if (cVar2 == '\0') {
                if (cVar3 != '\0') {
                  cVar2 = (**(code **)(*param_3 + 0x74))(0);
                  cVar3 = '\0';
                  if (cVar2 != '\0') {
                    iVar1 = *param_3;
                    uVar6 = (**(code **)(*piVar5 + 0x14))();
                    cVar3 = (**(code **)(iVar1 + 200))(uVar6);
                  }
                }
              }
              else {
                if (cVar3 != '\0') {
                  cVar2 = (**(code **)(*param_3 + 0x74))(1);
                  cVar3 = '\0';
                  if (cVar2 != '\0') {
                    iVar1 = *param_3;
                    uVar6 = (**(code **)(*piStack_c + 0x18))(local_38);
                    cVar3 = (**(code **)(iVar1 + 0xc4))(uVar6);
                  }
                }
                (**(code **)(*piStack_c + 8))();
              }
              iStack_8 = iStack_8 + 8;
              if (cVar3 == '\0') {
                return '\0';
              }
            }
          }
        }
      }
    }
    else {
      cVar2 = (**(code **)(*param_3 + 0x70))("EQZT1###\r\n",10);
      cVar3 = '\0';
      if (cVar2 != '\0') {
        piVar5 = (int *)(**(code **)(param_2[-1] + 0x24))();
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0x2c))(&stack0xffffffc4);
        }
        uVar6 = FUN_00408480("ParentCohort");
        cVar2 = FUN_0067c590(uVar6);
        ppuStack_1c = &PTR_FUN_00a80810;
        if (iStack_18 != 0) {
          FUN_0090cf63(iStack_18);
        }
        cVar3 = '\0';
        if (cVar2 != '\0') {
          FUN_00408480("PropCount");
          cVar2 = FUN_0067c5e0();
          ppuStack_1c = &PTR_FUN_00a80810;
          if (iStack_18 != 0) {
            FUN_0090cf63(iStack_18);
          }
          cVar3 = '\0';
          if (cVar2 != '\0') {
            iVar4 = param_2[8];
            iVar1 = param_2[9];
            do {
              if (iVar4 == iVar1) {
                return cVar2;
              }
              piVar5 = *(int **)(iVar4 + 4);
              FUN_00578390();
              pppuVar7 = &ppuStack_30;
              uVar6 = (**(code **)(*piVar5 + 0xc))(pppuVar7);
              cVar3 = ((uint (__fastcall*)())FUN_0067fe80)(uVar6,pppuVar7);
              if (cVar3 == '\0') {
                FUN_00408480("unknown");
                FUN_00424380(&ppuStack_1c);
                ppuStack_1c = &PTR_FUN_00a80810;
                if (iStack_18 != 0) {
                  FUN_0090cf63(iStack_18);
                }
              }
              (**(code **)(*piVar5 + 0x14))();
              (**(code **)(*piVar5 + 0xc))();
              cVar2 = FUN_0067cdd0();
              ppuStack_30 = &PTR_FUN_00a80810;
              if (iStack_2c != 0) {
                FUN_0090cf63(iStack_2c);
              }
              iVar4 = iVar4 + 8;
              cVar3 = '\0';
            } while (cVar2 != '\0');
          }
        }
      }
    }
  }
  return cVar3;
}



/* mac: cSCResExemplarCohortFactory::GetPropertyReadableName (mac 0023d6ae, fp) */
#pragma code_seg(".text$00680320")
undefined4 __fastcall FUN_00680320(int param_1, int _edx, undefined4 param_2, int param_3)
{
  uint uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  uint local_d4;
  undefined1 local_cd;
  undefined **local_cc;
  int local_c8;
  undefined1 local_b8 [12];
  undefined4 local_ac [18];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_40 [16];
  
  if ((*(char *)(param_1 + 0x11) == '\0') && (DAT_00b47aa4 != DAT_00b47aa8)) {
    FUN_0091cee3(&DAT_00b47aa0);
    pcVar7 = FUN_0067fe00;
    iVar5 = param_1;
    uVar2 = FUN_00408480("Properties");
    FUN_0091d91c(uVar2,pcVar7,iVar5);
    local_cc = &PTR_FUN_00a80810;
    if (local_c8 != 0) {
      FUN_0090cf63(local_c8);
    }
    *(undefined1 *)(param_1 + 0x11) = 1;
    FUN_0091cde3();
  }
  FUN_00497520(&local_d4,&param_2);
  uVar1 = local_d4;
  if (local_d4 != DAT_00b47ab4) {
    puVar4 = local_ac;
    iVar5 = 6;
    do {
      puVar4[-2] = 0;
      puVar4[-1] = 0;
      *puVar4 = 0;
      puVar3 = (undefined1 *)FUN_0090cf54(8);
      puVar4[-2] = puVar3;
      puVar4[-1] = puVar3;
      *puVar4 = puVar3 + 8;
      *puVar3 = 0;
      puVar4[-3] = &PTR_FUN_00a80810;
      puVar4[1] = 0;
      puVar4 = puVar4 + 5;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    iVar6 = 6;
    local_d4 = 6;
    iVar5 = *(int *)(uVar1 + 0x18);
    FUN_00910bd3(iVar5,*(int *)(uVar1 + 0x1c) - iVar5,0x2c,local_b8,&local_d4);
    if (4 < local_d4) {
      if (&local_64 != (undefined4 *)(param_3 + 4)) {
        FUN_00408a70(local_64,local_60,&local_cd);
      }
      puVar4 = local_40;
      do {
        puVar4[-5] = &PTR_FUN_00a80810;
        if (puVar4[-4] != 0) {
          FUN_0090cf63(puVar4[-4]);
        }
        iVar6 = iVar6 + -1;
        puVar4 = puVar4 + -5;
      } while (iVar6 != 0);
      return 1;
    }
    puVar4 = local_40;
    do {
      puVar4[-5] = &PTR_FUN_00a80810;
      if (puVar4[-4] != 0) {
        FUN_0090cf63(puVar4[-4]);
      }
      iVar6 = iVar6 + -1;
      puVar4 = puVar4 + -5;
    } while (iVar6 != 0);
  }
  return 0;
}



/* mac: cSCResExemplarCohortFactory::SerialWrite (mac 0023d890, fp) */
#pragma code_seg(".text$006804D0")
char __fastcall FUN_006804d0(int param_1, int _edx, int *param_2, int *param_3)
{
  uint stack0xfffffd9f;
  uint stack0xfffffda4;

  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *unaff_EBX;
  undefined4 unaff_EDI;
  undefined ***pppuVar8;
  undefined1 uStack_24c;
  undefined1 uStack_24b;
  undefined1 uStack_24a;
  undefined1 uStack_249;
  int iStack_248;
  undefined **ppuStack_244;
  int iStack_240;
  undefined **ppuStack_23c;
  int iStack_238;
  undefined4 uStack_234;
  undefined1 auStack_228 [4];
  undefined **ppuStack_224;
  undefined1 *puStack_220;
  undefined1 *puStack_21c;
  undefined1 *puStack_218;
  undefined4 uStack_214;
  char acStack_208 [520];
  
  iVar4 = (**(code **)(*param_2 + 0x14))();
  if (iVar4 != 0x5342861) {
    return '\0';
  }
  uStack_24c = 0x43;
  uStack_24b = 0x51;
  uStack_24a = 0x5a;
  uStack_249 = 0x42;
  iStack_248 = 0x23232331;
  ppuStack_244 = (undefined **)0x545a5143;
  iStack_240 = 0x23232331;
  ppuStack_23c = (undefined **)CONCAT22((*(ushort*)((char*)&ppuStack_23c+2)),0xa0d);
  puStack_220 = (undefined1 *)0x0;
  puStack_21c = (undefined1 *)0x0;
  puStack_218 = (undefined1 *)0x0;
  if (*(char *)(param_1 + 0x10) == '\0') {
    cVar2 = (**(code **)(*param_3 + 0x70))(&uStack_24c,8);
    cVar3 = '\0';
    if (cVar2 != '\0') {
      piVar5 = (int *)(**(code **)(param_2[-1] + 0x18))();
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x2c))(auStack_228);
      }
      cVar3 = (**(code **)(*param_3 + 0xc4))(auStack_228);
    }
    iVar4 = param_2[9] - param_2[8] >> 3;
    cVar2 = '\0';
    if (cVar3 != '\0') {
      cVar2 = (**(code **)(*param_3 + 0x94))(iVar4);
    }
    cVar3 = cVar2;
    if (iVar4 != 0) {
      iStack_240 = param_2[9];
      for (iVar4 = param_2[8]; (cVar3 = '\0', cVar2 != '\0' && (cVar3 = cVar2, iVar4 != iStack_240))
          ; iVar4 = iVar4 + 8) {
        piVar5 = *(int **)(iVar4 + 4);
        iVar1 = *param_3;
        uVar6 = (**(code **)(*piVar5 + 0xc))();
        cVar2 = (**(code **)(iVar1 + 0x94))(uVar6);
        cVar3 = (**(code **)*piVar5)(0xe52184ab,&stack0xfffffda4);
        if (cVar3 == '\0') {
          if (cVar2 != '\0') {
            cVar3 = (**(code **)(*param_3 + 0x74))(0);
            cVar2 = '\0';
            if (cVar3 != '\0') {
              iVar1 = *param_3;
              uVar6 = (**(code **)(*piVar5 + 0x14))();
              cVar2 = (**(code **)(iVar1 + 200))(uVar6);
            }
          }
        }
        else {
          if (cVar2 != '\0') {
            cVar3 = (**(code **)(*param_3 + 0x74))(1);
            cVar2 = '\0';
            if (cVar3 != '\0') {
              iVar1 = *param_3;
              uVar6 = (**(code **)(*unaff_EBX + 0x18))(&puStack_21c);
              cVar2 = (**(code **)(iVar1 + 0xc4))(uVar6);
            }
          }
          (**(code **)(*unaff_EBX + 8))();
        }
      }
    }
  }
  else {
    cVar3 = (**(code **)(*param_3 + 0x70))(&ppuStack_244,10);
    if (cVar3 != '\0') {
      piVar5 = (int *)(**(code **)(param_2[-1] + 0x18))();
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x2c))(auStack_228);
      }
      uVar6 = FUN_00408480("ParentCohort");
      FUN_0067c590(uVar6);
      ppuStack_23c = &PTR_FUN_00a80810;
      if (iStack_238 != 0) {
        FUN_0090cf63(iStack_238);
      }
    }
    iVar4 = param_2[9];
    iVar1 = param_2[8];
    iVar7 = FUN_00408480("PropCount");
    iVar4 = _sprintf(acStack_208,"%s=0x%08x\r\n",*(undefined4 *)(iVar7 + 4),iVar4 - iVar1 >> 3);
    (**(code **)(*param_3 + 0x70))(acStack_208,iVar4);
    ppuStack_244 = &PTR_FUN_00a80810;
    if (iStack_240 != 0) {
      FUN_0090cf63(iStack_240);
    }
    cVar2 = (char)((uint)unaff_EDI >> 0x18);
    iStack_248 = param_2[9];
    iVar4 = param_2[8];
    cVar3 = '\0';
    if (cVar2 != '\0') {
      while (iVar4 != iStack_248) {
        piVar5 = *(int **)(iVar4 + 4);
        puStack_220 = (undefined1 *)FUN_0090cf54(8);
        puStack_218 = puStack_220 + 8;
        *puStack_220 = 0;
        pppuVar8 = &ppuStack_224;
        ppuStack_224 = &PTR_FUN_00a80810;
        uStack_214 = 0;
        puStack_21c = puStack_220;
        uVar6 = (**(code **)(*piVar5 + 0xc))(pppuVar8);
        cVar3 = ((uint (__fastcall*)())FUN_00680320)(uVar6,pppuVar8);
        if (cVar3 == '\0') {
          iStack_240 = 0;
          ppuStack_23c = (undefined **)0x0;
          iStack_238 = 0;
          FUN_00407fa0("unknown","",&stack0xfffffd9f);
          iVar1 = iStack_240;
          uStack_234 = 0;
          FUN_00408a70(iStack_240,ppuStack_23c,&stack0xfffffd9f);
          ppuStack_244 = &PTR_FUN_00a80810;
          if (iVar1 != 0) {
            FUN_0090cf63(iVar1);
          }
        }
        (**(code **)(*piVar5 + 0x14))();
        (**(code **)(*piVar5 + 0xc))();
        FUN_0067cdd0();
        iVar4 = iVar4 + 8;
        ppuStack_224 = &PTR_FUN_00a80810;
        if (puStack_220 != (undefined1 *)0x0) {
          FUN_0090cf63(puStack_220);
        }
      }
      return cVar2;
    }
  }
  return cVar3;
}



#pragma code_seg(".text$006808A0")
undefined4 __fastcall FUN_006808a0(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  
  if (param_2 != 0x1cf94583) {
    uVar1 = FUN_009457c6();
    return uVar1;
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))();
  return 1;
}



#pragma code_seg(".text$00680910")
void __fastcall FUN_00680910(int param_1)
{
                    /* WARNING: Could not recover jumptable at 0x00680915. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x20) + 0x14))();
  return;
}



/* mac: std::string::find_last_of (mac 00c73daa, calls) */
#pragma code_seg(".text$00680AA0")
int __fastcall FUN_00680aa0(uint *param_1, int _edx, int param_2, uint param_3, int param_4)
{
  uint uVar1;
  uint *puVar2;
  uint local_4;
  
  uVar1 = *param_1;
  if (param_1[1] - uVar1 == 0) {
    return -1;
  }
  local_4 = (param_1[1] - uVar1) - 1;
  puVar2 = &param_3;
  if (local_4 <= param_3) {
    puVar2 = &local_4;
  }
  FUN_00680a50(&param_3,uVar1 + 1 + *puVar2,uVar1,param_2,param_4 + param_2,param_3);
  if (param_3 != *param_1) {
    return (param_3 - *param_1) + -1;
  }
  return -1;
}



/* mac: (anonymous_namespace)::IsRelative (mac 0041d8de, fp) */
#pragma code_seg(".text$00680B20")
uint  FUN_00680b20(int param_1)
{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = param_1;
  pcVar1 = *(char **)(param_1 + 4);
  if ((1 < (uint)(*(int *)(param_1 + 8) - (int)pcVar1)) && (pcVar1[1] == ':')) {
    uVar5 = _isalpha((int)*pcVar1);
    if (uVar5 != 0) {
      return uVar5 & 0xffffff00;
    }
  }
  iVar4 = DAT_00b47b50;
  iVar3 = DAT_00b47b4c;
  puVar2 = *(undefined1 **)(iVar6 + 4);
  if (*(undefined1 **)(iVar6 + 8) != puVar2) {
    if (DAT_00b47b50 != DAT_00b47b4c) {
      param_1 = CONCAT31((*(uint*)((char*)&param_1+1)),*puVar2);
      iVar6 = FUN_0044a4b0(DAT_00b47b4c,DAT_00b47b50,param_1,&param_1);
      if ((iVar6 != iVar4) && (iVar6 - iVar3 != -1)) {
        return 0;
      }
    }
  }
  return 1;
}



/* mac: nSCRes::cFileParser::cInputFileSpec::cInputFileSpec (mac 00797dd2, calls) */
#pragma code_seg(".text$00680BE0")
undefined4 * __fastcall FUN_00680be0(undefined4 *param_1)
{
  undefined1 *puVar1;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[1] = puVar1;
  param_1[2] = puVar1;
  param_1[3] = puVar1 + 8;
  *puVar1 = 0;
  *param_1 = &PTR_FUN_00a80810;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[6] = puVar1;
  param_1[7] = puVar1;
  param_1[8] = puVar1 + 8;
  *puVar1 = 0;
  param_1[9] = 0;
  param_1[5] = &PTR_FUN_00a80810;
  return param_1;
}



#pragma code_seg(".text$00680CC0")
void  FUN_00680cc0(int param_1)
{
  int iVar1;
  
  while (param_1 != 0) {
    ((uint (*)())FUN_00680cc0)(*(undefined4 *)(param_1 + 0xc));
    iVar1 = *(int *)(param_1 + 8);
    if (*(int **)(param_1 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x24) + 8))();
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



#pragma code_seg(".text$00680D20")
undefined4 * __fastcall FUN_00680d20(undefined4 *param_1, int _edx, int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_2 + 4;
  }
  FUN_004089b0(iVar2,0,0xffffffff,&param_2);
  *param_1 = &PTR_FUN_00a80810;
  param_1[4] = 0;
  if (iVar1 == -0x14) {
    iVar2 = 0;
  }
  else {
    iVar2 = iVar1 + 0x18;
  }
  FUN_004089b0(iVar2,0,0xffffffff,&param_2);
  param_1[5] = &PTR_FUN_00a80810;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(iVar1 + 0x28);
  return param_1;
}



#pragma code_seg(".text$00680D90")
void  FUN_00680d90(undefined4 *param_1, undefined4 *param_2)
{
  for (; param_1 != param_2; param_1 = param_1 + 0xb) {
    param_1[5] = &PTR_FUN_00a80810;
    if (param_1[6] != 0) {
      FUN_0090cf63(param_1[6]);
    }
    *param_1 = &PTR_FUN_00a80810;
    if (param_1[1] != 0) {
      FUN_0090cf63(param_1[1]);
    }
  }
  return;
}



#pragma code_seg(".text$00680DE0")
undefined4 * __fastcall FUN_00680de0(undefined4 *param_1, int _edx, int param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2;
  if (param_2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_2 + 4;
  }
  FUN_004089b0(iVar3,0,0xffffffff,&param_2);
  *param_1 = &PTR_FUN_00a80810;
  param_1[4] = 0;
  piVar1 = *(int **)(iVar2 + 0x14);
  param_1[5] = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  return param_1;
}



/* mac: nSCRes::cFileParser::DoParseFile (mac 0041db38, string) */
#pragma code_seg(".text$00680EA0")
int  FUN_00680ea0(undefined4 param_1, undefined4 param_2)
{
  uint stack0xfffffe10;

  undefined *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  int iStack_15c;
  int iStack_150;
  int iStack_140;
  undefined1 local_130 [56];
  undefined1 local_f8 [84];
  undefined1 local_a4 [20];
  undefined4 *local_90;
  int local_80;
  int local_7c;
  int local_70;
  int local_60;
  int *local_5c;
  int local_58;
  undefined4 local_50 [3];
  undefined1 local_44 [20];
  int local_30;
  int *local_2c;
  int *local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  char local_15;
  undefined1 *local_14;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00a6f050;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xfffffe10;
  ExceptionList = &pvStack_10;
  FUN_009307b5(param_1);
  cVar3 = FUN_0093066e(1,2,7);
  if (cVar3 == '\0') {
    FUN_0067a180(local_130,2,"Couldn\'t open file \'%s\'\n");
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_130,&DAT_00b024f4);
  }
  local_1c = 0;
  local_20 = 0;
  FUN_00408480(param_1);
  iVar4 = ((uint (__fastcall*)())FUN_00680aa0)(&DAT_00aaf410,0xffffffff,2);
  if (iVar4 != -1) {
    FUN_004425c0(0,iVar4 + 1);
  }
  local_8 = 0;
  local_2c = (int *)0x0;
  local_28 = (int *)0x0;
  local_90 = &local_24;
  local_24 = 0;
  local_15 = '\0';
  FUN_00578390();
LAB_00680f64:
  do {
    cVar3 = FUN_00930833(local_44);
    if (cVar3 == '\0') {
      FUN_00414250();
      FUN_00419140();
      local_8 = 0xffffffff;
      FUN_009188a5();
      iVar4 = local_20 + local_1c;
      if (local_70 != 0) {
        FUN_0090cf63(local_70);
      }
      if (iStack_140 != 0) {
        FUN_0090cf63(iStack_140);
      }
      if (iStack_150 != 0) {
        FUN_0090cf63(iStack_150);
      }
      if (iStack_15c != 0) {
        FUN_0090cf63(iStack_15c);
      }
      FUN_00918c70();
      ExceptionList = pvStack_10;
      return iVar4;
    }
    local_1c = local_1c + 1;
    local_7c = FUN_00442850(PTR_DAT_00b0d10c,0);
    if (local_7c == -1) {
      if (local_15 != '\0') goto LAB_00680fac;
      goto LAB_00680fe5;
    }
    local_15 = '\x01';
    FUN_004425c0(local_7c,0xffffffff);
LAB_00680fac:
    pcVar7 = PTR_DAT_00b0d110;
    local_58 = FUN_00442850(PTR_DAT_00b0d110,0);
  } while (local_58 == -1);
  local_15 = '\0';
  puVar1 = pcVar7 + 1;
  do {
    cVar3 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar3 != '\0');
  FUN_004425c0(0,pcVar7 + (local_58 - (int)puVar1));
LAB_00680fe5:
  uVar5 = FUN_009d7e63();
  FUN_00408480(uVar5);
  FUN_0067b3b0(&local_2c,local_a4);
  FUN_00414250();
  piVar2 = local_28;
  piVar8 = local_2c;
  if (local_2c != local_28) {
    if (local_2c == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = local_2c + 1;
    }
    cVar3 = FUN_0043ab70(piVar6,&DAT_00b47b24);
    if (cVar3 == '\0') {
      if (piVar8 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = piVar8 + 1;
      }
      cVar3 = FUN_0043ab70(piVar6,&DAT_00b47b38);
      if (cVar3 == '\0') goto LAB_006811ba;
    }
    if (((int)piVar2 - (int)piVar8) / 0x14 != 2) {
      uVar5 = (**(code **)(*piVar8 + 0x14))();
      FUN_0067a250(local_f8,"\"%s\" takes a single argument",uVar5);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(local_f8,&DAT_00b024f4);
    }
    if (piVar8 == (int *)0xffffffec) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = piVar8 + 6;
    }
    local_5c = piVar8;
    FUN_00408050();
    cVar3 = ((uint (*)())FUN_00680b20)(local_2c + 5);
    if (cVar3 != '\0') {
      FUN_00680c40(0,param_2);
    }
    local_80 = *piVar8;
    FUN_00680e30(local_80,local_50);
    local_8 = CONCAT31((*(uint*)((char*)&local_8+1)),1);
    local_60 = *piVar8;
    iVar4 = ((uint (*)())FUN_00680ea0)(local_60,local_50[0]);
    local_20 = local_20 + iVar4;
    iVar4 = ((uint (*)())FUN_00681176)();
    return iVar4;
  }
LAB_006811ba:
  iVar4 = **(int **)(local_30 + 0x10);
  uVar5 = FUN_009d7e63();
  (**(code **)(iVar4 + 0x14))(uVar5);
  goto LAB_00680f64;
}



#pragma code_seg(".text$0068110F")
undefined *  FUN_0068110f()
{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBP;
  
  puVar1 = *(undefined4 **)(unaff_EBP + -0x84);
  iVar3 = puVar1[1];
  *(int *)(unaff_EBP + -0x74) = iVar3;
  if (iVar3 != 2) {
    FUN_0059bd70(puVar1);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(unaff_EBP + -0xd8,&DAT_00b024f4);
  }
  if (*(int *)(unaff_EBP + -0x28) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(unaff_EBP + -0x28) + 4;
  }
  cVar2 = FUN_0043ab70(iVar3,&DAT_00b47b38);
  if (cVar2 == '\0') {
    uVar4 = (**(code **)*puVar1)();
    FUN_0067a180(unaff_EBP + -0xbc,3,uVar4);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(unaff_EBP + -0xbc,&DAT_00b024f4);
  }
  return &DAT_00681171;
}



/* mac: cRZTextFile::~cRZTextFile (mac 005fe778, calls) */
#pragma code_seg(".text$00681176")
int  FUN_00681176()
{
  undefined *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  char *pcVar9;
  int *unaff_EBX;
  int unaff_EBP;
  int *piVar10;
  int *unaff_EDI;
  
  *(int **)(unaff_EBP + -4) = unaff_EBX;
  *(int *)(unaff_EBP + -0x50) = *(int *)(unaff_EBP + -0x44) - (int)unaff_EDI;
  *(int **)(unaff_EBP + -0x88) = unaff_EDI;
  if (unaff_EDI != unaff_EBX) {
    FUN_0090cf63();
  }
LAB_00680f64:
  do {
    cVar5 = FUN_00930833(unaff_EBP + -0x40);
    if (cVar5 == '\0') {
      FUN_00414250();
      FUN_00419140();
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      FUN_009188a5();
      iVar6 = *(int *)(unaff_EBP + -0x1c);
      iVar4 = *(int *)(unaff_EBP + -0x18);
      if (*(int **)(unaff_EBP + -0x6c) != unaff_EBX) {
        FUN_0090cf63(*(int **)(unaff_EBP + -0x6c));
      }
      *(undefined ***)(unaff_EBP + -0x140) = &PTR_FUN_00a80810;
      if (*(int **)(unaff_EBP + -0x13c) != unaff_EBX) {
        FUN_0090cf63(*(int **)(unaff_EBP + -0x13c));
      }
      if (*(int **)(unaff_EBP + -0x14c) != unaff_EBX) {
        FUN_0090cf63(*(int **)(unaff_EBP + -0x14c));
      }
      if (*(int **)(unaff_EBP + -0x158) != unaff_EBX) {
        FUN_0090cf63(*(int **)(unaff_EBP + -0x158));
      }
      FUN_00918c70();
      ExceptionList = *(void **)(unaff_EBP + -0xc);
      return iVar6 + iVar4;
    }
    *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 1;
    iVar6 = FUN_00442850(PTR_DAT_00b0d10c,unaff_EBX);
    *(int *)(unaff_EBP + -0x78) = iVar6;
    cVar5 = (char)unaff_EBX;
    if (iVar6 == -1) {
      if (*(char *)(unaff_EBP + -0x11) != cVar5) goto LAB_00680fac;
      goto LAB_00680fe5;
    }
    *(undefined1 *)(unaff_EBP + -0x11) = 1;
    FUN_004425c0(iVar6,0xffffffff);
LAB_00680fac:
    pcVar9 = PTR_DAT_00b0d110;
    iVar6 = FUN_00442850(PTR_DAT_00b0d110,unaff_EBX);
    *(int *)(unaff_EBP + -0x54) = iVar6;
  } while (iVar6 == -1);
  *(char *)(unaff_EBP + -0x11) = cVar5;
  puVar1 = pcVar9 + 1;
  do {
    cVar2 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar2 != cVar5);
  FUN_004425c0(unaff_EBX,pcVar9 + (iVar6 - (int)puVar1));
LAB_00680fe5:
  uVar7 = FUN_009d7e63();
  FUN_00408480(uVar7);
  FUN_0067b3b0(unaff_EBP + -0x28,unaff_EBP + -0xa0);
  FUN_00414250();
  piVar10 = *(int **)(unaff_EBP + -0x28);
  piVar3 = *(int **)(unaff_EBP + -0x24);
  if (piVar10 != piVar3) {
    if (piVar10 == unaff_EBX) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = piVar10 + 1;
    }
    cVar5 = FUN_0043ab70(piVar8,&DAT_00b47b24);
    if (cVar5 == '\0') {
      if (piVar10 == unaff_EBX) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = piVar10 + 1;
      }
      cVar5 = FUN_0043ab70(piVar8,&DAT_00b47b38);
      if (cVar5 == '\0') goto LAB_006811ba;
    }
    if (((int)piVar3 - (int)piVar10) / 0x14 != 2) {
      uVar7 = (**(code **)(*piVar10 + 0x14))();
      FUN_0067a250(unaff_EBP + -0xf4,"\"%s\" takes a single argument",uVar7);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(unaff_EBP + -0xf4,&DAT_00b024f4);
    }
    if (piVar10 + 5 == unaff_EBX) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = piVar10 + 6;
    }
    *(int **)(unaff_EBP + -0x58) = piVar10;
    FUN_00408050();
    cVar5 = ((uint (*)())FUN_00680b20)(*(int *)(unaff_EBP + -0x28) + 0x14);
    if (cVar5 != '\0') {
      FUN_00680c40(unaff_EBX,*(undefined4 *)(unaff_EBP + 0xc));
    }
    iVar6 = *piVar10;
    *(int *)(unaff_EBP + -0x7c) = iVar6;
    FUN_00680e30(iVar6,unaff_EBP + -0x4c);
    *(undefined1 *)(unaff_EBP + -4) = 1;
    iVar6 = *piVar10;
    *(int *)(unaff_EBP + -0x5c) = iVar6;
    iVar6 = ((uint (*)())FUN_00680ea0)(iVar6,*(undefined4 *)(unaff_EBP + -0x4c));
    *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + iVar6;
    iVar6 = ((uint (*)())FUN_00681176)();
    return iVar6;
  }
LAB_006811ba:
  iVar6 = **(int **)(*(int *)(unaff_EBP + -0x2c) + 0x10);
  uVar7 = FUN_009d7e63();
  (**(code **)(iVar6 + 0x14))(uVar7);
  goto LAB_00680f64;
}



#pragma code_seg(".text$00681273")
void  FUN_00681273()
{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  FUN_009188a5();
  uVar1 = (*(undefined4 **)(unaff_EBP + -0x80))[1];
  uVar2 = (**(code **)**(undefined4 **)(unaff_EBP + -0x80))
                    (*(undefined4 *)(unaff_EBP + -0x6c),*(undefined4 *)(unaff_EBP + -0x18));
  FUN_0067a180(unaff_EBP + -0x110,uVar1,"%s at %s:%d",uVar2);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x110,&DAT_00b024f4);
}



/* mac: nSCRes::cFileParser::ParseFiles (mac 0041e134, string) */
#pragma code_seg(".text$006812F0")
uint __fastcall FUN_006812f0(int param_1, int _edx, int param_2, int param_3)
{
  uint stack0xffffff98;

  int *piVar1;
  undefined1 *puVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_34 [4];
  int local_30;
  int *local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  char local_15;
  undefined1 *local_14;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00a6f060;
  pvStack_10 = ExceptionList;
  local_14 = &stack0xffffff98;
  local_15 = '\0';
  ExceptionList = &pvStack_10;
  local_24 = param_1;
  puVar2 = &stack0xffffff98;
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    ExceptionList = &pvStack_10;
    cVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))();
    puVar2 = local_14;
    if (cVar3 != '\0') {
      local_20 = 0;
      *(undefined1 *)(param_1 + 0x34) = 0;
      (**(code **)(**(int **)(param_1 + 0x10) + 8))();
      local_1c = 0;
      if (0 < param_3) {
        local_16 = 1;
        FUN_008905c4();
        local_28 = (int *)(param_2 * 0x2c + *(int *)(param_1 + 0x14));
        local_8 = 0;
        piVar1 = local_28 + 5;
        uVar4 = (**(code **)(*local_28 + 0x14))();
        uVar5 = (**(code **)(*piVar1 + 0x14))(uVar4);
        iVar6 = ((uint (*)())FUN_00680ea0)(uVar5,uVar4);
        local_30 = iVar6;
        FUN_00890377(local_34);
        local_20 = local_20 + iVar6;
        uVar7 = ((uint (*)())FUN_006813ed)();
        return uVar7;
      }
      if (local_15 == '\0') {
        (**(code **)(**(int **)(param_1 + 0x10) + 0xc))();
        (**(code **)(*(int *)(param_1 + 0x20) + 0x6c))
                  ((int *)(param_1 + 0x20),"Successfully parsed %d lines",local_20);
      }
      (**(code **)(**(int **)(param_1 + 0x10) + 0x10))();
      goto LAB_00681499;
    }
  }
  local_14 = puVar2;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  FUN_00407fa0("Not ready to parse","",&local_17);
  iVar6 = local_44;
  if (&local_44 != (int *)(param_1 + 0x24)) {
    FUN_00408a70(local_44,local_40,&local_18);
  }
  if (iVar6 != 0) {
    FUN_0090cf63(iVar6);
  }
LAB_00681499:
  ExceptionList = pvStack_10;
  return (uint)(local_15 == '\0');
}



#pragma code_seg(".text$006813A2")
undefined *  FUN_006813a2()
{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x24);
  if ((*(char *)(iVar1 + 0x28) != '\0') || ((*(undefined4 **)(unaff_EBP + -0x28))[1] != 2)) {
    uVar2 = (**(code **)**(undefined4 **)(unaff_EBP + -0x28))();
    FUN_00408480(uVar2);
    FUN_00424380(unaff_EBP + -0x58);
    FUN_00414250();
    if (*(char *)(iVar1 + 0x28) != '\0') {
      *(undefined1 *)(unaff_EBP + -0x12) = 0;
    }
  }
  return &DAT_006813ea;
}



#pragma code_seg(".text$006813ED")
uint  FUN_006813ed()
{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int unaff_EBP;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if ((*(char *)(unaff_EBP + -0x11) != '\0') ||
     (*(undefined1 *)(unaff_EBP + -0x11) = 0, *(char *)(unaff_EBP + -0x12) == '\0')) {
    *(undefined1 *)(unaff_EBP + -0x11) = 1;
  }
  FUN_0088ff0a();
  iVar4 = *(int *)(unaff_EBP + -0x18) + 1;
  *(int *)(unaff_EBP + -0x18) = iVar4;
  if (iVar4 < *(int *)(unaff_EBP + 0xc)) {
    *(undefined1 *)(unaff_EBP + -0x12) = 1;
    FUN_008905c4();
    piVar5 = (int *)((*(int *)(unaff_EBP + 8) + iVar4) * 0x2c + *(int *)(unaff_ESI + 0x14));
    *(int **)(unaff_EBP + -0x24) = piVar5;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    uVar1 = (**(code **)(*piVar5 + 0x14))();
    uVar2 = (**(code **)(piVar5[5] + 0x14))(uVar1);
    iVar4 = ((uint (*)())FUN_00680ea0)(uVar2,uVar1);
    *(int *)(unaff_EBP + -0x2c) = iVar4;
    FUN_00890377(unaff_EBP + -0x30);
    *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + iVar4;
    uVar3 = ((uint (*)())FUN_006813ed)();
    return uVar3;
  }
  if (*(char *)(unaff_EBP + -0x11) == '\0') {
    (**(code **)(**(int **)(unaff_ESI + 0x10) + 0xc))();
    (**(code **)(*(int *)(unaff_ESI + 0x20) + 0x6c))
              ((int *)(unaff_ESI + 0x20),"Successfully parsed %d lines",
               *(undefined4 *)(unaff_EBP + -0x1c));
  }
  (**(code **)(**(int **)(unaff_ESI + 0x10) + 0x10))();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return (uint)(*(char *)(unaff_EBP + -0x11) == '\0');
}



#pragma code_seg(".text$006815C0")
void __fastcall FUN_006815c0(int *param_1, int _edx, int *param_2, int param_3)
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
    if (iVar6 == *(int *)(*param_1 + 8)) goto LAB_006816c4;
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
LAB_006816c4:
  piVar4 = (int *)FUN_00681500(&param_3,0,iVar6,iVar13,0);
  *param_2 = *piVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return;
}



#pragma code_seg(".text$00681700")
undefined4 * __fastcall FUN_00681700(undefined4 *param_1)
{
  undefined1 *puVar1;
  undefined4 uStack_4;
  
  *param_1 = &PTR_PTR_00aaf3a4;
  param_1[1] = &PTR_PTR_00a81174;
  uStack_4 = param_1;
  FUN_0090da1e();
  param_1[2] = &PTR_FUN_00aaf4b0;
  *param_1 = &PTR_FUN_00aaf474;
  param_1[1] = &PTR_FUN_00aaf464;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  FUN_00407fa0(&DAT_00a86f88,&DAT_00a86f8c,(int)&uStack_4 + 3);
  param_1[8] = &PTR_FUN_00a80810;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(0x28);
  param_1[0xe] = puVar1;
  param_1[0xf] = 0;
  *puVar1 = 0;
  *(undefined4 *)(param_1[0xe] + 4) = 0;
  *(undefined4 *)(param_1[0xe] + 8) = param_1[0xe];
  *(undefined4 *)(param_1[0xe] + 0xc) = param_1[0xe];
  FUN_0088fedf(5);
  (**(code **)(param_1[8] + 4))();
  return param_1;
}



#pragma code_seg(".text$006817E0")
void __fastcall FUN_006817e0(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uStack_4;
  
  *param_1 = &PTR_FUN_00aaf474;
  param_1[1] = &PTR_FUN_00aaf464;
  param_1[2] = &PTR_FUN_00aaf4b0;
  uStack_4 = param_1;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  FUN_00a6d837();
  piVar1 = param_1 + 0xe;
  if (param_1[0xf] != 0) {
    ((uint (*)())FUN_00680cc0)(*(undefined4 *)(*piVar1 + 4));
    *(int *)(*piVar1 + 8) = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(int *)(*piVar1 + 0xc) = *piVar1;
    param_1[0xf] = 0;
  }
  if (*piVar1 != 0) {
    FUN_0090cf63(*piVar1);
  }
  param_1[8] = &PTR_FUN_00a80810;
  if (param_1[9] != 0) {
    FUN_0090cf63(param_1[9]);
  }
  ((uint (*)())FUN_00680d90)(param_1[5],param_1[6],(int)&uStack_4 + 3);
  if (param_1[5] != 0) {
    FUN_0090cf63(param_1[5]);
  }
  iVar2 = param_1[4];
  if (iVar2 != 0) {
    (**(code **)(*(int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2) + 8))();
  }
  FUN_0090d990();
  return;
}



#pragma code_seg(".text$006818C0")
void __fastcall FUN_006818c0(uint *param_1, int _edx, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_4;
  
  local_4 = (int)(param_1[1] - *param_1) / 0x2c;
  puVar1 = &param_5;
  if (param_5 <= local_4) {
    puVar1 = &local_4;
  }
  iVar2 = *puVar1 + local_4;
  if (iVar2 == 0) {
    local_4 = 0;
  }
  else {
    local_4 = FUN_0090cf54(iVar2 * 0x2c);
  }
  uVar3 = local_4;
  for (uVar4 = *param_1; uVar4 != param_2; uVar4 = uVar4 + 0x2c) {
    if (uVar3 != 0) {
      ((uint (__fastcall*)())FUN_00680d20)(uVar4);
    }
    uVar3 = uVar3 + 0x2c;
  }
  uVar4 = param_5;
  if (param_5 == 1) {
    if (uVar3 != 0) {
      ((uint (__fastcall*)())FUN_00680d20)(param_3);
    }
    uVar3 = uVar3 + 0x2c;
  }
  else {
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      if (uVar3 != 0) {
        ((uint (__fastcall*)())FUN_00680d20)(param_3);
      }
      uVar3 = uVar3 + 0x2c;
    }
  }
  if (param_6 == '\0') {
    uVar3 = FUN_006812c0(param_2,param_1[1],uVar3,&param_6);
  }
  ((uint (*)())FUN_00680d90)(*param_1,param_1[1],&param_6);
  if (*param_1 != 0) {
    FUN_0090cf63(*param_1);
  }
  param_1[1] = uVar3;
  param_1[2] = iVar2 * 0x2c + local_4;
  *param_1 = local_4;
  return;
}


