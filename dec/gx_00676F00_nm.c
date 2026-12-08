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
void  FUN_00676f00(int *param_1, int param_2, undefined4 param_3, undefined4 *param_4, undefined4 param_5);
void  FUN_006771c0(int *param_1);
void __fastcall FUN_00677261(undefined4 param_1, int param_2);
undefined4 * __fastcall FUN_00677290(undefined4 *param_1);
undefined4 __fastcall FUN_006772c0(int param_1, int _edx, char *param_2);
void __fastcall FUN_00677b10(int *param_1, int _edx, int *param_2, int param_3);
void  FUN_00677b90(int param_1);
void __fastcall FUN_00677f90(undefined4 *param_1);
void  FUN_00678000(int param_1, int *param_2);
void __fastcall FUN_00678460(uint *param_1, int _edx, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_00678650(int *param_1, int _edx, int *param_2, undefined4 *param_3);
void  FUN_00678780(int *param_1, int param_2);
undefined4 * __fastcall FUN_00678860(undefined4 *param_1);
undefined4 * __fastcall FUN_006788b0(undefined4 *param_1, int _edx, int param_2);
undefined4 * __fastcall FUN_006788b9(undefined4 *param_1);
void  FUN_00678b00();
int * __fastcall FUN_00678d80(int *param_1, int _edx, int *param_2, int param_3, undefined4 param_4);
/* WARNING: Removing unreachable block (ram,0x0067905d) */ void __fastcall FUN_00678ff0(int param_1);
void __fastcall FUN_00679080(int param_1, int _edx, int *param_2);
void __fastcall FUN_00679120(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x0067938e) */ void __fastcall FUN_00679330(int param_1);
/* WARNING: Removing unreachable block (ram,0x0067941e) */ void __fastcall FUN_006793b0(int param_1);
void  FUN_00679450(char *param_1);
int __fastcall FUN_00679530(int *param_1, int _edx, undefined4 *param_2);
void  FUN_00679650(int *param_1, int param_2);
void  FUN_0067983c();
void  FUN_006798d0(int *param_1);
void  FUN_00679a20(int *param_1);
void __fastcall FUN_00679ab0(undefined4 *param_1);
void __fastcall FUN_00679bd0(int param_1, int _edx, char *param_2, char *param_3);
undefined4 __fastcall FUN_00679c90(undefined4 param_1, int _edx, byte param_2);
float10  FUN_00679d00(char *param_1, undefined4 *param_2);
float10  FUN_00679da0(char *param_1);
undefined4  FUN_00679e50(int *param_1);
/* WARNING: Removing unreachable block (ram,0x0067a052) */ bool __fastcall FUN_0067a040(uint param_1, int _edx, int *param_2, int *param_3);
undefined4 *  FUN_0067a180(undefined4 *param_1, undefined4 param_2, char *param_3);
undefined4 *  FUN_0067a250(undefined4 *param_1, char *param_2);
int  FUN_0067a320(int param_1);
/* WARNING: Removing unreachable block (ram,0x0067a674) */ void  FUN_0067a660(int *param_1, int *param_2, uint param_3);
uint FUN_00407fa0();
uint FUN_004081d0();
uint FUN_00408420();
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_0040ebc0();
uint FUN_00419140();
uint FUN_00423070();
uint FUN_00424380();
uint FUN_004426c0();
uint FUN_0044a4b0();
uint FUN_0044d3a0();
uint FUN_004522f0();
uint FUN_0046f860();
uint FUN_00497420();
uint FUN_004b5ca0();
uint FUN_0051ca60();
uint FUN_0051fe90();
uint FUN_00578390();
uint FUN_005c6060();
uint FUN_005d17c0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005eb9c0();
uint FUN_00676060();
uint FUN_006761d0();
uint FUN_006762f0();
uint FUN_006763a0();
uint FUN_006763c0();
uint FUN_006765d0();
uint FUN_006766f0();
uint FUN_006767e0();
uint FUN_00676830();
uint FUN_006769b0();
uint FUN_00676db0();
uint FUN_00676e50();
uint FUN_00676ea0();
uint FUN_006774e0();
uint FUN_00678590();
uint FUN_0067b3b0();
uint FUN_0067bc00();
uint FUN_006809e0();
uint FUN_00829bc0();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_00910991();
uint FUN_009dd0a0();
uint FUN_009dd1d0();
uint FUN_00a6f040();
extern undefined DAT_00000014;
extern undefined DAT_00a809f4;
extern undefined DAT_00a809f5;
extern undefined DAT_00a80bf0;
extern undefined DAT_00aa0424;
extern undefined DAT_00aa0425;
extern undefined DAT_00aaea98;
extern undefined DAT_00aaea99;
extern undefined DAT_00aaeb14;
extern undefined DAT_00aaeb1c;
extern undefined DAT_00aaebb4;
extern undefined DAT_00b024f4;
extern undefined DAT_00b46974;
extern undefined DAT_00b46978;
extern undefined DAT_00b469a4;
extern undefined DAT_00b469a8;
extern undefined DAT_00b469b0;
extern undefined DAT_00b471b0;
extern undefined DAT_00b479c0;
extern undefined DAT_00b479c4;
extern undefined DAT_00b479cc;
extern undefined DAT_00b479d0;
extern undefined DAT_00b479d8;
extern undefined DAT_00b479dc;
extern undefined DAT_00b479e4;
extern undefined DAT_00b479e8;
extern undefined DAT_00b479f0;
extern undefined DAT_00b479f4;
extern undefined DAT_00b479fc;
extern undefined DAT_00b47a00;
extern undefined DAT_00b47a08;
extern undefined DAT_00b47a3c;
extern undefined DAT_00b47a40;
extern undefined DAT_00b47a50;
extern undefined DAT_00b47a54;
extern undefined PTR_DAT_00b0d058;
extern undefined PTR_DAT_00b0d05c;
extern undefined PTR_DAT_00b0d064;
extern undefined PTR_DAT_00b0d06c;
extern undefined PTR_DAT_00b0d070;
extern undefined PTR_DAT_00b0d074;
extern undefined PTR_DAT_00b0d078;
extern undefined PTR_DAT_00b0d080;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa0328;
extern undefined PTR_FUN_00aae904;
extern undefined PTR_FUN_00aae914;
extern undefined PTR_FUN_00aae924;
extern undefined PTR_FUN_00aae944;
extern undefined PTR_FUN_00aae954;
extern undefined PTR_FUN_00aae964;
extern undefined PTR_FUN_00aae974;
extern undefined PTR_FUN_00aae984;
extern undefined PTR_FUN_00aae994;
extern undefined PTR_FUN_00aae9a4;
extern undefined PTR_FUN_00aae9e4;
extern undefined PTR_FUN_00aaea44;
extern undefined PTR_FUN_00aaeacc;
extern undefined PTR_FUN_00aaeb00;
extern undefined PTR_FUN_00aaeb0c;
extern undefined PTR_PTR_00a80700;
extern undefined PTR_PTR_00a9f7d0;
extern undefined PTR_PTR_00a9f7dc;
extern undefined PTR_s_arrayCreate_00b0d090;
extern undefined PTR_s_create_00b0d08c;
extern undefined PTR_s_define_00b0d084;
extern undefined PTR_s_enddef_00b0d088;
extern undefined PTR_s_namespace_00aae88e_2_00b0d094;
extern undefined PTR_s_setv3_00b0d07c;
extern undefined PTR_s_trace_00b0d068;
extern undefined PTR_s_version_00b0d060;
extern uint iRam00000000;

#pragma code_seg(".text$00676F00")
void  FUN_00676f00(int *param_1, int param_2, undefined4 param_3, undefined4 *param_4, undefined4 param_5)
{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  size_t sVar8;
  char local_29;
  int local_28;
  int local_24;
  int local_20;
  char *local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  undefined1 *local_4;
  
  local_28 = FUN_0046f860();
  if (local_28 < 1) {
    *param_1 = param_2;
    param_1[1] = param_2;
    return;
  }
  do {
    local_20 = local_28 >> 1;
    local_24 = param_2;
    FUN_00676060();
    pcVar1 = (char *)*param_4;
    puVar7 = (undefined1 *)0x0;
    local_18 = (undefined1 *)0x0;
    local_10 = (undefined1 *)0x0;
    pcVar2 = pcVar1;
    do {
      local_1c = pcVar2;
      pcVar2 = local_1c + 1;
    } while (*local_1c != '\0');
    sVar8 = (int)local_1c - (int)pcVar1;
    if (sVar8 + 1 == 0) {
      FUN_009dd1d0();
    }
    else {
      puVar7 = (undefined1 *)FUN_0090cf54();
      local_10 = puVar7 + sVar8 + 1;
      local_18 = puVar7;
    }
    puVar5 = puVar7;
    if (local_1c != pcVar1) {
      pvVar4 = _memmove(puVar7,pcVar1,sVar8);
      puVar5 = (undefined1 *)((int)pvVar4 + sVar8);
    }
    *puVar5 = 0;
    local_14 = puVar5;
    iVar3 = FUN_00497420();
    if (puVar7 != (undefined1 *)0x0) {
      FUN_0090cf63();
    }
    if (iVar3 < 0) {
      param_2 = *(int *)(local_24 + 0xc);
      if (param_2 == 0) {
        iVar3 = *(int *)(local_24 + 4);
        if (local_24 == *(int *)(iVar3 + 0xc)) {
          do {
            local_24 = iVar3;
            iVar3 = *(int *)(local_24 + 4);
          } while (local_24 == *(int *)(iVar3 + 0xc));
        }
        param_2 = local_24;
        if (*(int *)(local_24 + 0xc) != iVar3) {
          param_2 = iVar3;
        }
      }
      else {
        for (iVar3 = *(int *)(param_2 + 8); iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
          param_2 = iVar3;
        }
      }
      local_28 = local_28 + (-1 - local_20);
    }
    else {
      pcVar1 = (char *)*param_4;
      puVar7 = (undefined1 *)0x0;
      local_c = (undefined1 *)0x0;
      local_4 = (undefined1 *)0x0;
      pcVar2 = pcVar1;
      do {
        local_1c = pcVar2;
        pcVar2 = local_1c + 1;
      } while (*local_1c != '\0');
      sVar8 = (int)local_1c - (int)pcVar1;
      if (sVar8 + 1 == 0) {
        FUN_009dd1d0();
      }
      else {
        puVar7 = (undefined1 *)FUN_0090cf54();
        local_4 = puVar7 + sVar8 + 1;
        local_c = puVar7;
      }
      puVar5 = puVar7;
      if (local_1c != pcVar1) {
        pvVar4 = _memmove(puVar7,pcVar1,sVar8);
        puVar5 = (undefined1 *)((int)pvVar4 + sVar8);
      }
      *puVar5 = 0;
      local_8 = puVar5;
      iVar3 = FUN_006761d0(0);
      local_29 = iVar3 < 0;
      if (puVar7 != (undefined1 *)0x0) {
        FUN_0090cf63();
      }
      if (local_29 == '\0') {
        FUN_00676830(&local_1c,param_2);
        FUN_00676060(&param_2,local_28,&local_29);
        puVar6 = (undefined4 *)FUN_005d17c0();
        FUN_006769b0(&local_20,*puVar6);
        *param_1 = (int)local_1c;
        param_1[1] = local_20;
        return;
      }
      local_28 = local_20;
    }
    if (local_28 < 1) {
      *param_1 = param_2;
      param_1[1] = param_2;
      return;
    }
  } while( true );
}



#pragma code_seg(".text$006771C0")
void  FUN_006771c0(int *param_1)
{
  undefined1 local_1c [28];
  
  if ((param_1[1] - *param_1) / 0x14 != 2) {
    ((uint (*)())FUN_0067a250)(local_1c,"wrong number of arguments",0);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_1c,&DAT_00b024f4);
  }
  return;
}



