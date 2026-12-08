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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a710();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a730();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a750();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a770();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a790();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a7b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a7d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a7f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a810();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a830();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a850();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a870();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a890();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a8b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a8d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a8f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a910();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a930();
void  FUN_00a7a950();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a9b0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a9d0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a9f0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7aa10();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7aa30();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7aa50();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7aa70();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7aa90();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7aab0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7aad0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7aaf0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ab10();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ab30();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ab50();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ab70();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ab90();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7abb0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7abd0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7abf0();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ac10();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ac30();
uint FUN_00426a60();
uint FUN_0090cf63();
extern undefined DAT_00b2109c;
extern undefined DAT_00b210b0;
extern undefined DAT_00b210c4;
extern undefined DAT_00b210d8;
extern undefined DAT_00b210ec;
extern undefined DAT_00b21100;
extern undefined DAT_00b21114;
extern undefined DAT_00b21128;
extern undefined DAT_00b2113c;
extern undefined DAT_00b21150;
extern undefined DAT_00b21164;
extern undefined DAT_00b21178;
extern undefined DAT_00b2118c;
extern undefined DAT_00b211a0;
extern undefined DAT_00b211b4;
extern undefined DAT_00b211c8;
extern undefined DAT_00b211dc;
extern undefined DAT_00b211f0;
extern undefined DAT_00b21208;
extern undefined DAT_00b2121c;
extern undefined DAT_00b21230;
extern undefined DAT_00b21244;
extern undefined DAT_00b21258;
extern undefined DAT_00b2126c;
extern undefined DAT_00b21280;
extern undefined DAT_00b21294;
extern undefined DAT_00b212a8;
extern undefined DAT_00b212bc;
extern undefined DAT_00b212d0;
extern undefined DAT_00b212e4;
extern undefined DAT_00b212f8;
extern undefined DAT_00b2130c;
extern undefined DAT_00b21320;
extern undefined DAT_00b21334;
extern undefined DAT_00b21348;
extern undefined DAT_00b2135c;
extern undefined DAT_00b21370;
extern undefined DAT_00b21384;
extern undefined DAT_00b21398;
extern undefined DAT_00b2140c;
extern undefined DAT_00b21410;
extern undefined PTR_FUN_00a80810;
extern undefined _DAT_00b21098;
extern undefined _DAT_00b210ac;
extern undefined _DAT_00b210c0;
extern undefined _DAT_00b210d4;
extern undefined _DAT_00b210e8;
extern undefined _DAT_00b210fc;
extern undefined _DAT_00b21110;
extern undefined _DAT_00b21124;
extern undefined _DAT_00b21138;
extern undefined _DAT_00b2114c;
extern undefined _DAT_00b21160;
extern undefined _DAT_00b21174;
extern undefined _DAT_00b21188;
extern undefined _DAT_00b2119c;
extern undefined _DAT_00b211b0;
extern undefined _DAT_00b211c4;
extern undefined _DAT_00b211d8;
extern undefined _DAT_00b211ec;
extern undefined _DAT_00b21204;
extern undefined _DAT_00b21218;
extern undefined _DAT_00b2122c;
extern undefined _DAT_00b21240;
extern undefined _DAT_00b21254;
extern undefined _DAT_00b21268;
extern undefined _DAT_00b2127c;
extern undefined _DAT_00b21290;
extern undefined _DAT_00b212a4;
extern undefined _DAT_00b212b8;
extern undefined _DAT_00b212cc;
extern undefined _DAT_00b212e0;
extern undefined _DAT_00b212f4;
extern undefined _DAT_00b21308;
extern undefined _DAT_00b2131c;
extern undefined _DAT_00b21330;
extern undefined _DAT_00b21344;
extern undefined _DAT_00b21358;
extern undefined _DAT_00b2136c;
extern undefined _DAT_00b21380;
extern undefined _DAT_00b21394;

#pragma code_seg(".text$00A7A710")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a710()
{
  _DAT_00b21098 = &PTR_FUN_00a80810;
  if (DAT_00b2109c != 0) {
    FUN_0090cf63(DAT_00b2109c);
  }
  return;
}



#pragma code_seg(".text$00A7A730")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a730()
{
  _DAT_00b210ac = &PTR_FUN_00a80810;
  if (DAT_00b210b0 != 0) {
    FUN_0090cf63(DAT_00b210b0);
  }
  return;
}



#pragma code_seg(".text$00A7A750")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a750()
{
  _DAT_00b210c0 = &PTR_FUN_00a80810;
  if (DAT_00b210c4 != 0) {
    FUN_0090cf63(DAT_00b210c4);
  }
  return;
}



#pragma code_seg(".text$00A7A770")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a770()
{
  _DAT_00b210d4 = &PTR_FUN_00a80810;
  if (DAT_00b210d8 != 0) {
    FUN_0090cf63(DAT_00b210d8);
  }
  return;
}



