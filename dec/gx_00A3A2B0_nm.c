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
undefined4  FUN_00a3a2b0(int *param_1);
undefined4  FUN_00a3a360(int *param_1);
undefined4  FUN_00a3a4b0(int *param_1);
undefined4  FUN_00a3a570(int *param_1);
undefined4  FUN_00a3a860(int *param_1);
undefined4  FUN_00a3a8f0(int *param_1, int param_2);
void  FUN_00a3aa40(int param_1);
void  FUN_00a3aa80(int param_1);
void  FUN_00a3ab80(int *param_1);
uint  FUN_00a3adc0(int *param_1);
void  FUN_00a3af60(int *param_1);
void  FUN_00a3b050(int param_1);
void  FUN_00a3b090(int param_1);
int  FUN_00a3b0b0(int *param_1);
void  FUN_00a3b170(int *param_1);
void  FUN_00a3b1b0(int param_1);
undefined4  FUN_00a3b200(int param_1);
void  FUN_00a3b2a0(int *param_1);
void  FUN_00a3b520(int param_1);
void  FUN_00a3b620(int *param_1);
void  FUN_00a3b860(int *param_1);
void  FUN_00a3b9e0(int param_1);
void  FUN_00a3ba10(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a3ba50(int param_1, int param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a3cc60(int param_1, int param_2, int param_3, int param_4, int param_5);
void  FUN_00a3d080(int *param_1, int *param_2, byte param_3, int param_4, int param_5);
void  FUN_00a3d140(int param_1, uint param_2);
void  FUN_00a3d2d0(int *param_1, uint param_2);
void  FUN_00a3dca0(int param_1);
void  FUN_00a3df80(int param_1, int param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a3e040();
void  FUN_00a3e120(int param_1, uint param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a3e2d0(int param_1, undefined2 *param_2, int param_3, int param_4, uint param_5, byte param_6, uint param_7, uint param_8);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a407f0(float *param_1, float *param_2);
int  FUN_00a408e0();
uint  FUN_00a409e0();
uint  FUN_00a40ae0();
void  FUN_00a40be0(ushort *param_1);
void  FUN_00a40d90(short *param_1);
void  FUN_00a40fb0(int param_1);
uint FUN_00a38b40();
uint FUN_00a38cf0();
uint FUN_00a39090();
uint FUN_00a39460();
uint FUN_00a39720();
uint FUN_00a39910();
uint FUN_00a39ad0();
uint FUN_00a39e80();
uint FUN_00a3a1b0();
uint FUN_00a45f90();
uint FUN_00a4db10();
uint FUN_00a4e0d0();
uint FUN_00a4e8c0();
uint FUN_00a4edc0();
uint FUN_00a4f230();
uint FUN_00a4fff0();
uint FUN_00a51270();
uint FUN_00a51c40();
uint FUN_00a52ec0();
uint FUN_00a534e0();
uint FUN_00a54580();
extern undefined DAT_00b1d13e;
extern undefined DAT_00b1d160;
extern undefined DAT_00b1d161;
extern undefined DAT_00b1d360;
extern undefined DAT_00b1d390;
extern undefined DAT_00b1d3be;
extern undefined DAT_00b1d3bf;
extern undefined DAT_00b1d3e0;
extern undefined DAT_00b1d3e1;
extern undefined DAT_00b1d4e0;
extern undefined DAT_00b1d4e1;
extern undefined DAT_00b1d750;
extern undefined DAT_00b1d751;
extern undefined DAT_00b1d850;
extern undefined DAT_00b1d851;
extern undefined DAT_00b1d880;
extern undefined DAT_00b1d881;
extern undefined DAT_00b1d8e0;
extern undefined DAT_00b1d8e1;
extern undefined DAT_00bae2a0;
extern undefined DAT_00bae2a4;
extern undefined DAT_00bae2a8;
extern undefined DAT_00bae2ac;
extern undefined DAT_00bae2b0;
extern undefined DAT_00bae2b4;
extern undefined DAT_00bae2b8;
extern undefined DAT_00bae2bc;
extern undefined DAT_00bae3c0;
extern undefined DAT_00bae7c0;
extern undefined DAT_00bae7c4;
extern undefined DAT_00bae7c8;
extern undefined DAT_00bae7cc;
extern undefined DAT_00bae8c0;
extern undefined DAT_00bae8c4;
extern undefined DAT_00bae8c8;
extern undefined DAT_00bae8cc;
extern undefined DAT_00bae9c0;
extern undefined DAT_00bae9c4;
extern undefined DAT_00bae9c8;
extern undefined DAT_00bae9cc;
extern undefined DAT_00bae9d0;
extern undefined DAT_00bae9d4;
extern undefined DAT_00bae9e0;
extern undefined DAT_00baefe0;
extern undefined DAT_00baf000;
extern undefined DAT_00baf004;
extern undefined DAT_00baf420;
extern undefined DAT_00bbe8a0;
extern undefined _DAT_00bae3a0;
extern undefined _DAT_00bae3a4;
extern undefined _DAT_00bae3a8;
extern undefined _DAT_00bae3ac;
extern undefined _DAT_00bae9d4;
extern undefined _DAT_00bae9d8;
extern undefined _DAT_00bbe840;
extern undefined _DAT_00bbe844;
extern undefined _DAT_00bbe848;
extern undefined _DAT_00bbe84c;
extern undefined _DAT_00bbe850;
extern undefined _DAT_00bbe854;
extern undefined _DAT_00bbe858;
extern undefined _DAT_00bbe85c;
extern undefined _DAT_00bbe860;
extern undefined _DAT_00bbe864;
extern undefined _DAT_00bbe868;
extern undefined _DAT_00bbe870;
extern undefined _DAT_00bbe878;
extern undefined _DAT_00bbe880;
extern undefined _DAT_00bbe888;
extern undefined _DAT_00bbe890;
extern undefined _DAT_00bbe898;
extern undefined _DAT_00bbe89c;

#pragma code_seg(".text$00A3A2B0")
undefined4  FUN_00a3a2b0(int *param_1)
{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  int iVar5;
  
  puVar3 = (undefined4 *)param_1[5];
  pbVar4 = (byte *)*puVar3;
  iVar5 = puVar3[1];
  if (iVar5 == 0) {
    iVar5 = (*(code*)puVar3[3])(param_1);
    if (iVar5 == 0) {
      return 0;
    }
    pbVar4 = (byte *)*puVar3;
    iVar5 = puVar3[1];
  }
  iVar5 = iVar5 + -1;
  bVar1 = *pbVar4;
  pbVar4 = pbVar4 + 1;
  if (iVar5 == 0) {
    iVar5 = (*(code*)puVar3[3])(param_1);
    if (iVar5 == 0) {
      return 0;
    }
    pbVar4 = (byte *)*puVar3;
    iVar5 = puVar3[1];
  }
  bVar2 = *pbVar4;
  *(undefined4 *)(*param_1 + 0x14) = 0x5a;
  *(int *)(*param_1 + 0x18) = param_1[0x67];
  *(uint *)(*param_1 + 0x1c) = (uint)bVar1 * 0x100 + (uint)bVar2;
  (**(code **)(*param_1 + 4))(param_1,1);
  *puVar3 = pbVar4 + 1;
  puVar3[1] = iVar5 + -1;
  (**(code **)(param_1[5] + 0x10))(param_1,(uint)bVar1 * 0x100 + -2 + (uint)bVar2);
  return 1;
}



#pragma code_seg(".text$00A3A360")
undefined4  FUN_00a3a360(int *param_1)
{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  
  puVar2 = (undefined4 *)param_1[5];
  pbVar4 = (byte *)*puVar2;
  iVar5 = puVar2[1];
  while( true ) {
    if (iVar5 == 0) {
      iVar5 = (*(code*)puVar2[3])(param_1);
      if (iVar5 == 0) {
        return 0;
      }
      pbVar4 = (byte *)*puVar2;
      iVar5 = puVar2[1];
    }
    bVar1 = *pbVar4;
    while( true ) {
      pbVar4 = pbVar4 + 1;
      iVar5 = iVar5 + -1;
      if (bVar1 == 0xff) break;
      *(int *)(param_1[0x6d] + 0x5c) = *(int *)(param_1[0x6d] + 0x5c) + 1;
      *puVar2 = pbVar4;
      puVar2[1] = iVar5;
      if (iVar5 == 0) {
        iVar5 = (*(code*)puVar2[3])(param_1);
        if (iVar5 == 0) {
          return 0;
        }
        pbVar4 = (byte *)*puVar2;
        iVar5 = puVar2[1];
      }
      bVar1 = *pbVar4;
    }
    do {
      if (iVar5 == 0) {
        iVar5 = (*(code*)puVar2[3])(param_1);
        if (iVar5 == 0) {
          return 0;
        }
        pbVar4 = (byte *)*puVar2;
        iVar5 = puVar2[1];
      }
      iVar5 = iVar5 + -1;
      uVar3 = (uint)*pbVar4;
      pbVar4 = pbVar4 + 1;
    } while (uVar3 == 0xff);
    if (uVar3 != 0) break;
    *(int *)(param_1[0x6d] + 0x5c) = *(int *)(param_1[0x6d] + 0x5c) + 2;
    *puVar2 = pbVar4;
    puVar2[1] = iVar5;
  }
  if (*(int *)(param_1[0x6d] + 0x5c) != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x70;
    *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(param_1[0x6d] + 0x5c);
    *(uint *)(*param_1 + 0x1c) = uVar3;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    *(undefined4 *)(param_1[0x6d] + 0x5c) = 0;
  }
  param_1[0x67] = uVar3;
  *puVar2 = pbVar4;
  puVar2[1] = iVar5;
  return 1;
}



#pragma code_seg(".text$00A3A4B0")
undefined4  FUN_00a3a4b0(int *param_1)
{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  
  puVar2 = (undefined4 *)param_1[5];
  pbVar3 = (byte *)*puVar2;
  iVar6 = puVar2[1];
  if (iVar6 == 0) {
    iVar6 = (*(code*)puVar2[3])(param_1);
    if (iVar6 == 0) {
      return 0;
    }
    pbVar3 = (byte *)*puVar2;
    iVar6 = puVar2[1];
  }
  pbVar5 = pbVar3 + 1;
  iVar6 = iVar6 + -1;
  bVar1 = *pbVar3;
  if (iVar6 == 0) {
    iVar6 = (*(code*)puVar2[3])(param_1);
    if (iVar6 == 0) {
      return 0;
    }
    pbVar5 = (byte *)*puVar2;
    iVar6 = puVar2[1];
  }
  uVar4 = (uint)*pbVar5;
  if ((bVar1 != 0xff) || (uVar4 != 0xd8)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x34;
    *(uint *)(*param_1 + 0x18) = (uint)bVar1;
    *(uint *)(*param_1 + 0x1c) = uVar4;
    (**(code **)*param_1)(param_1);
  }
  param_1[0x67] = uVar4;
  *puVar2 = pbVar5 + 1;
  puVar2[1] = iVar6 + -1;
  return 1;
}



#pragma code_seg(".text$00A3A570")
undefined4  FUN_00a3a570(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x67];
  do {
    if (iVar1 == 0) {
      if (*(int *)(param_1[0x6d] + 0x50) == 0) {
        iVar1 = ((uint (*)())FUN_00a3a4b0)(param_1);
        if (iVar1 == 0) {
          return 0;
        }
        iVar1 = param_1[0x67];
      }
      else {
        iVar1 = ((uint (*)())FUN_00a3a360)(param_1);
        if (iVar1 == 0) {
          return 0;
        }
        iVar1 = param_1[0x67];
      }
    }
    switch(iVar1) {
    case 1:
    case 0xd0:
    case 0xd1:
    case 0xd2:
    case 0xd3:
    case 0xd4:
    case 0xd5:
    case 0xd6:
    case 0xd7:
      *(undefined4 *)(*param_1 + 0x14) = 0x5b;
      *(int *)(*param_1 + 0x18) = param_1[0x67];
      (**(code **)(*param_1 + 4))(param_1,1);
      break;
    default:
      *(undefined4 *)(*param_1 + 0x14) = 0x43;
      *(int *)(*param_1 + 0x18) = param_1[0x67];
      (**(code **)*param_1)(param_1);
      break;
    case 0xc0:
    case 0xc1:
      iVar1 = FUN_00a38cf0(param_1,0,0);
      if (iVar1 == 0) {
        return 0;
      }
      break;
    case 0xc2:
      iVar1 = FUN_00a38cf0(param_1,1,0);
      if (iVar1 == 0) {
        return 0;
      }
      break;
    case 0xc3:
    case 0xc5:
    case 0xc6:
    case 199:
    case 200:
    case 0xcb:
    case 0xcd:
    case 0xce:
    case 0xcf:
      *(undefined4 *)(*param_1 + 0x14) = 0x3b;
      *(int *)(*param_1 + 0x18) = param_1[0x67];
      (**(code **)*param_1)(param_1);
      break;
    case 0xc4:
      iVar1 = FUN_00a39ad0(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      break;
    case 0xc9:
      iVar1 = FUN_00a38cf0(param_1,0,1);
      if (iVar1 == 0) {
        return 0;
      }
      break;
    case 0xca:
      iVar1 = FUN_00a38cf0(param_1,1,1);
      if (iVar1 == 0) {
        return 0;
      }
      break;
    case 0xcc:
      iVar1 = FUN_00a39910(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      break;
    case 0xd8:
      iVar1 = FUN_00a38b40(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      break;
    case 0xd9:
      *(undefined4 *)(*param_1 + 0x14) = 0x54;
      (**(code **)(*param_1 + 4))(param_1,1);
      param_1[0x67] = 0;
      return 2;
    case 0xda:
      iVar1 = FUN_00a39090(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      param_1[0x67] = 0;
      return 1;
    case 0xdb:
      iVar1 = FUN_00a39e80(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      break;
    case 0xdc:
      iVar1 = ((uint (*)())FUN_00a3a2b0)(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      break;
    case 0xdd:
      iVar1 = FUN_00a3a1b0(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      break;
    case 0xe0:
    case 0xe1:
    case 0xe2:
    case 0xe3:
    case 0xe4:
    case 0xe5:
    case 0xe6:
    case 0xe7:
    case 0xe8:
    case 0xe9:
    case 0xea:
    case 0xeb:
    case 0xec:
    case 0xed:
    case 0xee:
    case 0xef:
      iVar1 = (**(code **)(param_1[0x6d] + -0x370 + iVar1 * 4))(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      break;
    case 0xfe:
      iVar1 = (**(code **)(param_1[0x6d] + 0xc))(param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
    iVar1 = 0;
    param_1[0x67] = 0;
  } while( true );
}



#pragma code_seg(".text$00A3A860")
undefined4  FUN_00a3a860(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x67];
  if (iVar1 == 0) {
    iVar1 = ((uint (*)())FUN_00a3a360)(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = param_1[0x67];
  }
  if (iVar1 == *(int *)(param_1[0x6d] + 0x58) + 0xd0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x61;
    *(undefined4 *)(*param_1 + 0x18) = *(undefined4 *)(param_1[0x6d] + 0x58);
    (**(code **)(*param_1 + 4))(param_1,3);
    param_1[0x67] = 0;
  }
  else {
    iVar1 = (**(code **)(param_1[5] + 0x14))(param_1,*(int *)(param_1[0x6d] + 0x58));
    if (iVar1 == 0) {
      return 0;
    }
  }
  *(uint *)(param_1[0x6d] + 0x58) = *(int *)(param_1[0x6d] + 0x58) + 1U & 7;
  return 1;
}



#pragma code_seg(".text$00A3A8F0")
undefined4  FUN_00a3a8f0(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x67];
  *(undefined4 *)(*param_1 + 0x14) = 0x75;
  *(int *)(*param_1 + 0x18) = iVar1;
  *(int *)(*param_1 + 0x1c) = param_2;
  (**(code **)(*param_1 + 4))(param_1,0xffffffff);
  while( true ) {
    if (iVar1 < 0xc0) {
      iVar2 = 2;
    }
    else if ((iVar1 < 0xd0) || (0xd7 < iVar1)) {
      iVar2 = 3;
    }
    else if ((iVar1 == (param_2 + 1U & 7) + 0xd0) || (iVar1 == (param_2 + 2U & 7) + 0xd0)) {
      iVar2 = 3;
    }
    else if ((iVar1 == (param_2 - 1U & 7) + 0xd0) || (iVar1 == (param_2 - 2U & 7) + 0xd0)) {
      iVar2 = 2;
    }
    else {
      iVar2 = 1;
    }
    *(undefined4 *)(*param_1 + 0x14) = 0x60;
    *(int *)(*param_1 + 0x18) = iVar1;
    *(int *)(*param_1 + 0x1c) = iVar2;
    (**(code **)(*param_1 + 4))(param_1,4);
    if (iVar2 == 1) break;
    if (iVar2 == 2) {
      iVar1 = ((uint (*)())FUN_00a3a360)(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = param_1[0x67];
    }
    else if (iVar2 == 3) {
      return 1;
    }
  }
  param_1[0x67] = 0;
  return 1;
}



#pragma code_seg(".text$00A3AA40")
void  FUN_00a3aa40(int param_1)
{
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x1b4) + 0x50) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x1b4) + 0x54) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x1b4) + 0x5c) = 0;
  return;
}



/* mac: _jinit_marker_reader (mac 00562c2b, calls) */
#pragma code_seg(".text$00A3AA80")
void  FUN_00a3aa80(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code*)**(undefined4 **)(param_1 + 4))(param_1,0,0x60);
  *(undefined4 **)(param_1 + 0x1b4) = puVar1;
  *puVar1 = FUN_00a3aa40;
  *(code **)(*(int *)(param_1 + 0x1b4) + 4) = FUN_00a3a570;
  *(code **)(*(int *)(param_1 + 0x1b4) + 8) = FUN_00a3a860;
  *(code **)(*(int *)(param_1 + 0x1b4) + 0xc) = FUN_00a3a2b0;
  *(code **)(*(int *)(param_1 + 0x1b4) + 0x10) = FUN_00a3a2b0;
  *(code **)(*(int *)(param_1 + 0x1b4) + 0x14) = FUN_00a3a2b0;
  *(code **)(*(int *)(param_1 + 0x1b4) + 0x18) = FUN_00a3a2b0;
  *(code **)(*(int *)(param_1 + 0x1b4) + 0x1c) = FUN_00a3a2b0;
  *(code **)(*(int *)(param_1 + 0x1b4) + 0x20) = FUN_00a3a2b0;
  *(code **)(*(int *)(param_1 + 0x1b4) + 0x24) = FUN_00a3a2b0;
  *(code **)(*(int *)(param_1 + 0x1b4) + 0x28) = FUN_00a3a2b0;
  *(code **)(*(int *)(param_1 + 0x1b4) + 0x2c) = FUN_00a3a2b0;
  *(code **)(*(int *)(param_1 + 0x1b4) + 0x30) = FUN_00a3a2b0;
  *(code **)(*(int *)(param_1 + 0x1b4) + 0x34) = FUN_00a3a2b0;
  *(code **)(*(int *)(param_1 + 0x1b4) + 0x38) = FUN_00a3a2b0;
  *(code **)(*(int *)(param_1 + 0x1b4) + 0x3c) = FUN_00a3a2b0;
  *(code **)(*(int *)(param_1 + 0x1b4) + 0x40) = FUN_00a3a2b0;
  *(code **)(*(int *)(param_1 + 0x1b4) + 0x44) = FUN_00a3a2b0;
  *(code **)(*(int *)(param_1 + 0x1b4) + 0x48) = FUN_00a3a2b0;
  *(code **)(*(int *)(param_1 + 0x1b4) + 0x4c) = FUN_00a3a2b0;
  *(code **)(*(int *)(param_1 + 0x1b4) + 0x10) = FUN_00a39460;
  *(code **)(*(int *)(param_1 + 0x1b4) + 0x48) = FUN_00a39720;
  ((uint (*)())FUN_00a3aa40)(param_1);
  return;
}



#pragma code_seg(".text$00A3AB80")
void  FUN_00a3ab80(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_10;
  
  if ((0xffdc < param_1[7]) || (0xffdc < param_1[6])) {
    *(undefined4 *)(*param_1 + 0x14) = 0x28;
    *(undefined4 *)(*param_1 + 0x18) = 0xffdc;
    (**(code **)*param_1)(param_1);
  }
  if (param_1[0x35] != 8) {
    *(undefined4 *)(*param_1 + 0x14) = 0xd;
    *(int *)(*param_1 + 0x18) = param_1[0x35];
    (**(code **)*param_1)(param_1);
  }
  iVar6 = param_1[8];
  if (10 < iVar6) {
    *(undefined4 *)(*param_1 + 0x14) = 0x18;
    *(int *)(*param_1 + 0x18) = param_1[8];
    *(undefined4 *)(*param_1 + 0x1c) = 10;
    (**(code **)*param_1)(param_1);
    iVar6 = param_1[8];
  }
  iVar1 = 1;
  param_1[0x4c] = 1;
  iVar4 = param_1[0x36];
  param_1[0x4d] = 1;
  if (0 < iVar6) {
    iStack_10 = 0;
    iVar5 = 1;
    do {
      iVar3 = *(int *)(iVar4 + 8);
      if ((iVar3 < 1) || (4 < iVar3)) {
LAB_00a3ac5c:
        *(undefined4 *)(*param_1 + 0x14) = 0x10;
        (**(code **)*param_1)(param_1);
        iVar6 = param_1[8];
        iVar5 = param_1[0x4c];
        iVar1 = param_1[0x4d];
        iVar3 = *(int *)(iVar4 + 8);
      }
      else if ((*(int *)(iVar4 + 0xc) < 1) || (4 < *(int *)(iVar4 + 0xc))) goto LAB_00a3ac5c;
      if (iVar5 <= iVar3) {
        iVar5 = iVar3;
      }
      param_1[0x4c] = iVar5;
      if (iVar1 <= *(int *)(iVar4 + 0xc)) {
        iVar1 = *(int *)(iVar4 + 0xc);
      }
      param_1[0x4d] = iVar1;
      iVar4 = iVar4 + 0x54;
      iStack_10 = iStack_10 + 1;
    } while (iStack_10 < iVar6);
    iVar4 = param_1[0x36];
  }
  param_1[0x4e] = 8;
  if (0 < iVar6) {
    iVar6 = 0;
    do {
      *(undefined4 *)(iVar4 + 0x24) = 8;
      uVar2 = FUN_00a45f90(*(int *)(iVar4 + 8) * param_1[6],param_1[0x4c] * 8);
      *(undefined4 *)(iVar4 + 0x1c) = uVar2;
      uVar2 = FUN_00a45f90(*(int *)(iVar4 + 0xc) * param_1[7],param_1[0x4d] * 8);
      *(undefined4 *)(iVar4 + 0x20) = uVar2;
      uVar2 = FUN_00a45f90(*(int *)(iVar4 + 8) * param_1[6],param_1[0x4c]);
      *(undefined4 *)(iVar4 + 0x28) = uVar2;
      uVar2 = FUN_00a45f90(*(int *)(iVar4 + 0xc) * param_1[7],param_1[0x4d]);
      *(undefined4 *)(iVar4 + 0x2c) = uVar2;
      iVar6 = iVar6 + 1;
      *(undefined4 *)(iVar4 + 0x30) = 1;
      *(undefined4 *)(iVar4 + 0x4c) = 0;
      iVar4 = iVar4 + 0x54;
    } while (iVar6 < param_1[8]);
    iVar1 = param_1[0x4d];
  }
  iVar6 = FUN_00a45f90(param_1[7],iVar1 * 8);
  param_1[0x4f] = iVar6;
  if ((param_1[0x51] < param_1[8]) || (param_1[0x37] != 0)) {
    *(undefined4 *)(param_1[0x6c] + 0x10) = 1;
  }
  else {
    *(undefined4 *)(param_1[0x6c] + 0x10) = 0;
  }
  return;
}



#pragma code_seg(".text$00A3ADC0")
uint  FUN_00a3adc0(int *param_1)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar3 = param_1[0x51];
  if (iVar3 == 1) {
    iVar3 = param_1[0x52];
    param_1[0x56] = *(int *)(iVar3 + 0x1c);
    param_1[0x57] = *(int *)(iVar3 + 0x20);
    *(undefined4 *)(iVar3 + 0x34) = 1;
    *(undefined4 *)(iVar3 + 0x38) = 1;
    *(undefined4 *)(iVar3 + 0x3c) = 1;
    *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(iVar3 + 0x44) = 1;
    uVar6 = *(uint *)(iVar3 + 0xc);
    uVar4 = *(uint *)(iVar3 + 0x20) / uVar6;
    uVar7 = *(uint *)(iVar3 + 0x20) % uVar6;
    if (uVar7 == 0) {
      uVar7 = uVar6;
    }
    *(uint *)(iVar3 + 0x48) = uVar7;
    param_1[0x58] = 1;
    param_1[0x59] = 0;
  }
  else {
    if ((iVar3 < 1) || (4 < iVar3)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x18;
      *(int *)(*param_1 + 0x18) = param_1[0x51];
      *(undefined4 *)(*param_1 + 0x1c) = 4;
      (**(code **)*param_1)(param_1);
    }
    iVar3 = FUN_00a45f90(param_1[6],param_1[0x4c] * 8);
    param_1[0x56] = iVar3;
    iVar3 = FUN_00a45f90(param_1[7],param_1[0x4d] * 8);
    param_1[0x57] = iVar3;
    iVar3 = 0;
    uVar4 = param_1[0x51];
    param_1[0x58] = 0;
    if (0 < (int)uVar4) {
      do {
        iVar1 = param_1[iVar3 + 0x52];
        uVar6 = *(uint *)(iVar1 + 8);
        uVar7 = *(uint *)(iVar1 + 0xc);
        *(uint *)(iVar1 + 0x34) = uVar6;
        uVar4 = uVar7 * uVar6;
        *(uint *)(iVar1 + 0x38) = uVar7;
        *(uint *)(iVar1 + 0x3c) = uVar4;
        *(uint *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x24) * uVar6;
        uVar5 = *(uint *)(iVar1 + 0x1c) % uVar6;
        if (uVar5 == 0) {
          uVar5 = uVar6;
        }
        *(uint *)(iVar1 + 0x44) = uVar5;
        uVar6 = *(uint *)(iVar1 + 0x20) % uVar7;
        if (uVar6 == 0) {
          uVar6 = uVar7;
        }
        *(uint *)(iVar1 + 0x48) = uVar6;
        if (10 < (int)(param_1[0x58] + uVar4)) {
          *(undefined4 *)(*param_1 + 0x14) = 0xb;
          (**(code **)*param_1)(param_1);
        }
        while (bVar2 = 0 < (int)uVar4, uVar4 = uVar4 - 1, bVar2) {
          iVar1 = param_1[0x58];
          param_1[0x58] = iVar1 + 1;
          param_1[iVar1 + 0x59] = iVar3;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1[0x51]);
    }
  }
  return uVar4;
}



#pragma code_seg(".text$00A3AF60")
void  FUN_00a3af60(int *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  iVar2 = param_1[0x51];
  if (0 < iVar2) {
    iVar5 = 0;
    do {
      iVar1 = param_1[iVar5 + 0x52];
      if (*(int *)(iVar1 + 0x4c) == 0) {
        iVar2 = *(int *)(iVar1 + 0x10);
        if (((iVar2 < 0) || (3 < iVar2)) || ((param_1 + iVar2)[0x29] == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x33;
          *(int *)(*param_1 + 0x18) = iVar2;
          (**(code **)*param_1)(param_1);
        }
        puVar3 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x84);
        puVar6 = (undefined4 *)(param_1 + iVar2)[0x29];
        puVar7 = puVar3;
        for (iVar4 = 0x21; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        *(undefined4 **)(iVar1 + 0x4c) = puVar3;
        iVar2 = param_1[0x51];
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  return;
}



#pragma code_seg(".text$00A3B050")
void  FUN_00a3b050(int param_1)
{
  ((uint (*)())FUN_00a3adc0)(param_1);
  ((uint (*)())FUN_00a3af60)(param_1);
  (*(code*)**(undefined4 **)(param_1 + 0x1b8))(param_1);
  (*(code*)**(undefined4 **)(param_1 + 0x1a8))(param_1);
  **(undefined4 **)(param_1 + 0x1b0) = *(undefined4 *)(*(int *)(param_1 + 0x1a8) + 4);
  return;
}



#pragma code_seg(".text$00A3B090")
void  FUN_00a3b090(int param_1)
{
  **(undefined4 **)(param_1 + 0x1b0) = FUN_00a3b0b0;
  return;
}



#pragma code_seg(".text$00A3B0B0")
int  FUN_00a3b0b0(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x6c];
  if (*(int *)(iVar1 + 0x14) != 0) {
    return 2;
  }
  iVar2 = (**(code **)(param_1[0x6d] + 4))(param_1);
  if (iVar2 == 1) {
    if (*(int *)(iVar1 + 0x18) == 0) {
      if (*(int *)(iVar1 + 0x10) == 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x22;
        (**(code **)*param_1)(param_1);
      }
      ((uint (*)())FUN_00a3b050)(param_1);
    }
    else {
      ((uint (*)())FUN_00a3ab80)(param_1);
      *(undefined4 *)(iVar1 + 0x18) = 0;
    }
  }
  else if (iVar2 == 2) {
    *(undefined4 *)(iVar1 + 0x14) = 1;
    if (*(int *)(iVar1 + 0x18) == 0) {
      if (param_1[0x24] < param_1[0x26]) {
        param_1[0x26] = param_1[0x24];
      }
    }
    else if (*(int *)(param_1[0x6d] + 0x54) != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x3a;
      (**(code **)*param_1)(param_1);
    }
  }
  return iVar2;
}



#pragma code_seg(".text$00A3B170")
void  FUN_00a3b170(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[0x6c];
  *puVar1 = FUN_00a3b0b0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 1;
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)param_1[0x6d])(param_1);
  param_1[0x28] = 0;
  return;
}



/* mac: _jinit_input_controller (mac 00564161, fp) */
#pragma code_seg(".text$00A3B1B0")
void  FUN_00a3b1b0(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code*)**(undefined4 **)(param_1 + 4))(param_1,0,0x1c);
  *(undefined4 **)(param_1 + 0x1b0) = puVar1;
  *puVar1 = FUN_00a3b0b0;
  puVar1[1] = FUN_00a3b170;
  puVar1[2] = FUN_00a3b050;
  puVar1[3] = FUN_00a3b090;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 1;
  return;
}



#pragma code_seg(".text$00A3B200")
undefined4  FUN_00a3b200(int param_1)
{
  int iVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x4c) == 0) && (*(int *)(param_1 + 300) == 0)) {
    if ((*(int *)(param_1 + 0x24) != 3) ||
       (((*(int *)(param_1 + 0x20) != 3 || (*(int *)(param_1 + 0x28) != 2)) ||
        (*(int *)(param_1 + 0x78) != 3)))) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0xd8);
    if (((((*(int *)(iVar1 + 8) != 2) || (*(int *)(iVar1 + 0x5c) != 1)) ||
         (*(int *)(iVar1 + 0xb0) != 1)) ||
        ((2 < *(int *)(iVar1 + 0xc) || (*(int *)(iVar1 + 0x60) != 1)))) ||
       (*(int *)(iVar1 + 0xb4) != 1)) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x138);
    if (((iVar2 == *(int *)(iVar1 + 0x24)) && (iVar2 == *(int *)(iVar1 + 0x78))) &&
       (iVar2 == *(int *)(iVar1 + 0xcc))) {
      return 1;
    }
  }
  return 0;
}