#pragma code_seg(".text$00677261")
void __fastcall FUN_00677261(undefined4 param_1, int param_2)
{
  uint stack0x00000010;

  uint in_EAX;
  
  FUN_0040ebc0(param_2,(in_EAX & 0xffffff10) + param_2,param_1);
  FUN_0040ebc0(&DAT_00aa0424,&DAT_00aa0425,&stack0x00000010);
  return;
}



#pragma code_seg(".text$00677290")
undefined4 * __fastcall FUN_00677290(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00aae9e4;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00829bc0(100);
  return param_1;
}



#pragma code_seg(".text$006772C0")
undefined4 __fastcall FUN_006772c0(int param_1, int _edx, char *param_2)
{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  char **ppcVar8;
  char *local_18;
  undefined **local_14;
  int local_10 [3];
  undefined4 local_4;
  
  if (param_1 == 0x44) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 + -0x40;
  }
  FUN_004089b0(iVar4,0,0xffffffff,&param_2);
  pcVar2 = param_2;
  local_14 = &PTR_FUN_00a80810;
  local_4 = 0;
  iVar4 = *(int *)(param_1 + -0x4c) - *(int *)(param_1 + -0x50) >> 2;
  while( true ) {
    iVar4 = iVar4 + -1;
    pcVar3 = pcVar2;
    do {
      pcVar5 = pcVar3;
      pcVar3 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    FUN_0040ebc0(pcVar2,pcVar5,&param_2);
    iVar6 = FUN_006765d0(local_10);
    if (iVar6 != *(int *)(param_1 + -0x5c)) goto LAB_0067738c;
    if (iVar4 < 0) break;
    if (param_1 == 0x44) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(param_1 + -0x40);
    }
    iVar6 = *piVar7;
    local_18 = *(char **)(*(int *)(param_1 + -0x50) + iVar4 * 4);
    param_2 = (char *)(piVar7[1] - iVar6);
    ppcVar8 = &param_2;
    if (local_18 <= param_2) {
      ppcVar8 = &local_18;
    }
    FUN_00408a70(iVar6,*ppcVar8 + iVar6,&param_2);
  }
  if (iVar6 == *(int *)(param_1 + -0x5c)) {
    if (local_10[0] != 0) {
      FUN_0090cf63(local_10[0]);
    }
    return 0;
  }
LAB_0067738c:
  uVar1 = *(undefined4 *)(iVar6 + 0x1c);
  if (local_10[0] != 0) {
    FUN_0090cf63(local_10[0]);
  }
  return uVar1;
}



/* mac: nSCRes::cNamespaceCommand::Parse (mac 00776206, string) */
#pragma code_seg(".text$00677B10")
void __fastcall FUN_00677b10(int *param_1, int _edx, int *param_2, int param_3)
{
  int iVar1;
  undefined1 local_1c [28];
  
  if ((param_2[1] - *param_2) / 0x14 != 2) {
    ((uint (*)())FUN_0067a250)(local_1c,"Expected (one) namespace name");
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_1c,&DAT_00b024f4);
  }
  if (param_3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_3 + 4) + 8) + 4 + param_3;
  }
  (**(code **)(*param_1 + 0xc))(iVar1);
  (**(code **)(*(int *)(*(int *)(*(int *)(param_3 + 4) + 8) + 4 + param_3) + 0x1c))
            (*(undefined4 *)(*param_2 + 0x18));
  return;
}



/* mac: nSCRes::cCommandParser::SubstituteVariables (mac 003f8c94, string) */
#pragma code_seg(".text$00677B90")
void  FUN_00677b90(int param_1)
{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char **ppcVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 **ppuVar11;
  char *pcVar12;
  char *pcVar13;
  undefined1 *puVar14;
  char *pcVar15;
  int *piVar16;
  char *local_4c;
  char *local_48;
  char *pcStack_44;
  char *pcStack_40;
  int local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined **local_30;
  undefined1 *local_2c;
  undefined1 *local_28;
  undefined1 *local_24;
  undefined4 local_20;
  undefined1 auStack_1c [4];
  undefined1 *puStack_18;
  
  local_2c = (undefined1 *)FUN_0090cf54(8);
  iVar4 = param_1;
  ppuVar11 = (undefined1 **)(param_1 + 4);
  local_24 = local_2c + 8;
  *local_2c = 0;
  pcVar15 = (char *)0x0;
  local_30 = &PTR_FUN_00a80810;
  local_20 = 0;
  local_28 = local_2c;
  if (*(undefined1 **)(param_1 + 8) != *ppuVar11) {
    do {
      pcVar7 = *(char **)(iVar4 + 8);
      if (pcVar15 < pcVar7 + -(int)*ppuVar11) {
        for (pcVar12 = pcVar15 + (int)*ppuVar11; pcVar13 = pcVar7, pcVar12 != pcVar7;
            pcVar12 = pcVar12 + 1) {
          if (DAT_00b469a4 != DAT_00b469a8) {
            pcVar5 = DAT_00b469a4;
            do {
              pcVar13 = pcVar12;
              if (*pcVar12 == *pcVar5) goto LAB_00677c20;
              pcVar5 = pcVar5 + 1;
            } while (pcVar5 != DAT_00b469a8);
          }
        }
LAB_00677c20:
        if (pcVar13 == pcVar7) goto LAB_00677c2c;
        pcVar13 = pcVar13 + -(int)*ppuVar11;
      }
      else {
LAB_00677c2c:
        pcVar13 = (char *)0xffffffff;
      }
      piVar16 = (int *)(-(uint)(param_1 != 0) & (uint)ppuVar11);
      local_48 = pcVar13;
      local_4c = pcVar13 + -(int)pcVar15;
      if ((char *)(piVar16[1] - *piVar16) < pcVar15) {
        FUN_009dd0a0("basic_string");
      }
      iVar6 = *piVar16;
      pcStack_44 = (char *)((piVar16[1] - iVar6) - (int)pcVar15);
      ppcVar8 = &pcStack_44;
      if (pcVar13 + -(int)pcVar15 <= pcStack_44) {
        ppcVar8 = &local_4c;
      }
      FUN_004081d0(pcVar15 + iVar6,pcVar15 + (int)(*ppcVar8 + iVar6),&param_1);
      if (pcVar13 == (char *)0xffffffff) break;
      local_4c = pcVar13 + 1;
      if ((local_4c < (char *)(*(int *)(iVar4 + 8) - (int)*ppuVar11)) &&
         (local_4c[(int)*ppuVar11] == '{')) {
        local_48 = local_4c;
        local_4c = pcVar13 + 2;
      }
      pcVar15 = local_4c;
      if (local_4c < (char *)(*(int *)(iVar4 + 8) - (int)*ppuVar11)) {
        do {
          cVar1 = pcVar15[(int)*ppuVar11];
          iVar6 = _isalpha((int)cVar1);
          if ((((iVar6 == 0) && (iVar6 = _isdigit((int)cVar1), iVar6 == 0)) && (cVar1 != '_')) &&
             (cVar1 != ':')) break;
          pcVar15 = pcVar15 + 1;
        } while (pcVar15 < (char *)(*(int *)(iVar4 + 8) - (int)*ppuVar11));
        local_4c = pcVar15;
      }
      piVar16 = (int *)(-(uint)(param_1 != 0) & (uint)ppuVar11);
      iVar6 = *piVar16;
      pcVar15 = local_48 + 1;
      puVar14 = (undefined1 *)0x0;
      pcVar7 = (char *)(piVar16[1] - iVar6);
      pcStack_40 = local_4c + (-1 - (int)local_48);
      puStack_18 = (undefined1 *)0x0;
      if (pcVar7 < pcVar15) {
        FUN_009dd0a0("basic_string");
      }
      else {
        pcStack_44 = pcVar7 + -(int)pcVar15;
        ppcVar8 = &pcStack_44;
        if (local_4c + (-1 - (int)local_48) <= pcStack_44) {
          ppcVar8 = &pcStack_40;
        }
        pcVar7 = pcVar15 + (int)(*ppcVar8 + (iVar6 - (int)(pcVar15 + iVar6)));
        if (pcVar7 + 1 == (char *)0x0) {
          FUN_009dd1d0("basic_string");
        }
        else {
          puVar14 = (undefined1 *)FUN_0090cf54(pcVar7 + 1);
          puStack_18 = puVar14;
        }
        puVar9 = puVar14;
        if (0 < (int)pcVar7) {
          do {
            *puVar9 = puVar9[(int)(pcVar15 + iVar6) - (int)puVar14];
            puVar9 = puVar9 + 1;
            pcVar7 = pcVar7 + -1;
          } while (pcVar7 != (char *)0x0);
        }
        *puVar9 = 0;
      }
      pcStack_44 = (char *)(**(code **)(*(int *)(*(int *)(*(int *)(local_3c + 4) + 8) + 4 + local_3c
                                                ) + 0x30))(puVar14);
      iVar3 = DAT_00b46978;
      iVar6 = DAT_00b46974;
      if (pcStack_44 == (char *)0x0) {
        ((uint (*)())FUN_0067a250)(auStack_1c,"Unknown variable: \'%s\'",puVar14);
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(auStack_1c,&DAT_00b024f4);
      }
      pcVar15 = local_4c;
      if (local_48 == (char *)0x0) {
        if (local_4c == (char *)(*(int *)(iVar4 + 8) - (int)*ppuVar11)) goto LAB_00677f23;
LAB_00677e32:
        pcVar15 = local_4c;
        if (local_4c != (char *)(*(int *)(iVar4 + 8) - (int)*ppuVar11)) {
          if (iVar3 != iVar6) {
            uStack_34 = CONCAT31((*(uint*)((char*)&uStack_34+1)),local_4c[(int)*ppuVar11]);
            iVar10 = FUN_0044a4b0(iVar6,iVar3,uStack_34,&param_1);
            if ((iVar10 != iVar3) && (iVar10 - iVar6 != -1)) goto LAB_00677e77;
          }
          goto LAB_00677f23;
        }
LAB_00677e77:
        bVar2 = true;
        FUN_0040ebc0(&DAT_00aaea98,&DAT_00aaea99,&param_1);
        pcVar7 = pcStack_44;
      }
      else {
        if (DAT_00b46978 != DAT_00b46974) {
          uStack_38 = CONCAT31((*(uint*)((char*)&uStack_38+1)),local_48[(int)(*ppuVar11 + -1)]);
          iVar10 = FUN_0044a4b0(DAT_00b46974,DAT_00b46978,uStack_38,&param_1);
          pcVar15 = local_4c;
          if ((iVar10 != iVar3) && (iVar10 - iVar6 != -1)) goto LAB_00677e32;
        }
LAB_00677f23:
        bVar2 = false;
        pcVar7 = pcStack_44;
      }
      do {
        pcVar12 = pcVar7;
        pcVar7 = pcVar12 + 1;
      } while (*pcVar12 != '\0');
      FUN_0040ebc0(pcStack_44,pcVar12,&param_1);
      if (bVar2) {
        FUN_0040ebc0(&DAT_00a809f4,&DAT_00a809f5,&param_1);
      }
      if ((pcVar15 < (char *)(*(int *)(iVar4 + 8) - (int)*ppuVar11)) &&
         (pcVar15[(int)*ppuVar11] == '}')) {
        pcVar15 = pcVar15 + 1;
      }
      if (puStack_18 != (undefined1 *)0x0) {
        FUN_0090cf63(puStack_18);
      }
    } while (pcVar15 < (char *)(*(int *)(iVar4 + 8) - (int)*ppuVar11));
  }
  puVar14 = local_2c;
  if (&local_2c != ppuVar11) {
    FUN_00408a70(local_2c,local_28,&param_1);
  }
  if (puVar14 != (undefined1 *)0x0) {
    FUN_0090cf63(puVar14);
  }
  return;
}



