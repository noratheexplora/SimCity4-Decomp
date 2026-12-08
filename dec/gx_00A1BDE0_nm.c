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
void  FUN_00a1bde0(int *param_1, char *param_2);
void  FUN_00a1bea0(int *param_1);
void  FUN_00a1bec0(undefined4 *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a1bf10(int *param_1, int param_2, int param_3);
void  FUN_00a1bfd0(undefined4 param_1);
void  FUN_00a1bfe0(int param_1, undefined4 param_2);
void  FUN_00a1c090(int *param_1);
void  FUN_00a1c1a0(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
void  FUN_00a1c200(int param_1);
undefined4  FUN_00a1c230(int *param_1);
void  FUN_00a1c280(int *param_1);
void  FUN_00a1c2c0(int param_1, undefined4 param_2);
void  FUN_00a1c300(int *param_1, int param_2, int param_3, int param_4, int param_5);
void  FUN_00a1c3f0(undefined4 param_1, undefined4 param_2, undefined4 param_3);
void  FUN_00a1c470(undefined4 param_1, undefined4 param_2, undefined4 param_3);
void  FUN_00a1c490(undefined4 param_1, int *param_2, undefined4 *param_3, undefined4 *param_4);
void  FUN_00a1c4f0(int param_1);
void  FUN_00a1c550(int *param_1);
void  FUN_00a1c720(int *param_1);
void  FUN_00a1c7a0(int *param_1, int param_2);
void  FUN_00a1caf0(int *param_1, int param_2);
void  FUN_00a1cb70(int *param_1, undefined4 param_2, uint param_3);
void  FUN_00a1cc30(int *param_1, int param_2, int param_3);
void  FUN_00a1cd20(int *param_1, int param_2, undefined4 param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a1cd80(int *param_1);
int  FUN_00a1cf60(int *param_1, int param_2);
int  FUN_00a1cfd0(int *param_1);
undefined4  FUN_00a1d070(int *param_1);
void  FUN_00a1d130(int param_1);
undefined4  FUN_00a1d140(int *param_1);
void  FUN_00a1d1c0(int param_1, int param_2);
void  FUN_00a1d220(int param_1, undefined4 param_2);
undefined4  FUN_00a1d290(int *param_1);
undefined4  FUN_00a1d380(int param_1);
undefined4  FUN_00a1d470(int *param_1, undefined4 param_2, undefined4 param_3);
void  FUN_00a1d500(int *param_1, int *param_2, int param_3, int param_4, undefined4 param_5);
int  FUN_00a1d560(int param_1, int param_2, int param_3);
int  FUN_00a1d5d0(uint param_1, uint param_2, undefined4 param_3, undefined4 param_4, int param_5);
undefined4  FUN_00a1d610(byte *param_1, int param_2);
void  FUN_00a1d8c0(byte *param_1, int param_2, undefined4 param_3);
uint FUN_0090cd65();
uint FUN_0090cd8c();
uint FUN_00a1bd40();
uint FUN_00a1bd60();
uint FUN_00a1bda0();
uint FUN_00a1c430();
uint FUN_00a2dde0();
uint FUN_00a2dea0();
uint FUN_00a37280();
uint FUN_00a372b0();
uint FUN_00a372d0();
uint FUN_00a372f0();
uint FUN_00a37f50();
uint FUN_00a38380();
uint FUN_00a38a70();
uint FUN_00a3a8f0();
uint FUN_00a3aa80();
uint FUN_00a3b1b0();
uint FUN_00a3ba10();
uint FUN_00a597c0();
extern undefined DAT_00b1b640;
extern undefined DAT_00b1b740;
extern undefined DAT_00b1b840;
extern undefined DAT_00b1b900;
extern undefined DAT_00b1b9a4;
extern undefined DAT_00b1b9b8;
extern undefined DAT_00b1b9cc;
extern undefined DAT_00b1b9d8;
extern undefined DAT_00b1b9ec;
extern undefined DAT_00b1ba00;
extern undefined PTR_s_Bogus_message_code__d_00b1b440;
extern undefined _DAT_00bbd4d0;
extern undefined _DAT_00bbd4d8;

/* mac: _format_message (mac 0055eee2, fp) */
#pragma code_seg(".text$00A1BDE0")
void  FUN_00a1bde0(int *param_1, char *param_2)
{
  char cVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char *pcVar5;
  char *_Format;
  
  iVar2 = *param_1;
  iVar3 = *(int *)(iVar2 + 0x14);
  if ((iVar3 < 1) || (*(int *)(iVar2 + 0x74) < iVar3)) {
    if ((*(int *)(iVar2 + 0x78) != 0) &&
       ((*(int *)(iVar2 + 0x7c) <= iVar3 && (iVar3 <= *(int *)(iVar2 + 0x80))))) {
      _Format = *(char **)(*(int *)(iVar2 + 0x78) + (iVar3 - *(int *)(iVar2 + 0x7c)) * 4);
      goto LAB_00a1be00;
    }
  }
  else {
    _Format = *(char **)(*(int *)(iVar2 + 0x70) + iVar3 * 4);
LAB_00a1be00:
    if (_Format != (char *)0x0) goto LAB_00a1be24;
  }
  *(int *)(iVar2 + 0x18) = iVar3;
  _Format = (char *)**(undefined4 **)(iVar2 + 0x70);
LAB_00a1be24:
  bVar4 = false;
  cVar1 = *_Format;
  pcVar5 = _Format;
  do {
    if (cVar1 == '\0') {
LAB_00a1be40:
      if (bVar4) {
        _sprintf(param_2,_Format,iVar2 + 0x18);
        return;
      }
      _sprintf(param_2,_Format,*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c),
               *(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24),
               *(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x2c),
               *(undefined4 *)(iVar2 + 0x30),*(undefined4 *)(iVar2 + 0x34));
      return;
    }
    pcVar5 = pcVar5 + 1;
    if (cVar1 == '%') {
      if (*pcVar5 == 's') {
        bVar4 = true;
      }
      goto LAB_00a1be40;
    }
    cVar1 = *pcVar5;
  } while( true );
}



#pragma code_seg(".text$00A1BEA0")
void  FUN_00a1bea0(int *param_1)
{
  *(undefined4 *)(*param_1 + 0x6c) = 0;
  *(undefined4 *)(*param_1 + 0x14) = 0;
  return;
}



/* mac: _jpeg_std_error (mac 0055efc2, calls) */
#pragma code_seg(".text$00A1BEC0")
void  FUN_00a1bec0(undefined4 *param_1)
{
  *param_1 = FUN_00a1bd40;
  param_1[1] = FUN_00a1bda0;
  param_1[2] = FUN_00a1bd60;
  param_1[3] = FUN_00a1bde0;
  param_1[4] = FUN_00a1bea0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[5] = 0;
  param_1[0x1c] = &PTR_s_Bogus_message_code__d_00b1b440;
  param_1[0x1d] = 0x77;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  return;
}



/* mac: _jpeg_CreateCompress (mac 0056dec4, fp) */
#pragma code_seg(".text$00A1BF10")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a1bf10(int *param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  param_1[1] = 0;
  if (param_2 != 0x3d) {
    *(undefined4 *)(*param_1 + 0x14) = 10;
    *(undefined4 *)(*param_1 + 0x18) = 0x3d;
    *(int *)(*param_1 + 0x1c) = param_2;
    (**(code **)*param_1)(param_1);
  }
  if (param_3 != 0x168) {
    *(undefined4 *)(*param_1 + 0x14) = 0x13;
    *(undefined4 *)(*param_1 + 0x18) = 0x168;
    *(int *)(*param_1 + 0x1c) = param_3;
    (**(code **)*param_1)(param_1);
  }
  iVar1 = *param_1;
  piVar3 = param_1;
  for (iVar2 = 0x5a; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  *param_1 = iVar1;
  param_1[3] = 0;
  FUN_00a37f50(param_1);
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x18] = 0;
  param_1[0x15] = 0;
  param_1[0x19] = 0;
  param_1[0x16] = 0;
  param_1[0x1a] = 0;
  param_1[0x17] = 0;
  param_1[0x1b] = 0;
  *(undefined8 *)(param_1 + 10) = _DAT_00bbd4d0;
  param_1[4] = 100;
  return;
}



/* mac: _jpeg_destroy_decompress (mac 00566c09, fp) */
#pragma code_seg(".text$00A1BFD0")
void  FUN_00a1bfd0(undefined4 param_1)
{
  FUN_00a372b0(param_1);
  return;
}



#pragma code_seg(".text$00A1BFE0")
void  FUN_00a1bfe0(int param_1, undefined4 param_2)
{
  if (*(int *)(param_1 + 0x40) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 100) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 100) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x114) = param_2;
  }
  return;
}



