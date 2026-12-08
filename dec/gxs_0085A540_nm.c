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
void  FUN_0085a540(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_0085a640(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_0085a940(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_0085aa50(uint *param_1, int param_2, int param_3, int param_4);
uint  FUN_0085ada0(uint *param_1, int param_2, int param_3, int param_4);
uint  FUN_0085aed0(uint *param_1, int param_2, int param_3, int param_4);
uint FUN_008576b0();

#pragma code_seg(".text$0085A540")
void  FUN_0085a540(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 *puVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  uint5 uVar15;
  int in_stack_00000024;
  int in_stack_00000028;
  undefined4 in_stack_00000050;
  uint in_stack_00000054;
  
  do {
    uVar2 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar6 = (undefined4 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff) * 4);
    puVar4 = (ushort *)
             (in_stack_00000028 * (uVar2 >> 0x10) + in_stack_00000024 + (uVar2 & 0xffff) * 2);
    for (iVar5 = *puVar1 - uVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
      uVar2 = (uint)*puVar4;
      if (uVar2 != in_stack_00000054) {
        uVar2 = (((uVar2 & 0x7e0) >> 1) + (uVar2 & 0x7e0) * 0x20 & 0xff00) +
                (((uVar2 & 0xf800) + 0xff0000) * 0x20 + (uVar2 & 0x1f)) * 8;
        iVar3 = (uVar2 >> 5 & 0x70007) + uVar2;
        uVar8 = (ushort)(((uint7)(byte)((uint)iVar3 >> 0x18) << 0x30) >> 0x28);
        uVar2 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)in_stack_00000050 >>
                                                                      0x18) << 0x30) >> 0x28),
                                                CONCAT14((char)((uint)in_stack_00000050 >> 0x10),
                                                         in_stack_00000050)) >> 0x20),
                                in_stack_00000050) >> 0x18);
        uVar15 = (uint5)uVar2 & 0xffffffff00;
        uVar7 = (ushort)(byte)iVar3 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
        uVar9 = (ushort)(byte)((uint)iVar3 >> 8) *
                ((ushort)(CONCAT43(uVar2,CONCAT12((char)((uint)in_stack_00000050 >> 8),
                                                  (ushort)in_stack_00000050)) >> 0x10) & 0xff) +
                0x80;
        uVar11 = (short)(CONCAT25(uVar8,CONCAT14((char)((uint)iVar3 >> 0x10),iVar3)) >> 0x20) *
                 (short)(uVar15 >> 8) + 0x80;
        uVar13 = (uVar8 >> 8) * (short)(uVar15 >> 0x18) + 0x80;
        uVar8 = uVar7 >> 8;
        uVar10 = uVar9 >> 8;
        uVar12 = uVar11 >> 8;
        uVar14 = uVar13 >> 8;
        *puVar6 = CONCAT13((uVar14 != 0) * (uVar14 < 0x100) * (char)(uVar13 >> 8) - (0xff < uVar14),
                           CONCAT12((uVar12 != 0) * (uVar12 < 0x100) * (char)(uVar11 >> 8) -
                                    (0xff < uVar12),
                                    CONCAT11((uVar10 != 0) * (uVar10 < 0x100) * (char)(uVar9 >> 8) -
                                             (0xff < uVar10),
                                             (uVar8 != 0) * (uVar8 < 0x100) * (char)(uVar7 >> 8) -
                                             (0xff < uVar8))));
      }
      puVar6 = puVar6 + 1;
      puVar4 = puVar4 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$0085A640")
