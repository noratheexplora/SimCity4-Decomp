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
/* Library Function - Single Match _init_namebuf Library: Visual Studio 2003 Release */ void __cdecl FUN_009f2cf0(int param_1);
void  FUN_009f2f56();
/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */ /* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */ /* Library Function - Single Match _fscanf Library: Visual Studio 2003 Release */ int __cdecl FUN_009f2f6c(FILE *_File, char *_Format, ...);
void  FUN_009f2fac();
/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */ /* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */ /* Library Function - Single Match _fwrite Library: Visual Studio 2003 Release */ size_t __cdecl FUN_009f30bd(void *_Str, size_t _Size, size_t _Count, FILE *_File);
void  FUN_009f30ff();
void  FUN_009f32a2();
void  FUN_009f3452();
/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */ /* WARNING: Function: __chkstk replaced with injection: alloca_probe */ /* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */ /* Library Function - Single Match __store_winword Library: Visual Studio 2003 Release */ undefined4  FUN_009f3998(int param_1, int param_2, undefined2 *param_3, int *param_4, uint *param_5, int param_6);
uint FUN_009f2010();
uint FUN_009f2020();
uint FUN_009fb2d6();
extern undefined DAT_00a85ad8;
extern undefined DAT_00aa1b74;
extern undefined DAT_00ae65b0;
extern undefined DAT_00bad68c;
extern undefined DAT_00bad69c;
typedef uint DWORD;
uint GetDateFormatA_exref;
uint GetTimeFormatA_exref;
uint LPCWSTR;
uint LPCSTR;
uint _locale_t;

#pragma code_seg(".text$009F2CF0")
/* Library Function - Single Match _init_namebuf Library: Visual Studio 2003 Release */ void __cdecl FUN_009f2cf0(int param_1)
{
  char *pcVar1;
  DWORD _Value;
  char *pcVar2;
  int _Radix;
  
  pcVar2 = &DAT_00bad68c;
  if (param_1 != 0) {
    pcVar2 = &DAT_00bad69c;
  }
  FUN_009f2010(pcVar2,&DAT_00a85ad8);
  pcVar1 = pcVar2 + 1;
  if ((*pcVar2 != '\\') && (*pcVar2 != '/')) {
    *pcVar1 = '\\';
    pcVar1 = pcVar2 + 2;
  }
  if (param_1 == 0) {
    *pcVar1 = 's';
  }
  else {
    *pcVar1 = 't';
  }
  pcVar1 = pcVar1 + 1;
  _Radix = 0x20;
  _Value = GetCurrentProcessId();
  __ultoa(_Value,pcVar1,_Radix);
  FUN_009f2020(pcVar2,&DAT_00aa1b74);
  return;
}



#pragma code_seg(".text$009F2F56")
void  FUN_009f2f56()
{
  int unaff_EBP;
  FILE *unaff_ESI;
  
  if (*(int *)(unaff_EBP + -0x20) != 0) {
    __unlock_file(unaff_ESI);
  }
  FUN_009fb2d6(2);
  return;
}



#pragma code_seg(".text$009F2F6C")
/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */ /* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */ /* Library Function - Single Match _fscanf Library: Visual Studio 2003 Release */ int __cdecl FUN_009f2f6c(FILE *_File, char *_Format, ...)
{
  uint stack0x0000000c;

  int iVar1;
  
  __lock_file(_File);
  iVar1 = __input(_File,_Format,&stack0x0000000c);
  ((uint (*)())FUN_009f2fac)();
  return iVar1;
}



#pragma code_seg(".text$009F2FAC")
void  FUN_009f2fac()
{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 8));
  return;
}



/* mac: _fwrite (mac 00c74390, calls) */
#pragma code_seg(".text$009F30BD")
/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */ /* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */ /* Library Function - Single Match _fwrite Library: Visual Studio 2003 Release */ size_t __cdecl FUN_009f30bd(void *_Str, size_t _Size, size_t _Count, FILE *_File)
{
  size_t sVar1;
  
  __lock_file(_File);
  sVar1 = __fwrite_lk(_Str,_Size,_Count,_File);
  ((uint (*)())FUN_009f30ff)();
  return sVar1;
}



#pragma code_seg(".text$009F30FF")
void  FUN_009f30ff()
{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 0x14));
  return;
}



#pragma code_seg(".text$009F32A2")
void  FUN_009f32a2()
{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 8));
  return;
}



#pragma code_seg(".text$009F3452")
void  FUN_009f3452()
{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 8));
  return;
}



