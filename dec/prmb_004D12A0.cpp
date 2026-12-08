typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3(...);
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
/* WARNING: Type propagation algorithm not settling */ void  FUN_004d12a0(uint param_1, uint param_2);
uint FUN_00407fa0(...);
uint FUN_004081d0(...);
uint FUN_00408480(...);
uint FUN_00408a70(...);
uint FUN_00410f00(...);
uint FUN_00411870(...);
uint FUN_00413fe0(...);
uint FUN_00414250(...);
uint FUN_00424380(...);
uint FUN_004c3750(...);
uint FUN_004c6a60(...);
uint FUN_004c9430(...);
uint FUN_004c9520(...);
uint FUN_004ce440(...);
uint FUN_004cf2b0(...);
uint FUN_005650a0(...);
uint FUN_00578390(...);
uint FUN_006f1570(...);
uint FUN_00705e90(...);
uint FUN_00705fa0(...);
uint FUN_008793ec(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090e230(...);
uint FUN_0090f574(...);
uint FUN_0092b9c3(...);
uint FUN_0092bcf7(...);
uint FUN_0092cef6(...);
extern undefined DAT_00000004;
extern undefined DAT_0000000c;
extern undefined DAT_0000000e;
extern undefined DAT_00a82bb0;
extern undefined DAT_00a82bc0;
extern undefined DAT_00a86f88;
extern undefined DAT_00a8e654;
extern undefined DAT_00a8e65c;
extern undefined DAT_00a916bc;
extern undefined DAT_00a91968;
extern undefined DAT_00a91978;
extern undefined DAT_00a91b20;
extern undefined DAT_00a91b24;
extern undefined DAT_00a91b2c;
extern undefined DAT_00a91b30;
extern undefined DAT_00a91b34;
extern undefined DAT_00a91b3c;
extern undefined DAT_00a91b40;
extern undefined DAT_00a91b44;
extern undefined DAT_00a91f34;
extern undefined DAT_00a91fcc;
extern undefined DAT_00a9203c;
extern undefined DAT_00a92054;
extern undefined DAT_00a9205c;
extern undefined DAT_00a920b4;
extern undefined DAT_00a92150;
extern undefined DAT_00a92154;
extern undefined DAT_00a92158;
extern undefined DAT_00a92160;
extern undefined DAT_00a923b8;
extern undefined DAT_00b207e4;
extern undefined DAT_00b21850;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d28;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43d88;
extern undefined DAT_00b43d94;
extern undefined DAT_00b43da0;
extern undefined DAT_00b43da8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_LAB_00a863d4;

/* mac: cSC4ViewInputControlQuery::WriteDetailedDebugInfo (mac 00212c2e, string) */

struct V0 { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19(); virtual int s20(); virtual int s21(); virtual int s22(); virtual int s23(); virtual int s24(); virtual int s25(); virtual int s26(); virtual int s27(); virtual int s28(); virtual int s29(); virtual int s30(); virtual int s31(); virtual int s32(); virtual int s33(); virtual int s34(); virtual int s35(); virtual int s36(); virtual int s37(); virtual int s38(); virtual int s39(); virtual int s40(); virtual int s41(); virtual int s42(); virtual int s43(); virtual int s44(); virtual int s45(); virtual int s46(); virtual int s47(); virtual int s48(); virtual int s49(); virtual int s50(); virtual int s51(); virtual int s52(); virtual int s53(); virtual int s54(); virtual int s55(); virtual int s56(); virtual int s57(); virtual int s58(); virtual int s59(); virtual int s60(); virtual int s61(); virtual int s62(); virtual int s63(); virtual int s64(); virtual int s65(); virtual int s66(); virtual int s67(); virtual int s68(); virtual int s69(); virtual int s70(); virtual int s71(); virtual int s72(); virtual int s73(); virtual int s74(); virtual int s75(); virtual int s76(); virtual int s77(); virtual int s78(); virtual int s79(); virtual int s80(); virtual int s81(); virtual int s82(); virtual int s83(); virtual int s84(); virtual int s85(); virtual int s86(); virtual int s87(); virtual int s88(); virtual int s89(); virtual int s90(); virtual int s91(); virtual int s92(); virtual int s93(); virtual int s94(); virtual int s95(); virtual int s96(); virtual int s97(); virtual int s98(); virtual int s99(); virtual int s100(); virtual int s101(); virtual int s102(); virtual int s103(); virtual int s104(); virtual int s105(); virtual int s106(); virtual int s107(); virtual int s108(); virtual int s109(); virtual int s110(); virtual int s111(); virtual int s112(); virtual int s113(); virtual int s114(); virtual int s115(); virtual int s116(); virtual int s117(); virtual int s118(); virtual int s119(); virtual int s120(); virtual int s121(); virtual int s122(); virtual int s123(); virtual int s124(); virtual int s125(); virtual int s126(); virtual int s127(); };
struct V1 { virtual int s0(int); virtual int s1(int); virtual int s2(int); virtual int s3(int); virtual int s4(int); virtual int s5(int); virtual int s6(int); virtual int s7(int); virtual int s8(int); virtual int s9(int); virtual int s10(int); virtual int s11(int); virtual int s12(int); virtual int s13(int); virtual int s14(int); virtual int s15(int); virtual int s16(int); virtual int s17(int); virtual int s18(int); virtual int s19(int); virtual int s20(int); virtual int s21(int); virtual int s22(int); virtual int s23(int); virtual int s24(int); virtual int s25(int); virtual int s26(int); virtual int s27(int); virtual int s28(int); virtual int s29(int); virtual int s30(int); virtual int s31(int); virtual int s32(int); virtual int s33(int); virtual int s34(int); virtual int s35(int); virtual int s36(int); virtual int s37(int); virtual int s38(int); virtual int s39(int); virtual int s40(int); virtual int s41(int); virtual int s42(int); virtual int s43(int); virtual int s44(int); virtual int s45(int); virtual int s46(int); virtual int s47(int); virtual int s48(int); virtual int s49(int); virtual int s50(int); virtual int s51(int); virtual int s52(int); virtual int s53(int); virtual int s54(int); virtual int s55(int); virtual int s56(int); virtual int s57(int); virtual int s58(int); virtual int s59(int); virtual int s60(int); virtual int s61(int); virtual int s62(int); virtual int s63(int); virtual int s64(int); virtual int s65(int); virtual int s66(int); virtual int s67(int); virtual int s68(int); virtual int s69(int); virtual int s70(int); virtual int s71(int); virtual int s72(int); virtual int s73(int); virtual int s74(int); virtual int s75(int); virtual int s76(int); virtual int s77(int); virtual int s78(int); virtual int s79(int); virtual int s80(int); virtual int s81(int); virtual int s82(int); virtual int s83(int); virtual int s84(int); virtual int s85(int); virtual int s86(int); virtual int s87(int); virtual int s88(int); virtual int s89(int); virtual int s90(int); virtual int s91(int); virtual int s92(int); virtual int s93(int); virtual int s94(int); virtual int s95(int); virtual int s96(int); virtual int s97(int); virtual int s98(int); virtual int s99(int); virtual int s100(int); virtual int s101(int); virtual int s102(int); virtual int s103(int); virtual int s104(int); virtual int s105(int); virtual int s106(int); virtual int s107(int); virtual int s108(int); virtual int s109(int); virtual int s110(int); virtual int s111(int); virtual int s112(int); virtual int s113(int); virtual int s114(int); virtual int s115(int); virtual int s116(int); virtual int s117(int); virtual int s118(int); virtual int s119(int); virtual int s120(int); virtual int s121(int); virtual int s122(int); virtual int s123(int); virtual int s124(int); virtual int s125(int); virtual int s126(int); virtual int s127(int); };
struct V2 { virtual int s0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3(int,int); virtual int s4(int,int); virtual int s5(int,int); virtual int s6(int,int); virtual int s7(int,int); virtual int s8(int,int); virtual int s9(int,int); virtual int s10(int,int); virtual int s11(int,int); virtual int s12(int,int); virtual int s13(int,int); virtual int s14(int,int); virtual int s15(int,int); virtual int s16(int,int); virtual int s17(int,int); virtual int s18(int,int); virtual int s19(int,int); virtual int s20(int,int); virtual int s21(int,int); virtual int s22(int,int); virtual int s23(int,int); virtual int s24(int,int); virtual int s25(int,int); virtual int s26(int,int); virtual int s27(int,int); virtual int s28(int,int); virtual int s29(int,int); virtual int s30(int,int); virtual int s31(int,int); virtual int s32(int,int); virtual int s33(int,int); virtual int s34(int,int); virtual int s35(int,int); virtual int s36(int,int); virtual int s37(int,int); virtual int s38(int,int); virtual int s39(int,int); virtual int s40(int,int); virtual int s41(int,int); virtual int s42(int,int); virtual int s43(int,int); virtual int s44(int,int); virtual int s45(int,int); virtual int s46(int,int); virtual int s47(int,int); virtual int s48(int,int); virtual int s49(int,int); virtual int s50(int,int); virtual int s51(int,int); virtual int s52(int,int); virtual int s53(int,int); virtual int s54(int,int); virtual int s55(int,int); virtual int s56(int,int); virtual int s57(int,int); virtual int s58(int,int); virtual int s59(int,int); virtual int s60(int,int); virtual int s61(int,int); virtual int s62(int,int); virtual int s63(int,int); virtual int s64(int,int); virtual int s65(int,int); virtual int s66(int,int); virtual int s67(int,int); virtual int s68(int,int); virtual int s69(int,int); virtual int s70(int,int); virtual int s71(int,int); virtual int s72(int,int); virtual int s73(int,int); virtual int s74(int,int); virtual int s75(int,int); virtual int s76(int,int); virtual int s77(int,int); virtual int s78(int,int); virtual int s79(int,int); virtual int s80(int,int); virtual int s81(int,int); virtual int s82(int,int); virtual int s83(int,int); virtual int s84(int,int); virtual int s85(int,int); virtual int s86(int,int); virtual int s87(int,int); virtual int s88(int,int); virtual int s89(int,int); virtual int s90(int,int); virtual int s91(int,int); virtual int s92(int,int); virtual int s93(int,int); virtual int s94(int,int); virtual int s95(int,int); virtual int s96(int,int); virtual int s97(int,int); virtual int s98(int,int); virtual int s99(int,int); virtual int s100(int,int); virtual int s101(int,int); virtual int s102(int,int); virtual int s103(int,int); virtual int s104(int,int); virtual int s105(int,int); virtual int s106(int,int); virtual int s107(int,int); virtual int s108(int,int); virtual int s109(int,int); virtual int s110(int,int); virtual int s111(int,int); virtual int s112(int,int); virtual int s113(int,int); virtual int s114(int,int); virtual int s115(int,int); virtual int s116(int,int); virtual int s117(int,int); virtual int s118(int,int); virtual int s119(int,int); virtual int s120(int,int); virtual int s121(int,int); virtual int s122(int,int); virtual int s123(int,int); virtual int s124(int,int); virtual int s125(int,int); virtual int s126(int,int); virtual int s127(int,int); };
struct V3 { virtual int s0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3(int,int,int); virtual int s4(int,int,int); virtual int s5(int,int,int); virtual int s6(int,int,int); virtual int s7(int,int,int); virtual int s8(int,int,int); virtual int s9(int,int,int); virtual int s10(int,int,int); virtual int s11(int,int,int); virtual int s12(int,int,int); virtual int s13(int,int,int); virtual int s14(int,int,int); virtual int s15(int,int,int); virtual int s16(int,int,int); virtual int s17(int,int,int); virtual int s18(int,int,int); virtual int s19(int,int,int); virtual int s20(int,int,int); virtual int s21(int,int,int); virtual int s22(int,int,int); virtual int s23(int,int,int); virtual int s24(int,int,int); virtual int s25(int,int,int); virtual int s26(int,int,int); virtual int s27(int,int,int); virtual int s28(int,int,int); virtual int s29(int,int,int); virtual int s30(int,int,int); virtual int s31(int,int,int); virtual int s32(int,int,int); virtual int s33(int,int,int); virtual int s34(int,int,int); virtual int s35(int,int,int); virtual int s36(int,int,int); virtual int s37(int,int,int); virtual int s38(int,int,int); virtual int s39(int,int,int); virtual int s40(int,int,int); virtual int s41(int,int,int); virtual int s42(int,int,int); virtual int s43(int,int,int); virtual int s44(int,int,int); virtual int s45(int,int,int); virtual int s46(int,int,int); virtual int s47(int,int,int); virtual int s48(int,int,int); virtual int s49(int,int,int); virtual int s50(int,int,int); virtual int s51(int,int,int); virtual int s52(int,int,int); virtual int s53(int,int,int); virtual int s54(int,int,int); virtual int s55(int,int,int); virtual int s56(int,int,int); virtual int s57(int,int,int); virtual int s58(int,int,int); virtual int s59(int,int,int); virtual int s60(int,int,int); virtual int s61(int,int,int); virtual int s62(int,int,int); virtual int s63(int,int,int); virtual int s64(int,int,int); virtual int s65(int,int,int); virtual int s66(int,int,int); virtual int s67(int,int,int); virtual int s68(int,int,int); virtual int s69(int,int,int); virtual int s70(int,int,int); virtual int s71(int,int,int); virtual int s72(int,int,int); virtual int s73(int,int,int); virtual int s74(int,int,int); virtual int s75(int,int,int); virtual int s76(int,int,int); virtual int s77(int,int,int); virtual int s78(int,int,int); virtual int s79(int,int,int); virtual int s80(int,int,int); virtual int s81(int,int,int); virtual int s82(int,int,int); virtual int s83(int,int,int); virtual int s84(int,int,int); virtual int s85(int,int,int); virtual int s86(int,int,int); virtual int s87(int,int,int); virtual int s88(int,int,int); virtual int s89(int,int,int); virtual int s90(int,int,int); virtual int s91(int,int,int); virtual int s92(int,int,int); virtual int s93(int,int,int); virtual int s94(int,int,int); virtual int s95(int,int,int); virtual int s96(int,int,int); virtual int s97(int,int,int); virtual int s98(int,int,int); virtual int s99(int,int,int); virtual int s100(int,int,int); virtual int s101(int,int,int); virtual int s102(int,int,int); virtual int s103(int,int,int); virtual int s104(int,int,int); virtual int s105(int,int,int); virtual int s106(int,int,int); virtual int s107(int,int,int); virtual int s108(int,int,int); virtual int s109(int,int,int); virtual int s110(int,int,int); virtual int s111(int,int,int); virtual int s112(int,int,int); virtual int s113(int,int,int); virtual int s114(int,int,int); virtual int s115(int,int,int); virtual int s116(int,int,int); virtual int s117(int,int,int); virtual int s118(int,int,int); virtual int s119(int,int,int); virtual int s120(int,int,int); virtual int s121(int,int,int); virtual int s122(int,int,int); virtual int s123(int,int,int); virtual int s124(int,int,int); virtual int s125(int,int,int); virtual int s126(int,int,int); virtual int s127(int,int,int); };
struct V4 { virtual int s0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3(int,int,int,int); virtual int s4(int,int,int,int); virtual int s5(int,int,int,int); virtual int s6(int,int,int,int); virtual int s7(int,int,int,int); virtual int s8(int,int,int,int); virtual int s9(int,int,int,int); virtual int s10(int,int,int,int); virtual int s11(int,int,int,int); virtual int s12(int,int,int,int); virtual int s13(int,int,int,int); virtual int s14(int,int,int,int); virtual int s15(int,int,int,int); virtual int s16(int,int,int,int); virtual int s17(int,int,int,int); virtual int s18(int,int,int,int); virtual int s19(int,int,int,int); virtual int s20(int,int,int,int); virtual int s21(int,int,int,int); virtual int s22(int,int,int,int); virtual int s23(int,int,int,int); virtual int s24(int,int,int,int); virtual int s25(int,int,int,int); virtual int s26(int,int,int,int); virtual int s27(int,int,int,int); virtual int s28(int,int,int,int); virtual int s29(int,int,int,int); virtual int s30(int,int,int,int); virtual int s31(int,int,int,int); virtual int s32(int,int,int,int); virtual int s33(int,int,int,int); virtual int s34(int,int,int,int); virtual int s35(int,int,int,int); virtual int s36(int,int,int,int); virtual int s37(int,int,int,int); virtual int s38(int,int,int,int); virtual int s39(int,int,int,int); virtual int s40(int,int,int,int); virtual int s41(int,int,int,int); virtual int s42(int,int,int,int); virtual int s43(int,int,int,int); virtual int s44(int,int,int,int); virtual int s45(int,int,int,int); virtual int s46(int,int,int,int); virtual int s47(int,int,int,int); virtual int s48(int,int,int,int); virtual int s49(int,int,int,int); virtual int s50(int,int,int,int); virtual int s51(int,int,int,int); virtual int s52(int,int,int,int); virtual int s53(int,int,int,int); virtual int s54(int,int,int,int); virtual int s55(int,int,int,int); virtual int s56(int,int,int,int); virtual int s57(int,int,int,int); virtual int s58(int,int,int,int); virtual int s59(int,int,int,int); virtual int s60(int,int,int,int); virtual int s61(int,int,int,int); virtual int s62(int,int,int,int); virtual int s63(int,int,int,int); virtual int s64(int,int,int,int); virtual int s65(int,int,int,int); virtual int s66(int,int,int,int); virtual int s67(int,int,int,int); virtual int s68(int,int,int,int); virtual int s69(int,int,int,int); virtual int s70(int,int,int,int); virtual int s71(int,int,int,int); virtual int s72(int,int,int,int); virtual int s73(int,int,int,int); virtual int s74(int,int,int,int); virtual int s75(int,int,int,int); virtual int s76(int,int,int,int); virtual int s77(int,int,int,int); virtual int s78(int,int,int,int); virtual int s79(int,int,int,int); virtual int s80(int,int,int,int); virtual int s81(int,int,int,int); virtual int s82(int,int,int,int); virtual int s83(int,int,int,int); virtual int s84(int,int,int,int); virtual int s85(int,int,int,int); virtual int s86(int,int,int,int); virtual int s87(int,int,int,int); virtual int s88(int,int,int,int); virtual int s89(int,int,int,int); virtual int s90(int,int,int,int); virtual int s91(int,int,int,int); virtual int s92(int,int,int,int); virtual int s93(int,int,int,int); virtual int s94(int,int,int,int); virtual int s95(int,int,int,int); virtual int s96(int,int,int,int); virtual int s97(int,int,int,int); virtual int s98(int,int,int,int); virtual int s99(int,int,int,int); virtual int s100(int,int,int,int); virtual int s101(int,int,int,int); virtual int s102(int,int,int,int); virtual int s103(int,int,int,int); virtual int s104(int,int,int,int); virtual int s105(int,int,int,int); virtual int s106(int,int,int,int); virtual int s107(int,int,int,int); virtual int s108(int,int,int,int); virtual int s109(int,int,int,int); virtual int s110(int,int,int,int); virtual int s111(int,int,int,int); virtual int s112(int,int,int,int); virtual int s113(int,int,int,int); virtual int s114(int,int,int,int); virtual int s115(int,int,int,int); virtual int s116(int,int,int,int); virtual int s117(int,int,int,int); virtual int s118(int,int,int,int); virtual int s119(int,int,int,int); virtual int s120(int,int,int,int); virtual int s121(int,int,int,int); virtual int s122(int,int,int,int); virtual int s123(int,int,int,int); virtual int s124(int,int,int,int); virtual int s125(int,int,int,int); virtual int s126(int,int,int,int); virtual int s127(int,int,int,int); };
struct V5 { virtual int s0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3(int,int,int,int,int); virtual int s4(int,int,int,int,int); virtual int s5(int,int,int,int,int); virtual int s6(int,int,int,int,int); virtual int s7(int,int,int,int,int); virtual int s8(int,int,int,int,int); virtual int s9(int,int,int,int,int); virtual int s10(int,int,int,int,int); virtual int s11(int,int,int,int,int); virtual int s12(int,int,int,int,int); virtual int s13(int,int,int,int,int); virtual int s14(int,int,int,int,int); virtual int s15(int,int,int,int,int); virtual int s16(int,int,int,int,int); virtual int s17(int,int,int,int,int); virtual int s18(int,int,int,int,int); virtual int s19(int,int,int,int,int); virtual int s20(int,int,int,int,int); virtual int s21(int,int,int,int,int); virtual int s22(int,int,int,int,int); virtual int s23(int,int,int,int,int); virtual int s24(int,int,int,int,int); virtual int s25(int,int,int,int,int); virtual int s26(int,int,int,int,int); virtual int s27(int,int,int,int,int); virtual int s28(int,int,int,int,int); virtual int s29(int,int,int,int,int); virtual int s30(int,int,int,int,int); virtual int s31(int,int,int,int,int); virtual int s32(int,int,int,int,int); virtual int s33(int,int,int,int,int); virtual int s34(int,int,int,int,int); virtual int s35(int,int,int,int,int); virtual int s36(int,int,int,int,int); virtual int s37(int,int,int,int,int); virtual int s38(int,int,int,int,int); virtual int s39(int,int,int,int,int); virtual int s40(int,int,int,int,int); virtual int s41(int,int,int,int,int); virtual int s42(int,int,int,int,int); virtual int s43(int,int,int,int,int); virtual int s44(int,int,int,int,int); virtual int s45(int,int,int,int,int); virtual int s46(int,int,int,int,int); virtual int s47(int,int,int,int,int); virtual int s48(int,int,int,int,int); virtual int s49(int,int,int,int,int); virtual int s50(int,int,int,int,int); virtual int s51(int,int,int,int,int); virtual int s52(int,int,int,int,int); virtual int s53(int,int,int,int,int); virtual int s54(int,int,int,int,int); virtual int s55(int,int,int,int,int); virtual int s56(int,int,int,int,int); virtual int s57(int,int,int,int,int); virtual int s58(int,int,int,int,int); virtual int s59(int,int,int,int,int); virtual int s60(int,int,int,int,int); virtual int s61(int,int,int,int,int); virtual int s62(int,int,int,int,int); virtual int s63(int,int,int,int,int); virtual int s64(int,int,int,int,int); virtual int s65(int,int,int,int,int); virtual int s66(int,int,int,int,int); virtual int s67(int,int,int,int,int); virtual int s68(int,int,int,int,int); virtual int s69(int,int,int,int,int); virtual int s70(int,int,int,int,int); virtual int s71(int,int,int,int,int); virtual int s72(int,int,int,int,int); virtual int s73(int,int,int,int,int); virtual int s74(int,int,int,int,int); virtual int s75(int,int,int,int,int); virtual int s76(int,int,int,int,int); virtual int s77(int,int,int,int,int); virtual int s78(int,int,int,int,int); virtual int s79(int,int,int,int,int); virtual int s80(int,int,int,int,int); virtual int s81(int,int,int,int,int); virtual int s82(int,int,int,int,int); virtual int s83(int,int,int,int,int); virtual int s84(int,int,int,int,int); virtual int s85(int,int,int,int,int); virtual int s86(int,int,int,int,int); virtual int s87(int,int,int,int,int); virtual int s88(int,int,int,int,int); virtual int s89(int,int,int,int,int); virtual int s90(int,int,int,int,int); virtual int s91(int,int,int,int,int); virtual int s92(int,int,int,int,int); virtual int s93(int,int,int,int,int); virtual int s94(int,int,int,int,int); virtual int s95(int,int,int,int,int); virtual int s96(int,int,int,int,int); virtual int s97(int,int,int,int,int); virtual int s98(int,int,int,int,int); virtual int s99(int,int,int,int,int); virtual int s100(int,int,int,int,int); virtual int s101(int,int,int,int,int); virtual int s102(int,int,int,int,int); virtual int s103(int,int,int,int,int); virtual int s104(int,int,int,int,int); virtual int s105(int,int,int,int,int); virtual int s106(int,int,int,int,int); virtual int s107(int,int,int,int,int); virtual int s108(int,int,int,int,int); virtual int s109(int,int,int,int,int); virtual int s110(int,int,int,int,int); virtual int s111(int,int,int,int,int); virtual int s112(int,int,int,int,int); virtual int s113(int,int,int,int,int); virtual int s114(int,int,int,int,int); virtual int s115(int,int,int,int,int); virtual int s116(int,int,int,int,int); virtual int s117(int,int,int,int,int); virtual int s118(int,int,int,int,int); virtual int s119(int,int,int,int,int); virtual int s120(int,int,int,int,int); virtual int s121(int,int,int,int,int); virtual int s122(int,int,int,int,int); virtual int s123(int,int,int,int,int); virtual int s124(int,int,int,int,int); virtual int s125(int,int,int,int,int); virtual int s126(int,int,int,int,int); virtual int s127(int,int,int,int,int); };
#define VC0(o,n) ((V0*)(o))->s##n()
#define VC1(o,n,a0) ((V1*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

int _memmove(...);
//@@block 004D12A0
struct QStr480 {
  void* vt; char* b; char* e; char* cap; int x10;
  void ctor(const char*);              /* 00408480 */
  void ctor3(const char*, const char*, char*); /* 00407fa0 */
  void assign(const QStr480&);         /* 00424380 */
  void dtor();                         /* 00414250 */
  void append(const char*);            /* 00410f00 */
  void set(int);                       /* vtable a80810 slot 13 */
  void appendR(char*, char*, char*);   /* 004081d0 */
  void assignR(char*, char*, char*);   /* 00408a70 */
  void ctorDflt();                     /* 00578390 */
  __forceinline void initN() {
    char* p = (char*)FUN_0090cf54(8);
    b = p; e = p; cap = p + 8; *p = 0;
    vt = &PTR_FUN_00a80810; x10 = 0;
  }
  __forceinline void init0() { b = 0; e = 0; cap = 0; initN(); }
  __forceinline void initS(const char* s, int n) {
    char* p = (char*)FUN_0090cf54(n + 1);
    b = p; cap = p + n + 1;
    p = (char*)_memmove(p, s, n) + n;
    e = p; *p = 0;
    vt = &PTR_FUN_00a80810; x10 = 0;
  }
  __forceinline void freeBuf() { if (b != 0) FUN_0090cf63(b); }
  __forceinline void kill() { vt = &PTR_FUN_00a80810; if (b != 0) FUN_0090cf63(b); }
};
struct QFile480 {
  char d[0x18];
  void ctor(const char*, int, int, int, int); /* 0092cef6 */
  void flush();                               /* 0092bcf7 */
  void dtor();                                /* 0092b9c3 */
};
struct QIt480 { int* p; QIt480(int* q) { p = q; } QIt480(const QIt480& o) { p = o.p; } };
struct QList480 {
  int* h;
  QList480() {}
  __forceinline QList480(const QList480& o);
  void insert(QIt480, int*, int*, char*); /* 006f1570 */
  void destroy();                         /* 005650a0 */
};
__forceinline QList480::QList480(const QList480& o) {
  char a;
  h = 0;
  int* n = (int*)FUN_0090cf54(0xc);
  n[0] = (int)n; n[1] = (int)n; h = n;
  insert(QIt480((int*)n[0]), (int*)o.h[0], o.h, &a);
}
struct QListX480 { int* h; QListX480(const QListX480&); /* 004c9430 */ };
struct QNodes480 { int* h; void destroy(); /* 00413fe0 */ };
struct QZ480 {
  int last(int, int, QList480);  /* 00705e90 */
  int lastX(int, int, QListX480);/* 00705e90 */
  int fail(int, int, int);       /* 00705fa0 */
};
struct QPtr480 { int* p; void release(); /* 00411870 */ };
struct QF480 {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual float f7(int, int);
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
  virtual float f13(int, int);
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual float f18();
};
static __forceinline void q480_pb(int* h, int v) {
  int* n = (int*)FUN_0090cf54(0xc);
  if (n + 2 != 0) n[2] = v;
  int* p = (int*)h[1];
  n[0] = (int)h; n[1] = (int)p; *p = (int)n; h[1] = (int)n;
}
static __forceinline int* q480_listalloc() {
  if (*(int**)&DAT_00b207e4 == 0) {
    QPtr480 sp;
    sp.p = 0;
    int* mgr = (int*)FUN_008793ec();
    if (mgr != 0) VC3(mgr, 5, 0x3ae4bea3, 0x3ae4beab, &sp);
    *(int**)&DAT_00b207e4 = sp.p;
    sp.release();
  }
  int* n = (int*)VC1(*(int**)&DAT_00b207e4, 3, 0xc);
  n[0] = (int)n; n[1] = (int)n;
  return n;
}
#define Q480_D60 "|-----------------------------------------------------------\n"
#define Q480_D40 "|----------------------------------------\n"
#define Q480_SEC(s) FUN_004c3750(&DAT_00a91f34); FUN_004c3750(s)
#define Q480_EQ(s, c) Q480_SEC(s); FUN_004c9520(x, y, c); FUN_004c3750(&DAT_00a91f34)
#define Q480_FAIL(s, c) FUN_004c3750(s); FUN_004ce440(zm->fail(x, y, c)); FUN_004c3750(&DAT_00a91f34)
#pragma code_seg(".text$004D12A0")
void FUN_004d12a0(uint param_1, uint param_2)
{
    QStr480 tract;
    QStr480 t2;
    int n;
    QStr480 t4;
    QFile480 file;
    QStr480 wealth;
    file.ctor("Query.txt", 1, 0, 0, 0);
    int y = param_2;
    int x = param_1;
    *(QFile480**)&DAT_00b21850 = &file;
    int cityA, cityB;
    VC4(*(int**)&DAT_00b43cec, 97, x, y, &cityA, &cityB);
    QZ480* zm = (QZ480*)VC0(*(int**)&DAT_00b43d68, 35);
    QStr480 city;
    city.init0();
    int* svcName = (int*)VC0(*(int**)&DAT_00b43d5c, 7);
    VC2(svcName, 41, &city, 0);
    FUN_004c3750(&DAT_00a916bc);
    FUN_004c3750(Q480_D60);
    FUN_004c3750("| Query info for cell (%d, %d) on %s\n", x, y, city.b);
    FUN_004c3750(Q480_D60);
    int rect[4];
    rect[0] = x;
    rect[1] = y;
    rect[2] = x;
    rect[3] = y;
    int* lot = (int*)VC3(*(int**)&DAT_00b43d08, 6, x, y, 0);
    char c1b;
    int st;
    if (lot != 0)
    {
        int lx, ly;
        char c6b;
        VC2(lot, 21, &lx, &ly);
        VC2(lot, 22, &c1b, &c6b);
        {
            int r2[4];
            VC1(lot, 14, r2);
            rect[0] = r2[0];
            rect[1] = r2[1];
            rect[2] = r2[2];
            rect[3] = r2[3];
        }
        QStr480 state;
        state.init0();
        QStr480 t;
        st = VC0(lot, 33);
        switch (st)
        {
            case 0:
            t.ctor("created");
            state.assign(t);
            t.dtor();
            break;
            case 1:
            t.ctor("empty");
            state.assign(t);
            t.dtor();
            break;
            case 2:
            t.ctor("constructing");
            state.assign(t);
            t.dtor();
            break;
            case 3:
            t.ctor("occupied");
            state.assign(t);
            t.dtor();
            break;
            case 4:
            t.ctor("vacant");
            state.assign(t);
            t.dtor();
            break;
            case 5:
            t.ctor("destructing");
            state.assign(t);
            t.dtor();
            break;
            case 6:
            t.ctor("destroyed");
            state.assign(t);
            t.dtor();
            break;
        }
        if (st == 3 || st == 4)
        {
            switch (VC0(lot, 35))
            {
                case 0:
                state.append((char*)0xa923b8);
                break;
                case 1:
                state.append(" unpowered");
                break;
                case 2:
                state.append(" distressed1");
                break;
                case 3:
                state.append(" distressed2");
                break;
                case 4:
                state.append(" abandoned");
                break;
                case 5:
                state.append(" scorched1");
                break;
                case 6:
                state.append(" scorched2");
                break;
            }
        }
        {
            QStr480 facing;
            facing.initN();
            switch (VC0(lot, 23))
            {
                case 0:
                t.ctor("north");
                facing.assign(t);
                t.freeBuf();
                break;
                case 1:
                t.ctor((char*)0xa8e65c);
                facing.assign(t);
                t.freeBuf();
                break;
                case 2:
                t.ctor("south");
                facing.assign(t);
                t.freeBuf();
                break;
                case 3:
                t.ctor((char*)0xa8e654);
                facing.assign(t);
                t.freeBuf();
                break;
            }
            QStr480 config;
            config.ctor((char*)&DAT_00a86f88);
            int* occ = (int*)VC0(lot, 9);
            if (occ != 0)
            {
                QStr480 occName;
                occName.init0();
                VC1(occ, 4, &occName);
                int id = VC0(occ, 3);
                FUN_0090f574(&config, "%s_%08x", occName.b, id);
                occName.kill();
            }
            FUN_004c3750("| Lot: (%d, %d) %dx%d, %s-facing, state: %s, configuration: %s\n",
                 lx, ly, (uchar)c1b, (uchar)c6b, facing.b, state.b, config.b);
            if (st == 4)
            {
                wealth.ctor("unknown");
                switch (VC0(lot, 41))
                {
                    case 3:
                    t2.ctor((char*)0xa82bb0);
                    wealth.assign(t2);
                    t2.freeBuf();
                    break;
                    case 2:
                    t2.ctor("medium");
                    wealth.assign(t2);
                    t2.freeBuf();
                    break;
                    case 1:
                    t2.ctor((char*)0xa82bc0);
                    wealth.assign(t2);
                    t2.freeBuf();
                    break;
                }
                QStr480 cause;
                cause.ctor("unknown cause");
                switch (VC0(lot, 45))
                {
                    case 1:
                    t.ctor("low desirability");
                    cause.assign(t);
                    t.dtor();
                    break;
                    case 2:
                    t.ctor("lack of power");
                    cause.assign(t);
                    t.dtor();
                    break;
                    case 3:
                    t.ctor("lack of water");
                    cause.assign(t);
                    t.dtor();
                    break;
                    case 4:
                    t.ctor("terrible commute");
                    cause.assign(t);
                    t.dtor();
                    break;
                    case 5:
                    t.ctor("kicked out");
                    cause.assign(t);
                    t.dtor();
                    break;
                    case 6:
                    t.ctor("negative demand");
                    cause.assign(t);
                    t.dtor();
                    break;
                }
                FUN_004c3750("| Former occupants were %s wealth and vacated due to %s\n", wealth.b, cause.b);
                cause.freeBuf();
                wealth.freeBuf();
            }
            else
            {
                if (st == 2)
                {
                    int* occ2 = 0;
                    VC4(*(int**)&DAT_00b43d0c, 33, &occ2, x, y, 0x96e763c);
                    if (occ2 != 0)
                    {
                        int* out = 0;
                        if ((char)VC2(occ2, 0, 0x496e7636, &out))
                        {
                            int* co = out;
                            QStr480 cs;
                            cs.ctor("error");
                            switch (co[0x140 / 4])
                            {
                                case 0:
                                t.ctor("Build Base");
                                cs.assign(t);
                                t.dtor();
                                break;
                                case 1:
                                t.ctor("Build Scaffold");
                                cs.assign(t);
                                t.dtor();
                                break;
                                case 2:
                                t.ctor("Construct Building");
                                cs.assign(t);
                                t.dtor();
                                break;
                                case 3:
                                t.ctor("Remove Scaffold");
                                cs.assign(t);
                                t.dtor();
                                break;
                                case 4:
                                t.ctor("Shutdown");
                                cs.assign(t);
                                t.dtor();
                                break;
                            }
                            FUN_004c3750("| Construction occupant state: %s\n", cs.b);
                            cs.freeBuf();
                        }
                        VC0(occ2, 2);
                        if (out != 0)
                        {
                            VC0(out, 2);
                        }
                    }
                    else
                    {
                        FUN_004c3750("| Construction occupant not found\n");
                    }
                }
            }
            int* svc = *(int**)&DAT_00b43da8;
            int id = VC0(lot, 3);
            int r1 = VC2(svc, 20, id, 0);
            int r2b = VC2(svc, 20, id, 1);
            {
                int r3 = VC2(svc, 20, id, 2);
                float fv[4];
                VC1(lot, 64, fv);
                int* jobs = (int*)VC0(lot, 59);
                if (jobs != 0)
                {
                    VC2(jobs, 21, &r2b, &r3);
                    FUN_004c3750("| Jobs $%.1f $$%.1f $$$%.1f -> (%d, %d)\n", (double)fv[1], (double)fv[2], (double)fv[3], r2b, r3);
                }
                else
                {
                    FUN_004c3750((char*)0xa92168, (double)fv[1], (double)fv[2], (double)fv[3], r1, r2b, r3);
                }
            }
            config.kill();
            facing.freeBuf();
        }
        state.kill();
    }
    QNodes480 list1;
    list1.h = 0;
    list1.h = q480_listalloc();
    VC5(*(int**)&DAT_00b43d0c, 41, &list1, &rect[0], &rect[2], 0x278128a0, 1);
    int* node = (int*)list1.h[0];
    if (node != list1.h)
    {
        int* o = (int*)node[2];
        if (o != 0)
        {
            int* q = 0;
            if ((char)VC2(o, 0, 0x87dda3a9, &q))
            {
                QStr480 name;
                name.init0();
                name.set(VC0(q, 13));
                char* info = (char*)VC0(q, 11);
                if (*(short*)(info + 8) != 0)
                {
                    QStr480 t3;
                    t3.ctorDflt();
                    QStr480 t3_s1;
                    FUN_0090f574(&t3_s1, (char*)0xa92160, *(ushort*)(info + 8));
                    name.appendR(t3_s1.b, t3_s1.e, &c1b);
                    t3_s1.kill();
                }
                switch (*(int*)(info + 4))
                {
                    case 3:
                    name.append((char*)0xa92158);
                    break;
                    case 2:
                    name.append((char*)0xa92154);
                    break;
                    case 1:
                    name.append((char*)0xa92150);
                    break;
                }
                FUN_004c3750("| Building: %s\n", name.b);
                VC0(q, 2);
                name.kill();
            }
            {
                tract.initN();
                QStr480 tract_s1;
                FUN_004cf2b0(x, y, &tract_s1);
                if (tract_s1.b != tract_s1.e)
                {
                    FUN_004c3750("| Occupancy--building (tract_s1): %s", tract_s1.b);
                }
                tract_s1.freeBuf();
            }
        }
    }
    VC1(*(int**)&DAT_00b43d0c, 48, &list1);
    int zone = VC2(*(int**)&DAT_00b43d14, 12, x, y);
    QStr480 z;
    z.b = 0;
    z.e = 0;
    z.cap = 0;
    z.ctor3((char*)0xa91b4c, (char*)0xa91b53, &c1b);
    z.vt = &PTR_FUN_00a80810;
    z.x10 = 0;
    {
        switch (zone)
        {
            case 0:
            t4.ctor((char*)0xa91b44);
            z.assign(t4);
            t4.dtor();
            break;
            case 1:
            t4.ctor((char*)0xa91b40);
            z.assign(t4);
            t4.dtor();
            break;
            case 2:
            t4.ctor((char*)0xa91b3c);
            z.assign(t4);
            t4.dtor();
            break;
            case 3:
            t4.ctor((char*)0xa91b34);
            z.assign(t4);
            t4.dtor();
            break;
            case 4:
            t4.ctor((char*)0xa91b30);
            z.assign(t4);
            t4.dtor();
            break;
            case 5:
            t4.ctor((char*)0xa91b2c);
            z.assign(t4);
            t4.dtor();
            break;
            case 6:
            t4.ctor((char*)0xa91b24);
            z.assign(t4);
            t4.dtor();
            break;
            case 7:
            t4.ctor((char*)0xa91978);
            z.assign(t4);
            t4.dtor();
            break;
            case 8:
            t4.ctor((char*)0xa91b20);
            z.assign(t4);
            t4.dtor();
            break;
            case 9:
            t4.ctor((char*)0xa91968);
            z.assign(t4);
            t4.dtor();
            break;
            case 10:
            t4.ctor((char*)0xa8df18);
            z.assign(t4);
            t4.dtor();
            break;
            case 11:
            t4.ctor((char*)0xa8df10);
            z.assign(t4);
            t4.dtor();
            break;
            case 12:
            t4.ctor((char*)0xa8df08);
            z.assign(t4);
            t4.dtor();
            break;
            case 13:
            t4.ctor((char*)0xa8defc);
            z.assign(t4);
            t4.dtor();
            break;
            case 14:
            t4.ctor((char*)0xa8ef84);
            z.assign(t4);
            t4.dtor();
            break;
            case 15:
            t4.ctor((char*)0xa91b10);
            z.assign(t4);
            t4.dtor();
            break;
        }
    }
    FUN_004c3750("| Zoned: %s\n", z.b);
    FUN_004c3750((char*)0xa920f8, (double)(*(QF480**)&DAT_00b43cf4)->f13(cityA, cityB));
    int* ls = *(int**)&DAT_00b43d88;
    int* ls2 = (int*)VC0(ls, 7);
    int v1c = (uchar)VC2(ls2, 7, x, y);
    int v14 = (uchar)VC2(ls, 6, x, y);
    int v20 = VC2(ls, 5, x, y);
    QStr480 d;
    d.initN();
    {
        QStr480 t5;
        switch (v20)
        {
            case 3:
            t5.ctor((char*)0xa91b60);
            d.assignR(t5.b, t5.e, &c1b);
            t5.freeBuf();
            break;
            case 2:
            t5.ctor((char*)0xa91b58);
            d.assignR(t5.b, t5.e, &c1b);
            t5.freeBuf();
            break;
            case 1:
            t5.ctor((char*)0xa91b54);
            d.assignR(t5.b, t5.e, &c1b);
            t5.freeBuf();
            break;
        }
    }
    FUN_004c3750((char*)0xa920c8, v1c, v14, d.b);
    float lv;
    if (lot != 0)
    {
        lv = ((QF480*)lot)->f18();
    }
    else
    {
        lv = ((QF480*)VC0(ls, 9))->f7(x, y);
    }
    FUN_004c3750((char*)0xa920b8, (double)lv);
    const char* yn = (const char*)&PTR_LAB_00a863d4;
    if (!(char)VC2(*(int**)&DAT_00b43da0, 19, x, y))
    {
        yn = (const char*)0xa920b4;
    }
    FUN_004c3750((char*)0xa920a4, yn);
    yn = (const char*)&PTR_LAB_00a863d4;
    if (!(char)VC2(*(int**)&DAT_00b43d94, 11, x, y))
    {
        yn = (const char*)0xa920b4;
    }
    FUN_004c3750("| Watered: %s\n", yn);
    if (zone == 14)
    {
        uint used = 0;
        uint cap = 0;
        VC2(*(int**)&DAT_00b43d28, 10, &used, &cap);
        FUN_004c3750("| Landfill use: %d / %d = %.0f%%\n", used, cap, (double)used / (double)cap);
    }
    int cellr[4];
    cellr[2] = x;
    cellr[3] = y;
    cellr[0] = x;
    cellr[1] = y;
    QNodes480 list2;
    list2.h = 0;
    list2.h = q480_listalloc();
    VC5(*(int**)&DAT_00b43d0c, 41, &list2, &cellr[2], &cellr[0], 0xc772bf98, -1);
    int* cur = (int*)list2.h[0];
    if (cur != list2.h)
    {
        do
        {
            int* ob = (int*)cur[2];
            int* nq = 0;
            FUN_004c3750((char*)0xa92064);
            if ((char)VC2(ob, 0, 0xa821ef94, &nq))
            {
                QStr480 names[13];
                names[0].initS((char*)0xa9205c, 4);
                names[1].initS((char*)0xa92054, 4);
                names[2].initS("Highway", 7);
                names[3].initS("Street", 6);
                names[4].initS((char*)0xa9203c, 4);
                names[5].initS("Power Line", 10);
                names[6].initS("Avenue", 6);
                names[7].ctor((char*)0xa92020);
                names[8].ctor((char*)0xa92014);
                names[9].ctor((char*)0xa92008);
                names[12].ctor((char*)0xa91fdc);
                names[10].ctor((char*)0xa91ff8);
                names[11].ctor((char*)0xa91fec);
                {
                    int net[13];
                    net[0] = 2;
                    net[1] = 1;
                    net[2] = 3;
                    net[3] = 0;
                    net[4] = 5;
                    net[5] = 0;
                    net[6] = 8;
                    net[7] = 6;
                    net[8] = 7;
                    net[9] = 0xb;
                    net[10] = 0;
                    net[11] = 0xa;
                    net[12] = 0xc;
                    int i = 0;
                    {
                        char** pn = &names[0].b;
                        do
                        {
                            if (net[i] != 0 && (char)VC1(nq, 22, i))
                            {
                                FUN_004c3750((char*)0xa91fd8, *pn);
                                if ((char)VC2(nq, 47, 0, i))
                                {
                                    FUN_004c3750((char*)0xa91fd4);
                                    FUN_004c6a60(net[i], x - 1, y);
                                }
                                if ((char)VC2(nq, 47, 1, i))
                                {
                                    FUN_004c3750((char*)0xa91fd0);
                                    FUN_004c6a60(net[i], x, y - 1);
                                }
                                if ((char)VC2(nq, 47, 2, i))
                                {
                                    FUN_004c3750(&DAT_00a91fcc);
                                    FUN_004c6a60(net[i], x + 1, y);
                                }
                                if ((char)VC2(nq, 47, 3, i))
                                {
                                    FUN_004c3750((char*)0xa91fc8);
                                    int a_50 = y + 1;
                                    FUN_004c6a60(net[i], x, a_50);
                                }
                            }
                            i++;
                            pn += 5;
                        }
                        while (i < 0xd);
                    }
                }
                FUN_004c3750(&DAT_00a916bc);
                VC0(nq, 2);
                QStr480* pe = names + 13;
                n = 13;
                do
                {
                    pe--;
                    pe->kill();
                }
                while (--n != 0);
            }
            cur = (int*)cur[0];
        }
        while (cur != list2.h);
    }
    VC1(*(int**)&DAT_00b43d0c, 48, &list2);
    int* tsvc = *(int**)&DAT_00b43da8;
    int* tB = (int*)VC0(tsvc, 9);
    FUN_004c3750("| Traffic Volume: %d   Traffic Congestion: %d\n", (uchar)VC2(tB, 7, x, y), (uchar)VC2(((int*)VC0(tsvc, 10)), 7, x, y));
    int ti = 0;
    do
    {
        char* m = (char*)VC4(tsvc, 12, x, y, ti, 0);
        FUN_004c3750("| Edge Density Matrix for travel type %d (total = %d):\n", ti, *(ushort*)(m + 0x20));
        int tot = *(ushort*)(m + 0x20);
        if ((float)tot > 0.0f)
        {
            char* m2 = (char*)VC4(tsvc, 12, x, y, ti, 1);
            ushort* p = (ushort*)(m + 2);
            param_1 = (uint)(m - m2);
            ushort* qq = (ushort*)(m2 + 4);
            int n4 = 4;
            do
            {
                p += 4;
                FUN_004c3750((char*)0xa91f38, p[-1], p[0], *(ushort*)((char*)qq + param_1), p[2], qq[-2], qq[-1], qq[0], qq[1]);
                qq += 4;
            }
            while (--n4 != 0);
        }
        ++ti;
    }
    while (ti <= 9);
    FUN_004c3750(Q480_D60);
    switch (zone)
    {
        case 1:
        case 2:
        case 3:
        {
            Q480_EQ("| Desirability equation for R$\n", 0x1010);
            FUN_004c3750(Q480_D40);
            Q480_EQ("| Desirability equation for R$$\n", 0x1020);
            FUN_004c3750(Q480_D40);
            Q480_EQ("| Desirability equation for R$$$\n", 0x1030);
            FUN_004c3750(Q480_D60);
            Q480_SEC("| Last successful R build\n");
            QList480 l;
            int* h = (int*)FUN_0090cf54(0xc);
            h[0] = (int)h;
            h[1] = (int)h;
            l.h = h;
            q480_pb(h, 0x1010);
            q480_pb(h, 0x1020);
            q480_pb(h, 0x1030);
            FUN_004ce440(zm->last(x, y, l));
            FUN_004c3750(&DAT_00a91f34);
            FUN_004c3750(Q480_D60);
            FUN_004c3750(&DAT_00a91f34);
            Q480_FAIL("| Last failed R$ build\n", 0x1010);
            FUN_004c3750(Q480_D40);
            FUN_004c3750(&DAT_00a91f34);
            Q480_FAIL("| Last failed R$$ build\n", 0x1020);
            FUN_004c3750(Q480_D40);
            FUN_004c3750(&DAT_00a91f34);
            Q480_FAIL("| Last failed R$$$ build\n", 0x1030);
            FUN_004c3750(Q480_D60);
            l.destroy();
            break;
        }
        case 4:
        case 5:
        case 6:
        {
            Q480_EQ("| Desirability equation for Cs$\n", 0x3110);
            FUN_004c3750(Q480_D40);
            Q480_EQ("| Desirability equation for Cs$$\n", 0x3120);
            FUN_004c3750(Q480_D40);
            Q480_EQ("| Desirability equation for Cs$$$\n", 0x3130);
            FUN_004c3750(Q480_D40);
            Q480_EQ("| Desirability equation for Co$$\n", 0x3320);
            FUN_004c3750(Q480_D40);
            Q480_EQ("| Desirability equation for Co$$$\n", 0x3330);
            FUN_004c3750(Q480_D60);
            Q480_SEC("| Last successful C build\n");
            QList480 l;
            int* h = (int*)FUN_0090cf54(0xc);
            h[0] = (int)h;
            h[1] = (int)h;
            l.h = h;
            q480_pb(h, 0x3110);
            q480_pb(h, 0x3120);
            q480_pb(h, 0x3130);
            q480_pb(h, 0x3320);
            q480_pb(h, 0x3330);
            FUN_004ce440(zm->last(x, y, l));
            FUN_004c3750(&DAT_00a91f34);
            FUN_004c3750(Q480_D60);
            FUN_004c3750(&DAT_00a91f34);
            Q480_FAIL("| Last failed Cs$ build\n", 0x3110);
            FUN_004c3750(Q480_D40);
            FUN_004c3750(&DAT_00a91f34);
            Q480_FAIL("| Last failed Cs$$ build\n", 0x3120);
            FUN_004c3750(Q480_D40);
            FUN_004c3750(&DAT_00a91f34);
            Q480_FAIL("| Last failed Cs$$$ build\n", 0x3130);
            FUN_004c3750(Q480_D40);
            FUN_004c3750(&DAT_00a91f34);
            Q480_FAIL("| Last failed Co$$ build\n", 0x3320);
            FUN_004c3750(Q480_D40);
            FUN_004c3750(&DAT_00a91f34);
            Q480_FAIL("| Last failed Co$$$ build\n", 0x3330);
            FUN_004c3750(Q480_D60);
            l.destroy();
            break;
        }
        case 7:
        case 8:
        case 9:
        {
            Q480_EQ("| Desirability equation for I resource\n", 0x4100);
            FUN_004c3750(Q480_D40);
            Q480_EQ("| Desirability equation for I dirty\n", 0x4200);
            FUN_004c3750(Q480_D40);
            Q480_EQ("| Desirability equation for I manufacturing\n", 0x4300);
            FUN_004c3750(Q480_D40);
            Q480_EQ("| Desirability equation for I high tech\n", 0x4400);
            FUN_004c3750(Q480_D60);
            Q480_SEC("| Last successful I build\n");
            QList480 l;
            int* h = (int*)FUN_0090cf54(0xc);
            h[0] = (int)h;
            h[1] = (int)h;
            l.h = h;
            q480_pb(h, 0x4100);
            q480_pb(h, 0x4200);
            q480_pb(h, 0x4300);
            q480_pb(h, 0x4400);
            FUN_004ce440(zm->lastX(x, y, *(QListX480*)&l));
            FUN_004c3750(&DAT_00a91f34);
            FUN_004c3750(Q480_D60);
            FUN_004c3750(&DAT_00a91f34);
            Q480_FAIL("| Last failed Ir build\n", 0x4100);
            FUN_004c3750(Q480_D40);
            FUN_004c3750(&DAT_00a91f34);
            Q480_FAIL("| Last failed Id build\n", 0x4200);
            FUN_004c3750(Q480_D40);
            FUN_004c3750(&DAT_00a91f34);
            Q480_FAIL("| Last failed Im build\n", 0x4300);
            FUN_004c3750(Q480_D40);
            FUN_004c3750(&DAT_00a91f34);
            Q480_FAIL("| Last failed Iht build\n", 0x4400);
            FUN_004c3750(Q480_D60);
            l.destroy();
            break;
        }
    }
    file.flush();
    *(int*)&DAT_00b21850 = 0;
    list2.destroy();
    d.freeBuf();
    z.freeBuf();
    list1.destroy();
    city.kill();
    file.dtor();
}
#pragma code_seg()
