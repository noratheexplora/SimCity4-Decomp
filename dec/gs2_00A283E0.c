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
undefined4  FUN_00a283e0(undefined4 param_1, int *param_2, int param_3, int param_4, uint param_5, uint param_6, undefined4 param_7);
uint FUN_0090cd3d();
uint FUN_0090cd4a();
uint FUN_0090cd65();
uint FUN_0090cdb3();
uint FUN_0090cdcc();
uint FUN_00a25ba0();
uint FUN_00a26b00();
uint FUN_00a27580();
uint FUN_00a27bb0();
uint FUN_00a2dea0();

#pragma code_seg(".text$00A283E0")
undefined4  FUN_00a283e0(undefined4 param_1, int *param_2, int param_3, int param_4, uint param_5, uint param_6, undefined4 param_7)
{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  longlong lVar12;
  byte local_d4;
  byte local_d3;
  byte local_d2;
  byte local_d1;
  undefined1 local_c4 [8];
  undefined1 local_bc [8];
  uint local_b4;
  ushort local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  int local_9c [22];
  byte *local_44;
  byte *local_40;
  byte *local_3c;
  uint local_38;
  byte *local_34;
  byte *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  piVar10 = (int *)0x0;
  local_40 = (byte *)0x0;
  local_44 = (byte *)((uint)local_44 & 0xffffff00);
  FUN_0090cdb3(param_1,0,0);
  iVar3 = FUN_0090cd65(param_1,&local_d4,0x10);
  if (iVar3 == 0x10) {
    uVar8 = local_38 >> 8;
    local_38 = local_38 & 0xffffff00;
    if (((uint)local_d4 << 0x18 | (uint)local_d3 << 0x10 | (uint)local_d2 << 8 | (uint)local_d1) ==
        param_6) {
      local_38 = CONCAT31((uint)uVar8,1);
    }
    if ((char)local_38 != '\0') {
      local_44 = (byte *)CONCAT31((*(uint*)((char*)&local_44+1)),1);
    }
  }
  FUN_0090cdb3(param_1,0,0);
  local_24 = (int *)CONCAT31((*(uint*)((char*)&local_24+1)),(char)local_44);
  if ((((char)local_44 == '\0') && (param_3 != 0)) &&
     (param_4 / 10 + (param_4 >> 0x1f) == param_4 >> 0x1f)) {
    if (param_4 == 3) {
      iVar3 = FUN_0090cd65(param_1,local_b4,6);
      if (iVar3 == 6) {
        local_3c = (byte *)CONCAT31((*(uint*)((char*)&local_3c+1)),1);
      }
      else {
        local_3c = (byte *)((uint)(*(uint*)((char*)&local_3c+1)) << 8);
      }
      local_44 = (byte *)(uint)local_b0;
      local_38 = 6;
    }
    else {
      iVar3 = FUN_0090cd65(param_1,local_c4,0x10);
      if (iVar3 == 0x10) {
        local_3c = (byte *)CONCAT31((*(uint*)((char*)&local_3c+1)),1);
      }
      else {
        local_3c = (byte *)((uint)(*(uint*)((char*)&local_3c+1)) << 8);
      }
      local_38 = 0x10;
      local_44 = (byte *)FUN_00a2dea0(local_bc,4,param_4);
    }
    if ((char)local_3c != '\0') {
      local_34 = (byte *)FUN_0090cdcc(param_1);
      local_3c = local_34 + -local_38;
      local_14 = FUN_0090cd3d(local_3c);
      if (local_14 != 0) {
        local_30 = local_3c + local_14;
        pbVar4 = (byte *)FUN_0090cd65(param_1,local_14,local_3c);
        if ((pbVar4 == local_3c) &&
           (piVar10 = (int *)FUN_0090cd3d((int)local_44 * 0x58 + 4), piVar10 != (int *)0x0)) {
          *piVar10 = 0;
          iVar3 = 0;
          local_2c = piVar10;
          do {
            iVar11 = 0;
            if (0 < (int)local_44) {
              local_1c = local_14 - local_38;
              local_20 = local_14 + (int)local_44 * 4;
              local_3c = (byte *)(((int)local_44 * 8 - local_38) + local_14);
              local_18 = iVar3;
              do {
                if (param_4 == 3) {
                  pbVar4 = local_3c + *(int *)(local_20 + iVar11 * 4) + 6;
                  bVar1 = *(byte *)(local_14 + iVar11 * 4);
                  uVar8 = (uint)bVar1 << 0x18 | (uint)*(byte *)(local_14 + 1 + iVar11 * 4) << 0x10 |
                          (uint)*(byte *)(local_14 + 2 + iVar11 * 4) << 8 |
                          (uint)*(byte *)(local_14 + 3 + iVar11 * 4);
                  if (local_18 != 0) goto LAB_00a28612;
                  local_a8 = *(undefined4 *)pbVar4;
                  local_a4 = *(undefined4 *)(pbVar4 + 4);
                  local_a0 = *(undefined4 *)(pbVar4 + 8);
                  local_ac = *(undefined4 *)(pbVar4 + 0xc);
                  *(undefined4 *)pbVar4 = local_ac;
                  *(undefined4 *)(pbVar4 + 4) = local_a8;
                  *(undefined4 *)(pbVar4 + 8) = local_a4;
                  *(undefined4 *)(pbVar4 + 0xc) = local_a0;
                  if (bVar1 == 0x21) goto LAB_00a28622;
                }
                else {
                  iVar3 = FUN_00a2dea0(local_14 + 4 + iVar11 * 8,4,param_4);
                  pbVar4 = (byte *)(iVar3 + local_1c);
                  uVar8 = (uint)*(byte *)(local_14 + iVar11 * 8) << 0x18 |
                          (uint)*(byte *)(local_14 + 1 + iVar11 * 8) << 0x10 |
                          (uint)*(byte *)(local_14 + 2 + iVar11 * 8) << 8 |
                          (uint)*(byte *)(local_14 + 3 + iVar11 * 8);
LAB_00a28612:
                  if ((uVar8 & 0xff000000) == 0x21000000) {
LAB_00a28622:
                    local_40 = pbVar4;
                    if (((uVar8 != 0x21783030) && (uVar8 != 0x21656730)) &&
                       ((uVar8 != 0x21636730 && (param_4 == 3)))) {
                      *pbVar4 = 0x22;
                      pbVar4[1] = 0;
                      pbVar4[2] = 0;
                      pbVar4[3] = 0;
                    }
                  }
                  if ((local_18 == 1) &&
                     (iVar3 = FUN_00a27bb0(pbVar4,local_1c,local_30,local_34,local_40,local_9c,
                                           param_4), iVar3 != 0)) {
                    local_28 = local_2c + *local_2c * 0x16;
                    piVar10 = local_9c;
                    piVar9 = local_2c + *local_2c * 0x16 + 1;
                    for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
                      *piVar9 = *piVar10;
                      piVar10 = piVar10 + 1;
                      piVar9 = piVar9 + 1;
                    }
                    *(char *)(local_28 + 1) = (char)(uVar8 >> 0x18);
                    *(char *)((int)local_28 + 5) = (char)(uVar8 >> 0x10);
                    *(char *)((int)local_28 + 6) = (char)(uVar8 >> 8);
                    *(char *)((int)local_28 + 7) = (char)uVar8;
                    *local_2c = *local_2c + 1;
                  }
                }
                iVar11 = iVar11 + 1;
                iVar3 = local_18;
              } while (iVar11 < (int)local_44);
            }
            iVar3 = iVar3 + 1;
            piVar10 = local_2c;
          } while (iVar3 < 2);
        }
        FUN_0090cd4a(local_14);
      }
    }
  }
  if (((char)local_24 != '\0') || ((param_3 != 0 && (param_4 / 10 == 1)))) {
    uVar5 = FUN_0090cdcc(param_1);
    local_44 = (byte *)FUN_0090cd3d(uVar5);
    if (local_44 != (byte *)0x0) {
      local_40 = (byte *)FUN_0090cdcc(param_1);
      local_30 = local_44 + (int)local_40;
      pbVar4 = (byte *)FUN_0090cd65(param_1,local_44,local_40);
      if (pbVar4 == local_40) {
        piVar9 = (int *)0x0;
        local_34 = local_40 + -8;
        uVar8 = 0;
        pbVar4 = local_44;
        local_2c = piVar10;
        while ((int)uVar8 < (int)local_34) {
          uVar6 = (uint)*pbVar4 << 0x18 | (uint)pbVar4[1] << 0x10 | (uint)pbVar4[2] << 8 |
                  (uint)pbVar4[3];
          if ((uVar6 == param_5) || (uVar6 == param_6)) {
            piVar9 = (int *)((int)piVar9 + 1);
          }
          else if (((uVar8 == 0) && (piVar9 == (int *)0x0)) &&
                  (iVar3 = FUN_00a25ba0(pbVar4,param_4), iVar3 != 0)) {
            piVar9 = (int *)0x1;
            break;
          }
          uVar8 = uVar8 + *(int *)(pbVar4 + 4);
          if ((int)uVar8 < 0) break;
          lVar12 = FUN_0090cdcc(param_1);
          uVar7 = (uint)(lVar12 + -8);
          iVar3 = (int)((ulonglong)(lVar12 + -8) >> 0x20);
          uVar6 = (uint)(uVar8 < uVar7);
          uVar2 = ((int)uVar8 >> 0x1f) - iVar3;
          if (((SBORROW4((int)uVar8 >> 0x1f,iVar3) != SBORROW4(uVar2,uVar6)) ==
               (int)(uVar2 - uVar6) < 0) && (uVar8 != uVar7 || uVar2 != uVar6)) break;
          pbVar4 = local_44 + uVar8;
        }
        piVar10 = local_2c;
        if ((piVar9 != (int *)0x0) &&
           (piVar10 = (int *)FUN_0090cd3d((int)piVar9 * 0x58 + 4), piVar10 != (int *)0x0)) {
          *piVar10 = (int)piVar9;
          local_38 = 0;
          local_3c = local_44;
          if (0 < (int)piVar9) {
            local_24 = piVar10 + 1;
            local_34 = (byte *)0x0;
            uVar8 = 0;
            pbVar4 = local_44;
            local_2c = piVar10;
            local_28 = piVar9;
            do {
              uVar6 = (uint)*pbVar4 << 0x18 | (uint)pbVar4[1] << 0x10 | (uint)pbVar4[2] << 8 |
                      (uint)pbVar4[3];
              if (uVar6 == param_5) {
                iVar3 = FUN_00a27bb0(pbVar4 + 8,local_44,local_30,local_40,0,local_9c,param_4);
                if (iVar3 != 0) {
                  piVar10 = local_9c;
                  piVar9 = local_24;
                  for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
                    *piVar9 = *piVar10;
                    piVar10 = piVar10 + 1;
                    piVar9 = piVar9 + 1;
                  }
                }
              }
              else if (uVar6 == param_6) {
                iVar3 = FUN_00a2dea0(pbVar4 + 0x1c,4,param_4);
                iVar3 = FUN_00a27bb0(pbVar4 + iVar3,local_44,local_30,local_40,0,local_9c,param_4);
                if (iVar3 != 0) {
                  piVar10 = local_9c;
                  piVar9 = local_24;
                  for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
                    *piVar9 = *piVar10;
                    piVar10 = piVar10 + 1;
                    piVar9 = piVar9 + 1;
                  }
                }
              }
              else {
                iVar3 = FUN_00a25ba0(pbVar4,param_4);
                if ((iVar3 != 0) &&
                   (iVar3 = FUN_00a27bb0(pbVar4,local_44,local_30,local_40,0,local_9c,param_4),
                   iVar3 != 0)) {
                  piVar10 = local_9c;
                  piVar9 = local_24;
                  for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
                    *piVar9 = *piVar10;
                    piVar10 = piVar10 + 1;
                    piVar9 = piVar9 + 1;
                  }
                }
              }
              uVar8 = uVar8 + *(int *)(pbVar4 + 4);
              piVar10 = local_2c;
              if ((int)uVar8 < 0) break;
              lVar12 = FUN_0090cdcc(param_1);
              uVar7 = (uint)(lVar12 + -8);
              iVar3 = (int)((ulonglong)(lVar12 + -8) >> 0x20);
              uVar6 = (uint)(uVar8 < uVar7);
              uVar2 = ((int)uVar8 >> 0x1f) - iVar3;
              piVar10 = local_2c;
              if (((SBORROW4((int)uVar8 >> 0x1f,iVar3) != SBORROW4(uVar2,uVar6)) ==
                   (int)(uVar2 - uVar6) < 0) && (uVar8 != uVar7 || uVar2 != uVar6)) break;
              pbVar4 = local_44 + uVar8;
              local_24 = local_24 + 0x16;
              local_34 = local_34 + 1;
            } while ((int)local_34 < (int)local_28);
          }
        }
      }
      FUN_0090cd4a(local_44);
    }
  }
  uVar5 = FUN_00a27580(piVar10,param_4,param_7);
  iVar3 = FUN_00a26b00(piVar10,param_4,param_7);
  *param_2 = iVar3;
  if (iVar3 != 0) {
    uVar5 = 1;
  }
  return uVar5;
}


