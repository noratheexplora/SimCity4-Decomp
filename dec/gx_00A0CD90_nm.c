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
bool  FUN_00a0cd90(undefined4 *param_1, undefined4 param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 *  FUN_00a0ce00(int param_1);
uint  FUN_00a0d4f0(int param_1, int param_2, int param_3, int param_4);
void  FUN_00a0d870(undefined4 param_1, undefined4 param_2, int param_3);
undefined4  FUN_00a0d8b0(int param_1, int param_2, undefined4 param_3, int param_4, int param_5);
void  FUN_00a0dc90(int param_1, int param_2);
void  FUN_00a0dce0(undefined4 param_1, undefined4 param_2);
void  FUN_00a0dcf0(undefined4 param_1, undefined4 param_2);
bool  FUN_00a0dd00(undefined4 *param_1, undefined4 param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4  FUN_00a0dd60(int param_1, int param_2, undefined4 param_3, undefined4 param_4);
undefined4  FUN_00a0e0f0(int param_1);
void  FUN_00a0e110(undefined4 param_1, undefined4 param_2, int param_3);
undefined4  FUN_00a0e150(int param_1, int param_2, undefined4 param_3, int param_4, int param_5);
undefined4 *  FUN_00a0e3a0();
undefined4  FUN_00a0e490(undefined4 param_1);
undefined4  FUN_00a0e4f0(undefined4 *param_1, undefined4 param_2);
/* WARNING: Type propagation algorithm not settling */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 *  FUN_00a0e640(int param_1);
undefined4  FUN_00a0e940(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
undefined4  FUN_00a0ea70(int param_1);
bool  FUN_00a0eab0(undefined4 *param_1, undefined4 param_2);
undefined4 *  FUN_00a0ef50();
undefined4  FUN_00a0f0b0(undefined4 param_1);
undefined4  FUN_00a0f6f0(char *param_1, int param_2);
void  FUN_00a0f730(byte *param_1, byte *param_2, int param_3, int param_4, int param_5);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4  FUN_00a0faa0(int param_1, int param_2, int param_3, int param_4);
void  FUN_00a0fd30(byte *param_1, char *param_2);
void  FUN_00a0fda0(undefined1 *param_1, undefined1 *param_2, int param_3, undefined4 param_4, int param_5, int param_6);
void  FUN_00a0ff80(int param_1);
undefined4  FUN_00a0ffb0(int param_1);
undefined4 *  FUN_00a100c0();
undefined4  FUN_00a101d0(undefined4 param_1);
bool  FUN_00a10240(undefined4 *param_1, undefined4 param_2);
undefined4 *  FUN_00a102b0(int param_1);
undefined4  FUN_00a10640(int param_1, int param_2, int param_3, int param_4);
uint FUN_0090cd3d();
uint FUN_0090cd4a();
uint FUN_0090cd65();
uint FUN_0090cd8c();
uint FUN_0090cdb3();
uint FUN_00a0c120();
uint FUN_00a0cc20();
uint FUN_00a0ee50();
uint FUN_00a121c0();
uint FUN_00a122d0();
uint FUN_00a123e0();
uint FUN_00a123f0();
uint FUN_00a12640();
uint FUN_00a12920();
uint FUN_00a12a10();
uint FUN_00a12b10();
uint FUN_00a12eb0();
uint FUN_00a13b60();
uint FUN_00a13f60();
uint FUN_00a142a0();
uint FUN_00a14300();
uint FUN_00a14be0();
uint FUN_00a14d70();
uint FUN_00a152e0();
uint FUN_00a15800();
uint FUN_00a15890();
uint FUN_00a15ca0();
uint FUN_00a15d00();
uint FUN_00a15d30();
uint FUN_00a15d70();
uint FUN_00a15df0();
uint FUN_00a15e00();
uint FUN_00a1bec0();
uint FUN_00a1bf10();
uint FUN_00a1bfd0();
uint FUN_00a1c090();
uint FUN_00a1c1a0();
uint FUN_00a1c2c0();
uint FUN_00a1c470();
uint FUN_00a1c550();
uint FUN_00a1caf0();
uint FUN_00a1cb70();
uint FUN_00a1cc30();
uint FUN_00a1cd20();
uint FUN_00a1cf60();
uint FUN_00a1d070();
uint FUN_00a1d220();
uint FUN_00a1d290();
uint FUN_00a1d470();
uint FUN_00a38380();
extern undefined DAT_00a10820;
extern undefined DAT_00bae280;
extern undefined DAT_00bae288;
extern undefined DAT_00bbd2c0;
extern undefined _DAT_00bbd2a8;
extern undefined _DAT_00bbd2ac;
extern undefined _DAT_00bbd2b0;
extern undefined _DAT_00bbd2b8;
extern undefined _DAT_00bbd2d0;

#pragma code_seg(".text$00A0CD90")
bool  FUN_00a0cd90(undefined4 *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0090cd3d(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[2] = 1;
    *puVar1 = 0x2e424d50;
    puVar1[1] = 0x18;
    puVar1[4] = param_2;
    *param_1 = puVar1;
  }
  return puVar1 != (undefined4 *)0x0;
}



/* mac: _BMP_info (mac 005860c8, fp) */
#pragma code_seg(".text$00A0CE00")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 *  FUN_00a0ce00(int param_1)
{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 local_4c8;
  undefined4 local_4c4;
  undefined4 local_4c0;
  undefined2 local_4bc;
  undefined2 uStack_4ba;
  undefined2 local_4b8;
  ushort uStack_4b6;
  ushort local_4b4;
  undefined2 uStack_4b2;
  ushort local_4b0;
  undefined2 uStack_4ae;
  ushort local_4ac;
  undefined2 uStack_4aa;
  undefined2 local_4a8;
  undefined2 uStack_4a6;
  undefined2 local_4a4;
  undefined2 uStack_4a2;
  undefined2 local_4a0;
  undefined2 uStack_49e;
  undefined2 local_49c;
  undefined2 uStack_49a;
  undefined2 local_498;
  undefined2 uStack_496;
  undefined2 local_494;
  undefined2 uStack_492;
  undefined2 local_490;
  undefined2 uStack_48e;
  undefined2 local_48c;
  undefined2 uStack_48a;
  undefined2 local_488;
  undefined2 uStack_486;
  undefined2 local_484;
  undefined2 uStack_482;
  undefined4 local_480;
  undefined4 local_47c;
  undefined4 local_478;
  undefined4 local_474;
  undefined4 local_470;
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 local_464;
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 local_458;
  undefined4 local_454;
  undefined2 local_450;
  char local_44c [1028];
  uint local_48;
  int local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  
  local_38 = 0;
  local_3c = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  FUN_0090cdb3(*(undefined4 *)(param_1 + 0x10),0,0);
  local_4c8 = 0;
  local_4c4 = 0;
  local_4c0 = 0;
  local_4bc = 0;
  uStack_4ba = 0;
  local_4b8 = 0;
  uStack_4b6 = 0;
  local_4b4 = 0;
  uStack_4b2 = 0;
  local_4b0 = 0;
  uStack_4ae = 0;
  local_4ac = 0;
  uStack_4aa = 0;
  local_4a8 = 0;
  uStack_4a6 = 0;
  local_4a4 = 0;
  uStack_4a2 = 0;
  local_4a0 = 0;
  uStack_49e = 0;
  local_49c = 0;
  uStack_49a = 0;
  local_498 = 0;
  uStack_496 = 0;
  local_494 = 0;
  uStack_492 = 0;
  local_490 = 0;
  uStack_48e = 0;
  local_48c = 0;
  uStack_48a = 0;
  local_488 = 0;
  uStack_486 = 0;
  local_484 = 0;
  uStack_482 = 0;
  local_480 = 0;
  local_47c = 0;
  local_478 = 0;
  local_474 = 0;
  local_470 = 0;
  local_46c = 0;
  local_468 = 0;
  local_464 = 0;
  local_460 = 0;
  local_45c = 0;
  local_458 = 0;
  local_454 = 0;
  local_450 = 0;
  iVar4 = FUN_0090cd65(*(undefined4 *)(param_1 + 0x10),&local_4c8,0x12);
  if (iVar4 == 0) {
    return (undefined4 *)0x0;
  }
  iVar4 = CONCAT22(local_4b8,uStack_4ba);
  local_28 = iVar4;
  local_14 = FUN_0090cd65(*(undefined4 *)(param_1 + 0x10),&uStack_4b6,iVar4 + -4);
  if (iVar4 == 0xc) {
    local_1c = (uint)uStack_4b6;
    local_18 = (uint)local_4b0;
    local_24 = 1;
    uVar9 = (uint)local_4b4;
    iVar4 = 1 << ((byte)local_4b0 & 0x1f);
    local_20 = 0;
  }
  else {
    local_1c = CONCAT22(local_4b4,uStack_4b6);
    local_18 = (uint)local_4ac;
    local_24 = 0;
    local_20 = CONCAT22(local_4a8,uStack_4aa);
    local_38 = CONCAT22(local_4a0,uStack_4a2);
    uVar9 = CONCAT22(local_4b0,uStack_4b2);
    iVar4 = CONCAT22(local_498,uStack_49a);
    if ((local_20 == 3) && (local_28 == 0x28)) {
      local_24 = 3;
      local_14 = FUN_0090cd65(*(undefined4 *)(param_1 + 0x10),&uStack_492,0xc);
    }
    else if (local_28 == 0x6c) {
      local_24 = 2;
    }
    local_3c = CONCAT22(local_490,uStack_492);
    local_30 = CONCAT22(local_488,uStack_48a);
    local_34 = CONCAT22(local_48c,uStack_48e);
    local_2c = CONCAT22(local_484,uStack_486);
  }
  if ((int)uVar9 < 0) {
    uVar9 = -uVar9;
  }
  if (local_14 == 0) {
    return (undefined4 *)0x0;
  }
  puVar5 = (undefined4 *)FUN_0090cd3d(0x2a70);
  if (puVar5 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar10 = puVar5;
  for (iVar7 = 0xa9c; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  *puVar5 = 0x2e424d50;
  puVar5[1] = 0x2a70;
  puVar5[2] = 0x159;
  puVar5[3] = 0;
  puVar5[4] = local_1c;
  puVar5[5] = uVar9;
  puVar5[0x10a] = local_24;
  if ((local_20 == 1) || (local_20 == 2)) {
    puVar5[0x10b] = 1;
  }
  else {
    puVar5[0x10b] = 0;
  }
  puVar5[0x10c] = 100;
  puVar5[0x112] = 0;
  puVar5[0x113] = 0;
  puVar5[0x114] = 0;
  puVar5[0x115] = 0;
  puVar5[0x116] = 0;
  local_48 = local_38;
  puVar5[0xa97] = (float)(int)local_38 * _DAT_00bbd2a8;
  *(undefined1 *)(puVar5 + 0x117) = 0;
  if (8 < (int)local_18) {
    puVar5[6] = 0x20;
    puVar5[9] = 0;
    if (1 < local_24) {
      puVar5[7] = local_18;
      puVar5[0x111] = 8;
      puVar5[0x110] = 8;
      puVar5[0x10f] = 8;
      if ((local_18 == 0x20) && (local_24 == 2)) {
        puVar5[0x10e] = 0;
        uVar6 = FUN_00a0cc20(local_2c);
        puVar5[0x10e] = uVar6;
      }
      else {
        puVar5[0x10e] = 0;
      }
      uVar6 = FUN_00a0cc20(local_3c);
      puVar5[0x10f] = uVar6;
      uVar6 = FUN_00a0cc20(local_34);
      puVar5[0x110] = uVar6;
      uVar6 = FUN_00a0cc20(local_30);
      puVar5[0x111] = uVar6;
      return puVar5;
    }
    puVar5[0x10e] = 0;
    if (local_18 != 0x10) {
      puVar5[7] = local_18;
      puVar5[0x111] = 8;
      puVar5[0x110] = 8;
      puVar5[0x10f] = 8;
      return puVar5;
    }
    puVar5[7] = 0xf;
    puVar5[0x111] = 5;
    puVar5[0x110] = 5;
    puVar5[0x10f] = 5;
    return puVar5;
  }
  puVar5[0x111] = 8;
  puVar5[0x110] = 8;
  puVar5[0x10f] = 8;
  puVar5[0x10e] = 0;
  if (local_18 == 0) {
    local_18 = 8;
  }
  if (iVar4 == 0) {
    iVar4 = 1 << ((byte)local_18 & 0x1f);
  }
  if (iVar4 < 0x101) {
    if (iVar4 == 0) goto LAB_00a0d2b7;
  }
  else {
    iVar4 = 0x100;
  }
  if (local_24 == 1) {
    local_14 = FUN_0090cd65(*(undefined4 *)(param_1 + 0x10),local_44c,iVar4 * 3);
    iVar7 = 0;
    if (0 < iVar4) {
      if (3 < iVar4) {
        iVar8 = 0;
        local_1c = iVar4 - 4U;
        local_40 = iVar4;
        do {
          *(undefined1 *)((int)puVar5 + iVar7 * 4 + 0x2b) = 0xff;
          *(char *)((int)puVar5 + iVar7 * 4 + 0x2a) = local_44c[iVar8 + 2];
          *(char *)((int)puVar5 + iVar7 * 4 + 0x29) = local_44c[iVar8 + 1];
          *(char *)(puVar5 + iVar7 + 10) = local_44c[iVar8];
          *(undefined1 *)((int)puVar5 + iVar7 * 4 + 0x2f) = 0xff;
          *(char *)((int)puVar5 + iVar7 * 4 + 0x2e) = local_44c[iVar8 + 5];
          *(char *)((int)puVar5 + iVar7 * 4 + 0x2d) = local_44c[iVar8 + 4];
          *(char *)(puVar5 + iVar7 + 0xb) = local_44c[iVar8 + 3];
          *(undefined1 *)((int)puVar5 + iVar7 * 4 + 0x33) = 0xff;
          *(char *)((int)puVar5 + iVar7 * 4 + 0x32) = local_44c[iVar8 + 8];
          *(char *)((int)puVar5 + iVar7 * 4 + 0x31) = local_44c[iVar8 + 7];
          iVar3 = iVar8 + 6;
          iVar8 = iVar8 + 9;
          *(char *)(puVar5 + iVar7 + 0xc) = local_44c[iVar3];
          iVar7 = iVar7 + 3;
        } while (iVar7 <= (int)(iVar4 - 4U));
      }
      iVar8 = iVar7 * 3;
      do {
        *(undefined1 *)((int)puVar5 + iVar7 * 4 + 0x2b) = 0xff;
        *(char *)((int)puVar5 + iVar7 * 4 + 0x2a) = local_44c[iVar8 + 2];
        *(char *)((int)puVar5 + iVar7 * 4 + 0x29) = local_44c[iVar8 + 1];
        pcVar1 = local_44c + iVar8;
        iVar8 = iVar8 + 3;
        *(char *)(puVar5 + iVar7 + 10) = *pcVar1;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar4);
    }
  }
  else {
    local_38 = CONCAT31((*(uint*)((char*)&local_38+1)),1);
    local_3c = CONCAT31((*(uint*)((char*)&local_3c+1)),1);
    local_14 = FUN_0090cd65(*(undefined4 *)(param_1 + 0x10),local_44c,iVar4 << 2);
    iVar7 = 0;
    if (0 < iVar4) {
      local_40 = iVar4;
      do {
        cVar2 = local_44c[iVar7 * 4 + 3];
        *(char *)((int)puVar5 + iVar7 * 4 + 0x2b) = cVar2;
        *(char *)((int)puVar5 + iVar7 * 4 + 0x2a) = local_44c[iVar7 * 4 + 2];
        *(char *)((int)puVar5 + iVar7 * 4 + 0x29) = local_44c[iVar7 * 4 + 1];
        *(char *)(puVar5 + iVar7 + 10) = local_44c[iVar7 * 4];
        if (cVar2 != '\0') {
          local_38 = local_38 & 0xffffff00;
        }
        if (cVar2 != -1) {
          local_3c = local_3c & 0xffffff00;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar4);
    }
    if ((char)local_38 == '\0') {
      if ((char)local_3c == '\0') {
        puVar5[0x10e] = 8;
      }
      else {
        puVar5[0x10e] = 0;
      }
    }
    else {
      iVar7 = 0;
      if (0 < iVar4) {
        if (5 < iVar4) {
          iVar7 = 0;
          do {
            *(undefined1 *)((int)puVar5 + iVar7 * 4 + 0x2b) = 0xff;
            *(undefined1 *)((int)puVar5 + iVar7 * 4 + 0x2f) = 0xff;
            *(undefined1 *)((int)puVar5 + iVar7 * 4 + 0x33) = 0xff;
            *(undefined1 *)((int)puVar5 + iVar7 * 4 + 0x37) = 0xff;
            *(undefined1 *)((int)puVar5 + iVar7 * 4 + 0x3b) = 0xff;
            iVar7 = iVar7 + 5;
          } while (iVar7 <= iVar4 + -6);
        }
        do {
          *(undefined1 *)((int)puVar5 + iVar7 * 4 + 0x2b) = 0xff;
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar4);
      }
      puVar5[0x10e] = 0;
    }
  }
LAB_00a0d2b7:
  puVar5[6] = 8;
  puVar5[7] = local_18;
  puVar5[9] = iVar4;
  if ((puVar5 != (undefined4 *)0x0) && (local_14 == 0)) {
    FUN_0090cd4a(puVar5);
    puVar5 = (undefined4 *)0x0;
  }
  return puVar5;
}



/* mac: _BMP_read (mac 00585dd2, fp) */
#pragma code_seg(".text$00A0D4F0")
uint  FUN_00a0d4f0(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined1 local_b0 [10];
  int local_a6;
  int local_9a;
  undefined4 local_7a;
  undefined4 local_76;
  undefined4 local_72;
  undefined4 local_6e;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  
  local_2c = 0;
  iVar6 = *(int *)(param_2 + 0x428);
  local_28 = 0;
  local_24 = 0;
  local_1c = 0;
  local_30 = *(int *)(param_2 + 0x24);
  local_20 = *(int *)(param_2 + 0x10);
  local_18 = *(int *)(param_2 + 0x14);
  FUN_0090cdb3(*(undefined4 *)(param_1 + 0x10),0,0);
  if (iVar6 < 2) {
    iVar3 = FUN_0090cd65(*(undefined4 *)(param_1 + 0x10),local_b0,0x1a);
  }
  else {
    iVar3 = FUN_0090cd65(*(undefined4 *)(param_1 + 0x10),local_b0,0x46);
  }
  uVar4 = 0;
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_2 + 0x1c);
    if (iVar6 < 2) {
      if (iVar3 == 0xf) {
        local_2c = 0x7c00;
        local_28 = 0x3e0;
        local_24 = 0x1f;
        local_1c = 0;
      }
      else if (iVar3 == 0x20) {
        local_2c = 0xff0000;
        local_28 = 0xff00;
        local_24 = 0xff;
        local_1c = 0;
      }
    }
    else {
      local_2c = local_7a;
      local_28 = local_76;
      local_24 = local_72;
      if ((iVar3 == 0x20) && (iVar6 == 2)) {
        local_1c = local_6e;
      }
      else {
        local_1c = 0;
      }
    }
    if (local_a6 == 0) {
      if (iVar6 == 1) {
        local_a6 = 0x1a;
        if (iVar3 < 9) {
          local_a6 = local_30 * 3 + 0x1a;
        }
      }
      else if (iVar6 == 2) {
        local_a6 = 0x7a;
      }
      else if (iVar6 == 3) {
        local_a6 = 0x42;
      }
      else {
        local_a6 = 0x36;
        if (iVar3 < 9) {
          local_a6 = local_30 * 4 + 0x36;
        }
      }
    }
    uVar4 = FUN_0090cdb3(*(undefined4 *)(param_1 + 0x10),local_a6,local_a6 >> 0x1f);
    uVar4 = uVar4 & 0xff;
    iVar6 = iVar3;
    if (iVar3 == 0xf) {
      iVar6 = 0x10;
    }
    iVar5 = FUN_0090cd3d((int)(iVar6 * local_20 + 0x1fU & 0xffffffe0) >> 3);
    iVar6 = local_18;
    if (iVar5 != 0) {
      iVar7 = iVar5;
      iVar1 = local_34;
      iVar2 = local_30;
      if (local_9a < 0) {
        for (; local_30 = iVar7, local_34 = iVar3, 0 < iVar6; iVar6 = iVar6 + -1) {
          bVar9 = uVar4 != 0;
          uVar4 = 0;
          if (bVar9) {
            uVar4 = FUN_00a0c120(*(undefined4 *)(param_1 + 0x10),param_3,iVar5,local_34,param_2,
                                 local_1c,local_2c,local_28,local_24);
          }
          param_3 = param_3 + param_4;
          iVar3 = local_34;
          iVar7 = local_30;
          iVar1 = local_34;
          iVar2 = local_30;
          local_14 = uVar4;
        }
      }
      else {
        iVar7 = (param_3 - param_4) + local_18 * param_4;
        iVar8 = 0;
        if (0 < local_18) {
          do {
            local_30 = iVar5;
            local_34 = iVar3;
            if (uVar4 != 0) {
              uVar4 = FUN_00a0c120(*(undefined4 *)(param_1 + 0x10),iVar7,local_30,local_34,param_2,
                                   local_1c,local_2c,local_28,local_24);
            }
            iVar7 = iVar7 - param_4;
            iVar8 = iVar8 + 1;
            iVar5 = local_30;
            iVar3 = local_34;
            iVar1 = local_34;
            iVar2 = local_30;
          } while (iVar8 < iVar6);
        }
      }
      local_30 = iVar2;
      local_34 = iVar1;
      FUN_0090cd4a(iVar5);
    }
  }
  return uVar4;
}



/* mac: _PNG_write_data (mac 00573f48, fp) */
#pragma code_seg(".text$00A0D870")
void  FUN_00a0d870(undefined4 param_1, undefined4 param_2, int param_3)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00a123e0(param_1);
  iVar2 = FUN_0090cd8c(uVar1,param_2,param_3);
  if (iVar2 != param_3) {
    FUN_00a123f0(param_1,"Write Error");
  }
  return;
}



/* mac: _PNG_write_gimex (mac 00573f9e, fp) */
#pragma code_seg(".text$00A0D8B0")
undefined4  FUN_00a0d8b0(int param_1, int param_2, undefined4 param_3, int param_4, int param_5)
{
  undefined1 *puVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  int local_5c;
  int local_30;
  int local_24;
  int local_20;
  int local_1c;
  
  iVar4 = __setjmp3(param_3,0);
  if (iVar4 != 0) {
    return 0;
  }
  iVar4 = FUN_0090cd3d(*(int *)(param_1 + 0x14) * 4);
  if (iVar4 != 0) {
    if (*(int *)(param_1 + 0x18) == 0x20) {
      if ((*(byte *)(param_2 + 0x19) & 4) == 0) {
        iVar15 = *(int *)(param_1 + 0x10) * 3;
      }
      else {
        iVar15 = *(int *)(param_1 + 0x10) * 4;
      }
    }
    else {
      iVar15 = *(int *)(param_1 + 0x10);
      if ((*(byte *)(param_2 + 0x19) & 4) != 0) {
        iVar15 = iVar15 * 2;
      }
    }
    iVar5 = FUN_0090cd3d(iVar15 * *(int *)(param_1 + 0x14));
    if (iVar5 != 0) {
      iVar10 = 0;
      iVar11 = *(int *)(param_1 + 0x14);
      iVar7 = iVar5;
      if (0 < iVar11) {
        do {
          *(int *)(iVar4 + iVar10 * 4) = iVar7;
          iVar10 = iVar10 + 1;
          iVar11 = *(int *)(param_1 + 0x14);
          iVar7 = iVar7 + iVar15;
        } while (iVar10 < iVar11);
      }
      iVar10 = 0;
      iVar7 = 0;
      if (0 < iVar11) {
        local_1c = *(int *)(param_1 + 0x10);
        iVar12 = 0;
        do {
          if (*(int *)(param_1 + 0x18) == 0x20) {
            puVar8 = *(undefined1 **)(iVar4 + iVar10 * 4);
            puVar9 = (undefined1 *)(param_4 + iVar12);
            if ((*(byte *)(param_2 + 0x19) & 4) == 0) {
              local_24 = 0;
              if (0 < local_1c) {
                do {
                  *puVar8 = puVar9[2];
                  local_24 = local_24 + 1;
                  puVar8[1] = puVar9[1];
                  uVar3 = *puVar9;
                  puVar9 = puVar9 + 4;
                  puVar8[2] = uVar3;
                  local_1c = *(int *)(param_1 + 0x10);
                  puVar8 = puVar8 + 3;
                } while (local_24 < local_1c);
                iVar11 = *(int *)(param_1 + 0x14);
              }
            }
            else if (0 < local_1c) {
              iVar11 = 0;
              do {
                iVar11 = iVar11 + 1;
                *puVar8 = puVar9[2];
                puVar8[1] = puVar9[1];
                puVar8[2] = *puVar9;
                puVar1 = puVar9 + 3;
                puVar9 = puVar9 + 4;
                puVar8[3] = *puVar1;
                local_1c = *(int *)(param_1 + 0x10);
                puVar8 = puVar8 + 4;
              } while (iVar11 < local_1c);
              iVar11 = *(int *)(param_1 + 0x14);
            }
          }
          else {
            pbVar13 = *(byte **)(iVar4 + iVar10 * 4);
            pbVar6 = (byte *)(param_4 + iVar12);
            bVar2 = *(byte *)(param_2 + 0x19);
            if ((bVar2 == 0) || (bVar2 == 4)) {
              local_5c = *(int *)(param_1 + 0x1c);
              if (local_5c < 1) {
                local_5c = 1;
              }
              if (8 < local_5c) {
                local_5c = 8;
              }
              if (local_5c == 1) {
                local_20 = 1;
                local_30 = 0;
              }
              else {
                local_30 = 1 << ((byte)local_5c & 0x1f);
                local_20 = local_30 + -1;
                local_30 = local_30 >> 1;
              }
              if (0 < local_1c) {
                iVar11 = 0;
                do {
                  *pbVar13 = (byte)((int)((uint)*pbVar6 * 0xff + local_30) / local_20);
                  pbVar14 = pbVar13 + 1;
                  if ((bVar2 & 4) != 0) {
                    pbVar14 = pbVar13 + 2;
                    pbVar13[1] = *(byte *)(param_1 + 0x2b + (uint)*pbVar6 * 4);
                  }
                  pbVar6 = pbVar6 + 1;
                  iVar11 = iVar11 + 1;
                  local_1c = *(int *)(param_1 + 0x10);
                  pbVar13 = pbVar14;
                } while (iVar11 < local_1c);
                iVar11 = *(int *)(param_1 + 0x14);
              }
            }
            else {
              iVar7 = 0;
              if (0 < local_1c) {
                do {
                  iVar7 = iVar7 + 1;
                  *pbVar13 = *pbVar6;
                  local_1c = *(int *)(param_1 + 0x10);
                  pbVar6 = pbVar6 + 1;
                  pbVar13 = pbVar13 + 1;
                } while (iVar7 < local_1c);
                iVar11 = *(int *)(param_1 + 0x14);
              }
            }
          }
          iVar12 = iVar12 + param_5;
          iVar10 = iVar10 + 1;
          iVar7 = iVar10;
        } while (iVar10 < iVar11);
      }
      FUN_00a12b10(param_3,iVar4,iVar4,iVar15,iVar5,iVar7);
      FUN_0090cd4a(iVar5);
    }
    FUN_0090cd4a(iVar4);
  }
  return 1;
}



#pragma code_seg(".text$00A0DC90")
void  FUN_00a0dc90(int param_1, int param_2)
{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  bVar2 = true;
  iVar3 = 0;
  if (0 < param_2) {
    do {
      cVar1 = *(char *)(param_1 + 2 + iVar3 * 4);
      if ((cVar1 != *(char *)(param_1 + 1 + iVar3 * 4)) || (cVar1 != *(char *)(param_1 + iVar3 * 4))
         ) {
        bVar2 = false;
      }
      iVar3 = iVar3 + 1;
    } while ((iVar3 < param_2) && (bVar2));
  }
  return;
}



#pragma code_seg(".text$00A0DCE0")
void  FUN_00a0dce0(undefined4 param_1, undefined4 param_2)
{
  FUN_0090cd3d(param_2);
  return;
}



#pragma code_seg(".text$00A0DCF0")
void  FUN_00a0dcf0(undefined4 param_1, undefined4 param_2)
{
  FUN_0090cd4a(param_2);
  return;
}



#pragma code_seg(".text$00A0DD00")
bool  FUN_00a0dd00(undefined4 *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0090cd3d(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[4] = param_2;
    puVar1[3] = 0;
    *param_1 = puVar1;
  }
  return puVar1 != (undefined4 *)0x0;
}



/* mac: _PNG_write (mac 0057428a, fp) */
#pragma code_seg(".text$00A0DD60")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4  FUN_00a0dd60(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  double dVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int local_54;
  int local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 *local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  uint local_34;
  undefined8 local_2c;
  
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    local_48 = FUN_00a12a10("1.0.5",0,0,FUN_00a38380,0,FUN_00a0dce0,FUN_00a0dcf0);
    if ((local_48 != 0) &&
       (local_44 = (undefined4 *)FUN_00a122d0(local_48), local_44 != (undefined4 *)0x0)) {
      FUN_00a13b60(local_48,*(undefined4 *)(param_1 + 0x10),FUN_00a0d870,FUN_00a38380);
      iVar3 = __setjmp3(local_48,0);
      if (iVar3 == 0) {
        if (*(int *)(param_2 + 0x18) == 0x20) {
          local_40 = 8;
          if (*(int *)(param_2 + 0x438) == 0) {
            local_3c = 2;
          }
          else {
            local_3c = 6;
          }
        }
        else {
          iVar3 = *(int *)(param_2 + 0x1c);
          if (iVar3 == 1) {
            local_40 = 1;
          }
          else if (iVar3 == 2) {
            local_40 = 2;
          }
          else if (iVar3 < 5) {
            local_40 = 4;
          }
          else {
            local_40 = 8;
          }
          iVar3 = ((uint (*)())FUN_00a0dc90)(param_2 + 0x28,*(undefined4 *)(param_2 + 0x24));
          if (iVar3 == 0) {
            local_3c = 3;
            local_54 = FUN_0090cd3d(*(int *)(param_2 + 0x24) * 3);
            iVar3 = 0;
            local_38 = 0;
            if (0 < *(int *)(param_2 + 0x24)) {
              iVar5 = 0;
              do {
                *(undefined1 *)(iVar5 + local_54) = *(undefined1 *)(param_2 + 0x2a + iVar3 * 4);
                *(undefined1 *)(iVar5 + 1 + local_54) = *(undefined1 *)(param_2 + 0x29 + iVar3 * 4);
                *(undefined1 *)(iVar5 + 2 + local_54) = *(undefined1 *)(param_2 + 0x28 + iVar3 * 4);
                iVar5 = iVar5 + 3;
                iVar3 = iVar3 + 1;
                local_38 = iVar3;
              } while (iVar3 < *(int *)(param_2 + 0x24));
            }
          }
          else if (*(int *)(param_2 + 0x438) == 0) {
            local_3c = 0;
          }
          else {
            local_3c = 4;
            local_40 = 8;
          }
        }
        *local_44 = *(undefined4 *)(param_2 + 0x10);
        local_44[1] = *(undefined4 *)(param_2 + 0x14);
        *(char *)(local_44 + 6) = (char)local_40;
        *(char *)((int)local_44 + 0x19) = (char)local_3c;
        if (local_3c == 3) {
          local_44[2] = local_44[2] | 8;
          local_44[4] = local_54;
          uVar2 = *(ushort *)(param_2 + 0x24);
          *(ushort *)(local_44 + 5) = uVar2;
          if ((0 < *(int *)(param_2 + 0x438)) &&
             (local_50 = FUN_0090cd3d((uint)uVar2 * 4), local_50 != 0)) {
            iVar3 = 0;
            local_38 = 0;
            uVar4 = 0;
            if (*(short *)(local_44 + 5) != 0) {
              do {
                *(undefined1 *)(iVar3 + local_50) = *(undefined1 *)(param_2 + 0x2b + iVar3 * 4);
                iVar3 = iVar3 + 1;
                uVar4 = (uint)*(ushort *)(local_44 + 5);
                local_38 = iVar3;
              } while (iVar3 < (int)uVar4);
            }
            FUN_00a142a0(local_48,local_44,local_50,uVar4,0);
          }
        }
        if (*(float *)(param_2 + 0x2a5c) != _DAT_00bbd2b0) {
          dVar1 = (double)(_DAT_00bbd2ac * *(float *)(param_2 + 0x2a5c));
          (*(uint*)((char*)&local_2c+0)) = SUB84(dVar1,0);
          (*(uint*)((char*)&local_2c+4)) = (uint)((ulonglong)dVar1 >> 0x20);
          uVar4 = (*(uint*)((char*)&local_2c+4)) >> 0x14 & 0x7ff;
          if (uVar4 < 0x3ff) {
            local_34 = 0;
          }
          else {
            local_34 = ((*(uint*)((char*)&local_2c+4)) << 0xb | (uint)local_2c >> 0x15 | 0x80000000) >>
                       (0x1eU - (char)uVar4 & 0x1f);
            if ((longlong)dVar1 < 0) {
              local_34 = -local_34;
            }
          }
          local_2c = dVar1;
          FUN_00a13f60(local_48,local_44,local_34,local_34,1);
        }
        FUN_00a12640(local_48,local_44);
        if (*(byte *)(local_44 + 6) < 8) {
          FUN_00a14300(local_48);
        }
        local_4c = ((uint (*)())FUN_00a0d8b0)(param_2,local_44,local_48,param_3,param_4);
        FUN_00a12920(local_48,local_44);
        if (local_54 != 0) {
          FUN_0090cd4a(local_54);
        }
        if (local_50 != 0) {
          FUN_0090cd4a(local_50);
        }
      }
      FUN_00a12eb0(&local_48,&local_44);
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  return local_4c;
}



#pragma code_seg(".text$00A0E0F0")
undefined4  FUN_00a0e0f0(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = FUN_0090cd4a(param_1);
  }
  return uVar1;
}



/* mac: _PNG_read_data (mac 00582094, fp) */
#pragma code_seg(".text$00A0E110")
void  FUN_00a0e110(undefined4 param_1, undefined4 param_2, int param_3)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00a123e0(param_1);
  iVar2 = FUN_0090cd65(uVar1,param_2,param_3);
  if (iVar2 != param_3) {
    FUN_00a123f0(param_1,"Read Error");
  }
  return;
}



/* mac: _PNG_read_gimex (mac 005820e5, fp) */
#pragma code_seg(".text$00A0E150")
undefined4  FUN_00a0e150(int param_1, int param_2, undefined4 param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = __setjmp3(param_3,0);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_0090cd3d(*(int *)(param_1 + 0x14) * 4);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0x18) == 0x20) {
      iVar6 = FUN_0090cd3d(*(int *)(param_1 + 0x14) * *(int *)(param_2 + 0xc));
      if (iVar6 != 0) {
        iVar2 = 0;
        iVar7 = 0;
        if (0 < *(int *)(param_1 + 0x14)) {
          do {
            *(int *)(iVar1 + iVar2 * 4) = *(int *)(param_2 + 0xc) * iVar2 + iVar6;
            iVar2 = iVar2 + 1;
            iVar7 = iVar2;
          } while (iVar2 < *(int *)(param_1 + 0x14));
        }
        FUN_00a15800(param_3,iVar1,iVar1,iVar7,iVar6);
        iVar2 = 0;
        iVar7 = *(int *)(param_1 + 0x14);
        if (0 < iVar7) {
          iVar5 = 0;
          do {
            puVar4 = *(undefined1 **)(iVar1 + iVar2 * 4);
            puVar3 = (undefined1 *)(param_4 + iVar5);
            if (*(char *)(param_2 + 0x19) == '\x02') {
              if (0 < *(int *)(param_1 + 0x10)) {
                iVar7 = 0;
                do {
                  iVar7 = iVar7 + 1;
                  puVar3[2] = *puVar4;
                  puVar3[1] = puVar4[1];
                  *puVar3 = puVar4[2];
                  puVar3[3] = 0xff;
                  puVar3 = puVar3 + 4;
                  puVar4 = puVar4 + 3;
                } while (iVar7 < *(int *)(param_1 + 0x10));
                iVar7 = *(int *)(param_1 + 0x14);
              }
            }
            else if ((*(char *)(param_2 + 0x19) == '\x06') && (0 < *(int *)(param_1 + 0x10))) {
              iVar7 = 0;
              do {
                iVar7 = iVar7 + 1;
                puVar3[2] = *puVar4;
                puVar3[1] = puVar4[1];
                *puVar3 = puVar4[2];
                puVar3[3] = puVar4[3];
                puVar3 = puVar3 + 4;
                puVar4 = puVar4 + 4;
              } while (iVar7 < *(int *)(param_1 + 0x10));
              iVar7 = *(int *)(param_1 + 0x14);
            }
            iVar5 = iVar5 + param_5;
            iVar2 = iVar2 + 1;
          } while (iVar2 < iVar7);
        }
        FUN_0090cd4a(iVar6);
      }
    }
    else {
      iVar6 = 0;
      if (0 < *(int *)(param_1 + 0x14)) {
        iVar6 = 0;
        do {
          *(int *)(iVar1 + iVar6 * 4) = param_4;
          param_4 = param_4 + param_5;
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(param_1 + 0x14));
      }
      FUN_00a15800(param_3,iVar1,iVar1,iVar6);
    }
    FUN_0090cd4a(iVar1);
  }
  return 1;
}