#pragma code_seg(".text$00677F90")
void __fastcall FUN_00677f90(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  FUN_00676e50(param_1[8],param_1[9],(int)&uStack_4 + 3);
  if (param_1[8] != 0) {
    FUN_0090cf63(param_1[8]);
  }
  piVar1 = (int *)param_1[6];
  for (piVar2 = (int *)param_1[5]; piVar2 != piVar1; piVar2 = piVar2 + 5) {
    (**(code **)(*piVar2 + 0x70))(0);
  }
  if (param_1[5] != 0) {
    FUN_0090cf63(param_1[5]);
  }
  *param_1 = &PTR_FUN_00a80810;
  if (param_1[1] != 0) {
    FUN_0090cf63(param_1[1]);
  }
  return;
}



/* mac: nSCRes::cCommandParser::cMacroDefinition::SubstituteParams (mac 003f92a0, string) */
#pragma code_seg(".text$00678000")
void  FUN_00678000(int param_1, int *param_2)
{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  undefined1 **ppuVar14;
  int *piVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  char *pcVar19;
  bool bVar20;
  uint local_50;
  uint local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined **ppuStack_30;
  char *pcStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined **local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  undefined1 *local_10;
  undefined4 local_c;
  
  local_18 = (undefined1 *)FUN_0090cf54(8);
  iVar5 = param_1;
  ppuVar14 = (undefined1 **)(param_1 + 4);
  local_10 = local_18 + 8;
  *local_18 = 0;
  local_1c = &PTR_FUN_00a80810;
  local_c = 0;
  local_50 = 0;
  pcVar19 = PTR_DAT_00b0d058;
  local_14 = local_18;
  if (*(undefined1 **)(param_1 + 8) == *ppuVar14) {
LAB_0067842f:
    puVar6 = local_18;
    if (&local_18 != ppuVar14) {
      FUN_00408a70(local_18,local_14,&param_1);
    }
    if (puVar6 != (undefined1 *)0x0) {
      FUN_0090cf63(puVar6);
    }
    return;
  }
LAB_00678060:
  do {
    pcVar16 = pcVar19;
    pcVar19 = pcVar16 + 1;
  } while (*pcVar16 != '\0');
  pcVar19 = *(char **)(iVar5 + 8);
  if (local_50 < (uint)((int)pcVar19 - (int)*ppuVar14)) {
    for (pcVar17 = *ppuVar14 + local_50; pcVar18 = pcVar19, pcVar17 != pcVar19;
        pcVar17 = pcVar17 + 1) {
      if (PTR_DAT_00b0d058 != pcVar16) {
        pcVar7 = PTR_DAT_00b0d058;
        do {
          pcVar18 = pcVar17;
          if (*pcVar17 == *pcVar7) goto LAB_0067809e;
          pcVar7 = pcVar7 + 1;
        } while (pcVar7 != pcVar16);
      }
    }
LAB_0067809e:
    if (pcVar18 == pcVar19) goto LAB_006780a7;
    local_48 = (int)pcVar18 - (int)*ppuVar14;
  }
  else {
LAB_006780a7:
    local_48 = 0xffffffff;
  }
  piVar15 = (int *)(-(uint)(param_1 != 0) & (uint)ppuVar14);
  local_3c = local_48 - local_50;
  if ((uint)(piVar15[1] - *piVar15) < local_50) {
    FUN_009dd0a0("basic_string");
  }
  iVar8 = *piVar15;
  local_44 = (piVar15[1] - iVar8) - local_50;
  puVar10 = &local_44;
  if (local_48 - local_50 <= local_44) {
    puVar10 = &local_3c;
  }
  FUN_004081d0(iVar8 + local_50,*puVar10 + iVar8 + local_50,&param_1);
  if (local_48 != 0xffffffff) {
    uVar13 = local_48 + 1;
    local_50 = uVar13;
    if ((uVar13 < (uint)(*(int *)(iVar5 + 8) - (int)*ppuVar14)) && ((*ppuVar14)[uVar13] == '{')) {
      local_50 = local_48 + 2;
      local_48 = uVar13;
    }
    if (local_50 < (uint)(*(int *)(iVar5 + 8) - (int)*ppuVar14)) {
      do {
        cVar1 = (*ppuVar14)[local_50];
        iVar8 = _isalpha((int)cVar1);
        if ((((iVar8 == 0) && (iVar8 = _isdigit((int)cVar1), iVar8 == 0)) && (cVar1 != '_')) &&
           (cVar1 != ':')) break;
        local_50 = local_50 + 1;
      } while (local_50 < (uint)(*(int *)(iVar5 + 8) - (int)*ppuVar14));
    }
    piVar15 = (int *)(-(uint)(param_1 != 0) & (uint)ppuVar14);
    iVar8 = *piVar15;
    uVar13 = local_48 + 1;
    local_44 = (local_50 - local_48) - 1;
    uVar9 = piVar15[1] - iVar8;
    pcStack_2c = (char *)0x0;
    iStack_28 = 0;
    uStack_24 = 0;
    if (uVar9 < uVar13) {
      FUN_009dd0a0("basic_string");
    }
    else {
      local_3c = uVar9 - uVar13;
      puVar10 = &local_3c;
      if (local_44 <= local_3c) {
        puVar10 = &local_44;
      }
      FUN_00408420(iVar8 + uVar13,*puVar10 + iVar8 + uVar13,&param_1);
    }
    iVar4 = DAT_00b46978;
    iVar3 = DAT_00b46974;
    iVar8 = *(int *)(local_40 + 0x14);
    iVar12 = *(int *)(local_40 + 0x18) - iVar8;
    iVar2 = iVar12 >> 0x1f;
    ppuStack_30 = &PTR_FUN_00a80810;
    uStack_20 = 0;
    local_44 = 0;
    if (iVar12 / 0x14 + iVar2 == iVar2) {
LAB_00678405:
      ((uint (*)())FUN_0067a250)(&local_1c,"Unknown parameter: \'%s\'",pcStack_2c);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_1c,&DAT_00b024f4);
    }
    local_3c = iStack_28 - (int)pcStack_2c;
    uVar13 = iVar8 + 4;
    do {
      puVar11 = (undefined4 *)(-(uint)(iVar8 != 0) & uVar13);
      pcVar19 = (char *)*puVar11;
      if (local_3c == puVar11[1] - (int)pcVar19) {
        bVar20 = true;
        uVar9 = local_3c;
        pcVar16 = pcStack_2c;
        do {
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          bVar20 = *pcVar16 == *pcVar19;
          pcVar16 = pcVar16 + 1;
          pcVar19 = pcVar19 + 1;
        } while (bVar20);
        if (bVar20) goto LAB_0067828b;
      }
      local_44 = local_44 + 1;
      iVar8 = iVar8 + 0x14;
      uVar13 = uVar13 + 0x14;
      if ((uint)((*(int *)(local_40 + 0x18) - *(int *)(local_40 + 0x14)) / 0x14) <= local_44)
      goto LAB_00678405;
    } while( true );
  }
  goto LAB_0067842f;
LAB_0067828b:
  if (local_48 == 0) {
    if (local_50 != *(int *)(iVar5 + 8) - (int)*ppuVar14) {
LAB_00678300:
      if (local_50 == *(int *)(iVar5 + 8) - (int)*ppuVar14) {
LAB_00678338:
        bVar20 = true;
        FUN_0040ebc0(&DAT_00aaea98,&DAT_00aaea99,&param_1);
        goto LAB_00678355;
      }
      if (iVar4 != iVar3) {
        uStack_34 = CONCAT31((*(uint*)((char*)&uStack_34+1)),(*ppuVar14)[local_50]);
        iVar8 = FUN_0044a4b0(iVar3,iVar4,uStack_34,&param_1);
        if ((iVar8 != iVar4) && (iVar8 - iVar3 != -1)) goto LAB_00678338;
      }
    }
  }
  else if (DAT_00b46978 != DAT_00b46974) {
    uStack_38 = CONCAT31((*(uint*)((char*)&uStack_38+1)),(*ppuVar14)[local_48 - 1]);
    iVar8 = FUN_0044a4b0(DAT_00b46974,DAT_00b46978,uStack_38,&param_1);
    if ((iVar8 != iVar4) && (iVar8 - iVar3 != -1)) goto LAB_00678300;
  }
  bVar20 = false;
