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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_005004a0(int param_1, int _edx, float *param_2, float param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00500980(int param_1, int _edx, float *param_2, float param_3);
undefined4 __fastcall FUN_005017c0(int *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00502520(int *param_1, int _edx, int param_2, float *param_3, float *param_4, char param_5);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ bool __fastcall FUN_00502850(int param_1, int _edx, undefined4 param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined2 __fastcall FUN_00503030(int param_1, int _edx, float param_2);
void __fastcall FUN_00504590(int *param_1, int _edx, undefined4 param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00504980(int *param_1, int _edx, undefined4 param_2, float param_3);
undefined1 __fastcall FUN_00504af0(int *param_1, int _edx, float param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ float10  FUN_00504be0();
uint  FUN_00504c10(int *param_1);
void __fastcall FUN_00504cf0(undefined4 *param_1);
void __fastcall FUN_00504d90(undefined4 *param_1);
void __fastcall FUN_00504e30(int param_1);
void __fastcall FUN_00504e70(int param_1);
void __fastcall FUN_00504ef0(int param_1);
undefined4 * __fastcall FUN_00504f30(undefined4 *param_1);
void __fastcall FUN_00505190(int param_1, int _edx, int param_2);
void __fastcall FUN_005051c0(int *param_1, int _edx, int param_2);
void __fastcall FUN_00505290(undefined4 *param_1);
void __fastcall FUN_005052d0(undefined4 *param_1);
int * __fastcall FUN_00505370(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7);
undefined4 __fastcall FUN_00505410(int *param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00505553(undefined4 param_1, undefined4 param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_005055f0(int *param_1);
undefined4 __fastcall FUN_005056a0(int *param_1, int _edx, char param_2);
void __fastcall FUN_00505860(int *param_1);
undefined4 __fastcall FUN_005058a0(int param_1);
void __fastcall FUN_005059a0(int param_1);
void __fastcall FUN_005059b0(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ float10 __fastcall FUN_00505ab0(int *param_1);
void __fastcall FUN_00505b10(int *param_1, int _edx, undefined4 param_2);
uint FUN_00408480();
uint FUN_004334b0();
uint FUN_00464bd0();
uint FUN_004fa770();
uint FUN_004fb180();
uint FUN_004fc7b0();
uint FUN_004fc910();
uint FUN_004fcca0();
uint FUN_004fcef0();
uint FUN_004fd750();
uint FUN_004fd790();
uint FUN_004fd8a0();
uint FUN_004fdcf0();
uint FUN_004ff840();
uint FUN_004ffae0();
uint FUN_004ffd80();
uint FUN_005000b0();
uint FUN_00500680();
uint FUN_00500d50();
uint FUN_00502bc0();
uint FUN_00503b50();
uint FUN_00503cb0();
uint FUN_00504c70();
uint FUN_00504cb0();
uint FUN_00505330();
uint FUN_00508c50();
uint FUN_00513e60();
uint FUN_0051d970();
uint FUN_0052fae0();
uint FUN_00532190();
uint FUN_005d71f0();
uint FUN_005e55e0();
uint FUN_005ea080();
uint FUN_00662840();
uint FUN_006da8d0();
uint FUN_0090cf63();
uint FUN_00913ad3();
uint FUN_009f0090();
extern undefined DAT_00b09904;
extern undefined DAT_00b09a04;
extern undefined DAT_00b09a08;
extern undefined DAT_00b09a0c;
extern undefined DAT_00b21b00;
extern undefined DAT_00b21b0c;
extern undefined DAT_00b21c84;
extern undefined DAT_00b21d20;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d1c;
extern undefined DAT_00b43d3c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a949a0;
extern undefined PTR_FUN_00a949b8;
extern undefined PTR_FUN_00a94e80;
extern undefined PTR_FUN_00a94e90;
extern undefined PTR_FUN_00a94ea8;
extern undefined PTR_FUN_00a94f0c;
extern undefined PTR_FUN_00a94f28;
extern undefined PTR_FUN_00a94fb0;
extern undefined PTR_FUN_00a95390;
extern undefined PTR_FUN_00a9539c;
extern undefined _DAT_00b098f4;
extern undefined _DAT_00b0992c;
extern undefined _DAT_00b09930;
extern undefined _DAT_00b09934;
extern undefined _DAT_00b09964;
extern undefined _DAT_00b22740;
extern undefined _DAT_00b22744;

/* mac: cSC4Airplane::AI_TurnToVector (mac 00498728, calls) */
#pragma code_seg(".text$005004A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_005004a0(int param_1, int _edx, float *param_2, float param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  
  fVar1 = *param_2;
  fVar2 = param_2[2];
  fVar5 = _DAT_00b098f4 / SQRT(fVar1 * fVar1 + fVar2 * fVar2);
  fVar3 = *(float *)(param_1 + 0x58);
  fVar4 = *(float *)(param_1 + 0x60);
  fVar6 = _DAT_00b098f4 / SQRT(fVar3 * fVar3 + fVar4 * fVar4);
  fVar1 = fVar2 * fVar5 * fVar3 * fVar6 - fVar4 * fVar6 * fVar1 * fVar5;
  fVar7 = (float10)FUN_009f0090();
  if ((float10)_DAT_00b0992c < fVar7) {
    fVar2 = param_3 * *(float *)(param_1 + 0x308);
    fVar4 = fVar1 - *(float *)(param_1 + 500);
    fVar3 = -fVar2;
    if ((-fVar2 <= fVar4) && (fVar3 = fVar4, fVar2 < fVar4)) {
      fVar3 = fVar2;
    }
    *(float *)(param_1 + 500) = fVar3 + *(float *)(param_1 + 500);
  }
  if (*(int *)(param_1 + 0x1ec) < 2) {
    if (-0.2f <= fVar1) {
      if (0.2f < fVar1) {
        fVar1 = 0.2f;
      }
    }
    else {
      fVar1 = -0.2f;
    }
  }
  param_3 = param_3 * *(float *)(param_1 + 0x328);
  fVar2 = -param_3;
  fVar1 = fVar1 - *(float *)(param_1 + 0x1f8);
  if ((fVar2 <= fVar1) && (fVar2 = fVar1, param_3 < fVar1)) {
    fVar2 = param_3;
  }
  *(float *)(param_1 + 0x1f8) = fVar2 + *(float *)(param_1 + 0x1f8);
  if ((float10)_DAT_00b09930 <= fVar7) {
    return 0;
  }
  return 1;
}



#pragma code_seg(".text$00500980")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00500980(int param_1, int _edx, float *param_2, float param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float10 fVar9;
  
  fVar5 = *param_2 - *(float *)(param_1 + 0x40);
  fVar7 = param_2[1] - *(float *)(param_1 + 0x44);
  fVar8 = param_2[2] - *(float *)(param_1 + 0x48);
  fVar4 = _DAT_00b098f4 / SQRT(fVar5 * fVar5 + fVar8 * fVar8);
  fVar3 = SQRT(*(float *)(param_1 + 0x23c) * *(float *)(param_1 + 0x23c) +
               *(float *)(param_1 + 0x238) * *(float *)(param_1 + 0x238) +
               *(float *)(param_1 + 0x234) * *(float *)(param_1 + 0x234));
  fVar1 = *(float *)(param_1 + 0x58);
  fVar2 = *(float *)(param_1 + 0x60);
  fVar6 = _DAT_00b098f4 / SQRT(fVar1 * fVar1 + fVar2 * fVar2);
  fVar1 = fVar4 * fVar8 * fVar1 * fVar6 - fVar2 * fVar6 * fVar5 * fVar4;
  fVar9 = (float10)FUN_009f0090();
  if (-0.2 <= fVar1) {
    if (0.2 < fVar1) {
      fVar1 = 0.2;
    }
  }
  else {
    fVar1 = -0.2;
  }
  fVar4 = param_3 * *(float *)(param_1 + 0x328);
  fVar2 = -fVar4;
  fVar1 = fVar1 - *(float *)(param_1 + 0x1f8);
  if ((fVar2 <= fVar1) && (fVar2 = fVar1, fVar4 < fVar1)) {
    fVar2 = fVar4;
  }
  *(float *)(param_1 + 0x1f8) = fVar2 + *(float *)(param_1 + 0x1f8);
  fVar1 = SQRT(fVar7 * fVar7 + fVar5 * fVar5 + fVar8 * fVar8) * 0.02 - fVar3 * 0.1;
  if (fVar9 <= (float10)_DAT_00b09930 + (float10)_DAT_00b09930) {
    if (-0.2 <= fVar1) {
      if (0.03 < fVar1) {
        fVar1 = 0.03;
      }
    }
    else {
      fVar1 = -0.2;
    }
  }
  else {
    fVar1 = fVar3 * -0.002;
    if (-0.1 <= fVar1) {
      if (0.0 < fVar1) {
        fVar1 = 0.0;
      }
    }
    else {
      fVar1 = -0.1;
    }
  }
  fVar3 = param_3 * *(float *)(param_1 + 0x300);
  fVar2 = -fVar3;
  fVar1 = fVar1 - *(float *)(param_1 + 0x1fc);
  if ((fVar2 <= fVar1) && (fVar2 = fVar1, fVar3 < fVar1)) {
    fVar2 = fVar3;
  }
  *(float *)(param_1 + 0x1fc) = fVar2 + *(float *)(param_1 + 0x1fc);
  fVar1 = param_3 * *(float *)(param_1 + 0x308);
  fVar3 = -*(float *)(param_1 + 500);
  fVar2 = -fVar1;
  if ((-fVar1 <= fVar3) && (fVar2 = fVar3, fVar1 < fVar3)) {
    fVar2 = fVar1;
  }
  *(float *)(param_1 + 500) = fVar2 + *(float *)(param_1 + 500);
  fVar1 = param_3 * *(float *)(param_1 + 0x30c);
  fVar3 = -*(float *)(param_1 + 0x1f0);
  fVar2 = -fVar1;
  if ((-fVar1 <= fVar3) && (fVar2 = fVar3, fVar1 < fVar3)) {
    fVar2 = fVar1;
  }
  *(float *)(param_1 + 0x1f0) = fVar2 + *(float *)(param_1 + 0x1f0);
  fVar1 = param_3 * *(float *)(param_1 + 0x314);
  fVar3 = -*(float *)(param_1 + 0x200);
  fVar2 = -fVar1;
  if ((-fVar1 <= fVar3) && (fVar2 = fVar3, fVar1 < fVar3)) {
    fVar2 = fVar1;
  }
  *(float *)(param_1 + 0x200) = fVar2 + *(float *)(param_1 + 0x200);
  param_3 = param_3 * *(float *)(param_1 + 0x32c);
  fVar2 = -*(float *)(param_1 + 0x204);
  fVar1 = -param_3;
  if ((-param_3 <= fVar2) && (fVar1 = fVar2, param_3 < fVar2)) {
    *(float *)(param_1 + 0x204) = param_3 + *(float *)(param_1 + 0x204);
    return;
  }
  *(float *)(param_1 + 0x204) = fVar1 + *(float *)(param_1 + 0x204);
  return;
}



/* mac: cSC4Airplane::Init (mac 0049ab36, string) */
#pragma code_seg(".text$005017C0")
undefined4 __fastcall FUN_005017c0(int *param_1)
{
  uint stack0xffffffd0;
  uint stack0xffffffd4;
  uint stack0xffffffd8;
  uint stack0xffffffdc;

  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  int iVar7;
  int iStack_18;
  undefined1 auStack_14 [20];
  
  cVar1 = (**(code **)(param_1[1] + 0x14))();
  if (cVar1 == '\0') {
    FUN_004fa770();
    FUN_00408480("jetbomb");
    iVar7 = 1;
    (**(code **)(param_1[99] + 0x34))(auStack_14);
    if (iStack_18 != 0) {
      FUN_0090cf63(iStack_18);
    }
    FUN_004fcca0();
    FUN_004fc910();
    param_1[0x7b] = 3;
    iVar4 = param_1[0x17];
    (**(code **)(*param_1 + 0x38))(&DAT_00b09904);
    fVar6 = (float10)FUN_004ff840();
    param_1[0xa3] = (int)(float)fVar6;
    fVar6 = (float10)FUN_004ffae0();
    param_1[0xa4] = (int)(float)fVar6;
    fVar6 = (float10)FUN_004ffd80();
    param_1[0xa5] = (int)(float)fVar6;
    param_1[0x7b] = 0;
    (**(code **)(*param_1 + 0x38))(&stack0xffffffd4);
    if ((char)param_1[0xd2] == '\0') {
      param_1[0xd3] = param_1[0x10];
      param_1[0xd4] = param_1[0x11];
      param_1[0xd5] = param_1[0x12];
    }
    else {
      param_1[0x10] = param_1[0xd3];
      param_1[0x11] = param_1[0xd4];
      param_1[0x12] = param_1[0xd5];
    }
    FUN_00408480("fx_00_planepropstill");
    piVar2 = (int *)(**(code **)(*param_1 + 0xa8))(&stack0xffffffdc);
    piVar3 = (int *)param_1[0x82];
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
      param_1[0x82] = (int)piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))();
      }
    }
    if (iVar4 != 0) {
      FUN_0090cf63(iVar4);
    }
    if (param_1[0x82] == 0) {
      FUN_00408480("fx_00_fireplanepropstill");
      piVar2 = (int *)(**(code **)(*param_1 + 0xa8))(&stack0xffffffd8);
      piVar3 = (int *)param_1[0x82];
      if (piVar2 != piVar3) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
        param_1[0x82] = (int)piVar2;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 8))();
        }
      }
      if (iVar4 != 0) {
        FUN_0090cf63(iVar4);
      }
    }
    FUN_00408480("fx_00_planeprop");
    piVar2 = (int *)(**(code **)(*param_1 + 0xa8))(&stack0xffffffd8);
    piVar3 = (int *)param_1[0x83];
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
      param_1[0x83] = (int)piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))();
      }
    }
    FUN_0090cf63(&PTR_FUN_00a80810);
    if (param_1[0x83] == 0) {
      FUN_00408480("fx_00_fireplaneprop");
      piVar2 = (int *)(**(code **)(*param_1 + 0xa8))(&stack0xffffffd4);
      piVar3 = (int *)param_1[0x83];
      if (piVar2 != piVar3) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
        param_1[0x83] = (int)piVar2;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 8))();
        }
      }
      FUN_0090cf63(&PTR_FUN_00a80810);
    }
    param_1[0x86] = 0;
    param_1[0x87] = 0;
    param_1[0x88] = 0;
    cVar1 = (**(code **)(param_1[1] + 0x58))(0x4311);
    if (cVar1 == '\0') {
      FUN_00408480("fx_00_waterdrop");
      piVar2 = (int *)(**(code **)(*param_1 + 0xa8))(&stack0xffffffd0);
      piVar3 = (int *)param_1[0x85];
      if (piVar2 != piVar3) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))();
        }
        param_1[0x85] = (int)piVar2;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 8))();
        }
      }
    }
    else {
      FUN_00408480("fx_00_skywriting");
      piVar3 = (int *)(**(code **)(param_1[99] + 0xc))();
      if ((piVar3 != (int *)0x0) &&
         (piVar3 = (int *)(**(code **)(*piVar3 + 0x48))(), piVar3 != (int *)0x0)) {
        iVar4 = (**(code **)(*piVar3 + 0xc))();
        iVar5 = FUN_00662840(&stack0xffffffd0);
        if ((iVar5 != *(int *)(iVar4 + 0x18)) &&
           (((undefined4 *)(iVar5 + 0x24) != (undefined4 *)0x0 &&
            (piVar3 = *(int **)(iVar5 + 0x24), piVar3 != *(int **)(iVar5 + 0x28))))) {
          param_1[0x86] = *piVar3;
          param_1[0x87] = piVar3[1];
          param_1[0x88] = piVar3[2];
        }
      }
      param_1[0x89] = 0;
      piVar2 = DAT_00b43d1c;
      piVar3 = (int *)param_1[0x85];
      if (piVar3 != (int *)0x0) {
        param_1[0x85] = 0;
        (**(code **)(*piVar3 + 8))();
      }
      (**(code **)(*piVar2 + 0x1c))
                (*(undefined4 *)(&DAT_00b21b0c + param_1[0x89] * 0x14),param_1 + 0x85);
    }
    if (iVar7 != 0) {
      FUN_0090cf63(iVar7);
    }
    piVar2 = DAT_00b43d1c;
    piVar3 = (int *)param_1[0x84];
    if (piVar3 != (int *)0x0) {
      param_1[0x84] = 0;
      (**(code **)(*piVar3 + 8))();
    }
    (**(code **)(*piVar2 + 0x1c))("aircraftindicate",param_1 + 0x84);
    piVar3 = (int *)FUN_005e55e0(0xc);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      FUN_005ea080();
      *piVar3 = (int)&PTR_FUN_00a949b8;
      piVar3[1] = (int)&PTR_FUN_00a949a0;
    }
    piVar2 = (int *)param_1[0xd1];
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
      param_1[0xd1] = (int)piVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))();
      }
    }
    return 1;
  }
  return 1;
}



