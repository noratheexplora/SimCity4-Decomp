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
void __fastcall FUN_00448130(int param_1, int _edx, undefined4 *param_2, uint *param_3);
undefined4 __fastcall FUN_00448170(int param_1, int _edx, uint param_2, int param_3);
void __fastcall FUN_00448250(int param_1, int _edx, undefined *param_2);
void __fastcall FUN_00448340(undefined4 *param_1);
undefined4 __fastcall FUN_004484d0(int param_1);
uint __fastcall FUN_004487f0(int param_1);
void  FUN_00448a7e();
/* WARNING: Removing unreachable block (ram,0x00448b26) */ uint  FUN_00448ab0(int *param_1);
undefined4 __fastcall FUN_00448c70(int *param_1, int _edx, int *param_2, int *param_3);
undefined4 * __fastcall FUN_00448e30(undefined4 *param_1);
undefined4  FUN_00448ff0();
undefined1 * __fastcall FUN_00449070(undefined1 *param_1);
void __fastcall FUN_004495c0(int *param_1);
undefined4  FUN_0044960a();
int * __fastcall FUN_00449610(int *param_1, int _edx, int *param_2);
undefined *  FUN_00449659();
void  FUN_00449665();
/* WARNING: Removing unreachable block (ram,0x00449896) */ void  FUN_004497e0();
undefined4 __fastcall FUN_0044a520(uint param_1);
void __fastcall FUN_0044aa50(int *param_1, int _edx, void *param_2, int *param_3, int *param_4);
undefined4 * __fastcall FUN_0044abe0(undefined4 *param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_0044ac30(int *param_1);
undefined4 * __fastcall FUN_0044acd0(undefined4 *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_0044b690(undefined4 *param_1);
undefined4 * __fastcall FUN_0044b990(undefined4 *param_1);
undefined4  FUN_0044ba80();
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ void __fastcall FUN_0044bc50(int param_1);
void __fastcall FUN_0044bdb0(int *param_1);
undefined4 * __fastcall FUN_0044bf10(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_0044ccf0(int param_1);
void  FUN_0044d4d0(undefined4 param_1, undefined4 param_2);
void __fastcall FUN_0044d570(int *param_1);
void  FUN_0044d6a0(undefined4 *param_1, int param_2);
undefined4 *  FUN_0044d6e0(int param_1, int param_2, undefined4 *param_3);
undefined4 *  FUN_0044d760(undefined4 *param_1, int param_2, int param_3);
uint FUN_00407fa0();
uint FUN_00408420();
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_00408ae0();
uint FUN_00408be0();
uint FUN_00414250();
uint FUN_00418a40();
uint FUN_004480b0();
uint FUN_00448230();
uint FUN_00448730();
uint FUN_00449010();
uint FUN_004497c0();
uint FUN_00449ba0();
uint FUN_0045d4f0();
uint FUN_0048c180();
uint FUN_004b0390();
uint FUN_004b7230();
uint FUN_004b72c0();
uint FUN_004b75f0();
uint FUN_004f0940();
uint FUN_004fba20();
uint FUN_0051c950();
uint FUN_005650a0();
uint FUN_005c0eb0();
uint FUN_005c0f40();
uint FUN_005c11b0();
uint FUN_005d9430();
uint FUN_005d9490();
uint FUN_005d9580();
uint FUN_005d9730();
uint FUN_005d9a20();
uint FUN_005d9b20();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f8950();
uint FUN_00600f30();
uint FUN_00601340();
uint FUN_00601c00();
uint FUN_00624dd0();
uint FUN_006d6880();
uint FUN_006f1530();
uint FUN_0079fa90();
uint FUN_007c3810();
uint FUN_00829bc0();
uint FUN_008793ec();
uint FUN_0087b144();
uint FUN_0087b180();
uint FUN_0088fedf();
uint FUN_0088ff0a();
uint FUN_00890198();
uint FUN_008905c4();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090eac5();
uint FUN_0090ffb1();
uint FUN_00913b97();
uint FUN_00913c72();
uint FUN_00913d22();
uint FUN_00919e96();
uint FUN_0091a1a6();
uint FUN_0091dd53();
uint FUN_0091de0f();
uint FUN_0091de4b();
uint FUN_0091df5c();
uint FUN_0091e524();
uint FUN_0091ee85();
uint FUN_0091f02c();
uint FUN_00920aa2();
uint FUN_00920b00();
uint FUN_00949ade();
uint FUN_0097212d();
uint FUN_00a6d837();
uint FUN_00a6ee90();
uint FUN_00a6eea0();
uint FUN_00a6eeb0();
extern undefined DAT_0044965f;
extern undefined DAT_00a829b0;
extern undefined DAT_00b21424;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a82a20;
extern undefined PTR_FUN_00a866ec;
extern undefined PTR_FUN_00a86704;
extern undefined PTR_FUN_00a86738;
extern undefined PTR_FUN_00a86750;
extern undefined PTR_FUN_00a86760;
extern undefined PTR_FUN_00a86a68;
extern undefined PTR_FUN_00a86aa4;
extern undefined PTR_FUN_00a86abc;
extern undefined PTR_FUN_00a86af0;
extern undefined PTR_FUN_00a86c0c;
extern undefined PTR_FUN_00a86c1c;
extern undefined PTR_FUN_00a86c2c;
extern undefined PTR_FUN_00a86c68;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a8298c;
extern undefined PTR_PTR_00a866a8;
extern undefined PTR_PTR_00a86864;
extern undefined PTR_PTR_00a86878;
extern undefined PTR_s_SimCity_4_Mutex_00b07ec8;
extern undefined PTR_s_SimCity_Exception_Minidump_00b07ed0;
extern undefined PTR_s_SimCity_Exception_Report_00b07ecc;

#pragma code_seg(".text$00448130")
void __fastcall FUN_00448130(int param_1, int _edx, undefined4 *param_2, uint *param_3)
{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)
                 (*(int *)(param_1 + 4) +
                 ((*param_3 >> 2) % (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2)) * 4)
      ; (puVar1 != (undefined4 *)0x0 && (puVar1[1] != *param_3)); puVar1 = (undefined4 *)*puVar1) {
  }
  *param_2 = puVar1;
  param_2[1] = param_1;
  return;
}



#pragma code_seg(".text$00448170")
undefined4 __fastcall FUN_00448170(int param_1, int _edx, uint param_2, int param_3)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int local_8 [2];
  
  if (param_3 == -1) {
    iVar3 = 3;
    piVar2 = (int *)(param_1 + 0x108);
    do {
      for (puVar1 = *(undefined4 **)
                     (*piVar2 + ((param_2 >> 2) % (uint)(piVar2[1] - *piVar2 >> 2)) * 4);
          puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
        if (puVar1[1] == param_2) {
          if (puVar1 != (undefined4 *)0x0) {
            return 1;
          }
          break;
        }
      }
      iVar3 = iVar3 + -1;
      piVar2 = piVar2 + -5;
    } while (-1 < iVar3);
  }
  else {
    ((uint (__fastcall*)())FUN_00448130)(local_8,&param_2);
    if (local_8[0] != 0) {
      return 1;
    }
  }
  return 0;
}



#pragma code_seg(".text$00448250")
void __fastcall FUN_00448250(int param_1, int _edx, undefined *param_2)
{
  int iVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  undefined4 local_14;
  undefined *local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar6 = (undefined *)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2);
  if (puVar6 < param_2) {
    puVar5 = (undefined *)0x0;
    local_10 = puVar6;
    ppuVar2 = (undefined **)FUN_0079fa90(&DAT_00a829b0,&PTR_FUN_00a82a20,&param_2,param_2,0);
    if (ppuVar2 == &PTR_FUN_00a82a20) {
      param_2 = (undefined *)0xfffffffb;
    }
    else {
      param_2 = *ppuVar2;
    }
    if (puVar6 < param_2) {
      local_14 = 0;
      FUN_0051c950(param_2,&local_14,&param_2);
      if (puVar6 != (undefined *)0x0) {
        do {
          puVar3 = *(undefined4 **)(*(int *)(param_1 + 4) + (int)puVar5 * 4);
          if (puVar3 != (undefined4 *)0x0) {
            puVar7 = (undefined4 *)(*(int *)(param_1 + 4) + (int)puVar5 * 4);
            do {
              uVar4 = ((uint)puVar3[1] >> 2) % (uint)param_2;
              *puVar7 = *puVar3;
              *puVar3 = *(undefined4 *)(local_c + uVar4 * 4);
              *(undefined4 **)(local_c + uVar4 * 4) = puVar3;
              puVar7 = (undefined4 *)(*(int *)(param_1 + 4) + (int)puVar5 * 4);
              puVar3 = (undefined4 *)*puVar7;
              puVar6 = local_10;
            } while (puVar3 != (undefined4 *)0x0);
          }
          puVar5 = puVar5 + 1;
        } while (puVar5 < puVar6);
      }
      iVar1 = *(int *)(param_1 + 4);
      *(int *)(param_1 + 4) = local_c;
      *(undefined4 *)(param_1 + 8) = local_8;
      *(undefined4 *)(param_1 + 0xc) = local_4;
      if (iVar1 != 0) {
        FUN_0090cf63(iVar1);
      }
    }
  }
  return;
}



