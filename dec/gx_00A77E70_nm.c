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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77e70();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77eb0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77ef0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77f30();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77f70();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77fb0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77ff0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78030();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78070();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a780b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a780f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78130();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78170();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a781b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a781f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78230();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78270();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a782b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a782f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78330();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78370();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a783b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a783f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78430();
void  FUN_00a78470();
void  FUN_00a784b0();
void  FUN_00a784d0();
void  FUN_00a784f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78500();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78540();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78580();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a785c0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78600();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78640();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78680();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a786c0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78700();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78740();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78780();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a787c0();
uint FUN_0090cf54();
uint FUN_00930b91();
uint FUN_00a7f210();
uint FUN_00a7f220();
uint FUN_00a7f230();
uint FUN_00a7f250();
extern undefined DAT_00b4fe2c;
extern undefined DAT_00b4fe4c;
extern undefined DAT_00b4fe50;
extern undefined _DAT_00b0eec8;
extern undefined _DAT_00b0eecc;
extern undefined _DAT_00b0eed0;
extern undefined _DAT_00b0efe0;
extern undefined _DAT_00b0efe4;
extern undefined _DAT_00b0efe8;
extern undefined _DAT_00b0f0e8;
extern undefined _DAT_00b0f0ec;
extern undefined _DAT_00b0f0f0;
extern undefined _DAT_00b0f1f0;
extern undefined _DAT_00b0f1f4;
extern undefined _DAT_00b0f1f8;
extern undefined _DAT_00b0f2f8;
extern undefined _DAT_00b0f2fc;
extern undefined _DAT_00b0f300;
extern undefined _DAT_00b4fcac;
extern undefined _DAT_00b4fcb0;
extern undefined _DAT_00b4fcb4;
extern undefined _DAT_00b4fcbc;
extern undefined _DAT_00b4fcc0;
extern undefined _DAT_00b4fcc4;
extern undefined _DAT_00b4fcc8;
extern undefined _DAT_00b4fccc;
extern undefined _DAT_00b4fcd0;
extern undefined _DAT_00b4fcd4;
extern undefined _DAT_00b4fcd8;
extern undefined _DAT_00b4fcdc;
extern undefined _DAT_00b4fce0;
extern undefined _DAT_00b4fce4;
extern undefined _DAT_00b4fce8;
extern undefined _DAT_00b4fcf0;
extern undefined _DAT_00b4fcf4;
extern undefined _DAT_00b4fcf8;
extern undefined _DAT_00b4fd00;
extern undefined _DAT_00b4fd04;
extern undefined _DAT_00b4fd08;
extern undefined _DAT_00b4fd10;
extern undefined _DAT_00b4fd14;
extern undefined _DAT_00b4fd18;
extern undefined _DAT_00b4fd30;
extern undefined _DAT_00b4fd34;
extern undefined _DAT_00b4fd38;
extern undefined _DAT_00b4fd40;
extern undefined _DAT_00b4fd44;
extern undefined _DAT_00b4fd48;
extern undefined _DAT_00b4fd4c;
extern undefined _DAT_00b4fd50;
extern undefined _DAT_00b4fd54;
extern undefined _DAT_00b4fd58;
extern undefined _DAT_00b4fd5c;
extern undefined _DAT_00b4fd60;
extern undefined _DAT_00b4fd64;
extern undefined _DAT_00b4fd68;
extern undefined _DAT_00b4fd6c;
extern undefined _DAT_00b4fd74;
extern undefined _DAT_00b4fd78;
extern undefined _DAT_00b4fd7c;
extern undefined _DAT_00b4fd84;
extern undefined _DAT_00b4fd88;
extern undefined _DAT_00b4fd8c;
extern undefined _DAT_00b4fd94;
extern undefined _DAT_00b4fd98;
extern undefined _DAT_00b4fd9c;
extern undefined _DAT_00b4fdd0;
extern undefined _DAT_00b4fdd4;
extern undefined _DAT_00b4fdd8;
extern undefined _DAT_00b4fde0;
extern undefined _DAT_00b4fde4;
extern undefined _DAT_00b4fde8;
extern undefined _DAT_00b4fdec;
extern undefined _DAT_00b4fdf0;
extern undefined _DAT_00b4fdf4;
extern undefined _DAT_00b4fdf8;
extern undefined _DAT_00b4fdfc;
extern undefined _DAT_00b4fe00;
extern undefined _DAT_00b4fe04;
extern undefined _DAT_00b4fe08;
extern undefined _DAT_00b4fe0c;
extern undefined _DAT_00b4fe1c;
extern undefined _DAT_00b4fe20;
extern undefined _DAT_00b4fe24;
extern undefined _DAT_00b4fe30;
extern undefined _DAT_00b4fe34;
extern undefined _DAT_00b4fe38;
extern undefined _DAT_00b4fe40;
extern undefined _DAT_00b4fe44;
extern undefined _DAT_00b4fe48;
extern undefined _DAT_00b4fe70;
extern undefined _DAT_00b4fe74;
extern undefined _DAT_00b4fe78;
extern undefined _DAT_00b4fe80;
extern undefined _DAT_00b4fe84;
extern undefined _DAT_00b4fe88;
extern undefined _DAT_00b4fe8c;
extern undefined _DAT_00b4fe90;
extern undefined _DAT_00b4fe94;
extern undefined _DAT_00b4fe98;
extern undefined _DAT_00b4fe9c;
extern undefined _DAT_00b4fea0;
extern undefined _DAT_00b4fea4;
extern undefined _DAT_00b4fea8;
extern undefined _DAT_00b4feac;
extern undefined _DAT_00b4feb4;
extern undefined _DAT_00b4feb8;
extern undefined _DAT_00b4febc;
extern undefined _DAT_00b4fec4;
extern undefined _DAT_00b4fec8;
extern undefined _DAT_00b4fecc;
extern undefined _DAT_00b4fed4;
extern undefined _DAT_00b4fed8;
extern undefined _DAT_00b4fedc;
extern undefined _DAT_00b4ff14;
extern undefined _DAT_00b4ff18;
extern undefined _DAT_00b4ff1c;
extern undefined _DAT_00b4ff2c;
extern undefined _DAT_00b4ff30;
extern undefined _DAT_00b4ff34;
extern undefined _DAT_00b4ff4c;
extern undefined _DAT_00b4ff50;
extern undefined _DAT_00b4ff54;
extern undefined _DAT_00b4ff5c;
extern undefined _DAT_00b4ff60;
extern undefined _DAT_00b4ff64;