#pragma code_seg(".text$00A1C090")
void  FUN_00a1c090(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[4];
  if ((iVar2 == 0x65) || (iVar2 == 0x66)) {
    if ((uint)param_1[0x36] < (uint)param_1[7]) {
      *(undefined4 *)(*param_1 + 0x14) = 0x42;
      (**(code **)*param_1)(param_1);
    }
    (**(code **)(param_1[0x51] + 8))(param_1);
  }
  else if (iVar2 != 0x67) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  puVar1 = (undefined4 *)param_1[0x51];
  iVar2 = puVar1[4];
  while (iVar2 == 0) {
    (*(code*)*puVar1)(param_1);
    if (param_1[0x3a] != 0) {
      uVar3 = 0;
      do {
        if (param_1[2] != 0) {
          *(uint *)(param_1[2] + 4) = uVar3;
          *(int *)(param_1[2] + 8) = param_1[0x3a];
          (**(code **)param_1[2])(param_1);
        }
        iVar2 = (**(code **)(param_1[0x54] + 4))(param_1,0);
        if (iVar2 == 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x16;
          (**(code **)*param_1)(param_1);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)param_1[0x3a]);
    }
    (**(code **)(param_1[0x51] + 8))(param_1);
    puVar1 = (undefined4 *)param_1[0x51];
    iVar2 = puVar1[4];
  }
  (**(code **)(param_1[0x55] + 0x10))(param_1);
  (**(code **)(param_1[5] + 0x10))(param_1);
  FUN_00a37280(param_1);
  return;
}



#pragma code_seg(".text$00A1C1A0")
void  FUN_00a1c1a0(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  
  if ((param_1[0x36] != 0) ||
     (((iVar1 = param_1[4], iVar1 != 0x65 && (iVar1 != 0x66)) && (iVar1 != 0x67)))) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  (**(code **)param_1[0x55])(param_1,param_2,param_3,param_4);
  return;
}



#pragma code_seg(".text$00A1C200")
void  FUN_00a1c200(int param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  uVar2 = (*(code*)**(undefined4 **)(param_1 + 4))(param_1,1,0x1000);
  puVar1[6] = uVar2;
  *puVar1 = uVar2;
  puVar1[1] = 0x1000;
  return;
}



#pragma code_seg(".text$00A1C230")
undefined4  FUN_00a1c230(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_1[5];
  iVar2 = FUN_0090cd8c(puVar1[5],puVar1[6],0x1000);
  if (iVar2 != 0x1000) {
    *(undefined4 *)(*param_1 + 0x14) = 0x24;
    (**(code **)*param_1)(param_1);
  }
  *puVar1 = puVar1[6];
  puVar1[1] = 0x1000;
  return 1;
}



#pragma code_seg(".text$00A1C280")
void  FUN_00a1c280(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[5];
  iVar2 = 0x1000 - *(int *)(iVar1 + 4);
  if (iVar2 != 0) {
    iVar1 = FUN_0090cd8c(*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18),iVar2);
    if (iVar1 != iVar2) {
      *(undefined4 *)(*param_1 + 0x14) = 0x24;
      (**(code **)*param_1)(param_1);
    }
  }
  return;
}



#pragma code_seg(".text$00A1C2C0")
void  FUN_00a1c2c0(int param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    iVar1 = (*(code*)**(undefined4 **)(param_1 + 4))(param_1,0,0x1c);
    *(int *)(param_1 + 0x14) = iVar1;
  }
  *(code **)(iVar1 + 8) = FUN_00a1c200;
  *(code **)(iVar1 + 0xc) = FUN_00a1c230;
  *(code **)(iVar1 + 0x10) = FUN_00a1c280;
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  return;
}