#pragma code_seg(".text$00A3B2A0")
void  FUN_00a3b2a0(int *param_1)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_1[4] != 0xca) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  iVar7 = param_1[0xb];
  uVar1 = param_1[0xc];
  if (uVar1 < (uint)(iVar7 * 8)) {
    if (uVar1 < (uint)(iVar7 * 4)) {
      if (uVar1 < (uint)(iVar7 * 2)) {
        iVar7 = 8;
        param_1[0x1c] = param_1[6];
        param_1[0x1d] = param_1[7];
        param_1[0x4e] = 8;
      }
      else {
        iVar7 = FUN_00a45f90(param_1[6],2);
        param_1[0x1c] = iVar7;
        iVar7 = FUN_00a45f90(param_1[7],2);
        param_1[0x1d] = iVar7;
        iVar7 = 4;
        param_1[0x4e] = 4;
      }
    }
    else {
      iVar7 = FUN_00a45f90(param_1[6],4);
      param_1[0x1c] = iVar7;
      iVar7 = FUN_00a45f90(param_1[7],4);
      param_1[0x1d] = iVar7;
      iVar7 = 2;
      param_1[0x4e] = 2;
    }
  }
  else {
    iVar7 = FUN_00a45f90(param_1[6],8);
    param_1[0x1c] = iVar7;
    iVar7 = FUN_00a45f90(param_1[7],8);
    param_1[0x1d] = iVar7;
    iVar7 = 1;
    param_1[0x4e] = 1;
  }
  iVar4 = 0;
  iVar2 = param_1[0x36];
  iVar6 = param_1[8];
  if (0 < iVar6) {
    do {
      iVar6 = iVar7;
      if (iVar7 < 8) {
        do {
          iVar5 = iVar6 * *(int *)(iVar2 + 8) * 2;
          if ((iVar5 - iVar7 * param_1[0x4c] != 0 && iVar7 * param_1[0x4c] <= iVar5) ||
             (iVar5 = *(int *)(iVar2 + 0xc) * 2 * iVar6,
             iVar5 - iVar7 * param_1[0x4d] != 0 && iVar7 * param_1[0x4d] <= iVar5)) break;
          iVar6 = iVar6 * 2;
        } while (iVar6 < 8);
      }
      *(int *)(iVar2 + 0x24) = iVar6;
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 0x54;
      iVar6 = param_1[8];
      if (iVar6 <= iVar4) goto code_r0x00a3b421;
      iVar7 = param_1[0x4e];
    } while( true );
  }
