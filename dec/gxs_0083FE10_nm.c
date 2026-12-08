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
uint  FUN_0083fe10(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_0083ffd0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00840140(uint *param_1, int param_2, int param_3, int param_4);
uint  FUN_008402e0(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00840480(uint *param_1, int param_2, int param_3, int param_4);
void  FUN_00840610(uint *param_1, int param_2, int param_3, int param_4);

#pragma code_seg(".text$0083FE10")
uint  FUN_0083fe10(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  ushort uVar9;
  ushort uVar10;
  uint3 uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  uint5 uVar18;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_0000003c;
  int in_stack_00000040;
  undefined4 in_stack_00000050;
  uint in_stack_00000054;
  ushort *local_10;
  uint local_c;
  
  do {
    uVar3 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar8 = (ushort *)(param_4 * (uVar3 >> 0x10) + param_3 + (uVar3 & 0xffff) * 2);
    local_c = ((uVar3 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
    uVar2 = in_stack_00000040 + (uVar3 >> 0x10);
    puVar6 = (ushort *)((uVar2 % in_stack_00000030) * in_stack_00000028 + in_stack_00000024);
    local_10 = puVar6 + local_c;
    iVar7 = *puVar1 - uVar3;
    uVar3 = uVar2 / in_stack_00000030;
    for (; iVar7 != 0; iVar7 = iVar7 + -1) {
      uVar3 = (uint)*local_10;
      if ((uVar3 & 0xfff) != in_stack_00000054) {
        uVar3 = (((uVar3 & 0xfffff000) * 0x10 + (uVar3 & 0xf00)) * 0x10 + (uVar3 & 0xf0)) * 0x10 +
                (uVar3 & 0xf);
        iVar4 = (uVar3 & 0xf0f0f0f) + uVar3 * 0x10;
        uVar10 = (ushort)(((uint7)(byte)((uint)iVar4 >> 0x18) << 0x30) >> 0x28);
        uVar3 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)in_stack_00000050 >>
                                                                      0x18) << 0x30) >> 0x28),
                                                CONCAT14((char)((uint)in_stack_00000050 >> 0x10),
                                                         in_stack_00000050)) >> 0x20),
                                in_stack_00000050) >> 0x18);
        uVar18 = (uint5)uVar3 & 0xffffffff00;
        uVar9 = (ushort)(byte)iVar4 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
        uVar12 = (ushort)(byte)((uint)iVar4 >> 8) *
                 ((ushort)(CONCAT43(uVar3,CONCAT12((char)((uint)in_stack_00000050 >> 8),
                                                   (ushort)in_stack_00000050)) >> 0x10) & 0xff) +
                 0x80;
        uVar14 = (short)(CONCAT25(uVar10,CONCAT14((char)((uint)iVar4 >> 0x10),iVar4)) >> 0x20) *
                 (short)(uVar18 >> 8) + 0x80;
        uVar16 = (uVar10 >> 8) * (short)(uVar18 >> 0x18) + 0x80;
        uVar10 = uVar9 >> 8;
        uVar13 = uVar12 >> 8;
        uVar15 = uVar14 >> 8;
        uVar17 = uVar16 >> 8;
        uVar11 = CONCAT12((uVar15 != 0) * (uVar15 < 0x100) * (char)(uVar14 >> 8) - (0xff < uVar15),
                          CONCAT11((uVar13 != 0) * (uVar13 < 0x100) * (char)(uVar12 >> 8) -
                                   (0xff < uVar13),
                                   (uVar10 != 0) * (uVar10 < 0x100) * (char)(uVar9 >> 8) -
                                   (0xff < uVar10)));
        uVar3 = (uint)((byte)((uVar17 != 0) * (uVar17 < 0x100) * (char)(uVar16 >> 8) -
                             (0xff < uVar17)) >> 3);
        uVar2 = (uint)*puVar8;
        uVar5 = (uVar11 & 0xf800f8) * 0x21 + (uVar11 & 0xfc00) * 8 >> 8;
        *puVar8 = (ushort)((((uVar5 & 0x7e0) - (uVar2 & 0x7e0)) * uVar3 +
                            ((uVar2 & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
                           (((uVar5 & 0xf81f) - (uVar2 & 0xf81f)) * uVar3 + 0x8010 +
                            (uVar2 & 0xfffff81f) * 0x20 & 0x1f03e0) >> 5);
      }
      puVar8 = puVar8 + 1;
      local_c = local_c + 1;
      local_10 = local_10 + 1;
      if (in_stack_0000002c <= local_c) {
        local_c = 0;
        local_10 = puVar6;
      }
      uVar3 = in_stack_0000002c;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return uVar3;
}



#pragma code_seg(".text$0083FFD0")
void  FUN_0083ffd0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  int iVar9;
  ushort uVar10;
  ushort uVar11;
  uint3 uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  uint5 uVar19;
  int in_stack_00000024;
  int in_stack_00000028;
  undefined4 in_stack_00000050;
  
  do {
    uVar3 = *param_1;
    puVar1 = param_1 + 1;
    iVar2 = (uVar3 & 0xffff) * 2;
    param_1 = param_1 + 2;
    puVar8 = (ushort *)(param_4 * (uVar3 >> 0x10) + iVar2 + param_3);
    iVar9 = *puVar1 - uVar3;
    if (iVar9 != 0) {
      iVar5 = in_stack_00000028 * (uVar3 >> 0x10) - (int)puVar8;
      do {
        uVar11 = *(ushort *)(iVar5 + iVar2 + in_stack_00000024 + (int)puVar8);
        uVar3 = (uint)uVar11;
        uVar3 = (-(uint)(uVar11 >> 0xf) & 0xff000000) +
                ((uVar3 & 0x1f) + ((uVar3 & 0x3e0) + (uVar3 & 0x7c00) * 8) * 8) * 8;
        iVar6 = (uVar3 >> 5 & 0x70707) + uVar3;
        uVar11 = (ushort)(((uint7)(byte)((uint)iVar6 >> 0x18) << 0x30) >> 0x28);
        uVar3 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)in_stack_00000050 >>
                                                                      0x18) << 0x30) >> 0x28),
                                                CONCAT14((char)((uint)in_stack_00000050 >> 0x10),
                                                         in_stack_00000050)) >> 0x20),
                                in_stack_00000050) >> 0x18);
        uVar19 = (uint5)uVar3 & 0xffffffff00;
        uVar10 = (ushort)(byte)iVar6 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
        uVar13 = (ushort)(byte)((uint)iVar6 >> 8) *
                 ((ushort)(CONCAT43(uVar3,CONCAT12((char)((uint)in_stack_00000050 >> 8),
                                                   (ushort)in_stack_00000050)) >> 0x10) & 0xff) +
                 0x80;
        uVar15 = (short)(CONCAT25(uVar11,CONCAT14((char)((uint)iVar6 >> 0x10),iVar6)) >> 0x20) *
                 (short)(uVar19 >> 8) + 0x80;
        uVar17 = (uVar11 >> 8) * (short)(uVar19 >> 0x18) + 0x80;
        uVar11 = uVar10 >> 8;
        uVar14 = uVar13 >> 8;
        uVar16 = uVar15 >> 8;
        uVar18 = uVar17 >> 8;
        uVar12 = CONCAT12((uVar16 != 0) * (uVar16 < 0x100) * (char)(uVar15 >> 8) - (0xff < uVar16),
                          CONCAT11((uVar14 != 0) * (uVar14 < 0x100) * (char)(uVar13 >> 8) -
                                   (0xff < uVar14),
                                   (uVar11 != 0) * (uVar11 < 0x100) * (char)(uVar10 >> 8) -
                                   (0xff < uVar11)));
        uVar3 = (uint)((byte)((uVar18 != 0) * (uVar18 < 0x100) * (char)(uVar17 >> 8) -
                             (0xff < uVar18)) >> 3);
        uVar4 = (uint)*puVar8;
        uVar7 = (uVar12 & 0xf800f8) * 0x21 + (uVar12 & 0xfc00) * 8 >> 8;
        *puVar8 = (ushort)((((uVar7 & 0x7e0) - (uVar4 & 0x7e0)) * uVar3 +
                            ((uVar4 & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
                           (((uVar7 & 0xf81f) - (uVar4 & 0xf81f)) * uVar3 + 0x8010 +
                            (uVar4 & 0xfffff81f) * 0x20 & 0x1f03e0) >> 5);
        puVar8 = puVar8 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00840140")
void  FUN_00840140(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  ushort uVar10;
  ushort uVar11;
  uint3 uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  uint5 uVar19;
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
    puVar7 = (ushort *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff) * 2);
    uVar9 = in_stack_00000044 * (uVar2 & 0xffff) + in_stack_0000003c;
    for (iVar8 = *puVar1 - uVar2; iVar8 != 0; iVar8 = iVar8 + -1) {
      uVar11 = *(ushort *)
                ((in_stack_00000048 * (uVar2 >> 0x10) + in_stack_00000040 >> 0x10) *
                 in_stack_00000028 + in_stack_00000024 + (uVar9 >> 0x10) * 2);
      uVar3 = (uint)uVar11;
      uVar3 = (-(uint)(uVar11 >> 0xf) & 0xff000000) +
              ((uVar3 & 0x1f) + ((uVar3 & 0x3e0) + (uVar3 & 0x7c00) * 8) * 8) * 8;
      iVar5 = (uVar3 >> 5 & 0x70707) + uVar3;
      uVar11 = (ushort)(((uint7)(byte)((uint)iVar5 >> 0x18) << 0x30) >> 0x28);
      uVar3 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)in_stack_00000050 >> 0x18
                                                                    ) << 0x30) >> 0x28),
                                              CONCAT14((char)((uint)in_stack_00000050 >> 0x10),
                                                       in_stack_00000050)) >> 0x20),
                              in_stack_00000050) >> 0x18);
      uVar19 = (uint5)uVar3 & 0xffffffff00;
      uVar10 = (ushort)(byte)iVar5 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
      uVar13 = (ushort)(byte)((uint)iVar5 >> 8) *
               ((ushort)(CONCAT43(uVar3,CONCAT12((char)((uint)in_stack_00000050 >> 8),
                                                 (ushort)in_stack_00000050)) >> 0x10) & 0xff) + 0x80
      ;
      uVar15 = (short)(CONCAT25(uVar11,CONCAT14((char)((uint)iVar5 >> 0x10),iVar5)) >> 0x20) *
               (short)(uVar19 >> 8) + 0x80;
      uVar17 = (uVar11 >> 8) * (short)(uVar19 >> 0x18) + 0x80;
      uVar11 = uVar10 >> 8;
      uVar14 = uVar13 >> 8;
      uVar16 = uVar15 >> 8;
      uVar18 = uVar17 >> 8;
      uVar12 = CONCAT12((uVar16 != 0) * (uVar16 < 0x100) * (char)(uVar15 >> 8) - (0xff < uVar16),
                        CONCAT11((uVar14 != 0) * (uVar14 < 0x100) * (char)(uVar13 >> 8) -
                                 (0xff < uVar14),
                                 (uVar11 != 0) * (uVar11 < 0x100) * (char)(uVar10 >> 8) -
                                 (0xff < uVar11)));
      uVar4 = (uint)*puVar7;
      uVar3 = (uVar12 & 0xf800f8) * 0x21 + (uVar12 & 0xfc00) * 8 >> 8;
      uVar6 = (uint)((byte)((uVar18 != 0) * (uVar18 < 0x100) * (char)(uVar17 >> 8) - (0xff < uVar18)
                           ) >> 3);
      *puVar7 = (ushort)((((uVar3 & 0x7e0) - (uVar4 & 0x7e0)) * uVar6 +
                          ((uVar4 & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
                         (((uVar3 & 0xf81f) - (uVar4 & 0xf81f)) * uVar6 + 0x8010 +
                          (uVar4 & 0xfffff81f) * 0x20 & 0x1f03e0) >> 5);
      puVar7 = puVar7 + 1;
      uVar9 = uVar9 + in_stack_00000044;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$008402E0")
uint  FUN_008402e0(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  ushort *puVar10;
  ushort uVar11;
  ushort uVar12;
  uint3 uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  uint5 uVar20;
  int in_stack_00000024;
  int in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_0000003c;
  int in_stack_00000040;
  undefined4 in_stack_00000050;
  
  do {
    uVar3 = *param_1;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    puVar10 = (ushort *)(param_4 * (uVar3 >> 0x10) + param_3 + (uVar3 & 0xffff) * 2);
    uVar5 = ((uVar3 & 0xffff) + in_stack_0000003c) % in_stack_0000002c;
    uVar2 = in_stack_00000040 + (uVar3 >> 0x10);
    puVar6 = (ushort *)((uVar2 % in_stack_00000030) * in_stack_00000028 + in_stack_00000024);
    puVar8 = puVar6 + uVar5;
    iVar9 = *puVar1 - uVar3;
    uVar3 = uVar2 / in_stack_00000030;
    for (; iVar9 != 0; iVar9 = iVar9 + -1) {
      uVar3 = (uint)*puVar8;
      uVar3 = (-(uint)(*puVar8 >> 0xf) & 0xff000000) +
              ((uVar3 & 0x1f) + ((uVar3 & 0x3e0) + (uVar3 & 0x7c00) * 8) * 8) * 8;
      iVar7 = (uVar3 >> 5 & 0x70707) + uVar3;
      uVar12 = (ushort)(((uint7)(byte)((uint)iVar7 >> 0x18) << 0x30) >> 0x28);
      uVar3 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)in_stack_00000050 >> 0x18
                                                                    ) << 0x30) >> 0x28),
                                              CONCAT14((char)((uint)in_stack_00000050 >> 0x10),
                                                       in_stack_00000050)) >> 0x20),
                              in_stack_00000050) >> 0x18);
      uVar20 = (uint5)uVar3 & 0xffffffff00;
      uVar11 = (ushort)(byte)iVar7 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
      uVar14 = (ushort)(byte)((uint)iVar7 >> 8) *
               ((ushort)(CONCAT43(uVar3,CONCAT12((char)((uint)in_stack_00000050 >> 8),
                                                 (ushort)in_stack_00000050)) >> 0x10) & 0xff) + 0x80
      ;
      uVar16 = (short)(CONCAT25(uVar12,CONCAT14((char)((uint)iVar7 >> 0x10),iVar7)) >> 0x20) *
               (short)(uVar20 >> 8) + 0x80;
      uVar18 = (uVar12 >> 8) * (short)(uVar20 >> 0x18) + 0x80;
      uVar12 = uVar11 >> 8;
      uVar15 = uVar14 >> 8;
      uVar17 = uVar16 >> 8;
      uVar19 = uVar18 >> 8;
      uVar13 = CONCAT12((uVar17 != 0) * (uVar17 < 0x100) * (char)(uVar16 >> 8) - (0xff < uVar17),
                        CONCAT11((uVar15 != 0) * (uVar15 < 0x100) * (char)(uVar14 >> 8) -
                                 (0xff < uVar15),
                                 (uVar12 != 0) * (uVar12 < 0x100) * (char)(uVar11 >> 8) -
                                 (0xff < uVar12)));
      uVar3 = (uint)((byte)((uVar19 != 0) * (uVar19 < 0x100) * (char)(uVar18 >> 8) - (0xff < uVar19)
                           ) >> 3);
      uVar2 = (uint)*puVar10;
      uVar4 = (uVar13 & 0xf800f8) * 0x21 + (uVar13 & 0xfc00) * 8 >> 8;
      *puVar10 = (ushort)((((uVar4 & 0x7e0) - (uVar2 & 0x7e0)) * uVar3 +
                           ((uVar2 & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
                          (((uVar4 & 0xf81f) - (uVar2 & 0xf81f)) * uVar3 + 0x8010 +
                           (uVar2 & 0xfffff81f) * 0x20 & 0x1f03e0) >> 5);
      puVar10 = puVar10 + 1;
      uVar5 = uVar5 + 1;
      puVar8 = puVar8 + 1;
      if (in_stack_0000002c <= uVar5) {
        uVar5 = 0;
        puVar8 = puVar6;
      }
      uVar3 = in_stack_0000002c;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return uVar3;
}



#pragma code_seg(".text$00840480")
void  FUN_00840480(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  ushort *puVar9;
  ushort uVar10;
  ushort uVar11;
  uint3 uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  uint5 uVar19;
  int in_stack_00000024;
  int in_stack_00000028;
  undefined4 in_stack_00000050;
  uint in_stack_00000054;
  
  puVar8 = param_1;
  do {
    uVar3 = *puVar8;
    puVar1 = puVar8 + 1;
    iVar2 = (uVar3 & 0xffff) * 2;
    puVar8 = puVar8 + 2;
    puVar9 = (ushort *)(param_4 * (uVar3 >> 0x10) + iVar2 + param_3);
    param_1 = (uint *)(*puVar1 - uVar3);
    if (param_1 != (uint *)0x0) {
      iVar5 = in_stack_00000028 * (uVar3 >> 0x10) - (int)puVar9;
      do {
        uVar11 = *(ushort *)(iVar5 + iVar2 + in_stack_00000024 + (int)puVar9);
        uVar3 = (uint)uVar11;
        if ((uVar3 & 0x7fff) != in_stack_00000054) {
          uVar3 = (-(uint)(uVar11 >> 0xf) & 0xff000000) +
                  ((uVar3 & 0x1f) + ((uVar3 & 0x3e0) + (uVar3 & 0x7c00) * 8) * 8) * 8;
          iVar7 = (uVar3 >> 5 & 0x70707) + uVar3;
          uVar11 = (ushort)(((uint7)(byte)((uint)iVar7 >> 0x18) << 0x30) >> 0x28);
          uVar3 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)in_stack_00000050 >>
                                                                        0x18) << 0x30) >> 0x28),
                                                  CONCAT14((char)((uint)in_stack_00000050 >> 0x10),
                                                           in_stack_00000050)) >> 0x20),
                                  in_stack_00000050) >> 0x18);
          uVar19 = (uint5)uVar3 & 0xffffffff00;
          uVar10 = (ushort)(byte)iVar7 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
          uVar13 = (ushort)(byte)((uint)iVar7 >> 8) *
                   ((ushort)(CONCAT43(uVar3,CONCAT12((char)((uint)in_stack_00000050 >> 8),
                                                     (ushort)in_stack_00000050)) >> 0x10) & 0xff) +
                   0x80;
          uVar15 = (short)(CONCAT25(uVar11,CONCAT14((char)((uint)iVar7 >> 0x10),iVar7)) >> 0x20) *
                   (short)(uVar19 >> 8) + 0x80;
          uVar17 = (uVar11 >> 8) * (short)(uVar19 >> 0x18) + 0x80;
          uVar11 = uVar10 >> 8;
          uVar14 = uVar13 >> 8;
          uVar16 = uVar15 >> 8;
          uVar18 = uVar17 >> 8;
          uVar12 = CONCAT12((uVar16 != 0) * (uVar16 < 0x100) * (char)(uVar15 >> 8) - (0xff < uVar16)
                            ,CONCAT11((uVar14 != 0) * (uVar14 < 0x100) * (char)(uVar13 >> 8) -
                                      (0xff < uVar14),
                                      (uVar11 != 0) * (uVar11 < 0x100) * (char)(uVar10 >> 8) -
                                      (0xff < uVar11)));
          uVar3 = (uint)((byte)((uVar18 != 0) * (uVar18 < 0x100) * (char)(uVar17 >> 8) -
                               (0xff < uVar18)) >> 3);
          uVar4 = (uint)*puVar9;
          uVar6 = (uVar12 & 0xf800f8) * 0x21 + (uVar12 & 0xfc00) * 8 >> 8;
          *puVar9 = (ushort)((((uVar6 & 0x7e0) - (uVar4 & 0x7e0)) * uVar3 +
                              ((uVar4 & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
                             (((uVar6 & 0xf81f) - (uVar4 & 0xf81f)) * uVar3 + 0x8010 +
                              (uVar4 & 0xfffff81f) * 0x20 & 0x1f03e0) >> 5);
        }
        puVar9 = puVar9 + 1;
        param_1 = (uint *)((int)param_1 + -1);
      } while (param_1 != (uint *)0x0);
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}



