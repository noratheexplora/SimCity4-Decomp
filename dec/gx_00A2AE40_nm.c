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
undefined4  FUN_00a2ae40(uint param_1);
undefined4  FUN_00a2af60(uint param_1);
undefined4  FUN_00a2b010(uint param_1);
undefined4  FUN_00a2b120(uint param_1);
undefined4  FUN_00a2b1b0(uint param_1);
undefined4  FUN_00a2b250(uint param_1);
uint  FUN_00a2b300(byte *param_1);
uint  FUN_00a2b340(byte *param_1);
uint  FUN_00a2b380(byte *param_1);
uint  FUN_00a2b3c0(byte *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint  FUN_00a2b410(byte *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint  FUN_00a2b4c0(byte *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint  FUN_00a2b580(byte *param_1);
uint  FUN_00a2b620(byte *param_1);
uint  FUN_00a2b670(byte *param_1);
uint  FUN_00a2b6c0(byte *param_1);
uint  FUN_00a2b790(byte *param_1);
uint  FUN_00a2b860(byte *param_1);
uint  FUN_00a2b910(byte *param_1);
undefined4  FUN_00a2b9f0(char *param_1, int param_2);
undefined4  FUN_00a2ba90(byte *param_1, int param_2);
uint  FUN_00a2baf0(uint param_1);
undefined4  FUN_00a2bb20(int param_1, int param_2, int param_3, int param_4);
undefined4  FUN_00a2bb90(int param_1, int param_2, int param_3, int param_4);
undefined4  FUN_00a2bc40(int param_1, int param_2, int param_3, int param_4);
undefined4  FUN_00a2bc90(int param_1, int param_2, int param_3, int param_4);
undefined4  FUN_00a2bcf0(int param_1, int param_2, int param_3, int param_4);
undefined4  FUN_00a2bd30(int param_1, int param_2, int param_3, int param_4);
undefined4  FUN_00a2bd70(int param_1, int param_2);
undefined4  FUN_00a2be20(int param_1, int param_2, int param_3, int param_4);
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ undefined4  FUN_00a2c0f0(int param_1, int param_2, int param_3, uint param_4);
undefined4  FUN_00a2c3d0(int param_1, int param_2);
undefined4  FUN_00a2c5c0(int param_1, int param_2, int param_3, int param_4);
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ undefined4  FUN_00a2c880(int param_1, int param_2, uint param_3, int param_4);
undefined4  FUN_00a2cb70(int param_1, int param_2, int param_3, int param_4);
undefined8  FUN_00a2cc60(int param_1, int param_2, int param_3, int param_4);
int  FUN_00a2cd40(int param_1, int param_2, int param_3, int param_4);
void  FUN_00a2cde0(uint *param_1, uint *param_2, int param_3, int param_4, int param_5);
void  FUN_00a2ce50(uint *param_1, uint *param_2, uint param_3, uint param_4, int param_5);
int  FUN_00a2ceb0(uint param_1, uint param_2, int param_3, int param_4);
uint FUN_0090cd3d();
uint FUN_0090cd4a();
extern undefined DAT_00b1ba20;
extern undefined DAT_00b1ba24;
extern undefined DAT_00b1ba28;
extern undefined DAT_00b1ba2c;
extern undefined DAT_00b1bc20;
extern undefined DAT_00b1bca0;
extern undefined DAT_00b1bca4;
extern undefined DAT_00b1bca8;
extern undefined DAT_00b1bcac;
extern undefined DAT_00b1bcb0;
extern undefined DAT_00b1bcb4;
extern undefined DAT_00b1bcb8;
extern undefined DAT_00b1bcbc;
extern undefined DAT_00b1bd20;
extern undefined DAT_00b1bd24;
extern undefined DAT_00b1bd28;
extern undefined DAT_00b1bd2c;
extern undefined DAT_00b1bd30;
extern undefined DAT_00b1bd34;
extern undefined DAT_00b1bd38;
extern undefined DAT_00b1bd3c;
extern undefined DAT_00b1c120;
extern undefined DAT_00b1c1a0;
extern undefined DAT_00b1c1a4;
extern undefined DAT_00b1c1a8;
extern undefined DAT_00b1c1ac;
extern undefined DAT_00b1c1b0;
extern undefined DAT_00b1c1b4;
extern undefined DAT_00b1c1b8;
extern undefined DAT_00b1c1bc;
extern undefined _DAT_00bbe2c0;
extern undefined _DAT_00bbe2c8;
extern undefined _DAT_00bbe2d0;
extern undefined _DAT_00bbe2d8;
extern undefined _DAT_00bbe2e0;
extern undefined _DAT_00bbe2e8;
extern undefined _DAT_00bbe2f0;
extern undefined _DAT_00bbe2f8;
extern undefined _DAT_00bbe300;
extern undefined _DAT_00bbe308;
extern undefined _DAT_00bbe310;
extern undefined _DAT_00bbe318;

#pragma code_seg(".text$00A2AE40")
undefined4  FUN_00a2ae40(uint param_1)
{
  undefined4 uVar1;
  
  if ((param_1 & 0x8000) == 0) {
    if (param_1 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = CONCAT13(0xff,CONCAT12((char)(((param_1 & 0x1f) * 0xff + 0x10) / 0x1f),
                                     CONCAT11((char)(((param_1 >> 5 & 0x1f) * 0xff + 0x10) / 0x1f),
                                              (char)(((param_1 >> 10 & 0x1f) * 0xff + 0x10) / 0x1f))
                                    ));
    }
  }
  else {
    uVar1 = CONCAT13(0x80,CONCAT12((char)(((param_1 & 0x1f) * 0xff + 0x10) / 0x1f),
                                   CONCAT11((char)(((param_1 >> 5 & 0x1f) * 0xff + 0x10) / 0x1f),
                                            (char)(((param_1 >> 10 & 0x1f) * 0xff + 0x10) / 0x1f))))
    ;
  }
  return uVar1;
}



#pragma code_seg(".text$00A2AF60")
undefined4  FUN_00a2af60(uint param_1)
{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = CONCAT13(-((byte)(param_1 >> 0xf) & 1),
                     CONCAT12((char)(((param_1 & 0x1f) * 0xff + 0x10) / 0x1f),
                              CONCAT11((char)(((param_1 >> 5 & 0x1f) * 0xff + 0x10) / 0x1f),
                                       (char)(((param_1 >> 10 & 0x1f) * 0xff + 0x10) / 0x1f))));
  }
  return uVar1;
}



#pragma code_seg(".text$00A2B010")
undefined4  FUN_00a2b010(uint param_1)
{
  undefined4 uVar1;
  
  if ((param_1 & 0x8000) == 0) {
    uVar1 = CONCAT31(CONCAT21(CONCAT11((char)(((param_1 >> 0xc & 7) * 0xff + 4) / 7),
                                       (char)(((param_1 >> 8 & 0xf) * 0xff + 8) / 0xf)),
                              (char)(((param_1 >> 4 & 0xf) * 0xff + 8) / 0xf)),
                     (char)(((param_1 & 0xf) * 0xff + 8) / 0xf));
  }
  else {
    uVar1 = CONCAT31(CONCAT21(CONCAT11(0xff,(char)(((param_1 >> 10 & 0x1f) * 0xff + 0x10) / 0x1f)),
                              (char)(((param_1 >> 5 & 0x1f) * 0xff + 0x10) / 0x1f)),
                     (char)(((param_1 & 0x1f) * 0xff + 0x10) / 0x1f));
  }
  return uVar1;
}



#pragma code_seg(".text$00A2B120")
undefined4  FUN_00a2b120(uint param_1)
{
  return CONCAT31(CONCAT21(CONCAT11((char)(((param_1 >> 0xc & 0xf) * 0xff + 8) / 0xf),
                                    (char)(((param_1 >> 8 & 0xf) * 0xff + 8) / 0xf)),
                           (char)(((param_1 >> 4 & 0xf) * 0xff + 8) / 0xf)),
                  (char)(((param_1 & 0xf) * 0xff + 8) / 0xf));
}



#pragma code_seg(".text$00A2B1B0")
undefined4  FUN_00a2b1b0(uint param_1)
{
  return CONCAT31(CONCAT21(CONCAT11((char)(((param_1 >> 0x12 & 0x3f) * 0xff + 0x20) / 0x3f),
                                    (char)(((param_1 >> 0xc & 0x3f) * 0xff + 0x20) / 0x3f)),
                           (char)(((param_1 >> 6 & 0x3f) * 0xff + 0x20) / 0x3f)),
                  (char)(((param_1 & 0x3f) * 0xff + 0x20) / 0x3f));
}



#pragma code_seg(".text$00A2B250")
undefined4  FUN_00a2b250(uint param_1)
{
  return CONCAT31(CONCAT21(CONCAT11((char)(((param_1 >> 0x1e) * 0xff + 2) / 3),
                                    (char)(((param_1 >> 0x14 & 0x3ff) * 0xff + 0x200) / 0x3ff)),
                           (char)(((param_1 >> 10 & 0x3ff) * 0xff + 0x200) / 0x3ff)),
                  (char)(((param_1 & 0x3ff) * 0xff + 0x200) / 0x3ff));
}



#pragma code_seg(".text$00A2B300")
uint  FUN_00a2b300(byte *param_1)
{
  return ((int)(uint)param_1[3] >> 7) << 0xf | ((int)(uint)param_1[2] >> 3) << 10 |
         ((int)(uint)param_1[1] >> 3) << 5 | (int)(uint)*param_1 >> 3;
}



#pragma code_seg(".text$00A2B340")
uint  FUN_00a2b340(byte *param_1)
{
  uint uVar1;
  
  if (param_1[3] < 0x3f) {
    uVar1 = 0;
  }
  else {
    uVar1 = ((int)(uint)param_1[2] >> 3) << 0xb | ((int)(uint)param_1[1] >> 2) << 5 |
            (int)(uint)*param_1 >> 3;
    if (uVar1 == 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}



#pragma code_seg(".text$00A2B380")
uint  FUN_00a2b380(byte *param_1)
{
  uint uVar1;
  
  if (param_1[3] < 0x3f) {
    uVar1 = 0;
  }
  else {
    uVar1 = ((int)(uint)param_1[2] >> 2) << 10 | ((int)(uint)param_1[1] >> 3) << 5 |
            (int)(uint)*param_1 >> 3;
  }
  return uVar1;
}



#pragma code_seg(".text$00A2B3C0")
uint  FUN_00a2b3c0(byte *param_1)
{
  uint uVar1;
  
  uVar1 = ((int)(uint)*param_1 >> 3) << 10 | ((int)(uint)param_1[1] >> 3) << 5 |
          (int)(uint)param_1[2] >> 3;
  if (param_1[3] < 0x3f) {
    uVar1 = 0;
  }
  else if (param_1[3] < 0xbf) {
    uVar1 = uVar1 | 0x8000;
  }
  else if (uVar1 == 0) {
    uVar1 = 0x400;
  }
  return uVar1;
}



#pragma code_seg(".text$00A2B410")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint  FUN_00a2b410(byte *param_1)
{
  double dVar1;
  uint uVar2;
  uint local_18;
  uint uStack_14;
  
  dVar1 = (double)*param_1 * _DAT_00bbe2c8 +
          (double)param_1[1] * _DAT_00bbe2d0 + (double)param_1[2] * _DAT_00bbe2d8;
  local_18 = SUB84(dVar1,0);
  uStack_14 = (uint)((ulonglong)dVar1 >> 0x20);
  uVar2 = uStack_14 >> 0x14 & 0x7ff;
  if (uVar2 < 0x3ff) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uStack_14 << 0xb | local_18 >> 0x15 | 0x80000000) >> (0x1eU - (char)uVar2 & 0x1f);
    if ((longlong)dVar1 < 0) {
      uVar2 = -uVar2;
    }
  }
  if (_DAT_00bbe2c0 <= dVar1 - (double)(int)uVar2) {
    uVar2 = uVar2 + 1;
  }
  return uVar2 & 0xffff | (uint)param_1[3] << 8;
}



#pragma code_seg(".text$00A2B4C0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint  FUN_00a2b4c0(byte *param_1)
{
  double dVar1;
  uint uVar2;
  uint local_18;
  uint uStack_14;
  
  dVar1 = (double)*param_1 * _DAT_00bbe2e8 +
          (double)param_1[1] * _DAT_00bbe2f0 + (double)param_1[2] * _DAT_00bbe2f8;
  local_18 = SUB84(dVar1,0);
  uStack_14 = (uint)((ulonglong)dVar1 >> 0x20);
  uVar2 = uStack_14 >> 0x14 & 0x7ff;
  if (uVar2 < 0x3ff) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uStack_14 << 0xb | local_18 >> 0x15 | 0x80000000) >> (0x1eU - (char)uVar2 & 0x1f);
    if ((longlong)dVar1 < 0) {
      uVar2 = -uVar2;
    }
  }
  if (_DAT_00bbe2e0 <= dVar1 - (double)(int)uVar2) {
    uVar2 = uVar2 + 1;
  }
  return param_1[3] & 0xf0 | (int)uVar2 >> 4 & 0xfU;
}



