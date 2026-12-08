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
/* WARNING: Removing unreachable block (ram,0x00a65163) */ /* WARNING: Removing unreachable block (ram,0x00a65170) */ /* WARNING: Removing unreachable block (ram,0x00a65179) */ /* WARNING: Removing unreachable block (ram,0x00a6517b) */ /* WARNING: Removing unreachable block (ram,0x00a6518c) */ /* WARNING: Removing unreachable block (ram,0x00a65114) */ /* WARNING: Removing unreachable block (ram,0x00a65118) */ /* WARNING: Removing unreachable block (ram,0x00a65239) */ /* WARNING: Removing unreachable block (ram,0x00a65240) */ undefined4 __fastcall FUN_00a64da0(int *param_1, int _edx, float *param_2, int param_3);
uint FUN_006240d0();
uint FUN_0082cdf0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_009eef04();
uint FUN_009eff60();
uint FUN_009f0a20();
uint FUN_00a642a0();

/* mac: cGZDrawContextRenderToHardware::DrawRects (mac 00462790, calls) */
#pragma code_seg(".text$00A64DA0")
/* WARNING: Removing unreachable block (ram,0x00a65163) */ /* WARNING: Removing unreachable block (ram,0x00a65170) */ /* WARNING: Removing unreachable block (ram,0x00a65179) */ /* WARNING: Removing unreachable block (ram,0x00a6517b) */ /* WARNING: Removing unreachable block (ram,0x00a6518c) */ /* WARNING: Removing unreachable block (ram,0x00a65114) */ /* WARNING: Removing unreachable block (ram,0x00a65118) */ /* WARNING: Removing unreachable block (ram,0x00a65239) */ /* WARNING: Removing unreachable block (ram,0x00a65240) */ undefined4 __fastcall FUN_00a64da0(int *param_1, int _edx, float *param_2, int param_3)
{
  uint stack0xfffffeeb;
  uint stack0xfffffef0;
  uint stack0xfffffef8;

  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  int *piVar11;
  undefined4 *puVar12;
  float *pfVar13;
  int *piVar14;
  float fVar15;
  int *piVar16;
  float *pfStack_114;
  undefined4 uStack_104;
  int *local_100;
  int *piStack_fc;
  undefined4 *local_f8;
  int *piStack_f4;
  float local_f0;
  int *local_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  int *local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  int *local_94;
  float local_90;
  float *local_8c;
  float *local_88;
  float local_84;
  undefined4 *puStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 *puStack_74;
  int *local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float fStack_50;
  float fStack_4c;
  uint uStack_48;
  float fStack_44;
  int iStack_40;
  int iStack_34;
  float *pfStack_30;
  float *local_2c;
  undefined4 *puStack_28;
  
  fVar8 = (float)param_1[0x2b];
  piVar14 = (int *)(param_3 >> 1);
  pfVar7 = &local_d4;
  iVar9 = 4;
  local_70 = piVar14;
  do {
    pfVar7[-1] = 0.5;
    *pfVar7 = fVar8;
    pfVar7[1] = 0.0;
    pfVar7[2] = 0.0;
    pfVar7 = pfVar7 + 6;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  local_ec = param_1;
  if (param_1[9] != 0) {
    local_f8 = (undefined4 *)(int)(1.0 / (float)param_1[0xc]);
    local_f0 = 1.0 / (float)param_1[0xd];
    if (piVar14 == (int *)0x0) {
      local_2c = (float *)0x0;
    }
    else {
      local_2c = (float *)FUN_0090cf54();
      pfVar7 = local_2c;
      local_100 = piVar14;
      do {
        if (pfVar7 != (float *)0x0) {
          *pfVar7 = local_60;
          pfVar7[1] = local_5c;
          pfVar7[2] = local_58;
          pfVar7[3] = local_54;
        }
        pfVar7 = pfVar7 + 4;
        local_100 = (int *)((int)local_100 + -1);
      } while (local_100 != (int *)0x0);
      local_100 = (int *)0x0;
    }
    if (0 < (int)piVar14) {
      pfVar7 = param_2 + 2;
      pfVar10 = local_2c;
      do {
        piVar14 = (int *)((int)piVar14 + -1);
        local_60 = (pfVar7[-2] - (float)(int)param_1[10]) * (float)(int)local_f8;
        local_5c = (pfVar7[-1] - (float)param_1[0xb]) * local_f0;
        local_58 = (*pfVar7 - (float)(int)param_1[10]) * (float)(int)local_f8;
        fVar8 = pfVar7[1];
        fVar15 = (float)param_1[0xb];
        *pfVar10 = local_60;
        pfVar10[1] = local_5c;
        local_54 = (fVar8 - fVar15) * local_f0;
        pfVar10[2] = local_58;
        pfVar10[3] = local_54;
        pfVar7 = pfVar7 + 4;
        pfVar10 = pfVar10 + 4;
      } while (piVar14 != (int *)0x0);
    }
    param_1[0x26] = param_1[0x25];
    local_f8 = (undefined4 *)param_1[0x28];
    param_1[0x29] = (int)local_f8;
    (**(code **)(*param_1 + 0x78))(param_1 + 0x25);
    piVar14 = piStack_f4;
    puStack_74 = (undefined4 *)param_1[0x25];
    puStack_28 = (undefined4 *)param_1[0x26];
    local_f0 = (float)param_1[0x28];
    if (puStack_74 != puStack_28) {
      piVar16 = piStack_f4 + 0x22;
      do {
        puVar2 = puStack_74;
        (**(code **)(*piStack_f4 + 0x7c))(*puStack_74,(char)piStack_f4[0xe],0);
        fStack_7c = 1.0 / (float)(int)puVar2[2];
        fStack_78 = 1.0 / (float)(int)puVar2[3];
        piVar14[0x23] = *piVar16;
        uStack_48 = 0;
        piVar11 = local_100;
        if (puStack_80[1] != 0) {
          do {
            if ((char)piVar11[0x14] == '\0') {
              fVar8 = local_84;
              iVar9 = iStack_40;
              if (0 < (int)local_84) {
                do {
                  cVar4 = FUN_00a642a0(iVar9,piStack_fc);
                  if (cVar4 != '\0') {
                    puVar2 = (undefined4 *)piVar14[0x23];
                    piStack_f4 = (int *)(int)(local_58 * (float)piVar11[0xc] + (float)piVar11[10]);
                    local_f0 = local_54 * (float)piVar11[0xd] + (float)piVar11[0xb];
                    fStack_e4 = ((local_58 - (float)*piStack_fc) + (float)piStack_fc[4]) * fStack_7c
                    ;
                    local_f8 = (undefined4 *)(int)(float)piStack_fc[1];
                    local_cc = fStack_e4;
                    local_e0 = ((local_54 - (float)(int)local_f8) + (float)(int)piStack_fc[5]) * fStack_78;
                    local_98 = local_e0;
                    local_c4 = fStack_50 * (float)piVar11[0xc] + (float)piVar11[10];
                    local_ac = local_c4;
                    local_c0 = fStack_4c * (float)piVar11[0xd] + (float)piVar11[0xb];
                    local_d8 = local_c0;
                    local_b4 = ((fStack_50 - (float)*piStack_fc) + (float)piStack_fc[4]) * fStack_7c
                    ;
                    local_9c = local_b4;
                    local_b0 = ((fStack_4c - (float)(int)local_f8) + (float)(int)piStack_fc[5]) * fStack_78;
                    local_dc = piStack_f4;
                    local_c8 = local_b0;
                    local_a8 = local_f0;
                    if (puVar2 == (undefined4 *)piVar14[0x24]) {
                      local_90 = (float)(((int)puVar2 - *piVar16) / 0x18);
                      local_60 = 1.4013e-45;
                      pfVar7 = &local_60;
                      if (local_90 != 0.0) {
                        pfVar7 = &local_90;
                      }
                      fVar15 = (float)((int)*pfVar7 + (int)local_90);
                      local_60 = fVar15;
                      if (fVar15 == 0.0) {
                        pfStack_114 = (float *)0x0;
                      }
                      else {
                        pfStack_114 = (float *)FUN_0090cf54();
                      }
                      pfVar7 = pfStack_114;
                      for (local_f8 = (undefined4 *)*piVar16; local_f8 != puVar2;
                          local_f8 = local_f8 + 6) {
                        if (pfVar7 != (float *)0x0) {
                          *pfVar7 = (float)*local_f8;
                          pfVar7[1] = (float)local_f8[1];
                          pfVar7[2] = (float)local_f8[2];
                          pfVar7[3] = (float)local_f8[3];
                          pfVar7[4] = (float)local_f8[4];
                          pfVar7[5] = (float)local_f8[5];
                          fVar15 = local_60;
                        }
                        pfVar7 = pfVar7 + 6;
                      }
                      if (pfVar7 != (float *)0x0) {
                        *pfVar7 = (float)(int)piStack_f4;
                        pfVar7[1] = local_f0;
                        pfVar7[2] = (float)(int)local_ec;
                        pfVar7[3] = fStack_e8;
                        pfVar7[4] = fStack_e4;
                        pfVar7[5] = local_e0;
                      }
                      if (*piVar16 != 0) {
                        FUN_0090cf63();
                      }
                      *piVar16 = (int)pfStack_114;
                      piVar14[0x23] = (int)(pfVar7 + 6);
                      piVar14[0x24] = (int)(pfStack_114 + (int)fVar15 * 6);
                      piVar11 = local_100;
                    }
                    else {
                      if (puVar2 != (undefined4 *)0x0) {
                        *puVar2 = piStack_f4;
                        puVar2[1] = local_f0;
                        puVar2[2] = local_ec;
                        puVar2[3] = fStack_e8;
                        puVar2[4] = fStack_e4;
                        puVar2[5] = local_e0;
                      }
                      piVar14[0x23] = piVar14[0x23] + 0x18;
                    }
                    puVar2 = (undefined4 *)piVar14[0x23];
                    if (puVar2 == (undefined4 *)piVar14[0x24]) {
                      FUN_0082cdf0(puVar2,&local_dc,&stack0xfffffeeb,1,1);
                    }
                    else {
                      if (puVar2 != (undefined4 *)0x0) {
                        *puVar2 = local_dc;
                        puVar2[1] = local_d8;
                        puVar2[2] = local_d4;
                        puVar2[3] = local_d0;
                        puVar2[4] = local_cc;
                        puVar2[5] = local_c8;
                      }
                      piVar14[0x23] = piVar14[0x23] + 0x18;
                    }
                    pfVar7 = (float *)piVar14[0x23];
                    if (pfVar7 == (float *)piVar14[0x24]) {
                      FUN_0082cdf0(pfVar7,&local_c4,&stack0xfffffeeb,1,1);
                    }
                    else {
                      if (pfVar7 != (float *)0x0) {
                        *pfVar7 = local_c4;
                        pfVar7[1] = local_c0;
                        pfVar7[2] = local_bc;
                        pfVar7[3] = local_b8;
                        pfVar7[4] = local_b4;
                        pfVar7[5] = local_b0;
                      }
                      piVar14[0x23] = piVar14[0x23] + 0x18;
                    }
                    pfVar7 = (float *)piVar14[0x23];
                    if (pfVar7 == (float *)piVar14[0x24]) {
                      FUN_0082cdf0(pfVar7,&local_ac,&stack0xfffffeeb,1,1);
                    }
                    else {
                      if (pfVar7 != (float *)0x0) {
                        *pfVar7 = local_ac;
                        pfVar7[1] = local_a8;
                        pfVar7[2] = local_a4;
                        pfVar7[3] = local_a0;
                        pfVar7[4] = local_9c;
                        pfVar7[5] = local_98;
                      }
                      piVar14[0x23] = piVar14[0x23] + 0x18;
                    }
                  }
                  fVar8 = (float)((int)fVar8 + -1);
                  iVar9 = iVar9 + 0x10;
                } while (fVar8 != 0.0);
              }
            }
            else {
              piVar1 = piVar11 + 0x10;
              if ((((*piStack_fc == piVar11[0x10]) && (piStack_fc[1] == piVar11[0x11])) &&
                  (piStack_fc[2] == piVar11[0x12])) && (piStack_fc[3] == piVar11[0x13])) {
                (**(code **)(*piVar11 + 0x7c))(*puStack_80);
                if (0 < (int)local_84) {
                  uStack_104 = param_2 + 3;
                  local_88 = (float *)(iStack_40 + 4);
                  local_f8 = (undefined4 *)((int)param_2 - iStack_40);
                  local_5c = local_84;
                  do {
                    piStack_f4 = (int *)((uint*)uStack_104)[-3];
                    puVar2 = (undefined4 *)piVar14[0x23];
                    local_f0 = *(float *)((int)local_f8 + (int)local_88);
                    fStack_e4 = fStack_7c * local_88[-1];
                    local_e0 = fStack_78 * *local_88;
                    local_98 = local_e0;
                    local_c4 = ((uint*)uStack_104)[-1];
                    local_c0 = *(uint*)uStack_104;
                    local_b4 = fStack_7c * local_88[1];
                    local_9c = fStack_7c * local_88[1];
                    local_b0 = fStack_78 * local_88[2];
                    local_dc = piStack_f4;
                    local_d8 = *(uint*)uStack_104;
                    local_cc = fStack_e4;
                    local_c8 = fStack_78 * local_88[2];
                    local_ac = ((uint*)uStack_104)[-1];
                    local_a8 = local_f0;
                    if (puVar2 == (undefined4 *)piVar14[0x24]) {
                      iVar9 = ((int)puVar2 - *piVar16) / 0x18;
                      piVar11 = (int *)&stack0xfffffef8;
                      if (iVar9 != 0) {
                        piVar11 = (int *)&stack0xfffffef0;
                      }
                      iVar9 = *piVar11 + iVar9;
                      if (iVar9 == 0) {
                        puVar5 = (undefined4 *)0x0;
                      }
                      else {
                        puVar5 = (undefined4 *)FUN_0090cf54();
                      }
                      puVar6 = puVar5;
                      for (puVar12 = (undefined4 *)*piVar16; puVar12 != puVar2;
                          puVar12 = puVar12 + 6) {
                        if (puVar6 != (undefined4 *)0x0) {
                          *puVar6 = *puVar12;
                          puVar6[1] = puVar12[1];
                          puVar6[2] = puVar12[2];
                          puVar6[3] = puVar12[3];
                          puVar6[4] = puVar12[4];
                          puVar6[5] = puVar12[5];
                        }
                        puVar6 = puVar6 + 6;
                      }
                      if (puVar6 != (undefined4 *)0x0) {
                        *puVar6 = piStack_f4;
                        puVar6[1] = local_f0;
                        puVar6[2] = local_ec;
                        puVar6[3] = fStack_e8;
                        puVar6[4] = fStack_e4;
                        puVar6[5] = local_e0;
                      }
                      if (*piVar16 != 0) {
                        FUN_0090cf63();
                      }
                      *piVar16 = (int)puVar5;
                      piVar14[0x23] = (int)(puVar6 + 6);
                      piVar14[0x24] = (int)(puVar5 + iVar9 * 6);
                    }
                    else {
                      if (puVar2 != (undefined4 *)0x0) {
                        *puVar2 = piStack_f4;
                        puVar2[1] = local_f0;
                        puVar2[2] = local_ec;
                        puVar2[3] = fStack_e8;
                        puVar2[4] = fStack_e4;
                        puVar2[5] = local_e0;
                      }
                      piVar14[0x23] = piVar14[0x23] + 0x18;
                    }
                    pfVar7 = local_88;
                    puVar2 = (undefined4 *)piVar14[0x23];
                    if (puVar2 == (undefined4 *)piVar14[0x24]) {
                      FUN_0082cdf0(puVar2,&local_dc,&stack0xfffffeeb,1,1);
                    }
                    else {
                      if (puVar2 != (undefined4 *)0x0) {
                        *puVar2 = local_dc;
                        puVar2[1] = local_d8;
                        puVar2[2] = local_d4;
                        puVar2[3] = local_d0;
                        puVar2[4] = local_cc;
                        puVar2[5] = local_c8;
                      }
                      piVar14[0x23] = piVar14[0x23] + 0x18;
                    }
                    pfVar10 = (float *)piVar14[0x23];
                    if (pfVar10 == (float *)piVar14[0x24]) {
                      FUN_0082cdf0(pfVar10,&local_c4,&stack0xfffffeeb,1,1);
                    }
                    else {
                      if (pfVar10 != (float *)0x0) {
                        *pfVar10 = local_c4;
                        pfVar10[1] = local_c0;
                        pfVar10[2] = local_bc;
                        pfVar10[3] = local_b8;
                        pfVar10[4] = local_b4;
                        pfVar10[5] = local_b0;
                      }
                      piVar14[0x23] = piVar14[0x23] + 0x18;
                    }
                    pfVar10 = (float *)piVar14[0x23];
                    if (pfVar10 == (float *)piVar14[0x24]) {
                      FUN_0082cdf0(pfVar10,&local_ac,&stack0xfffffeeb,1,1);
                    }
                    else {
                      if (pfVar10 != (float *)0x0) {
                        *pfVar10 = local_ac;
                        pfVar10[1] = local_a8;
                        pfVar10[2] = local_a4;
                        pfVar10[3] = local_a0;
                        pfVar10[4] = local_9c;
                        pfVar10[5] = local_98;
                      }
                      piVar14[0x23] = piVar14[0x23] + 0x18;
                    }
                    uStack_104 = uStack_104 + 4;
                    local_88 = pfVar7 + 4;
                    local_5c = (float)((int)local_5c + -1);
                  } while (local_5c != 0.0);
                  local_5c = 0.0;
                  piVar11 = local_100;
                }
              }
              else if (((*piStack_fc < piVar11[0x12]) && (*piVar1 < piStack_fc[2])) &&
                      ((piStack_fc[1] < piVar11[0x13] &&
                       ((piVar11[0x11] < piStack_fc[3] && (0 < (int)local_84)))))) {
                pfVar7 = (float *)(iStack_40 + 8);
                local_f8 = (undefined4 *)(int)local_84;
                do {
                  FUN_009eff60((double)(pfVar7[-2] / (float)(piVar11[0x12] - *piVar1)));
                  pfStack_30 = (float *)FUN_009eef04();
                  FUN_009eff60((double)(pfVar7[-1] / (float)(piVar11[0x13] - piVar11[0x11])));
                  local_8c = (float *)FUN_009eef04();
                  FUN_009f0a20((double)(*pfVar7 / (float)(piVar11[0x12] - *piVar1)));
                  iVar9 = FUN_009eef04();
                  FUN_009f0a20();
                  local_60 = (float)FUN_009eef04();
                  uStack_104 = local_8c;
                  pfVar10 = pfStack_30;
                  if ((int)local_8c < (int)local_60) {
                    do {
                      while (local_88 = pfVar10, (int)local_88 < iVar9) {
                        iVar3 = *piVar1;
                        fStack_68 = (float)(local_100[0x11] -
                                           (piVar11[0x13] - piVar11[0x11]) * (int)uStack_104);
                        fStack_6c = (float)(iVar3 - (piVar11[0x12] - iVar3) * (int)local_88);
                        puStack_74 = (undefined4 *)(int)(pfVar7[-2] + fStack_6c);
                        local_70 = (int *)(int)(pfVar7[-1] + fStack_68);
                        fStack_6c = *pfVar7 + fStack_6c;
                        fStack_68 = pfVar7[1] + fStack_68;
                        FUN_00a642a0(&puStack_74,piVar1);
                        cVar4 = FUN_00a642a0(&local_2c,piStack_fc);
                        if (cVar4 != '\0') {
                          piStack_f4 = (int *)(int)(((local_58 - (float)*piVar1) +
                                               (float)(piVar11[0x12] - iVar3) * (float)(int)local_88
                                               ) * (float)local_100[0xc] + (float)local_100[10]);
                          local_5c = (float)(int)uStack_104;
                          local_f0 = ((local_54 - (float)local_100[0x11]) +
                                     (float)(piVar11[0x13] - piVar11[0x11]) * local_5c) *
                                     (float)local_100[0xd] + (float)local_100[0xb];
                          fStack_44 = (float)*piStack_fc;
                          fStack_64 = (float)piStack_fc[4];
                          fStack_e4 = ((local_58 - fStack_44) + fStack_64) * fStack_7c;
                          local_8c = (float *)(int)(float)piStack_fc[1];
                          local_90 = (float)(piVar11[0x13] - piVar11[0x11]);
                          local_e0 = ((local_54 - (float)(int)local_8c) + (float)(int)piStack_fc[5]) *
                                     fStack_78;
                          local_c4 = ((fStack_50 - (float)*piVar1) +
                                     (float)(piVar11[0x12] - iVar3) * (float)(int)local_88) *
                                     (float)local_100[0xc] + (float)local_100[10];
                          local_c0 = ((fStack_4c - (float)local_100[0x11]) +
                                     (float)(int)local_90 * local_5c) * (float)local_100[0xd] +
                                     (float)local_100[0xb];
                          pfVar10 = (float *)piVar14[0x23];
                          local_cc = fStack_e4;
                          local_b4 = ((fStack_50 - fStack_44) + fStack_64) * fStack_7c;
                          local_98 = local_e0;
                          local_dc = piStack_f4;
                          local_a8 = local_f0;
                          local_9c = local_b4;
                          local_b0 = ((fStack_4c - (float)(int)local_8c) + (float)(int)piStack_fc[5]) *
                                     fStack_78;
                          local_d8 = local_c0;
                          local_c8 = local_b0;
                          local_ac = local_c4;
                          if (pfVar10 == (float *)piVar14[0x24]) {
                            iVar3 = ((int)pfVar10 - *piVar16) / 0x18;
                            local_90 = 1.4013e-45;
                            pfVar13 = &local_90;
                            if (iVar3 != 0) {
                              pfVar13 = (float *)&stack0xfffffef0;
                            }
                            fStack_64 = (float)((int)*pfVar13 + iVar3);
                            if (fStack_64 == 0.0) {
                              pfStack_114 = (float *)0x0;
                            }
                            else {
                              pfStack_114 = (float *)FUN_0090cf54();
                            }
                            local_8c = pfStack_114;
                            for (pfVar13 = (float *)*piVar16; pfVar13 != pfVar10;
                                pfVar13 = pfVar13 + 6) {
                              if (local_8c != (float *)0x0) {
                                *local_8c = *pfVar13;
                                local_8c[1] = pfVar13[1];
                                local_8c[2] = pfVar13[2];
                                local_8c[3] = pfVar13[3];
                                local_8c[4] = pfVar13[4];
                                local_8c[5] = pfVar13[5];
                              }
                              local_8c = local_8c + 6;
                            }
                            if (local_8c != (float *)0x0) {
                              *local_8c = (float)(int)piStack_f4;
                              local_8c[1] = local_f0;
                              local_8c[2] = (float)(int)local_ec;
                              local_8c[3] = fStack_e8;
                              local_8c[4] = fStack_e4;
                              local_8c[5] = local_e0;
                            }
                            pfVar10 = local_8c + 6;
                            if (*piVar16 != 0) {
                              FUN_0090cf63();
                            }
                            *piVar16 = (int)pfStack_114;
                            piVar14[0x23] = (int)pfVar10;
                            piVar14[0x24] = (int)(pfStack_114 + (int)fStack_64 * 6);
                          }
                          else {
                            if (pfVar10 != (float *)0x0) {
                              *pfVar10 = (float)(int)piStack_f4;
                              pfVar10[1] = local_f0;
                              pfVar10[2] = (float)(int)local_ec;
                              pfVar10[3] = fStack_e8;
                              pfVar10[4] = fStack_e4;
                              pfVar10[5] = local_e0;
                            }
                            piVar14[0x23] = piVar14[0x23] + 0x18;
                          }
                          puVar2 = (undefined4 *)piVar14[0x23];
                          if (puVar2 == (undefined4 *)piVar14[0x24]) {
                            FUN_0082cdf0(puVar2,&local_dc,&stack0xfffffeeb,1,1);
                          }
                          else {
                            if (puVar2 != (undefined4 *)0x0) {
                              *puVar2 = local_dc;
                              puVar2[1] = local_d8;
                              puVar2[2] = local_d4;
                              puVar2[3] = local_d0;
                              puVar2[4] = local_cc;
                              puVar2[5] = local_c8;
                            }
                            piVar14[0x23] = piVar14[0x23] + 0x18;
                          }
                          pfVar10 = (float *)piVar14[0x23];
                          if (pfVar10 == (float *)piVar14[0x24]) {
                            FUN_0082cdf0(pfVar10,&local_c4,&stack0xfffffeeb,1,1);
                          }
                          else {
                            if (pfVar10 != (float *)0x0) {
                              *pfVar10 = local_c4;
                              pfVar10[1] = local_c0;
                              pfVar10[2] = local_bc;
                              pfVar10[3] = local_b8;
                              pfVar10[4] = local_b4;
                              pfVar10[5] = local_b0;
                            }
                            piVar14[0x23] = piVar14[0x23] + 0x18;
                          }
                          pfVar10 = (float *)piVar14[0x23];
                          if (pfVar10 == (float *)piVar14[0x24]) {
                            FUN_0082cdf0(pfVar10,&local_ac,&stack0xfffffeeb,1,1);
                          }
                          else {
                            if (pfVar10 != (float *)0x0) {
                              *pfVar10 = local_ac;
                              pfVar10[1] = local_a8;
                              pfVar10[2] = local_a4;
                              pfVar10[3] = local_a0;
                              pfVar10[4] = local_9c;
                              pfVar10[5] = local_98;
                            }
                            piVar14[0x23] = piVar14[0x23] + 0x18;
                          }
                        }
                        pfVar10 = (float *)((int)local_88 + 1);
                      }
                      uStack_104 = (float *)((int)uStack_104 + 1);
                      pfVar10 = pfStack_30;
                    } while ((int)uStack_104 < (int)local_60);
                  }
                  pfVar7 = pfVar7 + 4;
                  local_f8 = (undefined4 *)((int)local_f8 + -1);
                } while (local_f8 != (undefined4 *)0x0);
                local_f8 = (undefined4 *)0x0;
                piVar11 = local_100;
              }
            }
            uStack_48 = uStack_48 + 1;
            piStack_fc = piStack_fc + 8;
          } while (uStack_48 < (uint)puStack_80[1]);
        }
        (**(code **)(*piVar11 + 0x84))();
        puStack_74 = puStack_74 + 4;
      } while (puStack_74 != puStack_28);
    }
    if (iStack_34 != 0) {
      FUN_0090cf63(iStack_34);
    }
    return 0;
  }
  iVar9 = FUN_006240d0(param_1[0x23],param_1[0x23],param_1[0x22],(int)&uStack_104 + 3);
  param_1[0x23] = iVar9;
  if (0 < (int)piVar14) {
    do {
      local_100 = piVar14;
      local_e0 = *param_2;
      pfVar7 = (float *)param_1[0x23];
      local_dc = (int *)(int)param_2[1];
      local_b0 = param_2[2];
      local_c4 = param_2[3];
      local_c8 = local_e0;
      local_ac = local_c4;
      local_98 = local_b0;
      local_94 = local_dc;
      if (pfVar7 == (float *)param_1[0x24]) {
        FUN_0082cdf0(pfVar7,&local_e0,(int)&uStack_104 + 3,1);
      }
      else {
        if (pfVar7 != (float *)0x0) {
          *pfVar7 = local_e0;
          pfVar7[1] = (float)(int)local_dc;
          pfVar7[2] = local_d8;
          pfVar7[3] = local_d4;
          pfVar7[4] = local_d0;
          pfVar7[5] = local_cc;
        }
        param_1[0x23] = param_1[0x23] + 0x18;
      }
      pfVar7 = (float *)param_1[0x23];
      if (pfVar7 == (float *)param_1[0x24]) {
        FUN_0082cdf0(pfVar7,&local_c8,(int)&uStack_104 + 3,1);
      }
      else {
        if (pfVar7 != (float *)0x0) {
          *pfVar7 = local_c8;
          pfVar7[1] = local_c4;
          pfVar7[2] = local_c0;
          pfVar7[3] = local_bc;
          pfVar7[4] = local_b8;
          pfVar7[5] = local_b4;
        }
        param_1[0x23] = param_1[0x23] + 0x18;
      }
      pfVar7 = (float *)param_1[0x23];
      if (pfVar7 == (float *)param_1[0x24]) {
        FUN_0082cdf0(pfVar7,&local_b0,(int)&uStack_104 + 3,1);
      }
      else {
        if (pfVar7 != (float *)0x0) {
          *pfVar7 = local_b0;
          pfVar7[1] = local_ac;
          pfVar7[2] = local_a8;
          pfVar7[3] = local_a4;
          pfVar7[4] = local_a0;
          pfVar7[5] = local_9c;
        }
        param_1[0x23] = param_1[0x23] + 0x18;
      }
      pfVar7 = (float *)param_1[0x23];
      if (pfVar7 == (float *)param_1[0x24]) {
        FUN_0082cdf0(pfVar7,&local_98,(int)&uStack_104 + 3,1);
      }
      else {
        if (pfVar7 != (float *)0x0) {
          *pfVar7 = local_98;
          pfVar7[1] = (float)(int)local_94;
          pfVar7[2] = local_90;
          pfVar7[3] = (float)(int)local_8c;
          pfVar7[4] = (float)(int)local_88;
          pfVar7[5] = local_84;
        }
        param_1[0x23] = param_1[0x23] + 0x18;
      }
      local_100 = (int *)((int)local_100 + -1);
      param_2 = param_2 + 4;
      piVar14 = local_100;
    } while (local_100 != (int *)0x0);
  }
  (**(code **)(*param_1 + 0x84))(param_1[0x22]);
  return 0;
}