#pragma code_seg(".text$00A1C300")
void  FUN_00a1c300(int *param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[4] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  iVar1 = param_1[param_2 + 0x10];
  if (iVar1 == 0) {
    iVar1 = FUN_00a372d0(param_1);
    param_1[param_2 + 0x10] = iVar1;
  }
  iVar2 = 0;
  do {
    iVar3 = (*(int *)(param_3 + iVar2 * 4) * param_4 + 0x32) / 100;
    if (iVar3 < 1) {
      iVar3 = 1;
LAB_00a1c395:
      if ((param_5 != 0) && (0xff < iVar3)) {
LAB_00a1c3a1:
        iVar3 = 0xff;
      }
    }
    else {
      if (iVar3 < 0x8000) goto LAB_00a1c395;
      iVar3 = 0x7fff;
      if (param_5 != 0) goto LAB_00a1c3a1;
    }
    *(short *)(iVar1 + iVar2 * 2) = (short)iVar3;
    iVar2 = iVar2 + 1;
    if (0x3f < iVar2) {
      *(undefined4 *)(param_1[param_2 + 0x10] + 0x80) = 0;
      return;
    }
    iVar1 = param_1[param_2 + 0x10];
  } while( true );
}



#pragma code_seg(".text$00A1C3F0")
void  FUN_00a1c3f0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  ((uint (*)())FUN_00a1c300)(param_1,0,&DAT_00b1b740,param_2,param_3);
  ((uint (*)())FUN_00a1c300)(param_1,1,&DAT_00b1b640,param_2,param_3);
  return;
}



#pragma code_seg(".text$00A1C470")
void  FUN_00a1c470(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00a1c430(param_2);
  ((uint (*)())FUN_00a1c3f0)(param_1,uVar1,param_3);
  return;
}



#pragma code_seg(".text$00A1C490")
void  FUN_00a1c490(undefined4 param_1, int *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)*param_2;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_00a372f0(param_1);
    *param_2 = (int)puVar2;
  }
  uVar1 = param_3[1];
  *puVar2 = *param_3;
  puVar2[1] = uVar1;
  puVar2[2] = param_3[2];
  puVar2[3] = param_3[3];
  *(undefined1 *)(puVar2 + 4) = *(undefined1 *)(param_3 + 4);
  puVar2 = (undefined4 *)(*param_2 + 0x11);
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(*param_2 + 0x114) = 0;
  return;
}



#pragma code_seg(".text$00A1C4F0")
void  FUN_00a1c4f0(int param_1)
{
  ((uint (*)())FUN_00a1c490)(param_1,param_1 + 0x50,&DAT_00b1b9ec,&DAT_00b1ba00);
  ((uint (*)())FUN_00a1c490)(param_1,param_1 + 0x60,&DAT_00b1b9d8,&DAT_00b1b900);
  ((uint (*)())FUN_00a1c490)(param_1,param_1 + 0x54,&DAT_00b1b9b8,&DAT_00b1b9cc);
  ((uint (*)())FUN_00a1c490)(param_1,param_1 + 100,&DAT_00b1b9a4,&DAT_00b1b840);
  return;
}



#pragma code_seg(".text$00A1C550")
void  FUN_00a1c550(int *param_1)
{
  int iVar1;
  
  if (param_1[4] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  if (param_1[0xf] == 0) {
    iVar1 = (**(code **)param_1[1])(param_1,0,0x348);
    param_1[0xf] = iVar1;
  }
  param_1[0xc] = 8;
  ((uint (*)())FUN_00a1c470)(param_1,0x4b,1);
  ((uint (*)())FUN_00a1c4f0)(param_1);
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x20) = 1;
  *(undefined1 *)(param_1 + 0x24) = 5;
  *(undefined1 *)((int)param_1 + 0x71) = 0;
  *(undefined1 *)((int)param_1 + 0x81) = 1;
  *(undefined1 *)((int)param_1 + 0x91) = 5;
  *(undefined1 *)((int)param_1 + 0x72) = 0;
  *(undefined1 *)((int)param_1 + 0x82) = 1;
  *(undefined1 *)((int)param_1 + 0x92) = 5;
  *(undefined1 *)((int)param_1 + 0x73) = 0;
  *(undefined1 *)((int)param_1 + 0x83) = 1;
  *(undefined1 *)((int)param_1 + 0x93) = 5;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined1 *)(param_1 + 0x21) = 1;
  *(undefined1 *)(param_1 + 0x25) = 5;
  *(undefined1 *)((int)param_1 + 0x75) = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 1;
  *(undefined1 *)((int)param_1 + 0x95) = 5;
  *(undefined1 *)((int)param_1 + 0x76) = 0;
  *(undefined1 *)((int)param_1 + 0x86) = 1;
  *(undefined1 *)((int)param_1 + 0x96) = 5;
  *(undefined1 *)((int)param_1 + 0x77) = 0;
  *(undefined1 *)((int)param_1 + 0x87) = 1;
  *(undefined1 *)((int)param_1 + 0x97) = 5;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)(param_1 + 0x22) = 1;
  *(undefined1 *)(param_1 + 0x26) = 5;
  *(undefined1 *)((int)param_1 + 0x79) = 0;
  *(undefined1 *)((int)param_1 + 0x89) = 1;
  *(undefined1 *)((int)param_1 + 0x99) = 5;
  *(undefined1 *)((int)param_1 + 0x7a) = 0;
  *(undefined1 *)((int)param_1 + 0x8a) = 1;
  *(undefined1 *)((int)param_1 + 0x9a) = 5;
  *(undefined1 *)((int)param_1 + 0x7b) = 0;
  *(undefined1 *)((int)param_1 + 0x8b) = 1;
  *(undefined1 *)((int)param_1 + 0x9b) = 5;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  *(undefined1 *)(param_1 + 0x23) = 1;
  *(undefined1 *)(param_1 + 0x27) = 5;
  *(undefined1 *)((int)param_1 + 0x7d) = 0;
  *(undefined1 *)((int)param_1 + 0x8d) = 1;
  *(undefined1 *)((int)param_1 + 0x9d) = 5;
  *(undefined1 *)((int)param_1 + 0x7e) = 0;
  *(undefined1 *)((int)param_1 + 0x8e) = 1;
  *(undefined1 *)((int)param_1 + 0x9e) = 5;
  *(undefined1 *)((int)param_1 + 0x7f) = 0;
  *(undefined1 *)((int)param_1 + 0x8f) = 1;
  *(undefined1 *)((int)param_1 + 0x9f) = 5;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  if (param_1[0xc] < 9) {
    param_1[0x2c] = 0;
  }
  else {
    param_1[0x2c] = 1;
  }
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  *(undefined2 *)((int)param_1 + 0xce) = 1;
  *(undefined2 *)(param_1 + 0x34) = 1;
  ((uint (*)())FUN_00a1c720)(param_1);
  return;
}