#pragma code_seg(".text$00A2B580")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint  FUN_00a2b580(byte *param_1)
{
  double dVar1;
  uint uVar2;
  uint local_14;
  uint uStack_10;
  
  dVar1 = (double)*param_1 * _DAT_00bbe308 +
          (double)param_1[1] * _DAT_00bbe310 + (double)param_1[2] * _DAT_00bbe318;
  local_14 = SUB84(dVar1,0);
  uStack_10 = (uint)((ulonglong)dVar1 >> 0x20);
  uVar2 = uStack_10 >> 0x14 & 0x7ff;
  if (uVar2 < 0x3ff) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uStack_10 << 0xb | local_14 >> 0x15 | 0x80000000) >> (0x1eU - (char)uVar2 & 0x1f);
    if ((longlong)dVar1 < 0) {
      uVar2 = -uVar2;
    }
  }
  if (_DAT_00bbe300 <= dVar1 - (double)(int)uVar2) {
    uVar2 = uVar2 + 1;
  }
  return uVar2 & 0xff;
}



#pragma code_seg(".text$00A2B620")
uint  FUN_00a2b620(byte *param_1)
{
  uint uVar1;
  
  if (param_1[3] < 0x3f) {
    uVar1 = 0;
  }
  else {
    uVar1 = ((int)(uint)param_1[2] >> 3) << 0xb | ((int)(uint)param_1[1] >> 3) << 6 |
            ((int)(uint)*param_1 >> 3) * 2 | 1;
  }
  return uVar1;
}