#pragma code_seg(".text$00840610")
void  FUN_00840610(uint *param_1, int param_2, int param_3, int param_4)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ushort *puVar9;
  ushort uVar10;
  ushort uVar11;
  uint3 uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  uint5 uVar19;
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
    puVar9 = (ushort *)(param_4 * (uVar2 >> 0x10) + param_3 + (uVar2 & 0xffff) * 2);
    uVar4 = in_stack_00000044 * (uVar2 & 0xffff) + in_stack_0000003c;
    for (iVar8 = *puVar1 - uVar2; iVar8 != 0; iVar8 = iVar8 + -1) {
      uVar11 = *(ushort *)
                ((in_stack_00000048 * (uVar2 >> 0x10) + in_stack_00000040 >> 0x10) *
                 in_stack_00000028 + in_stack_00000024 + (uVar4 >> 0x10) * 2);
      uVar3 = (uint)uVar11;
      if ((uVar3 & 0x7fff) != in_stack_00000054) {
        uVar3 = (-(uint)(uVar11 >> 0xf) & 0xff000000) +
                ((uVar3 & 0x1f) + ((uVar3 & 0x3e0) + (uVar3 & 0x7c00) * 8) * 8) * 8;
        iVar6 = (uVar3 >> 5 & 0x70707) + uVar3;
        uVar11 = (ushort)(((uint7)(byte)((uint)iVar6 >> 0x18) << 0x30) >> 0x28);
        uVar3 = (uint)(CONCAT34((int3)(CONCAT25((short)(((uint7)(byte)((uint)in_stack_00000050 >>
                                                                      0x18) << 0x30) >> 0x28),
                                                CONCAT14((char)((uint)in_stack_00000050 >> 0x10),
                                                         in_stack_00000050)) >> 0x20),
                                in_stack_00000050) >> 0x18);
        uVar19 = (uint5)uVar3 & 0xffffffff00;
        uVar10 = (ushort)(byte)iVar6 * ((ushort)in_stack_00000050 & 0xff) + 0x80;
        uVar13 = (ushort)(byte)((uint)iVar6 >> 8) *
                 ((ushort)(CONCAT43(uVar3,CONCAT12((char)((uint)in_stack_00000050 >> 8),
                                                   (ushort)in_stack_00000050)) >> 0x10) & 0xff) +
                 0x80;
        uVar15 = (short)(CONCAT25(uVar11,CONCAT14((char)((uint)iVar6 >> 0x10),iVar6)) >> 0x20) *
                 (short)(uVar19 >> 8) + 0x80;
        uVar17 = (uVar11 >> 8) * (short)(uVar19 >> 0x18) + 0x80;
        uVar11 = uVar10 >> 8;
        uVar14 = uVar13 >> 8;
        uVar16 = uVar15 >> 8;
        uVar18 = uVar17 >> 8;
        uVar12 = CONCAT12((uVar16 != 0) * (uVar16 < 0x100) * (char)(uVar15 >> 8) - (0xff < uVar16),
                          CONCAT11((uVar14 != 0) * (uVar14 < 0x100) * (char)(uVar13 >> 8) -
                                   (0xff < uVar14),
                                   (uVar11 != 0) * (uVar11 < 0x100) * (char)(uVar10 >> 8) -
                                   (0xff < uVar11)));
        uVar5 = (uint)*puVar9;
        uVar3 = (uVar12 & 0xf800f8) * 0x21 + (uVar12 & 0xfc00) * 8 >> 8;
        uVar7 = (uint)((byte)((uVar18 != 0) * (uVar18 < 0x100) * (char)(uVar17 >> 8) -
                             (0xff < uVar18)) >> 3);
        *puVar9 = (ushort)((((uVar3 & 0x7e0) - (uVar5 & 0x7e0)) * uVar7 +
                            ((uVar5 & 0xffffffe0) + 0x10) * 0x20 & 0xfc00) +
                           (((uVar3 & 0xf81f) - (uVar5 & 0xf81f)) * uVar7 + 0x8010 +
                            (uVar5 & 0xfffff81f) * 0x20 & 0x1f03e0) >> 5);
      }
      uVar4 = uVar4 + in_stack_00000044;
      puVar9 = puVar9 + 1;
    }
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}


