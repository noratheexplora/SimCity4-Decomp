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
undefined4  FUN_00a10840(undefined4 *param_1, undefined4 param_2, undefined4 param_3, int param_4);
undefined4  FUN_00a108e0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
undefined4  FUN_00a10920(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 *  FUN_00a10970();
undefined4  FUN_00a10ac0(undefined4 param_1);
undefined4  FUN_00a10b30(undefined4 *param_1, undefined4 param_2);
undefined4 *  FUN_00a10bc0(int param_1, int param_2);
undefined4  FUN_00a120f0(int param_1, int param_2, undefined4 param_3, undefined4 param_4);
undefined4  FUN_00a12130(int param_1);
int  FUN_00a122d0(int param_1);
void  FUN_00a12570(undefined4 param_1, undefined4 param_2);
void  FUN_00a125a0(undefined4 param_1, undefined4 param_2);
void  FUN_00a12eb0(int *param_1, int *param_2);
void  FUN_00a12fa0(undefined4 *param_1);
void  FUN_00a13176();
void  FUN_00a13186();
void  FUN_00a13194();
void  FUN_00a131a2();
void  FUN_00a131b0();
void  FUN_00a131be();
void  FUN_00a131d5();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a13360(int param_1, int param_2, int param_3, int param_4, double *param_5);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a14030(int param_1, int param_2, undefined4 param_3);
void  FUN_00a15890(int *param_1, int *param_2, int *param_3);
void  FUN_00a15940(undefined4 *param_1, int param_2, int param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a15e10(int param_1);
void  FUN_00a16ec0(int param_1);
undefined4  FUN_00a18630(int param_1, uint *param_2, byte *param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a1b330(int param_1);
void  FUN_00a1bd40(int *param_1);
void  FUN_00a1bda0(int *param_1, int param_2);
uint FUN_0090cd3d();
uint FUN_0090cd4a();
uint FUN_0090cd65();
uint FUN_0090cdb3();
uint FUN_00a12240();
uint FUN_00a12300();
uint FUN_00a12310();
uint FUN_00a123f0();
uint FUN_00a12420();
uint FUN_00a12450();
uint FUN_00a13c10();
uint FUN_00a13ca0();
uint FUN_00a14000();
uint FUN_00a14350();
uint FUN_00a143f0();
uint FUN_00a144a0();
uint FUN_00a14510();
uint FUN_00a148c0();
uint FUN_00a17370();
uint FUN_00a174e0();
uint FUN_00a17930();
uint FUN_00a179f0();
uint FUN_00a17c40();
uint FUN_00a17ea0();
uint FUN_00a18400();
uint FUN_00a18e50();
uint FUN_00a1a290();
uint FUN_00a1a9b0();
uint FUN_00a1ac70();
uint FUN_00a1b160();
uint FUN_00a22780();
uint FUN_00a23b90();
uint FUN_00a24bd0();
uint FUN_00a25f00();
uint FUN_00a25ff0();
uint FUN_00a263c0();
uint FUN_00a283e0();
uint FUN_00a28d30();
uint FUN_00a28e00();
uint FUN_00a28ec0();
uint FUN_00a28ef0();
uint FUN_00a28f30();
uint FUN_00a28f90();
uint FUN_00a2a380();
uint FUN_00a2ac50();
uint FUN_00a2ad00();
uint FUN_00a2ae40();
uint FUN_00a2af60();
uint FUN_00a2b010();
uint FUN_00a2df90();
uint FUN_00a2dfb0();
uint FUN_00a2e030();
uint FUN_00a2e070();
uint FUN_00a2e0d0();
uint FUN_00a326e0();
uint FUN_00a336e0();
uint FUN_00a372b0();
extern undefined DAT_00b1b420;
extern undefined DAT_00bbd478;
extern undefined DAT_00bbd4c8;
extern undefined _DAT_00bbd2e0;
extern undefined _DAT_00bbd3a0;
extern undefined _DAT_00bbd3a8;
extern undefined _DAT_00bbd3b0;
extern undefined _DAT_00bbd3b8;
extern undefined _DAT_00bbd3c0;
extern undefined _DAT_00bbd3c8;
extern undefined _DAT_00bbd3d0;
extern undefined _DAT_00bbd3d8;
extern undefined _DAT_00bbd3e0;
extern undefined _DAT_00bbd3e8;
extern undefined _DAT_00bbd3f0;
extern undefined _DAT_00bbd3f8;
extern undefined _DAT_00bbd400;
extern undefined _DAT_00bbd408;
extern undefined _DAT_00bbd448;
extern undefined _DAT_00bbd450;
extern undefined _DAT_00bbd458;
extern undefined _DAT_00bbd460;
extern undefined _DAT_00bbd468;
extern undefined _DAT_00bbd470;
extern undefined _DAT_00bbd480;
extern undefined _DAT_00bbd488;
extern undefined _DAT_00bbd490;
extern undefined _DAT_00bbd498;
extern undefined _DAT_00bbd4a0;
extern undefined _DAT_00bbd4a8;
extern undefined _DAT_00bbd4b0;
extern undefined _DAT_00bbd4b8;
extern undefined _DAT_00bbd4c0;
extern uint uRam00000000;

#pragma code_seg(".text$00A10840")
undefined4  FUN_00a10840(undefined4 *param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  uVar3 = 0;
  iVar4 = param_4 * 0x58 + 4;
  piVar1 = (int *)FUN_0090cd3d(iVar4);
  piVar5 = piVar1;
  if (piVar1 != (int *)0x0) {
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)piVar5 = 0;
      piVar5 = (int *)((int)piVar5 + 1);
    }
    *piVar1 = param_4;
    puVar2 = (undefined4 *)FUN_0090cd3d(0x18);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      uVar3 = 1;
      puVar2[2] = param_4;
      *puVar2 = 0x53485049;
      puVar2[1] = 0x18;
      puVar2[3] = 0;
      puVar2[4] = param_2;
      puVar2[5] = piVar1;
      *param_1 = puVar2;
    }
  }
  return uVar3;
}



#pragma code_seg(".text$00A108E0")
undefined4  FUN_00a108e0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0xc) < *(int *)(param_1 + 8)) {
    uVar1 = FUN_00a22780(*(undefined4 *)(param_1 + 0x14),param_2,param_3,param_4,
                         *(int *)(param_1 + 0xc),2,0);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  return uVar1;
}



#pragma code_seg(".text$00A10920")
undefined4  FUN_00a10920(int param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 != 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x14);
    *puVar1 = *(undefined4 *)(param_1 + 0xc);
    uVar2 = FUN_00a23b90(*(undefined4 *)(param_1 + 0x10),puVar1,2,0,1,0x53485049,0xf,0xf,0xf,0,0xf);
    FUN_00a24bd0(puVar1);
    FUN_0090cd4a(param_1);
  }
  return uVar2;
}



/* mac: _SC4RH_Shape_about (mac 00438c68, const) */
#pragma code_seg(".text$00A10970")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 *  FUN_00a10970()
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  puVar2 = (undefined4 *)FUN_0090cd3d(0x100);
  if (puVar2 != (undefined4 *)0x0) {
    puVar5 = puVar2;
    for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *puVar2 = 0x53485049;
    puVar2[1] = 0x100;
    puVar2[2] = 0x159;
    *(undefined1 *)(puVar2 + 3) = 0xff;
    *(undefined1 *)((int)puVar2 + 0xd) = 0xb7;
    pcVar4 = (char *)(puVar2 + 0xf);
    *(byte *)((int)puVar2 + 0xf) = *(byte *)((int)puVar2 + 0xf) | 4;
    pcVar6 = ".fsh";
    puVar2[5] = 0x1f8;
    puVar2[6] = 0x4b;
    puVar2[7] = 0x2e667368;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x11);
    pcVar6 = "";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x13);
    pcVar6 = "";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x15);
    pcVar6 = "";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x1f);
    pcVar6 = "F Barchard";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    _sprintf((char *)(puVar2 + 0x27),"%.2f",_DAT_00bbd2e0);
    pcVar4 = (char *)(puVar2 + 0x29);
    pcVar6 = "FSH";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x2b);
    pcVar6 = "FSH";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x2f);
    pcVar6 = "PC Shape File";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  return puVar2;
}



#pragma code_seg(".text$00A10AC0")
undefined4  FUN_00a10ac0(undefined4 param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  byte local_18;
  byte local_17;
  byte local_16;
  byte local_15;
  
  uVar3 = 0;
  FUN_0090cdb3(param_1,0,0);
  iVar1 = FUN_0090cd65(param_1,&local_18,0x10);
  if (iVar1 == 0x10) {
    uVar2 = (uint)local_18 << 0x18 | (uint)local_17 << 0x10 | (uint)local_16 << 8 | (uint)local_15;
    if (uVar2 == 0x53485049) {
      uVar3 = 100;
    }
    else if (uVar2 == 0x464e5446) {
      uVar3 = 0x62;
    }
  }
  return uVar3;
}



#pragma code_seg(".text$00A10B30")
undefined4  FUN_00a10b30(undefined4 *param_1, undefined4 param_2)
{
  uint stack0xfffffff0;

  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  uVar1 = uRam00000000;
  uVar4 = 0;
  iVar2 = FUN_00a283e0(param_2,&stack0xfffffff0,1,2,0x53485049,0x464e5446,0);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)FUN_0090cd3d(0x18);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[2] = uVar1;
      *puVar3 = 0x53485049;
      puVar3[1] = 0x18;
      puVar3[4] = param_2;
      puVar3[5] = 0;
      uVar4 = uVar1;
    }
    *param_1 = puVar3;
  }
  return uVar4;
}