#pragma code_seg(".text$00A2B670")
uint  FUN_00a2b670(byte *param_1)
{
  return ((param_1[3] + 0x80) / 0xff) * 0x8000 & 0xffff | ((int)(uint)*param_1 >> 3) << 10 |
         ((int)(uint)param_1[1] >> 3) << 5 | (int)(uint)param_1[2] >> 3;
}



#pragma code_seg(".text$00A2B6C0")
uint  FUN_00a2b6c0(byte *param_1)
{
  uint uVar1;
  
  uVar1 = ((uint)param_1[3] * 0xf + 0x80) / 0xff;
  if ((param_1[3] != 0) && (uVar1 == 0)) {
    uVar1 = 1;
  }
  return (uVar1 & 0xf) << 0xc | (((uint)param_1[2] * 0xf + 0x80) / 0xff) * 0x100 |
         (((uint)param_1[1] * 0xf + 0x80) / 0xff) * 0x10 | ((uint)*param_1 * 0xf + 0x80) / 0xff;
}



#pragma code_seg(".text$00A2B790")
uint  FUN_00a2b790(byte *param_1)
{
  uint uVar1;
  
  uVar1 = ((uint)param_1[3] * 0x3f + 0x80) / 0xff;
  if ((param_1[3] != 0) && (uVar1 == 0)) {
    uVar1 = 1;
  }
  return uVar1 << 0x12 | (((uint)param_1[2] * 0x3f + 0x80) / 0xff) * 0x1000 |
         (((uint)param_1[1] * 0x3f + 0x80) / 0xff) * 0x40 | ((uint)*param_1 * 0x3f + 0x80) / 0xff;
}



#pragma code_seg(".text$00A2B860")
uint  FUN_00a2b860(byte *param_1)
{
  return (((uint)param_1[3] * 3 + 0x80) / 0xff) * 0x40000000 |
         (((uint)param_1[2] * 0x3ff + 0x80) / 0xff) * 0x100000 |
         (((uint)param_1[1] * 0x3ff + 0x80) / 0xff) * 0x400 | ((uint)*param_1 * 0x3ff + 0x80) / 0xff
  ;
}



#pragma code_seg(".text$00A2B910")
uint  FUN_00a2b910(byte *param_1)
{
  uint uVar1;
  
  if (param_1[3] < 0xed) {
    uVar1 = (((uint)param_1[3] * 7 + 0x80) / 0xff) * 0x1000 |
            (((uint)param_1[2] * 0xf + 0x80) / 0xff) * 0x100 |
            (((uint)param_1[1] * 0xf + 0x80) / 0xff) * 0x10 | ((uint)*param_1 * 0xf + 0x80) / 0xff;
  }
  else {
    uVar1 = ((int)(uint)param_1[2] >> 3) << 10 | 0x8000U | ((int)(uint)param_1[1] >> 3) << 5 |
            (int)(uint)*param_1 >> 3;
  }
  return uVar1 & 0xffff;
}



#pragma code_seg(".text$00A2B9F0")
undefined4  FUN_00a2b9f0(char *param_1, int param_2)
{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  if ((((*param_1 == 'm') && (param_1[1] == 'm')) && ('/' < param_1[2])) && (param_1[2] < ':')) {
    return 1;
  }
  if ((param_2 == 0) || (4 < param_2)) {
    if (param_2 == 0) {
      param_2 = 0;
      cVar1 = *param_1;
      pcVar2 = param_1;
      while (cVar1 != '\0') {
        pcVar2 = pcVar2 + 1;
        param_2 = param_2 + 1;
        cVar1 = *pcVar2;
      }
      param_2 = param_2 + -3;
    }
    iVar3 = 0;
    if (0 < param_2) {
      do {
        if (((*param_1 == '_') && (param_1[1] == 'm')) &&
           ((param_1[2] == 'm' && (('/' < param_1[3] && (param_1[3] < ':')))))) {
          return 1;
        }
        param_1 = param_1 + 1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_2);
    }
  }
  return 0;
}