/* mac: cSC4Airplane::PickRunwayDirection (mac 00498ce4, fp) */
#pragma code_seg(".text$00502520")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00502520(int *param_1, int _edx, int param_2, float *param_3, float *param_4, char param_5)
{
  int iVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  float10 fVar13;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  undefined8 uStack_3c;
  float fStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  (**(code **)(**(uint**)&DAT_00b43cec + 0xb4))();
  uVar11 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  uStack_28 = 0;
  FUN_004fc7b0(param_2,&iStack_30);
  uVar10 = (iStack_2c - iStack_30) / 0xc;
  if (1 < (int)uVar10) {
    uVar7 = uVar10 & 0x80000001;
    bVar12 = uVar7 == 0;
    if ((int)uVar7 < 0) {
      bVar12 = (uVar7 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar12) {
      uStack_3c = 0;
      iStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      FUN_00464bd0(uVar10,&uStack_3c);
      iVar5 = iStack_2c - iStack_30 >> 0x1f;
      if ((iStack_2c - iStack_30) / 0xc + iVar5 != iVar5) {
        fStack_40 = 0.0;
        uStack_3c = uStack_3c & 0xffffffff00000000;
        param_2 = 0;
        do {
          pfVar9 = (float *)(param_2 + iStack_30);
          fStack_24 = pfVar9[3] - *pfVar9;
          fStack_1c = pfVar9[5] - pfVar9[2];
          fVar3 = _DAT_00b098f4 / SQRT(fStack_24 * fStack_24 + fStack_1c * fStack_1c);
          fStack_24 = fStack_24 * fVar3;
          fStack_20 = fVar3 * 0.0;
          fStack_1c = fStack_1c * fVar3;
          if (param_5 == '\0') {
            fStack_4c = (float)param_1[0xa3];
          }
          else {
            fStack_4c = (float)param_1[0xa4];
          }
          fVar13 = (float10)FUN_004fd790(pfVar9,&fStack_24);
          fStack_48 = (float)(fVar13 - (float10)fStack_4c);
          pfVar8 = &fStack_48;
          if ((float)(fVar13 - (float10)fStack_4c) <= 0.0) {
            pfVar8 = &fStack_40;
          }
          *(double *)(iStack_18 + uVar11 * 8) = (double)*pfVar8;
          if (param_5 == '\0') {
            fStack_44 = (float)param_1[0xa3];
          }
          else {
            fStack_44 = (float)param_1[0xa4];
          }
          fStack_c = -fStack_24;
          fStack_8 = -fStack_20;
          fStack_4 = -fStack_1c;
          fVar13 = (float10)FUN_004fd790(pfVar9 + 3,&fStack_c);
          fStack_48 = (float)(fVar13 - (float10)fStack_44);
          pfVar9 = &fStack_48;
          if ((float)(fVar13 - (float10)fStack_44) <= 0.0) {
            pfVar9 = (float *)&uStack_3c;
          }
          param_2 = param_2 + 0x18;
          *(double *)(iStack_18 + 8 + uVar11 * 8) = (double)*pfVar9;
          uVar11 = uVar11 + 2;
        } while (uVar11 < (uint)((iStack_2c - iStack_30) / 0xc));
      }
      iVar5 = iStack_18;
      uVar11 = FUN_00913ad3(uVar10,iStack_18);
      uVar10 = uVar11 + 1;
      if ((uVar11 & 1) != 0) {
        uVar10 = uVar11 - 1;
      }
      uVar7 = uVar11;
      if (param_5 == '\0') {
        uVar7 = uVar10;
        uVar10 = uVar11;
      }
      iVar1 = iStack_30 + uVar7 * 0xc;
      *param_3 = *(float *)(iStack_30 + uVar7 * 0xc);
      param_3[1] = *(float *)(iVar1 + 4);
      fVar3 = *(float *)(iVar1 + 8);
      param_3[2] = fVar3;
      piVar2 = (int *)(iStack_30 + uVar10 * 0xc);
      fVar6 = *(float *)(iStack_30 + uVar10 * 0xc) - *param_3;
      fVar4 = (float)piVar2[1] - param_3[1];
      uStack_3c = CONCAT44(fVar4,(float)uStack_3c);
      fStack_34 = (float)piVar2[2];
      param_4[1] = fVar4;
      fStack_34 = fStack_34 - fVar3;
      param_4[2] = fStack_34;
      *param_4 = fVar6;
      fVar3 = _DAT_00b098f4 / SQRT(fVar6 * fVar6 + fVar4 * fVar4 + fStack_34 * fStack_34);
      *param_4 = fVar6 * fVar3;
      param_4[1] = fVar4 * fVar3;
      param_4[2] = fStack_34 * fVar3;
      param_1[0xbc] = *piVar2;
      param_1[0xbd] = piVar2[1];
      param_1[0xbe] = piVar2[2];
      if (iVar5 != 0) {
        FUN_0090cf63(iVar5);
      }
      if (iStack_30 == 0) {
        return;
      }
      FUN_0090cf63(iStack_30);
      return;
    }
  }
  (**(code **)(*param_1 + 0x34))(0);
  if (fStack_34 != 0.0) {
    FUN_0090cf63(fStack_34);
  }
  return;
}



/* mac: cSC4Airplane::AI_TakeOff (mac 0049c90c, fp) */
#pragma code_seg(".text$00502850")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ bool __fastcall FUN_00502850(int param_1, int _edx, undefined4 param_2)
{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  float10 fVar8;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  switch(*(undefined4 *)(param_1 + 0x2a8)) {
  case 0:
    *(undefined4 *)(param_1 + 0x2ac) = 0;
    *(undefined4 *)(param_1 + 0x2fc) = 0;
    local_24 = DAT_00b21b00;
    local_1c = DAT_00b21b00;
    local_14 = DAT_00b21b00;
    local_20 = DAT_00b21b00;
    local_18 = DAT_00b21b00;
    local_10 = DAT_00b21b00;
    ((uint (__fastcall*)())FUN_00502520)((undefined4 *)(param_1 + 0x40),&local_24,&local_18,0);
    *(undefined4 *)(param_1 + 0x2b0) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x2b4) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(param_1 + 0x48);
    *(float *)(param_1 + 700) = local_24;
    *(float *)(param_1 + 0x2c0) = local_20;
    *(float *)(param_1 + 0x2c4) = local_1c;
    *(float *)(param_1 + 0x2d0) = local_10 * 200.0 + local_1c;
    *(float *)(param_1 + 0x2c8) = local_18 * 200.0 + local_24;
    *(float *)(param_1 + 0x2cc) = local_14 * 200.0 + local_20;
    *(undefined4 *)(param_1 + 0x2a8) = 1;
    break;
  case 1:
    pfVar2 = (float *)(param_1 + 700);
    fVar3 = *(float *)(param_1 + 700) - *(float *)(param_1 + 0x40);
    pfVar1 = (float *)(param_1 + 0x40);
    fVar5 = *(float *)(param_1 + 0x2c0) - *(float *)(param_1 + 0x44);
    fVar4 = *(float *)(param_1 + 0x2c4) - *(float *)(param_1 + 0x48);
    if (3.0 <= SQRT(fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4)) {
      local_24 = *(float *)(param_1 + 0x2c8) - *pfVar2;
      local_20 = *(float *)(param_1 + 0x2cc) - *(float *)(param_1 + 0x2c0);
      local_1c = *(float *)(param_1 + 0x2d0) - *(float *)(param_1 + 0x2c4);
      fVar3 = _DAT_00b098f4 / SQRT(local_24 * local_24 + local_20 * local_20 + local_1c * local_1c);
      local_24 = local_24 * fVar3;
      local_20 = local_20 * fVar3;
      local_1c = local_1c * fVar3;
      fVar8 = (float10)FUN_005d71f0(pfVar1,pfVar2,&local_24);
      if (fVar8 <= (float10)10.0) {
        ((uint (__fastcall*)())FUN_00500980)(pfVar2,param_2);
      }
      else {
        fVar6 = *(float *)(param_1 + 0x2c0) - *(float *)(param_1 + 0x44);
        fVar3 = *(float *)(param_1 + 0x2c4) - *(float *)(param_1 + 0x48);
        fVar4 = fVar6 * local_1c - fVar3 * local_20;
        fVar5 = fVar3 * local_24 - local_1c * (*pfVar2 - *pfVar1);
        fVar3 = local_20 * (*pfVar2 - *pfVar1) - fVar6 * local_24;
        local_8 = local_1c * fVar4 - fVar3 * local_24;
        local_4 = fVar5 * local_24 - local_20 * fVar4;
        local_18 = (local_20 * fVar3 - fVar5 * local_1c) + *pfVar1;
        local_14 = local_8 + *(float *)(param_1 + 0x44);
        local_10 = local_4 + *(float *)(param_1 + 0x48);
        ((uint (__fastcall*)())FUN_00500980)(&local_18,param_2);
      }
    }
    else {
      cVar7 = FUN_004fdcf0(param_2);
      if (cVar7 != '\0') {
        *(undefined4 *)(param_1 + 0x2a8) = 2;
      }
    }
    break;
  case 2:
    local_c = *(float *)(param_1 + 0x2c8) - *(float *)(param_1 + 700);
    local_8 = *(float *)(param_1 + 0x2cc) - *(float *)(param_1 + 0x2c0);
    local_4 = *(float *)(param_1 + 0x2d0) - *(float *)(param_1 + 0x2c4);
    cVar7 = ((uint (__fastcall*)())FUN_005004a0)(&local_c,param_2);
    if (cVar7 != '\0') {
      *(undefined4 *)(param_1 + 0x2a8) = 3;
    }
    break;
  case 3:
    local_c = *(float *)(param_1 + 0x2c8) - *(float *)(param_1 + 700);
    local_8 = *(float *)(param_1 + 0x2cc) - *(float *)(param_1 + 0x2c0);
    local_4 = *(float *)(param_1 + 0x2d0) - *(float *)(param_1 + 0x2c4);
    ((uint (__fastcall*)())FUN_005004a0)(&local_c,param_2);
    FUN_004fd8a0(*(float *)(param_1 + 0x44) + 100.0,0,param_2);
  }
  return *(int *)(param_1 + 0x1ec) == 3;
}