#pragma code_seg(".text$00A1C720")
void  FUN_00a1c720(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[9];
  if (iVar1 == 1) {
    ((uint (*)())FUN_00a1c7a0)(param_1,1);
    return;
  }
  if (iVar1 == 2) {
    ((uint (*)())FUN_00a1c7a0)(param_1,3);
    return;
  }
  if (iVar1 == 3) {
    ((uint (*)())FUN_00a1c7a0)(param_1,3);
    return;
  }
  if (iVar1 != 4) {
    if (iVar1 == 5) {
      ((uint (*)())FUN_00a1c7a0)(param_1,5);
      return;
    }
    if (iVar1 == 0) {
      ((uint (*)())FUN_00a1c7a0)(param_1,0);
      return;
    }
    *(undefined4 *)(*param_1 + 0x14) = 7;
    (**(code **)*param_1)(param_1);
    return;
  }
  ((uint (*)())FUN_00a1c7a0)(param_1,4);
  return;
}



#pragma code_seg(".text$00A1C7A0")
void  FUN_00a1c7a0(int *param_1, int param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1[4] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  param_1[0xe] = param_2;
  if (param_2 == 1) {
    puVar1 = (undefined4 *)param_1[0xf];
    param_1[0x35] = 0;
    param_1[0x32] = 1;
    param_1[0xd] = 1;
    *puVar1 = 1;
    puVar1[2] = 1;
    puVar1[3] = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    return;
  }
  if (param_2 == 2) {
    puVar1 = (undefined4 *)param_1[0xf];
    param_1[0x32] = 0;
    param_1[0x35] = 1;
    param_1[0xd] = 3;
    *puVar1 = 0x52;
    puVar1[2] = 1;
    puVar1[3] = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    iVar4 = param_1[0xf];
    *(undefined4 *)(iVar4 + 0x54) = 0x47;
    *(undefined4 *)(iVar4 + 0x5c) = 1;
    *(undefined4 *)(iVar4 + 0x60) = 1;
    *(undefined4 *)(iVar4 + 100) = 0;
    *(undefined4 *)(iVar4 + 0x68) = 0;
    *(undefined4 *)(iVar4 + 0x6c) = 0;
    iVar4 = param_1[0xf];
    *(undefined4 *)(iVar4 + 0xa8) = 0x42;
    *(undefined4 *)(iVar4 + 0xb0) = 1;
    *(undefined4 *)(iVar4 + 0xb4) = 1;
    *(undefined4 *)(iVar4 + 0xb8) = 0;
    *(undefined4 *)(iVar4 + 0xbc) = 0;
    *(undefined4 *)(iVar4 + 0xc0) = 0;
    return;
  }
  if (param_2 == 3) {
    param_1[0x35] = 0;
    puVar1 = (undefined4 *)param_1[0xf];
    param_1[0x32] = 1;
    param_1[0xd] = 3;
    *puVar1 = 1;
    puVar1[2] = 2;
    puVar1[3] = 2;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    iVar4 = param_1[0xf];
    *(undefined4 *)(iVar4 + 0x54) = 2;
    *(undefined4 *)(iVar4 + 0x5c) = 1;
    *(undefined4 *)(iVar4 + 0x60) = 1;
    *(undefined4 *)(iVar4 + 100) = 1;
    *(undefined4 *)(iVar4 + 0x68) = 1;
    *(undefined4 *)(iVar4 + 0x6c) = 1;
    iVar4 = param_1[0xf];
    *(undefined4 *)(iVar4 + 0xa8) = 3;
    *(undefined4 *)(iVar4 + 0xb0) = 1;
    *(undefined4 *)(iVar4 + 0xb4) = 1;
    *(undefined4 *)(iVar4 + 0xb8) = 1;
    *(undefined4 *)(iVar4 + 0xbc) = 1;
    *(undefined4 *)(iVar4 + 0xc0) = 1;
    return;
  }
  param_1[0x32] = 0;
  if (param_2 == 4) {
    puVar1 = (undefined4 *)param_1[0xf];
    param_1[0x35] = 1;
    param_1[0xd] = 4;
    *puVar1 = 0x43;
    puVar1[2] = 1;
    puVar1[3] = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    iVar4 = param_1[0xf];
    *(undefined4 *)(iVar4 + 0x54) = 0x4d;
    *(undefined4 *)(iVar4 + 0x5c) = 1;
    *(undefined4 *)(iVar4 + 0x60) = 1;
    *(undefined4 *)(iVar4 + 100) = 0;
    *(undefined4 *)(iVar4 + 0x68) = 0;
    *(undefined4 *)(iVar4 + 0x6c) = 0;
    iVar4 = param_1[0xf];
    *(undefined4 *)(iVar4 + 0xa8) = 0x59;
    *(undefined4 *)(iVar4 + 0xb0) = 1;
    *(undefined4 *)(iVar4 + 0xb4) = 1;
    *(undefined4 *)(iVar4 + 0xb8) = 0;
    *(undefined4 *)(iVar4 + 0xbc) = 0;
    *(undefined4 *)(iVar4 + 0xc0) = 0;
    iVar4 = param_1[0xf];
    *(undefined4 *)(iVar4 + 0xfc) = 0x4b;
    *(undefined4 *)(iVar4 + 0x104) = 1;
    *(undefined4 *)(iVar4 + 0x108) = 1;
    *(undefined4 *)(iVar4 + 0x10c) = 0;
    *(undefined4 *)(iVar4 + 0x110) = 0;
    *(undefined4 *)(iVar4 + 0x114) = 0;
  }
  else {
    if (param_2 == 5) {
      puVar1 = (undefined4 *)param_1[0xf];
      param_1[0x35] = 1;
      param_1[0xd] = 4;
      *puVar1 = 1;
      puVar1[2] = 2;
      puVar1[3] = 2;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      iVar4 = param_1[0xf];
      *(undefined4 *)(iVar4 + 0x54) = 2;
      *(undefined4 *)(iVar4 + 0x5c) = 1;
      *(undefined4 *)(iVar4 + 0x60) = 1;
      *(undefined4 *)(iVar4 + 100) = 1;
      *(undefined4 *)(iVar4 + 0x68) = 1;
      *(undefined4 *)(iVar4 + 0x6c) = 1;
      iVar4 = param_1[0xf];
      *(undefined4 *)(iVar4 + 0xa8) = 3;
      *(undefined4 *)(iVar4 + 0xb0) = 1;
      *(undefined4 *)(iVar4 + 0xb4) = 1;
      *(undefined4 *)(iVar4 + 0xb8) = 1;
      *(undefined4 *)(iVar4 + 0xbc) = 1;
      *(undefined4 *)(iVar4 + 0xc0) = 1;
      iVar4 = param_1[0xf];
      *(undefined4 *)(iVar4 + 0xfc) = 4;
      *(undefined4 *)(iVar4 + 0x104) = 2;
      *(undefined4 *)(iVar4 + 0x108) = 2;
      *(undefined4 *)(iVar4 + 0x10c) = 0;
      *(undefined4 *)(iVar4 + 0x110) = 0;
      *(undefined4 *)(iVar4 + 0x114) = 0;
      return;
    }
    param_1[0x35] = 0;
    if (param_2 != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
      return;
    }
    iVar4 = param_1[8];
    param_1[0xd] = iVar4;
    if ((iVar4 < 1) || (10 < iVar4)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x18;
      *(int *)(*param_1 + 0x18) = param_1[0xd];
      *(undefined4 *)(*param_1 + 0x1c) = 10;
      (**(code **)*param_1)(param_1);
      iVar4 = param_1[0xd];
    }
    iVar3 = 0;
    if (0 < iVar4) {
      iVar4 = 0;
      do {
        iVar2 = param_1[0xf];
        *(int *)(iVar2 + iVar4) = iVar3;
        iVar3 = iVar3 + 1;
        *(undefined4 *)(iVar2 + 8 + iVar4) = 1;
        *(undefined4 *)(iVar2 + 0xc + iVar4) = 1;
        *(undefined4 *)(iVar2 + 0x10 + iVar4) = 0;
        *(undefined4 *)(iVar2 + 0x14 + iVar4) = 0;
        *(undefined4 *)(iVar2 + 0x18 + iVar4) = 0;
        iVar4 = iVar4 + 0x54;
      } while (iVar3 < param_1[0xd]);
    }
  }
  return;
}