#pragma code_seg(".text$00A10BC0")
undefined4 *  FUN_00a10bc0(int param_1, int param_2)
{
  ushort uVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  char cVar4;
  undefined1 uVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  byte bVar12;
  char cVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined4 *puVar17;
  int local_3c;
  int local_38;
  int local_34;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int *local_14;
  
  piVar10 = *(int **)(param_1 + 0x14);
  if (*piVar10 <= param_2) {
    return (undefined4 *)0x0;
  }
  local_18 = param_2 * 0x58;
  local_14 = piVar10 + param_2 * 0x16 + 1;
  pbVar2 = (byte *)piVar10[param_2 * 0x16 + 2];
  if (pbVar2 == (byte *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar1 = *(ushort *)(pbVar2 + 0xc);
  local_20 = (uint)*(ushort *)(pbVar2 + 4);
  local_24 = (uint)*(ushort *)(pbVar2 + 6);
  local_28 = (uint)*(short *)(pbVar2 + 8);
  local_2c = (uint)*(short *)(pbVar2 + 10);
  local_34 = (int)((uint)uVar1 << 0x14) >> 0x14;
  local_1c = (int)((uint)*(ushort *)(pbVar2 + 0xe) << 0x14) >> 0x14;
  if ((uVar1 & 0x8000) != 0) {
    piVar10[param_2 * 0x16 + 0x13] = piVar10[param_2 * 0x16 + 0x13] | 0x800;
  }
  if ((uVar1 & 0x4000) != 0) {
    piVar10[param_2 * 0x16 + 0x13] = piVar10[param_2 * 0x16 + 0x13] | 0x1000;
  }
  if ((uVar1 & 0x2000) != 0) {
    piVar10[param_2 * 0x16 + 0x13] = piVar10[param_2 * 0x16 + 0x13] | 0x2000;
  }
  local_38 = FUN_00a25ff0(pbVar2,2);
  if (8 < local_38) {
    *(uint *)((int)piVar10 + local_18 + 0x4c) =
         *(uint *)((int)piVar10 + local_18 + 0x4c) & 0xfffffffe;
  }
  if (*(int *)(param_1 + 8) <= param_2) {
    return (undefined4 *)0x0;
  }
  puVar7 = (undefined4 *)FUN_0090cd3d(0x2c8c);
  if (puVar7 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar17 = puVar7;
  for (iVar9 = 0xb23; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar17 = 0;
    puVar17 = puVar17 + 1;
  }
  *puVar7 = 0x53485049;
  puVar7[1] = 0x2c8c;
  puVar7[2] = 0x159;
  puVar7[3] = param_2;
  puVar7[4] = local_20;
  puVar7[5] = local_24;
  puVar7[0x10a] = *(undefined4 *)((int)piVar10 + local_18 + 0x4c);
  puVar7[0x10b] = *(undefined4 *)((int)piVar10 + local_18 + 0x50);
  puVar7[0x10d] = *(undefined4 *)((int)piVar10 + local_18 + 0x54);
  puVar7[0x10c] = 100;
  puVar7[0x10e] = 1;
  puVar7[0x10f] = 8;
  puVar7[0x110] = 8;
  puVar7[0x111] = 8;
  puVar7[0x112] = local_28;
  puVar7[0x113] = local_2c;
  puVar7[0x114] = local_34;
  puVar7[0x115] = local_1c;
  puVar7[0x116] = 0;
  puVar7[0x117] = *local_14;
  local_1c = (int)puVar7 + 3;
  if ((((*(char *)((int)puVar7 + 0x45f) == ' ') &&
       (*(undefined1 *)((int)puVar7 + 0x45f) = 0, *(char *)((int)puVar7 + 0x45e) == ' ')) &&
      (*(undefined1 *)((int)puVar7 + 0x45e) = 0, *(char *)((int)puVar7 + 0x45d) == ' ')) &&
     (*(undefined1 *)((int)puVar7 + 0x45d) = 0, *(char *)(puVar7 + 0x117) == ' ')) {
    *(undefined1 *)(puVar7 + 0x117) = 0;
  }
  iVar9 = FUN_00a28d30(piVar10,param_2,puVar7,2);
  if (iVar9 == 0) {
    FUN_0090cd4a(puVar7);
    return (undefined4 *)0x0;
  }
  FUN_00a28ec0(piVar10,param_2,puVar7,2);
  FUN_00a28ef0(piVar10,param_2,puVar7,2);
  FUN_00a28e00(piVar10,param_2,puVar7,2);
  FUN_00a28f30(piVar10,param_2,puVar7,2);
  FUN_00a28f90(piVar10,param_2,puVar7,2);
  if (local_38 < 9) {
    if (local_38 == 0) {
      local_38 = 8;
    }
    puVar7[6] = 8;
    puVar7[7] = local_38;
    puVar3 = *(undefined1 **)((int)piVar10 + local_18 + 0x14);
    iVar9 = 1 << ((byte)local_38 & 0x1f);
    if (puVar3 != (undefined1 *)0x0) {
      iVar9 = FUN_00a263c0(puVar3,&local_3c,local_38,2);
      uVar1 = *(ushort *)(puVar3 + 0xc);
      puVar7[9] = local_3c + iVar9;
      puVar7[0xa9c] = 0;
      puVar7[0xa9d] = 0;
      switch(*puVar3) {
      case 0x20:
        puVar7[0x10e] = 1;
        uVar16 = 0;
        puVar7[0x10f] = 5;
        puVar7[0x110] = 5;
        puVar7[0x111] = 5;
        local_28 = uVar1 & 0x2000;
        if (iVar9 < 1) {
          return puVar7;
        }
        do {
          uVar14 = uVar16;
          if (((local_28 != 0) && (7 < (uVar16 & 0x1f))) && ((uVar16 & 0x1f) < 0x18)) {
            uVar14 = uVar16 ^ 0x18;
          }
          uVar8 = FUN_00a2af60(*(undefined2 *)(puVar3 + uVar14 * 2 + 0x10));
          puVar7[local_3c + uVar16 + 10] = uVar8;
          uVar16 = uVar16 + 1;
        } while ((int)uVar16 < iVar9);
        return puVar7;
      case 0x21:
        puVar7[0x10e] = 8;
        puVar7[0x111] = 8;
        puVar7[0x110] = 8;
        puVar7[0x10f] = 8;
        if (iVar9 < 1) {
          return puVar7;
        }
        local_14 = (int *)0x0;
        do {
          piVar10 = local_14;
          if ((((uVar1 & 0x2000) != 0) && (7 < ((uint)local_14 & 0x1f))) &&
             (((uint)local_14 & 0x1f) < 0x18)) {
            piVar10 = (int *)((uint)local_14 ^ 0x18);
          }
          *(undefined1 *)((int)puVar7 + (int)local_14 * 4 + local_3c * 4 + 0x2a) =
               puVar3[(int)piVar10 * 4 + 0x10];
          *(undefined1 *)((int)puVar7 + (int)local_14 * 4 + local_3c * 4 + 0x29) =
               puVar3[(int)piVar10 * 4 + 0x11];
          *(undefined1 *)(puVar7 + local_3c + (int)local_14 + 10U) = puVar3[(int)piVar10 * 4 + 0x12]
          ;
          *(undefined1 *)((int)puVar7 + (int)local_14 * 4 + local_3c * 4 + 0x2b) =
               puVar3[(int)piVar10 * 4 + 0x13];
          local_14 = (int *)((int)local_14 + 1);
        } while ((int)local_14 < iVar9);
        return puVar7;
      case 0x22:
        puVar7[0x111] = 6;
        puVar7[0x110] = 6;
        puVar7[0x10f] = 6;
        puVar7[0x10e] = 0;
        if ((iVar9 == 0x100) &&
           ((puVar3[0x30f] == '\0' && puVar3[0x30e] == '\0') && puVar3[0x30d] == '\0')) {
          puVar7[0x10e] = 1;
        }
        local_28 = 0;
        if (iVar9 < 1) {
          return puVar7;
        }
        do {
          uVar5 = 0xff;
          local_34 = local_28 * 3;
          while( true ) {
            *(undefined1 *)((int)puVar7 + local_28 * 4 + local_3c * 4 + 0x2b) = uVar5;
            *(char *)((int)puVar7 + local_28 * 4 + local_3c * 4 + 0x2a) =
                 (char)(((char)puVar3[local_34 + 0x10] * 0xff + 0x20) / 0x3f);
            *(char *)((int)puVar7 + local_28 * 4 + local_3c * 4 + 0x29) =
                 (char)(((char)puVar3[local_34 + 0x11] * 0xff + 0x20) / 0x3f);
            iVar15 = local_34 + 0x12;
            local_34 = local_34 + 3;
            *(char *)(puVar7 + local_3c + local_28 + 10) =
                 (char)(((char)puVar3[iVar15] * 0xff + 0x20) / 0x3f);
            local_28 = local_28 + 1;
            if (iVar9 <= (int)local_28) {
              return puVar7;
            }
            if ((local_28 != 0xff) || (puVar7[0x10e] == 0)) break;
            uVar5 = 0;
          }
        } while( true );
      case 0x23:
        puVar7[0x10e] = 1;
        puVar7[0x10f] = 5;
        puVar7[0x110] = 5;
        puVar7[0x111] = 5;
        if (iVar9 < 1) {
          return puVar7;
        }
        iVar15 = 0;
        do {
          uVar8 = FUN_00a2ae40(*(undefined2 *)(puVar3 + iVar15 * 2 + 0x10));
          puVar7[local_3c + iVar15 + 10] = uVar8;
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar9);
        return puVar7;
      case 0x24:
        goto switchD_00a10ffb_caseD_24;
      default:
        return puVar7;
      case 0x29:
      case 0x31:
        puVar7[0x10e] = 0;
        iVar15 = 0;
        puVar7[0x10f] = 5;
        puVar7[0x110] = 6;
        puVar7[0x111] = 5;
        if (iVar9 < 1) {
          return puVar7;
        }
        do {
          uVar8 = FUN_00a2ad00(*(undefined2 *)(puVar3 + iVar15 * 2 + 0x10));
          puVar7[local_3c + iVar15 + 10] = uVar8;
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar9);
        return puVar7;
      case 0x2a:
        puVar7[0x10e] = 8;
        puVar7[0x10f] = 8;
        puVar7[0x110] = 8;
        puVar7[0x111] = 8;
        iVar15 = 0;
        if (iVar9 < 1) {
          return puVar7;
        }
        do {
          *(undefined1 *)(puVar7 + local_3c + iVar15 + 10) = puVar3[iVar15 * 4 + 0x10];
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + local_3c * 4 + 0x29) =
               puVar3[iVar15 * 4 + 0x11];
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + local_3c * 4 + 0x2a) =
               puVar3[iVar15 * 4 + 0x12];
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + local_3c * 4 + 0x2b) =
               puVar3[iVar15 * 4 + 0x13];
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar9);
        return puVar7;
      case 0x2c:
        puVar7[0x10e] = 8;
        iVar15 = 0;
        puVar7[0x10f] = 5;
        puVar7[0x110] = 6;
        puVar7[0x111] = 5;
        local_38 = iVar9;
        if (iVar9 < 1) {
          return puVar7;
        }
        do {
          uVar8 = FUN_00a2ad00(*(undefined2 *)(puVar3 + iVar15 * 4 + 0x10));
          puVar7[local_3c + iVar15 + 10] = uVar8;
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + local_3c * 4 + 0x2b) =
               puVar3[iVar15 * 4 + 0x13];
          iVar15 = iVar15 + 1;
        } while (iVar15 < local_38);
        return puVar7;
      case 0x2d:
      case 0x39:
        puVar7[0x10e] = 1;
        puVar7[0x10f] = 5;
        puVar7[0x110] = 5;
        puVar7[0x111] = 5;
        if (iVar9 < 1) {
          return puVar7;
        }
        iVar15 = 0;
        do {
          uVar8 = FUN_00a2ac50(*(undefined2 *)(puVar3 + iVar15 * 2 + 0x10));
          puVar7[local_3c + iVar15 + 10] = uVar8;
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar9);
        return puVar7;
      case 0x2e:
        puVar7[0x10e] = 8;
        iVar15 = 0;
        puVar7[0x10f] = 5;
        puVar7[0x110] = 5;
        puVar7[0x111] = 5;
        local_38 = iVar9;
        if (iVar9 < 1) {
          return puVar7;
        }
        do {
          uVar8 = FUN_00a2ac50(*(undefined2 *)(puVar3 + iVar15 * 4 + 0x10));
          puVar7[local_3c + iVar15 + 10] = uVar8;
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + local_3c * 4 + 0x2b) =
               puVar3[iVar15 * 4 + 0x13];
          iVar15 = iVar15 + 1;
        } while (iVar15 < local_38);
        return puVar7;
      case 0x30:
        puVar7[0x10e] = 8;
        puVar7[0x10f] = 8;
        puVar7[0x110] = 0;
        puVar7[0x111] = 0;
        if (iVar9 < 1) {
          return puVar7;
        }
        iVar15 = 0;
        do {
          uVar8 = FUN_00a2df90(*(undefined2 *)(puVar3 + iVar15 * 2 + 0x10));
          puVar7[local_3c + iVar15 + 10] = uVar8;
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar9);
        return puVar7;
      case 0x32:
        puVar7[0x10e] = 3;
        puVar7[0x10f] = 5;
        puVar7[0x110] = 5;
        puVar7[0x111] = 5;
        if (iVar9 < 1) {
          return puVar7;
        }
        iVar15 = 0;
        do {
          uVar8 = FUN_00a2b010(*(undefined2 *)(puVar3 + iVar15 * 2 + 0x10));
          puVar7[local_3c + iVar15 + 10] = uVar8;
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar9);
        return puVar7;
      case 0x33:
        puVar7[0x10e] = 8;
        puVar7[0x10f] = 8;
        puVar7[0x110] = 8;
        puVar7[0x111] = 8;
        if (iVar9 < 1) {
          return puVar7;
        }
        uVar16 = iVar9 * 2 + 0x1fU & 0xffffffe0;
        local_34 = 0;
        do {
          *(undefined1 *)((int)puVar7 + local_34 * 4 + local_3c * 4 + 0x2b) =
               puVar3[local_34 * 2 + 0x10];
          *(undefined1 *)((int)puVar7 + local_34 * 4 + local_3c * 4 + 0x2a) =
               puVar3[local_34 * 2 + 0x11];
          *(undefined1 *)((int)puVar7 + local_34 * 4 + local_3c * 4 + 0x29) =
               puVar3[local_34 * 2 + uVar16 + 0x10];
          *(undefined1 *)(puVar7 + local_3c + local_34 + 10) = puVar3[local_34 * 2 + uVar16 + 0x11];
          local_34 = local_34 + 1;
        } while (local_34 < iVar9);
        return puVar7;
      case 0x38:
        puVar7[0x10e] = 8;
        puVar7[0x10f] = 8;
        puVar7[0x110] = 8;
        puVar7[0x111] = 8;
        iVar15 = 0;
        if (iVar9 < 1) {
          return puVar7;
        }
        do {
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + local_3c * 4 + 0x2b) =
               puVar3[iVar15 * 4 + 0x10];
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + local_3c * 4 + 0x2a) =
               puVar3[iVar15 * 4 + 0x11];
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + local_3c * 4 + 0x29) =
               puVar3[iVar15 * 4 + 0x12];
          *(undefined1 *)(puVar7 + local_3c + iVar15 + 10) = puVar3[iVar15 * 4 + 0x13];
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar9);
        return puVar7;
      }
    }
    bVar12 = *pbVar2 & 0x7f;
    if (bVar12 == 0x10) {
      iVar15 = 0;
      puVar7[0x10e] = 0;
      puVar7[0x10f] = 4;
      puVar7[0x110] = 0;
      puVar7[0x111] = 0;
      puVar7[9] = iVar9;
      if (iVar9 < 1) {
        return puVar7;
      }
      if (3 < iVar9) {
        iVar11 = 0;
        local_28 = 0x1fe;
        local_2c = 0xff;
        iVar15 = 0;
        do {
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2b) = 0xff;
          uVar5 = (undefined1)(iVar11 / 0xf);
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2a) = uVar5;
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x29) = uVar5;
          iVar11 = iVar11 + 0x2fd;
          *(undefined1 *)(puVar7 + iVar15 + 10) = uVar5;
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2f) = 0xff;
          uVar5 = (undefined1)((int)local_2c / 0xf);
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2e) = uVar5;
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2d) = uVar5;
          *(undefined1 *)(puVar7 + iVar15 + 0xb) = uVar5;
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x33) = 0xff;
          uVar5 = (undefined1)((int)local_28 / 0xf);
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x32) = uVar5;
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x31) = uVar5;
          *(undefined1 *)(puVar7 + iVar15 + 0xc) = uVar5;
          iVar15 = iVar15 + 3;
          local_2c = local_2c + 0x2fd;
          local_28 = local_28 + 0x2fd;
        } while (iVar15 <= iVar9 + -4);
      }
      iVar11 = iVar15 * 0xff;
      do {
        *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2b) = 0xff;
        uVar5 = (undefined1)(iVar11 / 0xf);
        iVar11 = iVar11 + 0xff;
        *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2a) = uVar5;
        *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x29) = uVar5;
        *(undefined1 *)(puVar7 + iVar15 + 10) = uVar5;
        iVar15 = iVar15 + 1;
      } while (iVar15 < iVar9);
      return puVar7;
    }
    if (bVar12 == 0x11) {
      puVar7[0x10e] = 0;
      puVar7[0x10f] = 8;
      puVar7[0x110] = 0;
      puVar7[0x111] = 0;
      puVar7[9] = iVar9;
      iVar15 = 0;
      if (iVar9 < 1) {
        return puVar7;
      }
      if (3 < iVar9) {
        cVar13 = '\x02';
        cVar6 = '\x01';
        do {
          uVar5 = (undefined1)iVar15;
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2b) = 0xff;
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2a) = uVar5;
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x29) = uVar5;
          *(undefined1 *)(puVar7 + iVar15 + 10) = uVar5;
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2f) = 0xff;
          *(char *)((int)puVar7 + iVar15 * 4 + 0x2e) = cVar6;
          *(char *)((int)puVar7 + iVar15 * 4 + 0x2d) = cVar6;
          *(char *)(puVar7 + iVar15 + 0xb) = cVar6;
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x33) = 0xff;
          *(char *)((int)puVar7 + iVar15 * 4 + 0x32) = cVar13;
          *(char *)((int)puVar7 + iVar15 * 4 + 0x31) = cVar13;
          *(char *)(puVar7 + iVar15 + 0xc) = cVar13;
          iVar15 = iVar15 + 3;
          cVar13 = cVar13 + '\x03';
          cVar6 = cVar6 + '\x03';
        } while (iVar15 <= iVar9 + -4);
      }
      do {
        *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2b) = 0xff;
        uVar5 = (undefined1)iVar15;
        *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2a) = uVar5;
        *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x29) = uVar5;
        *(undefined1 *)(puVar7 + iVar15 + 10) = uVar5;
        iVar15 = iVar15 + 1;
      } while (iVar15 < iVar9);
      return puVar7;
    }
    if (bVar12 == 0x12) {
      uVar16 = 0;
      puVar7[0x10e] = 4;
      puVar7[0x10f] = 4;
      puVar7[0x110] = 0;
      puVar7[0x111] = 0;
      puVar7[9] = iVar9;
      if (iVar9 < 1) {
        return puVar7;
      }
      if (3 < iVar9) {
        local_2c = 2;
        local_28 = 1;
        uVar16 = 0;
        do {
          *(char *)((int)puVar7 + uVar16 * 4 + 0x2b) = (char)((((int)uVar16 >> 4) * 0xff) / 0xf);
          uVar5 = (undefined1)(((uVar16 & 0xf) * 0xff) / 0xf);
          *(undefined1 *)((int)puVar7 + uVar16 * 4 + 0x2a) = uVar5;
          *(undefined1 *)((int)puVar7 + uVar16 * 4 + 0x29) = uVar5;
          *(undefined1 *)(puVar7 + uVar16 + 10) = uVar5;
          *(char *)((int)puVar7 + uVar16 * 4 + 0x2f) = (char)((((int)local_28 >> 4) * 0xff) / 0xf);
          uVar5 = (undefined1)(((local_28 & 0xf) * 0xff) / 0xf);
          *(undefined1 *)((int)puVar7 + uVar16 * 4 + 0x2e) = uVar5;
          *(undefined1 *)((int)puVar7 + uVar16 * 4 + 0x2d) = uVar5;
          *(undefined1 *)(puVar7 + uVar16 + 0xb) = uVar5;
          *(char *)((int)puVar7 + uVar16 * 4 + 0x33) = (char)((((int)local_2c >> 4) * 0xff) / 0xf);
          uVar5 = (undefined1)(((local_2c & 0xf) * 0xff) / 0xf);
          *(undefined1 *)((int)puVar7 + uVar16 * 4 + 0x32) = uVar5;
          *(undefined1 *)((int)puVar7 + uVar16 * 4 + 0x31) = uVar5;
          *(undefined1 *)(puVar7 + uVar16 + 0xc) = uVar5;
          local_28 = local_28 + 3;
          uVar16 = uVar16 + 3;
          local_2c = local_2c + 3;
        } while ((int)uVar16 <= iVar9 + -4);
      }
      do {
        *(char *)((int)puVar7 + uVar16 * 4 + 0x2b) = (char)((((int)uVar16 >> 4) * 0xff) / 0xf);
        uVar5 = (undefined1)(((uVar16 & 0xf) * 0xff) / 0xf);
        *(undefined1 *)((int)puVar7 + uVar16 * 4 + 0x2a) = uVar5;
        *(undefined1 *)((int)puVar7 + uVar16 * 4 + 0x29) = uVar5;
        *(undefined1 *)(puVar7 + uVar16 + 10) = uVar5;
        uVar16 = uVar16 + 1;
      } while ((int)uVar16 < iVar9);
      return puVar7;
    }
    if (bVar12 == 100) {
      puVar7[0x10e] = 8;
      iVar15 = 0;
      puVar7[0x10f] = 0;
      puVar7[0x110] = 0;
      puVar7[0x111] = 0;
      puVar7[9] = iVar9;
      if (iVar9 < 1) {
        return puVar7;
      }
      if (4 < iVar9) {
        cVar13 = '\x01';
        cVar6 = '\x02';
        cVar4 = '\x03';
        do {
          *(undefined1 *)(puVar7 + iVar15 + 10) = 0xff;
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x29) = 0xff;
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2a) = 0xff;
          *(char *)((int)puVar7 + iVar15 * 4 + 0x2b) = (char)iVar15;
          *(undefined1 *)(puVar7 + iVar15 + 0xb) = 0xff;
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2d) = 0xff;
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2e) = 0xff;
          *(char *)((int)puVar7 + iVar15 * 4 + 0x2f) = cVar13;
          *(undefined1 *)(puVar7 + iVar15 + 0xc) = 0xff;
          cVar13 = cVar13 + '\x04';
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x31) = 0xff;
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x32) = 0xff;
          *(char *)((int)puVar7 + iVar15 * 4 + 0x33) = cVar6;
          *(undefined1 *)(puVar7 + iVar15 + 0xd) = 0xff;
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x35) = 0xff;
          *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x36) = 0xff;
          *(char *)((int)puVar7 + iVar15 * 4 + 0x37) = cVar4;
          iVar15 = iVar15 + 4;
          cVar6 = cVar6 + '\x04';
          cVar4 = cVar4 + '\x04';
        } while (iVar15 <= iVar9 + -5);
      }
      do {
        *(undefined1 *)(puVar7 + iVar15 + 10) = 0xff;
        *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x29) = 0xff;
        *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2a) = 0xff;
        *(char *)((int)puVar7 + iVar15 * 4 + 0x2b) = (char)iVar15;
        iVar15 = iVar15 + 1;
      } while (iVar15 < iVar9);
      return puVar7;
    }
    puVar7[9] = iVar9;
    puVar7[0x10e] = 0;
    if (iVar9 < 2) {
      return puVar7;
    }
    iVar15 = 0;
    if (iVar9 < 1) {
      return puVar7;
    }
    if (3 < iVar9) {
      iVar11 = iVar9 + -1;
      local_28 = 0xff;
      local_2c = 0x1fe;
      local_38 = 0;
      iVar15 = 0;
      do {
        *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2b) = 0xff;
        uVar5 = (undefined1)(local_38 / iVar11);
        *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2a) = uVar5;
        *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x29) = uVar5;
        *(undefined1 *)(puVar7 + iVar15 + 10) = uVar5;
        *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2f) = 0xff;
        uVar5 = (undefined1)((int)local_28 / iVar11);
        *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2e) = uVar5;
        *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2d) = uVar5;
        *(undefined1 *)(puVar7 + iVar15 + 0xb) = uVar5;
        *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x33) = 0xff;
        uVar5 = (undefined1)((int)local_2c / iVar11);
        *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x32) = uVar5;
        *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x31) = uVar5;
        *(undefined1 *)(puVar7 + iVar15 + 0xc) = uVar5;
        iVar15 = iVar15 + 3;
        local_38 = local_38 + 0x2fd;
        local_28 = local_28 + 0x2fd;
        local_2c = local_2c + 0x2fd;
      } while (iVar15 <= iVar9 + -4);
    }
    local_24 = iVar9 + -1;
    iVar11 = iVar15 * 0xff;
    do {
      *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2b) = 0xff;
      uVar5 = (undefined1)(iVar11 / (int)local_24);
      *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x2a) = uVar5;
      *(undefined1 *)((int)puVar7 + iVar15 * 4 + 0x29) = uVar5;
      *(undefined1 *)(puVar7 + iVar15 + 10) = uVar5;
      iVar15 = iVar15 + 1;
      iVar11 = iVar11 + 0xff;
    } while (iVar15 < iVar9);
    return puVar7;
  }
  puVar7[6] = 0x20;
  puVar7[9] = 0;
  if (local_38 < 0x10) {
    if (local_38 == 0xc) {
      puVar7[0x10e] = 0;
      puVar7[0x10f] = 2;
      puVar7[0x110] = 8;
      puVar7[0x111] = 2;
      puVar7[7] = 0xc;
      goto LAB_00a10f05;
    }
    puVar7[7] = local_38;
    puVar7[0x111] = 5;
    puVar7[0x110] = 5;
    puVar7[0x10f] = 5;
    puVar7[0x10e] = 1;
  }
  else {
    puVar7[7] = local_38;
  }
  if (local_38 == 0x10) {
    bVar12 = *pbVar2 & 0x7f;
    if (bVar12 == 0x6d) {
      puVar7[0x10e] = 4;
      puVar7[0x10f] = 4;
      puVar7[0x110] = 4;
      puVar7[0x111] = 4;
    }
    else if (bVar12 == 0x67) {
      puVar7[0x10e] = 0;
      puVar7[0x10f] = 6;
      puVar7[0x110] = 5;
      puVar7[0x111] = 5;
    }
    else if (bVar12 == 0x65) {
      puVar7[0x10e] = 8;
      puVar7[0x10f] = 8;
      puVar7[0x110] = 0;
      puVar7[0x111] = 0;
    }
    else if (bVar12 == 0x68) {
      puVar7[0x10e] = 0;
      puVar7[0x10f] = 4;
      puVar7[0x110] = 8;
      puVar7[0x111] = 4;
    }
    else {
      puVar7[0x10e] = 0;
      puVar7[0x10f] = 5;
      puVar7[0x110] = 6;
      puVar7[0x111] = 5;
    }
  }
  else if (0x10 < local_38) {
    if ((*pbVar2 & 0x7f) == 0x66) {
      puVar7[0x10e] = 6;
      puVar7[0x10f] = 6;
      puVar7[0x110] = 6;
      puVar7[0x111] = 6;
    }
    else if ((*pbVar2 & 0x7f) == 0x6a) {
      puVar7[0x10e] = 2;
      puVar7[0x10f] = 10;
      puVar7[0x110] = 10;
      puVar7[0x111] = 10;
    }
    else {
      iVar9 = local_38 / 3;
      if (8 < iVar9) {
        iVar9 = 8;
      }
      puVar7[0x111] = iVar9;
      puVar7[0x110] = iVar9;
      puVar7[0x10f] = iVar9;
      puVar7[0x10e] = iVar9 * -3 + local_38;
    }
  }