LAB_00a3b42b:
  iVar7 = 0;
  if (0 < iVar6) {
    do {
      uVar3 = FUN_00a45f90(*(int *)(iVar2 + 8) * *(int *)(iVar2 + 0x24) * param_1[6],
                           param_1[0x4c] * 8);
      *(undefined4 *)(iVar2 + 0x28) = uVar3;
      uVar3 = FUN_00a45f90(*(int *)(iVar2 + 0xc) * *(int *)(iVar2 + 0x24) * param_1[7],
                           param_1[0x4d] * 8);
      *(undefined4 *)(iVar2 + 0x2c) = uVar3;
      iVar2 = iVar2 + 0x54;
      iVar6 = param_1[8];
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
  }
  iVar7 = param_1[10];
  if (iVar7 == 1) {
    iVar6 = 1;
    param_1[0x1e] = 1;
  }
  else if ((iVar7 == 2) || (iVar7 == 3)) {
    iVar6 = 3;
    param_1[0x1e] = 3;
  }
  else if ((iVar7 == 4) || (iVar7 == 5)) {
    iVar6 = 4;
    param_1[0x1e] = 4;
  }
  else {
    param_1[0x1e] = iVar6;
  }
  if (param_1[0x15] != 0) {
    iVar6 = 1;
  }
  param_1[0x1f] = iVar6;
  iVar7 = ((uint (*)())FUN_00a3b200)(param_1);
  if (iVar7 == 0) {
    param_1[0x20] = 1;
  }
  else {
    param_1[0x20] = param_1[0x4d];
  }
  return;
code_r0x00a3b421:
  iVar2 = param_1[0x36];
  goto LAB_00a3b42b;
}



#pragma code_seg(".text$00A3B520")
void  FUN_00a3b520(int param_1)
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  int iStack_1c;
  char cStack_14;
  
  puVar2 = (undefined4 *)(*(code*)**(undefined4 **)(param_1 + 4))(param_1,1,0x580);
  *(undefined4 **)(param_1 + 0x140) = puVar2 + 0x40;
  puVar5 = puVar2;
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  cVar4 = '\x01';
  cStack_14 = '\x02';
  cVar1 = '\x03';
  iStack_1c = 0;
  do {
    *(char *)(iStack_1c + 0x100 + (int)puVar2) = (char)iStack_1c;
    *(char *)(iStack_1c + 0x101 + (int)puVar2) = cVar4;
    *(char *)(iStack_1c + 0x102 + (int)puVar2) = cStack_14;
    cVar4 = cVar4 + '\x04';
    *(char *)(iStack_1c + 0x103 + (int)puVar2) = cVar1;
    cVar1 = cVar1 + '\x04';
    iStack_1c = iStack_1c + 4;
    cStack_14 = cStack_14 + '\x04';
  } while (iStack_1c < 0x100);
  puVar5 = puVar2 + 0x20;
  do {
    *(undefined1 *)(puVar5 + 0x60) = 0xff;
    *(undefined1 *)((int)puVar5 + 0x181) = 0xff;
    *(undefined1 *)((int)puVar5 + 0x182) = 0xff;
    *(undefined1 *)((int)puVar5 + 0x183) = 0xff;
    *(undefined1 *)(puVar5 + 0x61) = 0xff;
    *(undefined1 *)((int)puVar5 + 0x185) = 0xff;
    puVar5 = (undefined4 *)((int)puVar5 + 6);
  } while ((int)puVar5 < (int)(puVar2 + 0x80));
  puVar5 = puVar2 + 0xe0;
  for (iVar3 = 0x60; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  puVar5 = *(undefined4 **)(param_1 + 0x140);
  puVar2 = puVar2 + 0x140;
  for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}



#pragma code_seg(".text$00A3B620")
void  FUN_00a3b620(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = param_1[0x68];
  ((uint (*)())FUN_00a3b2a0)(param_1);
  ((uint (*)())FUN_00a3b520)(param_1);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  uVar2 = ((uint (*)())FUN_00a3b200)(param_1);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  if ((param_1[0x15] == 0) || (param_1[0x10] == 0)) {
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
  }
  if (param_1[0x15] != 0) {
    if (param_1[0x11] != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x2e;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[0x1e] == 3) {
      if (param_1[0x22] == 0) {
        if (param_1[0x17] == 0) {
          iVar3 = 1;
          param_1[0x19] = 1;
        }
        else {
          param_1[0x1b] = 1;
          iVar3 = param_1[0x19];
        }
      }
      else {
        param_1[0x1a] = 1;
        iVar3 = param_1[0x19];
      }
    }
    else {
      iVar3 = 1;
      param_1[0x19] = 1;
      param_1[0x1a] = 0;
      param_1[0x1b] = 0;
      param_1[0x22] = 0;
    }
    if (iVar3 != 0) {
      FUN_00a52ec0(param_1);
      *(int *)(iVar1 + 0x14) = param_1[0x72];
    }
    if ((param_1[0x1b] != 0) || (param_1[0x1a] != 0)) {
      FUN_00a4db10(param_1);
      *(int *)(iVar1 + 0x18) = param_1[0x72];
    }
  }
  if (param_1[0x11] == 0) {
    if (*(int *)(iVar1 + 0x10) == 0) {
      FUN_00a4e0d0(param_1);
      FUN_00a4e8c0(param_1);
    }
    else {
      FUN_00a534e0(param_1);
    }
    FUN_00a4edc0(param_1,param_1[0x1b]);
  }
  FUN_00a4f230(param_1);
  if (param_1[0x38] == 0) {
    if (param_1[0x37] == 0) {
      FUN_00a4fff0(param_1);
    }
    else {
      FUN_00a54580(param_1);
    }
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 1;
    (**(code **)*param_1)(param_1);
  }
  if ((*(int *)(param_1[0x6c] + 0x10) == 0) && (param_1[0x10] == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  FUN_00a51270(param_1,uVar2);
  if (param_1[0x11] == 0) {
    FUN_00a51c40(param_1,0);
  }
  (**(code **)(param_1[1] + 0x18))(param_1);
  (**(code **)(param_1[0x6c] + 8))(param_1);
  if (((param_1[2] != 0) && (param_1[0x10] == 0)) && (*(int *)(param_1[0x6c] + 0x10) != 0)) {
    iVar3 = param_1[8];
    if (param_1[0x37] != 0) {
      iVar3 = iVar3 * 3 + 2;
    }
    *(undefined4 *)(param_1[2] + 4) = 0;
    *(int *)(param_1[2] + 8) = iVar3 * param_1[0x4f];
    *(undefined4 *)(param_1[2] + 0xc) = 0;
    if (param_1[0x1b] == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 3;
    }
    *(undefined4 *)(param_1[2] + 0x10) = uVar2;
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  }
  return;
}



#pragma code_seg(".text$00A3B860")
void  FUN_00a3b860(int *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[0x68];
  if (*(int *)(iVar3 + 8) == 0) {
    if ((param_1[0x15] != 0) && (param_1[0x22] == 0)) {
      if ((param_1[0x17] == 0) || (param_1[0x1b] == 0)) {
        if (param_1[0x19] == 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x2d;
          (**(code **)*param_1)(param_1);
        }
        else {
          param_1[0x72] = *(int *)(iVar3 + 0x14);
        }
      }
      else {
        param_1[0x72] = *(int *)(iVar3 + 0x18);
        *(undefined4 *)(iVar3 + 8) = 1;
      }
    }
    (**(code **)param_1[0x6f])(param_1);
    (**(code **)(param_1[0x6a] + 8))(param_1);
    if (param_1[0x11] == 0) {
      if (*(int *)(iVar3 + 0x10) == 0) {
        (**(code **)param_1[0x71])(param_1);
      }
      (**(code **)param_1[0x70])(param_1);
      if (param_1[0x15] != 0) {
        (**(code **)param_1[0x72])(param_1,*(undefined4 *)(iVar3 + 8));
      }
      if (*(int *)(iVar3 + 8) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 3;
      }
      (**(code **)param_1[0x6b])(param_1,uVar1);
      (**(code **)param_1[0x69])(param_1,0);
    }
  }
  else {
    *(undefined4 *)(iVar3 + 8) = 0;
    (**(code **)param_1[0x72])(param_1,0);
    (**(code **)param_1[0x6b])(param_1,2);
    (**(code **)param_1[0x69])(param_1,2);
  }
  if (param_1[2] != 0) {
    *(undefined4 *)(param_1[2] + 0xc) = *(undefined4 *)(iVar3 + 0xc);
    if (*(int *)(iVar3 + 8) == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = 2;
    }
    *(int *)(param_1[2] + 0x10) = iVar2 + *(int *)(iVar3 + 0xc);
    if ((param_1[0x10] != 0) && (*(int *)(param_1[0x6c] + 0x14) == 0)) {
      if (param_1[0x1b] == 0) {
        iVar3 = 1;
      }
      else {
        iVar3 = 2;
      }
      *(int *)(param_1[2] + 0x10) = *(int *)(param_1[2] + 0x10) + iVar3;
    }
  }
  return;
}



#pragma code_seg(".text$00A3B9E0")
void  FUN_00a3b9e0(int param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1a0);
  if (*(int *)(param_1 + 0x54) != 0) {
    (**(code **)(*(int *)(param_1 + 0x1c8) + 8))(param_1);
  }
  piVar1 = (int *)(iVar2 + 0xc);
  *piVar1 = *piVar1 + 1;
  return;
}



#pragma code_seg(".text$00A3BA10")
void  FUN_00a3ba10(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code*)**(undefined4 **)(param_1 + 4))(param_1,1,0x1c);
  *(undefined4 **)(param_1 + 0x1a0) = puVar1;
  *puVar1 = FUN_00a3b860;
  puVar1[1] = FUN_00a3b9e0;
  puVar1[2] = 0;
  ((uint (*)())FUN_00a3b620)(param_1);
  return;
}



