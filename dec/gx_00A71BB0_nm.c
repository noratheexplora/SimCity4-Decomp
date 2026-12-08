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
void  FUN_00a71bb0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a71c30();
void  FUN_00a71c70();
void __fastcall FUN_00a71cb0(undefined4 param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a71cd0();
void  FUN_00a71d60();
void  FUN_00a71d80();
void  FUN_00a71da0();
void  FUN_00a71dc0();
void  FUN_00a71de0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a71e00();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a71e40();
void  FUN_00a71e80();
void  FUN_00a71ea0();
void  FUN_00a71ec0();
void  FUN_00a71ee0();
void  FUN_00a71f00();
void __fastcall FUN_00a71f20(undefined4 param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a71f80();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a71fc0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a72000();
void  FUN_00a72040();
void  FUN_00a72050();
void  FUN_00a72060();
void  FUN_00a72080();
void  FUN_00a72090();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a720a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a72160();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a722a0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a723e0();
void  FUN_00a72520();
void  FUN_00a72550();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a72620();
uint FUN_00407fa0();
uint FUN_00408420();
uint FUN_00408ae0();
uint FUN_0044d440();
uint FUN_00470b50();
uint FUN_004f2720();
uint FUN_007d0410();
uint FUN_00829bc0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_00913a5c();
uint FUN_00a7a950();
uint FUN_00a7ae50();
uint FUN_00a7af10();
uint FUN_00a7af30();
uint FUN_00a7af50();
uint FUN_00a7af70();
uint FUN_00a7af90();
uint FUN_00a7afb0();
uint FUN_00a7afd0();
uint FUN_00a7aff0();
uint FUN_00a7b010();
uint FUN_00a7b030();
uint FUN_00a7b050();
uint FUN_00a7b070();
uint FUN_00a7b0c0();
uint FUN_00a7b0e0();
uint FUN_00a7b100();
uint FUN_00a7b190();
uint FUN_00a7b1a0();
uint FUN_00a7b1b0();
uint FUN_00a7b1e0();
uint FUN_00a7b200();
uint FUN_00a7b220();
uint FUN_00a7b240();
uint FUN_00a7b260();
uint FUN_00a7b2f0();
uint FUN_00a7b390();
extern undefined DAT_00a9429c;
extern undefined DAT_00a942a1;
extern undefined DAT_00b2140c;
extern undefined DAT_00b21410;
extern undefined DAT_00b2162c;
extern undefined DAT_00b21630;
extern undefined DAT_00b2170c;
extern undefined DAT_00b21710;
extern undefined DAT_00b21720;
extern undefined DAT_00b21724;
extern undefined DAT_00b21728;
extern undefined DAT_00b2196c;
extern undefined DAT_00b21970;
extern undefined DAT_00b21a0c;
extern undefined DAT_00b21a10;
extern undefined DAT_00b21a4c;
extern undefined DAT_00b21a60;
extern undefined DAT_00b21a74;
extern undefined DAT_00b21b58;
extern undefined DAT_00b21b5c;
extern undefined DAT_00b21b6c;
extern undefined DAT_00b21b70;
extern undefined PTR_FUN_00a80810;
extern undefined _DAT_00b07f54;
extern undefined _DAT_00b07f58;
extern undefined _DAT_00b07f5c;
extern undefined _DAT_00b215ec;
extern undefined _DAT_00b215f0;
extern undefined _DAT_00b215f4;
extern undefined _DAT_00b21660;
extern undefined _DAT_00b21708;
extern undefined _DAT_00b21714;
extern undefined _DAT_00b21718;
extern undefined _DAT_00b2171c;
extern undefined _DAT_00b2172c;
extern undefined _DAT_00b2185c;
extern undefined _DAT_00b2186c;
extern undefined _DAT_00b21870;
extern undefined _DAT_00b21880;
extern undefined _DAT_00b21884;
extern undefined _DAT_00b21894;
extern undefined _DAT_00b21a08;
extern undefined _DAT_00b21a14;
extern undefined _DAT_00b21a18;
extern undefined _DAT_00b21a48;
extern undefined _DAT_00b21a50;
extern undefined _DAT_00b21a54;
extern undefined _DAT_00b21a58;
extern undefined _DAT_00b21a5c;
extern undefined _DAT_00b21a64;
extern undefined _DAT_00b21a68;
extern undefined _DAT_00b21a6c;
extern undefined _DAT_00b21a70;
extern undefined _DAT_00b21a78;
extern undefined _DAT_00b21a7c;
extern undefined _DAT_00b21a80;
extern undefined _DAT_00b21b08;
extern undefined _DAT_00b21b18;
extern undefined _DAT_00b21b1c;
extern undefined _DAT_00b21b20;
extern undefined _DAT_00b21b24;
extern undefined _DAT_00b21b28;
extern undefined _DAT_00b21b2c;
extern undefined _DAT_00b21b30;
extern undefined _DAT_00b21b34;
extern undefined _DAT_00b21b38;
extern undefined _DAT_00b21b3c;
extern undefined _DAT_00b21b40;
extern undefined _DAT_00b21b44;
extern undefined _DAT_00b21b48;
extern undefined _DAT_00b21b4c;
extern undefined _DAT_00b21b50;
extern undefined _DAT_00b21b54;
extern undefined _DAT_00b21b60;
extern undefined _DAT_00b21b64;
extern undefined _DAT_00b21b68;
extern undefined _DAT_00b21b74;
extern undefined _DAT_00b21b78;
extern undefined _DAT_00b21b7c;

#pragma code_seg(".text$00A71BB0")
void  FUN_00a71bb0()
{
  DAT_00b2140c = (undefined1 *)FUN_0090cf54(0x18);
  DAT_00b21410 = 0;
  **(uint**)&DAT_00b2140c = 0;
  *(undefined4 *)(DAT_00b2140c + 4) = 0;
  *(undefined1 **)(DAT_00b2140c + 8) = DAT_00b2140c;
  *(undefined1 **)(DAT_00b2140c + 0xc) = DAT_00b2140c;
  _atexit(FUN_00a7a950);
  return;
}



#pragma code_seg(".text$00A71C30")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a71c30()
{
  _DAT_00b215ec = _DAT_00b07f54 * 0.5;
  _DAT_00b215f0 = _DAT_00b07f58 * 0.5;
  _DAT_00b215f4 = _DAT_00b07f5c * 0.5;
  return;
}



#pragma code_seg(".text$00A71C70")
void  FUN_00a71c70()
{
  DAT_00b2162c = (undefined1 *)FUN_0090cf54(0x14);
  DAT_00b21630 = 0;
  **(uint**)&DAT_00b2162c = 0;
  *(undefined4 *)(DAT_00b2162c + 4) = 0;
  *(undefined1 **)(DAT_00b2162c + 8) = DAT_00b2162c;
  *(undefined1 **)(DAT_00b2162c + 0xc) = DAT_00b2162c;
  _atexit(FUN_00a7ae50);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a9a774, const) */
#pragma code_seg(".text$00A71CB0")
void __fastcall FUN_00a71cb0(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0xec09c147);
  return;
}



#pragma code_seg(".text$00A71CD0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a71cd0()
{
  _DAT_00b21660 = 0x3f490fdb;
  return;
}



#pragma code_seg(".text$00A71D60")
void  FUN_00a71d60()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7af50);
  return;
}