#pragma code_seg(".text$00448340")
void __fastcall FUN_00448340(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_00a86760;
  param_1[1] = &PTR_FUN_00a86750;
  param_1[2] = &PTR_FUN_00a86738;
  param_1[3] = &PTR_FUN_00a86704;
  param_1[4] = &PTR_FUN_00a866ec;
  iVar1 = 4;
  puVar2 = param_1 + 0x46;
  do {
    FUN_008eba60();
    if (puVar2[-4] != 0) {
      FUN_0090cf63(puVar2[-4]);
    }
    iVar1 = iVar1 + -1;
    puVar2 = puVar2 + -5;
  } while (iVar1 != 0);
  FUN_008eba60();
  if (param_1[0x2e] != 0) {
    FUN_0090cf63(param_1[0x2e]);
  }
  FUN_005650a0();
  FUN_00a6d837();
  FUN_00a6d837();
  FUN_0091dd53();
  return;
}



#pragma code_seg(".text$004484D0")
undefined4 __fastcall FUN_004484d0(int param_1)
{
  int iVar1;
  undefined4 in_EAX;
  undefined3 uVar4;
  int *piVar2;
  uint uVar3;
  undefined3 extraout_var;
  int *piVar5;
  int *piVar6;
  int iStack_8;
  
  uVar4 = (undefined3)((uint)in_EAX >> 8);
  if (*(char *)(param_1 + 0x2c) != '\0') {
    if (*(int **)(param_1 + 0x30) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x30) + 0x84))(0);
      (**(code **)(**(int **)(param_1 + 0x30) + 8))();
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    piVar2 = (int *)FUN_008793ec();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x28))(param_1 + 0xc);
      (**(code **)(*piVar2 + 0x10))(param_1 + 0xc);
    }
    FUN_00949ade();
    piVar2 = *(int **)(param_1 + 0xb0);
    if ((int *)*piVar2 != piVar2) {
      piVar6 = (int *)*piVar2;
      if (piVar6 != piVar2) {
        do {
          (**(code **)(*(int *)piVar6[3] + 8))();
          piVar6 = (int *)*piVar6;
        } while (piVar6 != *(int **)(param_1 + 0xb0));
      }
      piVar2 = (int *)**(int **)(param_1 + 0xb0);
      if (piVar2 != *(int **)(param_1 + 0xb0)) {
        do {
          piVar6 = (int *)*piVar2;
          FUN_0090cf63(piVar2);
          piVar2 = piVar6;
        } while (piVar6 != (int *)*(int *)(param_1 + 0xb0));
      }
      *(undefined4 *)*(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
      *(int *)(*(int *)(param_1 + 0xb0) + 4) = *(int *)(param_1 + 0xb0);
      FUN_008eba60();
    }
    piVar2 = (int *)(param_1 + 0xcc);
    iStack_8 = 4;
LAB_00448596:
    piVar6 = (int *)*piVar2;
    uVar3 = 0;
    piVar5 = piVar6;
    if (piVar2[1] - (int)piVar6 >> 2 != 0) {
      do {
        if (*piVar5 != 0) {
          piVar6 = (int *)piVar6[uVar3];
          goto joined_r0x004485c3;
        }
        uVar3 = uVar3 + 1;
        piVar5 = piVar5 + 1;
      } while (uVar3 < (uint)(piVar2[1] - (int)piVar6 >> 2));
    }
    goto LAB_00448610;
  }
LAB_00448643:
  return CONCAT31(uVar4,1);
joined_r0x004485c3:
  piVar5 = piVar6;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*(int *)piVar5[1] + 8))();
    piVar6 = (int *)*piVar5;
    if ((int *)*piVar5 == (int *)0x0) {
      iVar1 = *piVar2;
      uVar3 = ((uint)piVar5[1] >> 2) % (uint)(piVar2[1] - iVar1 >> 2);
      piVar6 = (int *)0x0;
      do {
        uVar3 = uVar3 + 1;
        if ((uint)(piVar2[1] - iVar1 >> 2) <= uVar3) break;
        piVar6 = *(int **)(iVar1 + uVar3 * 4);
      } while (piVar6 == (int *)0x0);
    }
    goto joined_r0x004485c3;
  }
LAB_00448610:
  FUN_008eba60();
  piVar2 = piVar2 + 5;
  iStack_8 = iStack_8 + -1;
  if (iStack_8 == 0) goto code_r0x0044862a;
  goto LAB_00448596;
code_r0x0044862a:
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  FUN_0088ff0a();
  uVar4 = extraout_var;
  goto LAB_00448643;
}



#pragma code_seg(".text$004487F0")
uint __fastcall FUN_004487f0(int param_1)
{
  uint stack0xffffff68;

  int iVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 local_8c [8];
  undefined4 local_84;
  int local_80;
  undefined4 local_7c;
  int local_78;
  int local_74 [2];
  int *local_6c;
  int local_68;
  uint local_64;
  uint *local_60;
  uint *local_5c;
  uint *local_58;
  uint *local_54;
  int local_50;
  int local_4c;
  uint local_48;
  int local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  int *local_34;
  int local_30;
  float local_2c;
  uint local_28;
  float local_24;
  uint local_20;
  uint local_1c;
  char local_15;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_00a6ee90;
  local_10 = ExceptionList;
  local_14 = &stack0xffffff68;
  local_20 = 0;
  local_15 = '\0';
  if (*(char *)(param_1 + 0x2d) != '\0') {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x58);
  local_1c = *(uint *)(param_1 + 0x50);
  uVar6 = *(int *)(param_1 + 0x5c) + 1;
  ExceptionList = &local_10;
  *(uint *)(param_1 + 0x5c) = uVar6;
  uVar6 = uVar6 & 7;
  *(undefined1 *)(param_1 + 0x2d) = 1;
  local_8 = 0;
  local_40 = param_1;
  local_38 = uVar6;
  iVar4 = FUN_00890198();
  *(int *)(param_1 + 0x58) = iVar4;
  if (uVar6 == 0) {
    local_44 = (iVar4 - iVar1) + 3;
    fVar3 = (float)local_44;
    if (local_44 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    local_24 = 1e+06 / fVar3;
    *(float *)(param_1 + 0x60) =
         (1e+06 / fVar3 - *(float *)(param_1 + 0x60)) * 0.125 + *(float *)(param_1 + 0x60);
  }
  if (*(char *)(param_1 + 0x8d) == '\0') {
LAB_004488be:
    if ((*(int *)(param_1 + 0x84) != 0) && (*(char *)(param_1 + 0x8c) == '\0'))
    goto code_r0x00448a47;
  }
  else if (*(int *)(param_1 + 0x84) != 0) {
    uVar5 = FUN_00890198();
    if (*(uint *)(param_1 + 0x90) <= uVar5) {
      *(undefined1 *)(param_1 + 0x8c) = 1;
      FUN_0088ff0a();
    }
    goto LAB_004488be;
  }
  local_20 = *(uint *)(param_1 + 0x50);
  for (uVar5 = 0; local_3c = uVar5, uVar5 < 4; uVar5 = uVar5 + 1) {
    local_48 = 1 << ((byte)uVar5 & 0x1f);
    if ((*(uint *)(param_1 + 100 + uVar6 * 4) & local_48) != 0) {
      local_4c = *(int *)(param_1 + 0xd8 + uVar5 * 0x14);
      if (local_4c != 0) {
        local_50 = *(int *)(param_1 + 0x118 + uVar5 * 4);
        if (*(char *)(param_1 + 0x8c) != '\0') {
          *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x88) + local_50;
        }
        local_28 = *(int *)(param_1 + 0x58) - local_50;
        local_54 = (uint *)(param_1 + 0x54);
        local_58 = &local_28;
        if (*local_54 <= local_28) {
          local_58 = local_54;
        }
        local_1c = *local_58;
        local_5c = (uint *)(param_1 + 0x50);
        local_60 = local_5c;
        if (*local_5c < *local_58) {
          local_60 = &local_1c;
        }
        local_64 = *local_60;
        local_2c = (float)(int)local_64;
        if ((int)local_64 < 0) {
          local_2c = local_2c + 4.2949673e+09;
        }
        local_2c = local_2c * 0.001;
        local_1c = local_64;
        (**(code **)(**(int **)(param_1 + 0x30) + 0x40))(local_64);
        (**(code **)(**(int **)(param_1 + 0x30) + 0x54))(local_2c);
        local_30 = param_1 + (uVar5 * 5 + 0x32) * 4;
        FUN_004b0390(local_74);
LAB_004489b0:
        local_7c = 0;
        local_78 = local_30;
        if (local_74[0] != 0) {
          piVar2 = *(int **)(local_74[0] + 4);
          local_34 = piVar2;
          FUN_00448230();
          local_68 = *(int *)(param_1 + 0xc4);
          if (local_68 != 0) goto code_r0x004489df;
          goto LAB_00448a07;
        }
        if (local_20 <= *(uint *)(param_1 + 0x50)) {
          local_20 = local_1c;
        }
      }
      *(undefined4 *)(param_1 + 0x118 + uVar5 * 4) = *(undefined4 *)(param_1 + 0x58);
      uVar6 = local_38;
    }
  }
  if (*(char *)(param_1 + 0x8c) != '\0') {
    *(undefined1 *)(param_1 + 0x8c) = 0;
  }
code_r0x00448a47:
  local_8 = 0xffffffff;
  if ((local_15 == '\0') &&
     (*(undefined1 *)(param_1 + 0x2d) = 0,
     (int *)**(int **)(param_1 + 0xb0) != *(int **)(param_1 + 0xb0))) {
    FUN_00448730();
  }
  ExceptionList = local_10;
  return local_20;
code_r0x004489df:
  local_84 = 0;
  local_80 = param_1 + 0xb4;
  local_6c = (int *)FUN_006f1530(local_8c,&local_34);
  if (*local_6c == 0) {
LAB_00448a07:
    (**(code **)(*piVar2 + 0xc))(*(undefined4 *)(param_1 + 0x30));
  }
  goto LAB_004489b0;
}



