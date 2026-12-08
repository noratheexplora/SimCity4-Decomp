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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0086f8c0();
void  FUN_0086f900();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0086f940();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0086f990(undefined4 param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0086f9a0(undefined4 param_1);
uint  FUN_0086f9b0();
undefined8 __fastcall FUN_0086f9e0(undefined4 param_1, undefined4 param_2, undefined4 *param_3, undefined1 *param_4);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0086fac0();
void  FUN_0086fc70(uint param_1, int param_2, int param_3);
void  FUN_0086fd20(uint param_1, undefined4 param_2, int param_3, int param_4);
int  FUN_0086fdc0(int param_1, int param_2);
int  FUN_0086fe70(int param_1, float param_2, undefined4 *param_3, float *param_4);
int  FUN_0086ff80(int param_1, int param_2, undefined4 *param_3, undefined4 *param_4);
uint FUN_0086e8e0();
uint FUN_0086ea00();
uint FUN_0086fa10();
uint FUN_00870070();
uint FUN_00870250();
uint FUN_00873070();
uint FUN_00873280();
uint FUN_008733f0();
uint FUN_008734b0();
uint FUN_008734f0();
extern undefined DAT_00000020;
extern undefined DAT_00000038;
extern undefined DAT_00b528a4;
extern undefined DAT_00b528a8;
extern undefined DAT_00b528ac;
extern undefined DAT_00b52928;
extern undefined DAT_00b5292c;
extern undefined DAT_00b52930;
extern undefined DAT_80000002;
extern undefined _DAT_00b52898;
extern undefined _DAT_00b5289c;
extern undefined _DAT_00b528a0;
extern undefined _DAT_00b528b0;
extern undefined _DAT_00b528b4;
extern undefined _DAT_00b528b8;
extern undefined _DAT_00b5291c;
extern undefined _DAT_00b52920;
extern undefined _DAT_00b52924;
extern undefined _DAT_00b52934;
extern undefined _DAT_00b52938;
extern undefined _DAT_00b5293c;
extern undefined _DAT_00b53c24;
extern undefined _DAT_00b53c28;
extern undefined _DAT_00b53c30;

#pragma code_seg(".text$0086F8C0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0086f8c0()
{
  _DAT_00b528b0 = FUN_0086e8e0;
  _DAT_00b52934 = 0x2c;
  _DAT_00b52938 = 0x44;
  _DAT_00b528b4 = FUN_00873280;
  _DAT_00b528b8 = FUN_00873070;
  _DAT_00b5293c = 0x38;
  return;
}



#pragma code_seg(".text$0086F900")
void  FUN_0086f900()
{
  DAT_00b528a4 = FUN_0086ea00;
  DAT_00b52928 = 0x2c;
  DAT_00b528a8 = FUN_008734b0;
  DAT_00b5292c = 0x30;
  DAT_00b528ac = FUN_008733f0;
  DAT_00b52930 = 0x34;
  return;
}



#pragma code_seg(".text$0086F940")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0086f940()
{
  FUN_008734f0();
  _DAT_00b52898 = FUN_0086ea00;
  _DAT_00b5291c = 0x2c;
  _DAT_00b5289c = FUN_008734b0;
  _DAT_00b52920 = 0x30;
  _DAT_00b528a0 = FUN_008733f0;
  _DAT_00b52924 = 0x34;
  return;
}



#pragma code_seg(".text$0086F990")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0086f990(undefined4 param_1)
{
  _DAT_00b53c30 = param_1;
  return;
}



#pragma code_seg(".text$0086F9A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0086f9a0(undefined4 param_1)
{
  _DAT_00b53c28 = param_1;
  return;
}



#pragma code_seg(".text$0086F9B0")
uint  FUN_0086f9b0()
{
  uint stack0x00000000;
  uint stack0xffffffe8;

  uint uVar1;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar2;
  undefined1 auStack_38 [32];
  
  uVar2 = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)&stack0xffffffe8,0x20) * 0x800 |
          (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)auStack_38 < 0) * 0x80
          | (uint)(&stack0x00000000 == &DAT_00000038) * 0x40 | (uint)(in_AF & 1) * 0x10 |
          (uint)((POPCOUNT((uint)auStack_38 & 0xff) & 1U) == 0) * 4 |
          (uint)(&stack0xffffffe8 < &DAT_00000020) | (uint)(in_ID & 1) * 0x200000 |
          (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000
  ;
  uVar1 = uVar2 ^ 0x200000;
  return ((uint)((uVar1 & 0x4000) != 0) * 0x4000 | (uint)((uVar1 & 0x800) != 0) * 0x800 |
          (uint)((uVar1 & 0x200) != 0) * 0x200 | (uint)((uVar1 & 0x100) != 0) * 0x100 |
          (uint)((uVar1 & 0x80) != 0) * 0x80 | (uint)((uVar1 & 0x40) != 0) * 0x40 |
          (uint)((uVar1 & 0x10) != 0) * 0x10 | (uint)((uVar1 & 4) != 0) * 4 |
          (uint)((uVar1 & 1) != 0) | (uint)((uVar1 & 0x200000) != 0) * 0x200000 |
         (uint)((uVar1 & 0x40000) != 0) * 0x40000) ^ uVar2;
}