/* mac: cSC4Airplane::AI_Land (mac 0049bc86, fp) */
#pragma code_seg(".text$00503030")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined2 __fastcall FUN_00503030(int param_1, int _edx, float param_2)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar2 = param_2;
  switch(*(undefined4 *)(param_1 + 0x2ac)) {
  case 0:
    *(undefined4 *)(param_1 + 0x2a8) = 0;
    if (1 < *(int *)(param_1 + 0x1ec)) {
      *(undefined4 *)(param_1 + 0x2b0) = *(undefined4 *)(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x2b4) = *(undefined4 *)(param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(param_1 + 0x48);
      local_24 = DAT_00b21b00;
      local_18 = DAT_00b21b00;
      local_20 = DAT_00b21b00;
      local_14 = DAT_00b21b00;
      local_1c = DAT_00b21b00;
      local_10 = DAT_00b21b00;
      ((uint (__fastcall*)())FUN_00502520)(param_1 + 0x34c,&local_24,&local_18,1);
      FUN_005000b0(&local_24,&local_18);
      *(undefined4 *)(param_1 + 0x2ec) = 0;
      *(undefined4 *)(param_1 + 0x2fc) = 0;
      *(undefined4 *)(param_1 + 0x2ac) = 1;
      return 0;
    }
    goto LAB_00503964;
  case 1:
    fVar3 = *(float *)(param_1 + 0x2c8) - *(float *)(param_1 + 700);
    fVar5 = *(float *)(param_1 + 0x2cc) - *(float *)(param_1 + 0x2c0);
    fVar4 = *(float *)(param_1 + 0x2d0) - *(float *)(param_1 + 0x2c4);
    local_18 = *(float *)(param_1 + 700) - fVar3;
    local_14 = *(float *)(param_1 + 0x2c0) - fVar5;
    local_10 = *(float *)(param_1 + 0x2c4) - fVar4;
    local_24 = *(float *)(param_1 + 700) - *(float *)(param_1 + 0x2b0);
    local_20 = *(float *)(param_1 + 0x2c0) - *(float *)(param_1 + 0x2b4);
    local_1c = *(float *)(param_1 + 0x2c4) - *(float *)(param_1 + 0x2b8);
    local_30 = (*(float *)(param_1 + 700) - *(float *)(param_1 + 0x40)) * fVar3 +
               (*(float *)(param_1 + 0x2c0) - *(float *)(param_1 + 0x44)) * fVar5 +
               (*(float *)(param_1 + 0x2c4) - *(float *)(param_1 + 0x48)) * fVar4;
    if ((SQRT(local_24 * local_24 + local_20 * local_20 + local_1c * local_1c) < 200.0) ||
       (local_30 < 0.0)) {
      pfVar10 = &local_24;
      local_24 = local_18 - *(float *)(param_1 + 0x2b0);
      local_20 = local_14 - *(float *)(param_1 + 0x2b4);
      local_1c = local_10 - *(float *)(param_1 + 0x2b8);
    }
    else {
      pfVar10 = &local_18;
      local_18 = *(float *)(param_1 + 700) - *(float *)(param_1 + 0x2b0);
      local_14 = *(float *)(param_1 + 0x2c0) - *(float *)(param_1 + 0x2b4);
      local_10 = *(float *)(param_1 + 0x2c4) - *(float *)(param_1 + 0x2b8);
    }
    cVar8 = ((uint (__fastcall*)())FUN_005004a0)(pfVar10,param_2);
    FUN_004fd8a0(*(undefined4 *)(param_1 + 0x2c0),0,fVar2);
    if ((cVar8 != '\0') && (0.0 < local_30)) {
      *(undefined4 *)(param_1 + 0x2ac) = 2;
      *(undefined4 *)(param_1 + 0x2fc) = 0;
      return 0;
    }
    break;
  case 2:
    iVar9 = *(int *)(param_1 + 0x2ec);
    if (iVar9 == 3) {
      iVar11 = 0;
    }
    else {
      iVar11 = iVar9 + 1;
    }
    local_24 = *(float *)(param_1 + 700 + iVar9 * 0xc);
    local_c = *(float *)(param_1 + 700 + iVar9 * 0xc) - *(float *)(param_1 + 0x40);
    local_20 = *(float *)(param_1 + 0x2c0 + iVar9 * 0xc);
    pfVar10 = (float *)(param_1 + 700 + iVar9 * 0xc);
    local_1c = pfVar10[2];
    local_8 = pfVar10[1] - *(float *)(param_1 + 0x44);
    pfVar1 = (float *)(param_1 + 700 + iVar11 * 0xc);
    local_4 = pfVar10[2] - *(float *)(param_1 + 0x48);
    local_18 = *pfVar1 - *pfVar10;
    local_14 = pfVar1[1] - pfVar10[1];
    local_10 = pfVar1[2] - pfVar10[2];
    cVar8 = FUN_00500d50(&local_c,&local_24,&local_18,param_2);
    if (cVar8 != '\0') {
      *(int *)(param_1 + 0x2ec) = iVar11;
      *(undefined4 *)(param_1 + 0x2fc) = 0;
    }
    param_2 = *(float *)(param_1 + 0x2c0);
    local_30 = *(float *)(param_1 + 0x2d8);
    fVar13 = (float10)FUN_004fd750();
    local_2c = (float)fVar13;
    pfVar10 = &local_2c;
    if ((float10)param_2 <= fVar13) {
      pfVar10 = &param_2;
    }
    if ((float10)*pfVar10 <= extraout_ST1) {
      pfVar10 = &local_30;
    }
    iVar9 = FUN_004fd8a0(*pfVar10,0,fVar2);
    if (iVar9 == 0) {
      *(undefined4 *)(param_1 + 0x2ac) = 3;
      return 0;
    }
    break;
  case 3:
    iVar11 = *(int *)(param_1 + 0x2ec);
    iVar9 = 3;
    if (iVar11 != 0) {
      iVar9 = iVar11 + -1;
    }
    if (iVar11 == 3) {
      iVar12 = 0;
    }
    else {
      iVar12 = iVar11 + 1;
    }
    fVar2 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 700 + iVar9 * 0xc);
    pfVar10 = (float *)(param_1 + 700 + iVar9 * 0xc);
    fVar3 = *(float *)(param_1 + 0x48) - pfVar10[2];
    iVar9 = param_1 + iVar11 * 0xc;
    local_18 = *(float *)(iVar9 + 700) - *pfVar10;
    local_10 = *(float *)(iVar9 + 0x2c4) - pfVar10[2];
    local_34 = SQRT(fVar3 * fVar3 + fVar2 * fVar2) / SQRT(local_10 * local_10 + local_18 * local_18)
    ;
    if (0.0 <= local_34) {
      if (1.0 < local_34) {
        local_34 = 1.0;
      }
    }
    else {
      local_34 = 0.0;
    }
    local_2c = 1.0 - local_34;
    fVar13 = (float10)FUN_004fd750();
    fVar2 = param_2;
    local_28 = (float)fVar13;
    local_30 = (float)(extraout_ST1_00 - (float10)5.0);
    pfVar10 = &local_28;
    if ((float10)(float)(extraout_ST1_00 - (float10)5.0) <= fVar13) {
      pfVar10 = &local_30;
    }
    local_30 = *pfVar10;
    iVar9 = *(int *)(param_1 + 0x2ec);
    if (iVar9 < 3) {
      local_18 = *(float *)(param_1 + 700 + iVar9 * 0xc);
      local_24 = *(float *)(param_1 + 700 + iVar9 * 0xc) - *(float *)(param_1 + 0x40);
      local_14 = *(float *)(param_1 + 0x2c0 + iVar9 * 0xc);
      pfVar10 = (float *)(param_1 + 700 + iVar9 * 0xc);
      local_10 = pfVar10[2];
      local_20 = pfVar10[1] - *(float *)(param_1 + 0x44);
      pfVar1 = (float *)(param_1 + 700 + iVar12 * 0xc);
      local_1c = pfVar10[2] - *(float *)(param_1 + 0x48);
      local_c = *pfVar1 - *pfVar10;
      local_8 = pfVar1[1] - pfVar10[1];
      local_4 = pfVar1[2] - pfVar10[2];
      cVar8 = FUN_00500d50(&local_24,&local_18,&local_c,param_2);
      if (cVar8 != '\0') {
        *(int *)(param_1 + 0x2ec) = iVar12;
        *(undefined4 *)(param_1 + 0x2fc) = 0;
      }
      param_2 = *(float *)(param_1 + 0x2d8);
      pfVar10 = &local_30;
      if (local_30 <= param_2) {
        pfVar10 = &param_2;
      }
      FUN_004fd8a0(*pfVar10,1,fVar2);
    }
    else {
      local_c = *(float *)(param_1 + 0x2f0) - *(float *)(param_1 + 0x2e0);
      local_18 = *(float *)(param_1 + 700 + iVar9 * 0xc);
      iVar9 = param_1 + 700 + iVar9 * 0xc;
      local_14 = *(float *)(iVar9 + 4);
      local_8 = *(float *)(param_1 + 0x2f4) - *(float *)(param_1 + 0x2e4);
      local_10 = *(float *)(iVar9 + 8);
      local_4 = *(float *)(param_1 + 0x2f8) - *(float *)(param_1 + 0x2e8);
      FUN_00500680(&local_18,&local_c,param_2);
      FUN_004fd8a0(local_30,1,fVar2);
      if (0.0 < (*(float *)(param_1 + 0x2e0) - *(float *)(param_1 + 0x40)) *
                *(float *)(param_1 + 0x234) +
                (*(float *)(param_1 + 0x2e4) - *(float *)(param_1 + 0x44)) *
                *(float *)(param_1 + 0x238) +
                (*(float *)(param_1 + 0x2e8) - *(float *)(param_1 + 0x48)) *
                *(float *)(param_1 + 0x23c)) {
        fVar2 = (local_34 + local_34) - 1.0;
        if (0.0 <= fVar2) {
          if (1.0 < fVar2) {
            fVar2 = 1.0;
          }
        }
        else {
          fVar2 = 0.0;
        }
        fVar2 = fVar2 * param_2;
        if (0.0 <= fVar2) {
          if (1.0 < fVar2) {
            fVar2 = 1.0;
          }
        }
        else {
          fVar2 = 0.0;
        }
        fVar4 = 1.0 - fVar2;
        *(float *)(param_1 + 0x48) =
             (local_34 * *(float *)(param_1 + 0x2e8) + local_2c * *(float *)(param_1 + 0x2dc)) *
             fVar2 + fVar4 * *(float *)(param_1 + 0x48);
        *(float *)(param_1 + 0x40) =
             (local_34 * *(float *)(param_1 + 0x2e0) + local_2c * *(float *)(param_1 + 0x2d4)) *
             fVar2 + fVar4 * *(float *)(param_1 + 0x40);
        *(float *)(param_1 + 0x44) = fVar2 * local_30 + fVar4 * *(float *)(param_1 + 0x44);
        fVar7 = *(float *)(param_1 + 0x2f0) - *(float *)(param_1 + 0x2e0);
        fVar5 = *(float *)(param_1 + 0x2f4) - *(float *)(param_1 + 0x2e4);
        fVar3 = *(float *)(param_1 + 0x2f8) - *(float *)(param_1 + 0x2e8);
        fVar6 = _DAT_00b098f4 / SQRT(fVar5 * fVar5 + fVar3 * fVar3 + fVar7 * fVar7);
        *(float *)(param_1 + 0x60) = fVar2 * fVar3 * fVar6 + fVar4 * *(float *)(param_1 + 0x60);
        *(float *)(param_1 + 0x58) = fVar7 * fVar6 * fVar2 + fVar4 * *(float *)(param_1 + 0x58);
        *(float *)(param_1 + 0x5c) = fVar5 * fVar6 * fVar2 + fVar4 * *(float *)(param_1 + 0x5c);
        fVar2 = _DAT_00b098f4 /
                SQRT(*(float *)(param_1 + 0x60) * *(float *)(param_1 + 0x60) +
                     *(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x5c) +
                     *(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x58));
        *(float *)(param_1 + 0x58) = fVar2 * *(float *)(param_1 + 0x58);
        *(float *)(param_1 + 0x5c) = fVar2 * *(float *)(param_1 + 0x5c);
        *(float *)(param_1 + 0x60) = fVar2 * *(float *)(param_1 + 0x60);
        fVar2 = *(float *)(param_1 + 0x58);
        fVar3 = *(float *)(param_1 + 0x60);
        fVar5 = _DAT_00b098f4 / SQRT(fVar3 * fVar3 + fVar2 * fVar2);
        fVar4 = fVar2 * fVar5 * *(float *)(param_1 + 0x234) +
                fVar5 * 0.0 * *(float *)(param_1 + 0x238) +
                fVar3 * fVar5 * *(float *)(param_1 + 0x23c);
        *(float *)(param_1 + 0x234) = fVar2 * fVar5 * fVar4;
        *(float *)(param_1 + 0x23c) = fVar3 * fVar5 * fVar4;
      }
      if (((*(float *)(param_1 + 0x2f0) - *(float *)(param_1 + 0x40)) * *(float *)(param_1 + 0x234)
           + (*(float *)(param_1 + 0x2f4) - *(float *)(param_1 + 0x44)) *
             *(float *)(param_1 + 0x238) +
             (*(float *)(param_1 + 0x2f8) - *(float *)(param_1 + 0x48)) *
             *(float *)(param_1 + 0x23c) < 0.0) &&
         ((*(float *)(param_1 + 0x2e0) - *(float *)(param_1 + 0x40)) * *(float *)(param_1 + 0x234) +
          (*(float *)(param_1 + 0x2e4) - *(float *)(param_1 + 0x44)) * *(float *)(param_1 + 0x238) +
          (*(float *)(param_1 + 0x2e8) - *(float *)(param_1 + 0x48)) * *(float *)(param_1 + 0x23c) <
          0.0)) {
        *(undefined4 *)(param_1 + 0x2ac) = 0;
      }
    }
    if (1 < *(int *)(param_1 + 0x1ec)) {
      return 0;
    }
LAB_00503964:
    *(undefined4 *)(param_1 + 0x2ac) = 4;
    return 0;
  case 4:
    if (1 < *(int *)(param_1 + 0x1ec)) {
      FUN_004fcef0(1);
    }
    if (10.0 < SQRT(*(float *)(param_1 + 0x23c) * *(float *)(param_1 + 0x23c) +
                    *(float *)(param_1 + 0x238) * *(float *)(param_1 + 0x238) +
                    *(float *)(param_1 + 0x234) * *(float *)(param_1 + 0x234))) {
      FUN_004fdcf0(param_2);
      return 0;
    }
    fVar2 = *(float *)(param_1 + 0x34c) - *(float *)(param_1 + 0x40);
    fVar3 = *(float *)(param_1 + 0x350) - *(float *)(param_1 + 0x44);
    fVar4 = *(float *)(param_1 + 0x354) - *(float *)(param_1 + 0x48);
    if (5.0 <= SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2)) {
      local_24 = *(float *)(param_1 + 0x2f0) - *(float *)(param_1 + 0x2e0);
      local_20 = *(float *)(param_1 + 0x2f4) - *(float *)(param_1 + 0x2e4);
      local_1c = *(float *)(param_1 + 0x2f8) - *(float *)(param_1 + 0x2e8);
      fVar2 = _DAT_00b098f4 / SQRT(local_20 * local_20 + local_1c * local_1c + local_24 * local_24);
      local_24 = local_24 * fVar2;
      local_20 = local_20 * fVar2;
      local_30 = (*(float *)(param_1 + 0x350) - *(float *)(param_1 + 0x44)) * local_20 +
                 (*(float *)(param_1 + 0x354) - *(float *)(param_1 + 0x48)) * local_1c * fVar2 +
                 (*(float *)(param_1 + 0x34c) - *(float *)(param_1 + 0x40)) * local_24;
      if (10.0 < ABS(local_30)) {
        local_10 = local_1c * fVar2 * local_30;
        local_c = local_24 * local_30 + *(float *)(param_1 + 0x40);
        local_8 = local_20 * local_30 + *(float *)(param_1 + 0x44);
        local_4 = local_10 + *(float *)(param_1 + 0x48);
        ((uint (__fastcall*)())FUN_00500980)(&local_c,param_2);
        return 0;
      }
      ((uint (__fastcall*)())FUN_00500980)((float *)(param_1 + 0x34c),param_2);
    }
    else {
      cVar8 = FUN_004fdcf0(param_2);
      if (cVar8 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}



/* mac: cSC4Airplane::AI_PursueGoal (mac 0049d174, fp) */
#pragma code_seg(".text$00504590")
void __fastcall FUN_00504590(int *param_1, int _edx, undefined4 param_2)
{
  float *pfVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_ESI;
  float10 fVar7;
  
  uVar5 = (**(code **)(*param_1 + 0xec))();
  switch(uVar5) {
  default:
    (**(code **)(*param_1 + 0xd4))();
  case 0:
    if (1 < param_1[0x7b]) {
      (**(code **)(*param_1 + 0xd0))(0x32,0,0xbf800000,0,0,0,0);
      return;
    }
    if (param_1[0x7b] == 1) {
      FUN_004fdcf0(param_2);
    }
    piVar3 = DAT_00b43d08;
    if (param_1[0x7b] == 0) {
      (**(code **)(**(uint**)&DAT_00b43d08 + 0x14))(param_1 + 0x10);
      iVar6 = (**(code **)(*piVar3 + 0x14))(param_1 + 0xd3);
      if (unaff_ESI != iVar6) {
        fVar7 = (float10)(**(code **)(*param_1 + 0x80))();
        if (fVar7 == (float10)0.0) {
          param_1[0x10] = param_1[0xd3];
          param_1[0x11] = param_1[0xd4];
          param_1[0x12] = param_1[0xd5];
          fVar2 = (float)param_1[0x8f] * (float)param_1[0x8f] +
                  (float)param_1[0x8e] * (float)param_1[0x8e] +
                  (float)param_1[0x8d] * (float)param_1[0x8d];
          if (0.0 < fVar2) {
            fVar2 = 0.0 / SQRT(fVar2);
            param_1[0x8d] = (int)(fVar2 * (float)param_1[0x8d]);
            param_1[0x8e] = (int)(fVar2 * (float)param_1[0x8e]);
            param_1[0x8f] = (int)(fVar2 * (float)param_1[0x8f]);
          }
          (**(code **)(*param_1 + 0x84))(0x3f800000,DAT_00b21c84);
          return;
        }
        if (fVar7 == (float10)1.0) {
          (**(code **)(*param_1 + 0x84))(0,DAT_00b21c84);
        }
      }
    }
    break;
  case 0x32:
    if ((param_1[0xcd] != 4) && (param_1[0xcd] != 0)) {
      (**(code **)(*param_1 + 100))(6);
    }
    cVar4 = ((uint (__fastcall*)())FUN_00503030)(param_2);
    if (cVar4 != '\0') {
      (**(code **)(*param_1 + 100))(0);
      (**(code **)(*param_1 + 0xd4))();
      return;
    }
    break;
  case 0x33:
    pfVar1 = (float *)(param_1 + 0x13);
    FUN_004fb180(pfVar1);
    if ((((ABS(*pfVar1 - DAT_00b09a04) < 0.0001) &&
         (ABS((float)param_1[0x14] - DAT_00b09a08) < 0.0001)) &&
        (ABS((float)param_1[0x15] - DAT_00b09a0c) < 0.0001)) ||
       (cVar4 = FUN_00502bc0(pfVar1,param_2), cVar4 != '\0')) {
      (**(code **)(*param_1 + 0xd4))();
      return;
    }
    break;
  case 0x35:
    (**(code **)(*param_1 + 100))(5);
    if ((char)param_1[0x8a] == '\0') {
      *(undefined1 *)(param_1 + 0x8a) = 1;
      param_1[0x8b] = 0x40000000;
      param_1[0x8c] = param_1[0x8c] + -1;
    }
    if ((float)param_1[0x8b] < 0.0 != ((float)param_1[0x8b] == 0.0)) {
      *(undefined1 *)(param_1 + 0x8a) = 0;
      (**(code **)(*param_1 + 0xd4))();
      return;
    }
    break;
  case 0x39:
    cVar4 = FUN_00503b50(param_1 + 0xce,param_1 + 0x13);
    if (cVar4 == '\0') {
      if (0 < param_1[0x8c]) {
        (**(code **)(*param_1 + 0xd4))();
        (**(code **)(*param_1 + 100))(3);
        (**(code **)(*param_1 + 0xd0))(0x32,0,0xbf800000,0,0,0,0);
        (**(code **)(*param_1 + 0xd0))(0x35,0,0xbf800000,0,0,0,0);
        (**(code **)(*param_1 + 0xd0))(0x33,0,0xbf800000,0,0,0,0);
        return;
      }
    }
    else if (0 < param_1[0x8c]) {
      (**(code **)(*param_1 + 100))(3);
      (**(code **)(*param_1 + 0xd0))(0x35,0,0xbf800000,0,0,0,0);
      (**(code **)(*param_1 + 0xd0))(0x33,0,0xbf800000,0,0,0,0);
      return;
    }
    (**(code **)(*param_1 + 100))(4);
    (**(code **)(*param_1 + 0xd0))(0x32,0,0xbf800000,0,0,0,0);
    return;
  }
  return;
}



/* mac: cSC4Airplane::DoAnimationTick (mac 0049d56e, fp) */
#pragma code_seg(".text$00504980")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_00504980(int *param_1, int _edx, undefined4 param_2, float param_3)
{
  float fVar1;
  char cVar2;
  undefined2 extraout_var;
  uint3 uVar4;
  int iVar3;
  float fVar5;
  float local_4;
  
  local_4 = param_3 * 0.001;
  if ((char)param_1[0x7a] == '\0') {
    cVar2 = (**(code **)(**(uint**)&DAT_00b43d3c + 0x28))();
    fVar1 = _DAT_00b09964;
    if (cVar2 != '\0') {
      fVar1 = DAT_00b21d20;
    }
    local_4 = fVar1 * local_4;
  }
  if (0.2 < local_4) {
    local_4 = 0.2;
  }
  if (0.0 < (float)param_1[0x8b]) {
    param_1[0x8b] = (int)((float)param_1[0x8b] - local_4);
  }
  (**(code **)(*param_1 + 0x14c))(param_3);
  (**(code **)(*param_1 + 0x19c))(param_3);
  fVar5 = param_3;
  (**(code **)(*param_1 + 0x1b4))(param_3);
  fVar1 = (float)param_1[0x7f];
  uVar4 = (uint3)(CONCAT22(extraout_var,
                           (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == 0.0) << 0xe) >> 8);
  if ((fVar1 < 0.0 || (fVar1 == 0.0) != 0) || (param_1[0x7b] == 1)) {
    iVar3 = (uint)uVar4 << 8;
  }
  else {
    iVar3 = CONCAT31(uVar4,1);
  }
  (**(code **)(*param_1 + 0x134))(iVar3);
  (**(code **)(*param_1 + 0x138))(param_3);
  iVar3 = (**(code **)(*param_1 + 0xec))();
  if (iVar3 != 0x10) {
    ((uint (__fastcall*)())FUN_00504590)(fVar5);
    FUN_00503cb0(fVar5);
    (**(code **)(*param_1 + 0x1ac))();
    (**(code **)(*param_1 + 0x1a0))();
    (**(code **)(*param_1 + 400))(1,1);
  }
  if ((((char)param_1[0x8a] != '\0') &&
      ((float)param_1[0x8b] < 0.0 != ((float)param_1[0x8b] == 0.0))) &&
     (cVar2 = (**(code **)(param_1[1] + 0x58))(0x4303), cVar2 != '\0')) {
    *(undefined1 *)(param_1 + 0x8a) = 0;
  }
  (**(code **)(*param_1 + 0x200))();
  return 1;
}



/* mac: cSC4Airplane::DoPlayerDriveTick (mac 0049b7e8, fp) */
#pragma code_seg(".text$00504AF0")
undefined1 __fastcall FUN_00504af0(int *param_1, int _edx, float param_2)
{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  int iVar4;
  float unaff_EBX;
  float local_10;
  
  uVar3 = FUN_00508c50(param_2);
  local_10 = param_2 * 0.001;
  if (0.2 < local_10) {
    local_10 = 0.2;
  }
  fVar1 = (float)param_1[0x10];
  fVar2 = (float)param_1[0x12];
  FUN_00503cb0(local_10);
  (**(code **)(*param_1 + 0x1ac))();
  (**(code **)(*param_1 + 0x1a0))();
  (**(code **)(*param_1 + 400))(1,1);
  param_1[0x25] =
       (int)(SQRT(((float)param_1[0x10] - unaff_EBX) * ((float)param_1[0x10] - unaff_EBX) +
                  ((float)param_1[0x11] - local_10) * ((float)param_1[0x11] - local_10) +
                  ((float)param_1[0x12] - fVar1) * ((float)param_1[0x12] - fVar1)) / fVar2);
  iVar4 = (**(code **)(*param_1 + 0xe0))();
  if (iVar4 != 0) {
    (**(code **)(**(uint**)&DAT_00b43d0c + 0x44))(param_1[0x10],param_1[0x12],iVar4 + 0x26c,iVar4 + 0x270);
  }
  return uVar3;
}



#pragma code_seg(".text$00504BE0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ float10  FUN_00504be0()
{
  return (float10)_DAT_00b09934;
}



/* mac: cSC4Ambulance::Read (mac 0049d792, fp) */
#pragma code_seg(".text$00504C10")
uint  FUN_00504c10(int *param_1)
{
  int *piVar1;
  uint uVar2;
  short unaff_retaddr;
  
  piVar1 = param_1;
  uVar2 = (**(code **)(*param_1 + 0x1c))(&param_1);
  if (unaff_retaddr != 1) {
    return uVar2 & 0xffffff00;
  }
  uVar2 = FUN_0052fae0(piVar1);
  return uVar2;
}



#pragma code_seg(".text$00504CF0")
void __fastcall FUN_00504cf0(undefined4 *param_1)
{
  undefined1 local_11;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  local_10 = *param_1;
  local_c = param_1[1];
  local_4 = param_1[3];
  FUN_00504c70(local_10,local_c,param_1[2],local_4,param_1[4],param_1[5],param_1[6],param_1[7],
               &local_11);
  if (param_1[8] != 0) {
    FUN_006da8d0(param_1[3],param_1[7] + 4);
    if (param_1[8] != 0) {
      FUN_0090cf63(param_1[8]);
    }
  }
  return;
}



#pragma code_seg(".text$00504D90")
void __fastcall FUN_00504d90(undefined4 *param_1)
{
  undefined1 local_11;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  local_10 = *param_1;
  local_c = param_1[1];
  local_4 = param_1[3];
  FUN_00504cb0(local_10,local_c,param_1[2],local_4,param_1[4],param_1[5],param_1[6],param_1[7],
               &local_11);
  if (param_1[8] != 0) {
    FUN_006da8d0(param_1[3],param_1[7] + 4);
    if (param_1[8] != 0) {
      FUN_0090cf63(param_1[8]);
    }
  }
  return;
}



#pragma code_seg(".text$00504E30")
void __fastcall FUN_00504e30(int param_1)
{
  FUN_004334b0();
  ((uint (__fastcall*)())FUN_00504d90)();
  if (*(int **)(param_1 + 0x1f0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1f0) + 8))();
  }
  if (*(int **)(param_1 + 0x1ec) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1ec) + 8))();
  }
  FUN_00513e60();
  return;
}