#pragma code_seg(".text$00A0E3A0")
undefined4 *  FUN_00a0e3a0()
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  puVar2 = (undefined4 *)FUN_0090cd3d(0x100);
  if (puVar2 != (undefined4 *)0x0) {
    puVar5 = puVar2;
    for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *puVar2 = 0x504e47;
    puVar2[1] = 0x100;
    puVar2[2] = 0x159;
    *(undefined1 *)(puVar2 + 3) = 0xd7;
    *(undefined1 *)((int)puVar2 + 0xd) = 0xa3;
    pcVar6 = ".png";
    puVar2[5] = 0;
    puVar2[6] = 100;
    puVar2[7] = 0x504e47;
    pcVar4 = (char *)(puVar2 + 0xf);
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x1f);
    pcVar6 = "Kaz Okuda";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x27);
    pcVar6 = "1.10";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x29);
    pcVar6 = "PNG";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x2b);
    pcVar6 = "PNG";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x2f);
    pcVar6 = "Portable Network Graphics";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  return puVar2;
}



/* mac: _PNG_is (mac 00582379, fp) */
#pragma code_seg(".text$00A0E490")
undefined4  FUN_00a0e490(undefined4 param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_c [8];
  
  FUN_0090cdb3(param_1,0,0);
  FUN_0090cd65(param_1,local_c,8);
  iVar1 = FUN_00a121c0(local_c,8);
  if (iVar1 == 0) {
    iVar1 = FUN_00a121c0(local_c,4);
    uVar2 = 0;
    if (iVar1 != 0) {
      return 0x32;
    }
  }
  else {
    uVar2 = 100;
  }
  return uVar2;
}