LAB_00678355:
  iVar8 = *param_2 + local_44 * 0x14;
  if (iVar8 == 0) {
    puVar11 = (undefined4 *)0x0;
  }
  else {
    puVar11 = (undefined4 *)(iVar8 + 4);
  }
  FUN_004081d0(*puVar11,puVar11[1],&param_1);
  if (bVar20) {
    FUN_0040ebc0(&DAT_00a809f4,&DAT_00a809f5,&param_1);
  }
  if ((local_50 < (uint)(*(int *)(iVar5 + 8) - (int)*ppuVar14)) && ((*ppuVar14)[local_50] == '}')) {
    local_50 = local_50 + 1;
  }
  ppuStack_30 = &PTR_FUN_00a80810;
  if (pcStack_2c != (char *)0x0) {
    FUN_0090cf63(pcStack_2c);
  }
  pcVar19 = PTR_DAT_00b0d058;
  if ((uint)(*(int *)(iVar5 + 8) - (int)*ppuVar14) <= local_50) goto LAB_0067842f;
  goto LAB_00678060;
}



/* mac: std::vector<std::vector<cRZString,std::allocator<cRZString>>,std::allocator<std::vector<cRZString,std::allocator<cRZString>>>>::push_back (mac 007785a0, calls) */
#pragma code_seg(".text$00678460")
void __fastcall FUN_00678460(uint *param_1, int _edx, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint local_8;
  int local_4;
  
  local_8 = (int)(param_1[1] - *param_1) / 0xc;
  puVar1 = &param_5;
  if (param_5 <= local_8) {
    puVar1 = &local_8;
  }
  local_4 = *puVar1 + local_8;
  if (local_4 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0090cf54(local_4 * 0xc);
  }
  uVar2 = local_8;
  for (uVar3 = *param_1; uVar3 != param_2; uVar3 = uVar3 + 0xc) {
    if (uVar2 != 0) {
      FUN_0051fe90(uVar3);
    }
    uVar2 = uVar2 + 0xc;
  }
  uVar3 = param_5;
  if (param_5 == 1) {
    if (uVar2 != 0) {
      FUN_0051fe90(param_3);
    }
    uVar2 = uVar2 + 0xc;
  }
  else {
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      if (uVar2 != 0) {
        FUN_0051fe90(param_3);
      }
      uVar2 = uVar2 + 0xc;
    }
  }
  if (param_6 == '\0') {
    uVar2 = FUN_006774e0(param_2,param_1[1],uVar2,&param_6);
  }
  FUN_00676e50(*param_1,param_1[1],&param_6);
  if (*param_1 != 0) {
    FUN_0090cf63(*param_1);
  }
  param_1[1] = uVar2;
  *param_1 = local_8;
  param_1[2] = local_8 + local_4 * 0xc;
  return;
}



#pragma code_seg(".text$00678650")
void __fastcall FUN_00678650(int *param_1, int _edx, int *param_2, undefined4 *param_3)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  int local_10;
  byte *local_c;
  int local_8;
  int *local_4;
  
  iVar5 = *param_1;
  local_4 = param_1;
  bVar8 = true;
  if (*(int *)(iVar5 + 4) != 0) {
    local_c = (byte *)*param_3;
    local_10 = param_3[1] - (int)local_c;
    iVar3 = *(int *)(iVar5 + 4);
    do {
      iVar5 = iVar3;
      local_8 = *(int *)(iVar5 + 0x14) - (int)*(byte **)(iVar5 + 0x10);
      piVar2 = &local_8;
      if (local_10 <= local_8) {
        piVar2 = &local_10;
      }
      iVar3 = *piVar2;
      bVar8 = false;
      uVar4 = 0;
      bVar9 = true;
      pbVar6 = local_c;
      pbVar7 = *(byte **)(iVar5 + 0x10);
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar8 = *pbVar6 < *pbVar7;
        bVar9 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar9);
      if (!bVar9) {
        uVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      }
      if (uVar4 == 0) {
        if (local_10 < local_8) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = (uint)(local_8 < local_10);
        }
      }
      bVar8 = (int)uVar4 < 0;
      if (bVar8) {
        iVar3 = *(int *)(iVar5 + 8);
      }
      else {
        iVar3 = *(int *)(iVar5 + 0xc);
      }
    } while (iVar3 != 0);
  }
  local_10 = iVar5;
  if (bVar8) {
    if (iVar5 == *(int *)(*param_1 + 8)) {
      piVar2 = (int *)FUN_00678590(&param_3,0,iVar5,param_3,0);
      *param_2 = *piVar2;
      *(undefined1 *)(param_2 + 1) = 1;
      return;
    }
    FUN_006809e0();
  }
  iVar3 = local_10;
  cVar1 = FUN_004b5ca0(local_10 + 0x10,param_3);
  if (cVar1 == '\0') {
    *param_2 = iVar3;
    *(undefined1 *)(param_2 + 1) = 0;
    return;
  }
  piVar2 = (int *)FUN_00678590(&param_3,0,iVar5,param_3,0);
  *param_2 = *piVar2;
  *(undefined1 *)(param_2 + 1) = 1;
  return;
}



/* mac: nSCRes::cDefineCommand::Parse (mac 007785e4, string) */
#pragma code_seg(".text$00678780")
void  FUN_00678780(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [28];
  
  iVar2 = param_2;
  if (*(int *)(param_2 + 0x68) != 0) {
    ((uint (*)())FUN_0067a250)(local_1c,"Can\'t nest definitions!");
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_1c,&DAT_00b024f4);
  }
  local_28 = (int *)0x0;
  local_24 = 0;
  local_20 = 0;
  ((uint (*)())FUN_0067a660)(&local_28,param_1,2);
  iVar3 = FUN_005e55e0(0x2c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = ((uint (__fastcall*)())FUN_00678860)();
  }
  *(int *)(iVar2 + 0x68) = iVar3;
  iVar1 = *param_1 + *local_28 * 0x14;
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(iVar1 + 4);
  }
  if (puVar4 != (undefined4 *)(iVar3 + 4)) {
    FUN_00408a70(*puVar4,puVar4[1],&param_2);
  }
  FUN_0067b3b0(*(int *)(iVar2 + 0x68) + 0x14,*param_1 + local_28[1] * 0x14);
  if (local_28 != (int *)0x0) {
    FUN_0090cf63(local_28);
  }
  return;
}



/* mac: nSCRes::cCommandParser::cMacroDefinition::cMacroDefinition (mac 00778246, fp) */
#pragma code_seg(".text$00678860")
undefined4 * __fastcall FUN_00678860(undefined4 *param_1)
{
  undefined1 *puVar1;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[1] = puVar1;
  param_1[2] = puVar1;
  param_1[3] = puVar1 + 8;
  *puVar1 = 0;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_00a80810;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return param_1;
}



#pragma code_seg(".text$006788B0")
undefined4 * __fastcall FUN_006788b0(undefined4 *param_1, int _edx, int param_2)
{
  undefined1 *puVar1;
  
  if (param_2 != 0) {
    param_1[1] = &DAT_00aaeb1c;
    param_1[0x27] = &DAT_00aaeb14;
    param_1[0x24] = &PTR_PTR_00a80700;
    param_1[0x26] = &PTR_PTR_00a9f7dc;
    *(undefined ***)(*(int *)(param_1[0x27] + 4) + 0x9c + (int)param_1) = &PTR_PTR_00a9f7d0;
  }
  *param_1 = &PTR_FUN_00aaeb0c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_FUN_00aaeb00;
  *(undefined ***)(*(int *)(param_1[1] + 8) + 4 + (int)param_1) = &PTR_FUN_00aaeacc;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x8c;
  *(int *)(*(int *)(param_1[1] + 8) + (int)param_1) = *(int *)(param_1[1] + 8) + -0x94;
  param_1[2] = 0;
  param_1[3] = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_00829bc0(100);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(0x28);
  param_1[0xf] = puVar1;
  param_1[0x10] = 0;
  *puVar1 = 0;
  *(undefined4 *)(param_1[0xf] + 4) = 0;
  *(undefined4 *)(param_1[0xf] + 8) = param_1[0xf];
  *(undefined4 *)(param_1[0xf] + 0xc) = param_1[0xf];
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x16] = puVar1;
  param_1[0x17] = puVar1;
  param_1[0x18] = puVar1 + 8;
  *puVar1 = 0;
  param_1[0x15] = &PTR_FUN_00a80810;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  FUN_00829bc0(100);
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  return param_1;
}



#pragma code_seg(".text$006788B9")
undefined4 * __fastcall FUN_006788b9(undefined4 *param_1)
{
  undefined1 *puVar1;
  undefined4 unaff_EBX;
  bool in_ZF;
  
  if (!in_ZF) {
    param_1[1] = &DAT_00aaeb1c;
    param_1[0x27] = &DAT_00aaeb14;
    param_1[0x24] = &PTR_PTR_00a80700;
    param_1[0x26] = &PTR_PTR_00a9f7dc;
    *(undefined ***)(*(int *)(param_1[0x27] + 4) + 0x9c + (int)param_1) = &PTR_PTR_00a9f7d0;
  }
  *param_1 = &PTR_FUN_00aaeb0c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_FUN_00aaeb00;
  *(undefined ***)(*(int *)(param_1[1] + 8) + 4 + (int)param_1) = &PTR_FUN_00aaeacc;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x8c;
  *(int *)(*(int *)(param_1[1] + 8) + (int)param_1) = *(int *)(param_1[1] + 8) + -0x94;
  param_1[2] = unaff_EBX;
  param_1[3] = 1;
  param_1[5] = unaff_EBX;
  param_1[6] = unaff_EBX;
  param_1[7] = unaff_EBX;
  param_1[8] = unaff_EBX;
  FUN_00829bc0(100);
  param_1[9] = unaff_EBX;
  param_1[10] = unaff_EBX;
  param_1[0xb] = unaff_EBX;
  param_1[0xc] = unaff_EBX;
  param_1[0xd] = unaff_EBX;
  param_1[0xe] = unaff_EBX;
  param_1[0xf] = unaff_EBX;
  puVar1 = (undefined1 *)FUN_0090cf54(0x28);
  param_1[0xf] = puVar1;
  param_1[0x10] = unaff_EBX;
  *puVar1 = (char)unaff_EBX;
  *(undefined4 *)(param_1[0xf] + 4) = unaff_EBX;
  *(undefined4 *)(param_1[0xf] + 8) = param_1[0xf];
  *(undefined4 *)(param_1[0xf] + 0xc) = param_1[0xf];
  param_1[0x12] = unaff_EBX;
  param_1[0x13] = unaff_EBX;
  param_1[0x14] = unaff_EBX;
  param_1[0x16] = unaff_EBX;
  param_1[0x17] = unaff_EBX;
  param_1[0x18] = unaff_EBX;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x16] = puVar1;
  param_1[0x17] = puVar1;
  param_1[0x18] = puVar1 + 8;
  *puVar1 = (char)unaff_EBX;
  param_1[0x15] = &PTR_FUN_00a80810;
  param_1[0x19] = unaff_EBX;
  param_1[0x1a] = unaff_EBX;
  param_1[0x1c] = unaff_EBX;
  param_1[0x1d] = unaff_EBX;
  param_1[0x1e] = unaff_EBX;
  param_1[0x1f] = unaff_EBX;
  FUN_00829bc0(100);
  param_1[0x20] = unaff_EBX;
  param_1[0x21] = unaff_EBX;
  param_1[0x22] = unaff_EBX;
  return param_1;
}