void  FUN_0085a640(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  int iVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  uint5 uVar17;
  int in_stack_00000024;
  int in_stack_00000028;
  undefined4 in_stack_00000050;
  uint in_stack_00000054;
  
  do {
    uVar4 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar7 = (undefined4 *)(param_4 * (uVar4 >> 0x10) + param_3 + (uVar4 & 0xffff) * 4);
    puVar6 = (ushort *)
             (in_stack_00000028 * (uVar4 >> 0x10) + in_stack_00000024 + (uVar4 & 0xffff) * 2);
    for (iVar8 = *puVar1 - uVar4; iVar8 != 0; iVar8 = iVar8 + -1) {
      uVar4 = (uint)*puVar6;
      if (uVar4 != in_stack_00000054) {
        uVar4 = (((uVar4 & 0x7e0) >> 1) + (uVar4 & 0x7e0) * 0x20 & 0xff00) +
                (((uVar4 & 0xf800) + 0xff0000) * 0x20 + (uVar4 & 0x1f)) * 8;
        iVar5 = (uVar4 >> 5 & 0x70007) + uVar4;
        uVar10 = (ushort)(((uint7)(byte)((uint)iVar5 >> 0x18) << 0x30) >> 0x28);
        uVar4 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)in_stack_00000050 >>
                                                                      0x18) << 0x30) >> 0x28),
                                                CONCAT14((char)((uint)in_stack_00000050 >> 0x10),
                                                         in_stack_00000050)) >> 0x20),
                                in_stack_00000050) >> 0x18);
        uVar17 = (uint5)uVar4 & 0xffffffff00;
        uVar9 = (ushort)(byte)iVar5 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
        uVar11 = (ushort)(byte)((uint)iVar5 >> 8) *
                 ((ushort)(CONCAT43(uVar4,CONCAT12((char)((uint)in_stack_00000050 >> 8),
                                                   (ushort)in_stack_00000050)) >> 0x10) & 0xff) +
                 0x80;
        uVar13 = (short)(CONCAT25(uVar10,CONCAT14((char)((uint)iVar5 >> 0x10),iVar5)) >> 0x20) *
                 (short)(uVar17 >> 8) + 0x80;
        uVar15 = (uVar10 >> 8) * (short)(uVar17 >> 0x18) + 0x80;
        uVar10 = uVar9 >> 8;
        uVar12 = uVar11 >> 8;
        uVar14 = uVar13 >> 8;
        uVar16 = uVar15 >> 8;
        cVar2 = (uVar16 != 0) * (uVar16 < 0x100) * (char)(uVar15 >> 8) - (0xff < uVar16);
        uVar3 = FUN_008576b0(*puVar7,CONCAT13(cVar2,CONCAT12((uVar14 != 0) * (uVar14 < 0x100) *
                                                             (char)(uVar13 >> 8) - (0xff < uVar14),
                                                             CONCAT11((uVar12 != 0) *
                                                                      (uVar12 < 0x100) *
                                                                      (char)(uVar11 >> 8) -
                                                                      (0xff < uVar12),
                                                                      (uVar10 != 0) *
                                                                      (uVar10 < 0x100) *
                                                                      (char)(uVar9 >> 8) -
                                                                      (0xff < uVar10)))),cVar2);
        *puVar7 = uVar3;
      }
      puVar7 = puVar7 + 1;
      puVar6 = puVar6 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$0085A940")