#pragma code_seg(".text$00448A7E")
void  FUN_00448a7e()
{
  int iVar1;
  int *piVar2;
  int unaff_EBP;
  
  if ((*(char *)(unaff_EBP + -0x11) == '\0') &&
     (iVar1 = *(int *)(unaff_EBP + -0x3c), *(undefined1 *)(iVar1 + 0x2d) = 0,
     piVar2 = *(int **)(iVar1 + 0xb0), (int *)*piVar2 != piVar2)) {
    FUN_00448730();
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}



#pragma code_seg(".text$00448AB0")
/* WARNING: Removing unreachable block (ram,0x00448b26) */ uint  FUN_00448ab0(int *param_1)
{
  uint stack0xffffffe0;

  int *piVar1;
  char cVar2;
  uint uVar3;
  short unaff_retaddr;
  uint uStack_1c;
  int iStack_18;
  
  piVar1 = param_1;
  uVar3 = (**(code **)(*param_1 + 0x1c))(&param_1);
  if (unaff_retaddr != 1) {
    return uVar3 & 0xffffff00;
  }
  iStack_18 = 4;
  do {
    (**(code **)(*piVar1 + 0x24))(&uStack_1c);
    uVar3 = 0;
    if (uStack_1c != 0) {
      do {
        FUN_005d9730(piVar1,0x452294aa,&stack0xffffffe0,0);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uStack_1c);
    }
    iStack_18 = iStack_18 + -1;
  } while (iStack_18 != 0);
  cVar2 = (**(code **)(*piVar1 + 0x48))();
  return (uint)(cVar2 == '\0');
}



#pragma code_seg(".text$00448C70")
undefined4 __fastcall FUN_00448c70(int *param_1, int _edx, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  piVar2 = param_2;
  local_14 = param_1;
  if (*(char *)((int)param_1 + 0x2d) != '\0') {
    (**(code **)(*param_2 + 4))();
    iVar5 = param_1[0x2c];
    local_c = (int *)((uint)local_c & 0xffffff00);
    piVar3 = (int *)FUN_0090cf54(0x14);
    if ((uint *)(piVar3 + 2) != (uint *)0x0) {
      piVar3[2] = (int)local_c;
      piVar3[3] = (int)piVar2;
      piVar3[4] = 0;
    }
    puVar1 = *(undefined4 **)(iVar5 + 4);
    *piVar3 = iVar5;
    piVar3[1] = (int)puVar1;
    *puVar1 = piVar3;
    *(int **)(iVar5 + 4) = piVar3;
    FUN_004f0940(param_1[0x31] + 1);
    FUN_00624dd0(&local_c,&param_2);
    return 1;
  }
  if (param_3 != (int *)0xffffffff) {
    ((uint (__fastcall*)())FUN_00448130)(&local_c,&param_2);
    if (local_c == (int *)0x0) {
      uVar4 = (**(code **)(*param_1 + 0x18))(param_2,0xffffffff);
      return uVar4;
    }
    local_14 = local_c;
    local_10 = local_8;
    FUN_004480b0(&local_14);
    (**(code **)(*param_2 + 8))();
    return 1;
  }
  iVar5 = 3;
  param_1 = param_1 + 0x42;
  do {
    param_3 = param_1 + -1;
    local_c = *(int **)(*param_1 + (((uint)param_2 >> 2) % (uint)(param_1[1] - *param_1 >> 2)) * 4);
    if (local_c != (int *)0x0) {
      do {
        if ((int *)local_c[1] == param_2) break;
        local_c = (int *)*local_c;
      } while (local_c != (int *)0x0);
      if (local_c != (int *)0x0) {
        local_8 = param_3;
        FUN_004480b0(&local_c);
        (**(code **)(*piVar2 + 8))();
        return 1;
      }
    }
    iVar5 = iVar5 + -1;
    param_1 = param_1 + -5;
    if (iVar5 < 0) {
      return 1;
    }
  } while( true );
}



/* mac: cSC4AnimationTickManager::cSC4AnimationTickManager (mac 0028fd96, fp) */
#pragma code_seg(".text$00448E30")
undefined4 * __fastcall FUN_00448e30(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  int local_8;
  undefined4 local_4;
  
  *param_1 = &PTR_PTR_00a866a8;
  param_1[1] = &PTR_PTR_00a81174;
  param_1[2] = &PTR_PTR_00a80784;
  FUN_0091de0f(0x86ad10ec,0xffe17b80);
  *param_1 = &PTR_FUN_00a86760;
  param_1[1] = &PTR_FUN_00a86750;
  param_1[2] = &PTR_FUN_00a86738;
  param_1[3] = &PTR_FUN_00a86704;
  param_1[4] = &PTR_FUN_00a866ec;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  param_1[0xc] = 0;
  FUN_0088fedf(3);
  param_1[0x14] = 2000;
  param_1[0x15] = 500000;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 100000;
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  param_1[0x24] = 0;
  FUN_0088fedf(3);
  param_1[0x2c] = 0;
  iVar1 = FUN_0090cf54(0x14);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  param_1[0x2c] = iVar1;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  FUN_00829bc0(100);
  local_4 = 0;
  puVar5 = param_1 + 0x33;
  local_8 = 4;
  do {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    ppuVar3 = (undefined **)&DAT_00a829b0;
    iVar1 = 0x1c;
    do {
      iVar2 = iVar1 >> 1;
      if (ppuVar3[iVar2] < (undefined *)0x64) {
        ppuVar3 = ppuVar3 + iVar2 + 1;
        iVar2 = iVar1 + (-1 - iVar2);
      }
      iVar1 = iVar2;
    } while (0 < iVar2);
    puVar4 = (undefined *)0xfffffffb;
    if (ppuVar3 != &PTR_FUN_00a82a20) {
      puVar4 = *ppuVar3;
    }
    FUN_0045d4f0(puVar4);
    FUN_004fba20(puVar5[1],puVar4,&local_4);
    puVar5[3] = 0;
    puVar5 = puVar5 + 5;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  param_1[0x19] = 3;
  param_1[0x1b] = 3;
  param_1[0x1d] = 3;
  param_1[0x1f] = 3;
  param_1[0x1c] = 9;
  param_1[0x20] = 1;
  param_1[0x1a] = 5;
  param_1[0x1e] = 5;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  return param_1;
}



#pragma code_seg(".text$00448FF0")
undefined4  FUN_00448ff0()
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005e55e0(0x128);
  if (iVar1 != 0) {
    uVar2 = ((uint (__fastcall*)())FUN_00448e30)();
    return uVar2;
  }
  return 0;
}



/* mac: cSC4Preferences::cSC4Preferences (mac 005ee482, fp) */
#pragma code_seg(".text$00449070")
undefined1 * __fastcall FUN_00449070(undefined1 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  FUN_00449010();
  *(undefined4 *)(param_1 + 0x46c) = 0;
  FUN_0090ffb1(param_1 + 0x26c,0,0x200);
  FUN_0090ffb1(param_1 + 0x6c,0,0x200);
  *(undefined4 *)(param_1 + 0x470) = 0x42480000;
  param_1[0x474] = 0;
  param_1[0x498] = 0;
  FUN_0090ffb1(param_1 + 0x478,0,0x10);
  FUN_0090ffb1(param_1 + 0x488,0,0x10);
  param_1[0x49c] = 1;
  *(undefined4 *)(param_1 + 0x4a0) = 0;
  param_1[0x4a4] = 0;
  *(undefined4 *)(param_1 + 0x4a8) = 1;
  param_1[0x4ec] = 1;
  param_1[0x4ed] = 1;
  param_1[0x4ee] = 0;
  param_1[0x4ef] = 1;
  FUN_0090ffb1(param_1 + 0x4ac,0,0x40);
  FUN_0090ffb1(param_1 + 0x4f0,0,0x960);
  *(undefined4 *)(param_1 + 0xe50) = 0;
  *(undefined4 *)(param_1 + 0xe54) = 0;
  FUN_0090ffb1(param_1 + 0xe58,0,100);
  *(undefined4 *)(param_1 + 0xefc) = 0x80000000;
  *(undefined4 *)(param_1 + 0xf00) = 0x80000000;
  param_1[0xf04] = 1;
  param_1[0xf05] = 1;
  FUN_0090ffb1(param_1 + 0xebc,0,0x40);
  param_1[0xf08] = 1;
  param_1[0xf09] = 1;
  param_1[0xf0a] = 1;
  param_1[0xf0b] = 1;
  param_1[0xf0c] = 1;
  param_1[0xf0d] = 3;
  param_1[0xf0e] = 3;
  param_1[0xf0f] = 3;
  param_1[0xf10] = 3;
  param_1[0xf11] = 1;
  param_1[0xf12] = 1;
  param_1[0xf13] = 1;
  param_1[0xf14] = 1;
  param_1[0xf15] = 1;
  param_1[0xf16] = 3;
  param_1[0xf17] = 1;
  param_1[0xf18] = 1;
  *(undefined4 *)(param_1 + 0xf1c) = 0x400;
  *(undefined4 *)(param_1 + 0xf20) = 0x300;
  *(undefined4 *)(param_1 + 0xf24) = 0;
  param_1[0xf28] = 3;
  *(undefined4 *)(param_1 + 0xf2c) = 0;
  *(undefined4 *)(param_1 + 0xf30) = 0;
  FUN_0090ffb1(param_1 + 0xf34,0,0x400);
  FUN_0090ffb1(param_1 + 0x1334,0,0x100);
  FUN_0090ffb1(param_1 + 0x1434,0,0x300);
  return param_1;
}



/* mac: cRZSysServPtr<cIS3DTextureBindingFactory,4206944793ul,448848154ul>::~cRZSysServPtr (mac 005ee45a, calls) */
#pragma code_seg(".text$004495C0")
void __fastcall FUN_004495c0(int *param_1)
{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_00a6eea0;
  local_10 = ExceptionList;
  if (*param_1 != 0) {
    local_8 = 0;
    ExceptionList = &local_10;
    (**(code **)(*(int *)*param_1 + 8))();
  }
  ExceptionList = local_10;
  return;
}



#pragma code_seg(".text$0044960A")
undefined4  FUN_0044960a()
{
  return 0x4495f2;
}



/* mac: cRZSysServPtr<cIGZGraphicSystem2,3296425084ul,3289776732ul>::operator= (mac 005ee6dc, calls) */
#pragma code_seg(".text$00449610")
int * __fastcall FUN_00449610(int *param_1, int _edx, int *param_2)
{
  int *piVar1;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00a6eeb0;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  if (param_2 != (int *)0x0) {
    ExceptionList = &pvStack_10;
    (**(code **)(*param_2 + 4))();
  }
  if (*param_1 != 0) {
    local_8 = 0;
    (**(code **)(*(int *)*param_1 + 8))();
    piVar1 = (int *)((uint (*)())FUN_00449665)();
    return piVar1;
  }
  *param_1 = (int)param_2;
  ExceptionList = pvStack_10;
  return param_1;
}



#pragma code_seg(".text$00449659")
undefined *  FUN_00449659()
{
  return &DAT_0044965f;
}



#pragma code_seg(".text$00449665")
void  FUN_00449665()
{
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_ESI = unaff_EDI;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



#pragma code_seg(".text$004497E0")
/* WARNING: Removing unreachable block (ram,0x00449896) */ void  FUN_004497e0()
{
  uint stack0xffffffc0;

  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *unaff_ESI;
  undefined1 *apuStack_3c [2];
  undefined1 auStack_34 [44];
  char cStack_8;
  
  if (unaff_ESI != (int *)0x0) {
    apuStack_3c[0] = (undefined1 *)0x4497f2;
    piVar1 = (int *)(**(code **)(*unaff_ESI + 0xc))();
    apuStack_3c[0] = auStack_34;
    (**(code **)(*piVar1 + 0x100))();
    if (cStack_8 != '\0') {
      iVar2 = (**(code **)(*unaff_ESI + 0x10))();
      iVar4 = 0;
      if (0 < iVar2) {
        while( true ) {
          piVar1 = (int *)(**(code **)(*unaff_ESI + 0x14))(iVar4);
          (**(code **)(*piVar1 + 0x100))(apuStack_3c);
          if (cStack_8 == '\0') break;
          iVar4 = iVar4 + 1;
          if (iVar2 <= iVar4) {
            return;
          }
        }
        if ((iVar4 < iVar2) && (piVar3 = (int *)(**(code **)(*unaff_ESI + 0xc))(), piVar1 != piVar3)
           ) {
          (**(code **)(*unaff_ESI + 0x1c))(piVar1);
          piVar3 = (int *)FUN_008793ec();
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x14))(0x1ac0e11a,0xfac0e219,&stack0xffffffc0);
          }
          FUN_007c3810(piVar1);
          ((uint (__fastcall*)())FUN_004495c0)();
        }
      }
    }
  }
  return;
}