#pragma code_seg(".text$00A77E70")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77e70()
{
  _DAT_00b4fce0 = _DAT_00b0eec8 * 0.5;
  _DAT_00b4fce4 = _DAT_00b0eecc * 0.5;
  _DAT_00b4fce8 = _DAT_00b0eed0 * 0.5;
  return;
}



#pragma code_seg(".text$00A77EB0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77eb0()
{
  _DAT_00b4fd00 = _DAT_00b0eec8 * 0.05;
  _DAT_00b4fd04 = _DAT_00b0eecc * 0.05;
  _DAT_00b4fd08 = _DAT_00b0eed0 * 0.05;
  return;
}



#pragma code_seg(".text$00A77EF0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77ef0()
{
  _DAT_00b4fd10 = _DAT_00b0eec8 * 0.1;
  _DAT_00b4fd14 = _DAT_00b0eecc * 0.1;
  _DAT_00b4fd18 = _DAT_00b0eed0 * 0.1;
  return;
}



#pragma code_seg(".text$00A77F30")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77f30()
{
  _DAT_00b4fcc8 = _DAT_00b0eec8 * 0.25;
  _DAT_00b4fccc = _DAT_00b0eecc * 0.25;
  _DAT_00b4fcd0 = _DAT_00b0eed0 * 0.25;
  return;
}