#pragma code_seg(".text$00A1CAF0")
void  FUN_00a1caf0(int *param_1, int param_2)
{
  int iVar1;
  
  if (param_1[4] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  if (param_2 != 0) {
    ((uint (*)())FUN_00a1bfe0)(param_1,0);
  }
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)(param_1[5] + 8))(param_1);
  FUN_00a38a70(param_1);
  (**(code **)param_1[0x51])(param_1);
  param_1[0x36] = 0;
  if (param_1[0x2a] == 0) {
    iVar1 = 0x65;
  }
  else {
    iVar1 = 0x66;
  }
  param_1[4] = iVar1;
  return;
}



#pragma code_seg(".text$00A1CB70")
void  FUN_00a1cb70(int *param_1, undefined4 param_2, uint param_3)
{
  uint stack0xfffffff4;

  if (param_1[4] != 0x65) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  if ((uint)param_1[7] <= (uint)param_1[0x36]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x77;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
  }
  if (param_1[2] != 0) {
    *(int *)(param_1[2] + 4) = param_1[0x36];
    *(int *)(param_1[2] + 8) = param_1[7];
    (**(code **)param_1[2])(param_1);
  }
  if (*(int *)(param_1[0x51] + 0xc) != 0) {
    (**(code **)(param_1[0x51] + 4))(param_1);
  }
  if ((uint)(param_1[7] - param_1[0x36]) < param_3) {
    param_3 = param_1[7] - param_1[0x36];
  }
  (**(code **)(param_1[0x52] + 4))(param_1,param_2,&stack0xfffffff4,param_3);
  param_1[0x36] = param_1[0x36];
  return;
}



/* mac: _jpeg_CreateDecompress (mac 00566b18, fp) */
#pragma code_seg(".text$00A1CC30")
void  FUN_00a1cc30(int *param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  param_1[1] = 0;
  if (param_2 != 0x3d) {
    *(undefined4 *)(*param_1 + 0x14) = 10;
    *(undefined4 *)(*param_1 + 0x18) = 0x3d;
    *(int *)(*param_1 + 0x1c) = param_2;
    (**(code **)*param_1)(param_1);
  }
  if (param_3 != 0x1d0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x13;
    *(undefined4 *)(*param_1 + 0x18) = 0x1d0;
    *(int *)(*param_1 + 0x1c) = param_3;
    (**(code **)*param_1)(param_1);
  }
  iVar1 = *param_1;
  piVar3 = param_1;
  for (iVar2 = 0x74; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  *param_1 = iVar1;
  param_1[3] = 1;
  FUN_00a37f50(param_1);
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x31] = 0;
  param_1[0x2e] = 0;
  param_1[0x32] = 0;
  param_1[0x2f] = 0;
  param_1[0x33] = 0;
  param_1[0x30] = 0;
  param_1[0x34] = 0;
  FUN_00a3aa80(param_1);
  FUN_00a3b1b0(param_1);
  param_1[4] = 200;
  return;
}