/* mac: _PNG_open (mac 005823ef, fp) */
#pragma code_seg(".text$00A0E4F0")
undefined4  FUN_00a0e4f0(undefined4 *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_1c;
  
  local_1c = 0;
  puVar1 = (undefined4 *)FUN_0090cd3d(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    piVar2 = (int *)FUN_0090cd3d(8);
    puVar1[5] = piVar2;
    if (piVar2 != (int *)0x0) {
      iVar3 = FUN_00a14be0("1.0.5",0,0,FUN_00a38380,0,FUN_00a0dce0,FUN_00a0dcf0);
      *piVar2 = iVar3;
      if (iVar3 != 0) {
        iVar3 = FUN_00a122d0(iVar3);
        piVar2[1] = iVar3;
        if (iVar3 == 0) {
          FUN_00a15890(piVar2,0,0);
        }
        else {
          FUN_00a15ca0(*piVar2,param_2,FUN_00a0e110);
          iVar3 = __setjmp3(*piVar2,0);
          if (iVar3 == 0) {
            FUN_0090cdb3(param_2,0,0);
            FUN_00a14d70(*piVar2,piVar2[1]);
            puVar1[2] = 1;
            puVar1[3] = 0;
            *puVar1 = 0x504e47;
            puVar1[1] = 0x18;
            puVar1[4] = param_2;
            *param_1 = puVar1;
            local_1c = puVar1[2];
          }
          else {
            FUN_00a15890(piVar2,piVar2 + 1,0);
          }
        }
      }
    }
  }
  return local_1c;
}