#pragma code_seg(".text$00A2BA90")
undefined4  FUN_00a2ba90(byte *param_1, int param_2)
{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == (byte *)0x0) {
    return 1;
  }
  if (0 < param_2) {
    pbVar1 = param_1 + param_2 * 4;
    uVar2 = 0xffffffff;
    do {
      uVar3 = (uint)param_1[2];
      if ((((uVar3 != param_1[1]) || (uVar3 != *param_1)) || ((uint)param_1[1] != (uint)*param_1))
         || ((int)uVar3 <= (int)uVar2)) {
        return 0;
      }
      param_1 = param_1 + 4;
      uVar2 = uVar3;
    } while ((int)param_1 < (int)pbVar1);
  }
  return 1;
}



#pragma code_seg(".text$00A2BAF0")
uint  FUN_00a2baf0(uint param_1)
{
  uint uVar1;
  
  uVar1 = param_1 & 0x1f;
  if ((uVar1 < 8) || (0xf < uVar1)) {
    if ((0xf < uVar1) && (uVar1 < 0x18)) {
      param_1 = (param_1 & 0xffffffe0) + 0x18;
    }
  }
  else {
    param_1 = param_1 + 8;
  }
  return param_1;
}



#pragma code_seg(".text$00A2BB20")
undefined4  FUN_00a2bb20(int param_1, int param_2, int param_3, int param_4)
{
  if (((param_1 < 3) && (param_2 < 6)) && (param_3 < 6)) {
    if (param_4 < 6) {
      return 0x2d;
    }
  }
  else if (((param_1 < 3) && (param_2 < 6)) && ((param_3 < 7 && (param_4 < 6)))) {
    return 0x29;
  }
  if (((param_1 < 1) && (param_2 < 9)) && ((param_3 < 9 && (param_4 < 9)))) {
    return 0x24;
  }
  return 0x2a;
}



#pragma code_seg(".text$00A2BB90")
undefined4  FUN_00a2bb90(int param_1, int param_2, int param_3, int param_4)
{
  if (((param_1 < 3) && (param_2 < 6)) && (param_3 < 6)) {
    if (param_4 < 6) {
      return 0x2d;
    }
LAB_00a2bbe6:
    if (param_4 < 7) {
      return 0x22;
    }
  }
  else {
    if (((param_1 < 3) && (param_2 < 6)) && (param_3 < 7)) {
      if (param_4 < 6) {
        return 0x29;
      }
      goto LAB_00a2bbe6;
    }
    if (((param_1 < 3) && (param_2 < 7)) && (param_3 < 7)) goto LAB_00a2bbe6;
    if (((2 < param_1) || (8 < param_2)) || (8 < param_3)) goto LAB_00a2bc0d;
  }
  if (param_4 < 9) {
    return 0x24;
  }
LAB_00a2bc0d:
  if ((param_2 < 6) && (param_3 < 6)) {
    if (param_4 < 6) {
      return 0x2e;
    }
  }
  else if ((param_2 < 6) && ((param_3 < 7 && (param_4 < 6)))) {
    return 0x2c;
  }
  return 0x2a;
}



#pragma code_seg(".text$00A2BC40")
undefined4  FUN_00a2bc40(int param_1, int param_2, int param_3, int param_4)
{
  if ((param_3 == 0) && (param_4 == 0)) {
    return 0x30;
  }
  if ((param_1 == 0) && (((param_2 < 6 && (param_3 < 7)) && (param_4 < 6)))) {
    return 0x31;
  }
  return 0x32;
}



#pragma code_seg(".text$00A2BC90")
undefined4  FUN_00a2bc90(int param_1, int param_2, int param_3, int param_4)
{
  if ((param_3 == 0) && (param_4 == 0)) {
    return 0x30;
  }
  if (((param_1 == 0) && (param_2 < 6)) && (param_3 < 7)) {
    if (param_4 < 6) {
      return 0x31;
    }
  }
  else {
    if (3 < param_1) {
      return 0x33;
    }
    if (5 < param_2) {
      return 0x33;
    }
  }
  if ((param_3 < 6) && (param_4 < 6)) {
    return 0x32;
  }
  return 0x33;
}



#pragma code_seg(".text$00A2BCF0")
undefined4  FUN_00a2bcf0(int param_1, int param_2, int param_3, int param_4)
{
  if ((((param_1 < 3) && (param_2 < 6)) && (param_3 < 6)) && (param_4 < 6)) {
    return 0x20;
  }
  return 0x21;
}



#pragma code_seg(".text$00A2BD30")
undefined4  FUN_00a2bd30(int param_1, int param_2, int param_3, int param_4)
{
  if ((((param_1 < 2) && (param_2 < 6)) && (param_3 < 6)) && (param_4 < 6)) {
    return 0x39;
  }
  return 0x38;
}