#pragma code_seg(".text$00A3BA50")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a3ba50(int param_1, int param_2)
{
  double dVar1;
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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  int iVar44;
  uint uVar45;
  float local_2c4;
  float local_2c0;
  float local_2bc [6];
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_284;
  float local_280;
  float local_27c;
  float local_264;
  float local_260;
  float local_25c;
  float local_244;
  float local_240;
  float local_23c;
  float local_224;
  float local_220;
  float local_21c;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1c4 [64];
  undefined8 local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  
  ((uint (*)())FUN_00a407f0)(param_1,&local_2c4);
  ((uint (*)())FUN_00a407f0)(param_1 + 4,&local_2c0);
  ((uint (*)())FUN_00a407f0)(param_1 + 8,local_2bc);
  fVar8 = *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0xec);
  fVar2 = *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0xcc);
  fVar4 = *(float *)(param_1 + 0x4c) + *(float *)(param_1 + 0xac);
  fVar3 = fVar4 + fVar2;
  fVar5 = *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x8c);
  local_b0 = fVar5 + fVar8;
  fVar8 = fVar8 - fVar5;
  fVar4 = ((fVar2 - fVar4) + fVar8) * _DAT_00bae3a0;
  fVar2 = fVar3 + local_b0;
  local_b0 = local_b0 - fVar3;
  local_b8 = fVar4 + fVar8;
  fVar8 = fVar8 - fVar4;
  fVar3 = *(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0xac);
  fVar5 = (*(float *)(param_1 + 0x6c) - *(float *)(param_1 + 0x8c)) + fVar3;
  fVar6 = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0xcc);
  fVar3 = (fVar3 + fVar6) * _DAT_00bae3a0;
  fVar31 = *(float *)(param_1 + 0xc) - *(float *)(param_1 + 0xec);
  fVar6 = fVar6 + fVar31;
  fVar4 = (fVar5 - fVar6) * _DAT_00bae3a4;
  fVar5 = _DAT_00bae3a8 * fVar5 + fVar4;
  fVar4 = fVar6 * _DAT_00bae3ac + fVar4;
  local_ac = _DAT_00bae3ac;
  local_b4 = fVar31 + fVar3;
  fVar31 = fVar31 - fVar3;
  local_bc = fVar31 + fVar5;
  fVar31 = fVar31 - fVar5;
  fVar30 = local_b4 + fVar4;
  local_b4 = local_b4 - fVar4;
  fVar37 = *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0xf0);
  fVar5 = *(float *)(param_1 + 0x30) + *(float *)(param_1 + 0xd0);
  fVar6 = *(float *)(param_1 + 0x50) + *(float *)(param_1 + 0xb0);
  fVar4 = fVar6 + fVar5;
  fVar3 = *(float *)(param_1 + 0x70) + *(float *)(param_1 + 0x90);
  fVar38 = fVar3 + fVar37;
  fVar37 = fVar37 - fVar3;
  fVar3 = ((fVar5 - fVar6) + fVar37) * _DAT_00bae3a0;
  fVar39 = fVar4 + fVar38;
  fVar38 = fVar38 - fVar4;
  fVar36 = fVar3 + fVar37;
  fVar37 = fVar37 - fVar3;
  fVar3 = *(float *)(param_1 + 0x50) - *(float *)(param_1 + 0xb0);
  fVar5 = (*(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x90)) + fVar3;
  fVar6 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0xd0);
  fVar3 = (fVar3 + fVar6) * _DAT_00bae3a0;
  fVar28 = *(float *)(param_1 + 0x10) - *(float *)(param_1 + 0xf0);
  fVar6 = fVar6 + fVar28;
  fVar4 = (fVar5 - fVar6) * _DAT_00bae3a4;
  fVar5 = fVar5 * _DAT_00bae3a8 + fVar4;
  fVar4 = fVar6 * _DAT_00bae3ac + fVar4;
  fVar27 = fVar28 + fVar3;
  fVar28 = fVar28 - fVar3;
  fVar29 = fVar28 + fVar5;
  fVar28 = fVar28 - fVar5;
  fVar26 = fVar27 + fVar4;
  fVar27 = fVar27 - fVar4;
  fVar41 = *(float *)(param_1 + 0x14) + *(float *)(param_1 + 0xf4);
  fVar5 = *(float *)(param_1 + 0x34) + *(float *)(param_1 + 0xd4);
  fVar6 = *(float *)(param_1 + 0x54) + *(float *)(param_1 + 0xb4);
  fVar4 = fVar6 + fVar5;
  fVar3 = *(float *)(param_1 + 0x74) + *(float *)(param_1 + 0x94);
  fVar42 = fVar3 + fVar41;
  fVar41 = fVar41 - fVar3;
  fVar3 = ((fVar5 - fVar6) + fVar41) * _DAT_00bae3a0;
  fVar43 = fVar4 + fVar42;
  fVar42 = fVar42 - fVar4;
  fVar40 = fVar3 + fVar41;
  fVar41 = fVar41 - fVar3;
  fVar3 = *(float *)(param_1 + 0x54) - *(float *)(param_1 + 0xb4);
  fVar5 = (*(float *)(param_1 + 0x74) - *(float *)(param_1 + 0x94)) + fVar3;
  fVar6 = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0xd4);
  fVar3 = (fVar3 + fVar6) * _DAT_00bae3a0;
  fVar24 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 0xf4);
  fVar6 = fVar6 + fVar24;
  fVar4 = (fVar5 - fVar6) * _DAT_00bae3a4;
  fVar5 = fVar5 * _DAT_00bae3a8 + fVar4;
  fVar4 = fVar6 * _DAT_00bae3ac + fVar4;
  fVar23 = fVar24 + fVar3;
  fVar24 = fVar24 - fVar3;
  fVar25 = fVar24 + fVar5;
  fVar24 = fVar24 - fVar5;
  fVar22 = fVar23 + fVar4;
  fVar23 = fVar23 - fVar4;
  fVar33 = *(float *)(param_1 + 0x18) + *(float *)(param_1 + 0xf8);
  fVar5 = *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0xd8);
  fVar6 = *(float *)(param_1 + 0x58) + *(float *)(param_1 + 0xb8);
  fVar4 = fVar6 + fVar5;
  fVar3 = *(float *)(param_1 + 0x78) + *(float *)(param_1 + 0x98);
  fVar34 = fVar3 + fVar33;
  fVar33 = fVar33 - fVar3;
  fVar3 = ((fVar5 - fVar6) + fVar33) * _DAT_00bae3a0;
  fVar35 = fVar4 + fVar34;
  fVar34 = fVar34 - fVar4;
  fVar32 = fVar3 + fVar33;
  fVar33 = fVar33 - fVar3;
  fVar3 = *(float *)(param_1 + 0x58) - *(float *)(param_1 + 0xb8);
  fVar5 = (*(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x98)) + fVar3;
  fVar6 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0xd8);
  fVar3 = (fVar3 + fVar6) * _DAT_00bae3a0;
  fVar20 = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0xf8);
  fVar6 = fVar6 + fVar20;
  fVar4 = (fVar5 - fVar6) * _DAT_00bae3a4;
  fVar5 = fVar5 * _DAT_00bae3a8 + fVar4;
  fVar4 = fVar6 * _DAT_00bae3ac + fVar4;
  fVar19 = fVar20 + fVar3;
  fVar20 = fVar20 - fVar3;
  fVar21 = fVar20 + fVar5;
  fVar20 = fVar20 - fVar5;
  fVar18 = fVar19 + fVar4;
  fVar19 = fVar19 - fVar4;
  fVar12 = *(float *)(param_1 + 0x1c) + *(float *)(param_1 + 0xfc);
  fVar4 = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0xdc);
  fVar3 = *(float *)(param_1 + 0x5c) + *(float *)(param_1 + 0xbc);
  fVar6 = fVar3 + fVar4;
  fVar5 = *(float *)(param_1 + 0x7c) + *(float *)(param_1 + 0x9c);
  fVar11 = fVar5 + fVar12;
  fVar12 = fVar12 - fVar5;
  fVar3 = ((fVar4 - fVar3) + fVar12) * _DAT_00bae3a0;
  fVar10 = fVar6 + fVar11;
  fVar11 = fVar11 - fVar6;
  fVar13 = fVar3 + fVar12;
  fVar12 = fVar12 - fVar3;
  fVar3 = *(float *)(param_1 + 0x5c) - *(float *)(param_1 + 0xbc);
  fVar4 = (*(float *)(param_1 + 0x7c) - *(float *)(param_1 + 0x9c)) + fVar3;
  fVar6 = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0xdc);
  fVar3 = (fVar3 + fVar6) * _DAT_00bae3a0;
  fVar15 = *(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0xfc);
  fVar6 = fVar6 + fVar15;
  fVar5 = (fVar4 - fVar6) * _DAT_00bae3a4;
  fVar4 = fVar4 * _DAT_00bae3a8 + fVar5;
  fVar14 = fVar15 + fVar3;
  fVar5 = fVar6 * _DAT_00bae3ac + fVar5;
  fVar15 = fVar15 - fVar3;
  fVar16 = fVar15 + fVar4;
  fVar15 = fVar15 - fVar4;
  fVar17 = fVar14 + fVar5;
  fVar14 = fVar14 - fVar5;
  fVar5 = fVar10 + local_2c4;
  fVar9 = fVar35 + local_2c0;
  fVar6 = fVar43 + local_2bc[0];
  fVar7 = fVar6 + fVar9;
  fVar3 = fVar39 + fVar2;
  fVar4 = fVar3 + fVar5;
  fVar5 = fVar5 - fVar3;
  fVar3 = ((fVar9 - fVar6) + fVar5) * _DAT_00bae3a0;
  local_1c4[0] = fVar7 + fVar4;
  local_1c4[4] = fVar4 - fVar7;
  local_1c4[2] = fVar3 + fVar5;
  local_1c4[6] = fVar5 - fVar3;
  local_2bc[0] = local_2bc[0] - fVar43;
  fVar5 = (fVar2 - fVar39) + local_2bc[0];
  local_2c0 = local_2c0 - fVar35;
  fVar2 = (local_2bc[0] + local_2c0) * _DAT_00bae3a0;
  local_2c4 = local_2c4 - fVar10;
  local_2c0 = local_2c0 + local_2c4;
  fVar3 = local_2c4 + fVar2;
  fVar4 = (fVar5 - local_2c0) * _DAT_00bae3a4;
  local_2c4 = local_2c4 - fVar2;
  fVar2 = fVar5 * _DAT_00bae3a8 + fVar4;
  fVar4 = local_2c0 * _DAT_00bae3ac + fVar4;
  local_1c4[5] = local_2c4 + fVar2;
  local_1c4[1] = fVar3 + fVar4;
  local_1c4[7] = fVar3 - fVar4;
  local_1c4[3] = local_2c4 - fVar2;
  fVar4 = fVar17 + local_2a4;
  fVar7 = fVar18 + local_2a0;
  fVar5 = fVar22 + local_29c;
  fVar2 = fVar26 + fVar30;
  fVar3 = fVar2 + fVar4;
  fVar6 = fVar5 + fVar7;
  fVar4 = fVar4 - fVar2;
  fVar2 = ((fVar7 - fVar5) + fVar4) * _DAT_00bae3a0;
  local_1c4[8] = fVar6 + fVar3;
  local_1c4[0xc] = fVar3 - fVar6;
  local_1c4[10] = fVar2 + fVar4;
  local_1c4[0xe] = fVar4 - fVar2;
  local_29c = local_29c - fVar22;
  fVar4 = (fVar30 - fVar26) + local_29c;
  local_2a0 = local_2a0 - fVar18;
  fVar2 = _DAT_00bae3a0 * (local_29c + local_2a0);
  local_2a4 = local_2a4 - fVar17;
  local_2a0 = local_2a0 + local_2a4;
  fVar5 = (fVar4 - local_2a0) * _DAT_00bae3a4;
  fVar3 = local_2a4 + fVar2;
  fVar4 = fVar4 * _DAT_00bae3a8 + fVar5;
  local_2a4 = local_2a4 - fVar2;
  fVar5 = local_2a0 * _DAT_00bae3ac + fVar5;
  local_1c4[0xd] = local_2a4 + fVar4;
  local_1c4[9] = fVar3 + fVar5;
  local_1c4[0xf] = fVar3 - fVar5;
  local_1c4[0xb] = local_2a4 - fVar4;
  fVar2 = fVar13 + local_284;
  fVar7 = fVar32 + local_280;
  iVar44 = 0;
  fVar5 = fVar40 + local_27c;
  fVar6 = fVar5 + fVar7;
  fVar4 = fVar36 + local_b8;
  fVar3 = fVar4 + fVar2;
  fVar2 = fVar2 - fVar4;
  fVar4 = ((fVar7 - fVar5) + fVar2) * _DAT_00bae3a0;
  local_1c4[0x10] = fVar6 + fVar3;
  local_1c4[0x14] = fVar3 - fVar6;
  local_1c4[0x12] = fVar4 + fVar2;
  local_1c4[0x16] = fVar2 - fVar4;
  local_27c = local_27c - fVar40;
  fVar4 = (local_b8 - fVar36) + local_27c;
  local_280 = local_280 - fVar32;
  fVar2 = (local_27c + local_280) * _DAT_00bae3a0;
  local_284 = local_284 - fVar13;
  local_280 = local_280 + local_284;
  fVar5 = (fVar4 - local_280) * _DAT_00bae3a4;
  fVar3 = local_284 + fVar2;
  fVar4 = fVar4 * _DAT_00bae3a8 + fVar5;
  local_284 = local_284 - fVar2;
  fVar5 = local_280 * _DAT_00bae3ac + fVar5;
  local_1c4[0x15] = local_284 + fVar4;
  local_1c4[0x11] = fVar3 + fVar5;
  local_1c4[0x17] = fVar3 - fVar5;
  local_1c4[0x13] = local_284 - fVar4;
  fVar3 = fVar15 + local_264;
  fVar6 = fVar20 + local_260;
  fVar7 = fVar24 + local_25c;
  fVar2 = fVar28 + fVar31;
  fVar5 = fVar2 + fVar3;
  fVar4 = fVar7 + fVar6;
  fVar3 = fVar3 - fVar2;
  fVar2 = ((fVar6 - fVar7) + fVar3) * _DAT_00bae3a0;
  local_1c4[0x18] = fVar4 + fVar5;
  local_1c4[0x1c] = fVar5 - fVar4;
  local_1c4[0x1a] = fVar2 + fVar3;
  local_1c4[0x1e] = fVar3 - fVar2;
  local_25c = local_25c - fVar24;
  fVar4 = (fVar31 - fVar28) + local_25c;
  local_260 = local_260 - fVar20;
  fVar2 = (local_25c + local_260) * _DAT_00bae3a0;
  local_264 = local_264 - fVar15;
  local_260 = local_260 + local_264;
  fVar5 = (fVar4 - local_260) * _DAT_00bae3a4;
  fVar3 = local_264 + fVar2;
  fVar4 = fVar4 * _DAT_00bae3a8 + fVar5;
  local_264 = local_264 - fVar2;
  fVar5 = local_260 * _DAT_00bae3ac + fVar5;
  local_1c4[0x1d] = local_264 + fVar4;
  local_1c4[0x19] = fVar3 + fVar5;
  local_1c4[0x1f] = fVar3 - fVar5;
  local_1c4[0x1b] = local_264 - fVar4;
  fVar3 = fVar11 + local_244;
  fVar6 = fVar34 + local_240;
  fVar7 = fVar42 + local_23c;
  fVar2 = fVar38 + local_b0;
  fVar5 = fVar2 + fVar3;
  fVar4 = fVar7 + fVar6;
  fVar3 = fVar3 - fVar2;
  fVar2 = ((fVar6 - fVar7) + fVar3) * _DAT_00bae3a0;
  local_1c4[0x20] = fVar4 + fVar5;
  local_1c4[0x24] = fVar5 - fVar4;
  local_1c4[0x22] = fVar2 + fVar3;
  local_1c4[0x26] = fVar3 - fVar2;
  local_23c = local_23c - fVar42;
  fVar4 = (local_b0 - fVar38) + local_23c;
  local_240 = local_240 - fVar34;
  fVar2 = (local_23c + local_240) * _DAT_00bae3a0;
  local_244 = local_244 - fVar11;
  local_240 = local_240 + local_244;
  fVar5 = (fVar4 - local_240) * _DAT_00bae3a4;
  fVar3 = local_244 + fVar2;
  fVar4 = fVar4 * _DAT_00bae3a8 + fVar5;
  local_244 = local_244 - fVar2;
  fVar5 = local_240 * _DAT_00bae3ac + fVar5;
  local_1c4[0x25] = local_244 + fVar4;
  local_1c4[0x21] = fVar3 + fVar5;
  local_1c4[0x27] = fVar3 - fVar5;
  local_1c4[0x23] = local_244 - fVar4;
  fVar3 = fVar16 + local_224;
  fVar6 = fVar21 + local_220;
  fVar7 = fVar25 + local_21c;
  fVar2 = fVar29 + local_bc;
  fVar5 = fVar2 + fVar3;
  fVar4 = fVar7 + fVar6;
  fVar3 = fVar3 - fVar2;
  fVar2 = ((fVar6 - fVar7) + fVar3) * _DAT_00bae3a0;
  local_1c4[0x28] = fVar4 + fVar5;
  local_1c4[0x2c] = fVar5 - fVar4;
  local_1c4[0x2a] = fVar2 + fVar3;
  local_1c4[0x2e] = fVar3 - fVar2;
  local_21c = local_21c - fVar25;
  fVar4 = (local_bc - fVar29) + local_21c;
  local_220 = local_220 - fVar21;
  fVar2 = (local_21c + local_220) * _DAT_00bae3a0;
  local_224 = local_224 - fVar16;
  local_220 = local_220 + local_224;
  fVar5 = (fVar4 - local_220) * _DAT_00bae3a4;
  fVar3 = local_224 + fVar2;
  fVar4 = fVar4 * _DAT_00bae3a8 + fVar5;
  local_224 = local_224 - fVar2;
  fVar5 = local_220 * _DAT_00bae3ac + fVar5;
  local_1c4[0x2d] = local_224 + fVar4;
  local_1c4[0x29] = fVar3 + fVar5;
  local_1c4[0x2f] = fVar3 - fVar5;
  local_1c4[0x2b] = local_224 - fVar4;
  fVar3 = fVar12 + local_204;
  fVar6 = fVar33 + local_200;
  fVar7 = fVar41 + local_1fc;
  fVar2 = fVar37 + fVar8;
  fVar5 = fVar2 + fVar3;
  fVar4 = fVar7 + fVar6;
  fVar3 = fVar3 - fVar2;
  fVar2 = ((fVar6 - fVar7) + fVar3) * _DAT_00bae3a0;
  local_1c4[0x30] = fVar4 + fVar5;
  local_1c4[0x34] = fVar5 - fVar4;
  local_1c4[0x32] = fVar2 + fVar3;
  local_1c4[0x36] = fVar3 - fVar2;
  local_1fc = local_1fc - fVar41;
  fVar4 = (fVar8 - fVar37) + local_1fc;
  local_200 = local_200 - fVar33;
  fVar2 = (local_1fc + local_200) * _DAT_00bae3a0;
  local_204 = local_204 - fVar12;
  local_200 = local_200 + local_204;
  fVar5 = (fVar4 - local_200) * _DAT_00bae3a4;
  fVar3 = local_204 + fVar2;
  fVar4 = fVar4 * _DAT_00bae3a8 + fVar5;
  local_204 = local_204 - fVar2;
  fVar5 = local_200 * _DAT_00bae3ac + fVar5;
  local_1c4[0x35] = local_204 + fVar4;
  local_1c4[0x31] = fVar3 + fVar5;
  local_1c4[0x37] = fVar3 - fVar5;
  local_1c4[0x33] = local_204 - fVar4;
  fVar3 = fVar14 + local_1e4;
  fVar6 = fVar19 + local_1e0;
  fVar7 = fVar23 + local_1dc;
  fVar2 = fVar27 + local_b4;
  fVar5 = fVar2 + fVar3;
  fVar4 = fVar7 + fVar6;
  fVar3 = fVar3 - fVar2;
  fVar2 = ((fVar6 - fVar7) + fVar3) * _DAT_00bae3a0;
  local_1c4[0x38] = fVar4 + fVar5;
  local_1c4[0x3c] = fVar5 - fVar4;
  local_1c4[0x3a] = fVar2 + fVar3;
  local_1c4[0x3e] = fVar3 - fVar2;
  local_1dc = local_1dc - fVar23;
  fVar3 = (local_b4 - fVar27) + local_1dc;
  local_1e0 = local_1e0 - fVar19;
  fVar2 = (local_1dc + local_1e0) * _DAT_00bae3a0;
  local_1e4 = local_1e4 - fVar14;
  local_1e0 = local_1e0 + local_1e4;
  fVar5 = (fVar3 - local_1e0) * _DAT_00bae3a4;
  fVar4 = fVar3 * _DAT_00bae3a8 + fVar5;
  fVar5 = local_1e0 * _DAT_00bae3ac + fVar5;
  fVar3 = local_1e4 + fVar2;
  local_1e4 = local_1e4 - fVar2;
  local_1c4[0x3d] = local_1e4 + fVar4;
  local_1c4[0x39] = fVar3 + fVar5;
  local_1c4[0x3f] = fVar3 - fVar5;
  local_1c4[0x3b] = local_1e4 - fVar4;
  do {
    dVar1 = (double)(*(float *)((int)local_1c4 + iVar44) * *(float *)((int)&DAT_00bae2a0 + iVar44) +
                    _DAT_00bbe840);
    local_c4 = dVar1;
    (*(uint*)((char*)&local_c4+0)) = SUB84(dVar1,0);
    (*(uint*)((char*)&local_c4+4)) = (uint)((ulonglong)dVar1 >> 0x20);
    uVar45 = (*(uint*)((char*)&local_c4+4)) >> 0x14 & 0x7ff;
    if (uVar45 < 0x3ff) {
      uVar45 = 0;
    }
    else {
      uVar45 = ((*(uint*)((char*)&local_c4+4)) << 0xb | (uint)local_c4 >> 0x15 | 0x80000000) >>
               (0x1eU - (char)uVar45 & 0x1f);
      if ((longlong)dVar1 < 0) {
        uVar45 = -uVar45;
      }
    }
    *(uint *)(iVar44 + param_2) = uVar45;
    dVar1 = (double)(*(float *)((int)local_1c4 + iVar44 + 4) *
                     *(float *)((int)&DAT_00bae2a4 + iVar44) + _DAT_00bbe840);
    local_c4 = dVar1;
    (*(uint*)((char*)&local_c4+0)) = SUB84(dVar1,0);
    (*(uint*)((char*)&local_c4+4)) = (uint)((ulonglong)dVar1 >> 0x20);
    uVar45 = (*(uint*)((char*)&local_c4+4)) >> 0x14 & 0x7ff;
    if (uVar45 < 0x3ff) {
      uVar45 = 0;
    }
    else {
      uVar45 = ((*(uint*)((char*)&local_c4+4)) << 0xb | (uint)local_c4 >> 0x15 | 0x80000000) >>
               (0x1eU - (char)uVar45 & 0x1f);
      if ((longlong)dVar1 < 0) {
        uVar45 = -uVar45;
      }
    }
    *(uint *)(iVar44 + 4 + param_2) = uVar45;
    dVar1 = (double)(*(float *)((int)local_1c4 + iVar44 + 8) *
                     *(float *)((int)&DAT_00bae2a8 + iVar44) + _DAT_00bbe840);
    local_c4 = dVar1;
    (*(uint*)((char*)&local_c4+0)) = SUB84(dVar1,0);
    (*(uint*)((char*)&local_c4+4)) = (uint)((ulonglong)dVar1 >> 0x20);
    uVar45 = (*(uint*)((char*)&local_c4+4)) >> 0x14 & 0x7ff;
    if (uVar45 < 0x3ff) {
      uVar45 = 0;
    }
    else {
      uVar45 = ((*(uint*)((char*)&local_c4+4)) << 0xb | (uint)local_c4 >> 0x15 | 0x80000000) >>
               (0x1eU - (char)uVar45 & 0x1f);
      if ((longlong)dVar1 < 0) {
        uVar45 = -uVar45;
      }
    }
    *(uint *)(iVar44 + 8 + param_2) = uVar45;
    dVar1 = (double)(*(float *)((int)local_1c4 + iVar44 + 0xc) *
                     *(float *)((int)&DAT_00bae2ac + iVar44) + _DAT_00bbe840);
    local_c4 = dVar1;
    (*(uint*)((char*)&local_c4+0)) = SUB84(dVar1,0);
    (*(uint*)((char*)&local_c4+4)) = (uint)((ulonglong)dVar1 >> 0x20);
    uVar45 = (*(uint*)((char*)&local_c4+4)) >> 0x14 & 0x7ff;
    if (uVar45 < 0x3ff) {
      uVar45 = 0;
    }
    else {
      uVar45 = ((*(uint*)((char*)&local_c4+4)) << 0xb | (uint)local_c4 >> 0x15 | 0x80000000) >>
               (0x1eU - (char)uVar45 & 0x1f);
      if ((longlong)dVar1 < 0) {
        uVar45 = -uVar45;
      }
    }
    *(uint *)(iVar44 + 0xc + param_2) = uVar45;
    dVar1 = (double)(*(float *)((int)local_1c4 + iVar44 + 0x10) *
                     *(float *)((int)&DAT_00bae2b0 + iVar44) + _DAT_00bbe840);
    local_c4 = dVar1;
    (*(uint*)((char*)&local_c4+0)) = SUB84(dVar1,0);
    (*(uint*)((char*)&local_c4+4)) = (uint)((ulonglong)dVar1 >> 0x20);
    uVar45 = (*(uint*)((char*)&local_c4+4)) >> 0x14 & 0x7ff;
    if (uVar45 < 0x3ff) {
      uVar45 = 0;
    }
    else {
      uVar45 = ((*(uint*)((char*)&local_c4+4)) << 0xb | (uint)local_c4 >> 0x15 | 0x80000000) >>
               (0x1eU - (char)uVar45 & 0x1f);
      if ((longlong)dVar1 < 0) {
        uVar45 = -uVar45;
      }
    }
    *(uint *)(iVar44 + 0x10 + param_2) = uVar45;
    dVar1 = (double)(*(float *)((int)local_1c4 + iVar44 + 0x14) *
                     *(float *)((int)&DAT_00bae2b4 + iVar44) + _DAT_00bbe840);
    local_c4 = dVar1;
    (*(uint*)((char*)&local_c4+0)) = SUB84(dVar1,0);
    (*(uint*)((char*)&local_c4+4)) = (uint)((ulonglong)dVar1 >> 0x20);
    uVar45 = (*(uint*)((char*)&local_c4+4)) >> 0x14 & 0x7ff;
    if (uVar45 < 0x3ff) {
      uVar45 = 0;
    }
    else {
      uVar45 = ((*(uint*)((char*)&local_c4+4)) << 0xb | (uint)local_c4 >> 0x15 | 0x80000000) >>
               (0x1eU - (char)uVar45 & 0x1f);
      if ((longlong)dVar1 < 0) {
        uVar45 = -uVar45;
      }
    }
    *(uint *)(iVar44 + 0x14 + param_2) = uVar45;
    dVar1 = (double)(*(float *)((int)local_1c4 + iVar44 + 0x18) *
                     *(float *)((int)&DAT_00bae2b8 + iVar44) + _DAT_00bbe840);
    local_c4 = dVar1;
    (*(uint*)((char*)&local_c4+0)) = SUB84(dVar1,0);
    (*(uint*)((char*)&local_c4+4)) = (uint)((ulonglong)dVar1 >> 0x20);
    uVar45 = (*(uint*)((char*)&local_c4+4)) >> 0x14 & 0x7ff;
    if (uVar45 < 0x3ff) {
      uVar45 = 0;
    }
    else {
      uVar45 = ((*(uint*)((char*)&local_c4+4)) << 0xb | (uint)local_c4 >> 0x15 | 0x80000000) >>
               (0x1eU - (char)uVar45 & 0x1f);
      if ((longlong)dVar1 < 0) {
        uVar45 = -uVar45;
      }
    }
    *(uint *)(iVar44 + 0x18 + param_2) = uVar45;
    dVar1 = (double)(*(float *)((int)local_1c4 + iVar44 + 0x1c) *
                     *(float *)((int)&DAT_00bae2bc + iVar44) + _DAT_00bbe840);
    local_c4 = dVar1;
    (*(uint*)((char*)&local_c4+0)) = SUB84(dVar1,0);
    (*(uint*)((char*)&local_c4+4)) = (uint)((ulonglong)dVar1 >> 0x20);
    uVar45 = (*(uint*)((char*)&local_c4+4)) >> 0x14 & 0x7ff;
    if (uVar45 < 0x3ff) {
      uVar45 = 0;
    }
    else {
      uVar45 = ((*(uint*)((char*)&local_c4+4)) << 0xb | (uint)local_c4 >> 0x15 | 0x80000000) >>
               (0x1eU - (char)uVar45 & 0x1f);
      if ((longlong)dVar1 < 0) {
        uVar45 = -uVar45;
      }
    }
    *(uint *)(iVar44 + 0x1c + param_2) = uVar45;
    iVar44 = iVar44 + 0x20;
  } while (iVar44 < 0x100);
  return;
}



