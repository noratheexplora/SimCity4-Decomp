typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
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
/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */ /* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */ /* Library Function - Single Match _flsall Library: Visual Studio 2003 Release */ int __cdecl FUN_009f3337(int param_1);
void  FUN_009f33d7();
void  FUN_009f3403();
/* Library Function - Single Match _system Library: Visual Studio 2003 Release */ int __cdecl FUN_009f3465(char *_Command);
/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */ /* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */ /* Library Function - Single Match _getenv Library: Visual Studio 2003 Release */ char * __cdecl FUN_009f35e0(char *_VarName);
void  FUN_009f3616();
/* Library Function - Single Match __store_str Library: Visual Studio 2003 Release */ void __fastcall FUN_009f3699(int *param_1, char *param_2);
/* Library Function - Single Match __store_num Library: Visual Studio 2003 Release */ void __fastcall FUN_009f36b9(uint *param_1, uint param_2, int param_3);
/* Library Function - Single Match __expandtime Library: Visual Studio 2003 Release */ undefined4 __fastcall FUN_009f3732(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5);
void  FUN_009f4256();
/* Library Function - Single Match __setlocale_get_all Library: Visual Studio 2003 Release */ undefined1 *  FUN_009f425f();
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ /* Library Function - Single Match __setlocale_lk Library: Visual Studio 2003 Release */ undefined4 __fastcall FUN_009f4709(char *param_1, int param_2);
void  FUN_009f4a2b();
/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */ /* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */ /* Library Function - Single Match __getcwd Library: Visual Studio 2003 Release */ char * __cdecl FUN_009f5078(char *_DstBuf, int _SizeInBytes);
void  FUN_009f50b5();
/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */ /* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */ /* Library Function - Single Match __getdcwd Library: Visual Studio 2003 Release */ char * __cdecl FUN_009f50be(int _Drive, char *_DstBuf, int _SizeInBytes);
void  FUN_009f50fc();
/* Library Function - Single Match _CPtoLCID Library: Visual Studio 2003 Release */ undefined4  FUN_009f5391();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ /* Library Function - Single Match _setSBCS Library: Visual Studio 2003 Release */ void __cdecl FUN_009f53c0();
void  FUN_009f55db();
void  FUN_009f58bb();
uint FUN_009f2020();
uint FUN_009f2638();
uint FUN_009fb2d6();
extern undefined DAT_00a870d0;
extern undefined DAT_00aa1268;
extern undefined DAT_00ae6558;
extern undefined DAT_00b1935c;
extern undefined DAT_00b1951c;
extern undefined DAT_00bad5bd;
extern undefined DAT_00bb9e60;
extern undefined DAT_00bb9e68;
extern undefined DAT_00bb9e80;
extern undefined DAT_00bb9f84;
extern undefined DAT_00bb9f94;
extern undefined DAT_00bb9f98;
extern undefined DAT_00bba0a0;
extern undefined DAT_00bbb0c0;
extern undefined PTR_DAT_00b19368;
extern undefined PTR_DAT_00b19374;
extern undefined PTR_s_LC_COLLATE_00b19364;
extern undefined _DAT_00bb9f90;