#pragma code_seg(".text$00A2BD70")
undefined4  FUN_00a2bd70(int param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint local_14;
  
  iVar3 = 0;
  uVar4 = 0;
  do {
    iVar2 = (uVar4 & 1) << 6;
    local_14 = 0;
    do {
      *(undefined1 *)(iVar3 + param_2) = *(undefined1 *)((&DAT_00b1ba20)[iVar2] + param_1);
      *(undefined1 *)(iVar3 + 1 + param_2) = *(undefined1 *)((&DAT_00b1ba24)[iVar2] + param_1);
      *(undefined1 *)(iVar3 + 2 + param_2) = *(undefined1 *)((&DAT_00b1ba28)[iVar2] + param_1);
      piVar1 = &DAT_00b1ba2c + iVar2;
      iVar2 = iVar2 + 4;
      *(undefined1 *)(iVar3 + 3 + param_2) = *(undefined1 *)(*piVar1 + param_1);
      iVar3 = iVar3 + 4;
      local_14 = local_14 + 1;
    } while (local_14 < 0x10);
    param_1 = param_1 + 0x40;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  return 0;
}



#pragma code_seg(".text$00A2BE20")
undefined4  FUN_00a2be20(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 local_234 [64];
  undefined4 local_134 [64];
  int local_34;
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
    iVar4 = (&DAT_00b1bca0)[iVar3];
    *(undefined4 *)(iVar1 + iVar4 * 4) = 0;
    *(int *)(iVar2 + iVar4 * 4) = iVar6;
    iVar4 = (&DAT_00b1bca4)[iVar3];
    *(undefined4 *)(iVar1 + iVar4 * 4) = 1;
    *(int *)(iVar2 + iVar4 * 4) = iVar6;
    iVar4 = (&DAT_00b1bca8)[iVar3];
    *(undefined4 *)(iVar1 + iVar4 * 4) = 2;
    *(int *)(iVar2 + iVar4 * 4) = iVar6;
    iVar4 = (&DAT_00b1bcac)[iVar3];
    *(undefined4 *)(iVar1 + iVar4 * 4) = 3;
    *(int *)(iVar2 + iVar4 * 4) = iVar6;
    iVar4 = (&DAT_00b1bcb0)[iVar3];
    *(undefined4 *)(iVar1 + iVar4 * 4) = 4;
    *(int *)(iVar2 + iVar4 * 4) = iVar6;
    iVar4 = (&DAT_00b1bcb4)[iVar3];
    *(undefined4 *)(iVar1 + iVar4 * 4) = 5;
    *(int *)(iVar2 + iVar4 * 4) = iVar6;
    iVar4 = (&DAT_00b1bcb8)[iVar3];
    *(undefined4 *)(iVar1 + iVar4 * 4) = 6;
    *(int *)(iVar2 + iVar4 * 4) = iVar6;
    iVar4 = (&DAT_00b1bcbc)[iVar3];
    iVar3 = iVar3 + 8;
    *(undefined4 *)(iVar1 + iVar4 * 4) = 7;
    *(int *)(iVar2 + iVar4 * 4) = iVar6;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 4);
  iVar6 = (int)(((uint)(param_2 >> 3) >> 0x1c) + param_2) >> 4;
  puVar5 = local_234;
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  puVar5 = local_134;
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar3 = 0;
  if (0 < iVar6) {
    iVar8 = 0;
    iVar4 = 0;
    local_34 = iVar2;
    local_30 = (int)(((uint)(param_1 >> 3) >> 0x1c) + param_1) >> 4;
    local_2c = iVar6;
    local_14 = iVar1;
    do {
      iVar2 = 0;
      if (0 < local_30) {
        local_1c = param_3 + iVar8;
        local_18 = iVar4 << 2;
        iVar1 = 0;
        local_28 = iVar3;
        local_24 = iVar8;
        local_20 = iVar4;
        do {
          puVar5 = (undefined4 *)(local_1c + iVar1);
          iVar3 = *(int *)(&DAT_00b1bc20 + iVar2 * 4 + local_18);
          iVar6 = 0;
          puVar7 = local_234;
          do {
            *puVar7 = *puVar5;
            puVar7[1] = puVar5[1];
            puVar7[2] = puVar5[2];
            puVar7[3] = puVar5[3];
            iVar4 = local_34;
            puVar7 = puVar7 + 4;
            puVar5 = puVar5 + 0x20;
            iVar6 = iVar6 + 1;
          } while (iVar6 < 0x10);
          ((uint (*)())FUN_00a2bd70)(local_234,local_134);
          puVar5 = local_134;
          puVar7 = (undefined4 *)
                   (*(int *)(iVar4 + iVar3 * 4) * 0x800 + param_4 +
                   *(int *)(local_14 + iVar3 * 4) * 0x20);
          iVar3 = 0;
          do {
            *puVar7 = *puVar5;
            puVar7[1] = puVar5[1];
            puVar7[2] = puVar5[2];
            puVar7[3] = puVar5[3];
            puVar7[4] = puVar5[4];
            puVar7[5] = puVar5[5];
            puVar7[6] = puVar5[6];
            puVar7[7] = puVar5[7];
            puVar5 = puVar5 + 8;
            puVar7 = puVar7 + 0x40;
            iVar3 = iVar3 + 1;
          } while (iVar3 < 8);
          iVar1 = iVar1 + 0x10;
          iVar2 = iVar2 + 1;
          iVar3 = local_28;
          iVar4 = local_20;
          iVar8 = local_24;
        } while (iVar2 < local_30);
      }
      iVar8 = iVar8 + 0x800;
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + local_30;
      iVar2 = local_34;
      iVar1 = local_14;
    } while (iVar3 < local_2c);
  }
  FUN_0090cd4a(iVar1);
  FUN_0090cd4a(iVar2);
  return 0;
}