#pragma code_seg(".text$0086F9E0")
undefined8 __fastcall FUN_0086f9e0(undefined4 param_1, undefined4 param_2, undefined4 *param_3, undefined1 *param_4)
{
  undefined4 *puVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_4 == (undefined1 *)0x0) {
    puVar1 = (undefined4 *)cpuid_basic_info(0);
  }
  else if (param_4 == (undefined1 *)0x1) {
    puVar1 = (undefined4 *)cpuid_Version_info(1);
  }
  else if (param_4 == (undefined1 *)0x2) {
    puVar1 = (undefined4 *)cpuid_cache_tlb_info(2);
  }
  else if (param_4 == (undefined1 *)0x3) {
    puVar1 = (undefined4 *)cpuid_serial_info(3);
  }
  else if (param_4 == (undefined1 *)0x4) {
    puVar1 = (undefined4 *)cpuid_Deterministic_Cache_Parameters_info(4);
  }
  else if (param_4 == (undefined1 *)0x5) {
    puVar1 = (undefined4 *)cpuid_MONITOR_MWAIT_Features_info(5);
  }
  else if (param_4 == (undefined1 *)0x6) {
    puVar1 = (undefined4 *)cpuid_Thermal_Power_Management_info(6);
  }
  else if (param_4 == (undefined1 *)0x7) {
    puVar1 = (undefined4 *)cpuid_Extended_Feature_Enumeration_info(7);
  }
  else if (param_4 == (undefined1 *)0x9) {
    puVar1 = (undefined4 *)cpuid_Direct_Cache_Access_info(9);
  }
  else if (param_4 == (undefined1 *)0xa) {
    puVar1 = (undefined4 *)cpuid_Architectural_Performance_Monitoring_info(10);
  }
  else if (param_4 == (undefined1 *)0xb) {
    puVar1 = (undefined4 *)cpuid_Extended_Topology_info(0xb);
  }
  else if (param_4 == (undefined1 *)0xd) {
    puVar1 = (undefined4 *)cpuid_Processor_Extended_States_info(0xd);
  }
  else if (param_4 == (undefined1 *)0xf) {
    puVar1 = (undefined4 *)cpuid_Quality_of_Service_info(0xf);
  }
  else if (param_4 == &DAT_80000002) {
    puVar1 = (undefined4 *)cpuid_brand_part1_info(0x80000002);
  }
  else if (param_4 == (undefined1 *)0x80000003) {
    puVar1 = (undefined4 *)cpuid_brand_part2_info(0x80000003);
  }
  else if (param_4 == (undefined1 *)0x80000004) {
    puVar1 = (undefined4 *)cpuid_brand_part3_info(0x80000004);
  }
  else {
    puVar1 = (undefined4 *)cpuid(param_4);
  }
  uVar4 = puVar1[1];
  uVar3 = puVar1[2];
  uVar2 = puVar1[3];
  *param_3 = *puVar1;
  param_3[1] = uVar4;
  param_3[2] = uVar2;
  param_3[3] = uVar3;
  return CONCAT44(param_2,in_EAX);
}



#pragma code_seg(".text$0086FAC0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0086fac0()
{
  _DAT_00b53c24 = FUN_0086fa10();
  return;
}