#pragma code_seg(".text$00A71D80")
void  FUN_00a71d80()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7af10);
  return;
}



#pragma code_seg(".text$00A71DA0")
void  FUN_00a71da0()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7af30);
  return;
}



#pragma code_seg(".text$00A71DC0")
void  FUN_00a71dc0()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7af70);
  return;
}



#pragma code_seg(".text$00A71DE0")
void  FUN_00a71de0()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7af90);
  return;
}



#pragma code_seg(".text$00A71E00")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a71e00()
{
  DAT_00b2170c = (undefined1 *)FUN_0090cf54(8);
  _DAT_00b21714 = DAT_00b2170c + 8;
  DAT_00b21710 = DAT_00b2170c;
  **(uint**)&DAT_00b2170c = 0;
  _DAT_00b21708 = &PTR_FUN_00a80810;
  _DAT_00b21718 = 0;
  _atexit(FUN_00a7afb0);
  return;
}



#pragma code_seg(".text$00A71E40")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a71e40()
{
  DAT_00b21720 = (undefined1 *)FUN_0090cf54(8);
  DAT_00b21728 = DAT_00b21720 + 8;
  DAT_00b21724 = DAT_00b21720;
  **(uint**)&DAT_00b21720 = 0;
  _DAT_00b2171c = &PTR_FUN_00a80810;
  _DAT_00b2172c = 0;
  _atexit(FUN_00a7afd0);
  return;
}



