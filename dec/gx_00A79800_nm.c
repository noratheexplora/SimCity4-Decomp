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
void  FUN_00a79800();
void  FUN_00a79830();
void  FUN_00a79860();
void  FUN_00a79890();
void  FUN_00a798c0();
void  FUN_00a798f0();
void  FUN_00a79906();
void  FUN_00a7991c();
void  FUN_00a79928();
void  FUN_00a79940();
void  FUN_00a79960();
void  FUN_00a79980();
void  FUN_00a799a0();
void  FUN_00a799c0();
void  FUN_00a799e0();
void  FUN_00a79a00();
void  FUN_00a79a20();
void  FUN_00a79a40();
void  FUN_00a79a60();
void  FUN_00a79a80();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79aa0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79ac0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79ae0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79b00();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79b20();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79b40();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79b60();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79b80();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79ba0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79bc0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79be0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79c00();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79c20();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79c40();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79c60();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79c80();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79ca0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79cc0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79ce0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79d00();
uint FUN_00408000();
uint FUN_0079ca50();
uint FUN_0090cf63();
uint FUN_0091df24();
uint FUN_00930b91();
uint FUN_00a66b63();
uint FUN_00a7f9b0();
uint FUN_00a7f9c0();
uint FUN_00a7f9d0();
uint FUN_00a7f9e0();
uint FUN_00a7f9f0();
uint FUN_00a7fa00();
uint FUN_00a7fa0f();
uint FUN_00a7fa19();
uint FUN_00a7fa23();
extern undefined DAT_00a80bf0;
extern undefined DAT_00ae5ca0;
extern undefined DAT_00b207cc;
extern undefined DAT_00b207e8;
extern undefined DAT_00b207f4;
extern undefined DAT_00b20800;
extern undefined DAT_00b2080c;
extern undefined DAT_00b20818;
extern undefined DAT_00b20824;
extern undefined DAT_00b20830;
extern undefined DAT_00b2083c;
extern undefined DAT_00b20848;
extern undefined DAT_00b20854;
extern undefined DAT_00b20864;
extern undefined DAT_00b20878;
extern undefined DAT_00b2088c;
extern undefined DAT_00b208a0;
extern undefined DAT_00b208b4;
extern undefined DAT_00b208c8;
extern undefined DAT_00b208dc;
extern undefined DAT_00b208f0;
extern undefined DAT_00b20904;
extern undefined DAT_00b20918;
extern undefined DAT_00b2092c;
extern undefined DAT_00b20940;
extern undefined DAT_00b20954;
extern undefined DAT_00b20b9c;
extern undefined DAT_00b20bb0;
extern undefined DAT_00b20bc4;
extern undefined DAT_00b20bd8;
extern undefined DAT_00b20bec;
extern undefined DAT_00b20c00;
extern undefined DAT_00b20c14;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_LAB_00ae54a0;
extern undefined _DAT_00b20860;
extern undefined _DAT_00b20874;
extern undefined _DAT_00b20888;
extern undefined _DAT_00b2089c;
extern undefined _DAT_00b208b0;
extern undefined _DAT_00b208c4;
extern undefined _DAT_00b208d8;
extern undefined _DAT_00b208ec;
extern undefined _DAT_00b20900;
extern undefined _DAT_00b20914;
extern undefined _DAT_00b20928;
extern undefined _DAT_00b2093c;
extern undefined _DAT_00b20950;
extern undefined _DAT_00b20b98;
extern undefined _DAT_00b20bac;
extern undefined _DAT_00b20bc0;
extern undefined _DAT_00b20bd4;
extern undefined _DAT_00b20be8;
extern undefined _DAT_00b20bfc;
extern undefined _DAT_00b20c10;

#pragma code_seg(".text$00A79800")
void  FUN_00a79800()
{
  undefined1 local_1;
  
  FUN_0079ca50(&PTR_LAB_00ae54a0,&local_1);
  _atexit(FUN_00a7f9b0);
  return;
}



#pragma code_seg(".text$00A79830")
void  FUN_00a79830()
{
  undefined1 local_1;
  
  FUN_0079ca50(L"false",&local_1);
  _atexit(FUN_00a7f9c0);
  return;
}



#pragma code_seg(".text$00A79860")
void  FUN_00a79860()
{
  undefined1 local_1;
  
  FUN_00408000(&DAT_00a80bf0,&local_1);
  _atexit(FUN_00a7f9d0);
  return;
}



