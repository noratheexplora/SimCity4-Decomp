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
/* WARNING: Removing unreachable block (ram,0x00a5843f) */ undefined4  FUN_00a58430();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a58690(char *param_1, char param_2, uint param_3);
undefined1 *  FUN_00a586c0(undefined1 *param_1, undefined4 param_2, uint param_3);
undefined1 *  FUN_00a58940(undefined1 *param_1, undefined4 param_2, uint param_3);
undefined4  FUN_00a58a50();
/* WARNING: Removing unreachable block (ram,0x00a58ad8) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined8 __fastcall FUN_00a58ab0(undefined4 param_1, undefined4 param_2);
void  FUN_00a58bb0(undefined4 *param_1, int param_2, ushort *param_3, int param_4, int param_5);
void  FUN_00a593f0(int param_1, undefined4 param_2, byte *param_3);
void  FUN_00a59690(int param_1, int param_2, byte *param_3);
undefined4  FUN_00a597c0(undefined1 *param_1);
undefined4  FUN_00a59820(undefined1 *param_1);
undefined4  FUN_00a59850(undefined1 *param_1);
undefined4  FUN_00a59880(undefined1 *param_1);
uint  FUN_00a598b0(byte *param_1, byte *param_2, int *param_3);
undefined4  FUN_00a59b20(undefined1 *param_1);
uint  FUN_00a59b60(byte *param_1, byte *param_2, int *param_3);
uint  FUN_00a59da0(char *param_1, char *param_2, uint param_3);
int  FUN_00a59de0(char *param_1, int param_2, char *param_3, undefined4 param_4, int param_5);
int  FUN_00a5a380(undefined1 *param_1, undefined4 param_2, int param_3);
void  FUN_00a5b540(int param_1, int param_2, uint param_3, uint param_4);
int  FUN_00a5b5e0(undefined1 *param_1, undefined4 param_2, int param_3, uint *param_4);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a5bcd0(int param_1, int param_2, double *param_3);
void  FUN_00a5bdf0(int param_1, int param_2, double *param_3, int *param_4, int param_5);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ float10  FUN_00a5bfc0(int *param_1, int param_2, int param_3, int param_4, int param_5, double *param_6, double *param_7);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ float10  FUN_00a5c670(int *param_1, int param_2, int param_3, int param_4, int param_5, double *param_6, double *param_7, double *param_8);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a5d570(int param_1, int param_2, int param_3, int param_4, double *param_5, int param_6, int param_7, int param_8);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ float10  FUN_00a5eaa0(int *param_1, int param_2, int param_3, int param_4, int param_5, int param_6);
float10  FUN_00a5f2e0(int *param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, double *param_7, undefined4 *param_8, int param_9);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a61390(int *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int  FUN_00a629a0(int param_1, int param_2, uint param_3, byte *param_4, ushort *param_5, uint param_6, float *param_7, int param_8, int param_9);
int  FUN_00a63ee0(undefined1 *param_1, undefined4 param_2, int param_3, uint *param_4);
void  FUN_00a640c0();
void  FUN_00a640c6();
void  FUN_00a640cc();
uint FUN_0090cd3d();
uint FUN_0090cd4a();
uint FUN_00a58910();
uint FUN_00a5a400();
uint FUN_00a5f700();
uint FUN_00a61830();
extern undefined DAT_00000030;
extern undefined DAT_0000004c;
extern undefined DAT_00b20400;
extern undefined DAT_00b20430;
extern undefined DAT_00b2043c;
extern undefined DAT_00b20440;
extern undefined DAT_00b20444;
extern undefined DAT_00b20448;
extern undefined DAT_00b2044c;
extern undefined DAT_00b20450;
extern undefined DAT_00b20454;
extern undefined DAT_00b20458;
extern undefined DAT_00b2045c;
extern undefined DAT_00b20460;
extern undefined DAT_00b20464;
extern undefined DAT_00b20468;
extern undefined DAT_00b20480;
extern undefined DAT_00b20488;
extern undefined DAT_00b20780;
extern undefined DAT_00baff80;
extern undefined DAT_00bb00a0;
extern undefined DAT_00bb00b8;
extern undefined DAT_00bb00c0;
extern undefined DAT_00bb0140;
extern undefined DAT_00bb0148;
extern undefined DAT_00bb0150;
extern undefined DAT_00bb02c0;
extern undefined DAT_00bb03c0;
extern undefined DAT_00bb03c8;
extern undefined DAT_00bb03d0;
extern undefined DAT_00bb0540;
extern undefined DAT_00bb0640;
extern undefined DAT_00bb0648;
extern undefined DAT_00bb0650;
extern undefined DAT_00bb0658;
extern undefined DAT_00bb06c0;
extern undefined DAT_00bb0740;
extern undefined DAT_00bb07c0;
extern undefined DAT_00bb07c8;
extern undefined DAT_00bb07d0;
extern undefined DAT_00bb07d8;
extern undefined DAT_00bb07e0;
extern undefined DAT_00bb07e8;
extern undefined DAT_00bb07f0;
extern undefined DAT_00bb07f8;
extern undefined DAT_00bb0800;
extern undefined DAT_00bb0808;
extern undefined DAT_00bb0810;
extern undefined DAT_00bb0818;
extern undefined DAT_00bb0820;
extern undefined DAT_00bb0828;
extern undefined DAT_00bb0830;
extern undefined DAT_00bb0838;
extern undefined DAT_00bb0840;
extern undefined DAT_00bb0848;
extern undefined DAT_00bb0850;
extern undefined DAT_00bb0858;
extern undefined DAT_00bb0860;
extern undefined DAT_00bb0868;
extern undefined DAT_00bb0870;
extern undefined DAT_00bb0878;
extern undefined DAT_00bb0880;
extern undefined DAT_00bb0888;
extern undefined DAT_00bb0890;
extern undefined DAT_00bb0898;
extern undefined DAT_00bb08a0;
extern undefined DAT_00bb08a8;
extern undefined DAT_00bb08b0;
extern undefined DAT_00bb08b8;
extern undefined DAT_00bb08c0;
extern undefined DAT_00bb08c8;
extern undefined DAT_00bb08d0;
extern undefined DAT_00bb08d8;
extern undefined DAT_00bb08e0;
extern undefined DAT_00bb08e8;
extern undefined DAT_00bb08f0;
extern undefined DAT_00bb08f8;
extern undefined DAT_00bb0900;
extern undefined DAT_00bb0908;
extern undefined DAT_00bb0910;
extern undefined DAT_00bb0918;
extern undefined DAT_00bb0920;
extern undefined DAT_00bb0928;
extern undefined DAT_00bb0930;
extern undefined DAT_00bb0938;
extern undefined DAT_00bb0940;
extern undefined DAT_00bb0948;
extern undefined DAT_00bb0950;
extern undefined DAT_00bb0958;
extern undefined DAT_00bb0960;
extern undefined DAT_00bb0968;
extern undefined DAT_00bb0970;
extern undefined DAT_00bb0978;
extern undefined DAT_00bb0980;
extern undefined DAT_00bb0988;
extern undefined DAT_00bb0990;
extern undefined DAT_00bb0998;
extern undefined DAT_00bb09a0;
extern undefined DAT_00bb09a8;
extern undefined DAT_00bb09b0;
extern undefined DAT_00bb09b8;
extern undefined DAT_00bb0fc0;
extern undefined DAT_00bb0fc8;
extern undefined DAT_00bb0fd0;
extern undefined DAT_00bb0fd8;
extern undefined DAT_00bb0fe0;
extern undefined DAT_00bb0fe8;
extern undefined DAT_00bb0ff0;
extern undefined DAT_00bb0ff8;
extern undefined DAT_00bb1000;
extern undefined DAT_00bb1008;
extern undefined DAT_00bb1010;
extern undefined DAT_00bb1018;
extern undefined DAT_00bb1020;
extern undefined DAT_00bb1028;
extern undefined DAT_00bb1030;
extern undefined DAT_00bb1038;
extern undefined DAT_00bb1040;
extern undefined DAT_00bb1048;
extern undefined DAT_00bb1050;
extern undefined DAT_00bb1058;
extern undefined DAT_00bb1060;
extern undefined DAT_00bb1068;
extern undefined DAT_00bb1070;
extern undefined DAT_00bb1078;
extern undefined DAT_00bb1080;
extern undefined DAT_00bb1088;
extern undefined DAT_00bb1090;
extern undefined DAT_00bb1098;
extern undefined DAT_00bb10a0;
extern undefined DAT_00bb10a8;
extern undefined DAT_00bb10b0;
extern undefined DAT_00bb10b8;
extern undefined DAT_00bb10c0;
extern undefined DAT_00bb10c8;
extern undefined DAT_00bb10d0;
extern undefined DAT_00bb10d8;
extern undefined DAT_00bb10e0;
extern undefined DAT_00bb10e8;
extern undefined DAT_00bb10f0;
extern undefined DAT_00bb10f8;
extern undefined DAT_00bb1100;
extern undefined DAT_00bb1108;
extern undefined DAT_00bb1110;
extern undefined DAT_00bb1118;
extern undefined DAT_00bb1120;
extern undefined DAT_00bb1128;
extern undefined DAT_00bb1130;
extern undefined DAT_00bb1138;
extern undefined DAT_00bb1140;
extern undefined DAT_00bb1148;
extern undefined DAT_00bb1150;
extern undefined DAT_00bb1158;
extern undefined DAT_00bb1160;
extern undefined DAT_00bb1168;
extern undefined DAT_00bb1170;
extern undefined DAT_00bb1178;
extern undefined DAT_00bb1180;
extern undefined DAT_00bb1188;
extern undefined DAT_00bb1190;
extern undefined DAT_00bb1198;
extern undefined DAT_00bb11a0;
extern undefined DAT_00bb11a8;
extern undefined DAT_00bb11b0;
extern undefined DAT_00bb11b8;
extern undefined DAT_00bb17c0;
extern undefined DAT_00bb17c8;
extern undefined DAT_00bb17d0;
extern undefined DAT_00bb17d8;
extern undefined DAT_00bb17e0;
extern undefined DAT_00bb17e8;
extern undefined DAT_00bb17f0;
extern undefined DAT_00bb17f8;
extern undefined DAT_00bb1800;
extern undefined DAT_00bb1808;
extern undefined DAT_00bb1810;
extern undefined DAT_00bb1818;
extern undefined DAT_00bb1820;
extern undefined DAT_00bb1828;
extern undefined DAT_00bb1830;
extern undefined DAT_00bb1838;
extern undefined DAT_00bb1840;
extern undefined DAT_00bb1848;
extern undefined DAT_00bb1850;
extern undefined DAT_00bb1858;
extern undefined DAT_00bb1860;
extern undefined DAT_00bb1868;
extern undefined DAT_00bb1870;
extern undefined DAT_00bb1878;
extern undefined DAT_00bb1880;
extern undefined DAT_00bb1888;
extern undefined DAT_00bb1890;
extern undefined DAT_00bb1898;
extern undefined DAT_00bb18a0;
extern undefined DAT_00bb18a8;
extern undefined DAT_00bb18b0;
extern undefined DAT_00bb18b8;
extern undefined DAT_00bb18c0;
extern undefined DAT_00bb18c8;
extern undefined DAT_00bb18d0;
extern undefined DAT_00bb18d8;
extern undefined DAT_00bb18e0;
extern undefined DAT_00bb18e8;
extern undefined DAT_00bb18f0;
extern undefined DAT_00bb18f8;
extern undefined DAT_00bb1900;
extern undefined DAT_00bb1908;
extern undefined DAT_00bb1910;
extern undefined DAT_00bb1918;
extern undefined DAT_00bb1920;
extern undefined DAT_00bb1928;
extern undefined DAT_00bb1930;
extern undefined DAT_00bb1938;
extern undefined DAT_00bb1940;
extern undefined DAT_00bb1948;
extern undefined DAT_00bb1950;
extern undefined DAT_00bb1958;
extern undefined DAT_00bb1960;
extern undefined DAT_00bb1968;
extern undefined DAT_00bb1970;
extern undefined DAT_00bb1978;
extern undefined DAT_00bb1980;
extern undefined DAT_00bb1988;
extern undefined DAT_00bb1990;
extern undefined DAT_00bb1998;
extern undefined DAT_00bb19a0;
extern undefined DAT_00bb19a8;
extern undefined DAT_00bb19b0;
extern undefined DAT_00bb19b8;
extern undefined DAT_00bb1fe0;
extern undefined DAT_00bb1fe1;
extern undefined DAT_00bb1fe2;
extern undefined DAT_00bb1fe3;
extern undefined DAT_00bb1fe4;
extern undefined DAT_00bb1fe5;
extern undefined DAT_00bb1fe7;
extern undefined DAT_00bb1fe8;
extern undefined DAT_00bb3ae0;
extern undefined DAT_00bb3af8;
extern undefined DAT_00bb3b08;
extern undefined DAT_00bb3b10;
extern undefined DAT_00bb3b18;
extern undefined DAT_00bb3b20;
extern undefined DAT_00bb3b28;
extern undefined DAT_00bb3b30;
extern undefined DAT_00bb42e0;
extern undefined DAT_00bb4360;
extern undefined DAT_00bb43e0;
extern undefined DAT_00bb4460;
extern undefined DAT_00bb44e0;
extern undefined DAT_00bb4560;
extern undefined DAT_00bbeb00;
extern undefined DAT_00bbebe0;
extern undefined DAT_00bbec80;
extern undefined _DAT_00b20420;
extern undefined _DAT_00b20428;
extern undefined _DAT_00baff60;
extern undefined _DAT_00baffc0;
extern undefined _DAT_00bb0098;
extern undefined _DAT_00bb0340;
extern undefined _DAT_00bb0348;
extern undefined _DAT_00bb0350;
extern undefined _DAT_00bb0358;
extern undefined _DAT_00bb0360;
extern undefined _DAT_00bb0368;
extern undefined _DAT_00bb0370;
extern undefined _DAT_00bb0378;
extern undefined _DAT_00bb0380;
extern undefined _DAT_00bb0388;
extern undefined _DAT_00bb0390;
extern undefined _DAT_00bb0398;
extern undefined _DAT_00bb03a0;
extern undefined _DAT_00bb03a8;
extern undefined _DAT_00bb03b0;
extern undefined _DAT_00bb03b8;
extern undefined _DAT_00bb05c0;
extern undefined _DAT_00bb05c8;
extern undefined _DAT_00bb05d0;
extern undefined _DAT_00bb05d8;
extern undefined _DAT_00bb05e0;
extern undefined _DAT_00bb05e8;
extern undefined _DAT_00bb05f0;
extern undefined _DAT_00bb05f8;
extern undefined _DAT_00bb0600;
extern undefined _DAT_00bb0608;
extern undefined _DAT_00bb0610;
extern undefined _DAT_00bb0618;
extern undefined _DAT_00bb0620;
extern undefined _DAT_00bb0628;
extern undefined _DAT_00bb0630;
extern undefined _DAT_00bb0638;
extern undefined _DAT_00bb1fc0;
extern undefined _DAT_00bb1fc8;
extern undefined _DAT_00bb3ae0;
extern undefined _DAT_00bb3ae8;
extern undefined _DAT_00bb3af0;
extern undefined _DAT_00bb3af8;
extern undefined _DAT_00bb3b00;
extern undefined _DAT_00bbe9d8;
extern undefined _DAT_00bbe9e0;
extern undefined _DAT_00bbe9e8;
extern undefined _DAT_00bbe9f0;
extern undefined _DAT_00bbe9f8;
extern undefined _DAT_00bbea00;
extern undefined _DAT_00bbea08;
extern undefined _DAT_00bbea10;
extern undefined _DAT_00bbea18;
extern undefined _DAT_00bbea20;
extern undefined _DAT_00bbea28;
extern undefined _DAT_00bbea30;
extern undefined _DAT_00bbea38;
extern undefined _DAT_00bbea40;
extern undefined _DAT_00bbea48;
extern undefined _DAT_00bbea50;
extern undefined _DAT_00bbea58;
extern undefined _DAT_00bbea68;
extern undefined _DAT_00bbeb18;
extern undefined _DAT_00bbeb20;
extern undefined _DAT_00bbeb28;
extern undefined _DAT_00bbeb30;
extern undefined _DAT_00bbeb50;
extern undefined _DAT_00bbeb58;
extern undefined _DAT_00bbebd0;
extern undefined _DAT_00bbebd8;

#pragma code_seg(".text$00A58430")
/* WARNING: Removing unreachable block (ram,0x00a5843f) */ undefined4  FUN_00a58430()
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = cpuid_cache_tlb_info(2);
  if ((*(uint *)(iVar1 + 8) & 0x80000000) == 0) {
    uVar2 = *(uint *)(iVar1 + 8) & 0xff;
    if (uVar2 == 0x22) {
      uVar3 = 0x200;
    }
    else if (uVar2 == 0x23) {
      uVar3 = 0x400;
    }
    else if (uVar2 == 0x24) {
      uVar3 = 0x800;
    }
    else if (uVar2 == 0x8d) {
      uVar3 = 0xc00;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



#pragma code_seg(".text$00A58690")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a58690(char *param_1, char param_2, uint param_3)
{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  
  while ((_DAT_00baffc0 & 0xffffff00) == 0) {
    if (_DAT_00baffc0 != 0) {
      for (; param_3 != 0; param_3 = param_3 - 1) {
        *param_1 = param_2;
        param_1 = param_1 + 1;
      }
      return;
    }
    ((uint (__fastcall*)())FUN_00a58ab0)();
  }
  pcVar5 = param_1 + (param_3 >> 2);
  if (DAT_00b20400 != 0) {
    _DAT_00baff60 = ((uint (*)())FUN_00a58430)(pcVar5);
    DAT_00b20400 = 0;
  }
  uVar1 = rdtsc();
  uVar2 = rdtsc();
  uVar3 = rdtsc();
  uVar7 = (int)uVar2 - (int)uVar1;
  iVar4 = uVar7 * 2;
  if (_DAT_00baff60 != 0) {
    iVar4 = uVar7 * 4;
  }
  if ((int)uVar3 - (int)uVar2 <= (int)((uVar7 >> 2) + iVar4)) {
    if (DAT_00b20400 != 0) {
      _DAT_00baff60 = ((uint (*)())FUN_00a58430)(pcVar5);
      DAT_00b20400 = 0;
    }
    uVar1 = rdtsc();
    uVar2 = rdtsc();
    uVar3 = rdtsc();
    uVar7 = (int)uVar2 - (int)uVar1;
    iVar4 = uVar7 * 2;
    if (_DAT_00baff60 != 0) {
      iVar4 = uVar7 * 4;
    }
    if ((int)uVar3 - (int)uVar2 <= (int)((uVar7 >> 2) + iVar4)) {
      param_3 = param_3 >> 7;
      uVar6 = 0;
      if (param_2 != '\0') {
        uVar6 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      }
      do {
        *(undefined4 *)param_1 = uVar6;
        *(undefined4 *)(param_1 + 4) = uVar6;
        *(undefined4 *)(param_1 + 8) = uVar6;
        *(undefined4 *)(param_1 + 0xc) = uVar6;
        *(undefined4 *)(param_1 + 0x10) = uVar6;
        *(undefined4 *)(param_1 + 0x14) = uVar6;
        *(undefined4 *)(param_1 + 0x18) = uVar6;
        *(undefined4 *)(param_1 + 0x1c) = uVar6;
        *(undefined4 *)(param_1 + 0x20) = uVar6;
        *(undefined4 *)(param_1 + 0x24) = uVar6;
        *(undefined4 *)(param_1 + 0x28) = uVar6;
        *(undefined4 *)(param_1 + 0x2c) = uVar6;
        *(undefined4 *)(param_1 + 0x30) = uVar6;
        *(undefined4 *)(param_1 + 0x34) = uVar6;
        *(undefined4 *)(param_1 + 0x38) = uVar6;
        *(undefined4 *)(param_1 + 0x3c) = uVar6;
        *(undefined4 *)(param_1 + 0x40) = uVar6;
        *(undefined4 *)(param_1 + 0x44) = uVar6;
        *(undefined4 *)(param_1 + 0x48) = uVar6;
        *(undefined4 *)(param_1 + 0x4c) = uVar6;
        *(undefined4 *)(param_1 + 0x50) = uVar6;
        *(undefined4 *)(param_1 + 0x54) = uVar6;
        *(undefined4 *)(param_1 + 0x58) = uVar6;
        *(undefined4 *)(param_1 + 0x5c) = uVar6;
        *(undefined4 *)(param_1 + 0x60) = uVar6;
        *(undefined4 *)(param_1 + 100) = uVar6;
        *(undefined4 *)(param_1 + 0x68) = uVar6;
        *(undefined4 *)(param_1 + 0x6c) = uVar6;
        *(undefined4 *)(param_1 + 0x70) = uVar6;
        *(undefined4 *)(param_1 + 0x74) = uVar6;
        *(undefined4 *)(param_1 + 0x78) = uVar6;
        *(undefined4 *)(param_1 + 0x7c) = uVar6;
        param_1 = param_1 + 0x80;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
      return;
    }
  }
  param_3 = param_3 >> 7;
  uVar6 = 0;
  if (param_2 != '\0') {
    uVar6 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
  }
  do {
    *(undefined4 *)param_1 = uVar6;
    *(undefined4 *)(param_1 + 4) = uVar6;
    *(undefined4 *)(param_1 + 8) = uVar6;
    *(undefined4 *)(param_1 + 0xc) = uVar6;
    *(undefined4 *)(param_1 + 0x10) = uVar6;
    *(undefined4 *)(param_1 + 0x14) = uVar6;
    *(undefined4 *)(param_1 + 0x18) = uVar6;
    *(undefined4 *)(param_1 + 0x1c) = uVar6;
    *(undefined4 *)(param_1 + 0x20) = uVar6;
    *(undefined4 *)(param_1 + 0x24) = uVar6;
    *(undefined4 *)(param_1 + 0x28) = uVar6;
    *(undefined4 *)(param_1 + 0x2c) = uVar6;
    *(undefined4 *)(param_1 + 0x30) = uVar6;
    *(undefined4 *)(param_1 + 0x34) = uVar6;
    *(undefined4 *)(param_1 + 0x38) = uVar6;
    *(undefined4 *)(param_1 + 0x3c) = uVar6;
    *(undefined4 *)(param_1 + 0x40) = uVar6;
    *(undefined4 *)(param_1 + 0x44) = uVar6;
    *(undefined4 *)(param_1 + 0x48) = uVar6;
    *(undefined4 *)(param_1 + 0x4c) = uVar6;
    *(undefined4 *)(param_1 + 0x50) = uVar6;
    *(undefined4 *)(param_1 + 0x54) = uVar6;
    *(undefined4 *)(param_1 + 0x58) = uVar6;
    *(undefined4 *)(param_1 + 0x5c) = uVar6;
    *(undefined4 *)(param_1 + 0x60) = uVar6;
    *(undefined4 *)(param_1 + 100) = uVar6;
    *(undefined4 *)(param_1 + 0x68) = uVar6;
    *(undefined4 *)(param_1 + 0x6c) = uVar6;
    *(undefined4 *)(param_1 + 0x70) = uVar6;
    *(undefined4 *)(param_1 + 0x74) = uVar6;
    *(undefined4 *)(param_1 + 0x78) = uVar6;
    *(undefined4 *)(param_1 + 0x7c) = uVar6;
    param_1 = param_1 + 0x80;
    param_3 = param_3 - 1;
  } while (param_3 != 0);
  return;
}



/* mac: _InitHashTable (mac 00587c86, calls) */
#pragma code_seg(".text$00A586C0")
undefined1 *  FUN_00a586c0(undefined1 *param_1, undefined4 param_2, uint param_3)
{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  
  uVar1 = (undefined1)param_2;
  puVar5 = param_1;
  if (param_3 < 0x4001) {
    for (; param_3 != 0; param_3 = param_3 - 1) {
      *puVar5 = uVar1;
      puVar5 = puVar5 + 1;
    }
  }
  else {
    uVar3 = (int)param_1 >> 0x1f;
    iVar4 = (((uint)param_1 ^ uVar3) - uVar3 & 0xf ^ uVar3) - uVar3;
    if (iVar4 == 0) {
      uVar3 = param_3 & 0x7f;
      if (param_3 != uVar3) {
        ((uint (*)())FUN_00a58690)(param_1,param_2,param_3 - uVar3);
      }
      if (uVar3 != 0) {
        puVar5 = param_1 + (param_3 - uVar3);
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar5 = uVar1;
          puVar5 = puVar5 + 1;
        }
      }
    }
    else {
      iVar4 = 0x10 - iVar4;
      for (iVar2 = iVar4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = uVar1;
        puVar5 = puVar5 + 1;
      }
      ((uint (*)())FUN_00a586c0)(param_1 + iVar4,param_2,param_3 - iVar4);
    }
  }
  return param_1;
}



/* mac: _memset (mac 00c739a9, calls) */
#pragma code_seg(".text$00A58940")
undefined1 *  FUN_00a58940(undefined1 *param_1, undefined4 param_2, uint param_3)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  
  puVar4 = param_1;
  if (param_3 < 0x4001) {
    for (; param_3 != 0; param_3 = param_3 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  else {
    uVar2 = (int)param_1 >> 0x1f;
    iVar3 = (((uint)param_1 ^ uVar2) - uVar2 & 0xf ^ uVar2) - uVar2;
    if (iVar3 == 0) {
      uVar2 = param_3 & 0x7f;
      if (param_3 != uVar2) {
        FUN_00a58910(param_1,param_3 - uVar2);
      }
      if (uVar2 != 0) {
        puVar4 = param_1 + (param_3 - uVar2);
        for (; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
      }
    }
    else {
      iVar3 = 0x10 - iVar3;
      for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      ((uint (*)())FUN_00a58940)(param_1 + iVar3,0,param_3 - iVar3);
    }
  }
  return param_1;
}



#pragma code_seg(".text$00A58A50")
undefined4  FUN_00a58a50()
{
  int iVar1;
  
  _signal(4);
  iVar1 = __setjmp3(&DAT_00baff80,0);
  if (iVar1 == 0) {
    return 1;
  }
  return 0;
}



#pragma code_seg(".text$00A58AB0")
/* WARNING: Removing unreachable block (ram,0x00a58ad8) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined8 __fastcall FUN_00a58ab0(undefined4 param_1, undefined4 param_2)
{
  uint stack0x00000000;
  uint stack0xffffffe4;

  int *piVar1;
  undefined4 in_EAX;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar5;
  undefined1 auStack_4c [40];
  uint local_24;
  int local_20;
  
  uVar5 = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)&stack0xffffffe4,0x30) * 0x800 |
          (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)auStack_4c < 0) * 0x80
          | (uint)(&stack0x00000000 == &DAT_0000004c) * 0x40 | (uint)(in_AF & 1) * 0x10 |
          (uint)((POPCOUNT((uint)auStack_4c & 0xff) & 1U) == 0) * 4 |
          (uint)(&stack0xffffffe4 < &DAT_00000030) | (uint)(in_ID & 1) * 0x200000 |
          (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000
  ;
  uVar2 = uVar5 ^ 0x200000;
  if (((uint)((uVar2 & 0x4000) != 0) * 0x4000 | (uint)((uVar2 & 0x800) != 0) * 0x800 |
       (uint)((uVar2 & 0x200) != 0) * 0x200 | (uint)((uVar2 & 0x100) != 0) * 0x100 |
       (uint)((uVar2 & 0x80) != 0) * 0x80 | (uint)((uVar2 & 0x40) != 0) * 0x40 |
       (uint)((uVar2 & 0x10) != 0) * 0x10 | (uint)((uVar2 & 4) != 0) * 4 | (uint)((uVar2 & 1) != 0)
       | (uint)((uVar2 & 0x200000) != 0) * 0x200000 | (uint)((uVar2 & 0x40000) != 0) * 0x40000) ==
      uVar5) {
    local_20 = 0;
    local_24 = 0;
  }
  else {
    piVar1 = (int *)cpuid_Version_info(1);
    local_20 = *piVar1;
    local_24 = piVar1[2];
  }
  uVar2 = local_20 >> 8 & 0xf;
  uVar3 = 1;
  if (uVar2 == 5) {
    uVar3 = 2;
    if ((local_24 & 0x800000) != 0) {
      uVar3 = 8;
    }
  }
  else if (uVar2 == 6) {
    uVar3 = 4;
    if ((local_24 & 0x800000) != 0) {
      uVar3 = 0x10;
    }
    if (((local_24 & 0x1000000) != 0) && (uVar3 = 0x20, (local_24 & 0x2000000) != 0)) {
      iVar4 = ((uint (*)())FUN_00a58a50)();
      if (iVar4 == 0) {
        uVar3 = 0x40;
      }
      else {
        uVar3 = 0x80;
      }
    }
  }
  else if ((uVar2 == 0xf) && ((local_24 & 0x4000000) != 0)) {
    iVar4 = ((uint (*)())FUN_00a58a50)();
    if (iVar4 == 0) {
      uVar3 = 0x100;
    }
    else {
      uVar3 = 0x200;
    }
  }
  _DAT_00baffc0 = uVar3;
  return CONCAT44(param_2,in_EAX);
}



#pragma code_seg(".text$00A58BB0")
void  FUN_00a58bb0(undefined4 *param_1, int param_2, ushort *param_3, int param_4, int param_5)
{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  uint local_18;
  uint local_14;
  
  if (param_5 == 0) {
    uVar1 = *param_3;
    uVar2 = param_3[1];
  }
  else {
    uVar1 = CONCAT11((char)*param_3,*(undefined1 *)((int)param_3 + 1));
    uVar2 = CONCAT11((char)param_3[1],*(undefined1 *)((int)param_3 + 3));
  }
  uVar7 = (uint)uVar2;
  uVar6 = (uint)uVar1;
  if (param_4 == 0) {
    if (uVar7 < uVar6) {
      local_25 = 0xff;
      uVar3 = ((uint)(uVar1 >> 0xb) * 0xff + 0x10) / 0x1f;
      local_26 = (char)uVar3;
      uVar4 = ((uVar1 >> 5 & 0x3f) * 0xff + 0x20) / 0x3f;
      local_27 = (char)uVar4;
      uVar5 = ((uVar6 & 0x1f) * 0xff + 0x10) / 0x1f;
      local_28 = (char)uVar5;
      local_21 = 0xff;
      uVar6 = ((uint)(uVar2 >> 0xb) * 0xff + 0x10) / 0x1f;
      local_14 = uVar6 & 0xff;
      local_22 = (char)uVar6;
      uVar6 = ((uVar2 >> 5 & 0x3f) * 0xff + 0x20) / 0x3f;
      local_18 = uVar6 & 0xff;
      local_23 = (char)uVar6;
      uVar7 = ((uVar7 & 0x1f) * 0xff + 0x10) / 0x1f;
      uVar6 = uVar7 & 0xff;
      local_24 = (char)uVar7;
      local_1d = 0xff;
      local_1e = (char)((int)((uVar3 & 0xff) * 5 + local_14 * 3) >> 3);
      local_1f = (char)((int)((uVar4 & 0xff) * 5 + local_18 * 3) >> 3);
      local_20 = (char)((int)((uVar5 & 0xff) * 5 + uVar6 * 3) >> 3);
      local_19 = 0xff;
      local_1a = (char)((int)((uVar3 & 0xff) * 3 + local_14 * 5) >> 3);
      local_1b = (char)((int)((uVar4 & 0xff) * 3 + local_18 * 5) >> 3);
      local_1c = (char)((int)((uVar5 & 0xff) * 3 + uVar6 * 5) >> 3);
    }
    else {
      local_25 = 0xff;
      uVar3 = ((uint)(uVar1 >> 0xb) * 0xff + 0x10) / 0x1f;
      local_26 = (char)uVar3;
      uVar4 = ((uVar1 >> 5 & 0x3f) * 0xff + 0x20) / 0x3f;
      local_27 = (char)uVar4;
      uVar6 = ((uVar6 & 0x1f) * 0xff + 0x10) / 0x1f;
      local_28 = (char)uVar6;
      local_21 = 0xff;
      uVar5 = ((uint)(uVar2 >> 0xb) * 0xff + 0x10) / 0x1f;
      local_14 = uVar5 & 0xff;
      local_22 = (char)uVar5;
      uVar5 = ((uVar2 >> 5 & 0x3f) * 0xff + 0x20) / 0x3f;
      local_18 = uVar5 & 0xff;
      local_23 = (char)uVar5;
      uVar7 = ((uVar7 & 0x1f) * 0xff + 0x10) / 0x1f;
      local_24 = (char)uVar7;
      local_1d = 0xff;
      local_1e = (char)((int)((uVar3 & 0xff) + local_14) >> 1);
      local_1f = (char)((int)((uVar4 & 0xff) + local_18) >> 1);
      local_20 = (char)((int)((uVar6 & 0xff) + (uVar7 & 0xff)) >> 1);
      local_1c = 0;
      local_1b = 0;
      local_1a = 0;
      local_19 = 0;
    }
  }
  else if (uVar7 < uVar6) {
    local_25 = 0xff;
    uVar3 = ((uVar6 & 0x1f) * 0xff + 0x10) / 0x1f;
    local_26 = (char)uVar3;
    uVar4 = ((uVar1 >> 5 & 0x1f) * 0xff + 0x10) / 0x1f;
    local_27 = (char)uVar4;
    uVar5 = ((uVar1 >> 10 & 0x1f) * 0xff + 0x10) / 0x1f;
    local_28 = (char)uVar5;
    local_21 = 0xff;
    uVar6 = ((uVar7 & 0x1f) * 0xff + 0x10) / 0x1f;
    local_18 = uVar6 & 0xff;
    local_22 = (char)uVar6;
    uVar6 = ((uVar2 >> 5 & 0x1f) * 0xff + 0x10) / 0x1f;
    local_14 = uVar6 & 0xff;
    local_23 = (char)uVar6;
    uVar7 = ((uVar2 >> 10 & 0x1f) * 0xff + 0x10) / 0x1f;
    uVar6 = uVar7 & 0xff;
    local_24 = (char)uVar7;
    local_1d = 0xff;
    local_1e = (char)((int)((uVar3 & 0xff) * 5 + local_18 * 3) >> 3);
    local_1f = (char)((int)((uVar4 & 0xff) * 5 + local_14 * 3) >> 3);
    local_20 = (char)((int)((uVar5 & 0xff) * 5 + uVar6 * 3) >> 3);
    local_19 = 0xff;
    local_1a = (char)((int)((uVar3 & 0xff) * 3 + local_18 * 5) >> 3);
    local_1b = (char)((int)((uVar4 & 0xff) * 3 + local_14 * 5) >> 3);
    local_1c = (char)((int)((uVar5 & 0xff) * 3 + uVar6 * 5) >> 3);
  }
  else {
    local_25 = 0xff;
    uVar6 = ((uVar6 & 0x1f) * 0xff + 0x10) / 0x1f;
    local_26 = (char)uVar6;
    uVar3 = ((uVar1 >> 5 & 0x1f) * 0xff + 0x10) / 0x1f;
    local_27 = (char)uVar3;
    uVar4 = ((uVar1 >> 10 & 0x1f) * 0xff + 0x10) / 0x1f;
    local_28 = (char)uVar4;
    local_21 = 0xff;
    uVar7 = ((uVar7 & 0x1f) * 0xff + 0x10) / 0x1f;
    local_14 = uVar7 & 0xff;
    local_22 = (char)uVar7;
    uVar7 = ((uVar2 >> 5 & 0x1f) * 0xff + 0x10) / 0x1f;
    local_18 = uVar7 & 0xff;
    local_23 = (char)uVar7;
    uVar7 = ((uVar2 >> 10 & 0x1f) * 0xff + 0x10) / 0x1f;
    local_24 = (char)uVar7;
    local_1d = 0xff;
    local_1e = (char)((int)((uVar6 & 0xff) + local_14) >> 1);
    local_1f = (char)((int)((uVar3 & 0xff) + local_18) >> 1);
    local_20 = (char)((int)((uVar4 & 0xff) + (uVar7 & 0xff)) >> 1);
    local_1c = 0;
    local_1b = 0;
    local_1a = 0;
    local_19 = 0;
  }
  if (param_5 == 0) {
    *param_1 = *(undefined4 *)(&local_28 + ((byte)param_3[2] & 3) * 4);
    param_1[1] = *(undefined4 *)(&local_28 + ((int)(uint)(byte)param_3[2] >> 2 & 3U) * 4);
    param_1[2] = *(undefined4 *)(&local_28 + ((int)(uint)(byte)param_3[2] >> 4 & 3U) * 4);
    param_1[3] = *(undefined4 *)(&local_28 + ((int)(uint)(byte)param_3[2] >> 6) * 4);
    param_1 = (undefined4 *)((int)param_1 + param_2);
    *param_1 = *(undefined4 *)(&local_28 + (*(byte *)((int)param_3 + 5) & 3) * 4);
    param_1[1] = *(undefined4 *)(&local_28 + ((int)(uint)*(byte *)((int)param_3 + 5) >> 2 & 3U) * 4)
    ;
    param_1[2] = *(undefined4 *)(&local_28 + ((int)(uint)*(byte *)((int)param_3 + 5) >> 4 & 3U) * 4)
    ;
    param_1[3] = *(undefined4 *)(&local_28 + ((int)(uint)*(byte *)((int)param_3 + 5) >> 6) * 4);
    param_1 = (undefined4 *)((int)param_1 + param_2);
    *param_1 = *(undefined4 *)(&local_28 + ((byte)param_3[3] & 3) * 4);
    param_1[1] = *(undefined4 *)(&local_28 + ((int)(uint)(byte)param_3[3] >> 2 & 3U) * 4);
    param_1[2] = *(undefined4 *)(&local_28 + ((int)(uint)(byte)param_3[3] >> 4 & 3U) * 4);
    param_1[3] = *(undefined4 *)(&local_28 + ((int)(uint)(byte)param_3[3] >> 6) * 4);
    *(undefined4 *)(param_2 + (int)param_1) =
         *(undefined4 *)(&local_28 + (*(byte *)((int)param_3 + 7) & 3) * 4);
    *(undefined4 *)(param_2 + 4 + (int)param_1) =
         *(undefined4 *)(&local_28 + ((int)(uint)*(byte *)((int)param_3 + 7) >> 2 & 3U) * 4);
    *(undefined4 *)(param_2 + 8 + (int)param_1) =
         *(undefined4 *)(&local_28 + ((int)(uint)*(byte *)((int)param_3 + 7) >> 4 & 3U) * 4);
    *(undefined4 *)(param_2 + 0xc + (int)param_1) =
         *(undefined4 *)(&local_28 + ((int)(uint)*(byte *)((int)param_3 + 7) >> 6) * 4);
    return;
  }
  param_1[3] = *(undefined4 *)(&local_28 + ((byte)param_3[2] & 3) * 4);
  param_1[2] = *(undefined4 *)(&local_28 + ((int)(uint)(byte)param_3[2] >> 2 & 3U) * 4);
  param_1[1] = *(undefined4 *)(&local_28 + ((int)(uint)(byte)param_3[2] >> 4 & 3U) * 4);
  *param_1 = *(undefined4 *)(&local_28 + ((int)(uint)(byte)param_3[2] >> 6) * 4);
  param_1 = (undefined4 *)((int)param_1 + param_2);
  param_1[3] = *(undefined4 *)(&local_28 + (*(byte *)((int)param_3 + 5) & 3) * 4);
  param_1[2] = *(undefined4 *)(&local_28 + ((int)(uint)*(byte *)((int)param_3 + 5) >> 2 & 3U) * 4);
  param_1[1] = *(undefined4 *)(&local_28 + ((int)(uint)*(byte *)((int)param_3 + 5) >> 4 & 3U) * 4);
  *param_1 = *(undefined4 *)(&local_28 + ((int)(uint)*(byte *)((int)param_3 + 5) >> 6) * 4);
  param_1 = (undefined4 *)((int)param_1 + param_2);
  param_1[3] = *(undefined4 *)(&local_28 + ((byte)param_3[3] & 3) * 4);
  param_1[2] = *(undefined4 *)(&local_28 + ((int)(uint)(byte)param_3[3] >> 2 & 3U) * 4);
  param_1[1] = *(undefined4 *)(&local_28 + ((int)(uint)(byte)param_3[3] >> 4 & 3U) * 4);
  *param_1 = *(undefined4 *)(&local_28 + ((int)(uint)(byte)param_3[3] >> 6) * 4);
  *(undefined4 *)(param_2 + 0xc + (int)param_1) =
       *(undefined4 *)(&local_28 + (*(byte *)((int)param_3 + 7) & 3) * 4);
  *(undefined4 *)(param_2 + 8 + (int)param_1) =
       *(undefined4 *)(&local_28 + ((int)(uint)*(byte *)((int)param_3 + 7) >> 2 & 3U) * 4);
  *(undefined4 *)(param_2 + 4 + (int)param_1) =
       *(undefined4 *)(&local_28 + ((int)(uint)*(byte *)((int)param_3 + 7) >> 4 & 3U) * 4);
  *(undefined4 *)(param_2 + (int)param_1) =
       *(undefined4 *)(&local_28 + ((int)(uint)*(byte *)((int)param_3 + 7) >> 6) * 4);
  return;
}



#pragma code_seg(".text$00A593F0")
void  FUN_00a593f0(int param_1, undefined4 param_2, byte *param_3)
{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint local_30;
  undefined1 local_28;
  undefined1 local_24;
  undefined1 local_20;
  undefined1 local_1c;
  undefined1 local_18;
  int local_14;
  
  bVar1 = *param_3;
  uVar8 = (uint)bVar1;
  puVar7 = (uint *)(param_3 + 2);
  local_14 = 0;
  bVar2 = param_3[1];
  uVar5 = (uint)bVar2;
  if (uVar5 < uVar8) {
    local_18 = (undefined1)((uVar5 + 3 + uVar8 * 6) / 7);
    local_1c = (undefined1)((uVar8 * 5 + 3 + uVar5 * 2) / 7);
    local_20 = (undefined1)((uVar5 * 3 + 3 + uVar8 * 4) / 7);
    local_24 = (undefined1)((uVar8 * 3 + 3 + uVar5 * 4) / 7);
    local_28 = (undefined1)((uVar5 * 5 + 3 + uVar8 * 2) / 7);
    uVar6 = (undefined1)((uVar8 + 3 + uVar5 * 6) / 7);
  }
  else {
    local_18 = (undefined1)((uVar5 + 2 + uVar8 * 4) / 5);
    local_1c = (undefined1)((uVar8 * 3 + 2 + uVar5 * 2) / 5);
    local_20 = (undefined1)((uVar5 * 3 + 2 + uVar8 * 2) / 5);
    local_24 = (undefined1)((uVar8 + 2 + uVar5 * 4) / 5);
    uVar6 = 0xff;
    local_28 = 0;
  }
  iVar3 = 0;
  do {
    local_30 = *puVar7;
    puVar7 = (uint *)((int)puVar7 + 3);
    iVar9 = 0;
    do {
      iVar4 = 0;
      do {
        uVar5 = local_30 & 7;
        local_30 = local_30 >> 3;
        switch(uVar5) {
        case 0:
          *(byte *)(param_1 + 3 + local_14 * 4) = bVar1;
          break;
        case 1:
          *(byte *)(param_1 + 3 + local_14 * 4) = bVar2;
          break;
        case 2:
          *(undefined1 *)(param_1 + 3 + local_14 * 4) = local_18;
          break;
        case 3:
          *(undefined1 *)(param_1 + 3 + local_14 * 4) = local_1c;
          break;
        case 4:
          *(undefined1 *)(param_1 + 3 + local_14 * 4) = local_20;
          break;
        case 5:
          *(undefined1 *)(param_1 + 3 + local_14 * 4) = local_24;
          break;
        case 6:
          *(undefined1 *)(param_1 + 3 + local_14 * 4) = local_28;
          break;
        case 7:
          *(undefined1 *)(param_1 + 3 + local_14 * 4) = uVar6;
        }
        local_14 = local_14 + 1;
        iVar4 = iVar4 + 1;
      } while (iVar4 < 4);
      iVar9 = iVar9 + 1;
    } while (iVar9 < 2);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  return;
}



#pragma code_seg(".text$00A59690")
void  FUN_00a59690(int param_1, int param_2, byte *param_3)
{
  *(byte *)(param_1 + 3) = *param_3 << 4 | *param_3 & 0xf;
  *(byte *)(param_1 + 7) =
       (byte)(((int)(uint)*param_3 >> 4) << 4) | (byte)((int)(uint)*param_3 >> 4);
  *(byte *)(param_1 + 0xb) = param_3[1] << 4 | param_3[1] & 0xf;
  *(byte *)(param_1 + 0xf) =
       (byte)(((int)(uint)param_3[1] >> 4) << 4) | (byte)((int)(uint)param_3[1] >> 4);
  param_1 = param_1 + param_2;
  *(byte *)(param_1 + 3) = param_3[2] << 4 | param_3[2] & 0xf;
  *(byte *)(param_1 + 7) =
       (byte)(((int)(uint)param_3[2] >> 4) << 4) | (byte)((int)(uint)param_3[2] >> 4);
  *(byte *)(param_1 + 0xb) = param_3[3] << 4 | param_3[3] & 0xf;
  *(byte *)(param_1 + 0xf) =
       (byte)(((int)(uint)param_3[3] >> 4) << 4) | (byte)((int)(uint)param_3[3] >> 4);
  param_1 = param_1 + param_2;
  *(byte *)(param_1 + 3) = param_3[4] << 4 | param_3[4] & 0xf;
  *(byte *)(param_1 + 7) =
       (byte)(((int)(uint)param_3[4] >> 4) << 4) | (byte)((int)(uint)param_3[4] >> 4);
  *(byte *)(param_1 + 0xb) = param_3[5] << 4 | param_3[5] & 0xf;
  *(byte *)(param_1 + 0xf) =
       (byte)(((int)(uint)param_3[5] >> 4) << 4) | (byte)((int)(uint)param_3[5] >> 4);
  *(byte *)(param_2 + 3 + param_1) = param_3[6] << 4 | param_3[6] & 0xf;
  *(byte *)(param_2 + 7 + param_1) =
       (byte)(((int)(uint)param_3[6] >> 4) << 4) | (byte)((int)(uint)param_3[6] >> 4);
  *(byte *)(param_2 + 0xb + param_1) = param_3[7] << 4 | param_3[7] & 0xf;
  *(byte *)(param_2 + 0xf + param_1) =
       (byte)(((int)(uint)param_3[7] >> 4) << 4) | (byte)((int)(uint)param_3[7] >> 4);
  return;
}



#pragma code_seg(".text$00A597C0")
undefined4  FUN_00a597c0(undefined1 *param_1)
{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  sVar1 = CONCAT11(*param_1,param_1[1]);
  if (((((sVar1 == 0x18fb) || (sVar1 == 0x1afb)) || (sVar1 == 0x1cfb)) ||
      ((sVar1 == 0x28fb || (sVar1 == -0x6705)))) ||
     ((sVar1 == -0x6505 || ((sVar1 == -0x6305 || (sVar1 == -0x5705)))))) {
    uVar2 = 1;
  }
  return uVar2;
}



#pragma code_seg(".text$00A59820")
undefined4  FUN_00a59820(undefined1 *param_1)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((CONCAT11(*param_1,param_1[1]) == 0x1afb) || (CONCAT11(*param_1,param_1[1]) == -0x6505)) {
    uVar1 = 100;
  }
  return uVar1;
}



#pragma code_seg(".text$00A59850")
undefined4  FUN_00a59850(undefined1 *param_1)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((CONCAT11(*param_1,param_1[1]) == 0x1cfb) || (CONCAT11(*param_1,param_1[1]) == -0x6305)) {
    uVar1 = 100;
  }
  return uVar1;
}



#pragma code_seg(".text$00A59880")
undefined4  FUN_00a59880(undefined1 *param_1)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((CONCAT11(*param_1,param_1[1]) == 0x28fb) || (CONCAT11(*param_1,param_1[1]) == -0x5705)) {
    uVar1 = 100;
  }
  return uVar1;
}



#pragma code_seg(".text$00A598B0")
uint  FUN_00a598b0(byte *param_1, byte *param_2, int *param_3)
{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  
  if ((*param_2 & 0x80) == 0) {
    uVar7 = (uint)param_2[2] << 0x10 | (uint)param_2[3] << 8 | (uint)param_2[4];
    bVar1 = param_2[5];
  }
  else {
    uVar7 = (uint)param_2[2] << 0x18 | (uint)param_2[3] << 0x10 | (uint)param_2[4] << 8 |
            (uint)param_2[5];
    bVar1 = param_2[6];
  }
  bVar2 = bVar1 & 4;
  iVar3 = ((uint (*)())FUN_00a59820)(param_2);
  iVar4 = ((uint (*)())FUN_00a59850)(param_2);
  iVar5 = ((uint (*)())FUN_00a59880)(param_2);
  if (param_3 != (int *)0x0) {
    *param_3 = (int)(((uint)((int)uVar7 >> 2) >> 0x1d) + uVar7) >> 3;
  }
  param_2 = param_2 + 8;
  if (iVar3 == 0) {
    if (iVar4 == 0) {
      if (iVar5 == 0) {
        iVar3 = 0;
        pbVar8 = param_1;
        if (0 < (int)uVar7) {
          do {
            ((uint (*)())FUN_00a58bb0)(pbVar8,0x10,param_2,bVar2,0);
            param_2 = param_2 + 8;
            iVar3 = iVar3 + 0x40;
            pbVar8 = pbVar8 + 0x40;
          } while (iVar3 < (int)uVar7);
        }
      }
      else {
        iVar3 = 0;
        pbVar8 = param_1;
        if (0 < (int)uVar7) {
          do {
            ((uint (*)())FUN_00a58bb0)(pbVar8,0x10,param_2,bVar2,iVar5);
            param_2 = param_2 + 8;
            iVar3 = iVar3 + 0x40;
            pbVar8 = pbVar8 + 0x40;
          } while (iVar3 < (int)uVar7);
        }
      }
    }
    else {
      iVar3 = 0;
      pbVar8 = param_1;
      if (0 < (int)uVar7) {
        do {
          ((uint (*)())FUN_00a58bb0)(pbVar8,0x10,param_2 + 8,bVar2,iVar5);
          ((uint (*)())FUN_00a593f0)(pbVar8,0x10,param_2);
          param_2 = param_2 + 0x10;
          iVar3 = iVar3 + 0x40;
          pbVar8 = pbVar8 + 0x40;
        } while (iVar3 < (int)uVar7);
      }
    }
  }
  else {
    iVar3 = 0;
    pbVar8 = param_1;
    if (0 < (int)uVar7) {
      do {
        ((uint (*)())FUN_00a58bb0)(pbVar8,0x10,param_2 + 8,bVar2,iVar5);
        ((uint (*)())FUN_00a59690)(pbVar8,0x10,param_2);
        param_2 = param_2 + 0x10;
        iVar3 = iVar3 + 0x40;
        pbVar8 = pbVar8 + 0x40;
      } while (iVar3 < (int)uVar7);
    }
  }
  if (((bVar1 & 8) != 0) && (0 < (int)uVar7)) {
    iVar3 = 0;
    do {
      uVar6 = (uint)param_1[3];
      if (uVar6 != 0) {
        param_1[2] = (byte)(((uint)param_1[2] * 0xff + 0x80) / uVar6);
        param_1[1] = (byte)(((uint)param_1[1] * 0xff + 0x80) / uVar6);
        *param_1 = (byte)(((uint)*param_1 * 0xff + 0x80) / uVar6);
      }
      param_1 = param_1 + 4;
      iVar3 = iVar3 + 4;
    } while (iVar3 < (int)uVar7);
  }
  return uVar7;
}



#pragma code_seg(".text$00A59B20")
undefined4  FUN_00a59b20(undefined1 *param_1)
{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  sVar1 = CONCAT11(*param_1,param_1[1]);
  if ((((sVar1 == 0x10fb) || (sVar1 == 0x11fb)) || (sVar1 == -0x6f05)) || (sVar1 == -0x6e05)) {
    uVar2 = 1;
  }
  return uVar2;
}



#pragma code_seg(".text$00A59B60")
uint  FUN_00a59b60(byte *param_1, byte *param_2, int *param_3)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  
  uVar7 = 0;
  pbVar8 = (byte *)0x0;
  if (param_2 != (byte *)0x0) {
    bVar1 = *param_2;
    pbVar8 = param_2 + 2;
    if ((bVar1 & 0x80) == 0) {
      if ((bVar1 & 1) != 0) {
        pbVar8 = param_2 + 5;
      }
      uVar7 = (uint)CONCAT21(CONCAT11(*pbVar8,pbVar8[1]),pbVar8[2]);
      pbVar9 = pbVar8 + 3;
    }
    else {
      if ((bVar1 & 1) != 0) {
        pbVar8 = param_2 + 6;
      }
      uVar7 = CONCAT31(CONCAT21(CONCAT11(*pbVar8,pbVar8[1]),pbVar8[2]),pbVar8[3]);
      pbVar9 = pbVar8 + 4;
    }
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            bVar1 = *pbVar9;
            uVar5 = (uint)bVar1;
            pbVar8 = pbVar9 + 1;
            if ((bVar1 & 0x80) != 0) break;
            bVar2 = *pbVar8;
            iVar10 = (uVar5 & 3) - 1;
            pbVar9 = pbVar9 + 2;
            if ((bVar1 & 3) != 0) {
              do {
                bVar1 = *pbVar9;
                iVar10 = iVar10 + -1;
                pbVar9 = pbVar9 + 1;
                *param_1 = bVar1;
                param_1 = param_1 + 1;
              } while (iVar10 != -1);
            }
            pbVar8 = param_1 + (-1 - ((uint)bVar2 + (uVar5 & 0x60) * 8));
            iVar10 = ((int)(uVar5 & 0x1c) >> 2) + 2;
            do {
              bVar1 = *pbVar8;
              iVar10 = iVar10 + -1;
              pbVar8 = pbVar8 + 1;
              *param_1 = bVar1;
              param_1 = param_1 + 1;
            } while (iVar10 != -1);
          }
          if ((bVar1 & 0x40) != 0) break;
          bVar1 = *pbVar8;
          bVar2 = pbVar9[2];
          iVar6 = (int)(uint)bVar1 >> 6;
          iVar10 = iVar6 + -1;
          pbVar9 = pbVar9 + 3;
          if (iVar6 != 0) {
            do {
              bVar3 = *pbVar9;
              iVar10 = iVar10 + -1;
              pbVar9 = pbVar9 + 1;
              *param_1 = bVar3;
              param_1 = param_1 + 1;
            } while (iVar10 != -1);
          }
          pbVar8 = param_1 + (-1 - ((bVar1 & 0x3f) * 0x100 + (uint)bVar2));
          iVar10 = (uVar5 & 0x3f) + 3;
          do {
            bVar1 = *pbVar8;
            iVar10 = iVar10 + -1;
            pbVar8 = pbVar8 + 1;
            *param_1 = bVar1;
            param_1 = param_1 + 1;
          } while (iVar10 != -1);
        }
        if ((bVar1 & 0x20) != 0) break;
        bVar2 = *pbVar8;
        bVar3 = pbVar9[2];
        bVar4 = pbVar9[3];
        iVar10 = (uVar5 & 3) - 1;
        pbVar9 = pbVar9 + 4;
        if ((bVar1 & 3) != 0) {
          do {
            bVar1 = *pbVar9;
            iVar10 = iVar10 + -1;
            pbVar9 = pbVar9 + 1;
            *param_1 = bVar1;
            param_1 = param_1 + 1;
          } while (iVar10 != -1);
        }
        pbVar8 = param_1 + (-1 - (((int)(uVar5 & 0x10) >> 4) * 0x10000 + (uint)bVar2 * 0x100 +
                                 (uint)bVar3));
        iVar10 = ((int)(uVar5 & 0xc) >> 2) * 0x100 + 4 + (uint)bVar4;
        do {
          bVar1 = *pbVar8;
          iVar10 = iVar10 + -1;
          pbVar8 = pbVar8 + 1;
          *param_1 = bVar1;
          param_1 = param_1 + 1;
        } while (iVar10 != -1);
      }
      iVar10 = (uVar5 & 0x1f) * 4;
      if (0x70 < iVar10 + 4U) break;
      iVar10 = iVar10 + 3;
      pbVar9 = pbVar8;
      if ((uVar5 & 0x1f) != 0x3fffffff) {
        do {
          bVar1 = *pbVar8;
          iVar10 = iVar10 + -1;
          pbVar8 = pbVar8 + 1;
          *param_1 = bVar1;
          param_1 = param_1 + 1;
          pbVar9 = pbVar8;
        } while (iVar10 != -1);
      }
    }
    iVar10 = (uVar5 & 3) - 1;
    if ((bVar1 & 3) != 0) {
      do {
        bVar1 = *pbVar8;
        iVar10 = iVar10 + -1;
        pbVar8 = pbVar8 + 1;
        *param_1 = bVar1;
        param_1 = param_1 + 1;
      } while (iVar10 != -1);
    }
  }
  if (param_3 != (int *)0x0) {
    *param_3 = (int)pbVar8 - (int)param_2;
  }
  return uVar7;
}



#pragma code_seg(".text$00A59DA0")
uint  FUN_00a59da0(char *param_1, char *param_2, uint param_3)
{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_3 != 0) && (*param_1 == *param_2)) {
    do {
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      uVar1 = uVar1 + 1;
      if (param_3 <= uVar1) {
        return uVar1;
      }
    } while (*param_1 == *param_2);
  }
  return uVar1;
}



#pragma code_seg(".text$00A59DE0")
int  FUN_00a59de0(char *param_1, int param_2, char *param_3, undefined4 param_4, int param_5)
{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  int local_48;
  uint local_44;
  char *local_40;
  uint local_3c;
  uint local_34;
  uint local_30;
  char *local_28;
  int local_20;
  char *local_14;
  
  local_3c = 0;
  local_14 = param_1;
  iVar3 = FUN_0090cd3d(0x40000);
  if ((iVar3 == 0) || (iVar4 = FUN_0090cd3d(0x80000), iVar4 == 0)) {
    return 0;
  }
  ((uint (*)())FUN_00a586c0)(iVar3,0xffffffff,0x40000);
  param_2 = param_2 + -4;
  local_40 = param_3;
  if (-1 < param_2) {
    local_3c = 0;
    pcVar9 = param_1;
    do {
      local_28 = (char *)0x0;
      local_34 = 2;
      local_20 = param_2;
      if (0x403 < param_2) {
        local_20 = 0x404;
      }
      uVar12 = (uint)CONCAT11(*pcVar9,pcVar9[2]) ^ (uint)(byte)pcVar9[1] << 4;
      uVar6 = *(uint *)(iVar3 + uVar12 * 4);
      local_30 = (int)pcVar9 - (int)param_1;
      iVar11 = local_30 - 0x1ffff;
      if (iVar11 < 1) {
        iVar11 = 0;
      }
      local_44 = 2;
      if (iVar11 <= (int)uVar6) {
        local_44 = 2;
        do {
          pcVar10 = param_1 + uVar6;
          if ((pcVar9[local_34] == pcVar10[local_34]) &&
             (uVar5 = ((uint (*)())FUN_00a59da0)(pcVar9,pcVar10,local_20), local_34 < uVar5)) {
            pcVar10 = pcVar9 + (-1 - (int)pcVar10);
            if (pcVar10 < (char *)0x400) {
              if (uVar5 < 0xb) {
                uVar8 = 2;
              }
              else {
LAB_00a59f28:
                if (0x43 < uVar5) goto LAB_00a59f40;
                uVar8 = 3;
              }
            }
            else {
              if (pcVar10 < (char *)0x4000) goto LAB_00a59f28;
LAB_00a59f40:
              uVar8 = 4;
            }
            if (((local_34 - local_44) + 4 < (uVar5 - uVar8) + 4) &&
               (local_44 = uVar8, local_34 = uVar5, local_28 = pcVar10, 0x403 < uVar5)) break;
          }
          uVar6 = *(uint *)(iVar4 + (uVar6 & 0x1ffff) * 4);
        } while (iVar11 <= (int)uVar6);
      }
      if ((local_44 < local_34) && (pcVar10 = local_40, 3 < param_2)) {
        while (3 < local_3c) {
          uVar6 = local_3c & 0xfffffffc;
          if (0x70 < uVar6) {
            uVar6 = 0x70;
          }
          local_3c = local_3c - uVar6;
          *pcVar10 = (char)(uVar6 >> 2) + -0x21;
          pcVar13 = local_14;
          pcVar14 = pcVar10 + 1;
          for (uVar5 = uVar6; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pcVar14 = *pcVar13;
            pcVar13 = pcVar13 + 1;
            pcVar14 = pcVar14 + 1;
          }
          local_14 = local_14 + uVar6;
          pcVar10 = pcVar10 + 1 + uVar6;
        }
        cVar1 = (char)local_3c;
        cVar7 = (char)local_28;
        if (local_44 == 2) {
          *pcVar10 = ((byte)((uint)local_28 >> 3) & 0xe0) + (char)local_34 * '\x04' + -0xc + cVar1;
          local_40 = pcVar10 + 2;
          pcVar10[1] = cVar7;
        }
        else {
          cVar2 = (char)((uint)local_28 >> 8);
          if (local_44 == 3) {
            *pcVar10 = (char)local_34 + '|';
            pcVar10[1] = cVar2 + cVar1 * '@';
            local_40 = pcVar10 + 3;
            pcVar10[2] = cVar7;
          }
          else {
            *pcVar10 = ((byte)((uint)local_28 >> 0xc) & 0xf0) + (char)(local_34 - 5 >> 8) * '\x04' +
                       -0x40 + cVar1;
            pcVar10[1] = cVar2;
            pcVar10[2] = cVar7;
            local_40 = pcVar10 + 4;
            pcVar10[3] = (char)(local_34 - 5);
          }
        }
        uVar6 = local_3c;
        pcVar10 = local_40;
        if (local_3c != 0) {
          for (; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pcVar10 = *local_14;
            local_14 = local_14 + 1;
            pcVar10 = pcVar10 + 1;
          }
          local_40 = local_40 + local_3c;
          local_3c = 0;
        }
        if (param_5 == 0) {
          local_48 = 0;
          if (0 < (int)local_34) {
            if (3 < (int)local_34) {
              local_48 = 0;
              while( true ) {
                uVar6 = (uint)CONCAT11(*pcVar9,pcVar9[2]) ^ (uint)(byte)pcVar9[1] << 4;
                *(undefined4 *)(iVar4 + (local_30 & 0x1ffff) * 4) =
                     *(undefined4 *)(iVar3 + uVar6 * 4);
                *(uint *)(iVar3 + uVar6 * 4) = local_30;
                uVar6 = (uint)CONCAT11(pcVar9[1],pcVar9[3]) ^ (uint)(byte)pcVar9[2] << 4;
                *(undefined4 *)(iVar4 + (local_30 + 1 & 0x1ffff) * 4) =
                     *(undefined4 *)(iVar3 + uVar6 * 4);
                *(uint *)(iVar3 + uVar6 * 4) = local_30 + 1;
                uVar6 = (uint)CONCAT11(pcVar9[2],pcVar9[4]) ^ (uint)(byte)pcVar9[3] << 4;
                *(undefined4 *)(iVar4 + (local_30 + 2 & 0x1ffff) * 4) =
                     *(undefined4 *)(iVar3 + uVar6 * 4);
                pcVar9 = pcVar9 + 3;
                *(uint *)(iVar3 + uVar6 * 4) = local_30 + 2;
                local_48 = local_48 + 3;
                if ((int)(local_34 - 4) < local_48) break;
                local_30 = (int)pcVar9 - (int)param_1;
              }
              local_30 = (int)pcVar9 - (int)param_1;
            }
            while( true ) {
              uVar6 = (uint)CONCAT11(*pcVar9,pcVar9[2]) ^ (uint)(byte)pcVar9[1] << 4;
              pcVar9 = pcVar9 + 1;
              local_48 = local_48 + 1;
              *(undefined4 *)(iVar4 + (local_30 & 0x1ffff) * 4) = *(undefined4 *)(iVar3 + uVar6 * 4)
              ;
              *(uint *)(iVar3 + uVar6 * 4) = local_30;
              if ((int)local_34 <= local_48) break;
              local_30 = (int)pcVar9 - (int)param_1;
            }
          }
        }
        else {
          *(undefined4 *)(iVar4 + (local_30 & 0x1ffff) * 4) = *(undefined4 *)(iVar3 + uVar12 * 4);
          *(uint *)(iVar3 + uVar12 * 4) = local_30;
          pcVar9 = pcVar9 + local_34;
        }
        param_2 = param_2 - local_34;
        local_14 = pcVar9;
      }
      else {
        pcVar9 = pcVar9 + 1;
        param_2 = param_2 + -1;
        *(undefined4 *)(iVar4 + (local_30 & 0x1ffff) * 4) = *(undefined4 *)(iVar3 + uVar12 * 4);
        *(uint *)(iVar3 + uVar12 * 4) = local_30;
        local_3c = local_3c + 1;
      }
    } while (-1 < param_2);
  }
  uVar6 = local_3c + 4 + param_2;
  while (3 < uVar6) {
    uVar12 = uVar6 & 0xfffffffc;
    if (0x70 < uVar12) {
      uVar12 = 0x70;
    }
    uVar6 = uVar6 - uVar12;
    *local_40 = (char)(uVar12 >> 2) + -0x21;
    pcVar9 = local_14;
    pcVar10 = local_40 + 1;
    for (uVar5 = uVar12; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar10 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcVar10 = pcVar10 + 1;
    }
    local_14 = local_14 + uVar12;
    local_40 = local_40 + 1 + uVar12;
  }
  *local_40 = (char)uVar6 + -4;
  local_40 = local_40 + 1;
  uVar12 = uVar6;
  pcVar9 = local_40;
  if (uVar6 != 0) {
    for (; uVar12 != 0; uVar12 = uVar12 - 1) {
      *pcVar9 = *local_14;
      local_14 = local_14 + 1;
      pcVar9 = pcVar9 + 1;
    }
    local_40 = local_40 + uVar6;
  }
  FUN_0090cd4a(iVar4);
  FUN_0090cd4a(iVar3);
  return (int)local_40 - (int)param_3;
}



#pragma code_seg(".text$00A5A380")
int  FUN_00a5a380(undefined1 *param_1, undefined4 param_2, int param_3)
{
  int iVar1;
  undefined1 uVar2;
  int iVar4;
  undefined1 uVar3;
  
  uVar2 = (undefined1)((uint)param_3 >> 8);
  uVar3 = (undefined1)((uint)param_3 >> 0x10);
  if (param_3 < 0x1000000) {
    *param_1 = 0x10;
    param_1[1] = 0xfb;
    iVar4 = 5;
    param_1[2] = uVar3;
    param_1[3] = uVar2;
    param_1[4] = (char)param_3;
  }
  else {
    *param_1 = 0x90;
    param_1[1] = 0xfb;
    iVar4 = 6;
    param_1[2] = (char)((uint)param_3 >> 0x18);
    param_1[3] = uVar3;
    param_1[4] = uVar2;
    param_1[5] = (char)param_3;
  }
  iVar1 = ((uint (*)())FUN_00a59de0)(param_2,param_3,param_1 + iVar4,0x20000,0);
  return iVar4 + iVar1;
}



#pragma code_seg(".text$00A5B540")
void  FUN_00a5b540(int param_1, int param_2, uint param_3, uint param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar1 = 0;
  if (param_4 != 0) {
    do {
      uVar3 = param_4 - uVar1;
      if (4 < uVar3) {
        uVar3 = 4;
      }
      if (param_3 != 0) {
        iVar4 = param_3 * uVar1;
        uVar5 = 0;
        do {
          uVar2 = param_3 - uVar5;
          if (4 < uVar2) {
            uVar2 = 4;
          }
          FUN_00a5a400(param_1 + iVar4 * 4,param_2,param_3,uVar2,uVar3);
          param_2 = param_2 + 8;
          iVar4 = iVar4 + 4;
          uVar5 = uVar5 + 4;
        } while (uVar5 < param_3);
      }
      uVar1 = uVar1 + 4;
    } while (uVar1 < param_4);
  }
  return;
}



#pragma code_seg(".text$00A5B5E0")
int  FUN_00a5b5e0(undefined1 *param_1, undefined4 param_2, int param_3, uint *param_4)
{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  byte local_14;
  
  uVar5 = 0;
  bVar1 = 16000000 < param_3;
  if (param_4 != (uint *)0x0) {
    uVar5 = *param_4;
  }
  if ((uVar5 & 0x100) == 0) {
    if ((uVar5 & 0x200) == 0) {
      local_14 = 0;
    }
    else {
      local_14 = 0;
    }
  }
  else {
    local_14 = 1;
  }
  if ((uVar5 & 4) != 0) {
    local_14 = local_14 | 4;
  }
  if ((uVar5 & 8) != 0) {
    local_14 = 0;
  }
  iVar3 = (param_3 / 2 + (param_3 >> 0x1f) >> 3) - (param_3 >> 0x1f);
  uVar4 = (undefined1)((uint)param_3 >> 8);
  uVar2 = (undefined1)((uint)param_3 >> 0x10);
  if ((uVar5 & 0x100) == 0) {
    if ((uVar5 & 0x200) == 0) {
      if ((uVar5 & 8) == 0) {
        if (bVar1) {
          *param_1 = 0x98;
          param_1[1] = 0xfb;
          goto LAB_00a5b70e;
        }
        *param_1 = 0x18;
        param_1[1] = 0xfb;
      }
      else {
        if (bVar1) {
          *param_1 = 0xa8;
          param_1[1] = 0xfb;
LAB_00a5b70e:
          param_1[2] = (char)((uint)param_3 >> 0x18);
          param_1[3] = uVar2;
          param_1[4] = uVar4;
          param_1[5] = (char)param_3;
          param_1[6] = local_14;
          goto LAB_00a5b738;
        }
        *param_1 = 0x28;
        param_1[1] = 0xfb;
      }
    }
    else {
      if (bVar1) {
        *param_1 = 0x9c;
        param_1[1] = 0xfb;
        goto LAB_00a5b70e;
      }
      *param_1 = 0x1c;
      param_1[1] = 0xfb;
    }
  }
  else {
    if (bVar1) {
      *param_1 = 0x9a;
      param_1[1] = 0xfb;
      goto LAB_00a5b70e;
    }
    *param_1 = 0x1a;
    param_1[1] = 0xfb;
  }
  param_1[2] = uVar2;
  param_1[3] = uVar4;
  param_1[4] = (char)param_3;
  param_1[5] = local_14;
LAB_00a5b738:
  ((uint (*)())FUN_00a5b540)(param_2,param_1 + 8,4,iVar3);
  return ((int)(((uint)(iVar3 + 3 >> 1) >> 0x1e) + 3 + iVar3) >> 2) * 8 + 8;
}



#pragma code_seg(".text$00A5BCD0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a5bcd0(int param_1, int param_2, double *param_3)
{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_1c;
  
  local_1c = 0;
  iVar8 = 0;
  iVar9 = 0;
  dVar1 = _DAT_00bbe9e0;
  if (0 < param_1) {
    iVar5 = 0;
    local_1c = 0;
    do {
      if (iVar9 < param_1) {
        iVar7 = iVar9 * 0x18;
        iVar6 = iVar9;
        do {
          dVar3 = *(double *)(iVar5 + param_2) - *(double *)(iVar7 + param_2);
          dVar2 = *(double *)(iVar5 + 8 + param_2) - *(double *)(iVar7 + 8 + param_2);
          dVar4 = *(double *)(iVar5 + 0x10 + param_2) - *(double *)(iVar7 + 0x10 + param_2);
          _DAT_00bb0098 = dVar4 * dVar4 + dVar3 * dVar3 + dVar2 * dVar2;
          if (dVar1 < _DAT_00bb0098) {
            iVar8 = iVar6;
            local_1c = iVar9;
            dVar1 = _DAT_00bb0098;
          }
          iVar7 = iVar7 + 0x18;
          iVar6 = iVar6 + 1;
        } while (iVar6 < param_1);
      }
      iVar5 = iVar5 + 0x18;
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_1);
  }
  dVar1 = _DAT_00bbe9d8 / SQRT(dVar1);
  local_1c = local_1c * 0x18;
  iVar8 = iVar8 * 0x18;
  DAT_00bb00a0 = dVar1;
  *param_3 = (*(double *)(local_1c + param_2) - *(double *)(iVar8 + param_2)) * dVar1;
  param_3[1] = (*(double *)(local_1c + 8 + param_2) - *(double *)(iVar8 + 8 + param_2)) * dVar1;
  param_3[2] = (*(double *)(local_1c + 0x10 + param_2) - *(double *)(iVar8 + 0x10 + param_2)) *
               dVar1;
  return;
}



#pragma code_seg(".text$00A5BDF0")
void  FUN_00a5bdf0(int param_1, int param_2, double *param_3, int *param_4, int param_5)
{
  int *piVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_50 [16];
  
  iVar6 = 0;
  if (0 < param_1) {
    dVar2 = *param_3;
    dVar3 = param_3[1];
    dVar4 = param_3[2];
    iVar8 = 0;
    while( true ) {
      dVar5 = *(double *)(iVar8 + 0x10 + param_2) * dVar4 +
              *(double *)(iVar8 + 8 + param_2) * dVar3 + *(double *)(iVar8 + param_2) * dVar2;
      iVar8 = iVar8 + 0x18;
      local_50[iVar6] = 1;
      iVar6 = iVar6 + 1;
      if (param_1 <= iVar6) break;
      (&DAT_00bb00b8)[iVar6] = dVar5;
    }
    (&DAT_00bb00b8)[iVar6] = dVar5;
  }
  if (param_5 == 0) {
    if (0 < param_1) {
      piVar1 = param_4 + param_1;
      do {
        iVar7 = 0;
        iVar8 = iVar7;
        iVar6 = iVar7;
        if (0 < param_1) {
          if (5 < param_1) {
            do {
              iVar8 = iVar7;
              iVar6 = iVar7;
              if ((((local_50[iVar7] != 0) ||
                   (iVar8 = iVar7 + 1, iVar6 = iVar8, local_50[iVar8] != 0)) ||
                  (iVar8 = iVar7 + 2, iVar6 = iVar8, local_50[iVar8] != 0)) ||
                 ((iVar8 = iVar7 + 3, iVar6 = iVar8, local_50[iVar8] != 0 ||
                  (iVar8 = iVar7 + 4, iVar6 = iVar8, local_50[iVar8] != 0))))
              goto joined_r0x00a5bf71;
              iVar7 = iVar7 + 5;
            } while (iVar7 <= param_1 + -6);
          }
          do {
            iVar8 = iVar7;
            iVar6 = iVar7;
            if (local_50[iVar7] != 0) break;
            iVar7 = iVar7 + 1;
            iVar8 = iVar7;
            iVar6 = iVar7;
          } while (iVar7 < param_1);
        }
joined_r0x00a5bf71:
        while (iVar6 = iVar6 + 1, iVar6 < param_1) {
          if ((local_50[iVar6] != 0) &&
             ((double)(&DAT_00bb00c0)[iVar6] < (double)(&DAT_00bb00c0)[iVar8])) {
            iVar8 = iVar6;
          }
        }
        local_50[iVar8] = 0;
        *param_4 = iVar8;
        param_4 = param_4 + 1;
      } while ((int)param_4 < (int)piVar1);
    }
  }
  else if (0 < param_1) {
    piVar1 = param_4 + param_1;
    do {
      iVar7 = 0;
      iVar8 = iVar7;
      iVar6 = iVar7;
      if (0 < param_1) {
        if (5 < param_1) {
          iVar7 = 0;
          do {
            iVar8 = iVar7;
            iVar6 = iVar7;
            if ((((local_50[iVar7] != 0) || (iVar8 = iVar7 + 1, iVar6 = iVar8, local_50[iVar8] != 0)
                 ) || (iVar8 = iVar7 + 2, iVar6 = iVar8, local_50[iVar8] != 0)) ||
               ((iVar8 = iVar7 + 3, iVar6 = iVar8, local_50[iVar8] != 0 ||
                (iVar8 = iVar7 + 4, iVar6 = iVar8, local_50[iVar8] != 0)))) goto joined_r0x00a5bed1;
            iVar7 = iVar7 + 5;
          } while (iVar7 <= param_1 + -6);
        }
        do {
          iVar8 = iVar7;
          iVar6 = iVar7;
          if (local_50[iVar7] != 0) break;
          iVar7 = iVar7 + 1;
          iVar8 = iVar7;
          iVar6 = iVar7;
        } while (iVar7 < param_1);
      }
joined_r0x00a5bed1:
      while (iVar6 = iVar6 + 1, iVar6 < param_1) {
        if ((local_50[iVar6] != 0) &&
           ((double)(&DAT_00bb00c0)[iVar6] <= (double)(&DAT_00bb00c0)[iVar8])) {
          iVar8 = iVar6;
        }
      }
      local_50[iVar8] = 0;
      *param_4 = iVar8;
      param_4 = param_4 + 1;
    } while ((int)param_4 < (int)piVar1);
  }
  return;
}



#pragma code_seg(".text$00A5BFC0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ float10  FUN_00a5bfc0(int *param_1, int param_2, int param_3, int param_4, int param_5, double *param_6, double *param_7)
{
  double *pdVar1;
  undefined8 uVar2;
  double dVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  int local_b8 [4];
  int local_a8;
  double local_a0;
  double local_98;
  int local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  
  iVar10 = 0;
  if (0 < param_2) {
    iVar11 = 0;
    do {
      iVar4 = *(int *)(param_5 + iVar10 * 4);
      iVar8 = iVar4 * 0x18;
      *(undefined8 *)((int)&DAT_00bb0140 + iVar11) = *(undefined8 *)(iVar8 + param_3);
      uVar2 = *(undefined8 *)(param_4 + iVar4 * 8);
      *(undefined8 *)((int)&DAT_00bb0148 + iVar11) = *(undefined8 *)(iVar8 + 8 + param_3);
      *(undefined8 *)((int)&DAT_00bb0150 + iVar11) = *(undefined8 *)(iVar8 + 0x10 + param_3);
      iVar11 = iVar11 + 0x18;
      (&DAT_00bb02c0)[iVar10] = uVar2;
      iVar10 = iVar10 + 1;
    } while (iVar10 < param_2);
  }
  local_48 = _DAT_00bbea08;
  local_78 = _DAT_00bbea08;
  local_40 = _DAT_00bbea08;
  local_80 = _DAT_00bbea08;
  local_38 = _DAT_00bbea08;
  local_88 = _DAT_00bbea08;
  local_28 = _DAT_00bbea08;
  _DAT_00bb0390 = _DAT_00bbea08;
  _DAT_00bb03a8 = _DAT_00bbea08;
  local_60 = _DAT_00bbea08;
  local_20 = _DAT_00bbea08;
  local_68 = _DAT_00bbea08;
  local_18 = _DAT_00bbea08;
  local_70 = _DAT_00bbea08;
  local_30 = _DAT_00bbea08;
  local_58 = _DAT_00bb03b8;
  local_50 = _DAT_00b20420;
  iVar10 = param_2;
  _DAT_00bb0350 = _DAT_00bbea08;
  _DAT_00bb0348 = _DAT_00bbea08;
  _DAT_00bb0340 = _DAT_00bbea08;
  _DAT_00bb03a0 = _DAT_00bbea08;
  _DAT_00bb0388 = _DAT_00bbea08;
  local_90 = param_2;
  while( true ) {
    while( true ) {
      local_a0 = _DAT_00bb0390;
      local_98 = _DAT_00bb03a8;
      iVar11 = param_2;
      dVar3 = local_20;
      dVar6 = local_18;
      dVar7 = local_30;
      while( true ) {
        dVar5 = (-dVar7 * dVar7 - dVar6 * dVar6) - dVar3 * dVar3;
        if (dVar5 * local_50 <= local_98 * local_58) {
          local_58 = dVar5;
          local_50 = local_98;
          local_b8[0] = local_90;
          local_b8[1] = iVar10;
          local_b8[2] = iVar11;
          _DAT_00b20420 = local_98;
          _DAT_00bb03b8 = dVar5;
        }
        iVar11 = iVar11 + -1;
        if ((iVar11 < iVar10) || (*param_1 < 3)) break;
        dVar7 = dVar7 + (double)(&DAT_00bb0140)[iVar11 * 3];
        dVar6 = dVar6 + (double)(&DAT_00bb0148)[iVar11 * 3];
        dVar3 = dVar3 + (double)(&DAT_00bb0150)[iVar11 * 3];
        local_98 = ((_DAT_00bbea00 - local_a0 * _DAT_00bbe9f8) - (double)(&DAT_00bb02c0)[iVar11]) *
                   (double)(&DAT_00bb02c0)[iVar11] + local_98;
        local_a0 = local_a0 + (double)(&DAT_00bb02c0)[iVar11];
      }
      iVar10 = iVar10 + -1;
      if (iVar10 < local_90) break;
      local_70 = local_30 + (double)(&DAT_00bb0140)[iVar10 * 3];
      local_30 = local_30 + (double)(&DAT_00bb0140)[iVar10 * 3];
      local_68 = local_18 + (double)(&DAT_00bb0148)[iVar10 * 3];
      local_18 = local_18 + (double)(&DAT_00bb0148)[iVar10 * 3];
      local_60 = local_20 + (double)(&DAT_00bb0150)[iVar10 * 3];
      local_20 = local_20 + (double)(&DAT_00bb0150)[iVar10 * 3];
      dVar3 = (double)(&DAT_00bb02c0)[iVar10];
      _DAT_00bb03a8 =
           ((_DAT_00bbe9f0 - _DAT_00bb0390 * _DAT_00bbe9f8) - dVar3) * dVar3 + _DAT_00bb03a8;
      _DAT_00bb0390 = dVar3 + _DAT_00bb0390;
    }
    local_90 = local_90 + -1;
    if (local_90 < 1) break;
    local_30 = _DAT_00bb0340 + (double)(&DAT_00bb0140)[local_90 * 3];
    local_88 = local_30;
    local_28 = local_30;
    local_70 = local_30;
    local_18 = _DAT_00bb0348 + (double)(&DAT_00bb0148)[local_90 * 3];
    local_80 = local_18;
    local_38 = local_18;
    local_68 = local_18;
    local_20 = _DAT_00bb0350 + (double)(&DAT_00bb0150)[local_90 * 3];
    local_78 = local_20;
    local_40 = local_20;
    local_60 = local_20;
    _DAT_00bb0390 = (double)(&DAT_00bb02c0)[local_90];
    _DAT_00bb03a8 =
         ((_DAT_00bbe9e8 - _DAT_00bb0388 * _DAT_00bbe9f8) - _DAT_00bb0390) * _DAT_00bb0390 +
         _DAT_00bb03a0;
    _DAT_00bb0390 = _DAT_00bb0390 + _DAT_00bb0388;
    iVar10 = param_2;
    _DAT_00bb0350 = local_20;
    _DAT_00bb0348 = local_18;
    _DAT_00bb0340 = local_30;
    _DAT_00bb03a0 = _DAT_00bb03a8;
    _DAT_00bb0388 = _DAT_00bb0390;
  }
  _DAT_00bb0358 = local_30;
  _DAT_00bb0360 = local_18;
  _DAT_00bb0368 = local_20;
  local_b8[3] = param_2;
  cVar9 = (local_b8[0] != local_b8[1]) + (local_b8[1] != local_b8[2]) + (local_b8[2] != param_2);
  if (cVar9 == '\x01') {
    iVar10 = 1;
    do {
      iVar11 = iVar10;
      iVar10 = iVar11 + -1;
    } while (iVar11 + -1 != -1);
    do {
      local_b8[iVar11 + 1] = local_b8[iVar11];
      iVar11 = iVar11 + 1;
    } while (iVar11 != 1);
  }
  fVar12 = (float10)_DAT_00bbea08;
  local_a8 = 0;
  iVar10 = 0;
  iVar11 = 0;
  local_98 = _DAT_00bbea08;
  fVar13 = (float10)local_48;
  fVar17 = fVar12;
  fVar18 = fVar12;
  fVar16 = fVar12;
  fVar19 = fVar12;
  fVar20 = fVar12;
  fVar14 = fVar12;
  do {
    iVar4 = local_b8[local_a8];
    if (iVar11 < iVar4) {
      fVar14 = (float10)local_a8;
      iVar8 = iVar11 * 0x18;
      local_a0 = (double)(fVar14 * fVar14);
      fVar15 = (float10)local_98;
      fVar17 = fVar18;
      fVar13 = fVar20;
      while( true ) {
        pdVar1 = (double *)(&DAT_00bb02c0 + iVar11);
        fVar13 = (float10)*pdVar1 * fVar14 + fVar13;
        iVar11 = iVar11 + 1;
        fVar15 = (float10)*pdVar1 * (float10)(double)(fVar14 * fVar14) + fVar15;
        fVar12 = (float10)*(double *)((int)&DAT_00bb0140 + iVar8) * fVar14 + fVar12;
        fVar17 = (float10)*(double *)((int)&DAT_00bb0148 + iVar8) * fVar14 + fVar17;
        fVar16 = (float10)*(double *)((int)&DAT_00bb0150 + iVar8) * fVar14;
        iVar8 = iVar8 + 0x18;
        if (iVar4 <= iVar11) break;
        fVar19 = fVar16 + fVar19;
      }
      fVar16 = fVar16 + fVar19;
      local_98 = (double)fVar15;
      fVar18 = fVar17;
      fVar19 = fVar16;
      fVar20 = fVar13;
      fVar14 = fVar12;
    }
    iVar10 = iVar10 + (uint)(iVar4 != param_2);
    local_a8 = local_a8 + 1;
  } while (local_a8 < 4);
  _DAT_00bb0398 = (double)fVar13;
  _DAT_00bb0370 = (double)fVar14;
  _DAT_00bb0378 = (double)fVar17;
  _DAT_00bb0380 = (double)fVar16;
  fVar13 = -fVar20;
  fVar16 = (float10)local_98 - fVar20 * fVar20;
  _DAT_00bb03b0 = (double)fVar16;
  fVar20 = (float10)iVar10 - fVar20;
  *param_6 = (double)((fVar12 * fVar13) / fVar16);
  param_6[3] = (double)((fVar12 * fVar20) / fVar16);
  *param_7 = (double)fVar12;
  param_6[1] = (double)((fVar17 * fVar13) / fVar16);
  param_6[4] = (double)((fVar17 * fVar20) / fVar16);
  param_7[1] = (double)fVar17;
  param_6[2] = (double)((fVar13 * fVar19) / fVar16);
  param_6[5] = (double)((fVar20 * fVar19) / fVar16);
  param_7[2] = (double)fVar19;
  if (cVar9 == '\x01') {
    iVar10 = 1;
  }
  *param_1 = iVar10;
  return ((-fVar12 * fVar12 - fVar18 * fVar18) - fVar19 * fVar19) / fVar16;
}



#pragma code_seg(".text$00A5C670")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ float10  FUN_00a5c670(int *param_1, int param_2, int param_3, int param_4, int param_5, double *param_6, double *param_7, double *param_8)
{
  double *pdVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  int iVar13;
  double dVar14;
  int iVar15;
  char cVar16;
  int iVar17;
  int iVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  float10 fVar25;
  float10 fVar26;
  float10 fVar27;
  float10 fVar28;
  float10 fVar29;
  float10 fVar30;
  float10 fVar31;
  float10 fVar32;
  float10 fVar33;
  float10 fVar34;
  float10 fVar35;
  float10 fVar36;
  int local_160 [4];
  int local_150;
  double local_148;
  double local_140;
  double local_138;
  int local_130;
  double local_128;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  int local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  undefined4 local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  
  local_60 = 0;
  iVar17 = 0;
  if (0 < param_2) {
    iVar18 = 0;
    do {
      iVar13 = *(int *)(param_5 + iVar17 * 4);
      iVar15 = iVar13 * 0x18;
      *(undefined8 *)((int)&DAT_00bb03c0 + iVar18) = *(undefined8 *)(iVar15 + param_3);
      uVar2 = *(undefined8 *)(param_4 + iVar13 * 8);
      *(undefined8 *)((int)&DAT_00bb03c8 + iVar18) = *(undefined8 *)(iVar15 + 8 + param_3);
      *(undefined8 *)((int)&DAT_00bb03d0 + iVar18) = *(undefined8 *)(iVar15 + 0x10 + param_3);
      iVar18 = iVar18 + 0x18;
      (&DAT_00bb0540)[iVar17] = uVar2;
      iVar17 = iVar17 + 1;
    } while (iVar17 < param_2);
  }
  local_150 = 0;
  local_f8 = _DAT_00bbea38;
  local_68 = _DAT_00bbea38;
  local_100 = _DAT_00bbea38;
  local_78 = _DAT_00bbea38;
  local_108 = _DAT_00bbea38;
  local_80 = _DAT_00bbea38;
  _DAT_00bb0610 = _DAT_00bbea38;
  _DAT_00bb0628 = _DAT_00bbea38;
  local_88 = _DAT_00bbea38;
  local_90 = _DAT_00bbea38;
  local_98 = _DAT_00bbea38;
  local_e8 = _DAT_00bbea38;
  local_d8 = _DAT_00bbea38;
  local_f0 = _DAT_00bbea38;
  _DAT_00bb05f8 = _DAT_00bbea38;
  local_e0 = _DAT_00bbea38;
  local_a8 = param_6[5];
  local_b0 = param_6[2];
  local_b8 = param_6[4];
  local_c0 = param_6[1];
  dVar3 = param_6[3];
  local_70 = *param_6;
  local_d0 = _DAT_00bb0638;
  local_c8 = _DAT_00b20428;
  local_a0 = local_160[0];
  local_140 = dVar3;
  iVar17 = param_2;
  local_e8 = _DAT_00bb0610;
  local_90 = _DAT_00bb05f8;
  _DAT_00bb05d0 = _DAT_00bbea38;
  _DAT_00bb05c0 = _DAT_00bbea38;
  _DAT_00bb0620 = _DAT_00bbea38;
  local_130 = param_2;
  do {
    dVar14 = local_e8;
    local_120 = local_98;
    local_118 = local_90;
    local_110 = local_88;
    local_148 = local_e8;
    local_128 = _DAT_00bb0628;
    iVar18 = param_2;
    local_f0 = local_90;
    local_e0 = local_98;
    local_d8 = local_88;
    local_58 = _DAT_00bb0628;
    while( true ) {
      local_50 = -local_e8;
      local_40 = local_50 * local_50 + local_58;
      local_138 = (double)local_150;
      local_48 = local_138 - local_e8;
      local_38 = local_48 * local_50 + local_58;
      local_30 = local_48 * local_48 + local_58;
      local_28 = local_30 * local_40;
      local_138 = local_28 * local_58 * local_28 * local_138 * local_138;
      dVar4 = local_58 * *param_6;
      dVar6 = dVar4 - local_e0 * local_50;
      dVar8 = local_58 * dVar3 - local_e0 * local_50;
      dVar7 = (dVar4 - local_e0 * local_48) * local_40;
      dVar4 = local_40 * (local_58 * dVar3 - local_e0 * local_48);
      dVar5 = ((ABS(dVar6 + _DAT_00bbea38) - ABS(_DAT_00bbea38 + dVar8)) + dVar6 + dVar8) *
              _DAT_00bbea30 * local_38;
      dVar4 = ((ABS(dVar7 - dVar5) - ABS(dVar4 - dVar5)) + dVar7 + dVar4) * _DAT_00bbea30;
      dVar5 = local_38 * dVar4;
      dVar4 = dVar4 * local_30;
      dVar6 = ((ABS(dVar6 * local_28 - dVar5) - ABS(local_28 * dVar8 - dVar5)) + dVar6 * local_28 +
              local_28 * dVar8) * _DAT_00bbea30;
      dVar5 = dVar6 - dVar4;
      dVar4 = dVar4 * local_50 - dVar6 * local_48;
      local_20 = (dVar4 * dVar4 + dVar5 * local_58 * dVar5 + _DAT_00bbea38) -
                 local_e0 * local_e0 * local_138;
      dVar5 = local_58 * param_6[1];
      dVar4 = local_58 * param_6[4];
      dVar7 = dVar5 - local_f0 * local_50;
      dVar8 = dVar4 - local_f0 * local_50;
      dVar5 = (dVar5 - local_f0 * local_48) * local_40;
      dVar6 = local_40 * (dVar4 - local_f0 * local_48);
      dVar4 = ((ABS(dVar7 + _DAT_00bbea38) - ABS(dVar8 + _DAT_00bbea38)) + dVar7 + dVar8) *
              _DAT_00bbea30 * local_38;
      dVar4 = ((ABS(dVar5 - dVar4) - ABS(dVar6 - dVar4)) + dVar5 + dVar6) * _DAT_00bbea30;
      dVar5 = local_38 * dVar4;
      dVar4 = dVar4 * local_30;
      dVar5 = ((ABS(dVar7 * local_28 - dVar5) - ABS(local_28 * dVar8 - dVar5)) + dVar7 * local_28 +
              local_28 * dVar8) * _DAT_00bbea30;
      dVar6 = dVar5 - dVar4;
      dVar4 = dVar4 * local_50 - dVar5 * local_48;
      local_18 = (local_20 + dVar4 * dVar4 + dVar6 * local_58 * dVar6) -
                 local_f0 * local_f0 * local_138;
      dVar4 = local_58 * param_6[2];
      dVar5 = local_58 * param_6[5];
      dVar7 = dVar4 - local_d8 * local_50;
      dVar6 = dVar5 - local_d8 * local_50;
      dVar4 = (dVar4 - local_d8 * local_48) * local_40;
      local_40 = (dVar5 - local_d8 * local_48) * local_40;
      dVar5 = ((ABS(dVar7 + _DAT_00bbea38) - ABS(_DAT_00bbea38 + dVar6)) + dVar7 + dVar6) *
              _DAT_00bbea30 * local_38;
      dVar4 = (local_40 + (ABS(dVar4 - dVar5) - ABS(local_40 - dVar5)) + dVar4) * _DAT_00bbea30;
      local_38 = local_38 * dVar4;
      local_30 = local_30 * dVar4;
      dVar5 = ((ABS(dVar7 * local_28 - local_38) - ABS(local_28 * dVar6 - local_38)) +
               dVar7 * local_28 + local_28 * dVar6) * _DAT_00bbea30;
      dVar4 = dVar5 - local_30;
      dVar5 = local_30 * local_50 - dVar5 * local_48;
      dVar4 = (local_18 + dVar5 * dVar5 + dVar4 * local_58 * dVar4) -
              local_d8 * local_d8 * local_138;
      local_138 = local_138 * local_58;
      if (dVar4 * local_c8 <= local_138 * local_d0) {
        local_d0 = dVar4;
        local_c8 = local_138;
        local_160[0] = local_130;
        local_160[1] = iVar17;
        local_160[2] = iVar18;
        local_a0 = local_130;
        _DAT_00b20428 = local_138;
        _DAT_00bb0638 = dVar4;
      }
      iVar18 = iVar18 + -1;
      if (iVar18 < iVar17) {
        goto LAB_00a5ce8a;
      }
      if (*param_1 < 3) break;
      local_e0 = local_e0 + (double)(&DAT_00bb03c0)[iVar18 * 3];
      local_f0 = local_f0 + (double)(&DAT_00bb03c8)[iVar18 * 3];
      local_150 = 3;
      local_d8 = local_d8 + (double)(&DAT_00bb03d0)[iVar18 * 3];
      local_58 = ((_DAT_00bbea28 - local_e8 * _DAT_00bbea20) - (double)(&DAT_00bb0540)[iVar18]) *
                 (double)(&DAT_00bb0540)[iVar18] + local_58;
      local_128 = local_58;
      local_e8 = local_e8 + (double)(&DAT_00bb0540)[iVar18];
      local_148 = local_e8;
    }
LAB_00a5ce8a:
    iVar17 = iVar17 + -1;
    if (iVar17 < local_130) {
      local_130 = local_130 + -1;
      if (local_130 < 1) {
        _DAT_00bb05d8 = local_98;
        _DAT_00bb05e0 = local_90;
        _DAT_00bb05e8 = local_88;
        local_160[3] = param_2;
        cVar16 = (local_a0 != local_160[1]) + (local_160[1] != local_160[2]) +
                 (local_160[2] != param_2);
        if (cVar16 == '\x01') {
          iVar17 = 1;
          do {
            iVar18 = iVar17;
            iVar17 = iVar18 + -1;
          } while (iVar18 + -1 != -1);
          do {
            local_160[iVar18 + 1] = local_160[iVar18];
            iVar18 = iVar18 + 1;
          } while (iVar18 != 1);
        }
        fVar19 = (float10)_DAT_00bbea38;
        local_150 = 0;
        local_b0 = _DAT_00bbea38;
        local_78 = _DAT_00bbea38;
        local_80 = _DAT_00bbea38;
        local_a0 = 0;
        iVar18 = 0;
        iVar17 = 0;
        local_138 = _DAT_00bbea38;
        fVar20 = (float10)_DAT_00bbea38;
        fVar21 = (float10)_DAT_00bbea38;
        fVar22 = (float10)_DAT_00bbea38;
        fVar23 = fVar19;
        fVar35 = fVar19;
        fVar24 = fVar19;
        fVar25 = fVar19;
        do {
          iVar13 = local_160[local_150];
          if (iVar17 < iVar13) {
            fVar19 = (float10)local_150;
            iVar15 = iVar17 * 0x18;
            local_148 = (double)(fVar19 * fVar19);
            fVar23 = (float10)local_138;
            fVar22 = fVar25;
            while( true ) {
              pdVar1 = (double *)(&DAT_00bb0540 + iVar17);
              fVar35 = (float10)*pdVar1 * fVar19 + fVar35;
              iVar17 = iVar17 + 1;
              fVar23 = (float10)*pdVar1 * (float10)(double)(fVar19 * fVar19) + fVar23;
              fVar20 = (float10)*(double *)((int)&DAT_00bb03c0 + iVar15) * fVar19 + fVar20;
              fVar22 = (float10)*(double *)((int)&DAT_00bb03c8 + iVar15) * fVar19 + fVar22;
              fVar24 = (float10)*(double *)((int)&DAT_00bb03d0 + iVar15) * fVar19;
              iVar15 = iVar15 + 0x18;
              if (iVar13 <= iVar17) break;
              fVar21 = fVar24 + fVar21;
            }
            fVar21 = fVar24 + fVar21;
            local_138 = (double)fVar23;
            fVar19 = fVar21;
            fVar23 = fVar35;
            fVar24 = fVar20;
            fVar25 = fVar22;
          }
          iVar18 = iVar18 + (uint)(iVar13 != param_2);
          local_150 = local_150 + 1;
        } while (local_150 < 4);
        dVar4 = (double)fVar20;
        dVar5 = (double)fVar21;
        dVar6 = (double)fVar22;
        fVar20 = (float10)local_138 - fVar35 * fVar35;
        fVar22 = -fVar35;
        _DAT_00bb05f0 = (double)fVar24;
        fVar24 = fVar22 * fVar22 + fVar20;
        _DAT_00bb0600 = (double)fVar19;
        _DAT_00bb0618 = (double)fVar23;
        dVar7 = (double)fVar20;
        _DAT_00bb0630 = (double)fVar20;
        fVar19 = (float10)iVar18;
        fVar35 = fVar19 - fVar35;
        dVar8 = (double)fVar35;
        dVar9 = (double)(fVar35 * fVar22 + fVar20);
        fVar23 = fVar35 * fVar35 + fVar20;
        dVar10 = (double)fVar23;
        fVar23 = fVar23 * fVar24;
        dVar11 = (double)fVar23;
        dVar12 = (double)(fVar23 * fVar20 * fVar23 * fVar19 * fVar19);
        fVar31 = (float10)dVar4 * fVar22;
        fVar35 = fVar35 * (float10)dVar4;
        fVar19 = (float10)local_70 * fVar20 - fVar31;
        fVar25 = (float10)dVar3 * fVar20 - fVar31;
        fVar36 = ((float10)local_70 * fVar20 - fVar35) * fVar24;
        fVar34 = fVar24 * ((float10)dVar3 * fVar20 - fVar35);
        fVar20 = (float10)_DAT_00bbea30;
        fVar21 = ((ABS(fVar19 + (float10)_DAT_00bbea38) - ABS(fVar25 + (float10)_DAT_00bbea38)) +
                  fVar19 + fVar25) * fVar20 * (float10)dVar9;
        fVar34 = ((ABS(fVar36 - fVar21) - ABS(fVar34 - fVar21)) + fVar36 + fVar34) * fVar20;
        fVar21 = (float10)dVar9 * fVar34;
        fVar34 = fVar34 * (float10)dVar10;
        fVar20 = fVar20 * (fVar23 * fVar25 +
                          (ABS(fVar19 * fVar23 - fVar21) - ABS(fVar23 * fVar25 - fVar21)) +
                          fVar19 * fVar23);
        fVar19 = (float10)(double)fVar22;
        fVar30 = fVar34 * fVar19 - fVar20 * (float10)dVar8;
        fVar23 = (float10)dVar7;
        fVar22 = (float10)_DAT_00bbea38;
        fVar25 = (float10)dVar11;
        _DAT_00bb05c8 = _DAT_00bb05f8;
        _DAT_00bb05f8 = dVar6;
        _DAT_00bb0608 = _DAT_00bb0610;
        _DAT_00bb0610 = dVar14;
        *param_7 = (double)((fVar20 / fVar25 + (float10)(double)fVar31) / fVar23);
        param_7[3] = (double)((fVar34 / fVar25 + (float10)(double)fVar35) / fVar23);
        *param_8 = dVar4;
        fVar35 = (float10)dVar6 * fVar19;
        fVar21 = (float10)param_6[1] * fVar23 - fVar35;
        fVar31 = (float10)dVar6 * (float10)dVar8;
        fVar36 = (float10)param_6[4] * fVar23 - fVar35;
        fVar26 = (float10)(double)fVar24;
        fVar32 = ((float10)param_6[1] * fVar23 - fVar31) * fVar26;
        fVar26 = fVar26 * ((float10)param_6[4] * fVar23 - fVar31);
        fVar27 = ((ABS(fVar21 + (float10)_DAT_00bbea38) - ABS((float10)_DAT_00bbea38 + fVar36)) +
                  fVar21 + fVar36) * (float10)_DAT_00bbea30 * (float10)dVar9;
        fVar26 = ((ABS(fVar32 - fVar27) - ABS(fVar26 - fVar27)) + fVar32 + fVar26) *
                 (float10)_DAT_00bbea30;
        fVar27 = (float10)dVar9 * fVar26;
        fVar26 = fVar26 * (float10)dVar10;
        fVar25 = ((ABS(fVar21 * fVar25 - fVar27) - ABS(fVar25 * fVar36 - fVar27)) + fVar21 * fVar25
                 + fVar25 * fVar36) * (float10)_DAT_00bbea30;
        fVar28 = fVar26 * fVar19 - fVar25 * (float10)dVar8;
        fVar21 = (float10)dVar7;
        fVar36 = (float10)dVar11;
        param_7[1] = (double)((fVar25 / fVar36 + (float10)(double)fVar35) / fVar21);
        param_7[4] = (double)((fVar26 / fVar36 + (float10)(double)fVar31) / fVar21);
        param_8[1] = dVar6;
        fVar35 = (float10)dVar5 * fVar19;
        fVar31 = (float10)param_6[2] * fVar21 - fVar35;
        fVar27 = (float10)dVar5 * (float10)dVar8;
        fVar32 = (float10)param_6[5] * fVar21 - fVar35;
        fVar24 = (float10)(double)fVar24;
        fVar33 = ((float10)param_6[2] * fVar21 - fVar27) * fVar24;
        fVar24 = fVar24 * ((float10)param_6[5] * fVar21 - fVar27);
        fVar29 = ((ABS(fVar31 + (float10)_DAT_00bbea38) - ABS((float10)_DAT_00bbea38 + fVar32)) +
                  fVar31 + fVar32) * (float10)_DAT_00bbea30 * (float10)dVar9;
        fVar24 = ((ABS(fVar33 - fVar29) - ABS(fVar24 - fVar29)) + fVar33 + fVar24) *
                 (float10)_DAT_00bbea30;
        fVar29 = (float10)dVar9 * fVar24;
        fVar24 = (float10)dVar10 * fVar24;
        fVar31 = ((ABS(fVar31 * fVar36 - fVar29) - ABS(fVar36 * fVar32 - fVar29)) + fVar31 * fVar36
                 + fVar36 * fVar32) * (float10)_DAT_00bbea30;
        fVar36 = fVar19 * fVar24 - (float10)dVar8 * fVar31;
        fVar19 = (float10)dVar7;
        param_7[2] = (double)((fVar31 / (float10)dVar11 + (float10)(double)fVar35) / fVar19);
        param_7[5] = (double)((fVar24 / (float10)dVar11 + (float10)(double)fVar27) / fVar19);
        param_8[2] = dVar5;
        if (cVar16 == '\x01') {
          iVar18 = 1;
        }
        *param_1 = iVar18;
        return (((float10)(double)(((float10)(double)((fVar22 + fVar30 * fVar30 +
                                                                (fVar20 - fVar34) * fVar23 *
                                                                (fVar20 - fVar34)) -
                                                     (float10)dVar4 * (float10)dVar4 *
                                                     (float10)dVar12) +
                                   fVar28 * fVar28 + (fVar25 - fVar26) * fVar21 * (fVar25 - fVar26))
                                  - (float10)dVar6 * (float10)dVar6 * (float10)dVar12) +
                fVar36 * fVar36 + (fVar31 - fVar24) * fVar19 * (fVar31 - fVar24)) -
               (float10)dVar5 * (float10)dVar5 * (float10)dVar12) / (fVar19 * (float10)dVar12);
      }
      local_98 = _DAT_00bb05c0 + (double)(&DAT_00bb03c0)[local_130 * 3];
      local_e0 = local_98;
      local_108 = local_98;
      local_80 = local_98;
      local_90 = _DAT_00bb05f8 + (double)(&DAT_00bb03c8)[local_130 * 3];
      local_f0 = local_90;
      local_100 = local_90;
      local_78 = local_90;
      local_88 = _DAT_00bb05d0 + (double)(&DAT_00bb03d0)[local_130 * 3];
      local_d8 = local_88;
      local_150 = 1;
      local_f8 = local_88;
      local_68 = local_88;
      local_e8 = (double)(&DAT_00bb0540)[local_130];
      _DAT_00bb0628 =
           ((_DAT_00bbea10 - _DAT_00bb0610 * _DAT_00bbea20) - local_e8) * local_e8 + _DAT_00bb0620;
      local_e8 = local_e8 + _DAT_00bb0610;
      iVar17 = param_2;
      _DAT_00bb05d0 = local_88;
      _DAT_00bb05c0 = local_98;
      _DAT_00bb0620 = _DAT_00bb0628;
      _DAT_00bb0610 = local_e8;
      _DAT_00bb05f8 = local_90;
    }
    else {
      local_e0 = local_98 + (double)(&DAT_00bb03c0)[iVar17 * 3];
      local_98 = local_98 + (double)(&DAT_00bb03c0)[iVar17 * 3];
      local_f0 = local_90 + (double)(&DAT_00bb03c8)[iVar17 * 3];
      local_90 = local_90 + (double)(&DAT_00bb03c8)[iVar17 * 3];
      local_150 = 2;
      local_d8 = local_88 + (double)(&DAT_00bb03d0)[iVar17 * 3];
      local_88 = local_88 + (double)(&DAT_00bb03d0)[iVar17 * 3];
      dVar4 = (double)(&DAT_00bb0540)[iVar17];
      _DAT_00bb0628 = ((_DAT_00bbea18 - dVar14 * _DAT_00bbea20) - dVar4) * dVar4 + _DAT_00bb0628;
      local_e8 = dVar4 + dVar14;
    }
  } while( true );
}



#pragma code_seg(".text$00A5D570")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a5d570(int param_1, int param_2, int param_3, int param_4, double *param_5, int param_6, int param_7, int param_8)
{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  double *pdVar9;
  int iVar10;
  uint uVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  ushort in_FPUControlWord;
  int local_120 [8];
  int aiStack_100 [4];
  int aiStack_f0 [36];
  ushort local_60;
  uint local_58;
  uint local_50;
  double *local_48;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  double *local_30;
  double *local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  double *local_1c;
  
  local_34 = 0;
  iVar6 = 0;
  local_28 = 0;
  local_20 = param_6;
  do {
    local_2c = (double *)(&DAT_00bbeb00)[local_34];
    local_30 = (double *)(1 << (8U - (char)local_2c & 0x1f));
    dVar1 = param_5[local_34];
    local_24 = 0x100 - (int)local_30;
    iVar13 = 0;
    local_38 = iVar6;
    iVar10 = 0;
    iVar15 = iVar6;
    do {
      _DAT_00bb1fc0 = _DAT_00bbea68;
      if (dVar1 != _DAT_00bbea68) {
        _DAT_00bb1fc0 = (*(double *)(iVar13 + local_20) / dVar1) * _DAT_00bbea58;
      }
      local_60 = in_FPUControlWord;
      local_58 = in_FPUControlWord & 0xfffff3ff | 0x400;
      local_50 = (uint)ROUND(_DAT_00bb1fc0);
      if ((int)local_50 < 0) {
        local_50 = 0;
      }
      else if (0xff < (int)local_50) {
        local_50 = local_24;
      }
      uVar16 = local_50 & local_24;
      local_1c = (double *)(((int)uVar16 >> ((byte)local_2c & 0x1f)) + uVar16);
      local_48 = local_1c;
      if (_DAT_00bb1fc0 < (double)(int)local_1c) {
        if (-1 < (int)(uVar16 - (int)local_30)) {
          uVar16 = uVar16 - (int)local_30;
        }
        local_1c = (double *)(((int)uVar16 >> ((byte)local_2c & 0x1f)) + uVar16);
      }
      pdVar9 = local_1c;
      local_3c = iVar10 * 2;
      *(double **)((int)local_120 + iVar6 + iVar10 * 4 + 0x10) = local_1c;
      local_40 = local_38 + iVar10 * 4;
      *(double **)((int)local_120 + local_40) = pdVar9;
      uVar11 = (int)local_30 + uVar16;
      if (0xff < (int)((int)local_30 + uVar16)) {
        uVar11 = uVar16;
      }
      iVar7 = uVar11 + ((int)uVar11 >> ((byte)local_2c & 0x1f));
      *(int *)((int)aiStack_f0 + local_40) = iVar7;
      *(int *)((int)aiStack_100 + iVar15 + local_3c * 2) = iVar7;
      iVar15 = iVar15 + -0x10;
      iVar6 = iVar6 + 0x10;
      iVar13 = iVar13 + 0x18;
      iVar10 = iVar10 + 1;
      in_FPUControlWord = local_60;
    } while (iVar10 < 2);
    local_20 = local_20 + 8;
    iVar6 = local_38 + 0x40;
    local_34 = local_34 + 1;
  } while (local_34 < 3);
  local_24 = param_3;
  if (param_1 == 3) {
    iVar15 = 0;
    iVar10 = 0;
    iVar6 = 0;
    local_2c = param_5 + 3;
    pdVar9 = param_5;
    do {
      local_20 = 0;
      local_34 = iVar15;
      local_30 = (double *)iVar6;
      local_1c = pdVar9;
      iVar13 = 0;
      do {
        pdVar9 = local_1c;
        dVar1 = _DAT_00bbea50;
        uVar16 = *(int *)((int)local_120 + iVar15) + *(int *)((int)local_120 + iVar15 + 4);
        iVar7 = (int)(uVar16 + (0x7fffffff < uVar16)) >> 1;
        *(int *)((int)local_120 + iVar15 + 8) = iVar7;
        *(double *)(&DAT_00bb0640 + iVar10 + iVar13) =
             (double)*(int *)((int)local_120 + iVar15) * *pdVar9 * _DAT_00bbea50;
        *(double *)(&DAT_00bb0648 + iVar10 + iVar13) =
             (double)*(int *)((int)local_120 + iVar15 + 4) * *pdVar9 * dVar1;
        local_48 = (double *)iVar7;
        iVar17 = 0;
        *(double *)(&DAT_00bb0650 + iVar10 + iVar13) = (double)iVar7 * *pdVar9 * dVar1;
        if (0 < param_2) {
          iVar7 = 0;
          local_3c = iVar6;
          local_20 = iVar13;
          local_38 = iVar15;
          pdVar9 = (double *)((int)&DAT_00bb07c0 + iVar6);
          while( true ) {
            dVar1 = *(double *)(iVar7 + local_24) - *(double *)(&DAT_00bb0640 + iVar10 + iVar13);
            *pdVar9 = *(double *)(param_4 + iVar17 * 8) * dVar1 * dVar1;
            dVar1 = *(double *)(iVar7 + local_24) - *(double *)(&DAT_00bb0648 + iVar10 + iVar13);
            pdVar9[1] = *(double *)(param_4 + iVar17 * 8) * dVar1 * dVar1;
            dVar1 = *(double *)(iVar7 + local_24) - *(double *)(&DAT_00bb0650 + iVar10 + iVar13);
            iVar7 = iVar7 + 0x18;
            dVar1 = *(double *)(param_4 + iVar17 * 8) * dVar1 * dVar1;
            iVar17 = iVar17 + 1;
            if (param_2 <= iVar17) break;
            pdVar9[2] = dVar1;
            pdVar9 = pdVar9 + 3;
          }
          pdVar9[2] = dVar1;
        }
        iVar15 = iVar15 + 0x10;
        iVar13 = iVar13 + 0x20;
        iVar6 = iVar6 + 0x200;
      } while (iVar13 < 0x80);
      local_24 = local_24 + 8;
      iVar15 = local_34 + 0x40;
      iVar10 = iVar10 + 0x80;
      iVar6 = (int)local_30 + 0x800;
      pdVar9 = local_1c + 1;
    } while ((int)pdVar9 < (int)local_2c);
  }
  else {
    if (param_1 != 4) goto LAB_00a5d78b;
    iVar15 = 0;
    local_1c = (double *)0x0;
    local_40 = 0;
    local_30 = param_5 + 3;
    iVar6 = 0;
    local_2c = param_5;
    do {
      local_20 = 0;
      iVar10 = 0;
      local_38 = iVar15;
      local_34 = local_40;
      do {
        dVar1 = _DAT_00bbea50;
        iVar13 = (*(int *)((int)local_120 + iVar15 + 4) + 1 + *(int *)((int)local_120 + iVar15) * 2)
                 / 3;
        *(int *)((int)local_120 + iVar15 + 8) = iVar13;
        iVar7 = (*(int *)((int)local_120 + iVar15) + 1 + *(int *)((int)local_120 + iVar15 + 4) * 2)
                / 3;
        *(int *)((int)local_120 + iVar15 + 0xc) = iVar7;
        *(double *)(&DAT_00bb0640 + iVar6 + iVar10) =
             (double)*(int *)((int)local_120 + iVar15) * *local_2c * _DAT_00bbea50;
        *(double *)(&DAT_00bb0648 + iVar6 + iVar10) =
             (double)*(int *)((int)local_120 + iVar15 + 4) * *local_2c * dVar1;
        iVar17 = 0;
        *(double *)(&DAT_00bb0650 + iVar6 + iVar10) = (double)iVar13 * *local_2c * dVar1;
        local_48 = (double *)iVar7;
        *(double *)(&DAT_00bb0658 + iVar6 + iVar10) = (double)iVar7 * *local_2c * dVar1;
        if (0 < param_2) {
          iVar13 = 0;
          local_3c = iVar15;
          pdVar9 = (double *)((int)&DAT_00bb07c0 + local_40);
          while( true ) {
            dVar1 = *(double *)(iVar13 + local_24) - *(double *)(&DAT_00bb0640 + iVar6 + iVar10);
            *pdVar9 = *(double *)(param_4 + iVar17 * 8) * dVar1 * dVar1;
            dVar1 = *(double *)(iVar13 + local_24) - *(double *)(&DAT_00bb0648 + iVar6 + iVar10);
            pdVar9[1] = *(double *)(param_4 + iVar17 * 8) * dVar1 * dVar1;
            dVar1 = *(double *)(iVar13 + local_24) - *(double *)(&DAT_00bb0650 + iVar6 + iVar10);
            pdVar9[2] = *(double *)(param_4 + iVar17 * 8) * dVar1 * dVar1;
            dVar1 = *(double *)(iVar13 + local_24) - *(double *)(&DAT_00bb0658 + iVar6 + iVar10);
            iVar13 = iVar13 + 0x18;
            dVar1 = *(double *)(param_4 + iVar17 * 8) * dVar1 * dVar1;
            iVar17 = iVar17 + 1;
            if (param_2 <= iVar17) break;
            pdVar9[3] = dVar1;
            pdVar9 = pdVar9 + 4;
          }
          pdVar9[3] = dVar1;
        }
        iVar15 = iVar15 + 0x10;
        iVar10 = iVar10 + 0x20;
        local_40 = local_40 + 0x200;
      } while (iVar10 < 0x80);
      local_24 = local_24 + 8;
      iVar15 = local_38 + 0x40;
      iVar6 = iVar6 + 0x80;
      local_40 = local_34 + 0x800;
      local_2c = local_2c + 1;
    } while ((int)local_2c < (int)local_30);
  }
  if (param_1 == 4) {
    local_28 = 0xffffffff;
    _DAT_00bb1fc8 =
         (param_5[2] * param_5[2] + param_5[1] * param_5[1] + *param_5 * *param_5) * _DAT_00bbea48 *
         _DAT_00bbea40;
    uVar16 = 0;
    dVar1 = _DAT_00bb1fc8;
    do {
      uVar14 = uVar16 & 3;
      uVar11 = (int)uVar16 >> 2 & 3;
      iVar6 = (int)uVar16 >> 4;
      dVar2 = _DAT_00bbea68;
      dVar3 = _DAT_00bbea68;
      switch(param_2) {
      case 0x10:
        dVar2 = (double)(&DAT_00bb09a0)[uVar14 * 0x40] + (double)(&DAT_00bb11a0)[uVar11 * 0x40] +
                (double)(&DAT_00bb19a0)[iVar6 * 0x40];
        dVar3 = (double)(&DAT_00bb09a8)[uVar14 * 0x40] + (double)(&DAT_00bb11a8)[uVar11 * 0x40] +
                (double)(&DAT_00bb19a8)[iVar6 * 0x40];
        dVar3 = dVar3 + (dVar2 - ABS(dVar2 - dVar3));
        dVar4 = (double)(&DAT_00bb09b0)[uVar14 * 0x40] + (double)(&DAT_00bb11b0)[uVar11 * 0x40] +
                (double)(&DAT_00bb19b0)[iVar6 * 0x40];
        dVar2 = (double)(&DAT_00bb09b8)[uVar14 * 0x40] + (double)(&DAT_00bb11b8)[uVar11 * 0x40] +
                (double)(&DAT_00bb19b8)[iVar6 * 0x40];
        dVar2 = dVar2 + (dVar4 - ABS(dVar4 - dVar2));
        dVar3 = (_DAT_00bbea68 - ABS(dVar2 - dVar3)) + dVar2 + dVar3;
      case 0xf:
        dVar4 = (double)(&DAT_00bb0980)[uVar14 * 0x40] + (double)(&DAT_00bb1180)[uVar11 * 0x40] +
                (double)(&DAT_00bb1980)[iVar6 * 0x40];
        dVar2 = (double)(&DAT_00bb0988)[uVar14 * 0x40] + (double)(&DAT_00bb1188)[uVar11 * 0x40] +
                (double)(&DAT_00bb1988)[iVar6 * 0x40];
        dVar2 = dVar2 + (dVar4 - ABS(dVar4 - dVar2));
        dVar5 = (double)(&DAT_00bb0990)[uVar14 * 0x40] + (double)(&DAT_00bb1190)[uVar11 * 0x40] +
                (double)(&DAT_00bb1990)[iVar6 * 0x40];
        dVar4 = (double)(&DAT_00bb0998)[uVar14 * 0x40] + (double)(&DAT_00bb1198)[uVar11 * 0x40] +
                (double)(&DAT_00bb1998)[iVar6 * 0x40];
        dVar4 = dVar4 + (dVar5 - ABS(dVar5 - dVar4));
        dVar2 = dVar2 + dVar4 + (dVar3 - ABS(dVar4 - dVar2));
      case 0xe:
        dVar4 = (double)(&DAT_00bb0960)[uVar14 * 0x40] + (double)(&DAT_00bb1160)[uVar11 * 0x40] +
                (double)(&DAT_00bb1960)[iVar6 * 0x40];
        dVar3 = (double)(&DAT_00bb0968)[uVar14 * 0x40] + (double)(&DAT_00bb1168)[uVar11 * 0x40] +
                (double)(&DAT_00bb1968)[iVar6 * 0x40];
        dVar3 = dVar3 + (dVar4 - ABS(dVar4 - dVar3));
        dVar5 = (double)(&DAT_00bb0970)[uVar14 * 0x40] + (double)(&DAT_00bb1170)[uVar11 * 0x40] +
                (double)(&DAT_00bb1970)[iVar6 * 0x40];
        dVar4 = (double)(&DAT_00bb0978)[uVar14 * 0x40] + (double)(&DAT_00bb1178)[uVar11 * 0x40] +
                (double)(&DAT_00bb1978)[iVar6 * 0x40];
        dVar4 = dVar4 + (dVar5 - ABS(dVar5 - dVar4));
        dVar3 = dVar3 + dVar4 + (dVar2 - ABS(dVar4 - dVar3));
      case 0xd:
        dVar4 = (double)(&DAT_00bb0940)[uVar14 * 0x40] + (double)(&DAT_00bb1140)[uVar11 * 0x40] +
                (double)(&DAT_00bb1940)[iVar6 * 0x40];
        dVar2 = (double)(&DAT_00bb0948)[uVar14 * 0x40] + (double)(&DAT_00bb1148)[uVar11 * 0x40] +
                (double)(&DAT_00bb1948)[iVar6 * 0x40];
        dVar2 = dVar2 + (dVar4 - ABS(dVar4 - dVar2));
        dVar5 = (double)(&DAT_00bb0950)[uVar14 * 0x40] + (double)(&DAT_00bb1150)[uVar11 * 0x40] +
                (double)(&DAT_00bb1950)[iVar6 * 0x40];
        dVar4 = (double)(&DAT_00bb0958)[uVar14 * 0x40] + (double)(&DAT_00bb1158)[uVar11 * 0x40] +
                (double)(&DAT_00bb1958)[iVar6 * 0x40];
        dVar4 = dVar4 + (dVar5 - ABS(dVar5 - dVar4));
        dVar2 = dVar2 + dVar4 + (dVar3 - ABS(dVar4 - dVar2));
      case 0xc:
        dVar4 = (double)(&DAT_00bb0920)[uVar14 * 0x40] + (double)(&DAT_00bb1120)[uVar11 * 0x40] +
                (double)(&DAT_00bb1920)[iVar6 * 0x40];
        dVar3 = (double)(&DAT_00bb0928)[uVar14 * 0x40] + (double)(&DAT_00bb1128)[uVar11 * 0x40] +
                (double)(&DAT_00bb1928)[iVar6 * 0x40];
        dVar3 = dVar3 + (dVar4 - ABS(dVar4 - dVar3));
        dVar5 = (double)(&DAT_00bb0930)[uVar14 * 0x40] + (double)(&DAT_00bb1130)[uVar11 * 0x40] +
                (double)(&DAT_00bb1930)[iVar6 * 0x40];
        dVar4 = (double)(&DAT_00bb0938)[uVar14 * 0x40] + (double)(&DAT_00bb1138)[uVar11 * 0x40] +
                (double)(&DAT_00bb1938)[iVar6 * 0x40];
        dVar4 = dVar4 + (dVar5 - ABS(dVar5 - dVar4));
        dVar3 = dVar3 + dVar4 + (dVar2 - ABS(dVar4 - dVar3));
      case 0xb:
        dVar4 = (double)(&DAT_00bb0900)[uVar14 * 0x40] + (double)(&DAT_00bb1100)[uVar11 * 0x40] +
                (double)(&DAT_00bb1900)[iVar6 * 0x40];
        dVar2 = (double)(&DAT_00bb0908)[uVar14 * 0x40] + (double)(&DAT_00bb1108)[uVar11 * 0x40] +
                (double)(&DAT_00bb1908)[iVar6 * 0x40];
        dVar2 = dVar2 + (dVar4 - ABS(dVar4 - dVar2));
        dVar5 = (double)(&DAT_00bb0910)[uVar14 * 0x40] + (double)(&DAT_00bb1110)[uVar11 * 0x40] +
                (double)(&DAT_00bb1910)[iVar6 * 0x40];
        dVar4 = (double)(&DAT_00bb0918)[uVar14 * 0x40] + (double)(&DAT_00bb1118)[uVar11 * 0x40] +
                (double)(&DAT_00bb1918)[iVar6 * 0x40];
        dVar4 = dVar4 + (dVar5 - ABS(dVar5 - dVar4));
        dVar2 = dVar2 + dVar4 + (dVar3 - ABS(dVar4 - dVar2));
      case 10:
        dVar4 = (double)(&DAT_00bb08e0)[uVar14 * 0x40] + (double)(&DAT_00bb10e0)[uVar11 * 0x40] +
                (double)(&DAT_00bb18e0)[iVar6 * 0x40];
        dVar3 = (double)(&DAT_00bb08e8)[uVar14 * 0x40] + (double)(&DAT_00bb10e8)[uVar11 * 0x40] +
                (double)(&DAT_00bb18e8)[iVar6 * 0x40];
        dVar3 = dVar3 + (dVar4 - ABS(dVar4 - dVar3));
        dVar5 = (double)(&DAT_00bb08f0)[uVar14 * 0x40] + (double)(&DAT_00bb10f0)[uVar11 * 0x40] +
                (double)(&DAT_00bb18f0)[iVar6 * 0x40];
        dVar4 = (double)(&DAT_00bb08f8)[uVar14 * 0x40] + (double)(&DAT_00bb10f8)[uVar11 * 0x40] +
                (double)(&DAT_00bb18f8)[iVar6 * 0x40];
        dVar4 = dVar4 + (dVar5 - ABS(dVar5 - dVar4));
        dVar3 = dVar3 + dVar4 + (dVar2 - ABS(dVar4 - dVar3));
      case 9:
        dVar4 = (double)(&DAT_00bb08c0)[uVar14 * 0x40] + (double)(&DAT_00bb10c0)[uVar11 * 0x40] +
                (double)(&DAT_00bb18c0)[iVar6 * 0x40];
        dVar2 = (double)(&DAT_00bb08c8)[uVar14 * 0x40] + (double)(&DAT_00bb10c8)[uVar11 * 0x40] +
                (double)(&DAT_00bb18c8)[iVar6 * 0x40];
        dVar2 = dVar2 + (dVar4 - ABS(dVar4 - dVar2));
        dVar5 = (double)(&DAT_00bb08d0)[uVar14 * 0x40] + (double)(&DAT_00bb10d0)[uVar11 * 0x40] +
                (double)(&DAT_00bb18d0)[iVar6 * 0x40];
        dVar4 = (double)(&DAT_00bb08d8)[uVar14 * 0x40] + (double)(&DAT_00bb10d8)[uVar11 * 0x40] +
                (double)(&DAT_00bb18d8)[iVar6 * 0x40];
        dVar4 = dVar4 + (dVar5 - ABS(dVar5 - dVar4));
        dVar2 = dVar2 + dVar4 + (dVar3 - ABS(dVar4 - dVar2));
      case 8:
        dVar4 = (double)(&DAT_00bb08a0)[uVar14 * 0x40] + (double)(&DAT_00bb10a0)[uVar11 * 0x40] +
                (double)(&DAT_00bb18a0)[iVar6 * 0x40];
        dVar3 = (double)(&DAT_00bb08a8)[uVar14 * 0x40] + (double)(&DAT_00bb10a8)[uVar11 * 0x40] +
                (double)(&DAT_00bb18a8)[iVar6 * 0x40];
        dVar3 = dVar3 + (dVar4 - ABS(dVar4 - dVar3));
        dVar5 = (double)(&DAT_00bb08b0)[uVar14 * 0x40] + (double)(&DAT_00bb10b0)[uVar11 * 0x40] +
                (double)(&DAT_00bb18b0)[iVar6 * 0x40];
        dVar4 = (double)(&DAT_00bb08b8)[uVar14 * 0x40] + (double)(&DAT_00bb10b8)[uVar11 * 0x40] +
                (double)(&DAT_00bb18b8)[iVar6 * 0x40];
        dVar4 = dVar4 + (dVar5 - ABS(dVar5 - dVar4));
        dVar3 = dVar3 + dVar4 + (dVar2 - ABS(dVar4 - dVar3));
      case 7:
        dVar4 = (double)(&DAT_00bb0880)[uVar14 * 0x40] + (double)(&DAT_00bb1080)[uVar11 * 0x40] +
                (double)(&DAT_00bb1880)[iVar6 * 0x40];
        dVar2 = (double)(&DAT_00bb0888)[uVar14 * 0x40] + (double)(&DAT_00bb1088)[uVar11 * 0x40] +
                (double)(&DAT_00bb1888)[iVar6 * 0x40];
        dVar2 = dVar2 + (dVar4 - ABS(dVar4 - dVar2));
        dVar5 = (double)(&DAT_00bb0890)[uVar14 * 0x40] + (double)(&DAT_00bb1090)[uVar11 * 0x40] +
                (double)(&DAT_00bb1890)[iVar6 * 0x40];
        dVar4 = (double)(&DAT_00bb0898)[uVar14 * 0x40] + (double)(&DAT_00bb1098)[uVar11 * 0x40] +
                (double)(&DAT_00bb1898)[iVar6 * 0x40];
        dVar4 = dVar4 + (dVar5 - ABS(dVar5 - dVar4));
        dVar2 = dVar2 + dVar4 + (dVar3 - ABS(dVar4 - dVar2));
      case 6:
        dVar4 = (double)(&DAT_00bb0860)[uVar14 * 0x40] + (double)(&DAT_00bb1060)[uVar11 * 0x40] +
                (double)(&DAT_00bb1860)[iVar6 * 0x40];
        dVar3 = (double)(&DAT_00bb0868)[uVar14 * 0x40] + (double)(&DAT_00bb1068)[uVar11 * 0x40] +
                (double)(&DAT_00bb1868)[iVar6 * 0x40];
        dVar3 = dVar3 + (dVar4 - ABS(dVar4 - dVar3));
        dVar5 = (double)(&DAT_00bb0870)[uVar14 * 0x40] + (double)(&DAT_00bb1070)[uVar11 * 0x40] +
                (double)(&DAT_00bb1870)[iVar6 * 0x40];
        dVar4 = (double)(&DAT_00bb0878)[uVar14 * 0x40] + (double)(&DAT_00bb1078)[uVar11 * 0x40] +
                (double)(&DAT_00bb1878)[iVar6 * 0x40];
        dVar4 = dVar4 + (dVar5 - ABS(dVar5 - dVar4));
        dVar3 = dVar3 + dVar4 + (dVar2 - ABS(dVar4 - dVar3));
      case 5:
        dVar4 = (double)(&DAT_00bb0840)[uVar14 * 0x40] + (double)(&DAT_00bb1040)[uVar11 * 0x40] +
                (double)(&DAT_00bb1840)[iVar6 * 0x40];
        dVar2 = (double)(&DAT_00bb0848)[uVar14 * 0x40] + (double)(&DAT_00bb1048)[uVar11 * 0x40] +
                (double)(&DAT_00bb1848)[iVar6 * 0x40];
        dVar2 = dVar2 + (dVar4 - ABS(dVar4 - dVar2));
        dVar5 = (double)(&DAT_00bb0850)[uVar14 * 0x40] + (double)(&DAT_00bb1050)[uVar11 * 0x40] +
                (double)(&DAT_00bb1850)[iVar6 * 0x40];
        dVar4 = (double)(&DAT_00bb0858)[uVar14 * 0x40] + (double)(&DAT_00bb1058)[uVar11 * 0x40] +
                (double)(&DAT_00bb1858)[iVar6 * 0x40];
        dVar4 = dVar4 + (dVar5 - ABS(dVar5 - dVar4));
        dVar2 = dVar2 + dVar4 + (dVar3 - ABS(dVar4 - dVar2));
      case 4:
        dVar4 = (double)(&DAT_00bb0820)[uVar14 * 0x40] + (double)(&DAT_00bb1020)[uVar11 * 0x40] +
                (double)(&DAT_00bb1820)[iVar6 * 0x40];
        dVar3 = (double)(&DAT_00bb0828)[uVar14 * 0x40] + (double)(&DAT_00bb1028)[uVar11 * 0x40] +
                (double)(&DAT_00bb1828)[iVar6 * 0x40];
        dVar3 = dVar3 + (dVar4 - ABS(dVar4 - dVar3));
        dVar5 = (double)(&DAT_00bb0830)[uVar14 * 0x40] + (double)(&DAT_00bb1030)[uVar11 * 0x40] +
                (double)(&DAT_00bb1830)[iVar6 * 0x40];
        dVar4 = (double)(&DAT_00bb0838)[uVar14 * 0x40] + (double)(&DAT_00bb1038)[uVar11 * 0x40] +
                (double)(&DAT_00bb1838)[iVar6 * 0x40];
        dVar4 = dVar4 + (dVar5 - ABS(dVar5 - dVar4));
        dVar3 = dVar3 + dVar4 + (dVar2 - ABS(dVar4 - dVar3));
      case 3:
        dVar4 = (double)(&DAT_00bb0800)[uVar14 * 0x40] + (double)(&DAT_00bb1000)[uVar11 * 0x40] +
                (double)(&DAT_00bb1800)[iVar6 * 0x40];
        dVar2 = (double)(&DAT_00bb0808)[uVar14 * 0x40] + (double)(&DAT_00bb1008)[uVar11 * 0x40] +
                (double)(&DAT_00bb1808)[iVar6 * 0x40];
        dVar2 = dVar2 + (dVar4 - ABS(dVar4 - dVar2));
        dVar5 = (double)(&DAT_00bb0810)[uVar14 * 0x40] + (double)(&DAT_00bb1010)[uVar11 * 0x40] +
                (double)(&DAT_00bb1810)[iVar6 * 0x40];
        dVar4 = (double)(&DAT_00bb0818)[uVar14 * 0x40] + (double)(&DAT_00bb1018)[uVar11 * 0x40] +
                (double)(&DAT_00bb1818)[iVar6 * 0x40];
        dVar4 = dVar4 + (dVar5 - ABS(dVar5 - dVar4));
        dVar2 = dVar2 + dVar4 + (dVar3 - ABS(dVar4 - dVar2));
      case 2:
        dVar4 = (double)(&DAT_00bb07e0)[uVar14 * 0x40] + (double)(&DAT_00bb0fe0)[uVar11 * 0x40] +
                (double)(&DAT_00bb17e0)[iVar6 * 0x40];
        dVar3 = (double)(&DAT_00bb07e8)[uVar14 * 0x40] + (double)(&DAT_00bb0fe8)[uVar11 * 0x40] +
                (double)(&DAT_00bb17e8)[iVar6 * 0x40];
        dVar3 = dVar3 + (dVar4 - ABS(dVar4 - dVar3));
        dVar5 = (double)(&DAT_00bb07f0)[uVar14 * 0x40] + (double)(&DAT_00bb0ff0)[uVar11 * 0x40] +
                (double)(&DAT_00bb17f0)[iVar6 * 0x40];
        dVar4 = (double)(&DAT_00bb07f8)[uVar14 * 0x40] + (double)(&DAT_00bb0ff8)[uVar11 * 0x40] +
                (double)(&DAT_00bb17f8)[iVar6 * 0x40];
        dVar4 = dVar4 + (dVar5 - ABS(dVar5 - dVar4));
        dVar3 = dVar3 + dVar4 + (dVar2 - ABS(dVar4 - dVar3));
      case 1:
        dVar4 = (double)(&DAT_00bb07c0)[uVar14 * 0x40] + (double)(&DAT_00bb0fc0)[uVar11 * 0x40] +
                (double)(&DAT_00bb17c0)[iVar6 * 0x40];
        dVar2 = (double)(&DAT_00bb07c8)[uVar14 * 0x40] + (double)(&DAT_00bb0fc8)[uVar11 * 0x40] +
                (double)(&DAT_00bb17c8)[iVar6 * 0x40];
        dVar2 = dVar2 + (dVar4 - ABS(dVar4 - dVar2));
        dVar5 = (double)(&DAT_00bb07d0)[uVar14 * 0x40] + (double)(&DAT_00bb0fd0)[uVar11 * 0x40] +
                (double)(&DAT_00bb17d0)[iVar6 * 0x40];
        dVar4 = (double)(&DAT_00bb07d8)[uVar14 * 0x40] + (double)(&DAT_00bb0fd8)[uVar11 * 0x40] +
                (double)(&DAT_00bb17d8)[iVar6 * 0x40];
        dVar4 = dVar4 + (dVar5 - ABS(dVar5 - dVar4));
        dVar2 = dVar2 + dVar4 + (dVar3 - ABS(dVar4 - dVar2));
      }
      if (dVar2 < dVar1) {
        local_28 = uVar16;
        _DAT_00bb1fc8 = dVar2;
        dVar1 = dVar2;
      }
      uVar16 = uVar16 + 1;
    } while ((int)uVar16 < 0x40);
  }
  else if (param_1 == 3) {
    local_28 = 0xffffffff;
    _DAT_00bb1fc8 =
         (param_5[2] * param_5[2] + param_5[1] * param_5[1] + *param_5 * *param_5) * _DAT_00bbea48 *
         _DAT_00bbea40;
    uVar16 = 0;
    dVar1 = _DAT_00bb1fc8;
    do {
      uVar14 = uVar16 & 3;
      uVar11 = (int)uVar16 >> 2 & 3;
      iVar6 = (int)uVar16 >> 4;
      dVar2 = _DAT_00bbea68;
      dVar3 = _DAT_00bbea68;
      switch(param_2) {
      case 0x10:
        dVar3 = (double)(&DAT_00bb0928)[uVar14 * 0x40] + (double)(&DAT_00bb1128)[uVar11 * 0x40] +
                (double)(&DAT_00bb1928)[iVar6 * 0x40];
        dVar2 = (double)(&DAT_00bb0930)[uVar14 * 0x40] + (double)(&DAT_00bb1130)[uVar11 * 0x40] +
                (double)(&DAT_00bb1930)[iVar6 * 0x40];
        dVar2 = dVar2 + (dVar3 - ABS(dVar3 - dVar2));
        dVar3 = ((double)(&DAT_00bb0938)[uVar14 * 0x40] + (double)(&DAT_00bb1138)[uVar11 * 0x40] +
                (double)(&DAT_00bb1938)[iVar6 * 0x40]) * _DAT_00bbea48;
        dVar2 = (_DAT_00bbea68 - ABS(dVar3 - dVar2)) + dVar3 + dVar2;
      case 0xf:
        dVar4 = (double)(&DAT_00bb0910)[uVar14 * 0x40] + (double)(&DAT_00bb1110)[uVar11 * 0x40] +
                (double)(&DAT_00bb1910)[iVar6 * 0x40];
        dVar3 = (double)(&DAT_00bb0918)[uVar14 * 0x40] + (double)(&DAT_00bb1118)[uVar11 * 0x40] +
                (double)(&DAT_00bb1918)[iVar6 * 0x40];
        dVar3 = dVar3 + (dVar4 - ABS(dVar4 - dVar3));
        dVar4 = ((double)(&DAT_00bb0920)[uVar14 * 0x40] + (double)(&DAT_00bb1120)[uVar11 * 0x40] +
                (double)(&DAT_00bb1920)[iVar6 * 0x40]) * _DAT_00bbea48;
        dVar3 = dVar3 + dVar4 + (dVar2 - ABS(dVar4 - dVar3));
      case 0xe:
        dVar4 = (double)(&DAT_00bb08f8)[uVar14 * 0x40] + (double)(&DAT_00bb10f8)[uVar11 * 0x40] +
                (double)(&DAT_00bb18f8)[iVar6 * 0x40];
        dVar2 = (double)(&DAT_00bb0900)[uVar14 * 0x40] + (double)(&DAT_00bb1100)[uVar11 * 0x40] +
                (double)(&DAT_00bb1900)[iVar6 * 0x40];
        dVar2 = dVar2 + (dVar4 - ABS(dVar4 - dVar2));
        dVar4 = ((double)(&DAT_00bb0908)[uVar14 * 0x40] + (double)(&DAT_00bb1108)[uVar11 * 0x40] +
                (double)(&DAT_00bb1908)[iVar6 * 0x40]) * _DAT_00bbea48;
        dVar2 = dVar2 + dVar4 + (dVar3 - ABS(dVar4 - dVar2));
      case 0xd:
        dVar4 = (double)(&DAT_00bb08e0)[uVar14 * 0x40] + (double)(&DAT_00bb10e0)[uVar11 * 0x40] +
                (double)(&DAT_00bb18e0)[iVar6 * 0x40];
        dVar3 = (double)(&DAT_00bb08e8)[uVar14 * 0x40] + (double)(&DAT_00bb10e8)[uVar11 * 0x40] +
                (double)(&DAT_00bb18e8)[iVar6 * 0x40];
        dVar3 = dVar3 + (dVar4 - ABS(dVar4 - dVar3));
        dVar4 = ((double)(&DAT_00bb08f0)[uVar14 * 0x40] + (double)(&DAT_00bb10f0)[uVar11 * 0x40] +
                (double)(&DAT_00bb18f0)[iVar6 * 0x40]) * _DAT_00bbea48;
        dVar3 = dVar3 + dVar4 + (dVar2 - ABS(dVar4 - dVar3));
      case 0xc:
        dVar4 = (double)(&DAT_00bb08c8)[uVar14 * 0x40] + (double)(&DAT_00bb10c8)[uVar11 * 0x40] +
                (double)(&DAT_00bb18c8)[iVar6 * 0x40];
        dVar2 = (double)(&DAT_00bb08d0)[uVar14 * 0x40] + (double)(&DAT_00bb10d0)[uVar11 * 0x40] +
                (double)(&DAT_00bb18d0)[iVar6 * 0x40];
        dVar2 = dVar2 + (dVar4 - ABS(dVar4 - dVar2));
        dVar4 = ((double)(&DAT_00bb08d8)[uVar14 * 0x40] + (double)(&DAT_00bb10d8)[uVar11 * 0x40] +
                (double)(&DAT_00bb18d8)[iVar6 * 0x40]) * _DAT_00bbea48;
        dVar2 = dVar2 + dVar4 + (dVar3 - ABS(dVar4 - dVar2));
      case 0xb:
        dVar4 = (double)(&DAT_00bb08b0)[uVar14 * 0x40] + (double)(&DAT_00bb10b0)[uVar11 * 0x40] +
                (double)(&DAT_00bb18b0)[iVar6 * 0x40];
        dVar3 = (double)(&DAT_00bb08b8)[uVar14 * 0x40] + (double)(&DAT_00bb10b8)[uVar11 * 0x40] +
                (double)(&DAT_00bb18b8)[iVar6 * 0x40];
        dVar3 = dVar3 + (dVar4 - ABS(dVar4 - dVar3));
        dVar4 = ((double)(&DAT_00bb08c0)[uVar14 * 0x40] + (double)(&DAT_00bb10c0)[uVar11 * 0x40] +
                (double)(&DAT_00bb18c0)[iVar6 * 0x40]) * _DAT_00bbea48;
        dVar3 = dVar3 + dVar4 + (dVar2 - ABS(dVar4 - dVar3));
      case 10:
        dVar4 = (double)(&DAT_00bb0898)[uVar14 * 0x40] + (double)(&DAT_00bb1098)[uVar11 * 0x40] +
                (double)(&DAT_00bb1898)[iVar6 * 0x40];
        dVar2 = (double)(&DAT_00bb08a0)[uVar14 * 0x40] + (double)(&DAT_00bb10a0)[uVar11 * 0x40] +
                (double)(&DAT_00bb18a0)[iVar6 * 0x40];
        dVar2 = dVar2 + (dVar4 - ABS(dVar4 - dVar2));
        dVar4 = ((double)(&DAT_00bb08a8)[uVar14 * 0x40] + (double)(&DAT_00bb10a8)[uVar11 * 0x40] +
                (double)(&DAT_00bb18a8)[iVar6 * 0x40]) * _DAT_00bbea48;
        dVar2 = dVar2 + dVar4 + (dVar3 - ABS(dVar4 - dVar2));
      case 9:
        dVar4 = (double)(&DAT_00bb0880)[uVar14 * 0x40] + (double)(&DAT_00bb1080)[uVar11 * 0x40] +
                (double)(&DAT_00bb1880)[iVar6 * 0x40];
        dVar3 = (double)(&DAT_00bb0888)[uVar14 * 0x40] + (double)(&DAT_00bb1088)[uVar11 * 0x40] +
                (double)(&DAT_00bb1888)[iVar6 * 0x40];
        dVar3 = dVar3 + (dVar4 - ABS(dVar4 - dVar3));
        dVar4 = ((double)(&DAT_00bb0890)[uVar14 * 0x40] + (double)(&DAT_00bb1090)[uVar11 * 0x40] +
                (double)(&DAT_00bb1890)[iVar6 * 0x40]) * _DAT_00bbea48;
        dVar3 = dVar3 + dVar4 + (dVar2 - ABS(dVar4 - dVar3));
      case 8:
        dVar4 = (double)(&DAT_00bb0868)[uVar14 * 0x40] + (double)(&DAT_00bb1068)[uVar11 * 0x40] +
                (double)(&DAT_00bb1868)[iVar6 * 0x40];
        dVar2 = (double)(&DAT_00bb0870)[uVar14 * 0x40] + (double)(&DAT_00bb1070)[uVar11 * 0x40] +
                (double)(&DAT_00bb1870)[iVar6 * 0x40];
        dVar2 = dVar2 + (dVar4 - ABS(dVar4 - dVar2));
        dVar4 = ((double)(&DAT_00bb0878)[uVar14 * 0x40] + (double)(&DAT_00bb1078)[uVar11 * 0x40] +
                (double)(&DAT_00bb1878)[iVar6 * 0x40]) * _DAT_00bbea48;
        dVar2 = dVar2 + dVar4 + (dVar3 - ABS(dVar4 - dVar2));
      case 7:
        dVar4 = (double)(&DAT_00bb0850)[uVar14 * 0x40] + (double)(&DAT_00bb1050)[uVar11 * 0x40] +
                (double)(&DAT_00bb1850)[iVar6 * 0x40];
        dVar3 = (double)(&DAT_00bb0858)[uVar14 * 0x40] + (double)(&DAT_00bb1058)[uVar11 * 0x40] +
                (double)(&DAT_00bb1858)[iVar6 * 0x40];
        dVar3 = dVar3 + (dVar4 - ABS(dVar4 - dVar3));
        dVar4 = ((double)(&DAT_00bb0860)[uVar14 * 0x40] + (double)(&DAT_00bb1060)[uVar11 * 0x40] +
                (double)(&DAT_00bb1860)[iVar6 * 0x40]) * _DAT_00bbea48;
        dVar3 = dVar3 + dVar4 + (dVar2 - ABS(dVar4 - dVar3));
      case 6:
        dVar4 = (double)(&DAT_00bb0838)[uVar14 * 0x40] + (double)(&DAT_00bb1038)[uVar11 * 0x40] +
                (double)(&DAT_00bb1838)[iVar6 * 0x40];
        dVar2 = (double)(&DAT_00bb0840)[uVar14 * 0x40] + (double)(&DAT_00bb1040)[uVar11 * 0x40] +
                (double)(&DAT_00bb1840)[iVar6 * 0x40];
        dVar2 = dVar2 + (dVar4 - ABS(dVar4 - dVar2));
        dVar4 = ((double)(&DAT_00bb0848)[uVar14 * 0x40] + (double)(&DAT_00bb1048)[uVar11 * 0x40] +
                (double)(&DAT_00bb1848)[iVar6 * 0x40]) * _DAT_00bbea48;
        dVar2 = dVar2 + dVar4 + (dVar3 - ABS(dVar4 - dVar2));
      case 5:
        dVar4 = (double)(&DAT_00bb0820)[uVar14 * 0x40] + (double)(&DAT_00bb1020)[uVar11 * 0x40] +
                (double)(&DAT_00bb1820)[iVar6 * 0x40];
        dVar3 = (double)(&DAT_00bb0828)[uVar14 * 0x40] + (double)(&DAT_00bb1028)[uVar11 * 0x40] +
                (double)(&DAT_00bb1828)[iVar6 * 0x40];
        dVar3 = dVar3 + (dVar4 - ABS(dVar4 - dVar3));
        dVar4 = ((double)(&DAT_00bb0830)[uVar14 * 0x40] + (double)(&DAT_00bb1030)[uVar11 * 0x40] +
                (double)(&DAT_00bb1830)[iVar6 * 0x40]) * _DAT_00bbea48;
        dVar3 = dVar3 + dVar4 + (dVar2 - ABS(dVar4 - dVar3));
      case 4:
        dVar4 = (double)(&DAT_00bb0808)[uVar14 * 0x40] + (double)(&DAT_00bb1008)[uVar11 * 0x40] +
                (double)(&DAT_00bb1808)[iVar6 * 0x40];
        dVar2 = (double)(&DAT_00bb0810)[uVar14 * 0x40] + (double)(&DAT_00bb1010)[uVar11 * 0x40] +
                (double)(&DAT_00bb1810)[iVar6 * 0x40];
        dVar2 = dVar2 + (dVar4 - ABS(dVar4 - dVar2));
        dVar4 = ((double)(&DAT_00bb0818)[uVar14 * 0x40] + (double)(&DAT_00bb1018)[uVar11 * 0x40] +
                (double)(&DAT_00bb1818)[iVar6 * 0x40]) * _DAT_00bbea48;
        dVar2 = dVar2 + dVar4 + (dVar3 - ABS(dVar4 - dVar2));
      case 3:
        dVar4 = (double)(&DAT_00bb07f0)[uVar14 * 0x40] + (double)(&DAT_00bb0ff0)[uVar11 * 0x40] +
                (double)(&DAT_00bb17f0)[iVar6 * 0x40];
        dVar3 = (double)(&DAT_00bb07f8)[uVar14 * 0x40] + (double)(&DAT_00bb0ff8)[uVar11 * 0x40] +
                (double)(&DAT_00bb17f8)[iVar6 * 0x40];
        dVar3 = dVar3 + (dVar4 - ABS(dVar4 - dVar3));
        dVar4 = ((double)(&DAT_00bb0800)[uVar14 * 0x40] + (double)(&DAT_00bb1000)[uVar11 * 0x40] +
                (double)(&DAT_00bb1800)[iVar6 * 0x40]) * _DAT_00bbea48;
        dVar3 = dVar3 + dVar4 + (dVar2 - ABS(dVar4 - dVar3));
      case 2:
        dVar4 = (double)(&DAT_00bb07d8)[uVar14 * 0x40] + (double)(&DAT_00bb0fd8)[uVar11 * 0x40] +
                (double)(&DAT_00bb17d8)[iVar6 * 0x40];
        dVar2 = (double)(&DAT_00bb07e0)[uVar14 * 0x40] + (double)(&DAT_00bb0fe0)[uVar11 * 0x40] +
                (double)(&DAT_00bb17e0)[iVar6 * 0x40];
        dVar2 = dVar2 + (dVar4 - ABS(dVar4 - dVar2));
        dVar4 = ((double)(&DAT_00bb07e8)[uVar14 * 0x40] + (double)(&DAT_00bb0fe8)[uVar11 * 0x40] +
                (double)(&DAT_00bb17e8)[iVar6 * 0x40]) * _DAT_00bbea48;
        dVar2 = dVar2 + dVar4 + (dVar3 - ABS(dVar4 - dVar2));
      case 1:
        dVar4 = (double)(&DAT_00bb07c0)[uVar14 * 0x40] + (double)(&DAT_00bb0fc0)[uVar11 * 0x40] +
                (double)(&DAT_00bb17c0)[iVar6 * 0x40];
        dVar3 = (double)(&DAT_00bb07c8)[uVar14 * 0x40] + (double)(&DAT_00bb0fc8)[uVar11 * 0x40] +
                (double)(&DAT_00bb17c8)[iVar6 * 0x40];
        dVar3 = dVar3 + (dVar4 - ABS(dVar4 - dVar3));
        dVar4 = ((double)(&DAT_00bb07d0)[uVar14 * 0x40] + (double)(&DAT_00bb0fd0)[uVar11 * 0x40] +
                (double)(&DAT_00bb17d0)[iVar6 * 0x40]) * _DAT_00bbea48;
        dVar3 = dVar3 + dVar4 + (dVar2 - ABS(dVar4 - dVar3));
      }
      if (dVar3 < dVar1) {
        local_28 = uVar16;
        _DAT_00bb1fc8 = dVar3;
        dVar1 = dVar3;
      }
      uVar16 = uVar16 + 1;
    } while ((int)uVar16 < 0x40);
  }
LAB_00a5d78b:
  local_24 = (local_28 & 3) * 0x20;
  local_2c = (double *)(((int)local_28 >> 2 & 3U) * 0x20);
  local_30 = (double *)(((int)local_28 >> 4) * 0x20);
  iVar15 = 0;
  iVar6 = 0;
  bVar12 = 0;
  local_1c = (double *)((uint)local_1c & 0xffffff00);
  do {
    bVar8 = 8 - (char)(&DAT_00bbeb00)[iVar15];
    iVar10 = ((int)local_28 >> (bVar12 & 0x1f) & 3U) * 0x10 + iVar6;
    iVar6 = iVar6 + 0x40;
    *(int *)(param_7 + iVar15 * 4) = *(int *)((int)local_120 + iVar10) >> (bVar8 & 0x1f);
    bVar12 = bVar12 + 2;
    *(int *)(param_7 + 0xc + iVar15 * 4) = *(int *)((int)local_120 + iVar10 + 4) >> (bVar8 & 0x1f);
    iVar15 = iVar15 + 1;
  } while (iVar15 < 3);
  iVar6 = 0;
  if (0 < param_2) {
    iVar15 = 0;
    do {
      iVar13 = 0;
      dVar1 = (param_5[2] * param_5[2] + param_5[1] * param_5[1] + *param_5 * *param_5) *
              _DAT_00bbea48;
      iVar10 = -1;
      if (0 < param_1) {
        do {
          dVar3 = *(double *)(iVar15 + param_3) - *(double *)(&DAT_00bb0640 + iVar13 * 8 + local_24)
          ;
          dVar2 = *(double *)(iVar15 + 8 + param_3) -
                  *(double *)(&DAT_00bb06c0 + iVar13 * 8 + (int)local_2c);
          dVar4 = *(double *)(iVar15 + 0x10 + param_3) -
                  *(double *)(&DAT_00bb0740 + iVar13 * 8 + (int)local_30);
          dVar2 = (dVar4 * dVar4 + dVar3 * dVar3 + dVar2 * dVar2) * *(double *)(param_4 + iVar6 * 8)
          ;
          if (dVar2 < dVar1) {
            iVar10 = iVar13;
            dVar1 = dVar2;
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < param_1);
      }
      iVar15 = iVar15 + 0x18;
      *(int *)(param_8 + iVar6 * 4) = iVar10;
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_2);
  }
  return;
}



#pragma code_seg(".text$00A5EAA0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ float10  FUN_00a5eaa0(int *param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
{
  double dVar1;
  char cVar2;
  char cVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  double dVar16;
  int iVar17;
  byte bVar18;
  undefined1 uVar19;
  byte bVar20;
  undefined1 uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  ushort in_FPUControlWord;
  uint local_b8 [12];
  ushort local_88;
  uint local_80;
  uint local_78;
  uint local_70;
  int local_68;
  uint local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  if (DAT_00bb3b08 == 0) {
    DAT_00bb3b08 = 1;
    local_44 = 0;
    do {
      iVar26 = (&DAT_00b20430)[local_44];
      local_4c = (1 << ((byte)iVar26 & 0x1f)) + -1;
      if (-1 < local_4c) {
        local_58 = iVar26 * 2 + -8;
        local_48 = local_44 * 9;
        local_54 = 8 - iVar26;
        local_5c = local_4c;
        do {
          iVar15 = DAT_00b20468;
          iVar14 = DAT_00b20464;
          iVar13 = DAT_00b20460;
          iVar12 = DAT_00b20458;
          iVar11 = DAT_00b20454;
          iVar30 = DAT_00b20450;
          iVar17 = DAT_00b20448;
          iVar29 = DAT_00b20444;
          iVar27 = DAT_00b20440;
          local_50 = local_4c;
          if (-1 < local_4c) {
            bVar18 = (byte)local_58;
            bVar20 = (byte)(8 - iVar26);
            uVar24 = local_5c << (bVar20 & 0x1f);
            local_30 = local_5c >> (bVar18 & 0x1f) | uVar24;
            local_64 = uVar24 & 0xff;
            local_34 = DAT_00b2043c * local_30;
            local_24 = DAT_00b20440;
            local_20 = DAT_00b20444;
            local_38 = DAT_00b2044c * local_30;
            local_1c = DAT_00b20448;
            local_14 = DAT_00b20454;
            local_40 = DAT_00b2045c * local_30;
            local_18 = DAT_00b20460;
            local_68 = DAT_00b20464;
            local_60 = DAT_00b20468;
            local_2c = DAT_00b20458;
            local_3c = DAT_00b20450;
            do {
              uVar22 = local_50 << (bVar20 & 0x1f);
              uVar25 = local_50 >> (bVar18 & 0x1f) | uVar22;
              iVar28 = ((int)(iVar27 * uVar25 + local_34 + iVar29) / iVar17) * 0x1b;
              uVar19 = (undefined1)uVar24;
              uVar21 = (undefined1)uVar22;
              if (((&DAT_00bb1fe0)[local_48 + iVar28] == '\0') ||
                 (uVar22 = (int)((uint)(byte)(&DAT_00bb1fe2)[iVar28 + local_48] -
                                (uint)(byte)(&DAT_00bb1fe1)[iVar28 + local_48]) >> 0x1f,
                 uVar23 = (int)(uVar25 - local_30) >> 0x1f,
                 (int)((uVar25 - local_30 ^ uVar23) - uVar23) <
                 (int)(((uint)(byte)(&DAT_00bb1fe2)[iVar28 + local_48] -
                        (uint)(byte)(&DAT_00bb1fe1)[iVar28 + local_48] ^ uVar22) - uVar22))) {
                (&DAT_00bb1fe0)[local_48 + iVar28] = 1;
                (&DAT_00bb1fe1)[local_48 + iVar28] = uVar19;
                (&DAT_00bb1fe2)[local_48 + iVar28] = uVar21;
              }
              iVar28 = ((int)(iVar30 * uVar25 + local_38 + iVar11) / iVar12) * 0x1b;
              if (((&DAT_00bb1fe3)[local_48 + iVar28] == '\0') ||
                 (uVar22 = (int)((uint)(byte)(&DAT_00bb1fe5)[iVar28 + local_48] -
                                (uint)(byte)(&DAT_00bb1fe4)[iVar28 + local_48]) >> 0x1f,
                 uVar23 = (int)(uVar25 - local_30) >> 0x1f,
                 (int)((uVar25 - local_30 ^ uVar23) - uVar23) <
                 (int)(((uint)(byte)(&DAT_00bb1fe5)[iVar28 + local_48] -
                        (uint)(byte)(&DAT_00bb1fe4)[iVar28 + local_48] ^ uVar22) - uVar22))) {
                (&DAT_00bb1fe3)[local_48 + iVar28] = 1;
                (&DAT_00bb1fe4)[local_48 + iVar28] = uVar19;
                (&DAT_00bb1fe5)[local_48 + iVar28] = uVar21;
              }
              iVar28 = ((int)(iVar13 * uVar25 + local_40 + iVar14) / iVar15) * 0x1b;
              if ((*(char *)(iVar28 + 0xbb1fe6 + local_48) == '\0') ||
                 (uVar22 = (int)((uint)(byte)(&DAT_00bb1fe8)[iVar28 + local_48] -
                                (uint)(byte)(&DAT_00bb1fe7)[iVar28 + local_48]) >> 0x1f,
                 uVar23 = (int)(uVar25 - local_30) >> 0x1f,
                 (int)((uVar25 - local_30 ^ uVar23) - uVar23) <
                 (int)(((uint)(byte)(&DAT_00bb1fe8)[iVar28 + local_48] -
                        (uint)(byte)(&DAT_00bb1fe7)[iVar28 + local_48] ^ uVar22) - uVar22))) {
                *(undefined1 *)(iVar28 + 0xbb1fe6 + local_48) = 1;
                (&DAT_00bb1fe7)[local_48 + iVar28] = uVar19;
                (&DAT_00bb1fe8)[local_48 + iVar28] = uVar21;
              }
              local_50 = local_50 + -1;
            } while (-1 < local_50);
          }
          local_5c = local_5c + -1;
        } while (-1 < local_5c);
      }
      local_44 = local_44 + 1;
    } while (local_44 < 3);
  }
  dVar16 = _DAT_00bbeb30;
  local_5c = 0;
  local_28 = *param_1;
  if (0 < local_28 + -1) {
    local_30 = 0;
    iVar26 = 0;
    local_34 = 0;
    local_50 = param_2 + -5;
    local_2c = local_28 + -1;
    dVar4 = _DAT_00bbeb28;
    dVar6 = _DAT_00bbeb20;
    dVar8 = _DAT_00bbeb18;
    do {
      iVar29 = 0;
      iVar27 = 0;
      local_60 = param_3;
      local_38 = iVar26;
      dVar10 = _DAT_00bbeb28;
      do {
        dVar1 = *(double *)(param_4 + iVar29 * 8);
        dVar5 = (*(double *)(param_3 + iVar29 * 8) * dVar8) / dVar1;
        local_88 = in_FPUControlWord;
        local_80 = in_FPUControlWord & 0xfffff3ff | 0x400;
        local_78 = (uint)ROUND(dVar5 + dVar6);
        if ((int)local_78 < 0) {
          local_78 = 0;
        }
        else if (0xff < (int)local_78) {
          local_78 = 0xff;
        }
        local_54 = 1;
        local_68 = 0;
        local_4c = local_34 + iVar27;
        cVar2 = (&DAT_00bb1fe0)[local_4c + local_78 * 0x1b];
        local_64 = CONCAT31((*(uint*)((char*)&local_64+1)),cVar2);
        local_70 = local_78;
        local_48 = local_78;
        local_44 = iVar26;
        local_68 = 0;
        local_40 = iVar27;
        local_3c = iVar29;
        do {
          if ((cVar2 == '\0') ||
             (local_70 = local_54, local_70 = local_48,
             dVar4 < (double)local_54 * (dVar5 - (double)(int)local_78))) {
            local_70 = local_78 + local_54;
            if ((int)local_70 < 0) {
              local_70 = 0;
            }
            else if (0xff < (int)local_70) {
              local_70 = 0xff;
            }
            cVar3 = (&DAT_00bb1fe0)[local_4c + local_70 * 0x1b];
            while (cVar3 == '\0') {
              local_70 = local_70 + local_54;
              cVar3 = (&DAT_00bb1fe0)[local_4c + local_70 * 0x1b];
            }
          }
          local_58 = local_68 * 4;
          iVar17 = 0;
          if (param_2 < 1) {
            *(double *)(&DAT_00bb3af8 + local_68 * 8) = dVar4;
          }
          else {
            if (param_2 < 5) {
              dVar6 = (double)(int)local_70 * dVar1;
              dVar8 = _DAT_00bbeb28;
            }
            else {
              dVar6 = (double)(int)local_70 * dVar1;
              iVar30 = 0;
              dVar8 = _DAT_00bbeb28;
              while( true ) {
                dVar9 = *(double *)(iVar30 + local_60) * dVar16 + dVar6;
                iVar17 = iVar17 + 4;
                dVar7 = *(double *)(iVar30 + 0x18 + local_60) * dVar16 + dVar6;
                dVar4 = *(double *)(iVar30 + 0x30 + local_60) * dVar16 + dVar6;
                dVar7 = dVar4 * dVar4 + dVar7 * dVar7 + dVar9 * dVar9 + dVar8;
                dVar8 = *(double *)(iVar30 + 0x48 + local_60) * dVar16 + dVar6;
                dVar8 = dVar8 * dVar8;
                iVar30 = iVar30 + 0x60;
                if (local_50 < iVar17) break;
                dVar8 = dVar8 + dVar7;
              }
              dVar4 = _DAT_00bbeb28;
              dVar8 = dVar8 + dVar7;
            }
            iVar30 = iVar17 * 0x18;
            while( true ) {
              dVar7 = *(double *)(iVar30 + local_60) * dVar16 + dVar6;
              dVar7 = dVar7 * dVar7;
              iVar30 = iVar30 + 0x18;
              iVar17 = iVar17 + 1;
              if (param_2 <= iVar17) break;
              dVar8 = dVar7 + dVar8;
            }
            *(double *)(&DAT_00bb3af8 + local_68 * 8) = dVar7 + dVar8;
          }
          dVar6 = _DAT_00bbeb20;
          dVar8 = _DAT_00bbeb18;
          local_b8[local_68] = local_70;
          local_68 = local_68 + 1;
          local_54 = -local_54;
        } while (local_68 < 2);
        if (_DAT_00bb3b00 <= _DAT_00bb3af8) {
          if (_DAT_00bb3af8 <= _DAT_00bb3b00) {
            dVar10 = _DAT_00bb3b00 + dVar10;
            uVar24 = local_b8[1];
            if ((local_78 & 1) != 0) {
              uVar24 = local_b8[0];
            }
            *(uint *)((int)local_b8 + iVar26 + 8) = uVar24;
          }
          else {
            dVar10 = _DAT_00bb3b00 + dVar10;
            *(uint *)((int)local_b8 + iVar26 + 8) = local_b8[1];
          }
        }
        else {
          dVar10 = _DAT_00bb3af8 + dVar10;
          *(uint *)((int)local_b8 + iVar26 + 8) = local_b8[0];
        }
        local_60 = local_60 + 8;
        iVar27 = iVar27 + 9;
        iVar26 = iVar26 + 0xc;
        iVar29 = iVar29 + 1;
        in_FPUControlWord = local_88;
      } while (iVar29 < 3);
      *(double *)(&DAT_00bb3ae0 + local_30) = dVar10;
      local_30 = local_30 + 8;
      iVar26 = local_38 + 4;
      local_34 = local_34 + 3;
      local_5c = local_5c + 1;
    } while (local_5c < local_2c);
  }
  if (local_28 == 4) {
    if (_DAT_00bb3ae8 < _DAT_00bb3ae0) {
      if (_DAT_00bb3af0 < _DAT_00bb3ae8) {
        local_5c = 2;
      }
      else {
        local_5c = 1;
      }
    }
    else if (_DAT_00bb3af0 < _DAT_00bb3ae0) {
      local_5c = 2;
    }
    else {
      local_5c = 0;
    }
  }
  else if (local_28 == 3) {
    if (_DAT_00bb3ae8 < _DAT_00bb3ae0) {
      local_5c = 1;
    }
    else {
      local_5c = 0;
    }
  }
  iVar29 = 0;
  iVar26 = local_5c << 2;
  iVar27 = 0;
  local_28 = local_5c * 3;
  do {
    bVar20 = 8 - (char)(&DAT_00b20430)[iVar29];
    iVar17 = *(int *)((int)local_b8 + iVar26 + 8) * 0x1b + local_5c * 3;
    bVar18 = (&DAT_00bb1fe2)[iVar27 + iVar17];
    iVar26 = iVar26 + 0xc;
    *(int *)(param_5 + iVar29 * 4) =
         (int)(uint)(byte)(&DAT_00bb1fe1)[iVar27 + iVar17] >> (bVar20 & 0x1f);
    iVar27 = iVar27 + 9;
    *(int *)(param_5 + 0xc + iVar29 * 4) = (int)(uint)bVar18 >> (bVar20 & 0x1f);
    iVar29 = iVar29 + 1;
  } while (iVar29 < 3);
  iVar26 = 0;
  if (0 < param_2) {
    if (5 < param_2) {
      iVar27 = local_5c + 1;
      do {
        *(int *)(param_6 + iVar26 * 4) = iVar27;
        *(int *)(param_6 + 4 + iVar26 * 4) = iVar27;
        *(int *)(param_6 + 8 + iVar26 * 4) = iVar27;
        *(int *)(param_6 + 0xc + iVar26 * 4) = iVar27;
        *(int *)(param_6 + 0x10 + iVar26 * 4) = iVar27;
        iVar26 = iVar26 + 5;
      } while (iVar26 <= param_2 + -6);
    }
    do {
      *(int *)(param_6 + iVar26 * 4) = local_5c + 1;
      iVar26 = iVar26 + 1;
    } while (iVar26 < param_2);
  }
  if (local_5c != 0) {
    *param_1 = local_5c + 2;
  }
  return (float10)*(double *)(&DAT_00bb3ae0 + local_5c * 8);
}



#pragma code_seg(".text$00A5F2E0")
float10  FUN_00a5f2e0(int *param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, double *param_7, undefined4 *param_8, int param_9)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  uint local_f4 [34];
  undefined4 local_6c [12];
  undefined4 *local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_f4[0] = (uint)(*param_1 == 4);
  fVar9 = (float10)((uint (*)())FUN_00a5d570)(local_f4[0] + 3,param_3,param_4,param_5,param_6,param_7,local_6c,
                                local_f4 + 2);
  DAT_00bb3b10 = (double)fVar9;
  local_1c = param_2 + -2;
  iVar2 = *param_1;
  local_18 = iVar2 + -2;
  *param_1 = local_18;
  local_20 = 0;
  iVar5 = 1;
  if (0 < local_1c) {
    iVar2 = iVar2 * 4 + -8;
    local_14 = iVar2;
    local_24 = 0;
    local_38 = 1;
    local_3c = param_8;
    do {
      iVar5 = 0;
      if (0 < *(int *)(&DAT_00b20780 + iVar2 + local_24)) {
        local_34 = local_20 * 0x180;
        local_2c = local_20 + 3;
        iVar4 = 0;
        iVar6 = local_18;
        iVar8 = local_38;
        do {
          iVar3 = 0;
          iVar2 = 0;
          while( true ) {
            iVar6 = iVar6 * 0xc0 + local_34 + iVar4;
            *(double *)((int)&DAT_00bb3b20 + iVar3) =
                 *(double *)(&DAT_00b20488 + iVar6 + iVar2) * param_7[3] +
                 *(double *)(&DAT_00b20480 + iVar6 + iVar2) * *param_7;
            iVar6 = *param_1 * 0xc0 + local_34 + iVar4;
            *(double *)((int)&DAT_00bb3b28 + iVar3) =
                 *(double *)(&DAT_00b20488 + iVar6 + iVar2) * param_7[4] +
                 *(double *)(&DAT_00b20480 + iVar6 + iVar2) * param_7[1];
            iVar7 = *param_1 * 0xc0 + local_34 + iVar4;
            iVar6 = iVar7 + iVar2;
            iVar7 = iVar7 + iVar2;
            iVar2 = iVar2 + 0x10;
            *(double *)((int)&DAT_00bb3b30 + iVar3) =
                 *(double *)(&DAT_00b20488 + iVar7) * param_7[5] +
                 *(double *)(&DAT_00b20480 + iVar6) * param_7[2];
            iVar3 = iVar3 + 0x18;
            if (0x1f < iVar2) break;
            iVar6 = *param_1;
          }
          local_f4[iVar8] = local_20;
          local_38 = iVar8;
          local_30 = iVar4;
          local_28 = iVar5;
          fVar9 = (float10)((uint (*)())FUN_00a5d570)(local_2c,param_3,param_4,param_5,param_6,&DAT_00bb3b20,
                                        local_6c + iVar8 * 6,local_f4 + iVar8 * 0x10 + 2);
          (&DAT_00bb3b10)[iVar8] = (double)fVar9;
          if (fVar9 < (float10)(double)(&DAT_00bb3b18)[-iVar8]) {
            iVar8 = 1 - iVar8;
          }
          iVar4 = iVar4 + 0x20;
          iVar5 = iVar5 + 1;
          iVar6 = *param_1;
          iVar2 = iVar6 * 4;
        } while (iVar5 < *(int *)(&DAT_00b20780 + iVar6 * 4 + local_24));
        local_38 = iVar8;
        local_18 = iVar6;
      }
      local_24 = local_24 + 0xc;
      local_20 = local_20 + 1;
      iVar5 = local_38;
      param_8 = local_3c;
    } while ((int)local_20 < local_1c);
  }
  iVar2 = -iVar5 + 1;
  iVar6 = 0;
  if (0 < param_3) {
    if (5 < param_3) {
      iVar8 = iVar2 * 0x40;
      local_14 = param_3 + -6;
      local_38 = -iVar5;
      local_3c = param_8;
      iVar6 = 0;
      do {
        *(undefined4 *)(param_9 + iVar6 * 4) = *(undefined4 *)((int)local_f4 + iVar8 + 8);
        *(undefined4 *)(param_9 + 4 + iVar6 * 4) = *(undefined4 *)((int)local_f4 + iVar8 + 0xc);
        *(undefined4 *)(param_9 + 8 + iVar6 * 4) = *(undefined4 *)((int)local_f4 + iVar8 + 0x10);
        *(undefined4 *)(param_9 + 0xc + iVar6 * 4) = *(undefined4 *)((int)local_f4 + iVar8 + 0x14);
        iVar4 = iVar8 + 0x18;
        iVar8 = iVar8 + 0x14;
        *(undefined4 *)(param_9 + 0x10 + iVar6 * 4) = *(undefined4 *)((int)local_f4 + iVar4);
        iVar6 = iVar6 + 5;
      } while (iVar6 <= param_3 + -6);
    }
    iVar8 = iVar2 * 0x40 + iVar6 * 4;
    local_3c = param_8;
    do {
      iVar4 = iVar8 + 8;
      iVar8 = iVar8 + 4;
      *(undefined4 *)(param_9 + iVar6 * 4) = *(undefined4 *)((int)local_f4 + iVar4);
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_3);
  }
  iVar2 = iVar2 * 0x10 + 8 + iVar5 * -8;
  puVar1 = param_8 + 6;
  do {
    *param_8 = *(undefined4 *)((int)local_6c + iVar2);
    param_8[1] = *(undefined4 *)((int)local_6c + iVar2 + 4);
    iVar6 = iVar2 + 8;
    iVar2 = iVar2 + 0xc;
    param_8[2] = *(undefined4 *)((int)local_6c + iVar6);
    param_8 = param_8 + 3;
  } while ((int)param_8 < (int)puVar1);
  *param_1 = local_f4[1 - iVar5] + 3;
  return (float10)(double)(&DAT_00bb3b18)[-iVar5];
}



#pragma code_seg(".text$00A61390")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a61390(int *param_1)
{
  uint uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  uint local_1f4 [35];
  int local_168 [80];
  uint local_28;
  uint local_24;
  uint local_20;
  uint *local_1c;
  uint local_18;
  uint local_14;
  
  dVar4 = _DAT_00bbeb58;
  dVar3 = _DAT_00bbeb50;
  local_1f4[0] = 8;
  local_1f4[1] = 6;
  local_1f4[2] = 6;
  local_1f4[3] = 6;
  local_1f4[4] = 6;
  uVar7 = 0;
  local_1f4[5] = 0;
  local_1f4[6] = 0;
  local_1f4[7] = 1;
  local_1f4[8] = 0;
  local_1f4[9] = 1;
  local_1f4[10] = 0;
  local_1f4[0xb] = 0;
  local_1f4[0xc] = 0;
  local_1f4[0xd] = 1;
  local_1f4[0xe] = 1;
  local_1f4[0xf] = 0;
  uVar6 = 0;
  local_1f4[0x10] = 0;
  local_18 = 0;
  local_28 = 0;
  local_20 = 0;
  iVar5 = 0;
  if (*param_1 < 1) {
    local_1f4[0x13] = 0;
    local_1f4[0x12] = 0;
    local_1f4[0x11] = 0;
    local_1c = local_1f4 + 0x10;
  }
  else {
    local_1c = local_1f4 + 0x10;
    local_14 = 0;
    local_28 = 0;
    local_24 = 0;
    do {
      *(double *)(&DAT_00bb42e0 + local_24 * 8) = (double)(float)param_1[iVar5 + 1];
      local_24 = local_24 + 1;
      *(double *)(&DAT_00bb4360 + local_1f4[0x10] * 8) = (double)(float)param_1[iVar5 + 1];
      local_1f4[0x10] = local_1f4[0x10] + 1;
      dVar2 = (double)(float)param_1[iVar5 + 1];
      if (dVar2 != dVar4) {
        (&DAT_00bb43e0)[uVar7] = (double)(float)param_1[iVar5 + 1];
        uVar7 = uVar7 + 1;
        local_14 = uVar7;
        dVar2 = (double)(float)param_1[iVar5 + 1];
      }
      if (dVar2 != dVar3) {
        (&DAT_00bb4460)[uVar6] = dVar2;
        uVar6 = uVar6 + 1;
        local_18 = uVar6;
        dVar2 = (double)(float)param_1[iVar5 + 1];
      }
      if ((dVar2 != dVar4) && (dVar2 != dVar3)) {
        *(double *)(&DAT_00bb44e0 + local_28 * 8) = dVar2;
        local_28 = local_28 + 1;
        local_20 = local_28;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *param_1);
    local_1f4[0xf] = local_24;
    local_1f4[0x13] = local_20;
    local_1f4[0x12] = local_18;
    local_1f4[0x11] = local_14;
  }
  local_1f4[0x13] = local_20;
  if ((param_1[0x11] == 0) || (uVar7 == local_1f4[0xf])) {
    local_20 = (uint)(*(uint*)((char*)&local_20+1)) << 8;
  }
  else {
    local_20 = CONCAT31((*(uint*)((char*)&local_20+1)),1);
  }
  if ((param_1[0x12] == 0) || (uVar6 == local_1f4[0xf])) {
    local_24 = (uint)(*(uint*)((char*)&local_24+1)) << 8;
  }
  else {
    local_24 = CONCAT31((*(uint*)((char*)&local_24+1)),1);
  }
  uVar1 = *local_1c;
  local_1f4[0x14] = 1;
  local_1f4[0x15] = 1;
  if (uVar7 == uVar1) {
    local_1f4[0x16] = 0;
  }
  else {
    local_1f4[0x16] = 1;
  }
  local_1f4[0x16] = (uint)(uVar7 != uVar1);
  if (uVar6 == uVar1) {
    local_1f4[0x17] = 0;
  }
  else {
    local_1f4[0x17] = 1;
  }
  local_1f4[0x17] = (uint)(uVar6 != uVar1);
  if (local_28 == uVar1) {
    local_1f4[0x18] = 0;
  }
  else {
    local_1f4[0x18] = 1;
  }
  local_1f4[0x18] = (uint)(local_28 != uVar1);
  iVar8 = 0;
  iVar5 = 0;
  iVar9 = 0;
  local_1f4[0x12] = local_18;
  do {
    if (local_1f4[iVar9 + 0x14] != 0) {
      local_28 = iVar9 * 2;
      fVar10 = (float10)FUN_00a61830(local_1f4[iVar9],local_1f4[iVar9 + 0xf],&DAT_00bb42e0 + iVar8,
                                     local_1f4 + iVar9 * 2 + 0x19,(int)local_168 + iVar5);
      (&DAT_00bb4560)[iVar9] = (double)fVar10;
      uVar6 = 1;
      if (((char)local_20 != '\0') && (local_1f4[iVar9 + 5] == 0)) {
        if ((local_1f4[iVar9 * 2 + 0x19] == 0) || (local_1f4[local_28 + 0x1a] == 0)) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
      }
      if ((char)local_24 == '\0') {
        local_1f4[iVar9 + 0x14] = uVar6;
      }
      else if (local_1f4[iVar9 + 10] == 0) {
        if ((local_1f4[iVar9 * 2 + 0x19] == 1) || (local_1f4[local_28 + 0x1a] == 1)) {
          uVar7 = 1;
        }
        else {
          uVar7 = 0;
        }
        local_1f4[iVar9 + 0x14] = uVar6 & uVar7;
      }
      else {
        local_1f4[iVar9 + 0x14] = uVar6;
      }
    }
    iVar8 = iVar8 + 0x80;
    iVar5 = iVar5 + 0x40;
    iVar9 = iVar9 + 1;
  } while (iVar9 < 5);
  uVar6 = 0;
  if ((((local_1f4[0x14] == 0) && (uVar6 = 1, local_1f4[0x15] == 0)) &&
      (uVar6 = 2, local_1f4[0x16] == 0)) &&
     ((uVar6 = 3, local_1f4[0x17] == 0 && (uVar6 = 4, local_1f4[0x18] == 0)))) {
    uVar6 = 5;
  }
  uVar7 = uVar6 + 1;
  if (uVar7 < 5) {
    iVar5 = uVar6 << 3;
    do {
      if ((local_1f4[uVar7 + 0x14] != 0) &&
         ((double)(&DAT_00bb4560)[uVar7] < (double)(&DAT_00bb4560)[uVar6])) {
        iVar5 = uVar7 << 3;
        uVar6 = uVar7;
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < 5);
  }
  else {
    iVar5 = uVar6 << 3;
  }
  uVar7 = local_1f4[uVar6 * 2 + 0x19];
  param_1[0x13] = local_1f4[uVar6];
  param_1[0x14] = uVar7;
  iVar8 = 0;
  param_1[0x15] = *(int *)((int)local_1f4 + iVar5 + 0x68);
  iVar5 = 0;
  if (0 < *param_1) {
    do {
      if (((float)param_1[iVar8 + 1] == (float)_DAT_00bbeb58) && (local_1f4[uVar6 + 5] != 0)) {
        param_1[iVar8 + 0x16] = 6;
      }
      else if (((float)param_1[iVar8 + 1] == (float)_DAT_00bbeb50) && (local_1f4[uVar6 + 10] != 0))
      {
        param_1[iVar8 + 0x16] = 7;
      }
      else {
        param_1[iVar8 + 0x16] = local_168[iVar5 + uVar6 * 0x10];
        iVar5 = iVar5 + 1;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *param_1);
  }
  return;
}



#pragma code_seg(".text$00A629A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int  FUN_00a629a0(int param_1, int param_2, uint param_3, byte *param_4, ushort *param_5, uint param_6, float *param_7, int param_8, int param_9)
{
  undefined1 *puVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  byte *pbVar13;
  uint local_340 [2];
  double adStack_338 [48];
  double local_1b8;
  double local_1b0;
  double local_1a8;
  undefined4 local_1a0;
  int local_19c;
  uint local_198;
  int local_194;
  uint local_190;
  uint local_18c;
  int local_188;
  uint local_184;
  uint local_180 [16];
  uint local_140;
  float afStack_13c [16];
  uint local_fc;
  uint local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int aiStack_e8 [16];
  ushort local_a8;
  ushort local_a6;
  uint auStack_a4 [19];
  byte *local_58;
  int local_54;
  uint local_50;
  int local_4c;
  byte *local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  ushort *local_20;
  int local_1c;
  
  local_20 = param_5;
  local_24 = param_6 & 0xff;
  local_28 = param_6 & 0x20000;
  local_2c = param_6 & 0x10000;
  local_30 = param_6 & 0xff00;
  local_34 = param_3 & 0xfffffffc;
  for (local_54 = 0; local_54 < param_2; local_54 = local_54 + 4) {
    local_1c = param_2 - local_54;
    if (3 < param_2 - local_54) {
      local_1c = 4;
    }
    local_48 = param_4;
    local_58 = param_4;
    for (local_4c = 0; local_4c < param_1; local_4c = local_4c + 4) {
      puVar9 = &DAT_00bbec80;
      puVar10 = local_340;
      for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      local_50 = 0;
      local_1b8 = (double)*param_7;
      local_1b0 = (double)param_7[1];
      local_1a8 = (double)param_7[2];
      iVar4 = param_1 - local_4c;
      if (3 < iVar4) {
        iVar4 = 4;
      }
      local_340[0] = 0;
      if (local_30 != 0) {
        if (local_30 == 0x100) {
          uVar6 = 0;
          pbVar13 = local_48;
          do {
            if ((int)uVar6 < local_1c) {
              if (iVar4 < 1) {
                uVar7 = 0;
              }
              else {
                uVar7 = (((uint)pbVar13[3] * 0xf + 0x80) / 0xff) * 0x1000 & 0xffff;
              }
              if (iVar4 < 2) {
                uVar7 = uVar7 >> 4;
              }
              else {
                local_38 = uVar6;
                uVar7 = (int)uVar7 >> 4 | (((uint)pbVar13[7] * 0xf + 0x80) / 0xff) * 0x1000 & 0xffff
                ;
              }
              if (iVar4 < 3) {
                uVar7 = uVar7 >> 4;
              }
              else {
                local_38 = uVar6;
                uVar7 = (int)uVar7 >> 4 |
                        (((uint)pbVar13[0xb] * 0xf + 0x80) / 0xff) * 0x1000 & 0xffff;
              }
              if (iVar4 < 4) {
                uVar3 = (ushort)(uVar7 >> 4);
              }
              else {
                local_38 = uVar6;
                uVar3 = (ushort)((int)uVar7 >> 4) |
                        (short)(((uint)pbVar13[0xf] * 0xf + 0x80) / 0xff) * 0x1000;
              }
              pbVar13 = pbVar13 + 0x10;
              *local_20 = uVar3;
            }
            else {
              *local_20 = 0;
            }
            local_20 = local_20 + 1;
            uVar6 = uVar6 + 1;
            pbVar13 = pbVar13 + (local_34 - 0x10);
          } while ((int)uVar6 < 4);
        }
        else if (local_30 == 0x200) {
          puVar10 = &DAT_00bbebe0;
          puVar11 = &local_140;
          for (iVar5 = 0x26; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar11 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar11 = puVar11 + 1;
          }
          uVar6 = 0;
          local_140 = 0;
          iVar12 = 0;
          iVar5 = 0;
          pbVar13 = local_48;
          do {
            if ((iVar4 < 1) || (local_1c <= iVar5)) {
              auStack_a4[iVar12] = 0xffffffff;
            }
            else {
              auStack_a4[iVar12] = uVar6;
              uVar7 = (uint)pbVar13[3];
              fVar2 = _DAT_00bbebd8;
              if (uVar7 != 0xff) {
                auStack_a4[0x11] = uVar7;
                fVar2 = (float)uVar7 * (float)_DAT_00bbebd0;
              }
              local_140 = uVar6 + 1;
              afStack_13c[uVar6] = fVar2;
              uVar6 = uVar6 + 1;
            }
            if ((iVar4 < 2) || (local_1c <= iVar5)) {
              auStack_a4[iVar12 + 1] = 0xffffffff;
            }
            else {
              auStack_a4[iVar12 + 1] = uVar6;
              uVar7 = (uint)pbVar13[7];
              fVar2 = _DAT_00bbebd8;
              if (uVar7 != 0xff) {
                auStack_a4[0x11] = uVar7;
                fVar2 = (float)uVar7 * (float)_DAT_00bbebd0;
              }
              local_140 = uVar6 + 1;
              afStack_13c[uVar6] = fVar2;
              uVar6 = uVar6 + 1;
            }
            if ((iVar4 < 3) || (local_1c <= iVar5)) {
              local_38 = iVar12 + 3;
              auStack_a4[iVar12 + 2] = 0xffffffff;
            }
            else {
              auStack_a4[iVar12 + 2] = uVar6;
              uVar7 = (uint)pbVar13[0xb];
              local_38 = iVar12 + 3;
              fVar2 = _DAT_00bbebd8;
              if (uVar7 != 0xff) {
                auStack_a4[0x11] = uVar7;
                fVar2 = (float)uVar7 * (float)_DAT_00bbebd0;
              }
              local_140 = uVar6 + 1;
              afStack_13c[uVar6] = fVar2;
              uVar6 = uVar6 + 1;
            }
            uVar7 = local_38;
            if ((iVar4 < 4) || (local_1c <= iVar5)) {
              auStack_a4[local_38] = 0xffffffff;
            }
            else {
              uVar8 = (uint)pbVar13[0xf];
              auStack_a4[local_38] = uVar6;
              fVar2 = _DAT_00bbebd8;
              if (uVar8 != 0xff) {
                auStack_a4[0x11] = uVar8;
                fVar2 = (float)uVar8 * (float)_DAT_00bbebd0;
              }
              local_140 = uVar6 + 1;
              afStack_13c[uVar6] = fVar2;
              uVar6 = uVar6 + 1;
            }
            iVar12 = uVar7 + 1;
            iVar5 = iVar5 + 1;
            pbVar13 = pbVar13 + local_34;
          } while (iVar5 < 4);
          local_fc = local_2c;
          local_f8 = local_28;
          if (uVar6 == 0) {
            local_ec = 0;
            local_f0 = 0;
          }
          else {
            ((uint (*)())FUN_00a61390)(&local_140);
          }
          iVar5 = local_f0;
          if (local_f0 == local_ec) {
            iVar12 = 0;
            local_ec = local_ec + 1;
            if (0 < (int)local_140) {
              if (5 < (int)local_140) {
                do {
                  aiStack_e8[iVar12] = 0;
                  aiStack_e8[iVar12 + 1] = 0;
                  aiStack_e8[iVar12 + 2] = 0;
                  aiStack_e8[iVar12 + 3] = 0;
                  aiStack_e8[iVar12 + 4] = 0;
                  iVar12 = iVar12 + 5;
                } while (iVar12 <= (int)(local_140 - 6));
              }
              do {
                aiStack_e8[iVar12] = 0;
                iVar12 = iVar12 + 1;
              } while (iVar12 < (int)local_140);
            }
            local_f4 = 6;
          }
          if (local_ec < local_f0 == (local_f4 == 6)) {
            local_f0 = local_ec;
            local_ec = iVar5;
            local_44 = CONCAT31((*(uint*)((char*)&local_44+1)),1);
          }
          else {
            local_44 = (uint)(*(uint*)((char*)&local_44+1)) << 8;
          }
          puVar1 = (undefined1 *)((int)local_20 + 1);
          *(undefined1 *)local_20 = (undefined1)local_f0;
          local_20 = local_20 + 1;
          iVar5 = 0;
          *puVar1 = (undefined1)local_ec;
          uVar6 = 0;
          local_38 = 0;
          local_40 = iVar4;
          do {
            uVar6 = uVar6 >> 3;
            if (-1 < (int)auStack_a4[iVar5]) {
              iVar12 = aiStack_e8[auStack_a4[iVar5]];
              if ((char)local_44 != '\0') {
                local_3c = local_f4;
                if (local_f4 == 8) {
                  if (iVar12 < 2) {
                    if (iVar12 == 0) {
                      iVar12 = 1;
                    }
                    else {
                      iVar12 = 0;
                    }
                  }
                  else {
                    iVar12 = 9 - iVar12;
                  }
                }
                else if ((local_f4 == 6) && (iVar12 < 6)) {
                  if (iVar12 < 2) {
                    if (iVar12 == 0) {
                      iVar12 = 1;
                    }
                    else {
                      iVar12 = 0;
                    }
                  }
                  else {
                    iVar12 = 7 - iVar12;
                  }
                }
              }
              uVar6 = uVar6 | iVar12 << 0x15;
            }
            uVar6 = uVar6 >> 3;
            if (-1 < (int)auStack_a4[iVar5 + 1]) {
              iVar12 = aiStack_e8[auStack_a4[iVar5 + 1]];
              if ((char)local_44 != '\0') {
                local_3c = local_f4;
                if (local_f4 == 8) {
                  if (iVar12 < 2) {
                    if (iVar12 == 0) {
                      iVar12 = 1;
                    }
                    else {
                      iVar12 = 0;
                    }
                  }
                  else {
                    iVar12 = 9 - iVar12;
                  }
                }
                else if ((local_f4 == 6) && (iVar12 < 6)) {
                  if (iVar12 < 2) {
                    if (iVar12 == 0) {
                      iVar12 = 1;
                    }
                    else {
                      iVar12 = 0;
                    }
                  }
                  else {
                    iVar12 = 7 - iVar12;
                  }
                }
              }
              uVar6 = uVar6 | iVar12 << 0x15;
            }
            uVar6 = uVar6 >> 3;
            if (-1 < (int)auStack_a4[iVar5 + 2]) {
              iVar12 = aiStack_e8[auStack_a4[iVar5 + 2]];
              if ((char)local_44 != '\0') {
                local_3c = local_f4;
                if (local_f4 == 8) {
                  if (iVar12 < 2) {
                    if (iVar12 == 0) {
                      iVar12 = 1;
                    }
                    else {
                      iVar12 = 0;
                    }
                  }
                  else {
                    iVar12 = 9 - iVar12;
                  }
                }
                else if ((local_f4 == 6) && (iVar12 < 6)) {
                  if (iVar12 < 2) {
                    if (iVar12 == 0) {
                      iVar12 = 1;
                    }
                    else {
                      iVar12 = 0;
                    }
                  }
                  else {
                    iVar12 = 7 - iVar12;
                  }
                }
              }
              uVar6 = uVar6 | iVar12 << 0x15;
            }
            uVar6 = uVar6 >> 3;
            if (-1 < (int)auStack_a4[iVar5 + 3]) {
              iVar12 = aiStack_e8[auStack_a4[iVar5 + 3]];
              if ((char)local_44 != '\0') {
                if (local_f4 == 8) {
                  if (iVar12 < 2) {
                    if (iVar12 == 0) {
                      iVar12 = 1;
                    }
                    else {
                      iVar12 = 0;
                    }
                  }
                  else {
                    iVar12 = 9 - iVar12;
                  }
                }
                else if ((local_f4 == 6) && (iVar12 < 6)) {
                  if (iVar12 < 2) {
                    if (iVar12 == 0) {
                      iVar12 = 1;
                    }
                    else {
                      iVar12 = 0;
                    }
                  }
                  else {
                    iVar12 = 7 - iVar12;
                  }
                }
              }
              uVar6 = uVar6 | iVar12 << 0x15;
            }
            iVar5 = iVar5 + 4;
            if ((local_38 & 1) != 0) {
              *(char *)local_20 = (char)uVar6;
              *(char *)((int)local_20 + 1) = (char)(uVar6 >> 8);
              *(char *)(local_20 + 1) = (char)(uVar6 >> 0x10);
              uVar6 = 0;
              local_20 = (ushort *)((int)local_20 + 3);
            }
            local_38 = local_38 + 1;
          } while ((int)local_38 < 4);
        }
      }
      uVar6 = local_340[0];
      if ((local_24 == 0) || (local_24 == 1)) {
        iVar12 = 0;
        iVar5 = 0;
        pbVar13 = local_48;
        do {
          if ((iVar4 < 1) || (local_1c <= iVar12)) {
            auStack_a4[iVar5] = 0xffffffff;
          }
          else {
            auStack_a4[iVar5] = uVar6;
            local_340[0] = uVar6 + 1;
            adStack_338[uVar6 * 3] = (double)pbVar13[2] * _DAT_00bbebd0;
            adStack_338[uVar6 * 3 + 1] = (double)pbVar13[1] * _DAT_00bbebd0;
            auStack_a4[0x11] = (uint)*pbVar13;
            adStack_338[uVar6 * 3 + 2] = (double)*pbVar13 * _DAT_00bbebd0;
            uVar6 = local_340[0];
          }
          if ((iVar4 < 2) || (local_1c <= iVar12)) {
            auStack_a4[iVar5 + 1] = 0xffffffff;
          }
          else {
            auStack_a4[iVar5 + 1] = uVar6;
            local_340[0] = uVar6 + 1;
            adStack_338[uVar6 * 3] = (double)pbVar13[6] * _DAT_00bbebd0;
            adStack_338[uVar6 * 3 + 1] = (double)pbVar13[5] * _DAT_00bbebd0;
            auStack_a4[0x11] = (uint)pbVar13[4];
            adStack_338[uVar6 * 3 + 2] = (double)pbVar13[4] * _DAT_00bbebd0;
            uVar6 = local_340[0];
          }
          if ((iVar4 < 3) || (local_1c <= iVar12)) {
            local_44 = iVar5 + 3;
            auStack_a4[iVar5 + 2] = 0xffffffff;
          }
          else {
            local_44 = iVar5 + 3;
            auStack_a4[iVar5 + 2] = uVar6;
            local_340[0] = uVar6 + 1;
            adStack_338[uVar6 * 3] = (double)pbVar13[10] * _DAT_00bbebd0;
            adStack_338[uVar6 * 3 + 1] = (double)pbVar13[9] * _DAT_00bbebd0;
            auStack_a4[0x11] = (uint)pbVar13[8];
            adStack_338[uVar6 * 3 + 2] = (double)pbVar13[8] * _DAT_00bbebd0;
            uVar6 = local_340[0];
          }
          iVar5 = local_44;
          if ((iVar4 < 4) || (local_1c <= iVar12)) {
            auStack_a4[local_44] = 0xffffffff;
          }
          else {
            auStack_a4[local_44] = uVar6;
            local_340[0] = uVar6 + 1;
            adStack_338[uVar6 * 3] = (double)pbVar13[0xe] * _DAT_00bbebd0;
            adStack_338[uVar6 * 3 + 1] = (double)pbVar13[0xd] * _DAT_00bbebd0;
            auStack_a4[0x11] = (uint)pbVar13[0xc];
            adStack_338[uVar6 * 3 + 2] = (double)pbVar13[0xc] * _DAT_00bbebd0;
            uVar6 = local_340[0];
          }
          iVar5 = iVar5 + 1;
          iVar12 = iVar12 + 1;
          pbVar13 = pbVar13 + local_34;
        } while (iVar12 < 4);
      }
      else if (local_24 == 2) {
        iVar5 = 0;
        local_3c = 0;
        local_38 = local_340[0];
        pbVar13 = local_48;
        do {
          if ((iVar4 < 1) || (local_1c <= local_3c)) {
            auStack_a4[iVar5] = 0xffffffff;
          }
          else if (pbVar13[3] < 0x41) {
            auStack_a4[iVar5] = 0xffffffff;
          }
          else {
            local_340[0] = local_38 + 1;
            auStack_a4[iVar5] = local_38;
            adStack_338[local_38 * 3] = (double)pbVar13[2] * _DAT_00bbebd0;
            adStack_338[local_38 * 3 + 1] = (double)pbVar13[1] * _DAT_00bbebd0;
            auStack_a4[0x11] = (uint)*pbVar13;
            adStack_338[local_38 * 3 + 2] = (double)*pbVar13 * _DAT_00bbebd0;
            local_38 = local_340[0];
          }
          iVar12 = iVar5 + 1;
          if ((iVar4 < 2) || (local_1c <= local_3c)) {
            auStack_a4[iVar12] = 0xffffffff;
          }
          else if (pbVar13[7] < 0x41) {
            auStack_a4[iVar12] = 0xffffffff;
          }
          else {
            local_340[0] = local_38 + 1;
            auStack_a4[iVar12] = local_38;
            adStack_338[local_38 * 3] = (double)pbVar13[6] * _DAT_00bbebd0;
            adStack_338[local_38 * 3 + 1] = (double)pbVar13[5] * _DAT_00bbebd0;
            auStack_a4[0x11] = (uint)pbVar13[4];
            adStack_338[local_38 * 3 + 2] = (double)pbVar13[4] * _DAT_00bbebd0;
            local_38 = local_340[0];
          }
          iVar12 = iVar5 + 2;
          if ((iVar4 < 3) || (local_1c <= local_3c)) {
            auStack_a4[iVar12] = 0xffffffff;
          }
          else if (pbVar13[0xb] < 0x41) {
            auStack_a4[iVar12] = 0xffffffff;
          }
          else {
            local_340[0] = local_38 + 1;
            auStack_a4[iVar12] = local_38;
            adStack_338[local_38 * 3] = (double)pbVar13[10] * _DAT_00bbebd0;
            adStack_338[local_38 * 3 + 1] = (double)pbVar13[9] * _DAT_00bbebd0;
            auStack_a4[0x11] = (uint)pbVar13[8];
            adStack_338[local_38 * 3 + 2] = (double)pbVar13[8] * _DAT_00bbebd0;
            local_38 = local_340[0];
          }
          iVar12 = iVar5 + 3;
          if ((iVar4 < 4) || (local_1c <= local_3c)) {
            auStack_a4[iVar12] = 0xffffffff;
          }
          else if (pbVar13[0xf] < 0x41) {
            auStack_a4[iVar12] = 0xffffffff;
          }
          else {
            local_340[0] = local_38 + 1;
            auStack_a4[iVar12] = local_38;
            adStack_338[local_38 * 3] = (double)pbVar13[0xe] * _DAT_00bbebd0;
            adStack_338[local_38 * 3 + 1] = (double)pbVar13[0xd] * _DAT_00bbebd0;
            auStack_a4[0x11] = (uint)pbVar13[0xc];
            adStack_338[local_38 * 3 + 2] = (double)pbVar13[0xc] * _DAT_00bbebd0;
            local_38 = local_340[0];
          }
          iVar5 = iVar5 + 4;
          local_3c = local_3c + 1;
          pbVar13 = pbVar13 + local_34;
          uVar6 = local_38;
        } while (local_3c < 4);
      }
      if ((int)uVar6 < iVar4 * local_1c) {
        local_1a0 = 3;
      }
      else {
        local_1a0 = 4;
      }
      if (uVar6 == 0) {
        local_190 = 0;
        local_194 = 0;
        local_198 = 0;
        local_184 = 0;
        local_188 = 0;
        local_18c = 0;
      }
      else {
        FUN_00a5f700(local_340);
      }
      if (param_8 == 0) {
        uVar6 = local_198 << 0xb | local_194 << 5 | local_190;
        local_a8 = (ushort)uVar6;
        uVar7 = local_18c << 0xb | local_188 << 5 | local_184;
        local_a6 = (ushort)uVar7;
      }
      else {
        uVar6 = local_190 << 10 | 0xffff8000 | (local_194 >> 1) << 5 | local_198;
        local_a8 = (ushort)uVar6;
        uVar7 = local_184 << 10 | 0xffff8000 | (local_188 >> 1) << 5 | local_18c;
        local_a6 = (ushort)uVar7;
      }
      uVar8 = uVar7 & 0xffff;
      uVar6 = uVar6 & 0xffff;
      if (uVar6 == uVar8) {
        local_a6 = (short)uVar7 + 1;
        puVar10 = local_180;
        for (; local_340[0] != 0; local_340[0] = local_340[0] - 1) {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        }
        uVar6 = (uint)local_a8;
        uVar8 = (uint)local_a6;
        local_19c = 3;
      }
      if (-((int)(uVar8 - uVar6) >> 0x1f) == (uint)(local_19c == 3)) {
        local_a8 = (ushort)uVar8;
        local_a6 = (ushort)uVar6;
        local_44 = CONCAT31((*(uint*)((char*)&local_44+1)),1);
      }
      else {
        local_44 = (uint)(*(uint*)((char*)&local_44+1)) << 8;
      }
      if (param_9 == 0) {
        *local_20 = local_a8;
        local_20[1] = local_a6;
      }
      else {
        *(char *)local_20 = (char)(local_a8 >> 8);
        *(char *)((int)local_20 + 1) = (char)local_a8;
        *(char *)(local_20 + 1) = (char)(local_a6 >> 8);
        *(char *)((int)local_20 + 3) = (char)local_a6;
      }
      if (param_9 == 0) {
        iVar4 = 0xf;
        do {
          puVar10 = auStack_a4 + iVar4;
          iVar4 = iVar4 + -1;
          if ((int)*puVar10 < 0) {
            local_50 = local_50 * 4 | 3;
          }
          else {
            local_50 = local_50 * 4 | local_180[*puVar10];
            if ((char)local_44 != '\0') {
              if (local_19c == 4) {
                local_50 = local_50 ^ 1;
              }
              else {
                local_50 = local_50 ^ (local_180[*puVar10] & 2) >> 1 ^ 1;
              }
            }
          }
        } while (-1 < iVar4);
      }
      else {
        iVar4 = 0xc;
        do {
          iVar5 = iVar4 + -4;
          if ((int)auStack_a4[iVar4] < 0) {
            uVar6 = local_50 * 4 | 3;
          }
          else {
            uVar6 = local_50 * 4 | local_180[auStack_a4[iVar4]];
            if ((char)local_44 != '\0') {
              if (local_19c == 4) {
                uVar6 = uVar6 ^ 1;
              }
              else {
                uVar6 = uVar6 ^ (local_180[auStack_a4[iVar4]] & 2) >> 1 ^ 1;
              }
            }
          }
          if ((int)auStack_a4[iVar4 + 1] < 0) {
            uVar6 = uVar6 * 4 | 3;
          }
          else {
            uVar6 = uVar6 * 4 | local_180[auStack_a4[iVar4 + 1]];
            if ((char)local_44 != '\0') {
              if (local_19c == 4) {
                uVar6 = uVar6 ^ 1;
              }
              else {
                uVar6 = uVar6 ^ (local_180[auStack_a4[iVar4 + 1]] & 2) >> 1 ^ 1;
              }
            }
          }
          if ((int)auStack_a4[iVar4 + 2] < 0) {
            uVar6 = uVar6 * 4 | 3;
          }
          else {
            uVar6 = uVar6 * 4 | local_180[auStack_a4[iVar4 + 2]];
            if ((char)local_44 != '\0') {
              if (local_19c == 4) {
                uVar6 = uVar6 ^ 1;
              }
              else {
                uVar6 = uVar6 ^ (local_180[auStack_a4[iVar4 + 2]] & 2) >> 1 ^ 1;
              }
            }
          }
          if ((int)auStack_a4[iVar4 + 3] < 0) {
            local_50 = uVar6 * 4 | 3;
          }
          else {
            local_50 = uVar6 * 4 | local_180[auStack_a4[iVar4 + 3]];
            if ((char)local_44 != '\0') {
              if (local_19c == 4) {
                local_50 = local_50 ^ 1;
              }
              else {
                local_50 = local_50 ^ (local_180[auStack_a4[iVar4 + 3]] & 2) >> 1 ^ 1;
              }
            }
          }
          iVar4 = iVar5;
        } while (-1 < iVar5);
      }
      *(uint *)(local_20 + 2) = local_50;
      local_20 = local_20 + 4;
      local_48 = local_48 + 0x10;
    }
    param_4 = local_58 + param_3 * 4;
  }
  return (int)local_20 - (int)param_5;
}



#pragma code_seg(".text$00A63EE0")
int  FUN_00a63ee0(undefined1 *param_1, undefined4 param_2, int param_3, uint *param_4)
{
  undefined1 uVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  bool bVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  undefined1 local_14;
  
  uVar4 = 0;
  local_28 = 0x3e99999a;
  local_24 = 0x3ecccccd;
  local_20 = 0x3e99999a;
  local_14 = 16000000 < param_3;
  if (param_4 != (uint *)0x0) {
    uVar4 = *param_4;
  }
  if ((uVar4 & 0x100) == 0) {
    if ((uVar4 & 0x200) == 0) {
      local_1c = 0;
    }
    else {
      local_1c = 0x200;
    }
  }
  else {
    local_1c = 1;
  }
  bVar5 = (uVar4 & 4) != 0;
  if (bVar5) {
    local_1c = local_1c | 4;
  }
  local_18 = uVar4 & 8;
  if (local_18 != 0) {
    local_1c = 0;
  }
  uVar3 = (undefined1)((uint)param_3 >> 8);
  uVar1 = (undefined1)((uint)param_3 >> 0x10);
  if ((uVar4 & 0x100) == 0) {
    if ((uVar4 & 0x200) == 0) {
      if (local_18 == 0) {
        if ((bool)local_14) {
          *param_1 = 0x98;
          param_1[1] = 0xfb;
          goto LAB_00a64055;
        }
        *param_1 = 0x18;
        param_1[1] = 0xfb;
      }
      else {
        if ((bool)local_14) {
          uVar4 = uVar4 & 0xfffffff7;
          *param_1 = 0xa8;
          param_1[1] = 0xfb;
LAB_00a64055:
          param_1[2] = (char)((uint)param_3 >> 0x18);
          param_1[3] = uVar1;
          param_1[4] = uVar3;
          param_1[5] = (char)param_3;
          param_1[6] = (char)local_1c;
          goto LAB_00a64085;
        }
        uVar4 = uVar4 & 0xfffffff7;
        *param_1 = 0x28;
        param_1[1] = 0xfb;
      }
    }
    else {
      if ((bool)local_14) {
        *param_1 = 0x9c;
        param_1[1] = 0xfb;
        goto LAB_00a64055;
      }
      *param_1 = 0x1c;
      param_1[1] = 0xfb;
    }
  }
  else {
    if ((bool)local_14) {
      *param_1 = 0x9a;
      param_1[1] = 0xfb;
      goto LAB_00a64055;
    }
    *param_1 = 0x1a;
    param_1[1] = 0xfb;
  }
  param_1[2] = uVar1;
  param_1[3] = uVar3;
  param_1[4] = (char)param_3;
  param_1[5] = (char)local_1c;
LAB_00a64085:
  iVar2 = ((uint (*)())FUN_00a629a0)(4,(param_3 / 2 + (param_3 >> 0x1f) >> 3) - (param_3 >> 0x1f),0x10,param_2,
                       param_1 + 8,uVar4 & 0xfffffffb,&local_28,bVar5,local_18 != 0);
  return iVar2 + 8;
}



#pragma code_seg(".text$00A640C0")
void  FUN_00a640c0()
{
                    /* WARNING: Could not recover jumptable at 0x00a640c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ICLocate();
  return;
}



#pragma code_seg(".text$00A640C6")
void  FUN_00a640c6()
{
                    /* WARNING: Could not recover jumptable at 0x00a640c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ICSendMessage();
  return;
}



#pragma code_seg(".text$00A640CC")
void  FUN_00a640cc()
{
                    /* WARNING: Could not recover jumptable at 0x00a640cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ICDecompress();
  return;
}