/* mac: _jpeg_set_marker_processor (mac 00566c13, calls) */
#pragma code_seg(".text$00A1CD20")
void  FUN_00a1cd20(int *param_1, int param_2, undefined4 param_3)
{
  if (param_2 == 0xfe) {
    *(undefined4 *)(param_1[0x6d] + 0xc) = param_3;
    return;
  }
  if ((0xdf < param_2) && (param_2 < 0xf0)) {
    *(undefined4 *)(param_1[0x6d] + -0x370 + param_2 * 4) = param_3;
    return;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x43;
  *(int *)(*param_1 + 0x18) = param_2;
  (**(code **)*param_1)(param_1);
  return;
}



#pragma code_seg(".text$00A1CD80")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a1cd80(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = param_1[8];
  if (iVar1 == 1) {
    param_1[9] = 1;
    param_1[10] = 1;
    goto LAB_00a1ced6;
  }
  if (iVar1 != 3) {
    if (iVar1 == 4) {
      if (param_1[0x49] == 0) {
        param_1[9] = 4;
      }
      else if ((char)param_1[0x4a] == '\0') {
        param_1[9] = 4;
      }
      else if ((char)param_1[0x4a] == '\x02') {
        param_1[9] = 5;
      }
      else {
        *(undefined4 *)(*param_1 + 0x14) = 0x6e;
        *(uint *)(*param_1 + 0x18) = (uint)*(byte *)(param_1 + 0x4a);
        (**(code **)(*param_1 + 4))(param_1,0xffffffff);
        param_1[9] = 5;
      }
      param_1[10] = 4;
    }
    else {
      param_1[9] = 0;
      param_1[10] = 0;
    }
    goto LAB_00a1ced6;
  }
  if (param_1[0x46] == 0) {
    if (param_1[0x49] == 0) {
      piVar2 = (int *)param_1[0x36];
      iVar1 = *piVar2;
      iVar3 = piVar2[0x15];
      iVar4 = piVar2[0x2a];
      if ((iVar1 == 1) && (iVar3 == 2)) {
        if (iVar4 != 3) goto LAB_00a1ce2a;
        param_1[9] = 3;
      }
      else if (((iVar1 == 0x52) && (iVar3 == 0x47)) && (iVar4 == 0x42)) {
        param_1[9] = 2;
      }
      else {
LAB_00a1ce2a:
        iVar5 = *param_1;
        *(int *)(iVar5 + 0x18) = iVar1;
        *(int *)(iVar5 + 0x1c) = iVar3;
        *(int *)(iVar5 + 0x20) = iVar4;
        *(undefined4 *)(*param_1 + 0x14) = 0x6b;
        (**(code **)(*param_1 + 4))(param_1,1);
        param_1[9] = 3;
      }
    }
    else if ((char)param_1[0x4a] == '\0') {
      param_1[9] = 2;
    }
    else if ((char)param_1[0x4a] == '\x01') {
      param_1[9] = 3;
    }
    else {
      *(undefined4 *)(*param_1 + 0x14) = 0x6e;
      *(uint *)(*param_1 + 0x18) = (uint)*(byte *)(param_1 + 0x4a);
      (**(code **)(*param_1 + 4))(param_1,0xffffffff);
      param_1[9] = 3;
    }
  }
  else {
    param_1[9] = 3;
  }
  param_1[10] = 2;
LAB_00a1ced6:
  param_1[0xb] = 1;
  param_1[0xc] = 1;
  *(undefined8 *)(param_1 + 0xe) = _DAT_00bbd4d8;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 1;
  param_1[0x14] = 1;
  param_1[0x15] = 0;
  param_1[0x16] = 2;
  param_1[0x17] = 1;
  param_1[0x18] = 0x100;
  param_1[0x22] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  return;
}



#pragma code_seg(".text$00A1CF60")
int  FUN_00a1cf60(int *param_1, int param_2)
{
  int iVar1;
  
  if ((param_1[4] != 200) && (param_1[4] != 0xc9)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  iVar1 = ((uint (*)())FUN_00a1cfd0)(param_1);
  if (iVar1 == 1) {
    iVar1 = 1;
  }
  else if (iVar1 == 2) {
    if (param_2 != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x32;
      (**(code **)*param_1)(param_1);
    }
    FUN_00a37280(param_1);
    return 2;
  }
  return iVar1;
}



#pragma code_seg(".text$00A1CFD0")
int  FUN_00a1cfd0(int *param_1)
{
  int iVar1;
  
  iVar1 = 0;
  switch(param_1[4]) {
  case 200:
    (**(code **)(param_1[0x6c] + 4))(param_1);
    (**(code **)(param_1[5] + 8))(param_1);
    param_1[4] = 0xc9;
  case 0xc9:
    iVar1 = (**(code **)param_1[0x6c])(param_1);
    if (iVar1 == 1) {
      ((uint (*)())FUN_00a1cd80)(param_1);
      param_1[4] = 0xca;
    }
    break;
  case 0xca:
    iVar1 = 1;
    break;
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd2:
    iVar1 = (**(code **)param_1[0x6c])(param_1);
    break;
  default:
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  return iVar1;
}



#pragma code_seg(".text$00A1D070")
undefined4  FUN_00a1d070(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = param_1[4];
  if (((iVar2 == 0xcd) || (iVar2 == 0xce)) && (param_1[0x10] == 0)) {
    if ((uint)param_1[0x23] < (uint)param_1[0x1d]) {
      *(undefined4 *)(*param_1 + 0x14) = 0x42;
      (**(code **)*param_1)(param_1);
    }
    (**(code **)(param_1[0x68] + 4))(param_1);
    param_1[4] = 0xd2;
  }
  else if (iVar2 == 0xcf) {
    param_1[4] = 0xd2;
  }
  else if (iVar2 != 0xd2) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  puVar1 = (undefined4 *)param_1[0x6c];
  iVar2 = puVar1[5];
  while( true ) {
    if (iVar2 != 0) {
      (**(code **)(param_1[5] + 0x18))(param_1);
      FUN_00a37280(param_1);
      return 1;
    }
    iVar2 = (*(code*)*puVar1)(param_1);
    if (iVar2 == 0) break;
    puVar1 = (undefined4 *)param_1[0x6c];
    iVar2 = puVar1[5];
  }
  return 0;
}



#pragma code_seg(".text$00A1D130")
void  FUN_00a1d130(int param_1)
{
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x24) = 1;
  return;
}



#pragma code_seg(".text$00A1D140")
undefined4  FUN_00a1d140(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_1[5];
  iVar2 = FUN_0090cd65(puVar1[7],puVar1[8],0x1000);
  if (iVar2 == 0) {
    if (puVar1[9] != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x29;
      (**(code **)*param_1)(param_1);
    }
    *(undefined4 *)(*param_1 + 0x14) = 0x74;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    *(undefined1 *)puVar1[8] = 0xff;
    iVar2 = 2;
    *(undefined1 *)(puVar1[8] + 1) = 0xd9;
  }
  *puVar1 = puVar1[8];
  puVar1[1] = iVar2;
  puVar1[9] = 0;
  return 1;
}



#pragma code_seg(".text$00A1D1C0")
void  FUN_00a1d1c0(int param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (0 < param_2) {
    iVar2 = piVar1[1];
    if (iVar2 < param_2) {
      do {
        param_2 = param_2 - iVar2;
        ((uint (*)())FUN_00a1d140)(param_1);
        iVar2 = piVar1[1];
      } while (iVar2 < param_2);
    }
    *piVar1 = *piVar1 + param_2;
    piVar1[1] = iVar2 - param_2;
  }
  return;
}



#pragma code_seg(".text$00A1D220")
void  FUN_00a1d220(int param_1, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x14);
  if (puVar3 == (undefined4 *)0x0) {
    iVar1 = (*(code*)**(undefined4 **)(param_1 + 4))(param_1,0,0x28);
    *(int *)(param_1 + 0x14) = iVar1;
    uVar2 = (*(code*)**(undefined4 **)(param_1 + 4))(param_1,0,0x1000);
    *(undefined4 *)(iVar1 + 0x20) = uVar2;
    puVar3 = *(undefined4 **)(param_1 + 0x14);
  }
  puVar3[2] = FUN_00a1d130;
  puVar3[3] = FUN_00a1d140;
  puVar3[4] = FUN_00a1d1c0;
  puVar3[5] = FUN_00a3a8f0;
  puVar3[6] = FUN_00a38380;
  puVar3[7] = param_2;
  puVar3[1] = 0;
  *puVar3 = 0;
  return;
}



