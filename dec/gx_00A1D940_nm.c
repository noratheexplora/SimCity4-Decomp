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
void  FUN_00a1d940(byte *param_1, undefined4 param_2, int param_3, undefined4 *param_4, undefined4 *param_5, undefined4 param_6);
void  FUN_00a1da10(int *param_1, int param_2, undefined4 param_3, uint param_4);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a1e480(int param_1, int param_2, int param_3, int *param_4, int param_5, uint param_6);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int  FUN_00a1e590(int param_1, int param_2, undefined4 param_3, uint param_4, int param_5, uint *param_6, int param_7, int param_8, int param_9);
void  FUN_00a1e680(int *param_1, undefined4 param_2, undefined4 param_3, uint param_4);
void  FUN_00a1e8f0(int *param_1, undefined4 param_2, uint param_3);
int  FUN_00a1e9c0(int *param_1, int param_2, uint param_3, uint param_4);
undefined1 *  FUN_00a1edc0(undefined1 *param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7);
void  FUN_00a1f160(char *param_1, undefined1 *param_2, int param_3, undefined4 param_4, int param_5, int param_6, uint param_7, undefined4 param_8, int param_9);
void  FUN_00a1f3b0(int param_1, int param_2, int param_3, int param_4, undefined4 *param_5);
void  FUN_00a1f530(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a1f770(float *param_1, float *param_2, float *param_3, float param_4, float param_5, float param_6);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a1f800(undefined1 *param_1, byte *param_2, byte *param_3, byte *param_4, byte *param_5);
int  FUN_00a1fb60(int param_1, int param_2, int param_3, int param_4);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a1fca0(int *param_1, uint *param_2);
int  FUN_00a1fdf0(int param_1, uint param_2);
undefined1 *  FUN_00a1fe40(undefined1 *param_1, byte *param_2, byte *param_3, byte *param_4, byte *param_5, undefined4 param_6, int param_7);
undefined1 *  FUN_00a20060(undefined1 *param_1, byte *param_2, byte *param_3, byte *param_4, byte *param_5, undefined4 param_6);
undefined1 *  FUN_00a201f0(undefined1 *param_1, byte *param_2, byte *param_3, byte *param_4, byte *param_5, undefined4 param_6);
void  FUN_00a20380(undefined1 *param_1, uint param_2, uint param_3, undefined4 param_4, undefined4 param_5);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint  FUN_00a204c0(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, uint param_8, int param_9, undefined4 param_10, undefined4 param_11, int param_12, int param_13);
uint  FUN_00a20820(int param_1, undefined4 param_2, undefined4 param_3, undefined1 *param_4, int param_5, int param_6);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a20a20(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
int  FUN_00a20af0(uint param_1);
void  FUN_00a218a0(int *param_1, int param_2, int param_3, undefined4 *param_4, uint *param_5, int param_6, int param_7);
void  FUN_00a22110(int param_1, undefined4 *param_2, uint *param_3, int param_4, undefined4 param_5);
void  FUN_00a22210(uint *param_1, undefined4 *param_2, uint *param_3, int param_4, undefined4 param_5);
void  FUN_00a22340(uint *param_1, undefined4 *param_2, undefined4 *param_3, int param_4, char param_5);
void  FUN_00a22490(int param_1, undefined4 *param_2, int *param_3, int param_4);
void  FUN_00a22640(int param_1, undefined4 *param_2, uint *param_3, int param_4, undefined4 param_5);
void  FUN_00a226e0(int param_1, undefined4 *param_2, uint *param_3, int param_4);
/* WARNING: Removing unreachable block (ram,0x00a23a97) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined4  FUN_00a22780(int param_1, uint *param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6);
/* WARNING: Type propagation algorithm not settling */ uint  FUN_00a23b90(undefined4 param_1, int *param_2, int param_3, int param_4, int param_5, undefined4 param_6, uint param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, uint param_11);
void  FUN_00a24bd0(int *param_1);
void  FUN_00a24c90(int param_1, int param_2, int param_3, int *param_4, int *param_5, int param_6, int *param_7, undefined4 *param_8, int param_9);
undefined4  FUN_00a25590(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6);
undefined4  FUN_00a25ba0(byte *param_1, int param_2);
int  FUN_00a25ea0(int param_1, int param_2, undefined4 param_3);
uint FUN_0090cd3d();
uint FUN_0090cd4a();
uint FUN_0090cd8c();
uint FUN_0090cdb3();
uint FUN_0090cdcc();
uint FUN_00a1d500();
uint FUN_00a1d560();
uint FUN_00a1d5d0();
uint FUN_00a1d610();
uint FUN_00a1d8c0();
uint FUN_00a20b40();
uint FUN_00a26350();
uint FUN_00a2b300();
uint FUN_00a2b340();
uint FUN_00a2b380();
uint FUN_00a2b3c0();
uint FUN_00a2b410();
uint FUN_00a2b4c0();
uint FUN_00a2b580();
uint FUN_00a2b620();
uint FUN_00a2b670();
uint FUN_00a2b6c0();
uint FUN_00a2b790();
uint FUN_00a2b860();
uint FUN_00a2b910();
uint FUN_00a2b9f0();
uint FUN_00a2ba90();
uint FUN_00a2baf0();
uint FUN_00a2bb20();
uint FUN_00a2bb90();
uint FUN_00a2bc40();
uint FUN_00a2bc90();
uint FUN_00a2bcf0();
uint FUN_00a2bd30();
uint FUN_00a2c0f0();
uint FUN_00a2c880();
uint FUN_00a2cb70();
uint FUN_00a2cd40();
uint FUN_00a2cde0();
uint FUN_00a2ce50();
uint FUN_00a2ceb0();
uint FUN_00a2dd10();
uint FUN_00a2dde0();
uint FUN_00a2dea0();
uint FUN_00a2df80();
uint FUN_00a3e2d0();
uint FUN_00a597c0();
uint FUN_00a59820();
uint FUN_00a59850();
uint FUN_00a59b20();
uint FUN_00a59b60();
uint FUN_00a5a380();
uint FUN_00a5b5e0();
uint FUN_00a63ee0();
extern undefined _DAT_00bbd720;
extern undefined _DAT_00bbd728;
extern undefined _DAT_00bbd730;
extern undefined _DAT_00bbd738;
extern undefined _DAT_00bbd740;
extern undefined _DAT_00bbd748;
extern undefined _DAT_00bbd750;
extern undefined _DAT_00bbd758;
extern undefined _DAT_00bbd760;
extern undefined _DAT_00bbd768;
extern undefined _DAT_00bbd770;
extern undefined _DAT_00bbd778;
extern undefined _DAT_00bbd780;
extern undefined _DAT_00bbd7c4;
extern undefined _DAT_00bbd7c8;
extern undefined _DAT_00bbd7d0;
extern undefined _DAT_00bbd7d8;
extern undefined _DAT_00bbd7e0;
extern undefined _DAT_00bbd7e8;
extern undefined _DAT_00bbd7f0;
extern undefined _DAT_00bbd7f8;
extern undefined _DAT_00bbd800;
extern undefined _DAT_00bbd808;
extern undefined _DAT_00bbd810;
extern undefined _DAT_00bbd818;
extern undefined _DAT_00bbd81c;
extern undefined _DAT_00bbd8f0;
extern undefined _DAT_00bbd8f4;

#pragma code_seg(".text$00A1D940")
void  FUN_00a1d940(byte *param_1, undefined4 param_2, int param_3, undefined4 *param_4, undefined4 *param_5, undefined4 param_6)
{
  char cVar1;
  int iVar2;
  
  if ((((*param_1 & 0x80) != 0) && (cVar1 = FUN_00a597c0(param_1 + 0x10), cVar1 != '\0')) ||
     (param_3 != 0)) {
    iVar2 = FUN_00a59820(param_1 + 0x10);
    if ((iVar2 != 0) || (iVar2 = FUN_00a2dea0(param_2,1,param_6), iVar2 == 0x61)) {
      *param_4 = 8;
      *param_5 = 3;
      return;
    }
    iVar2 = FUN_00a59850(param_1 + 0x10);
    if ((iVar2 != 0) || (iVar2 = FUN_00a2dea0(param_2,1,param_6), iVar2 == 0x62)) {
      *param_4 = 8;
      *param_5 = 5;
      return;
    }
    *param_4 = 4;
    *param_5 = 1;
  }
  return;
}



#pragma code_seg(".text$00A1DA10")
void  FUN_00a1da10(int *param_1, int param_2, undefined4 param_3, uint param_4)
{
  char cVar1;
  uint uVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  byte *pbVar11;
  int *piVar12;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  byte *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  uint local_50;
  byte *local_4c;
  byte *local_48;
  byte *local_44;
  byte *local_40;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30;
  byte *local_2c;
  byte *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  
  pbVar7 = (byte *)0x0;
  iVar8 = *param_1;
  if (iVar8 < 2) {
LAB_00a1ddc6:
    iVar9 = 0;
    iVar6 = 0;
    if (0 < iVar8) {
      iVar5 = 0;
      piVar3 = param_1 + 1;
      do {
        if (((((*(int *)(iVar5 + 0xc + (int)param_1) != 0) ||
              (*(int *)(iVar5 + 0x18 + (int)param_1) != 0)) ||
             (*(int *)(iVar5 + 0x48 + (int)param_1) != 0)) ||
            ((*(int *)(iVar5 + 0x20 + (int)param_1) != 0 ||
             (*(int *)(iVar5 + 0x38 + (int)param_1) != 0)))) ||
           ((*(int *)(iVar5 + 0x30 + (int)param_1) != 0 ||
            ((*(int *)(iVar5 + 0x28 + (int)param_1) != 0 ||
             (*(int *)(iVar5 + 0x40 + (int)param_1) != 0)))))) {
          if (iVar6 != iVar9) {
            piVar10 = piVar3;
            piVar12 = param_1 + iVar9 * 0x16 + 1;
            for (iVar8 = 0x16; iVar8 != 0; iVar8 = iVar8 + -1) {
              *piVar12 = *piVar10;
              piVar10 = piVar10 + 1;
              piVar12 = piVar12 + 1;
            }
            iVar8 = *param_1;
          }
          iVar9 = iVar9 + 1;
        }
        iVar5 = iVar5 + 0x58;
        piVar3 = piVar3 + 0x16;
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar8);
    }
    *param_1 = iVar9;
    return;
  }
  local_50 = param_4 ^ 0xffffffff;
  local_54 = 0x58;
  local_38 = param_1 + 0x17;
  local_4c = (byte *)0x0;
  local_48 = (byte *)0x0;
  local_34 = 0;
  local_3c = 1;
LAB_00a1da65:
  local_30 = local_34 * 0x58;
  local_2c = *(byte **)(local_54 + 8 + (int)param_1);
  local_28 = (byte *)param_1[local_34 * 0x16 + 2];
  cVar1 = FUN_00a2b9f0(local_38,4);
  pbVar4 = local_2c;
  if (cVar1 != '\0') {
    local_74 = 0;
    local_24 = FUN_00a2dea0(local_2c + 4,2,param_2);
    local_20 = FUN_00a2dea0(pbVar4 + 6,2,param_2);
    local_70 = FUN_00a1d610(pbVar4,param_2);
    uVar2 = FUN_00a2dea0(local_28,1,param_2);
    if ((uVar2 < 0x60) || (uVar2 = FUN_00a2dea0(local_28,1,param_2), 0x62 < uVar2)) {
      iVar8 = FUN_00a2dea0(local_28,1,param_2);
      if (iVar8 == 0x1e) {
        local_1c = 1;
      }
      else {
        local_1c = 0;
      }
    }
    else {
      local_1c = 1;
    }
    ((uint (*)())FUN_00a1d940)(local_28,local_2c,local_1c,&local_70,&local_74,param_2);
    pbVar4 = local_28;
    if (local_48 == (byte *)0x0) {
      local_44 = (byte *)FUN_00a2dea0(local_28 + 4,2,param_2);
      local_40 = (byte *)FUN_00a2dea0(pbVar4 + 6,2,param_2);
      if (local_74 == 0) {
        if (param_2 != 5) goto LAB_00a1dedd;
LAB_00a1e1a9:
        uVar2 = FUN_00a2dea0(local_28 + 0xc,2,param_2);
        if (((uVar2 & 0x2000) != 0) && (local_74 == 0)) {
          local_6c = 0;
          local_68 = 0;
          if (param_2 == 5) {
            FUN_00a2cde0(&local_6c,&local_68,local_44,local_40,local_70);
          }
          else if (param_2 == 6) {
            FUN_00a2ce50(&local_6c,&local_68,local_44,local_40,local_70);
          }
          iVar8 = FUN_00a1d5d0(local_6c,local_68,local_70,param_2,local_74);
          goto LAB_00a1df0d;
        }
      }
      else {
        if (param_2 == 5) {
          local_44 = (byte *)((int)local_44 + 7U & 0xfffffff8);
          local_40 = (byte *)((uint)(local_40 + 7) & 0xfffffff8);
          goto LAB_00a1e1a9;
        }
LAB_00a1dedd:
        if (param_2 == 6) goto LAB_00a1e1a9;
      }
      iVar8 = FUN_00a1d5d0(local_44,local_40,local_70,param_2,local_74);
LAB_00a1df0d:
      local_48 = local_28 + 0xc;
      local_14 = param_4 + iVar8 & local_50;
      pbVar7 = local_40;
      pbVar4 = local_44;
      local_18 = iVar8;
LAB_00a1df40:
      iVar6 = local_18;
      if ((int)pbVar4 < 2) {
        if ((int)pbVar7 < 2) goto LAB_00a1e3a0;
        if (1 < (int)pbVar4) goto LAB_00a1df53;
LAB_00a1df5a:
        pbVar7 = (byte *)((int)pbVar7 >> 1);
      }
      else {
LAB_00a1df53:
        pbVar4 = (byte *)((int)pbVar4 >> 1);
        if (1 < (int)pbVar7) goto LAB_00a1df5a;
      }
      if ((param_2 == 5) || (param_2 == 6)) {
        uVar2 = FUN_00a2dea0(local_48,2,param_2);
        if (((uVar2 & 0x2000) == 0) || (local_74 != 0)) {
          if ((local_74 == 0) || (param_2 != 5)) goto LAB_00a1df71;
          iVar6 = FUN_00a1d5d0((int)pbVar4 + 7U & 0xfffffff8,(uint)(pbVar7 + 7) & 0xfffffff8,
                               local_70,5,local_74);
          iVar8 = iVar8 + local_14 + iVar6;
        }
        else {
          local_4c = (byte *)0x0;
          local_64 = (byte *)0x0;
          local_60 = 0;
          if (param_2 == 5) {
            FUN_00a2cde0(&local_64,&local_60,pbVar4,pbVar7,local_70);
            local_4c = local_64;
          }
          else if (param_2 == 6) {
            FUN_00a2ce50(&local_64,&local_60,pbVar4,pbVar7,local_70);
            local_4c = local_64;
          }
          local_64 = local_4c;
          iVar6 = FUN_00a1d5d0(local_4c,local_60,local_70,param_2,local_74);
          iVar8 = iVar8 + local_14 + iVar6;
        }
      }
      else {
LAB_00a1df71:
        iVar6 = FUN_00a1d5d0(pbVar4,pbVar7,local_70,param_2,local_74);
        iVar8 = iVar8 + local_14 + iVar6;
      }
      goto LAB_00a1df40;
    }
    goto LAB_00a1db97;
  }
  goto LAB_00a1dd1f;
LAB_00a1e3a0:
  iVar9 = iVar8 + 0x10;
  if ((local_74 != 0) && (local_1c == 0)) {
    iVar9 = iVar8 + 0x18;
  }
  iVar8 = iVar9 * 2 + 0x400;
  local_4c = (byte *)FUN_0090cd3d(iVar8);
  pbVar7 = local_4c;
  for (; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pbVar7 = 0;
    pbVar7 = pbVar7 + 1;
  }
  *(undefined4 *)local_4c = *(undefined4 *)local_28;
  *(undefined4 *)(local_4c + 4) = *(undefined4 *)(local_28 + 4);
  *(undefined4 *)(local_4c + 8) = *(undefined4 *)(local_28 + 8);
  *(undefined4 *)(local_4c + 0xc) = *(undefined4 *)(local_28 + 0xc);
  if ((*local_28 & 0x80) == 0) {
    local_44 = local_28 + 0x10;
LAB_00a1e408:
    if ((local_74 == 0) || (local_1c != 0)) {
      pbVar7 = local_44;
      pbVar4 = local_4c + 0x10;
      for (iVar8 = iVar6; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pbVar4 = *pbVar7;
        pbVar7 = pbVar7 + 1;
        pbVar4 = pbVar4 + 1;
      }
    }
    else {
      iVar6 = iVar6 + 8;
      pbVar7 = local_44;
      pbVar4 = local_4c + 0x10;
      for (iVar8 = iVar6; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pbVar4 = *pbVar7;
        pbVar7 = pbVar7 + 1;
        pbVar4 = pbVar4 + 1;
      }
    }
  }
  else {
    local_44 = local_28 + 0x10;
    cVar1 = FUN_00a59b20(local_44);
    if (cVar1 == '\0') goto LAB_00a1e408;
    FUN_00a59b60(local_4c + 0x10,local_44,0);
  }
  pbVar7 = (byte *)(iVar6 + 0x10);
  local_48 = (byte *)0x1;
LAB_00a1db97:
  if ((local_74 == 0) || (local_1c != 0)) {
    iVar8 = ((uint)(pbVar7 + (param_4 - 0x10)) & local_50) + 0x10;
  }
  else {
    iVar8 = ((uint)(pbVar7 + (param_4 - 0x18)) & local_50) + 0x18;
  }
  if ((param_2 == 5) || (param_2 == 6)) {
    uVar2 = FUN_00a2dea0(local_28 + 0xc,2,param_2);
    if (((uVar2 & 0x2000) == 0) || (local_74 != 0)) {
      if ((local_74 == 0) || (param_2 != 5)) goto LAB_00a1dbec;
      local_44 = (byte *)FUN_00a1d5d0(local_24 + 7U & 0xfffffff8,local_20 + 7U & 0xfffffff8,local_70
                                      ,5,local_74);
    }
    else {
      local_5c = 0;
      local_58 = 0;
      if (param_2 == 5) {
        FUN_00a2cde0(&local_5c,&local_58,local_24,local_20,local_70);
      }
      else if (param_2 == 6) {
        FUN_00a2ce50(&local_5c,&local_58,local_24,local_20,local_70);
      }
      local_44 = (byte *)FUN_00a1d5d0(local_5c,local_58,local_70,param_2,local_74);
    }
  }
  else {
LAB_00a1dbec:
    local_44 = (byte *)FUN_00a1d5d0(local_24,local_20,local_70,param_2,local_74);
  }
  pbVar7 = local_2c;
  if ((*local_2c & 0x80) != 0) {
    local_40 = local_2c + 0x10;
    cVar1 = FUN_00a59b20(local_40);
    if (cVar1 != '\0') {
      FUN_00a59b60(local_4c + iVar8,local_40,0);
      goto LAB_00a1dc61;
    }
  }
  if ((local_74 == 0) || (local_1c != 0)) {
    pbVar7 = pbVar7 + 0x10;
    pbVar11 = local_4c + iVar8;
    for (pbVar4 = local_44; pbVar4 != (byte *)0x0; pbVar4 = pbVar4 + -1) {
      *pbVar11 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      pbVar11 = pbVar11 + 1;
    }
  }
  else {
    pbVar7 = pbVar7 + 0x18;
    pbVar11 = local_4c + iVar8;
    for (pbVar4 = local_44; pbVar4 != (byte *)0x0; pbVar4 = pbVar4 + -1) {
      *pbVar11 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      pbVar11 = pbVar11 + 1;
    }
  }
LAB_00a1dc61:
  iVar6 = *(int *)(local_54 + 8 + (int)param_1);
  if (iVar6 != 0) {
    FUN_0090cd4a(iVar6);
  }
  iVar6 = *(int *)(local_54 + 0x14 + (int)param_1);
  if (iVar6 != 0) {
    FUN_0090cd4a(iVar6);
  }
  iVar6 = *(int *)(local_54 + 0x44 + (int)param_1);
  if (iVar6 != 0) {
    FUN_0090cd4a(iVar6);
  }
  iVar6 = *(int *)(local_54 + 0x1c + (int)param_1);
  if (iVar6 != 0) {
    FUN_0090cd4a(iVar6);
  }
  iVar6 = *(int *)(local_54 + 0x34 + (int)param_1);
  if (iVar6 != 0) {
    FUN_0090cd4a(iVar6);
  }
  iVar6 = *(int *)(local_54 + 0x2c + (int)param_1);
  if (iVar6 != 0) {
    FUN_0090cd4a(iVar6);
  }
  iVar6 = *(int *)(local_54 + 0x24 + (int)param_1);
  if (iVar6 != 0) {
    FUN_0090cd4a(iVar6);
  }
  iVar6 = *(int *)(local_54 + 0x3c + (int)param_1);
  if (iVar6 != 0) {
    FUN_0090cd4a(iVar6);
  }
  *(undefined4 *)(local_54 + 0xc + (int)param_1) = 0;
  *(undefined4 *)(local_54 + 0x18 + (int)param_1) = 0;
  *(undefined4 *)(local_54 + 0x48 + (int)param_1) = 0;
  *(undefined4 *)(local_54 + 0x20 + (int)param_1) = 0;
  *(undefined4 *)(local_54 + 0x38 + (int)param_1) = 0;
  *(undefined4 *)(local_54 + 0x30 + (int)param_1) = 0;
  *(undefined4 *)(local_54 + 0x28 + (int)param_1) = 0;
  *(undefined4 *)(local_54 + 0x40 + (int)param_1) = 0;
  pbVar7 = local_44 + iVar8;
  local_48 = (byte *)((int)local_48 + 1);
LAB_00a1dd1f:
  if ((local_3c == *param_1 + -1) || (cVar1 = FUN_00a2b9f0(local_38,4), cVar1 == '\0')) {
    if (local_4c != (byte *)0x0) {
      uVar2 = (uint)(pbVar7 + 0xf) & 0xfffffff0;
      if (((*local_28 & 0x80) != 0) && (cVar1 = FUN_00a59b20(local_28 + 0x10), cVar1 != '\0')) {
        local_44 = (byte *)FUN_0090cd3d(((int)(uVar2 * 3 + (uint)(0x7fffffff < uVar2 * 3)) >> 1) +
                                        0x400);
        pbVar7 = local_4c;
        *(undefined4 *)local_44 = *(undefined4 *)local_4c;
        *(undefined4 *)(local_44 + 4) = *(undefined4 *)(local_4c + 4);
        *(undefined4 *)(local_44 + 8) = *(undefined4 *)(local_4c + 8);
        *(undefined4 *)(local_44 + 0xc) = *(undefined4 *)(local_4c + 0xc);
        iVar8 = FUN_00a5a380(local_44 + 0x10,local_4c + 0x10,uVar2 - 0x10,0);
        uVar2 = iVar8 + 0x10;
        FUN_0090cd4a(pbVar7);
        local_4c = local_44;
      }
      FUN_0090cd4a(*(undefined4 *)(local_30 + 8 + (int)param_1));
      *(byte **)(local_30 + 8 + (int)param_1) = local_4c;
      *(uint *)(local_30 + 0xc + (int)param_1) = uVar2;
      FUN_00a1d8c0(local_4c,local_48,param_2);
    }
    local_34 = local_3c;
    pbVar7 = (byte *)0x0;
    local_48 = (byte *)0x0;
    local_4c = (byte *)0x0;
  }
  local_54 = local_54 + 0x58;
  local_3c = local_3c + 1;
  local_38 = local_38 + 0x16;
  iVar8 = *param_1;
  if (iVar8 <= local_3c) goto LAB_00a1ddc6;
  goto LAB_00a1da65;
}



#pragma code_seg(".text$00A1E480")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a1e480(int param_1, int param_2, int param_3, int *param_4, int param_5, uint param_6)
{
  int iVar1;
  double dVar2;
  uint uVar3;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_14;
  
  param_2 = param_2 / 6;
  uVar3 = 0;
  if (0 < param_5) {
    local_14 = 0;
    do {
      dVar2 = (double)param_2 * (double)param_1 * (double)param_3 * _DAT_00bbd720 +
              (double)(int)(uVar3 + param_6 & (param_6 ^ 0xffffffff));
      local_28 = SUB84(dVar2,0);
      uStack_24 = (uint)((ulonglong)dVar2 >> 0x20);
      uVar3 = uStack_24 >> 0x14 & 0x7ff;
      if (uVar3 < 0x3ff) {
        uVar3 = 0;
      }
      else {
        uVar3 = (uStack_24 << 0xb | local_28 >> 0x15 | 0x80000000) >> (0x1eU - (char)uVar3 & 0x1f);
        if ((longlong)dVar2 < 0) {
          uVar3 = -uVar3;
        }
      }
      param_1 = param_1 >> 1;
      param_2 = param_2 >> 1;
      local_14 = local_14 + 1;
      if (param_2 < 1) {
        param_2 = 1;
      }
      if (param_1 < 1) {
        param_1 = 1;
      }
    } while (local_14 < param_5);
  }
  iVar1 = uVar3 * 6 + 0x10;
  *param_4 = iVar1;
  FUN_0090cd3d(iVar1);
  return;
}



#pragma code_seg(".text$00A1E590")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int  FUN_00a1e590(int param_1, int param_2, undefined4 param_3, uint param_4, int param_5, uint *param_6, int param_7, int param_8, int param_9)
{
  double dVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  uVar4 = 0;
  iVar3 = 0;
  if (0 < param_1) {
    uVar4 = 0;
    do {
      uVar4 = uVar4 + ((int)(((uint)(param_7 * param_9 >> 2) >> 0x1d) + param_7 * param_9) >> 3) *
                      param_8;
      if (iVar3 != param_5 + -1) {
        uVar4 = uVar4 + param_4 & (param_4 ^ 0xffffffff);
      }
      param_7 = param_7 >> 1;
      param_8 = param_8 >> 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1);
  }
  dVar1 = (double)param_7 * (double)(param_8 / 6) * (double)param_9 * _DAT_00bbd728;
  local_20 = SUB84(dVar1,0);
  uStack_1c = (uint)((ulonglong)dVar1 >> 0x20);
  uVar2 = uStack_1c >> 0x14 & 0x7ff;
  if (uVar2 < 0x3ff) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uStack_1c << 0xb | local_20 >> 0x15 | 0x80000000) >> (0x1eU - (char)uVar2 & 0x1f);
    if ((longlong)dVar1 < 0) {
      uVar2 = -uVar2;
    }
  }
  *param_6 = uVar2;
  return uVar2 * param_2 + uVar4;
}