#pragma code_seg(".text$0086FC70")
void  FUN_0086fc70(uint param_1, int param_2, int param_3)
{
  bool bVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  do {
    if ((param_1 & 7) == 0) goto LAB_0086fca7;
    uVar3 = (ulonglong)(uint)(int)(short)*(undefined4 *)(param_2 + -2 + param_1 * 2);
    uVar4 = PackedIntToFloatingDwordConv(uVar3,uVar3);
    *(int *)(param_3 + -4 + param_1 * 4) = (int)uVar4;
    param_1 = param_1 - 1;
  } while (param_1 != 0);
LAB_0086fd0c:
  FastExitMediaState();
  return;
LAB_0086fca7:
  do {
    uVar4 = *(undefined8 *)(param_2 + -0x10 + param_1 * 2);
    uVar5 = *(undefined8 *)(param_2 + -8 + param_1 * 2);
    uVar7 = CONCAT44((int)(short)((ulonglong)uVar4 >> 0x10),(int)(short)uVar4);
    uVar9 = CONCAT44((int)(short)((ulonglong)uVar4 >> 0x30),(int)(short)((ulonglong)uVar4 >> 0x20));
    uVar6 = CONCAT44((int)(short)((ulonglong)uVar5 >> 0x10),(int)(short)uVar5);
    uVar8 = CONCAT44((int)(short)((ulonglong)uVar5 >> 0x30),(int)(short)((ulonglong)uVar5 >> 0x20));
    uVar4 = PackedIntToFloatingDwordConv(uVar7,uVar7);
    uVar5 = PackedIntToFloatingDwordConv(uVar9,uVar9);
    uVar7 = PackedIntToFloatingDwordConv(uVar6,uVar6);
    uVar9 = PackedIntToFloatingDwordConv(uVar8,uVar8);
    *(undefined8 *)(param_3 + -0x20 + param_1 * 4) = uVar4;
    *(undefined8 *)(param_3 + -0x18 + param_1 * 4) = uVar5;
    *(undefined8 *)(param_3 + -0x10 + param_1 * 4) = uVar7;
    *(undefined8 *)(param_3 + -8 + param_1 * 4) = uVar9;
    uVar2 = param_1 - 8;
    bVar1 = 7 < (int)param_1;
    param_1 = uVar2;
  } while (uVar2 != 0 && bVar1);
  goto LAB_0086fd0c;
}



#pragma code_seg(".text$0086FD20")
void  FUN_0086fd20(uint param_1, undefined4 param_2, int param_3, int param_4)
{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar3 = CONCAT44(param_2,param_2);
  do {
    if ((param_1 & 7) == 0) goto LAB_0086fd63;
    uVar4 = PackedFloatingMUL((ulonglong)*(uint *)(param_3 + -4 + param_1 * 4),uVar3);
    uVar4 = PackedFloatingADD(uVar4,(ulonglong)*(uint *)(param_4 + -4 + param_1 * 4));
    *(int *)(param_4 + -4 + param_1 * 4) = (int)uVar4;
    param_1 = param_1 - 1;
  } while (param_1 != 0);
LAB_0086fdb8:
  FastExitMediaState();
  return;
LAB_0086fd63:
  do {
    uVar4 = PackedFloatingMUL(*(undefined8 *)(param_3 + -0x20 + param_1 * 4),uVar3);
    uVar5 = PackedFloatingMUL(*(undefined8 *)(param_3 + -0x18 + param_1 * 4),uVar3);
    uVar6 = PackedFloatingMUL(*(undefined8 *)(param_3 + -0x10 + param_1 * 4),uVar3);
    uVar7 = PackedFloatingMUL(*(undefined8 *)(param_3 + -8 + param_1 * 4),uVar3);
    uVar4 = PackedFloatingADD(uVar4,*(undefined8 *)(param_4 + -0x20 + param_1 * 4));
    *(undefined8 *)(param_4 + -0x20 + param_1 * 4) = uVar4;
    uVar4 = PackedFloatingADD(uVar5,*(undefined8 *)(param_4 + -0x18 + param_1 * 4));
    *(undefined8 *)(param_4 + -0x18 + param_1 * 4) = uVar4;
    uVar4 = PackedFloatingADD(uVar6,*(undefined8 *)(param_4 + -0x10 + param_1 * 4));
    *(undefined8 *)(param_4 + -0x10 + param_1 * 4) = uVar4;
    uVar4 = PackedFloatingADD(uVar7,*(undefined8 *)(param_4 + -8 + param_1 * 4));
    *(undefined8 *)(param_4 + -8 + param_1 * 4) = uVar4;
    uVar2 = param_1 - 8;
    bVar1 = 7 < (int)param_1;
    param_1 = uVar2;
  } while (uVar2 != 0 && bVar1);
  goto LAB_0086fdb8;
}