/* mac: cSC4App::Shutdown (mac 0000b1e6, const) */
#pragma code_seg(".text$0044A520")
undefined4 __fastcall FUN_0044a520(uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  
  piVar5 = (int *)FUN_008793ec();
  uVar9 = 0;
  FUN_00449ba0(0x28e9397c,0);
  if (*(int **)(param_1 + 0x30c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x30c) + 0x14))();
    (**(code **)(**(int **)(param_1 + 0x30c) + 8))();
    *(undefined4 *)(param_1 + 0x30c) = 0;
  }
  (**(code **)(*piVar5 + 0x30))(-(uint)(param_1 != 0x10) & param_1);
  (**(code **)(*(int *)(param_1 - 0x10) + 0x14))();
  if (*(int *)(param_1 + 0x648) != 0) {
    FUN_0048c180();
    (**(code **)(**(int **)(param_1 + 0x648) + 8))();
    *(undefined4 *)(param_1 + 0x648) = 0;
  }
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 0x10))();
    (**(code **)(**(int **)(param_1 + 0x44) + 8))();
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  FUN_004b72c0();
  if (*(int *)(param_1 + 0x650) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x650) + 4) + 0x24))();
    (**(code **)(**(int **)(param_1 + 0x650) + 8))();
    *(undefined4 *)(param_1 + 0x650) = 0;
  }
  if (*(int **)(param_1 + 0x308) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x308) + 0x18))((int *)(param_1 - 0x10),0);
    (**(code **)(**(int **)(param_1 + 0x308) + 0x10))(0x2ab5c431);
    (**(code **)(**(int **)(param_1 + 0x308) + 0x10))(0x2b60e45b);
    (**(code **)(**(int **)(param_1 + 0x308) + 0x10))(0x8b6d4f8d);
    (**(code **)(**(int **)(param_1 + 0x308) + 8))();
    *(undefined4 *)(param_1 + 0x308) = 0;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x5bc);
  puVar4 = (undefined4 *)*puVar3;
  while (puVar4 != puVar3) {
    puVar1 = puVar4 + 3;
    puVar2 = puVar4 + 2;
    puVar4 = (undefined4 *)*puVar4;
    (*(code*)*puVar2)(*puVar1);
  }
  piVar5 = (int *)**(int **)(param_1 + 0x5bc);
  if (piVar5 != *(int **)(param_1 + 0x5bc)) {
    do {
      piVar8 = (int *)*piVar5;
      FUN_0090cf63(piVar5);
      piVar5 = piVar8;
    } while (piVar8 != (int *)*(int *)(param_1 + 0x5bc));
  }
  *(undefined4 *)*(undefined4 *)(param_1 + 0x5bc) = *(undefined4 *)(param_1 + 0x5bc);
  *(int *)(*(int *)(param_1 + 0x5bc) + 4) = *(int *)(param_1 + 0x5bc);
  if (*(int **)(param_1 + 0x5ac) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5ac) + 0x10))();
    (**(code **)(**(int **)(param_1 + 0x5ac) + 8))();
    *(undefined4 *)(param_1 + 0x5ac) = 0;
  }
  if (*(int **)(param_1 + 0x5b0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5b0) + 8))();
    *(undefined4 *)(param_1 + 0x5b0) = 0;
  }
  if (*(int **)(param_1 + 0x5b4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5b4) + 8))();
    *(undefined4 *)(param_1 + 0x5b4) = 0;
  }
  if (*(int **)(param_1 + 0x654) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x654) + 0x10))();
    piVar5 = *(int **)(param_1 + 0x654);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x654) = 0;
      (**(code **)(*piVar5 + 8))();
    }
  }
  if (*(int **)(param_1 + 0x5b8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5b8) + 0x10))();
    (**(code **)(**(int **)(param_1 + 0x5b8) + 8))();
    *(undefined4 *)(param_1 + 0x5b8) = 0;
  }
  if (*(int **)(param_1 + 0x61c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x61c) + 0x10))();
    (**(code **)(**(int **)(param_1 + 0x61c) + 8))();
    *(undefined4 *)(param_1 + 0x61c) = 0;
  }
  if (*(int *)(param_1 + 0x3a0) != 0) {
    FUN_005e5620(*(int *)(param_1 + 0x3a0));
    *(undefined4 *)(param_1 + 0x3a0) = 0;
  }
  piVar5 = DAT_00b43ccc;
  if (DAT_00b43ccc != (int *)0x0) {
    if (param_1 == 0x10) {
      iVar6 = 0;
    }
    else {
      iVar6 = param_1 - 0xc;
    }
    (**(code **)(**(uint**)&DAT_00b43ccc + 0x18))(iVar6,0xfa0c6390);
    if (param_1 == 0x10) {
      iVar6 = 0;
    }
    else {
      iVar6 = param_1 - 0xc;
    }
    (**(code **)(*piVar5 + 0x18))(iVar6,0x7a104750);
    if (param_1 == 0x10) {
      iVar6 = 0;
    }
    else {
      iVar6 = param_1 - 0xc;
    }
    (**(code **)(*piVar5 + 0x18))(iVar6,0xba44eb51);
    if (param_1 == 0x10) {
      iVar6 = 0;
    }
    else {
      iVar6 = param_1 - 0xc;
    }
    (**(code **)(*piVar5 + 0x18))(iVar6,0x49a780b2);
    if (param_1 == 0x10) {
      iVar6 = 0;
    }
    else {
      iVar6 = param_1 - 0xc;
    }
    (**(code **)(*piVar5 + 0x18))(iVar6,0xea65224e);
    if (param_1 == 0x10) {
      iVar6 = 0;
    }
    else {
      iVar6 = param_1 - 0xc;
    }
    (**(code **)(*piVar5 + 0x18))(iVar6,0xcbb5bb45);
    if (param_1 == 0x10) {
      iVar6 = 0;
    }
    else {
      iVar6 = param_1 - 0xc;
    }
    (**(code **)(*piVar5 + 0x18))(iVar6,0x8bb5bb46);
    if (param_1 == 0x10) {
      iVar6 = 0;
    }
    else {
      iVar6 = param_1 - 0xc;
    }
    (**(code **)(*piVar5 + 0x18))(iVar6,0xea8ae29a);
    if (param_1 == 0x10) {
      iVar6 = 0;
    }
    else {
      iVar6 = param_1 - 0xc;
    }
    (**(code **)(*piVar5 + 0x18))(iVar6,0x26d31ec2);
  }
  piVar5 = (int *)FUN_00913b97();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x18))(param_1 - 0x10,0xc7aa61c6);
  }
  piVar5 = DAT_00b43ca8;
  if ((DAT_00b43ca8 != (int *)0x0) && (uVar7 = (**(code **)(**(uint**)&DAT_00b43ca8 + 0x84))(), uVar7 != 0)) {
    do {
      piVar8 = (int *)(**(code **)(*piVar5 + 0x88))(uVar9);
      (**(code **)(*piVar8 + 0x20))();
      (**(code **)(*piVar8 + 0x14))();
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar7);
  }
  if (*(int **)(param_1 + 0x304) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x304) + 0x10))();
    (**(code **)(**(int **)(param_1 + 0x304) + 8))();
    *(undefined4 *)(param_1 + 0x304) = 0;
  }
  FUN_00449ba0(0x28e9397d,0);
  piVar5 = *(int **)(param_1 + 0x620);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x620) = 0;
    (**(code **)(*piVar5 + 8))();
  }
  piVar5 = *(int **)(param_1 + 0x624);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x624) = 0;
    (**(code **)(*piVar5 + 8))();
  }
  return 1;
}