#pragma code_seg(".text$00A1E680")
void  FUN_00a1e680(int *param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined4 *local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  int local_28;
  int local_24;
  
  iVar8 = 0;
  local_4c = 0;
  if (0 < *param_1) {
    iVar7 = 0;
    do {
      local_3c = *(undefined4 **)(iVar7 + 8 + (int)param_1);
      local_38 = FUN_00a26350(local_3c,param_2);
      puVar10 = local_3c;
      if (((*(uint *)(iVar7 + 0x4c + (int)param_1) & 0x40000) != 0) && (1 < local_38)) {
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        local_2c = 0x10;
        local_30 = FUN_00a2dea0(local_3c + 1,2,param_2);
        local_34 = FUN_00a2dea0((int)puVar10 + 6,2,param_2);
        local_48 = FUN_00a1d610(puVar10,param_2);
        uVar1 = FUN_00a2dea0(puVar10,1,param_2);
        if ((uVar1 < 0x60) || (uVar1 = FUN_00a2dea0(puVar10,1,param_2), 0x62 < uVar1)) {
          iVar4 = FUN_00a2dea0(puVar10,1,param_2);
          if (iVar4 == 0x1e) {
            uVar5 = 1;
          }
          else {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 1;
        }
        ((uint (*)())FUN_00a1d940)(local_3c,local_3c,uVar5,&local_48,&local_44,param_2);
        puVar2 = (undefined4 *)
                 ((uint (*)())FUN_00a1e480)(local_30,local_34,local_48,&local_4c,local_38,param_4,param_3);
        puVar10 = puVar2;
        for (iVar4 = local_4c; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined1 *)puVar10 = 0;
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        }
        *puVar2 = *local_3c;
        puVar2[1] = local_3c[1];
        puVar2[2] = local_3c[2];
        puVar2[3] = local_3c[3];
        iVar6 = 0;
        iVar4 = local_38 + -1;
        iVar3 = local_38;
        uVar1 = local_2c;
        local_28 = iVar8;
        local_24 = iVar7;
        do {
          iVar8 = 0;
          if (0 < iVar3) {
            do {
              iVar3 = ((uint (*)())FUN_00a1e590)(iVar8,iVar6,param_3,param_4,local_38,&local_40,local_30,local_34,
                                   local_48);
              puVar9 = (undefined1 *)(iVar3 + 0x10 + (int)local_3c);
              puVar11 = (undefined1 *)((int)puVar2 + uVar1);
              for (iVar7 = local_40; iVar7 != 0; iVar7 = iVar7 + -1) {
                *puVar11 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar11 = puVar11 + 1;
              }
              uVar1 = uVar1 + local_40;
              if (iVar8 < iVar4) {
                uVar1 = uVar1 + param_4 & (param_4 ^ 0xffffffff);
              }
              iVar8 = iVar8 + 1;
              iVar3 = local_38;
            } while (iVar8 < local_38);
          }
          iVar7 = local_24;
          iVar8 = local_28;
          iVar6 = iVar6 + 1;
        } while (iVar6 < 6);
        iVar4 = *(int *)(local_24 + 8 + (int)param_1);
        if (iVar4 != 0) {
          FUN_0090cd4a(iVar4);
        }
        *(undefined4 **)(iVar7 + 8 + (int)param_1) = puVar2;
        *(int *)(iVar7 + 0xc + (int)param_1) = local_4c;
      }
      iVar7 = iVar7 + 0x58;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *param_1);
  }
  return;
}



#pragma code_seg(".text$00A1E8F0")
void  FUN_00a1e8f0(int *param_1, undefined4 param_2, uint param_3)
{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int local_c;
  
  iVar2 = *param_1;
  if (0 < iVar2) {
    iVar4 = 0;
    local_c = 0;
    do {
      if ((((*(int *)(iVar4 + 8 + (int)param_1) != 0) &&
           (iVar3 = *(int *)(iVar4 + 0xc + (int)param_1), iVar3 != 0)) &&
          (*(int *)(iVar4 + 0x18 + (int)param_1) != 0)) &&
         (iVar5 = (param_3 + iVar3 & (param_3 ^ 0xffffffff)) - iVar3, 0 < iVar5)) {
        iVar2 = iVar3 + iVar5;
        puVar1 = (undefined1 *)FUN_0090cd3d(iVar2);
        puVar6 = puVar1 + iVar3;
        for (; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        puVar6 = *(undefined1 **)(iVar4 + 8 + (int)param_1);
        puVar7 = puVar1;
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        FUN_0090cd4a(*(undefined4 *)(iVar4 + 8 + (int)param_1));
        *(undefined1 **)(iVar4 + 8 + (int)param_1) = puVar1;
        *(int *)(iVar4 + 0xc + (int)param_1) = iVar2;
        iVar2 = *param_1;
      }
      iVar4 = iVar4 + 0x58;
      local_c = local_c + 1;
    } while (local_c < iVar2);
  }
  return;
}



#pragma code_seg(".text$00A1E9C0")
int  FUN_00a1e9c0(int *param_1, int param_2, uint param_3, uint param_4)
{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  undefined4 local_30;
  int local_2c;
  int *local_28;
  uint local_24;
  int local_20;
  int local_1c;
  byte *local_18;
  int *local_14;
  
  local_20 = 0;
  if (0 < *param_1) {
    iVar4 = 0;
    local_20 = 0;
    local_14 = param_1;
    local_1c = 0;
    local_24 = param_4;
    do {
      local_30 = 0;
      local_2c = 0;
      iVar5 = *(int *)(iVar4 + 0xc + (int)param_1);
      if (iVar5 < 0x800000) {
        local_18 = (byte *)(local_14 + 2);
        FUN_00a1d500(&local_30,&local_2c,*(undefined4 *)(iVar4 + 8 + (int)param_1),iVar5,param_2);
        local_28 = local_14 + 5;
        FUN_00a1d500(&local_30,&local_2c,*(undefined4 *)(iVar4 + 0x14 + (int)param_1),
                     *(undefined4 *)(iVar4 + 0x18 + (int)param_1),param_2);
        FUN_00a1d500(&local_30,&local_2c,*(undefined4 *)(iVar4 + 0x44 + (int)param_1),
                     *(undefined4 *)(iVar4 + 0x48 + (int)param_1),param_2);
        FUN_00a1d500(&local_30,&local_2c,*(undefined4 *)(iVar4 + 0x1c + (int)param_1),
                     *(undefined4 *)(iVar4 + 0x20 + (int)param_1),param_2);
        FUN_00a1d500(&local_30,&local_2c,*(undefined4 *)(iVar4 + 0x34 + (int)param_1),
                     *(undefined4 *)(iVar4 + 0x38 + (int)param_1),param_2);
        FUN_00a1d500(&local_30,&local_2c,*(undefined4 *)(iVar4 + 0x2c + (int)param_1),
                     *(undefined4 *)(iVar4 + 0x30 + (int)param_1),param_2);
        FUN_00a1d500(&local_30,&local_2c,*(undefined4 *)(iVar4 + 0x24 + (int)param_1),
                     *(undefined4 *)(iVar4 + 0x28 + (int)param_1),param_2);
        FUN_00a1d500(&local_30,&local_2c,*(undefined4 *)(iVar4 + 0x3c + (int)param_1),
                     *(undefined4 *)(iVar4 + 0x40 + (int)param_1),param_2);
      }
      else {
        local_28 = local_14 + 5;
        FUN_00a1d500(&local_30,&local_2c,*(undefined4 *)(iVar4 + 0x14 + (int)param_1),
                     *(undefined4 *)(iVar4 + 0x18 + (int)param_1),param_2);
        iVar5 = 0;
        if (local_2c == *(int *)(iVar4 + 0x18 + (int)param_1)) {
          iVar5 = local_2c;
        }
        FUN_00a1d500(&local_30,&local_2c,*(undefined4 *)(iVar4 + 0x44 + (int)param_1),
                     *(undefined4 *)(iVar4 + 0x48 + (int)param_1),param_2);
        if (local_2c == *(int *)(iVar4 + 0x48 + (int)param_1)) {
          iVar5 = iVar5 + local_2c;
        }
        FUN_00a1d500(&local_30,&local_2c,*(undefined4 *)(iVar4 + 0x1c + (int)param_1),
                     *(undefined4 *)(iVar4 + 0x20 + (int)param_1),param_2);
        if (local_2c == *(int *)(iVar4 + 0x20 + (int)param_1)) {
          iVar5 = iVar5 + local_2c;
        }
        FUN_00a1d500(&local_30,&local_2c,*(undefined4 *)(iVar4 + 0x34 + (int)param_1),
                     *(undefined4 *)(iVar4 + 0x38 + (int)param_1),param_2);
        if (local_2c == *(int *)(iVar4 + 0x38 + (int)param_1)) {
          iVar5 = iVar5 + local_2c;
        }
        FUN_00a1d500(&local_30,&local_2c,*(undefined4 *)(iVar4 + 0x2c + (int)param_1),
                     *(undefined4 *)(iVar4 + 0x30 + (int)param_1),param_2);
        if (local_2c == *(int *)(iVar4 + 0x30 + (int)param_1)) {
          iVar5 = iVar5 + local_2c;
        }
        FUN_00a1d500(&local_30,&local_2c,*(undefined4 *)(iVar4 + 0x24 + (int)param_1),
                     *(undefined4 *)(iVar4 + 0x28 + (int)param_1),param_2);
        if (local_2c == *(int *)(iVar4 + 0x28 + (int)param_1)) {
          iVar5 = iVar5 + local_2c;
        }
        FUN_00a1d500(&local_30,&local_2c,*(undefined4 *)(iVar4 + 0x3c + (int)param_1),
                     *(undefined4 *)(iVar4 + 0x40 + (int)param_1),param_2);
        if (local_2c == *(int *)(iVar4 + 0x40 + (int)param_1)) {
          iVar5 = iVar5 + local_2c;
        }
        uVar2 = *(uint *)(iVar4 + 0x58 + (int)param_1);
        if (uVar2 != 0) {
          local_24 = uVar2;
        }
        local_18 = (byte *)(local_14 + 2);
        pbVar3 = *(byte **)(iVar4 + 8 + (int)param_1);
        if ((pbVar3 == (byte *)0x0) || ((*pbVar3 & 0x80) == 0)) {
          local_20 = (iVar5 + local_24 & (local_24 ^ 0xffffffff)) - iVar5;
        }
        else {
          local_20 = ((iVar5 + 8 + param_3 & (param_3 ^ 0xffffffff)) - iVar5) + -8;
        }
        local_2c = local_2c + local_20;
        FUN_00a1d500(&local_30,&local_2c,*(undefined4 *)(iVar4 + 8 + (int)param_1),
                     *(undefined4 *)(iVar4 + 0xc + (int)param_1),param_2);
      }
      if (param_2 == 3) {
        local_18 = *(byte **)local_18;
        if (local_18 == (byte *)0x0) {
          local_18 = (byte *)*local_28;
          if (local_18 != (byte *)0x0) {
            bVar1 = *local_18;
            local_28 = (int *)((uint)bVar1 << 0x18 | (uint)local_18[1] << 0x10 |
                               (uint)local_18[2] << 8 | (uint)local_18[3]);
            *(int *)local_18 = *(int *)(local_18 + 4);
            *(int *)(local_18 + 4) = *(int *)(local_18 + 8);
            *(int *)(local_18 + 8) = *(int *)(local_18 + 0xc);
            local_18[0xc] = bVar1;
            local_18[0xd] = local_18[1];
            local_18[0xe] = local_18[2];
            local_18[0xf] = local_18[3];
          }
        }
        else {
          bVar1 = *local_18;
          local_28 = (int *)((uint)bVar1 << 0x18 | (uint)local_18[1] << 0x10 |
                             (uint)local_18[2] << 8 | (uint)local_18[3]);
          *(int *)local_18 = *(int *)(local_18 + 4);
          *(int *)(local_18 + 4) = *(int *)(local_18 + 8);
          *(int *)(local_18 + 8) = *(int *)(local_18 + 0xc);
          local_18[0xc] = bVar1;
          local_18[0xd] = local_18[1];
          local_18[0xe] = local_18[2];
          local_18[0xf] = local_18[3];
        }
      }
      iVar4 = iVar4 + 0x58;
      local_1c = local_1c + 1;
      local_14 = local_14 + 0x16;
    } while (local_1c < *param_1);
  }
  return local_20;
}



#pragma code_seg(".text$00A1EDC0")
undefined1 *  FUN_00a1edc0(undefined1 *param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
{
  byte *pbVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int local_14;
  
  iVar9 = 1;
  iVar2 = param_7 * param_3;
  iVar4 = iVar2 + 0x10;
  puVar3 = (undefined1 *)FUN_0090cd3d(iVar4);
  puVar11 = puVar3;
  if (puVar3 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  for (; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  if (param_6 == 6) {
    if (param_4 == 8) {
      FUN_00a2c0f0(param_1,puVar3,param_2,param_3);
    }
    else if (param_4 == 4) {
      FUN_00a2c880(param_1,puVar3,param_2,param_3);
    }
    else if ((param_4 == 0x10) || (param_4 == 0xf)) {
      FUN_00a2cb70(param_1,puVar3,param_2,param_3);
    }
    else {
      puVar11 = puVar3;
      if (param_4 == 0x20) {
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar11 = *param_1;
          param_1 = param_1 + 1;
          puVar11 = puVar11 + 1;
        }
      }
      else if (param_4 == 0x18) {
        FUN_0090cd4a(puVar3);
        return (undefined1 *)0x0;
      }
    }
  }
  else if (((param_6 == 5) || (param_6 == 2)) || (param_6 == 8)) {
    if (param_4 < 9) {
      iVar9 = 1;
    }
    else if (param_4 < 0x11) {
      iVar9 = 2;
    }
    else if (param_4 < 0x19) {
      iVar9 = 3;
    }
    else if (param_4 < 0x21) {
      iVar9 = 4;
    }
    iVar4 = 0;
    if (0 < param_3) {
      iVar2 = 0;
      iVar6 = 0;
      do {
        uVar10 = 0;
        iVar8 = iVar2;
        local_14 = iVar6;
        if (0 < param_2) {
          do {
            if (param_6 == 5) {
              local_14 = FUN_00a2ceb0(uVar10,iVar4,param_2,param_4);
              if ((param_5 != 0x16) && (param_5 != 0x1e)) goto LAB_00a1eed7;
              puVar3[local_14] = param_1[iVar8];
              puVar3[local_14 + 1] = param_1[iVar8 + 1];
              puVar3[local_14 + 0x20] = param_1[iVar8 + 2];
              puVar3[local_14 + 0x21] = param_1[iVar8 + 3];
            }
            else {
              if ((param_6 == 2) || (param_6 == 8)) {
                iVar8 = FUN_00a2cd40(uVar10,iVar4,param_2,param_3);
                uVar7 = iVar8 % param_2;
                if ((param_5 == 0x40) || ((param_5 == 0x79 || (param_5 == 0x7a)))) {
                  iVar8 = (iVar8 / param_2) * param_7 + ((int)(uVar7 + (0x7fffffff < uVar7)) >> 1);
                  goto LAB_00a1eed7;
                }
                iVar8 = (iVar8 / param_2) * param_7 + uVar7 * iVar9;
              }
              else {
LAB_00a1eed7:
                if (((param_5 == 0x40) || (param_5 == 0x79)) || (param_5 == 0x7a)) {
                  pbVar1 = puVar3 + local_14;
                  if ((uVar10 & 1) == 0) {
                    *pbVar1 = *pbVar1 | param_1[iVar8] & 0xf;
                  }
                  else {
                    *pbVar1 = *pbVar1 | param_1[iVar8] & 0xf0;
                  }
                  goto LAB_00a1ef48;
                }
              }
              puVar11 = param_1 + iVar8;
              puVar12 = puVar3 + local_14;
              for (iVar5 = iVar9; iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar12 = *puVar11;
                puVar11 = puVar11 + 1;
                puVar12 = puVar12 + 1;
              }
            }
LAB_00a1ef48:
            if ((param_4 != 4) || ((uVar10 & 1) != 0)) {
              iVar8 = iVar8 + iVar9;
              local_14 = local_14 + iVar9;
            }
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < param_2);
        }
        iVar6 = iVar6 + param_7;
        iVar2 = iVar2 + param_7;
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_3);
    }
  }
  return puVar3;
}



#pragma code_seg(".text$00A1F160")
void  FUN_00a1f160(char *param_1, undefined1 *param_2, int param_3, undefined4 param_4, int param_5, int param_6, uint param_7, undefined4 param_8, int param_9)
{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_24 = FUN_00a1d610(param_1,param_6);
  iVar1 = *(int *)(param_3 + 0x10);
  iVar4 = *(int *)(param_3 + 0x14);
  local_1c = FUN_00a1d560(iVar1,local_24,param_6);
  param_7 = param_7 & 0x2000;
  if ((param_7 != 0) && ((param_6 == 5 || (param_6 == 6)))) {
    local_1c = FUN_00a1d560(param_8,local_24,param_6);
  }
  if ((param_7 == 0) || ((param_6 != 5 && (param_6 != 6)))) {
    puVar2 = param_2;
    for (iVar3 = local_1c * iVar4; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  else {
    puVar2 = param_2;
    for (iVar3 = param_9 * local_1c; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  iVar3 = 0;
  local_34 = 0;
  if (0 < iVar4) {
    local_14 = 0;
    local_20 = param_7;
    local_18 = iVar4;
    do {
      local_38 = 0;
      local_30 = local_14;
      local_2c = iVar3;
      if (0 < iVar1) {
        local_38 = 0;
        local_28 = iVar3;
        do {
          ((uint (*)())FUN_00a24c90)(param_3,param_4,param_2,&local_30,&local_2c,(int)*param_1,&local_38,&local_34
                       ,iVar1,local_18);
          local_38 = local_38 + 1;
          iVar3 = local_28;
        } while (local_38 < iVar1);
      }
      iVar3 = iVar3 + local_1c;
      local_34 = local_34 + 1;
      local_14 = local_14 + param_5;
      param_7 = local_20;
      iVar4 = local_18;
    } while (local_34 < local_18);
  }
  if (param_7 != 0) {
    if ((param_6 == 5) || (param_6 == 6)) {
      puVar2 = (undefined1 *)
               ((uint (*)())FUN_00a1edc0)(param_2,param_8,param_9,local_24,(int)*param_1,param_6,local_1c);
    }
    else {
      puVar2 = (undefined1 *)
               ((uint (*)())FUN_00a1edc0)(param_2,iVar1,iVar4,local_24,(int)*param_1,param_6,local_1c);
    }
    if (puVar2 != (undefined1 *)0x0) {
      if ((param_6 == 5) || (param_6 == 6)) {
        puVar5 = puVar2;
        for (param_9 = param_9 * local_1c; param_9 != 0; param_9 = param_9 + -1) {
          *param_2 = *puVar5;
          puVar5 = puVar5 + 1;
          param_2 = param_2 + 1;
        }
      }
      else {
        puVar5 = puVar2;
        for (iVar4 = local_1c * iVar4; iVar4 != 0; iVar4 = iVar4 + -1) {
          *param_2 = *puVar5;
          puVar5 = puVar5 + 1;
          param_2 = param_2 + 1;
        }
      }
      FUN_0090cd4a(puVar2);
    }
  }
  return;
}



#pragma code_seg(".text$00A1F3B0")
void  FUN_00a1f3b0(int param_1, int param_2, int param_3, int param_4, undefined4 *param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int local_38;
  undefined4 *local_30;
  int local_24;
  
  if (0 < param_2) {
    local_30 = param_5;
    iVar7 = 0;
    do {
      iVar1 = iVar7 + 4;
      if (param_2 < iVar1) {
        local_38 = param_2 - iVar7;
        iVar3 = 4 - local_38;
      }
      else {
        iVar3 = 0;
        local_38 = 4;
      }
      iVar2 = 0;
      puVar8 = (undefined4 *)(iVar7 * param_3 + param_4);
      if (0 < param_1) {
        do {
          iVar7 = iVar2 + 4;
          if (param_1 < iVar7) {
            iVar2 = param_1 - iVar2;
            local_24 = 4 - iVar2;
          }
          else {
            iVar2 = 4;
            local_24 = 0;
          }
          iVar5 = 0;
          iVar4 = iVar2;
          puVar10 = puVar8;
          puVar9 = puVar8;
          puVar6 = local_30;
          if (0 < local_38) {
            do {
              for (; iVar4 != 0; iVar4 = iVar4 + -1) {
                *local_30 = *puVar10;
                puVar10 = puVar10 + 1;
                local_30 = local_30 + 1;
              }
              if (local_24 != 0) {
                puVar10 = puVar6 + iVar2;
                for (iVar4 = local_24; iVar4 != 0; iVar4 = iVar4 + -1) {
                  *puVar10 = 0;
                  puVar10 = puVar10 + 1;
                }
              }
              local_30 = puVar6 + 4;
              iVar5 = iVar5 + 1;
              iVar4 = iVar2;
              puVar10 = (undefined4 *)((int)puVar9 + param_3);
              puVar9 = (undefined4 *)((int)puVar9 + param_3);
              puVar6 = local_30;
            } while (iVar5 < local_38);
          }
          iVar2 = 0;
          if (0 < iVar3) {
            do {
              *local_30 = 0;
              local_30[1] = 0;
              local_30[2] = 0;
              local_30[3] = 0;
              local_30 = local_30 + 4;
              iVar2 = iVar2 + 1;
            } while (iVar2 < iVar3);
          }
          puVar8 = puVar8 + 4;
          iVar2 = iVar7;
        } while (iVar7 < param_1);
      }
      iVar7 = iVar1;
    } while (iVar1 < param_2);
  }
  return;
}



#pragma code_seg(".text$00A1F530")
void  FUN_00a1f530(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *local_14;
  
  if (0 < param_2) {
    iVar9 = 0;
    do {
      iVar1 = iVar9 + 4;
      if (param_4 < iVar1) {
        iVar4 = param_4 - iVar9;
        if (iVar4 < 5) {
          if (iVar4 < 0) {
            iVar4 = 0;
          }
        }
        else {
          iVar4 = 4;
        }
      }
      else {
        iVar4 = 4;
      }
      puVar7 = (undefined4 *)(param_5 * iVar9 + param_6);
      if (0 < param_1) {
        iVar6 = 0;
        do {
          iVar2 = iVar6 + 4;
          if (param_3 < iVar2) {
            iVar11 = param_3 - iVar6;
            if (iVar11 < 5) {
              if (iVar11 < 0) {
                iVar11 = 0;
              }
            }
            else {
              iVar11 = 4;
            }
            iVar5 = 4 - iVar11;
          }
          else {
            iVar11 = 4;
            iVar5 = 0;
          }
          iVar8 = 0;
          puVar10 = (undefined4 *)
                    (((iVar6 >> 2 & 1U) +
                      ((iVar6 >> 3) + (iVar9 >> 3) * ((param_1 >> 2) + 1 >> 1)) * 4 +
                     (iVar9 >> 2 & 1U) * 2) * 0x40 + param_7);
          local_14 = puVar7;
          do {
            iVar6 = iVar11;
            puVar13 = local_14;
            puVar14 = puVar10;
            if (iVar8 < iVar4) {
              for (; iVar6 != 0; iVar6 = iVar6 + -1) {
                *puVar14 = *puVar13;
                puVar13 = puVar13 + 1;
                puVar14 = puVar14 + 1;
              }
              if (iVar5 == 4) {
                *puVar10 = 0;
                puVar10[1] = 0;
                puVar10[2] = 0;
                puVar10[3] = 0;
              }
              else if (iVar5 == 0) goto LAB_00a1f6f3;
              uVar3 = CONCAT11(*(undefined1 *)puVar7,*(undefined1 *)puVar7);
              puVar13 = puVar10 + iVar11;
              for (iVar6 = iVar5; iVar6 != 0; iVar6 = iVar6 + -1) {
                *puVar13 = CONCAT22(uVar3,uVar3);
                puVar13 = puVar13 + 1;
              }
            }
            else if (iVar4 == 0) {
              *puVar10 = 0;
              puVar10[1] = 0;
              puVar10[2] = 0;
              puVar10[3] = 0;
            }
            else {
              uVar3 = CONCAT11(*(undefined1 *)puVar7,*(undefined1 *)puVar7);
              uVar12 = CONCAT22(uVar3,uVar3);
              *puVar10 = uVar12;
              puVar10[1] = uVar12;
              puVar10[2] = uVar12;
              puVar10[3] = uVar12;
            }
LAB_00a1f6f3:
            puVar10 = puVar10 + 4;
            iVar8 = iVar8 + 1;
            local_14 = (undefined4 *)((int)local_14 + param_5);
          } while (iVar8 < 4);
          puVar7 = puVar7 + 4;
          iVar6 = iVar2;
        } while (iVar2 < param_1);
      }
      iVar9 = iVar1;
    } while (iVar1 < param_2);
  }
  return;
}



#pragma code_seg(".text$00A1F770")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a1f770(float *param_1, float *param_2, float *param_3, float param_4, float param_5, float param_6)
{
  *param_1 = (float)_DAT_00bbd768 * param_6 +
             (float)_DAT_00bbd770 * param_5 + (float)_DAT_00bbd778 * param_4 + (float)_DAT_00bbd780;
  *param_2 = (float)_DAT_00bbd748 * param_6 +
             (float)_DAT_00bbd750 * param_5 + (float)_DAT_00bbd758 * param_4 + (float)_DAT_00bbd760;
  *param_3 = (float)_DAT_00bbd740 * param_4 + (float)_DAT_00bbd760 + (float)_DAT_00bbd738 * param_5
             + (float)_DAT_00bbd730 * param_6;
  return;
}



#pragma code_seg(".text$00A1F800")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a1f800(undefined1 *param_1, byte *param_2, byte *param_3, byte *param_4, byte *param_5)
{
  double dVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined1 local_94 [4];
  undefined1 local_90 [4];
  undefined1 local_8c [4];
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined1 local_70 [4];
  undefined1 local_6c [4];
  undefined1 local_68 [4];
  uint local_64;
  uint uStack_60;
  uint local_5c;
  double local_54;
  double local_4c;
  double local_44;
  double local_3c;
  double local_34;
  double local_2c;
  double local_24;
  double local_1c;
  double local_14;
  
  local_2c = (double)param_3[2];
  local_4c = (double)param_3[1];
  local_3c = (double)*param_3;
  local_34 = (double)param_4[2];
  local_1c = (double)param_4[1];
  local_24 = (double)*param_4;
  local_44 = (double)param_5[2];
  local_14 = (double)param_5[1];
  local_5c = (uint)*param_5;
  local_54 = (double)local_5c;
  ((uint (*)())FUN_00a1f770)(local_8c,local_90,local_94,(float)param_2[2],(float)param_2[1],(float)*param_2);
  ((uint (*)())FUN_00a1f770)(&local_80,&local_84,&local_88,(float)local_2c,(float)local_4c,(float)local_3c);
  ((uint (*)())FUN_00a1f770)(&local_74,&local_78,&local_7c,(float)local_34,(float)local_1c,(float)local_24);
  ((uint (*)())FUN_00a1f770)(local_68,local_6c,local_70,(float)local_44,(float)local_14,(float)local_54);
  fVar2 = (local_84 + local_78) * _DAT_00bbd7c4;
  fVar3 = (local_88 + local_7c) * _DAT_00bbd7c4;
  dVar1 = (double)(local_80 + _DAT_00bbd7c4);
  local_64 = SUB84(dVar1,0);
  uStack_60 = (uint)((ulonglong)dVar1 >> 0x20);
  uVar4 = uStack_60 >> 0x14 & 0x7ff;
  if (uVar4 < 0x3ff) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uStack_60 << 0xb | local_64 >> 0x15 | 0x80000000) >> (0x1eU - (char)uVar4 & 0x1f);
    if ((longlong)dVar1 < 0) {
      uVar4 = -uVar4;
    }
  }
  if ((int)uVar4 < 0) {
    uVar4 = 0;
  }
  else if (0xff < (int)uVar4) {
    uVar4 = 0xff;
  }
  *param_1 = (char)uVar4;
  dVar1 = (double)(_DAT_00bbd7c4 + fVar2);
  local_64 = SUB84(dVar1,0);
  uStack_60 = (uint)((ulonglong)dVar1 >> 0x20);
  uVar4 = uStack_60 >> 0x14 & 0x7ff;
  if (uVar4 < 0x3ff) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uStack_60 << 0xb | local_64 >> 0x15 | 0x80000000) >> (0x1eU - (char)uVar4 & 0x1f);
    if ((longlong)dVar1 < 0) {
      uVar4 = -uVar4;
    }
  }
  if ((int)uVar4 < 0) {
    uVar4 = 0;
  }
  else if (0xff < (int)uVar4) {
    uVar4 = 0xff;
  }
  param_1[1] = (char)uVar4;
  dVar1 = (double)(_DAT_00bbd7c4 + local_74);
  local_64 = SUB84(dVar1,0);
  uStack_60 = (uint)((ulonglong)dVar1 >> 0x20);
  uVar4 = uStack_60 >> 0x14 & 0x7ff;
  if (uVar4 < 0x3ff) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uStack_60 << 0xb | local_64 >> 0x15 | 0x80000000) >> (0x1eU - (char)uVar4 & 0x1f);
    if ((longlong)dVar1 < 0) {
      uVar4 = -uVar4;
    }
  }
  if ((int)uVar4 < 0) {
    uVar4 = 0;
  }
  else if (0xff < (int)uVar4) {
    uVar4 = 0xff;
  }
  param_1[2] = (char)uVar4;
  dVar1 = (double)(_DAT_00bbd7c4 + fVar3);
  local_64 = SUB84(dVar1,0);
  uStack_60 = (uint)((ulonglong)dVar1 >> 0x20);
  uVar4 = uStack_60 >> 0x14 & 0x7ff;
  if (uVar4 < 0x3ff) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uStack_60 << 0xb | local_64 >> 0x15 | 0x80000000) >> (0x1eU - (char)uVar4 & 0x1f);
    if ((longlong)dVar1 < 0) {
      uVar4 = -uVar4;
    }
  }
  if ((int)uVar4 < 0) {
    uVar4 = 0;
  }
  else if (0xff < (int)uVar4) {
    uVar4 = 0xff;
  }
  param_1[3] = (char)uVar4;
  return;
}