#pragma code_seg(".text$00A2C0F0")
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ undefined4  FUN_00a2c0f0(int param_1, int param_2, int param_3, uint param_4)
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
    local_14 = param_3 * 2;
  }
  else {
    param_3 = 0x80;
    local_14 = 0x100;
  }
  if (local_4c == 1) {
    local_38 = (int)(param_4 + (0x7fffffff < param_4)) >> 1;
  }
  else {
    param_4 = 0x40;
    local_38 = 0x20;
  }
  local_34 = 0;
  if (0 < local_4c) {
    local_20 = param_3 * local_50;
    local_18 = param_4 * local_20;
    local_24 = local_14 * local_50;
    local_1c = local_38 * local_24;
    local_30 = 0;
    local_2c = 0;
    local_48 = param_3;
    local_44 = param_4;
    do {
      if (0 < local_50) {
        local_58 = param_1 + local_30;
        local_54 = param_2 + local_2c;
        iVar8 = 0;
        iVar7 = 0;
        local_28 = 0;
        iVar2 = local_38;
        do {
          puVar6 = (undefined1 *)(local_58 + iVar8);
          iVar1 = 0;
          iVar3 = local_48;
          puVar9 = local_4258;
          puVar5 = puVar6;
          puVar4 = local_4258;
          if (0 < (int)local_44) {
            do {
              for (; iVar3 != 0; iVar3 = iVar3 + -1) {
                *(undefined1 *)puVar9 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar9 = (undefined4 *)((int)puVar9 + 1);
              }
              puVar6 = puVar5 + local_20;
              iVar1 = iVar1 + 1;
              iVar3 = local_48;
              iVar2 = local_38;
              puVar9 = (undefined4 *)((int)puVar4 + 0x80);
              local_40 = iVar7;
              local_3c = iVar8;
              puVar5 = puVar6;
              puVar4 = (undefined4 *)((int)puVar4 + 0x80);
            } while (iVar1 < (int)local_44);
          }
          ((uint (*)())FUN_00a2be20)(0x80,0x40,local_4258,local_2158);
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
              puVar6 = puVar5 + local_24;
              puVar9 = puVar4 + 0x40;
              iVar1 = iVar1 + 1;
              iVar3 = local_14;
              local_40 = iVar7;
              local_3c = iVar8;
              puVar4 = puVar9;
              puVar5 = puVar6;
            } while (iVar1 < iVar2);
          }
          iVar8 = iVar8 + local_48;
          local_28 = local_28 + 1;
          iVar7 = iVar7 + local_14;
        } while (local_28 < local_50);
      }
      local_30 = local_30 + local_18;
      local_34 = local_34 + 1;
      local_2c = local_2c + local_1c;
    } while (local_34 < local_4c);
  }
  return 0;
}