#pragma code_seg(".text$00A0E640")
/* WARNING: Type propagation algorithm not settling */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 *  FUN_00a0e640(int param_1)
{
  byte bVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined1 local_30 [4];
  int local_2c [5];
  undefined4 *local_18;
  uint local_14;
  
  uVar11 = 0x20;
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  local_14 = local_14 & 0xffffff00;
  puVar4 = (undefined4 *)FUN_0090cd3d(0x2a70);
  if (puVar4 != (undefined4 *)0x0) {
    puVar12 = puVar4;
    for (iVar6 = 0xa9c; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    iVar6 = puVar2[1];
    bVar1 = *(byte *)(iVar6 + 0x19);
    if ((bVar1 == 0) || (bVar1 == 3)) {
      uVar11 = (uint)*(byte *)(iVar6 + 0x18);
      if (7 < uVar11) {
        uVar11 = 8;
      }
    }
    else if (bVar1 == 2) {
      uVar11 = 0x18;
    }
    else if ((bVar1 == 4) || (bVar1 == 6)) {
      uVar11 = 0x20;
    }
    if (bVar1 == 3) {
      uVar5 = 8;
    }
    else {
      uVar5 = (uint)*(byte *)(iVar6 + 0x18);
    }
    if ((bVar1 & 4) != 0) {
      local_14 = CONCAT31((*(uint*)((char*)&local_14+1)),1);
    }
    *puVar4 = 0x504e47;
    puVar4[1] = 0x2a70;
    puVar4[2] = 0x159;
    puVar4[3] = 0;
    puVar4[4] = *(undefined4 *)puVar2[1];
    puVar4[5] = *(undefined4 *)(puVar2[1] + 4);
    puVar4[0x10d] = 0;
    puVar4[0x10a] = 0;
    puVar4[0x10b] = 0;
    puVar4[0x10c] = 100;
    uVar8 = uVar5;
    if ((char)local_14 == '\0') {
      uVar8 = 0;
    }
    puVar4[0x10e] = uVar8;
    puVar4[0x10f] = uVar5;
    puVar4[0x110] = uVar5;
    puVar4[0x111] = uVar5;
    puVar4[0x112] = 0;
    puVar4[0x113] = 0;
    puVar4[0x114] = 0;
    puVar4[0x115] = 0;
    puVar4[0x116] = 0;
    *(undefined1 *)(puVar4 + 0x117) = 0;
    if (uVar11 < 9) {
      uVar9 = 8;
    }
    else {
      uVar9 = 0x20;
    }
    puVar4[6] = uVar9;
    puVar4[7] = uVar11;
    puVar4[9] = 0;
    FUN_00a15d30(*puVar2,puVar2[1],puVar4 + 0x197,local_30);
    local_2c[3] = FUN_00a15d00(*puVar2,puVar2[1]);
    puVar4[0xa97] =
         ((float)local_2c[3] + *(float *)(&DAT_00bbd2c0 + (local_2c[3] >> 0x1f) * -4)) *
         _DAT_00bbd2b8;
    if (uVar11 < 9) {
      if (*(char *)(puVar2[1] + 0x19) == '\0') {
        iVar6 = 1 << ((byte)uVar11 & 0x1f);
        iVar10 = 0;
        puVar4[9] = iVar6;
        if (0 < iVar6) {
          iVar7 = 0;
          do {
            uVar3 = (undefined1)(iVar7 / (iVar6 + -1));
            *(undefined1 *)((int)puVar4 + iVar10 * 4 + 0x2a) = uVar3;
            *(undefined1 *)((int)puVar4 + iVar10 * 4 + 0x29) = uVar3;
            *(undefined1 *)(puVar4 + iVar10 + 10) = uVar3;
            *(undefined1 *)((int)puVar4 + iVar10 * 4 + 0x2b) = 0xff;
            iVar6 = puVar4[9];
            iVar10 = iVar10 + 1;
            iVar7 = iVar7 + 0xff;
          } while (iVar10 < iVar6);
        }
      }
      else {
        puVar4[9] = (uint)*(ushort *)(puVar2[1] + 0x14);
        if (*(short *)(puVar2[1] + 0x14) == 0) {
          FUN_0090cd4a(puVar4);
          puVar4 = (undefined4 *)0x0;
        }
        else {
          local_2c[0] = 0;
          local_2c[1] = 0;
          local_2c[2] = 0;
          iVar6 = FUN_00a15d70(*puVar2,puVar2[1],local_2c,local_2c + 2,local_2c + 1);
          if (iVar6 == 0) {
            local_2c[0] = 0;
          }
          else {
            puVar4[0x10e] = 8;
          }
          iVar6 = 0;
          if (0 < (int)puVar4[9]) {
            local_14 = 0;
            local_18 = puVar4;
            do {
              *(undefined1 *)((int)puVar4 + iVar6 * 4 + 0x2a) =
                   *(undefined1 *)(local_14 + *(int *)(puVar2[1] + 0x10));
              *(undefined1 *)((int)puVar4 + iVar6 * 4 + 0x29) =
                   *(undefined1 *)(local_14 + 1 + *(int *)(puVar2[1] + 0x10));
              *(undefined1 *)(puVar4 + iVar6 + 10) =
                   *(undefined1 *)(local_14 + 2 + *(int *)(puVar2[1] + 0x10));
              if ((local_2c[0] == 0) || (local_2c[2] <= iVar6)) {
                *(undefined1 *)((int)local_18 + 0x2b) = 0xff;
              }
              else {
                *(undefined1 *)((int)local_18 + 0x2b) = *(undefined1 *)(local_2c[0] + iVar6);
              }
              local_18 = local_18 + 1;
              iVar6 = iVar6 + 1;
              local_14 = local_14 + 3;
            } while (iVar6 < (int)puVar4[9]);
          }
        }
      }
    }
  }
  return puVar4;
}



/* mac: _PNG_read (mac 0058283d, fp) */
#pragma code_seg(".text$00A0E940")
undefined4  FUN_00a0e940(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  byte bVar1;
  int iVar2;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  local_1c = 0;
  local_18 = FUN_00a14be0("1.0.5",0,0,FUN_00a38380,0,FUN_00a0dce0,FUN_00a0dcf0);
  if (local_18 != 0) {
    local_14 = FUN_00a122d0(local_18);
    if (local_14 != 0) {
      FUN_00a15ca0(local_18,*(undefined4 *)(param_1 + 0x10),FUN_00a0e110);
      iVar2 = __setjmp3(local_18,0);
      if (iVar2 == 0) {
        FUN_0090cdb3(*(undefined4 *)(param_1 + 0x10),0,0);
        FUN_00a14d70(local_18,local_14);
        bVar1 = *(byte *)(local_14 + 0x18);
        if (bVar1 == 0x10) {
          FUN_00a15df0(local_18);
          bVar1 = *(byte *)(local_14 + 0x18);
        }
        if (bVar1 < 8) {
          FUN_00a14300(local_18);
        }
        if (*(char *)(local_14 + 0x19) == '\x04') {
          FUN_00a15e00(local_18);
        }
        FUN_00a152e0(local_18,local_14);
        local_1c = ((uint (*)())FUN_00a0e150)(param_2,local_14,local_18,param_3,param_4);
      }
      else {
        local_1c = 0;
      }
      FUN_00a15890(&local_18,&local_14,0);
    }
  }
  return local_1c;
}



/* mac: _PNG_close (mac 00582992, fp) */
#pragma code_seg(".text$00A0EA70")
undefined4  FUN_00a0ea70(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x14);
    if (iVar1 != 0) {
      FUN_00a15890(iVar1,iVar1 + 4,0);
      FUN_0090cd4a(*(undefined4 *)(param_1 + 0x14));
    }
    uVar2 = FUN_0090cd4a(param_1);
  }
  return uVar2;
}



