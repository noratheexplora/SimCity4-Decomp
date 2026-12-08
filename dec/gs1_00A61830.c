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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ float10  FUN_00a61830(int param_1, int param_2, double *param_3, int *param_4, undefined4 *param_5);
extern undefined DAT_00bb45a0;
extern undefined DAT_00bb45a8;
extern undefined DAT_00bb45b0;
extern undefined DAT_00bb45b8;
extern undefined DAT_00bb4630;
extern undefined DAT_00bb4638;
extern undefined DAT_00bb4640;
extern undefined DAT_00bb4648;
extern undefined DAT_00bb4650;
extern undefined DAT_00bb4658;
extern undefined DAT_00bb4680;
extern undefined DAT_00bb4688;
extern undefined _DAT_00bb4620;
extern undefined _DAT_00bb4628;
extern undefined _DAT_00bb4640;
extern undefined _DAT_00bb4690;
extern undefined _DAT_00bb4698;
extern undefined _DAT_00bb46a0;
extern undefined _DAT_00bb46a8;
extern undefined _DAT_00bb46b0;
extern undefined _DAT_00bb46b8;
extern undefined _DAT_00bbeba0;
extern undefined _DAT_00bbeba8;
extern undefined _DAT_00bbebb0;
extern undefined _DAT_00bbebb8;
extern undefined _DAT_00bbebc0;
extern undefined _DAT_00bbebc8;