#pragma code_seg(".text$0044AA50")
void __fastcall FUN_0044aa50(int *param_1, int _edx, void *param_2, int *param_3, int *param_4)
{
  undefined1 uVar1;
  int **ppiVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t _Size;
  undefined1 *puVar7;
  int *piVar8;
  int *piVar9;
  int *local_4;
  
  piVar8 = param_4;
  if (param_3 != param_4) {
    iVar6 = param_1[1];
    piVar9 = (int *)((int)param_4 - (int)param_3);
    if ((int)((int)piVar9 + 1U) <= param_1[2] - iVar6) {
      iVar5 = param_1[1];
      iVar6 = iVar6 - (int)param_2;
      local_4 = param_1;
      if (iVar6 < (int)piVar9) {
        param_4 = (int *)(iVar5 + 1);
        iVar5 = iVar6 + 1 + (int)param_3;
        FUN_006d6880(iVar5,piVar8,param_4);
        iVar4 = (int)piVar9 + (param_1[1] - iVar6);
        param_1[1] = iVar4;
        FUN_006d6880(param_2,param_4,iVar4);
        param_1[1] = param_1[1] + iVar6;
        FUN_004497c0(param_3,iVar5,param_2);
        return;
      }
      FUN_006d6880((iVar5 - (int)piVar9) + 1,iVar5 + 1,iVar5 + 1);
      _Size = (iVar6 - (int)piVar9) + 1;
      param_1[1] = param_1[1] + (int)piVar9;
      if (_Size != 0) {
        _memmove((void *)((int)piVar9 + (int)param_2),param_2,_Size);
      }
      FUN_004497c0(param_3,param_4,param_2);
      return;
    }
    local_4 = (int *)(iVar6 - *param_1);
    ppiVar2 = &param_4;
    if (piVar9 <= local_4) {
      ppiVar2 = &local_4;
    }
    piVar8 = (int *)((int)*ppiVar2 + 1 + (int)local_4);
    local_4 = piVar8;
    if (piVar8 == (int *)0x0) {
      param_4 = (int *)0x0;
    }
    else {
      param_4 = piVar9;
      param_4 = (int *)FUN_0090cf54(piVar8);
    }
    puVar7 = (undefined1 *)*param_1;
    iVar6 = (int)param_2 - (int)puVar7;
    piVar3 = param_4;
    if (0 < iVar6) {
      do {
        uVar1 = *puVar7;
        puVar7 = puVar7 + 1;
        *(undefined1 *)piVar3 = uVar1;
        piVar3 = (int *)((int)piVar3 + 1);
        iVar6 = iVar6 + -1;
        piVar8 = local_4;
      } while (iVar6 != 0);
    }
    if (0 < (int)piVar9) {
      iVar6 = (int)param_3 - (int)piVar3;
      do {
        *(undefined1 *)piVar3 = *(undefined1 *)((int)piVar3 + iVar6);
        piVar3 = (int *)((int)piVar3 + 1);
        piVar9 = (int *)((int)piVar9 - 1);
      } while (piVar9 != (int *)0x0);
    }
    iVar6 = param_1[1] - (int)param_2;
    if (0 < iVar6) {
      iVar5 = (int)param_2 - (int)piVar3;
      do {
        *(undefined1 *)piVar3 = *(undefined1 *)((int)piVar3 + iVar5);
        piVar3 = (int *)((int)piVar3 + 1);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    *(undefined1 *)piVar3 = 0;
    if (*param_1 != 0) {
      FUN_0090cf63(*param_1);
    }
    param_1[1] = (int)piVar3;
    *param_1 = (int)param_4;
    param_1[2] = (int)((int)param_4 + (int)piVar8);
  }
  return;
}



/* mac: cRZString::cRZString (mac 005edeaa, calls) */
#pragma code_seg(".text$0044ABE0")
undefined4 * __fastcall FUN_0044abe0(undefined4 *param_1, int _edx, int param_2, int param_3)
{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_00407fa0(param_2,param_3 + param_2,&param_2);
  *param_1 = &PTR_FUN_00a80810;
  param_1[4] = 0;
  return param_1;
}



/* mac: cSC4App::Init (mac 0000b686, string) */
#pragma code_seg(".text$0044AC30")
void __fastcall FUN_0044ac30(int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *unaff_EDI;
  undefined **ppuVar4;
  int iStack_5c;
  int iStack_48;
  undefined1 auStack_34 [44];
  char cStack_8;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))();
    (**(code **)(*piVar1 + 0x100))(auStack_34);
    if (cStack_8 != '\0') {
      unaff_EDI[7] = 1;
      return;
    }
    if (unaff_EDI[7] != '\0') {
      uVar2 = FUN_00408480("SimCity 4");
      uVar3 = FUN_00408480(
                          "Could not initialize the hardware driver. Using the software driver instead."
                          );
      FUN_005f8950(uVar3,uVar2);
      ppuVar4 = &PTR_FUN_00a80810;
      if (iStack_5c != 0) {
        FUN_0090cf63(iStack_5c,&PTR_FUN_00a80810);
      }
      if (iStack_48 != 0) {
        FUN_0090cf63(iStack_48,ppuVar4);
      }
      unaff_EDI[7] = 0;
      *unaff_EDI = 1;
    }
  }
  return;
}