LAB_00a10f05:
  if (((local_38 == 0x20) && (puVar7[0x10b] == 3)) ||
     (((*pbVar2 & 0x7f) == 0x61 || ((*pbVar2 & 0x7f) == 0x62)))) {
    if ((CONCAT11(pbVar2[0x10],pbVar2[0x11]) == 0x1afb) || ((*pbVar2 & 0x7f) == 0x61)) {
      puVar7[0x10e] = 4;
      puVar7[0x10f] = 5;
      puVar7[0x110] = 6;
      puVar7[0x111] = 5;
    }
    else {
      puVar7[0x10e] = 3;
      puVar7[0x10f] = 5;
      puVar7[0x110] = 6;
      puVar7[0x111] = 5;
    }
  }
  if ((((local_38 == 0x10) && (puVar7[0x10b] == 3)) || ((*pbVar2 & 0x7f) == 0x1e)) ||
     ((*pbVar2 & 0x7f) == 0x60)) {
    puVar7[0x10e] = 1;
    puVar7[0x10f] = 5;
    puVar7[0x110] = 6;
    puVar7[0x111] = 5;
  }
  return puVar7;
switchD_00a10ffb_caseD_24:
  puVar7[0x111] = 8;
  puVar7[0x110] = 8;
  puVar7[0x10f] = 8;
  puVar7[0x10e] = 0;
  if ((iVar9 == 0x100) &&
     ((puVar3[0x30f] == '\0' && puVar3[0x30e] == '\0') && puVar3[0x30d] == '\0')) {
    puVar7[0x10e] = 1;
  }
  iVar15 = 0;
  if (iVar9 < 1) {
    return puVar7;
  }
  do {
    uVar5 = 0xff;
    local_34 = iVar15 * 3;
    while( true ) {
      *(undefined1 *)((int)puVar7 + iVar15 * 4 + local_3c * 4 + 0x2b) = uVar5;
      *(undefined1 *)((int)puVar7 + iVar15 * 4 + local_3c * 4 + 0x2a) = puVar3[local_34 + 0x10];
      *(undefined1 *)((int)puVar7 + iVar15 * 4 + local_3c * 4 + 0x29) = puVar3[local_34 + 0x11];
      iVar11 = local_34 + 0x12;
      local_34 = local_34 + 3;
      *(undefined1 *)(puVar7 + local_3c + iVar15 + 10) = puVar3[iVar11];
      iVar15 = iVar15 + 1;
      if (iVar9 <= iVar15) {
        return puVar7;
      }
      if ((iVar15 != 0xff) || (puVar7[0x10e] == 0)) break;
      uVar5 = 0;
    }
  } while( true );
}



#pragma code_seg(".text$00A120F0")
undefined4  FUN_00a120f0(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((*(int *)(param_2 + 0xc) != -1) &&
     (iVar1 = *(int *)(*(int *)(param_2 + 0xc) * 0x58 + 8 + *(int *)(param_1 + 0x14)), iVar1 != 0))
  {
    uVar2 = FUN_00a2a380(iVar1,param_3,param_4,2);
  }
  return uVar2;
}



#pragma code_seg(".text$00A12130")
undefined4  FUN_00a12130(int param_1)
{
  if (param_1 != 0) {
    FUN_00a25f00(*(undefined4 *)(param_1 + 0x14));
    FUN_0090cd4a(param_1);
  }
  return 1;
}



/* mac: _png_create_info_struct (mac 00581dd4, calls) */
#pragma code_seg(".text$00A122D0")
int  FUN_00a122d0(int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_00a2dfb0(2,*(undefined4 *)(param_1 + 0x218));
    if (iVar1 != 0) {
      FUN_00a12300(iVar1);
    }
    return iVar1;
  }
  return 0;
}



/* mac: _png_chunk_error (mac 00581b52, fp) */
#pragma code_seg(".text$00A12570")
void  FUN_00a12570(undefined4 param_1, undefined4 param_2)
{
  undefined1 local_54 [80];
  
  FUN_00a12450(param_1,local_54,param_2);
  FUN_00a123f0(param_1,local_54);
  return;
}



/* mac: _png_chunk_warning (mac 00581af8, fp) */
#pragma code_seg(".text$00A125A0")
void  FUN_00a125a0(undefined4 param_1, undefined4 param_2)
{
  undefined1 local_54 [80];
  
  FUN_00a12450(param_1,local_54,param_2);
  FUN_00a12420(param_1,local_54);
  return;
}



/* mac: _png_destroy_write_struct (mac 00574ed2, fp) */
#pragma code_seg(".text$00A12EB0")
void  FUN_00a12eb0(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_14;
  
  iVar3 = 0;
  local_14 = 0;
  if (param_1 != (int *)0x0) {
    iVar3 = *param_1;
    local_14 = *(undefined4 *)(iVar3 + 0x21c);
  }
  if ((param_2 != (int *)0x0) && (iVar1 = *param_2, iVar1 != 0)) {
    FUN_00a2e0d0(iVar3,*(undefined4 *)(iVar1 + 0x38));
    FUN_00a2e0d0(iVar3,*(undefined4 *)(iVar1 + 0xa0));
    FUN_00a2e0d0(iVar3,*(undefined4 *)(iVar1 + 0xac));
    iVar2 = *(int *)(iVar1 + 0xb0);
    if (iVar2 != 0) {
      iVar4 = 0;
      if (*(char *)(iVar1 + 0xb5) != '\0') {
        while( true ) {
          FUN_00a2e0d0(iVar3,*(undefined4 *)(iVar2 + iVar4 * 4));
          iVar4 = iVar4 + 1;
          if ((int)(uint)*(byte *)(iVar1 + 0xb5) <= iVar4) break;
          iVar2 = *(int *)(iVar1 + 0xb0);
        }
        iVar2 = *(int *)(iVar1 + 0xb0);
      }
      FUN_00a2e0d0(iVar3,iVar2);
    }
    FUN_00a2e030(iVar1,local_14);
    *param_2 = 0;
  }
  if (iVar3 != 0) {
    ((uint (*)())FUN_00a12fa0)(iVar3);
    FUN_00a2e030(iVar3,local_14);
    *param_1 = 0;
  }
  return;
}



/* mac: _png_write_destroy (mac 00574d6b, fp) */
#pragma code_seg(".text$00A12FA0")
void  FUN_00a12fa0(undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  undefined4 *puVar22;
  
  FUN_00a326e0(param_1 + 0x1d);
  FUN_00a2e0d0(param_1,param_1[0x2b]);
  FUN_00a2e0d0(param_1,param_1[0x3b]);
  FUN_00a2e0d0(param_1,param_1[0x3a]);
  FUN_00a2e0d0(param_1,param_1[0x3c]);
  FUN_00a2e0d0(param_1,param_1[0x3d]);
  FUN_00a2e0d0(param_1,param_1[0x3e]);
  FUN_00a2e0d0(param_1,param_1[0x3f]);
  FUN_00a2e0d0(param_1,param_1[0x84]);
  FUN_00a2e0d0(param_1,param_1[0x7f]);
  FUN_00a2e0d0(param_1,param_1[0x80]);
  FUN_00a2e0d0(param_1,param_1[0x81]);
  FUN_00a2e0d0(param_1,param_1[0x82]);
  FUN_00a2e0d0(param_1,param_1[0x83]);
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = param_1[4];
  uVar6 = param_1[5];
  uVar7 = param_1[6];
  uVar8 = param_1[7];
  uVar9 = param_1[8];
  uVar10 = param_1[9];
  uVar11 = param_1[10];
  uVar12 = param_1[0xb];
  uVar13 = param_1[0xc];
  uVar14 = param_1[0xd];
  uVar15 = param_1[0xe];
  uVar16 = param_1[0xf];
  uVar17 = param_1[0x10];
  uVar18 = param_1[0x11];
  uVar19 = param_1[0x87];
  uVar20 = param_1[0x12];
  puVar22 = param_1;
  for (iVar21 = 0x8a; iVar21 != 0; iVar21 = iVar21 + -1) {
    *puVar22 = 0;
    puVar22 = puVar22 + 1;
  }
  param_1[0x10] = uVar17;
  param_1[0x11] = uVar18;
  param_1[0x12] = uVar20;
  param_1[0x87] = uVar19;
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  param_1[4] = uVar5;
  param_1[5] = uVar6;
  param_1[6] = uVar7;
  param_1[7] = uVar8;
  param_1[8] = uVar9;
  param_1[9] = uVar10;
  param_1[10] = uVar11;
  param_1[0xb] = uVar12;
  param_1[0xc] = uVar13;
  param_1[0xd] = uVar14;
  param_1[0xe] = uVar15;
  param_1[0xf] = uVar16;
  return;
}