void  FUN_0085a940(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  uint5 uVar16;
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
    puVar6 = (undefined4 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff) * 4);
    uVar7 = in_stack_00000044 * (uVar2 & 0xffff) + in_stack_0000003c;
    for (iVar5 = *puVar1 - uVar2; iVar5 != 0; iVar5 = iVar5 + -1) {
      uVar3 = (uint)*(ushort *)
                     ((in_stack_00000048 * (uVar2 >> 0x10) + in_stack_00000040 >> 0x10) *
                      in_stack_00000028 + in_stack_00000024 + (uVar7 >> 0x10) * 2);
      if (uVar3 != in_stack_00000054) {
        uVar3 = (((uVar3 & 0x7e0) >> 1) + (uVar3 & 0x7e0) * 0x20 & 0xff00) +
                (((uVar3 & 0xf800) + 0xff0000) * 0x20 + (uVar3 & 0x1f)) * 8;
        iVar4 = (uVar3 >> 5 & 0x70007) + uVar3;
        uVar9 = (ushort)(((uint7)(byte)((uint)iVar4 >> 0x18) << 0x30) >> 0x28);
        uVar3 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)in_stack_00000050 >>
                                                                      0x18) << 0x30) >> 0x28),
                                                CONCAT14((char)((uint)in_stack_00000050 >> 0x10),
                                                         in_stack_00000050)) >> 0x20),
                                in_stack_00000050) >> 0x18);
        uVar16 = (uint5)uVar3 & 0xffffffff00;
        uVar8 = (ushort)(byte)iVar4 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
        uVar10 = (ushort)(byte)((uint)iVar4 >> 8) *
                 ((ushort)(CONCAT43(uVar3,CONCAT12((char)((uint)in_stack_00000050 >> 8),
                                                   (ushort)in_stack_00000050)) >> 0x10) & 0xff) +
                 0x80;
        uVar12 = (short)(CONCAT25(uVar9,CONCAT14((char)((uint)iVar4 >> 0x10),iVar4)) >> 0x20) *
                 (short)(uVar16 >> 8) + 0x80;
        uVar14 = (uVar9 >> 8) * (short)(uVar16 >> 0x18) + 0x80;
        uVar9 = uVar8 >> 8;
        uVar11 = uVar10 >> 8;
        uVar13 = uVar12 >> 8;
        uVar15 = uVar14 >> 8;
        *puVar6 = CONCAT13((uVar15 != 0) * (uVar15 < 0x100) * (char)(uVar14 >> 8) - (0xff < uVar15),
                           CONCAT12((uVar13 != 0) * (uVar13 < 0x100) * (char)(uVar12 >> 8) -
                                    (0xff < uVar13),
                                    CONCAT11((uVar11 != 0) * (uVar11 < 0x100) * (char)(uVar10 >> 8)
                                             - (0xff < uVar11),
                                             (uVar9 != 0) * (uVar9 < 0x100) * (char)(uVar8 >> 8) -
                                             (0xff < uVar9))));
      }
      puVar6 = puVar6 + 1;
      uVar7 = uVar7 + in_stack_00000044;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$0085AA50")
void  FUN_0085aa50(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  uint5 uVar18;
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
    puVar8 = (undefined4 *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff) * 4);
    uVar9 = in_stack_00000044 * (uVar2 & 0xffff) + in_stack_0000003c;
    for (iVar7 = *puVar1 - uVar2; iVar7 != 0; iVar7 = iVar7 + -1) {
      uVar5 = (uint)*(ushort *)
                     ((in_stack_00000048 * (uVar2 >> 0x10) + in_stack_00000040 >> 0x10) *
                      in_stack_00000028 + in_stack_00000024 + (uVar9 >> 0x10) * 2);
      if (uVar5 != in_stack_00000054) {
        uVar5 = (((uVar5 & 0x7e0) >> 1) + (uVar5 & 0x7e0) * 0x20 & 0xff00) +
                (((uVar5 & 0xf800) + 0xff0000) * 0x20 + (uVar5 & 0x1f)) * 8;
        iVar6 = (uVar5 >> 5 & 0x70007) + uVar5;
        uVar11 = (ushort)(((uint7)(byte)((uint)iVar6 >> 0x18) << 0x30) >> 0x28);
        uVar5 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)in_stack_00000050 >>
                                                                      0x18) << 0x30) >> 0x28),
                                                CONCAT14((char)((uint)in_stack_00000050 >> 0x10),
                                                         in_stack_00000050)) >> 0x20),
                                in_stack_00000050) >> 0x18);
        uVar18 = (uint5)uVar5 & 0xffffffff00;
        uVar10 = (ushort)(byte)iVar6 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
        uVar12 = (ushort)(byte)((uint)iVar6 >> 8) *
                 ((ushort)(CONCAT43(uVar5,CONCAT12((char)((uint)in_stack_00000050 >> 8),
                                                   (ushort)in_stack_00000050)) >> 0x10) & 0xff) +
                 0x80;
        uVar14 = (short)(CONCAT25(uVar11,CONCAT14((char)((uint)iVar6 >> 0x10),iVar6)) >> 0x20) *
                 (short)(uVar18 >> 8) + 0x80;
        uVar16 = (uVar11 >> 8) * (short)(uVar18 >> 0x18) + 0x80;
        uVar11 = uVar10 >> 8;
        uVar13 = uVar12 >> 8;
        uVar15 = uVar14 >> 8;
        uVar17 = uVar16 >> 8;
        cVar3 = (uVar17 != 0) * (uVar17 < 0x100) * (char)(uVar16 >> 8) - (0xff < uVar17);
        uVar4 = FUN_008576b0(*puVar8,CONCAT13(cVar3,CONCAT12((uVar15 != 0) * (uVar15 < 0x100) *
                                                             (char)(uVar14 >> 8) - (0xff < uVar15),
                                                             CONCAT11((uVar13 != 0) *
                                                                      (uVar13 < 0x100) *
                                                                      (char)(uVar12 >> 8) -
                                                                      (0xff < uVar13),
                                                                      (uVar11 != 0) *
                                                                      (uVar11 < 0x100) *
                                                                      (char)(uVar10 >> 8) -
                                                                      (0xff < uVar11)))),cVar3);
        *puVar8 = uVar4;
      }
      puVar8 = puVar8 + 1;
      uVar9 = uVar9 + in_stack_00000044;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$0085ADA0")