#pragma code_seg(".text$009F3998")
/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */ /* WARNING: Function: __chkstk replaced with injection: alloca_probe */ /* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */ /* Library Function - Single Match __store_winword Library: Visual Studio 2003 Release */ undefined4  FUN_009f3998(int param_1, int param_2, undefined2 *param_3, int *param_4, uint *param_5, int param_6)
{
  uint stack0x00000000;
  uint stack0xffffffa8;

  byte bVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *_Memory;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  short local_4c;
  short local_4a;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined1 *local_3c;
  int local_38;
  code *local_34;
  size_t local_30;
  undefined4 local_2c;
  byte *local_28;
  byte *local_24;
  char local_1d;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00ae65b0;
  uStack_c = 0x9f39a4;
  if (param_2 == 0) {
    local_24 = *(byte **)(param_6 + 0xa0);
  }
  else if (param_2 == 1) {
    local_24 = *(byte **)(param_6 + 0xa4);
  }
  else {
    local_24 = *(byte **)(param_6 + 0xa8);
  }
  if (*(int *)(param_6 + 0xb0) != 1) {
    local_34 = GetDateFormatA_exref;
    if (param_2 == 2) {
      local_34 = GetTimeFormatA_exref;
    }
    local_4c = param_3[10] + 0x76c;
    local_4a = param_3[8] + 1;
    local_46 = param_3[6];
    local_44 = param_3[4];
    local_42 = param_3[2];
    local_40 = *param_3;
    local_3e = 0;
    local_30 = (*local_34)(*(undefined4 *)(param_6 + 0xac),0,&local_4c,local_24,0,0);
    if (local_30 != 0) {
      local_38 = 0;
      local_1c = &stack0xffffffa8;
      local_3c = &stack0xffffffa8;
      _Memory = &stack0xffffffa8;
      local_8 = (undefined *)0xffffffff;
      puVar2 = &stack0xffffffa8;
      puVar3 = &stack0xffffffa8;
      if (&stack0x00000000 == (undefined1 *)0x58) {
        _Memory = _malloc(local_30);
        if (_Memory == (undefined1 *)0x0) goto LAB_009f3af8;
        local_38 = 1;
        puVar2 = local_3c;
        puVar3 = local_1c;
      }
      local_1c = puVar3;
      local_3c = puVar2;
      local_28 = _Memory;
      iVar4 = (*local_34)(*(undefined4 *)(param_6 + 0xac),0,&local_4c,local_24,_Memory,local_30);
      while ((iVar4 = iVar4 + -1, 0 < iVar4 && (*param_5 != 0))) {
        *(byte *)*param_4 = *local_28;
        *param_4 = *param_4 + 1;
        local_28 = local_28 + 1;
        *param_5 = *param_5 - 1;
      }
      if (local_38 == 0) {
        return 1;
      }
      _free(_Memory);
      return 1;
    }
  }
LAB_009f3af8:
  bVar1 = *local_24;
  pbVar5 = local_24;
  do {
    if ((bVar1 == 0) || (*param_5 == 0)) {
      return 1;
    }
    local_1d = '\0';
    local_2c = 0;
    local_28 = pbVar5;
    uVar7 = 0;
    do {
      uVar6 = uVar7;
      local_28 = local_28 + 1;
      uVar7 = uVar6 + 1;
    } while (*local_28 == bVar1);
    local_24 = pbVar5;
    if ((char)bVar1 < 'e') {
      if (bVar1 == 100) {
        if (uVar6 == 0) {
          local_2c = 1;
        }
        else if (uVar6 != 1) {
          if (uVar6 == 2) {
            local_1d = 'a';
          }
          else if (uVar6 == 3) {
            local_1d = 'A';
          }
          goto LAB_009f3db0;
        }
        local_1d = 'd';
LAB_009f3db0:
        if (local_1d != '\0') {
          iVar4 = __expandtime(param_1,param_3,param_6,local_2c);
          if (iVar4 == 0) {
            return 0;
          }
          goto LAB_009f3d62;
        }
        bVar1 = *local_24;
        if (((*(byte *)(*(int *)(param_1 + 0x48) + 1 + (uint)bVar1 * 2) & 0x80) != 0) &&
           (1 < *param_5)) {
          local_24 = local_24 + 1;
          if (*local_24 == 0) {
            return 0;
          }
          *(byte *)*param_4 = bVar1;
          *param_4 = *param_4 + 1;
          *param_5 = *param_5 - 1;
        }
        *(byte *)*param_4 = *local_24;
        *param_4 = *param_4 + 1;
        local_24 = local_24 + 1;
        *param_5 = *param_5 - 1;
      }
      else {
        if (bVar1 != 0x27) {
          if (bVar1 == 0x41) {
LAB_009f3b59:
            iVar4 = ___ascii_stricmp((char *)pbVar5,"am/pm");
            if (iVar4 == 0) {
              local_28 = pbVar5 + 5;
            }
            else {
              iVar4 = ___ascii_stricmp((char *)pbVar5,"a/p");
              if (iVar4 == 0) {
                local_28 = pbVar5 + 3;
              }
            }
            local_1d = 'p';
          }
          else if (bVar1 == 0x48) {
            if (uVar6 == 0) {
              local_2c = 1;
            }
            else if (uVar7 != 2) goto LAB_009f3db0;
            local_1d = 'H';
          }
          else if (bVar1 == 0x4d) {
            if (uVar6 == 0) {
              local_2c = 1;
            }
            else if (uVar6 != 1) {
              if (uVar6 == 2) {
                local_1d = 'b';
              }
              else if (uVar6 == 3) {
                local_1d = 'B';
              }
              goto LAB_009f3db0;
            }
            local_1d = 'm';
          }
          else if (bVar1 == 0x61) goto LAB_009f3b59;
          goto LAB_009f3db0;
        }
        local_24 = pbVar5 + uVar7;
        if ((uVar7 & 1) != 0) {
          while( true ) {
            bVar1 = *local_24;
            if ((bVar1 == 0) || (*param_5 == 0)) goto LAB_009f3e10;
            if (bVar1 == 0x27) break;
            if (((*(byte *)(*(int *)(param_1 + 0x48) + 1 + (uint)bVar1 * 2) & 0x80) != 0) &&
               (1 < *param_5)) {
              local_24 = local_24 + 1;
              if (*local_24 == 0) {
                return 0;
              }
              *(byte *)*param_4 = bVar1;
              *param_4 = *param_4 + 1;
              *param_5 = *param_5 - 1;
            }
            *(byte *)*param_4 = *local_24;
            *param_4 = *param_4 + 1;
            local_24 = local_24 + 1;
            *param_5 = *param_5 - 1;
          }
          local_24 = local_24 + 1;
        }
      }
    }
    else {
      if (bVar1 == 0x68) {
        if (uVar6 == 0) {
          local_2c = 1;
        }
        else if (uVar7 != 2) goto LAB_009f3db0;
        local_1d = 'I';
        goto LAB_009f3db0;
      }
      if (bVar1 == 0x6d) {
        if (uVar6 == 0) {
          local_2c = 1;
        }
        else if (uVar7 != 2) goto LAB_009f3db0;
        local_1d = 'M';
        goto LAB_009f3db0;
      }
      if (bVar1 == 0x73) {
        if (uVar6 == 0) {
          local_2c = 1;
        }
        else if (uVar7 != 2) goto LAB_009f3db0;
        local_1d = 'S';
        goto LAB_009f3db0;
      }
      if (bVar1 != 0x74) {
        if (bVar1 == 0x79) {
          if (uVar6 == 1) {
            local_1d = 'y';
          }
          else if (uVar6 == 3) {
            local_1d = 'Y';
          }
        }
        goto LAB_009f3db0;
      }
      if (*(int *)(param_3 + 4) < 0xc) {
        pbVar5 = *(byte **)(param_6 + 0x98);
      }
      else {
        pbVar5 = *(byte **)(param_6 + 0x9c);
      }
      if ((uVar7 == 1) && (*param_5 != 0)) {
        bVar1 = *pbVar5;
        if (((*(byte *)(*(int *)(param_1 + 0x48) + 1 + (uint)bVar1 * 2) & 0x80) != 0) &&
           (1 < *param_5)) {
          pbVar5 = pbVar5 + 1;
          if (*pbVar5 == 0) {
            return 0;
          }
          *(byte *)*param_4 = bVar1;
          *param_4 = *param_4 + 1;
          *param_5 = *param_5 - 1;
        }
        *(byte *)*param_4 = *pbVar5;
        *param_4 = *param_4 + 1;
        *param_5 = *param_5 - 1;
      }
      else {
        while( true ) {
          bVar1 = *pbVar5;
          if ((bVar1 == 0) || (*param_5 == 0)) break;
          if (((*(byte *)(*(int *)(param_1 + 0x48) + 1 + (uint)bVar1 * 2) & 0x80) != 0) &&
             (1 < *param_5)) {
            pbVar5 = pbVar5 + 1;
            if (*pbVar5 == 0) {
              return 0;
            }
            *(byte *)*param_4 = bVar1;
            *param_4 = *param_4 + 1;
            *param_5 = *param_5 - 1;
          }
          *(byte *)*param_4 = *pbVar5;
          *param_4 = *param_4 + 1;
          pbVar5 = pbVar5 + 1;
          *param_5 = *param_5 - 1;
        }
      }
LAB_009f3d62:
      local_24 = local_28;
    }
LAB_009f3e10:
    bVar1 = *local_24;
    pbVar5 = local_24;
  } while( true );
}