#pragma code_seg(".text$00A1D290")
undefined4  FUN_00a1d290(int *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = param_1[4];
  if (iVar2 == 0xca) {
    FUN_00a3ba10(param_1);
    if (param_1[0x10] != 0) {
      param_1[4] = 0xcf;
      return 1;
    }
    iVar2 = 0xcb;
    param_1[4] = 0xcb;
  }
  if (iVar2 == 0xcb) {
    if (*(int *)(param_1[0x6c] + 0x10) != 0) {
      puVar3 = (undefined4 *)param_1[2];
      while( true ) {
        if (puVar3 != (undefined4 *)0x0) {
          (*(code*)*puVar3)(param_1);
        }
        iVar2 = (**(code **)param_1[0x6c])(param_1);
        if (iVar2 == 0) {
          return 0;
        }
        if (iVar2 == 2) break;
        puVar3 = (undefined4 *)param_1[2];
        if ((puVar3 != (undefined4 *)0x0) && ((iVar2 == 3 || (iVar2 == 1)))) {
          iVar2 = puVar3[1];
          puVar3[1] = iVar2 + 1;
          puVar3 = (undefined4 *)param_1[2];
          if ((int)puVar3[2] <= iVar2 + 1) {
            puVar3[2] = puVar3[2] + param_1[0x4f];
            puVar3 = (undefined4 *)param_1[2];
          }
        }
      }
    }
    param_1[0x26] = param_1[0x24];
  }
  else if (iVar2 != 0xcc) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  uVar1 = ((uint (*)())FUN_00a1d380)(param_1);
  return uVar1;
}



#pragma code_seg(".text$00A1D380")
undefined4  FUN_00a1d380(int param_1)
{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x10) != 0xcc) {
    (*(code*)**(undefined4 **)(param_1 + 0x1a0))(param_1);
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0xcc;
  }
  iVar4 = *(int *)(param_1 + 0x1a0);
  if (*(int *)(iVar4 + 8) != 0) {
    uVar2 = *(uint *)(param_1 + 0x8c);
    do {
      if (uVar2 < *(uint *)(param_1 + 0x74)) {
        do {
          uVar1 = uVar2;
          if (*(int *)(param_1 + 8) != 0) {
            *(uint *)(*(int *)(param_1 + 8) + 4) = uVar2;
            *(undefined4 *)(*(int *)(param_1 + 8) + 8) = *(undefined4 *)(param_1 + 0x74);
            (*(code*)**(undefined4 **)(param_1 + 8))(param_1);
            uVar1 = *(uint *)(param_1 + 0x8c);
          }
          (**(code **)(*(int *)(param_1 + 0x1a4) + 4))(param_1,0,param_1 + 0x8c,0);
          uVar2 = *(uint *)(param_1 + 0x8c);
          if (uVar2 == uVar1) {
            return 0;
          }
        } while (uVar2 < *(uint *)(param_1 + 0x74));
        iVar4 = *(int *)(param_1 + 0x1a0);
      }
      (**(code **)(iVar4 + 4))(param_1);
      (*(code*)**(undefined4 **)(param_1 + 0x1a0))(param_1);
      uVar2 = 0;
      iVar4 = *(int *)(param_1 + 0x1a0);
      *(undefined4 *)(param_1 + 0x8c) = 0;
    } while (*(int *)(iVar4 + 8) != 0);
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    uVar3 = 0xcd;
  }
  else {
    uVar3 = 0xce;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  return 1;
}



