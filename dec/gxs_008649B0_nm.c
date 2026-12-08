#include <windows.h>
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata;
#define int3() do{}while(0)
typedef unsigned long long uint5; typedef unsigned long long uint6; typedef unsigned long long uint7; typedef int int3; typedef long long int5; typedef long long int6; typedef long long int7; typedef unsigned long long ulonglong2; typedef unsigned char undefined9;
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
uint  FUN_008649b0(uint *param_1, int param_2, int param_3, int param_4);
undefined4  FUN_00866cf0(int param_1, int param_2);
undefined4  FUN_00867730();
undefined4  FUN_008698d0(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7);
undefined4  FUN_0086abc0();
uint FUN_00864d10();
uint FUN_00864d30();
uint FUN_008677f0();
uint FUN_00867a00();
uint FUN_00867cd0();
uint FUN_00868880();
uint FUN_00868a60();
uint FUN_00868b80();
uint FUN_00869450();
uint FUN_008695f0();
uint FUN_0086ac10();
uint FUN_0086b1a0();
uint FUN_0086b200();
uint FUN_0086e800();
uint FUN_0086e8e0();
uint FUN_0086ea00();
extern undefined DAT_00b106d5;
extern code *DAT_00b508b4;
extern code *DAT_00b508bc;
extern undefined DAT_00b508e4;
extern undefined DAT_00b508e5;
extern undefined DAT_00b50944;
extern undefined DAT_00b50a78;
extern undefined DAT_00b50a7f;
extern code *DAT_00b50ac8;
extern code *DAT_00b50acc;
extern code *DAT_00b50ad0;
extern code *DAT_00b50ad4;
extern code *DAT_00b50ad8;
extern code *DAT_00b50adc;
extern code *DAT_00b50ae0;
extern undefined DAT_00b50ae4;
extern undefined DAT_00b50ae8;
extern code *DAT_00b50b38;
extern code *DAT_00b50b3c;
extern code *DAT_00b528d4;