#pragma code_seg(".text$0086FDC0")
int  FUN_0086fdc0(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = param_1;
  if (param_2 <= *(int *)(param_1 + 0x38)) {
    return 0;
  }
  iVar6 = param_2 - *(int *)(param_1 + 0x38);
  param_2 = *(undefined4 *)(param_1 + 0x1c);
  iVar5 = 0;
  iVar2 = 0;
  iVar4 = *(int *)(param_1 + 0x30);
  param_1 = *(undefined4 *)(param_1 + 0x28);
  if (0 < iVar6) {
    do {
      iVar3 = *(int *)(iVar1 + 0x2c);
      if (iVar4 < iVar3) break;
      if (iVar4 < iVar3 * 2) {
        iVar2 = 0;
      }
      else {
        iVar2 = ((uint (*)())FUN_0086fe70)(iVar3,*(undefined4 *)(iVar1 + 0x24),&param_2,&param_1);
        if (iVar2 < 0) {
          iVar3 = *(int *)(iVar1 + 0x2c) * 2;
        }
        else {
          iVar3 = *(int *)(iVar1 + 0x2c);
        }
      }
      iVar5 = iVar5 + iVar3;
      iVar4 = iVar4 - iVar3;
      if (iVar6 <= iVar3 + iVar2) {
        iVar6 = 0;
        break;
      }
      iVar6 = iVar6 - (iVar3 + iVar2);
    } while (0 < iVar6);
    if (0 < iVar2) {
      iVar5 = iVar5 + *(int *)(iVar1 + 0x2c);
    }
    if (0 < iVar6) {
      if (iVar4 < iVar6) {
        iVar5 = iVar5 + iVar4;
      }
      else {
        iVar5 = iVar5 + iVar6;
      }
    }
  }
  if (*(int *)(iVar1 + 0x34) < iVar5) {
    return iVar5 - *(int *)(iVar1 + 0x34);
  }
  return 0;
}



#pragma code_seg(".text$0086FE70")
int  FUN_0086fe70(int param_1, float param_2, undefined4 *param_3, float *param_4)
{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  
  fVar2 = param_2 * (float)param_1;
  pbVar1 = (byte *)*param_3;
  iVar6 = param_1 / 2 + (uint)*pbVar1;
  fVar3 = ((float)param_1 + *param_4) - fVar2;
  if (param_2 < 1.0f) {
    fVar2 = ((float)(param_1 * 2 - iVar6) + *param_4) - (fVar2 + fVar2);
    fVar5 = fVar3;
    if (fVar3 < 0.0f) {
      fVar5 = -fVar3;
    }
    fVar4 = fVar2;
    if (fVar2 < 0.0f) {
      fVar4 = -fVar2;
    }
    if (fVar5 < fVar4) {
      *param_3 = pbVar1 + 1;
      *param_4 = fVar3;
      return 0;
    }
    *param_3 = pbVar1 + 2;
    *param_4 = fVar2;
    return -iVar6;
  }
  fVar2 = ((float)(iVar6 + param_1) + *param_4) - fVar2;
  fVar5 = fVar3;
  if (fVar3 < 0.0f) {
    fVar5 = -fVar3;
  }
  fVar4 = fVar2;
  if (fVar2 < 0.0f) {
    fVar4 = -fVar2;
  }
  if (fVar5 < fVar4) {
    *param_3 = pbVar1 + 1;
    *param_4 = fVar3;
    return 0;
  }
  *param_3 = pbVar1 + 1;
  *param_4 = fVar2;
  return iVar6;
}



#pragma code_seg(".text$0086FF80")
int  FUN_0086ff80(int param_1, int param_2, undefined4 *param_3, undefined4 *param_4)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar1 = FUN_00870250(param_1,&param_2,&param_4);
  if ((param_2 != 0) && (iVar4 = 0, 0 < param_2)) {
    do {
      iVar2 = *(int *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x30) < iVar2) break;
      if (*(int *)(param_1 + 0x30) < iVar2 * 2) {
        iVar4 = 0;
      }
      else {
        iVar4 = ((uint (*)())FUN_0086fe70)(iVar2,*(undefined4 *)(param_1 + 0x24),param_1 + 0x1c,param_1 + 0x28);
      }
      FUN_00870070(param_1,&param_3,iVar4);
      iVar2 = FUN_00870250(param_1,&param_2,&param_4);
      iVar1 = iVar1 + iVar2;
    } while (0 < param_2);
    if (0 < iVar4) {
      puVar5 = param_3;
      puVar6 = (undefined4 *)(param_1 + 0x40);
      for (uVar3 = *(uint *)(param_1 + 0x2c) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x2c);
      param_3 = param_3 + *(int *)(param_1 + 0x2c);
    }
    if (0 < param_2) {
      iVar4 = *(int *)(param_1 + 0x30);
      iVar2 = param_2;
      if (iVar4 < param_2) {
        param_2 = iVar4;
        iVar2 = iVar4;
      }
      for (; param_2 != 0; param_2 = param_2 + -1) {
        *param_4 = *param_3;
        param_3 = param_3 + 1;
        param_4 = param_4 + 1;
      }
      iVar1 = iVar1 + iVar2;
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) - iVar2;
    }
  }
  return iVar1;
}