#pragma code_seg(".text$00A13176")
void  FUN_00a13176()
{
  FUN_00a12420();
  ((uint (*)())FUN_00a131be)();
  return;
}



#pragma code_seg(".text$00A13186")
void  FUN_00a13186()
{
  int unaff_EBX;
  
  *(undefined1 *)(unaff_EBX + 0x125) = 0x80;
  ((uint (*)())FUN_00a131d5)();
  return;
}



#pragma code_seg(".text$00A13194")
void  FUN_00a13194()
{
  int unaff_EBX;
  
  *(undefined1 *)(unaff_EBX + 0x125) = 0x40;
  ((uint (*)())FUN_00a131d5)();
  return;
}



#pragma code_seg(".text$00A131A2")
void  FUN_00a131a2()
{
  int unaff_EBX;
  
  *(undefined1 *)(unaff_EBX + 0x125) = 0x20;
  ((uint (*)())FUN_00a131d5)();
  return;
}



#pragma code_seg(".text$00A131B0")
void  FUN_00a131b0()
{
  int unaff_EBX;
  
  *(undefined1 *)(unaff_EBX + 0x125) = 0x10;
  ((uint (*)())FUN_00a131d5)();
  return;
}



#pragma code_seg(".text$00A131BE")
void  FUN_00a131be()
{
  int unaff_EBX;
  
  *(undefined1 *)(unaff_EBX + 0x125) = 8;
  ((uint (*)())FUN_00a131d5)();
  return;
}



/* mac: _png_set_filter (mac 005753a2, fp) */
#pragma code_seg(".text$00A131D5")
void  FUN_00a131d5()
{
  uint in_EAX;
  undefined1 *puVar1;
  int unaff_EBX;
  
  if (*(int *)(unaff_EBX + 0xec) != 0) {
    if (((in_EAX & 0x10) != 0) && (*(int *)(unaff_EBX + 0xf0) == 0)) {
      puVar1 = (undefined1 *)FUN_00a2e070();
      *(undefined1 **)(unaff_EBX + 0xf0) = puVar1;
      *puVar1 = 1;
      in_EAX = (uint)*(byte *)(unaff_EBX + 0x125);
    }
    if (((in_EAX & 0x20) != 0) && (*(int *)(unaff_EBX + 0xf4) == 0)) {
      if (*(int *)(unaff_EBX + 0xe8) == 0) {
        FUN_00a12420();
        in_EAX = *(byte *)(unaff_EBX + 0x125) & 0xdf;
        *(char *)(unaff_EBX + 0x125) = (char)in_EAX;
      }
      else {
        puVar1 = (undefined1 *)FUN_00a2e070();
        *(undefined1 **)(unaff_EBX + 0xf4) = puVar1;
        *puVar1 = 2;
        in_EAX = (uint)*(byte *)(unaff_EBX + 0x125);
      }
    }
    if (((in_EAX & 0x40) != 0) && (*(int *)(unaff_EBX + 0xf8) == 0)) {
      if (*(int *)(unaff_EBX + 0xe8) == 0) {
        FUN_00a12420();
        in_EAX = *(byte *)(unaff_EBX + 0x125) & 0xbf;
        *(char *)(unaff_EBX + 0x125) = (char)in_EAX;
      }
      else {
        puVar1 = (undefined1 *)FUN_00a2e070();
        *(undefined1 **)(unaff_EBX + 0xf8) = puVar1;
        *puVar1 = 3;
        in_EAX = (uint)*(byte *)(unaff_EBX + 0x125);
      }
    }
    if (((in_EAX & 0x80) != 0) && (*(int *)(unaff_EBX + 0xfc) == 0)) {
      if (*(int *)(unaff_EBX + 0xe8) == 0) {
        FUN_00a12420();
        in_EAX = *(byte *)(unaff_EBX + 0x125) & 0x7f;
        *(char *)(unaff_EBX + 0x125) = (char)in_EAX;
      }
      else {
        puVar1 = (undefined1 *)FUN_00a2e070();
        *(undefined1 **)(unaff_EBX + 0xfc) = puVar1;
        *puVar1 = 4;
        in_EAX = (uint)*(byte *)(unaff_EBX + 0x125);
      }
    }
    if (in_EAX == 0) {
      *(undefined1 *)(unaff_EBX + 0x125) = 8;
    }
  }
  return;
}



/* mac: _png_set_filter_heuristics (mac 00574fcd, calls) */
#pragma code_seg(".text$00A13360")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a13360(int param_1, int param_2, int param_3, int param_4, double *param_5)
{
  double dVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_1c;
  int local_18;
  
  local_1c = param_2;
  local_18 = param_3;
  if (2 < param_2) {
    FUN_00a12420(param_1,"Unknown filter heuristic method");
    return;
  }
  if (param_2 == 0) {
    local_1c = 1;
  }
  if (((param_3 < 0) || (param_4 == 0)) || (local_1c == 1)) {
    local_18 = 0;
  }
  *(char *)(param_1 + 0x1f9) = (char)local_18;
  *(char *)(param_1 + 0x1f8) = (char)local_1c;
  if (0 < local_18) {
    if (*(int *)(param_1 + 0x1fc) == 0) {
      iVar3 = FUN_00a2e070(param_1,local_18);
      *(int *)(param_1 + 0x1fc) = iVar3;
      iVar4 = 0;
      if (0 < local_18) {
        if (5 < local_18) {
          while( true ) {
            *(undefined1 *)(iVar3 + iVar4) = 0xff;
            *(undefined1 *)(iVar4 + 1 + *(int *)(param_1 + 0x1fc)) = 0xff;
            *(undefined1 *)(iVar4 + 2 + *(int *)(param_1 + 0x1fc)) = 0xff;
            *(undefined1 *)(iVar4 + 3 + *(int *)(param_1 + 0x1fc)) = 0xff;
            *(undefined1 *)(iVar4 + 4 + *(int *)(param_1 + 0x1fc)) = 0xff;
            iVar4 = iVar4 + 5;
            if (local_18 + -6 < iVar4) break;
            iVar3 = *(int *)(param_1 + 0x1fc);
          }
          iVar3 = *(int *)(param_1 + 0x1fc);
        }
        while( true ) {
          *(undefined1 *)(iVar3 + iVar4) = 0xff;
          iVar4 = iVar4 + 1;
          if (local_18 <= iVar4) break;
          iVar3 = *(int *)(param_1 + 0x1fc);
        }
      }
    }
    if (*(int *)(param_1 + 0x200) == 0) {
      uVar2 = FUN_00a2e070(param_1,local_18 * 2);
      *(undefined4 *)(param_1 + 0x200) = uVar2;
      uVar2 = FUN_00a2e070(param_1,local_18 * 2);
      *(undefined4 *)(param_1 + 0x204) = uVar2;
      iVar3 = 0;
      if (0 < local_18) {
        if (5 < local_18) {
          do {
            *(undefined2 *)(*(int *)(param_1 + 0x200) + iVar3 * 2) = 0x100;
            *(undefined2 *)(*(int *)(param_1 + 0x204) + iVar3 * 2) = 0x100;
            *(undefined2 *)(*(int *)(param_1 + 0x200) + 2 + iVar3 * 2) = 0x100;
            *(undefined2 *)(*(int *)(param_1 + 0x204) + 2 + iVar3 * 2) = 0x100;
            *(undefined2 *)(*(int *)(param_1 + 0x200) + 4 + iVar3 * 2) = 0x100;
            *(undefined2 *)(*(int *)(param_1 + 0x204) + 4 + iVar3 * 2) = 0x100;
            *(undefined2 *)(*(int *)(param_1 + 0x200) + 6 + iVar3 * 2) = 0x100;
            *(undefined2 *)(*(int *)(param_1 + 0x204) + 6 + iVar3 * 2) = 0x100;
            *(undefined2 *)(*(int *)(param_1 + 0x200) + 8 + iVar3 * 2) = 0x100;
            *(undefined2 *)(*(int *)(param_1 + 0x204) + 8 + iVar3 * 2) = 0x100;
            iVar3 = iVar3 + 5;
          } while (iVar3 <= local_18 + -6);
        }
        do {
          *(undefined2 *)(*(int *)(param_1 + 0x200) + iVar3 * 2) = 0x100;
          *(undefined2 *)(*(int *)(param_1 + 0x204) + iVar3 * 2) = 0x100;
          iVar3 = iVar3 + 1;
        } while (iVar3 < local_18);
      }
    }
    iVar3 = 0;
    if (0 < local_18) {
      do {
        dVar1 = *(double *)(param_4 + iVar3 * 8);
        if (_DAT_00bbd3c0 <= dVar1) {
          *(short *)(*(int *)(param_1 + 0x204) + iVar3 * 2) =
               (short)(longlong)ROUND(_DAT_00bbd3b0 * dVar1 + _DAT_00bbd3b8);
          *(short *)(*(int *)(param_1 + 0x200) + iVar3 * 2) =
               (short)(longlong)
                      ROUND(_DAT_00bbd3b0 / *(double *)(param_4 + iVar3 * 8) + _DAT_00bbd3b8);
        }
        else {
          *(undefined2 *)(*(int *)(param_1 + 0x200) + iVar3 * 2) = 0x100;
          *(undefined2 *)(*(int *)(param_1 + 0x204) + iVar3 * 2) = 0x100;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < local_18);
    }
  }
  if (*(int *)(param_1 + 0x208) == 0) {
    uVar2 = FUN_00a2e070(param_1,10);
    *(undefined4 *)(param_1 + 0x208) = uVar2;
    uVar2 = FUN_00a2e070(param_1,10);
    *(undefined4 *)(param_1 + 0x20c) = uVar2;
    **(undefined2 **)(param_1 + 0x208) = 8;
    **(undefined2 **)(param_1 + 0x20c) = 8;
    *(undefined2 *)(*(int *)(param_1 + 0x208) + 2) = 8;
    *(undefined2 *)(*(int *)(param_1 + 0x20c) + 2) = 8;
    *(undefined2 *)(*(int *)(param_1 + 0x208) + 4) = 8;
    *(undefined2 *)(*(int *)(param_1 + 0x20c) + 4) = 8;
    *(undefined2 *)(*(int *)(param_1 + 0x208) + 6) = 8;
    *(undefined2 *)(*(int *)(param_1 + 0x20c) + 6) = 8;
    *(undefined2 *)(*(int *)(param_1 + 0x208) + 8) = 8;
    *(undefined2 *)(*(int *)(param_1 + 0x20c) + 8) = 8;
  }
  if ((param_5 == (double *)0x0) || (dVar1 = *param_5, dVar1 < _DAT_00bbd3c0)) {
    **(undefined2 **)(param_1 + 0x208) = 8;
    **(undefined2 **)(param_1 + 0x20c) = 8;
  }
  else if (_DAT_00bbd3a8 <= dVar1) {
    **(undefined2 **)(param_1 + 0x20c) =
         (short)(longlong)ROUND(_DAT_00bbd3a0 / dVar1 + _DAT_00bbd3b8);
    **(undefined2 **)(param_1 + 0x208) =
         (short)(longlong)ROUND(_DAT_00bbd3a0 * *param_5 + _DAT_00bbd3b8);
  }
  if ((param_5 == (double *)0x0) || (dVar1 = param_5[1], dVar1 < _DAT_00bbd3c0)) {
    *(undefined2 *)(*(int *)(param_1 + 0x208) + 2) = 8;
    *(undefined2 *)(*(int *)(param_1 + 0x20c) + 2) = 8;
  }
  else if (_DAT_00bbd3a8 <= dVar1) {
    *(short *)(*(int *)(param_1 + 0x20c) + 2) =
         (short)(longlong)ROUND(_DAT_00bbd3a0 / dVar1 + _DAT_00bbd3b8);
    *(short *)(*(int *)(param_1 + 0x208) + 2) =
         (short)(longlong)ROUND(_DAT_00bbd3a0 * param_5[1] + _DAT_00bbd3b8);
  }
  if ((param_5 == (double *)0x0) || (dVar1 = param_5[2], dVar1 < _DAT_00bbd3c0)) {
    *(undefined2 *)(*(int *)(param_1 + 0x208) + 4) = 8;
    *(undefined2 *)(*(int *)(param_1 + 0x20c) + 4) = 8;
  }
  else if (_DAT_00bbd3a8 <= dVar1) {
    *(short *)(*(int *)(param_1 + 0x20c) + 4) =
         (short)(longlong)ROUND(_DAT_00bbd3a0 / dVar1 + _DAT_00bbd3b8);
    *(short *)(*(int *)(param_1 + 0x208) + 4) =
         (short)(longlong)ROUND(_DAT_00bbd3a0 * param_5[2] + _DAT_00bbd3b8);
  }
  if ((param_5 == (double *)0x0) || (dVar1 = param_5[3], dVar1 < _DAT_00bbd3c0)) {
    *(undefined2 *)(*(int *)(param_1 + 0x208) + 6) = 8;
    *(undefined2 *)(*(int *)(param_1 + 0x20c) + 6) = 8;
  }
  else if (_DAT_00bbd3a8 <= dVar1) {
    *(short *)(*(int *)(param_1 + 0x20c) + 6) =
         (short)(longlong)ROUND(_DAT_00bbd3a0 / dVar1 + _DAT_00bbd3b8);
    *(short *)(*(int *)(param_1 + 0x208) + 6) =
         (short)(longlong)ROUND(_DAT_00bbd3a0 * param_5[3] + _DAT_00bbd3b8);
  }
  if ((param_5 != (double *)0x0) && (dVar1 = param_5[4], _DAT_00bbd3c0 <= dVar1)) {
    if (dVar1 < _DAT_00bbd3a8) {
      return;
    }
    *(short *)(*(int *)(param_1 + 0x20c) + 8) =
         (short)(longlong)ROUND(_DAT_00bbd3a0 / dVar1 + _DAT_00bbd3b8);
    *(short *)(*(int *)(param_1 + 0x208) + 8) =
         (short)(longlong)ROUND(_DAT_00bbd3a0 * param_5[4] + _DAT_00bbd3b8);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 0x208) + 8) = 8;
  *(undefined2 *)(*(int *)(param_1 + 0x20c) + 8) = 8;
  return;
}