#pragma code_seg(".text$00A2C3D0")
undefined4  FUN_00a2c3d0(int param_1, int param_2)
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
      sVar1 = ((byte)(&DAT_00b1bd20)[iVar4] & 1) * '\x04';
      sVar2 = ((byte)(&DAT_00b1bd24)[iVar4] & 1) * '\x04';
      *(byte *)(local_14 + param_2) =
           (byte)((int)((uint)*(byte *)(((uint)(&DAT_00b1bd20)[iVar4] >> 1) + param_1) &
                       0xf << sVar1) >> sVar1) |
           (byte)(((int)((uint)*(byte *)(((uint)(&DAT_00b1bd24)[iVar4] >> 1) + param_1) &
                        0xf << sVar2) >> sVar2 & 0xfU) << 4);
      sVar1 = ((byte)(&DAT_00b1bd28)[iVar4] & 1) * '\x04';
      sVar2 = ((byte)(&DAT_00b1bd2c)[iVar4] & 1) * '\x04';
      *(byte *)(local_14 + 1 + param_2) =
           (byte)((int)((uint)*(byte *)(((uint)(&DAT_00b1bd28)[iVar4] >> 1) + param_1) &
                       0xf << sVar1) >> sVar1) |
           (byte)(((int)((uint)*(byte *)(((uint)(&DAT_00b1bd2c)[iVar4] >> 1) + param_1) &
                        0xf << sVar2) >> sVar2 & 0xfU) << 4);
      sVar1 = ((byte)(&DAT_00b1bd30)[iVar4] & 1) * '\x04';
      sVar2 = ((byte)(&DAT_00b1bd34)[iVar4] & 1) * '\x04';
      *(byte *)(local_14 + 2 + param_2) =
           (byte)((int)((uint)*(byte *)(((uint)(&DAT_00b1bd30)[iVar4] >> 1) + param_1) &
                       0xf << sVar1) >> sVar1) |
           (byte)(((int)((uint)*(byte *)(((uint)(&DAT_00b1bd34)[iVar4] >> 1) + param_1) &
                        0xf << sVar2) >> sVar2 & 0xfU) << 4);
      sVar1 = ((byte)(&DAT_00b1bd38)[iVar4] & 1) * '\x04';
      sVar2 = ((byte)(&DAT_00b1bd3c)[iVar4] & 1) * '\x04';
      *(byte *)(local_14 + 3 + param_2) =
           (byte)((int)((uint)*(byte *)(((uint)(&DAT_00b1bd38)[iVar4] >> 1) + param_1) &
                       0xf << sVar1) >> sVar1) |
           (byte)(((int)((uint)*(byte *)(((uint)(&DAT_00b1bd3c)[iVar4] >> 1) + param_1) &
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



#pragma code_seg(".text$00A2C5C0")
undefined4  FUN_00a2c5c0(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 local_234 [64];
  undefined4 local_134 [64];
  int local_34;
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
    iVar4 = (&DAT_00b1c1a0)[iVar3];
    *(undefined4 *)(iVar1 + iVar4 * 4) = 0;
    *(int *)(iVar2 + iVar4 * 4) = iVar6;
    iVar4 = (&DAT_00b1c1a4)[iVar3];
    *(undefined4 *)(iVar1 + iVar4 * 4) = 1;
    *(int *)(iVar2 + iVar4 * 4) = iVar6;
    iVar4 = (&DAT_00b1c1a8)[iVar3];
    *(undefined4 *)(iVar1 + iVar4 * 4) = 2;
    *(int *)(iVar2 + iVar4 * 4) = iVar6;
    iVar4 = (&DAT_00b1c1ac)[iVar3];
    *(undefined4 *)(iVar1 + iVar4 * 4) = 3;
    *(int *)(iVar2 + iVar4 * 4) = iVar6;
    iVar4 = (&DAT_00b1c1b0)[iVar3];
    *(undefined4 *)(iVar1 + iVar4 * 4) = 4;
    *(int *)(iVar2 + iVar4 * 4) = iVar6;
    iVar4 = (&DAT_00b1c1b4)[iVar3];
    *(undefined4 *)(iVar1 + iVar4 * 4) = 5;
    *(int *)(iVar2 + iVar4 * 4) = iVar6;
    iVar4 = (&DAT_00b1c1b8)[iVar3];
    *(undefined4 *)(iVar1 + iVar4 * 4) = 6;
    *(int *)(iVar2 + iVar4 * 4) = iVar6;
    iVar4 = (&DAT_00b1c1bc)[iVar3];
    iVar3 = iVar3 + 8;
    *(undefined4 *)(iVar1 + iVar4 * 4) = 7;
    *(int *)(iVar2 + iVar4 * 4) = iVar6;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 4);
  iVar6 = (int)(((uint)(param_2 >> 3) >> 0x1c) + param_2) >> 4;
  puVar5 = local_234;
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  puVar5 = local_134;
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar3 = 0;
  if (0 < iVar6) {
    iVar8 = 0;
    iVar4 = 0;
    local_34 = iVar2;
    local_30 = (int)(((uint)(param_1 >> 4) >> 0x1b) + param_1) >> 5;
    local_2c = iVar6;
    local_14 = iVar1;
    do {
      iVar2 = 0;
      if (0 < local_30) {
        local_1c = param_3 + iVar8;
        local_18 = iVar4 << 2;
        iVar1 = 0;
        local_28 = iVar3;
        local_24 = iVar8;
        local_20 = iVar4;
        do {
          puVar5 = (undefined4 *)(local_1c + iVar1);
          iVar3 = *(int *)(&DAT_00b1c120 + iVar2 * 4 + local_18);
          iVar6 = 0;
          puVar7 = local_234;
          do {
            *puVar7 = *puVar5;
            puVar7[1] = puVar5[1];
            puVar7[2] = puVar5[2];
            puVar7[3] = puVar5[3];
            iVar4 = local_34;
            puVar7 = puVar7 + 4;
            puVar5 = puVar5 + 0x10;
            iVar6 = iVar6 + 1;
          } while (iVar6 < 0x10);
          ((uint (*)())FUN_00a2c3d0)(local_234,local_134);
          puVar5 = local_134;
          puVar7 = (undefined4 *)
                   (*(int *)(iVar4 + iVar3 * 4) * 0x800 + param_4 +
                   *(int *)(local_14 + iVar3 * 4) * 0x20);
          iVar3 = 0;
          do {
            *puVar7 = *puVar5;
            puVar7[1] = puVar5[1];
            puVar7[2] = puVar5[2];
            puVar7[3] = puVar5[3];
            puVar7[4] = puVar5[4];
            puVar7[5] = puVar5[5];
            puVar7[6] = puVar5[6];
            puVar7[7] = puVar5[7];
            puVar5 = puVar5 + 8;
            puVar7 = puVar7 + 0x40;
            iVar3 = iVar3 + 1;
          } while (iVar3 < 8);
          iVar1 = iVar1 + 0x10;
          iVar2 = iVar2 + 1;
          iVar3 = local_28;
          iVar4 = local_20;
          iVar8 = local_24;
        } while (iVar2 < local_30);
      }
      iVar8 = iVar8 + 0x400;
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + local_30;
      iVar2 = local_34;
      iVar1 = local_14;
    } while (iVar3 < local_2c);
  }
  FUN_0090cd4a(iVar1);
  FUN_0090cd4a(iVar2);
  return 0;
}



#pragma code_seg(".text$00A2C880")
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */ undefined4  FUN_00a2c880(int param_1, int param_2, uint param_3, int param_4)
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
  if (local_50 == 1) {
    local_18 = (int)(param_3 + (0x7fffffff < param_3)) >> 1;
    local_3c = (int)(((uint)((int)param_3 >> 1) >> 0x1e) + param_3) >> 2;
  }
  else {
    local_18 = 0x40;
    local_3c = 0x20;
  }
  if (local_4c == 1) {
    local_14 = param_4 * 2;
  }
  else {
    param_4 = 0x80;
    local_14 = 0x100;
  }
  local_38 = 0;
  if (0 < local_4c) {
    local_24 = local_18 * local_50;
    local_1c = param_4 * local_24;
    local_20 = local_3c * local_50 * local_14;
    local_28 = local_14 * local_50;
    local_34 = 0;
    local_30 = 0;
    local_48 = param_4;
    do {
      if (0 < local_50) {
        local_58 = param_1 + local_34;
        local_54 = param_2 + local_30;
        iVar8 = 0;
        iVar7 = 0;
        local_2c = 0;
        iVar2 = local_3c;
        do {
          puVar6 = (undefined1 *)(local_58 + iVar8);
          iVar1 = 0;
          iVar3 = local_18;
          puVar9 = local_4258;
          puVar5 = puVar6;
          puVar4 = local_4258;
          if (0 < local_48) {
            do {
              for (; iVar3 != 0; iVar3 = iVar3 + -1) {
                *(undefined1 *)puVar9 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar9 = (undefined4 *)((int)puVar9 + 1);
              }
              puVar6 = puVar5 + local_24;
              iVar1 = iVar1 + 1;
              iVar3 = local_18;
              iVar2 = local_3c;
              puVar9 = (undefined4 *)((int)puVar4 + 0x40);
              local_44 = iVar7;
              local_40 = iVar8;
              puVar5 = puVar6;
              puVar4 = (undefined4 *)((int)puVar4 + 0x40);
            } while (iVar1 < local_48);
          }
          ((uint (*)())FUN_00a2c5c0)(0x80,0x80,local_4258,local_2158);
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
              puVar6 = puVar5 + local_28;
              puVar9 = puVar4 + 0x40;
              iVar1 = iVar1 + 1;
              iVar3 = local_14;
              local_44 = iVar7;
              local_40 = iVar8;
              puVar4 = puVar9;
              puVar5 = puVar6;
            } while (iVar1 < iVar2);
          }
          iVar8 = iVar8 + local_18;
          local_2c = local_2c + 1;
          iVar7 = iVar7 + local_14;
        } while (local_2c < local_50);
      }
      local_34 = local_34 + local_1c;
      local_38 = local_38 + 1;
      local_30 = local_30 + local_20;
    } while (local_38 < local_4c);
  }
  return 0;
}



