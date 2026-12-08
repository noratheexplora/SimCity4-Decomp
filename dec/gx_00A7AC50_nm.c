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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ac50();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ac70();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ac90();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7acb0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7acd0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7acf0();
void  FUN_00a7ad10();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ad30();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ad50();
void  FUN_00a7ad70();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ada0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7adc0();
void __fastcall FUN_00a7ade0(undefined4 param_1);
void  FUN_00a7ae10();
void  FUN_00a7ae40();
void  FUN_00a7ae50();
void  FUN_00a7aeb0();
void  FUN_00a7aee0();
void  FUN_00a7af10();
void  FUN_00a7af30();
void  FUN_00a7af50();
void  FUN_00a7af70();
void  FUN_00a7af90();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7afb0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7afd0();
void  FUN_00a7aff0();
void  FUN_00a7b010();
void  FUN_00a7b030();
void  FUN_00a7b050();
void  FUN_00a7b070();
void  FUN_00a7b090();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b0c0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b0e0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b100();
void  FUN_00a7b120();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b150();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b170();
void  FUN_00a7b190();
void  FUN_00a7b1a0();
void  FUN_00a7b1b0();
uint FUN_0043aba0();
uint FUN_00459170();
uint FUN_0046f820();
uint FUN_0047eaf0();
uint FUN_00584660();
uint FUN_008eba60();
uint FUN_0090cf63();
uint FUN_0090d056();
uint FUN_0090e0a5();
uint FUN_00a6d837();
extern undefined DAT_00b07f20;
extern undefined DAT_00b07f24;
extern undefined DAT_00b07fcc;
extern undefined DAT_00b07fd0;
extern undefined DAT_00b0942c;
extern undefined DAT_00b09430;
extern undefined DAT_00b0958c;
extern undefined DAT_00b09590;
extern undefined DAT_00b213ac;
extern undefined DAT_00b213c0;
extern undefined DAT_00b213d4;
extern undefined DAT_00b213e8;
extern undefined DAT_00b213fc;
extern undefined DAT_00b21434;
extern undefined DAT_00b21450;
extern undefined DAT_00b21464;
extern undefined DAT_00b21474;
extern undefined DAT_00b21480;
extern undefined DAT_00b21498;
extern undefined DAT_00b214bc;
extern undefined DAT_00b214c0;
extern undefined DAT_00b2162c;
extern undefined DAT_00b21630;
extern undefined DAT_00b21680;
extern undefined DAT_00b21694;
extern undefined DAT_00b216a8;
extern undefined DAT_00b216cc;
extern undefined DAT_00b216e0;
extern undefined DAT_00b2170c;
extern undefined DAT_00b21720;
extern undefined DAT_00b21740;
extern undefined DAT_00b21764;
extern undefined DAT_00b21778;
extern undefined DAT_00b2178c;
extern undefined DAT_00b217a0;
extern undefined DAT_00b21860;
extern undefined DAT_00b21874;
extern undefined DAT_00b21888;
extern undefined DAT_00b218e8;
extern undefined DAT_00b218f0;
extern undefined DAT_00b21908;
extern undefined DAT_00b21950;
extern undefined DAT_00b21954;
extern undefined DAT_00b2195c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a87310;
extern undefined PTR_FUN_00a8ce50;
extern undefined PTR_FUN_00a8fe68;
extern undefined PTR_PTR_00b07f1c;
extern undefined PTR_PTR_00b07fc8;
extern undefined PTR_PTR_00b09428;
extern undefined PTR_PTR_00b09588;
extern undefined _DAT_00b213a8;
extern undefined _DAT_00b213bc;
extern undefined _DAT_00b213d0;
extern undefined _DAT_00b213e4;
extern undefined _DAT_00b213f8;
extern undefined _DAT_00b21430;
extern undefined _DAT_00b2144c;
extern undefined _DAT_00b21460;
extern undefined _DAT_00b2147c;
extern undefined _DAT_00b21494;
extern undefined _DAT_00b21708;
extern undefined _DAT_00b2171c;
extern undefined _DAT_00b2185c;
extern undefined _DAT_00b21870;
extern undefined _DAT_00b21884;
extern undefined _DAT_00b218ec;
extern undefined _DAT_00b21904;

#pragma code_seg(".text$00A7AC50")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ac50()
{
  _DAT_00b213a8 = &PTR_FUN_00a80810;
  if (DAT_00b213ac != 0) {
    FUN_0090cf63(DAT_00b213ac);
  }
  return;
}



#pragma code_seg(".text$00A7AC70")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ac70()
{
  _DAT_00b213bc = &PTR_FUN_00a80810;
  if (DAT_00b213c0 != 0) {
    FUN_0090cf63(DAT_00b213c0);
  }
  return;
}



#pragma code_seg(".text$00A7AC90")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ac90()
{
  _DAT_00b213d0 = &PTR_FUN_00a80810;
  if (DAT_00b213d4 != 0) {
    FUN_0090cf63(DAT_00b213d4);
  }
  return;
}