#pragma code_seg(".text$00A71E80")
void  FUN_00a71e80()
{
  FUN_007d0410();
  _atexit(FUN_00a7aff0);
  return;
}



#pragma code_seg(".text$00A71EA0")
void  FUN_00a71ea0()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7b010);
  return;
}



#pragma code_seg(".text$00A71EC0")
void  FUN_00a71ec0()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7b050);
  return;
}



#pragma code_seg(".text$00A71EE0")
void  FUN_00a71ee0()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7b070);
  return;
}



#pragma code_seg(".text$00A71F00")
void  FUN_00a71f00()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7b030);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a88264, const) */
#pragma code_seg(".text$00A71F20")
void __fastcall FUN_00a71f20(undefined4 param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00470b50(param_1);
  FUN_00913a5c(*puVar1 ^ 0xac357af9);
  return;
}



#pragma code_seg(".text$00A71F80")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a71f80()
{
  undefined1 local_1;
  
  FUN_00407fa0("Query","",&local_1);
  _DAT_00b2185c = &PTR_FUN_00a80810;
  _DAT_00b2186c = 0;
  _atexit(FUN_00a7b0c0);
  return;
}



#pragma code_seg(".text$00A71FC0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a71fc0()
{
  undefined1 local_1;
  
  FUN_00407fa0("Query","",&local_1);
  _DAT_00b21870 = &PTR_FUN_00a80810;
  _DAT_00b21880 = 0;
  _atexit(FUN_00a7b0e0);
  return;
}



#pragma code_seg(".text$00A72000")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a72000()
{
  undefined1 local_1;
  
  FUN_00407fa0("Query","",&local_1);
  _DAT_00b21884 = &PTR_FUN_00a80810;
  _DAT_00b21894 = 0;
  _atexit(FUN_00a7b100);
  return;
}



#pragma code_seg(".text$00A72040")
void  FUN_00a72040()
{
  _atexit(FUN_00a7b190);
  return;
}



#pragma code_seg(".text$00A72050")
void  FUN_00a72050()
{
  _atexit(FUN_00a7b1a0);
  return;
}



#pragma code_seg(".text$00A72060")
void  FUN_00a72060()
{
  FUN_00829bc0(100);
  _atexit(FUN_00a7b1b0);
  return;
}



#pragma code_seg(".text$00A72080")
void  FUN_00a72080()
{
  DAT_00b2196c = 0x7f7fffff;
  return;
}



#pragma code_seg(".text$00A72090")
void  FUN_00a72090()
{
  DAT_00b21970 = 0x7f7fffff;
  return;
}