#pragma code_seg(".text$00A14030")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a14030(int param_1, int param_2, undefined4 param_3)
{
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_00a14000(param_1,param_2,param_3);
    FUN_00a13ca0(param_1,param_2,_DAT_00bbd408);
    FUN_00a13c10(param_1,param_2,_DAT_00bbd400,_DAT_00bbd3f8,_DAT_00bbd3f0,_DAT_00bbd3e8,
                 _DAT_00bbd3e0,_DAT_00bbd3d8,_DAT_00bbd3d0,_DAT_00bbd3c8);
  }
  return;
}



/* mac: _png_destroy_read_struct (mac 00576503, calls) */
#pragma code_seg(".text$00A15890")
void  FUN_00a15890(int *param_1, int *param_2, int *param_3)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 0;
  iVar4 = 0;
  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
  }
  if (param_2 != (int *)0x0) {
    iVar3 = *param_2;
  }
  if (param_3 != (int *)0x0) {
    iVar4 = *param_3;
  }
  uVar1 = *(undefined4 *)(iVar2 + 0x21c);
  ((uint (*)())FUN_00a15940)(iVar2,iVar3,iVar4);
  if (iVar3 != 0) {
    FUN_00a2e0d0(iVar2,*(undefined4 *)(iVar3 + 0x38));
    FUN_00a2e030(iVar3,uVar1);
    *param_2 = 0;
  }
  if (iVar4 != 0) {
    FUN_00a2e0d0(iVar2,*(undefined4 *)(iVar4 + 0x38));
    FUN_00a2e030(iVar4,uVar1);
    *param_3 = 0;
  }
  if (iVar2 != 0) {
    FUN_00a2e030(iVar2,uVar1);
    *param_1 = 0;
  }
  return;
}



/* mac: _png_read_destroy (mac 00576274, fp) */
#pragma code_seg(".text$00A15940")
void  FUN_00a15940(undefined4 *param_1, int param_2, int param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined4 *puVar25;
  
  if (param_2 != 0) {
    FUN_00a12310(param_1,param_2);
  }
  if (param_3 != 0) {
    FUN_00a12310(param_1,param_3);
  }
  FUN_00a2e0d0(param_1,param_1[0x2b]);
  FUN_00a2e0d0(param_1,param_1[0x3b]);
  FUN_00a2e0d0(param_1,param_1[0x3a]);
  FUN_00a2e0d0(param_1,param_1[0x7b]);
  FUN_00a2e0d0(param_1,param_1[0x7c]);
  FUN_00a2e0d0(param_1,param_1[0x59]);
  FUN_00a2e0d0(param_1,param_1[0x5a]);
  FUN_00a2e0d0(param_1,param_1[0x5b]);
  uVar21 = param_1[0x1b];
  if ((uVar21 & 0x1000) != 0) {
    FUN_00a12240(param_1,param_1[0x45]);
    uVar21 = param_1[0x1b];
  }
  if ((uVar21 & 0x2000) != 0) {
    FUN_00a2e0d0(param_1,param_1[0x62]);
    uVar21 = param_1[0x1b];
  }
  if ((uVar21 & 0x4000) != 0) {
    FUN_00a2e0d0(param_1,param_1[0x7d]);
  }
  iVar22 = param_1[0x5c];
  if (iVar22 != 0) {
    iVar24 = 1 << (8U - (char)param_1[0x56] & 0x1f);
    iVar23 = 0;
    if (0 < iVar24) {
      while( true ) {
        FUN_00a2e0d0(param_1,*(undefined4 *)(iVar22 + iVar23 * 4));
        iVar23 = iVar23 + 1;
        if (iVar24 <= iVar23) break;
        iVar22 = param_1[0x5c];
      }
      iVar22 = param_1[0x5c];
    }
    FUN_00a2e0d0(param_1,iVar22);
  }
  iVar22 = param_1[0x5d];
  if (iVar22 != 0) {
    iVar24 = 1 << (8U - (char)param_1[0x56] & 0x1f);
    iVar23 = 0;
    if (0 < iVar24) {
      while( true ) {
        FUN_00a2e0d0(param_1,*(undefined4 *)(iVar22 + iVar23 * 4));
        iVar23 = iVar23 + 1;
        if (iVar24 <= iVar23) break;
        iVar22 = param_1[0x5d];
      }
      iVar22 = param_1[0x5d];
    }
    FUN_00a2e0d0(param_1,iVar22);
  }
  iVar22 = param_1[0x5e];
  if (iVar22 != 0) {
    iVar24 = 1 << (8U - (char)param_1[0x56] & 0x1f);
    iVar23 = 0;
    if (0 < iVar24) {
      while( true ) {
        FUN_00a2e0d0(param_1,*(undefined4 *)(iVar22 + iVar23 * 4));
        iVar23 = iVar23 + 1;
        if (iVar24 <= iVar23) break;
        iVar22 = param_1[0x5e];
      }
      iVar22 = param_1[0x5e];
    }
    FUN_00a2e0d0(param_1,iVar22);
  }
  FUN_00a2e0d0(param_1,param_1[0x84]);
  FUN_00a336e0(param_1 + 0x1d);
  FUN_00a2e0d0(param_1,param_1[0x6c]);
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = param_1[4];
  uVar6 = param_1[5];
  uVar7 = param_1[6];
  uVar8 = param_1[7];
  uVar9 = param_1[8];
  uVar10 = param_1[9];
  uVar11 = param_1[10];
  uVar12 = param_1[0xb];
  uVar13 = param_1[0xc];
  uVar14 = param_1[0xd];
  uVar15 = param_1[0xe];
  uVar16 = param_1[0xf];
  uVar17 = param_1[0x10];
  uVar18 = param_1[0x11];
  uVar19 = param_1[0x87];
  uVar20 = param_1[0x12];
  puVar25 = param_1;
  for (iVar22 = 0x8a; iVar22 != 0; iVar22 = iVar22 + -1) {
    *puVar25 = 0;
    puVar25 = puVar25 + 1;
  }
  param_1[0x10] = uVar17;
  param_1[0x11] = uVar18;
  param_1[0x12] = uVar20;
  param_1[0x87] = uVar19;
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  param_1[4] = uVar5;
  param_1[5] = uVar6;
  param_1[6] = uVar7;
  param_1[7] = uVar8;
  param_1[8] = uVar9;
  param_1[9] = uVar10;
  param_1[10] = uVar11;
  param_1[0xb] = uVar12;
  param_1[0xc] = uVar13;
  param_1[0xd] = uVar14;
  param_1[0xe] = uVar15;
  param_1[0xf] = uVar16;
  return;
}