#pragma code_seg(".text$00678B00")
void  FUN_00678b00()
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_005e55e0(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00aae904;
  }
  FUN_00676db0(PTR_DAT_00b0d05c,puVar1);
  puVar1 = (undefined4 *)FUN_005e55e0(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00aae914;
  }
  FUN_00676db0(PTR_s_version_00b0d060,puVar1);
  puVar1 = (undefined4 *)FUN_005e55e0(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00aae924;
  }
  FUN_00676db0(PTR_DAT_00b0d064,puVar1);
  puVar1 = (undefined4 *)FUN_005e55e0(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00aae944;
  }
  FUN_00676db0(PTR_s_trace_00b0d068,puVar1);
  puVar1 = (undefined4 *)FUN_005e55e0(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00aae954;
  }
  FUN_00676db0(PTR_DAT_00b0d06c,puVar1);
  puVar1 = (undefined4 *)FUN_005e55e0(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00aae954;
  }
  FUN_00676db0(PTR_DAT_00b0d070,puVar1);
  puVar1 = (undefined4 *)FUN_005e55e0(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00aae954;
  }
  FUN_00676db0(PTR_DAT_00b0d074,puVar1);
  puVar1 = (undefined4 *)FUN_005e55e0(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00aae954;
  }
  FUN_00676db0(PTR_DAT_00b0d078,puVar1);
  puVar1 = (undefined4 *)FUN_005e55e0(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00aae954;
  }
  FUN_00676db0(PTR_s_setv3_00b0d07c,puVar1);
  puVar1 = (undefined4 *)FUN_005e55e0(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00aae964;
  }
  FUN_00676db0(PTR_DAT_00b0d080,puVar1);
  puVar1 = (undefined4 *)FUN_005e55e0(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00aae974;
  }
  FUN_00676db0(PTR_s_define_00b0d084,puVar1);
  puVar1 = (undefined4 *)FUN_005e55e0(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00aae984;
  }
  FUN_00676db0(PTR_s_enddef_00b0d088,puVar1);
  puVar1 = (undefined4 *)FUN_005e55e0(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00aae994;
  }
  FUN_00676db0(PTR_s_create_00b0d08c,puVar1);
  puVar1 = (undefined4 *)FUN_005e55e0(4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_00aae9a4;
  }
  FUN_00676db0(PTR_s_arrayCreate_00b0d090,puVar1);
  puVar1 = (undefined4 *)FUN_005e55e0(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00aae9e4;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    FUN_00829bc0(100);
    *puVar1 = &PTR_FUN_00aaea44;
    FUN_00676db0(PTR_s_namespace_00aae88e_2_00b0d094,puVar1);
    return;
  }
  FUN_00676db0(PTR_s_namespace_00aae88e_2_00b0d094,0);
  return;
}



#pragma code_seg(".text$00678D80")
int * __fastcall FUN_00678d80(int *param_1, int _edx, int *param_2, int param_3, undefined4 param_4)
{
  int iVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  undefined1 local_8 [8];
  
  iVar1 = *param_1;
  if (param_3 == *(int *)(iVar1 + 8)) {
    if (param_1[1] != 0) {
      cVar2 = FUN_004b5ca0(param_4,param_3 + 0x10);
      if (cVar2 != '\0') {
        FUN_00678590(param_2,param_3,param_3,param_4,0);
        return param_2;
      }
      cVar2 = FUN_004b5ca0(param_3 + 0x10,param_4);
      if (cVar2 == '\0') {
LAB_00678de9:
        *param_2 = param_3;
        return param_2;
      }
      FUN_005d17c0();
      if (param_3 == *param_1) {
        FUN_00678590(param_2,0,param_3,param_4,param_3);
        return param_2;
      }
      cVar2 = FUN_006763a0(param_4,param_3 + 0x10);
      if (cVar2 != '\0') {
        if (*(int *)(param_3 + 0xc) != 0) {
          FUN_00678590(param_2,param_3,param_3,param_4,0);
          return param_2;
        }
LAB_00678e49:
        FUN_00678590(param_2,0,param_3,param_4,param_3);
        return param_2;
      }
    }
  }
  else if (param_3 == iVar1) {
    iVar1 = *(int *)(iVar1 + 0xc);
    cVar2 = FUN_004b5ca0(iVar1 + 0x10,param_4);
    if (cVar2 != '\0') {
      FUN_00678590(param_2,0,iVar1,param_4,param_3);
      return param_2;
    }
  }
  else {
    FUN_006809e0();
    cVar2 = FUN_004b5ca0(param_4,param_3 + 0x10);
    if ((cVar2 != '\0') && (cVar3 = FUN_004b5ca0(param_3 + 0x10,param_4), cVar3 != '\0')) {
      if (*(int *)(param_3 + 0xc) != 0) {
        FUN_00678590(param_2,param_3,param_3,param_4,0);
        return param_2;
      }
      FUN_00678590(param_2,0,param_3,param_4,param_3);
      return param_2;
    }
    FUN_005d17c0();
    cVar3 = cVar2 == '\0';
    if (cVar2 == '\0') {
      cVar3 = FUN_004b5ca0(param_3 + 0x10,param_4);
      if (cVar3 == '\0') goto LAB_00678de9;
      if ((param_3 == *param_1) || (cVar4 = FUN_006763a0(param_4,param_3 + 0x10), cVar4 != '\0')) {
        if (*(int *)(param_3 + 0xc) != 0) {
          FUN_00678590(param_2,param_3,param_3,param_4,0);
          return param_2;
        }
        goto LAB_00678e49;
      }
    }
    if (cVar2 == cVar3) goto LAB_00678de9;
  }
  piVar5 = (int *)((uint (__fastcall*)())FUN_00678650)(local_8,param_4);
  *param_2 = *piVar5;
  return param_2;
}



#pragma code_seg(".text$00678FF0")
/* WARNING: Removing unreachable block (ram,0x0067905d) */ void __fastcall FUN_00678ff0(int param_1)
{
  int iVar1;
  uint uVar2;
  
  FUN_008eba60();
  uVar2 = 0;
  if (*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 2 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x80) + uVar2 * 4);
      if (iVar1 != 0) {
        ((uint (__fastcall*)())FUN_00677f90)();
        FUN_005e5620(iVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(param_1 + 0x84) - *(int *)(param_1 + 0x80) >> 2));
  }
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x80);
  return;
}



/* mac: nSCRes::cCommandParser::cMacroDefinition::AddCommand (mac 003f8a5e, string) */
#pragma code_seg(".text$00679080")
void __fastcall FUN_00679080(int param_1, int _edx, int *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  bool bVar5;
  undefined1 local_1c [28];
  
  if (*param_2 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*param_2 + 4);
  }
  if (puVar1[1] - (int)*puVar1 == 6) {
    iVar2 = 3;
    bVar5 = true;
    psVar3 = (short *)*puVar1;
    psVar4 = (short *)"define";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *psVar3 == *psVar4;
      psVar3 = psVar3 + 1;
      psVar4 = psVar4 + 1;
    } while (bVar5);
    if (bVar5) {
      ((uint (*)())FUN_0067a250)(local_1c,"Nested definitions not allowed");
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(local_1c,&DAT_00b024f4);
    }
  }
  iVar2 = *(int *)(param_1 + 0x24);
  if (iVar2 != *(int *)(param_1 + 0x28)) {
    if (iVar2 != 0) {
      FUN_0051fe90(param_2);
    }
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 0xc;
    return;
  }
  ((uint (__fastcall*)())FUN_00678460)(iVar2,param_2,&param_2,1,1);
  return;
}