#pragma code_seg(".text$00A1D470")
undefined4  FUN_00a1d470(int *param_1, undefined4 param_2, undefined4 param_3)
{
  uint stack0xfffffff8;

  if (param_1[4] != 0xcd) {
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  if ((uint)param_1[0x23] < (uint)param_1[0x1d]) {
    if (param_1[2] != 0) {
      *(int *)(param_1[2] + 4) = param_1[0x23];
      *(int *)(param_1[2] + 8) = param_1[0x1d];
      (**(code **)param_1[2])(param_1);
    }
    (**(code **)(param_1[0x69] + 4))(param_1,param_2,&stack0xfffffff8,param_3);
    param_1[0x23] = param_1[0x23];
    return 0;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x77;
  (**(code **)(*param_1 + 4))(param_1,0xffffffff);
  return 0;
}



#pragma code_seg(".text$00A1D500")
void  FUN_00a1d500(int *param_1, int *param_2, int param_3, int param_4, undefined4 param_5)
{
  int iVar1;
  
  if (param_3 != 0) {
    if (*param_1 != 0) {
      iVar1 = *param_2;
      if (0x7fffff < iVar1) {
        iVar1 = 0;
      }
      FUN_00a2dde0(*param_1 + 1,iVar1,3,param_5);
    }
    FUN_00a2dde0(param_3 + 1,0,3,param_5);
    *param_1 = param_3;
    *param_2 = param_4;
  }
  return;
}



#pragma code_seg(".text$00A1D560")
int  FUN_00a1d560(int param_1, int param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  
  if (param_2 == 0xf) {
    param_2 = 0x10;
  }
  if ((((param_3 == 2) || (param_3 == 3)) || (param_3 == 4)) ||
     (((param_3 == 5 || (param_3 == 7)) || (param_3 == 8)))) {
    uVar1 = param_2 * param_1 + 7U & 0xfffffff8;
    iVar2 = ((uint)((int)uVar1 >> 2) >> 0x1d) + uVar1;
  }
  else {
    uVar1 = param_2 * param_1 + 0xfU & 0xfffffff0;
    iVar2 = ((uint)((int)uVar1 >> 2) >> 0x1d) + uVar1;
  }
  return iVar2 >> 3;
}



#pragma code_seg(".text$00A1D5D0")
int  FUN_00a1d5d0(uint param_1, uint param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  int iVar1;
  
  if (param_5 != 0) {
    param_1 = param_1 + 3 & 0xfffffffc;
    param_2 = param_2 + 3 & 0xfffffffc;
  }
  iVar1 = ((uint (*)())FUN_00a1d560)(param_1,param_3,param_4);
  return iVar1 * param_2;
}



#pragma code_seg(".text$00A1D610")
undefined4  FUN_00a1d610(byte *param_1, int param_2)
{
  undefined4 uVar1;
  
  if (param_2 != 3) {
    switch(*param_1 & 0x7f) {
    case 1:
      uVar1 = 4;
      break;
    case 2:
      uVar1 = 8;
      break;
    case 3:
      uVar1 = 0xf;
      break;
    case 4:
      uVar1 = 0x18;
      break;
    case 5:
      uVar1 = 0x20;
      break;
    default:
      uVar1 = 8;
      break;
    case 0x10:
      uVar1 = 4;
      break;
    case 0x11:
      uVar1 = 8;
      break;
    case 0x12:
      uVar1 = 8;
      break;
    case 0x13:
      uVar1 = 0x10;
      break;
    case 0x14:
      uVar1 = 0x10;
      break;
    case 0x15:
      uVar1 = 0xf;
      break;
    case 0x16:
      uVar1 = 0x20;
      break;
    case 0x18:
      uVar1 = 4;
      break;
    case 0x19:
      uVar1 = 8;
      break;
    case 0x1a:
      uVar1 = 0x10;
      break;
    case 0x1c:
      uVar1 = 0xc;
      break;
    case 0x1e:
      uVar1 = 4;
      break;
    case 0x20:
      uVar1 = 0xf;
      break;
    case 0x21:
      uVar1 = 0x20;
      break;
    case 0x22:
      uVar1 = 0x18;
      break;
    case 0x23:
      uVar1 = 0x10;
      break;
    case 0x24:
      uVar1 = 0x18;
      break;
    case 0x27:
      uVar1 = 0x10;
      break;
    case 0x28:
      uVar1 = 0x10;
      break;
    case 0x29:
      uVar1 = 0x10;
      break;
    case 0x2a:
      uVar1 = 0x20;
      break;
    case 0x2c:
      uVar1 = 0x20;
      break;
    case 0x2d:
      uVar1 = 0x10;
      break;
    case 0x2e:
      uVar1 = 0x20;
      break;
    case 0x30:
      uVar1 = 0x10;
      break;
    case 0x31:
      uVar1 = 0x10;
      break;
    case 0x32:
      uVar1 = 0xf;
      break;
    case 0x38:
      uVar1 = 0x20;
      break;
    case 0x39:
      uVar1 = 0xf;
      break;
    case 0x40:
      uVar1 = 4;
      break;
    case 0x41:
      uVar1 = 8;
      break;
    case 0x42:
      uVar1 = 0x10;
      break;
    case 0x43:
      uVar1 = 0x18;
      break;
    case 0x44:
      uVar1 = 1;
      break;
    case 0x58:
      uVar1 = 4;
      break;
    case 0x59:
      uVar1 = 8;
      break;
    case 0x5a:
      uVar1 = 0xf;
      break;
    case 0x5b:
      uVar1 = 0x10;
      break;
    case 0x5c:
      uVar1 = 0x10;
      break;
    case 0x5d:
      uVar1 = 0x18;
      break;
    case 0x5e:
      uVar1 = 0x20;
      break;
    case 0x60:
      uVar1 = 4;
      break;
    case 0x61:
      uVar1 = 8;
      break;
    case 0x62:
      uVar1 = 8;
      break;
    case 99:
      uVar1 = 4;
      break;
    case 100:
      uVar1 = 8;
      break;
    case 0x65:
      uVar1 = 0x10;
      break;
    case 0x66:
      uVar1 = 0x18;
      break;
    case 0x67:
      uVar1 = 0x10;
      break;
    case 0x68:
      uVar1 = 0x10;
      break;
    case 0x6a:
      uVar1 = 0x20;
      break;
    case 0x6c:
      uVar1 = 0xc;
      break;
    case 0x6d:
      uVar1 = 0x10;
      break;
    case 0x78:
      uVar1 = 0x10;
      break;
    case 0x79:
      uVar1 = 4;
      break;
    case 0x7a:
      uVar1 = 4;
      break;
    case 0x7b:
      uVar1 = 8;
      break;
    case 0x7d:
      uVar1 = 0x20;
      break;
    case 0x7e:
      uVar1 = 0xf;
      break;
    case 0x7f:
      uVar1 = 0x18;
    }
    return uVar1;
  }
  if (*param_1 != 0x22) {
    if (*param_1 == 0x24) {
      return 0x18;
    }
    return 8;
  }
  return 0x18;
}



#pragma code_seg(".text$00A1D8C0")
void  FUN_00a1d8c0(byte *param_1, int param_2, undefined4 param_3)
{
  char cVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (param_1 != (byte *)0x0) {
    uVar2 = FUN_00a2dea0(param_1 + 0xe,2,param_3);
    FUN_00a2dde0(param_1 + 0xe,(param_2 + -1) * 0x1000 + (uVar2 & 0xfff),2,param_3);
    if ((*param_1 & 0x80) != 0) {
      cVar1 = FUN_00a597c0(param_1 + 0x10);
      if (cVar1 != '\0') {
        param_1[0x15] = param_1[0x15] & 0xf | (char)(param_2 + -1) * '\x10';
        return;
      }
    }
  }
  return;
}


