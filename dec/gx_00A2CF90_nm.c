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
undefined4  FUN_00a2cf90(int param_1, int param_2);
undefined4  FUN_00a2cff0(int param_1, int param_2, int param_3, int param_4);
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ undefined4  FUN_00a2d2a0(int param_1, int param_2, int param_3, uint param_4);
undefined4  FUN_00a2d580(int param_1, int param_2);
undefined4  FUN_00a2d770(int param_1, int param_2, int param_3, int param_4);
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ undefined4  FUN_00a2da20(int param_1, int param_2, uint param_3, int param_4);
undefined4  FUN_00a2dd10(int param_1, int param_2);
undefined4  FUN_00a2ddb0(int param_1);
void  FUN_00a2dde0(undefined4 *param_1, undefined4 param_2, int param_3, undefined4 param_4);
uint  FUN_00a2dea0(uint *param_1, int param_2, undefined4 param_3);
undefined4  FUN_00a2df80();
undefined3  FUN_00a2df90(undefined1 param_1);
undefined1 *  FUN_00a2dfb0(int param_1, code *param_2);
void  FUN_00a2e020(undefined4 param_1);
void  FUN_00a2e030(void *param_1, code *param_2);
undefined4  FUN_00a2e070(int param_1, int param_2);
void *  FUN_00a2e0a0(undefined4 param_1, size_t param_2);
void  FUN_00a2e0d0(int param_1, int param_2);
void  FUN_00a2e140(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
void  FUN_00a2e7f0(int param_1, undefined4 param_2, uint param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a2e920(undefined4 param_1, double param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a2eab0(undefined4 param_1, double param_2, double param_3, double param_4, double param_5, double param_6, double param_7, double param_8, double param_9);
void  FUN_00a2ef50(int param_1, byte *param_2, uint param_3);
void  FUN_00a2f810(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4);
void  FUN_00a2fa30(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4);
void  FUN_00a32380(int param_1, undefined4 param_2);
void  FUN_00a323b0(int param_1);
void  FUN_00a327f0(int param_1);
undefined4  FUN_00a33690(int param_1);
int  FUN_00a33870(int *param_1, int param_2);
void  FUN_00a37280(int param_1);
void  FUN_00a372b0(int param_1);
void  FUN_00a372d0(int param_1);
void  FUN_00a372f0(int param_1);
void  FUN_00a37310(int *param_1, undefined4 param_2);
int  FUN_00a37330(int *param_1, int param_2, uint param_3);
undefined4 *  FUN_00a37480(int *param_1, int param_2, uint param_3);
uint FUN_0090cd3d();
uint FUN_0090cd4a();
uint FUN_00a123f0();
uint FUN_00a12420();
uint FUN_00a2e270();
uint FUN_00a2e2d0();
uint FUN_00a2e2f0();
uint FUN_00a2e320();
uint FUN_00a2e370();
uint FUN_00a2e3a0();
uint FUN_00a44d90();
uint FUN_00a44eb0();
uint FUN_00a45e20();
uint FUN_00a45e30();
extern undefined DAT_00b1aff8;
extern undefined DAT_00b1b000;
extern undefined DAT_00b1b008;
extern undefined DAT_00b1b010;
extern undefined DAT_00b1b020;
extern undefined DAT_00b1b030;
extern undefined DAT_00b1c220;
extern undefined DAT_00b1c224;
extern undefined DAT_00b1c228;
extern undefined DAT_00b1c22c;
extern undefined DAT_00b1c620;
extern undefined DAT_00b1c6a0;
extern undefined DAT_00b1c6a4;
extern undefined DAT_00b1c6a8;
extern undefined DAT_00b1c6ac;
extern undefined DAT_00b1c6b0;
extern undefined DAT_00b1c6b4;
extern undefined DAT_00b1c6b8;
extern undefined DAT_00b1c6bc;
extern undefined DAT_00b1c720;
extern undefined DAT_00b1c724;
extern undefined DAT_00b1c728;
extern undefined DAT_00b1c72c;
extern undefined DAT_00b1c730;
extern undefined DAT_00b1c734;
extern undefined DAT_00b1c738;
extern undefined DAT_00b1c73c;
extern undefined DAT_00b1cb20;
extern undefined DAT_00b1cba0;
extern undefined DAT_00b1cba4;
extern undefined DAT_00b1cba8;
extern undefined DAT_00b1cbac;
extern undefined DAT_00b1cbb0;
extern undefined DAT_00b1cbb4;
extern undefined DAT_00b1cbb8;
extern undefined DAT_00b1cbbc;
extern undefined DAT_00b1d040;
extern undefined DAT_00b1d042;
extern undefined DAT_00b1d044;
extern undefined DAT_00b1d046;
extern undefined DAT_00b1d120;
extern undefined DAT_00b1d128;
extern undefined _DAT_00bbe320;
extern undefined _DAT_00bbe328;
extern undefined _DAT_00bbe330;
extern undefined _DAT_00bbe338;
extern undefined _DAT_00bbe340;
extern undefined _DAT_00bbe348;
extern undefined _DAT_00bbe350;

#pragma code_seg(".text$00A2CF90")
undefined4  FUN_00a2cf90(int param_1, int param_2)
{
  uint uVar1;
  
  uVar1 = 0;
  do {
    *(undefined1 *)(uVar1 + param_2) = *(undefined1 *)((&DAT_00b1c220)[uVar1] + param_1);
    *(undefined1 *)(uVar1 + 1 + param_2) = *(undefined1 *)((&DAT_00b1c224)[uVar1] + param_1);
    *(undefined1 *)(uVar1 + 2 + param_2) = *(undefined1 *)((&DAT_00b1c228)[uVar1] + param_1);
    *(undefined1 *)(uVar1 + 3 + param_2) = *(undefined1 *)((&DAT_00b1c22c)[uVar1] + param_1);
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x100);
  return 0;
}



#pragma code_seg(".text$00A2CFF0")
undefined4  FUN_00a2cff0(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 local_230 [64];
  undefined4 local_130 [64];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar1 = FUN_0090cd3d(0x80);
  iVar2 = FUN_0090cd3d(0x80);
  iVar3 = 0;
  iVar6 = 0;
  do {
    iVar8 = (&DAT_00b1c6a0)[iVar3];
    *(undefined4 *)(iVar1 + iVar8 * 4) = 0;
    *(int *)(iVar2 + iVar8 * 4) = iVar6;
    iVar8 = (&DAT_00b1c6a4)[iVar3];
    *(undefined4 *)(iVar1 + iVar8 * 4) = 1;
    *(int *)(iVar2 + iVar8 * 4) = iVar6;
    iVar8 = (&DAT_00b1c6a8)[iVar3];
    *(undefined4 *)(iVar1 + iVar8 * 4) = 2;
    *(int *)(iVar2 + iVar8 * 4) = iVar6;
    iVar8 = (&DAT_00b1c6ac)[iVar3];
    *(undefined4 *)(iVar1 + iVar8 * 4) = 3;
    *(int *)(iVar2 + iVar8 * 4) = iVar6;
    iVar8 = (&DAT_00b1c6b0)[iVar3];
    *(undefined4 *)(iVar1 + iVar8 * 4) = 4;
    *(int *)(iVar2 + iVar8 * 4) = iVar6;
    iVar8 = (&DAT_00b1c6b4)[iVar3];
    *(undefined4 *)(iVar1 + iVar8 * 4) = 5;
    *(int *)(iVar2 + iVar8 * 4) = iVar6;
    iVar8 = (&DAT_00b1c6b8)[iVar3];
    *(undefined4 *)(iVar1 + iVar8 * 4) = 6;
    *(int *)(iVar2 + iVar8 * 4) = iVar6;
    iVar8 = (&DAT_00b1c6bc)[iVar3];
    iVar3 = iVar3 + 8;
    *(undefined4 *)(iVar1 + iVar8 * 4) = 7;
    *(int *)(iVar2 + iVar8 * 4) = iVar6;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 4);
  iVar8 = (int)(((uint)(param_1 >> 3) >> 0x1c) + param_1) >> 4;
  iVar6 = (int)(((uint)(param_2 >> 3) >> 0x1c) + param_2) >> 4;
  puVar5 = local_230;
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  puVar5 = local_130;
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (0 < iVar6) {
    iVar3 = 0;
    iVar4 = 0;
    local_20 = 0;
    local_1c = iVar6;
    local_18 = iVar2;
    local_14 = iVar1;
    do {
      iVar2 = 0;
      if (0 < iVar8) {
        local_30 = iVar4 << 2;
        local_2c = param_4 + iVar3;
        iVar1 = 0;
        local_28 = iVar4;
        local_24 = iVar3;
        do {
          puVar7 = (undefined4 *)
                   (*(int *)(local_18 + *(int *)(&DAT_00b1c620 + iVar2 * 4 + local_30) * 4) * 0x800
                    + param_3 +
                   *(int *)(local_14 + *(int *)(&DAT_00b1c620 + iVar2 * 4 + local_30) * 4) * 0x20);
          iVar3 = 0;
          puVar5 = local_230;
          do {
            *puVar5 = *puVar7;
            puVar5[1] = puVar7[1];
            puVar5[2] = puVar7[2];
            puVar5[3] = puVar7[3];
            puVar5[4] = puVar7[4];
            puVar5[5] = puVar7[5];
            puVar5[6] = puVar7[6];
            puVar5[7] = puVar7[7];
            puVar5 = puVar5 + 8;
            puVar7 = puVar7 + 0x40;
            iVar3 = iVar3 + 1;
          } while (iVar3 < 8);
          ((uint (*)())FUN_00a2cf90)(local_230,local_130);
          puVar7 = local_130;
          puVar5 = (undefined4 *)(local_2c + iVar1);
          iVar3 = 0;
          do {
            *puVar5 = *puVar7;
            puVar5[1] = puVar7[1];
            puVar5[2] = puVar7[2];
            puVar5[3] = puVar7[3];
            puVar7 = puVar7 + 4;
            puVar5 = puVar5 + 0x20;
            iVar3 = iVar3 + 1;
          } while (iVar3 < 0x10);
          iVar1 = iVar1 + 0x10;
          iVar2 = iVar2 + 1;
          iVar3 = local_24;
          iVar4 = local_28;
        } while (iVar2 < iVar8);
      }
      iVar3 = iVar3 + 0x800;
      iVar4 = iVar4 + iVar8;
      local_20 = local_20 + 1;
      iVar2 = local_18;
      iVar1 = local_14;
    } while (local_20 < local_1c);
  }
  FUN_0090cd4a(iVar1);
  FUN_0090cd4a(iVar2);
  return 0;
}



#pragma code_seg(".text$00A2D2A0")
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ undefined4  FUN_00a2d2a0(int param_1, int param_2, int param_3, uint param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 local_4258 [2112];
  undefined4 local_2158 [2112];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  puVar9 = local_4258;
  for (iVar2 = 0x800; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  puVar9 = local_2158;
  for (iVar2 = 0x800; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  local_50 = ((int)((((uint)(param_3 + -1 >> 6) >> 0x19) - 1) + param_3) >> 7) + 1;
  local_4c = ((int)((((uint)((int)(param_4 - 1) >> 5) >> 0x1a) - 1) + param_4) >> 6) + 1;
  if (local_50 == 1) {
    local_18 = param_3 * 2;
  }
  else {
    param_3 = 0x80;
    local_18 = 0x100;
  }
  if (local_4c == 1) {
    local_14 = (int)(param_4 + (0x7fffffff < param_4)) >> 1;
  }
  else {
    param_4 = 0x40;
    local_14 = 0x20;
  }
  local_38 = 0;
  if (0 < local_4c) {
    local_24 = local_18 * local_50;
    local_1c = local_14 * local_24;
    local_28 = param_3 * local_50;
    local_20 = param_4 * local_28;
    local_34 = 0;
    local_30 = 0;
    local_48 = param_3;
    local_44 = param_4;
    do {
      if (0 < local_50) {
        local_58 = param_1 + local_34;
        local_54 = param_2 + local_30;
        iVar8 = 0;
        iVar2 = 0;
        local_2c = 0;
        uVar7 = local_44;
        do {
          puVar6 = (undefined1 *)(local_58 + iVar8);
          iVar1 = 0;
          iVar3 = local_18;
          puVar9 = local_4258;
          puVar5 = puVar6;
          puVar4 = local_4258;
          if (0 < local_14) {
            do {
              for (; iVar3 != 0; iVar3 = iVar3 + -1) {
                *(undefined1 *)puVar9 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar9 = (undefined4 *)((int)puVar9 + 1);
              }
              puVar6 = puVar5 + local_24;
              iVar1 = iVar1 + 1;
              iVar3 = local_18;
              uVar7 = local_44;
              puVar9 = (undefined4 *)((int)puVar4 + 0x100);
              local_40 = iVar2;
              local_3c = iVar8;
              puVar5 = puVar6;
              puVar4 = (undefined4 *)((int)puVar4 + 0x100);
            } while (iVar1 < local_14);
          }
          ((uint (*)())FUN_00a2cff0)(0x80,0x40,local_4258,local_2158);
          puVar6 = (undefined1 *)(local_54 + iVar2);
          puVar9 = local_2158;
          iVar1 = 0;
          iVar3 = local_48;
          puVar4 = puVar9;
          puVar5 = puVar6;
          if (0 < (int)uVar7) {
            do {
              for (; iVar3 != 0; iVar3 = iVar3 + -1) {
                *puVar6 = *(undefined1 *)puVar9;
                puVar9 = (undefined4 *)((int)puVar9 + 1);
                puVar6 = puVar6 + 1;
              }
              puVar6 = puVar5 + local_28;
              puVar9 = puVar4 + 0x20;
              iVar1 = iVar1 + 1;
              iVar3 = local_48;
              local_40 = iVar2;
              local_3c = iVar8;
              puVar4 = puVar9;
              puVar5 = puVar6;
            } while (iVar1 < (int)uVar7);
          }
          iVar8 = iVar8 + local_18;
          local_2c = local_2c + 1;
          iVar2 = iVar2 + local_48;
        } while (local_2c < local_50);
      }
      local_34 = local_34 + local_1c;
      local_38 = local_38 + 1;
      local_30 = local_30 + local_20;
    } while (local_38 < local_4c);
  }
  return 0;
}



#pragma code_seg(".text$00A2D580")
undefined4  FUN_00a2d580(int param_1, int param_2)
{
  sbyte sVar1;
  sbyte sVar2;
  uint uVar3;
  int iVar4;
  uint local_18;
  int local_14;
  
  uVar3 = 0;
  local_14 = 0;
  do {
    iVar4 = (uVar3 & 1) << 7;
    local_18 = 0;
    do {
      sVar1 = ((byte)(&DAT_00b1c720)[iVar4] & 1) * '\x04';
      sVar2 = ((byte)(&DAT_00b1c724)[iVar4] & 1) * '\x04';
      *(byte *)(local_14 + param_2) =
           (byte)((int)((uint)*(byte *)(((uint)(&DAT_00b1c720)[iVar4] >> 1) + param_1) &
                       0xf << sVar1) >> sVar1) |
           (byte)(((int)((uint)*(byte *)(((uint)(&DAT_00b1c724)[iVar4] >> 1) + param_1) &
                        0xf << sVar2) >> sVar2 & 0xfU) << 4);
      sVar1 = ((byte)(&DAT_00b1c728)[iVar4] & 1) * '\x04';
      sVar2 = ((byte)(&DAT_00b1c72c)[iVar4] & 1) * '\x04';
      *(byte *)(local_14 + 1 + param_2) =
           (byte)((int)((uint)*(byte *)(((uint)(&DAT_00b1c728)[iVar4] >> 1) + param_1) &
                       0xf << sVar1) >> sVar1) |
           (byte)(((int)((uint)*(byte *)(((uint)(&DAT_00b1c72c)[iVar4] >> 1) + param_1) &
                        0xf << sVar2) >> sVar2 & 0xfU) << 4);
      sVar1 = ((byte)(&DAT_00b1c730)[iVar4] & 1) * '\x04';
      sVar2 = ((byte)(&DAT_00b1c734)[iVar4] & 1) * '\x04';
      *(byte *)(local_14 + 2 + param_2) =
           (byte)((int)((uint)*(byte *)(((uint)(&DAT_00b1c730)[iVar4] >> 1) + param_1) &
                       0xf << sVar1) >> sVar1) |
           (byte)(((int)((uint)*(byte *)(((uint)(&DAT_00b1c734)[iVar4] >> 1) + param_1) &
                        0xf << sVar2) >> sVar2 & 0xfU) << 4);
      sVar1 = ((byte)(&DAT_00b1c738)[iVar4] & 1) * '\x04';
      sVar2 = ((byte)(&DAT_00b1c73c)[iVar4] & 1) * '\x04';
      *(byte *)(local_14 + 3 + param_2) =
           (byte)((int)((uint)*(byte *)(((uint)(&DAT_00b1c738)[iVar4] >> 1) + param_1) &
                       0xf << sVar1) >> sVar1) |
           (byte)(((int)((uint)*(byte *)(((uint)(&DAT_00b1c73c)[iVar4] >> 1) + param_1) &
                        0xf << sVar2) >> sVar2 & 0xfU) << 4);
      iVar4 = iVar4 + 8;
      local_14 = local_14 + 4;
      local_18 = local_18 + 1;
    } while (local_18 < 0x10);
    param_1 = param_1 + 0x40;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  return 0;
}



#pragma code_seg(".text$00A2D770")
undefined4  FUN_00a2d770(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 local_230 [64];
  undefined4 local_130 [64];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar1 = FUN_0090cd3d(0x80);
  iVar2 = FUN_0090cd3d(0x80);
  iVar3 = 0;
  iVar6 = 0;
  do {
    iVar8 = (&DAT_00b1cba0)[iVar3];
    *(undefined4 *)(iVar1 + iVar8 * 4) = 0;
    *(int *)(iVar2 + iVar8 * 4) = iVar6;
    iVar8 = (&DAT_00b1cba4)[iVar3];
    *(undefined4 *)(iVar1 + iVar8 * 4) = 1;
    *(int *)(iVar2 + iVar8 * 4) = iVar6;
    iVar8 = (&DAT_00b1cba8)[iVar3];
    *(undefined4 *)(iVar1 + iVar8 * 4) = 2;
    *(int *)(iVar2 + iVar8 * 4) = iVar6;
    iVar8 = (&DAT_00b1cbac)[iVar3];
    *(undefined4 *)(iVar1 + iVar8 * 4) = 3;
    *(int *)(iVar2 + iVar8 * 4) = iVar6;
    iVar8 = (&DAT_00b1cbb0)[iVar3];
    *(undefined4 *)(iVar1 + iVar8 * 4) = 4;
    *(int *)(iVar2 + iVar8 * 4) = iVar6;
    iVar8 = (&DAT_00b1cbb4)[iVar3];
    *(undefined4 *)(iVar1 + iVar8 * 4) = 5;
    *(int *)(iVar2 + iVar8 * 4) = iVar6;
    iVar8 = (&DAT_00b1cbb8)[iVar3];
    *(undefined4 *)(iVar1 + iVar8 * 4) = 6;
    *(int *)(iVar2 + iVar8 * 4) = iVar6;
    iVar8 = (&DAT_00b1cbbc)[iVar3];
    iVar3 = iVar3 + 8;
    *(undefined4 *)(iVar1 + iVar8 * 4) = 7;
    *(int *)(iVar2 + iVar8 * 4) = iVar6;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 4);
  iVar8 = (int)(((uint)(param_1 >> 4) >> 0x1b) + param_1) >> 5;
  iVar6 = (int)(((uint)(param_2 >> 3) >> 0x1c) + param_2) >> 4;
  puVar5 = local_230;
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  puVar5 = local_130;
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (0 < iVar6) {
    iVar3 = 0;
    iVar4 = 0;
    local_20 = 0;
    local_1c = iVar6;
    local_18 = iVar2;
    local_14 = iVar1;
    do {
      iVar2 = 0;
      if (0 < iVar8) {
        local_30 = iVar4 << 2;
        local_2c = param_4 + iVar3;
        iVar1 = 0;
        local_28 = iVar4;
        local_24 = iVar3;
        do {
          puVar7 = (undefined4 *)
                   (*(int *)(local_18 + *(int *)(&DAT_00b1cb20 + iVar2 * 4 + local_30) * 4) * 0x800
                    + param_3 +
                   *(int *)(local_14 + *(int *)(&DAT_00b1cb20 + iVar2 * 4 + local_30) * 4) * 0x20);
          iVar3 = 0;
          puVar5 = local_230;
          do {
            *puVar5 = *puVar7;
            puVar5[1] = puVar7[1];
            puVar5[2] = puVar7[2];
            puVar5[3] = puVar7[3];
            puVar5[4] = puVar7[4];
            puVar5[5] = puVar7[5];
            puVar5[6] = puVar7[6];
            puVar5[7] = puVar7[7];
            puVar5 = puVar5 + 8;
            puVar7 = puVar7 + 0x40;
            iVar3 = iVar3 + 1;
          } while (iVar3 < 8);
          ((uint (*)())FUN_00a2d580)(local_230,local_130);
          puVar7 = local_130;
          puVar5 = (undefined4 *)(local_2c + iVar1);
          iVar3 = 0;
          do {
            *puVar5 = *puVar7;
            puVar5[1] = puVar7[1];
            puVar5[2] = puVar7[2];
            puVar5[3] = puVar7[3];
            puVar7 = puVar7 + 4;
            puVar5 = puVar5 + 0x10;
            iVar3 = iVar3 + 1;
          } while (iVar3 < 0x10);
          iVar1 = iVar1 + 0x10;
          iVar2 = iVar2 + 1;
          iVar3 = local_24;
          iVar4 = local_28;
        } while (iVar2 < iVar8);
      }
      iVar3 = iVar3 + 0x400;
      iVar4 = iVar4 + iVar8;
      local_20 = local_20 + 1;
      iVar2 = local_18;
      iVar1 = local_14;
    } while (local_20 < local_1c);
  }
  FUN_0090cd4a(iVar1);
  FUN_0090cd4a(iVar2);
  return 0;
}



#pragma code_seg(".text$00A2DA20")
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ undefined4  FUN_00a2da20(int param_1, int param_2, uint param_3, int param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 local_4258 [2112];
  undefined4 local_2158 [2112];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  puVar9 = local_4258;
  for (iVar2 = 0x800; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  puVar9 = local_2158;
  for (iVar2 = 0x800; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  local_50 = ((int)((((uint)((int)(param_3 - 1) >> 6) >> 0x19) - 1) + param_3) >> 7) + 1;
  local_4c = ((int)((((uint)(param_4 + -1 >> 6) >> 0x19) - 1) + param_4) >> 7) + 1;
  if (local_4c == 1) {
    local_1c = param_4 * 2;
  }
  else {
    param_4 = 0x80;
    local_1c = 0x100;
  }
  if (local_50 == 1) {
    local_18 = (int)(((uint)((int)param_3 >> 1) >> 0x1e) + param_3) >> 2;
    local_14 = (int)(param_3 + (0x7fffffff < param_3)) >> 1;
  }
  else {
    local_18 = 0x20;
    local_14 = 0x40;
  }
  local_3c = 0;
  if (0 < local_4c) {
    local_28 = local_1c * local_50;
    local_20 = local_18 * local_28;
    local_24 = param_4 * local_50 * local_14;
    local_2c = local_14 * local_50;
    local_38 = 0;
    local_34 = 0;
    local_48 = param_4;
    do {
      if (0 < local_50) {
        local_58 = param_1 + local_38;
        local_54 = param_2 + local_34;
        iVar8 = 0;
        iVar7 = 0;
        local_30 = 0;
        iVar2 = local_48;
        do {
          puVar6 = (undefined1 *)(local_58 + iVar8);
          iVar1 = 0;
          iVar3 = local_1c;
          puVar9 = local_4258;
          puVar5 = puVar6;
          puVar4 = local_4258;
          if (0 < local_18) {
            do {
              for (; iVar3 != 0; iVar3 = iVar3 + -1) {
                *(undefined1 *)puVar9 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar9 = (undefined4 *)((int)puVar9 + 1);
              }
              puVar6 = puVar5 + local_28;
              iVar1 = iVar1 + 1;
              iVar3 = local_1c;
              iVar2 = local_48;
              puVar9 = (undefined4 *)((int)puVar4 + 0x100);
              local_44 = iVar7;
              local_40 = iVar8;
              puVar5 = puVar6;
              puVar4 = (undefined4 *)((int)puVar4 + 0x100);
            } while (iVar1 < local_18);
          }
          ((uint (*)())FUN_00a2d770)(0x80,0x80,local_4258,local_2158);
          puVar6 = (undefined1 *)(local_54 + iVar7);
          puVar9 = local_2158;
          iVar1 = 0;
          iVar3 = local_14;
          puVar4 = puVar9;
          puVar5 = puVar6;
          if (0 < iVar2) {
            do {
              for (; iVar3 != 0; iVar3 = iVar3 + -1) {
                *puVar6 = *(undefined1 *)puVar9;
                puVar9 = (undefined4 *)((int)puVar9 + 1);
                puVar6 = puVar6 + 1;
              }
              puVar6 = puVar5 + local_2c;
              puVar9 = puVar4 + 0x10;
              iVar1 = iVar1 + 1;
              iVar3 = local_14;
              local_44 = iVar7;
              local_40 = iVar8;
              puVar4 = puVar9;
              puVar5 = puVar6;
            } while (iVar1 < iVar2);
          }
          iVar8 = iVar8 + local_1c;
          local_30 = local_30 + 1;
          iVar7 = iVar7 + local_14;
        } while (local_30 < local_50);
      }
      local_38 = local_38 + local_20;
      local_3c = local_3c + 1;
      local_34 = local_34 + local_24;
    } while (local_3c < local_4c);
  }
  return 0;
}



#pragma code_seg(".text$00A2DD10")
undefined4  FUN_00a2dd10(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  
  uVar3 = 1;
  if (*(int *)(param_2 + 0x18) == 8) {
    if (*(int *)(param_2 + 0x20) < *(int *)(param_2 + 0x24)) {
      iVar2 = param_2 + *(int *)(param_2 + 0x20) * 4;
      do {
        if ((*(char *)(iVar2 + 0x29) != *(char *)(iVar2 + 0x2a)) ||
           (*(char *)(iVar2 + 0x29) != *(char *)(iVar2 + 0x28))) {
          uVar3 = 0;
        }
        iVar2 = iVar2 + 4;
      } while (iVar2 < param_2 + *(int *)(param_2 + 0x24) * 4);
    }
  }
  else {
    iVar2 = 0;
    if (0 < *(int *)(param_2 + 0x14)) {
      iVar1 = *(int *)(param_2 + 0x10);
      do {
        if (0 < iVar1) {
          pcVar4 = (char *)(param_1 + iVar1 * iVar2 * 4);
          iVar5 = 0;
          do {
            if ((pcVar4[1] != pcVar4[2]) || (pcVar4[1] != *pcVar4)) {
              uVar3 = 0;
            }
            pcVar4 = pcVar4 + 4;
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_2 + 0x14));
    }
  }
  return uVar3;
}



#pragma code_seg(".text$00A2DDB0")
undefined4  FUN_00a2ddb0(int param_1)
{
  if ((((param_1 != 5) && (param_1 != 7)) && (param_1 != 0xf)) && (param_1 != 0x11)) {
    return 0;
  }
  return 1;
}



#pragma code_seg(".text$00A2DDE0")
void  FUN_00a2dde0(undefined4 *param_1, undefined4 param_2, int param_3, undefined4 param_4)
{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  
  cVar1 = ((uint (*)())FUN_00a2ddb0)(param_4);
  uVar4 = (undefined1)param_2;
  uVar3 = (undefined1)((uint)param_2 >> 8);
  uVar2 = (undefined1)((uint)param_2 >> 0x10);
  if (cVar1 == '\0') {
    if (param_3 == 1) {
      *(undefined1 *)param_1 = uVar4;
      return;
    }
    if (param_3 == 2) {
      *(short *)param_1 = (short)param_2;
      return;
    }
    if (param_3 == 4) {
      *param_1 = param_2;
      return;
    }
    if (param_3 == 3) {
      *(undefined1 *)param_1 = uVar4;
      *(undefined1 *)((int)param_1 + 1) = uVar3;
      *(undefined1 *)((int)param_1 + 2) = uVar2;
    }
  }
  else {
    if (param_3 == 1) {
      *(undefined1 *)param_1 = uVar4;
      return;
    }
    if (param_3 == 2) {
      *(undefined1 *)param_1 = uVar3;
      *(undefined1 *)((int)param_1 + 1) = uVar4;
      return;
    }
    if (param_3 == 4) {
      *(char *)param_1 = (char)((uint)param_2 >> 0x18);
      *(undefined1 *)((int)param_1 + 1) = uVar2;
      *(undefined1 *)((int)param_1 + 2) = uVar3;
      *(undefined1 *)((int)param_1 + 3) = uVar4;
      return;
    }
    if (param_3 == 3) {
      *(undefined1 *)param_1 = uVar2;
      *(undefined1 *)((int)param_1 + 1) = uVar3;
      *(undefined1 *)((int)param_1 + 2) = uVar4;
      return;
    }
  }
  return;
}



#pragma code_seg(".text$00A2DEA0")
uint  FUN_00a2dea0(uint *param_1, int param_2, undefined4 param_3)
{
  char cVar1;
  
  cVar1 = ((uint (*)())FUN_00a2ddb0)(param_3);
  if (cVar1 == '\0') {
    if (param_2 == 1) {
      return (uint)(byte)*param_1;
    }
    if (param_2 == 2) {
      return (uint)(ushort)*param_1;
    }
    if (param_2 == 4) {
      return *param_1;
    }
    if (param_2 != 3) {
      return 0;
    }
    return (uint)*(byte *)((int)param_1 + 2) << 0x10 | (uint)*(byte *)((int)param_1 + 1) << 8 |
           (uint)(byte)*param_1;
  }
  if (param_2 == 1) {
    return (uint)(byte)*param_1;
  }
  if (param_2 == 2) {
    return (uint)CONCAT11((byte)*param_1,*(byte *)((int)param_1 + 1));
  }
  if (param_2 == 4) {
    return (uint)(byte)*param_1 << 0x18 | (uint)*(byte *)((int)param_1 + 1) << 0x10 |
           (uint)*(byte *)((int)param_1 + 2) << 8 | (uint)*(byte *)((int)param_1 + 3);
  }
  if (param_2 != 3) {
    return 0;
  }
  return (uint)(byte)*param_1 << 0x10 | (uint)*(byte *)((int)param_1 + 1) << 8 |
         (uint)*(byte *)((int)param_1 + 2);
}



#pragma code_seg(".text$00A2DF80")
undefined4  FUN_00a2df80()
{
  return 0x2a;
}



#pragma code_seg(".text$00A2DF90")
undefined3  FUN_00a2df90(undefined1 param_1)
{
  return CONCAT12(param_1,CONCAT11(param_1,param_1));
}



/* mac: _png_create_struct_2 (mac 00581ef4, fp) */
#pragma code_seg(".text$00A2DFB0")
undefined1 *  FUN_00a2dfb0(int param_1, code *param_2)
{
  undefined1 *puVar1;
  size_t _Size;
  undefined1 *puVar2;
  
  if (param_1 == 2) {
    _Size = 0xb8;
  }
  else {
    if (param_1 != 1) {
      return (undefined1 *)0x0;
    }
    _Size = 0x228;
  }
  if (param_2 == (code*)0x0) {
    puVar1 = _malloc(_Size);
    puVar2 = puVar1;
    if (puVar1 != (undefined1 *)0x0) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
      }
    }
    return puVar1;
  }
  puVar1 = (undefined1 *)(*param_2)(0,_Size);
  puVar2 = puVar1;
  if (puVar1 != (undefined1 *)0x0) {
    for (; _Size != 0; _Size = _Size - 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  return puVar1;
}



/* mac: _png_destroy_struct (mac 00581f8e, fp) */
#pragma code_seg(".text$00A2E020")
void  FUN_00a2e020(undefined4 param_1)
{
  ((uint (*)())FUN_00a2e030)(param_1,0);
  return;
}



/* mac: _png_destroy_struct_2 (mac 00581f5c, fp) */
#pragma code_seg(".text$00A2E030")
void  FUN_00a2e030(void *param_1, code *param_2)
{
  undefined1 local_228 [552];
  
  if (param_1 != (void *)0x0) {
    if (param_2 != (code*)0x0) {
      (*param_2)(local_228,param_1);
      return;
    }
    _free(param_1);
  }
  return;
}



/* mac: _png_malloc (mac 00581fdc, fp) */
#pragma code_seg(".text$00A2E070")
undefined4  FUN_00a2e070(int param_1, int param_2)
{
  undefined4 uVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (*(code **)(param_1 + 0x218) != (code*)0x0) {
      uVar1 = (**(code **)(param_1 + 0x218))(param_1,param_2);
      return uVar1;
    }
    uVar1 = ((uint (*)())FUN_00a2e0a0)(param_1,param_2);
    return uVar1;
  }
  return 0;
}



/* mac: _png_malloc_default (mac 00581fa9, string) */
#pragma code_seg(".text$00A2E0A0")
void *  FUN_00a2e0a0(undefined4 param_1, size_t param_2)
{
  void *pvVar1;
  
  pvVar1 = _malloc(param_2);
  if (pvVar1 == (void *)0x0) {
    FUN_00a123f0(param_1,"Out of Memory");
  }
  return pvVar1;
}



/* mac: _png_free (mac 00582068, fp) */
#pragma code_seg(".text$00A2E0D0")
void  FUN_00a2e0d0(int param_1, int param_2)
{
  if ((param_1 != 0) && (param_2 != 0)) {
    if (*(code **)(param_1 + 0x21c) != (code*)0x0) {
      (**(code **)(param_1 + 0x21c))(param_1,param_2);
      return;
    }
    FUN_00a45e30(param_1,param_2);
  }
  return;
}



#pragma code_seg(".text$00A2E140")
void  FUN_00a2e140(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined4 *)(param_1 + 0x214) = param_2;
  *(undefined4 *)(param_1 + 0x218) = param_3;
  *(undefined4 *)(param_1 + 0x21c) = param_4;
  return;
}



/* mac: _png_write_PLTE (mac 005718da, string) */
#pragma code_seg(".text$00A2E7F0")
void  FUN_00a2e7f0(int param_1, undefined4 param_2, uint param_3)
{
  uint stack0xfffffff0;

  uint uVar1;
  
  if (((*(char *)(param_1 + 0x224) == '\0') && (param_3 == 0)) || (0x100 < param_3)) {
    if (*(char *)(param_1 + 0x126) != '\x03') {
      FUN_00a12420(param_1,"Invalid number of colors in palette");
      return;
    }
    FUN_00a123f0(param_1,"Invalid number of colors in palette");
  }
  *(short *)(param_1 + 0x118) = (short)param_3;
  FUN_00a2e320(param_1,&DAT_00b1aff8,param_3 * 3);
  if (param_3 != 0) {
    uVar1 = 0;
    do {
      FUN_00a2e370(param_1,&stack0xfffffff0,3);
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_3);
  }
  FUN_00a2e3a0(param_1);
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) | 2;
  return;
}



/* mac: _png_write_gAMA (mac 005720c6, calls) */
#pragma code_seg(".text$00A2E920")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a2e920(undefined4 param_1, double param_2)
{
  ushort in_FPUControlWord;
  undefined1 local_1c [8];
  longlong local_14;
  uint local_4;
  
  local_4 = in_FPUControlWord | 0xc00;
  local_14 = (longlong)ROUND(param_2 * _DAT_00bbe320 + _DAT_00bbe328);
  FUN_00a2e270(local_1c,(undefined4)local_14);
  FUN_00a2e2f0(param_1,&DAT_00b1b010,local_1c,4);
  return;
}



/* mac: _png_write_cHRM (mac 00572169, string) */
#pragma code_seg(".text$00A2EAB0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a2eab0(undefined4 param_1, double param_2, double param_3, double param_4, double param_5, double param_6, double param_7, double param_8, double param_9)
{
  ushort in_FPUControlWord;
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  longlong local_20;
  uint local_10;
  
  if ((((param_2 < _DAT_00bbe350) || (_DAT_00bbe348 < param_2)) || (param_3 < _DAT_00bbe350)) ||
     ((_DAT_00bbe348 < param_3 || (_DAT_00bbe340 < param_3 + param_2)))) {
    FUN_00a12420(param_1,"Invalid cHRM white point specified");
    return;
  }
  local_10 = in_FPUControlWord | 0xc00;
  local_20 = (longlong)ROUND(_DAT_00bbe330 * param_2 + _DAT_00bbe338);
  FUN_00a2e270(local_40,(undefined4)local_20);
  local_10 = in_FPUControlWord | 0xc00;
  local_20 = (longlong)ROUND(_DAT_00bbe330 * param_3 + _DAT_00bbe338);
  FUN_00a2e270(local_3c,(undefined4)local_20);
  if (((param_4 < _DAT_00bbe350) || ((_DAT_00bbe348 < param_4 || (param_5 < _DAT_00bbe350)))) ||
     ((_DAT_00bbe348 < param_5 || (_DAT_00bbe340 < param_5 + param_4)))) {
    FUN_00a12420(param_1,"Invalid cHRM red point specified");
    return;
  }
  local_10 = in_FPUControlWord | 0xc00;
  local_20 = (longlong)ROUND(_DAT_00bbe330 * param_4 + _DAT_00bbe338);
  FUN_00a2e270(local_38,(undefined4)local_20);
  local_10 = in_FPUControlWord | 0xc00;
  local_20 = (longlong)ROUND(_DAT_00bbe330 * param_5 + _DAT_00bbe338);
  FUN_00a2e270(local_34,(undefined4)local_20);
  if ((((param_6 < _DAT_00bbe350) || (_DAT_00bbe348 < param_6)) || (param_7 < _DAT_00bbe350)) ||
     ((_DAT_00bbe348 < param_7 || (_DAT_00bbe340 < param_7 + param_6)))) {
    FUN_00a12420(param_1,"Invalid cHRM green point specified");
    return;
  }
  local_10 = in_FPUControlWord | 0xc00;
  local_20 = (longlong)ROUND(_DAT_00bbe330 * param_6 + _DAT_00bbe338);
  FUN_00a2e270(local_30,(undefined4)local_20);
  local_10 = in_FPUControlWord | 0xc00;
  local_20 = (longlong)ROUND(_DAT_00bbe330 * param_7 + _DAT_00bbe338);
  FUN_00a2e270(local_2c,(undefined4)local_20);
  if ((((_DAT_00bbe350 <= param_8) && ((param_8 <= _DAT_00bbe348 && (_DAT_00bbe350 <= param_9)))) &&
      (param_9 <= _DAT_00bbe348)) && (param_9 + param_8 <= _DAT_00bbe340)) {
    local_10 = in_FPUControlWord | 0xc00;
    local_20 = (longlong)ROUND(_DAT_00bbe330 * param_8 + _DAT_00bbe338);
    FUN_00a2e270(local_28,(undefined4)local_20);
    local_10 = in_FPUControlWord | 0xc00;
    local_20 = (longlong)ROUND(_DAT_00bbe330 * param_9 + _DAT_00bbe338);
    FUN_00a2e270(local_24,(undefined4)local_20);
    FUN_00a2e2f0(param_1,&DAT_00b1b008,local_40,0x20);
    return;
  }
  FUN_00a12420(param_1,"Invalid cHRM blue point specified");
  return;
}



/* mac: _png_write_bKGD (mac 00571a7f, string) */
#pragma code_seg(".text$00A2EF50")
void  FUN_00a2ef50(int param_1, byte *param_2, uint param_3)
{
  ushort uVar1;
  bool bVar2;
  byte local_10 [2];
  undefined1 local_e [2];
  undefined1 local_c [4];
  
  if (param_3 != 3) {
    if ((param_3 & 2) == 0) {
      FUN_00a2e2d0(local_10,*(undefined2 *)(param_2 + 8));
      FUN_00a2e2f0(param_1,&DAT_00b1b000,local_10,2);
      return;
    }
    FUN_00a2e2d0(local_10,*(undefined2 *)(param_2 + 2));
    FUN_00a2e2d0(local_e,*(undefined2 *)(param_2 + 4));
    FUN_00a2e2d0(local_c,*(undefined2 *)(param_2 + 6));
    FUN_00a2e2f0(param_1,&DAT_00b1b000,local_10,6);
    return;
  }
  bVar2 = *(char *)(param_1 + 0x224) == '\0';
  if (bVar2) {
    uVar1 = *(ushort *)(param_1 + 0x118);
  }
  else {
    if (bVar2) {
      local_10[0] = *param_2;
      goto LAB_00a2f00e;
    }
    uVar1 = *(ushort *)(param_1 + 0x118);
    if (uVar1 == 0) {
      local_10[0] = *param_2;
      goto LAB_00a2f00e;
    }
  }
  local_10[0] = *param_2;
  if (uVar1 < local_10[0]) {
    FUN_00a12420(param_1,"Invalid background palette index");
    return;
  }
LAB_00a2f00e:
  FUN_00a2e2f0(param_1,&DAT_00b1b000,local_10,1);
  return;
}



/* mac: _png_write_oFFs (mac 005726d8, string) */
#pragma code_seg(".text$00A2F810")
void  FUN_00a2f810(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c;
  
  if (1 < param_4) {
    FUN_00a12420(param_1,"Unrecognized unit type for oFFs chunk");
  }
  FUN_00a2e270(local_14,param_2);
  FUN_00a2e270(local_10,param_3);
  local_c = (undefined1)param_4;
  FUN_00a2e2f0(param_1,&DAT_00b1b020,local_14,9);
  return;
}



/* mac: _png_write_pHYs (mac 0057276a, string) */
#pragma code_seg(".text$00A2FA30")
void  FUN_00a2fa30(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c;
  
  if (1 < param_4) {
    FUN_00a12420(param_1,"Unrecognized unit type for pHYs chunk");
  }
  FUN_00a2e270(local_14,param_2);
  FUN_00a2e270(local_10,param_3);
  local_c = (undefined1)param_4;
  FUN_00a2e2f0(param_1,&DAT_00b1b030,local_14,9);
  return;
}



#pragma code_seg(".text$00A32380")
void  FUN_00a32380(int param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar1 + 1;
  *(char *)(*(int *)(param_1 + 8) + iVar1) = (char)((uint)param_2 >> 8);
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar1 + 1;
  *(char *)(*(int *)(param_1 + 8) + iVar1) = (char)param_2;
  return;
}



/* mac: _flush_pending (mac 0057f265, fp) */
#pragma code_seg(".text$00A323B0")
void  FUN_00a323b0(int param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  uVar3 = *(uint *)(*(int *)(param_1 + 0x1c) + 0x14);
  if (*(uint *)(param_1 + 0x10) < uVar3) {
    uVar3 = *(uint *)(param_1 + 0x10);
  }
  if (uVar3 == 0) {
    return;
  }
  puVar5 = *(undefined1 **)(*(int *)(param_1 + 0x1c) + 0x10);
  puVar6 = *(undefined1 **)(param_1 + 0xc);
  for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar3;
  piVar1 = (int *)(*(int *)(param_1 + 0x1c) + 0x10);
  *piVar1 = *piVar1 + uVar3;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + uVar3;
  *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - uVar3;
  *(uint *)(*(int *)(param_1 + 0x1c) + 0x14) = *(int *)(*(int *)(param_1 + 0x1c) + 0x14) - uVar3;
  iVar2 = *(int *)(param_1 + 0x1c);
  if (*(int *)(iVar2 + 0x14) == 0) {
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 8);
  }
  return;
}



#pragma code_seg(".text$00A327F0")
void  FUN_00a327f0(int param_1)
{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined1 *puVar4;
  
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x24) * 2;
  *(undefined2 *)(*(int *)(param_1 + 0x3c) + -2 + *(int *)(param_1 + 0x44) * 2) = 0;
  puVar4 = *(undefined1 **)(param_1 + 0x3c);
  for (iVar3 = *(int *)(param_1 + 0x44) * 2 + -2; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  iVar3 = *(int *)(param_1 + 0x7c);
  *(uint *)(param_1 + 0x78) = (uint)*(ushort *)(&DAT_00b1d042 + iVar3 * 0xc);
  uVar1 = *(ushort *)(&DAT_00b1d044 + iVar3 * 0xc);
  *(uint *)(param_1 + 0x84) = (uint)*(ushort *)(&DAT_00b1d040 + iVar3 * 0xc);
  uVar2 = *(ushort *)(&DAT_00b1d046 + iVar3 * 0xc);
  *(uint *)(param_1 + 0x88) = (uint)uVar1;
  *(uint *)(param_1 + 0x74) = (uint)uVar2;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 2;
  *(undefined4 *)(param_1 + 0x58) = 2;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  return;
}



/* mac: _inflateReset (mac 0056e9f8, fp) */
#pragma code_seg(".text$00A33690")
undefined4  FUN_00a33690(int param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (puVar1 = *(undefined4 **)(param_1 + 0x1c), puVar1 != (undefined4 *)0x0)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    if (puVar1[3] == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 7;
    }
    *puVar1 = uVar2;
    FUN_00a44d90(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14),param_1,0);
    return 0;
  }
  return 0xfffffffe;
}



/* mac: _inflate (mac 0056eaab, string) */
#pragma code_seg(".text$00A33870")
int  FUN_00a33870(int *param_1, int param_2)
{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  if (((param_1 == (int *)0x0) || (puVar4 = (undefined4 *)param_1[7], puVar4 == (undefined4 *)0x0))
     || (*param_1 == 0)) {
    return -2;
  }
  if (param_2 == 4) {
    iVar5 = -5;
  }
  else {
    iVar5 = 0;
  }
  iVar3 = -5;
  do {
    switch(*puVar4) {
    case 0:
      if (param_1[1] == 0) {
        return iVar3;
      }
      pbVar2 = (byte *)*param_1;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      *param_1 = (int)(pbVar2 + 1);
      uVar6 = (uint)*pbVar2;
      puVar4[1] = uVar6;
      if ((uVar6 & 0xf) != 8) {
        *(undefined4 *)param_1[7] = 0xd;
        param_1[6] = (int)"unknown compression method";
        *(undefined4 *)(param_1[7] + 4) = 5;
        puVar4 = (undefined4 *)param_1[7];
        iVar3 = iVar5;
        break;
      }
      puVar4 = (undefined4 *)param_1[7];
      if ((uint)puVar4[4] < ((uint)puVar4[1] >> 4) + 8) {
        *puVar4 = 0xd;
        param_1[6] = (int)"invalid window size";
        *(undefined4 *)(param_1[7] + 4) = 5;
        puVar4 = (undefined4 *)param_1[7];
        iVar3 = iVar5;
        break;
      }
      *puVar4 = 1;
      iVar3 = iVar5;
    case 1:
      if (param_1[1] == 0) {
        return iVar3;
      }
      pbVar2 = (byte *)*param_1;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      *param_1 = (int)(pbVar2 + 1);
      bVar1 = *pbVar2;
      puVar4 = (undefined4 *)param_1[7];
      uVar6 = puVar4[1] * 0x100 + (uint)bVar1;
      if (uVar6 == (uVar6 / 0x1f) * 0x1f) {
        if ((bVar1 & 0x20) != 0) {
          *puVar4 = 2;
          iVar3 = iVar5;
          goto LAB_00a33a77;
        }
        *puVar4 = 7;
        puVar4 = (undefined4 *)param_1[7];
        iVar3 = iVar5;
      }
      else {
        *puVar4 = 0xd;
        param_1[6] = (int)"incorrect header check";
        *(undefined4 *)(param_1[7] + 4) = 5;
        puVar4 = (undefined4 *)param_1[7];
        iVar3 = iVar5;
      }
      break;
    case 2:
LAB_00a33a77:
      if (param_1[1] == 0) {
        return iVar3;
      }
      pbVar2 = (byte *)*param_1;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      *param_1 = (int)(pbVar2 + 1);
      *(uint *)(param_1[7] + 8) = (uint)*pbVar2 << 0x18;
      *(undefined4 *)param_1[7] = 3;
      iVar3 = iVar5;
LAB_00a33aa7:
      if (param_1[1] == 0) {
        return iVar3;
      }
      pbVar2 = (byte *)*param_1;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      *param_1 = (int)(pbVar2 + 1);
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2 * 0x10000;
      *(undefined4 *)param_1[7] = 4;
      iVar3 = iVar5;
LAB_00a33ad7:
      if (param_1[1] == 0) {
        return iVar3;
      }
      pbVar2 = (byte *)*param_1;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      *param_1 = (int)(pbVar2 + 1);
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2 * 0x100;
      *(undefined4 *)param_1[7] = 5;
LAB_00a33b03:
      if (param_1[1] != 0) {
        pbVar2 = (byte *)*param_1;
        param_1[1] = param_1[1] + -1;
        param_1[2] = param_1[2] + 1;
        *param_1 = (int)(pbVar2 + 1);
        *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2;
        param_1[0xc] = ((undefined4 *)param_1[7])[2];
        *(undefined4 *)param_1[7] = 6;
        return 2;
      }
      return iVar5;
    case 3:
      goto LAB_00a33aa7;
    case 4:
      goto LAB_00a33ad7;
    case 5:
      iVar5 = iVar3;
      goto LAB_00a33b03;
    case 6:
      *puVar4 = 0xd;
      param_1[6] = (int)"need dictionary";
      *(undefined4 *)(param_1[7] + 4) = 0;
      return -2;
    case 7:
      iVar3 = FUN_00a44eb0(puVar4[5],param_1,iVar3);
      if (iVar3 == -3) {
        *(undefined4 *)param_1[7] = 0xd;
        *(undefined4 *)(param_1[7] + 4) = 0;
        puVar4 = (undefined4 *)param_1[7];
        iVar3 = -3;
      }
      else {
        if (iVar3 == 0) {
          iVar3 = iVar5;
        }
        if (iVar3 != 1) {
          return iVar3;
        }
        FUN_00a44d90(*(undefined4 *)(param_1[7] + 0x14),param_1,param_1[7] + 4);
        puVar4 = (undefined4 *)param_1[7];
        if (puVar4[3] == 0) {
          *puVar4 = 8;
          iVar3 = iVar5;
          goto switchD_00a338c2_caseD_8;
        }
        *puVar4 = 0xc;
        puVar4 = (undefined4 *)param_1[7];
        iVar3 = iVar5;
      }
      break;
    case 8:
switchD_00a338c2_caseD_8:
      if (param_1[1] == 0) {
        return iVar3;
      }
      param_1[1] = param_1[1] + -1;
      pbVar2 = (byte *)*param_1;
      param_1[2] = param_1[2] + 1;
      *param_1 = (int)(pbVar2 + 1);
      *(uint *)(param_1[7] + 8) = (uint)*pbVar2 << 0x18;
      *(undefined4 *)param_1[7] = 9;
      iVar3 = iVar5;
    case 9:
      if (param_1[1] == 0) {
        return iVar3;
      }
      param_1[1] = param_1[1] + -1;
      pbVar2 = (byte *)*param_1;
      param_1[2] = param_1[2] + 1;
      *param_1 = (int)(pbVar2 + 1);
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2 * 0x10000;
      *(undefined4 *)param_1[7] = 10;
      iVar3 = iVar5;
switchD_00a338c2_caseD_a:
      if (param_1[1] == 0) {
        return iVar3;
      }
      param_1[1] = param_1[1] + -1;
      pbVar2 = (byte *)*param_1;
      param_1[2] = param_1[2] + 1;
      *param_1 = (int)(pbVar2 + 1);
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2 * 0x100;
      *(undefined4 *)param_1[7] = 0xb;
      iVar3 = iVar5;
switchD_00a338c2_caseD_b:
      if (param_1[1] == 0) {
        return iVar3;
      }
      pbVar2 = (byte *)*param_1;
      param_1[1] = param_1[1] + -1;
      param_1[2] = param_1[2] + 1;
      *param_1 = (int)(pbVar2 + 1);
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar2;
      puVar4 = (undefined4 *)param_1[7];
      if (puVar4[1] == puVar4[2]) {
        *puVar4 = 0xc;
switchD_00a338c2_caseD_c:
        return 1;
      }
      *puVar4 = 0xd;
      param_1[6] = (int)"incorrect data check";
      *(undefined4 *)(param_1[7] + 4) = 5;
      puVar4 = (undefined4 *)param_1[7];
      iVar3 = iVar5;
      break;
    case 10:
      goto switchD_00a338c2_caseD_a;
    case 0xb:
      goto switchD_00a338c2_caseD_b;
    case 0xc:
      goto switchD_00a338c2_caseD_c;
    case 0xd:
      return -3;
    default:
      return -2;
    }
  } while( true );
}



#pragma code_seg(".text$00A37280")
void  FUN_00a37280(int param_1)
{
  undefined4 uVar1;
  
  (**(code **)(*(int *)(param_1 + 4) + 0x24))(param_1,1);
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = 100;
  }
  else {
    uVar1 = 200;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return;
}



/* mac: _jpeg_destroy (mac 00569f26, fp) */
#pragma code_seg(".text$00A372B0")
void  FUN_00a372b0(int param_1)
{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0x28))(param_1);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



#pragma code_seg(".text$00A372D0")
void  FUN_00a372d0(int param_1)
{
  int iVar1;
  
  iVar1 = (*(code*)**(undefined4 **)(param_1 + 4))(param_1,0,0x84);
  *(undefined4 *)(iVar1 + 0x80) = 0;
  return;
}



#pragma code_seg(".text$00A372F0")
void  FUN_00a372f0(int param_1)
{
  int iVar1;
  
  iVar1 = (*(code*)**(undefined4 **)(param_1 + 4))(param_1,0,0x118);
  *(undefined4 *)(iVar1 + 0x114) = 0;
  return;
}



#pragma code_seg(".text$00A37310")
void  FUN_00a37310(int *param_1, undefined4 param_2)
{
  *(undefined4 *)(*param_1 + 0x14) = 0x35;
  *(undefined4 *)(*param_1 + 0x18) = param_2;
  (**(code **)*param_1)(param_1);
  return;
}



/* mac: _alloc_small (mac 0055c2b9, fp) */
#pragma code_seg(".text$00A37330")
int  FUN_00a37330(int *param_1, int param_2, uint param_3)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar2 = param_1[1];
  if (0x3b9ac9f0 < param_3) {
    ((uint (*)())FUN_00a37310)(param_1,1);
  }
  if ((param_3 & 7) != 0) {
    param_3 = (param_3 - (param_3 & 7)) + 8;
  }
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined4 *)(*param_1 + 0x14) = 0xc;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar3 = (undefined4 *)0x0;
  for (puVar4 = *(undefined4 **)(iVar2 + 0x30 + param_2 * 4); puVar4 != (undefined4 *)0x0;
      puVar4 = (undefined4 *)*puVar4) {
    uVar5 = puVar4[2];
    if (param_3 <= uVar5) goto LAB_00a3742e;
    puVar3 = puVar4;
  }
  iVar1 = param_3 + 0x10;
  if (puVar3 == (undefined4 *)0x0) {
    uVar5 = *(uint *)(&DAT_00b1d120 + param_2 * 4);
  }
  else {
    uVar5 = *(uint *)(&DAT_00b1d128 + param_2 * 4);
  }
  if (1000000000U - iVar1 < uVar5) {
    uVar5 = 1000000000U - iVar1;
  }
  while (puVar4 = (undefined4 *)FUN_00a45e20(param_1,iVar1 + uVar5), puVar4 == (undefined4 *)0x0) {
    uVar5 = uVar5 >> 1;
    if (uVar5 < 0x32) {
      ((uint (*)())FUN_00a37310)(param_1,2);
    }
  }
  *(uint *)(iVar2 + 0x48) = iVar1 + *(int *)(iVar2 + 0x48) + uVar5;
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = uVar5 + param_3;
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined4 **)(iVar2 + 0x30 + param_2 * 4) = puVar4;
    uVar5 = puVar4[2];
  }
  else {
    *puVar3 = puVar4;
    uVar5 = puVar4[2];
  }