/* mac: nSCRes::cCommandParser::ParseCommandArguments (mac 003f8f44, string) */
#pragma code_seg(".text$00679120")
void __fastcall FUN_00679120(int param_1, int _edx, int *param_2)
{
  uint stack0xffffffd0;

  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  uint uVar9;
  bool bVar10;
  int local_28;
  int local_24 [2];
  undefined1 local_1c [28];
  
  piVar1 = param_2;
  if (*(int *)(param_1 + 0x68) == 0) {
LAB_00679170:
    iVar6 = *param_2;
    iVar4 = param_2[1] - iVar6 >> 0x1f;
    uVar9 = 0;
    if ((param_2[1] - iVar6) / 0x14 + iVar4 != iVar4) {
      param_2 = (int *)0x0;
      do {
        ((uint (*)())FUN_00677b90)((int)param_2 + iVar6);
        param_2 = (int *)((int)param_2 + 0x14);
        iVar6 = *piVar1;
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)((piVar1[1] - iVar6) / 0x14));
    }
    iVar6 = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2) + -1;
    if (-1 < iVar6) {
      piVar5 = (int *)(*(int *)(param_1 + 0x30) + iVar6 * 4);
      do {
        if (*(int *)(*piVar5 + 0x14) != 0) {
          param_2 = *(int **)(*piVar1 + 4);
          iVar4 = FUN_006762f0(&param_2);
          if (iVar4 != 0) {
            (**(code **)(**(int **)(iVar4 + 8) + 4))
                      (piVar1,*(int *)(*(int *)(param_1 + 4) + 8) + 4 + param_1);
            cVar2 = ((uint (*)())FUN_00679e50)(piVar1);
            if (cVar2 == '\0') {
              return;
            }
            local_28 = 0;
            ((uint (__fastcall*)())FUN_0067a040)(&stack0xffffffd0,piVar1);
            ((uint (*)())FUN_0067a250)(local_24,"Unexpected switch: %s",
                         *(undefined4 *)(*piVar1 + 4 + iRam00000000 * 0x14));
                    /* WARNING: Subroutine does not return */
            __CxxThrowException_8(local_24,&DAT_00b024f4);
          }
        }
        iVar6 = iVar6 + -1;
        piVar5 = piVar5 + -1;
      } while (-1 < iVar6);
    }
    local_28 = *piVar1;
    iVar6 = *(int *)(local_28 + 4);
    param_2 = (int *)iVar6;
    iVar4 = FUN_006762f0(&param_2);
    if (iVar4 == 0) {
      ((uint (*)())FUN_0067a250)(local_1c,"Unknown command \'%s\'",*(undefined4 *)(local_28 + 4));
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(local_1c,&DAT_00b024f4);
    }
    param_2 = (int *)iVar6;
    iVar4 = FUN_006762f0(&param_2);
    if (iVar4 == 0) {
      local_28 = iVar6;
      local_24[0] = iVar4;
      iVar6 = FUN_006766f0(&local_28);
      piVar5 = (int *)(iVar6 + 4);
    }
    else {
      piVar5 = (int *)(iVar4 + 8);
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + *piVar5 * 4) + 4))
              (piVar1,*(int *)(*(int *)(param_1 + 4) + 8) + 4 + param_1);
    return;
  }
  if (*param_2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(*param_2 + 4);
  }
  if (puVar3[1] - (int)*puVar3 == 6) {
    iVar6 = 3;
    bVar10 = true;
    psVar7 = (short *)*puVar3;
    psVar8 = (short *)"enddef";
    do {
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      bVar10 = *psVar7 == *psVar8;
      psVar7 = psVar7 + 1;
      psVar8 = psVar8 + 1;
    } while (bVar10);
    if (bVar10) goto LAB_00679170;
  }
  ((uint (__fastcall*)())FUN_00679080)(param_2);
  return;
}



#pragma code_seg(".text$00679330")
/* WARNING: Removing unreachable block (ram,0x0067938e) */ void __fastcall FUN_00679330(int param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  ((uint (__fastcall*)())FUN_00678ff0)();
  FUN_008eba60();
  uVar2 = 0;
  if (*(int *)(param_1 + -0x70) - *(int *)(param_1 + -0x74) >> 2 != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + -0x74) + uVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(param_1 + -0x70) - *(int *)(param_1 + -0x74) >> 2));
  }
  *(undefined4 *)(param_1 + -0x70) = *(undefined4 *)(param_1 + -0x74);
  return;
}



#pragma code_seg(".text$006793B0")
/* WARNING: Removing unreachable block (ram,0x0067941e) */ void __fastcall FUN_006793b0(int param_1)
{
  int iVar1;
  undefined1 local_15 [5];
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + -0x8c) = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  FUN_00407fa0(&DAT_00a80bf0,&DAT_00a80bf0,local_15);
  iVar1 = local_10;
  if (&local_10 != (int *)(param_1 + -0x40)) {
    FUN_00408a70(local_10,local_c,local_15);
  }
  if (iVar1 != 0) {
    FUN_0090cf63(iVar1);
  }
  *(undefined4 *)(param_1 + -0x4c) = *(undefined4 *)(param_1 + -0x50);
  ((uint (__fastcall*)())FUN_00678ff0)();
  return;
}



#pragma code_seg(".text$00679450")
void  FUN_00679450(char *param_1)
{
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  int *piVar4;
  int *local_20;
  int *local_1c;
  undefined4 local_18;
  undefined **local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_20 = (int *)0x0;
  local_1c = (int *)0x0;
  local_18 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_00407fa0(param_1,pcVar3,&param_1);
  local_14 = &PTR_FUN_00a80810;
  local_4 = 0;
  FUN_0067b3b0(&local_20,&local_14);
  local_14 = &PTR_FUN_00a80810;
  if (local_10 != 0) {
    FUN_0090cf63(local_10);
  }
  if (local_20 != local_1c) {
    ((uint (__fastcall*)())FUN_00679120)(&local_20);
    piVar1 = local_1c;
    for (piVar4 = local_20; piVar4 != piVar1; piVar4 = piVar4 + 5) {
      (**(code **)(*piVar4 + 0x70))(0);
    }
  }
  if (local_20 != (int *)0x0) {
    FUN_0090cf63(local_20);
  }
  return;
}



#pragma code_seg(".text$00679530")
int __fastcall FUN_00679530(int *param_1, int _edx, undefined4 *param_2)
{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_18 [6];
  
  puVar1 = param_2;
  iVar3 = FUN_006763c0(param_2);
  param_2 = (undefined4 *)iVar3;
  if (iVar3 != *param_1) {
    cVar2 = FUN_004b5ca0(puVar1,iVar3 + 0x10);
    if (cVar2 == '\0') {
      return iVar3 + 0x1c;
    }
  }
  puVar4 = (undefined1 *)FUN_0090cf54(8);
  *puVar4 = 0;
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  FUN_00408420(*puVar1,puVar1[1],&param_2);
  local_18[3] = 0;
  local_18[4] = 0;
  local_18[5] = 0;
  FUN_00408420(puVar4,puVar4,&param_2);
  ((uint (__fastcall*)())FUN_00678d80)(&param_2,param_2,local_18);
  iVar3 = (int)param_2;
  if (local_18[3] != 0) {
    FUN_0090cf63(local_18[3]);
  }
  if (local_18[0] != 0) {
    FUN_0090cf63(local_18[0]);
  }
  FUN_0090cf63(puVar4);
  return iVar3 + 0x1c;
}



/* mac: nSCRes::cCreateCommand::Parse (mac 007790e2, string) */
#pragma code_seg(".text$00679650")
void  FUN_00679650(int *param_1, int param_2)
{
  uint stack0xffffff1c;

  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 local_a8 [28];
  undefined1 local_8c [28];
  undefined1 local_70 [28];
  int *local_54;
  int local_50;
  int local_48;
  int local_44 [3];
  uint local_38;
  undefined4 local_34;
  int *local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00a6f040;
  local_10 = ExceptionList;
  local_14 = &stack0xffffff1c;
  iVar2 = *param_1;
  if ((param_1[1] - iVar2) / 0x14 != 3) {
    ExceptionList = &local_10;
    local_14 = &stack0xffffff1c;
    ((uint (*)())FUN_0067a250)(local_a8,"wrong number of arguments");
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_a8,&DAT_00b024f4);
  }
  local_1c = iVar2 + 0x14;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  ExceptionList = &local_10;
  FUN_0067b3b0(&local_28,iVar2 + 0x28);
  uVar4 = *(undefined4 *)(iVar2 + 0x18);
  local_34 = uVar4;
  iVar2 = FUN_006762f0(&local_34);
  if (iVar2 != 0) {
    local_2c = uVar4;
    piVar3 = (int *)FUN_006767e0(&local_2c);
    iVar2 = *(int *)(*(int *)(param_2 + 0x80) + *piVar3 * 4);
    if ((*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x14)) / 0x14 != (local_24 - local_28) / 0x14) {
      ((uint (*)())FUN_0067a250)(local_8c,"Wrong number of arguments");
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(local_8c,&DAT_00b024f4);
    }
    local_8 = 0;
    local_18 = 0;
    while( true ) {
      local_54 = (int *)(iVar2 + 0x20);
      if ((uint)((*(int *)(iVar2 + 0x24) - *local_54) / 0xc) <= local_18) break;
      local_50 = *local_54;
      piVar3 = (int *)(local_50 + local_18 * 0xc);
      local_30 = piVar3;
      uVar4 = FUN_00423070();
      FUN_005eb9c0(uVar4);
      local_38 = 0;
      while( true ) {
        uVar1 = local_38;
        uVar5 = FUN_00423070();
        if (uVar5 <= uVar1) break;
        local_48 = *piVar3;
        FUN_00424380(uVar1 * 0x14 + local_48);
        ((uint (*)())FUN_00678000)(uVar1 * 0x14 + local_44[0],&local_28);
        local_38 = uVar1 + 1;
        piVar3 = local_30;
      }
      ((uint (__fastcall*)())FUN_00679120)(local_44);
      FUN_00419140();
      local_18 = local_18 + 1;
    }
    FUN_00419140();
    ExceptionList = local_10;
    return;
  }
  local_8 = 0xffffffff;
  ((uint (*)())FUN_0067a250)(local_70,"Unknown definition: \'%s\'",*(undefined4 *)(local_1c + 4));
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_70,&DAT_00b024f4);
}



#pragma code_seg(".text$0067983C")
void  FUN_0067983c()
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_EBP;
  
  piVar2 = (int *)FUN_00578390();
  iVar1 = *piVar2;
  uVar3 = (**(code **)**(undefined4 **)(unaff_EBP + -0x48))
                    (*(undefined4 *)(*(int *)(unaff_EBP + -0x18) + 4),
                     *(int *)(unaff_EBP + -0x14) + 1);
  piVar2 = (int *)(**(code **)(iVar1 + 0x6c))(piVar2,"%s in definition %s:%d",uVar3);
  uVar3 = (**(code **)(*piVar2 + 0x14))();
  ((uint (*)())FUN_0067a250)(unaff_EBP + -0xc0,uVar3);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0xc0,&DAT_00b024f4);
}



#pragma code_seg(".text$006798D0")
void  FUN_006798d0(int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *local_28;
  int *local_24;
  undefined4 local_20;
  undefined **local_1c;
  int local_18;
  
  iVar1 = *param_1;
  if ((param_1[1] - iVar1) / 0x14 == 3) {
    uVar5 = FUN_0067bc00(iVar1 + 0x28);
    local_28 = (int *)0x0;
    local_24 = (int *)0x0;
    local_20 = 0;
    FUN_00408480(PTR_s_create_00b0d08c);
    FUN_004522f0(&local_1c);
    local_1c = &PTR_FUN_00a80810;
    if (local_18 != 0) {
      FUN_0090cf63(local_18);
    }
    FUN_004522f0(iVar1 + 0x14);
    FUN_00408480(&DAT_00aaebb4);
    FUN_004522f0(&local_1c);
    local_1c = &PTR_FUN_00a80810;
    if (local_18 != 0) {
      FUN_0090cf63(local_18);
    }
    uVar6 = 0;
    piVar2 = local_28;
    piVar3 = local_24;
    if (uVar5 != 0) {
      do {
        (**(code **)(local_28[10] + 0x6c))(local_28 + 10,"%d %d",uVar6,uVar5);
        ((uint (__fastcall*)())FUN_00679120)(&local_28);
        uVar6 = uVar6 + 1;
        piVar2 = local_28;
        piVar3 = local_24;
      } while (uVar6 < uVar5);
    }
    for (; piVar4 = local_24, piVar2 != local_24; piVar2 = piVar2 + 5) {
      local_24 = piVar3;
      (**(code **)(*piVar2 + 0x70))(0);
      piVar3 = local_24;
      local_24 = piVar4;
    }
    if (local_28 != (int *)0x0) {
      local_24 = piVar3;
      FUN_0090cf63(local_28);
    }
    return;
  }
  ((uint (*)())FUN_0067a250)(&local_1c,"Wrong number of arguments");
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_1c,&DAT_00b024f4);
}