#pragma code_seg(".text$009F3337")
/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */ /* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */ /* Library Function - Single Match _flsall Library: Visual Studio 2003 Release */ int __cdecl FUN_009f3337(int param_1)
{
  void *_File;
  int iVar1;
  int _Index;
  undefined4 local_28;
  undefined4 local_20;
  
  local_20 = 0;
  local_28 = 0;
  __lock(1);
  for (_Index = 0; _Index < DAT_00bbb0c0; _Index = _Index + 1) {
    _File = *(void **)(DAT_00bba0a0 + _Index * 4);
    if ((_File != (void *)0x0) && ((*(byte *)((int)_File + 0xc) & 0x83) != 0)) {
      __lock_file2(_Index,_File);
      iVar1 = *(int *)(DAT_00bba0a0 + _Index * 4);
      if ((*(uint *)(iVar1 + 0xc) & 0x83) != 0) {
        if (param_1 == 1) {
          iVar1 = __fflush_lk(iVar1);
          if (iVar1 != -1) {
            local_20 = local_20 + 1;
          }
        }
        else if ((param_1 == 0) && ((*(uint *)(iVar1 + 0xc) & 2) != 0)) {
          iVar1 = __fflush_lk(iVar1);
          if (iVar1 == -1) {
            local_28 = -1;
          }
        }
      }
      ((uint (*)())FUN_009f33d7)();
    }
  }
  ((uint (*)())FUN_009f3403)();
  if (param_1 != 1) {
    local_20 = local_28;
  }
  return local_20;
}



#pragma code_seg(".text$009F33D7")
void  FUN_009f33d7()
{
  int unaff_ESI;
  
  __unlock_file2(unaff_ESI,*(void **)(DAT_00bba0a0 + unaff_ESI * 4));
  return;
}



#pragma code_seg(".text$009F3403")
void  FUN_009f3403()
{
  FUN_009fb2d6(1);
  return;
}



#pragma code_seg(".text$009F3465")
/* Library Function - Single Match _system Library: Visual Studio 2003 Release */ int __cdecl FUN_009f3465(char *_Command)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *local_14;
  undefined *local_10;
  char *local_c;
  undefined4 local_8;
  
  local_14 = _getenv("COMSPEC");
  if (_Command == (char *)0x0) {
    if (local_14 == (char *)0x0) {
      uVar1 = 0;
    }
    else {
      iVar2 = __access(local_14,0);
      uVar1 = (uint)(iVar2 == 0);
    }
  }
  else {
    local_10 = &DAT_00ae6558;
    local_c = _Command;
    local_8 = 0;
    if ((local_14 == (char *)0x0) ||
       ((uVar1 = __spawnve(0,local_14,&local_14,(char **)0x0), uVar1 == 0xffffffff &&
        ((piVar3 = (int *)FUN_009f2638(), *piVar3 == 2 ||
         (piVar3 = (int *)FUN_009f2638(), *piVar3 == 0xd)))))) {
      local_14 = "command.com";
      if ((DAT_00bad5bd & 0x80) == 0) {
        local_14 = "cmd.exe";
      }
      uVar1 = __spawnvpe(0,local_14,&local_14,(char **)0x0);
    }
  }
  return uVar1;
}



/* mac: _getenv (mac 00c74386, calls) */
#pragma code_seg(".text$009F35E0")
/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */ /* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */ /* Library Function - Single Match _getenv Library: Visual Studio 2003 Release */ char * __cdecl FUN_009f35e0(char *_VarName)
{
  char *pcVar1;
  
  __lock(7);
  pcVar1 = (char *)__getenv_lk(_VarName);
  ((uint (*)())FUN_009f3616)();
  return pcVar1;
}



#pragma code_seg(".text$009F3616")
void  FUN_009f3616()
{
  FUN_009fb2d6(7);
  return;
}



#pragma code_seg(".text$009F3699")
/* Library Function - Single Match __store_str Library: Visual Studio 2003 Release */ void __fastcall FUN_009f3699(int *param_1, char *param_2)
{
  int iVar1;
  int *in_EAX;
  
  iVar1 = *in_EAX;
  for (; (iVar1 != 0 && (*param_2 != '\0')); param_2 = param_2 + 1) {
    *(char *)*param_1 = *param_2;
    *param_1 = *param_1 + 1;
    *in_EAX = *in_EAX + -1;
    iVar1 = *in_EAX;
  }
  return;
}