#pragma code_seg(".text$00A77F70")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77f70()
{
  _DAT_00b4fcac = _DAT_00b0eec8 * 0.5;
  _DAT_00b4fcb0 = _DAT_00b0eecc * 0.5;
  _DAT_00b4fcb4 = _DAT_00b0eed0 * 0.5;
  return;
}



#pragma code_seg(".text$00A77FB0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77fb0()
{
  _DAT_00b4fcf0 = _DAT_00b0eec8 * 0.75;
  _DAT_00b4fcf4 = _DAT_00b0eecc * 0.75;
  _DAT_00b4fcf8 = _DAT_00b0eed0 * 0.75;
  return;
}



#pragma code_seg(".text$00A77FF0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a77ff0()
{
  _DAT_00b4fcd4 = _DAT_00b0eec8 * 0.9;
  _DAT_00b4fcd8 = _DAT_00b0eecc * 0.9;
  _DAT_00b4fcdc = _DAT_00b0eed0 * 0.9;
  return;
}



#pragma code_seg(".text$00A78030")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78030()
{
  _DAT_00b4fcbc = _DAT_00b0eec8 * 0.95;
  _DAT_00b4fcc0 = _DAT_00b0eecc * 0.95;
  _DAT_00b4fcc4 = _DAT_00b0eed0 * 0.95;
  return;
}



#pragma code_seg(".text$00A78070")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78070()
{
  _DAT_00b4fd64 = _DAT_00b0efe0 * 0.5;
  _DAT_00b4fd68 = _DAT_00b0efe4 * 0.5;
  _DAT_00b4fd6c = _DAT_00b0efe8 * 0.5;
  return;
}



#pragma code_seg(".text$00A780B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a780b0()
{
  _DAT_00b4fd84 = _DAT_00b0efe0 * 0.05;
  _DAT_00b4fd88 = _DAT_00b0efe4 * 0.05;
  _DAT_00b4fd8c = _DAT_00b0efe8 * 0.05;
  return;
}



#pragma code_seg(".text$00A780F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a780f0()
{
  _DAT_00b4fd94 = _DAT_00b0efe0 * 0.1;
  _DAT_00b4fd98 = _DAT_00b0efe4 * 0.1;
  _DAT_00b4fd9c = _DAT_00b0efe8 * 0.1;
  return;
}



#pragma code_seg(".text$00A78130")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78130()
{
  _DAT_00b4fd4c = _DAT_00b0efe0 * 0.25;
  _DAT_00b4fd50 = _DAT_00b0efe4 * 0.25;
  _DAT_00b4fd54 = _DAT_00b0efe8 * 0.25;
  return;
}



#pragma code_seg(".text$00A78170")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78170()
{
  _DAT_00b4fd30 = _DAT_00b0efe0 * 0.5;
  _DAT_00b4fd34 = _DAT_00b0efe4 * 0.5;
  _DAT_00b4fd38 = _DAT_00b0efe8 * 0.5;
  return;
}



#pragma code_seg(".text$00A781B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a781b0()
{
  _DAT_00b4fd74 = _DAT_00b0efe0 * 0.75;
  _DAT_00b4fd78 = _DAT_00b0efe4 * 0.75;
  _DAT_00b4fd7c = _DAT_00b0efe8 * 0.75;
  return;
}



#pragma code_seg(".text$00A781F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a781f0()
{
  _DAT_00b4fd58 = _DAT_00b0efe0 * 0.9;
  _DAT_00b4fd5c = _DAT_00b0efe4 * 0.9;
  _DAT_00b4fd60 = _DAT_00b0efe8 * 0.9;
  return;
}



#pragma code_seg(".text$00A78230")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78230()
{
  _DAT_00b4fd40 = _DAT_00b0efe0 * 0.95;
  _DAT_00b4fd44 = _DAT_00b0efe4 * 0.95;
  _DAT_00b4fd48 = _DAT_00b0efe8 * 0.95;
  return;
}