#pragma code_seg(".text$00A7A790")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a790()
{
  _DAT_00b210e8 = &PTR_FUN_00a80810;
  if (DAT_00b210ec != 0) {
    FUN_0090cf63(DAT_00b210ec);
  }
  return;
}



#pragma code_seg(".text$00A7A7B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a7b0()
{
  _DAT_00b210fc = &PTR_FUN_00a80810;
  if (DAT_00b21100 != 0) {
    FUN_0090cf63(DAT_00b21100);
  }
  return;
}



#pragma code_seg(".text$00A7A7D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a7d0()
{
  _DAT_00b21110 = &PTR_FUN_00a80810;
  if (DAT_00b21114 != 0) {
    FUN_0090cf63(DAT_00b21114);
  }
  return;
}



#pragma code_seg(".text$00A7A7F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a7f0()
{
  _DAT_00b21124 = &PTR_FUN_00a80810;
  if (DAT_00b21128 != 0) {
    FUN_0090cf63(DAT_00b21128);
  }
  return;
}



#pragma code_seg(".text$00A7A810")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a810()
{
  _DAT_00b21138 = &PTR_FUN_00a80810;
  if (DAT_00b2113c != 0) {
    FUN_0090cf63(DAT_00b2113c);
  }
  return;
}



#pragma code_seg(".text$00A7A830")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a830()
{
  _DAT_00b2114c = &PTR_FUN_00a80810;
  if (DAT_00b21150 != 0) {
    FUN_0090cf63(DAT_00b21150);
  }
  return;
}



#pragma code_seg(".text$00A7A850")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a850()
{
  _DAT_00b21160 = &PTR_FUN_00a80810;
  if (DAT_00b21164 != 0) {
    FUN_0090cf63(DAT_00b21164);
  }
  return;
}



#pragma code_seg(".text$00A7A870")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a870()
{
  _DAT_00b21174 = &PTR_FUN_00a80810;
  if (DAT_00b21178 != 0) {
    FUN_0090cf63(DAT_00b21178);
  }
  return;
}



#pragma code_seg(".text$00A7A890")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a890()
{
  _DAT_00b21188 = &PTR_FUN_00a80810;
  if (DAT_00b2118c != 0) {
    FUN_0090cf63(DAT_00b2118c);
  }
  return;
}



#pragma code_seg(".text$00A7A8B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a8b0()
{
  _DAT_00b2119c = &PTR_FUN_00a80810;
  if (DAT_00b211a0 != 0) {
    FUN_0090cf63(DAT_00b211a0);
  }
  return;
}



#pragma code_seg(".text$00A7A8D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a8d0()
{
  _DAT_00b211b0 = &PTR_FUN_00a80810;
  if (DAT_00b211b4 != 0) {
    FUN_0090cf63(DAT_00b211b4);
  }
  return;
}



#pragma code_seg(".text$00A7A8F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a8f0()
{
  _DAT_00b211c4 = &PTR_FUN_00a80810;
  if (DAT_00b211c8 != 0) {
    FUN_0090cf63(DAT_00b211c8);
  }
  return;
}



#pragma code_seg(".text$00A7A910")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a910()
{
  _DAT_00b211d8 = &PTR_FUN_00a80810;
  if (DAT_00b211dc != 0) {
    FUN_0090cf63(DAT_00b211dc);
  }
  return;
}



#pragma code_seg(".text$00A7A930")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a930()
{
  _DAT_00b211ec = &PTR_FUN_00a80810;
  if (DAT_00b211f0 != 0) {
    FUN_0090cf63(DAT_00b211f0);
  }
  return;
}



#pragma code_seg(".text$00A7A950")
void  FUN_00a7a950()
{
  if (DAT_00b21410 != 0) {
    FUN_00426a60(*(undefined4 *)(DAT_00b2140c + 4));
    *(int *)(DAT_00b2140c + 8) = DAT_00b2140c;
    *(undefined4 *)(DAT_00b2140c + 4) = 0;
    *(int *)(DAT_00b2140c + 0xc) = DAT_00b2140c;
    DAT_00b21410 = 0;
  }
  if (DAT_00b2140c != 0) {
    FUN_0090cf63(DAT_00b2140c);
  }
  return;
}



#pragma code_seg(".text$00A7A9B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a9b0()
{
  _DAT_00b21204 = &PTR_FUN_00a80810;
  if (DAT_00b21208 != 0) {
    FUN_0090cf63(DAT_00b21208);
  }
  return;
}



#pragma code_seg(".text$00A7A9D0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a9d0()
{
  _DAT_00b21218 = &PTR_FUN_00a80810;
  if (DAT_00b2121c != 0) {
    FUN_0090cf63(DAT_00b2121c);
  }
  return;
}