#pragma code_seg(".text$00A720A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a720a0()
{
  undefined4 *puVar1;
  undefined1 local_21;
  int local_20 [3];
  undefined **local_14;
  int local_10 [4];
  
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  FUN_00407fa0("Radio","",&local_21);
  local_14 = &PTR_FUN_00a80810;
  local_10[3] = 0;
  puVar1 = (undefined4 *)FUN_0044d440(local_20,local_10,0x5c);
  DAT_00b21a0c = 0;
  DAT_00b21a10 = 0;
  _DAT_00b21a14 = 0;
  FUN_00408420(*puVar1,puVar1[1],&local_21);
  _DAT_00b21a08 = &PTR_FUN_00a80810;
  _DAT_00b21a18 = 0;
  if (local_20[0] != 0) {
    FUN_0090cf63(local_20[0]);
  }
  if (local_10[0] != 0) {
    FUN_0090cf63(local_10[0]);
  }
  _atexit(FUN_00a7b1e0);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00a91390, string) */
#pragma code_seg(".text$00A72160")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a72160()
{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_4d;
  int local_4c [3];
  int local_40 [3];
  int local_34 [3];
  undefined **local_28;
  int local_24 [4];
  undefined **local_14;
  int local_10 [4];
  
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  FUN_00407fa0("Stations","",&local_4d);
  local_14 = &PTR_FUN_00a80810;
  local_10[3] = 0;
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  FUN_00407fa0("Radio","",&local_4d);
  local_28 = &PTR_FUN_00a80810;
  local_24[3] = 0;
  uVar1 = FUN_0044d440(local_34,local_24,0x5c,local_10,0x5c);
  uVar1 = FUN_00408ae0(local_40,uVar1);
  puVar2 = (undefined4 *)FUN_0044d440(local_4c,uVar1);
  DAT_00b21a4c = 0;
  _DAT_00b21a50 = 0;
  _DAT_00b21a54 = 0;
  FUN_00408420(*puVar2,puVar2[1],&local_4d);
  _DAT_00b21a48 = &PTR_FUN_00a80810;
  _DAT_00b21a58 = 0;
  if (local_4c[0] != 0) {
    FUN_0090cf63(local_4c[0]);
  }
  if (local_40[0] != 0) {
    FUN_0090cf63(local_40[0]);
  }
  if (local_34[0] != 0) {
    FUN_0090cf63(local_34[0]);
  }
  if (local_24[0] != 0) {
    FUN_0090cf63(local_24[0]);
  }
  if (local_10[0] != 0) {
    FUN_0090cf63(local_10[0]);
  }
  _atexit(FUN_00a7b200);
  return;
}



#pragma code_seg(".text$00A722A0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a722a0()
{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_4d;
  int local_4c [3];
  int local_40 [3];
  int local_34 [3];
  undefined **local_28;
  int local_24 [4];
  undefined **local_14;
  int local_10 [4];
  
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  FUN_00407fa0("Music","",&local_4d);
  local_14 = &PTR_FUN_00a80810;
  local_10[3] = 0;
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  FUN_00407fa0("Region","",&local_4d);
  local_28 = &PTR_FUN_00a80810;
  local_24[3] = 0;
  uVar1 = FUN_0044d440(local_34,local_24,0x5c,local_10,0x5c);
  uVar1 = FUN_00408ae0(local_40,uVar1);
  puVar2 = (undefined4 *)FUN_0044d440(local_4c,uVar1);
  DAT_00b21a60 = 0;
  _DAT_00b21a64 = 0;
  _DAT_00b21a68 = 0;
  FUN_00408420(*puVar2,puVar2[1],&local_4d);
  _DAT_00b21a5c = &PTR_FUN_00a80810;
  _DAT_00b21a6c = 0;
  if (local_4c[0] != 0) {
    FUN_0090cf63(local_4c[0]);
  }
  if (local_40[0] != 0) {
    FUN_0090cf63(local_40[0]);
  }
  if (local_34[0] != 0) {
    FUN_0090cf63(local_34[0]);
  }
  if (local_24[0] != 0) {
    FUN_0090cf63(local_24[0]);
  }
  if (local_10[0] != 0) {
    FUN_0090cf63(local_10[0]);
  }
  _atexit(FUN_00a7b220);
  return;
}