#pragma code_seg(".text$00504E70")
void __fastcall FUN_00504e70(int param_1)
{
  int iVar1;
  
  ((uint (__fastcall*)())FUN_00504cf0)();
  iVar1 = *(int *)(param_1 + 0x25c);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))();
  }
  iVar1 = *(int *)(param_1 + 600);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))();
  }
  FUN_004334b0();
  ((uint (__fastcall*)())FUN_00504d90)();
  if (*(int **)(param_1 + 0x1f0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1f0) + 8))();
  }
  if (*(int **)(param_1 + 0x1ec) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1ec) + 8))();
  }
  FUN_00513e60();
  return;
}



#pragma code_seg(".text$00504EF0")
void __fastcall FUN_00504ef0(int param_1)
{
  int iVar1;
  
  if (*(int **)(param_1 + 0x2d4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2d4) + 8))();
  }
  iVar1 = *(int *)(param_1 + 0x2d0);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1) + 8))();
  }
  ((uint (__fastcall*)())FUN_00504e70)();
  return;
}



#pragma code_seg(".text$00504F30")
undefined4 * __fastcall FUN_00504f30(undefined4 *param_1)
{
  FUN_00532190();
  *param_1 = &PTR_FUN_00a94fb0;
  param_1[1] = &PTR_FUN_00a94f28;
  param_1[2] = &PTR_FUN_00a94f0c;
  param_1[3] = &PTR_FUN_00a94ea8;
  param_1[8] = &PTR_FUN_00a94e90;
  param_1[0xe] = &PTR_FUN_00a94e80;
  return param_1;
}