/* mac: _png_init_read_transformations (mac 0057a9d8, calls) */
#pragma code_seg(".text$00A15E10")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a15e10(int param_1)
{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  uint uVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  ushort uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  uint local_90;
  int local_70;
  int local_6c;
  uint local_68;
  ushort local_64;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  uint local_2c;
  uint local_28;
  
  bVar1 = *(byte *)(param_1 + 0x126);
  uVar11 = *(uint *)(param_1 + 0x70);
  if ((uVar11 & 0x100) == 0) {
    sVar9 = *(short *)(param_1 + 0x140);
  }
  else if ((bVar1 & 2) == 0) {
    cVar2 = *(char *)(param_1 + 0x127);
    if (cVar2 == '\x01') {
      sVar9 = *(short *)(param_1 + 0x140) * 0xff;
      *(short *)(param_1 + 0x140) = sVar9;
      *(short *)(param_1 + 0x13e) = sVar9;
      *(short *)(param_1 + 0x13c) = sVar9;
      *(short *)(param_1 + 0x13a) = sVar9;
    }
    else if (cVar2 == '\x02') {
      sVar9 = *(short *)(param_1 + 0x140) * 0x55;
      *(short *)(param_1 + 0x140) = sVar9;
      *(short *)(param_1 + 0x13e) = sVar9;
      *(short *)(param_1 + 0x13c) = sVar9;
      *(short *)(param_1 + 0x13a) = sVar9;
    }
    else if (cVar2 == '\x04') {
      sVar9 = *(short *)(param_1 + 0x140) * 0x11;
      *(short *)(param_1 + 0x140) = sVar9;
      *(short *)(param_1 + 0x13e) = sVar9;
      *(short *)(param_1 + 0x13c) = sVar9;
      *(short *)(param_1 + 0x13a) = sVar9;
    }
    else if ((cVar2 == '\b') || (cVar2 == '\x10')) {
      sVar9 = *(short *)(param_1 + 0x140);
      *(short *)(param_1 + 0x13e) = sVar9;
      *(short *)(param_1 + 0x13c) = sVar9;
      *(short *)(param_1 + 0x13a) = sVar9;
    }
    else {
      sVar9 = *(short *)(param_1 + 0x140);
    }
  }
  else if (bVar1 == 3) {
    iVar10 = *(int *)(param_1 + 0x114);
    iVar14 = (uint)*(byte *)(param_1 + 0x138) * 3;
    *(ushort *)(param_1 + 0x13a) = (ushort)*(byte *)(iVar14 + iVar10);
    *(ushort *)(param_1 + 0x13c) = (ushort)*(byte *)(iVar14 + 1 + iVar10);
    *(ushort *)(param_1 + 0x13e) = (ushort)*(byte *)(iVar14 + 2 + iVar10);
    if ((uVar11 & 0x80000) == 0) {
      sVar9 = *(short *)(param_1 + 0x140);
    }
    else if ((uVar11 & 0x1000) == 0) {
      uVar13 = (uint)*(ushort *)(param_1 + 0x11a);
      iVar10 = 0;
      if (uVar13 == 0) {
        sVar9 = *(short *)(param_1 + 0x140);
      }
      else {
        if (5 < uVar13) {
          do {
            *(char *)(*(int *)(param_1 + 0x188) + iVar10) =
                 -1 - *(char *)(*(int *)(param_1 + 0x188) + iVar10);
            *(char *)(*(int *)(param_1 + 0x188) + 1 + iVar10) =
                 -1 - *(char *)(*(int *)(param_1 + 0x188) + 1 + iVar10);
            *(char *)(*(int *)(param_1 + 0x188) + 2 + iVar10) =
                 -1 - *(char *)(*(int *)(param_1 + 0x188) + 2 + iVar10);
            *(char *)(*(int *)(param_1 + 0x188) + 3 + iVar10) =
                 -1 - *(char *)(*(int *)(param_1 + 0x188) + 3 + iVar10);
            *(char *)(*(int *)(param_1 + 0x188) + 4 + iVar10) =
                 -1 - *(char *)(*(int *)(param_1 + 0x188) + 4 + iVar10);
            iVar10 = iVar10 + 5;
          } while (iVar10 <= (int)(uVar13 - 6));
        }
        do {
          *(char *)(*(int *)(param_1 + 0x188) + iVar10) =
               -1 - *(char *)(*(int *)(param_1 + 0x188) + iVar10);
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)uVar13);
        uVar11 = *(uint *)(param_1 + 0x70);
        sVar9 = *(short *)(param_1 + 0x140);
      }
    }
    else {
      sVar9 = *(short *)(param_1 + 0x140);
    }
  }
  else {
    sVar9 = *(short *)(param_1 + 0x140);
  }
  *(undefined4 *)(param_1 + 0x142) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(param_1 + 0x146) = *(undefined4 *)(param_1 + 0x13c);
  *(short *)(param_1 + 0x14a) = sVar9;
  if ((uVar11 & 0x602000) == 0) {
    if (((uVar11 & 0x80) != 0) && (bVar1 == 3)) {
      uVar7 = *(ushort *)(param_1 + 0x11a);
      uVar5 = *(ushort *)(param_1 + 0x13c);
      iVar10 = *(int *)(param_1 + 0x114);
      uVar6 = *(ushort *)(param_1 + 0x13a);
      bVar12 = (byte)*(undefined2 *)(param_1 + 0x13e);
      iVar14 = 0;
      if (uVar7 != 0) {
        iVar15 = 0;
        do {
          uVar11 = (uint)*(byte *)(*(int *)(param_1 + 0x188) + iVar14);
          if (uVar11 == 0) {
            *(ushort *)(iVar15 + iVar10) = uVar6 & 0xff | uVar5 << 8;
            *(byte *)(iVar15 + 2 + iVar10) = bVar12;
          }
          else if (uVar11 != 0xff) {
            uVar11 = *(byte *)(iVar15 + iVar10) * uVar11 + 0x80 +
                     (0xff - uVar11) * (uint)(byte)uVar6 & 0xffff;
            *(char *)(iVar15 + iVar10) = (char)(uVar11 + ((int)uVar11 >> 8) >> 8);
            uVar16 = (ushort)*(byte *)(*(int *)(param_1 + 0x188) + iVar14);
            uVar11 = (uint)(ushort)(*(byte *)(iVar15 + 1 + iVar10) * uVar16 + 0x80 +
                                   (0xff - uVar16) * (uVar5 & 0xff));
            *(char *)(iVar15 + 1 + iVar10) = (char)(uVar11 + ((int)uVar11 >> 8) >> 8);
            uVar11 = (uint)*(byte *)(*(int *)(param_1 + 0x188) + iVar14);
            uVar11 = *(byte *)(iVar15 + 2 + iVar10) * uVar11 + 0x80 + (0xff - uVar11) * (uint)bVar12
                     & 0xffff;
            *(char *)(iVar15 + 2 + iVar10) = (char)(uVar11 + ((int)uVar11 >> 8) >> 8);
          }
          iVar15 = iVar15 + 3;
          iVar14 = iVar14 + 1;
        } while (iVar14 < (int)(uint)uVar7);
        uVar11 = *(uint *)(param_1 + 0x70);
      }
    }
  }
  else {
    ((uint (*)())FUN_00a1b330)(param_1);
    uVar11 = *(uint *)(param_1 + 0x70);
    if ((uVar11 & 0x80) == 0) {
      if (bVar1 == 3) {
        iVar10 = *(int *)(param_1 + 0x114);
        uVar7 = *(ushort *)(param_1 + 0x118);
        if (uVar7 != 0) {
          iVar14 = 0;
          local_70 = 0;
          do {
            *(undefined1 *)(iVar14 + iVar10) =
                 *(undefined1 *)(*(int *)(param_1 + 0x164) + (uint)*(byte *)(iVar14 + iVar10));
            *(undefined1 *)(iVar14 + 1 + iVar10) =
                 *(undefined1 *)(*(int *)(param_1 + 0x164) + (uint)*(byte *)(iVar14 + 1 + iVar10));
            *(undefined1 *)(iVar14 + 2 + iVar10) =
                 *(undefined1 *)(*(int *)(param_1 + 0x164) + (uint)*(byte *)(iVar14 + 2 + iVar10));
            iVar14 = iVar14 + 3;
            local_70 = local_70 + 1;
          } while (local_70 < (int)(uint)uVar7);
          uVar11 = *(uint *)(param_1 + 0x70);
        }
      }
    }
    else if (bVar1 == 3) {
      iVar10 = *(int *)(param_1 + 0x114);
      uVar7 = *(ushort *)(param_1 + 0x118);
      cVar2 = *(char *)(param_1 + 0x130);
      if (cVar2 == '\x02') {
        iVar14 = *(int *)(param_1 + 0x164);
        local_64 = CONCAT11(*(undefined1 *)((uint)*(ushort *)(param_1 + 0x13c) + iVar14),
                            *(undefined1 *)((uint)*(ushort *)(param_1 + 0x13a) + iVar14));
        uVar3 = *(undefined1 *)((uint)*(ushort *)(param_1 + 0x13e) + iVar14);
        iVar14 = *(int *)(param_1 + 0x16c);
        bVar12 = *(byte *)(iVar14 + (uint)*(ushort *)(param_1 + 0x13a));
        bVar4 = *(byte *)(iVar14 + (uint)*(ushort *)(param_1 + 0x13c));
        (*(uchar*)((char*)&local_90+0)) = *(byte *)(iVar14 + (uint)*(ushort *)(param_1 + 0x13e));
      }
      else {
        if (cVar2 == '\x01') {
          local_48 = (double)*(float *)(param_1 + 0x160);
          local_38 = _DAT_00bbd470;
        }
        else if (cVar2 == '\x02') {
          local_48 = _DAT_00bbd470 / (double)*(float *)(param_1 + 0x15c);
          local_38 = _DAT_00bbd470 /
                     ((double)*(float *)(param_1 + 0x160) * (double)*(float *)(param_1 + 0x15c));
        }
        else {
          local_38 = _DAT_00bbd470;
          if (cVar2 == '\x03') {
            local_48 = (double)((float)_DAT_00bbd470 / *(float *)(param_1 + 0x134));
            local_38 = (double)((float)_DAT_00bbd470 /
                               (*(float *)(param_1 + 0x160) * *(float *)(param_1 + 0x134)));
          }
          else {
            local_48 = _DAT_00bbd470;
          }
        }
        uVar5 = *(ushort *)(param_1 + 0x13a);
        uVar6 = *(ushort *)(param_1 + 0x13c);
        uVar16 = *(ushort *)(param_1 + 0x13e);
        if (_DAT_00bbd458 <= ABS(local_38 + _DAT_00bbd460)) {
          local_40 = (double)uVar5 * _DAT_00bbd450;
          dVar21 = _pow(local_40,local_38);
          (*(uchar*)((char*)&local_90+0)) = (byte)(longlong)ROUND(dVar21 * _DAT_00bbd448 + _DAT_00bbd468);
          bVar12 = (byte)local_90;
          local_50 = (double)uVar6 * _DAT_00bbd450;
          dVar21 = _pow(local_50,local_38);
          local_90 = (uint)(longlong)ROUND(dVar21 * _DAT_00bbd448 + _DAT_00bbd468);
          local_64 = (ushort)bVar12 | (ushort)((local_90 & 0xff) << 8);
          local_58 = (double)uVar16 * _DAT_00bbd450;
          dVar21 = _pow(local_58,local_38);
          (*(uchar*)((char*)&local_90+0)) = (byte)(longlong)ROUND(dVar21 * _DAT_00bbd448 + _DAT_00bbd468);
          uVar3 = (byte)local_90;
        }
        else {
          local_64 = uVar5 & 0xff | uVar6 << 8;
          local_40 = (double)uVar5 * _DAT_00bbd450;
          local_50 = (double)uVar6 * _DAT_00bbd450;
          local_58 = (double)uVar16 * _DAT_00bbd450;
          uVar3 = (char)uVar16;
        }
        dVar21 = _pow(local_40,local_48);
        (*(uchar*)((char*)&local_90+0)) = (byte)(longlong)ROUND(dVar21 * _DAT_00bbd448 + _DAT_00bbd468);
        bVar12 = (byte)local_90;
        dVar21 = _pow(local_50,local_48);
        (*(uchar*)((char*)&local_90+0)) = (byte)(longlong)ROUND(dVar21 * _DAT_00bbd448 + _DAT_00bbd468);
        bVar4 = (byte)local_90;
        dVar21 = _pow(local_58,local_48);
        (*(uchar*)((char*)&local_90+0)) = (byte)(longlong)ROUND(_DAT_00bbd448 * dVar21 + _DAT_00bbd468);
      }
      local_28 = (uint)bVar4;
      local_2c = (uint)bVar12;
      if (uVar7 != 0) {
        iVar14 = 0;
        local_6c = 0;
        do {
          if ((local_6c < (int)(uint)*(ushort *)(param_1 + 0x11a)) &&
             (uVar11 = (uint)*(byte *)(*(int *)(param_1 + 0x188) + local_6c), uVar11 != 0xff)) {
            iVar15 = local_6c * 3;
            if (uVar11 == 0) {
              *(ushort *)(iVar15 + iVar10) = local_64;
              *(undefined1 *)(iVar15 + 2 + iVar10) = uVar3;
            }
            else {
              uVar11 = *(byte *)(*(int *)(param_1 + 0x16c) + (uint)*(byte *)(iVar15 + iVar10)) *
                       uVar11 + 0x80 + (0xff - uVar11) * local_2c & 0xffff;
              *(undefined1 *)(iVar15 + iVar10) =
                   *(undefined1 *)
                    (*(int *)(param_1 + 0x168) + ((int)(uVar11 + ((int)uVar11 >> 8)) >> 8 & 0xffU));
              uVar11 = (uint)*(byte *)(*(int *)(param_1 + 0x188) + local_6c);
              uVar11 = *(byte *)(*(int *)(param_1 + 0x16c) + (uint)*(byte *)(iVar15 + 1 + iVar10)) *
                       uVar11 + 0x80 + (0xff - uVar11) * local_28 & 0xffff;
              *(undefined1 *)(iVar15 + 1 + iVar10) =
                   *(undefined1 *)
                    (*(int *)(param_1 + 0x168) + ((int)(uVar11 + ((int)uVar11 >> 8)) >> 8 & 0xffU));
              uVar11 = (uint)*(byte *)(*(int *)(param_1 + 0x188) + local_6c);
              uVar11 = *(byte *)(*(int *)(param_1 + 0x16c) + (uint)*(byte *)(iVar15 + 2 + iVar10)) *
                       uVar11 + 0x80 + (0xff - uVar11) * (uint)(byte)local_90 & 0xffff;
              *(undefined1 *)(iVar15 + 2 + iVar10) =
                   *(undefined1 *)
                    (*(int *)(param_1 + 0x168) + ((int)(uVar11 + ((int)uVar11 >> 8)) >> 8 & 0xffU));
            }
          }
          else {
            *(undefined1 *)(iVar14 + iVar10) =
                 *(undefined1 *)(*(int *)(param_1 + 0x164) + (uint)*(byte *)(iVar14 + iVar10));
            *(undefined1 *)(iVar14 + 1 + iVar10) =
                 *(undefined1 *)(*(int *)(param_1 + 0x164) + (uint)*(byte *)(iVar14 + 1 + iVar10));
            *(undefined1 *)(iVar14 + 2 + iVar10) =
                 *(undefined1 *)(*(int *)(param_1 + 0x164) + (uint)*(byte *)(iVar14 + 2 + iVar10));
          }
          iVar14 = iVar14 + 3;
          local_6c = local_6c + 1;
        } while (local_6c < (int)(uint)uVar7);
        uVar11 = *(uint *)(param_1 + 0x70);
      }
    }
    else {
      iVar10 = (1 << (*(byte *)(param_1 + 0x127) & 0x1f)) + -1;
      cVar2 = *(char *)(param_1 + 0x130);
      dVar21 = (double)((float)iVar10 + *(float *)(&DAT_00bbd478 + (iVar10 >> 0x1f) * -4));
      local_50 = _DAT_00bbd470;
      local_58 = _DAT_00bbd470;
      if (cVar2 == '\x01') {
        local_50 = (double)*(float *)(param_1 + 0x160);
      }
      else if (cVar2 == '\x02') {
        local_50 = _DAT_00bbd470 / (double)*(float *)(param_1 + 0x15c);
        local_58 = _DAT_00bbd470 /
                   ((double)*(float *)(param_1 + 0x160) * (double)*(float *)(param_1 + 0x15c));
      }
      else if (cVar2 == '\x03') {
        local_50 = _DAT_00bbd470 / (double)*(float *)(param_1 + 0x134);
        local_58 = _DAT_00bbd470 /
                   ((double)*(float *)(param_1 + 0x160) * (double)*(float *)(param_1 + 0x134));
      }
      dVar20 = _DAT_00bbd470 / dVar21;
      if ((bVar1 & 2) == 0) {
        dVar20 = dVar20 * (double)*(ushort *)(param_1 + 0x140);
        dVar19 = _pow(dVar20,local_50);
        *(short *)(param_1 + 0x14a) = (short)(longlong)ROUND(dVar19 * dVar21 + _DAT_00bbd468);
        dVar20 = _pow(dVar20,local_58);
        *(short *)(param_1 + 0x140) = (short)(longlong)ROUND(dVar21 * dVar20 + _DAT_00bbd468);
      }
      else {
        dVar19 = (double)*(ushort *)(param_1 + 0x13a) * dVar20;
        dVar17 = _pow(dVar19,local_50);
        *(short *)(param_1 + 0x144) = (short)(longlong)ROUND(dVar17 * dVar21 + _DAT_00bbd468);
        dVar17 = (double)*(ushort *)(param_1 + 0x13c) * dVar20;
        dVar18 = _pow(dVar17,local_50);
        *(short *)(param_1 + 0x146) = (short)(longlong)ROUND(dVar18 * dVar21 + _DAT_00bbd468);
        dVar20 = dVar20 * (double)*(ushort *)(param_1 + 0x13e);
        dVar18 = _pow(dVar20,local_50);
        *(short *)(param_1 + 0x148) = (short)(longlong)ROUND(dVar18 * dVar21 + _DAT_00bbd468);
        dVar19 = _pow(dVar19,local_58);
        *(short *)(param_1 + 0x13a) = (short)(longlong)ROUND(dVar19 * dVar21 + _DAT_00bbd468);
        dVar19 = _pow(dVar17,local_58);
        *(short *)(param_1 + 0x13c) = (short)(longlong)ROUND(dVar19 * dVar21 + _DAT_00bbd468);
        dVar20 = _pow(dVar20,local_58);
        *(short *)(param_1 + 0x13e) = (short)(longlong)ROUND(dVar21 * dVar20 + _DAT_00bbd468);
      }
    }
  }
  if (((uVar11 & 8) != 0) && (bVar1 == 3)) {
    uVar7 = *(ushort *)(param_1 + 0x118);
    iVar14 = 8 - (uint)*(byte *)(param_1 + 0x17c);
    iVar15 = 8 - (uint)*(byte *)(param_1 + 0x17d);
    iVar10 = 8 - (uint)*(byte *)(param_1 + 0x17e);
    if ((iVar14 < 0) || (8 < iVar14)) {
      iVar14 = 0;
    }
    if ((iVar15 < 0) || (8 < iVar15)) {
      iVar15 = 0;
    }
    if ((iVar10 < 0) || (8 < iVar10)) {
      iVar10 = 0;
    }
    local_68 = 0;
    if (uVar7 != 0) {
      uVar11 = 0;
      do {
        iVar8 = uVar11 * 3;
        *(byte *)(*(int *)(param_1 + 0x114) + iVar8) =
             *(byte *)(*(int *)(param_1 + 0x114) + iVar8) >> ((byte)iVar14 & 0x1f);
        *(byte *)(*(int *)(param_1 + 0x114) + 1 + iVar8) =
             *(byte *)(*(int *)(param_1 + 0x114) + 1 + iVar8) >> ((byte)iVar15 & 0x1f);
        *(byte *)(*(int *)(param_1 + 0x114) + 2 + iVar8) =
             *(byte *)(*(int *)(param_1 + 0x114) + 2 + iVar8) >> ((byte)iVar10 & 0x1f);
        local_68 = local_68 + 1;
        uVar11 = local_68 & 0xffff;
      } while (uVar11 < uVar7);
    }
  }
  return;
}



