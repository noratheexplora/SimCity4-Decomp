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
void  FUN_00a48320(int *param_1, undefined4 *param_2, int param_3);
void  FUN_00a5a400(int param_1, ushort *param_2, int param_3, int param_4, uint param_5);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a5f700(int *param_1);
uint __fastcall FUN_00a64490(int *param_1, int _edx, undefined4 *param_2, int param_3, int param_4, float param_5, int *param_6);
uint FUN_009eef04();
uint FUN_00a5b770();
uint FUN_00a5bcd0();
uint FUN_00a5bdf0();
uint FUN_00a5bfc0();
uint FUN_00a5c670();
uint FUN_00a5eaa0();
uint FUN_00a5f2e0();
extern undefined DAT_00bb3b60;
extern undefined DAT_00bb3b78;
extern undefined DAT_00bb3b90;
extern undefined DAT_00bb3ba8;
extern undefined DAT_00bb3ce0;
extern undefined DAT_00bb3ce8;
extern undefined DAT_00bb3cf0;
extern undefined DAT_00bb3cf8;
extern undefined DAT_00bb3d10;
extern undefined DAT_00bb3d28;
extern undefined DAT_00bb3e60;
extern undefined DAT_00bb3e68;
extern undefined DAT_00bb3e70;
extern undefined DAT_00bb3fe0;
extern undefined DAT_00bb3fe8;
extern undefined DAT_00bb3ff0;
extern undefined DAT_00bb4160;
extern undefined DAT_00bb41e0;
extern undefined DAT_00bb41e8;
extern undefined DAT_00bb41f0;
extern undefined DAT_00bb4208;
extern undefined DAT_00bb4210;
extern undefined DAT_00bb4218;
extern undefined DAT_00bb4248;
extern undefined DAT_00bb4250;
extern undefined DAT_00bb4260;
extern undefined DAT_00bb4268;
extern undefined DAT_00bb4278;
extern undefined DAT_00bb4280;
extern undefined DAT_00bb4290;
extern undefined DAT_00bb4298;
extern undefined DAT_00bb42a8;
extern undefined DAT_00bb42c0;
extern undefined _DAT_00bb4240;
extern undefined _DAT_00bb4258;
extern undefined _DAT_00bb4270;
extern undefined _DAT_00bb4288;
extern undefined _DAT_00bb42a0;
extern undefined _DAT_00bb42c0;
extern undefined _DAT_00bb42c8;
extern undefined _DAT_00bbeb38;
extern undefined _DAT_00bbeb40;
extern undefined _DAT_00bbeb48;

