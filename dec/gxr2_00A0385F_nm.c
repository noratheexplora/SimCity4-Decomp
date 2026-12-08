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
undefined4 *  FUN_00a05ac0();
void  FUN_00a12450(int param_1, int param_2, undefined4 *param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint  FUN_00a20b40(byte *param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, int param_7, int param_8, int param_9);
undefined4  FUN_00a28d30(int param_1, int param_2, int param_3, undefined4 param_4);
uint FUN_0090cd3d();
uint FUN_0090cd4a();
uint FUN_00a1d5d0();
uint FUN_00a1f160();
uint FUN_00a1fb60();
uint FUN_00a204c0();
uint FUN_00a20820();
uint FUN_00a20a20();
uint FUN_00a20af0();
uint FUN_00a2cde0();
uint FUN_00a2ce50();
uint FUN_00a2dde0();
uint FUN_00a2dea0();
uint FUN_00a5a380();
extern undefined DAT_00bade60;
extern undefined DAT_00bae060;
extern undefined DAT_00bae260;
extern undefined PTR_s_jp2dec_00b1af94;
extern undefined PTR_s_jp2enc_00b1af98;
extern undefined _DAT_00bbd820;
extern undefined _DAT_00bbd828;
typedef uint DWORD;
typedef uint LPSTR;
uint CHAR;
extern uint local_20c;
uint LPCSTR;
uint FARPROC;
uint s_0123456789ABCDEF_00b1b110;
uint s_1_0_5_00b1afcc;
uint HMODULE;

#pragma code_seg(".text$00A05AC0")
undefined4 *  FUN_00a05ac0()
{
  char cVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  /* GX-TODO: CHAR local_20c [512]; */
  
  puVar2 = (undefined4 *)FUN_0090cd3d(0x100);
  if (puVar2 != (undefined4 *)0x0) {
    puVar6 = puVar2;
    for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    *puVar2 = 0x2e4a5032;
    puVar2[1] = 0x100;
    puVar2[2] = 0x159;
    *(undefined1 *)(puVar2 + 3) = 0x17;
    *(undefined1 *)((int)puVar2 + 0xd) = 0xf3;
    pcVar7 = ".jp2";
    puVar2[5] = 0;
    puVar2[6] = 0x4b;
    puVar2[7] = 0x2e4a5032;
    pcVar5 = (char *)(puVar2 + 0xf);
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar5 = (char *)(puVar2 + 0x1f);
    pcVar7 = "Frank Barchard";
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar5 = (char *)(puVar2 + 0x27);
    pcVar7 = "1.04";
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar5 = (char *)(puVar2 + 0x29);
    pcVar7 = "JP2";
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar5 = (char *)(puVar2 + 0x2b);
    pcVar7 = "JPeg2000";
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar5 = (char *)(puVar2 + 0x2f);
    pcVar7 = "JPeg2000";
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if (DAT_00bae260 == 0) {
      DAT_00bae260 = 1;
  /* GX-TODO: DVar3 = SearchPathA((LPCSTR)0x0,"jp2enc.exe",(LPCSTR)0x0,0x200,local_20c,(LPSTR *)0x0); */
      if (DVar3 == 0) {
        DAT_00bae260 = -1;
      }
      else {
        _sprintf(&DAT_00bade60,"\"%s\"",local_20c);
        PTR_s_jp2enc_00b1af98 = &DAT_00bade60;
      }
  /* GX-TODO: DVar3 = SearchPathA((LPCSTR)0x0,"jp2dec.exe",(LPCSTR)0x0,0x200,local_20c,(LPSTR *)0x0); */
      if (DVar3 == 0) {
        DAT_00bae260 = -1;
      }
      else {
        _sprintf(&DAT_00bae060,"\"%s\"",local_20c);
        PTR_s_jp2dec_00b1af94 = &DAT_00bae060;
      }
    }
    if (DAT_00bae260 < 0) {
      *(undefined1 *)(puVar2 + 3) = 0;
      *(byte *)((int)puVar2 + 0xd) = *(byte *)((int)puVar2 + 0xd) & 0xfc;
    }
  }
  return puVar2;
}



/* mac: _png_format_buffer (mac 00581a0a, calls) */
#pragma code_seg(".text$00A12450")
void  FUN_00a12450(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = 0;
  iVar6 = 0;
  do {
    bVar2 = *(byte *)(iVar4 + 0x11c + param_1);
    uVar5 = (uint)bVar2;
    iVar4 = iVar4 + 1;
    if (((uVar5 < 0x29) || (0x7a < uVar5)) || ((0x5a < uVar5 && (uVar5 < 0x61)))) {
      *(undefined1 *)(param_2 + iVar6) = 0x5b;
  /* GX-TODO: *(char *)(param_2 + 1 + iVar6) = s_0123456789ABCDEF_00b1b110[(int)(uVar5 & 0xf0) >> 4]; */
  /* GX-TODO: *(char *)(param_2 + 2 + iVar6) = s_0123456789ABCDEF_00b1b110[uVar5 & 0xf]; */
      iVar7 = iVar6 + 4;
      *(undefined1 *)(iVar6 + 3 + param_2) = 0x5d;
    }
    else {
      iVar7 = iVar6 + 1;
      *(byte *)(iVar6 + param_2) = bVar2;
    }
    iVar6 = iVar7;
  } while (iVar4 < 4);
  if (param_3 == (undefined4 *)0x0) {
    *(undefined1 *)(param_2 + iVar7) = 0;
    return;
  }
  *(undefined1 *)(param_2 + iVar7) = 0x3a;
  puVar1 = (undefined4 *)(param_2 + 2 + iVar7);
  *(undefined1 *)(param_2 + 1 + iVar7) = 0x20;
  *puVar1 = *param_3;
  puVar1[1] = param_3[1];
  puVar1[2] = param_3[2];
  puVar1[3] = param_3[3];
  puVar1[4] = param_3[4];
  puVar1[5] = param_3[5];
  puVar1[6] = param_3[6];
  puVar1[7] = param_3[7];
  puVar1[8] = param_3[8];
  puVar1[9] = param_3[9];
  puVar1[10] = param_3[10];
  puVar1[0xb] = param_3[0xb];
  puVar1[0xc] = param_3[0xc];
  puVar1[0xd] = param_3[0xd];
  uVar3 = param_3[0xf];
  puVar1[0xe] = param_3[0xe];
  puVar1[0xf] = uVar3;
  *(undefined1 *)(param_2 + iVar7 + 0x41) = 0;
  return;
}



#pragma code_seg(".text$00A20B40")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint  FUN_00a20b40(byte *param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, int param_7, int param_8, int param_9)
{
  double dVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  uint local_38;
  byte *local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  
  uVar6 = *(uint *)(param_2 + 0x428);
  local_1c = 0;
  uVar8 = (uint)local_30 >> 8;
  local_30 = (byte *)((uint)local_30 & 0xffffff00);
  local_2c = (uint)((uVar6 & 0x100000) == 0);
  if ((param_7 == 5) && ((uVar6 & 0x20000) != 0)) {
    local_28 = CONCAT31((*(uint*)((char*)&local_28+1)),1);
  }
  else {
    local_28 = (uint)(*(uint*)((char*)&local_28+1)) << 8;
  }
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  iVar4 = *(int *)(param_2 + 0x42c);
  if ((((iVar4 == 3) || (iVar4 == 5)) && (8 < param_3)) &&
     (((8 < *(int *)(param_2 + 0x18) && (param_9 == 0)) && (param_8 == 0)))) {
    if (*(int *)(param_2 + 0x438) < 4) {
      param_3 = 0x10;
      if (*(int *)(param_2 + 0x438) < 2) {
        local_1c = 1;
      }
      else {
        local_1c = 5;
      }
    }
    else {
      param_3 = 0x10;
      local_1c = 3;
    }
  }
  if ((iVar4 == 4) && (8 < param_3)) {
    param_3 = 0x10;
    if ((5 < *(int *)(param_2 + 0x43c)) ||
       ((6 < *(int *)(param_2 + 0x440) || (5 < *(int *)(param_2 + 0x440))))) {
      param_3 = 0x18;
    }
    if (1 < *(int *)(param_2 + 0x438)) {
      param_3 = 0x20;
    }
  /* GX-TODO: local_30 = (byte *)CONCAT31((int3)uVar8,1); */
  }
  if (param_7 == 1) {
    if (param_3 == 8) {
      local_14 = 0x41;
    }
    else if (((param_3 == 0xf) || (param_3 == 0x10)) || (param_3 == 0x20)) {
      local_14 = 0x42;
    }
    else if (param_3 == 0x18) {
      local_14 = 0x43;
    }
    else {
      local_14 = 0x40;
    }
  }
  else if (param_7 == 6) {
    if (param_3 == 8) {
      local_14 = 2;
    }
    else if ((param_3 == 0xf) || (param_3 == 0x10)) {
      if (*(int *)(param_2 + 0x438) < 3) {
        if (((*(int *)(param_2 + 0x438) == 0) && (*(int *)(param_2 + 0x43c) == 2)) &&
           ((*(int *)(param_2 + 0x440) == 8 && (*(int *)(param_2 + 0x444) == 2)))) {
          local_14 = 0x6c;
        }
        else {
          local_14 = 3;
        }
      }
      else {
        local_14 = 5;
      }
    }
    else if (param_3 == 0x18) {
      local_14 = 4;
    }
    else if (param_3 == 0x20) {
      local_14 = 5;
    }
    else {
      local_14 = 1;
    }
    if ((param_3 == 0x18) && ((uVar6 & 0x400000) != 0)) {
      local_14 = 4;
    }
  }
  else if (param_7 == 9) {
    if (param_3 == 8) {
      local_14 = 2;
    }
    else if ((param_3 == 0xf) || (param_3 == 0x10)) {
      local_14 = 3;
    }
    else {
      local_14 = 1;
    }
  }
  else if (param_7 == 5) {
    if (((char)local_28 == '\0') && (param_9 != 8)) {
      if (param_9 == 4) {
        local_14 = 0x12;
      }
      else if (param_8 == 8) {
        if ((uVar6 & 0x400000) == 0) goto LAB_00a21568;
        local_14 = 0x11;
      }
      else if ((param_8 == 4) && ((uVar6 & 0x400000) != 0)) {
        local_14 = 0x10;
      }
      else {
LAB_00a21568:
        if (param_3 == 8) {
          local_14 = 0x19;
        }
        else if ((param_3 == 0xf) || (param_3 == 0x10)) {
          if ((*(int *)(param_2 + 0x438) < 1) || (local_1c != 0)) {
            if ((((*(int *)(param_2 + 0x438) == 0) && (*(int *)(param_2 + 0x43c) == 2)) &&
                (*(int *)(param_2 + 0x440) == 8)) && (*(int *)(param_2 + 0x444) == 2)) {
              local_14 = 0x1c;
            }
            else {
              local_14 = 0x14;
            }
          }
          else {
            local_14 = 0x15;
          }
        }
        else if ((param_3 == 0x18) || (param_3 == 0x20)) {
          local_14 = 0x16;
        }
        else {
          local_14 = 0x18;
        }
      }
    }
    else {
      local_14 = 0x13;
    }
  }
  else if (param_7 == 7) {
    if (param_3 == 8) {
      local_14 = 0x59;
    }
    else if ((param_3 == 0xf) || (param_3 == 0x10)) {
      if ((*(int *)(param_2 + 0x438) < 4) || (local_1c != 0)) {
        if ((*(int *)(param_2 + 0x440) < 6) && (local_1c == 0)) {
          local_14 = 0x5a;
        }
        else {
          local_14 = 0x5b;
        }
      }
      else {
        local_14 = 0x5c;
      }
    }
    else if (param_3 == 0x18) {
      local_14 = 0x5d;
    }
    else if (param_3 == 0x20) {
      local_14 = 0x5e;
    }
    else {
      local_14 = 0x58;
    }
  }
  else if (param_7 == 8) {
    if ((param_3 == 0xf) || (param_3 == 0x10)) {
      iVar4 = *(int *)(param_2 + 0x438);
      if ((iVar4 < 4) || (local_1c != 0)) {
        if (iVar4 == 0) {
          if (*(int *)(param_2 + 0x43c) == 2) {
            iVar3 = *(int *)(param_2 + 0x440);
            if ((iVar3 == 8) && (*(int *)(param_2 + 0x444) == 2)) {
              local_14 = 0x6c;
              goto LAB_00a213f7;
            }
          }
          else {
            iVar3 = *(int *)(param_2 + 0x440);
          }
        }
        else {
          iVar3 = *(int *)(param_2 + 0x440);
        }
        if ((((iVar4 == 0) && (*(int *)(param_2 + 0x43c) == 4)) && (iVar3 == 8)) &&
           (*(int *)(param_2 + 0x444) == 4)) {
          local_14 = 0x68;
        }
        else if ((iVar3 < 6) && (local_1c == 0)) {
          if (*(int *)(param_2 + 0x43c) < 6) {
            local_14 = 0x7e;
          }
          else {
            local_14 = 0x67;
          }
        }
        else {
          local_14 = 0x78;
        }
      }
      else {
        local_14 = 0x6d;
      }
    }
    else if (param_3 == 0x18) {
      local_14 = 0x7f;
    }
    else if (param_3 == 0x20) {
      local_14 = 0x7d;
    }
    else {
      local_14 = 0x7b;
    }
LAB_00a213f7:
    if (param_9 == 8) {
      local_14 = 0x65;
    }
    else if (param_8 == 8) {
      local_14 = 100;
    }
  }
  else {
    if (param_3 == 8) {
      local_14 = 0x7b;
    }
    else if ((param_3 == 0xf) || (param_3 == 0x10)) {
      iVar4 = *(int *)(param_2 + 0x438);
      if ((iVar4 < 4) || (local_1c != 0)) {
        if (iVar4 == 0) {
          if (*(int *)(param_2 + 0x43c) == 2) {
            iVar3 = *(int *)(param_2 + 0x440);
            if ((iVar3 == 8) && (*(int *)(param_2 + 0x444) == 2)) {
              local_14 = 0x6c;
              goto LAB_00a20d57;
            }
          }
          else {
            iVar3 = *(int *)(param_2 + 0x440);
          }
        }
        else {
          iVar3 = *(int *)(param_2 + 0x440);
        }
        if ((((iVar4 == 0) && (*(int *)(param_2 + 0x43c) == 4)) && (iVar3 == 8)) &&
           (*(int *)(param_2 + 0x444) == 4)) {
          local_14 = 0x68;
        }
        else if ((iVar3 < 6) && (local_1c == 0)) {
          if (*(int *)(param_2 + 0x43c) < 6) {
            local_14 = 0x7e;
          }
          else {
            local_14 = 0x67;
          }
        }
        else {
          local_14 = 0x78;
        }
      }
      else {
        local_14 = 0x6d;
      }
    }
    else if (param_3 == 0x18) {
      if ((*(int *)(param_2 + 0x438) < 6) || ((*(uint *)(param_2 + 0x428) & 0x400000) == 0)) {
        local_14 = 0x7f;
      }
      else {
        local_14 = 0x66;
      }
    }
    else if (param_3 == 0x20) {
      if ((*(int *)(param_2 + 0x438) < 3) && ((*(uint *)(param_2 + 0x428) & 0x400000) != 0)) {
        local_14 = 0x6a;
      }
      else {
        local_14 = 0x7d;
      }
    }
    else {
      local_14 = 0x79;
    }
LAB_00a20d57:
    if (param_9 == 8) {
      local_14 = 0x65;
    }
    else if (param_8 == 8) {
      local_14 = 100;
    }
  }
  if ((local_1c != 0) && (local_2c != 0)) {
    if (param_7 == 5) {
      local_14 = 0x1e;
    }
    else if ((((param_7 == 8) || (param_7 == 2)) || (param_7 == 6)) || (param_7 == 9)) {
      if (local_1c == 3) {
        local_14 = 0x61;
      }
      else if (local_1c == 5) {
        local_14 = 0x62;
      }
      else {
        local_14 = 0x60;
      }
    }
    else {
      local_2c = 0;
    }
  }
  local_20 = *(int *)(param_2 + 0x10);
  local_24 = *(int *)(param_2 + 0x14);
  uVar8 = *(uint *)(param_2 + 0x450);
  local_18 = *(uint *)(param_2 + 0x454);
  if ((uVar6 & 0x2000) != 0) {
    if ((param_7 == 8) || (param_7 == 2)) {
      bVar2 = FUN_00a20af0(local_20);
      if ((local_20 != 1 << (bVar2 & 0x1f)) ||
         (bVar2 = FUN_00a20af0(local_24), local_24 != 1 << (bVar2 & 0x1f))) {
        uVar6 = uVar6 & 0xffffdfff;
      }
    }
    else if (param_7 == 6) {
      bVar2 = FUN_00a20af0(local_20);
      if (((local_20 != 1 << (bVar2 & 0x1f)) ||
          (bVar2 = FUN_00a20af0(local_24), local_24 != 1 << (bVar2 & 0x1f))) || (0x17 < param_3)) {
        uVar6 = uVar6 & 0xffffdfff;
      }
      FUN_00a2ce50(&local_44,&local_48,local_20,local_24,param_3);
    }
    else {
      if ((param_7 == 5) && (local_1c == 0)) {
        FUN_00a2cde0(&local_44,&local_48,local_20,local_24,param_3);
        goto LAB_00a20e1d;
      }
      uVar6 = uVar6 & 0xffffdfff;
    }
  }
  if (local_1c != 0) {
    if (param_7 == 5) {
      uVar6 = uVar6 | 0x2000;
    }
    else {
      uVar6 = uVar6 & 0xffffdfff;
    }
  }
LAB_00a20e1d:
  if ((param_3 == 0x18) ||
     (((param_3 == 4 || (local_14 == 0x68)) && ((param_7 == 8 || (param_7 == 2)))))) {
    uVar6 = uVar6 & 0xffffdfff;
  }
  uVar8 = uVar8 & 0xfff;
  if ((uVar6 & 0x800) != 0) {
    uVar8 = uVar8 | 0x8000;
  }
  if ((uVar6 & 0x1000) != 0) {
    uVar8 = uVar8 | 0x4000;
  }
  local_28 = uVar6 & 0x2000;
  if (local_28 != 0) {
    uVar8 = uVar8 | 0x2000;
  }
  local_18 = local_18 & 0xfff;
  FUN_00a2dde0(param_1,local_14,1,param_7);
  FUN_00a2dde0(param_1 + 4,local_20,2,param_7);
  FUN_00a2dde0(param_1 + 6,local_24,2,param_7);
  FUN_00a2dde0(param_1 + 8,*(undefined4 *)(param_2 + 0x448),2,param_7);
  FUN_00a2dde0(param_1 + 10,*(undefined4 *)(param_2 + 0x44c),2,param_7);
  FUN_00a2dde0(param_1 + 0xc,uVar8,2,param_7);
  FUN_00a2dde0(param_1 + 0xe,local_18,2,param_7);
  if (local_1c == 0) {
    if ((local_14 == 0x1c) || (local_14 == 0x6c)) {
      uVar6 = FUN_00a204c0(param_2,param_5,param_4,param_1 + 0x10,1,1,1,uVar6,param_7,local_14,
                           param_5,local_44,local_48);
    }
    else if (local_14 == 0x68) {
      uVar6 = FUN_00a1fb60(param_2,param_5,param_4,param_1 + 0x10);
    }
    else if ((char)local_30 == '\0') {
      FUN_00a1f160(param_1,param_1 + 0x10,param_2,param_4,param_5,param_7,uVar6,local_44,local_48);
      if (((param_7 == 5) || (param_7 == 6)) && (local_28 != 0)) {
        uVar6 = FUN_00a1d5d0(local_44,local_48,param_3,param_7,local_1c);
      }
      else {
        uVar6 = FUN_00a1d5d0(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),param_3
                             ,param_7,local_1c);
      }
    }
    else {
      uVar6 = FUN_00a20a20(param_2,param_5,param_4,param_1 + 0x10);
      *param_1 = *param_1 | 0x80;
    }
  }
  else {
    uVar6 = FUN_00a20820(param_2,param_5,param_4,param_1 + 0x10,param_7,local_2c);
    if (local_2c == 0) {
      *param_1 = *param_1 | 0x80;
    }
  }
  pbVar9 = param_1 + 0x10;
  if (*(int *)(param_2 + 0x42c) == 2) {
    dVar1 = (double)(int)uVar6 * _DAT_00bbd820 + _DAT_00bbd828;
    (*(uint*)((char*)&local_40+0)) = SUB84(dVar1,0);
    (*(uint*)((char*)&local_40+4)) = (uint)((ulonglong)dVar1 >> 0x20);
    uVar8 = (*(uint*)((char*)&local_40+4)) >> 0x14 & 0x7ff;
    if (uVar8 < 0x3ff) {
      uVar8 = 0;
    }
    else {
      uVar8 = ((*(uint*)((char*)&local_40+4)) << 0xb | (uint)local_40 >> 0x15 | 0x80000000) >>
              (0x1eU - (char)uVar8 & 0x1f);
      if ((longlong)dVar1 < 0) {
        uVar8 = -uVar8;
      }
    }
    local_40 = dVar1;
    local_38 = uVar6;
    local_30 = (byte *)FUN_0090cd3d(uVar8);
    if (local_30 != (byte *)0x0) {
      iVar4 = FUN_00a5a380(local_30,pbVar9,uVar6,0);
      uVar5 = iVar4 + 0xfU & 0xfffffff0;
      uVar8 = uVar5;
      pbVar7 = local_30;
      if ((int)uVar5 < (int)uVar6) {
        for (; uVar8 != 0; uVar8 = uVar8 - 1) {
          *pbVar9 = *pbVar7;
          pbVar7 = pbVar7 + 1;
          pbVar9 = pbVar9 + 1;
        }
        *param_1 = *param_1 | 0x80;
        uVar6 = uVar5;
      }
      FUN_0090cd4a(local_30);
    }
  }
  return uVar6 + 0x1f & 0xfffffff0;
}



#pragma code_seg(".text$00A28D30")
undefined4  FUN_00a28d30(int param_1, int param_2, int param_3, undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(param_3 + 0x458) = 0;
  iVar3 = *(int *)(param_2 * 0x58 + 0x1c + param_1);
  if (iVar3 != 0) {
    iVar1 = FUN_00a2dea0(iVar3 + 4,4,param_4);
    *(int *)(param_3 + 0x458) = iVar1;
    if (0x400 < iVar1) {
      return 0;
    }
    if (0 < iVar1) {
      iVar1 = iVar3 + 0xc;
      iVar4 = 0;
      do {
        iVar3 = iVar3 + 8;
        uVar2 = FUN_00a2dea0(iVar3,4,param_4);
        *(undefined4 *)(param_3 + 0xa5c + iVar4 * 8) = uVar2;
        uVar2 = FUN_00a2dea0(iVar1,4,param_4);
        iVar1 = iVar1 + 8;
        *(undefined4 *)(param_3 + 0xa60 + iVar4 * 8) = uVar2;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_3 + 0x458));
    }
  }
  return 1;
}