#pragma code_seg(".text$0044ACD0")
undefined4 * __fastcall FUN_0044acd0(undefined4 *param_1, int _edx, undefined4 param_2)
{
  int *piVar1;
  undefined *puVar2;
  char *pcVar3;
  char cVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined **ppuStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined **ppuStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *param_1 = &PTR_PTR_00a8298c;
  param_1[1] = &PTR_PTR_00a81174;
  param_1[2] = &PTR_PTR_00a86864;
  param_1[3] = &PTR_PTR_00a86878;
  FUN_0087b144(param_2);
  *param_1 = &PTR_FUN_00a86c2c;
  param_1[1] = &PTR_FUN_00a86c1c;
  param_1[2] = &PTR_FUN_00a86c0c;
  param_1[3] = &PTR_FUN_00a86af0;
  param_1[4] = &PTR_FUN_00a86abc;
  param_1[5] = &PTR_FUN_00a86aa4;
  param_1[0xb] = &PTR_FUN_00a86a68;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  puVar5 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x1a] = puVar5;
  param_1[0x1b] = puVar5;
  param_1[0x1c] = puVar5 + 8;
  *puVar5 = 0;
  param_1[0x1d] = 0;
  param_1[0x19] = &PTR_FUN_00a80810;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  puVar5 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x1f] = puVar5;
  param_1[0x20] = puVar5;
  param_1[0x21] = puVar5 + 8;
  *puVar5 = 0;
  param_1[0x1e] = &PTR_FUN_00a80810;
  param_1[0x22] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  puVar5 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x24] = puVar5;
  param_1[0x25] = puVar5;
  param_1[0x26] = puVar5 + 8;
  *puVar5 = 0;
  param_1[0x23] = &PTR_FUN_00a80810;
  param_1[0x27] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  puVar5 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x29] = puVar5;
  param_1[0x2a] = puVar5;
  param_1[0x2b] = puVar5 + 8;
  *puVar5 = 0;
  param_1[0x28] = &PTR_FUN_00a80810;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  puVar5 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x2e] = puVar5;
  param_1[0x2f] = puVar5;
  param_1[0x30] = puVar5 + 8;
  *puVar5 = 0;
  param_1[0x2d] = &PTR_FUN_00a80810;
  param_1[0x31] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  puVar5 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x33] = puVar5;
  param_1[0x34] = puVar5;
  param_1[0x35] = puVar5 + 8;
  *puVar5 = 0;
  param_1[0x32] = &PTR_FUN_00a80810;
  param_1[0x36] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  puVar5 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x38] = puVar5;
  param_1[0x39] = puVar5;
  param_1[0x3a] = puVar5 + 8;
  *puVar5 = 0;
  param_1[0x37] = &PTR_FUN_00a80810;
  param_1[0x3b] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  puVar5 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x3d] = puVar5;
  param_1[0x3e] = puVar5;
  param_1[0x3f] = puVar5 + 8;
  *puVar5 = 0;
  param_1[0x3c] = &PTR_FUN_00a80810;
  param_1[0x40] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  puVar5 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x42] = puVar5;
  param_1[0x43] = puVar5;
  param_1[0x44] = puVar5 + 8;
  *puVar5 = 0;
  param_1[0x41] = &PTR_FUN_00a80810;
  param_1[0x45] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  puVar5 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x47] = puVar5;
  param_1[0x48] = puVar5;
  param_1[0x49] = puVar5 + 8;
  *puVar5 = 0;
  param_1[0x46] = &PTR_FUN_00a80810;
  param_1[0x4a] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  puVar5 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x4c] = puVar5;
  param_1[0x4d] = puVar5;
  param_1[0x4e] = puVar5 + 8;
  *puVar5 = 0;
  param_1[0x4b] = &PTR_FUN_00a80810;
  param_1[0x4f] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  puVar5 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x51] = puVar5;
  param_1[0x52] = puVar5;
  param_1[0x53] = puVar5 + 8;
  *puVar5 = 0;
  param_1[0x50] = &PTR_FUN_00a80810;
  param_1[0x54] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  puVar5 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x56] = puVar5;
  param_1[0x57] = puVar5;
  param_1[0x58] = puVar5 + 8;
  *puVar5 = 0;
  param_1[0x55] = &PTR_FUN_00a80810;
  param_1[0x59] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  puVar5 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x5b] = puVar5;
  param_1[0x5c] = puVar5;
  param_1[0x5d] = puVar5 + 8;
  *puVar5 = 0;
  param_1[0x5a] = &PTR_FUN_00a80810;
  param_1[0x5e] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  puVar5 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x60] = puVar5;
  param_1[0x61] = puVar5;
  param_1[0x62] = puVar5 + 8;
  *puVar5 = 0;
  param_1[0x5f] = &PTR_FUN_00a80810;
  param_1[99] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  puVar5 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x65] = puVar5;
  param_1[0x66] = puVar5;
  param_1[0x67] = puVar5 + 8;
  *puVar5 = 0;
  param_1[100] = &PTR_FUN_00a80810;
  param_1[0x68] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  puVar5 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x6a] = puVar5;
  param_1[0x6b] = puVar5;
  param_1[0x6c] = puVar5 + 8;
  *puVar5 = 0;
  param_1[0x69] = &PTR_FUN_00a80810;
  param_1[0x6d] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  puVar5 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x6f] = puVar5;
  param_1[0x70] = puVar5;
  param_1[0x71] = puVar5 + 8;
  *puVar5 = 0;
  param_1[0x6e] = &PTR_FUN_00a80810;
  param_1[0x72] = 0;
  FUN_004b75f0();
  FUN_0091ee85();
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  FUN_0088fedf(6);
  param_1[0xce] = 0x1e;
  FUN_0088fedf(6);
  param_1[0xd6] = 5;
  FUN_0088fedf(4);
  FUN_0088fedf(5);
  FUN_0088fedf(5);
  param_1[0xeb] = 5;
  param_1[0xea] = 0x1e;
  param_1[0xec] = 0;
  param_1[0x16d] = 0;
  puVar9 = param_1 + 0xed;
  for (iVar8 = 0x80; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  piVar1 = (int *)param_1[0x16d];
  if (piVar1 != (int *)0x0) {
    param_1[0x16d] = 0;
    (**(code **)(*piVar1 + 8))();
  }
  param_1[0x16e] = 0;
  param_1[0x16f] = 0;
  param_1[0x170] = 0;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = 0;
  iVar8 = FUN_0090cf54(0x10);
  *(int *)iVar8 = iVar8;
  *(int *)(iVar8 + 4) = iVar8;
  param_1[0x173] = iVar8;
  *(undefined1 *)(param_1 + 0x174) = 0;
  *(undefined1 *)((int)param_1 + 0x5d1) = 0;
  FUN_005c0eb0();
  FUN_005c0eb0();
  puVar2 = PTR_s_SimCity_4_Mutex_00b07ec8;
  param_1[0x18b] = 0;
  param_1[0x18c] = 0;
  param_1[0x18d] = 0;
  param_1[0x18e] = 0;
  param_1[399] = 0;
  param_1[400] = 0;
  param_1[0x191] = 0;
  iStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  pcVar3 = puVar2;
  do {
    pcVar6 = pcVar3;
    pcVar3 = pcVar6 + 1;
  } while (*pcVar6 != '\0');
  FUN_00407fa0(puVar2,pcVar6,&param_2);
  ppuStack_28 = &PTR_FUN_00a80810;
  uStack_18 = 0;
  FUN_00920aa2(&ppuStack_28);
  ppuStack_28 = &PTR_FUN_00a80810;
  if (iStack_24 != 0) {
    FUN_0090cf63(iStack_24);
  }
  *(undefined1 *)(param_1 + 0x194) = 0;
  *(undefined1 *)((int)param_1 + 0x651) = 1;
  param_1[0x195] = 0;
  param_1[0x196] = 0;
  param_1[0x197] = 0;
  param_1[0x198] = 0;
  param_1[0x199] = 0;
  *(undefined1 *)(param_1 + 0x19a) = 1;
  cVar4 = FUN_0091de4b();
  FUN_0091df5c(cVar4 == '\0');
  iStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  pcVar3 = PTR_s_SimCity_Exception_Minidump_00b07ed0;
  do {
    pcVar6 = pcVar3;
    pcVar3 = pcVar6 + 1;
  } while (*pcVar6 != '\0');
  FUN_00407fa0(PTR_s_SimCity_Exception_Minidump_00b07ed0,pcVar6,&param_2);
  ppuStack_14 = &PTR_FUN_00a80810;
  uStack_4 = 0;
  iStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  pcVar3 = PTR_s_SimCity_Exception_Report_00b07ecc;
  do {
    pcVar6 = pcVar3;
    pcVar3 = pcVar6 + 1;
  } while (*pcVar6 != '\0');
  FUN_00407fa0(PTR_s_SimCity_Exception_Report_00b07ecc,pcVar6,&param_2);
  ppuStack_28 = &PTR_FUN_00a80810;
  uStack_18 = 0;
  FUN_0091f02c(&ppuStack_28,&ppuStack_14);
  ppuStack_28 = &PTR_FUN_00a80810;
  if (iStack_24 != 0) {
    FUN_0090cf63(iStack_24);
  }
  ppuStack_14 = &PTR_FUN_00a80810;
  if (iStack_10 != 0) {
    FUN_0090cf63(iStack_10);
  }
  FUN_008905c4();
  FUN_008905c4();
  FUN_008905c4();
  FUN_008905c4();
  FUN_008905c4();
  iVar8 = FUN_005e55e0(0x1734);
  if (iVar8 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = ((uint (__fastcall*)())FUN_00449070)();
  }
  param_1[0xec] = uVar7;
  FUN_00601c00(param_1 + 3);
  return param_1;
}