#pragma code_seg(".text$00505190")
void __fastcall FUN_00505190(int param_1, int _edx, int param_2)
{
  if (param_2 != 0) {
    if (*(byte *)(param_2 + -1) < 9) {
                    /* WARNING: Could not recover jumptable at 0x005051ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1 + 0x6c + (uint)*(byte *)(param_2 + -1) * 4) + 4))();
      return;
    }
    _free((void *)(param_2 + -4));
  }
  return;
}



#pragma code_seg(".text$005051C0")
void __fastcall FUN_005051c0(int *param_1, int _edx, int param_2)
{
  (**(code **)(*param_1 + 4))();
  if (param_2 != 0) {
    if (*(byte *)(param_2 + -1) < 9) {
      (**(code **)(*(int *)param_1[*(byte *)(param_2 + -1) + 0x1d] + 4))();
      (**(code **)(*param_1 + 8))();
      return;
    }
    _free((void *)(param_2 + -4));
  }
  (**(code **)(*param_1 + 8))();
  return;
}



#pragma code_seg(".text$00505290")
void __fastcall FUN_00505290(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = &PTR_FUN_00a95390;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0xffffffff;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}



#pragma code_seg(".text$005052D0")
void __fastcall FUN_005052d0(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = &PTR_FUN_00a9539c;
  param_1[10] = 0;
  return;
}



/* mac: cSC4AutomataManager::CreateAutomaton (mac 000baf00, vtable) */
#pragma code_seg(".text$00505370")
int * __fastcall FUN_00505370(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  int *piVar1;
  int unaff_retaddr;
  undefined4 uVar2;
  
  uVar2 = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 0xb8))(param_2,param_4,param_5,0,param_7);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x9c))(unaff_retaddr);
    (**(code **)(*piVar1 + 0x20))(uVar2);
    if (unaff_retaddr != 0) {
      (**(code **)(*piVar1 + 0x38))(unaff_retaddr);
    }
    (**(code **)(*param_1 + 0x1c))(piVar1);
    (**(code **)(*piVar1 + 8))();
  }
  return piVar1;
}