#pragma code_seg(".text$00A78270")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78270()
{
  _DAT_00b4fe04 = _DAT_00b0f0e8 * 0.5;
  _DAT_00b4fe08 = _DAT_00b0f0ec * 0.5;
  _DAT_00b4fe0c = _DAT_00b0f0f0 * 0.5;
  return;
}



#pragma code_seg(".text$00A782B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a782b0()
{
  _DAT_00b4fe30 = _DAT_00b0f0e8 * 0.05;
  _DAT_00b4fe34 = _DAT_00b0f0ec * 0.05;
  _DAT_00b4fe38 = _DAT_00b0f0f0 * 0.05;
  return;
}



#pragma code_seg(".text$00A782F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a782f0()
{
  _DAT_00b4fe40 = _DAT_00b0f0e8 * 0.1;
  _DAT_00b4fe44 = _DAT_00b0f0ec * 0.1;
  _DAT_00b4fe48 = _DAT_00b0f0f0 * 0.1;
  return;
}



#pragma code_seg(".text$00A78330")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78330()
{
  _DAT_00b4fdec = _DAT_00b0f0e8 * 0.25;
  _DAT_00b4fdf0 = _DAT_00b0f0ec * 0.25;
  _DAT_00b4fdf4 = _DAT_00b0f0f0 * 0.25;
  return;
}



#pragma code_seg(".text$00A78370")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78370()
{
  _DAT_00b4fdd0 = _DAT_00b0f0e8 * 0.5;
  _DAT_00b4fdd4 = _DAT_00b0f0ec * 0.5;
  _DAT_00b4fdd8 = _DAT_00b0f0f0 * 0.5;
  return;
}



#pragma code_seg(".text$00A783B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a783b0()
{
  _DAT_00b4fe1c = _DAT_00b0f0e8 * 0.75;
  _DAT_00b4fe20 = _DAT_00b0f0ec * 0.75;
  _DAT_00b4fe24 = _DAT_00b0f0f0 * 0.75;
  return;
}



#pragma code_seg(".text$00A783F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a783f0()
{
  _DAT_00b4fdf8 = _DAT_00b0f0e8 * 0.9;
  _DAT_00b4fdfc = _DAT_00b0f0ec * 0.9;
  _DAT_00b4fe00 = _DAT_00b0f0f0 * 0.9;
  return;
}



#pragma code_seg(".text$00A78430")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78430()
{
  _DAT_00b4fde0 = _DAT_00b0f0e8 * 0.95;
  _DAT_00b4fde4 = _DAT_00b0f0ec * 0.95;
  _DAT_00b4fde8 = _DAT_00b0f0f0 * 0.95;
  return;
}



#pragma code_seg(".text$00A78470")
void  FUN_00a78470()
{
  DAT_00b4fe4c = (undefined1 *)FUN_0090cf54(0x30);
  DAT_00b4fe50 = 0;
  **(uint**)&DAT_00b4fe4c = 0;
  *(undefined4 *)(DAT_00b4fe4c + 4) = 0;
  *(undefined1 **)(DAT_00b4fe4c + 8) = DAT_00b4fe4c;
  *(undefined1 **)(DAT_00b4fe4c + 0xc) = DAT_00b4fe4c;
  _atexit(FUN_00a7f250);
  return;
}



#pragma code_seg(".text$00A784B0")
void  FUN_00a784b0()
{
  DAT_00b4fe2c = FUN_0090cf54(0x34);
  *(int *)DAT_00b4fe2c = DAT_00b4fe2c;
  *(int *)(DAT_00b4fe2c + 4) = DAT_00b4fe2c;
  _atexit(FUN_00a7f230);
  return;
}



#pragma code_seg(".text$00A784D0")
void  FUN_00a784d0()
{
  FUN_00930b91();
  _atexit(FUN_00a7f210);
  return;
}



#pragma code_seg(".text$00A784F0")
void  FUN_00a784f0()
{
  _atexit(FUN_00a7f220);
  return;
}