uint  FUN_0085ada0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  int iVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  uint5 uVar17;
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
    puVar7 = (undefined4 *)(param_4 * (uVar3 >> 0x10) + param_3 + (uVar3 & 0xffff) * 4);
    uVar5 = ((uVar3 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
    uVar2 = in_stack_00000040 + (uVar3 >> 0x10);
    puVar6 = (ushort *)((uVar2 % in_stack_00000030) * in_stack_00000028 + in_stack_00000024);
    local_8 = puVar6 + uVar5;
    iVar8 = *puVar1 - uVar3;
    uVar3 = uVar2 / in_stack_00000030;
    for (; iVar8 != 0; iVar8 = iVar8 + -1) {
      uVar3 = (uint)*local_8;
      if (uVar3 != in_stack_00000054) {
        uVar3 = (((uVar3 & 0x7e0) >> 1) + (uVar3 & 0x7e0) * 0x20 & 0xff00) +
                (((uVar3 & 0xf800) + 0xff0000) * 0x20 + (uVar3 & 0x1f)) * 8;
        iVar4 = (uVar3 >> 5 & 0x70007) + uVar3;
        uVar10 = (ushort)(((uint7)(byte)((uint)iVar4 >> 0x18) << 0x30) >> 0x28);
        uVar3 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)in_stack_00000050 >>
                                                                      0x18) << 0x30) >> 0x28),
                                                CONCAT14((char)((uint)in_stack_00000050 >> 0x10),
                                                         in_stack_00000050)) >> 0x20),
                                in_stack_00000050) >> 0x18);
        uVar17 = (uint5)uVar3 & 0xffffffff00;
        uVar9 = (ushort)(byte)iVar4 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
        uVar11 = (ushort)(byte)((uint)iVar4 >> 8) *
                 ((ushort)(CONCAT43(uVar3,CONCAT12((char)((uint)in_stack_00000050 >> 8),
                                                   (ushort)in_stack_00000050)) >> 0x10) & 0xff) +
                 0x80;
        uVar13 = (short)(CONCAT25(uVar10,CONCAT14((char)((uint)iVar4 >> 0x10),iVar4)) >> 0x20) *
                 (short)(uVar17 >> 8) + 0x80;
        uVar15 = (uVar10 >> 8) * (short)(uVar17 >> 0x18) + 0x80;
        uVar10 = uVar9 >> 8;
        uVar12 = uVar11 >> 8;
        uVar14 = uVar13 >> 8;
        uVar16 = uVar15 >> 8;
        *puVar7 = CONCAT13((uVar16 != 0) * (uVar16 < 0x100) * (char)(uVar15 >> 8) - (0xff < uVar16),
                           CONCAT12((uVar14 != 0) * (uVar14 < 0x100) * (char)(uVar13 >> 8) -
                                    (0xff < uVar14),
                                    CONCAT11((uVar12 != 0) * (uVar12 < 0x100) * (char)(uVar11 >> 8)
                                             - (0xff < uVar12),
                                             (uVar10 != 0) * (uVar10 < 0x100) * (char)(uVar9 >> 8) -
                                             (0xff < uVar10))));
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