#pragma code_seg(".text$00A2CB70")
undefined4  FUN_00a2cb70(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = 0;
  if (0 < param_4) {
    iVar4 = 0;
    do {
      uVar2 = 0;
      if (0 < param_3) {
        do {
          iVar7 = 0;
          uVar3 = uVar2;
          uVar5 = uVar6;
          if (0xf < param_3) {
            iVar7 = (uVar2 & 8) * 2;
            uVar3 = (uVar2 & 0xffffffc0) + (uVar2 & 7) + (uVar6 & 0x38);
            uVar5 = ((int)(uVar2 & 0x30) >> 1) + (uVar6 & 7) + ((int)uVar6 >> 6) * 0x20;
          }
          iVar1 = uVar2 * 2;
          uVar2 = uVar2 + 1;
          *(undefined2 *)(((int)((uVar3 + uVar5 * param_3) * 0x20 + iVar7) >> 3) + param_2) =
               *(undefined2 *)(iVar4 * 2 + param_1 + iVar1);
        } while ((int)uVar2 < param_3);
      }
      iVar4 = iVar4 + param_3;
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < param_4);
  }
  return 1;
}



#pragma code_seg(".text$00A2CC60")
undefined8  FUN_00a2cc60(int param_1, int param_2, int param_3, int param_4)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = 0;
  iVar6 = param_1;
  if (0 < param_4) {
    iVar3 = 0;
    do {
      uVar1 = 0;
      if (0 < param_3) {
        do {
          iVar6 = 0;
          uVar2 = uVar1;
          uVar4 = uVar5;
          if (0xf < param_3) {
            iVar6 = (uVar1 & 8) * 2;
            uVar2 = (uVar1 & 0xffffffc0) + (uVar1 & 7) + (uVar5 & 0x38);
            uVar4 = ((int)(uVar1 & 0x30) >> 1) + (uVar5 & 7) + ((int)uVar5 >> 6) * 0x20;
          }
          *(undefined2 *)(iVar3 * 2 + param_2 + uVar1 * 2) =
               *(undefined2 *)(((int)((uVar2 + uVar4 * param_3) * 0x20 + iVar6) >> 3) + param_1);
          uVar1 = uVar1 + 1;
        } while ((int)uVar1 < param_3);
      }
      iVar3 = iVar3 + param_3;
      uVar5 = uVar5 + 1;
      iVar6 = param_4;
    } while ((int)uVar5 < param_4);
  }
  return CONCAT44(iVar6,1);
}



#pragma code_seg(".text$00A2CD40")
int  FUN_00a2cd40(int param_1, int param_2, int param_3, int param_4)
{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_1c;
  undefined1 local_18;
  
  uVar3 = 0;
  bVar2 = 0;
  iVar4 = 1;
  uVar5 = param_3 * param_2 + param_1;
  local_18 = 0;
  local_1c = 0;
  do {
    if (iVar4 < param_3) {
LAB_00a2cd84:
      uVar3 = uVar3 | (uVar5 & 1) << (bVar2 & 0x1f);
      bVar2 = bVar2 + 1;
      uVar5 = (int)uVar5 >> 1;
      if (iVar4 < param_4) goto LAB_00a2cd97;
    }
    else {
      if (param_4 <= iVar4) {
        return uVar3 + local_1c * param_3;
      }
      if (iVar4 < param_3) goto LAB_00a2cd84;
LAB_00a2cd97:
      uVar1 = uVar5 & 1;
      uVar5 = (int)uVar5 >> 1;
      local_1c = local_1c | uVar1 << (local_18 & 0x1f);
      local_18 = local_18 + 1;
    }
    iVar4 = iVar4 * 2;
  } while( true );
}



#pragma code_seg(".text$00A2CDE0")
void  FUN_00a2cde0(uint *param_1, uint *param_2, int param_3, int param_4, int param_5)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = 0;
  if (param_5 == 4) {
    uVar1 = param_3 + 7U & 0xfffffff8;
    uVar2 = param_4 + 7U & 0xfffffff8;
  }
  else if (param_5 == 8) {
    uVar1 = param_3 + 7U & 0xfffffff8;
    uVar2 = param_4 + 3U & 0xfffffffc;
  }
  else if (((param_5 == 0xf) || (param_5 == 0x10)) || (param_5 == 0x20)) {
    uVar1 = param_3 + 3U & 0xfffffffc;
    uVar2 = param_4 + 3U & 0xfffffffc;
  }
  *param_1 = uVar1;
  *param_2 = uVar2;
  return;
}



#pragma code_seg(".text$00A2CE50")
void  FUN_00a2ce50(uint *param_1, uint *param_2, uint param_3, uint param_4, int param_5)
{
  if (param_5 == 4) {
    param_3 = param_3 + 0x1f & 0xffffffe0;
    param_4 = param_4 + 0x1f & 0xffffffe0;
  }
  else if (param_5 == 8) {
    param_3 = param_3 + 0xf & 0xfffffff0;
    param_4 = param_4 + 0xf & 0xfffffff0;
  }
  else if ((param_5 == 0xf) || (param_5 == 0x10)) {
    param_3 = param_3 + 0xf & 0xfffffff0;
    param_4 = param_4 + 0xf & 0xfffffff0;
  }
  *param_1 = param_3;
  *param_2 = param_4;
  return;
}



#pragma code_seg(".text$00A2CEB0")
int  FUN_00a2ceb0(uint param_1, uint param_2, int param_3, int param_4)
{
  int iVar1;
  
  iVar1 = (int)param_2 >> 2;
  if (param_4 == 0x20) {
    return (((int)param_1 >> 2) + iVar1 * (param_3 + 3 >> 2)) * 0x40 + (param_1 & 3) * 2 +
           (param_2 & 3) * 8;
  }
  if ((param_4 == 0xf) || (param_4 == 0x10)) {
    return (((int)param_1 >> 2) + iVar1 * (param_3 + 3 >> 2)) * 0x20 + (param_1 & 3) * 2 +
           (param_2 & 3) * 8;
  }
  if (param_4 == 8) {
    return (((int)param_1 >> 3) + iVar1 * (param_3 + 7 >> 3)) * 0x20 + (param_1 & 7) +
           (param_2 & 3) * 8;
  }
  if (param_4 == 4) {
    return (((int)param_1 >> 3) + ((int)param_2 >> 3) * (param_3 + 7 >> 3)) * 0x20 +
           ((int)(param_1 & 7) >> 1) + (param_2 & 7) * 4;
  }
  return 0;
}