#pragma code_seg(".text$00A1FB60")
int  FUN_00a1fb60(int param_1, int param_2, int param_3, int param_4)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x14);
  iVar3 = (uVar1 + 1 & 0xfffffffe) * 2;
  iVar7 = 0;
  if (0 < iVar2) {
    iVar12 = 0;
    iVar4 = 0;
    do {
      iVar11 = param_4 + iVar12;
      iVar9 = param_3 + iVar4;
      iVar10 = 0;
      iVar5 = iVar9;
      if (0 < (int)uVar1) {
        while( true ) {
          iVar8 = iVar9;
          if (iVar10 < (int)(uVar1 - 1)) {
            iVar8 = iVar9 + 4;
          }
          iVar6 = iVar8;
          if (iVar10 < (int)(uVar1 - 2)) {
            iVar6 = iVar9 + 8;
          }
          ((uint (*)())FUN_00a1f800)(iVar11,iVar5,iVar9,iVar8,iVar6);
          if (((uVar1 & 1) == 0) || (iVar10 != uVar1 - 1)) {
            iVar9 = iVar9 + 8;
          }
          else {
            iVar9 = iVar9 + 4;
          }
          iVar11 = iVar11 + 4;
          iVar10 = iVar10 + 2;
          if ((int)uVar1 <= iVar10) break;
          iVar5 = iVar9;
          if (iVar10 != 0) {
            iVar5 = iVar9 + -4;
          }
        }
      }
      iVar12 = iVar12 + iVar3;
      iVar7 = iVar7 + 1;
      iVar4 = iVar4 + param_2;
    } while (iVar7 < iVar2);
  }
  return iVar3 * iVar2;
}



#pragma code_seg(".text$00A1FCA0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a1fca0(int *param_1, uint *param_2)
{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_18;
  uint uStack_14;
  
  dVar4 = (double)*param_1;
  dVar3 = (double)param_1[1];
  dVar2 = (double)param_1[2];
  dVar1 = dVar2 * _DAT_00bbd7f0 + dVar3 * _DAT_00bbd7f8 + dVar4 * _DAT_00bbd800;
  local_18 = SUB84(dVar1,0);
  uStack_14 = (uint)((ulonglong)dVar1 >> 0x20);
  uVar5 = uStack_14 >> 0x14 & 0x7ff;
  if (uVar5 < 0x3ff) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uStack_14 << 0xb | local_18 >> 0x15 | 0x80000000) >> (0x1eU - (char)uVar5 & 0x1f);
    if ((longlong)dVar1 < 0) {
      uVar5 = -uVar5;
    }
  }
  dVar1 = _DAT_00bbd7e0 * dVar3 + _DAT_00bbd7e8 * dVar4 + dVar2 * _DAT_00bbd7d8;
  local_18 = SUB84(dVar1,0);
  uStack_14 = (uint)((ulonglong)dVar1 >> 0x20);
  uVar6 = uStack_14 >> 0x14 & 0x7ff;
  if (uVar6 < 0x3ff) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uStack_14 << 0xb | local_18 >> 0x15 | 0x80000000) >> (0x1eU - (char)uVar6 & 0x1f);
    if ((longlong)dVar1 < 0) {
      uVar6 = -uVar6;
    }
  }
  dVar1 = _DAT_00bbd7c8 * dVar2 + _DAT_00bbd7d0 * dVar3 + _DAT_00bbd7d8 * dVar4;
  local_18 = SUB84(dVar1,0);
  uStack_14 = (uint)((ulonglong)dVar1 >> 0x20);
  uVar7 = uStack_14 >> 0x14 & 0x7ff;
  if (uVar7 < 0x3ff) {
    uVar7 = 0;
  }
  else {
    uVar7 = (uStack_14 << 0xb | local_18 >> 0x15 | 0x80000000) >> (0x1eU - (char)uVar7 & 0x1f);
    if ((longlong)dVar1 < 0) {
      uVar7 = -uVar7;
    }
  }
  *param_2 = uVar5;
  param_2[1] = uVar6 + 0x80;
  param_2[2] = uVar7 + 0x80;
  return;
}



#pragma code_seg(".text$00A1FDF0")
int  FUN_00a1fdf0(int param_1, uint param_2)
{
  if (param_1 < 0) {
    param_1 = -(param_2 *
               ((((int)(param_2 + (0x7fffffff < param_2)) >> 1) - param_1) / (int)param_2));
  }
  else if (0 < param_1) {
    return ((param_1 + ((int)(param_2 + (0x7fffffff < param_2)) >> 1)) / (int)param_2) * param_2;
  }
  return param_1;
}



#pragma code_seg(".text$00A1FE40")
undefined1 *  FUN_00a1fe40(undefined1 *param_1, byte *param_2, byte *param_3, byte *param_4, byte *param_5, undefined4 param_6, int param_7)
{
  undefined1 uVar1;
  int iVar2;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40 [3];
  undefined4 local_34 [3];
  undefined4 local_28 [3];
  undefined4 local_1c [3];
  
  local_4c = (uint)param_2[2];
  local_48 = (uint)param_2[1];
  local_44 = (uint)*param_2;
  ((uint (*)())FUN_00a1fca0)(&local_4c,local_40);
  local_4c = (uint)param_3[2];
  local_48 = (uint)param_3[1];
  local_44 = (uint)*param_3;
  ((uint (*)())FUN_00a1fca0)(&local_4c,local_34);
  local_4c = (uint)param_4[2];
  local_48 = (uint)param_4[1];
  local_44 = (uint)*param_4;
  ((uint (*)())FUN_00a1fca0)(&local_4c,local_28);
  local_4c = (uint)param_5[2];
  local_48 = (uint)param_5[1];
  local_44 = (uint)*param_5;
  ((uint (*)())FUN_00a1fca0)(&local_4c,local_1c);
  iVar2 = ((uint (*)())FUN_00a1fdf0)(local_40[0],param_6);
  if (iVar2 < 0x100) {
    iVar2 = ((uint (*)())FUN_00a1fdf0)(local_40[0],param_6);
    if (-1 < iVar2) goto LAB_00a1ff0a;
    uVar1 = 0;
  }
  else {
LAB_00a1ff0a:
    iVar2 = ((uint (*)())FUN_00a1fdf0)(local_40[0],param_6);
    if (iVar2 < 0x100) {
      uVar1 = ((uint (*)())FUN_00a1fdf0)(local_40[0],param_6);
    }
    else {
      uVar1 = 0xff;
    }
  }
  *param_1 = uVar1;
  iVar2 = ((uint (*)())FUN_00a1fdf0)(local_34[0],param_6);
  if (iVar2 < 0x100) {
    iVar2 = ((uint (*)())FUN_00a1fdf0)(local_34[0],param_6);
    if (-1 < iVar2) goto LAB_00a1ff5d;
    uVar1 = 0;
  }
  else {
LAB_00a1ff5d:
    iVar2 = ((uint (*)())FUN_00a1fdf0)(local_34[0],param_6);
    if (iVar2 < 0x100) {
      uVar1 = ((uint (*)())FUN_00a1fdf0)(local_34[0],param_6);
    }
    else {
      uVar1 = 0xff;
    }
  }
  param_1[1] = uVar1;
  iVar2 = ((uint (*)())FUN_00a1fdf0)(local_28[0],param_6);
  if (iVar2 < 0x100) {
    iVar2 = ((uint (*)())FUN_00a1fdf0)(local_28[0],param_6);
    if (-1 < iVar2) goto LAB_00a1ffb1;
    uVar1 = 0;
  }
  else {
LAB_00a1ffb1:
    iVar2 = ((uint (*)())FUN_00a1fdf0)(local_28[0],param_6);
    if (iVar2 < 0x100) {
      uVar1 = ((uint (*)())FUN_00a1fdf0)(local_28[0],param_6);
    }
    else {
      uVar1 = 0xff;
    }
  }
  param_1[param_7] = uVar1;
  iVar2 = ((uint (*)())FUN_00a1fdf0)(local_1c[0],param_6);
  if (iVar2 < 0x100) {
    iVar2 = ((uint (*)())FUN_00a1fdf0)(local_1c[0],param_6);
    if (iVar2 < 0) {
      uVar1 = 0;
      goto LAB_00a20046;
    }
  }
  iVar2 = ((uint (*)())FUN_00a1fdf0)(local_1c[0],param_6);
  if (iVar2 < 0x100) {
    uVar1 = ((uint (*)())FUN_00a1fdf0)(local_1c[0],param_6);
  }
  else {
    uVar1 = 0xff;
  }
LAB_00a20046:
  param_1[param_7 + 1] = uVar1;
  return param_1 + 2;
}