#pragma code_seg(".text$00A7ACB0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7acb0()
{
  _DAT_00b213e4 = &PTR_FUN_00a80810;
  if (DAT_00b213e8 != 0) {
    FUN_0090cf63(DAT_00b213e8);
  }
  return;
}



#pragma code_seg(".text$00A7ACD0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7acd0()
{
  _DAT_00b213f8 = &PTR_FUN_00a80810;
  if (DAT_00b213fc != 0) {
    FUN_0090cf63(DAT_00b213fc);
  }
  return;
}



#pragma code_seg(".text$00A7ACF0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7acf0()
{
  _DAT_00b21430 = &PTR_FUN_00a80810;
  if (DAT_00b21434 != 0) {
    FUN_0090cf63(DAT_00b21434);
  }
  return;
}



#pragma code_seg(".text$00A7AD10")
void  FUN_00a7ad10()
{
  FUN_0043aba0();
  if (DAT_00b21474 != 0) {
    FUN_0090cf63(DAT_00b21474);
  }
  return;
}



#pragma code_seg(".text$00A7AD30")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ad30()
{
  _DAT_00b2144c = &PTR_FUN_00a80810;
  if (DAT_00b21450 != 0) {
    FUN_0090cf63(DAT_00b21450);
  }
  return;
}



#pragma code_seg(".text$00A7AD50")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ad50()
{
  _DAT_00b21460 = &PTR_FUN_00a80810;
  if (DAT_00b21464 != 0) {
    FUN_0090cf63(DAT_00b21464);
  }
  return;
}



#pragma code_seg(".text$00A7AD70")
void  FUN_00a7ad70()
{
  PTR_PTR_00b07f1c = (undefined *)&PTR_FUN_00a87310;
  FUN_0090d056(DAT_00b07f20);
  FUN_0090d056(DAT_00b07f24);
  return;
}



#pragma code_seg(".text$00A7ADA0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ada0()
{
  _DAT_00b2147c = &PTR_FUN_00a80810;
  if (DAT_00b21480 != 0) {
    FUN_0090cf63(DAT_00b21480);
  }
  return;
}



#pragma code_seg(".text$00A7ADC0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7adc0()
{
  _DAT_00b21494 = &PTR_FUN_00a80810;
  if (DAT_00b21498 != 0) {
    FUN_0090cf63(DAT_00b21498);
  }
  return;
}



#pragma code_seg(".text$00A7ADE0")
void __fastcall FUN_00a7ade0(undefined4 param_1)
{
  uint stack0xffffffff;

  FUN_00459170(DAT_00b214bc,DAT_00b214c0,&stack0xffffffff,param_1);
  if (DAT_00b214bc != 0) {
    FUN_0090cf63(DAT_00b214bc);
  }
  return;
}



#pragma code_seg(".text$00A7AE10")
void  FUN_00a7ae10()
{
  FUN_0090e0a5();
  return;
}



#pragma code_seg(".text$00A7AE40")
void  FUN_00a7ae40()
{
  FUN_00a6d837();
  return;
}



#pragma code_seg(".text$00A7AE50")
void  FUN_00a7ae50()
{
  if (DAT_00b21630 != 0) {
    FUN_0046f820(*(undefined4 *)(DAT_00b2162c + 4));
    *(int *)(DAT_00b2162c + 8) = DAT_00b2162c;
    *(undefined4 *)(DAT_00b2162c + 4) = 0;
    *(int *)(DAT_00b2162c + 0xc) = DAT_00b2162c;
    DAT_00b21630 = 0;
  }
  if (DAT_00b2162c != 0) {
    FUN_0090cf63(DAT_00b2162c);
  }
  return;
}



#pragma code_seg(".text$00A7AEB0")
void  FUN_00a7aeb0()
{
  PTR_PTR_00b07fc8 = (undefined *)&PTR_FUN_00a87310;
  FUN_0090d056(DAT_00b07fcc);
  FUN_0090d056(DAT_00b07fd0);
  return;
}



#pragma code_seg(".text$00A7AEE0")
void  FUN_00a7aee0()
{
  PTR_PTR_00b09428 = (undefined *)&PTR_FUN_00a8ce50;
  FUN_0090d056(DAT_00b0942c);
  FUN_0090d056(DAT_00b09430);
  return;
}



#pragma code_seg(".text$00A7AF10")
void  FUN_00a7af10()
{
  FUN_0047eaf0();
  if (DAT_00b21694 != 0) {
    FUN_0090cf63(DAT_00b21694);
  }
  return;
}



#pragma code_seg(".text$00A7AF30")
void  FUN_00a7af30()
{
  FUN_0047eaf0();
  if (DAT_00b216a8 != 0) {
    FUN_0090cf63(DAT_00b216a8);
  }
  return;
}