/* mac: nSCRes::cEvalCommand::Parse (mac 00778eba, fp) */
#pragma code_seg(".text$00679A20")
void  FUN_00679a20(int *param_1)
{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [28];
  
  if ((param_1[1] - *param_1) / 0x14 != 2) {
    ((uint (*)())FUN_0067a250)(local_1c,"Wrong number of arguments");
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_1c,&DAT_00b024f4);
  }
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  FUN_0067b3b0(&local_28,*param_1 + 0x14);
  ((uint (__fastcall*)())FUN_00679120)(&local_28);
  FUN_00419140();
  return;
}



#pragma code_seg(".text$00679AB0")
void __fastcall FUN_00679ab0(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_00aaeb0c;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_FUN_00aaeb00;
  *(undefined ***)(*(int *)(param_1[1] + 8) + 4 + (int)param_1) = &PTR_FUN_00aaeacc;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x8c;
  *(int *)(*(int *)(param_1[1] + 8) + (int)param_1) = *(int *)(param_1[1] + 8) + -0x94;
  ((uint (__fastcall*)())FUN_00679330)();
  if (param_1[0x20] != 0) {
    FUN_0090cf63(param_1[0x20]);
  }
  FUN_008eba60();
  if (param_1[0x1c] != 0) {
    FUN_0090cf63(param_1[0x1c]);
  }
  param_1[0x15] = &PTR_FUN_00a80810;
  if (param_1[0x16] != 0) {
    FUN_0090cf63(param_1[0x16]);
  }
  if (param_1[0x12] != 0) {
    FUN_0090cf63(param_1[0x12]);
  }
  piVar1 = param_1 + 0xf;
  if (param_1[0x10] != 0) {
    FUN_00676ea0(*(undefined4 *)(*piVar1 + 4));
    *(int *)(*piVar1 + 8) = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(int *)(*piVar1 + 0xc) = *piVar1;
    param_1[0x10] = 0;
  }
  if (*piVar1 != 0) {
    FUN_0090cf63(*piVar1);
  }
  if (param_1[0xc] != 0) {
    FUN_0090cf63(param_1[0xc]);
  }
  if (param_1[9] != 0) {
    FUN_0090cf63(param_1[9]);
  }
  FUN_008eba60();
  if (param_1[5] != 0) {
    FUN_0090cf63(param_1[5]);
  }
  return;
}



#pragma code_seg(".text$00679BD0")
void __fastcall FUN_00679bd0(int param_1, int _edx, char *param_2, char *param_3)
{
  char *pcVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int local_c [3];
  
  if (param_1 == 0x44) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(param_1 + -0x40);
  }
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  FUN_00408420(*puVar2,puVar2[1],&param_2);
  pcVar1 = param_2;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_0040ebc0(param_2,pcVar3,&param_2);
  ((uint (__fastcall*)())FUN_00679530)(local_c);
  pcVar1 = param_3;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_0044d3a0(param_3,pcVar3);
  if (local_c[0] != 0) {
    FUN_0090cf63(local_c[0]);
  }
  return;
}



#pragma code_seg(".text$00679C90")
undefined4 __fastcall FUN_00679c90(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00679ab0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: nSCRes::StrToDEnglish (mac 0041b6b8, fp) */
#pragma code_seg(".text$00679D00")
float10  FUN_00679d00(char *param_1, undefined4 *param_2)
{
  char *pcVar1;
  double dVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  float10 fVar6;
  
  fVar6 = (float10)FUN_00910991(param_1);
  dVar2 = (double)fVar6;
  if ((*param_1 != '+') && (*param_1 != '-')) goto LAB_00679d20;
  do {
    param_1 = param_1 + 1;
LAB_00679d20:
    iVar4 = _isdigit((int)*param_1);
  } while ((iVar4 != 0) || (cVar3 = *param_1, cVar3 == '.'));
  if ((cVar3 != 'E') && (cVar3 != 'e')) {
    *param_2 = param_1;
    return (float10)dVar2;
  }
  pcVar5 = param_1 + 1;
  if ((param_1[1] == '+') || (param_1[1] == '-')) {
    pcVar5 = param_1 + 2;
  }
  iVar4 = _isdigit((int)*pcVar5);
  if (iVar4 == 0) {
    *param_2 = pcVar5;
    return (float10)dVar2;
  }
  do {
    pcVar1 = pcVar5 + 1;
    pcVar5 = pcVar5 + 1;
    iVar4 = _isdigit((int)*pcVar1);
  } while (iVar4 != 0);
  *param_2 = pcVar5;
  return (float10)dVar2;
}



/* mac: (anonymous_namespace)::EvalPositiveConstant (mac 0041b72e, fp) */
#pragma code_seg(".text$00679DA0")
float10  FUN_00679da0(char *param_1)
{
  char *_Str;
  char *pcVar1;
  ulong uVar2;
  float10 fVar3;
  
  pcVar1 = param_1;
  _Str = *(char **)param_1;
  if ((*_Str == '0') && (_Str[1] == 'x')) {
    uVar2 = _strtoul(_Str,&param_1,0);
    fVar3 = (float10)(int)uVar2;
    if ((int)uVar2 < 0) {
      *(char **)pcVar1 = param_1;
      return fVar3 + (float10)4294967296.0;
    }
  }
  else {
    fVar3 = (float10)((uint (*)())FUN_00679d00)(_Str,&param_1);
  }
  *(char **)pcVar1 = param_1;
  return fVar3;
}



/* mac: nSCRes::UnhandledSwitchesArePresent (mac 0041b8a6, fp) */
#pragma code_seg(".text$00679E50")
undefined4  FUN_00679e50(int *param_1)
{
  int *piVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  piVar3 = param_1;
  iVar4 = *param_1;
  uVar5 = 1;
  if (1 < (uint)((param_1[1] - iVar4) / 0x14)) {
    iVar6 = 0x14;
    do {
      piVar1 = (int *)(iVar4 + 4 + iVar6);
      if (1 < (uint)(*(int *)(iVar4 + 8 + iVar6) - *piVar1)) {
        if (DAT_00b479c4 != DAT_00b479c0) {
          puVar2 = (undefined1 *)*piVar1;
          param_1 = (int *)CONCAT31((*(uint*)((char*)&param_1+1)),*puVar2);
          iVar4 = FUN_0044a4b0(DAT_00b479c0,DAT_00b479c4,param_1,&param_1);
          if ((iVar4 != DAT_00b479c4) && (iVar4 - DAT_00b479c0 != -1)) {
            iVar4 = _isalpha((int)(char)puVar2[1]);
            if (iVar4 != 0) {
              return 1;
            }
          }
        }
      }
      iVar4 = *piVar3;
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 0x14;
    } while (uVar5 < (uint)((piVar3[1] - iVar4) / 0x14));
  }
  return 0;
}



#pragma code_seg(".text$0067A040")
/* WARNING: Removing unreachable block (ram,0x0067a052) */ bool __fastcall FUN_0067a040(uint param_1, int _edx, int *param_2, int *param_3)
{
  int *piVar1;
  undefined1 *puVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint local_4;
  
  piVar5 = param_3;
  piVar4 = param_2;
  param_2[1] = *param_2;
  iVar6 = *param_3;
  uVar7 = 1;
  if (1 < (uint)((param_3[1] - iVar6) / 0x14)) {
    param_2 = (int *)0x14;
    local_4 = param_1;
    do {
      piVar1 = (int *)((int)param_2 + 4 + iVar6);
      if ((1 < (uint)(*(int *)((int)param_2 + 8 + iVar6) - *piVar1)) &&
         (DAT_00b479c4 != DAT_00b479c0)) {
        puVar2 = (undefined1 *)*piVar1;
        param_3 = (int *)CONCAT31((*(uint*)((char*)&param_3+1)),*puVar2);
        iVar6 = FUN_0044a4b0(DAT_00b479c0,DAT_00b479c4,param_3,&param_2);
        if ((iVar6 != DAT_00b479c4) &&
           ((iVar6 - DAT_00b479c0 != -1 && (iVar6 = _isalpha((int)(char)puVar2[1]), iVar6 != 0)))) {
          puVar3 = (uint *)piVar4[1];
          local_4 = uVar7;
          if (puVar3 == (uint *)piVar4[2]) {
            FUN_0051ca60(puVar3,&local_4,&param_2,1,1);
          }
          else {
            if (puVar3 != (uint *)0x0) {
              *puVar3 = uVar7;
            }
            piVar4[1] = piVar4[1] + 4;
          }
        }
      }
      param_2 = (int *)((int)param_2 + 0x14);
      iVar6 = *piVar5;
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)((piVar5[1] - iVar6) / 0x14));
  }
  return *piVar4 != piVar4[1];
}