#pragma code_seg(".text$00A20060")
undefined1 *  FUN_00a20060(undefined1 *param_1, byte *param_2, byte *param_3, byte *param_4, byte *param_5, undefined4 param_6)
{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  int local_3c;
  int local_34;
  int local_30;
  int local_28;
  int local_24;
  int local_1c;
  int local_18;
  
  local_4c = (uint)param_2[2];
  local_48 = (uint)param_2[1];
  local_44 = (uint)*param_2;
  ((uint (*)())FUN_00a1fca0)(&local_4c,&local_40);
  local_4c = (uint)param_3[2];
  local_48 = (uint)param_3[1];
  local_44 = (uint)*param_3;
  ((uint (*)())FUN_00a1fca0)(&local_4c,&local_34);
  local_4c = (uint)param_4[2];
  local_48 = (uint)param_4[1];
  local_44 = (uint)*param_4;
  ((uint (*)())FUN_00a1fca0)(&local_4c,&local_28);
  local_4c = (uint)param_5[2];
  local_48 = (uint)param_5[1];
  local_44 = (uint)*param_5;
  ((uint (*)())FUN_00a1fca0)(&local_4c,&local_1c);
  iVar4 = (int)(local_40 + 0x32 + ((uint)(local_40 + 0x32 >> 5) >> 0x1a)) >> 6;
  iVar2 = (int)(local_34 + 0x32 + ((uint)(local_34 + 0x32 >> 5) >> 0x1a)) >> 6;
  iVar6 = (int)(local_28 + 0x32 + ((uint)(local_28 + 0x32 >> 5) >> 0x1a)) >> 6;
  iVar5 = iVar4 + iVar2 + iVar6;
  iVar7 = (int)(local_1c + 0x32 + ((uint)(local_1c + 0x32 >> 5) >> 0x1a)) >> 6;
  iVar3 = iVar5 + iVar7;
  if (iVar3 == 0) {
    iVar3 = iVar5 + 1 + iVar7;
  }
  iVar3 = (local_3c * iVar4 + local_30 * iVar2 + local_24 * iVar6 + local_18 * iVar7) / iVar3;
  iVar2 = ((uint (*)())FUN_00a1fdf0)(iVar3,param_6);
  if (iVar2 < 0x100) {
    iVar2 = ((uint (*)())FUN_00a1fdf0)(iVar3,param_6);
    if (iVar2 < 0) {
      uVar1 = 0;
      goto LAB_00a201df;
    }
  }
  iVar2 = ((uint (*)())FUN_00a1fdf0)(iVar3,param_6);
  if (iVar2 < 0x100) {
    uVar1 = ((uint (*)())FUN_00a1fdf0)(iVar3,param_6);
  }
  else {
    uVar1 = 0xff;
  }
LAB_00a201df:
  *param_1 = uVar1;
  return param_1 + 1;
}



#pragma code_seg(".text$00A201F0")
undefined1 *  FUN_00a201f0(undefined1 *param_1, byte *param_2, byte *param_3, byte *param_4, byte *param_5, undefined4 param_6)
{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_4c;
  uint local_48;
  uint local_44;
  int local_40 [2];
  int local_38;
  int local_34 [2];
  int local_2c;
  int local_28 [2];
  int local_20;
  int local_1c [2];
  int local_14;
  
  local_4c = (uint)param_2[2];
  local_48 = (uint)param_2[1];
  local_44 = (uint)*param_2;
  ((uint (*)())FUN_00a1fca0)(&local_4c,local_40);
  local_4c = (uint)param_3[2];
  local_48 = (uint)param_3[1];
  local_44 = (uint)*param_3;
  ((uint (*)())FUN_00a1fca0)(&local_4c,local_34);
  local_4c = (uint)param_4[2];
  local_48 = (uint)param_4[1];
  local_44 = (uint)*param_4;
  ((uint (*)())FUN_00a1fca0)(&local_4c,local_28);
  local_4c = (uint)param_5[2];
  local_48 = (uint)param_5[1];
  local_44 = (uint)*param_5;
  ((uint (*)())FUN_00a1fca0)(&local_4c,local_1c);
  iVar4 = (int)(local_40[0] + 0x32 + ((uint)(local_40[0] + 0x32 >> 5) >> 0x1a)) >> 6;
  iVar2 = (int)(local_34[0] + 0x32 + ((uint)(local_34[0] + 0x32 >> 5) >> 0x1a)) >> 6;
  iVar6 = (int)(local_28[0] + 0x32 + ((uint)(local_28[0] + 0x32 >> 5) >> 0x1a)) >> 6;
  iVar5 = iVar4 + iVar2 + iVar6;
  iVar7 = (int)(local_1c[0] + 0x32 + ((uint)(local_1c[0] + 0x32 >> 5) >> 0x1a)) >> 6;
  iVar3 = iVar5 + iVar7;
  if (iVar3 == 0) {
    iVar3 = iVar5 + 1 + iVar7;
  }
  iVar3 = (local_38 * iVar4 + local_2c * iVar2 + local_20 * iVar6 + local_14 * iVar7) / iVar3;
  iVar2 = ((uint (*)())FUN_00a1fdf0)(iVar3,param_6);
  if (iVar2 < 0x100) {
    iVar2 = ((uint (*)())FUN_00a1fdf0)(iVar3,param_6);
    if (iVar2 < 0) {
      uVar1 = 0;
      goto LAB_00a2036f;
    }
  }
  iVar2 = ((uint (*)())FUN_00a1fdf0)(iVar3,param_6);
  if (iVar2 < 0x100) {
    uVar1 = ((uint (*)())FUN_00a1fdf0)(iVar3,param_6);
  }
  else {
    uVar1 = 0xff;
  }
LAB_00a2036f:
  *param_1 = uVar1;
  return param_1 + 1;
}



#pragma code_seg(".text$00A20380")
void  FUN_00a20380(undefined1 *param_1, uint param_2, uint param_3, undefined4 param_4, undefined4 param_5)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  
  puVar1 = (undefined1 *)((uint (*)())FUN_00a1edc0)(param_1,param_2,param_3,8,param_4,param_5,param_2);
  if (puVar1 != (undefined1 *)0x0) {
    iVar5 = param_3 * param_2;
    puVar10 = param_1 + iVar5;
    iVar9 = (int)(param_2 + (0x7fffffff < param_2)) >> 1;
    iVar6 = (int)(param_3 + (0x7fffffff < param_3)) >> 1;
    puVar2 = (undefined1 *)((uint (*)())FUN_00a1edc0)(puVar10,iVar9,iVar6,8,param_4,param_5,iVar9);
    if (puVar2 == (undefined1 *)0x0) {
      FUN_0090cd4a(puVar1);
      return;
    }
    iVar4 = (int)(((uint)(iVar5 >> 1) >> 0x1e) + iVar5) >> 2;
    puVar11 = puVar10 + iVar4;
    puVar3 = (undefined1 *)((uint (*)())FUN_00a1edc0)(puVar11,iVar9,iVar6,8,param_4,param_5,iVar9);
    puVar8 = puVar1;
    if (puVar3 == (undefined1 *)0x0) {
      FUN_0090cd4a(puVar1);
      FUN_0090cd4a(puVar2);
      return;
    }
    for (; iVar6 = iVar4, puVar7 = puVar2, iVar5 != 0; iVar5 = iVar5 + -1) {
      *param_1 = *puVar8;
      puVar8 = puVar8 + 1;
      param_1 = param_1 + 1;
    }
    for (; puVar8 = puVar3, iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    }
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar11 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar11 = puVar11 + 1;
    }
    FUN_0090cd4a(puVar1);
    FUN_0090cd4a(puVar2);
    FUN_0090cd4a(puVar3);
  }
  return;
}



#pragma code_seg(".text$00A204C0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint  FUN_00a204c0(int param_1, int param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, uint param_8, int param_9, undefined4 param_10, undefined4 param_11, int param_12, int param_13)
{
  int iVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint local_3c;
  uint uStack_38;
  int local_18;
  uint local_14;
  
  iVar2 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 0x14);
  dVar4 = (double)*(int *)(param_1 + 0x14) * (double)*(int *)(param_1 + 0x10) * _DAT_00bbd810 *
          _DAT_00bbd808;
  local_3c = SUB84(dVar4,0);
  uStack_38 = (uint)((ulonglong)dVar4 >> 0x20);
  uVar5 = uStack_38 >> 0x14 & 0x7ff;
  if (uVar5 < 0x3ff) {
    local_14 = 0;
  }
  else {
    local_14 = (uStack_38 << 0xb | local_3c >> 0x15 | 0x80000000) >> (0x1eU - (char)uVar5 & 0x1f);
    if ((longlong)dVar4 < 0) {
      local_14 = -local_14;
    }
  }
  if ((param_9 == 5) && ((param_8 & 0x2000) != 0)) {
    dVar4 = _DAT_00bbd808 * (double)param_13 * (double)param_12 * _DAT_00bbd810;
    local_3c = SUB84(dVar4,0);
    uStack_38 = (uint)((ulonglong)dVar4 >> 0x20);
    uVar5 = uStack_38 >> 0x14 & 0x7ff;
    if (uVar5 < 0x3ff) {
      local_14 = 0;
    }
    else {
      local_14 = (uStack_38 << 0xb | local_3c >> 0x15 | 0x80000000) >> (0x1eU - (char)uVar5 & 0x1f);
      if ((longlong)dVar4 < 0) {
        local_14 = -local_14;
      }
    }
  }
  iVar6 = 0;
  iVar1 = iVar3 + -1;
  local_18 = param_4;
  if (0 < iVar1) {
    iVar7 = 0;
    do {
      iVar9 = param_3 + iVar7;
      iVar10 = param_2 + iVar9;
      iVar8 = 0;
      if (0 < iVar2) {
        do {
          local_18 = ((uint (*)())FUN_00a1fe40)(local_18,iVar9,iVar9 + 4,iVar10,iVar10 + 4,param_5,iVar2);
          iVar9 = iVar9 + 8;
          iVar10 = iVar10 + 8;
          iVar8 = iVar8 + 2;
        } while (iVar8 < iVar2);
      }
      iVar9 = iVar2;
      if ((param_9 == 5) && ((param_8 & 0x2000) != 0)) {
        iVar9 = param_12;
      }
      local_18 = local_18 + iVar9;
      iVar7 = iVar7 + param_2 * 2;
      iVar6 = iVar6 + 2;
    } while (iVar6 < iVar1);
  }
  iVar6 = 0;
  if (0 < iVar1) {
    iVar7 = 0;
    do {
      iVar10 = param_3 + iVar7;
      iVar9 = param_2 + iVar10;
      iVar8 = 0;
      if (0 < iVar2) {
        do {
          local_18 = ((uint (*)())FUN_00a20060)(local_18,iVar10,iVar10 + 4,iVar9,iVar9 + 4,param_6);
          iVar10 = iVar10 + 8;
          iVar9 = iVar9 + 8;
          iVar8 = iVar8 + 2;
        } while (iVar8 < iVar2);
      }
      iVar7 = iVar7 + param_2 * 2;
      iVar6 = iVar6 + 2;
    } while (iVar6 < iVar1);
  }
  iVar6 = 0;
  if (0 < iVar1) {
    iVar7 = 0;
    do {
      iVar10 = param_3 + iVar7;
      iVar9 = param_2 + iVar10;
      iVar8 = 0;
      if (0 < iVar2) {
        do {
          local_18 = ((uint (*)())FUN_00a201f0)(local_18,iVar10,iVar10 + 4,iVar9,iVar9 + 4,param_7);
          iVar10 = iVar10 + 8;
          iVar9 = iVar9 + 8;
          iVar8 = iVar8 + 2;
        } while (iVar8 < iVar2);
      }
      iVar7 = iVar7 + param_2 * 2;
      iVar6 = iVar6 + 2;
    } while (iVar6 < iVar1);
  }
  if ((param_8 & 0x2000) != 0) {
    if (param_9 == 5) {
      ((uint (*)())FUN_00a20380)(param_4,param_12,param_13,param_10,5,param_11);
    }
    else {
      ((uint (*)())FUN_00a20380)(param_4,iVar2,iVar3,param_10,param_9,param_11);
    }
  }
  return local_14;
}



#pragma code_seg(".text$00A20820")
uint  FUN_00a20820(int param_1, undefined4 param_2, undefined4 param_3, undefined1 *param_4, int param_5, int param_6)
{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  
  uVar5 = 0;
  local_20 = 0;
  local_14 = *(int *)(param_1 + 0x10) + 7U & 0xfffffff8;
  local_18 = *(int *)(param_1 + 0x14) + 7U & 0xfffffff8;
  if (param_5 == 5) {
    iVar6 = local_14 * 4 * local_18;
  }
  else {
    iVar6 = (*(int *)(param_1 + 0x14) + 3U & 0xfffffffc) *
            (*(int *)(param_1 + 0x10) + 3U & 0xfffffffc) * 4;
  }
  local_1c = iVar6 + 8;
  puVar2 = (undefined1 *)FUN_0090cd3d(local_1c);
  iVar3 = local_1c;
  puVar7 = puVar2;
  if (puVar2 != (undefined1 *)0x0) {
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    iVar3 = *(int *)(param_1 + 0x438);
    if ((iVar3 < 2) || (iVar3 == 3)) {
      if (iVar3 == 3) {
        local_20 = 0x200;
      }
      else if (iVar3 == 1) {
        local_20 = 2;
      }
      else {
        local_20 = 0;
      }
    }
    else {
      local_20 = 0x100;
    }
    if (param_5 == 5) {
      if (iVar3 < 1) {
        local_20 = 8;
      }
      else {
        local_20 = 10;
      }
      ((uint (*)())FUN_00a1f530)(local_14,local_18,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14)
                   ,param_2,param_3,puVar2);
    }
    else {
      ((uint (*)())FUN_00a1f3b0)(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),param_2,param_3,
                   puVar2);
    }
    if (*(int *)(param_1 + 0x42c) == 3) {
      iVar6 = FUN_00a63ee0(param_4,puVar2,iVar6,&local_20);
    }
    else {
      iVar6 = FUN_00a5b5e0(param_4,puVar2,iVar6,&local_20);
    }
    uVar5 = iVar6 + 0xfU & 0xfffffff0;
    iVar6 = *(int *)(param_1 + 0x10) * 2 * *(int *)(param_1 + 0x14);
    param_4[2] = (char)((uint)iVar6 >> 0x10);
    param_4[3] = (char)((uint)iVar6 >> 8);
    param_4[4] = (char)iVar6;
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    param_4[6] = (char)((uint)uVar1 >> 8);
    param_4[7] = (char)uVar1;
    FUN_0090cd4a(puVar2);
    if (param_6 != 0) {
      uVar5 = uVar5 - 8;
      puVar7 = param_4 + 8;
      puVar2 = param_4;
      for (uVar4 = uVar5; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar2 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar2 = puVar2 + 1;
      }
      *(undefined4 *)(param_4 + uVar5) = 0;
      *(undefined4 *)((int)(param_4 + uVar5) + 4) = 0;
    }
  }
  return uVar5;
}



#pragma code_seg(".text$00A20A20")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a20a20(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  double dVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  uVar4 = 0;
  uVar3 = 0;
  if (0 < *(int *)(param_1 + 0x438)) {
    uVar4 = 1;
    uVar3 = 1;
    if (4 < *(int *)(param_1 + 0x438)) {
      uVar3 = 0;
    }
  }
  dVar1 = (double)((float)(100 - *(int *)(param_1 + 0x430)) * _DAT_00bbd818 + _DAT_00bbd81c);
  local_20 = SUB84(dVar1,0);
  uStack_1c = (uint)((ulonglong)dVar1 >> 0x20);
  uVar2 = uStack_1c >> 0x14 & 0x7ff;
  if (uVar2 < 0x3ff) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uStack_1c << 0xb | local_20 >> 0x15 | 0x80000000) >> (0x1eU - (char)uVar2 & 0x1f);
    if ((longlong)dVar1 < 0) {
      uVar2 = -uVar2;
    }
  }
  if (((int)uVar2 < 0x12) && ((int)uVar2 < 1)) {
    uVar2 = 1;
  }
  else if (0x11 < (int)uVar2) {
    uVar2 = 0x11;
  }
  FUN_00a3e2d0(param_3,param_4,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
               param_2,uVar4,uVar2,uVar3);
  return;
}



#pragma code_seg(".text$00A20AF0")
int  FUN_00a20af0(uint param_1)
{
  int iVar1;
  
  iVar1 = 0;
  if ((param_1 & 0xffff0000) != 0) {
    iVar1 = 0x10;
    param_1 = param_1 & 0xffff0000;
  }
  if ((param_1 & 0xff00ff00) != 0) {
    iVar1 = iVar1 + 8;
    param_1 = param_1 & 0xff00ff00;
  }
  if ((param_1 & 0xf0f0f0f0) != 0) {
    iVar1 = iVar1 + 4;
    param_1 = param_1 & 0xf0f0f0f0;
  }
  if ((param_1 & 0xcccccccc) != 0) {
    iVar1 = iVar1 + 2;
    param_1 = param_1 & 0xcccccccc;
  }
  if ((param_1 & 0xaaaaaaaa) != 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}



#pragma code_seg(".text$00A218A0")
void  FUN_00a218a0(int *param_1, int param_2, int param_3, undefined4 *param_4, uint *param_5, int param_6, int param_7)
{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  bool bVar10;
  int local_2c;
  uint local_28;
  int local_20;
  
  bVar10 = false;
  uVar6 = 0;
  puVar4 = (undefined1 *)0x0;
  if ((0 < param_2) && (param_6 == 0)) {
    local_2c = param_2;
    iVar9 = param_2;
    switch(param_7) {
    case 1:
      iVar9 = param_2 * 2;
      local_2c = 0x23;
      break;
    case 2:
      if ((param_1[0x10a] & 0x400000U) == 0) {
        local_2c = FUN_00a2bb20(param_1[0x10e],param_1[0x10f],param_1[0x110],param_1[0x111]);
      }
      else {
        local_2c = FUN_00a2bb90(param_1[0x10e],param_1[0x10f],param_1[0x110],param_1[0x111]);
      }
      if ((local_2c == 0x29) || (local_2c == 0x2d)) {
        iVar9 = param_2 * 2;
      }
      else if ((local_2c == 0x22) || (local_2c == 0x24)) {
        iVar9 = param_2 * 3;
      }
      else {
        iVar9 = param_2 * 4;
      }
      break;
    case 3:
      iVar9 = param_2 * 3;
      local_2c = 0x22;
      break;
    case 4:
      local_2c = 0x27;
      iVar9 = FUN_00a2ba90(param_3,param_2,param_1[0x10a] & 1);
      if (iVar9 == 0) {
        iVar9 = param_2 * 2;
      }
      else {
        iVar9 = 0;
      }
      break;
    case 5:
      if ((param_1[0x10a] & 0x400000U) == 0) {
        local_2c = FUN_00a2bc40(param_1[0x10e],param_1[0x10f],param_1[0x110],param_1[0x111]);
      }
      else {
        local_2c = FUN_00a2bc90(param_1[0x10e],param_1[0x10f],param_1[0x110],param_1[0x111]);
      }
      if (local_2c == 0x33) {
        iVar9 = (param_2 * 2 + 0x1fU & 0xffffffe0) + param_2 * 2;
      }
      else {
        iVar9 = param_2 * 2;
      }
      break;
    case 6:
      local_2c = FUN_00a2bcf0(param_1[0x10e],param_1[0x10f],param_1[0x110],param_1[0x111]);
      if (4 < param_1[7]) {
        bVar10 = (param_1[0x10a] & 0x4000U) == 0;
        iVar9 = FUN_00a2baf0(param_2);
      }
      if (local_2c == 0x20) {
        iVar9 = iVar9 * 2;
      }
      else {
        iVar9 = iVar9 * 4;
      }
      break;
    case 7:
      local_2c = FUN_00a2bd30(param_1[0x10e],param_1[0x10f],param_1[0x110],param_1[0x111]);
      if (local_2c == 0x39) {
        iVar9 = param_2 * 2;
      }
      else {
        iVar9 = param_2 * 4;
      }
      break;
    case 8:
      local_2c = FUN_00a2df80(param_1[0x10e],param_1[0x10f],param_1[0x110],param_1[0x111]);
      if ((local_2c == 0x29) || (local_2c == 0x2d)) {
        iVar9 = param_2 * 2;
      }
      else {
        iVar9 = param_2 * 4;
      }
      break;
    case 9:
      iVar9 = param_2 * 2;
      local_2c = 0x20;
    }
    uVar6 = 0;
    if (iVar9 != 0) {
      uVar6 = iVar9 + 0x1fU & 0xfffffff0;
      puVar4 = (undefined1 *)FUN_0090cd3d(uVar6);
      if (puVar4 != (undefined1 *)0x0) {
        local_28 = 0;
        local_20 = 0;
        if (param_7 == 1) {
          local_20 = 0xf0;
        }
        if (((*param_1 == 0x2e54494d) || (*param_1 == 0x53485050)) && (param_1[1] == 0x2c8c)) {
          local_28 = param_1[0xa9c];
          local_20 = param_1[0xa9d];
        }
        uVar5 = uVar6;
        puVar8 = puVar4;
        if ((bVar10) || (local_2c == 0x33)) {
          local_28 = local_28 | 0x2000;
        }
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
        FUN_00a2dde0(puVar4,local_2c,1,param_7);
        FUN_00a2dde0(puVar4 + 4,param_2,2,param_7);
        FUN_00a2dde0(puVar4 + 6,1,2,param_7);
        FUN_00a2dde0(puVar4 + 8,param_2,2,param_7);
        FUN_00a2dde0(puVar4 + 10,0,2,param_7);
        FUN_00a2dde0(puVar4 + 0xc,local_28,2,param_7);
        FUN_00a2dde0(puVar4 + 0xe,local_20,2,param_7);
        iVar9 = param_3;
        for (uVar5 = 0; (int)uVar5 < param_2; uVar5 = uVar5 + 1) {
          uVar7 = uVar5;
          if (((bVar10) && (7 < (uVar5 & 0x1f))) && ((uVar5 & 0x1f) < 0x18)) {
            uVar7 = uVar5 ^ 0x18;
          }
          switch(param_7) {
          case 1:
            uVar2 = FUN_00a2b3c0(iVar9);
            *(undefined2 *)(puVar4 + uVar7 * 2 + 0x10) = uVar2;
            break;
          case 2:
          case 5:
          case 6:
          case 7:
          case 8:
          case 9:
            switch(local_2c) {
            case 0x20:
              uVar2 = FUN_00a2b670(iVar9);
              *(undefined2 *)(puVar4 + uVar7 * 2 + 0x10) = uVar2;
              break;
            case 0x21:
              puVar4[uVar7 * 4 + 0x10] = *(undefined1 *)(param_3 + 2 + uVar5 * 4);
              puVar4[uVar7 * 4 + 0x11] = *(undefined1 *)(param_3 + 1 + uVar5 * 4);
              puVar4[uVar7 * 4 + 0x12] = *(undefined1 *)(param_3 + uVar5 * 4);
              puVar4[uVar7 * 4 + 0x13] = *(undefined1 *)(param_3 + 3 + uVar5 * 4);
              break;
            case 0x22:
              iVar1 = uVar7 * 3;
              puVar4[iVar1 + 0x10] = (char)((int)(uint)*(byte *)(param_3 + 2 + uVar5 * 4) >> 2);
              puVar4[iVar1 + 0x11] = (char)((int)(uint)*(byte *)(param_3 + 1 + uVar5 * 4) >> 2);
              puVar4[iVar1 + 0x12] = (char)((int)(uint)*(byte *)(param_3 + uVar5 * 4) >> 2);
              break;
            case 0x24:
              iVar1 = uVar7 * 3;
              puVar4[iVar1 + 0x10] = *(undefined1 *)(param_3 + 2 + uVar5 * 4);
              puVar4[iVar1 + 0x11] = *(undefined1 *)(param_3 + 1 + uVar5 * 4);
              puVar4[iVar1 + 0x12] = *(undefined1 *)(param_3 + uVar5 * 4);
              break;
            case 0x29:
              uVar2 = FUN_00a2b340(iVar9);
              *(undefined2 *)(puVar4 + uVar7 * 2 + 0x10) = uVar2;
              break;
            case 0x2a:
              puVar4[uVar7 * 4 + 0x10] = *(undefined1 *)(param_3 + uVar5 * 4);
              puVar4[uVar7 * 4 + 0x11] = *(undefined1 *)(param_3 + 1 + uVar5 * 4);
              puVar4[uVar7 * 4 + 0x12] = *(undefined1 *)(param_3 + 2 + uVar5 * 4);
              puVar4[uVar7 * 4 + 0x13] = *(undefined1 *)(param_3 + 3 + uVar5 * 4);
              break;
            case 0x2c:
              uVar2 = FUN_00a2b340(iVar9);
              *(undefined2 *)(puVar4 + uVar7 * 4 + 0x10) = uVar2;
              puVar4[uVar7 * 4 + 0x12] = 0;
              puVar4[uVar7 * 4 + 0x13] = *(undefined1 *)(param_3 + 3 + uVar5 * 4);
              break;
            case 0x2d:
              uVar2 = FUN_00a2b300(iVar9);
              *(undefined2 *)(puVar4 + uVar7 * 2 + 0x10) = uVar2;
              break;
            case 0x2e:
              uVar2 = FUN_00a2b300(iVar9);
              *(undefined2 *)(puVar4 + uVar7 * 4 + 0x10) = uVar2;
              puVar4[uVar7 * 4 + 0x12] = 0;
              puVar4[uVar7 * 4 + 0x13] = *(undefined1 *)(param_3 + 3 + uVar5 * 4);
              break;
            case 0x30:
              uVar3 = FUN_00a2b410(iVar9);
              puVar4[uVar7 * 2 + 0x10] = (char)((uVar3 & 0xffff) >> 8);
              puVar4[uVar7 * 2 + 0x11] = (char)(uVar3 & 0xffff);
              break;
            case 0x31:
              uVar3 = FUN_00a2b340(iVar9);
              puVar4[uVar7 * 2 + 0x10] = (char)((uVar3 & 0xffff) >> 8);
              puVar4[uVar7 * 2 + 0x11] = (char)(uVar3 & 0xffff);
              break;
            case 0x32:
              uVar3 = FUN_00a2b910(iVar9);
              puVar4[uVar7 * 2 + 0x10] = (char)((uVar3 & 0xffff) >> 8);
              puVar4[uVar7 * 2 + 0x11] = (char)(uVar3 & 0xffff);
              break;
            case 0x33:
              puVar4[uVar7 * 2 + 0x10] = *(undefined1 *)(param_3 + 3 + uVar5 * 4);
              puVar4[uVar7 * 2 + 0x11] = *(undefined1 *)(param_3 + 2 + uVar5 * 4);
              uVar3 = param_2 * 2 + 0x1fU & 0xffffffe0;
              puVar4[uVar7 * 2 + uVar3 + 0x10] = *(undefined1 *)(param_3 + 1 + uVar5 * 4);
              puVar4[uVar7 * 2 + uVar3 + 0x11] = *(undefined1 *)(param_3 + uVar5 * 4);
              break;
            case 0x38:
              puVar4[uVar7 * 4 + 0x10] = *(undefined1 *)(param_3 + 3 + uVar5 * 4);
              puVar4[uVar7 * 4 + 0x11] = *(undefined1 *)(param_3 + 2 + uVar5 * 4);
              puVar4[uVar7 * 4 + 0x12] = *(undefined1 *)(param_3 + 1 + uVar5 * 4);
              puVar4[uVar7 * 4 + 0x13] = *(undefined1 *)(param_3 + uVar5 * 4);
              break;
            case 0x39:
              uVar3 = FUN_00a2b300(iVar9);
              puVar4[uVar7 * 2 + 0x10] = (char)((uVar3 & 0xffff) >> 8);
              puVar4[uVar7 * 2 + 0x11] = (char)(uVar3 & 0xffff);
            }
            break;
          case 3:
            iVar1 = uVar7 * 3;
            puVar4[iVar1 + 0x10] = (char)((int)(uint)*(byte *)(param_3 + 2 + uVar5 * 4) >> 2);
            puVar4[iVar1 + 0x11] = (char)((int)(uint)*(byte *)(param_3 + 1 + uVar5 * 4) >> 2);
            puVar4[iVar1 + 0x12] = (char)((int)(uint)*(byte *)(param_3 + uVar5 * 4) >> 2);
            break;
          case 4:
            uVar3 = FUN_00a2b620(iVar9);
            puVar4[uVar7 * 2 + 0x10] = (char)((uVar3 & 0xffff) >> 8);
            puVar4[uVar7 * 2 + 0x11] = (char)(uVar3 & 0xffff);
          }
          iVar9 = iVar9 + 4;
        }
      }
    }
  }
  *param_5 = uVar6;
  *param_4 = puVar4;
  return;
}



#pragma code_seg(".text$00A22110")
void  FUN_00a22110(int param_1, undefined4 *param_2, uint *param_3, int param_4, undefined4 param_5)
{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  
  puVar4 = (undefined1 *)0x0;
  uVar2 = 0;
  if ((0 < *(int *)(param_1 + 0x458)) && (param_4 == 0)) {
    uVar2 = *(int *)(param_1 + 0x458) * 8 + 0x17U & 0xfffffff0;
    puVar4 = (undefined1 *)FUN_0090cd3d(uVar2);
    uVar1 = uVar2;
    puVar3 = puVar4;
    if (puVar4 != (undefined1 *)0x0) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      *puVar4 = 0x7c;
      FUN_00a2dde0(puVar4 + 4,*(undefined4 *)(param_1 + 0x458),4,param_5);
      if (0 < *(int *)(param_1 + 0x458)) {
        puVar6 = puVar4 + 0xc;
        iVar5 = 0;
        puVar3 = puVar4;
        do {
          puVar3 = puVar3 + 8;
          FUN_00a2dde0(puVar3,*(undefined4 *)(param_1 + 0xa5c + iVar5 * 8),4,param_5);
          FUN_00a2dde0(puVar6,*(undefined4 *)(param_1 + 0xa60 + iVar5 * 8),4,param_5);
          puVar6 = puVar6 + 8;
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_1 + 0x458));
      }
    }
  }
  *param_3 = uVar2;
  *param_2 = puVar4;
  return;
}