#pragma code_seg(".text$00A0EAB0")
bool  FUN_00a0eab0(undefined4 *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0090cd3d(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[4] = param_2;
    *param_1 = puVar1;
  }
  return puVar1 != (undefined4 *)0x0;
}



#pragma code_seg(".text$00A0EF50")
undefined4 *  FUN_00a0ef50()
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  puVar2 = (undefined4 *)FUN_0090cd3d(0x100);
  if (puVar2 != (undefined4 *)0x0) {
    puVar5 = puVar2;
    for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *puVar2 = 0x494a5047;
    puVar2[1] = 0x100;
    puVar2[2] = 0x159;
    *(undefined1 *)(puVar2 + 3) = 0x17;
    pcVar4 = (char *)(puVar2 + 0xf);
    *(undefined1 *)((int)puVar2 + 0xd) = 0xb3;
    pcVar6 = ".jpg";
    puVar2[5] = 0;
    puVar2[6] = 0x50;
    puVar2[7] = 0x2e6a7067;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x11);
    pcVar6 = ".ijpg";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x13);
    pcVar6 = ".ijl";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x1f);
    pcVar6 = "FrANK G. Barchard";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x27);
    pcVar6 = "1.17";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x29);
    pcVar6 = "ijl";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x2b);
    pcVar6 = "iJPeg";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x2f);
    pcVar6 = "Intel JPeg";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (DAT_00bae280 == 0) {
      DAT_00bae280 = 1;
      iVar3 = FUN_00a0ee50();
      if (iVar3 == 0) {
        DAT_00bae280 = -1;
      }
    }
    if (DAT_00bae280 < 0) {
      *(undefined1 *)(puVar2 + 3) = 0;
      *(byte *)((int)puVar2 + 0xd) = *(byte *)((int)puVar2 + 0xd) & 0xfc;
    }
  }
  return puVar2;
}