/* mac: nSCRes::cParseError::cParseError (mac 0041bf46, fp) */
#pragma code_seg(".text$0067A180")
undefined4 *  FUN_0067a180(undefined4 *param_1, undefined4 param_2, char *param_3)
{
  uint stack0x00000010;

  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  char *pcVar5;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  *param_1 = &PTR_FUN_00aa0328;
  param_1[1] = param_2;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  puVar4 = (undefined1 *)FUN_0090cf54(8);
  puVar1[3] = puVar4;
  puVar1[4] = puVar4;
  puVar1[5] = puVar4 + 8;
  *puVar4 = 0;
  puVar1[2] = &PTR_FUN_00a80810;
  puVar1[6] = 0;
  __vsnprintf(&DAT_00b469b0,0x800,param_3,&stack0x00000010);
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  pcVar3 = &DAT_00b469b0;
  do {
    pcVar5 = pcVar3;
    pcVar3 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  FUN_00407fa0(&DAT_00b469b0,pcVar5,&param_1);
  iVar2 = local_10;
  if (&local_10 != puVar1 + 3) {
    FUN_00408a70(local_10,local_c,&param_1);
  }
  if (iVar2 != 0) {
    FUN_0090cf63(iVar2);
  }
  return puVar1;
}



/* mac: nSCRes::cParseError::cParseError (mac 0041bba2, fp) */
#pragma code_seg(".text$0067A250")
undefined4 *  FUN_0067a250(undefined4 *param_1, char *param_2)
{
  uint stack0x0000000c;

  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  char *pcVar5;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  *param_1 = &PTR_FUN_00aa0328;
  param_1[1] = 1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  puVar4 = (undefined1 *)FUN_0090cf54(8);
  puVar1[3] = puVar4;
  puVar1[4] = puVar4;
  puVar1[5] = puVar4 + 8;
  *puVar4 = 0;
  puVar1[2] = &PTR_FUN_00a80810;
  puVar1[6] = 0;
  __vsnprintf(&DAT_00b471b0,0x800,param_2,&stack0x0000000c);
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  pcVar3 = &DAT_00b471b0;
  do {
    pcVar5 = pcVar3;
    pcVar3 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  FUN_00407fa0(&DAT_00b471b0,pcVar5,&param_1);
  iVar2 = local_10;
  if (&local_10 != puVar1 + 3) {
    FUN_00408a70(local_10,local_c,&param_1);
  }
  if (iVar2 != 0) {
    FUN_0090cf63(iVar2);
  }
  return puVar1;
}



/* mac: nSCRes::CountArguments (mac 0041c012, fp) */
#pragma code_seg(".text$0067A320")
int  FUN_0067a320(int param_1)
{
  undefined1 uVar1;
  undefined1 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  uint local_40;
  int local_3c;
  undefined1 local_1c [28];
  
  iVar5 = param_1;
  iVar10 = *(int *)(param_1 + 8);
  iVar9 = *(int *)(param_1 + 4);
  uVar11 = 0;
  local_3c = 0;
  if (((uint)(iVar10 - iVar9) < (uint)(DAT_00b479dc - DAT_00b479d8)) ||
     (iVar6 = FUN_004426c0(iVar9,iVar10,DAT_00b479d8,(DAT_00b479dc - DAT_00b479d8) + DAT_00b479d8,
                           param_1), iVar6 == iVar10)) {
    local_40 = 0xffffffff;
  }
  else {
    local_40 = iVar6 - iVar9;
    if (local_40 == 0) {
      return 0;
    }
  }
  while( true ) {
    iVar10 = *(int *)(iVar5 + 8);
    iVar9 = *(int *)(iVar5 + 4);
    if (((uint)(iVar10 - iVar9) < uVar11) ||
       (iVar5 = FUN_005c6060(iVar9 + uVar11,iVar10,DAT_00b479e4,DAT_00b479e8,&param_1),
       iVar5 == iVar10)) {
      uVar11 = 0xffffffff;
    }
    else {
      uVar11 = iVar5 - iVar9;
    }
    iVar5 = param_1;
    iVar9 = DAT_00b47a00;
    iVar10 = DAT_00b479fc;
    if (local_40 <= uVar11) {
      return local_3c;
    }
    local_3c = local_3c + 1;
    if ((DAT_00b47a00 == DAT_00b479fc) ||
       (iVar6 = FUN_0044a4b0(DAT_00b479fc,DAT_00b47a00,
                             *(undefined1 *)(uVar11 + *(int *)(param_1 + 4)),&param_1),
       iVar6 == iVar9)) {
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = iVar6 - iVar10;
    }
    if (local_40 <= uVar7) break;
    uVar1 = *(undefined1 *)(uVar11 + *(int *)(iVar5 + 4));
    uVar2 = *(undefined1 *)(DAT_00b47a08 + uVar7);
    uVar7 = uVar11;
    do {
      iVar10 = *(int *)(param_1 + 8);
      iVar9 = *(int *)(param_1 + 4);
      if ((uVar11 + 1 < (uint)(iVar10 - iVar9)) &&
         (iVar5 = FUN_0044a4b0(uVar11 + 1 + iVar9,iVar10,uVar2,&param_1), iVar5 != iVar10)) {
        uVar11 = iVar5 - iVar9;
      }
      else {
        uVar11 = 0xffffffff;
      }
      iVar10 = *(int *)(param_1 + 8);
      iVar9 = *(int *)(param_1 + 4);
      if ((uVar7 + 1 < (uint)(iVar10 - iVar9)) &&
         (iVar5 = FUN_0044a4b0(iVar9 + uVar7 + 1,iVar10,uVar1,&param_1), iVar5 != iVar10)) {
        uVar7 = iVar5 - iVar9;
      }
      else {
        uVar7 = 0xffffffff;
      }
      if (local_40 <= uVar11) {
        ((uint (*)())FUN_0067a180)(local_1c,6,"Missing end bracket");
LAB_0067a655:
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(local_1c,&DAT_00b024f4);
      }
    } while (uVar7 < uVar11);
    uVar11 = uVar11 + 1;
LAB_0067a4b6:
    iVar5 = param_1;
    if (local_40 <= uVar11) {
      return local_3c;
    }
  }
  iVar10 = DAT_00b47a40 - (int)DAT_00b47a3c;
  do {
    iVar4 = DAT_00b47a54;
    iVar6 = DAT_00b47a50;
    pcVar3 = *(char **)(iVar5 + 8);
    iVar9 = *(int *)(iVar5 + 4);
    if (uVar11 < (uint)((int)pcVar3 - iVar9)) {
      pcVar12 = (char *)(uVar11 + iVar9);
      pcVar13 = pcVar3;
      if (pcVar12 != pcVar3) {
        do {
          if (DAT_00b47a3c != DAT_00b47a3c + iVar10) {
            pcVar8 = DAT_00b47a3c;
            do {
              pcVar13 = pcVar12;
              if (*pcVar12 == *pcVar8) goto LAB_0067a516;
              pcVar8 = pcVar8 + 1;
            } while (pcVar8 != DAT_00b47a3c + iVar10);
          }
          pcVar12 = pcVar12 + 1;
          pcVar13 = pcVar3;
        } while (pcVar12 != pcVar3);
      }
LAB_0067a516:
      if (pcVar13 == pcVar3) goto LAB_0067a51e;
      uVar11 = (int)pcVar13 - iVar9;
    }
    else {
LAB_0067a51e:
      uVar11 = 0xffffffff;
    }
    if (local_40 <= uVar11) {
      return local_3c;
    }
    if ((DAT_00b47a54 == DAT_00b47a50) ||
       (iVar9 = FUN_0044a4b0(DAT_00b47a50,DAT_00b47a54,
                             *(undefined1 *)(uVar11 + *(int *)(param_1 + 4)),&param_1),
       iVar9 == iVar4)) {
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = iVar9 - iVar6;
    }
    iVar5 = DAT_00b479f4;
    iVar9 = DAT_00b479f0;
    if (uVar7 < local_40) goto LAB_0067a4b6;
    if ((DAT_00b479f4 == DAT_00b479f0) ||
       (iVar6 = FUN_0044a4b0(DAT_00b479f0,DAT_00b479f4,
                             *(undefined1 *)(uVar11 + *(int *)(param_1 + 4)),&param_1),
       iVar6 == iVar5)) {
      uVar7 = 0xffffffff;
    }
    else {
      uVar7 = iVar6 - iVar9;
    }
    if (uVar7 < local_40) {
      iVar9 = *(int *)(param_1 + 8);
      iVar5 = *(int *)(param_1 + 4);
      if ((uVar11 + 1 < (uint)(iVar9 - iVar5)) &&
         (iVar6 = FUN_0044a4b0(uVar11 + 1 + iVar5,iVar9,*(undefined1 *)(uVar11 + iVar5),&param_1),
         iVar6 != iVar9)) {
        uVar11 = iVar6 - iVar5;
      }
      else {
        uVar11 = 0xffffffff;
      }
      if (local_40 <= uVar11) {
        ((uint (*)())FUN_0067a180)(local_1c,5,"Missing end quote");
        goto LAB_0067a655;
      }
    }
    uVar11 = uVar11 + 1;
    iVar5 = param_1;
  } while( true );
}



/* mac: nSCRes::FindNonSwitchIndices (mac 0041be46, string) */
#pragma code_seg(".text$0067A660")
/* WARNING: Removing unreachable block (ram,0x0067a674) */ void  FUN_0067a660(int *param_1, int *param_2, uint param_3)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined1 *local_20;
  undefined1 local_1c [28];
  
  piVar5 = param_2;
  param_1[1] = *param_1;
  iVar6 = *param_2;
  puVar8 = (undefined1 *)0x1;
  piVar7 = param_1;
  if (1 < (uint)((param_2[1] - iVar6) / 0x14)) {
    param_2 = (int *)&DAT_00000014;
    do {
      iVar4 = DAT_00b479d0;
      iVar3 = DAT_00b479cc;
      piVar1 = (int *)((int)param_2 + iVar6 + 4);
      if ((1 < (uint)(*(int *)((int)param_2 + iVar6 + 8) - *piVar1)) &&
         (piVar7 = param_1, DAT_00b479d0 != DAT_00b479cc)) {
        local_20 = (undefined1 *)*piVar1;
        iVar6 = FUN_0044a4b0(DAT_00b479cc,DAT_00b479d0,*local_20,&param_1);
        piVar7 = param_1;
        if ((iVar6 != iVar4) &&
           ((iVar6 - iVar3 != -1 &&
            (iVar6 = _isalpha((int)(char)local_20[1]), piVar7 = param_1, iVar6 != 0)))) break;
      }
      puVar2 = (undefined4 *)piVar7[1];
      local_20 = puVar8;
      if (puVar2 == (undefined4 *)piVar7[2]) {
        FUN_0051ca60(puVar2,&local_20,&param_1,1,1);
      }
      else {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = puVar8;
        }
        piVar7[1] = piVar7[1] + 4;
      }
      param_2 = param_2 + 5;
      iVar6 = *piVar5;
      puVar8 = puVar8 + 1;
    } while (puVar8 < (undefined1 *)((piVar5[1] - iVar6) / 0x14));
  }
  if ((uint)(piVar7[1] - *piVar7 >> 2) < param_3) {
    ((uint (*)())FUN_0067a250)(local_1c,"Expecting at least %d arguments",param_3);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_1c,&DAT_00b024f4);
  }
  return;
}