#pragma code_seg(".text$00A22210")
void  FUN_00a22210(uint *param_1, undefined4 *param_2, uint *param_3, int param_4, undefined4 param_5)
{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  int local_14;
  
  uVar4 = 0;
  puVar3 = (undefined1 *)0x0;
  if ((((*param_1 == 0x494c424d) || ((*param_1 & 0xffffff00) == 0x53485000)) &&
      (param_1[1] == 0x2c8c)) && ((0 < (int)param_1[0xa9e] && (param_4 == 0)))) {
    uVar4 = param_1[0xa9e] * 8 + 0x17 & 0xfffffff0;
    puVar3 = (undefined1 *)FUN_0090cd3d(uVar4);
    uVar1 = uVar4;
    puVar5 = puVar3;
    if (puVar3 != (undefined1 *)0x0) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      *puVar3 = 0x6e;
      FUN_00a2dde0(puVar3 + 4,param_1[0xa9e],4,param_5);
      if (0 < (int)param_1[0xa9e]) {
        iVar2 = 0;
        local_14 = 0;
        do {
          puVar3[local_14 * 4 + 8] = *(undefined1 *)(iVar2 + 0x2a7c + (int)param_1);
          puVar3[local_14 * 4 + 9] = *(undefined1 *)(iVar2 + 0x2a80 + (int)param_1);
          puVar3[local_14 * 4 + 10] = *(undefined1 *)(iVar2 + 0x2a84 + (int)param_1);
          puVar3[local_14 * 4 + 0xb] = *(undefined1 *)(iVar2 + 0x2a88 + (int)param_1);
          iVar2 = iVar2 + 0x10;
          local_14 = local_14 + 1;
        } while (local_14 < (int)param_1[0xa9e]);
      }
    }
  }
  *param_3 = uVar4;
  *param_2 = puVar3;
  return;
}



#pragma code_seg(".text$00A22340")
void  FUN_00a22340(uint *param_1, undefined4 *param_2, undefined4 *param_3, int param_4, char param_5)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  puVar1 = (undefined4 *)0x0;
  if ((((*param_1 == 0x494c424d) || ((*param_1 & 0xffffff00) == 0x53485000)) &&
      (param_1[1] == 0x2c8c)) &&
     ((param_4 == 0 && ((param_1[0xb1f] != 0 || (*(char *)((int)param_1 + 0x2c81) != '\0')))))) {
    uVar2 = 0x10;
    puVar1 = (undefined4 *)FUN_0090cd3d(0x10);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      *(undefined1 *)puVar1 = 0x6b;
      FUN_00a2dde0(puVar1 + 2,(int)*(char *)((int)param_1 + 0x2c81),2,(int)param_5);
      FUN_00a2dde0((int)puVar1 + 6,param_1[0xa9d] << 6 | (int)param_1[0xa9c] >> 4 & 0x3fU,2,
                   (int)param_5);
      FUN_00a2dde0(puVar1 + 1,
                   ((int)param_5 & 3U) << 7 | param_1[0xb1f] & 0x60 |
                   (int)(param_1[0x115] & 0x100) >> 4 | (int)(param_1[0x114] & 0x3ff) >> 6 |
                   (param_1[0x115] & 0x200) * 4,2,(int)param_5);
    }
  }
  *param_3 = uVar2;
  *param_2 = puVar1;
  return;
}