#pragma code_seg(".text$00A0F0B0")
undefined4  FUN_00a0f0b0(undefined4 param_1)
{
  uint stack0xfffffff4;

  int iVar1;
  undefined4 uVar2;
  uint unaff_ESI;
  uint uVar3;
  
  uVar2 = 0;
  FUN_0090cdb3(param_1,0,0);
  iVar1 = FUN_0090cd65(param_1,&stack0xfffffff4,4);
  if ((iVar1 != 0) &&
     (((uVar3 = unaff_ESI << 0x18 | (unaff_ESI >> 8 & 0xff) << 0x10 |
                (unaff_ESI >> 0x10 & 0xff) << 8 | unaff_ESI >> 0x18, uVar3 == 0xffd8ffe0 ||
       (uVar3 == 0xffd8ffe1)) || (uVar3 == 0xffd8ffed)))) {
    iVar1 = FUN_00a0ee50();
    if (iVar1 != 0) {
      uVar2 = 100;
    }
  }
  return uVar2;
}



#pragma code_seg(".text$00A0F6F0")
undefined4  FUN_00a0f6f0(char *param_1, int param_2)
{
  char *pcVar1;
  
  if (0 < param_2) {
    pcVar1 = param_1 + param_2 * 4;
    do {
      if ((param_1[2] != param_1[1]) || (param_1[2] != *param_1)) {
        return 0;
      }
      param_1 = param_1 + 4;
    } while ((int)param_1 < (int)pcVar1);
  }
  return 1;
}



#pragma code_seg(".text$00A0F730")
void  FUN_00a0f730(byte *param_1, byte *param_2, int param_3, int param_4, int param_5)
{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int local_18;
  int local_10;
  
  if (param_4 == 2) {
    if (*(int *)(param_5 + 0x18) == 0x20) {
      iVar3 = 0;
      if (0 < param_3) {
        if (4 < param_3) {
          do {
            iVar3 = iVar3 + 4;
            *param_2 = param_1[2];
            param_2[1] = param_1[1];
            param_2[2] = *param_1;
            param_2[3] = param_1[6];
            param_2[4] = param_1[5];
            param_2[5] = param_1[4];
            param_2[6] = param_1[10];
            param_2[7] = param_1[9];
            param_2[8] = param_1[8];
            param_2[9] = param_1[0xe];
            param_2[10] = param_1[0xd];
            pbVar1 = param_1 + 0xc;
            param_1 = param_1 + 0x10;
            param_2[0xb] = *pbVar1;
            param_2 = param_2 + 0xc;
          } while (iVar3 <= param_3 + -5);
        }
        do {
          iVar3 = iVar3 + 1;
          *param_2 = param_1[2];
          param_2[1] = param_1[1];
          bVar2 = *param_1;
          param_1 = param_1 + 4;
          param_2[2] = bVar2;
          param_2 = param_2 + 3;
        } while (iVar3 < param_3);
      }
    }
    else {
      iVar3 = 0;
      if (0 < param_3) {
        do {
          *param_2 = *(byte *)(param_5 + 0x2a + (uint)*param_1 * 4);
          param_2[1] = *(byte *)(param_5 + 0x29 + (uint)*param_1 * 4);
          param_2[2] = *(byte *)(param_5 + 0x28 + (uint)*param_1 * 4);
          param_2 = param_2 + 3;
          iVar3 = iVar3 + 1;
          param_1 = param_1 + 1;
        } while (iVar3 < param_3);
      }
    }
  }
  else if (param_4 == 1) {
    if (*(int *)(param_5 + 0x18) == 0x20) {
      iVar3 = 0;
      if (0 < param_3) {
        if (5 < param_3) {
          iVar3 = 0;
          do {
            iVar3 = iVar3 + 5;
            *param_2 = param_1[1];
            param_2[1] = param_1[5];
            param_2[2] = param_1[9];
            param_2[3] = param_1[0xd];
            pbVar1 = param_1 + 0x11;
            param_1 = param_1 + 0x14;
            param_2[4] = *pbVar1;
            param_2 = param_2 + 5;
          } while (iVar3 <= param_3 + -6);
        }
        do {
          pbVar1 = param_1 + 1;
          param_1 = param_1 + 4;
          iVar3 = iVar3 + 1;
          *param_2 = *pbVar1;
          param_2 = param_2 + 1;
        } while (iVar3 < param_3);
      }
    }
    else {
      local_10 = 0;
      if (0 < param_3) {
        if (4 < param_3) {
          local_10 = 0;
          do {
            *param_2 = *(byte *)(param_5 + 0x29 + (uint)*param_1 * 4);
            param_2[1] = *(byte *)(param_5 + 0x29 + (uint)param_1[1] * 4);
            param_2[2] = *(byte *)(param_5 + 0x29 + (uint)param_1[2] * 4);
            param_2[3] = *(byte *)(param_5 + 0x29 + (uint)param_1[3] * 4);
            param_2 = param_2 + 4;
            param_1 = param_1 + 4;
            local_10 = local_10 + 4;
          } while (local_10 <= param_3 + -5);
        }
        do {
          bVar2 = *param_1;
          param_1 = param_1 + 1;
          *param_2 = *(byte *)(param_5 + 0x29 + (uint)bVar2 * 4);
          param_2 = param_2 + 1;
          local_10 = local_10 + 1;
        } while (local_10 < param_3);
      }
    }
  }
  else if (param_4 == 0) {
    if (*(int *)(param_5 + 0x18) == 0x20) {
      iVar3 = 0;
      if (0 < param_3) {
        if (3 < param_3) {
          do {
            iVar3 = iVar3 + 3;
            *param_2 = param_1[3];
            param_2[1] = param_1[2];
            param_2[2] = param_1[1];
            param_2[3] = *param_1;
            param_2[4] = param_1[7];
            param_2[5] = param_1[6];
            param_2[6] = param_1[5];
            param_2[7] = param_1[4];
            param_2[8] = param_1[0xb];
            param_2[9] = param_1[10];
            param_2[10] = param_1[9];
            pbVar1 = param_1 + 8;
            param_1 = param_1 + 0xc;
            param_2[0xb] = *pbVar1;
            param_2 = param_2 + 0xc;
          } while (iVar3 <= param_3 + -4);
        }
        do {
          iVar3 = iVar3 + 1;
          *param_2 = param_1[3];
          param_2[1] = param_1[2];
          param_2[2] = param_1[1];
          bVar2 = *param_1;
          param_1 = param_1 + 4;
          param_2[3] = bVar2;
          param_2 = param_2 + 4;
        } while (iVar3 < param_3);
      }
    }
    else if (0 < param_3) {
      local_18 = 0;
      do {
        *param_2 = *(byte *)(param_5 + 0x2b + (uint)*param_1 * 4);
        param_2[1] = *(byte *)(param_5 + 0x2a + (uint)*param_1 * 4);
        param_2[2] = *(byte *)(param_5 + 0x29 + (uint)*param_1 * 4);
        param_2[3] = *(byte *)(param_5 + 0x28 + (uint)*param_1 * 4);
        param_2 = param_2 + 4;
        local_18 = local_18 + 1;
        param_1 = param_1 + 1;
      } while (local_18 < param_3);
    }
  }
  return;
}