/* mac: _png_do_read_transformations (mac 0057e48f, string) */
#pragma code_seg(".text$00A16EC0")
void  FUN_00a16ec0(int param_1)
{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  char local_40 [52];
  
  if (*(int *)(param_1 + 0xec) == 0) {
    _sprintf(local_40,"NULL row buffer for row %ld, pass %d",*(undefined4 *)(param_1 + 0xe4),
             (uint)*(byte *)(param_1 + 0x124));
    FUN_00a123f0(param_1,local_40);
  }
  uVar3 = *(uint *)(param_1 + 0x70);
  if ((uVar3 & 0x1000) != 0) {
    if (*(char *)(param_1 + 0x108) == '\x03') {
      FUN_00a1a9b0(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1,*(undefined4 *)(param_1 + 0x114),
                   *(undefined4 *)(param_1 + 0x188),*(undefined2 *)(param_1 + 0x11a));
      uVar3 = *(uint *)(param_1 + 0x70);
    }
    else if (*(short *)(param_1 + 0x11a) == 0) {
      FUN_00a1ac70(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1,0);
      uVar3 = *(uint *)(param_1 + 0x70);
    }
    else {
      FUN_00a1ac70(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1,param_1 + 0x18c);
      uVar3 = *(uint *)(param_1 + 0x70);
    }
  }
  if ((uVar3 & 0x40000) != 0) {
    FUN_00a14510(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1,0x80);
    uVar3 = *(uint *)(param_1 + 0x70);
  }
  if ((uVar3 & 0x600000) != 0) {
    iVar2 = ((uint (*)())FUN_00a18630)(param_1,param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    if (iVar2 == 0) {
      uVar3 = *(uint *)(param_1 + 0x70);
    }
    else {
      *(undefined1 *)(param_1 + 0x220) = 1;
      uVar3 = *(uint *)(param_1 + 0x70);
      if (uVar3 == 0x400000) {
        FUN_00a12420(param_1,"png_do_rgb_to_gray found nongray pixel");
        uVar3 = *(uint *)(param_1 + 0x70);
      }
      if (uVar3 == 0x200000) {
        FUN_00a123f0(param_1,"png_do_rgb_to_gray found nongray pixel");
        uVar3 = *(uint *)(param_1 + 0x70);
      }
    }
  }
  if (((uVar3 & 0x4000) != 0) && ((*(uint *)(param_1 + 0x6c) & 0x20000) == 0)) {
    FUN_00a18400(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    uVar3 = *(uint *)(param_1 + 0x70);
  }
  if (((uVar3 & 0x80) != 0) &&
     ((*(short *)(param_1 + 0x11a) != 0 || ((*(byte *)(param_1 + 0x126) & 4) != 0)))) {
    FUN_00a18e50(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1,param_1 + 0x18c,param_1 + 0x138,
                 param_1 + 0x142,*(undefined4 *)(param_1 + 0x164),*(undefined4 *)(param_1 + 0x168),
                 *(undefined4 *)(param_1 + 0x16c),*(undefined4 *)(param_1 + 0x170),
                 *(undefined4 *)(param_1 + 0x174),*(undefined4 *)(param_1 + 0x178),
                 *(undefined4 *)(param_1 + 0x158));
    uVar3 = *(uint *)(param_1 + 0x70);
  }
  if ((uVar3 & 0x2000) != 0) {
    if ((uVar3 & 0x80) == 0) {
      bVar4 = *(byte *)(param_1 + 0x126);
    }
    else if ((*(short *)(param_1 + 0x11a) != 0) ||
            (bVar4 = *(byte *)(param_1 + 0x126), (bVar4 & 4) != 0)) goto LAB_00a170a3;
    if (bVar4 != 3) {
      FUN_00a1a290(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1,*(undefined4 *)(param_1 + 0x164),
                   *(undefined4 *)(param_1 + 0x170),*(undefined4 *)(param_1 + 0x158));
      uVar3 = *(uint *)(param_1 + 0x70);
    }
  }
LAB_00a170a3:
  if ((uVar3 & 0x400) != 0) {
    FUN_00a17930(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    uVar3 = *(uint *)(param_1 + 0x70);
  }
  if ((uVar3 & 0x40) != 0) {
    FUN_00a1b160(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1,*(undefined4 *)(param_1 + 0x1ec),
                 *(undefined4 *)(param_1 + 0x1f0));
    if (*(int *)(param_1 + 0x104) == 0) {
      FUN_00a123f0(param_1,"png_do_dither returned rowbytes=0");
      uVar3 = *(uint *)(param_1 + 0x70);
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x70);
    }
  }
  if ((uVar3 & 0x20) != 0) {
    FUN_00a14350(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    uVar3 = *(uint *)(param_1 + 0x70);
  }
  if ((uVar3 & 8) != 0) {
    FUN_00a174e0(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1,param_1 + 0x181);
    uVar3 = *(uint *)(param_1 + 0x70);
  }
  if ((uVar3 & 4) != 0) {
    FUN_00a17370(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    uVar3 = *(uint *)(param_1 + 0x70);
  }
  if ((uVar3 & 1) != 0) {
    FUN_00a148c0(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    uVar3 = *(uint *)(param_1 + 0x70);
  }
  if ((uVar3 & 0x10000) != 0) {
    FUN_00a144a0(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    uVar3 = *(uint *)(param_1 + 0x70);
  }
  if (((uVar3 & 0x4000) != 0) && ((*(uint *)(param_1 + 0x6c) & 0x20000) != 0)) {
    FUN_00a18400(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    uVar3 = *(uint *)(param_1 + 0x70);
  }
  if ((uVar3 & 0x8000) != 0) {
    FUN_00a17ea0(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1,*(undefined2 *)(param_1 + 0x12e),
                 *(undefined4 *)(param_1 + 0x6c));
    uVar3 = *(uint *)(param_1 + 0x70);
  }
  if ((uVar3 & 0x80000) != 0) {
    FUN_00a17c40(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    uVar3 = *(uint *)(param_1 + 0x70);
  }
  if ((uVar3 & 0x20000) != 0) {
    FUN_00a179f0(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    uVar3 = *(uint *)(param_1 + 0x70);
  }
  if ((uVar3 & 0x10) != 0) {
    FUN_00a143f0(param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    uVar3 = *(uint *)(param_1 + 0x70);
  }
  if ((uVar3 & 0x100000) != 0) {
    if (*(code **)(param_1 + 0x58) != (code*)0x0) {
      (**(code **)(param_1 + 0x58))(param_1,param_1 + 0x100,*(int *)(param_1 + 0xec) + 1);
    }
    cVar1 = *(char *)(param_1 + 100);
    if (cVar1 == '\0') {
      cVar1 = *(char *)(param_1 + 0x109);
    }
    else {
      *(char *)(param_1 + 0x109) = cVar1;
    }
    cVar5 = *(char *)(param_1 + 0x65);
    if (cVar5 == '\0') {
      cVar5 = *(char *)(param_1 + 0x10a);
    }
    else {
      *(char *)(param_1 + 0x10a) = cVar5;
    }
    *(char *)(param_1 + 0x10b) = cVar5 * cVar1;
    *(uint *)(param_1 + 0x104) = (uint)(byte)(cVar5 * cVar1) * *(int *)(param_1 + 0x100) + 7 >> 3;
  }
  return;
}



#pragma code_seg(".text$00A18630")
undefined4  FUN_00a18630(int param_1, uint *param_2, byte *param_3)
{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  char cVar5;
  uint uVar6;
  ushort uVar7;
  byte bVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  undefined4 local_40;
  uint local_38;
  uint local_24;
  int local_1c;
  uint local_18;
  
  local_40 = 0;
  uVar6 = *param_2;
  bVar8 = (byte)param_2[2];
  if ((bVar8 & 2) != 0) {
    uVar11 = (uint)*(byte *)(param_1 + 0x221);
    uVar14 = (uint)*(byte *)(param_1 + 0x222);
    uVar18 = (uint)*(byte *)(param_1 + 0x223);
    if (bVar8 == 2) {
      cVar5 = *(char *)((int)param_2 + 9);
      if (cVar5 == '\b') {
        if ((*(int *)(param_1 + 0x168) == 0) || (iVar13 = *(int *)(param_1 + 0x16c), iVar13 == 0)) {
          uVar9 = 0;
          pbVar15 = param_3;
          pbVar16 = param_3;
          if (uVar6 != 0) {
            do {
              uVar12 = (uint)*pbVar15;
              uVar9 = uVar9 + 1;
              if ((uVar12 == pbVar15[1]) && (uVar12 == pbVar15[2])) {
                *pbVar16 = pbVar15[2];
              }
              else {
                local_40 = 1;
                *pbVar16 = (byte)(uVar12 * uVar11 + pbVar15[1] * uVar14 + pbVar15[2] * uVar18 >> 8);
              }
              pbVar15 = pbVar15 + 3;
              pbVar16 = pbVar16 + 1;
            } while (uVar9 < uVar6);
            bVar8 = (byte)param_2[2];
            cVar5 = *(char *)((int)param_2 + 9);
          }
        }
        else if (uVar6 != 0) {
          local_40 = 0;
          uVar9 = 0;
          pbVar15 = param_3;
          pbVar16 = param_3;
          while( true ) {
            uVar12 = (uint)*(byte *)((uint)*pbVar16 + iVar13);
            if ((uVar12 == *(byte *)((uint)pbVar16[1] + iVar13)) &&
               (uVar12 == *(byte *)((uint)pbVar16[2] + iVar13))) {
              *pbVar15 = pbVar16[2];
            }
            else {
              local_40 = 1;
              *pbVar15 = *(byte *)(((int)(uVar12 * uVar11 +
                                          *(byte *)((uint)pbVar16[1] + iVar13) * uVar14 +
                                         *(byte *)((uint)pbVar16[2] + iVar13) * uVar18) >> 8) +
                                  *(int *)(param_1 + 0x168));
            }
            pbVar15 = pbVar15 + 1;
            uVar9 = uVar9 + 1;
            if (uVar6 <= uVar9) break;
            iVar13 = *(int *)(param_1 + 0x16c);
            pbVar16 = pbVar16 + 3;
          }
          bVar8 = (byte)param_2[2];
          cVar5 = *(char *)((int)param_2 + 9);
        }
      }
      else if ((*(int *)(param_1 + 0x178) == 0) || (*(int *)(param_1 + 0x174) == 0)) {
        uVar9 = 0;
        if (uVar6 != 0) {
          local_40 = 0;
          pbVar15 = param_3;
          pbVar16 = param_3;
          do {
            uVar12 = (uint)CONCAT11(*pbVar16,pbVar16[1]);
            pbVar1 = pbVar16 + 2;
            pbVar2 = pbVar16 + 3;
            pbVar3 = pbVar16 + 4;
            pbVar4 = pbVar16 + 5;
            pbVar16 = pbVar16 + 6;
            if ((uVar12 != CONCAT11(*pbVar1,*pbVar2)) || (uVar12 != CONCAT11(*pbVar3,*pbVar4))) {
              local_40 = 1;
            }
            uVar9 = uVar9 + 1;
            uVar12 = (int)(uVar12 * uVar11 + CONCAT11(*pbVar1,*pbVar2) * uVar14 +
                          CONCAT11(*pbVar3,*pbVar4) * uVar18) >> 8 & 0xffff;
            *pbVar15 = (byte)(uVar12 >> 8);
            pbVar15[1] = (byte)uVar12;
            pbVar15 = pbVar15 + 2;
          } while (uVar9 < uVar6);
          bVar8 = (byte)param_2[2];
          cVar5 = *(char *)((int)param_2 + 9);
        }
      }
      else if (uVar6 != 0) {
        local_38 = 0;
        local_40 = 0;
        pbVar15 = param_3;
        pbVar16 = param_3;
        do {
          uVar7 = CONCAT11(*pbVar16,pbVar16[1]);
          uVar9 = (uint)uVar7;
          uVar12 = (uint)CONCAT11(pbVar16[2],pbVar16[3]);
          uVar17 = (uint)CONCAT11(pbVar16[4],pbVar16[5]);
          pbVar16 = pbVar16 + 6;
          if ((uVar9 != uVar12) || (uVar9 != uVar17)) {
            iVar13 = *(int *)(param_1 + 0x178);
            bVar8 = (byte)*(undefined4 *)(param_1 + 0x158);
            uVar9 = (int)(*(ushort *)
                           (*(int *)(iVar13 + ((int)(uVar9 & 0xff) >> (bVar8 & 0x1f)) * 4) +
                           ((int)uVar9 >> 8) * 2) * uVar11 +
                          *(ushort *)
                           (*(int *)(iVar13 + ((int)(uVar12 & 0xff) >> (bVar8 & 0x1f)) * 4) +
                           ((int)uVar12 >> 8) * 2) * uVar14 +
                         *(ushort *)
                          (*(int *)(iVar13 + ((int)(uVar17 & 0xff) >> (bVar8 & 0x1f)) * 4) +
                          ((int)uVar17 >> 8) * 2) * uVar18) >> 8;
            uVar7 = *(ushort *)
                     (*(int *)(*(int *)(param_1 + 0x174) +
                              ((int)(uVar9 & 0xff) >> (bVar8 & 0x1f)) * 4) +
                     ((int)(uVar9 & 0xffff) >> 8) * 2);
            local_40 = 1;
          }
          *pbVar15 = (byte)(uVar7 >> 8);
          local_38 = local_38 + 1;
          pbVar15[1] = (byte)uVar7;
          pbVar15 = pbVar15 + 2;
        } while (local_38 < uVar6);
        bVar8 = (byte)param_2[2];
        cVar5 = *(char *)((int)param_2 + 9);
      }
    }
    else {
      cVar5 = *(char *)((int)param_2 + 9);
    }
    if (bVar8 == 6) {
      if (cVar5 == '\b') {
        local_38 = *(int *)(param_1 + 0x168);
        if ((local_38 == 0) || (local_1c = *(int *)(param_1 + 0x16c), local_1c == 0)) {
          uVar11 = 0;
          pbVar15 = param_3;
          if (uVar6 != 0) {
            do {
              uVar9 = (uint)*pbVar15;
              if ((uVar9 != pbVar15[1]) || (uVar9 != pbVar15[2])) {
                local_40 = 1;
              }
              *param_3 = (byte)((uVar9 + pbVar15[1]) * uVar14 + pbVar15[2] * uVar18 >> 8);
              uVar11 = uVar11 + 1;
              param_3[1] = pbVar15[3];
              param_3 = param_3 + 2;
              pbVar15 = pbVar15 + 4;
            } while (uVar11 < uVar6);
            bVar8 = (byte)param_2[2];
            cVar5 = *(char *)((int)param_2 + 9);
          }
        }
        else {
          local_24 = 0;
          pbVar15 = param_3;
          if (uVar6 != 0) {
            while( true ) {
              uVar9 = (uint)*(byte *)((uint)*pbVar15 + local_1c);
              if ((uVar9 != *(byte *)((uint)pbVar15[1] + local_1c)) ||
                 (uVar9 != *(byte *)((uint)pbVar15[2] + local_1c))) {
                local_40 = 1;
              }
              *param_3 = *(byte *)(((int)(uVar9 * uVar11 +
                                          *(byte *)((uint)pbVar15[1] + local_1c) * uVar14 +
                                         *(byte *)((uint)pbVar15[2] + local_1c) * uVar18) >> 8) +
                                  local_38);
              local_24 = local_24 + 1;
              param_3[1] = pbVar15[3];
              param_3 = param_3 + 2;
              if (uVar6 <= local_24) break;
              local_38 = *(int *)(param_1 + 0x168);
              local_1c = *(int *)(param_1 + 0x16c);
              pbVar15 = pbVar15 + 4;
            }
            bVar8 = (byte)param_2[2];
            cVar5 = *(char *)((int)param_2 + 9);
          }
        }
      }
      else if ((*(int *)(param_1 + 0x178) == 0) || (*(int *)(param_1 + 0x174) == 0)) {
        uVar9 = 0;
        pbVar15 = param_3;
        if (uVar6 != 0) {
          do {
            uVar12 = (uint)CONCAT11(*param_3,param_3[1]);
            if ((uVar12 != CONCAT11(param_3[2],param_3[3])) ||
               (uVar12 != CONCAT11(param_3[4],param_3[5]))) {
              local_40 = 1;
            }
            uVar9 = uVar9 + 1;
            uVar12 = (int)(uVar12 * uVar11 + CONCAT11(param_3[2],param_3[3]) * uVar14 +
                          CONCAT11(param_3[4],param_3[5]) * uVar18) >> 8 & 0xffff;
            *pbVar15 = (byte)(uVar12 >> 8);
            pbVar15[1] = (byte)uVar12;
            pbVar15[2] = param_3[6];
            pbVar16 = param_3 + 7;
            param_3 = param_3 + 8;
            pbVar15[3] = *pbVar16;
            pbVar15 = pbVar15 + 4;
          } while (uVar9 < uVar6);
          bVar8 = (byte)param_2[2];
          cVar5 = *(char *)((int)param_2 + 9);
        }
      }
      else if (uVar6 != 0) {
        local_18 = 0;
        pbVar15 = param_3;
        do {
          uVar7 = CONCAT11(*param_3,param_3[1]);
          uVar9 = (uint)uVar7;
          uVar17 = (uint)CONCAT11(param_3[2],param_3[3]);
          uVar12 = (uint)CONCAT11(param_3[4],param_3[5]);
          if ((uVar9 != uVar17) || (uVar9 != uVar12)) {
            iVar13 = *(int *)(param_1 + 0x178);
            bVar8 = (byte)*(undefined4 *)(param_1 + 0x158);
            uVar9 = (int)(*(ushort *)
                           (*(int *)(iVar13 + ((int)(uVar9 & 0xff) >> (bVar8 & 0x1f)) * 4) +
                           ((int)uVar9 >> 8) * 2) * uVar11 +
                          *(ushort *)
                           (*(int *)(iVar13 + ((int)(uVar17 & 0xff) >> (bVar8 & 0x1f)) * 4) +
                           ((int)uVar17 >> 8) * 2) * uVar14 +
                         *(ushort *)
                          (*(int *)(iVar13 + ((int)(uVar12 & 0xff) >> (bVar8 & 0x1f)) * 4) +
                          ((int)uVar12 >> 8) * 2) * uVar18) >> 8;
            uVar7 = *(ushort *)
                     (*(int *)(*(int *)(param_1 + 0x174) +
                              ((int)(uVar9 & 0xff) >> (bVar8 & 0x1f)) * 4) +
                     ((int)(uVar9 & 0xffff) >> 8) * 2);
            local_40 = 1;
          }
          *pbVar15 = (byte)(uVar7 >> 8);
          local_18 = local_18 + 1;
          pbVar15[1] = (byte)uVar7;
          pbVar15[2] = param_3[6];
          pbVar16 = param_3 + 7;
          param_3 = param_3 + 8;
          pbVar15[3] = *pbVar16;
          pbVar15 = pbVar15 + 4;
        } while (local_18 < uVar6);
        bVar8 = (byte)param_2[2];
        cVar5 = *(char *)((int)param_2 + 9);
      }
    }
    cVar10 = *(char *)((int)param_2 + 10) + -2;
    *(char *)((int)param_2 + 10) = cVar10;
    *(byte *)(param_2 + 2) = bVar8 & 0xfd;
    bVar8 = cVar5 * cVar10;
    *(byte *)((int)param_2 + 0xb) = bVar8;
    param_2[1] = bVar8 * uVar6 + 7 >> 3;
  }
  return local_40;
}



/* mac: _png_build_gamma_table (mac 0057a142, fp) */
#pragma code_seg(".text$00A1B330")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a1b330(int param_1)
{
  float fVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  ushort uVar13;
  int iVar14;
  uint uVar15;
  double dVar16;
  double dVar17;
  uint local_7c;
  uint local_50;
  uint local_3c;
  uint local_28;
  double local_24;
  uint local_14;
  
  fVar1 = *(float *)(param_1 + 0x15c);
  if (fVar1 == (float)_DAT_00bbd4c0) {
    return;
  }
  if (*(byte *)(param_1 + 0x127) < 9) {
    local_24 = _DAT_00bbd4b0;
    if ((float)_DAT_00bbd4b8 < *(float *)(param_1 + 0x160)) {
      local_24 = (double)((float)_DAT_00bbd4b0 / (*(float *)(param_1 + 0x160) * fVar1));
    }
    iVar3 = FUN_00a2e070(param_1,0x100);
    *(int *)(param_1 + 0x164) = iVar3;
    iVar9 = 0;
    while( true ) {
      dVar16 = _pow((double)iVar9 * _DAT_00bbd488,local_24);
      (*(uchar*)((char*)&local_7c+0)) = (undefined1)(longlong)ROUND(dVar16 * _DAT_00bbd480 + _DAT_00bbd4a0);
      *(undefined1 *)(iVar3 + iVar9) = (undefined1)local_7c;
      iVar9 = iVar9 + 1;
      if (0xff < iVar9) break;
      iVar3 = *(int *)(param_1 + 0x164);
    }
    if ((*(uint *)(param_1 + 0x70) & 0x600080) != 0) {
      dVar16 = _DAT_00bbd4b0 / (double)*(float *)(param_1 + 0x15c);
      iVar3 = FUN_00a2e070(param_1,0x100);
      *(int *)(param_1 + 0x16c) = iVar3;
      iVar9 = 0;
      while( true ) {
        dVar17 = _pow((double)iVar9 * _DAT_00bbd488,dVar16);
        (*(uchar*)((char*)&local_7c+0)) = (undefined1)(longlong)ROUND(dVar17 * _DAT_00bbd480 + _DAT_00bbd4a0);
        *(undefined1 *)(iVar3 + iVar9) = (undefined1)local_7c;
        iVar9 = iVar9 + 1;
        if (0xff < iVar9) break;
        iVar3 = *(int *)(param_1 + 0x16c);
      }
      iVar3 = FUN_00a2e070(param_1,0x100);
      *(int *)(param_1 + 0x168) = iVar3;
      if (*(float *)(param_1 + 0x160) <= (float)_DAT_00bbd4b8) {
        fVar1 = *(float *)(param_1 + 0x15c);
      }
      else {
        fVar1 = (float)_DAT_00bbd4b0 / *(float *)(param_1 + 0x160);
      }
      iVar9 = 0;
      while( true ) {
        dVar16 = _pow((double)iVar9 * _DAT_00bbd488,(double)fVar1);
        (*(uchar*)((char*)&local_7c+0)) = (undefined1)(longlong)ROUND(dVar16 * _DAT_00bbd480 + _DAT_00bbd4a0);
        *(undefined1 *)(iVar3 + iVar9) = (undefined1)local_7c;
        iVar9 = iVar9 + 1;
        if (0xff < iVar9) break;
        iVar3 = *(int *)(param_1 + 0x168);
      }
    }
  }
  else {
    if ((*(byte *)(param_1 + 0x126) & 2) == 0) {
      uVar10 = (uint)*(byte *)(param_1 + 0x17f);
    }
    else {
      uVar10 = (uint)*(byte *)(param_1 + 0x17c);
      if ((uint)*(byte *)(param_1 + 0x17c) < (uint)*(byte *)(param_1 + 0x17d)) {
        uVar10 = (uint)*(byte *)(param_1 + 0x17d);
      }
      if (uVar10 < *(byte *)(param_1 + 0x17e)) {
        uVar10 = (uint)*(byte *)(param_1 + 0x17e);
      }
    }
    if (uVar10 == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = 0x10 - uVar10;
    }
    if (((*(uint *)(param_1 + 0x70) & 0x400) == 0) || (4 < (int)uVar10)) {
      if ((int)uVar10 < 9) {
        if ((int)uVar10 < 0) {
          uVar10 = 0;
        }
      }
      else {
        uVar10 = 8;
      }
    }
    else {
      uVar10 = 5;
    }
    *(uint *)(param_1 + 0x158) = uVar10 & 0xff;
    bVar6 = 8 - (byte)uVar10;
    iVar3 = 1 << (bVar6 & 0x1f);
    local_24 = _DAT_00bbd4b0;
    if ((float)_DAT_00bbd4b8 < *(float *)(param_1 + 0x160)) {
      local_24 = (double)((float)_DAT_00bbd4b0 / (*(float *)(param_1 + 0x160) * fVar1));
    }
    iVar9 = iVar3 << 2;
    uVar4 = FUN_00a2e070(param_1,iVar9);
    *(undefined4 *)(param_1 + 0x170) = uVar4;
    uVar5 = *(uint *)(param_1 + 0x70);
    if ((uVar5 & 0x480) == 0) {
      if (0 < iVar3) {
        iVar14 = 0;
        do {
          uVar4 = FUN_00a2e070(param_1,0x200);
          *(undefined4 *)(*(int *)(param_1 + 0x170) + iVar14 * 4) = uVar4;
          uVar5 = (uint)(*(int *)(&DAT_00b1b420 + uVar10 * 4) * iVar14) >> 4;
          iVar12 = 0;
          do {
            dVar16 = _pow((double)(((float)(int)uVar5 +
                                   (float)(&DAT_00bbd4c8)[-((int)uVar5 >> 0x1f)]) *
                                  (float)_DAT_00bbd4a8),local_24);
            uVar5 = uVar5 + 0x100;
            *(short *)(*(int *)(*(int *)(param_1 + 0x170) + iVar14 * 4) + iVar12 * 2) =
                 (short)(longlong)ROUND(dVar16 * _DAT_00bbd498 + _DAT_00bbd4a0);
            iVar12 = iVar12 + 1;
          } while (iVar12 < 0x100);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar3);
        uVar5 = *(uint *)(param_1 + 0x70);
      }
    }
    else {
      if (0 < iVar3) {
        iVar14 = 0;
        do {
          uVar4 = FUN_00a2e070(param_1,0x200);
          *(undefined4 *)(*(int *)(param_1 + 0x170) + iVar14 * 4) = uVar4;
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar3);
      }
      local_24 = _DAT_00bbd4b0 / local_24;
      local_14 = 0;
      uVar5 = iVar3 * 0x100;
      fVar1 = (float)(&DAT_00bbd4c8)[-((int)uVar5 >> 0x1f)];
      uVar7 = 0xff >> ((byte)uVar10 & 0x1f);
      uVar13 = 0;
      iVar14 = 0;
      do {
        dVar16 = _pow(((double)iVar14 + _DAT_00bbd4a0) * _DAT_00bbd490,local_24);
        local_7c = (uint)(longlong)ROUND(dVar16 * (double)((float)(int)uVar5 + fVar1));
        if (local_14 <= local_7c) {
          if (4 < local_7c - local_14) {
            uVar2 = (ushort)iVar14 | uVar13;
            uVar8 = local_14 + 1;
            local_28 = local_14 + 2;
            local_50 = local_14 + 3;
            do {
              *(ushort *)
               (*(int *)(*(int *)(param_1 + 0x170) + (local_14 & uVar7) * 4) +
               (local_14 >> (bVar6 & 0x1f)) * 2) = uVar2;
              *(ushort *)
               (*(int *)(*(int *)(param_1 + 0x170) + (uVar7 & uVar8) * 4) +
               (uVar8 >> (bVar6 & 0x1f)) * 2) = uVar2;
              uVar8 = uVar8 + 4;
              *(ushort *)
               (*(int *)(*(int *)(param_1 + 0x170) + (uVar7 & local_28) * 4) +
               (local_28 >> (bVar6 & 0x1f)) * 2) = uVar2;
              local_14 = local_14 + 4;
              *(ushort *)
               (*(int *)(*(int *)(param_1 + 0x170) + (uVar7 & local_50) * 4) +
               (local_50 >> (bVar6 & 0x1f)) * 2) = uVar2;
              local_28 = local_28 + 4;
              local_50 = local_50 + 4;
            } while (local_14 <= local_7c - 5);
          }
          do {
            uVar11 = local_14 >> (bVar6 & 0x1f);
            uVar8 = local_14 & uVar7;
            local_14 = local_14 + 1;
            *(ushort *)(*(int *)(*(int *)(param_1 + 0x170) + uVar8 * 4) + uVar11 * 2) =
                 (ushort)iVar14 | uVar13;
          } while (local_14 <= local_7c);
        }
        uVar13 = uVar13 + 0x100;
        iVar14 = iVar14 + 1;
      } while (iVar14 < 0x100);
      if (local_14 < uVar5) {
        if (5 < uVar5 - local_14) {
          uVar8 = local_14 + 1;
          uVar11 = local_14 + 2;
          uVar15 = local_14 + 3;
          local_3c = local_14 + 4;
          do {
            *(undefined2 *)
             (*(int *)(*(int *)(param_1 + 0x170) + (local_14 & uVar7) * 4) +
             (local_14 >> (bVar6 & 0x1f)) * 2) = 0xffff;
            *(undefined2 *)
             (*(int *)(*(int *)(param_1 + 0x170) + (uVar7 & uVar8) * 4) +
             (uVar8 >> (bVar6 & 0x1f)) * 2) = 0xffff;
            *(undefined2 *)
             (*(int *)(*(int *)(param_1 + 0x170) + (uVar7 & uVar11) * 4) +
             (uVar11 >> (bVar6 & 0x1f)) * 2) = 0xffff;
            *(undefined2 *)
             (*(int *)(*(int *)(param_1 + 0x170) + (uVar7 & uVar15) * 4) +
             (uVar15 >> (bVar6 & 0x1f)) * 2) = 0xffff;
            *(undefined2 *)
             (*(int *)(*(int *)(param_1 + 0x170) + (uVar7 & local_3c) * 4) +
             (local_3c >> (bVar6 & 0x1f)) * 2) = 0xffff;
            uVar8 = uVar8 + 5;
            uVar11 = uVar11 + 5;
            uVar15 = uVar15 + 5;
            local_3c = local_3c + 5;
            local_14 = local_14 + 5;
          } while (local_14 <= uVar5 - 6);
        }
        do {
          uVar8 = local_14 + 1;
          *(undefined2 *)
           (*(int *)(*(int *)(param_1 + 0x170) + (local_14 & uVar7) * 4) +
           (local_14 >> (bVar6 & 0x1f)) * 2) = 0xffff;
          local_14 = uVar8;
        } while (uVar8 < uVar5);
        uVar5 = *(uint *)(param_1 + 0x70);
      }
      else {
        uVar5 = *(uint *)(param_1 + 0x70);
      }
    }
    if ((uVar5 & 0x600080) != 0) {
      dVar16 = _DAT_00bbd4b0 / (double)*(float *)(param_1 + 0x15c);
      uVar4 = FUN_00a2e070(param_1,iVar9);
      *(undefined4 *)(param_1 + 0x178) = uVar4;
      if (0 < iVar3) {
        iVar14 = 0;
        do {
          uVar4 = FUN_00a2e070(param_1,0x200);
          *(undefined4 *)(*(int *)(param_1 + 0x178) + iVar14 * 4) = uVar4;
          uVar5 = (uint)(*(int *)(&DAT_00b1b420 + uVar10 * 4) * iVar14) >> 4;
          iVar12 = 0;
          do {
            dVar17 = _pow((double)(((float)(int)uVar5 +
                                   (float)(&DAT_00bbd4c8)[-((int)uVar5 >> 0x1f)]) *
                                  (float)_DAT_00bbd4a8),dVar16);
            uVar5 = uVar5 + 0x100;
            *(short *)(*(int *)(*(int *)(param_1 + 0x178) + iVar14 * 4) + iVar12 * 2) =
                 (short)(longlong)ROUND(dVar17 * _DAT_00bbd498 + _DAT_00bbd4a0);
            iVar12 = iVar12 + 1;
          } while (iVar12 < 0x100);
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar3);
      }
      if (*(float *)(param_1 + 0x160) <= (float)_DAT_00bbd4b8) {
        fVar1 = *(float *)(param_1 + 0x15c);
      }
      else {
        fVar1 = (float)_DAT_00bbd4b0 / *(float *)(param_1 + 0x160);
      }
      local_24 = (double)fVar1;
      uVar4 = FUN_00a2e070(param_1,iVar9);
      *(undefined4 *)(param_1 + 0x174) = uVar4;
      iVar9 = 0;
      if (0 < iVar3) {
        do {
          uVar4 = FUN_00a2e070(param_1,0x200);
          *(undefined4 *)(*(int *)(param_1 + 0x174) + iVar9 * 4) = uVar4;
          uVar5 = (uint)(*(int *)(&DAT_00b1b420 + uVar10 * 4) * iVar9) >> 4;
          iVar14 = 0;
          do {
            dVar16 = _pow((double)(((float)(int)uVar5 +
                                   (float)(&DAT_00bbd4c8)[-((int)uVar5 >> 0x1f)]) *
                                  (float)_DAT_00bbd4a8),local_24);
            uVar5 = uVar5 + 0x100;
            *(short *)(*(int *)(*(int *)(param_1 + 0x174) + iVar9 * 4) + iVar14 * 2) =
                 (short)(longlong)ROUND(dVar16 * _DAT_00bbd498 + _DAT_00bbd4a0);
            iVar14 = iVar14 + 1;
          } while (iVar14 < 0x100);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar3);
      }
    }
  }
  return;
}



/* mac: _error_exit (mac 0055ee58, fp) */
#pragma code_seg(".text$00A1BD40")
void  FUN_00a1bd40(int *param_1)
{
  (**(code **)(*param_1 + 8))(param_1);
  FUN_00a372b0(param_1);
                    /* WARNING: Subroutine does not return */
  _exit(1);
}



#pragma code_seg(".text$00A1BDA0")
void  FUN_00a1bda0(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (-1 < param_2) {
    if (param_2 <= *(int *)(iVar1 + 0x68)) {
      (**(code **)(iVar1 + 8))(param_1);
    }
    return;
  }
  iVar2 = *(int *)(iVar1 + 0x6c);
  if ((iVar2 == 0) || (2 < *(int *)(iVar1 + 0x68))) {
    (**(code **)(iVar1 + 8))(param_1);
    iVar2 = *(int *)(iVar1 + 0x6c);
  }
  *(int *)(iVar1 + 0x6c) = iVar2 + 1;
  return;
}