#pragma code_seg(".text$00A723E0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a723e0()
{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_4d;
  int local_4c [3];
  int local_40 [3];
  int local_34 [3];
  undefined **local_28;
  int local_24 [4];
  undefined **local_14;
  int local_10 [4];
  
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  FUN_00407fa0("Music","",&local_4d);
  local_14 = &PTR_FUN_00a80810;
  local_10[3] = 0;
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  FUN_00407fa0(&DAT_00a9429c,&DAT_00a942a1,&local_4d);
  local_28 = &PTR_FUN_00a80810;
  local_24[3] = 0;
  uVar1 = FUN_0044d440(local_34,local_24,0x5c,local_10,0x5c);
  uVar1 = FUN_00408ae0(local_40,uVar1);
  puVar2 = (undefined4 *)FUN_0044d440(local_4c,uVar1);
  DAT_00b21a74 = 0;
  _DAT_00b21a78 = 0;
  _DAT_00b21a7c = 0;
  FUN_00408420(*puVar2,puVar2[1],&local_4d);
  _DAT_00b21a70 = &PTR_FUN_00a80810;
  _DAT_00b21a80 = 0;
  if (local_4c[0] != 0) {
    FUN_0090cf63(local_4c[0]);
  }
  if (local_40[0] != 0) {
    FUN_0090cf63(local_40[0]);
  }
  if (local_34[0] != 0) {
    FUN_0090cf63(local_34[0]);
  }
  if (local_24[0] != 0) {
    FUN_0090cf63(local_24[0]);
  }
  if (local_10[0] != 0) {
    FUN_0090cf63(local_10[0]);
  }
  _atexit(FUN_00a7b240);
  return;
}



#pragma code_seg(".text$00A72520")
void  FUN_00a72520()
{
  int iVar1;
  
  iVar1 = 2;
  do {
    FUN_004f2720();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  _atexit(FUN_00a7b260);
  return;
}



#pragma code_seg(".text$00A72550")
void  FUN_00a72550()
{
  _atexit(FUN_00a7b2f0);
  return;
}



/* mac: __static_initialization_and_destruction_0 (mac 00aa95b8, string) */
#pragma code_seg(".text$00A72620")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a72620()
{
  undefined1 local_1;
  
  FUN_00407fa0("skywritingwhite","",&local_1);
  _DAT_00b21b08 = &PTR_FUN_00a80810;
  _DAT_00b21b18 = 0;
  _DAT_00b21b20 = 0;
  _DAT_00b21b24 = 0;
  _DAT_00b21b28 = 0;
  FUN_00407fa0("skywritingyellow","",&local_1);
  _DAT_00b21b1c = &PTR_FUN_00a80810;
  _DAT_00b21b2c = 0;
  _DAT_00b21b34 = 0;
  _DAT_00b21b38 = 0;
  _DAT_00b21b3c = 0;
  FUN_00407fa0("skywritinggreen","",&local_1);
  _DAT_00b21b30 = &PTR_FUN_00a80810;
  _DAT_00b21b40 = 0;
  _DAT_00b21b48 = 0;
  _DAT_00b21b4c = 0;
  _DAT_00b21b50 = 0;
  FUN_00407fa0("skywritingblue","",&local_1);
  _DAT_00b21b44 = &PTR_FUN_00a80810;
  _DAT_00b21b54 = 0;
  DAT_00b21b5c = 0;
  _DAT_00b21b60 = 0;
  _DAT_00b21b64 = 0;
  FUN_00407fa0("skywritingpurple","",&local_1);
  DAT_00b21b58 = &PTR_FUN_00a80810;
  _DAT_00b21b68 = 0;
  DAT_00b21b70 = 0;
  _DAT_00b21b74 = 0;
  _DAT_00b21b78 = 0;
  FUN_00407fa0("skywritingred","",&local_1);
  DAT_00b21b6c = &PTR_FUN_00a80810;
  _DAT_00b21b7c = 0;
  _atexit(FUN_00a7b390);
  return;
}