/* mac: _JPG_write (mac 0055afb2, fp) */
#pragma code_seg(".text$00A0FAA0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4  FUN_00a0faa0(int param_1, int param_2, int param_3, int param_4)
{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ushort in_FPUControlWord;
  undefined4 local_220 [6];
  int local_208;
  int local_204;
  int local_200;
  undefined4 local_1fc;
  bool local_154;
  undefined2 local_152;
  undefined2 local_150;
  undefined1 local_b8 [132];
  int local_34;
  longlong local_30;
  uint local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(param_2 + 0x42c) == 0) {
    local_14 = 100;
  }
  else {
    local_14 = *(undefined4 *)(param_2 + 0x430);
  }
  local_1c = *(int *)(param_2 + 0x10);
  iVar2 = *(int *)(param_2 + 0x14);
  uVar5 = 0;
  iVar4 = 3;
  local_18 = 2;
  if ((*(uint *)(param_2 + 0x428) & 1) == 0) {
    if (*(int *)(param_2 + 0x18) == 8) {
      iVar3 = ((uint (*)())FUN_00a0f6f0)(param_2 + 0x28,*(undefined4 *)(param_2 + 0x24));
      if (iVar3 != 0) {
        iVar4 = 1;
        local_18 = 1;
      }
    }
  }
  else {
    iVar4 = 4;
    local_18 = 0;
  }
  local_220[0] = FUN_00a1bec0(local_b8);
  FUN_00a1bf10(local_220,0x3d,0x168);
  FUN_00a1c2c0(local_220,*(undefined4 *)(param_1 + 0x10));
  local_208 = local_1c;
  local_1fc = local_18;
  local_204 = iVar2;
  local_200 = iVar4;
  FUN_00a1c550(local_220);
  FUN_00a1c470(local_220,local_14,1);
  fVar1 = *(float *)(param_2 + 0x2a5c);
  if (fVar1 == _DAT_00bbd2d0) {
    local_150 = 1;
  }
  else {
    local_20 = in_FPUControlWord | 0xc00;
    local_30 = (longlong)ROUND(fVar1);
    local_150 = (undefined2)local_30;
  }
  local_154 = fVar1 != _DAT_00bbd2d0;
  local_152 = local_150;
  FUN_00a1caf0(local_220,1);
  if ((*(uint *)(param_2 + 0x428) & 1) != 0) {
    FUN_00a1c1a0(local_220,0xed,"GIMEXARGB",9);
  }
  iVar2 = FUN_0090cd3d(iVar4 * local_1c);
  if (iVar2 != 0) {
    if (0 < local_204) {
      iVar4 = 0;
      do {
        ((uint (*)())FUN_00a0f730)(param_3,iVar2,local_1c,local_18,param_2);
        local_34 = iVar2;
        FUN_00a1cb70(local_220,&local_34,1);
        param_3 = param_3 + param_4;
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_204);
    }
    FUN_0090cd4a(iVar2);
    uVar5 = 1;
  }
  FUN_00a1c090(local_220);
  FUN_00a1bfd0(local_220);
  return uVar5;
}



#pragma code_seg(".text$00A0FD30")
void  FUN_00a0fd30(byte *param_1, char *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1[3];
  uVar1 = *param_1 + uVar3;
  if (0xfe < uVar1) {
    uVar1 = 0xff;
  }
  uVar2 = param_1[1] + uVar3;
  if (0xfe < uVar2) {
    uVar2 = 0xff;
  }
  uVar3 = uVar3 + param_1[2];
  if (0xfe < uVar3) {
    uVar3 = 0xff;
  }
  *param_2 = -1 - (char)uVar1;
  param_2[1] = -1 - (char)uVar2;
  param_2[2] = -1 - (char)uVar3;
  return;
}



#pragma code_seg(".text$00A0FDA0")
void  FUN_00a0fda0(undefined1 *param_1, undefined1 *param_2, int param_3, undefined4 param_4, int param_5, int param_6)
{
  int iVar1;
  int iVar2;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  int local_10;
  
  if (param_6 == 0) {
    if (param_5 == 4) {
      iVar2 = 0;
      if (0 < param_3) {
        do {
          ((uint (*)())FUN_00a0fd30)(param_1,&local_1c);
          param_2[iVar2 * 4 + 3] = 0xff;
          param_2[iVar2 * 4 + 2] = local_1c;
          param_1 = param_1 + 4;
          param_2[iVar2 * 4 + 1] = local_1b;
          param_2[iVar2 * 4] = local_1a;
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_3);
      }
    }
    else if (param_5 == 1) {
      for (; param_3 != 0; param_3 = param_3 + -1) {
        *param_2 = *param_1;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
      }
    }
    else {
      local_10 = 0;
      if (0 < param_3) {
        if (3 < param_3) {
          iVar2 = 0;
          local_10 = 0;
          do {
            param_2[local_10 * 4 + 3] = 0xff;
            param_2[local_10 * 4 + 2] = param_1[iVar2];
            param_2[local_10 * 4 + 1] = param_1[iVar2 + 1];
            param_2[local_10 * 4] = param_1[iVar2 + 2];
            param_2[local_10 * 4 + 7] = 0xff;
            param_2[local_10 * 4 + 6] = param_1[iVar2 + 3];
            param_2[local_10 * 4 + 5] = param_1[iVar2 + 4];
            param_2[local_10 * 4 + 4] = param_1[iVar2 + 5];
            param_2[local_10 * 4 + 0xb] = 0xff;
            param_2[local_10 * 4 + 10] = param_1[iVar2 + 6];
            param_2[local_10 * 4 + 9] = param_1[iVar2 + 7];
            param_2[local_10 * 4 + 8] = param_1[iVar2 + 8];
            iVar2 = iVar2 + 9;
            local_10 = local_10 + 3;
          } while (local_10 <= param_3 + -4);
        }
        iVar2 = local_10 * 3;
        do {
          param_2[local_10 * 4 + 3] = 0xff;
          param_2[local_10 * 4 + 2] = param_1[iVar2];
          param_2[local_10 * 4 + 1] = param_1[iVar2 + 1];
          iVar1 = iVar2 + 2;
          iVar2 = iVar2 + 3;
          param_2[local_10 * 4] = param_1[iVar1];
          local_10 = local_10 + 1;
        } while (local_10 < param_3);
      }
    }
  }
  else {
    iVar2 = 0;
    if (0 < param_3) {
      do {
        param_2[iVar2 * 4 + 3] = param_1[iVar2 * 4];
        param_2[iVar2 * 4 + 2] = param_1[iVar2 * 4 + 1];
        param_2[iVar2 * 4 + 1] = param_1[iVar2 * 4 + 2];
        param_2[iVar2 * 4] = param_1[iVar2 * 4 + 3];
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_3);
    }
  }
  return;
}



#pragma code_seg(".text$00A0FF80")
void  FUN_00a0ff80(int param_1)
{
  if (*(int *)(param_1 + 0x24) != 3) {
    if (*(int *)(param_1 + 0x24) == 5) {
      *(undefined4 *)(param_1 + 0x28) = 4;
    }
    return;
  }
  *(undefined4 *)(param_1 + 0x28) = 2;
  return;
}