#pragma code_seg(".text$00A7AF50")
void  FUN_00a7af50()
{
  FUN_0047eaf0();
  if (DAT_00b21680 != 0) {
    FUN_0090cf63(DAT_00b21680);
  }
  return;
}



#pragma code_seg(".text$00A7AF70")
void  FUN_00a7af70()
{
  FUN_008eba60();
  if (DAT_00b216cc != 0) {
    FUN_0090cf63(DAT_00b216cc);
  }
  return;
}



#pragma code_seg(".text$00A7AF90")
void  FUN_00a7af90()
{
  FUN_008eba60();
  if (DAT_00b216e0 != 0) {
    FUN_0090cf63(DAT_00b216e0);
  }
  return;
}



#pragma code_seg(".text$00A7AFB0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7afb0()
{
  _DAT_00b21708 = &PTR_FUN_00a80810;
  if (DAT_00b2170c != 0) {
    FUN_0090cf63(DAT_00b2170c);
  }
  return;
}



#pragma code_seg(".text$00A7AFD0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7afd0()
{
  _DAT_00b2171c = &PTR_FUN_00a80810;
  if (DAT_00b21720 != 0) {
    FUN_0090cf63(DAT_00b21720);
  }
  return;
}



#pragma code_seg(".text$00A7AFF0")
void  FUN_00a7aff0()
{
  if (DAT_00b21740 != 0) {
    FUN_0090cf63(DAT_00b21740);
  }
  return;
}



#pragma code_seg(".text$00A7B010")
void  FUN_00a7b010()
{
  FUN_008eba60();
  if (DAT_00b21764 != 0) {
    FUN_0090cf63(DAT_00b21764);
  }
  return;
}



#pragma code_seg(".text$00A7B030")
void  FUN_00a7b030()
{
  FUN_008eba60();
  if (DAT_00b217a0 != 0) {
    FUN_0090cf63(DAT_00b217a0);
  }
  return;
}



#pragma code_seg(".text$00A7B050")
void  FUN_00a7b050()
{
  FUN_00584660();
  if (DAT_00b21778 != 0) {
    FUN_0090cf63(DAT_00b21778);
  }
  return;
}



#pragma code_seg(".text$00A7B070")
void  FUN_00a7b070()
{
  FUN_0047eaf0();
  if (DAT_00b2178c != 0) {
    FUN_0090cf63(DAT_00b2178c);
  }
  return;
}



#pragma code_seg(".text$00A7B090")
void  FUN_00a7b090()
{
  PTR_PTR_00b09588 = (undefined *)&PTR_FUN_00a8fe68;
  FUN_0090d056(DAT_00b0958c);
  FUN_0090d056(DAT_00b09590);
  return;
}



#pragma code_seg(".text$00A7B0C0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b0c0()
{
  _DAT_00b2185c = &PTR_FUN_00a80810;
  if (DAT_00b21860 != 0) {
    FUN_0090cf63(DAT_00b21860);
  }
  return;
}



#pragma code_seg(".text$00A7B0E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b0e0()
{
  _DAT_00b21870 = &PTR_FUN_00a80810;
  if (DAT_00b21874 != 0) {
    FUN_0090cf63(DAT_00b21874);
  }
  return;
}



#pragma code_seg(".text$00A7B100")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b100()
{
  _DAT_00b21884 = &PTR_FUN_00a80810;
  if (DAT_00b21888 != 0) {
    FUN_0090cf63(DAT_00b21888);
  }
  return;
}



#pragma code_seg(".text$00A7B120")
void  FUN_00a7b120()
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 4;
  puVar1 = &DAT_00b218e8;
  do {
    puVar1[-5] = &PTR_FUN_00a80810;
    if (puVar1[-4] != 0) {
      FUN_0090cf63(puVar1[-4]);
    }
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + -5;
  } while (iVar2 != 0);
  return;
}



#pragma code_seg(".text$00A7B150")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b150()
{
  _DAT_00b218ec = &PTR_FUN_00a80810;
  if (DAT_00b218f0 != 0) {
    FUN_0090cf63(DAT_00b218f0);
  }
  return;
}



#pragma code_seg(".text$00A7B170")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7b170()
{
  _DAT_00b21904 = &PTR_FUN_00a80810;
  if (DAT_00b21908 != 0) {
    FUN_0090cf63(DAT_00b21908);
  }
  return;
}



#pragma code_seg(".text$00A7B190")
void  FUN_00a7b190()
{
  if (DAT_00b21950 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a7b19c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(uint**)&DAT_00b21950 + 8))();
    return;
  }
  return;
}



#pragma code_seg(".text$00A7B1A0")
void  FUN_00a7b1a0()
{
  if (DAT_00b21954 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a7b1ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(uint**)&DAT_00b21954 + 8))();
    return;
  }
  return;
}



#pragma code_seg(".text$00A7B1B0")
void  FUN_00a7b1b0()
{
  FUN_008eba60();
  if (DAT_00b2195c != 0) {
    FUN_0090cf63(DAT_00b2195c);
  }
  return;
}