#pragma code_seg(".text$00A3CC60")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a3cc60(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  float local_238 [64];
  float afStack_138 [64];
  undefined8 local_38;
  uint local_30;
  int local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  
  fVar4 = _DAT_00bbe868;
  fVar3 = _DAT_00bbe85c;
  fVar2 = _DAT_00bbe858;
  fVar1 = _DAT_00bbe854;
  local_20 = param_3 << 8;
  local_14 = 0;
  do {
    iVar8 = 0;
    local_28 = local_14;
    do {
      iVar11 = local_20;
      uVar10 = *(uint *)(param_1 + iVar8 * 4);
      fVar7 = (float)(uVar10 >> 0x10 & 0xff);
      fVar6 = (float)(uVar10 & 0xff) * _DAT_00bbe860 +
              (float)(uVar10 >> 8 & 0xff) * _DAT_00bbe864 + fVar7 * fVar4;
      dVar5 = (double)(fVar6 * _DAT_00bbe850 + fVar1);
      (*(uint*)((char*)&local_38+0)) = SUB84(dVar5,0);
      (*(uint*)((char*)&local_38+4)) = (uint)((ulonglong)dVar5 >> 0x20);
      uVar9 = (*(uint*)((char*)&local_38+4)) >> 0x14 & 0x7ff;
      if (uVar9 < 0x3ff) {
        local_18 = 0;
      }
      else {
        local_18 = ((*(uint*)((char*)&local_38+4)) << 0xb | (uint)local_38 >> 0x15 | 0x80000000) >>
                   (0x1eU - (char)uVar9 & 0x1f);
        if ((longlong)dVar5 < 0) {
          local_18 = -local_18;
        }
      }
      dVar5 = (double)(((float)(uVar10 & 0xff) - fVar6) * fVar3 * _DAT_00bbe848 + _DAT_00bbe84c);
      (*(uint*)((char*)&local_38+0)) = SUB84(dVar5,0);
      (*(uint*)((char*)&local_38+4)) = (uint)((ulonglong)dVar5 >> 0x20);
      uVar10 = (*(uint*)((char*)&local_38+4)) >> 0x14 & 0x7ff;
      if (uVar10 < 0x3ff) {
        uVar10 = 0;
      }
      else {
        uVar10 = ((*(uint*)((char*)&local_38+4)) << 0xb | (uint)local_38 >> 0x15 | 0x80000000) >>
                 (0x1eU - (char)uVar10 & 0x1f);
        if ((longlong)dVar5 < 0) {
          uVar10 = -uVar10;
        }
      }
      dVar5 = (double)((fVar7 - fVar6) * fVar2 * _DAT_00bbe848 + _DAT_00bbe84c);
      local_38 = dVar5;
      (*(uint*)((char*)&local_38+0)) = SUB84(dVar5,0);
      (*(uint*)((char*)&local_38+4)) = (uint)((ulonglong)dVar5 >> 0x20);
      local_24 = (uint)local_38;
      uVar9 = (*(uint*)((char*)&local_38+4)) >> 0x14 & 0x7ff;
      if (uVar9 < 0x3ff) {
        local_1c = 0;
      }
      else {
        local_1c = ((*(uint*)((char*)&local_38+4)) << 0xb | (uint)local_38 >> 0x15 | 0x80000000) >>
                   (0x1eU - (char)uVar9 & 0x1f);
        if ((longlong)dVar5 < 0) {
          local_1c = -local_1c;
        }
      }
      *(float *)(&DAT_00bae3c0 + iVar8 * 4 + local_20) = (float)(int)local_18;
      fVar6 = _DAT_00bbe844;
      iVar8 = iVar8 + 1;
      *(float *)((int)local_238 + local_14) = (float)(int)uVar10;
      local_30 = local_1c;
      *(float *)((int)afStack_138 + local_14) = (float)(int)local_1c;
      local_14 = local_14 + 4;
    } while (iVar8 < 8);
    param_1 = param_1 + param_2 * 4;
    local_14 = local_28 + 0x20;
    local_20 = iVar11 + 0x20;
  } while (local_14 < 0x100);
  iVar8 = param_4 * 0x20 + param_5 * 4;
  iVar12 = 0;
  iVar11 = iVar8;
  while( true ) {
    fVar1 = *(float *)((int)afStack_138 + iVar12);
    fVar2 = *(float *)((int)afStack_138 + iVar12 + 4);
    fVar3 = *(float *)((int)afStack_138 + iVar12 + 0x20);
    fVar4 = *(float *)((int)afStack_138 + iVar12 + 0x24);
    *(float *)(&DAT_00bae7c0 + iVar11) =
         (*(float *)((int)local_238 + iVar12) + *(float *)((int)local_238 + iVar12 + 4) +
          *(float *)((int)local_238 + iVar12 + 0x20) + *(float *)((int)local_238 + iVar12 + 0x24)) *
         fVar6;
    *(float *)(&DAT_00bae8c0 + iVar11) = (fVar1 + fVar2 + fVar3 + fVar4) * fVar6;
    fVar1 = *(float *)((int)afStack_138 + iVar12 + 8);
    fVar2 = *(float *)((int)afStack_138 + iVar12 + 0xc);
    fVar3 = *(float *)((int)afStack_138 + iVar12 + 0x28);
    fVar4 = *(float *)((int)afStack_138 + iVar12 + 0x2c);
    *(float *)(&DAT_00bae7c4 + iVar11) =
         (*(float *)((int)local_238 + iVar12 + 8) + *(float *)((int)local_238 + iVar12 + 0xc) +
          *(float *)((int)local_238 + iVar12 + 0x28) + *(float *)((int)local_238 + iVar12 + 0x2c)) *
         fVar6;
    *(float *)(&DAT_00bae8c4 + iVar11) = (fVar1 + fVar2 + fVar3 + fVar4) * fVar6;
    fVar1 = *(float *)((int)afStack_138 + iVar12 + 0x10);
    fVar2 = *(float *)((int)afStack_138 + iVar12 + 0x14);
    fVar3 = *(float *)((int)afStack_138 + iVar12 + 0x30);
    fVar4 = *(float *)((int)afStack_138 + iVar12 + 0x34);
    *(float *)(&DAT_00bae7c8 + iVar11) =
         (*(float *)((int)local_238 + iVar12 + 0x10) + *(float *)((int)local_238 + iVar12 + 0x14) +
          *(float *)((int)local_238 + iVar12 + 0x30) + *(float *)((int)local_238 + iVar12 + 0x34)) *
         fVar6;
    *(float *)(&DAT_00bae8c8 + iVar11) = (fVar1 + fVar2 + fVar3 + fVar4) * fVar6;
    fVar1 = (*(float *)((int)local_238 + iVar12 + 0x18) + *(float *)((int)local_238 + iVar12 + 0x1c)
             + *(float *)((int)local_238 + iVar12 + 0x38) +
            *(float *)((int)local_238 + iVar12 + 0x3c)) * fVar6;
    fVar2 = (*(float *)((int)afStack_138 + iVar12 + 0x18) +
             *(float *)((int)afStack_138 + iVar12 + 0x1c) +
             *(float *)((int)afStack_138 + iVar12 + 0x38) +
            *(float *)((int)afStack_138 + iVar12 + 0x3c)) * fVar6;
    iVar12 = iVar12 + 0x40;
    if (iVar8 + 0x80 <= iVar11 + 0x20) break;
    *(float *)(&DAT_00bae7cc + iVar11) = fVar1;
    *(float *)(&DAT_00bae8cc + iVar11) = fVar2;
    iVar11 = iVar11 + 0x20;
  }
  *(float *)(&DAT_00bae7cc + iVar11) = fVar1;
  *(float *)(&DAT_00bae8cc + iVar11) = fVar2;
  return;
}



#pragma code_seg(".text$00A3D080")
void  FUN_00a3d080(int *param_1, int *param_2, byte param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  iVar2 = 8 >> (param_3 & 0x1f);
  if (iVar3 < 0) {
    iVar2 = -(((iVar2 >> 1) - iVar3) / iVar2);
  }
  else {
    iVar2 = (iVar3 + (iVar2 >> 1)) / iVar2;
  }
  *param_2 = iVar2;
  iVar3 = 1;
  do {
    iVar2 = param_1[iVar3];
    iVar1 = iVar2;
    if (iVar2 < 0) {
      iVar1 = -iVar2;
    }
    iVar1 = ((((int)(uint)*(byte *)(iVar3 + param_4) >> 1) + iVar1 * 0x20) /
             (int)(uint)*(byte *)(iVar3 + param_4) + (param_5 * 3 + 2 >> 2)) / (param_5 * 2);
    if (0xff < iVar1) {
      iVar1 = 0xff;
    }
    if (iVar2 < 0) {
      iVar1 = -iVar1;
    }
    param_2[iVar3] = iVar1;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x40);
  return;
}