LAB_00a3742e:
  iVar2 = puVar4[1];
  puVar4[1] = iVar2 + param_3;
  puVar4[2] = uVar5 - param_3;
  return iVar2 + 0x10 + (int)puVar4;
}



/* mac: _alloc_large (mac 0055c4f5, calls) */
#pragma code_seg(".text$00A37480")
undefined4 *  FUN_00a37480(int *param_1, int param_2, uint param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1[1];
  if (0x3b9ac9f0 < param_3) {
    ((uint (*)())FUN_00a37310)(param_1,3);
  }
  if ((param_3 & 7) != 0) {
    param_3 = (param_3 - (param_3 & 7)) + 8;
  }
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined4 *)(*param_1 + 0x14) = 0xc;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)FUN_00a45e20(param_1,param_3 + 0x10);
  if (puVar2 == (undefined4 *)0x0) {
    ((uint (*)())FUN_00a37310)(param_1,4);
  }
  *(uint *)(iVar1 + 0x48) = param_3 + 0x10 + *(int *)(iVar1 + 0x48);
  *puVar2 = *(undefined4 *)(iVar1 + 0x38 + param_2 * 4);
  puVar2[1] = param_3;
  puVar2[2] = 0;
  *(undefined4 **)(iVar1 + 0x38 + param_2 * 4) = puVar2;
  return puVar2 + 4;
}