#pragma code_seg(".text$00A61830")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ float10  FUN_00a61830(int param_1, int param_2, double *param_3, int *param_4, undefined4 *param_5)
{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  double *pdVar13;
  int iVar14;
  ushort in_FPUControlWord;
  float10 fVar15;
  float10 fVar16;
  int aiStack_1d4 [9];
  int aiStack_1b0 [8];
  int aiStack_190 [8];
  int local_170 [8];
  ushort local_150;
  uint local_148;
  int local_140;
  int local_138;
  uint local_130;
  int local_12c;
  int *local_128;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  undefined4 local_58;
  double local_50;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  double local_30;
  double local_28;
  double local_20;
  
  if (param_2 == 0) {
    return (float10)_DAT_00bbebc8;
  }
  _DAT_00bb4620 = (double)param_2;
  local_118 = _DAT_00bbebc0 / (double)param_2;
  dVar1 = *param_3;
  _DAT_00bb4628 = local_118;
  *param_5 = 0;
  dVar3 = dVar1;
  local_c8 = dVar1;
  if (1 < param_2) {
    pdVar13 = param_3 + 1;
    do {
      dVar2 = *pdVar13;
      if (dVar2 < dVar3) {
        dVar3 = dVar2;
      }
      if (dVar1 < dVar2) {
        dVar1 = dVar2;
      }
      local_c8 = dVar2 + local_c8;
      pdVar13 = pdVar13 + 1;
      *param_5 = 0;
    } while ((int)pdVar13 < (int)(param_3 + param_2));
  }
  local_c8 = local_c8 * local_118;
  iVar7 = 0;
  _DAT_00bb4640 = local_c8;
  if (0 < param_2) {
    if (5 < param_2) {
      while( true ) {
        (&DAT_00bb45a0)[iVar7] = param_3[iVar7] - local_c8;
        (&DAT_00bb45a8)[iVar7] = param_3[iVar7 + 1] - local_c8;
        (&DAT_00bb45b0)[iVar7] = param_3[iVar7 + 2] - local_c8;
        (&DAT_00bb45b8)[iVar7] = param_3[iVar7 + 3] - local_c8;
        iVar9 = iVar7 + 4;
        iVar7 = iVar7 + 5;
        if (param_2 + -6 < iVar7) break;
        *(double *)(iVar7 * 8 + 0xbb4598) = param_3[iVar9] - local_c8;
      }
      *(double *)(iVar7 * 8 + 0xbb4598) = param_3[iVar9] - local_c8;
    }
    while( true ) {
      pdVar13 = param_3 + iVar7;
      iVar7 = iVar7 + 1;
      if (param_2 <= iVar7) break;
      *(double *)(iVar7 * 8 + 0xbb4598) = *pdVar13 - local_c8;
    }
    *(double *)(iVar7 * 8 + 0xbb4598) = *pdVar13 - local_c8;
  }
  local_48 = param_1 + -1;
  local_140 = param_1;
  local_38 = param_1 + -6;
  local_3c = param_2 + -4;
  local_40 = param_1 + -7;
  local_44 = param_1 + -1;
  local_f0 = (double)param_1;
  local_e8 = (double)(param_1 + -1);
  local_e0 = -local_c8;
  local_d8 = dVar1 - local_c8;
  local_d0 = dVar3 - local_c8;
  local_c0 = (double)param_2;
  piVar8 = (int *)0x40;
LAB_00a619fc:
  do {
    do {
      iVar7 = local_38;
      dVar3 = local_d0;
      dVar1 = _DAT_00bbebb8;
      uVar10 = 1;
      iVar9 = 0;
      if (0 < local_48) {
        if (local_44 < 5) {
          dVar2 = (local_d8 - local_d0) / local_e8;
          iVar7 = local_48;
        }
        else {
          dVar2 = (local_d8 - local_d0) / local_e8;
          local_58 = 1;
          iVar11 = 1;
          local_12c = 2;
          iVar14 = 3;
          local_130 = 1;
          local_128 = piVar8;
          iVar12 = 2;
          while( true ) {
            (&DAT_00bb4648)[iVar9] = ((double)iVar9 + dVar1) * dVar2 + dVar3;
            aiStack_1d4[iVar9 + 1] = 0;
            dVar4 = (double)iVar11;
            iVar11 = iVar11 + 4;
            (&DAT_00bb4650)[iVar9] = (dVar4 + dVar1) * dVar2 + dVar3;
            aiStack_1d4[iVar9 + 2] = 0;
            (&DAT_00bb4658)[iVar9] = ((double)iVar12 + dVar1) * dVar2 + dVar3;
            aiStack_1d4[iVar9 + 3] = 0;
            dVar4 = ((double)iVar14 + dVar1) * dVar2 + dVar3;
            iVar14 = iVar14 + 4;
            aiStack_1d4[iVar9 + 4] = 0;
            iVar9 = iVar9 + 4;
            if (iVar7 < iVar9) break;
            *(double *)(&DAT_00bb4640 + iVar9 * 8) = dVar4;
            iVar12 = iVar12 + 4;
          }
          *(double *)(&DAT_00bb4640 + iVar9 * 8) = dVar4;
          iVar7 = local_48;
          dVar3 = local_d0;
          uVar10 = local_130;
          piVar8 = local_128;
        }
        while( true ) {
          local_140 = iVar9;
          dVar4 = ((double)iVar9 + dVar1) * dVar2 + dVar3;
          aiStack_1d4[iVar9 + 1] = 0;
          iVar9 = iVar9 + 1;
          if (iVar7 <= iVar9) break;
          *(double *)(&DAT_00bb4640 + iVar9 * 8) = dVar4;
        }
        *(double *)(&DAT_00bb4640 + iVar9 * 8) = dVar4;
      }
      aiStack_1d4[param_1] = 0;
      iVar7 = 0;
      local_128 = piVar8;
      if (0 < param_2) {
        do {
          iVar14 = 0;
          iVar9 = iVar14;
          if (0 < local_48) {
            if (local_44 < 6) {
              dVar1 = (double)(&DAT_00bb45a0)[iVar7];
            }
            else {
              dVar1 = (double)(&DAT_00bb45a0)[iVar7];
              do {
                iVar9 = iVar14;
                if ((((dVar1 < (double)(&DAT_00bb4648)[iVar14]) ||
                     (iVar9 = iVar14 + 1, dVar1 < (double)(&DAT_00bb4648)[iVar9])) ||
                    (iVar9 = iVar14 + 2, dVar1 < (double)(&DAT_00bb4648)[iVar9])) ||
                   ((iVar9 = iVar14 + 3, dVar1 < (double)(&DAT_00bb4648)[iVar9] ||
                    (iVar9 = iVar14 + 4, dVar1 < (double)(&DAT_00bb4648)[iVar9]))))
                goto LAB_00a61c47;
                iVar14 = iVar14 + 5;
                iVar9 = iVar14;
              } while (iVar14 <= local_40);
            }
            do {
              if (dVar1 < (double)(&DAT_00bb4648)[iVar9]) break;
              iVar9 = iVar9 + 1;
            } while (iVar9 < local_48);
          }
LAB_00a61c47:
          aiStack_1d4[iVar9 + 1] = aiStack_1d4[iVar9 + 1] + 1;
          uVar10 = uVar10 & param_5[iVar7] == iVar9;
          param_5[iVar7] = iVar9;
          iVar7 = iVar7 + 1;
        } while (iVar7 < param_2);
      }
      iVar7 = local_38;
      iVar9 = 0;
      iVar14 = 0;
      local_110 = _DAT_00bbebb8;
      if (0 < param_1) {
        if (5 < param_1) {
          local_130 = uVar10;
          iVar14 = 0;
          do {
            iVar9 = (uint)(aiStack_1d4[iVar14 + 5] != 0) +
                    (uint)(aiStack_1d4[iVar14 + 4] != 0) +
                    (uint)(aiStack_1d4[iVar14 + 3] != 0) +
                    (uint)(aiStack_1d4[iVar14 + 2] != 0) +
                    (uint)(aiStack_1d4[iVar14 + 1] != 0) + iVar9;
            iVar14 = iVar14 + 5;
          } while (iVar14 <= local_38);
        }
        do {
          iVar9 = iVar9 + (uint)(aiStack_1d4[iVar14 + 1] != 0);
          iVar14 = iVar14 + 1;
        } while (iVar14 < param_1);
        if (iVar9 == 1) {
          DAT_00bb4630 = local_d0;
          DAT_00bb4638 = local_d8;
          goto LAB_00a62551;
        }
      }
      iVar14 = 0;
      if (param_2 < 1) {
        _DAT_00bb46b0 = _DAT_00bbebc8;
        _DAT_00bb4690 = _DAT_00bbebc8;
        _DAT_00bb4698 = _DAT_00bbebc8;
      }
      else {
        _DAT_00bb46b0 = _DAT_00bbebc8;
        dVar1 = _DAT_00bbebc8;
        dVar3 = _DAT_00bbebc8;
        if (3 < param_2) {
          while( true ) {
            dVar2 = (double)(int)param_5[iVar14];
            dVar5 = (double)(int)param_5[iVar14 + 1];
            dVar3 = dVar5 * dVar5 + dVar2 * dVar2 + dVar3;
            dVar4 = (double)(int)param_5[iVar14 + 2];
            dVar1 = dVar1 + dVar2 + dVar5 + dVar4;
            _DAT_00bb46b0 =
                 (double)(&DAT_00bb45b0)[iVar14] * dVar4 +
                 (double)(&DAT_00bb45a8)[iVar14] * dVar5 +
                 (double)(&DAT_00bb45a0)[iVar14] * dVar2 + _DAT_00bb46b0;
            iVar14 = iVar14 + 3;
            if (local_3c < iVar14) break;
            dVar3 = dVar4 * dVar4 + dVar3;
          }
          dVar3 = dVar4 * dVar4 + dVar3;
        }
        while( true ) {
          dVar2 = (double)(int)param_5[iVar14];
          _DAT_00bb46b0 = (double)(&DAT_00bb45a0)[iVar14] * dVar2 + _DAT_00bb46b0;
          iVar14 = iVar14 + 1;
          if (param_2 <= iVar14) break;
          dVar3 = dVar2 * dVar2 + dVar3;
          dVar1 = dVar1 + dVar2;
        }
        _DAT_00bb4690 = dVar1 + dVar2;
        _DAT_00bb4698 = dVar2 * dVar2 + dVar3;
      }
      local_f8 = _DAT_00bb46b0;
      piVar8 = (int *)((int)local_128 + -1);
      _DAT_00bb4690 = _DAT_00bb4690 * local_118;
      local_120 = _DAT_00bb4690;
      local_b8 = -_DAT_00bb4690;
      _DAT_00bb4698 = _DAT_00bb4698 - _DAT_00bb4690 * local_c0 * _DAT_00bb4690;
      local_b0 = _DAT_00bb4698;
      dVar3 = local_b8 * local_b8 * local_c0 + _DAT_00bb4698;
      local_100 = (_DAT_00bbebb0 - _DAT_00bb4690) + local_f0;
      local_60 = local_b8 * local_c0 * local_100 + _DAT_00bb4698;
      local_68 = local_100 * local_c0 * local_100 + _DAT_00bb4698;
      local_80 = local_f0 + _DAT_00bbebb0;
      local_70 = local_68 * dVar3;
      dVar2 = local_80 * local_70 * _DAT_00bb4698 * local_70 * local_80;
      dVar1 = _DAT_00bb4698 * (_DAT_00bbebc0 - local_c8);
      local_50 = _DAT_00bbebc0 - local_c8;
      local_78 = _DAT_00bb46b0 * local_b8;
      local_88 = local_100 * _DAT_00bb46b0;
      dVar4 = _DAT_00bb4698 * local_e0 - local_78;
      dVar6 = dVar1 - local_78;
      dVar5 = (_DAT_00bb4698 * local_e0 - local_88) * dVar3;
      dVar3 = (dVar1 - local_88) * dVar3;
      dVar1 = ((ABS(dVar4 + _DAT_00bbebc8) - ABS(_DAT_00bbebc8 + dVar6)) + dVar4 + dVar6) *
              _DAT_00bbebb8 * local_60;
      dVar1 = ((ABS(dVar5 - dVar1) - ABS(dVar3 - dVar1)) + dVar5 + dVar3) * _DAT_00bbebb8;
      local_60 = local_60 * dVar1;
      local_68 = local_68 * dVar1;
      dVar3 = _DAT_00bbebb8 *
              ((ABS(dVar4 * local_70 - local_60) - ABS(local_70 * dVar6 - local_60)) +
               dVar4 * local_70 + local_70 * dVar6);
      dVar1 = local_68 * local_b8 - local_100 * dVar3;
      DAT_00bb4680 = dVar2 * _DAT_00bb4698;
      DAT_00bb4688 = -(_DAT_00bb46b0 * _DAT_00bb46b0) * dVar2 +
                     (dVar3 - local_68) * _DAT_00bb4698 * (dVar3 - local_68) +
                     dVar1 * local_c0 * dVar1;
      local_108 = DAT_00bb4680;
      _DAT_00bb46a0 = local_d0;
      _DAT_00bb46a8 = local_d8;
      DAT_00bb4630 = (_DAT_00bbebc0 / _DAT_00bb4698) *
                     (dVar3 * (_DAT_00bbebc0 / local_70) + local_78);
      local_d0 = DAT_00bb4630;
      DAT_00bb4638 = (local_68 * (_DAT_00bbebc0 / local_70) + local_88) *
                     (_DAT_00bbebc0 / _DAT_00bb4698);
      local_d8 = DAT_00bb4638;
      if (local_128 == (int *)0x0) goto LAB_00a62551;
    } while (uVar10 == 0);
    iVar14 = 0;
    if (0 < param_1) {
      if (5 < param_1) {
        do {
          aiStack_1b0[iVar14] = -1;
          aiStack_1b0[iVar14 + 1] = -1;
          aiStack_1b0[iVar14 + 2] = -1;
          aiStack_1b0[iVar14 + 3] = -1;
          aiStack_1b0[iVar14 + 4] = -1;
          iVar14 = iVar14 + 5;
        } while (iVar14 <= iVar7);
      }
      do {
        aiStack_1b0[iVar14] = -1;
        iVar14 = iVar14 + 1;
      } while (iVar14 < param_1);
    }
    local_128 = piVar8;
    local_130 = uVar10;
    if (0 < param_2) {
      iVar7 = 0;
      do {
        iVar14 = param_5[iVar7];
        if (aiStack_1b0[iVar14] == -1) {
          aiStack_190[iVar14] = iVar7;
          aiStack_1b0[iVar14] = iVar7;
        }
        else {
          dVar1 = (double)(&DAT_00bb45a0)[iVar7];
          if (dVar1 < (double)(&DAT_00bb45a0)[aiStack_1b0[iVar14]]) {
            aiStack_1b0[iVar14] = iVar7;
          }
          if ((double)(&DAT_00bb45a0)[aiStack_190[iVar14]] < dVar1) {
            aiStack_190[iVar14] = iVar7;
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < param_2);
    }
    local_b0 = (local_b0 + _DAT_00bbebc0) - local_118;
    local_12c = iVar9;
    iVar7 = 0;
    local_100 = DAT_00bb4688;
    local_98 = _DAT_00bbebc0;
    while( true ) {
      local_70 = local_118 * local_98 + _DAT_00bb4690;
      local_a0 = local_98 + local_98;
      local_a8 = local_b8 * local_a0 + local_b0;
      iVar14 = param_1 + -1 + iVar7;
      if (iVar7 < iVar14) {
        local_78 = local_80 - local_70;
        local_70 = -local_70;
        iVar11 = iVar7 * -0x1c;
        local_140 = iVar7;
        do {
          if ((aiStack_1d4[local_140 + 1] != 0) && ((1 < aiStack_1d4[local_140 + 1] || (2 < iVar9)))
             ) {
            local_30 = local_98 * (double)(&DAT_00bb45a0)[*(int *)((int)aiStack_190 + iVar11)] +
                       _DAT_00bb46b0;
            local_60 = (double)local_140 * local_a0 + local_a8;
            dVar1 = local_70 * local_70 * local_c0 + local_60;
            dVar3 = local_70 * local_c0 * local_78 + local_60;
            local_28 = local_78 * local_c0 * local_78 + local_60;
            local_68 = local_28 * dVar1;
            local_20 = local_80 * local_68 * local_60 * local_68 * local_80;
            local_90 = local_70 * local_30;
            local_88 = local_78 * local_30;
            dVar2 = local_60 * local_e0 - local_90;
            dVar6 = local_60 * local_50 - local_90;
            dVar5 = (local_60 * local_e0 - local_88) * dVar1;
            dVar1 = dVar1 * (local_60 * local_50 - local_88);
            dVar4 = ((ABS(dVar2 + _DAT_00bbebc8) - ABS(_DAT_00bbebc8 + dVar6)) + dVar2 + dVar6) *
                    local_110 * dVar3;
            dVar1 = ((ABS(dVar5 - dVar4) - ABS(dVar1 - dVar4)) + dVar5 + dVar1) * local_110;
            dVar3 = dVar3 * dVar1;
            local_28 = local_28 * dVar1;
            dVar1 = ((ABS(dVar2 * local_68 - dVar3) - ABS(local_68 * dVar6 - dVar3)) +
                     dVar2 * local_68 + local_68 * dVar6) * local_110;
            dVar3 = local_28 * local_70 - dVar1 * local_78;
            DAT_00bb4680 = local_60 * local_20;
            dVar3 = dVar3 * local_c0 * dVar3 +
                    ((dVar1 - local_28) * local_60 * (dVar1 - local_28) -
                    local_30 * local_30 * local_20);
            if (local_108 * dVar3 < DAT_00bb4680 * *(uint*)&DAT_00bb4688) {
              local_d0 = (_DAT_00bbebc0 / local_60) *
                         (local_90 + dVar1 * (_DAT_00bbebc0 / local_68));
              local_d8 = ((_DAT_00bbebc0 / local_68) * local_28 + local_88) *
                         (_DAT_00bbebc0 / local_60);
              piVar8 = local_128;
              DAT_00bb4688 = dVar3;
              goto LAB_00a619fc;
            }
          }
          iVar11 = iVar11 + 4;
          local_140 = local_140 + 1;
        } while (local_140 < iVar14);
      }
      if ((local_130 == 0) || (iVar7 = iVar7 + 1, 1 < iVar7)) break;
      local_98 = _DAT_00bbebc0;
      if (iVar7 != 0) {
        local_98 = _DAT_00bbebb0;
      }
    }
    DAT_00bb4680 = local_108;
    piVar8 = local_128;
  } while (local_130 == 0);
  DAT_00bb4630 = local_d0;
  DAT_00bb4638 = local_d8;
LAB_00a62551:
  iVar7 = local_48;
  iVar9 = 0;
  do {
    local_150 = in_FPUControlWord;
    local_148 = in_FPUControlWord & 0xfffff3ff | 0x400;
    local_138 = (int)ROUND(((&DAT_00bb4630)[iVar9] + local_c8) * _DAT_00bbeba8 + local_110);
    if (local_138 < 0) {
      local_138 = 0;
    }
    else if (0xff < local_138) {
      local_138 = 0xff;
    }
    local_170[iVar9] = local_138;
    iVar9 = iVar9 + 1;
    in_FPUControlWord = local_150;
  } while (iVar9 < 2);
  iVar9 = 2;
  if (param_1 < 3) {
    local_128 = local_170 + 1;
  }
  else {
    if (param_1 + -2 < 5) {
      local_128 = local_170 + 1;
      local_12c = (param_1 + -2) - (param_1 + -2 >> 0x1f) >> 1;
    }
    else {
      local_128 = local_170 + 1;
      local_12c = (param_1 + -2) - (param_1 + -2 >> 0x1f) >> 1;
      local_38 = param_1 + -5;
      local_3c = 1;
      local_40 = 3;
      iVar14 = 3;
      local_130 = 4;
      do {
        iVar12 = param_1 - iVar9;
        local_170[iVar9] = (local_170[0] * iVar12 + local_12c + local_170[1] * local_3c) / iVar7;
        local_170[iVar9 + 1] =
             ((iVar12 + -1) * local_170[0] + local_12c + local_170[1] * iVar9) / iVar7;
        iVar11 = local_170[1] * iVar14;
        iVar14 = iVar14 + 4;
        local_170[iVar9 + 2] = ((iVar12 + -2) * local_170[0] + local_12c + iVar11) / iVar7;
        local_170[iVar9 + 3] =
             (int)((iVar12 + -3) * local_170[0] + local_12c + local_170[1] * local_130) / iVar7;
        local_3c = local_3c + 4;
        iVar9 = iVar9 + 4;
        local_130 = local_130 + 4;
      } while (iVar9 <= local_38);
    }
    iVar7 = iVar9 + -1;
    do {
      iVar14 = *local_128 * iVar7;
      iVar7 = iVar7 + 1;
      local_170[iVar9] = ((param_1 - iVar9) * local_170[0] + local_12c + iVar14) / local_48;
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_1);
  }
  iVar7 = *local_128;
  local_38 = 0;
  *param_4 = local_170[0];
  param_4[1] = iVar7;
  fVar15 = (float10)_DAT_00bbebc8;
  if (param_2 < 1) {
    _DAT_00bb46b8 = _DAT_00bbebc8;
    return fVar15;
  }
  iVar7 = 0;
  do {
    iVar9 = 0;
    iVar14 = 1;
    if (param_1 < 2) {
      fVar16 = (float10)local_170[0];
    }
    else {
      fVar16 = (float10)local_170[0];
      do {
        if (ABS((float10)local_170[iVar14] + (float10)param_3[local_38] * (float10)_DAT_00bbeba0) <
            ABS(fVar16 + (float10)param_3[local_38] * (float10)_DAT_00bbeba0)) {
          fVar16 = (float10)local_170[iVar14];
          iVar9 = iVar14;
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < param_1);
    }
    pdVar13 = (double *)((int)param_3 + iVar7);
    iVar7 = iVar7 + 8;
    param_5[local_38] = iVar9;
    local_38 = local_38 + 1;
    fVar16 = (float10)*pdVar13 * (float10)_DAT_00bbeba0 + fVar16;
    fVar15 = fVar16 * fVar16 + fVar15;
  } while (local_38 < param_2);
  _DAT_00bb46b8 = (double)fVar15;
  return fVar15;
}