#pragma code_seg(".text$008649B0")
uint  FUN_008649b0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  ushort uVar11;
  ushort uVar12;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_0000003c;
  int in_stack_00000040;
  undefined4 in_stack_00000050;
  int in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    pbVar6 = (byte *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff));
    uVar7 = ((uVar2 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
    uVar4 = in_stack_00000040 + (uVar2 >> 0x10);
    uVar5 = uVar4 / in_stack_00000030;
    pbVar8 = (byte *)((uVar4 % in_stack_00000030) * in_stack_00000028 + in_stack_00000024);
    pbVar10 = pbVar8 + uVar7;
    for (iVar9 = *puVar1 - uVar2; iVar9 != 0; iVar9 = iVar9 + -1) {
      uVar5 = 0;
      if (in_stack_00000054 != 0) {
        uVar11 = (ushort)(((uint7)(byte)((uint)*pbVar10 * 0x1000000 + 0xffffff >> 0x18) << 0x30) >>
                         0x30) *
                 (ushort)(((uint7)(byte)((uint)in_stack_00000050 >> 0x18) << 0x30) >> 0x30) + 0x80;
        uVar12 = uVar11 >> 8;
        bVar3 = (uVar12 != 0) * (uVar12 < 0x100) * (char)(uVar11 >> 8) - (0xff < uVar12);
        uVar5 = (uint)bVar3;
        *pbVar6 = bVar3;
      }
      pbVar6 = pbVar6 + 1;
      uVar7 = uVar7 + 1;
      pbVar10 = pbVar10 + 1;
      if (in_stack_0000002c <= uVar7) {
        uVar7 = 0;
        pbVar10 = pbVar8;
      }
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return uVar5;
}



#pragma code_seg(".text$00866CF0")
undefined4  FUN_00866cf0(int param_1, int param_2)
{
  short *psVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *local_4;
  
  piVar6 = *(int **)(param_1 + 0x10);
  local_4 = (int *)0x0;
  if ((short)piVar6[1] == 0) {
    return 0xffffffff;
  }
  iVar5 = (int)*(short *)(param_1 + 2);
  iVar3 = 0;
  if (0 < iVar5) {
    piVar4 = (int *)*piVar6;
    do {
      local_4 = (int *)*piVar4;
      if ((local_4 != (int *)0x0) && (*local_4 == param_2)) break;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar5);
  }
  if (iVar3 < iVar5) {
    iVar5 = 0;
    *(undefined4 *)(*piVar6 + iVar3 * 4) = 0;
    psVar1 = (short *)(*(int *)(param_1 + 0x10) + 4);
    *psVar1 = *psVar1 + -1;
    piVar6 = (int *)local_4[2];
    if (0 < *(short *)(param_1 + 4)) {
      do {
        iVar3 = *piVar6;
        if ((*(char *)(iVar3 + 4) == '\x04') && (piVar6[4] != 0)) {
          uVar2 = *(ushort *)(piVar6 + 0xb);
          if (uVar2 < 0xc000) {
            if (uVar2 < 0x8000) {
              if (0x3fff < uVar2) {
                FUN_00867cd0(piVar6[7]);
              }
            }
            else {
              ((code*)**(uint**)&DAT_00b508b4)(piVar6);
            }
          }
          else {
            *(undefined4 *)(piVar6[3] + 0x1c) = 0;
            if (-1 < piVar6[9]) {
              FUN_008695f0(piVar6[9]);
              piVar6[7] = 0x7fffffff;
              FUN_00869450(piVar6);
            }
            *(undefined1 *)((int)piVar6 + 0x2e) = 0;
            ((code*)**(uint**)&DAT_00b508bc)(piVar6);
          }
        }
        piVar6 = (int *)((int)piVar6 + (uint)(byte)(&DAT_00b106d5)[(uint)*(byte *)(iVar3 + 4) * 8]);
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(short *)(param_1 + 4));
    }
    FUN_00868b80(local_4[4]);
    FUN_00868b80(local_4);
    return 0;
  }
  return 0xfffffff3;
}



#pragma code_seg(".text$00867730")
undefined4  FUN_00867730()
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_008677f0();
  if (iVar1 == 0) {
    return 0xfffffff2;
  }
  FUN_00867a00(0,0,0,0xffffffff,0xffffffff);
  if (DAT_00b50ac8 != (code*)0x0) {
    ((code*)**(uint**)&DAT_00b50ac8)();
  }
  if (DAT_00b50acc != (code*)0x0) {
    ((code*)**(uint**)&DAT_00b50acc)();
  }
  if (DAT_00b50ad0 != (code*)0x0) {
    ((code*)**(uint**)&DAT_00b50ad0)();
  }
  if (DAT_00b50adc != (code*)0x0) {
    ((code*)**(uint**)&DAT_00b50adc)();
  }
  if (DAT_00b50ae0 != (code*)0x0) {
    ((code*)**(uint**)&DAT_00b50ae0)();
  }
  if (DAT_00b50ad8 != (code*)0x0) {
    ((code*)**(uint**)&DAT_00b50ad8)();
  }
  FUN_0086b200();
  if (DAT_00b50ad4 != (code*)0x0) {
    ((code*)**(uint**)&DAT_00b50ad4)(0xffffffff);
  }
  FUN_0086b1a0();
  FUN_00864d10();
  FUN_00868b80(DAT_00b50ae4);
  FUN_00868b80(DAT_00b50ae8);
  FUN_00864d30();
  uVar2 = thunk_FUN_0086d6b0();
  DAT_00b50a78 = 0;
  FUN_00868880();
  return uVar2;
}



#pragma code_seg(".text$008698D0")
undefined4  FUN_008698d0(undefined4 param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
{
  undefined2 uVar1;
  LPVOID lpAddress;
  int iVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_28 [2];
  undefined4 local_20;
  int local_1c;
  undefined4 local_10;
  uint local_8;
  
  puVar4 = (undefined4 *)0x0;
  lpAddress = VirtualAlloc((LPVOID)0x0,param_5 * 4 + 20000,0x3000,4);
  local_8 = (uint)DAT_00b50a7f;
  local_28[0] = param_1;
  local_1c = param_5;
  local_20 = 1;
  if (param_2 == 8) {
    FUN_00864d10();
    puVar4 = (undefined4 *)FUN_00868a60(0x2c);
    local_10 = 1;
    puVar4[1] = 0;
    FUN_0086ea00(puVar4,local_28);
  }
  else {
    if (param_2 == 9) {
      FUN_00864d10();
      puVar4 = (undefined4 *)FUN_00868a60(0x2c);
      local_10 = 0;
      puVar4[1] = 0;
      FUN_0086ea00(puVar4,local_28);
      FUN_00864d30();
      (*(code*)*puVar4)(puVar4,param_5,0,lpAddress,0);
      goto LAB_00869a52;
    }
    if (param_2 == 10) {
      FUN_00864d10();
      puVar4 = (undefined4 *)FUN_00868a60(0x2c);
      lpAddress = (LPVOID)((int)lpAddress + 8);
      puVar4[1] = 0;
      FUN_0086e8e0(puVar4,local_28);
    }
    else {
      if (param_2 != 4) {
        if (param_2 == 0xf) {
          FUN_00864d10();
          puVar4 = (undefined4 *)FUN_00868a60(0x2c);
          iVar5 = 0;
          puVar4[1] = 0;
          *(undefined1 *)((int)puVar4 + 0x1a) = 0;
          ((code*)**(uint**)&DAT_00b528d4)(puVar4,local_28);
          FUN_00864d30();
          pvVar3 = lpAddress;
          if (0 < param_5) {
            do {
              iVar2 = 0x480;
              if (iVar5 < 0x481) {
                iVar2 = iVar5;
              }
              (*(code*)*puVar4)(puVar4,iVar2,0,pvVar3,0);
              iVar5 = iVar5 + 0x480;
              pvVar3 = (LPVOID)((int)pvVar3 + 0x1200);
            } while (iVar5 < param_5);
          }
        }
        goto LAB_00869a52;
      }
      FUN_00864d10();
      puVar4 = (undefined4 *)FUN_00868a60(0xd68);
      puVar4[1] = 0;
      FUN_0086e800(puVar4,local_28);
    }
  }
  FUN_00864d30();
  (*(code*)*puVar4)(puVar4,param_5,0,lpAddress,0);
LAB_00869a52:
  FUN_00864d10();
  if ((code*)puVar4[1] != (code*)0x0) {
    (*(code*)puVar4[1])(puVar4);
  }
  FUN_00868b80(puVar4);
  FUN_00864d30();
  if (0 < param_4) {
    lpAddress = (LPVOID)((int)lpAddress + param_3 * 4);
    param_5 = (param_4 - param_3) + 1;
  }
  if ((param_7 == 8) && (iVar5 = 0, 0 < param_5)) {
    do {
      if (*(float *)((int)lpAddress + iVar5 * 4) <= 32767.0) {
        if (-32768.0 <= *(float *)((int)lpAddress + iVar5 * 4)) {
          uVar1 = __ftol();
          *(undefined2 *)(param_6 + iVar5 * 2) = uVar1;
        }
        else {
          *(undefined2 *)(param_6 + iVar5 * 2) = 0x8000;
        }
      }
      else {
        *(undefined2 *)(param_6 + iVar5 * 2) = 0x7fff;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_5);
  }
  if (param_2 == 10) {
    lpAddress = (LPVOID)((int)lpAddress + -8);
  }
  VirtualFree(lpAddress,0,0x8000);
  return 0;
}



#pragma code_seg(".text$0086ABC0")
undefined4  FUN_0086abc0()
{
  while (DAT_00b508e5 != '\0') {
    if (DAT_00b50b38 != (code*)0x0) {
      ((code*)**(uint**)&DAT_00b50b38)();
    }
    FUN_0086ac10();
    if (DAT_00b50b3c != (code*)0x0) {
      ((code*)**(uint**)&DAT_00b50b3c)();
    }
    Sleep(DAT_00b50944 & 0xff);
  }
  DAT_00b508e4 = 0;
  return 0;
}