#pragma code_seg(".text$0044B690")
void __fastcall FUN_0044b690(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00a86c2c;
  param_1[1] = &PTR_FUN_00a86c1c;
  param_1[2] = &PTR_FUN_00a86c0c;
  param_1[3] = &PTR_FUN_00a86af0;
  param_1[4] = &PTR_FUN_00a86abc;
  param_1[5] = &PTR_FUN_00a86aa4;
  param_1[0xb] = &PTR_FUN_00a86a68;
  (**(code **)(param_1[0x192] + 8))();
  if ((int *)param_1[0x199] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x199] + 8))();
  }
  FUN_00920b00();
  if ((int *)param_1[0x191] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x191] + 8))();
  }
  if ((int *)param_1[400] != (int *)0x0) {
    (**(code **)(*(int *)param_1[400] + 8))();
  }
  if ((int *)param_1[399] != (int *)0x0) {
    (**(code **)(*(int *)param_1[399] + 8))();
  }
  if ((int *)param_1[0x18e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18e] + 8))();
  }
  if ((int *)param_1[0x18d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18d] + 8))();
  }
  if ((int *)param_1[0x18c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18c] + 8))();
  }
  FUN_005c0f40();
  FUN_005c0f40();
  FUN_005650a0();
  if ((int *)param_1[0x16d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16d] + 8))();
  }
  FUN_00a6d837();
  FUN_00a6d837();
  FUN_00a6d837();
  FUN_00a6d837();
  FUN_00a6d837();
  FUN_0091e524();
  FUN_004b7230();
  param_1[0x6e] = &PTR_FUN_00a80810;
  if (param_1[0x6f] != 0) {
    FUN_0090cf63(param_1[0x6f]);
  }
  param_1[0x69] = &PTR_FUN_00a80810;
  if (param_1[0x6a] != 0) {
    FUN_0090cf63(param_1[0x6a]);
  }
  param_1[100] = &PTR_FUN_00a80810;
  if (param_1[0x65] != 0) {
    FUN_0090cf63(param_1[0x65]);
  }
  param_1[0x5f] = &PTR_FUN_00a80810;
  if (param_1[0x60] != 0) {
    FUN_0090cf63(param_1[0x60]);
  }
  param_1[0x5a] = &PTR_FUN_00a80810;
  if (param_1[0x5b] != 0) {
    FUN_0090cf63(param_1[0x5b]);
  }
  param_1[0x55] = &PTR_FUN_00a80810;
  if (param_1[0x56] != 0) {
    FUN_0090cf63(param_1[0x56]);
  }
  param_1[0x50] = &PTR_FUN_00a80810;
  if (param_1[0x51] != 0) {
    FUN_0090cf63(param_1[0x51]);
  }
  param_1[0x4b] = &PTR_FUN_00a80810;
  if (param_1[0x4c] != 0) {
    FUN_0090cf63(param_1[0x4c]);
  }
  param_1[0x46] = &PTR_FUN_00a80810;
  if (param_1[0x47] != 0) {
    FUN_0090cf63(param_1[0x47]);
  }
  param_1[0x41] = &PTR_FUN_00a80810;
  if (param_1[0x42] != 0) {
    FUN_0090cf63(param_1[0x42]);
  }
  param_1[0x3c] = &PTR_FUN_00a80810;
  if (param_1[0x3d] != 0) {
    FUN_0090cf63(param_1[0x3d]);
  }
  param_1[0x37] = &PTR_FUN_00a80810;
  if (param_1[0x38] != 0) {
    FUN_0090cf63(param_1[0x38]);
  }
  param_1[0x32] = &PTR_FUN_00a80810;
  if (param_1[0x33] != 0) {
    FUN_0090cf63(param_1[0x33]);
  }
  param_1[0x2d] = &PTR_FUN_00a80810;
  if (param_1[0x2e] != 0) {
    FUN_0090cf63(param_1[0x2e]);
  }
  param_1[0x28] = &PTR_FUN_00a80810;
  if (param_1[0x29] != 0) {
    FUN_0090cf63(param_1[0x29]);
  }
  param_1[0x23] = &PTR_FUN_00a80810;
  if (param_1[0x24] != 0) {
    FUN_0090cf63(param_1[0x24]);
  }
  param_1[0x1e] = &PTR_FUN_00a80810;
  if (param_1[0x1f] != 0) {
    FUN_0090cf63(param_1[0x1f]);
  }
  param_1[0x19] = &PTR_FUN_00a80810;
  if (param_1[0x1a] != 0) {
    FUN_0090cf63(param_1[0x1a]);
  }
  FUN_0087b180();
  return;
}



/* mac: cSCStringDetokenizerDefault::cSCStringDetokenizerDefault (mac 005ee784, fp) */
#pragma code_seg(".text$0044B990")
undefined4 * __fastcall FUN_0044b990(undefined4 *param_1)
{
  undefined1 *puVar1;
  
  FUN_00601340();
  *param_1 = &PTR_FUN_00a86c68;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[0xd] = puVar1;
  param_1[0xe] = puVar1;
  param_1[0xf] = puVar1 + 8;
  *puVar1 = 0;
  param_1[0x10] = 0;
  param_1[0xc] = &PTR_FUN_00a80810;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x12] = puVar1;
  param_1[0x13] = puVar1;
  param_1[0x14] = puVar1 + 8;
  *puVar1 = 0;
  param_1[0x11] = &PTR_FUN_00a80810;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x17] = puVar1;
  param_1[0x18] = puVar1;
  param_1[0x19] = puVar1 + 8;
  *puVar1 = 0;
  param_1[0x16] = &PTR_FUN_00a80810;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x1c] = puVar1;
  param_1[0x1d] = puVar1;
  param_1[0x1e] = puVar1 + 8;
  *puVar1 = 0;
  param_1[0x1b] = &PTR_FUN_00a80810;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x21] = puVar1;
  param_1[0x22] = puVar1;
  param_1[0x23] = puVar1 + 8;
  *puVar1 = 0;
  param_1[0x20] = &PTR_FUN_00a80810;
  param_1[0x24] = 0;
  return param_1;
}



/* mac: cSC4App::IsStartupResolutionOK (mac 0000cf50, string) */
#pragma code_seg(".text$0044BA80")
undefined4  FUN_0044ba80()
{
  uint stack0x00000008;
  uint stack0xffffffd0;

  char cVar1;
  int *piVar2;
  int unaff_EBX;
  short *unaff_ESI;
  undefined **local_28;
  undefined1 *local_24;
  undefined **local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  local_24 = (undefined1 *)0x0;
  local_20 = (undefined **)0x0;
  local_1c = (undefined1 *)0x0;
  local_24 = (undefined1 *)FUN_0090cf54(8);
  local_1c = local_24 + 8;
  *local_24 = 0;
  local_28 = &PTR_FUN_00a80810;
  local_18 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_20 = (undefined **)local_24;
  FUN_00407fa0("CustomResolution","",&stack0x00000008);
  local_14 = &PTR_FUN_00a80810;
  local_4 = 0;
  piVar2 = (int *)FUN_008793ec();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x54))();
  cVar1 = (**(code **)(*piVar2 + 0x20))(&local_14,&local_28,1);
  if ((cVar1 != '\0') &&
     (((FUN_0090eac5(), unaff_EBX - (int)unaff_ESI == 2 && (*unaff_ESI == 0x6e6f)) ||
      (cVar1 = FUN_00418a40(&stack0xffffffd0,"enabled"), cVar1 != '\0')))) {
LAB_0044bb8c:
    local_20 = &PTR_FUN_00a80810;
    if (local_1c != (undefined1 *)0x0) {
      FUN_0090cf63(local_1c);
    }
    if (unaff_ESI != (short *)0x0) {
      FUN_0090cf63(unaff_ESI);
    }
    return 1;
  }
  if (599 < local_4) {
    if ((((799 < local_8) && (local_4 == 600)) || ((0x3ff < local_8 && (local_4 == 0x300)))) ||
       ((0x47f < local_8 && (local_4 == 0x360)))) goto LAB_0044bb8c;
    if ((((0x4ff < local_8) && (local_4 == 0x400)) || ((0x63f < local_8 && (local_4 == 0x4b0)))) ||
       (((0x707 < local_8 && (local_4 == 0x5a0)) || ((0x7ff < local_8 && (local_4 == 0x600)))))) {
      FUN_00414250();
      FUN_00414250();
      return 1;
    }
  }
  local_20 = &PTR_FUN_00a80810;
  if (local_1c != (undefined1 *)0x0) {
    FUN_0090cf63(local_1c);
  }
  if (unaff_ESI != (short *)0x0) {
    FUN_0090cf63(unaff_ESI);
  }
  return 0;
}



/* mac: cSC4App::ReadPreferences (mac 00005d68, fp) */
#pragma code_seg(".text$0044BC50")
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ void __fastcall FUN_0044bc50(int param_1)
{
  uint stack0xffffe8a0;

  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined **ppuStack_175c;
  undefined1 *puStack_1758;
  undefined1 *puStack_1754;
  undefined1 *puStack_1750;
  int *piStack_174c;
  int local_1748;
  undefined4 auStack_1744 [1488];
  undefined4 uStack_4;
  
  uStack_4 = 0x44bc5a;
  local_1748 = param_1;
  iVar2 = FUN_005e55e0(0x1c8);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0097212d();
  }
  (**(code **)(*piVar3 + 4))();
  cVar1 = (**(code **)(*piVar3 + 0x10))();
  if (cVar1 != '\0') {
    puStack_1758 = (undefined1 *)0x0;
    puStack_1754 = (undefined1 *)0x0;
    puStack_1750 = (undefined1 *)0x0;
    puStack_1758 = (undefined1 *)FUN_0090cf54(8);
    puStack_1750 = puStack_1758 + 8;
    *puStack_1758 = 0;
    ppuStack_175c = &PTR_FUN_00a80810;
    piStack_174c = (int *)0x0;
    puStack_1754 = puStack_1758;
    (**(code **)(*(int *)(param_1 + 0xc) + 0x7c))(&ppuStack_175c);
    (**(code **)(*piVar3 + 0x24))(&stack0xffffe8a0);
    cVar1 = (**(code **)(piVar3[1] + 0x18))(1,0);
    if (cVar1 != '\0') {
      FUN_005d9a20(piVar3 + 1,0xa9dd6e06,0x49dd6e08,1);
      if (piStack_174c != (int *)0x0) {
        if ((short)local_1748 == 0x15) {
          ((uint (__fastcall*)())FUN_00449070)();
          cVar1 = (**(code **)(*piStack_174c + 0x6c))(auStack_1744,0x1734);
          if (cVar1 != '\0') {
            puVar4 = auStack_1744;
            puVar5 = *(undefined4 **)(param_1 + 0x3b0);
            for (iVar2 = 0x5cd; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar5 = *puVar4;
              puVar4 = puVar4 + 1;
              puVar5 = puVar5 + 1;
            }
            puStack_1758[0x668] = 0;
          }
        }
        FUN_005d9430();
      }
      FUN_005d9490();
      (**(code **)(piVar3[1] + 0x20))();
    }
    (**(code **)(*piVar3 + 0x14))();
    ppuStack_175c = &PTR_FUN_00a80810;
    if (puStack_1758 != (undefined1 *)0x0) {
      FUN_0090cf63(puStack_1758);
    }
  }
  (**(code **)(*piVar3 + 8))();
  return;
}



