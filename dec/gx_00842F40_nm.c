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
void  FUN_00843200(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00843670(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_008447e0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00844c00(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_008454c0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00845910(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00846d80(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00846f30(uint *param_1, int param_2, int param_3, int param_4);
uint  FUN_00847110(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00847310(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_008474f0(uint *param_1, int param_2, int param_3, int param_4);
uint  FUN_008476f0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00847880(uint *param_1, int param_2, int param_3, int param_4);
uint  FUN_00847990(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00847b00(uint *param_1, int param_2, int param_3, int param_4);
uint uint7;

#pragma code_seg(".text$00843200")
void  FUN_00843200(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  uint *puVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  int in_stack_00000024;
  int in_stack_00000028;
  undefined4 in_stack_00000050;
  uint in_stack_00000054;
  
  puVar7 = param_1;
  do {
    uVar4 = *puVar7;
    puVar1 = puVar7 + 1;
    iVar2 = (uVar4 & 0xffff) * 2;
    puVar7 = puVar7 + 2;
    puVar6 = (undefined2 *)(param_4 * (uVar4 >> 0x10) + iVar2 + param_3);
    param_1 = (uint *)(*puVar1 - uVar4);
    if (param_1 != (uint *)0x0) {
      iVar3 = in_stack_00000028 * (uVar4 >> 0x10) - (int)puVar6;
      do {
        uVar4 = (uint)*(ushort *)((int)puVar6 + iVar3 + iVar2 + in_stack_00000024);
        if (uVar4 != in_stack_00000054) {
          uVar4 = (((uVar4 & 0x7e0) >> 1) + (uVar4 & 0x7e0) * 0x20 & 0xff00) +
                  (((uVar4 & 0xf800) + 0xff0000) * 0x20 + (uVar4 & 0x1f)) * 8;
          iVar5 = (uVar4 >> 5 & 0x70007) + uVar4;
          uVar8 = (ushort)(byte)iVar5 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
          uVar10 = (ushort)(byte)((uint)iVar5 >> 8) * (ushort)(byte)((uint)in_stack_00000050 >> 8) +
                   0x80;
          uVar12 = (ushort)(byte)((uint)iVar5 >> 0x10) *
                   (ushort)(byte)((uint)in_stack_00000050 >> 0x10) + 0x80;
          uVar9 = uVar8 >> 8;
          uVar11 = uVar10 >> 8;
          uVar13 = uVar12 >> 8;
          uVar4 = (uint)CONCAT12((uVar13 != 0) * (uVar13 < 0x100) * (char)(uVar12 >> 8) -
                                 (0xff < uVar13),
                                 CONCAT11((uVar11 != 0) * (uVar11 < 0x100) * (char)(uVar10 >> 8) -
                                          (0xff < uVar11),
                                          (uVar9 != 0) * (uVar9 < 0x100) * (char)(uVar8 >> 8) -
                                          (0xff < uVar9)));
          *puVar6 = (short)((uVar4 & 0xf800f8) * 0x21 + (uVar4 & 0xfc00) * 8 >> 8);
        }
        puVar6 = puVar6 + 1;
        param_1 = (uint *)((int)param_1 + -1);
      } while (param_1 != (uint *)0x0);
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00843670")
void  FUN_00843670(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  undefined4 in_stack_00000050;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar6 = (undefined2 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff) * 2);
    uVar7 = in_stack_00000044 * (uVar2 & 0xffff) + in_stack_0000003c;
    for (iVar5 = *puVar1 - uVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
      uVar3 = (uint)*(ushort *)
                     ((in_stack_00000048 * (uVar2 >> 0x10) + in_stack_00000040 >> 0x10) *
                      in_stack_00000028 + in_stack_00000024 + (uVar7 >> 0x10) * 2);
      if (uVar3 != in_stack_00000054) {
        uVar3 = (((uVar3 & 0x7e0) >> 1) + (uVar3 & 0x7e0) * 0x20 & 0xff00) +
                (((uVar3 & 0xf800) + 0xff0000) * 0x20 + (uVar3 & 0x1f)) * 8;
        iVar4 = (uVar3 >> 5 & 0x70007) + uVar3;
        uVar8 = (ushort)(byte)iVar4 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
        uVar10 = (ushort)(byte)((uint)iVar4 >> 8) * (ushort)(byte)((uint)in_stack_00000050 >> 8) +
                 0x80;
        uVar12 = (ushort)(byte)((uint)iVar4 >> 0x10) *
                 (ushort)(byte)((uint)in_stack_00000050 >> 0x10) + 0x80;
        uVar9 = uVar8 >> 8;
        uVar11 = uVar10 >> 8;
        uVar13 = uVar12 >> 8;
        uVar3 = (uint)CONCAT12((uVar13 != 0) * (uVar13 < 0x100) * (char)(uVar12 >> 8) -
                               (0xff < uVar13),
                               CONCAT11((uVar11 != 0) * (uVar11 < 0x100) * (char)(uVar10 >> 8) -
                                        (0xff < uVar11),
                                        (uVar9 != 0) * (uVar9 < 0x100) * (char)(uVar8 >> 8) -
                                        (0xff < uVar9)));
        *puVar6 = (short)((uVar3 & 0xf800f8) * 0x21 + (uVar3 & 0xfc00) * 8 >> 8);
      }
      puVar6 = puVar6 + 1;
      uVar7 = uVar7 + in_stack_00000044;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$008447E0")
void  FUN_008447e0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined2 *puVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  int in_stack_00000024;
  int in_stack_00000028;
  undefined4 in_stack_00000050;
  
  do {
    uVar3 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar6 = (undefined2 *)(param_4 * (uVar3 >> 0x10) + param_3 + (uVar3 & 0xffff) * 2);
    puVar4 = (uint *)(in_stack_00000028 * (uVar3 >> 0x10) + in_stack_00000024 + (uVar3 & 0xffff) * 4
                     );
    for (iVar5 = *puVar1 - uVar3; iVar5 != 0; iVar5 = iVar5 + -1) {
      iVar2 = (*puVar4 & 0xffffff) - 0x1000000;
      uVar7 = (ushort)(byte)iVar2 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
      uVar9 = (ushort)(byte)((uint)iVar2 >> 8) * (ushort)(byte)((uint)in_stack_00000050 >> 8) + 0x80
      ;
      uVar11 = (ushort)(byte)((uint)iVar2 >> 0x10) * (ushort)(byte)((uint)in_stack_00000050 >> 0x10)
               + 0x80;
      uVar8 = uVar7 >> 8;
      uVar10 = uVar9 >> 8;
      uVar12 = uVar11 >> 8;
      uVar3 = (uint)CONCAT12((uVar12 != 0) * (uVar12 < 0x100) * (char)(uVar11 >> 8) -
                             (0xff < uVar12),
                             CONCAT11((uVar10 != 0) * (uVar10 < 0x100) * (char)(uVar9 >> 8) -
                                      (0xff < uVar10),
                                      (uVar8 != 0) * (uVar8 < 0x100) * (char)(uVar7 >> 8) -
                                      (0xff < uVar8)));
      *puVar6 = (short)((uVar3 & 0xf800f8) * 0x21 + (uVar3 & 0xfc00) * 8 >> 8);
      puVar6 = puVar6 + 1;
      puVar4 = puVar4 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00844C00")
void  FUN_00844c00(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  undefined4 in_stack_00000050;
  
  do {
    uVar2 = *param_1;
    puVar6 = (undefined2 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff) * 2);
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    uVar5 = in_stack_00000044 * (uVar2 & 0xffff) + in_stack_0000003c;
    for (iVar7 = *puVar1 - uVar2; iVar7 != 0; iVar7 = iVar7 + -1) {
      iVar3 = (*(uint *)((in_stack_00000048 * (uVar2 >> 0x10) + in_stack_00000040 >> 0x10) *
                         in_stack_00000028 + in_stack_00000024 + (uVar5 >> 0x10) * 4) & 0xffffff) -
              0x1000000;
      uVar8 = (ushort)(byte)iVar3 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
      uVar10 = (ushort)(byte)((uint)iVar3 >> 8) * (ushort)(byte)((uint)in_stack_00000050 >> 8) +
               0x80;
      uVar12 = (ushort)(byte)((uint)iVar3 >> 0x10) * (ushort)(byte)((uint)in_stack_00000050 >> 0x10)
               + 0x80;
      uVar9 = uVar8 >> 8;
      uVar11 = uVar10 >> 8;
      uVar13 = uVar12 >> 8;
      uVar4 = (uint)CONCAT12((uVar13 != 0) * (uVar13 < 0x100) * (char)(uVar12 >> 8) -
                             (0xff < uVar13),
                             CONCAT11((uVar11 != 0) * (uVar11 < 0x100) * (char)(uVar10 >> 8) -
                                      (0xff < uVar11),
                                      (uVar9 != 0) * (uVar9 < 0x100) * (char)(uVar8 >> 8) -
                                      (0xff < uVar9)));
      *puVar6 = (short)((uVar4 & 0xf800f8) * 0x21 + (uVar4 & 0xfc00) * 8 >> 8);
      puVar6 = puVar6 + 1;
      uVar5 = uVar5 + in_stack_00000044;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$008454C0")
void  FUN_008454c0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined2 *puVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  int in_stack_00000024;
  int in_stack_00000028;
  undefined4 in_stack_00000050;
  uint in_stack_00000054;
  
  do {
    uVar3 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar6 = (undefined2 *)(param_4 * (uVar3 >> 0x10) + param_3 + (uVar3 & 0xffff) * 2);
    puVar4 = (uint *)(in_stack_00000028 * (uVar3 >> 0x10) + in_stack_00000024 + (uVar3 & 0xffff) * 4
                     );
    for (iVar5 = *puVar1 - uVar3; iVar5 != 0; iVar5 = iVar5 + -1) {
      if ((*puVar4 & 0xffffff) != in_stack_00000054) {
        iVar2 = (*puVar4 & 0xffffff) - 0x1000000;
        uVar7 = (ushort)(byte)iVar2 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
        uVar9 = (ushort)(byte)((uint)iVar2 >> 8) * (ushort)(byte)((uint)in_stack_00000050 >> 8) +
                0x80;
        uVar11 = (ushort)(byte)((uint)iVar2 >> 0x10) *
                 (ushort)(byte)((uint)in_stack_00000050 >> 0x10) + 0x80;
        uVar8 = uVar7 >> 8;
        uVar10 = uVar9 >> 8;
        uVar12 = uVar11 >> 8;
        uVar3 = (uint)CONCAT12((uVar12 != 0) * (uVar12 < 0x100) * (char)(uVar11 >> 8) -
                               (0xff < uVar12),
                               CONCAT11((uVar10 != 0) * (uVar10 < 0x100) * (char)(uVar9 >> 8) -
                                        (0xff < uVar10),
                                        (uVar8 != 0) * (uVar8 < 0x100) * (char)(uVar7 >> 8) -
                                        (0xff < uVar8)));
        *puVar6 = (short)((uVar3 & 0xf800f8) * 0x21 + (uVar3 & 0xfc00) * 8 >> 8);
      }
      puVar6 = puVar6 + 1;
      puVar4 = puVar4 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00845910")
void  FUN_00845910(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  undefined4 in_stack_00000050;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar6 = (undefined2 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff) * 2);
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    uVar5 = in_stack_00000044 * (uVar2 & 0xffff) + in_stack_0000003c;
    for (iVar7 = *puVar1 - uVar2; iVar7 != 0; iVar7 = iVar7 + -1) {
      uVar3 = *(uint *)((in_stack_00000048 * (uVar2 >> 0x10) + in_stack_00000040 >> 0x10) *
                        in_stack_00000028 + in_stack_00000024 + (uVar5 >> 0x10) * 4) & 0xffffff;
      if (uVar3 != in_stack_00000054) {
        iVar4 = uVar3 - 0x1000000;
        uVar8 = (ushort)(byte)iVar4 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
        uVar10 = (ushort)(byte)((uint)iVar4 >> 8) * (ushort)(byte)((uint)in_stack_00000050 >> 8) +
                 0x80;
        uVar12 = (ushort)(byte)((uint)iVar4 >> 0x10) *
                 (ushort)(byte)((uint)in_stack_00000050 >> 0x10) + 0x80;
        uVar9 = uVar8 >> 8;
        uVar11 = uVar10 >> 8;
        uVar13 = uVar12 >> 8;
        uVar3 = (uint)CONCAT12((uVar13 != 0) * (uVar13 < 0x100) * (char)(uVar12 >> 8) -
                               (0xff < uVar13),
                               CONCAT11((uVar11 != 0) * (uVar11 < 0x100) * (char)(uVar10 >> 8) -
                                        (0xff < uVar11),
                                        (uVar9 != 0) * (uVar9 < 0x100) * (char)(uVar8 >> 8) -
                                        (0xff < uVar9)));
        *puVar6 = (short)((uVar3 & 0xf800f8) * 0x21 + (uVar3 & 0xfc00) * 8 >> 8);
      }
      puVar6 = puVar6 + 1;
      uVar5 = uVar5 + in_stack_00000044;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00846D80")
void  FUN_00846d80(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  int in_stack_00000024;
  int in_stack_00000028;
  undefined4 in_stack_00000050;
  
  do {
    uVar4 = *param_1;
    puVar1 = param_1 + 1;
    iVar2 = (uVar4 & 0xffff) * 2;
    param_1 = param_1 + 2;
    puVar6 = (undefined2 *)(param_4 * (uVar4 >> 0x10) + iVar2 + param_3);
    iVar7 = *puVar1 - uVar4;
    if (iVar7 != 0) {
      iVar3 = in_stack_00000028 * (uVar4 >> 0x10) - (int)puVar6;
      do {
        uVar4 = (uint)*(ushort *)(iVar3 + iVar2 + in_stack_00000024 + (int)puVar6);
        uVar4 = (((uVar4 & 0xf00) + 0xff000) * 0x10 + (uVar4 & 0xf0)) * 0x10 + (uVar4 & 0xf);
        iVar5 = (uVar4 & 0xf0f0f) + uVar4 * 0x10;
        uVar8 = (ushort)(byte)iVar5 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
        uVar10 = (ushort)(byte)((uint)iVar5 >> 8) * (ushort)(byte)((uint)in_stack_00000050 >> 8) +
                 0x80;
        uVar12 = (ushort)(byte)((uint)iVar5 >> 0x10) *
                 (ushort)(byte)((uint)in_stack_00000050 >> 0x10) + 0x80;
        uVar9 = uVar8 >> 8;
        uVar11 = uVar10 >> 8;
        uVar13 = uVar12 >> 8;
        uVar4 = (uint)CONCAT12((uVar13 != 0) * (uVar13 < 0x100) * (char)(uVar12 >> 8) -
                               (0xff < uVar13),
                               CONCAT11((uVar11 != 0) * (uVar11 < 0x100) * (char)(uVar10 >> 8) -
                                        (0xff < uVar11),
                                        (uVar9 != 0) * (uVar9 < 0x100) * (char)(uVar8 >> 8) -
                                        (0xff < uVar9)));
        *puVar6 = (short)((uVar4 & 0xf800f8) * 0x21 + (uVar4 & 0xfc00) * 8 >> 8);
        puVar6 = puVar6 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00846F30")
void  FUN_00846f30(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 *puVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  undefined4 in_stack_00000050;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar7 = (undefined2 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff) * 2);
    uVar6 = in_stack_00000044 * (uVar2 & 0xffff) + in_stack_0000003c;
    for (iVar5 = *puVar1 - uVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
      uVar3 = (uint)*(ushort *)
                     ((in_stack_00000048 * (uVar2 >> 0x10) + in_stack_00000040 >> 0x10) *
                      in_stack_00000028 + in_stack_00000024 + (uVar6 >> 0x10) * 2);
      uVar3 = (((uVar3 & 0xf00) + 0xff000) * 0x10 + (uVar3 & 0xf0)) * 0x10 + (uVar3 & 0xf);
      iVar4 = (uVar3 & 0xf0f0f) + uVar3 * 0x10;
      uVar8 = (ushort)(byte)iVar4 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
      uVar10 = (ushort)(byte)((uint)iVar4 >> 8) * (ushort)(byte)((uint)in_stack_00000050 >> 8) +
               0x80;
      uVar12 = (ushort)(byte)((uint)iVar4 >> 0x10) * (ushort)(byte)((uint)in_stack_00000050 >> 0x10)
               + 0x80;
      uVar9 = uVar8 >> 8;
      uVar11 = uVar10 >> 8;
      uVar13 = uVar12 >> 8;
      uVar3 = (uint)CONCAT12((uVar13 != 0) * (uVar13 < 0x100) * (char)(uVar12 >> 8) -
                             (0xff < uVar13),
                             CONCAT11((uVar11 != 0) * (uVar11 < 0x100) * (char)(uVar10 >> 8) -
                                      (0xff < uVar11),
                                      (uVar9 != 0) * (uVar9 < 0x100) * (char)(uVar8 >> 8) -
                                      (0xff < uVar9)));
      *puVar7 = (short)((uVar3 & 0xf800f8) * 0x21 + (uVar3 & 0xfc00) * 8 >> 8);
      puVar7 = puVar7 + 1;
      uVar6 = uVar6 + in_stack_00000044;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00847110")
uint  FUN_00847110(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_0000003c;
  int in_stack_00000040;
  undefined4 in_stack_00000050;
  
  do {
    uVar4 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    uVar6 = ((uVar4 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
    uVar3 = in_stack_00000040 + (uVar4 >> 0x10);
    puVar7 = (ushort *)((uVar3 % in_stack_00000030) * in_stack_00000028 + in_stack_00000024);
    puVar9 = puVar7 + uVar6;
    iVar8 = *puVar1 - uVar4;
    puVar2 = (undefined2 *)(param_4 * (uVar4 >> 0x10) + param_3 + (uVar4 & 0xffff) * 2);
    uVar4 = uVar3 / in_stack_00000030;
    for (; iVar8 != 0; iVar8 = iVar8 + -1) {
      uVar4 = (uint)*puVar9;
      uVar4 = (((uVar4 & 0xf00) + 0xff000) * 0x10 + (uVar4 & 0xf0)) * 0x10 + (uVar4 & 0xf);
      iVar5 = (uVar4 & 0xf0f0f) + uVar4 * 0x10;
      uVar10 = (ushort)(byte)iVar5 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
      uVar12 = (ushort)(byte)((uint)iVar5 >> 8) * (ushort)(byte)((uint)in_stack_00000050 >> 8) +
               0x80;
      uVar14 = (ushort)(byte)((uint)iVar5 >> 0x10) * (ushort)(byte)((uint)in_stack_00000050 >> 0x10)
               + 0x80;
      uVar11 = uVar10 >> 8;
      uVar13 = uVar12 >> 8;
      uVar15 = uVar14 >> 8;
      uVar4 = (uint)CONCAT12((uVar15 != 0) * (uVar15 < 0x100) * (char)(uVar14 >> 8) -
                             (0xff < uVar15),
                             CONCAT11((uVar13 != 0) * (uVar13 < 0x100) * (char)(uVar12 >> 8) -
                                      (0xff < uVar13),
                                      (uVar11 != 0) * (uVar11 < 0x100) * (char)(uVar10 >> 8) -
                                      (0xff < uVar11)));
      *puVar2 = (short)((uVar4 & 0xf800f8) * 0x21 + (uVar4 & 0xfc00) * 8 >> 8);
      uVar6 = uVar6 + 1;
      puVar9 = puVar9 + 1;
      if (in_stack_0000002c <= uVar6) {
        uVar6 = 0;
        puVar9 = puVar7;
      }
      puVar2 = puVar2 + 1;
      uVar4 = in_stack_0000002c;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return uVar4;
}



#pragma code_seg(".text$00847310")
void  FUN_00847310(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  uint *puVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  int in_stack_00000024;
  int in_stack_00000028;
  undefined4 in_stack_00000050;
  uint in_stack_00000054;
  
  puVar7 = param_1;
  do {
    uVar4 = *puVar7;
    puVar1 = puVar7 + 1;
    iVar2 = (uVar4 & 0xffff) * 2;
    puVar7 = puVar7 + 2;
    puVar6 = (undefined2 *)(param_4 * (uVar4 >> 0x10) + iVar2 + param_3);
    param_1 = (uint *)(*puVar1 - uVar4);
    if (param_1 != (uint *)0x0) {
      iVar3 = in_stack_00000028 * (uVar4 >> 0x10) - (int)puVar6;
      do {
        uVar4 = (uint)*(ushort *)(iVar3 + iVar2 + in_stack_00000024 + (int)puVar6);
        if ((uVar4 & 0xfff) != in_stack_00000054) {
          uVar4 = (((uVar4 & 0xf00) + 0xff000) * 0x10 + (uVar4 & 0xf0)) * 0x10 + (uVar4 & 0xf);
          iVar5 = (uVar4 & 0xf0f0f) + uVar4 * 0x10;
          uVar8 = (ushort)(byte)iVar5 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
          uVar10 = (ushort)(byte)((uint)iVar5 >> 8) * (ushort)(byte)((uint)in_stack_00000050 >> 8) +
                   0x80;
          uVar12 = (ushort)(byte)((uint)iVar5 >> 0x10) *
                   (ushort)(byte)((uint)in_stack_00000050 >> 0x10) + 0x80;
          uVar9 = uVar8 >> 8;
          uVar11 = uVar10 >> 8;
          uVar13 = uVar12 >> 8;
          uVar4 = (uint)CONCAT12((uVar13 != 0) * (uVar13 < 0x100) * (char)(uVar12 >> 8) -
                                 (0xff < uVar13),
                                 CONCAT11((uVar11 != 0) * (uVar11 < 0x100) * (char)(uVar10 >> 8) -
                                          (0xff < uVar11),
                                          (uVar9 != 0) * (uVar9 < 0x100) * (char)(uVar8 >> 8) -
                                          (0xff < uVar9)));
          *puVar6 = (short)((uVar4 & 0xf800f8) * 0x21 + (uVar4 & 0xfc00) * 8 >> 8);
        }
        puVar6 = puVar6 + 1;
        param_1 = (uint *)((int)param_1 + -1);
      } while (param_1 != (uint *)0x0);
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$008474F0")
void  FUN_008474f0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000003c;
  int in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  undefined4 in_stack_00000050;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar6 = (undefined2 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff) * 2);
    uVar7 = in_stack_00000044 * (uVar2 & 0xffff) + in_stack_0000003c;
    for (iVar5 = *puVar1 - uVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
      uVar3 = (uint)*(ushort *)
                     ((in_stack_00000048 * (uVar2 >> 0x10) + in_stack_00000040 >> 0x10) *
                      in_stack_00000028 + in_stack_00000024 + (uVar7 >> 0x10) * 2);
      if ((uVar3 & 0xfff) != in_stack_00000054) {
        uVar3 = (((uVar3 & 0xf00) + 0xff000) * 0x10 + (uVar3 & 0xf0)) * 0x10 + (uVar3 & 0xf);
        iVar4 = (uVar3 & 0xf0f0f) + uVar3 * 0x10;
        uVar8 = (ushort)(byte)iVar4 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
        uVar10 = (ushort)(byte)((uint)iVar4 >> 8) * (ushort)(byte)((uint)in_stack_00000050 >> 8) +
                 0x80;
        uVar12 = (ushort)(byte)((uint)iVar4 >> 0x10) *
                 (ushort)(byte)((uint)in_stack_00000050 >> 0x10) + 0x80;
        uVar9 = uVar8 >> 8;
        uVar11 = uVar10 >> 8;
        uVar13 = uVar12 >> 8;
        uVar3 = (uint)CONCAT12((uVar13 != 0) * (uVar13 < 0x100) * (char)(uVar12 >> 8) -
                               (0xff < uVar13),
                               CONCAT11((uVar11 != 0) * (uVar11 < 0x100) * (char)(uVar10 >> 8) -
                                        (0xff < uVar11),
                                        (uVar9 != 0) * (uVar9 < 0x100) * (char)(uVar8 >> 8) -
                                        (0xff < uVar9)));
        *puVar6 = (short)((uVar3 & 0xf800f8) * 0x21 + (uVar3 & 0xfc00) * 8 >> 8);
      }
      puVar6 = puVar6 + 1;
      uVar7 = uVar7 + in_stack_00000044;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$008476F0")
uint  FUN_008476f0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  undefined2 *puVar7;
  int iVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_0000003c;
  int in_stack_00000040;
  undefined4 in_stack_00000050;
  uint in_stack_00000054;
  ushort *local_8;
  
  do {
    uVar3 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar7 = (undefined2 *)(param_4 * (uVar3 >> 0x10) + param_3 + (uVar3 & 0xffff) * 2);
    uVar5 = ((uVar3 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
    uVar2 = in_stack_00000040 + (uVar3 >> 0x10);
    puVar6 = (ushort *)((uVar2 % in_stack_00000030) * in_stack_00000028 + in_stack_00000024);
    local_8 = puVar6 + uVar5;
    iVar8 = *puVar1 - uVar3;
    uVar3 = uVar2 / in_stack_00000030;
    for (; iVar8 != 0; iVar8 = iVar8 + -1) {
      uVar3 = (uint)*local_8;
      if ((uVar3 & 0xfff) != in_stack_00000054) {
        uVar3 = (((uVar3 & 0xf00) + 0xff000) * 0x10 + (uVar3 & 0xf0)) * 0x10 + (uVar3 & 0xf);
        iVar4 = (uVar3 & 0xf0f0f) + uVar3 * 0x10;
        uVar9 = (ushort)(byte)iVar4 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
        uVar11 = (ushort)(byte)((uint)iVar4 >> 8) * (ushort)(byte)((uint)in_stack_00000050 >> 8) +
                 0x80;
        uVar13 = (ushort)(byte)((uint)iVar4 >> 0x10) *
                 (ushort)(byte)((uint)in_stack_00000050 >> 0x10) + 0x80;
        uVar10 = uVar9 >> 8;
        uVar12 = uVar11 >> 8;
        uVar14 = uVar13 >> 8;
        uVar3 = (uint)CONCAT12((uVar14 != 0) * (uVar14 < 0x100) * (char)(uVar13 >> 8) -
                               (0xff < uVar14),
                               CONCAT11((uVar12 != 0) * (uVar12 < 0x100) * (char)(uVar11 >> 8) -
                                        (0xff < uVar12),
                                        (uVar10 != 0) * (uVar10 < 0x100) * (char)(uVar9 >> 8) -
                                        (0xff < uVar10)));
        *puVar7 = (short)((uVar3 & 0xf800f8) * 0x21 + (uVar3 & 0xfc00) * 8 >> 8);
      }
      puVar7 = puVar7 + 1;
      uVar5 = uVar5 + 1;
      local_8 = local_8 + 1;
      if (in_stack_0000002c <= uVar5) {
        uVar5 = 0;
        local_8 = puVar6;
      }
      uVar3 = in_stack_0000002c;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return uVar3;
}



#pragma code_seg(".text$00847880")
void  FUN_00847880(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  undefined4 in_stack_00000050;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar4 = (undefined2 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff) * 2);
    for (iVar3 = *puVar1 - uVar2; iVar3 != 0; iVar3 = iVar3 + -1) {
      uVar5 = ((ushort)in_stack_00000050 & 0xff) * 0xff + 0x80;
      uVar7 = (ushort)(byte)((uint)in_stack_00000050 >> 8) * 0xff + 0x80;
      uVar9 = (ushort)(byte)((uint)in_stack_00000050 >> 0x10) * 0xff + 0x80;
      uVar6 = uVar5 >> 8;
      uVar8 = uVar7 >> 8;
      uVar10 = uVar9 >> 8;
      uVar2 = (uint)CONCAT12((uVar10 != 0) * (uVar10 < 0x100) * (char)(uVar9 >> 8) - (0xff < uVar10)
                             ,CONCAT11((uVar8 != 0) * (uVar8 < 0x100) * (char)(uVar7 >> 8) -
                                       (0xff < uVar8),
                                       (uVar6 != 0) * (uVar6 < 0x100) * (char)(uVar5 >> 8) -
                                       (0xff < uVar6)));
      *puVar4 = (short)((uVar2 & 0xf800f8) * 0x21 + (uVar2 & 0xfc00) * 8 >> 8);
      puVar4 = puVar4 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00847990")
uint  FUN_00847990(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  uint in_stack_0000002c;
  int in_stack_0000003c;
  undefined4 in_stack_00000050;
  
  do {
    uVar4 = *param_1;
    puVar1 = param_1 + 1;
    puVar6 = (undefined2 *)(param_4 * (uVar4 >> 0x10) + param_3 + (uVar4 & 0xffff) * 2);
    uVar2 = (uVar4 & 0xffff) + in_stack_0000003c;
    uVar3 = uVar2 / in_stack_0000002c;
    uVar2 = uVar2 % in_stack_0000002c;
    param_1 = param_1 + 2;
    for (iVar5 = *puVar1 - uVar4; iVar5 != 0; iVar5 = iVar5 + -1) {
      uVar7 = ((ushort)in_stack_00000050 & 0xff) * 0xff + 0x80;
      uVar9 = (ushort)(byte)((uint)in_stack_00000050 >> 8) * 0xff + 0x80;
      uVar11 = (ushort)(byte)((uint)in_stack_00000050 >> 0x10) * 0xff + 0x80;
      uVar8 = uVar7 >> 8;
      uVar10 = uVar9 >> 8;
      uVar12 = uVar11 >> 8;
      uVar4 = (uint)CONCAT12((uVar12 != 0) * (uVar12 < 0x100) * (char)(uVar11 >> 8) -
                             (0xff < uVar12),
                             CONCAT11((uVar10 != 0) * (uVar10 < 0x100) * (char)(uVar9 >> 8) -
                                      (0xff < uVar10),
                                      (uVar8 != 0) * (uVar8 < 0x100) * (char)(uVar7 >> 8) -
                                      (0xff < uVar8)));
      uVar4 = (uVar4 & 0xf800f8) * 0x21 + (uVar4 & 0xfc00) * 8;
      uVar3 = uVar4 >> 8;
      *puVar6 = (short)(uVar4 >> 8);
      puVar6 = puVar6 + 1;
      uVar2 = uVar2 + 1;
      if (in_stack_0000002c <= uVar2) {
        uVar2 = 0;
      }
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return uVar3;
}



#pragma code_seg(".text$00847B00")
void  FUN_00847b00(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  undefined4 in_stack_00000050;
  int in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar4 = (undefined2 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff) * 2);
    for (iVar3 = *puVar1 - uVar2; iVar3 != 0; iVar3 = iVar3 + -1) {
      if (in_stack_00000054 != 0) {
        uVar5 = ((ushort)in_stack_00000050 & 0xff) * 0xff + 0x80;
        uVar7 = (ushort)(byte)((uint)in_stack_00000050 >> 8) * 0xff + 0x80;
        uVar9 = (ushort)(byte)((uint)in_stack_00000050 >> 0x10) * 0xff + 0x80;
        uVar6 = uVar5 >> 8;
        uVar8 = uVar7 >> 8;
        uVar10 = uVar9 >> 8;
        uVar2 = (uint)CONCAT12((uVar10 != 0) * (uVar10 < 0x100) * (char)(uVar9 >> 8) -
                               (0xff < uVar10),
                               CONCAT11((uVar8 != 0) * (uVar8 < 0x100) * (char)(uVar7 >> 8) -
                                        (0xff < uVar8),
                                        (uVar6 != 0) * (uVar6 < 0x100) * (char)(uVar5 >> 8) -
                                        (0xff < uVar6)));
        *puVar4 = (short)((uVar2 & 0xf800f8) * 0x21 + (uVar2 & 0xfc00) * 8 >> 8);
      }
      puVar4 = puVar4 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}