#pragma code_seg(".text$00A22490")
void  FUN_00a22490(int param_1, undefined4 *param_2, int *param_3, int param_4)
{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  byte bVar10;
  int local_18;
  
  iVar5 = 0;
  puVar4 = (undefined1 *)0x0;
  local_18 = 0x40;
  if (param_4 == 6) {
    local_18 = 0xf0;
  }
  if ((*(uint *)(param_1 + 0x428) & 0x72f0000) != 0) {
    iVar5 = 0x10;
    if (((*(uint *)(param_1 + 0x428) & 0x200000) != 0) && (param_4 != 5)) {
      iVar5 = local_18 + 0x10;
    }
    puVar4 = (undefined1 *)FUN_0090cd3d(iVar5);
    iVar3 = iVar5;
    puVar8 = puVar4;
    if (puVar4 != (undefined1 *)0x0) {
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      *puVar4 = 0x69;
      uVar7 = *(uint *)(param_1 + 0x428);
      bVar10 = (uVar7 & 0x10000) != 0;
      if ((uVar7 & 0x20000) != 0) {
        bVar10 = bVar10 | 2;
      }
      if ((uVar7 & 0x40000) != 0) {
        bVar10 = bVar10 | 4;
      }
      if ((uVar7 & 0x80000) != 0) {
        bVar10 = bVar10 | 8;
      }
      uVar2 = uVar7 & 0x200000;
      if ((uVar2 != 0) && (param_4 != 5)) {
        bVar10 = bVar10 | 0x10;
        if (param_4 == 6) {
          pcVar6 = puVar4 + 0x10;
          pcVar9 = "EAGL240 metal bin attachment for runtime texture management";
          do {
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
            *pcVar6 = cVar1;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          uVar7 = *(uint *)(param_1 + 0x428);
          uVar2 = uVar7 & 0x200000;
        }
        else {
          pcVar6 = puVar4 + 0x10;
          pcVar9 = "EAGL64 metal bin attachment for runtime texture management";
          do {
            cVar1 = *pcVar9;
            pcVar9 = pcVar9 + 1;
            *pcVar6 = cVar1;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          uVar7 = *(uint *)(param_1 + 0x428);
          uVar2 = uVar7 & 0x200000;
        }
      }
      if ((uVar7 & 0x1000000) != 0) {
        bVar10 = bVar10 | 0x20;
      }
      if ((uVar7 & 0x2000000) != 0) {
        bVar10 = bVar10 | 0x40;
      }
      if ((uVar7 & 0x4000000) != 0) {
        bVar10 = bVar10 | 0x80;
      }
      if ((uVar2 != 0) && (param_4 != 5)) {
        FUN_00a2dde0(puVar4 + 4,local_18,2,param_4);
      }
      FUN_00a2dde0(puVar4 + 6,bVar10,2,param_4);
    }
  }
  *param_3 = iVar5;
  *param_2 = puVar4;
  return;
}



#pragma code_seg(".text$00A22640")
void  FUN_00a22640(int param_1, undefined4 *param_2, uint *param_3, int param_4, undefined4 param_5)
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  char *pcVar8;
  
  puVar6 = (undefined1 *)0x0;
  uVar5 = 0;
  if ((*(char *)(param_1 + 0x65c) != '\0') && (param_4 == 0)) {
    pcVar8 = (char *)(param_1 + 0x65c);
    iVar2 = 0;
    cVar1 = *pcVar8;
    pcVar3 = pcVar8;
    while (cVar1 != '\0') {
      pcVar3 = pcVar3 + 1;
      iVar2 = iVar2 + 1;
      cVar1 = *pcVar3;
    }
    uVar5 = iVar2 + 0x18U & 0xfffffff0;
    puVar6 = (undefined1 *)FUN_0090cd3d(uVar5);
    uVar4 = uVar5;
    puVar7 = puVar6;
    if (puVar6 != (undefined1 *)0x0) {
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      *puVar6 = 0x6f;
      FUN_00a2dde0(puVar6 + 4,iVar2 + 1,4,param_5);
      pcVar3 = puVar6 + 8;
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
  }
  *param_3 = uVar5;
  *param_2 = puVar6;
  return;
}



#pragma code_seg(".text$00A226E0")
void  FUN_00a226e0(int param_1, undefined4 *param_2, uint *param_3, int param_4)
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  
  puVar5 = (undefined1 *)0x0;
  uVar6 = 0;
  pcVar8 = (char *)(param_1 + 0x45c);
  iVar2 = 0;
  cVar1 = *pcVar8;
  pcVar3 = pcVar8;
  while (cVar1 != '\0') {
    pcVar3 = pcVar3 + 1;
    iVar2 = iVar2 + 1;
    cVar1 = *pcVar3;
  }
  if ((iVar2 != 0) && (param_4 == 0)) {
    iVar2 = 0;
    cVar1 = *pcVar8;
    pcVar3 = pcVar8;
    while (cVar1 != '\0') {
      pcVar3 = pcVar3 + 1;
      iVar2 = iVar2 + 1;
      cVar1 = *pcVar3;
    }
    uVar6 = iVar2 + 0x14U & 0xfffffff0;
    puVar5 = (undefined1 *)FUN_0090cd3d(uVar6);
    uVar4 = uVar6;
    puVar7 = puVar5;
    if (puVar5 != (undefined1 *)0x0) {
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      *puVar5 = 0x70;
      pcVar3 = puVar5 + 4;
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
  }
  *param_3 = uVar6;
  *param_2 = puVar5;
  return;
}



#pragma code_seg(".text$00A22780")
/* WARNING: Removing unreachable block (ram,0x00a23a97) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined4  FUN_00a22780(int param_1, uint *param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6)
{
  double dVar1;
  char cVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  char *pcVar12;
  uint *puVar13;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60 [3];
  uint local_54;
  uint local_50;
  char local_4c [8];
  char local_44 [8];
  undefined8 local_3c;
  uint local_34;
  int local_2c;
  uint local_28;
  uint local_24;
  char *local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  
  uVar9 = local_24;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_2c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60[0] = 0;
  local_14 = 0;
  local_1c = 0;
  local_24 = local_24 & 0xffffff00;
  uVar3 = local_24;
  (*(uint*)((char*)&local_24+1)) = SUB43(uVar9,1);
  switch(param_6) {
  case 1:
    local_2c = 4;
    uVar6 = param_2[7];
    if (4 < (int)uVar6) {
      local_2c = 8;
    }
    if (8 < (int)uVar6) {
      local_2c = 0x10;
    }
    local_28 = param_2[0x10b];
    uVar9 = param_2[0x10a];
    if (0x10 < (int)uVar6) {
      local_2c = 0x18;
    }
    break;
  case 2:
    local_2c = 4;
    uVar9 = param_2[7];
    if (4 < (int)uVar9) {
      local_2c = 8;
    }
    if (8 < (int)uVar9) {
      local_2c = 0xf;
    }
    if (0xf < (int)uVar9) {
      local_2c = 0x10;
    }
    if (0x10 < (int)uVar9) {
      local_2c = 0x18;
    }
    if (0x18 < (int)uVar9) {
      local_2c = 0x20;
    }
    if ((int)param_2[0x10e] < 5) {
      local_28 = param_2[0x10b];
    }
    else {
      local_28 = param_2[0x10b];
      if (((int)local_28 < 3) &&
         (((((local_20 = (char *)param_2[0x10f], 4 < (int)local_20 && (param_2[0x110] == 0)) &&
            (param_2[0x111] == 0)) ||
           (((local_20 == (char *)0x0 && (4 < (int)param_2[0x110])) && (param_2[0x111] == 0)))) ||
          (((local_20 == (char *)0x0 && (param_2[0x110] == 0)) && (4 < (int)param_2[0x111])))))) {
        local_2c = 0x10;
        local_14 = 8;
        local_1c = 0;
        local_24 = CONCAT31((*(uint*)((char*)&local_24+1)),1);
        uVar9 = param_2[0x10a];
        uVar3 = local_24;
        break;
      }
    }
    if ((int)param_2[0x10e] < 5) {
      uVar9 = param_2[0x10a];
    }
    else if (param_2[0x10f] == 0) {
      if (param_2[0x111] == 0) {
        if (param_2[0x110] == 0) {
          uVar9 = param_2[0x10a];
          if ((int)local_28 < 3) {
            local_1c = 8;
            local_2c = 8;
            local_14 = 0;
            local_24 = CONCAT31((*(uint*)((char*)&local_24+1)),1);
            uVar3 = local_24;
          }
        }
        else {
          uVar9 = param_2[0x10a];
        }
      }
      else {
        uVar9 = param_2[0x10a];
      }
    }
    else {
      uVar9 = param_2[0x10a];
    }
    break;
  case 3:
    local_28 = param_2[0x10b];
    local_2c = 8;
    uVar9 = param_2[0x10a];
    break;
  case 4:
    local_2c = 1;
    uVar9 = param_2[7];
    if (1 < (int)uVar9) {
      local_2c = 4;
    }
    if (4 < (int)uVar9) {
      local_2c = 8;
    }
    if (8 < (int)uVar9) {
      local_2c = 0xf;
    }
    if (0xf < (int)uVar9) {
      local_2c = 0x10;
    }
    if (0x10 < (int)uVar9) {
      local_2c = 0x20;
    }
    if (param_2[0x10e] == 8) {
      if (param_2[0x10f] == 8) {
        if (param_2[0x110] == 0) {
          local_28 = param_2[0x10b];
          uVar9 = param_2[0x10a];
          if (param_2[0x111] == 0) {
            local_2c = 0x10;
          }
        }
        else {
          local_28 = param_2[0x10b];
          uVar9 = param_2[0x10a];
        }
      }
      else {
        local_28 = param_2[0x10b];
        uVar9 = param_2[0x10a];
      }
    }
    else {
      local_28 = param_2[0x10b];
      uVar9 = param_2[0x10a];
    }
    break;
  case 5:
    local_2c = 4;
    uVar9 = param_2[7];
    if (4 < (int)uVar9) {
      local_2c = 8;
    }
    if (8 < (int)uVar9) {
      local_2c = 0xf;
    }
    if (0xf < (int)uVar9) {
      local_2c = 0x10;
    }
    if (0x13 < (int)uVar9) {
      local_2c = 0x20;
    }
    local_24 = uVar3;
    FUN_00a2dd10(param_3,param_2);
    uVar3 = param_2[0x10e];
    if ((int)uVar3 < 5) {
      local_28 = param_2[0x10b];
LAB_00a22bd5:
      if ((int)uVar3 < 5) {
        uVar9 = param_2[0x10a];
      }
      else if ((int)local_28 < 3) {
        uVar9 = param_2[0x10a];
        if ((((((uVar9 & 0x400000) == 0) && (param_2[0x10f] == 0)) && (param_2[0x110] == 0)) &&
            ((param_2[0x111] == 0 && (uVar6 = param_2[6], 4 < (int)uVar6)))) && ((int)uVar6 < 9))
        goto LAB_00a22c24;
      }
      else {
        uVar9 = param_2[0x10a];
      }
      if (((((int)uVar3 < 3) || (4 < (int)uVar3)) ||
          ((2 < (int)local_28 ||
           (((((uVar6 = param_2[0x10f], (int)uVar6 < 3 || (4 < (int)uVar6)) || (param_2[0x110] != 0)
              ) || (param_2[0x111] != 0)) &&
            ((((uVar6 != 0 || ((int)param_2[0x110] < 3)) ||
              ((4 < (int)param_2[0x110] || (param_2[0x111] != 0)))) &&
             ((((uVar6 != 0 || (param_2[0x110] != 0)) || ((int)param_2[0x111] < 3)) ||
              (4 < (int)param_2[0x111])))))))))) &&
         ((((((int)uVar3 < 3 || (4 < (int)uVar3)) || (2 < (int)local_28)) ||
           (((uVar9 & 0x400000) != 0 || (param_2[0x10f] != 0)))) ||
          (((param_2[0x110] != 0 || ((param_2[0x111] != 0 || ((int)param_2[6] < 3)))) ||
           (4 < (int)param_2[6])))))) {
        local_18 = uVar9 & 0x400000;
        if (((((local_18 == 0) || (uVar3 != 8)) || (param_2[0x10f] != 0)) ||
            ((param_2[0x110] != 0 || (param_2[0x111] != 0)))) || (2 < (int)local_28)) {
          if (((local_18 == 0) || (uVar3 != 8)) ||
             ((param_2[0x10f] != 0 ||
              (((param_2[0x110] != 0 || (param_2[0x111] != 0)) || (2 < (int)local_28)))))) {
            local_1c = 0;
            local_14 = 0;
            local_24 = (uint)(*(uint*)((char*)&local_24+1)) << 8;
            uVar3 = local_24;
          }
          else {
            local_1c = 4;
            local_2c = 4;
            local_24 = CONCAT31((*(uint*)((char*)&local_24+1)),1);
            uVar3 = local_24;
          }
        }
        else {
          local_1c = 8;
          local_2c = 8;
          local_24 = CONCAT31((*(uint*)((char*)&local_24+1)),1);
          uVar3 = local_24;
        }
      }
      else {
        local_14 = 4;
        local_2c = 8;
        local_1c = 0;
        local_24 = CONCAT31((*(uint*)((char*)&local_24+1)),1);
        uVar3 = local_24;
      }
    }
    else {
      local_28 = param_2[0x10b];
      if (2 < (int)local_28) goto LAB_00a22bd5;
      uVar9 = param_2[0x10f];
      if ((((int)uVar9 < 5) || (param_2[0x110] != 0)) || (param_2[0x111] != 0)) {
        if (((uVar9 == 0) && (4 < (int)param_2[0x110])) && (param_2[0x111] == 0)) {
          uVar9 = param_2[0x10a];
          uVar6 = param_2[6];
        }
        else {
          if (((uVar9 != 0) || (param_2[0x110] != 0)) || ((int)param_2[0x111] < 5))
          goto LAB_00a22bd5;
          uVar9 = param_2[0x10a];
          uVar6 = param_2[6];
        }
      }
      else {
        uVar9 = param_2[0x10a];
        uVar6 = param_2[6];
      }
LAB_00a22c24:
      local_1c = 0;
      if (uVar6 == 8) {
        local_14 = 9;
        uVar3 = local_24;
      }
      else {
        local_14 = 8;
        local_2c = 0x10;
        local_24 = CONCAT31((*(uint*)((char*)&local_24+1)),1);
        uVar3 = local_24;
      }
    }
    break;
  case 6:
    local_2c = 4;
    uVar9 = param_2[7];
    if (4 < (int)uVar9) {
      local_2c = 8;
    }
    if (8 < (int)uVar9) {
      local_2c = 0xf;
    }
    if (0x10 < (int)uVar9) {
      local_2c = 0x18;
    }
    if ((int)uVar9 < 0x19) {
      if (local_2c == 0xf) {
        local_28 = param_2[0x10b];
        uVar9 = param_2[0x10a];
        if (2 < (int)param_2[0x10e]) {
          local_2c = 0x20;
        }
      }
      else {
        local_28 = param_2[0x10b];
        uVar9 = param_2[0x10a];
      }
    }
    else {
      local_28 = param_2[0x10b];
      local_2c = 0x20;
      uVar9 = param_2[0x10a];
    }
    break;
  case 7:
    local_2c = 4;
    uVar6 = param_2[7];
    if (4 < (int)uVar6) {
      local_2c = 8;
    }
    if (8 < (int)uVar6) {
      local_2c = 0xf;
    }
    if (0xf < (int)uVar6) {
      local_2c = 0x10;
    }
    if (0x10 < (int)uVar6) {
      local_2c = 0x18;
    }
    local_28 = param_2[0x10b];
    uVar9 = param_2[0x10a];
    if (0x18 < (int)uVar6) {
      local_2c = 0x20;
    }
    break;
  case 8:
    local_2c = 8;
    uVar9 = param_2[7];
    if (8 < (int)uVar9) {
      local_2c = 0xf;
    }
    if (0xf < (int)uVar9) {
      local_2c = 0x10;
    }
    if (0x10 < (int)uVar9) {
      local_2c = 0x20;
    }
    if ((int)param_2[0x10e] < 5) {
      local_28 = param_2[0x10b];
    }
    else {
      local_28 = param_2[0x10b];
      if (((int)local_28 < 3) &&
         (((((local_20 = (char *)param_2[0x10f], 4 < (int)local_20 && (param_2[0x110] == 0)) &&
            (param_2[0x111] == 0)) ||
           (((local_20 == (char *)0x0 && (4 < (int)param_2[0x110])) && (param_2[0x111] == 0)))) ||
          (((local_20 == (char *)0x0 && (param_2[0x110] == 0)) && (4 < (int)param_2[0x111])))))) {
        local_2c = 0x10;
        local_14 = 8;
        local_1c = 0;
        local_24 = CONCAT31((*(uint*)((char*)&local_24+1)),1);
        uVar9 = param_2[0x10a];
        uVar3 = local_24;
        break;
      }
    }
    if ((int)param_2[0x10e] < 5) {
      uVar9 = param_2[0x10a];
    }
    else if (param_2[0x10f] == 0) {
      if (param_2[0x111] == 0) {
        if (param_2[0x110] == 0) {
          uVar9 = param_2[0x10a];
          if ((int)local_28 < 3) {
            local_1c = 8;
            local_2c = 8;
            local_14 = 0;
            local_24 = CONCAT31((*(uint*)((char*)&local_24+1)),1);
            uVar3 = local_24;
          }
        }
        else {
          uVar9 = param_2[0x10a];
        }
      }
      else {
        uVar9 = param_2[0x10a];
      }
    }
    else {
      uVar9 = param_2[0x10a];
    }
    break;
  case 9:
    local_2c = 4;
    if (4 < (int)param_2[7]) {
      local_2c = 8;
    }
    local_28 = param_2[0x10b];
    uVar9 = param_2[0x10a];
    if (8 < (int)param_2[7]) {
      local_2c = 0xf;
    }
    break;
  default:
    local_28 = param_2[0x10b];
    uVar9 = param_2[0x10a];
  }
  local_24 = uVar3;
  if (((param_6 != 3) && (param_2[0x10e] == 0)) &&
     ((param_2[0x10f] == 2 && ((param_2[0x110] == 8 && (param_2[0x111] == 2)))))) {
    local_2c = 0x10;
  }
  if ((local_28 == 3) || (local_28 == 5)) {
    bVar4 = true;
    local_28 = 1;
  }
  else {
    bVar4 = false;
    local_28 = 0;
  }
  if ((bVar4) && (8 < (int)param_2[6])) {
    local_2c = 0x10;
  }
  local_18 = 1;
  if ((uVar9 & 2) == 0) {
    if ((((param_6 == 5) || (param_6 == 6)) && ((uVar9 & 0x2000) != 0)) && (local_28 == 0)) {
      local_54 = param_2[4];
      local_50 = param_2[5];
      if (param_6 == 5) {
        FUN_00a2cde0(&local_54,&local_50,local_54,local_50,local_2c);
      }
      else if (param_6 == 6) {
        FUN_00a2ce50(&local_54,&local_50,local_54,local_50,local_2c);
      }
      local_28 = FUN_00a1d5d0(local_50,local_54,local_2c,param_6,local_28);
    }
    else if ((((param_6 == 6) || ((param_6 != 8 && (param_6 != 2)))) || (param_2[0x10e] != 0)) ||
            (((param_2[0x10f] != 4 || (param_2[0x110] != 8)) || (param_2[0x111] != 4)))) {
      local_28 = FUN_00a1d5d0(param_2[4],param_2[5],local_2c,param_6,local_28);
    }
    else {
      local_28 = FUN_00a1d5d0(param_2[5],param_2[4] + 1 & 0xfffffffe,local_2c,param_6,local_28);
    }
    if (param_2[0x10b] == 4) {
      local_28 = local_28 * 4 + 0x400;
    }
    else if (1 < (int)param_2[0x10b]) {
      local_34 = local_28;
      dVar1 = (double)((float)(int)local_28 * _DAT_00bbd8f0 + _DAT_00bbd8f4);
      (*(uint*)((char*)&local_3c+0)) = SUB84(dVar1,0);
      (*(uint*)((char*)&local_3c+4)) = (uint)((ulonglong)dVar1 >> 0x20);
      uVar9 = (*(uint*)((char*)&local_3c+4)) >> 0x14 & 0x7ff;
      local_3c = dVar1;
      if (uVar9 < 0x3ff) {
        local_28 = 0;
      }
      else {
        local_28 = ((*(uint*)((char*)&local_3c+4)) << 0xb | (uint)local_3c >> 0x15 | 0x80000000) >>
                   (0x1eU - (char)uVar9 & 0x1f);
        if ((longlong)dVar1 < 0) {
          local_28 = -local_28;
        }
      }
    }
    local_28 = local_28 + 0x1f & 0xfffffff0;
    local_20 = (char *)FUN_0090cd3d(local_28);
    uVar9 = local_28;
    pcVar12 = local_20;
    if (local_20 == (char *)0x0) {
      uVar9 = param_2[0x10a];
      local_18 = 0;
    }
    else {
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pcVar12 = '\0';
        pcVar12 = pcVar12 + 1;
      }
      iVar7 = FUN_00a20b40(local_20,param_2,local_2c,param_3,param_4,param_2[0x10a] & 2,param_6,
                           local_1c,local_14);
      local_28 = iVar7 + 0xfU & 0xfffffff0;
      uVar9 = param_2[0x10a];
    }
  }
  else {
    local_20 = (char *)0x0;
    local_28 = 0;
  }
  if (((uVar9 & 1) == 0) && ((char)local_24 == '\0')) {
    uVar11 = 0;
  }
  else {
    uVar11 = 1;
  }
  ((uint (*)())FUN_00a218a0)(param_2,param_2[9],param_2 + 10,&local_94,&local_78,uVar11,param_6);
  ((uint (*)())FUN_00a22490)(param_2,&local_90,&local_74,param_6);
  ((uint (*)())FUN_00a22110)(param_2,&local_8c,&local_70,param_2[0x10a] & 4,param_6);
  ((uint (*)())FUN_00a22210)(param_2,&local_88,&local_6c,param_2[0x10a] & 0x10,param_6);
  ((uint (*)())FUN_00a226e0)(param_2,&local_80,&local_64,param_2[0x10a] & 0x8000);
  ((uint (*)())FUN_00a22640)(param_2,&local_84,&local_68,param_2[0x10a] & 8,param_6);
  if ((local_20 != (char *)0x0) && (param_6 == 1)) {
    ((uint (*)())FUN_00a22340)(param_2,&local_7c,local_60,param_2[0x10a] & 0x20,(int)*local_20);
  }
  if ((char)param_2[0x117] == '\0') {
    local_4c[0] = (char)(param_5 / 1000) + (char)((param_5 / 1000) / 10) * -10 + '0';
    local_4c[1] = (char)(param_5 / 100) + (char)((param_5 / 100) / 10) * -10 + '0';
    local_4c[2] = (char)(param_5 / 10) + (char)((param_5 / 10) / 10) * -10 + '0';
    local_4c[3] = (char)(param_5 / 10) * -10 + (char)param_5 + '0';
  }
  else {
    puVar13 = param_2 + 0x117;
    cVar5 = FUN_00a2b9f0(puVar13,0);
    if (cVar5 == '\0') {
      uVar9 = 0;
      cVar5 = (char)param_2[0x117];
      if (cVar5 != '\0') {
        uVar9 = 1;
        cVar2 = *(char *)((int)param_2 + 0x45d);
        local_4c[0] = cVar5;
        if (cVar2 != '\0') {
          uVar9 = 2;
          cVar5 = *(char *)((int)param_2 + 0x45e);
          local_4c[1] = cVar2;
          if (cVar5 != '\0') {
            uVar9 = 3;
            local_4c[2] = cVar5;
            if (*(char *)((int)param_2 + 0x45f) != '\0') {
              uVar9 = 4;
              local_4c[3] = *(char *)((int)param_2 + 0x45f);
            }
          }
        }
      }
      if (uVar9 < 4) {
        do {
          local_4c[uVar9] = ' ';
          uVar9 = uVar9 + 1;
        } while ((int)uVar9 < 4);
      }
    }
    else {
      iVar7 = 0;
      cVar5 = (char)*puVar13;
      puVar8 = puVar13;
      while (cVar5 != '\0') {
        puVar8 = (uint *)((int)puVar8 + 1);
        iVar7 = iVar7 + 1;
        cVar5 = *(char *)puVar8;
      }
      iVar10 = 0;
      if (iVar7 + -3 < 1) {
        cVar5 = (char)param_2[0x117];
      }
      else {
        do {
          if (((((char)*puVar13 == 'm') && (*(char *)((int)puVar13 + 1) == 'm')) &&
              ('/' < *(char *)((int)puVar13 + 2))) && (*(char *)((int)puVar13 + 2) < ':')) {
            cVar5 = 'm';
            goto LAB_00a23500;
          }
          puVar13 = (uint *)((int)puVar13 + 1);
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar7 + -3);
        cVar5 = *(char *)puVar13;
      }
LAB_00a23500:
      uVar9 = 0;
      if (cVar5 != '\0') {
        uVar9 = 1;
        cVar2 = *(char *)((int)puVar13 + 1);
        local_4c[0] = cVar5;
        if (cVar2 != '\0') {
          uVar9 = 2;
          cVar5 = *(char *)((int)puVar13 + 2);
          local_4c[1] = cVar2;
          if (cVar5 != '\0') {
            uVar9 = 3;
            local_4c[2] = cVar5;
            if (*(char *)((int)puVar13 + 3) != '\0') {
              uVar9 = 4;
              local_4c[3] = *(char *)((int)puVar13 + 3);
            }
          }
        }
      }
      if (uVar9 < 4) {
        do {
          local_4c[uVar9] = ' ';
          uVar9 = uVar9 + 1;
        } while ((int)uVar9 < 4);
      }
    }
  }
  local_44[0] = '!';
  local_44[1] = local_4c[1];
  iVar7 = 0;
  if ((((char)param_2[0x117] != '\0') && (iVar7 = 1, *(char *)((int)param_2 + 0x45d) != '\0')) &&
     ((iVar7 = 2, *(char *)((int)param_2 + 0x45e) != '\0' &&
      (iVar7 = 3, *(char *)((int)param_2 + 0x45f) != '\0')))) {
    iVar7 = 4;
  }
  local_44[2] = local_4c[2];
  local_44[3] = local_4c[3];
  if (*(char *)(iVar7 + 0x45c + (int)param_2) != '\0') {
    uVar9 = 0;
    cVar5 = (char)param_2[0x118];
    local_44[2] = local_4c[2];
    local_44[3] = local_4c[3];
    if (cVar5 != '\0') {
      uVar9 = 1;
      cVar2 = *(char *)((int)param_2 + 0x461);
      local_44[0] = cVar5;
      local_44[2] = local_4c[2];
      local_44[3] = local_4c[3];
      if (cVar2 != '\0') {
        uVar9 = 2;
        cVar5 = *(char *)((int)param_2 + 0x462);
        local_44[1] = cVar2;
        local_44[2] = local_4c[2];
        local_44[3] = local_4c[3];
        if (cVar5 != '\0') {
          uVar9 = 3;
          local_44[2] = cVar5;
          local_44[3] = local_4c[3];
          if (*(char *)((int)param_2 + 0x463) != '\0') {
            uVar9 = 4;
            local_44[3] = *(char *)((int)param_2 + 0x463);
          }
        }
      }
    }
    if (uVar9 < 4) {
      do {
        local_44[uVar9] = ' ';
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < 4);
    }
  }
  param_5 = param_5 * 0x58;
  *(char *)(param_5 + 4 + param_1) = local_4c[0];
  *(char *)(param_5 + 5 + param_1) = local_4c[1];
  *(char *)(param_5 + 6 + param_1) = local_4c[2];
  *(char *)(param_5 + 7 + param_1) = local_4c[3];
  *(char *)(param_5 + 0x10 + param_1) = local_44[0];
  *(char *)(param_5 + 0x11 + param_1) = local_44[1];
  *(char *)(param_5 + 0x12 + param_1) = local_44[2];
  *(char *)(param_5 + 0x13 + param_1) = local_44[3];
  *(char **)(param_5 + 8 + param_1) = local_20;
  *(uint *)(param_5 + 0xc + param_1) = local_28;
  *(undefined4 *)(param_5 + 0x14 + param_1) = local_94;
  *(undefined4 *)(param_5 + 0x18 + param_1) = local_78;
  *(undefined4 *)(param_5 + 0x44 + param_1) = local_90;
  *(undefined4 *)(param_5 + 0x48 + param_1) = local_74;
  *(undefined4 *)(param_5 + 0x1c + param_1) = local_8c;
  *(undefined4 *)(param_5 + 0x20 + param_1) = local_70;
  *(undefined4 *)(param_5 + 0x34 + param_1) = local_88;
  *(undefined4 *)(param_5 + 0x38 + param_1) = local_6c;
  *(undefined4 *)(param_5 + 0x2c + param_1) = local_80;
  *(undefined4 *)(param_5 + 0x30 + param_1) = local_64;
  *(undefined4 *)(param_5 + 0x24 + param_1) = local_84;
  *(undefined4 *)(param_5 + 0x28 + param_1) = local_68;
  *(undefined4 *)(param_5 + 0x3c + param_1) = local_7c;
  *(undefined4 *)(param_5 + 0x40 + param_1) = local_60[0];
  *(uint *)(param_5 + 0x4c + param_1) = param_2[0x10a];
  if ((((*param_2 & 0xffffff00) == 0x53485000) && (param_2[1] == 0x2c8c)) && (param_2[0xb22] != 0))
  {
    *(uint *)(param_5 + 0x58 + param_1) = param_2[0xb22] - 1;
  }
  else {
    *(undefined4 *)(param_5 + 0x58 + param_1) = 0;
  }
  return local_18;
}



#pragma code_seg(".text$00A23B90")
/* WARNING: Type propagation algorithm not settling */ uint  FUN_00a23b90(undefined4 param_1, int *param_2, int param_3, int param_4, int param_5, undefined4 param_6, uint param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, uint param_11)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  char *pcVar13;
  undefined1 uVar14;
  int iVar15;
  byte *pbVar16;
  undefined1 uVar17;
  undefined4 uVar19;
  uint uVar20;
  byte *pbVar21;
  char *pcVar22;
  undefined1 local_b8;
  undefined1 local_b7;
  undefined1 local_b6;
  undefined1 local_b5;
  undefined4 local_b4;
  undefined1 local_b0 [4];
  undefined1 local_ac;
  undefined1 local_ab;
  undefined1 local_aa;
  undefined1 local_a9;
  undefined1 local_a8;
  undefined1 local_a7;
  undefined1 local_a6;
  undefined1 local_a5;
  byte *local_a4;
  undefined4 local_a0;
  undefined2 local_9c;
  byte *local_98;
  byte *local_94;
  uint local_90;
  uint local_8c;
  byte *local_88;
  int local_84;
  byte *local_80;
  byte *local_7c;
  byte *local_78;
  int local_74;
  int local_70;
  int local_6c;
  byte *local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  byte *local_3c;
  int local_38;
  int local_34;
  int local_30;
  byte *local_2c;
  char local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  byte *local_14;
  undefined1 uVar18;
  
  pbVar21 = (byte *)0x0;
  local_18 = param_7;
  local_20 = 1;
  local_28 = '\0';
  if ((0 < *param_2) && ((param_2[0x13] & 0x200U) == 0)) {
    ((uint (*)())FUN_00a1da10)(param_2,param_3,param_9,param_10);
  }
  ((uint (*)())FUN_00a1e680)(param_2,param_3,param_9,param_10);
  ((uint (*)())FUN_00a1e8f0)(param_2,param_3,param_8);
  local_24 = ((uint (*)())FUN_00a1e9c0)(param_2,param_3,param_11,local_18);
  local_74 = param_4;
  if ((param_4 == 0) && (local_74 = 0, param_5 != 0)) {
    if (param_3 == 3) {
      uVar19 = 6;
      local_2c = (byte *)0x6;
    }
    else {
      uVar19 = 0x10;
      local_2c = (byte *)0x10;
    }
    iVar11 = FUN_0090cd8c(param_1,&local_b8,uVar19);
    if ((byte *)iVar11 != local_2c) {
      return 0;
    }
LAB_00a23cb8:
    iVar11 = *param_2;
    local_74 = iVar11;
    if (((param_2[0x13] & 0x100U) != 0) && ((param_3 == 2 || (param_3 == 3)))) {
      local_74 = iVar11 * 2;
      local_20 = 2;
      local_28 = '\x01';
    }
    pbVar16 = (byte *)(local_74 * 8);
    local_2c = pbVar16;
    if (pbVar16 != (byte *)0x0) {
      pbVar21 = (byte *)FUN_0090cd3d(pbVar16);
      if (pbVar21 == (byte *)0x0) {
        return 0;
      }
      pbVar12 = (byte *)FUN_0090cd8c(param_1,pbVar21,pbVar16);
      if (pbVar12 != pbVar16) {
        local_1c = 0;
        goto LAB_00a24605;
      }
      iVar11 = *param_2;
    }
  }
  else if (param_4 == 0) {
    if (param_5 != 0) goto LAB_00a23cb8;
    iVar11 = *param_2;
  }
  else {
    iVar11 = *param_2;
  }
  local_1c = 1;
  uVar17 = (undefined1)((uint)param_6 >> 8);
  uVar14 = (undefined1)((uint)param_6 >> 0x10);
  uVar18 = (undefined1)((uint)param_6 >> 0x18);
  if (0 < iVar11) {
    iVar11 = 0;
    local_2c = pbVar21 + 4;
    local_38 = 0;
    uVar20 = 1;
    local_30 = 0;
    local_34 = 0;
    local_64 = 0;
    local_94 = (byte *)0x0;
    local_3c = pbVar21;
    do {
      local_68 = *(byte **)(iVar11 + 8 + (int)param_2);
      local_48 = *(int *)(iVar11 + 0x14 + (int)param_2);
      local_54 = *(int *)(iVar11 + 0xc + (int)param_2);
      local_5c = *(int *)(iVar11 + 0x3c + (int)param_2);
      local_4c = *(int *)(iVar11 + 0x18 + (int)param_2);
      local_6c = *(int *)(iVar11 + 0x44 + (int)param_2);
      local_58 = *(int *)(iVar11 + 0x48 + (int)param_2);
      local_40 = *(int *)(iVar11 + 0x1c + (int)param_2);
      local_84 = *(int *)(iVar11 + 0x20 + (int)param_2);
      local_80 = *(byte **)(iVar11 + 0x34 + (int)param_2);
      local_50 = *(int *)(iVar11 + 0x38 + (int)param_2);
      local_60 = *(int *)(iVar11 + 0x2c + (int)param_2);
      local_98 = *(byte **)(iVar11 + 0x30 + (int)param_2);
      local_44 = *(int *)(iVar11 + 0x24 + (int)param_2);
      local_70 = *(int *)(iVar11 + 0x28 + (int)param_2);
      local_90 = *(uint *)(iVar11 + 0x40 + (int)param_2);
      if (local_54 < 0x800001) {
        local_8c = (uint)(*(uint*)((char*)&local_8c+1)) << 8;
      }
      else {
        local_8c = CONCAT31((*(uint*)((char*)&local_8c+1)),1);
      }
      local_78 = (byte *)FUN_0090cdcc(param_1);
      uVar8 = *(uint *)(iVar11 + 0x58 + (int)param_2);
      if (uVar8 != 0) {
        local_18 = uVar8;
      }
      if (param_4 == 0) {
        if (param_5 == 0) {
          local_7c = local_78 + local_54;
          if (param_3 == 3) goto LAB_00a23fed;
        }
        else {
          if ((local_68 == (byte *)0x0) || ((*local_68 & 0x80) == 0)) {
            local_88 = (byte *)((((uint)(local_78 + local_18 + 0x10) & (local_18 ^ 0xffffffff)) -
                                (int)local_78) + -0x10);
          }
          else {
            local_88 = (byte *)((((uint)(local_78 + param_11 + 0x18) & (param_11 ^ 0xffffffff)) -
                                (int)local_78) + -0x18);
          }
          if ((int)local_88 < 1) {
            local_7c = local_78 + local_54;
          }
          else {
            iVar15 = local_18 + 1;
            local_7c = (byte *)FUN_0090cd3d(iVar15);
            pcVar22 = (char *)local_7c;
            for (; iVar15 != 0; iVar15 = iVar15 + -1) {
              *pcVar22 = '\0';
              pcVar22 = pcVar22 + 1;
            }
            builtin_strncpy((char *)local_7c,"Buy ERTS",8);
            pbVar21 = (byte *)FUN_0090cd8c(param_1,local_7c,local_88);
            uVar20 = (uint)(pbVar21 == local_88);
            FUN_0090cd4a(local_7c);
            local_78 = local_78 + (int)local_88;
            local_7c = local_78 + local_54;
          }
          if (param_3 == 3) {
LAB_00a23fed:
            local_78 = local_78 + local_74 * -8 + -6;
            local_7c = local_7c + local_74 * -8 + -6;
            if (param_4 != 0) goto LAB_00a242a0;
            if (param_5 == 0) goto LAB_00a242b0;
          }
          if (param_3 == 3) {
            if (local_28 == '\0') {
              bVar1 = *(byte *)(iVar11 + 4 + (int)param_2);
              bVar2 = *(byte *)(iVar11 + 5 + (int)param_2);
              bVar3 = *(byte *)(iVar11 + 6 + (int)param_2);
              bVar4 = *(byte *)(iVar11 + 7 + (int)param_2);
              local_14 = (byte *)((uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 << 8 |
                                 (uint)bVar4);
              local_3c[local_34 * 4] = bVar1;
              local_3c[local_34 * 4 + 1] = bVar2;
              local_3c[local_34 * 4 + 2] = bVar3;
              local_3c[local_34 * 4 + 3] = bVar4;
              *(byte **)(local_3c + local_34 * 4 + local_74 * 4) = local_78;
            }
            else {
              bVar1 = *(byte *)(iVar11 + 0x11 + (int)param_2);
              bVar2 = *(byte *)(iVar11 + 0x12 + (int)param_2);
              bVar3 = *(byte *)(iVar11 + 0x13 + (int)param_2);
              local_3c[local_64 * 4] = *(byte *)(iVar11 + 0x10 + (int)param_2);
              local_3c[local_64 * 4 + 1] = bVar1;
              local_3c[local_64 * 4 + 2] = bVar2;
              local_3c[local_64 * 4 + 3] = bVar3;
              local_14 = local_3c + local_74 * 4;
              *(byte **)(local_14 + local_64 * 4) = local_7c;
              bVar1 = *(byte *)(iVar11 + 5 + (int)param_2);
              bVar2 = *(byte *)(iVar11 + 6 + (int)param_2);
              bVar3 = *(byte *)(iVar11 + 7 + (int)param_2);
              local_3c[local_64 * 4 + 4] = *(byte *)(iVar11 + 4 + (int)param_2);
              local_3c[local_64 * 4 + 5] = bVar1;
              local_3c[local_64 * 4 + 6] = bVar2;
              local_3c[local_64 * 4 + 7] = bVar3;
              *(byte **)(local_14 + local_64 * 4 + 4) = local_78;
              local_1c = uVar20;
            }
          }
          else if (local_28 == '\0') {
            bVar1 = *(byte *)(iVar11 + 4 + (int)param_2);
            bVar2 = *(byte *)(iVar11 + 5 + (int)param_2);
            bVar3 = *(byte *)(iVar11 + 6 + (int)param_2);
            bVar4 = *(byte *)(iVar11 + 7 + (int)param_2);
            local_14 = (byte *)((uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 << 8 |
                               (uint)bVar4);
            local_3c[(int)local_94 * 8] = bVar1;
            local_3c[(int)local_94 * 8 + 1] = bVar2;
            local_3c[(int)local_94 * 8 + 2] = bVar3;
            local_3c[(int)local_94 * 8 + 3] = bVar4;
            FUN_00a2dde0(local_2c,local_78,4,param_3);
          }
          else {
            bVar1 = *(byte *)(iVar11 + 0x10 + (int)param_2);
            bVar2 = *(byte *)(iVar11 + 0x11 + (int)param_2);
            bVar3 = *(byte *)(iVar11 + 0x12 + (int)param_2);
            bVar4 = *(byte *)(iVar11 + 0x13 + (int)param_2);
            local_14 = (byte *)((uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 << 8 |
                               (uint)bVar4);
            local_88 = local_3c + local_30 * 8;
            *local_88 = bVar1;
            local_88[1] = bVar2;
            local_88[2] = bVar3;
            local_88[3] = bVar4;
            FUN_00a2dde0(local_88 + 4,local_7c,4,param_3);
            bVar1 = *(byte *)(iVar11 + 4 + (int)param_2);
            bVar2 = *(byte *)(iVar11 + 5 + (int)param_2);
            bVar3 = *(byte *)(iVar11 + 6 + (int)param_2);
            bVar4 = *(byte *)(iVar11 + 7 + (int)param_2);
            local_14 = (byte *)((uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 << 8 |
                               (uint)bVar4);
            local_88[8] = bVar1;
            local_88[9] = bVar2;
            local_88[10] = bVar3;
            local_88[0xb] = bVar4;
            FUN_00a2dde0(local_88 + 0xc,local_78,4,param_3);
          }
          if (param_4 == 1) goto LAB_00a24227;
        }
      }
      else {
        local_7c = local_78 + local_54;
        if (param_3 == 3) goto LAB_00a23fed;
LAB_00a242a0:
        if ((param_4 == 1) && (param_5 != 0)) {
LAB_00a24227:
          local_a4 = local_98 +
                     local_90 + local_54 + local_4c + local_58 + local_84 + local_50 + local_70 + 8;
          local_a8 = uVar18;
          local_a7 = uVar14;
          local_a6 = uVar17;
          local_a5 = (char)param_6;
          uVar20 = FUN_0090cd8c(param_1,&local_a8,8);
        }
      }
LAB_00a242b0:
      if ((char)local_8c == '\0') {
        if (uVar20 != 0) {
          if (local_68 != (byte *)0x0) {
            iVar15 = FUN_0090cd8c(param_1,local_68,local_54);
            if (iVar15 != local_54) {
              uVar20 = 0;
              goto LAB_00a24482;
            }
            uVar20 = 1;
          }
LAB_00a24308:
          if (local_48 != 0) {
            iVar15 = FUN_0090cd8c(param_1,local_48,local_4c);
            if (iVar15 != local_4c) {
              uVar20 = 0;
              goto LAB_00a243d0;
            }
            uVar20 = 1;
          }
          if (local_6c != 0) {
            iVar15 = FUN_0090cd8c(param_1,local_6c,local_58);
            if (iVar15 != local_58) {
              uVar20 = 0;
              goto LAB_00a243d0;
            }
            uVar20 = 1;
          }
          if (local_40 != 0) {
            iVar15 = FUN_0090cd8c(param_1,local_40,local_84);
            if (iVar15 != local_84) {
              uVar20 = 0;
              goto LAB_00a243d0;
            }
            uVar20 = 1;
          }
          if (local_80 != (byte *)0x0) {
            iVar15 = FUN_0090cd8c(param_1,local_80,local_50);
            if (iVar15 != local_50) {
              uVar20 = 0;
              local_38 = iVar11;
              goto LAB_00a243d0;
            }
            uVar20 = 1;
          }
          iVar15 = local_70;
          if (local_60 != 0) {
            local_38 = iVar11;
            pbVar21 = (byte *)FUN_0090cd8c(param_1,local_60,local_98);
            if (pbVar21 != local_98) {
              uVar20 = 0;
              local_38 = iVar11;
              goto LAB_00a243d0;
            }
            uVar20 = 1;
          }
          local_38 = iVar11;
          if (local_44 != 0) {
            iVar11 = FUN_0090cd8c(param_1,local_44,iVar15);
            if (iVar11 != iVar15) {
              uVar20 = 0;
              iVar11 = local_38;
              goto LAB_00a243d0;
            }
            uVar20 = 1;
          }
          iVar11 = local_38;
          if (local_5c != 0) {
            uVar20 = FUN_0090cd8c(param_1,local_5c,local_90);
            if (uVar20 == local_90) {
              uVar20 = 1;
            }
            else {
              uVar20 = 0;
            }
          }
          goto LAB_00a243d0;
        }
      }
      else {
        if (uVar20 != 0) goto LAB_00a24308;
LAB_00a243d0:
        if ((char)local_8c != '\0') {
          if (0 < local_24) {
            iVar15 = local_18 + 1;
            pcVar13 = (char *)FUN_0090cd3d(iVar15);
            pcVar22 = pcVar13;
            for (; iVar15 != 0; iVar15 = iVar15 + -1) {
              *pcVar22 = '\0';
              pcVar22 = pcVar22 + 1;
            }
            builtin_strncpy(pcVar13,"EASports",8);
            iVar15 = FUN_0090cd8c(param_1,pcVar13,local_24);
            uVar20 = (uint)(iVar15 == local_24);
            FUN_0090cd4a(pcVar13);
          }
          if ((uVar20 != 0) && (local_68 != (byte *)0x0)) {
            iVar15 = FUN_0090cd8c(param_1,local_68,local_54);
            if (iVar15 == local_54) {
              uVar20 = 1;
            }
            else {
              uVar20 = 0;
            }
          }
        }
      }
LAB_00a24482:
      iVar11 = iVar11 + 0x58;
      local_2c = local_2c + 8;
      local_94 = local_94 + 1;
      local_30 = local_30 + local_20;
      local_34 = local_34 + local_20;
      local_64 = local_64 + local_20;
    } while ((int)local_94 < *param_2);
    pbVar21 = local_3c;
    local_1c = uVar20;
    if (uVar20 == 0) goto LAB_00a24605;
  }
  if ((param_3 == 3) && ((param_2[0x13] & 0x400U) == 0)) {
    pbVar16 = (byte *)0x0;
    if (0 < local_74) {
      pbVar12 = (byte *)(local_74 + -1);
      local_80 = pbVar21 + local_74 * 4;
      do {
        iVar11 = 0;
        pbVar9 = local_80;
        pbVar10 = pbVar21;
        if (0 < (int)pbVar12) {
          do {
            local_94 = pbVar10;
            local_98 = pbVar9;
            bVar1 = pbVar21[iVar11 * 4];
            bVar2 = pbVar21[iVar11 * 4 + 1];
            bVar3 = pbVar21[iVar11 * 4 + 2];
            bVar4 = pbVar21[iVar11 * 4 + 3];
            local_90 = (uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 << 8 | (uint)bVar4;
            bVar5 = pbVar21[iVar11 * 4 + 5];
            bVar6 = pbVar21[iVar11 * 4 + 6];
            bVar7 = pbVar21[iVar11 * 4 + 7];
            local_8c = (uint)pbVar21[iVar11 * 4 + 4] << 0x18 | (uint)bVar5 << 0x10 |
                       (uint)bVar6 << 8 | (uint)bVar7;
            local_88 = *(byte **)(local_80 + iVar11 * 4);
            local_84 = *(int *)(local_80 + iVar11 * 4 + 4);
            if ((int)local_8c < (int)local_90) {
              *local_94 = pbVar21[iVar11 * 4 + 4];
              local_94[1] = bVar5;
              local_94[2] = bVar6;
              local_94[3] = bVar7;
              local_94[4] = bVar1;
              local_94[5] = bVar2;
              local_94[6] = bVar3;
              local_94[7] = bVar4;
              *(int *)local_98 = local_84;
              *(byte **)(local_98 + 4) = local_88;
            }
            local_98 = local_98 + 4;
            iVar11 = iVar11 + 1;
            local_94 = local_94 + 4;
            pbVar9 = local_98;
            pbVar10 = local_94;
            local_7c = pbVar12;
            local_78 = pbVar16;
          } while (iVar11 < (int)pbVar12);
        }
        pbVar16 = pbVar16 + 1;
      } while ((int)pbVar16 < local_74);
    }
    if (local_1c == 0) goto LAB_00a24605;
  }
  if ((param_4 == 0) && (param_5 != 0)) {
    FUN_0090cdb3(param_1,0,0);
    if (param_3 == 3) {
      local_a0 = FUN_0090cdcc(param_1);
      local_9c = (undefined2)local_74;
      FUN_0090cd8c(param_1,&local_a0,6);
    }
    else {
      local_b8 = uVar18;
      local_b7 = uVar14;
      local_b6 = uVar17;
      local_b5 = (char)param_6;
      local_b4 = FUN_0090cdcc(param_1);
      FUN_00a2dde0(local_b0,local_74,4,param_3);
      if ((param_2[0x13] & 0x400000U) == 0) {
        local_ac = 0x47;
      }
      else {
        local_ac = 0x41;
      }
      local_a9 = 0x34;
      local_aa = 0x35;
      local_ab = 0x33;
      FUN_0090cd8c(param_1,&local_b8,0x10);
    }
    local_74 = local_74 * 8;
    iVar11 = FUN_0090cd8c(param_1,pbVar21,local_74);
    if (iVar11 == local_74) {
      local_1c = 1;
    }
    else {
      local_1c = 0;
    }
  }
LAB_00a24605:
  if (pbVar21 != (byte *)0x0) {
    FUN_0090cd4a(pbVar21);
  }
  return local_1c;
}



#pragma code_seg(".text$00A24BD0")
void  FUN_00a24bd0(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (0 < *param_1) {
    iVar2 = 0;
    iVar3 = 0;
    do {
      iVar1 = *(int *)(iVar2 + 8 + (int)param_1);
      if (iVar1 != 0) {
        FUN_0090cd4a(iVar1);
      }
      iVar1 = *(int *)(iVar2 + 0x14 + (int)param_1);
      if (iVar1 != 0) {
        FUN_0090cd4a(iVar1);
      }
      iVar1 = *(int *)(iVar2 + 0x44 + (int)param_1);
      if (iVar1 != 0) {
        FUN_0090cd4a(iVar1);
      }
      iVar1 = *(int *)(iVar2 + 0x1c + (int)param_1);
      if (iVar1 != 0) {
        FUN_0090cd4a(iVar1);
      }
      iVar1 = *(int *)(iVar2 + 0x34 + (int)param_1);
      if (iVar1 != 0) {
        FUN_0090cd4a(iVar1);
      }
      iVar1 = *(int *)(iVar2 + 0x2c + (int)param_1);
      if (iVar1 != 0) {
        FUN_0090cd4a(iVar1);
      }
      iVar1 = *(int *)(iVar2 + 0x24 + (int)param_1);
      if (iVar1 != 0) {
        FUN_0090cd4a(iVar1);
      }
      iVar1 = *(int *)(iVar2 + 0x3c + (int)param_1);
      if (iVar1 != 0) {
        FUN_0090cd4a(iVar1);
      }
      iVar2 = iVar2 + 0x58;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *param_1);
  }
  FUN_0090cd4a(param_1);
  return;
}



#pragma code_seg(".text$00A24C90")
void  FUN_00a24c90(int param_1, int param_2, int param_3, int *param_4, int *param_5, int param_6, int *param_7, undefined4 *param_8, int param_9)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  char cVar5;
  byte bVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_14;
  
  iVar12 = *param_7;
  uVar1 = *param_8;
  iVar2 = *param_4;
  iVar3 = *param_5;
  iVar10 = iVar3;
  iVar11 = iVar2;
  switch(param_6) {
  case 1:
  case 0x18:
  case 0x40:
  case 0x58:
  case 0x62:
  case 99:
  case 0x79:
  case 0x7a:
    if (((param_6 == 1) || (param_6 == 0x40)) || (param_6 == 0x79)) {
      bVar6 = *(byte *)(iVar2 + param_2) & 0xf;
      iVar11 = iVar2 + 1;
      if (iVar12 + 1 < param_9) {
        iVar11 = iVar2 + 2;
        bVar6 = bVar6 | *(char *)(iVar2 + 1 + param_2) << 4;
      }
    }
    else {
      bVar6 = *(char *)(iVar2 + param_2) << 4;
      iVar11 = iVar2 + 1;
      if (iVar12 + 1 < param_9) {
        bVar6 = bVar6 | *(byte *)(iVar2 + 1 + param_2) & 0xf;
        iVar11 = iVar2 + 2;
      }
    }
    iVar12 = iVar12 + 1;
    iVar10 = iVar3 + 1;
    *(byte *)(iVar3 + param_3) = bVar6;
    break;
  case 2:
  case 0x19:
  case 0x41:
  case 0x59:
    iVar11 = iVar2 + 1;
    iVar10 = iVar3 + 1;
    *(undefined1 *)(iVar3 + param_3) = *(undefined1 *)(iVar2 + param_2);
    break;
  case 3:
    uVar7 = FUN_00a2b670(param_2 + iVar2);
    iVar11 = iVar2 + 4;
    *(undefined2 *)(iVar3 + param_3) = uVar7;
    iVar10 = iVar3 + 2;
    break;
  case 4:
  case 0x43:
  case 0x5d:
    *(undefined1 *)(iVar3 + param_3) = *(undefined1 *)(iVar2 + 2 + param_2);
    *(undefined1 *)(iVar3 + 1 + param_3) = *(undefined1 *)(iVar2 + 1 + param_2);
    iVar11 = iVar2 + 4;
    *(undefined1 *)(iVar3 + 2 + param_3) = *(undefined1 *)(iVar2 + param_2);
    iVar10 = iVar3 + 3;
    break;
  case 5:
    *(undefined1 *)(iVar3 + param_3) = *(undefined1 *)(iVar2 + 2 + param_2);
    *(undefined1 *)(iVar3 + 1 + param_3) = *(undefined1 *)(iVar2 + 1 + param_2);
    *(undefined1 *)(iVar3 + 2 + param_3) = *(undefined1 *)(iVar2 + param_2);
    iVar11 = iVar2 + 4;
    *(undefined1 *)(iVar3 + 3 + param_3) = *(undefined1 *)(iVar2 + 3 + param_2);
    iVar10 = iVar3 + 4;
    break;
  case 0x10:
    if (*(int *)(param_1 + 0x18) == 8) {
      (*(uchar*)((char*)&local_14+0)) = *(byte *)(param_1 + 0x2a + (uint)*(byte *)(iVar2 + param_2) * 4) & 0xf0;
      iVar11 = iVar2 + 1;
      if (iVar12 + 1 < param_9) {
        iVar11 = iVar2 + 2;
        (*(uchar*)((char*)&local_14+0)) =
             (byte)local_14 |
             (byte)((int)(uint)*(byte *)(param_1 + 0x2a + (uint)*(byte *)(iVar2 + 1 + param_2) * 4)
                   >> 4);
      }
    }
    else {
      cVar5 = FUN_00a2b580(param_2 + iVar2);
      (*(uchar*)((char*)&local_14+0)) = cVar5 << 4;
      iVar11 = iVar2 + 4;
      if (iVar12 + 1 < param_9) {
        uVar9 = FUN_00a2b580(param_2 + iVar2 + 4);
        (*(uchar*)((char*)&local_14+0)) = (byte)local_14 | (byte)((int)(uVar9 & 0xff) >> 4);
        iVar11 = iVar2 + 8;
      }
    }
    iVar12 = iVar12 + 1;
    iVar10 = iVar3 + 1;
    *(byte *)(iVar3 + param_3) = (byte)local_14;
    break;
  case 0x11:
    if (*(int *)(param_1 + 0x18) == 8) {
      uVar4 = FUN_00a2b580(param_1 + 0x28 + (uint)*(byte *)(iVar2 + param_2) * 4);
      iVar11 = iVar2 + 1;
    }
    else {
      uVar4 = FUN_00a2b580(param_2 + iVar2);
      iVar11 = iVar2 + 4;
    }
    *(undefined1 *)(iVar3 + param_3) = uVar4;
    iVar10 = iVar3 + 1;
    break;
  case 0x12:
    if (*(int *)(param_1 + 0x18) == 8) {
      uVar4 = FUN_00a2b4c0(param_1 + 0x28 + (uint)*(byte *)(iVar2 + param_2) * 4);
      iVar11 = iVar2 + 1;
    }
    else {
      uVar4 = FUN_00a2b4c0(param_2 + iVar2);
      iVar11 = iVar2 + 4;
    }
    *(undefined1 *)(iVar3 + param_3) = uVar4;
    iVar10 = iVar3 + 1;
    break;
  case 0x13:
    if (*(int *)(param_1 + 0x18) < 9) {
      uVar9 = FUN_00a2b410(param_1 + 0x28 + (uint)*(byte *)(iVar2 + param_2) * 4);
      iVar11 = iVar2 + 1;
    }
    else {
      uVar9 = FUN_00a2b410(param_2 + iVar2);
      iVar11 = iVar2 + 4;
    }
    *(char *)(iVar3 + param_3) = (char)((uVar9 & 0xffff) >> 8);
    *(char *)(iVar3 + 1 + param_3) = (char)(uVar9 & 0xffff);
    iVar10 = iVar3 + 2;
    break;
  case 0x14:
  case 0x5b:
    uVar9 = FUN_00a2b340(param_2 + iVar2);
    iVar11 = iVar2 + 4;
    *(char *)(iVar3 + param_3) = (char)((uVar9 & 0xffff) >> 8);
    *(char *)(iVar3 + 1 + param_3) = (char)(uVar9 & 0xffff);
    iVar10 = iVar3 + 2;
    break;
  case 0x15:
    uVar9 = FUN_00a2b910(param_2 + iVar2);
    iVar11 = iVar2 + 4;
    *(char *)(iVar3 + param_3) = (char)((uVar9 & 0xffff) >> 8);
    *(char *)(iVar3 + 1 + param_3) = (char)(uVar9 & 0xffff);
    iVar10 = iVar3 + 2;
    break;
  case 0x16:
    *(undefined1 *)(iVar3 + param_3) = *(undefined1 *)(iVar2 + 3 + param_2);
    *(undefined1 *)(iVar3 + 1 + param_3) = *(undefined1 *)(iVar2 + 2 + param_2);
    *(undefined1 *)(iVar3 + 2 + param_3) = *(undefined1 *)(iVar2 + 1 + param_2);
    iVar11 = iVar2 + 4;
    *(undefined1 *)(iVar3 + 3 + param_3) = *(undefined1 *)(iVar2 + param_2);
    iVar10 = iVar3 + 4;
    break;
  case 0x42:
    uVar7 = FUN_00a2b3c0(param_2 + iVar2);
    iVar11 = iVar2 + 4;
    *(undefined2 *)(iVar3 + param_3) = uVar7;
    iVar10 = iVar3 + 2;
    break;
  case 0x44:
  case 0x60:
    bVar6 = 0;
    iVar13 = iVar12;
    if (iVar12 < param_9) {
      bVar6 = *(char *)(iVar2 + param_2) << 7;
      iVar13 = iVar12 + 1;
      iVar11 = iVar2 + 1;
      if (iVar13 < param_9) {
        bVar6 = bVar6 | (*(byte *)(iVar2 + 1 + param_2) & 1) << 6;
        iVar13 = iVar12 + 2;
        iVar11 = iVar2 + 2;
        if (iVar13 < param_9) {
          bVar6 = bVar6 | (*(byte *)(iVar2 + 2 + param_2) & 1) << 5;
          iVar13 = iVar12 + 3;
          iVar11 = iVar2 + 3;
          if (iVar13 < param_9) {
            bVar6 = bVar6 | (*(byte *)(iVar2 + 3 + param_2) & 1) << 4;
            iVar13 = iVar12 + 4;
            iVar11 = iVar2 + 4;
            if (iVar13 < param_9) {
              bVar6 = bVar6 | (*(byte *)(iVar2 + 4 + param_2) & 1) * '\b';
              iVar13 = iVar12 + 5;
              iVar11 = iVar2 + 5;
              if (iVar13 < param_9) {
                bVar6 = bVar6 | (*(byte *)(iVar2 + 5 + param_2) & 1) * '\x04';
                iVar13 = iVar12 + 6;
                iVar11 = iVar2 + 6;
                if (iVar13 < param_9) {
                  bVar6 = bVar6 | (*(byte *)(iVar2 + 6 + param_2) & 1) * '\x02';
                  iVar13 = iVar12 + 7;
                  iVar11 = iVar2 + 7;
                  if (iVar13 < param_9) {
                    iVar11 = iVar2 + 8;
                    bVar6 = bVar6 | *(byte *)(iVar2 + 7 + param_2) & 1;
                    iVar13 = iVar12 + 8;
                  }
                }
              }
            }
          }
        }
      }
    }
    iVar10 = iVar3 + 1;
    iVar12 = iVar13 + -1;
    *(byte *)(iVar3 + param_3) = bVar6;
    break;
  case 0x5a:
    uVar9 = FUN_00a2b300(param_2 + iVar2);
    iVar11 = iVar2 + 4;
    *(char *)(iVar3 + param_3) = (char)((uVar9 & 0xffff) >> 8);
    *(char *)(iVar3 + 1 + param_3) = (char)(uVar9 & 0xffff);
    iVar10 = iVar3 + 2;
    break;
  case 0x5c:
    uVar9 = FUN_00a2b6c0(param_2 + iVar2);
    iVar11 = iVar2 + 4;
    *(char *)(iVar3 + param_3) = (char)((uVar9 & 0xffff) >> 8);
    *(char *)(iVar3 + 1 + param_3) = (char)(uVar9 & 0xffff);
    iVar10 = iVar3 + 2;
    break;
  case 0x5e:
    *(undefined1 *)(iVar3 + param_3) = *(undefined1 *)(iVar2 + 3 + param_2);
    *(undefined1 *)(iVar3 + 1 + param_3) = *(undefined1 *)(iVar2 + 2 + param_2);
    *(undefined1 *)(iVar3 + 2 + param_3) = *(undefined1 *)(iVar2 + 1 + param_2);
    iVar11 = iVar2 + 4;
    *(undefined1 *)(iVar3 + 3 + param_3) = *(undefined1 *)(iVar2 + param_2);
    iVar10 = iVar3 + 4;
    break;
  case 0x61:
    bVar6 = *(byte *)(param_1 + 0x2a + (uint)*(byte *)(iVar2 + param_2) * 4) & 0xf0;
    iVar12 = iVar12 + 1;
    iVar11 = iVar2 + 1;
    if (iVar12 < param_9) {
      iVar11 = iVar2 + 2;
      bVar6 = bVar6 | (byte)((int)(uint)*(byte *)(param_1 + 0x2a +
                                                 (uint)*(byte *)(iVar2 + 1 + param_2) * 4) >> 4);
    }
    iVar10 = iVar3 + 1;
    *(byte *)(iVar3 + param_3) = bVar6;
    break;
  case 100:
    if (*(int *)(param_1 + 0x18) == 8) {
      iVar11 = iVar2 + 1;
      iVar10 = iVar3 + 1;
      *(undefined1 *)(iVar3 + param_3) =
           *(undefined1 *)(param_1 + 0x2b + (uint)*(byte *)(iVar2 + param_2) * 4);
    }
    else {
      iVar10 = iVar3 + 1;
      iVar11 = iVar2 + 4;
      *(undefined1 *)(iVar3 + param_3) = *(undefined1 *)(iVar2 + 3 + param_2);
    }
    break;
  case 0x65:
    if (*(int *)(param_1 + 0x18) < 9) {
      if (*(int *)(param_1 + 0x43c) < 2) {
        if (*(int *)(param_1 + 0x440) < 2) {
          if (1 < *(int *)(param_1 + 0x444)) {
            *(undefined1 *)(param_3 + iVar3) =
                 *(undefined1 *)(param_1 + 0x28 + (uint)*(byte *)(param_2 + iVar2) * 4);
          }
        }
        else {
          *(undefined1 *)(param_3 + iVar3) =
               *(undefined1 *)(param_1 + 0x29 + (uint)*(byte *)(param_2 + iVar2) * 4);
        }
      }
      else {
        *(undefined1 *)(param_3 + iVar3) =
             *(undefined1 *)(param_1 + 0x2a + (uint)*(byte *)(param_2 + iVar2) * 4);
      }
      local_14 = param_3 + iVar3;
      iVar11 = iVar2 + 1;
      *(undefined1 *)(local_14 + 1) =
           *(undefined1 *)(param_1 + 0x2b + (uint)*(byte *)(param_2 + iVar2) * 4);
    }
    else {
      if (*(int *)(param_1 + 0x43c) < 2) {
        if (*(int *)(param_1 + 0x440) < 2) {
          if (1 < *(int *)(param_1 + 0x444)) {
            *(undefined1 *)(param_3 + iVar3) = *(undefined1 *)(param_2 + iVar2);
          }
        }
        else {
          *(undefined1 *)(param_3 + iVar3) = *(undefined1 *)(param_2 + iVar2 + 1);
        }
      }
      else {
        *(undefined1 *)(param_3 + iVar3) = *(undefined1 *)(param_2 + iVar2 + 2);
      }
      iVar11 = iVar2 + 4;
      *(undefined1 *)(param_3 + iVar3 + 1) = *(undefined1 *)(param_2 + iVar2 + 3);
    }
    iVar10 = iVar3 + 2;
    break;
  case 0x66:
    uVar8 = FUN_00a2b790(param_2 + iVar2);
    *(char *)(iVar3 + param_3) = (char)uVar8;
    iVar11 = iVar2 + 4;
    *(char *)(iVar3 + 1 + param_3) = (char)((uint)uVar8 >> 8);
    *(char *)(iVar3 + 2 + param_3) = (char)((uint)uVar8 >> 0x10);
    iVar10 = iVar3 + 3;
    break;
  case 0x67:
    uVar7 = FUN_00a2b380(param_2 + iVar2);
    iVar11 = iVar2 + 4;
    *(undefined2 *)(iVar3 + param_3) = uVar7;
    iVar10 = iVar3 + 2;
    break;
  case 0x6a:
    uVar8 = FUN_00a2b860(param_2 + iVar2);
    iVar11 = iVar2 + 4;
    *(undefined4 *)(iVar3 + param_3) = uVar8;
    iVar10 = iVar3 + 4;
    break;
  case 0x6d:
    uVar7 = FUN_00a2b6c0(param_2 + iVar2);
    iVar11 = iVar2 + 4;
    *(undefined2 *)(iVar3 + param_3) = uVar7;
    iVar10 = iVar3 + 2;
    break;
  case 0x78:
    uVar7 = FUN_00a2b340(param_2 + iVar2);
    iVar11 = iVar2 + 4;
    *(undefined2 *)(iVar3 + param_3) = uVar7;
    iVar10 = iVar3 + 2;
    break;
  case 0x7b:
    iVar11 = iVar2 + 1;
    iVar10 = iVar3 + 1;
    *(undefined1 *)(iVar3 + param_3) = *(undefined1 *)(iVar2 + param_2);
    break;
  case 0x7d:
    *(undefined1 *)(iVar3 + param_3) = *(undefined1 *)(iVar2 + param_2);
    *(undefined1 *)(iVar3 + 1 + param_3) = *(undefined1 *)(iVar2 + 1 + param_2);
    *(undefined1 *)(iVar3 + 2 + param_3) = *(undefined1 *)(iVar2 + 2 + param_2);
    iVar11 = iVar2 + 4;
    *(undefined1 *)(iVar3 + 3 + param_3) = *(undefined1 *)(iVar2 + 3 + param_2);
    iVar10 = iVar3 + 4;
    break;
  case 0x7e:
    uVar7 = FUN_00a2b300(param_2 + iVar2);
    iVar11 = iVar2 + 4;
    *(undefined2 *)(iVar3 + param_3) = uVar7;
    iVar10 = iVar3 + 2;
    break;
  case 0x7f:
    *(undefined1 *)(iVar3 + param_3) = *(undefined1 *)(iVar2 + param_2);
    *(undefined1 *)(iVar3 + 1 + param_3) = *(undefined1 *)(iVar2 + 1 + param_2);
    iVar11 = iVar2 + 4;
    *(undefined1 *)(iVar3 + 2 + param_3) = *(undefined1 *)(iVar2 + 2 + param_2);
    iVar10 = iVar3 + 3;
  }
  *param_7 = iVar12;
  *param_8 = uVar1;
  *param_4 = iVar11;
  *param_5 = iVar10;
  return;
}



#pragma code_seg(".text$00A25590")
undefined4  FUN_00a25590(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  int local_28;
  undefined4 local_24;
  
  local_24 = 1;
  if (param_6 < param_3) {
    return 0;
  }
  uVar5 = param_5 * param_3 + 0x1fU & 0xffffffe0;
  iVar10 = 0;
  iVar4 = 0;
  for (iVar6 = 0; iVar6 < param_4; iVar6 = iVar6 + 1) {
    pbVar8 = (byte *)(param_2 + iVar10);
    pbVar9 = (byte *)(iVar4 * param_6 + ((param_1 + param_6 * param_4) - param_6));
    if (param_5 == 1) {
      if (0 < param_3) {
        uVar7 = 0;
        do {
          *pbVar9 = (byte)((int)(uint)*pbVar8 >> (7U - (char)(uVar7 & 7) & 0x1f)) & 1;
          if ((uVar7 & 7) == 7) {
            pbVar8 = pbVar8 + 1;
          }
          uVar7 = uVar7 + 1;
          pbVar9 = pbVar9 + 1;
        } while ((int)uVar7 < param_3);
      }
    }
    else if (param_5 == 4) {
      if (0 < param_3) {
        uVar7 = 0;
        do {
          if ((uVar7 & 1) == 0) {
            *pbVar9 = (byte)((int)(uint)*pbVar8 >> 4);
          }
          else {
            bVar2 = *pbVar8;
            pbVar8 = pbVar8 + 1;
            *pbVar9 = bVar2 & 0xf;
          }
          pbVar9 = pbVar9 + 1;
          uVar7 = uVar7 + 1;
        } while ((int)uVar7 < param_3);
      }
    }
    else if (param_5 == 8) {
      local_28 = 0;
      if (0 < param_3) {
        if (5 < param_3) {
          local_28 = 0;
          do {
            local_28 = local_28 + 5;
            *pbVar9 = *pbVar8;
            pbVar9[1] = pbVar8[1];
            pbVar9[2] = pbVar8[2];
            pbVar9[3] = pbVar8[3];
            pbVar1 = pbVar8 + 4;
            pbVar8 = pbVar8 + 5;
            pbVar9[4] = *pbVar1;
            pbVar9 = pbVar9 + 5;
          } while (local_28 <= param_3 + -6);
        }
        do {
          bVar2 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          local_28 = local_28 + 1;
          *pbVar9 = bVar2;
          pbVar9 = pbVar9 + 1;
        } while (local_28 < param_3);
      }
    }
    else if (param_5 == 0x10) {
      if (0 < param_3) {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 1;
          *pbVar9 = (byte)(((*pbVar8 & 0x1f) * 0xff + 0x10) / 0x1f);
          pbVar9[1] = (byte)((((pbVar8[1] & 3) * 8 | (int)(uint)*pbVar8 >> 5) * 0xff + 0x10) / 0x1f)
          ;
          pbVar1 = pbVar8 + 1;
          pbVar8 = pbVar8 + 2;
          pbVar9[2] = (byte)((((int)(uint)*pbVar1 >> 2 & 0x1fU) * 0xff + 0x10) / 0x1f);
          pbVar9[3] = 0xff;
          pbVar9 = pbVar9 + 4;
        } while (iVar3 < param_3);
      }
    }
    else if (param_5 == 0x18) {
      local_28 = 0;
      if (0 < param_3) {
        if (3 < param_3) {
          local_28 = 0;
          do {
            local_28 = local_28 + 3;
            *pbVar9 = *pbVar8;
            pbVar9[1] = pbVar8[1];
            pbVar9[2] = pbVar8[2];
            pbVar9[3] = 0xff;
            pbVar9[4] = pbVar8[3];
            pbVar9[5] = pbVar8[4];
            pbVar9[6] = pbVar8[5];
            pbVar9[7] = 0xff;
            pbVar9[8] = pbVar8[6];
            pbVar9[9] = pbVar8[7];
            pbVar9[10] = pbVar8[8];
            pbVar8 = pbVar8 + 9;
            pbVar9[0xb] = 0xff;
            pbVar9 = pbVar9 + 0xc;
          } while (local_28 <= param_3 + -4);
        }
        do {
          local_28 = local_28 + 1;
          *pbVar9 = *pbVar8;
          pbVar9[1] = pbVar8[1];
          pbVar1 = pbVar8 + 2;
          pbVar8 = pbVar8 + 3;
          pbVar9[2] = *pbVar1;
          pbVar9[3] = 0xff;
          pbVar9 = pbVar9 + 4;
        } while (local_28 < param_3);
      }
    }
    else if (param_5 == 0x20) {
      if (0 < param_3) {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 1;
          *pbVar9 = *pbVar8;
          pbVar9[1] = pbVar8[1];
          pbVar9[2] = pbVar8[2];
          pbVar1 = pbVar8 + 3;
          pbVar8 = pbVar8 + 5;
          pbVar9[3] = *pbVar1;
          pbVar9 = pbVar9 + 8;
        } while (iVar3 < param_3);
      }
    }
    else {
      local_24 = 0;
    }
    iVar10 = iVar10 + ((int)(((uint)((int)uVar5 >> 2) >> 0x1d) + uVar5) >> 3);
    iVar4 = iVar4 + -1;
  }
  return local_24;
}



#pragma code_seg(".text$00A25BA0")
undefined4  FUN_00a25ba0(byte *param_1, int param_2)
{
  byte bVar1;
  undefined4 uVar2;
  
  if (param_2 != 3) {
    switch(*param_1 & 0x7f) {
    case 1:
      uVar2 = 1;
      break;
    case 2:
      uVar2 = 1;
      break;
    case 3:
      uVar2 = 1;
      break;
    case 4:
      uVar2 = 1;
      break;
    case 5:
      uVar2 = 1;
      break;
    default:
      uVar2 = 0;
      break;
    case 0x10:
      uVar2 = 1;
      break;
    case 0x11:
      uVar2 = 1;
      break;
    case 0x12:
      uVar2 = 1;
      break;
    case 0x13:
      uVar2 = 1;
      break;
    case 0x14:
      uVar2 = 1;
      break;
    case 0x15:
      uVar2 = 1;
      break;
    case 0x16:
      uVar2 = 1;
      break;
    case 0x18:
      uVar2 = 1;
      break;
    case 0x19:
      uVar2 = 1;
      break;
    case 0x1a:
      uVar2 = 1;
      break;
    case 0x1c:
      uVar2 = 1;
      break;
    case 0x1e:
      uVar2 = 1;
      break;
    case 0x20:
      uVar2 = 2;
      break;
    case 0x21:
      uVar2 = 2;
      break;
    case 0x22:
      uVar2 = 2;
      break;
    case 0x23:
      uVar2 = 2;
      break;
    case 0x24:
      uVar2 = 2;
      break;
    case 0x27:
      uVar2 = 2;
      break;
    case 0x28:
      uVar2 = 2;
      break;
    case 0x29:
      uVar2 = 2;
      break;
    case 0x2a:
      uVar2 = 2;
      break;
    case 0x2c:
      uVar2 = 2;
      break;
    case 0x2d:
      uVar2 = 2;
      break;
    case 0x2e:
      uVar2 = 2;
      break;
    case 0x30:
      uVar2 = 2;
      break;
    case 0x31:
      uVar2 = 2;
      break;
    case 0x32:
      uVar2 = 2;
      break;
    case 0x33:
      uVar2 = 2;
      break;
    case 0x38:
      uVar2 = 2;
      break;
    case 0x39:
      uVar2 = 2;
      break;
    case 0x40:
      uVar2 = 1;
      break;
    case 0x41:
      uVar2 = 1;
      break;
    case 0x42:
      uVar2 = 1;
      break;
    case 0x43:
      uVar2 = 1;
      break;
    case 0x44:
      uVar2 = 1;
      break;
    case 0x58:
      uVar2 = 1;
      break;
    case 0x59:
      uVar2 = 1;
      break;
    case 0x5a:
      uVar2 = 1;
      break;
    case 0x5b:
      uVar2 = 1;
      break;
    case 0x5c:
      uVar2 = 1;
      break;
    case 0x5d:
      uVar2 = 1;
      break;
    case 0x5e:
      uVar2 = 1;
      break;
    case 0x60:
      uVar2 = 1;
      break;
    case 0x61:
      uVar2 = 1;
      break;
    case 0x62:
      uVar2 = 1;
      break;
    case 99:
      uVar2 = 1;
      break;
    case 100:
      uVar2 = 1;
      break;
    case 0x65:
      uVar2 = 1;
      break;
    case 0x66:
      uVar2 = 1;
      break;
    case 0x67:
      uVar2 = 1;
      break;
    case 0x68:
      uVar2 = 1;
      break;
    case 0x69:
      uVar2 = 8;
      break;
    case 0x6a:
      uVar2 = 1;
      break;
    case 0x6b:
      uVar2 = 6;
      break;
    case 0x6c:
      uVar2 = 1;
      break;
    case 0x6d:
      uVar2 = 1;
      break;
    case 0x6e:
      uVar2 = 5;
      break;
    case 0x6f:
      uVar2 = 4;
      break;
    case 0x70:
      uVar2 = 7;
      break;
    case 0x78:
      uVar2 = 1;
      break;
    case 0x79:
      uVar2 = 1;
      break;
    case 0x7a:
      uVar2 = 1;
      break;
    case 0x7b:
      uVar2 = 1;
      break;
    case 0x7c:
      uVar2 = 3;
      break;
    case 0x7d:
      uVar2 = 1;
      break;
    case 0x7e:
      uVar2 = 1;
      break;
    case 0x7f:
      uVar2 = 1;
    }
    return uVar2;
  }
  bVar1 = *param_1;
  if (bVar1 == 0x22) {
    return 2;
  }
  if (bVar1 == 0x6f) {
    return 4;
  }
  if (bVar1 != 0x70) {
    if (bVar1 == 0x7c) {
      return 3;
    }
    return 1;
  }
  return 7;
}



#pragma code_seg(".text$00A25EA0")
int  FUN_00a25ea0(int param_1, int param_2, undefined4 param_3)
{
  uint uVar1;
  int iVar2;
  
  if (param_2 == 0xf) {
    param_2 = 0x10;
  }
  switch(param_3) {
  case 2:
  case 3:
  case 4:
  case 5:
  case 7:
  case 8:
  case 0xc:
  case 0xf:
  case 0x11:
  case 0x12:
    uVar1 = param_2 * param_1 + 7U & 0xfffffff8;
    iVar2 = ((uint)((int)uVar1 >> 2) >> 0x1d) + uVar1;
    break;
  default:
    uVar1 = param_2 * param_1 + 0xfU & 0xfffffff0;
    iVar2 = ((uint)((int)uVar1 >> 2) >> 0x1d) + uVar1;
  }
  return iVar2 >> 3;
}