#pragma code_seg(".text$0085AED0")
uint  FUN_0085aed0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  ushort *puVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  uint5 uVar19;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_0000003c;
  int in_stack_00000040;
  undefined4 in_stack_00000050;
  uint in_stack_00000054;
  uint local_c;
  ushort *local_8;
  
  do {
    uVar6 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar9 = (undefined4 *)(param_4 * (uVar6 >> 0x10) + param_3 + (uVar6 & 0xffff) * 4);
    local_c = ((uVar6 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
    uVar3 = in_stack_00000040 + (uVar6 >> 0x10);
    uVar4 = uVar3 / in_stack_00000030;
    puVar10 = (ushort *)((uVar3 % in_stack_00000030) * in_stack_00000028 + in_stack_00000024);
    local_8 = puVar10 + local_c;
    for (iVar8 = *puVar1 - uVar6; iVar8 != 0; iVar8 = iVar8 + -1) {
      uVar6 = (uint)*local_8;
      if (uVar6 != in_stack_00000054) {
        uVar6 = (((uVar6 & 0x7e0) >> 1) + (uVar6 & 0x7e0) * 0x20 & 0xff00) +
                (((uVar6 & 0xf800) + 0xff0000) * 0x20 + (uVar6 & 0x1f)) * 8;
        iVar7 = (uVar6 >> 5 & 0x70007) + uVar6;
        uVar12 = (ushort)(((uint7)(byte)((uint)iVar7 >> 0x18) << 0x30) >> 0x28);
        uVar6 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)in_stack_00000050 >>
                                                                      0x18) << 0x30) >> 0x28),
                                                CONCAT14((char)((uint)in_stack_00000050 >> 0x10),
                                                         in_stack_00000050)) >> 0x20),
                                in_stack_00000050) >> 0x18);
        uVar19 = (uint5)uVar6 & 0xffffffff00;
        uVar11 = (ushort)(byte)iVar7 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
        uVar13 = (ushort)(byte)((uint)iVar7 >> 8) *
                 ((ushort)(CONCAT43(uVar6,CONCAT12((char)((uint)in_stack_00000050 >> 8),
                                                   (ushort)in_stack_00000050)) >> 0x10) & 0xff) +
                 0x80;
        uVar15 = (short)(CONCAT25(uVar12,CONCAT14((char)((uint)iVar7 >> 0x10),iVar7)) >> 0x20) *
                 (short)(uVar19 >> 8) + 0x80;
        uVar17 = (uVar12 >> 8) * (short)(uVar19 >> 0x18) + 0x80;
        uVar12 = uVar11 >> 8;
        uVar14 = uVar13 >> 8;
        uVar16 = uVar15 >> 8;
        uVar18 = uVar17 >> 8;
        cVar2 = (uVar18 != 0) * (uVar18 < 0x100) * (char)(uVar17 >> 8) - (0xff < uVar18);
        uVar5 = FUN_008576b0(*puVar9,CONCAT13(cVar2,CONCAT12((uVar16 != 0) * (uVar16 < 0x100) *
                                                             (char)(uVar15 >> 8) - (0xff < uVar16),
                                                             CONCAT11((uVar14 != 0) *
                                                                      (uVar14 < 0x100) *
                                                                      (char)(uVar13 >> 8) -
                                                                      (0xff < uVar14),
                                                                      (uVar12 != 0) *
                                                                      (uVar12 < 0x100) *
                                                                      (char)(uVar11 >> 8) -
                                                                      (0xff < uVar12)))),cVar2);
        *puVar9 = uVar5;
      }
      puVar9 = puVar9 + 1;
      uVar4 = local_c + 1;
      local_c = uVar4;
      local_8 = local_8 + 1;
      if (in_stack_0000002c <= uVar4) {
        local_c = 0;
        local_8 = puVar10;
      }
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return uVar4;
}