#pragma code_seg(".text$00A79890")
void  FUN_00a79890()
{
  undefined1 local_1;
  
  FUN_00408000(&DAT_00a80bf0,&local_1);
  _atexit(FUN_00a7f9e0);
  return;
}



#pragma code_seg(".text$00A798C0")
void  FUN_00a798c0()
{
  undefined1 local_1;
  
  FUN_0079ca50(&DAT_00ae5ca0,&local_1);
  _atexit(FUN_00a7f9f0);
  return;
}



#pragma code_seg(".text$00A798F0")
void  FUN_00a798f0()
{
  FUN_00a66b63();
  _atexit(FUN_00a7fa00);
  return;
}



#pragma code_seg(".text$00A79906")
void  FUN_00a79906()
{
  FUN_0091df24();
  _atexit(FUN_00a7fa0f);
  return;
}



#pragma code_seg(".text$00A7991C")
void  FUN_00a7991c()
{
  _atexit(FUN_00a7fa23);
  return;
}



#pragma code_seg(".text$00A79928")
void  FUN_00a79928()
{
  FUN_00930b91();
  _atexit(FUN_00a7fa19);
  return;
}



#pragma code_seg(".text$00A79940")
void  FUN_00a79940()
{
  if (DAT_00b207cc != 0) {
    FUN_0090cf63(DAT_00b207cc);
  }
  return;
}



#pragma code_seg(".text$00A79960")
void  FUN_00a79960()
{
  if (DAT_00b207e8 != 0) {
    FUN_0090cf63(DAT_00b207e8);
  }
  return;
}



#pragma code_seg(".text$00A79980")
void  FUN_00a79980()
{
  if (DAT_00b207f4 != 0) {
    FUN_0090cf63(DAT_00b207f4);
  }
  return;
}



#pragma code_seg(".text$00A799A0")
void  FUN_00a799a0()
{
  if (DAT_00b20800 != 0) {
    FUN_0090cf63(DAT_00b20800);
  }
  return;
}



#pragma code_seg(".text$00A799C0")
void  FUN_00a799c0()
{
  if (DAT_00b2080c != 0) {
    FUN_0090cf63(DAT_00b2080c);
  }
  return;
}



#pragma code_seg(".text$00A799E0")
void  FUN_00a799e0()
{
  if (DAT_00b20818 != 0) {
    FUN_0090cf63(DAT_00b20818);
  }
  return;
}



#pragma code_seg(".text$00A79A00")
void  FUN_00a79a00()
{
  if (DAT_00b20824 != 0) {
    FUN_0090cf63(DAT_00b20824);
  }
  return;
}



#pragma code_seg(".text$00A79A20")
void  FUN_00a79a20()
{
  if (DAT_00b20830 != 0) {
    FUN_0090cf63(DAT_00b20830);
  }
  return;
}



#pragma code_seg(".text$00A79A40")
void  FUN_00a79a40()
{
  if (DAT_00b2083c != 0) {
    FUN_0090cf63(DAT_00b2083c);
  }
  return;
}



#pragma code_seg(".text$00A79A60")
void  FUN_00a79a60()
{
  if (DAT_00b20848 != 0) {
    FUN_0090cf63(DAT_00b20848);
  }
  return;
}



#pragma code_seg(".text$00A79A80")
void  FUN_00a79a80()
{
  if (DAT_00b20854 != 0) {
    FUN_0090cf63(DAT_00b20854);
  }
  return;
}



#pragma code_seg(".text$00A79AA0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79aa0()
{
  _DAT_00b20860 = &PTR_FUN_00a80810;
  if (DAT_00b20864 != 0) {
    FUN_0090cf63(DAT_00b20864);
  }
  return;
}



#pragma code_seg(".text$00A79AC0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79ac0()
{
  _DAT_00b20874 = &PTR_FUN_00a80810;
  if (DAT_00b20878 != 0) {
    FUN_0090cf63(DAT_00b20878);
  }
  return;
}



#pragma code_seg(".text$00A79AE0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79ae0()
{
  _DAT_00b20888 = &PTR_FUN_00a80810;
  if (DAT_00b2088c != 0) {
    FUN_0090cf63(DAT_00b2088c);
  }
  return;
}