#pragma code_seg(".text$00A7A9F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7a9f0()
{
  _DAT_00b2122c = &PTR_FUN_00a80810;
  if (DAT_00b21230 != 0) {
    FUN_0090cf63(DAT_00b21230);
  }
  return;
}



#pragma code_seg(".text$00A7AA10")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7aa10()
{
  _DAT_00b21240 = &PTR_FUN_00a80810;
  if (DAT_00b21244 != 0) {
    FUN_0090cf63(DAT_00b21244);
  }
  return;
}



#pragma code_seg(".text$00A7AA30")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7aa30()
{
  _DAT_00b21254 = &PTR_FUN_00a80810;
  if (DAT_00b21258 != 0) {
    FUN_0090cf63(DAT_00b21258);
  }
  return;
}



#pragma code_seg(".text$00A7AA50")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7aa50()
{
  _DAT_00b21268 = &PTR_FUN_00a80810;
  if (DAT_00b2126c != 0) {
    FUN_0090cf63(DAT_00b2126c);
  }
  return;
}



#pragma code_seg(".text$00A7AA70")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7aa70()
{
  _DAT_00b2127c = &PTR_FUN_00a80810;
  if (DAT_00b21280 != 0) {
    FUN_0090cf63(DAT_00b21280);
  }
  return;
}



#pragma code_seg(".text$00A7AA90")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7aa90()
{
  _DAT_00b21290 = &PTR_FUN_00a80810;
  if (DAT_00b21294 != 0) {
    FUN_0090cf63(DAT_00b21294);
  }
  return;
}



#pragma code_seg(".text$00A7AAB0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7aab0()
{
  _DAT_00b212a4 = &PTR_FUN_00a80810;
  if (DAT_00b212a8 != 0) {
    FUN_0090cf63(DAT_00b212a8);
  }
  return;
}



#pragma code_seg(".text$00A7AAD0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7aad0()
{
  _DAT_00b212b8 = &PTR_FUN_00a80810;
  if (DAT_00b212bc != 0) {
    FUN_0090cf63(DAT_00b212bc);
  }
  return;
}



#pragma code_seg(".text$00A7AAF0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7aaf0()
{
  _DAT_00b212cc = &PTR_FUN_00a80810;
  if (DAT_00b212d0 != 0) {
    FUN_0090cf63(DAT_00b212d0);
  }
  return;
}



#pragma code_seg(".text$00A7AB10")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ab10()
{
  _DAT_00b212e0 = &PTR_FUN_00a80810;
  if (DAT_00b212e4 != 0) {
    FUN_0090cf63(DAT_00b212e4);
  }
  return;
}



#pragma code_seg(".text$00A7AB30")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ab30()
{
  _DAT_00b212f4 = &PTR_FUN_00a80810;
  if (DAT_00b212f8 != 0) {
    FUN_0090cf63(DAT_00b212f8);
  }
  return;
}



#pragma code_seg(".text$00A7AB50")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ab50()
{
  _DAT_00b21308 = &PTR_FUN_00a80810;
  if (DAT_00b2130c != 0) {
    FUN_0090cf63(DAT_00b2130c);
  }
  return;
}



#pragma code_seg(".text$00A7AB70")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ab70()
{
  _DAT_00b2131c = &PTR_FUN_00a80810;
  if (DAT_00b21320 != 0) {
    FUN_0090cf63(DAT_00b21320);
  }
  return;
}



#pragma code_seg(".text$00A7AB90")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ab90()
{
  _DAT_00b21330 = &PTR_FUN_00a80810;
  if (DAT_00b21334 != 0) {
    FUN_0090cf63(DAT_00b21334);
  }
  return;
}



#pragma code_seg(".text$00A7ABB0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7abb0()
{
  _DAT_00b21344 = &PTR_FUN_00a80810;
  if (DAT_00b21348 != 0) {
    FUN_0090cf63(DAT_00b21348);
  }
  return;
}



#pragma code_seg(".text$00A7ABD0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7abd0()
{
  _DAT_00b21358 = &PTR_FUN_00a80810;
  if (DAT_00b2135c != 0) {
    FUN_0090cf63(DAT_00b2135c);
  }
  return;
}



#pragma code_seg(".text$00A7ABF0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7abf0()
{
  _DAT_00b2136c = &PTR_FUN_00a80810;
  if (DAT_00b21370 != 0) {
    FUN_0090cf63(DAT_00b21370);
  }
  return;
}



#pragma code_seg(".text$00A7AC10")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ac10()
{
  _DAT_00b21380 = &PTR_FUN_00a80810;
  if (DAT_00b21384 != 0) {
    FUN_0090cf63(DAT_00b21384);
  }
  return;
}



#pragma code_seg(".text$00A7AC30")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a7ac30()
{
  _DAT_00b21394 = &PTR_FUN_00a80810;
  if (DAT_00b21398 != 0) {
    FUN_0090cf63(DAT_00b21398);
  }
  return;
}