#pragma code_seg(".text$00A78500")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78500()
{
  _DAT_00b4fea4 = _DAT_00b0f1f0 * 0.5;
  _DAT_00b4fea8 = _DAT_00b0f1f4 * 0.5;
  _DAT_00b4feac = _DAT_00b0f1f8 * 0.5;
  return;
}



#pragma code_seg(".text$00A78540")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78540()
{
  _DAT_00b4fec4 = _DAT_00b0f1f0 * 0.05;
  _DAT_00b4fec8 = _DAT_00b0f1f4 * 0.05;
  _DAT_00b4fecc = _DAT_00b0f1f8 * 0.05;
  return;
}



#pragma code_seg(".text$00A78580")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78580()
{
  _DAT_00b4fed4 = _DAT_00b0f1f0 * 0.1;
  _DAT_00b4fed8 = _DAT_00b0f1f4 * 0.1;
  _DAT_00b4fedc = _DAT_00b0f1f8 * 0.1;
  return;
}



#pragma code_seg(".text$00A785C0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a785c0()
{
  _DAT_00b4fe8c = _DAT_00b0f1f0 * 0.25;
  _DAT_00b4fe90 = _DAT_00b0f1f4 * 0.25;
  _DAT_00b4fe94 = _DAT_00b0f1f8 * 0.25;
  return;
}



#pragma code_seg(".text$00A78600")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78600()
{
  _DAT_00b4fe70 = _DAT_00b0f1f0 * 0.5;
  _DAT_00b4fe74 = _DAT_00b0f1f4 * 0.5;
  _DAT_00b4fe78 = _DAT_00b0f1f8 * 0.5;
  return;
}



#pragma code_seg(".text$00A78640")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78640()
{
  _DAT_00b4feb4 = _DAT_00b0f1f0 * 0.75;
  _DAT_00b4feb8 = _DAT_00b0f1f4 * 0.75;
  _DAT_00b4febc = _DAT_00b0f1f8 * 0.75;
  return;
}



#pragma code_seg(".text$00A78680")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78680()
{
  _DAT_00b4fe98 = _DAT_00b0f1f0 * 0.9;
  _DAT_00b4fe9c = _DAT_00b0f1f4 * 0.9;
  _DAT_00b4fea0 = _DAT_00b0f1f8 * 0.9;
  return;
}



#pragma code_seg(".text$00A786C0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a786c0()
{
  _DAT_00b4fe80 = _DAT_00b0f1f0 * 0.95;
  _DAT_00b4fe84 = _DAT_00b0f1f4 * 0.95;
  _DAT_00b4fe88 = _DAT_00b0f1f8 * 0.95;
  return;
}



#pragma code_seg(".text$00A78700")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78700()
{
  _DAT_00b4ff2c = _DAT_00b0f2f8 * 0.5;
  _DAT_00b4ff30 = _DAT_00b0f2fc * 0.5;
  _DAT_00b4ff34 = _DAT_00b0f300 * 0.5;
  return;
}



#pragma code_seg(".text$00A78740")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78740()
{
  _DAT_00b4ff4c = _DAT_00b0f2f8 * 0.05;
  _DAT_00b4ff50 = _DAT_00b0f2fc * 0.05;
  _DAT_00b4ff54 = _DAT_00b0f300 * 0.05;
  return;
}



#pragma code_seg(".text$00A78780")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a78780()
{
  _DAT_00b4ff5c = _DAT_00b0f2f8 * 0.1;
  _DAT_00b4ff60 = _DAT_00b0f2fc * 0.1;
  _DAT_00b4ff64 = _DAT_00b0f300 * 0.1;
  return;
}



#pragma code_seg(".text$00A787C0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a787c0()
{
  _DAT_00b4ff14 = _DAT_00b0f2f8 * 0.25;
  _DAT_00b4ff18 = _DAT_00b0f2fc * 0.25;
  _DAT_00b4ff1c = _DAT_00b0f300 * 0.25;
  return;
}