#pragma code_seg(".text$00A3D140")
void  FUN_00a3d140(int param_1, uint param_2)
{
  undefined1 *puVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  uVar4 = param_2;
  if ((int)param_2 < 0) {
    uVar4 = -param_2;
  }
  if (0xff < (int)uVar4) {
    _printf("warning:: DC value out of range (%d)\n",param_2);
    uVar4 = 0xff;
  }
  iVar6 = 0;
  for (; uVar4 != 0; uVar4 = (int)uVar4 >> 1) {
    iVar6 = iVar6 + 1;
  }
  uVar3 = *(ushort *)(param_1 + iVar6 * 4);
  cVar2 = *(char *)(param_1 + 2 + iVar6 * 4);
  uVar4 = 1 << (cVar2 - 1U & 0x1f);
  if (0 < cVar2) {
    iVar5 = 0;
    do {
      DAT_00bae9c4 = DAT_00bae9c4 * 2;
      iVar5 = iVar5 + 1;
      if ((uVar4 & uVar3) != 0) {
        DAT_00bae9c4 = DAT_00bae9c4 | 1;
      }
      uVar4 = uVar4 >> 1;
      DAT_00bae9c0 = DAT_00bae9c0 + 1;
      if (DAT_00bae9c0 == 8) {
        puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
        DAT_00bae9c8 = DAT_00bae9c8 + 1;
        *puVar1 = (char)DAT_00bae9c4;
        DAT_00bae9c0 = 0;
      }
    } while (iVar5 < cVar2);
  }
  if (iVar6 != 0) {
    if ((int)param_2 < 0) {
      param_2 = (param_2 - 1) + (1 << ((byte)iVar6 & 0x1f));
    }
    uVar4 = 1 << ((byte)iVar6 - 1 & 0x1f);
    if (0 < iVar6) {
      iVar5 = 0;
      do {
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        if ((uVar4 & param_2) != 0) {
          DAT_00bae9c4 = DAT_00bae9c4 | 1;
        }
        uVar4 = uVar4 >> 1;
        DAT_00bae9c0 = DAT_00bae9c0 + 1;
        if (DAT_00bae9c0 == 8) {
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
          DAT_00bae9c0 = 0;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar6);
    }
  }
  return;
}



#pragma code_seg(".text$00A3D2D0")
void  FUN_00a3d2d0(int *param_1, uint param_2)
{
  undefined1 *puVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  uVar9 = 0;
  iVar10 = *param_1;
  if ((int)param_2 < 4) {
    iVar8 = iVar10 - DAT_00bae9d0;
    DAT_00bae9d0 = iVar10;
    ((uint (*)())FUN_00a3d140)(&DAT_00b1d360,iVar8);
  }
  else {
    iVar8 = *(int *)(&DAT_00bae9d4 + (param_2 & 1) * 4);
    *(int *)(&DAT_00bae9d4 + (param_2 & 1) * 4) = iVar10;
    ((uint (*)())FUN_00a3d140)(&DAT_00b1d390,iVar10 - iVar8);
  }
  iVar10 = 1;
  do {
    uVar4 = param_1[*(byte *)(iVar10 + 0xb1d320)];
    iVar10 = iVar10 + 1;
    if (uVar4 == 0) {
      uVar9 = uVar9 + 1;
    }
    else {
      uVar7 = uVar4;
      if ((int)uVar4 < 0) {
        uVar7 = -uVar4;
      }
      if (((((int)uVar9 < 0) || (0x3f < (int)uVar9)) || (uVar7 == 0)) || (0xff < (int)uVar7)) {
        _printf("warning:: AC value out of range (run=%d, signed_level=%d)\n",uVar9,uVar4);
        uVar7 = 0xff;
        if (1 < (int)uVar9) goto LAB_00a3d3b0;
LAB_00a3d4ed:
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        iVar8 = DAT_00bae9c0 + 1;
        if (iVar8 == 8) {
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
          iVar8 = 0;
        }
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        iVar8 = iVar8 + 1;
        if (iVar8 == 8) {
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
          iVar8 = 0;
        }
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        iVar8 = iVar8 + 1;
        if (iVar8 == 8) {
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
          iVar8 = 0;
        }
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        iVar8 = iVar8 + 1;
        if (iVar8 == 8) {
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
          iVar8 = 0;
        }
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        iVar8 = iVar8 + 1;
        if (iVar8 == 8) {
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
          iVar8 = 0;
        }
        DAT_00bae9c4 = DAT_00bae9c4 * 2 | 1;
        iVar8 = iVar8 + 1;
        if (iVar8 == 8) {
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
          iVar8 = 0;
        }
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        if ((uVar9 & 0x20) != 0) {
          DAT_00bae9c4 = DAT_00bae9c4 | 1;
        }
        iVar8 = iVar8 + 1;
        if (iVar8 == 8) {
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
          iVar8 = 0;
        }
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        if ((uVar9 & 0x10) != 0) {
          DAT_00bae9c4 = DAT_00bae9c4 | 1;
        }
        iVar8 = iVar8 + 1;
        if (iVar8 == 8) {
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
          iVar8 = 0;
        }
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        if ((uVar9 & 8) != 0) {
          DAT_00bae9c4 = DAT_00bae9c4 | 1;
        }
        iVar8 = iVar8 + 1;
        if (iVar8 == 8) {
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
          iVar8 = 0;
        }
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        if ((uVar9 & 4) != 0) {
          DAT_00bae9c4 = DAT_00bae9c4 | 1;
        }
        iVar8 = iVar8 + 1;
        if (iVar8 == 8) {
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
          iVar8 = 0;
        }
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        if ((uVar9 & 2) != 0) {
          DAT_00bae9c4 = DAT_00bae9c4 | 1;
        }
        iVar8 = iVar8 + 1;
        if (iVar8 == 8) {
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
          iVar8 = 0;
        }
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        if ((uVar9 & 1) != 0) {
          DAT_00bae9c4 = DAT_00bae9c4 | 1;
        }
        iVar8 = iVar8 + 1;
        if (iVar8 == 8) {
          iVar8 = 0;
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
        }
        if ((int)uVar4 < 0x80) {
          if ((int)uVar4 < -0x7f) {
            DAT_00bae9c4 = DAT_00bae9c4 * 2 | 1;
            iVar8 = iVar8 + 1;
            if (iVar8 == 8) {
              iVar8 = 0;
              puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
              DAT_00bae9c8 = DAT_00bae9c8 + 1;
              *puVar1 = (char)DAT_00bae9c4;
            }
            DAT_00bae9c4 = DAT_00bae9c4 * 2;
            iVar8 = iVar8 + 1;
            if (iVar8 == 8) {
              iVar8 = 0;
              puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
              DAT_00bae9c8 = DAT_00bae9c8 + 1;
              *puVar1 = (char)DAT_00bae9c4;
            }
            DAT_00bae9c4 = DAT_00bae9c4 * 2;
            iVar8 = iVar8 + 1;
            if (iVar8 == 8) {
              iVar8 = 0;
              puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
              DAT_00bae9c8 = DAT_00bae9c8 + 1;
              *puVar1 = (char)DAT_00bae9c4;
            }
            DAT_00bae9c4 = DAT_00bae9c4 * 2;
            iVar8 = iVar8 + 1;
            if (iVar8 == 8) {
              iVar8 = 0;
              puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
              DAT_00bae9c8 = DAT_00bae9c8 + 1;
              *puVar1 = (char)DAT_00bae9c4;
            }
            DAT_00bae9c4 = DAT_00bae9c4 * 2;
            iVar8 = iVar8 + 1;
            if (iVar8 == 8) {
              iVar8 = 0;
              puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
              DAT_00bae9c8 = DAT_00bae9c8 + 1;
              *puVar1 = (char)DAT_00bae9c4;
            }
            DAT_00bae9c4 = DAT_00bae9c4 * 2;
            iVar8 = iVar8 + 1;
            if (iVar8 == 8) {
              iVar8 = 0;
              puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
              DAT_00bae9c8 = DAT_00bae9c8 + 1;
              *puVar1 = (char)DAT_00bae9c4;
            }
            DAT_00bae9c4 = DAT_00bae9c4 * 2;
            iVar8 = iVar8 + 1;
            if (iVar8 == 8) {
              iVar8 = 0;
              puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
              DAT_00bae9c8 = DAT_00bae9c8 + 1;
              *puVar1 = (char)DAT_00bae9c4;
            }
            DAT_00bae9c4 = DAT_00bae9c4 * 2;
            iVar8 = iVar8 + 1;
            if (iVar8 == 8) {
              iVar8 = 0;
              puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
              DAT_00bae9c8 = DAT_00bae9c8 + 1;
              *puVar1 = (char)DAT_00bae9c4;
            }
          }
        }
        else {
          DAT_00bae9c4 = DAT_00bae9c4 * 2;
          iVar8 = iVar8 + 1;
          if (iVar8 == 8) {
            iVar8 = 0;
            puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
            DAT_00bae9c8 = DAT_00bae9c8 + 1;
            *puVar1 = (char)DAT_00bae9c4;
          }
          DAT_00bae9c4 = DAT_00bae9c4 * 2;
          iVar8 = iVar8 + 1;
          if (iVar8 == 8) {
            iVar8 = 0;
            puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
            DAT_00bae9c8 = DAT_00bae9c8 + 1;
            *puVar1 = (char)DAT_00bae9c4;
          }
          DAT_00bae9c4 = DAT_00bae9c4 * 2;
          iVar8 = iVar8 + 1;
          if (iVar8 == 8) {
            iVar8 = 0;
            puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
            DAT_00bae9c8 = DAT_00bae9c8 + 1;
            *puVar1 = (char)DAT_00bae9c4;
          }
          DAT_00bae9c4 = DAT_00bae9c4 * 2;
          iVar8 = iVar8 + 1;
          if (iVar8 == 8) {
            iVar8 = 0;
            puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
            DAT_00bae9c8 = DAT_00bae9c8 + 1;
            *puVar1 = (char)DAT_00bae9c4;
          }
          DAT_00bae9c4 = DAT_00bae9c4 * 2;
          iVar8 = iVar8 + 1;
          if (iVar8 == 8) {
            iVar8 = 0;
            puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
            DAT_00bae9c8 = DAT_00bae9c8 + 1;
            *puVar1 = (char)DAT_00bae9c4;
          }
          DAT_00bae9c4 = DAT_00bae9c4 * 2;
          iVar8 = iVar8 + 1;
          if (iVar8 == 8) {
            iVar8 = 0;
            puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
            DAT_00bae9c8 = DAT_00bae9c8 + 1;
            *puVar1 = (char)DAT_00bae9c4;
          }
          DAT_00bae9c4 = DAT_00bae9c4 * 2;
          iVar8 = iVar8 + 1;
          if (iVar8 == 8) {
            iVar8 = 0;
            puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
            DAT_00bae9c8 = DAT_00bae9c8 + 1;
            *puVar1 = (char)DAT_00bae9c4;
          }
          DAT_00bae9c4 = DAT_00bae9c4 * 2;
          iVar8 = iVar8 + 1;
          if (iVar8 == 8) {
            iVar8 = 0;
            puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
            DAT_00bae9c8 = DAT_00bae9c8 + 1;
            *puVar1 = (char)DAT_00bae9c4;
          }
        }
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        if ((uVar4 & 0x80) != 0) {
          DAT_00bae9c4 = DAT_00bae9c4 | 1;
        }
        iVar8 = iVar8 + 1;
        if (iVar8 == 8) {
          iVar8 = 0;
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
        }
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        if ((uVar4 & 0x40) != 0) {
          DAT_00bae9c4 = DAT_00bae9c4 | 1;
        }
        iVar8 = iVar8 + 1;
        if (iVar8 == 8) {
          iVar8 = 0;
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
        }
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        if ((uVar4 & 0x20) != 0) {
          DAT_00bae9c4 = DAT_00bae9c4 | 1;
        }
        iVar8 = iVar8 + 1;
        if (iVar8 == 8) {
          iVar8 = 0;
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
        }
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        if ((uVar4 & 0x10) != 0) {
          DAT_00bae9c4 = DAT_00bae9c4 | 1;
        }
        iVar8 = iVar8 + 1;
        if (iVar8 == 8) {
          iVar8 = 0;
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
        }
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        if ((uVar4 & 8) != 0) {
          DAT_00bae9c4 = DAT_00bae9c4 | 1;
        }
        iVar8 = iVar8 + 1;
        if (iVar8 == 8) {
          iVar8 = 0;
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
        }
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        if ((uVar4 & 4) != 0) {
          DAT_00bae9c4 = DAT_00bae9c4 | 1;
        }
        iVar8 = iVar8 + 1;
        if (iVar8 == 8) {
          iVar8 = 0;
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
        }
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        if ((uVar4 & 2) != 0) {
          DAT_00bae9c4 = DAT_00bae9c4 | 1;
        }
        iVar8 = iVar8 + 1;
        if (iVar8 == 8) {
          iVar8 = 0;
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
        }
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        if ((uVar4 & 1) != 0) {
          DAT_00bae9c4 = DAT_00bae9c4 | 1;
        }
        DAT_00bae9c0 = iVar8 + 1;
        if (DAT_00bae9c0 == 8) {
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
          DAT_00bae9c0 = 0;
        }
      }
      else {
        if ((int)uVar9 < 2) {
          if (0x28 < (int)uVar7) goto LAB_00a3d4ed;
          pbVar5 = &DAT_00b1d13e + uVar7 * 2 + uVar9 * 0x50;
          cVar2 = *(char *)(uVar9 * 0x50 + 0xb1d13f + uVar7 * 2);
        }
        else {
LAB_00a3d3b0:
          if ((0x1f < (int)uVar9) || (5 < (int)uVar7)) goto LAB_00a3d4ed;
          pbVar5 = (byte *)(uVar9 * 10 + 0xb1d1ca + uVar7 * 2);
          cVar2 = *(char *)(uVar9 * 10 + 0xb1d1cb + uVar7 * 2);
        }
        iVar8 = (int)cVar2;
        if (iVar8 == 0) goto LAB_00a3d4ed;
        bVar3 = *pbVar5;
        uVar9 = 1 << (cVar2 - 1U & 0x1f);
        iVar6 = 0;
        if (0 < iVar8) {
          do {
            DAT_00bae9c4 = DAT_00bae9c4 * 2;
            if ((uVar9 & bVar3) != 0) {
              DAT_00bae9c4 = DAT_00bae9c4 | 1;
            }
            uVar9 = uVar9 >> 1;
            DAT_00bae9c0 = DAT_00bae9c0 + 1;
            if (DAT_00bae9c0 == 8) {
              puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
              DAT_00bae9c8 = DAT_00bae9c8 + 1;
              *puVar1 = (char)DAT_00bae9c4;
              DAT_00bae9c0 = 0;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar8);
        }
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        if ((int)uVar4 < 0) {
          DAT_00bae9c4 = DAT_00bae9c4 | 1;
        }
        DAT_00bae9c0 = DAT_00bae9c0 + 1;
        if (DAT_00bae9c0 == 8) {
          puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
          DAT_00bae9c0 = 0;
        }
      }
      uVar9 = 0;
    }
    if (0x3f < iVar10) {
      DAT_00bae9c4 = DAT_00bae9c4 * 2 | 1;
      iVar10 = DAT_00bae9c0 + 1;
      if (iVar10 == 8) {
        puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
        DAT_00bae9c8 = DAT_00bae9c8 + 1;
        *puVar1 = (char)DAT_00bae9c4;
        iVar10 = 0;
      }
      DAT_00bae9c4 = DAT_00bae9c4 * 2;
      if (iVar10 + 1 != 8) {
        DAT_00bae9c0 = iVar10 + 1;
        return;
      }
      puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
      DAT_00bae9c8 = DAT_00bae9c8 + 1;
      *puVar1 = (char)DAT_00bae9c4;
      DAT_00bae9c0 = 0;
      return;
    }
  } while( true );
}



#pragma code_seg(".text$00A3DCA0")
void  FUN_00a3dca0(int param_1)
{
  undefined1 *puVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = DAT_00bae9c8;
  for (; DAT_00bae9c8 = iVar6, 0x21 < param_1; param_1 = param_1 + -0x21) {
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    iVar5 = DAT_00bae9c0 + 1;
    if (iVar5 == 8) {
      DAT_00bae9c8 = iVar6 + 1;
      iVar5 = 0;
      *(char *)(iVar6 + DAT_00bae9cc) = (char)DAT_00bae9c4;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    iVar5 = iVar5 + 1;
    if (iVar5 == 8) {
      iVar5 = 0;
      puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
      DAT_00bae9c8 = DAT_00bae9c8 + 1;
      *puVar1 = (char)DAT_00bae9c4;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    iVar5 = iVar5 + 1;
    if (iVar5 == 8) {
      iVar5 = 0;
      puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
      DAT_00bae9c8 = DAT_00bae9c8 + 1;
      *puVar1 = (char)DAT_00bae9c4;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    iVar5 = iVar5 + 1;
    if (iVar5 == 8) {
      iVar5 = 0;
      puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
      DAT_00bae9c8 = DAT_00bae9c8 + 1;
      *puVar1 = (char)DAT_00bae9c4;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    iVar5 = iVar5 + 1;
    if (iVar5 == 8) {
      iVar5 = 0;
      puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
      DAT_00bae9c8 = DAT_00bae9c8 + 1;
      *puVar1 = (char)DAT_00bae9c4;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    iVar5 = iVar5 + 1;
    if (iVar5 == 8) {
      iVar5 = 0;
      puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
      DAT_00bae9c8 = DAT_00bae9c8 + 1;
      *puVar1 = (char)DAT_00bae9c4;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    iVar5 = iVar5 + 1;
    if (iVar5 == 8) {
      iVar5 = 0;
      puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
      DAT_00bae9c8 = DAT_00bae9c8 + 1;
      *puVar1 = (char)DAT_00bae9c4;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2 | 1;
    iVar5 = iVar5 + 1;
    if (iVar5 == 8) {
      iVar5 = 0;
      puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
      DAT_00bae9c8 = DAT_00bae9c8 + 1;
      *puVar1 = (char)DAT_00bae9c4;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    iVar5 = iVar5 + 1;
    if (iVar5 == 8) {
      iVar5 = 0;
      puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
      DAT_00bae9c8 = DAT_00bae9c8 + 1;
      *puVar1 = (char)DAT_00bae9c4;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    iVar5 = iVar5 + 1;
    if (iVar5 == 8) {
      iVar5 = 0;
      puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
      DAT_00bae9c8 = DAT_00bae9c8 + 1;
      *puVar1 = (char)DAT_00bae9c4;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    DAT_00bae9c0 = iVar5 + 1;
    if (DAT_00bae9c0 == 8) {
      puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
      DAT_00bae9c8 = DAT_00bae9c8 + 1;
      *puVar1 = (char)DAT_00bae9c4;
      DAT_00bae9c0 = 0;
    }
    iVar6 = DAT_00bae9c8;
  }
  bVar2 = (&DAT_00b1d3be)[param_1 * 2];
  cVar3 = (&DAT_00b1d3bf)[param_1 * 2];
  uVar4 = 1 << (cVar3 - 1U & 0x1f);
  if (0 < cVar3) {
    iVar6 = 0;
    do {
      DAT_00bae9c4 = DAT_00bae9c4 * 2;
      iVar6 = iVar6 + 1;
      if ((uVar4 & bVar2) != 0) {
        DAT_00bae9c4 = DAT_00bae9c4 | 1;
      }
      uVar4 = uVar4 >> 1;
      DAT_00bae9c0 = DAT_00bae9c0 + 1;
      if (DAT_00bae9c0 == 8) {
        puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
        DAT_00bae9c8 = DAT_00bae9c8 + 1;
        *puVar1 = (char)DAT_00bae9c4;
        DAT_00bae9c0 = 0;
      }
    } while (iVar6 < cVar3);
  }
  return;
}



#pragma code_seg(".text$00A3DF80")
void  FUN_00a3df80(int param_1, int param_2)
{
  undefined1 *puVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
  bVar2 = (&DAT_00b1d3e0)[param_2 * 2 + param_1 * 0x40];
  cVar3 = (&DAT_00b1d3e1)[param_2 * 2 + param_1 * 0x40];
  uVar4 = 1 << (cVar3 - 1U & 0x1f);
  if (0 < cVar3) {
    iVar5 = 0;
    do {
      DAT_00bae9c4 = DAT_00bae9c4 * 2;
      iVar5 = iVar5 + 1;
      if ((uVar4 & bVar2) != 0) {
        DAT_00bae9c4 = DAT_00bae9c4 | 1;
      }
      uVar4 = uVar4 >> 1;
      DAT_00bae9c0 = DAT_00bae9c0 + 1;
      if (DAT_00bae9c0 == 8) {
        puVar1 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
        DAT_00bae9c8 = DAT_00bae9c8 + 1;
        *puVar1 = (char)DAT_00bae9c4;
        DAT_00bae9c0 = 0;
      }
    } while (iVar5 < cVar3);
  }
  return;
}



#pragma code_seg(".text$00A3E040")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a3e040()
{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  
  iVar3 = 0;
  iVar1 = 0;
  fVar4 = (float10)fcos((float10)_DAT_00bbe890);
  _DAT_00bae3a0 = (float)fVar4;
  fVar4 = (float10)fcos((float10)_DAT_00bbe888);
  fVar5 = (float10)fcos((float10)_DAT_00bbe880);
  _DAT_00bae3a8 = (float)(fVar4 - fVar5);
  _DAT_00bae3ac = (float)(fVar4 + fVar5);
  _DAT_00bae3a4 = (float)fVar5;
  fVar4 = (float10)_DAT_00bbe89c;
  fVar5 = (float10)_DAT_00bbe878;
  fVar6 = (float10)_DAT_00bbe870;
  fVar7 = (float10)_DAT_00bbe898;
  do {
    iVar2 = 0;
    fVar8 = (float10)fcos((float10)iVar3 * fVar5);
    do {
      if (iVar3 == 0) {
        fVar9 = (float10)_DAT_00bbe898;
      }
      else {
        fVar9 = fVar4 / (fVar8 * fVar6);
      }
      if (iVar2 == 0) {
        *(float *)((int)&DAT_00bae2a0 + iVar1) = (float)(fVar9 * fVar7);
      }
      else {
        fVar10 = (float10)fcos((float10)iVar2 * fVar5);
        *(float *)((int)&DAT_00bae2a0 + iVar2 * 4 + iVar1) = (float)(fVar9 / (fVar10 * fVar6));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 8);
    iVar1 = iVar1 + 0x20;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  return;
}



#pragma code_seg(".text$00A3E120")
void  FUN_00a3e120(int param_1, uint param_2)
{
  undefined *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    ((uint (*)())FUN_00a3df80)(1,1);
    ((uint (*)())FUN_00a3dca0)(1);
  }
  else {
    ((uint (*)())FUN_00a3df80)(1,0x11);
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    if ((param_2 & 0x10) != 0) {
      DAT_00bae9c4 = DAT_00bae9c4 | 1;
    }
    iVar3 = DAT_00bae9c0 + 1;
    if (iVar3 == 8) {
      puVar2 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
      DAT_00bae9c8 = DAT_00bae9c8 + 1;
      *puVar2 = (char)DAT_00bae9c4;
      iVar3 = 0;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    if ((param_2 & 8) != 0) {
      DAT_00bae9c4 = DAT_00bae9c4 | 1;
    }
    iVar3 = iVar3 + 1;
    if (iVar3 == 8) {
      puVar2 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
      DAT_00bae9c8 = DAT_00bae9c8 + 1;
      *puVar2 = (char)DAT_00bae9c4;
      iVar3 = 0;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    if ((param_2 & 4) != 0) {
      DAT_00bae9c4 = DAT_00bae9c4 | 1;
    }
    iVar3 = iVar3 + 1;
    if (iVar3 == 8) {
      puVar2 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
      DAT_00bae9c8 = DAT_00bae9c8 + 1;
      *puVar2 = (char)DAT_00bae9c4;
      iVar3 = 0;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    if ((param_2 & 2) != 0) {
      DAT_00bae9c4 = DAT_00bae9c4 | 1;
    }
    iVar3 = iVar3 + 1;
    if (iVar3 == 8) {
      puVar2 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
      DAT_00bae9c8 = DAT_00bae9c8 + 1;
      *puVar2 = (char)DAT_00bae9c4;
      iVar3 = 0;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    if ((param_2 & 1) != 0) {
      DAT_00bae9c4 = DAT_00bae9c4 | 1;
    }
    DAT_00bae9c0 = iVar3 + 1;
    if (DAT_00bae9c0 == 8) {
      puVar2 = (undefined1 *)(DAT_00bae9c8 + DAT_00bae9cc);
      DAT_00bae9c8 = DAT_00bae9c8 + 1;
      *puVar2 = (char)DAT_00bae9c4;
      DAT_00bae9c0 = 0;
    }
  }
  iVar3 = 0;
  iVar4 = 0;
  do {
    puVar1 = &DAT_00bae9e0 + iVar4;
    ((uint (*)())FUN_00a3ba50)(&DAT_00bae3c0 + iVar4,puVar1);
    ((uint (*)())FUN_00a3d080)(puVar1,puVar1,0,&DAT_00b1d4e0,param_2 * 2);
    ((uint (*)())FUN_00a3d2d0)(puVar1,iVar3);
    iVar4 = iVar4 + 0x100;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  return;
}



#pragma code_seg(".text$00A3E2D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a3e2d0(int param_1, undefined2 *param_2, int param_3, int param_4, uint param_5, byte param_6, uint param_7, uint param_8)
{
  undefined1 *puVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int local_24;
  int local_20;
  undefined4 local_18;
  int local_14;
  
  if (DAT_00baefe0 == 0) {
    ((uint (*)())FUN_00a3e040)();
    DAT_00baefe0 = 1;
  }
  uVar7 = param_3 + 0xfU & 0xfffffff0;
  uVar4 = param_4 + 0xfU & 0xfffffff0;
  DAT_00bae9cc = param_2;
  DAT_00bae9c4 = 0;
  DAT_00bae9c8 = 1;
  *(undefined1 *)param_2 = 0;
  DAT_00bae9c4 = DAT_00bae9c4 * 0x100;
  puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
  DAT_00bae9c8 = DAT_00bae9c8 + 1;
  *puVar1 = 0;
  DAT_00bae9c4 = DAT_00bae9c4 * 0x100;
  puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
  DAT_00bae9c8 = DAT_00bae9c8 + 1;
  *puVar1 = 0;
  DAT_00bae9c4 = DAT_00bae9c4 * 0x100;
  puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
  DAT_00bae9c8 = DAT_00bae9c8 + 1;
  *puVar1 = 0;
  DAT_00bae9c4 = DAT_00bae9c4 * 0x100;
  puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
  DAT_00bae9c8 = DAT_00bae9c8 + 1;
  *puVar1 = 0;
  DAT_00bae9c4 = DAT_00bae9c4 * 0x100;
  puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
  DAT_00bae9c8 = DAT_00bae9c8 + 1;
  *puVar1 = 0;
  DAT_00bae9c4 = DAT_00bae9c4 * 0x100;
  puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
  DAT_00bae9c8 = DAT_00bae9c8 + 1;
  *puVar1 = 0;
  DAT_00bae9c4 = DAT_00bae9c4 * 0x100;
  puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
  DAT_00bae9c8 = DAT_00bae9c8 + 1;
  *puVar1 = 0;
  DAT_00bae9c0 = 0;
  _DAT_00bae9d8 = 0;
  _DAT_00bae9d4 = 0;
  DAT_00bae9d0 = 0;
  if (0 < (int)uVar7) {
    DAT_00bae9c0 = 0;
    iVar5 = 0;
    local_18 = 1;
    local_24 = 0;
    do {
      if (0 < (int)uVar4) {
        iVar9 = param_1 + iVar5;
        iVar8 = iVar9 + 0x20;
        local_14 = 0;
        do {
          ((uint (*)())FUN_00a3cc60)(iVar9,uVar7,0,0,0);
          ((uint (*)())FUN_00a3cc60)(iVar8,uVar7,1,0,4);
          iVar2 = iVar9 + uVar7 * 0x20;
          ((uint (*)())FUN_00a3cc60)(iVar2,uVar7,2,4,0);
          ((uint (*)())FUN_00a3cc60)(iVar2 + 0x20,uVar7,3,4,4);
          ((uint (*)())FUN_00a3e120)(local_18,param_7);
          local_14 = local_14 + 0x10;
          local_18 = 0;
          iVar9 = iVar9 + (param_5 & 0xfffffffc) * 0x10;
          iVar8 = iVar8 + (param_5 & 0xfffffffc) * 0x10;
        } while (local_14 < (int)uVar4);
      }
      iVar5 = iVar5 + 0x40;
      local_24 = local_24 + 0x10;
    } while (local_24 < (int)uVar7);
  }
  if (DAT_00bae9c0 != 0) {
    iVar5 = 8 - DAT_00bae9c0;
    iVar9 = 0;
    if (0 < iVar5) {
      do {
        DAT_00bae9c4 = DAT_00bae9c4 * 2;
        iVar9 = iVar9 + 1;
        DAT_00bae9c0 = DAT_00bae9c0 + 1;
        if (DAT_00bae9c0 == 8) {
          puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
          DAT_00bae9c8 = DAT_00bae9c8 + 1;
          *puVar1 = (char)DAT_00bae9c4;
          DAT_00bae9c0 = 0;
        }
      } while (iVar9 < iVar5);
    }
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = DAT_00bae9c0 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2 | 1;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2 | 1;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2 | 1;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2 | 1;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    local_20 = 0;
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    puVar1 = (undefined1 *)(DAT_00bae9c8 + (int)DAT_00bae9cc);
    DAT_00bae9c8 = DAT_00bae9c8 + 1;
    *puVar1 = (char)DAT_00bae9c4;
    local_20 = 0;
  }
  iVar5 = local_20 + DAT_00bae9c8 * 8;
  local_24 = DAT_00bae9c8;
  for (uVar6 = (int)(((uint)(iVar5 >> 2) >> 0x1d) + iVar5) >> 3; (uVar6 & 0xf) != 0;
      uVar6 = uVar6 + 1) {
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    local_20 = local_20 + 1;
    if (local_20 == 8) {
      DAT_00bae9c8 = local_24 + 1;
      local_20 = 0;
      *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
      local_24 = DAT_00bae9c8;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    local_20 = local_20 + 1;
    if (local_20 == 8) {
      DAT_00bae9c8 = local_24 + 1;
      local_20 = 0;
      *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
      local_24 = DAT_00bae9c8;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    local_20 = local_20 + 1;
    if (local_20 == 8) {
      DAT_00bae9c8 = local_24 + 1;
      local_20 = 0;
      *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
      local_24 = DAT_00bae9c8;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    local_20 = local_20 + 1;
    if (local_20 == 8) {
      DAT_00bae9c8 = local_24 + 1;
      local_20 = 0;
      *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
      local_24 = DAT_00bae9c8;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    local_20 = local_20 + 1;
    if (local_20 == 8) {
      DAT_00bae9c8 = local_24 + 1;
      local_20 = 0;
      *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
      local_24 = DAT_00bae9c8;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    local_20 = local_20 + 1;
    if (local_20 == 8) {
      DAT_00bae9c8 = local_24 + 1;
      local_20 = 0;
      *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
      local_24 = DAT_00bae9c8;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    local_20 = local_20 + 1;
    if (local_20 == 8) {
      DAT_00bae9c8 = local_24 + 1;
      local_20 = 0;
      *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
      local_24 = DAT_00bae9c8;
    }
    DAT_00bae9c4 = DAT_00bae9c4 * 2;
    local_20 = local_20 + 1;
    if (local_20 == 8) {
      DAT_00bae9c8 = local_24 + 1;
      local_20 = 0;
      *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
      local_24 = DAT_00bae9c8;
    }
  }
  if (((param_6 & 1) != 0) && (iVar5 = 0, 0 < (int)uVar4)) {
    do {
      iVar9 = 0;
      if (0 < (int)uVar7) {
        do {
          iVar9 = iVar9 + 1;
          if (param_8 == 0) {
            bVar3 = *(byte *)(param_1 + -1 + iVar9 * 4);
            DAT_00bae9c4 = DAT_00bae9c4 * 2;
            if ((bVar3 & 0x80) != 0) {
              DAT_00bae9c4 = DAT_00bae9c4 | 1;
            }
            local_20 = local_20 + 1;
            if (local_20 == 8) {
              DAT_00bae9c8 = local_24 + 1;
              *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
              local_20 = 0;
              local_24 = DAT_00bae9c8;
            }
            DAT_00bae9c4 = DAT_00bae9c4 * 2;
            if ((bVar3 & 0x40) != 0) {
              DAT_00bae9c4 = DAT_00bae9c4 | 1;
            }
            local_20 = local_20 + 1;
            if (local_20 == 8) {
              DAT_00bae9c8 = local_24 + 1;
              *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
              local_20 = 0;
              local_24 = DAT_00bae9c8;
            }
            DAT_00bae9c4 = DAT_00bae9c4 * 2;
            if ((bVar3 & 0x20) != 0) {
              DAT_00bae9c4 = DAT_00bae9c4 | 1;
            }
            local_20 = local_20 + 1;
            if (local_20 == 8) {
              DAT_00bae9c8 = local_24 + 1;
              *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
              local_20 = 0;
              local_24 = DAT_00bae9c8;
            }
            DAT_00bae9c4 = DAT_00bae9c4 * 2;
            if ((bVar3 & 0x10) != 0) {
              DAT_00bae9c4 = DAT_00bae9c4 | 1;
            }
            local_20 = local_20 + 1;
            if (local_20 == 8) {
              DAT_00bae9c8 = local_24 + 1;
              *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
              local_20 = 0;
              local_24 = DAT_00bae9c8;
            }
            DAT_00bae9c4 = DAT_00bae9c4 * 2;
            if ((bVar3 & 8) != 0) {
              DAT_00bae9c4 = DAT_00bae9c4 | 1;
            }
            local_20 = local_20 + 1;
            if (local_20 == 8) {
              DAT_00bae9c8 = local_24 + 1;
              *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
              local_20 = 0;
              local_24 = DAT_00bae9c8;
            }
            DAT_00bae9c4 = DAT_00bae9c4 * 2;
            if ((bVar3 & 4) != 0) {
              DAT_00bae9c4 = DAT_00bae9c4 | 1;
            }
            local_20 = local_20 + 1;
            if (local_20 == 8) {
              DAT_00bae9c8 = local_24 + 1;
              *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
              local_20 = 0;
              local_24 = DAT_00bae9c8;
            }
            DAT_00bae9c4 = DAT_00bae9c4 * 2;
            if ((bVar3 & 2) != 0) {
              DAT_00bae9c4 = DAT_00bae9c4 | 1;
            }
            local_20 = local_20 + 1;
            if (local_20 == 8) {
              DAT_00bae9c8 = local_24 + 1;
              *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
              local_20 = 0;
              local_24 = DAT_00bae9c8;
            }
            DAT_00bae9c4 = DAT_00bae9c4 * 2;
            if ((bVar3 & 1) != 0) {
              DAT_00bae9c4 = DAT_00bae9c4 | 1;
            }
            local_20 = local_20 + 1;
            if (local_20 == 8) {
              DAT_00bae9c8 = local_24 + 1;
              local_20 = 0;
              *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
              local_24 = DAT_00bae9c8;
            }
          }
          else if (param_8 == 1) {
            bVar3 = *(byte *)(param_1 + -1 + iVar9 * 4) >> 4;
            DAT_00bae9c4 = DAT_00bae9c4 * 2;
            if ((bVar3 & 8) != 0) {
              DAT_00bae9c4 = DAT_00bae9c4 | 1;
            }
            local_20 = local_20 + 1;
            if (local_20 == 8) {
              DAT_00bae9c8 = local_24 + 1;
              *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
              local_20 = 0;
              local_24 = DAT_00bae9c8;
            }
            DAT_00bae9c4 = DAT_00bae9c4 * 2;
            if ((bVar3 & 4) != 0) {
              DAT_00bae9c4 = DAT_00bae9c4 | 1;
            }
            local_20 = local_20 + 1;
            if (local_20 == 8) {
              DAT_00bae9c8 = local_24 + 1;
              *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
              local_20 = 0;
              local_24 = DAT_00bae9c8;
            }
            DAT_00bae9c4 = DAT_00bae9c4 * 2;
            if ((bVar3 & 2) != 0) {
              DAT_00bae9c4 = DAT_00bae9c4 | 1;
            }
            local_20 = local_20 + 1;
            if (local_20 == 8) {
              DAT_00bae9c8 = local_24 + 1;
              *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
              local_20 = 0;
              local_24 = DAT_00bae9c8;
            }
            DAT_00bae9c4 = DAT_00bae9c4 * 2;
            if ((bVar3 & 1) != 0) {
              DAT_00bae9c4 = DAT_00bae9c4 | 1;
            }
            local_20 = local_20 + 1;
            if (local_20 == 8) {
              DAT_00bae9c8 = local_24 + 1;
              local_20 = 0;
              *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
              local_24 = DAT_00bae9c8;
            }
          }
        } while (iVar9 < (int)uVar7);
      }
      param_1 = param_1 + (param_5 & 0xfffffffc);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)uVar4);
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  local_20 = local_20 + 1;
  if (local_20 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    local_20 = 0;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    local_24 = DAT_00bae9c8;
  }
  DAT_00bae9c4 = DAT_00bae9c4 * 2;
  DAT_00bae9c0 = local_20 + 1;
  if (DAT_00bae9c0 == 8) {
    DAT_00bae9c8 = local_24 + 1;
    *(char *)(local_24 + (int)DAT_00bae9cc) = (char)DAT_00bae9c4;
    DAT_00bae9c0 = 0;
    local_24 = DAT_00bae9c8;
  }
  iVar5 = DAT_00bae9c0 + local_24 * 8;
  *param_2 = 0x4d47;
  uVar4 = *(uint *)(param_2 + 2);
  *(uint *)(param_2 + 2) =
       uVar4 & 0xfff00000 | (int)(((uint)(iVar5 + 7 >> 2) >> 0x1d) + 7 + iVar5) >> 3 & 0xfffffU;
  *(byte *)((int)param_2 + 7) = (byte)(uVar4 >> 0x18) & 7 | param_6 * '\b';
  *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) & 0xcf | (byte)((param_8 & 3) << 4);
  *(uint *)(param_2 + 2) = *(uint *)(param_2 + 2) & 0xf83fffff | (param_7 & 0x1f) << 0x16;
  *(char *)(param_2 + 1) = (char)((int)(param_3 + 0xfU) >> 4);
  *(char *)((int)param_2 + 3) = (char)((int)(param_4 + 0xfU) >> 4);
  return;
}



#pragma code_seg(".text$00A407F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a407f0(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = param_1[0x10] + param_1[0x28] + param_1[8] + param_1[0x30];
  fVar2 = param_1[0x18] + param_1[0x20] + *param_1 + param_1[0x38];
  fVar1 = (*param_1 + param_1[0x38]) - (param_1[0x18] + param_1[0x20]);
  fVar4 = (((param_1[8] + param_1[0x30]) - (param_1[0x10] + param_1[0x28])) + fVar1) * _DAT_00bae3a0
  ;
  *param_2 = fVar3 + fVar2;
  param_2[0x20] = fVar2 - fVar3;
  param_2[0x10] = fVar4 + fVar1;
  param_2[0x30] = fVar1 - fVar4;
  fVar1 = (param_1[0x18] - param_1[0x20]) + (param_1[0x10] - param_1[0x28]);
  fVar2 = *param_1 - param_1[0x38];
  fVar4 = (param_1[8] - param_1[0x30]) + fVar2;
  fVar5 = (fVar1 - fVar4) * _DAT_00bae3a4;
  fVar1 = _DAT_00bae3a8 * fVar1 + fVar5;
  fVar3 = ((param_1[0x10] - param_1[0x28]) + (param_1[8] - param_1[0x30])) * _DAT_00bae3a0;
  fVar5 = _DAT_00bae3ac * fVar4 + fVar5;
  fVar4 = fVar2 + fVar3;
  fVar2 = fVar2 - fVar3;
  param_2[0x28] = fVar2 + fVar1;
  param_2[8] = fVar4 + fVar5;
  param_2[0x38] = fVar4 - fVar5;
  param_2[0x18] = fVar2 - fVar1;
  return;
}



#pragma code_seg(".text$00A408E0")
int  FUN_00a408e0()
{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = *(uint *)((DAT_00baf004 >> 3) + DAT_00baf000);
  for (uVar1 = (uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18) >>
               (0xf5 - ((byte)DAT_00baf004 & 7) & 0x1f); uVar1 = uVar1 & 0x7ff, uVar1 < 0x18;
      uVar1 = (uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18) >>
              (0xf5 - ((byte)DAT_00baf004 & 7) & 0x1f)) {
    if (uVar1 != 0xf) {
      if (uVar1 != 8) {
        return 1;
      }
      iVar2 = iVar2 + 0x21;
    }
    DAT_00baf004 = DAT_00baf004 + 0xb;
    uVar1 = *(uint *)((DAT_00baf004 >> 3) + DAT_00baf000);
  }
  if (0x3ff < uVar1) {
    DAT_00baf004 = DAT_00baf004 + 1;
    return iVar2 + 1;
  }
  if (uVar1 < 0x80) {
    DAT_00baf004 = DAT_00baf004 + (int)(char)(&DAT_00b1d751)[uVar1 * 2];
    return iVar2 + (char)(&DAT_00b1d750)[uVar1 * 2];
  }
  DAT_00baf004 = DAT_00baf004 + (int)(char)(&DAT_00b1d851)[((int)uVar1 >> 6) * 2];
  return iVar2 + (char)(&DAT_00b1d850)[((int)uVar1 >> 6) * 2];
}



#pragma code_seg(".text$00A409E0")
uint  FUN_00a409e0()
{
  byte bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = *(uint *)((DAT_00baf004 >> 3) + DAT_00baf000);
  uVar5 = (uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18) >>
          (0xfb - ((byte)DAT_00baf004 & 7) & 0x1f) & 0x1f;
  if (uVar5 < 0x1f) {
    bVar1 = (&DAT_00b1d880)[uVar5 * 2];
    cVar2 = (&DAT_00b1d881)[uVar5 * 2];
  }
  else {
    uVar5 = *(uint *)((DAT_00baf004 >> 3) + DAT_00baf000);
    uVar5 = (uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18) >>
            (0xf7 - ((byte)DAT_00baf004 & 7) & 0x1f) & 0x1ff;
    bVar1 = (&DAT_00b1d4e0)[uVar5 * 2];
    cVar2 = (&DAT_00b1d4e1)[uVar5 * 2];
  }
  DAT_00baf004 = DAT_00baf004 + (int)cVar2;
  iVar4 = (int)(char)bVar1;
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(uint *)((DAT_00baf004 >> 3) + DAT_00baf000);
    bVar3 = (byte)DAT_00baf004;
    DAT_00baf004 = DAT_00baf004 + iVar4;
    uVar5 = (uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18) >>
            (-((bVar3 & 7) + bVar1) & 0x1f) & *(uint *)(&DAT_00bbe8a0 + iVar4 * 4);
    if ((1 << (bVar1 - 1 & 0x1f) & uVar5) == 0) {
      uVar5 = (uVar5 - (1 << (bVar1 & 0x1f))) + 1;
    }
  }
  return uVar5;
}



#pragma code_seg(".text$00A40AE0")
uint  FUN_00a40ae0()
{
  byte bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = *(uint *)((DAT_00baf004 >> 3) + DAT_00baf000);
  uVar5 = (uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18) >>
          (0xfb - ((byte)DAT_00baf004 & 7) & 0x1f) & 0x1f;
  if (uVar5 < 0x1f) {
    bVar1 = (&DAT_00b1d8e0)[uVar5 * 2];
    cVar2 = (&DAT_00b1d8e1)[uVar5 * 2];
  }
  else {
    uVar5 = *(uint *)((DAT_00baf004 >> 3) + DAT_00baf000);
    uVar5 = (uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18) >>
            (0xf6 - ((byte)DAT_00baf004 & 7) & 0x1f) & 0x3ff;
    bVar1 = (&DAT_00b1d160)[uVar5 * 2];
    cVar2 = (&DAT_00b1d161)[uVar5 * 2];
  }
  DAT_00baf004 = DAT_00baf004 + (int)cVar2;
  iVar4 = (int)(char)bVar1;
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(uint *)((DAT_00baf004 >> 3) + DAT_00baf000);
    bVar3 = (byte)DAT_00baf004;
    DAT_00baf004 = DAT_00baf004 + iVar4;
    uVar5 = (uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18) >>
            (-((bVar3 & 7) + bVar1) & 0x1f) & *(uint *)(&DAT_00bbe8a0 + iVar4 * 4);
    if ((1 << (bVar1 - 1 & 0x1f) & uVar5) == 0) {
      uVar5 = (uVar5 - (1 << (bVar1 & 0x1f))) + 1;
    }
  }
  return uVar5;
}



#pragma code_seg(".text$00A40BE0")
void  FUN_00a40be0(ushort *param_1)
{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar2 = (short)param_1[4] * 0x800;
  iVar6 = (int)(short)param_1[6];
  iVar8 = (int)(short)param_1[2];
  iVar10 = (int)(short)param_1[1];
  iVar5 = (int)(short)param_1[7];
  iVar7 = (int)(short)param_1[5];
  iVar12 = (int)(short)param_1[3];
  if ((((((iVar2 == 0 && iVar6 == 0) && iVar8 == 0) && iVar10 == 0) && iVar5 == 0) && iVar7 == 0) &&
      iVar12 == 0) {
    uVar1 = (ushort)(((uint)*param_1 << 0x13) >> 0x10);
    param_1[7] = uVar1;
    param_1[6] = uVar1;
    param_1[5] = uVar1;
    param_1[4] = uVar1;
    param_1[3] = uVar1;
    param_1[2] = uVar1;
    param_1[1] = uVar1;
    *param_1 = uVar1;
    return;
  }
  iVar3 = (iVar10 + iVar5) * 0x235;
  iVar11 = iVar10 * 0x8e4 + iVar3;
  iVar3 = iVar5 * -0xd4e + iVar3;
  iVar4 = (iVar7 + iVar12) * 0x968;
  iVar5 = iVar7 * -799 + iVar4;
  iVar4 = iVar12 * -0xfb1 + iVar4;
  iVar10 = iVar2 + 0x80 + (short)*param_1 * 0x800;
  iVar12 = (short)*param_1 * 0x800 + 0x80 + (short)param_1[4] * -0x800;
  iVar7 = (iVar6 + iVar8) * 0x454;
  iVar9 = iVar6 * -0xec8 + iVar7;
  iVar7 = iVar8 * 0x620 + iVar7;
  iVar2 = iVar11 + iVar5;
  iVar11 = iVar11 - iVar5;
  iVar5 = iVar3 + iVar4;
  iVar3 = iVar3 - iVar4;
  iVar6 = iVar7 + iVar10;
  iVar10 = iVar10 - iVar7;
  iVar7 = iVar12 + iVar9;
  iVar12 = iVar12 - iVar9;
  iVar4 = (iVar11 + iVar3) * 0xb5 + 0x80 >> 8;
  iVar8 = (iVar11 - iVar3) * 0xb5 + 0x80 >> 8;
  *param_1 = (ushort)((uint)(iVar6 + iVar2) >> 8);
  param_1[1] = (ushort)((uint)(iVar7 + iVar4) >> 8);
  param_1[2] = (ushort)((uint)(iVar12 + iVar8) >> 8);
  param_1[3] = (ushort)((uint)(iVar5 + iVar10) >> 8);
  param_1[4] = (ushort)((uint)(iVar10 - iVar5) >> 8);
  param_1[5] = (ushort)((uint)(iVar12 - iVar8) >> 8);
  param_1[6] = (ushort)((uint)(iVar7 - iVar4) >> 8);
  param_1[7] = (ushort)((uint)(iVar6 - iVar2) >> 8);
  return;
}



#pragma code_seg(".text$00A40D90")
void  FUN_00a40d90(short *param_1)
{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar7 = param_1[0x20] * 0x100;
  iVar10 = (int)param_1[0x30];
  iVar9 = (int)param_1[0x10];
  iVar5 = (int)param_1[8];
  iVar3 = (int)param_1[0x38];
  iVar2 = (int)param_1[0x28];
  iVar4 = (int)param_1[0x18];
  if ((((((iVar7 == 0 && iVar10 == 0) && iVar9 == 0) && iVar5 == 0) && iVar3 == 0) && iVar2 == 0) &&
      iVar4 == 0) {
    sVar1 = *(short *)(&DAT_00baf420 + (*param_1 + 0x20 >> 6) * 2);
    param_1[0x38] = sVar1;
    param_1[0x30] = sVar1;
    param_1[0x28] = sVar1;
    param_1[0x20] = sVar1;
    param_1[0x18] = sVar1;
    param_1[0x10] = sVar1;
    param_1[8] = sVar1;
    *param_1 = sVar1;
    return;
  }
  iVar11 = (iVar5 + iVar3) * 0x235;
  iVar6 = iVar5 * 0x8e4 + 4 + iVar11 >> 3;
  iVar11 = iVar3 * -0xd4e + 4 + iVar11 >> 3;
  iVar5 = (iVar2 + iVar4) * 0x968;
  iVar3 = iVar2 * -799 + 4 + iVar5 >> 3;
  iVar4 = iVar4 * -0xfb1 + 4 + iVar5 >> 3;
  iVar7 = iVar7 + 0x2000 + *param_1 * 0x100;
  iVar8 = *param_1 * 0x100 + 0x2000 + param_1[0x20] * -0x100;
  iVar2 = (iVar10 + iVar9) * 0x454;
  iVar10 = iVar10 * -0xec8 + 4 + iVar2 >> 3;
  iVar5 = iVar9 * 0x620 + 4 + iVar2 >> 3;
  iVar2 = iVar6 + iVar3;
  iVar6 = iVar6 - iVar3;
  iVar3 = iVar11 + iVar4;
  iVar11 = iVar11 - iVar4;
  iVar4 = iVar5 + iVar7;
  iVar7 = iVar7 - iVar5;
  iVar5 = iVar8 + iVar10;
  iVar8 = iVar8 - iVar10;
  iVar10 = (iVar6 + iVar11) * 0xb5 + 0x80 >> 8;
  iVar9 = (iVar6 - iVar11) * 0xb5 + 0x80 >> 8;
  *param_1 = *(short *)(&DAT_00baf420 + (iVar4 + iVar2 >> 0xe) * 2);
  param_1[8] = *(short *)(&DAT_00baf420 + (iVar5 + iVar10 >> 0xe) * 2);
  param_1[0x10] = *(short *)(&DAT_00baf420 + (iVar8 + iVar9 >> 0xe) * 2);
  param_1[0x18] = *(short *)(&DAT_00baf420 + (iVar3 + iVar7 >> 0xe) * 2);
  param_1[0x20] = *(short *)(&DAT_00baf420 + (iVar7 - iVar3 >> 0xe) * 2);
  param_1[0x28] = *(short *)(&DAT_00baf420 + (iVar8 - iVar9 >> 0xe) * 2);
  param_1[0x30] = *(short *)(&DAT_00baf420 + (iVar5 - iVar10 >> 0xe) * 2);
  param_1[0x38] = *(short *)(&DAT_00baf420 + (iVar4 - iVar2 >> 0xe) * 2);
  return;
}



#pragma code_seg(".text$00A40FB0")
void  FUN_00a40fb0(int param_1)
{
  ((uint (*)())FUN_00a40be0)(param_1);
  ((uint (*)())FUN_00a40be0)(param_1 + 0x10);
  ((uint (*)())FUN_00a40be0)(param_1 + 0x20);
  ((uint (*)())FUN_00a40be0)(param_1 + 0x30);
  ((uint (*)())FUN_00a40be0)(param_1 + 0x40);
  ((uint (*)())FUN_00a40be0)(param_1 + 0x50);
  ((uint (*)())FUN_00a40be0)(param_1 + 0x60);
  ((uint (*)())FUN_00a40be0)(param_1 + 0x70);
  ((uint (*)())FUN_00a40d90)(param_1);
  ((uint (*)())FUN_00a40d90)(param_1 + 2);
  ((uint (*)())FUN_00a40d90)(param_1 + 4);
  ((uint (*)())FUN_00a40d90)(param_1 + 6);
  ((uint (*)())FUN_00a40d90)(param_1 + 8);
  ((uint (*)())FUN_00a40d90)(param_1 + 10);
  ((uint (*)())FUN_00a40d90)(param_1 + 0xc);
  ((uint (*)())FUN_00a40d90)(param_1 + 0xe);
  return;
}