#pragma code_seg(".text$00A0FFB0")
undefined4  FUN_00a0ffb0(int param_1)
{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte local_20 [12];
  int local_14;
  
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  pbVar3 = (byte *)*puVar2;
  iVar4 = puVar2[1];
  if (iVar4 == 0) {
    iVar4 = (*(code*)puVar2[3])(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    pbVar3 = (byte *)*puVar2;
    iVar4 = puVar2[1];
  }
  iVar4 = iVar4 + -1;
  bVar1 = *pbVar3;
  pbVar3 = pbVar3 + 1;
  if (iVar4 == 0) {
    iVar4 = (*(code*)puVar2[3])(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    pbVar3 = (byte *)*puVar2;
    iVar4 = puVar2[1];
  }
  iVar4 = iVar4 + -1;
  iVar6 = (uint)bVar1 * 0x100 + -2 + (uint)*pbVar3;
  pbVar3 = pbVar3 + 1;
  if (8 < iVar6) {
    iVar5 = 0;
    local_14 = iVar6;
    do {
      if (iVar4 == 0) {
        iVar4 = (*(code*)puVar2[3])(param_1);
        if (iVar4 == 0) {
          return 0;
        }
        pbVar3 = (byte *)*puVar2;
        iVar4 = puVar2[1];
      }
      iVar4 = iVar4 + -1;
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      local_20[iVar5] = bVar1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 9);
    iVar6 = local_14 + -9;
  }
  iVar5 = _strncmp((char *)local_20,"GIMEXARGB",9);
  if (iVar5 == 0) {
    DAT_00bae288 = 1;
  }
  *puVar2 = pbVar3;
  puVar2[1] = iVar4;
  if (0 < iVar6) {
    (**(code **)(*(int *)(param_1 + 0x14) + 0x10))(param_1,iVar6);
  }
  return 1;
}



#pragma code_seg(".text$00A100C0")
undefined4 *  FUN_00a100c0()
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  puVar2 = (undefined4 *)FUN_0090cd3d(0x100);
  if (puVar2 != (undefined4 *)0x0) {
    puVar5 = puVar2;
    for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *puVar2 = 0x4a504547;
    puVar2[1] = 0x100;
    puVar2[2] = 0x159;
    *(undefined1 *)(puVar2 + 3) = 0xd7;
    *(undefined1 *)((int)puVar2 + 0xd) = 0xb3;
    pcVar6 = ".jpg";
    puVar2[5] = 0;
    puVar2[6] = 0x50;
    puVar2[7] = 0x4a504547;
    pcVar4 = (char *)(puVar2 + 0xf);
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x11);
    pcVar6 = ".jpeg";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x13);
    pcVar6 = ".jfif";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x1f);
    pcVar6 = "FrANK G. Barchard";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x27);
    pcVar6 = "1.12";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x29);
    pcVar6 = "JPG";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x2b);
    pcVar6 = "JPeg";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x2f);
    pcVar6 = "JPeg";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  return puVar2;
}



#pragma code_seg(".text$00A101D0")
undefined4  FUN_00a101d0(undefined4 param_1)
{
  uint stack0xfffffff4;

  int iVar1;
  undefined4 uVar2;
  uint unaff_ESI;
  uint uVar3;
  
  uVar2 = 0;
  FUN_0090cdb3(param_1,0,0);
  iVar1 = FUN_0090cd65(param_1,&stack0xfffffff4,4);
  if ((iVar1 != 0) &&
     (((uVar3 = unaff_ESI << 0x18 | (unaff_ESI >> 8 & 0xff) << 0x10 |
                (unaff_ESI >> 0x10 & 0xff) << 8 | unaff_ESI >> 0x18, uVar3 == 0xffd8ffe0 ||
       (uVar3 == 0xffd8ffe1)) || (uVar3 == 0xffd8ffed)))) {
    uVar2 = 99;
  }
  return uVar2;
}



#pragma code_seg(".text$00A10240")
bool  FUN_00a10240(undefined4 *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0090cd3d(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[2] = 1;
    *puVar1 = 0x4a504547;
    puVar1[1] = 0x18;
    puVar1[4] = param_2;
    *param_1 = puVar1;
  }
  return puVar1 != (undefined4 *)0x0;
}



/* mac: _JPG_info (mac 0055b53c, fp) */
#pragma code_seg(".text$00A102B0")
undefined4 *  FUN_00a102b0(int param_1)
{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_2e0;
  int local_2dc;
  int local_270;
  uint local_26c;
  int local_264;
  uint local_254;
  char local_1c4;
  ushort local_1c2;
  undefined4 *local_110;
  int local_10c;
  int local_108;
  undefined *local_104 [33];
  undefined1 local_80 [64];
  int local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  
  local_110 = (undefined4 *)0x0;
  local_10c = 1;
  local_108 = 0;
  local_2e0 = FUN_00a1bec0(local_104);
  local_104[0] = &DAT_00a10820;
  iVar2 = __setjmp3(local_80,0);
  if (iVar2 != 0) {
    FUN_00a1bfd0(&local_2e0);
    return (undefined4 *)0x0;
  }
  FUN_00a1cc30(&local_2e0,0x3d,0x1d0);
  FUN_00a1cd20(&local_2e0,0xed,FUN_00a0ffb0);
  FUN_0090cdb3(*(undefined4 *)(param_1 + 0x10),0,0);
  FUN_00a1d220(&local_2e0,*(undefined4 *)(param_1 + 0x10));
  DAT_00bae288 = 0;
  FUN_00a1cf60(&local_2e0,1);
  local_108 = DAT_00bae288;
  FUN_00a1d290(&local_2e0);
  local_40 = local_264 * local_270;
  local_3c = local_270;
  local_38 = local_26c;
  local_34 = 0;
  if (local_1c4 != '\0') {
    local_34 = (uint)local_1c2;
  }
  local_30 = local_264;
  local_2c = (**(code **)(local_2dc + 8))(&local_2e0,1,local_40,1);
  if (local_254 < local_26c) {
    do {
      FUN_00a1d470(&local_2e0,local_2c,1);
    } while (local_254 < local_26c);
  }
  FUN_00a1d070(&local_2e0);
  FUN_00a1bfd0(&local_2e0);
  if (local_10c != 0) {
    if (local_30 == 4) {
      local_28 = 0x18;
    }
    else if (local_30 == 1) {
      local_28 = 8;
    }
    else {
      local_28 = 0x18;
    }
    local_24 = 0;
    local_110 = (undefined4 *)FUN_0090cd3d(0x2a70);
    if (local_110 != (undefined4 *)0x0) {
      puVar3 = local_110;
      for (iVar2 = 0xa9c; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      *local_110 = 0x4a504547;
      local_110[1] = 0x2a70;
      local_110[2] = 0x159;
      local_110[3] = 0;
      local_110[4] = local_3c;
      local_110[5] = local_38;
      local_110[0x10a] = (uint)(local_108 != 0);
      local_110[0x10b] = 1;
      local_110[0x10c] = 0x46;
      local_110[0x10e] = local_24;
      local_110[0x10f] = 8;
      local_110[0x110] = 8;
      local_110[0x111] = 8;
      local_110[0x112] = 0;
      local_110[0x113] = 0;
      local_110[0x114] = 0;
      local_110[0x115] = 0;
      local_110[0x116] = 0;
      local_110[0xa97] = (float)(int)local_34;
      *(undefined1 *)(local_110 + 0x117) = 0;
      if (local_28 < 0xf) {
        local_20 = 0;
        local_110[6] = 8;
        local_110[7] = 8;
        local_110[9] = 0x100;
        do {
          *(undefined1 *)((int)local_110 + local_20 * 4 + 0x2b) = 0xff;
          cVar1 = (char)local_20;
          *(char *)((int)local_110 + local_20 * 4 + 0x2a) = cVar1;
          *(char *)((int)local_110 + local_20 * 4 + 0x29) = cVar1;
          *(char *)(local_110 + local_20 + 10) = cVar1;
          cVar1 = cVar1 + '\x01';
          *(undefined1 *)((int)local_110 + local_20 * 4 + 0x2f) = 0xff;
          *(char *)((int)local_110 + local_20 * 4 + 0x2e) = cVar1;
          *(char *)((int)local_110 + local_20 * 4 + 0x2d) = cVar1;
          *(char *)(local_110 + local_20 + 0xb) = cVar1;
          local_20 = local_20 + 2;
        } while (local_20 < 0x100);
      }
      else {
        local_110[6] = 0x20;
        local_110[7] = local_28;
        local_110[9] = 0;
      }
    }
    if ((local_110 != (undefined4 *)0x0) && (local_10c == 0)) {
      FUN_0090cd4a(local_110);
      local_110 = (undefined4 *)0x0;
    }
  }
  return local_110;
}



/* mac: _JPG_read (mac 0055b81f, fp) */
#pragma code_seg(".text$00A10640")
undefined4  FUN_00a10640(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  undefined4 local_2c4;
  int local_2c0;
  undefined4 local_29c;
  int local_254;
  int local_250;
  int local_248;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined *local_ec [33];
  undefined1 local_68 [64];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  
  local_f4 = 1;
  local_f0 = 0;
  local_2c4 = FUN_00a1bec0(local_ec);
  local_ec[0] = &DAT_00a10820;
  iVar1 = __setjmp3(local_68,0);
  if (iVar1 == 0) {
    FUN_00a1cc30(&local_2c4,0x3d,0x1d0);
    FUN_00a1cd20(&local_2c4,0xed,FUN_00a0ffb0);
    FUN_0090cdb3(*(undefined4 *)(param_1 + 0x10),0,0);
    FUN_00a1d220(&local_2c4,*(undefined4 *)(param_1 + 0x10));
    DAT_00bae288 = 0;
    FUN_00a1cf60(&local_2c4,1);
    local_f0 = DAT_00bae288;
    ((uint (*)())FUN_00a0ff80)(&local_2c4);
    FUN_00a1d290(&local_2c4);
    local_28 = local_248 * local_254;
    local_24 = local_254;
    local_20 = local_250;
    local_1c = local_248;
    local_18 = (undefined4 *)(**(code **)(local_2c0 + 8))(&local_2c4,1,local_28,1);
    local_14 = 0;
    if (0 < local_250) {
      do {
        FUN_00a1d470(&local_2c4,local_18,1);
        if (local_14 < *(int *)(param_2 + 0x14)) {
          ((uint (*)())FUN_00a0fda0)(*local_18,param_3,local_24,local_1c,local_29c,local_f0);
          param_3 = param_3 + param_4;
        }
        local_14 = local_14 + 1;
      } while (local_14 < local_250);
    }
    FUN_00a1d070(&local_2c4);
    FUN_00a1bfd0(&local_2c4);
    return local_f4;
  }
  FUN_00a1bfd0(&local_2c4);
  return 0;
}