#pragma code_seg(".text$00A48320")
void  FUN_00a48320(int *param_1, undefined4 *param_2, int param_3)
{
  uint stack0xfffff7bb;

  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 local_844;
  undefined4 local_840;
  undefined4 local_83c;
  undefined4 local_838;
  char local_834 [16];
  int local_824 [258];
  int aiStack_41c [257];
  int *local_18;
  undefined4 *puStack_14;
  
  local_844 = 0;
  local_840 = 0;
  local_83c = 0;
  local_838 = 0;
  local_834[0] = '\0';
  local_834[1] = '\0';
  local_834[2] = '\0';
  local_834[3] = '\0';
  local_834[4] = '\0';
  local_834[5] = '\0';
  local_834[6] = '\0';
  local_834[7] = '\0';
  local_834[8] = '\0';
  local_834[9] = '\0';
  local_834[10] = '\0';
  local_834[0xb] = '\0';
  local_834[0xc] = '\0';
  local_834[0xd] = '\0';
  local_834[0xe] = '\0';
  local_834[0xf] = '\0';
  /* GX-TODO: local_824[0]._0_1_ = 0; */
  piVar5 = local_824;
  for (iVar4 = 0x101; piVar5 = piVar5 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar5 = 0;
  }
  iVar4 = 0;
  do {
    iVar7 = iVar4;
    aiStack_41c[iVar7] = -1;
    aiStack_41c[iVar7 + 1] = -1;
    aiStack_41c[iVar7 + 2] = -1;
    aiStack_41c[iVar7 + 3] = -1;
    aiStack_41c[iVar7 + 4] = -1;
    aiStack_41c[iVar7 + 5] = -1;
    iVar4 = iVar7 + 6;
  } while (iVar4 < 0xfb);
  aiStack_41c[iVar4] = -1;
  aiStack_41c[iVar7 + 7] = -1;
  aiStack_41c[iVar7 + 8] = -1;
  aiStack_41c[iVar7 + 9] = -1;
  aiStack_41c[iVar7 + 10] = -1;
  *(undefined4 *)(param_3 + 0x400) = 1;
  local_18 = param_1;
  while( true ) {
    piVar5 = local_18;
    iVar4 = -1;
    iVar7 = 1000000000;
    iVar8 = 0;
    do {
      iVar9 = *(int *)(param_3 + iVar8 * 4);
      if ((iVar9 != 0) && (iVar9 <= iVar7)) {
        iVar4 = iVar8;
        iVar7 = iVar9;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x101);
    iVar7 = -1;
    iVar8 = 1000000000;
    iVar9 = 0;
    do {
      iVar3 = *(int *)(param_3 + iVar9 * 4);
      if (((iVar3 != 0) && (iVar3 <= iVar8)) && (iVar9 != iVar4)) {
        iVar7 = iVar9;
        iVar8 = iVar3;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 0x101);
    if (iVar7 < 0) break;
    piVar5 = (int *)(param_3 + iVar4 * 4);
    *piVar5 = *piVar5 + *(int *)(param_3 + iVar7 * 4);
    iVar8 = aiStack_41c[iVar4];
    *(undefined4 *)(param_3 + iVar7 * 4) = 0;
    local_824[iVar4 + 1] = local_824[iVar4 + 1] + 1;
    while (iVar9 = iVar8, -1 < iVar9) {
      local_824[iVar9 + 1] = local_824[iVar9 + 1] + 1;
      iVar4 = iVar9;
      iVar8 = aiStack_41c[iVar9];
    }
    aiStack_41c[iVar4] = iVar7;
    iVar4 = aiStack_41c[iVar7];
    local_824[iVar7 + 1] = local_824[iVar7 + 1] + 1;
    for (; -1 < iVar4; iVar4 = aiStack_41c[iVar4]) {
      local_824[iVar4 + 1] = local_824[iVar4 + 1] + 1;
    }
  }
  iVar4 = 0;
  do {
    iVar7 = local_824[iVar4 + 1];
    iVar4 = iVar4 + 1;
    if (iVar7 != 0) {
      if (0x20 < iVar7) {
        *(undefined4 *)(*piVar5 + 0x14) = 0x26;
        (**(code **)*piVar5)(piVar5);
        iVar7 = local_824[iVar4];
      }
      *(char *)((int)&local_844 + iVar7) = *(char *)((int)&local_844 + iVar7) + '\x01';
    }
  } while (iVar4 < 0x101);
  puStack_14 = param_2;
  iVar4 = 0x20;
  do {
    iVar7 = iVar4;
    cVar6 = *(char *)((int)&local_844 + iVar7);
    if (cVar6 != '\0') {
      local_18 = (int *)(iVar7 + -2);
      do {
        cVar2 = *(char *)((int)&local_844 + (int)local_18);
        piVar5 = local_18;
        while (cVar2 == '\0') {
          pcVar1 = &stack0xfffff7bb + (int)piVar5;
          piVar5 = (int *)((int)piVar5 + -1);
          cVar2 = *pcVar1;
        }
        *(char *)((int)&local_844 + iVar7) = cVar6 + -2;
        (&stack0xfffff7bb)[iVar7] = (&stack0xfffff7bb)[iVar7] + '\x01';
        *(char *)((int)&local_844 + (int)piVar5 + 1) =
             *(char *)((int)&local_844 + (int)piVar5 + 1) + '\x02';
        *(char *)((int)&local_844 + (int)piVar5) = *(char *)((int)&local_844 + (int)piVar5) + -1;
        cVar6 = *(char *)((int)&local_844 + iVar7);
      } while (cVar6 != '\0');
    }
    iVar4 = iVar7 + -1;
  } while (0x10 < iVar4);
  cVar6 = (&stack0xfffff7bb)[iVar7];
  while (cVar6 == '\0') {
    cVar6 = (&stack0xfffff7bb)[iVar4];
    iVar4 = iVar4 + -1;
  }
  *(char *)((int)&local_844 + iVar4) = cVar6 + -1;
  *puStack_14 = local_844;
  puStack_14[1] = local_840;
  puStack_14[2] = local_83c;
  puStack_14[3] = local_838;
  *(char *)(puStack_14 + 4) = local_834[0];
  iVar7 = 0;
  iVar4 = 1;
  do {
    iVar8 = 0;
    cVar6 = '\x01';
    do {
      if (iVar4 == local_824[iVar8 + 1]) {
        *(char *)(iVar7 + 0x11 + (int)puStack_14) = (char)iVar8;
        iVar7 = iVar7 + 1;
      }
      if (iVar4 == local_824[iVar8 + 2]) {
        *(char *)(iVar7 + 0x11 + (int)puStack_14) = cVar6;
        iVar7 = iVar7 + 1;
      }
      cVar6 = cVar6 + '\x02';
      iVar8 = iVar8 + 2;
    } while (iVar8 < 0x100);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x21);
  puStack_14[0x45] = 0;
  return;
}



#pragma code_seg(".text$00A5A400")
void  FUN_00a5a400(int param_1, ushort *param_2, int param_3, int param_4, uint param_5)
{
  int iVar1;
  uint *puVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  ushort uVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  undefined2 local_178;
  byte local_176 [2];
  ushort local_174;
  byte local_172;
  byte abStack_138 [16];
  ushort uStack_128;
  byte abStack_126 [46];
  byte local_f8 [16];
  byte local_e8 [16];
  ushort uStack_d8;
  byte abStack_d6 [46];
  uint *local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint *local_98;
  char local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  local_78 = 0;
  local_2c = 0;
  local_7c = 0;
  local_28 = 0;
  local_68 = 0;
  local_94 = '\0';
  local_80 = 0xffffffff;
  local_88 = 0;
  local_84 = param_5 * param_4;
  if (param_5 == 0) {
    local_70 = 0;
    uVar5 = 0;
  }
  else {
    local_6c = param_5;
    local_74 = param_5;
    local_70 = 0;
    uVar5 = param_3 * 4;
    local_8c = uVar5;
    local_90 = 0;
    local_a4 = 0;
    local_7c = 0;
    local_78 = 0;
    local_90 = 0;
    do {
      if (param_4 != 0) {
        local_a8 = (uint *)(param_1 + local_90);
        local_98 = (uint *)(param_1 + local_90 + param_4 * 4);
        uVar5 = local_70;
        uVar7 = local_74;
        do {
          uVar20 = *local_a8;
          local_a0 = local_a0 & 0xffffff00;
          uVar18 = (uVar20 & 0xf80000) >> 0x13;
          uVar19 = (uVar20 & 0xfc00) >> 10;
          local_6c = ((local_6c & 0xc000) >> 8 | uVar19) << 8 |
                     local_6c & 0xffff0000 | local_6c & 0xe0 | uVar18;
          local_9c = (uVar20 & 0xf8) >> 3;
          uVar7 = uVar7 & 0xffffffc0 | (uint)(uVar20 < 0x40000000) << 5 | local_9c;
          if (uVar20 < 0x40000000 != 0) {
            local_94 = '\x01';
          }
          bVar3 = 0;
          if (uVar5 != 0) {
            local_74 = uVar7;
            uVar20 = 0;
            do {
              if (((uVar18 == (local_176[uVar20 * 4 + -2] & 0x1f)) &&
                  (uVar19 == (local_176[uVar20 * 4 + -1] & 0x3f))) &&
                 (local_9c == (local_176[uVar20 * 4] & 0x1f))) {
                local_176[uVar20 * 4 + 1] = local_176[uVar20 * 4 + 1] + 1;
                local_a0 = CONCAT31((*(uint*)((char*)&local_a0+1)),1);
                abStack_138[local_a4 & 0xffff] = bVar3;
                local_a4 = local_a4 + 1;
                break;
              }
              bVar3 = bVar3 + 1;
              uVar20 = (uint)bVar3;
            } while (uVar20 < uVar5);
          }
          if ((byte)local_a0 == '\0') {
            abStack_138[local_a4 & 0xffff] = (byte)local_68;
            local_a4 = local_a4 + 1;
            *(short *)(local_176 + uVar5 * 4 + -2) = (short)local_6c;
            local_176[uVar5 * 4] = (byte)uVar7;
            local_176[uVar5 * 4 + 1] = 1;
            uVar5 = local_68 + 1 & 0xff;
            local_68 = local_68 + 1;
          }
          local_a8 = local_a8 + 1;
        } while (local_a8 < local_98);
        local_70 = uVar5;
        local_74 = uVar7;
        uVar5 = local_8c;
      }
      local_90 = local_90 + uVar5;
      local_88 = local_88 + 1;
    } while (local_88 < param_5);
  }
  if (local_70 == 1) {
    local_e8[0] = 0;
    uVar16 = local_178 << 0xb | (local_178 >> 8 & 0x3f) << 5 | local_176[0] & 0x1f;
    uVar4 = 0;
  }
  else if (local_70 == 2) {
    local_6c = (uint)local_178;
    uVar7 = (uint)local_174;
    local_70 = (uint)local_172;
    local_74 = (uint)local_176[0];
    uVar20 = local_6c & 0x1f;
    local_7c = local_178 >> 8 & 0x3f;
    local_78 = local_176[0] & 0x1f;
    uVar18 = uVar20 << 0xb | local_7c << 5 | local_78;
    uVar16 = (ushort)uVar18;
    uVar5 = (uVar7 & 0x1f) << 0xb | (local_174 >> 8 & 0x3f) << 5 | local_70 & 0x1f;
    uVar4 = (ushort)uVar5;
    if (local_94 == '\0') {
      if (uVar18 < uVar5) {
        uVar20 = uVar7 & 0x1f;
        local_7c = local_174 >> 8 & 0x3f;
        local_78 = local_70 & 0x1f;
        uVar16 = (ushort)(uVar20 << 0xb) | (ushort)(local_7c << 5) | (ushort)(local_70 & 0x1f);
        uVar4 = (ushort)((local_6c & 0x1f) << 0xb) | (local_178 >> 8 & 0x3f) << 5 |
                local_176[0] & 0x1f;
      }
    }
    else if (uVar5 <= uVar18) {
      uVar20 = uVar7 & 0x1f;
      local_7c = local_174 >> 8 & 0x3f;
      local_78 = local_70 & 0x1f;
      uVar16 = (ushort)(uVar20 << 0xb) | (ushort)(local_7c << 5) | (ushort)(local_70 & 0x1f);
      uVar4 = (ushort)((local_6c & 0x1f) << 0xb) | (local_178 >> 8 & 0x3f) << 5 |
              local_176[0] & 0x1f;
    }
    if (((uVar20 == ((byte)local_178 & 0x1f)) && (local_7c == ((*(uchar*)((char*)&local_178+1)) & 0x3f))) &&
       (local_78 == (local_176[0] & 0x1f))) {
      local_e8[0] = 0;
      local_e8[1] = 1;
    }
    else {
      local_e8[0] = 1;
      local_e8[1] = 0;
    }
  }
  else {
    local_68 = 0;
    local_98 = (uint *)local_70;
    local_90 = uVar5;
    local_8c = local_70;
    local_88 = local_70;
    local_74 = local_70;
    local_6c = local_70;
    local_24 = 0;
    while (local_20 = local_24 + 1, local_20 < local_70) {
      local_68 = local_24 * 2;
      local_24 = local_20;
      for (; local_20 < local_70; local_20 = local_20 + 1) {
        uVar4 = *(ushort *)(local_176 + local_68 * 2 + -2);
        uVar18 = (uint)uVar4;
        uVar5 = (uint)local_176[local_68 * 2];
        local_1c = uVar18;
        uVar16 = *(ushort *)(local_176 + local_20 * 4 + -2);
        uVar20 = (uint)uVar16;
        local_34 = uVar5;
        uVar7 = (uint)local_176[local_20 * 4];
        local_18 = uVar20;
        local_30 = uVar7;
        local_4c = uVar4 >> 8 & 0x3f;
        local_50 = uVar18 & 0x1f;
        local_40 = uVar5 & 0x1f;
        local_48 = uVar20 & 0x1f;
        local_44 = uVar16 >> 8 & 0x3f;
        local_3c = uVar7 & 0x1f;
        if (((uVar18 & 0x1f) << 0xb | local_4c << 5 | uVar5 & 0x1f) <
            ((uVar20 & 0x1f) << 0xb | local_44 << 5 | uVar7 & 0x1f)) {
          local_1c = uVar20;
          local_34 = uVar7;
          local_18 = uVar18;
          local_30 = uVar5;
          local_50 = uVar20 & 0x1f;
          local_4c = uVar16 >> 8 & 0x3f;
          local_40 = uVar7 & 0x1f;
          local_48 = uVar18 & 0x1f;
          local_44 = uVar4 >> 8 & 0x3f;
          local_3c = uVar5 & 0x1f;
        }
        local_64 = (int)((local_48 + local_50 * 2) * 0xaaaa + 0x5555) >> 0x11 & 0x1f;
        local_a8 = (uint *)((int)((local_44 + local_4c * 2) * 0xaaaa + 0x5555) >> 0x11 & 0x3f);
        local_6c = ((local_6c & 0xc000) >> 8 | (uint)local_a8) << 8 |
                   local_6c & 0xffff0000 | local_6c & 0xe0 | local_64;
        local_60 = (int)((local_3c + local_40 * 2) * 0xaaaa + 0x5555) >> 0x11 & 0x1f;
        local_74 = local_74 & 0xffffffe0 | local_60;
        local_5c = (int)((local_50 + local_48 * 2) * 0xaaaa + 0x5555) >> 0x11 & 0x1f;
        local_58 = (int)((local_4c + local_44 * 2) * 0xaaaa + 0x5555) >> 0x11 & 0x3f;
        local_88 = ((local_88 & 0xc000) >> 8 | local_58) << 8 |
                   local_88 & 0xffff0000 | local_88 & 0xe0 | local_5c;
        uVar5 = (int)((local_40 + local_3c * 2) * 0xaaaa + 0x5555) >> 0x11 & 0x1f;
        local_8c = local_8c & 0xffffffe0 | uVar5;
        local_90 = local_90 & 0xffff0000 |
                   local_90 & 0xe0 | (int)((local_50 + local_48) * 0x5555) >> 0x10 |
                   ((local_90 & 0xc000) >> 8 | (int)((local_4c + local_44) * 0x5555) >> 0x10) << 8;
        local_98 = (uint *)((uint)local_98 & 0xffffffe0 |
                           (int)((local_40 + local_3c) * 0x5555) >> 0x10);
        if (local_94 == '\0') {
          local_a4 = 0;
          local_54 = uVar5;
          for (local_38 = 0; uVar19 = local_30, uVar18 = local_34, uVar20 = local_74,
              uVar7 = local_8c, uVar5 = local_a4, local_38 < local_70; local_38 = local_38 + 1) {
            local_9c = *(ushort *)(local_176 + local_38 * 4 + -2) & 0x1f;
            uVar21 = *(ushort *)(local_176 + local_38 * 4 + -2) >> 8 & 0x3f;
            uVar8 = (int)(local_50 - local_9c) >> 0x1f;
            local_14 = local_176[local_38 * 4] & 0x1f;
            uVar9 = (int)(local_4c - uVar21) >> 0x1f;
            uVar10 = (int)(local_40 - local_14) >> 0x1f;
            uVar11 = (int)(local_64 - local_9c) >> 0x1f;
            uVar12 = (int)((int)local_a8 - uVar21) >> 0x1f;
            uVar13 = (int)(local_60 - local_14) >> 0x1f;
            iVar15 = ((local_64 - local_9c ^ uVar11) - uVar11) +
                     (((int)local_a8 - uVar21 ^ uVar12) - uVar12) +
                     ((local_60 - local_14 ^ uVar13) - uVar13);
            if (iVar15 < (int)(((local_50 - local_9c ^ uVar8) - uVar8) +
                               ((local_4c - uVar21 ^ uVar9) - uVar9) +
                              ((local_40 - local_14 ^ uVar10) - uVar10))) {
              uVar8 = (int)(local_5c - local_9c) >> 0x1f;
              uVar9 = (int)(local_58 - uVar21) >> 0x1f;
              iVar6 = (local_58 - uVar21 ^ uVar9) - uVar9;
              uVar9 = (int)(local_54 - local_14) >> 0x1f;
              iVar14 = ((local_5c - local_9c ^ uVar8) - uVar8) + iVar6 +
                       ((local_54 - local_14 ^ uVar9) - uVar9);
              (*(uint*)((char*)&local_a0+1)) = (undefined3)((uint)iVar6 >> 8);
              if (iVar15 < iVar14) {
                local_a0 = CONCAT31((*(uint*)((char*)&local_a0+1)),2);
              }
              else {
                local_a0 = CONCAT31((*(uint*)((char*)&local_a0+1)),3);
                uVar8 = (int)(local_48 - local_9c) >> 0x1f;
                uVar9 = (int)(local_44 - uVar21) >> 0x1f;
                uVar10 = (int)(local_3c - local_14) >> 0x1f;
                if ((int)(((local_48 - local_9c ^ uVar8) - uVar8) +
                          ((local_44 - uVar21 ^ uVar9) - uVar9) +
                         ((local_3c - local_14 ^ uVar10) - uVar10)) <= iVar14) {
                  local_a0 = CONCAT31((*(uint*)((char*)&local_a0+1)),1);
                }
              }
            }
            else {
              local_a0 = local_a0 & 0xffffff00;
            }
            if ((byte)local_a0 == '\0') {
              *(short *)((int)&uStack_128 + local_a4) = (short)local_1c;
              abStack_126[uVar5] = (byte)uVar18;
            }
            else if ((byte)local_a0 == '\x02') {
              *(short *)((int)&uStack_128 + local_a4) = (short)local_6c;
              abStack_126[uVar5] = (byte)uVar20;
            }
            else if ((byte)local_a0 == '\x03') {
              *(short *)((int)&uStack_128 + local_a4) = (short)local_88;
              abStack_126[uVar5] = (byte)uVar7;
            }
            else if ((byte)local_a0 == '\x01') {
              *(short *)((int)&uStack_128 + local_a4) = (short)local_18;
              abStack_126[uVar5] = (byte)uVar19;
            }
            local_f8[local_38] = (byte)local_a0;
            local_a4 = local_a4 + 3;
          }
          local_14 = 0;
          iVar15 = 0;
          if (0 < (int)local_70) {
            local_38 = 0;
            do {
              iVar6 = ((*(ushort *)(local_176 + iVar15 * 4 + -2) & 0x1f) -
                      (*(ushort *)((int)&uStack_128 + local_38) & 0x1f)) * 8;
              iVar14 = ((*(ushort *)(local_176 + iVar15 * 4 + -2) >> 8 & 0x3f) -
                       (*(ushort *)((int)&uStack_128 + local_38) >> 8 & 0x3f)) * 4;
              iVar1 = ((local_176[iVar15 * 4] & 0x1f) - (abStack_126[local_38] & 0x1f)) * 8;
              local_14 = local_14 +
                         (uint)local_176[iVar15 * 4 + 1] *
                         (iVar6 * iVar6 + iVar14 * iVar14 + iVar1 * iVar1);
              local_38 = local_38 + 3;
              iVar15 = iVar15 + 1;
            } while (iVar15 < (int)local_70);
          }
          if (local_14 < local_80) {
            local_80 = local_14;
            local_78 = local_1c;
            local_2c = local_34;
            local_7c = local_18;
            local_28 = local_30;
            pbVar17 = local_f8;
            pbVar22 = local_e8;
            for (uVar5 = local_70; uVar5 != 0; uVar5 = uVar5 - 1) {
              *pbVar22 = *pbVar17;
              pbVar17 = pbVar17 + 1;
              pbVar22 = pbVar22 + 1;
            }
          }
        }
        local_44 = local_18 & 0x1f;
        local_48 = local_1c & 0x1f;
        local_40 = local_34 & 0x1f;
        local_3c = (uint)local_98 & 0x1f;
        local_a0 = local_1c >> 8 & 0x3f;
        local_5c = local_90 >> 8 & 0x3f;
        local_60 = local_90 & 0x1f;
        local_64 = local_30 & 0x1f;
        local_9c = local_18 >> 8 & 0x3f;
        for (local_38 = 0; uVar7 = local_30, uVar5 = local_34, puVar2 = local_98,
            local_38 < local_84; local_38 = local_38 + 1) {
          iVar15 = local_38 * 3;
          local_58 = iVar15;
          uVar20 = local_54 >> 8;
          local_54 = local_54 & 0xffffff00;
          uVar10 = *(ushort *)((int)&uStack_d8 + iVar15) & 0x1f;
          uVar9 = *(ushort *)((int)&uStack_d8 + iVar15) >> 8 & 0x3f;
          uVar18 = (int)(local_44 - uVar10) >> 0x1f;
          local_14 = abStack_d6[iVar15] & 0x1f;
          uVar19 = (int)(local_9c - uVar9) >> 0x1f;
          uVar8 = (int)(local_64 - local_14) >> 0x1f;
          iVar6 = ((local_44 - uVar10 ^ uVar18) - uVar18) + ((local_9c - uVar9 ^ uVar19) - uVar19) +
                  ((local_64 - local_14 ^ uVar8) - uVar8);
          uVar18 = (int)(local_48 - uVar10) >> 0x1f;
          local_4c = (int)(local_a0 - uVar9) >> 0x1f;
          local_4c = (local_a0 - uVar9 ^ local_4c) - local_4c;
          uVar19 = (int)(local_40 - local_14) >> 0x1f;
          iVar14 = ((local_48 - uVar10 ^ uVar18) - uVar18) + local_4c +
                   ((local_40 - local_14 ^ uVar19) - uVar19);
          if (iVar14 < iVar6) {
  /* GX-TODO: local_54 = CONCAT31((int3)uVar20,1); */
            iVar6 = iVar14;
          }
          uVar20 = (int)(local_60 - uVar10) >> 0x1f;
          uVar18 = (int)(local_5c - uVar9) >> 0x1f;
          uVar19 = (int)(local_3c - local_14) >> 0x1f;
          if ((int)(((local_60 - uVar10 ^ uVar20) - uVar20) + ((local_5c - uVar9 ^ uVar18) - uVar18)
                   + ((local_3c - local_14 ^ uVar19) - uVar19)) < iVar6) {
            local_54 = CONCAT31((*(uint*)((char*)&local_54+1)),2);
          }
          if ((char)local_54 == '\0') {
            *(short *)((int)&uStack_128 + iVar15) = (short)local_18;
            uVar5 = local_38;
            abStack_126[iVar15] = (byte)uVar7;
            local_f8[uVar5] = 0;
          }
          else if ((char)local_54 == '\x02') {
            *(short *)((int)&uStack_128 + iVar15) = (short)local_90;
            uVar5 = local_38;
            abStack_126[iVar15] = (byte)puVar2;
            local_f8[uVar5] = 2;
          }
          else if ((char)local_54 == '\x01') {
            *(short *)((int)&uStack_128 + iVar15) = (short)local_1c;
            uVar7 = local_38;
            abStack_126[iVar15] = (byte)uVar5;
            local_f8[uVar7] = 1;
          }
        }
        local_14 = 0;
        iVar15 = 0;
        if (0 < (int)local_70) {
          local_38 = 0;
          do {
            iVar6 = ((*(ushort *)(local_176 + iVar15 * 4 + -2) & 0x1f) -
                    (*(ushort *)((int)&uStack_128 + local_38) & 0x1f)) * 8;
            iVar14 = ((*(ushort *)(local_176 + iVar15 * 4 + -2) >> 8 & 0x3f) -
                     (*(ushort *)((int)&uStack_128 + local_38) >> 8 & 0x3f)) * 4;
            iVar1 = ((local_176[iVar15 * 4] & 0x1f) - (abStack_126[local_38] & 0x1f)) * 8;
            local_14 = local_14 +
                       (uint)local_176[iVar15 * 4 + 1] *
                       (iVar6 * iVar6 + iVar14 * iVar14 + iVar1 * iVar1);
            local_38 = local_38 + 3;
            iVar15 = iVar15 + 1;
          } while (iVar15 < (int)local_70);
        }
        if (local_14 < local_80) {
          local_80 = local_14;
          local_78 = local_18;
          local_2c = local_30;
          local_7c = local_1c;
          local_28 = local_34;
          pbVar17 = local_f8;
          pbVar22 = local_e8;
          for (uVar5 = local_84; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pbVar22 = *pbVar17;
            pbVar17 = pbVar17 + 1;
            pbVar22 = pbVar22 + 1;
          }
        }
      }
    }
    uVar16 = (ushort)((local_78 & 0x1f) << 0xb) | (ushort)((local_78 >> 8 & 0x3f) << 5) |
             (ushort)local_2c & 0x1f;
    uVar4 = (ushort)((local_7c & 0x1f) << 0xb) | (ushort)((local_7c >> 8 & 0x3f) << 5) |
            (ushort)local_28 & 0x1f;
  }
  *param_2 = uVar16;
  param_2[1] = uVar4;
  if (local_84 != 0) {
    uVar5 = 0;
    iVar15 = 0;
    do {
      *(byte *)(iVar15 + 4 + (int)param_2) =
           local_e8[abStack_138[iVar15 * 4 + 3]] << 6 | local_e8[abStack_138[iVar15 * 4 + 2]] << 4 |
           local_e8[abStack_138[iVar15 * 4 + 1]] * '\x04' | local_e8[abStack_138[iVar15 * 4]];
      uVar5 = uVar5 + param_4;
      iVar15 = iVar15 + 1;
    } while (uVar5 < local_84);
  }
  return;
}



#pragma code_seg(".text$00A5F700")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a5f700(int *param_1)
{
  double *pdVar1;
  undefined4 *puVar2;
  double dVar3;
  double dVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  bool bVar12;
  int *piVar13;
  double dVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  undefined *puVar18;
  int *piVar19;
  int iVar20;
  undefined *puVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  float10 fVar27;
  int local_578 [18];
  int local_530 [16];
  int local_4f0 [256];
  int aiStack_f0 [32];
  int local_70;
  int local_68;
  undefined *local_64;
  int local_60;
  int *local_5c;
  int *local_58;
  uint local_54;
  int local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  uint local_38;
  int local_34;
  undefined *local_30;
  undefined *local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  
  dVar14 = _DAT_00bbeb48;
  dVar9 = _DAT_00bbeb40;
  dVar8 = _DAT_00bbeb38;
  uVar22 = 0;
  if (param_1 == (int *)0x0) {
    return;
  }
  local_70 = *param_1;
  if (local_70 == 0) {
    return;
  }
  dVar7 = _DAT_00bbeb48 / (double)local_70;
  DAT_00bb4260 = *(double *)(param_1 + 0x62);
  if (DAT_00bb4260 < _DAT_00bbeb40) {
    DAT_00bb4260 = _DAT_00bbeb40;
  }
  DAT_00bb4268 = *(double *)(param_1 + 100);
  if (DAT_00bb4268 < _DAT_00bbeb40) {
    DAT_00bb4268 = _DAT_00bbeb40;
  }
  _DAT_00bb4270 = *(double *)(param_1 + 0x66);
  if (_DAT_00bb4270 < _DAT_00bbeb40) {
    _DAT_00bb4270 = _DAT_00bbeb40;
  }
  iVar15 = 0;
  local_60 = 0;
  local_1c = 1;
  _DAT_00bb4240 = dVar7;
  do {
    iVar17 = 0;
    if (local_70 < 1) {
      *(double *)((int)&DAT_00bb4248 + iVar15) = dVar9;
    }
    else {
      local_18 = (int)param_1 + iVar15;
      dVar3 = *(double *)((int)&DAT_00bb4260 + iVar15);
      iVar20 = 0;
      dVar11 = _DAT_00bbeb40;
      do {
        iVar17 = iVar17 + 1;
        dVar4 = *(double *)(iVar20 + 8 + local_18);
        dVar10 = dVar4 * dVar3;
        dVar11 = dVar11 + dVar10;
        local_1c = local_1c & ABS(dVar4 - *(double *)((int)param_1 + iVar15 + 8)) < dVar8;
        *(double *)((int)&DAT_00bb3ce0 + iVar15 + iVar20) = dVar10;
        iVar20 = iVar20 + 0x18;
      } while (iVar17 < local_70);
      *(double *)((int)&DAT_00bb4248 + iVar15) = dVar11;
      local_54 = uVar22;
      local_14 = iVar15;
    }
    iVar15 = iVar15 + 8;
  } while (iVar15 < 0x18);
  if (local_1c != 0) {
    local_578[0] = param_1[0x68];
    FUN_00a5eaa0(local_578,local_70,&DAT_00bb3ce0,&DAT_00bb4260,param_1 + 0x6a,param_1 + 0x70);
    param_1[0x69] = local_578[0];
    return;
  }
  local_14 = local_70 + -5;
  iVar17 = 0;
  iVar15 = 0;
  do {
    dVar8 = *(double *)((int)&DAT_00bb4248 + iVar15) * dVar7;
    iVar20 = 0;
    *(double *)((int)&DAT_00bb4248 + iVar15) = dVar8;
    if (0 < local_70) {
      if (4 < local_70) {
        iVar23 = 0;
        while( true ) {
          iVar20 = iVar20 + 4;
          *(double *)((int)&DAT_00bb3b60 + iVar17 + iVar23) =
               *(double *)((int)&DAT_00bb3ce0 + iVar17 + iVar23) - dVar8;
          *(double *)((int)&DAT_00bb3b78 + iVar17 + iVar23) =
               *(double *)((int)&DAT_00bb3cf8 + iVar17 + iVar23) - dVar8;
          *(double *)((int)&DAT_00bb3b90 + iVar17 + iVar23) =
               *(double *)((int)&DAT_00bb3d10 + iVar17 + iVar23) - dVar8;
          dVar9 = *(double *)((int)&DAT_00bb3d28 + iVar17 + iVar23) - dVar8;
          if (local_14 < iVar20) break;
          *(double *)((int)&DAT_00bb3ba8 + iVar17 + iVar23) = dVar9;
          iVar23 = iVar23 + 0x60;
        }
        *(double *)((int)&DAT_00bb3ba8 + iVar17 + iVar23) = dVar9;
        local_68 = local_70;
      }
      iVar23 = iVar20 * 0x18;
      while( true ) {
        dVar9 = *(double *)((int)&DAT_00bb3ce0 + iVar17 + iVar23) - dVar8;
        iVar20 = iVar20 + 1;
        if (local_70 <= iVar20) break;
        *(double *)((int)&DAT_00bb3b60 + iVar17 + iVar23) = dVar9;
        iVar23 = iVar23 + 0x18;
      }
      *(double *)((int)&DAT_00bb3b60 + iVar17 + iVar23) = dVar9;
    }
    *(double *)((int)&DAT_00bb4278 + iVar15) = -dVar8;
    pdVar1 = (double *)((int)&DAT_00bb4260 + iVar15);
    iVar15 = iVar15 + 8;
    *(double *)((int)&DAT_00bb4290 + iVar17) = *pdVar1 - dVar8;
    iVar17 = iVar17 + 8;
  } while (iVar15 < 0x18);
  piVar16 = (int *)0x0;
  local_50 = 0;
  iVar15 = local_70;
  if (0 < local_70) {
    local_60 = 0;
    local_68 = local_70;
    local_54 = uVar22;
    do {
      iVar15 = 0;
      if (local_50 < 1) {
        local_48 = (int *)((int)piVar16 * 0x18 + 8);
        local_4c = (int *)((int)piVar16 * 0x18 + 0x10);
        iVar20 = 0x10;
        iVar17 = 8;
        iVar23 = 0;
      }
      else {
        local_5c = (int *)((int)piVar16 * 0x18);
        local_48 = local_5c + 2;
        local_4c = local_5c + 4;
        do {
          iVar23 = iVar15 * 0x18;
          local_58 = piVar16;
          if ((((double)(&DAT_00bb3e60)[iVar15 * 3] == *(double *)(local_5c + 0x2ecf38)) &&
              (iVar17 = iVar23 + 8,
              (double)(&DAT_00bb3e68)[iVar15 * 3] == *(double *)(local_5c + 0x2ecf3a))) &&
             (iVar20 = iVar23 + 0x10, local_64 = (undefined *)iVar20,
             (double)(&DAT_00bb3e70)[iVar15 * 3] == *(double *)(local_5c + 0x2ecf3c)))
          goto LAB_00a5faac;
          iVar15 = iVar15 + 1;
        } while (iVar15 < local_50);
        iVar23 = iVar15 * 0x18;
        iVar17 = iVar23 + 8;
        iVar20 = iVar23 + 0x10;
      }
LAB_00a5faac:
      if (iVar15 == local_50) {
        *(undefined8 *)((int)&DAT_00bb3e60 + iVar23) = (&DAT_00bb3ce0)[(int)piVar16 * 3];
        *(undefined8 *)((int)&DAT_00bb3e68 + iVar23) = (&DAT_00bb3ce8)[(int)piVar16 * 3];
        *(undefined8 *)((int)&DAT_00bb3e70 + iVar23) = (&DAT_00bb3cf0)[(int)piVar16 * 3];
        *(undefined8 *)((int)&DAT_00bb3fe0 + iVar23) = (&DAT_00bb3b60)[(int)piVar16 * 3];
        *(undefined8 *)((int)&DAT_00bb3fe0 + iVar17) = *(undefined8 *)(local_48 + 0x2eced8);
        *(undefined8 *)((int)&DAT_00bb3fe0 + iVar20) = *(undefined8 *)(local_4c + 0x2eced8);
        (&DAT_00bb4160)[iVar15] = dVar14;
        local_50 = local_50 + 1;
      }
      else {
        *(double *)((int)&DAT_00bb3fe0 + iVar23) =
             (double)(&DAT_00bb3b60)[(int)piVar16 * 3] + *(double *)((int)&DAT_00bb3fe0 + iVar23);
        *(double *)((int)&DAT_00bb3fe0 + iVar17) =
             *(double *)(local_48 + 0x2eced8) + *(double *)((int)&DAT_00bb3fe0 + iVar17);
        *(double *)((int)&DAT_00bb3fe0 + iVar20) =
             *(double *)(local_4c + 0x2eced8) + *(double *)((int)&DAT_00bb3fe0 + iVar20);
        (&DAT_00bb4160)[iVar15] = (double)(&DAT_00bb4160)[iVar15] + dVar14;
      }
      local_578[(int)piVar16 + 2] = iVar15;
      piVar16 = (int *)((int)piVar16 + 1);
      uVar22 = local_54;
      iVar15 = local_68;
    } while ((int)piVar16 < local_68);
  }
  iVar17 = local_60;
  iVar20 = 0;
  if (0 < local_50) {
    iVar23 = 0;
    while( true ) {
      (&DAT_00bb4160)[iVar20] = (double)(&DAT_00bb4160)[iVar20] * dVar7;
      iVar20 = iVar20 + 1;
      *(double *)((int)&DAT_00bb3fe0 + iVar23) = *(double *)((int)&DAT_00bb3fe0 + iVar23) * dVar7;
      *(double *)((int)&DAT_00bb3fe8 + iVar23) = *(double *)((int)&DAT_00bb3fe8 + iVar23) * dVar7;
      dVar8 = *(double *)((int)&DAT_00bb3ff0 + iVar23) * dVar7;
      if (local_50 <= iVar20) break;
      *(double *)((int)&DAT_00bb3ff0 + iVar23) = dVar8;
      iVar23 = iVar23 + 0x18;
    }
    *(double *)((int)&DAT_00bb3ff0 + iVar23) = dVar8;
  }
  if (local_50 == 2) {
    param_1[0x69] = 2;
    FUN_00a5f2e0(param_1 + 0x69,param_1[0x68],2,&DAT_00bb3e60,&DAT_00bb4160,&DAT_00bb4260,
                 &DAT_00bb3e60,param_1 + 0x6a,local_530);
    iVar17 = 0;
    if (0 < iVar15) {
      if (5 < iVar15) {
        do {
          iVar20 = local_578[iVar17 + 3];
          param_1[iVar17 + 0x70] = local_530[local_578[iVar17 + 2]];
          param_1[iVar17 + 0x71] = local_530[iVar20];
          param_1[iVar17 + 0x72] = local_530[local_578[iVar17 + 4]];
          param_1[iVar17 + 0x73] = local_530[local_578[iVar17 + 5]];
          param_1[iVar17 + 0x74] = local_530[local_578[iVar17 + 6]];
          iVar17 = iVar17 + 5;
        } while (iVar17 <= iVar15 + -6);
      }
      do {
        param_1[iVar17 + 0x70] = local_530[local_578[iVar17 + 2]];
        iVar17 = iVar17 + 1;
      } while (iVar17 < iVar15);
    }
    return;
  }
  local_3c = (int *)0x0;
  local_38 = 0;
  FUN_00a5b770(iVar15,&DAT_00bb3b60,&DAT_00bb42a8);
  FUN_00a5bdf0(local_50,&DAT_00bb3e60,&DAT_00bb42a8,local_4f0,0);
  local_14 = local_50 * 2;
  local_34 = 0;
  local_48 = (int *)(local_50 + -6);
  local_1c = 0;
  local_18 = 0;
  local_64 = (undefined *)0x1;
  iVar20 = 0;
  local_68 = iVar15;
  local_60 = iVar17;
  local_54 = uVar22;
LAB_00a5fcd8:
  iVar15 = 0x10;
  local_24 = (int)local_578 + local_18;
  puVar18 = &DAT_00bb41e0 + local_1c;
LAB_00a5fd02:
  piVar16 = local_3c;
  local_578[iVar20] = param_1[0x68] + -1;
  if (iVar20 + -1 + iVar15 == 0x10) {
    FUN_00a5bcd0(local_50,&DAT_00bb3e60,&DAT_00bb42a8);
  }
  else {
    fVar27 = (float10)FUN_00a5bfc0(local_24,local_50,&DAT_00bb3fe0,&DAT_00bb4160,
                                   local_4f0 + (int)piVar16 * 0x10,puVar18,&DAT_00bb42a8);
    *(double *)(&DAT_00bb42c0 + iVar20 * 8) = (double)fVar27;
    local_60 = iVar20;
  }
  uVar22 = (int)local_64 >> 0x1f;
  local_3c = (int *)((((uint)local_64 ^ uVar22) - uVar22 & 0xf ^ uVar22) - uVar22);
  puVar21 = (undefined *)((int)local_3c + 1);
  local_38 = local_38 | local_3c == (int *)0x0;
  local_44 = (int *)0x0;
  local_28 = (int)local_3c * 0x40;
  local_5c = local_4f0 + (int)local_3c * 0x10;
  piVar16 = (int *)((int)local_3c + -1);
  local_4c = (int *)((int)local_5c + local_14 * 2);
  piVar25 = (int *)0x0;
  local_64 = puVar21;
  local_40 = piVar16;
  local_34 = iVar20;
  local_30 = puVar18;
  local_20 = iVar15;
LAB_00a5fe02:
  FUN_00a5bdf0(local_50,&DAT_00bb3e60,&DAT_00bb42a8,local_5c,piVar25);
  iVar17 = local_28;
  piVar19 = local_48;
  if (-1 < (int)piVar16) {
    iVar15 = (int)piVar16 << 6;
    local_44 = piVar25;
LAB_00a5fe49:
    iVar20 = iVar15 + -0x4f0;
    iVar23 = 0;
    if (0 < local_50) {
      iVar24 = iVar23;
      if (5 < local_50) {
        do {
          iVar24 = iVar23;
          if (((*(int *)((int)local_4f0 + iVar23 * 4 + iVar20 + 0x4f0) != local_5c[iVar23]) ||
              (iVar24 = iVar23 + 1,
              *(int *)((int)local_4f0 + iVar24 * 4 + iVar20 + 0x4f0) != local_5c[iVar24])) ||
             ((iVar24 = iVar23 + 2,
              *(int *)((int)local_4f0 + iVar24 * 4 + iVar20 + 0x4f0) != local_5c[iVar24] ||
              ((iVar24 = iVar23 + 3,
               *(int *)((int)local_4f0 + iVar24 * 4 + iVar20 + 0x4f0) != local_5c[iVar24] ||
               (iVar24 = iVar23 + 4,
               *(int *)((int)local_4f0 + iVar24 * 4 + iVar20 + 0x4f0) != local_5c[iVar24]))))))
          goto LAB_00a61067;
          iVar23 = iVar23 + 5;
          iVar24 = iVar23;
        } while (iVar23 <= (int)local_48);
      }
      do {
        if (*(int *)((int)local_4f0 + iVar24 * 4 + iVar20 + 0x4f0) != local_5c[iVar24])
        goto LAB_00a61067;
        iVar23 = iVar24 + 1;
        iVar24 = iVar23;
      } while (iVar23 < local_50);
    }
    goto LAB_00a5ff39;
  }
  goto LAB_00a5ff70;
LAB_00a61067:
  iVar23 = iVar24;
  if ((iVar24 < local_50) && (iVar24 = 0, iVar23 = iVar24, 0 < local_50)) {
    if (5 < local_50) {
      local_58 = piVar16;
      do {
        iVar23 = iVar24;
        if ((((*(int *)((int)local_4f0 + iVar24 * 4 + iVar20 + 0x4f0) != local_4c[-1 - iVar24]) ||
             (iVar23 = iVar24 + 1, piVar16 = local_58,
             *(int *)((int)local_4f0 + iVar23 * 4 + iVar20 + 0x4f0) != local_4c[-1 - iVar23])) ||
            (iVar23 = iVar24 + 2,
            *(int *)((int)local_4f0 + iVar23 * 4 + iVar20 + 0x4f0) != local_4c[-1 - iVar23])) ||
           ((iVar23 = iVar24 + 3,
            *(int *)((int)local_4f0 + iVar23 * 4 + iVar20 + 0x4f0) != local_4c[-1 - iVar23] ||
            (iVar23 = iVar24 + 4,
            *(int *)((int)local_4f0 + iVar23 * 4 + iVar20 + 0x4f0) != local_4c[-1 - iVar23]))))
        goto LAB_00a5ff39;
        iVar24 = iVar24 + 5;
      } while (iVar24 <= (int)local_48);
    }
    iVar26 = iVar24 * -4;
    local_58 = piVar16;
    iVar23 = iVar24;
    do {
      if (*(int *)((int)local_4f0 + iVar23 * 4 + iVar20 + 0x4f0) !=
          *(int *)(iVar26 + -4 + (int)local_4c)) break;
      iVar26 = iVar26 + -4;
      iVar23 = iVar23 + 1;
    } while (iVar23 < local_50);
  }
LAB_00a5ff39:
  local_54 = (uint)(iVar23 == local_50);
  if (local_54 != 0) {
    piVar16 = local_40;
    piVar25 = local_44;
    puVar21 = local_64;
    goto LAB_00a60110;
  }
  iVar15 = iVar15 + -0x40;
  piVar16 = (int *)((int)piVar16 + -1);
  if ((int)piVar16 < 0) goto code_r0x00a5ff54;
  goto LAB_00a5fe49;
code_r0x00a5ff54:
  piVar16 = local_40;
  puVar21 = local_64;
LAB_00a5ff70:
  if (local_54 != 0) goto LAB_00a60110;
  if (local_38 == 0) goto LAB_00a60147;
  if ((int)puVar21 < 0x10) {
    iVar15 = (int)puVar21 << 6;
    local_44 = piVar25;
LAB_00a5ffb3:
    iVar20 = iVar15 + -0x4f0;
    iVar23 = 0;
    if (0 < local_50) {
      if (5 < local_50) {
        iVar24 = 0;
        do {
          iVar23 = iVar24;
          if (((*(int *)((int)local_4f0 + iVar24 * 4 + iVar20 + 0x4f0) != local_5c[iVar24]) ||
              (iVar23 = iVar24 + 1,
              *(int *)((int)local_4f0 + iVar23 * 4 + iVar20 + 0x4f0) != local_5c[iVar23])) ||
             ((iVar23 = iVar24 + 2,
              *(int *)((int)local_4f0 + iVar23 * 4 + iVar20 + 0x4f0) != local_5c[iVar23] ||
              ((iVar23 = iVar24 + 3,
               *(int *)((int)local_4f0 + iVar23 * 4 + iVar20 + 0x4f0) != local_5c[iVar23] ||
               (iVar23 = iVar24 + 4,
               *(int *)((int)local_4f0 + iVar23 * 4 + iVar20 + 0x4f0) != local_5c[iVar23]))))))
          goto LAB_00a60aae;
          iVar24 = iVar24 + 5;
          iVar23 = iVar24;
        } while (iVar24 <= (int)local_48);
      }
      do {
        if (*(int *)((int)local_4f0 + iVar23 * 4 + iVar20 + 0x4f0) != local_5c[iVar23])
        goto LAB_00a60aae;
        iVar23 = iVar23 + 1;
      } while (iVar23 < local_50);
    }
    goto LAB_00a60089;
  }
LAB_00a600c1:
  if (local_54 == 0) goto LAB_00a60147;
LAB_00a60110:
  if ((local_20 == 0) || (piVar25 = (int *)((int)piVar25 + 1), 1 < (int)piVar25)) goto LAB_00a60147;
  goto LAB_00a5fe02;
LAB_00a60aae:
  if ((iVar23 < local_50) && (iVar24 = 0, iVar23 = iVar24, 0 < local_50)) {
    if (5 < local_50) {
      local_2c = puVar21;
      iVar24 = 0;
      do {
        iVar23 = iVar24;
        if ((((*(int *)((int)local_4f0 + iVar24 * 4 + iVar20 + 0x4f0) != local_4c[-1 - iVar24]) ||
             (iVar23 = iVar24 + 1, puVar21 = local_2c,
             *(int *)((int)local_4f0 + iVar23 * 4 + iVar20 + 0x4f0) != local_4c[-1 - iVar23])) ||
            (iVar23 = iVar24 + 2,
            *(int *)((int)local_4f0 + iVar23 * 4 + iVar20 + 0x4f0) != local_4c[-1 - iVar23])) ||
           ((iVar23 = iVar24 + 3,
            *(int *)((int)local_4f0 + iVar23 * 4 + iVar20 + 0x4f0) != local_4c[-1 - iVar23] ||
            (iVar23 = iVar24 + 4,
            *(int *)((int)local_4f0 + iVar23 * 4 + iVar20 + 0x4f0) != local_4c[-1 - iVar23]))))
        goto LAB_00a60089;
        iVar24 = iVar24 + 5;
      } while (iVar24 <= (int)local_48);
    }
    iVar26 = iVar24 * -4;
    local_2c = puVar21;
    iVar23 = iVar24;
    do {
      if (*(int *)((int)local_4f0 + iVar23 * 4 + iVar20 + 0x4f0) !=
          *(int *)(iVar26 + -4 + (int)local_4c)) break;
      iVar26 = iVar26 + -4;
      iVar23 = iVar23 + 1;
    } while (iVar23 < local_50);
  }
LAB_00a60089:
  local_54 = (uint)(iVar23 == local_50);
  if (local_54 != 0) {
    piVar16 = local_40;
    puVar21 = local_64;
    goto LAB_00a600c1;
  }
  iVar15 = iVar15 + 0x40;
  puVar21 = puVar21 + 1;
  if (0xf < (int)puVar21) goto code_r0x00a600a5;
  goto LAB_00a5ffb3;
code_r0x00a600a5:
  piVar16 = local_40;
  puVar21 = local_64;
  goto LAB_00a600c1;
LAB_00a60147:
  iVar15 = local_20 + -1;
  if (local_20 == 0) {
    goto LAB_00a6016f;
  }
  puVar18 = local_30;
  iVar20 = local_34;
  if (local_54 != 0) goto code_r0x00a60161;
  goto LAB_00a5fd02;
code_r0x00a60161:
LAB_00a6016f:
  iVar15 = 0;
  iVar20 = local_34;
  if (0 < local_50) {
    if (local_50 < 6) {
      iVar23 = local_34 << 6;
    }
    else {
      iVar23 = local_34 * 0x40;
      iVar20 = iVar23;
      do {
        uVar5 = *(undefined4 *)((int)local_4f0 + iVar17 + 0xc);
        iVar15 = iVar15 + 5;
        *(undefined4 *)((int)aiStack_f0 + iVar20) = *(undefined4 *)((int)local_4f0 + iVar17);
        *(undefined4 *)((int)aiStack_f0 + iVar20 + 4) = *(undefined4 *)((int)local_4f0 + iVar17 + 4)
        ;
        *(undefined4 *)((int)aiStack_f0 + iVar20 + 8) = *(undefined4 *)((int)local_4f0 + iVar17 + 8)
        ;
        uVar6 = *(undefined4 *)((int)local_4f0 + iVar17 + 0x10);
        iVar17 = iVar17 + 0x14;
        *(undefined4 *)((int)aiStack_f0 + iVar20 + 0xc) = uVar5;
        *(undefined4 *)((int)aiStack_f0 + iVar20 + 0x10) = uVar6;
        iVar20 = iVar20 + 0x14;
      } while (iVar15 <= (int)piVar19);
    }
    iVar20 = local_34;
    iVar24 = local_50;
    iVar17 = local_28 + iVar15 * 4;
    iVar23 = iVar23 + iVar15 * 4;
    do {
      puVar2 = (undefined4 *)((int)local_4f0 + iVar17);
      iVar17 = iVar17 + 4;
      iVar15 = iVar15 + 1;
      *(undefined4 *)((int)aiStack_f0 + iVar23) = *puVar2;
      iVar23 = iVar23 + 4;
    } while (iVar15 < iVar24);
  }
  piVar16 = local_48;
  local_18 = local_18 + 4;
  iVar20 = iVar20 + 1;
  local_1c = local_1c + 0x30;
  if (1 < iVar20) goto code_r0x00a60245;
  goto LAB_00a5fcd8;
code_r0x00a60245:
  if (local_60 == 1) {
    if (_DAT_00bb42c8 <= _DAT_00bb42c0) {
      local_60 = 1;
    }
    else {
      local_60 = 0;
    }
  }
  puVar18 = (undefined *)(local_60 * 0x10);
  iVar17 = local_60 * 0x20;
  local_28 = local_60 * 0x30;
  bVar12 = false;
  iVar15 = 0;
  do {
    iVar20 = iVar15 + 0x18;
    if ((((bVar12) || (*(double *)(&DAT_00bb41e0 + local_28 + iVar15) < DAT_00bb4278)) ||
        (DAT_00bb4290 < *(double *)(&DAT_00bb41e0 + local_28 + iVar15))) ||
       (((*(double *)(&DAT_00bb41e8 + local_28 + iVar15) < DAT_00bb4280 ||
         (DAT_00bb4298 < *(double *)(&DAT_00bb41e8 + local_28 + iVar15))) ||
        ((*(double *)(&DAT_00bb41f0 + local_28 + iVar15) < _DAT_00bb4288 ||
         (bVar12 = false, _DAT_00bb42a0 < *(double *)(&DAT_00bb41f0 + local_28 + iVar15))))))) {
      bVar12 = true;
    }
    iVar15 = iVar20;
  } while (iVar20 < 0x30);
  /* GX-TODO: local_34 = CONCAT31((int3)((uint)local_34 >> 8),bVar12); */
  if (bVar12 == false) {
    piVar16 = local_578 + local_60;
LAB_00a608e3:
    iVar15 = local_68;
    dVar14 = _DAT_00bb4258;
    dVar9 = DAT_00bb4250;
    dVar8 = DAT_00bb4248;
    iVar17 = local_60 * -0x30;
    iVar20 = 0;
    while( true ) {
      *(double *)(&DAT_00bb4210 + iVar20 + iVar17) =
           *(double *)(&DAT_00bb41e0 + local_28 + iVar20) + dVar8;
      *(double *)(&DAT_00bb4218 + iVar20 + iVar17) =
           *(double *)(&DAT_00bb41e8 + local_28 + iVar20) + dVar9;
      iVar23 = local_28 + iVar20;
      iVar20 = iVar20 + 0x18;
      if (0x2f < iVar20) break;
      *(double *)(&DAT_00bb4208 + iVar20 + iVar17) = *(double *)(&DAT_00bb41f0 + iVar23) + dVar14;
    }
    *(double *)(&DAT_00bb4208 + iVar20 + iVar17) = *(double *)(&DAT_00bb41f0 + iVar23) + dVar14;
    param_1[0x69] = *piVar16 + 1;
    FUN_00a5f2e0(param_1 + 0x69,param_1[0x68],local_50,&DAT_00bb3e60,&DAT_00bb4160,&DAT_00bb4260,
                 &DAT_00bb4210 + iVar17,param_1 + 0x6a,local_530);
    iVar17 = 0;
    if (0 < iVar15) {
      if (5 < iVar15) {
        do {
          iVar20 = local_578[iVar17 + 3];
          param_1[iVar17 + 0x70] = local_530[local_578[iVar17 + 2]];
          param_1[iVar17 + 0x71] = local_530[iVar20];
          param_1[iVar17 + 0x72] = local_530[local_578[iVar17 + 4]];
          param_1[iVar17 + 0x73] = local_530[local_578[iVar17 + 5]];
          param_1[iVar17 + 0x74] = local_530[local_578[iVar17 + 6]];
          iVar17 = iVar17 + 5;
        } while (iVar17 <= iVar15 + -6);
      }
      do {
        param_1[iVar17 + 0x70] = local_530[local_578[iVar17 + 2]];
        iVar17 = iVar17 + 1;
      } while (iVar17 < iVar15);
    }
    return;
  }
  local_30 = (undefined *)0x0;
  if (0 < local_50) {
    if (local_50 < 6) {
      piVar25 = (int *)(local_60 << 6);
    }
    else {
      piVar25 = (int *)(local_60 * 0x40);
      local_3c = piVar25;
      local_2c = puVar18;
      iVar15 = 0;
      piVar19 = piVar25;
      do {
        local_4f0[iVar15] = *(int *)((int)aiStack_f0 + (int)piVar19);
        local_4f0[iVar15 + 1] = *(int *)((int)aiStack_f0 + (int)(piVar19 + 1));
        local_4f0[iVar15 + 2] = *(int *)((int)aiStack_f0 + (int)(piVar19 + 2));
        local_4f0[iVar15 + 3] = *(int *)((int)aiStack_f0 + (int)(piVar19 + 3));
        piVar13 = piVar19 + 4;
        piVar19 = piVar19 + 5;
        local_4f0[iVar15 + 4] = *(int *)((int)aiStack_f0 + (int)piVar13);
        iVar15 = iVar15 + 5;
      } while (iVar15 <= (int)piVar16);
      local_30 = (undefined *)iVar15;
      puVar18 = local_2c;
    }
    iVar15 = local_50;
    piVar25 = piVar25 + (int)local_30;
    puVar21 = local_30;
    do {
      piVar16 = (int *)((int)aiStack_f0 + (int)piVar25);
      piVar25 = piVar25 + 1;
      local_4f0[(int)puVar21] = *piVar16;
      puVar21 = (undefined *)((int)puVar21 + 1);
    } while ((int)puVar21 < iVar15);
  }
  local_2c = &DAT_00bb41e0 + (int)puVar18 + iVar17;
  local_34 = 8;
  local_38 = 0;
  local_30 = (undefined *)0x0;
  local_5c = (int *)0x1;
  iVar15 = 8;
  piVar16 = local_578 + local_60;
LAB_00a6049b:
  uVar22 = local_38;
  iVar17 = local_60;
  local_578[local_60] = param_1[0x68] + -1;
  fVar27 = (float10)FUN_00a5c670(piVar16,local_50,&DAT_00bb3fe0,&DAT_00bb4160,
                                 local_4f0 + uVar22 * 0x10,&DAT_00bb4278,local_2c,&DAT_00bb42a8);
  *(double *)(&DAT_00bb42c0 + iVar17 * 8) = (double)fVar27;
  local_38 = (int)local_5c >> 0x1f;
  local_38 = (((uint)local_5c ^ local_38) - local_38 & 0xf ^ local_38) - local_38;
  piVar25 = (int *)(local_38 + 1);
  local_30 = (undefined *)((uint)local_30 | (uint)(local_38 == 0));
  local_64 = (undefined *)0x0;
  local_58 = local_4f0 + local_38 * 0x10;
  piVar19 = (int *)(local_38 - 1);
  local_40 = (int *)((int)local_58 + local_14 * 2);
  puVar18 = (undefined *)0x0;
  local_60 = iVar17;
  local_5c = piVar25;
  local_4c = piVar16;
  local_3c = piVar19;
  local_34 = iVar15;
LAB_00a60580:
  FUN_00a5bdf0(local_50,&DAT_00bb3e60,&DAT_00bb42a8,local_58,puVar18);
  piVar16 = local_4c;
  if (-1 < (int)piVar19) {
    iVar15 = (int)piVar19 << 6;
    local_64 = puVar18;
LAB_00a605c7:
    iVar17 = iVar15 + -0x4f0;
    iVar20 = 0;
    if (0 < local_50) {
      iVar23 = iVar20;
      if (5 < local_50) {
        do {
          iVar23 = iVar20;
          if (((*(int *)((int)local_4f0 + iVar20 * 4 + iVar17 + 0x4f0) != local_58[iVar20]) ||
              (iVar23 = iVar20 + 1,
              *(int *)((int)local_4f0 + iVar23 * 4 + iVar17 + 0x4f0) != local_58[iVar23])) ||
             ((iVar23 = iVar20 + 2,
              *(int *)((int)local_4f0 + iVar23 * 4 + iVar17 + 0x4f0) != local_58[iVar23] ||
              ((iVar23 = iVar20 + 3,
               *(int *)((int)local_4f0 + iVar23 * 4 + iVar17 + 0x4f0) != local_58[iVar23] ||
               (iVar23 = iVar20 + 4,
               *(int *)((int)local_4f0 + iVar23 * 4 + iVar17 + 0x4f0) != local_58[iVar23]))))))
          goto LAB_00a60e57;
          iVar20 = iVar20 + 5;
          iVar23 = iVar20;
        } while (iVar20 <= (int)local_48);
      }
      do {
        if (*(int *)((int)local_4f0 + iVar23 * 4 + iVar17 + 0x4f0) != local_58[iVar23])
        goto LAB_00a60e57;
        iVar20 = iVar23 + 1;
        iVar23 = iVar20;
      } while (iVar20 < local_50);
    }
    goto LAB_00a606b8;
  }
  goto LAB_00a606ef;
LAB_00a60e57:
  iVar20 = iVar23;
  if ((iVar23 < local_50) && (iVar23 = 0, iVar20 = iVar23, 0 < local_50)) {
    if (5 < local_50) {
      local_44 = piVar19;
      do {
        iVar20 = iVar23;
        if ((((*(int *)((int)local_4f0 + iVar23 * 4 + iVar17 + 0x4f0) != local_40[-1 - iVar23]) ||
             (iVar20 = iVar23 + 1, piVar19 = local_44,
             *(int *)((int)local_4f0 + iVar20 * 4 + iVar17 + 0x4f0) != local_40[-1 - iVar20])) ||
            (iVar20 = iVar23 + 2,
            *(int *)((int)local_4f0 + iVar20 * 4 + iVar17 + 0x4f0) != local_40[-1 - iVar20])) ||
           ((iVar20 = iVar23 + 3,
            *(int *)((int)local_4f0 + iVar20 * 4 + iVar17 + 0x4f0) != local_40[-1 - iVar20] ||
            (iVar20 = iVar23 + 4,
            *(int *)((int)local_4f0 + iVar20 * 4 + iVar17 + 0x4f0) != local_40[-1 - iVar20]))))
        goto LAB_00a606b8;
        iVar23 = iVar23 + 5;
      } while (iVar23 <= (int)local_48);
    }
    iVar24 = iVar23 * -4;
    local_44 = piVar19;
    iVar20 = iVar23;
    do {
      if (*(int *)((int)local_4f0 + iVar20 * 4 + iVar17 + 0x4f0) !=
          *(int *)((int)local_40 + iVar24 + -4)) break;
      iVar24 = iVar24 + -4;
      iVar20 = iVar20 + 1;
    } while (iVar20 < local_50);
  }
LAB_00a606b8:
  local_54 = (uint)(iVar20 == local_50);
  if (local_54 != 0) {
    piVar19 = local_3c;
    puVar18 = local_64;
    piVar25 = local_5c;
    goto LAB_00a60890;
  }
  iVar15 = iVar15 + -0x40;
  piVar19 = (int *)((int)piVar19 + -1);
  if ((int)piVar19 < 0) goto code_r0x00a606d3;
  goto LAB_00a605c7;
code_r0x00a606d3:
  piVar19 = local_3c;
  piVar25 = local_5c;
LAB_00a606ef:
  if (local_54 != 0) goto LAB_00a60890;
  if (local_30 == (undefined *)0x0) goto LAB_00a6087c;
  if ((int)piVar25 < 0x10) {
    iVar15 = (int)piVar25 << 6;
    local_64 = puVar18;
LAB_00a60732:
    iVar17 = iVar15 + -0x4f0;
    iVar20 = 0;
    if (0 < local_50) {
      if (5 < local_50) {
        iVar23 = 0;
        do {
          iVar20 = iVar23;
          if (((*(int *)((int)local_4f0 + iVar23 * 4 + iVar17 + 0x4f0) != local_58[iVar23]) ||
              (iVar20 = iVar23 + 1,
              *(int *)((int)local_4f0 + iVar20 * 4 + iVar17 + 0x4f0) != local_58[iVar20])) ||
             ((iVar20 = iVar23 + 2,
              *(int *)((int)local_4f0 + iVar20 * 4 + iVar17 + 0x4f0) != local_58[iVar20] ||
              ((iVar20 = iVar23 + 3,
               *(int *)((int)local_4f0 + iVar20 * 4 + iVar17 + 0x4f0) != local_58[iVar20] ||
               (iVar20 = iVar23 + 4,
               *(int *)((int)local_4f0 + iVar20 * 4 + iVar17 + 0x4f0) != local_58[iVar20]))))))
          goto LAB_00a60c9e;
          iVar23 = iVar23 + 5;
          iVar20 = iVar23;
        } while (iVar23 <= (int)local_48);
      }
      do {
        if (*(int *)((int)local_4f0 + iVar20 * 4 + iVar17 + 0x4f0) != local_58[iVar20])
        goto LAB_00a60c9e;
        iVar20 = iVar20 + 1;
      } while (iVar20 < local_50);
    }
    goto LAB_00a60809;
  }
LAB_00a60841:
  if (local_54 == 0) {
LAB_00a6087c:
    iVar15 = local_34 + -1;
    if (iVar15 == -1) goto LAB_00a608e3;
    goto LAB_00a6049b;
  }
LAB_00a60890:
  puVar18 = puVar18 + 1;
  if (1 < (int)puVar18) goto code_r0x00a6089a;
  goto LAB_00a60580;
LAB_00a60c9e:
  if ((iVar20 < local_50) && (iVar23 = 0, iVar20 = iVar23, 0 < local_50)) {
    if (5 < local_50) {
      local_44 = piVar25;
      iVar23 = 0;
      do {
        iVar20 = iVar23;
        if ((((*(int *)((int)local_4f0 + iVar23 * 4 + iVar17 + 0x4f0) != local_40[-1 - iVar23]) ||
             (iVar20 = iVar23 + 1, piVar25 = local_44,
             *(int *)((int)local_4f0 + iVar20 * 4 + iVar17 + 0x4f0) != local_40[-1 - iVar20])) ||
            (iVar20 = iVar23 + 2,
            *(int *)((int)local_4f0 + iVar20 * 4 + iVar17 + 0x4f0) != local_40[-1 - iVar20])) ||
           ((iVar20 = iVar23 + 3,
            *(int *)((int)local_4f0 + iVar20 * 4 + iVar17 + 0x4f0) != local_40[-1 - iVar20] ||
            (iVar20 = iVar23 + 4,
            *(int *)((int)local_4f0 + iVar20 * 4 + iVar17 + 0x4f0) != local_40[-1 - iVar20]))))
        goto LAB_00a60809;
        iVar23 = iVar23 + 5;
      } while (iVar23 <= (int)local_48);
    }
    iVar24 = iVar23 * -4;
    local_44 = piVar25;
    iVar20 = iVar23;
    do {
      if (*(int *)((int)local_4f0 + iVar20 * 4 + iVar17 + 0x4f0) !=
          *(int *)((int)local_40 + iVar24 + -4)) break;
      iVar24 = iVar24 + -4;
      iVar20 = iVar20 + 1;
    } while (iVar20 < local_50);
  }
LAB_00a60809:
  local_54 = (uint)(iVar20 == local_50);
  if (local_54 != 0) {
    piVar19 = local_3c;
    piVar25 = local_5c;
    goto LAB_00a60841;
  }
  iVar15 = iVar15 + 0x40;
  piVar25 = (int *)((int)piVar25 + 1);
  if (0xf < (int)piVar25) goto code_r0x00a60825;
  goto LAB_00a60732;
code_r0x00a60825:
  piVar19 = local_3c;
  piVar25 = local_5c;
  goto LAB_00a60841;
code_r0x00a6089a:
  iVar15 = local_34 + -1;
  if ((local_34 == 0) || (local_54 != 0)) goto LAB_00a608e3;
  goto LAB_00a6049b;
}



#pragma code_seg(".text$00A64490")
uint __fastcall FUN_00a64490(int *param_1, int _edx, undefined4 *param_2, int param_3, int param_4, float param_5, int *param_6)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int unaff_EBX;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  *(undefined1 *)((int)param_1 + 0x3d) = 1;
  if (param_2 != (undefined4 *)0x0) {
    piVar2 = (int *)param_1[9];
    piVar3 = param_1 + 9;
    if (piVar2 != (int *)0x0) {
      *piVar3 = 0;
      (**(code **)(*piVar2 + 8))();
    }
    cVar6 = (**(code **)*param_2)(0x20732180,piVar3);
    if ((cVar6 != '\0') && (cVar6 = (**(code **)(*param_1 + 0x74))(*piVar3), cVar6 != '\0')) {
      param_1[10] = param_3;
      param_1[0xd] = (int)param_6;
      param_1[0xb] = param_4;
  /* GX-TODO: param_1[0xc] = (int)param_5; */
  /* GX-TODO: *(bool *)(param_1 + 0xe) = 1e-05 < ABS(param_5 - 1.0) + ABS((float)param_6 - 1.0); */
      (**(code **)(*(int *)*piVar3 + 0x2c))(&iStack_10);
      if ((char)param_1[0xe] == '\0') {
        *param_6 = unaff_EBX;
        param_6[1] = iStack_10;
        param_6[2] = iStack_c;
        param_6[3] = iStack_8;
      }
      else {
        fVar4 = (float)unaff_EBX * (float)param_1[0xc] - 0.5;
        fVar5 = fVar4 + 0.5 + 12582912.0;
        iVar1 = (int)fVar5 + -0x4b400001;
        iVar7 = (int)fVar5 + -0x4b400000;
        if (fVar4 == (float)iVar1) {
          iVar7 = iVar1;
        }
        *param_6 = iVar7;
        fVar4 = (float)iStack_10 * (float)param_1[0xd] - 0.5;
        fVar5 = fVar4 + 0.5 + 12582912.0;
        iVar1 = (int)fVar5 + -0x4b400001;
        iVar7 = (int)fVar5 + -0x4b400000;
        if (fVar4 == (float)iVar1) {
          iVar7 = iVar1;
        }
        param_6[1] = iVar7;
        fVar4 = (float)iStack_c * (float)param_1[0xc] - 0.5;
        fVar5 = fVar4 + 0.5 + 12582912.0;
        iVar1 = (int)fVar5 + -0x4b400001;
        iVar7 = (int)fVar5 + -0x4b400000;
        if (fVar4 == (float)iVar1) {
          iVar7 = iVar1;
        }
        param_6[2] = iVar7;
        fVar4 = (float)iStack_8 * (float)param_1[0xd] - 0.5;
        fVar5 = fVar4 + 0.5 + 12582912.0;
        iVar1 = (int)fVar5 + -0x4b400001;
        iVar7 = (int)fVar5 + -0x4b400000;
        if (fVar4 == (float)iVar1) {
          iVar7 = iVar1;
        }
        param_6[3] = iVar7;
      }
      iVar7 = FUN_009eef04();
      iVar8 = FUN_009eef04();
      iVar1 = param_6[3];
      *param_6 = *param_6 + iVar8;
      param_6[3] = iVar1 + iVar7;
      param_6[2] = param_6[2] + iVar8;
  /* GX-TODO: param_6[1] = param_6[1] + iVar7; */
  /* GX-TODO: return CONCAT31((int3)((uint)(iVar1 + iVar7) >> 8),1); */
    }
  }
  uVar9 = (**(code **)(*param_1 + 0x74))(0);
  piVar3 = (int *)param_1[9];
  if (piVar3 != (int *)0x0) {
    param_1[9] = 0;
    uVar9 = (**(code **)(*piVar3 + 8))();
  }
  return uVar9 & 0xffffff00;
}