#pragma code_seg(".text$00A79B00")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79b00()
{
  _DAT_00b2089c = &PTR_FUN_00a80810;
  if (DAT_00b208a0 != 0) {
    FUN_0090cf63(DAT_00b208a0);
  }
  return;
}



#pragma code_seg(".text$00A79B20")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79b20()
{
  _DAT_00b208b0 = &PTR_FUN_00a80810;
  if (DAT_00b208b4 != 0) {
    FUN_0090cf63(DAT_00b208b4);
  }
  return;
}



#pragma code_seg(".text$00A79B40")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79b40()
{
  _DAT_00b208c4 = &PTR_FUN_00a80810;
  if (DAT_00b208c8 != 0) {
    FUN_0090cf63(DAT_00b208c8);
  }
  return;
}



#pragma code_seg(".text$00A79B60")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79b60()
{
  _DAT_00b208d8 = &PTR_FUN_00a80810;
  if (DAT_00b208dc != 0) {
    FUN_0090cf63(DAT_00b208dc);
  }
  return;
}



#pragma code_seg(".text$00A79B80")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79b80()
{
  _DAT_00b208ec = &PTR_FUN_00a80810;
  if (DAT_00b208f0 != 0) {
    FUN_0090cf63(DAT_00b208f0);
  }
  return;
}



#pragma code_seg(".text$00A79BA0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79ba0()
{
  _DAT_00b20900 = &PTR_FUN_00a80810;
  if (DAT_00b20904 != 0) {
    FUN_0090cf63(DAT_00b20904);
  }
  return;
}



#pragma code_seg(".text$00A79BC0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79bc0()
{
  _DAT_00b20914 = &PTR_FUN_00a80810;
  if (DAT_00b20918 != 0) {
    FUN_0090cf63(DAT_00b20918);
  }
  return;
}



#pragma code_seg(".text$00A79BE0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79be0()
{
  _DAT_00b20928 = &PTR_FUN_00a80810;
  if (DAT_00b2092c != 0) {
    FUN_0090cf63(DAT_00b2092c);
  }
  return;
}



#pragma code_seg(".text$00A79C00")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79c00()
{
  _DAT_00b2093c = &PTR_FUN_00a80810;
  if (DAT_00b20940 != 0) {
    FUN_0090cf63(DAT_00b20940);
  }
  return;
}



#pragma code_seg(".text$00A79C20")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79c20()
{
  _DAT_00b20950 = &PTR_FUN_00a80810;
  if (DAT_00b20954 != 0) {
    FUN_0090cf63(DAT_00b20954);
  }
  return;
}



#pragma code_seg(".text$00A79C40")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79c40()
{
  _DAT_00b20b98 = &PTR_FUN_00a80810;
  if (DAT_00b20b9c != 0) {
    FUN_0090cf63(DAT_00b20b9c);
  }
  return;
}



#pragma code_seg(".text$00A79C60")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79c60()
{
  _DAT_00b20bac = &PTR_FUN_00a80810;
  if (DAT_00b20bb0 != 0) {
    FUN_0090cf63(DAT_00b20bb0);
  }
  return;
}



#pragma code_seg(".text$00A79C80")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79c80()
{
  _DAT_00b20bc0 = &PTR_FUN_00a80810;
  if (DAT_00b20bc4 != 0) {
    FUN_0090cf63(DAT_00b20bc4);
  }
  return;
}



#pragma code_seg(".text$00A79CA0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79ca0()
{
  _DAT_00b20bd4 = &PTR_FUN_00a80810;
  if (DAT_00b20bd8 != 0) {
    FUN_0090cf63(DAT_00b20bd8);
  }
  return;
}



#pragma code_seg(".text$00A79CC0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79cc0()
{
  _DAT_00b20be8 = &PTR_FUN_00a80810;
  if (DAT_00b20bec != 0) {
    FUN_0090cf63(DAT_00b20bec);
  }
  return;
}



#pragma code_seg(".text$00A79CE0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79ce0()
{
  _DAT_00b20bfc = &PTR_FUN_00a80810;
  if (DAT_00b20c00 != 0) {
    FUN_0090cf63(DAT_00b20c00);
  }
  return;
}



#pragma code_seg(".text$00A79D00")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a79d00()
{
  _DAT_00b20c10 = &PTR_FUN_00a80810;
  if (DAT_00b20c14 != 0) {
    FUN_0090cf63(DAT_00b20c14);
  }
  return;
}