/* mac: cSC4AutomataManager::GetSourceBuildingCountForAutomataGroup (mac 000bfa30, fp) */
#pragma code_seg(".text$00505410")
undefined4 __fastcall FUN_00505410(int *param_1, int _edx, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  if ((int *)param_1[0x2a0] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1[0x2a0] + 0x18))(param_2);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x6c) != 0) {
        uVar2 = (**(code **)(*param_1 + 0x90))(*(int *)(iVar1 + 0x6c));
        return uVar2;
      }
      if (*(int *)(iVar1 + 0xc) != 0) {
        uVar2 = FUN_00505330();
        uVar2 = (**(code **)(*param_1 + 0x90))(uVar2);
        return uVar2;
      }
      uVar2 = (**(code **)(*param_1 + 0x90))(0);
      return uVar2;
    }
  }
  return 0;
}



#pragma code_seg(".text$00505553")
void __fastcall FUN_00505553(undefined4 param_1, undefined4 param_2)
{
  code *pcVar1;
  int in_EAX;
  
  *(byte *)(in_EAX + 0x4c200) = *(byte *)(in_EAX + 0x4c200) | (byte)((uint)param_2 >> 8);
  pcVar1 = (code*)swi(3);
  (*pcVar1)();
  return;
}



/* mac: cSC4Automaton::DoPlopJumpTick (mac 000bbc3c, const) */
#pragma code_seg(".text$005055F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 __fastcall FUN_005055f0(int *param_1)
{
  uint stack0xfffffff0;

  char cVar1;
  int iVar2;
  float unaff_retaddr;
  
  if ((_DAT_00b22744 & 1) == 0) {
    _DAT_00b22744 = _DAT_00b22744 | 1;
    _DAT_00b22740 = -5.5555563e-05;
  }
  cVar1 = (**(code **)(*param_1 + 0x7c))(1);
  if (cVar1 == '\0') {
    iVar2 = (**(code **)(*param_1 + 0xe0))();
    if (*(float *)(iVar2 + 0x28) <= unaff_retaddr * *(float *)(iVar2 + 0x2c) + (float)param_1[0x11])
    {
      *(float *)(iVar2 + 0x2c) = _DAT_00b22740 * unaff_retaddr + *(float *)(iVar2 + 0x2c);
    }
    (**(code **)(*param_1 + 0x40))(&stack0xfffffff0,0);
    return 1;
  }
  return 0;
}