/* mac: cSC4App::SavePreferences (mac 00005f0e, fp) */
#pragma code_seg(".text$0044BDB0")
void __fastcall FUN_0044bdb0(int *param_1)
{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piStack_1c;
  undefined1 auStack_18 [4];
  undefined **ppuStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  iVar2 = FUN_005e55e0(0x1c8);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0097212d();
  }
  (**(code **)(*piVar3 + 4))();
  cVar1 = (**(code **)(*piVar3 + 0x10))();
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1[0xe9] + 0x4a8) = 1;
    FUN_0090ffb1(param_1[0xe9] + 0x4ac,0,0x40);
    *(undefined1 *)(param_1[0xe9] + 0x4ef) = 1;
    puStack_10 = (undefined1 *)0x0;
    puStack_c = (undefined1 *)0x0;
    puStack_8 = (undefined1 *)0x0;
    puStack_10 = (undefined1 *)FUN_0090cf54(8);
    puStack_8 = puStack_10 + 8;
    *puStack_10 = 0;
    ppuStack_14 = &PTR_FUN_00a80810;
    uStack_4 = 0;
    puStack_c = puStack_10;
    (**(code **)(*param_1 + 0x7c))(&ppuStack_14);
    FUN_0091a1a6(auStack_18);
    (**(code **)(*piVar3 + 0x24))(auStack_18);
    cVar1 = (**(code **)(piVar3[1] + 0x18))(1,1);
    if (cVar1 != '\0') {
      FUN_005d9b20(piVar3 + 1,0xa9dd6e06,0x49dd6e08,1,0x15);
      if (piStack_1c != (int *)0x0) {
        (**(code **)(*piStack_1c + 0xcc))(param_1[0xe9],0x1734);
        FUN_005d9430();
      }
      (**(code **)(*piVar3 + 0x14))();
      FUN_005d9580();
    }
    ppuStack_14 = &PTR_FUN_00a80810;
    if (puStack_10 != (undefined1 *)0x0) {
      FUN_0090cf63(puStack_10);
    }
  }
  (**(code **)(*piVar3 + 8))();
  return;
}



#pragma code_seg(".text$0044BF10")
undefined4 * __fastcall FUN_0044bf10(undefined4 *param_1, int _edx, byte param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_2 & 2) == 0) {
    *param_1 = &PTR_FUN_00a80810;
    if (param_1[1] != 0) {
      FUN_0090cf63(param_1[1]);
    }
    if ((param_2 & 1) != 0) {
      FUN_005e5620(param_1);
    }
    return param_1;
  }
  iVar1 = param_1[-1];
  puVar2 = param_1 + iVar1 * 5;
  if (-1 < iVar1 + -1) {
    do {
      puVar2[-5] = &PTR_FUN_00a80810;
      if (puVar2[-4] != 0) {
        FUN_0090cf63(puVar2[-4]);
      }
      iVar1 = iVar1 + -1;
      puVar2 = puVar2 + -5;
    } while (iVar1 != 0);
  }
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1 + -1);
  }
  return param_1 + -1;
}



#pragma code_seg(".text$0044CCF0")
void __fastcall FUN_0044ccf0(int param_1)
{
  *(undefined ***)(param_1 + 0x80) = &PTR_FUN_00a80810;
  if (*(int *)(param_1 + 0x84) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0x84));
  }
  *(undefined ***)(param_1 + 0x6c) = &PTR_FUN_00a80810;
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0x70));
  }
  *(undefined ***)(param_1 + 0x58) = &PTR_FUN_00a80810;
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0x5c));
  }
  *(undefined ***)(param_1 + 0x44) = &PTR_FUN_00a80810;
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0x48));
  }
  *(undefined ***)(param_1 + 0x30) = &PTR_FUN_00a80810;
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0x34));
  }
  FUN_00600f30();
  return;
}



#pragma code_seg(".text$0044D4D0")
void  FUN_0044d4d0(undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  
  iVar1 = FUN_00913d22();
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_005c11b0(param_2,&param_2), piVar2 != (int *)0x0)) {
    piVar3 = (int *)FUN_00913c72();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x18))(param_2,piVar2);
      iVar1 = FUN_005e55e0(0x14);
      if (iVar1 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00408be0(unaff_EDI,0,0xffffffff);
      }
      (**(code **)(*piVar3 + 0x9c))(unaff_retaddr,uVar4);
      if (DAT_00b21424 != (int *)0x0) {
        (**(code **)(**(uint**)&DAT_00b21424 + 0xc))(unaff_EDI,param_2);
      }
    }
    (**(code **)(*piVar2 + 8))();
  }
  return;
}



/* mac: cSC4App::GetAppIniFilePath (mac 00006e96, fp) */
#pragma code_seg(".text$0044D570")
void __fastcall FUN_0044d570(int *param_1)
{
  uint stack0x00000000;
  uint stack0xffffffc8;

  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int unaff_EBX;
  int *unaff_retaddr;
  int iStack_30;
  int iStack_2c;
  undefined **local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined **local_1c;
  undefined **local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  local_24 = (undefined1 *)0x0;
  local_20 = (undefined1 *)0x0;
  local_1c = (undefined **)0x0;
  local_24 = (undefined1 *)FUN_0090cf54(8);
  local_1c = (undefined **)(local_24 + 8);
  *local_24 = 0;
  local_28 = &PTR_FUN_00a80810;
  local_18 = (undefined **)0x0;
  local_20 = local_24;
  (**(code **)(*param_1 + 0x70))(&local_28);
  if (param_1 == (int *)0xffffff94) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = param_1 + 0x1c;
  }
  puVar3 = (undefined4 *)FUN_00408ae0(&stack0xffffffc8,piVar2,&local_28);
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  FUN_00408420(*puVar3,puVar3[1],&stack0x00000000);
  local_18 = &PTR_FUN_00a80810;
  uStack_8 = 0;
  if (unaff_EBX != 0) {
    FUN_0090cf63(unaff_EBX);
  }
  cVar1 = FUN_00919e96(&local_18);
  if (cVar1 == '\0') {
    (**(code **)(*unaff_retaddr + 0xc))(param_1[0x44],param_1[0x45] - param_1[0x44]);
    (**(code **)(*unaff_retaddr + 0x44))(iStack_30,iStack_2c - iStack_30);
  }
  else {
    (**(code **)(*unaff_retaddr + 0x38))(&local_18);
  }
  local_1c = &PTR_FUN_00a80810;
  if (local_18 != (undefined **)0x0) {
    FUN_0090cf63(local_18);
  }
  if (iStack_2c != 0) {
    FUN_0090cf63(iStack_2c);
  }
  return;
}



/* mac: __gnu_cxx::new_allocator<cRZString>::construct (mac 005ef0de, fp) */
#pragma code_seg(".text$0044D6A0")
void  FUN_0044d6a0(undefined4 *param_1, int param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_2 + 4;
    }
    FUN_004089b0(iVar2,0,0xffffffff,&param_1);
    *puVar1 = &PTR_FUN_00a80810;
    puVar1[4] = 0;
  }
  return;
}



#pragma code_seg(".text$0044D6E0")
undefined4 *  FUN_0044d6e0(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = param_1;
  puVar5 = param_3;
  if (param_1 != param_2) {
    do {
      if (puVar5 != (undefined4 *)0x0) {
        if (iVar4 == 0) {
          piVar2 = (int *)0x0;
        }
        else {
          piVar2 = (int *)(iVar4 + 4);
        }
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        iVar1 = *piVar2;
        param_3 = (undefined4 *)(piVar2[1] - iVar1);
        param_1 = -1;
        piVar3 = (int *)&param_3;
        if (piVar2[1] - iVar1 == -1) {
          piVar3 = &param_1;
        }
        FUN_00408420(iVar1,*piVar3 + iVar1,&param_2);
        *puVar5 = &PTR_FUN_00a80810;
        puVar5[4] = 0;
      }
      iVar4 = iVar4 + 0x14;
      param_3 = puVar5 + 5;
      puVar5 = param_3;
    } while (iVar4 != param_2);
  }
  return param_3;
}



/* mac: std::__uninitialized_fill_n_aux<cRZString*,unsigned_long,cRZString> (mac 0061e4d2, calls) */
#pragma code_seg(".text$0044D760")
undefined4 *  FUN_0044d760(undefined4 *param_1, int param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_4;
  
  puVar3 = param_1;
  if (param_2 != 0) {
    param_1 = (undefined4 *)param_2;
    iVar2 = param_3;
    do {
      if (puVar3 != (undefined4 *)0x0) {
        if (iVar2 == 0) {
          piVar1 = (int *)0x0;
        }
        else {
          piVar1 = (int *)(iVar2 + 4);
        }
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        iVar2 = *piVar1;
        param_2 = piVar1[1] - iVar2;
        local_4 = -1;
        piVar1 = &param_2;
        if (param_2 == -1) {
          piVar1 = &local_4;
        }
        FUN_00408420(iVar2,*piVar1 + iVar2,&param_1);
        *puVar3 = &PTR_FUN_00a80810;
        puVar3[4] = 0;
        iVar2 = param_3;
      }
      puVar3 = puVar3 + 5;
      param_1 = (undefined4 *)((int)param_1 + -1);
    } while (param_1 != (undefined4 *)0x0);
  }
  return puVar3;
}