#pragma code_seg(".text$009F36B9")
/* Library Function - Single Match __store_num Library: Visual Studio 2003 Release */ void __fastcall FUN_009f36b9(uint *param_1, uint param_2, int param_3)
{
  char cVar1;
  uint uVar2;
  int in_EAX;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int *unaff_EDI;
  int local_8;
  
  local_8 = 0;
  if (param_3 == 0) {
    if (param_2 < *param_1) {
      iVar3 = param_2 - 1;
      if (param_2 != 0) {
        do {
          local_8 = local_8 + 1;
          *(char *)(iVar3 + *unaff_EDI) = (char)(in_EAX % 10) + '0';
          iVar3 = iVar3 + -1;
          in_EAX = in_EAX / 10;
        } while (iVar3 != -1);
      }
      *unaff_EDI = *unaff_EDI + local_8;
      *param_1 = *param_1 - local_8;
    }
    else {
      *param_1 = 0;
    }
  }
  else {
    uVar2 = *param_1;
    pcVar5 = (char *)*unaff_EDI;
    do {
      if (uVar2 < 2) break;
      iVar3 = in_EAX / 10;
      *pcVar5 = (char)(in_EAX % 10) + '0';
      pcVar5 = pcVar5 + 1;
      *param_1 = *param_1 - 1;
      uVar2 = *param_1;
      in_EAX = iVar3;
    } while (0 < iVar3);
    pcVar4 = (char *)*unaff_EDI;
    *unaff_EDI = (int)pcVar5;
    pcVar5 = pcVar5 + -1;
    do {
      cVar1 = *pcVar5;
      *pcVar5 = *pcVar4;
      pcVar5 = pcVar5 + -1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (pcVar4 < pcVar5);
  }
  return;
}



#pragma code_seg(".text$009F3732")
/* Library Function - Single Match __expandtime Library: Visual Studio 2003 Release */ undefined4 __fastcall FUN_009f3732(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  char in_AL;
  int iVar1;
  int *unaff_EBX;
  undefined4 uVar2;
  
  if (in_AL < '[') {
    if (in_AL == 'Z') {
LAB_009f3923:
      ___tzset();
LAB_009f3988:
      __store_str();
      return 1;
    }
    if (in_AL < 'N') {
      if (in_AL != 'M') {
        if (in_AL == '%') {
          *(undefined1 *)*param_1 = 0x25;
          *param_1 = *param_1 + 1;
          *unaff_EBX = *unaff_EBX + -1;
          return 1;
        }
        if ((in_AL == 'A') || (in_AL == 'B')) goto LAB_009f3988;
        if ((in_AL != 'H') && (in_AL != 'I')) {
          return 1;
        }
      }
LAB_009f37fa:
      __store_num(param_5);
      return 1;
    }
    if (((in_AL == 'S') || (in_AL == 'U')) || (in_AL == 'W')) goto LAB_009f37fa;
    if (in_AL != 'X') {
      if (in_AL != 'Y') {
        return 1;
      }
      goto LAB_009f37fa;
    }
  }
  else {
    if ('m' < in_AL) {
      if (in_AL == 'p') goto LAB_009f3988;
      if (in_AL == 'w') goto LAB_009f37fa;
      if (in_AL == 'x') {
        if (param_5 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
        goto LAB_009f380f;
      }
      if (in_AL == 'y') goto LAB_009f37fa;
      if (in_AL != 'z') {
        return 1;
      }
      goto LAB_009f3923;
    }
    if (in_AL == 'm') goto LAB_009f37fa;
    if ((in_AL == 'a') || (in_AL == 'b')) goto LAB_009f3988;
    if (in_AL != 'c') {
      if ((in_AL != 'd') && (in_AL != 'j')) {
        return 1;
      }
      goto LAB_009f37fa;
    }
    iVar1 = __store_winword(param_2,param_5 != 0,param_3,param_1);
    if (iVar1 == 0) {
      return 0;
    }
    if (*unaff_EBX == 0) {
      return 0;
    }
    *(undefined1 *)*param_1 = 0x20;
    *param_1 = *param_1 + 1;
    *unaff_EBX = *unaff_EBX + -1;
  }
  uVar2 = 2;
LAB_009f380f:
  iVar1 = __store_winword(param_2,uVar2,param_3,param_1);
  if (iVar1 != 0) {
    return 1;
  }
  return 0;
}



#pragma code_seg(".text$009F4256")
void  FUN_009f4256()
{
  FUN_009fb2d6(0xc);
  return;
}



#pragma code_seg(".text$009F425F")
/* Library Function - Single Match __setlocale_get_all Library: Visual Studio 2003 Release */ undefined1 *  FUN_009f425f()
{
  bool bVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  
  bVar1 = true;
  if (DAT_00b1935c == (undefined1 *)0x0) {
    DAT_00b1935c = _malloc(0x351);
    if (DAT_00b1935c == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
  }
  **(uint**)&DAT_00b1935c = 0;
  __strcats(DAT_00b1935c,3,PTR_s_LC_COLLATE_00b19364,&DAT_00aa1268,PTR_DAT_00b19368);
  ppuVar3 = &PTR_DAT_00b19368;
  do {
    FUN_009f2020(DAT_00b1935c,&DAT_00a870d0);
    ppuVar4 = ppuVar3 + 3;
    iVar2 = _strcmp(*ppuVar3,*ppuVar4);
    if (iVar2 != 0) {
      bVar1 = false;
    }
    __strcats(DAT_00b1935c,3,ppuVar3[2],&DAT_00aa1268,*ppuVar4);
    ppuVar3 = ppuVar4;
  } while ((int)ppuVar4 < 0xb19398);
  if (!bVar1) {
    return DAT_00b1935c;
  }
  _free(DAT_00b1935c);
  DAT_00b1935c = (undefined1 *)0x0;
  return PTR_DAT_00b19374;
}



#pragma code_seg(".text$009F4709")
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */ /* Library Function - Single Match __setlocale_lk Library: Visual Studio 2003 Release */ undefined4 __fastcall FUN_009f4709(char *param_1, int param_2)
{
  bool bVar1;
  undefined4 uVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  size_t sVar6;
  undefined4 *puVar7;
  undefined **ppuVar8;
  int local_98;
  int local_90;
  char local_8c [132];
  undefined4 local_8;
  
  local_8 = DAT_00b1951c;
  if (param_2 != 0) {
    if (param_1 == (char *)0x0) {
      return (&DAT_00b1935c)[param_2 * 3];
    }
    uVar2 = __setlocale_set_cat(param_1);
    return uVar2;
  }
  bVar1 = true;
  local_90 = 0;
  if (param_1 != (char *)0x0) {
    if (((*param_1 == 'L') && (param_1[1] == 'C')) && (param_1[2] == '_')) {
      do {
        pcVar3 = _strpbrk(param_1,"=;");
        if (((pcVar3 == (char *)0x0) || (sVar4 = (int)pcVar3 - (int)param_1, sVar4 == 0)) ||
           (*pcVar3 == ';')) {
          return 0;
        }
        local_98 = 1;
        ppuVar8 = &PTR_s_LC_COLLATE_00b19364;
        do {
          iVar5 = _strncmp(*ppuVar8,param_1,sVar4);
          if ((iVar5 == 0) && (sVar6 = _strlen(*ppuVar8), sVar4 == sVar6)) break;
          local_98 = local_98 + 1;
          ppuVar8 = ppuVar8 + 3;
        } while ((int)ppuVar8 < 0xb19395);
        pcVar3 = pcVar3 + 1;
        sVar4 = _strcspn(pcVar3,";");
        if ((sVar4 == 0) && (*pcVar3 != ';')) {
          return 0;
        }
        if (local_98 < 6) {
          _strncpy(local_8c,pcVar3,sVar4);
          local_8c[sVar4] = '\0';
          iVar5 = __setlocale_set_cat(local_8c);
          if (iVar5 != 0) {
            local_90 = local_90 + 1;
          }
        }
      } while ((pcVar3[sVar4] != '\0') && (param_1 = pcVar3 + sVar4 + 1, *param_1 != '\0'));
      if (local_90 == 0) {
        return 0;
      }
    }
    else {
      iVar5 = __expandlocale(param_1,local_8c,0,0,0);
      if (iVar5 == 0) {
        return 0;
      }
      puVar7 = &DAT_00b1935c;
      do {
        if ((void **)puVar7 != &DAT_00b1935c) {
          iVar5 = _strcmp(local_8c,(char *)*puVar7);
          if ((iVar5 == 0) || (iVar5 = __setlocale_set_cat(local_8c), iVar5 != 0)) {
            local_90 = local_90 + 1;
          }
          else {
            bVar1 = false;
          }
        }
        puVar7 = puVar7 + 3;
      } while ((int)puVar7 < 0xb19399);
      if (bVar1) {
        uVar2 = __setlocale_get_all();
        _free(DAT_00b1935c);
        DAT_00b1935c = (void *)0x0;
        return uVar2;
      }
      if (local_90 == 0) {
        return 0;
      }
    }
  }
  uVar2 = __setlocale_get_all();
  return uVar2;
}



#pragma code_seg(".text$009F4A2B")
void  FUN_009f4a2b()
{
  FUN_009fb2d6(0xc);
  return;
}



#pragma code_seg(".text$009F5078")
/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */ /* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */ /* Library Function - Single Match __getcwd Library: Visual Studio 2003 Release */ char * __cdecl FUN_009f5078(char *_DstBuf, int _SizeInBytes)
{
  char *pcVar1;
  
  __lock(7);
  pcVar1 = (char *)__getdcwd_lk(0,_DstBuf,_SizeInBytes);
  ((uint (*)())FUN_009f50b5)();
  return pcVar1;
}



#pragma code_seg(".text$009F50B5")
void  FUN_009f50b5()
{
  FUN_009fb2d6(7);
  return;
}



#pragma code_seg(".text$009F50BE")
/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */ /* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */ /* Library Function - Single Match __getdcwd Library: Visual Studio 2003 Release */ char * __cdecl FUN_009f50be(int _Drive, char *_DstBuf, int _SizeInBytes)
{
  char *pcVar1;
  
  __lock(7);
  pcVar1 = (char *)__getdcwd_lk(_Drive,_DstBuf,_SizeInBytes);
  ((uint (*)())FUN_009f50fc)();
  return pcVar1;
}



#pragma code_seg(".text$009F50FC")
void  FUN_009f50fc()
{
  FUN_009fb2d6(7);
  return;
}



#pragma code_seg(".text$009F5391")
/* Library Function - Single Match _CPtoLCID Library: Visual Studio 2003 Release */ undefined4  FUN_009f5391()
{
  int in_EAX;
  
  if (in_EAX == 0x3a4) {
    return 0x411;
  }
  if (in_EAX == 0x3a8) {
    return 0x804;
  }
  if (in_EAX == 0x3b5) {
    return 0x412;
  }
  if (in_EAX != 0x3b6) {
    return 0;
  }
  return 0x404;
}



#pragma code_seg(".text$009F53C0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ /* Library Function - Single Match _setSBCS Library: Visual Studio 2003 Release */ void __cdecl FUN_009f53c0()
{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&DAT_00bb9e80;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00bb9f84 = 0;
  DAT_00bb9e68 = 0;
  DAT_00bb9e60 = 0;
  _DAT_00bb9f90 = 0;
  DAT_00bb9f94 = 0;
  DAT_00bb9f98 = 0;
  return;
}



#pragma code_seg(".text$009F55DB")
void  FUN_009f55db()
{
  FUN_009fb2d6(0xd);
  return;
}



#pragma code_seg(".text$009F58BB")
void  FUN_009f58bb()
{
  FUN_009fb2d6(0xd);
  return;
}