/* mac: cSC4Automaton::HandlePlayerDriveCommand (mac 000bb18e, fp) */
#pragma code_seg(".text$005056A0")
undefined4 __fastcall FUN_005056a0(int *param_1, int _edx, char param_2)
{
  int iVar1;
  int unaff_retaddr;
  
  iVar1 = (**(code **)(*param_1 + 0xe4))(0x10);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_2 == '\0') {
    if (0.0 <= *(float *)(iVar1 + 0x7c + unaff_retaddr * 4)) {
      (**(code **)(*param_1 + 0x198))(0xf,unaff_retaddr);
    }
    *(undefined4 *)(iVar1 + 0x7c + unaff_retaddr * 4) = 0xbf800000;
  }
  else if (*(float *)(iVar1 + 0x7c + unaff_retaddr * 4) < 0.0) {
    *(undefined4 *)(iVar1 + 0x7c + unaff_retaddr * 4) = 0;
    (**(code **)(*param_1 + 0x198))(0xe,unaff_retaddr);
    return 1;
  }
  return 1;
}



#pragma code_seg(".text$00505860")
void __fastcall FUN_00505860(int *param_1)
{
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  uStack00000008 = 0;
  uStack00000004 = 6;
                    /* WARNING: Could not recover jumptable at 0x00505872. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x198))();
  return;
}



/* mac: cSC4Automaton::GetAnimOffsetByName (mac 000bbb98, fp) */
#pragma code_seg(".text$005058A0")
undefined4 __fastcall FUN_005058a0(int param_1)
{
  uint stack0xfffffff4;

  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 unaff_EDI;
  uint uVar7;
  
  uVar7 = 0;
  piVar2 = (int *)(**(code **)(*(int *)(param_1 + 0xc) + 0x24))(0xaa1dd396);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  piVar3 = (int *)(**(code **)(**(uint**)&DAT_00b43cec + 0xc0))();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x14))();
  iVar4 = (**(code **)(*piVar2 + 0x19c))();
  iVar5 = (**(code **)(*piVar2 + 0x10))();
  if (iVar5 != 0) {
    do {
      iVar5 = (**(code **)(*piVar3 + 0x18))(*(undefined4 *)(iVar4 + uVar7 * 4));
      if ((iVar5 != 0) && (cVar1 = FUN_0051d970(param_1,&stack0xfffffff4), cVar1 != '\0')) {
        return unaff_EDI;
      }
      uVar7 = uVar7 + 1;
      uVar6 = (**(code **)(*piVar2 + 0x10))();
    } while (uVar7 < uVar6);
  }
  return 0;
}



#pragma code_seg(".text$005059A0")
void __fastcall FUN_005059a0(int param_1)
{
                    /* WARNING: Could not recover jumptable at 0x005059a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x18c) + 0x28))();
  return;
}



#pragma code_seg(".text$005059B0")
void __fastcall FUN_005059b0(int param_1)
{
                    /* WARNING: Could not recover jumptable at 0x005059bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x18c) + 0x2c))();
  return;
}



#pragma code_seg(".text$00505AB0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ float10 __fastcall FUN_00505ab0(int *param_1)
{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x7c))(0x80);
  if (cVar1 == '\0') {
    return (float10)_DAT_00b09964;
  }
  if (0.0 < _DAT_00b09964) {
    return (float10)1.0;
  }
  return (float10)0.0;
}



#pragma code_seg(".text$00505B10")
void __fastcall FUN_00505b10(int *param_1, int _edx, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0xe0))();
  (**(code **)(iVar1 + 0x1bc))(uVar2);
  (**(code **)(*param_1 + 0x1b0))();
  (**(code **)(*param_1 + 0xdc))(unaff_retaddr,param_2);
  return;
}


