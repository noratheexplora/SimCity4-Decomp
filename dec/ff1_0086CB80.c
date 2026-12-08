typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3();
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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0086be90(int param_1);
void  FUN_0086c220(int *param_1, int param_2);
int  FUN_0086c3c0(uint param_1, uint param_2, uint *param_3, int param_4, int param_5);
void  FUN_0086c980(int param_1);
uint  FUN_0086c9e0(int param_1);
undefined1 *  FUN_0086ca60(int param_1, int param_2);
undefined4  FUN_0086cb80(undefined4 *param_1, undefined4 *param_2);
void  FUN_0086ceb0(byte *param_1);
void  FUN_0086cf30(byte *param_1, int param_2);
undefined4  FUN_0086cff0(byte *param_1, ushort *param_2);
void  FUN_0086d2b0(int param_1, int param_2);
void  FUN_0086d3b0(int param_1, int param_2);
undefined4  FUN_0086d480(int param_1);
undefined4  FUN_0086d4b0(int param_1, int param_2);
void  FUN_0086d7a0(int param_1);
void  FUN_0086d7d0(int param_1);
undefined8  FUN_0086d8d0(uint param_1, uint param_2);
void  FUN_0086d970(int param_1);
undefined4  FUN_0086da80(int param_1, int param_2, undefined4 param_3);
undefined4  FUN_0086dc50(undefined4 *param_1, undefined2 *param_2);
undefined4  FUN_0086e280(uint param_1, undefined4 *param_2);
undefined4  FUN_0086e3c0(int param_1);
undefined2 *  FUN_0086e5d0(int param_1, int param_2, int param_3);
void  FUN_0086e630();
void  FUN_0086e800(undefined4 *param_1, undefined4 *param_2);
void  FUN_0086e8e0(undefined4 *param_1, undefined4 *param_2);
void  FUN_0086ea00(undefined4 *param_1, undefined4 *param_2);
void  FUN_0086ebc0(int param_1);
void  FUN_0086efb0(undefined4 param_1, undefined4 *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0086f140(undefined4 param_1, int param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0086f2f0();
undefined4  FUN_0086f3a0(undefined4 *param_1);
void  FUN_0086f410(int param_1);
void  FUN_0086f870(undefined4 *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0086f890();
uint FUN_00867cd0();
uint FUN_008688b0();
uint FUN_00868a60();
uint FUN_00868b80();
uint FUN_008695d0();
uint FUN_0086bc60();
uint FUN_0086bf90();
uint FUN_0086c390();
uint FUN_0086c860();
uint FUN_0086cd90();
uint FUN_0086d140();
uint FUN_0086d190();
uint FUN_0086d1e0();
uint FUN_0086d940();
uint FUN_0086e210();
uint FUN_0086e240();
uint FUN_0086e6f0();
uint FUN_0086e730();
uint FUN_0086e740();
uint FUN_0086e840();
uint FUN_0086e8b0();
uint FUN_0086e8c0();
uint FUN_0086e950();
uint FUN_0086ead0();
uint FUN_0086eaf0();
uint FUN_0086f0e0();
uint FUN_0086f350();
uint FUN_0086f3d0();
uint FUN_0086f480();
uint FUN_0086f620();
uint FUN_0086f7f0();
uint FUN_008703b0();
uint FUN_00870430();
uint FUN_00870470();
uint FUN_00870530();
uint FUN_00870730();
uint FUN_00870770();
uint FUN_00870ca0();
uint FUN_00870f90();
uint FUN_00871290();
uint FUN_008720b0();
uint FUN_008720d0();
uint FUN_00872110();
uint FUN_008723a0();
uint FUN_00872500();
uint FUN_008725d0();
uint FUN_008727a0();
uint FUN_008727d0();
uint FUN_008728a0();
uint FUN_008728d0();
uint FUN_00872a00();
uint FUN_00872a30();
uint FUN_00872af0();
uint FUN_00872b20();
uint FUN_00872bd0();
uint FUN_00872c00();
uint FUN_00872ca0();
uint FUN_00872ee0();
extern undefined DAT_00aed030;
extern undefined DAT_00aed040;
extern undefined DAT_00b10c70;
extern undefined DAT_00b10c78;
extern undefined DAT_00b11288;
extern undefined DAT_00b50900;
extern undefined DAT_00b50938;
extern undefined DAT_00b5094c;
extern undefined DAT_00b50958;
extern undefined DAT_00b50a78;
extern undefined DAT_00b50a84;
extern undefined DAT_00b50ae4;
extern undefined DAT_00b50ae8;
extern undefined DAT_00b52884;
extern undefined DAT_00b5288c;
extern undefined DAT_00b52894;
extern undefined DAT_00b529d0;
extern undefined DAT_00b52a78;
extern undefined DAT_00b52a84;
extern undefined DAT_00b52a86;
extern undefined DAT_00b52a8c;
extern undefined DAT_00b52a90;
extern undefined DAT_00b52a92;
extern undefined DAT_00b52a94;
extern undefined DAT_00b52a98;
extern undefined DAT_00b52a9c;
extern undefined DAT_00b52a9e;
extern undefined DAT_00b52aa0;
extern undefined DAT_00b52d9c;
extern undefined DAT_00b52e20;
extern undefined DAT_00b52e2c;
extern undefined DAT_00b52e34;
extern undefined DAT_00b52e4c;
extern undefined DAT_00b52e64;
extern undefined DAT_00b52e74;
extern undefined DAT_00b52e88;
extern undefined DAT_00b52ff4;
extern undefined DAT_00b52ff8;
extern undefined DAT_00b53000;
extern undefined DAT_00b53004;
extern undefined DAT_00b53008;
extern undefined DAT_00b5300c;
extern undefined DAT_00b53010;
extern undefined DAT_00b53014;
extern undefined DAT_00b53018;
extern undefined DAT_00b5301c;
extern undefined DAT_00b53020;
extern undefined DAT_00b53c20;
extern undefined _DAT_00b52890;
extern undefined _DAT_00b528bc;
extern undefined _DAT_00b528c4;
extern undefined _DAT_00b52940;
extern undefined _DAT_00b52948;
extern undefined _DAT_00b529e4;

/* mac: _MIX_stop (mac 00595568, calls) */
#pragma code_seg(".text$0086BE90")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0086be90(int param_1)
{
  code *pcVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  
  iVar4 = 0;
  pfVar5 = (float *)(param_1 * 0x50 + DAT_00b52a78);
  _DAT_00b529e4 = pfVar5[9] * pfVar5[0xb] + _DAT_00b529e4;
  pfVar3 = pfVar5;
  if ((*(uchar*)((char*)&DAT_00b52884+1)) != 0) {
    do {
      iVar4 = iVar4 + 1;
      (&DAT_00b529d0)[iVar4] = pfVar3[1] * pfVar5[0xb] + (float)(&DAT_00b529d0)[iVar4];
      pfVar3 = pfVar3 + 1;
    } while (iVar4 < (int)(uint)(*(uchar*)((char*)&DAT_00b52884+1)));
  }
  do {
    pcVar1 = *(code **)((int)pfVar5[0xc] + 4);
    if (pcVar1 != (code*)0x0) {
      (*pcVar1)(pfVar5[0xc]);
    }
    fVar2 = *(float *)((int)pfVar5[0xc] + 8);
    FUN_00868b80(pfVar5[0xc]);
    pfVar5[0xc] = fVar2;
  } while (fVar2 != 0.0);
  *(undefined1 *)pfVar5 = 0;
  return;
}



/* mac: _MIX_audio (mac 005959c0, fp) */
#pragma code_seg(".text$0086C220")
void  FUN_0086c220(int *param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_18;
  int local_14;
  int local_10 [4];
  
  iVar1 = DAT_00b529d0;
  uVar2 = (uint)(*(uchar*)((char*)&DAT_00b52884+1));
  if (uVar2 != 0) {
    piVar5 = local_10;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *piVar5 = *param_1;
      param_1 = param_1 + 1;
      piVar5 = piVar5 + 1;
    }
  }
  if ((*(uchar*)((char*)&DAT_00b52884+2)) == '\0') {
    for (; 0 < param_2; param_2 = param_2 + -0x100) {
      iVar1 = 0x100;
      if (param_2 < 0x101) {
        iVar1 = param_2;
      }
      FUN_0086bf90(local_10,iVar1);
      iVar1 = 0;
      if ((*(uchar*)((char*)&DAT_00b52884+1)) != 0) {
        do {
          local_10[iVar1] = local_10[iVar1] + (DAT_00b5288c & 0xffff);
          iVar1 = iVar1 + 1;
        } while (iVar1 < (int)(uint)(*(uchar*)((char*)&DAT_00b52884+1)));
      }
    }
  }
  else {
    local_18 = DAT_00b529d0;
    iVar3 = local_10[0];
    if (0 < param_2) {
      do {
        iVar4 = 0x100;
        if (param_2 < 0x101) {
          iVar4 = param_2;
        }
        local_14 = DAT_00b529d0 + iVar4 * 2;
        FUN_0086bf90(&local_18,iVar4);
        FUN_00870430(iVar4,iVar1,iVar3);
        param_2 = param_2 + -0x100;
        iVar3 = iVar3 + (iVar4 << ((*(uchar*)((char*)&DAT_00b52884+1)) & 0x1f));
      } while (0 < param_2);
      return;
    }
  }
  return;
}



/* mac: SNDVOICEI_alloc (mac 00589f56, fp) */
#pragma code_seg(".text$0086C3C0")
int  FUN_0086c3c0(uint param_1, uint param_2, uint *param_3, int param_4, int param_5)
{
  short *psVar1;
  short sVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint *puVar13;
  byte *pbVar14;
  uint local_c;
  uint local_8;
  
  local_c = 0;
  if (0 < (int)param_1) {
    puVar12 = (undefined4 *)&DAT_00b52a84;
    for (uVar6 = param_1 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar12 = 0xffffffff;
      puVar12 = puVar12 + 1;
    }
    for (uVar6 = (uint)((param_1 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined2 *)puVar12 = 0xffff;
      puVar12 = (undefined4 *)((int)puVar12 + 2);
    }
  }
  DAT_00b52a8c = DAT_00b52a8c + 0x100;
  if ((int)DAT_00b52a8c < 0) {
    DAT_00b52a8c = 0;
  }
  uVar6 = local_c;
  if (0 < (int)param_1) {
    local_8 = param_1;
    do {
      iVar7 = -1;
      uVar6 = 0xffffffff;
      if (param_4 < param_5) {
        puVar13 = (uint *)(param_4 * 0x80 + 0x28 + DAT_00b50ae4);
        iVar10 = param_4;
        do {
          if (((*(char *)((int)puVar13 + 0x35) == '\0') &&
              (iVar4 = FUN_0086c390(iVar10,local_c), iVar4 == 0)) && (*puVar13 < uVar6)) {
            uVar6 = *puVar13;
            iVar7 = iVar10;
          }
          iVar10 = iVar10 + 1;
          puVar13 = puVar13 + 0x20;
        } while (iVar10 < param_5);
        if (-1 < iVar7) {
          (&DAT_00b52a84)[local_c] = (short)iVar7;
          local_c = local_c + 1;
        }
      }
      local_8 = local_8 - 1;
      uVar6 = local_c;
    } while (local_8 != 0);
  }
  for (; (int)uVar6 < (int)param_1; uVar6 = uVar6 + 1) {
    if (DAT_00b5094c == '\0') {
      local_8 = param_2 - 1;
    }
    else {
      local_8 = param_2;
    }
    iVar7 = -1;
    uVar8 = 0xffffffff;
    if (param_4 < param_5) {
      pbVar14 = (byte *)(param_4 * 0x80 + 0x26 + DAT_00b50ae4);
      iVar10 = param_4;
      do {
        iVar4 = FUN_0086c390(iVar10,local_c);
        if ((iVar4 == 0) && (*pbVar14 < 0x65)) {
          uVar5 = (uint)*pbVar14;
          if ((int)uVar5 < (int)local_8) {
            uVar9 = *(uint *)(pbVar14 + 2);
            local_8 = uVar5;
          }
          else if ((uVar5 != local_8) || (uVar9 = *(uint *)(pbVar14 + 2), uVar8 <= uVar9))
          goto LAB_0086c505;
          iVar7 = iVar10;
          uVar8 = uVar9;
        }
LAB_0086c505:
        iVar10 = iVar10 + 1;
        pbVar14 = pbVar14 + 0x80;
      } while (iVar10 < param_5);
      if (-1 < iVar7) {
        (&DAT_00b52a84)[local_c] = (short)iVar7;
        local_c = local_c + 1;
        if ((int)param_1 <= (int)local_c) break;
      }
    }
  }
  if (local_c != param_1) {
    return -9;
  }
  do {
    iVar7 = 0;
    bVar3 = true;
    if ((int)(param_1 - 1) < 1) break;
    do {
      sVar2 = (&DAT_00b52a84)[iVar7];
      if ((short)(&DAT_00b52a86)[iVar7] < sVar2) {
        (&DAT_00b52a84)[iVar7] = (&DAT_00b52a86)[iVar7];
        (&DAT_00b52a86)[iVar7] = sVar2;
        bVar3 = false;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(param_1 - 1));
  } while (!bVar3);
  *param_3 = (int)DAT_00b52a84 | DAT_00b52a8c;
  iVar10 = 0;
  iVar7 = (int)DAT_00b52a84;
  if (0 < (int)local_c) {
    do {
      piVar11 = (int *)((&DAT_00b52a84)[iVar10] * 0x80 + DAT_00b50ae4);
      iVar4 = *piVar11;
      if (*(char *)((int)piVar11 + 0x5d) != '\0') {
        if (iVar4 < 0) {
          iVar4 = *(int *)((short)piVar11[9] * 0x80 + DAT_00b50ae4);
        }
        FUN_00867cd0(iVar4);
      }
      *(undefined1 *)((int)piVar11 + 0x5d) = 1;
      iVar10 = iVar10 + 1;
      piVar11[10] = DAT_00b50a84;
      *(undefined1 *)((int)piVar11 + 0x26) = (undefined1)param_2;
    } while (iVar10 < (int)local_c);
  }
  *(uint *)(DAT_00b52a84 * 0x80 + DAT_00b50ae4) = *param_3;
  *(short *)(DAT_00b52a84 * 0x80 + 4 + DAT_00b50ae4) = DAT_00b52a84;
  *(undefined2 *)(DAT_00b52a84 * 0x80 + 0x24 + DAT_00b50ae4) = 0xffff;
  iVar10 = 1;
  if (1 < (int)local_c) {
    do {
      *(short *)(DAT_00b50ae4 + 4 + (DAT_00b52a84 * 0x40 + iVar10) * 2) = (&DAT_00b52a84)[iVar10];
      *(undefined4 *)((&DAT_00b52a84)[iVar10] * 0x80 + DAT_00b50ae4) = 0xffffffff;
      psVar1 = &DAT_00b52a84 + iVar10;
      iVar10 = iVar10 + 1;
      *(short *)(*psVar1 * 0x80 + 0x24 + DAT_00b50ae4) = DAT_00b52a84;
    } while (iVar10 < (int)local_c);
  }
  return iVar7;
}



#pragma code_seg(".text$0086C980")
void  FUN_0086c980(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = __ftol();
  iVar2 = (int)DAT_00b52a92;
  if ((iVar1 < DAT_00b52a92) || (iVar2 = DAT_00b52a94, DAT_00b52a94 < iVar1)) {
    iVar1 = iVar2;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x44))(*(int **)(param_1 + 0x3c),iVar1);
  if (iVar2 == 0) {
    *(int *)(param_1 + 0x28) = iVar1;
    *(int *)(param_1 + 0x30) = (*(int *)(param_1 + 0x2c) * iVar1) / 1000;
  }
  return;
}



#pragma code_seg(".text$0086C9E0")
uint  FUN_0086c9e0(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = &param_1;
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))(*(int **)(param_1 + 0x3c),puVar1,0);
  return (uint)puVar1 >> 1;
}



#pragma code_seg(".text$0086CA60")
undefined1 *  FUN_0086ca60(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 unaff_EBX;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 **appuStack_30 [4];
  undefined4 *local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (param_2 < 1) {
    return (undefined1 *)0x1;
  }
  if ((-1 < *(int *)(param_1 + 0x38)) &&
     (iVar1 = *(int *)(param_1 + 0x38) - param_2, *(int *)(param_1 + 0x38) = iVar1, iVar1 < 1)) {
    return (undefined1 *)0xffffffff;
  }
  appuStack_30[2] = (undefined4 **)local_c;
  appuStack_30[3] = (undefined4 **)0x0;
  appuStack_30[1] = (undefined4 **)local_4;
  appuStack_30[0] = &local_10;
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x2c))
            (*(int **)(param_1 + 0x3c),*(int *)(param_1 + 0x34) * 2,param_2 * 2,local_8);
  iVar1 = 0;
  do {
    puVar5 = local_10;
    if (*(int *)((int)appuStack_30 + iVar1 + 8) != 0) {
      puVar7 = *(undefined4 **)(param_1 + 8);
      if (puVar7 != (undefined4 *)0x0) {
        iVar2 = (*(code*)*puVar7)(puVar7,*(uint *)((int)appuStack_30 + iVar1) >> 1,unaff_EBX,
                                   local_10,*(undefined1 *)(param_1 + 0x1a));
        uVar4 = *(uint *)((int)appuStack_30 + iVar1);
        if (iVar2 < 2) {
          puVar5 = *(undefined4 **)((int)appuStack_30 + iVar1 + 8);
          for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)puVar5 = 0;
            puVar5 = (undefined4 *)((int)puVar5 + 1);
          }
        }
        else {
          puVar7 = *(undefined4 **)((int)appuStack_30 + iVar1 + 8);
          for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar7 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar7 = puVar7 + 1;
          }
          for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
            puVar5 = (undefined4 *)((int)puVar5 + 1);
            puVar7 = (undefined4 *)((int)puVar7 + 1);
          }
        }
        if ((iVar2 < 0) && (*(int *)(param_1 + 0x38) < 0)) {
          *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x30);
        }
      }
    }
    iVar1 = iVar1 + 4;
  } while (iVar1 < 8);
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x4c))
            (*(int **)(param_1 + 0x3c),appuStack_30[2],appuStack_30[0],appuStack_30[3],
             appuStack_30[1]);
  puVar6 = (undefined1 *)((int)appuStack_30[1] + *(int *)(param_1 + 0x34));
  *(undefined1 **)(param_1 + 0x34) = puVar6;
  if (0x3fff < (int)puVar6) {
    *(undefined1 **)(param_1 + 0x34) = puVar6 + -0x4000;
  }
  return (undefined1 *)appuStack_30[1];
}



/* mac: SFILTER_dsrvinit (mac 00597f80, calls) */
#pragma code_seg(".text$0086CB80")
undefined4  FUN_0086cb80(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 local_38;
  undefined2 local_36;
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined4 local_24 [4];
  undefined2 *local_14;
  
  puVar1 = param_1 + 0xf;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *puVar1 = 0;
  if (DAT_00b52a90 == 0) {
    FUN_0086c860(*param_2);
  }
  if (param_2[1] == 0) {
    puVar3 = local_24;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    local_14 = &local_38;
    param_1[8] = 1;
    *param_1 = FUN_0086ca60;
    param_1[0xe] = 0xffffffff;
    local_38 = 1;
    local_36 = 1;
    local_24[0] = 0x24;
    local_24[1] = 0x80b4;
    local_24[2] = 0x8000;
    local_34 = 0x5622;
    local_30 = 0xac44;
    local_2c = 2;
    local_2a = 0x10;
    local_28 = 0;
    iVar2 = (**(code **)(*(int *)*param_2 + 0xc))((int *)*param_2,local_24,puVar1,0);
    if (iVar2 != 0) {
      *puVar1 = 0;
      FUN_0086cd90(param_1);
      return 0;
    }
  }
  else {
    param_1[8] = 0;
    param_1[9] = (int)*(char *)((int)param_2 + 10);
    iVar2 = (**(code **)(*(int *)*param_2 + 0x14))((int *)*param_2,param_2[1],puVar1);
    if (iVar2 != 0) {
      *puVar1 = 0;
      FUN_0086cd90(param_1);
      return 0;
    }
  }
  puVar3 = param_1 + 0x10;
  iVar2 = (*(code*)**(undefined4 **)*puVar1)((undefined4 *)*puVar1,&DAT_00aed040,puVar3);
  if (iVar2 == 0) {
    if (*(char *)((int)param_2 + 0xb) != '\0') {
      puVar3 = param_1 + 0x11;
      iVar2 = (*(code*)**(undefined4 **)*puVar1)((undefined4 *)*puVar1,&DAT_00aed030,puVar3);
      if (iVar2 != 0) goto LAB_0086ccbc;
    }
    param_1[7] = (float)*(ushort *)(param_2 + 2) * 0.00024414062f;
    return 1;
  }
LAB_0086ccbc:
  *puVar3 = 0;
  FUN_0086cd90(param_1);
  return 0;
}



#pragma code_seg(".text$0086CEB0")
void  FUN_0086ceb0(byte *param_1)
{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  
  uVar1 = __ftol();
  iVar2 = 0;
  if (*param_1 != 0) {
    pbVar3 = param_1 + 4;
    do {
      FUN_00870470((int)*(short *)pbVar3,uVar1);
      iVar2 = iVar2 + 1;
      pbVar3 = pbVar3 + 2;
    } while (iVar2 < (int)(uint)*param_1);
  }
  return;
}



#pragma code_seg(".text$0086CF30")
void  FUN_0086cf30(byte *param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  
  uVar1 = (uint)(*(ushort*)((char*)&DAT_00b50938+2));
  iVar2 = 0;
  if (*param_1 != 0) {
    pbVar3 = param_1 + 4;
    do {
      FUN_00870530((int)*(short *)pbVar3,(float)param_2 / ((float)uVar1 * 0.5));
      iVar2 = iVar2 + 1;
      pbVar3 = pbVar3 + 2;
    } while (iVar2 < (int)(uint)*param_1);
  }
  return;
}



/* mac: SFILTER_sarvinit (mac 005979a4, fp) */
#pragma code_seg(".text$0086CFF0")
undefined4  FUN_0086cff0(byte *param_1, ushort *param_2)
{
  short sVar1;
  ushort uVar2;
  ushort *puVar3;
  byte *pbVar4;
  ushort *puVar5;
  int iVar6;
  
  puVar3 = param_2;
  uVar2 = param_2[2];
  *param_1 = (byte)uVar2;
  iVar6 = 0;
  *(float *)(param_1 + 0x1c) = ((float)*param_2 * 16.0) / (float)(*(ushort*)((char*)&DAT_00b50938+2));
  if ((byte)uVar2 != 0) {
    puVar5 = param_2 + 0xc;
    pbVar4 = param_1 + 4;
    param_2 = param_2 + 0x26;
    do {
      *(ushort *)(pbVar4 + 0xc) = *param_2;
      sVar1 = *(short *)(DAT_00b50ae4 + 4 + ((short)puVar3[1] * 0x40 + iVar6) * 2);
      *(short *)pbVar4 = sVar1;
      FUN_0086bc60((int)sVar1,*(undefined1 *)((int)puVar3 + 5),*(int *)(puVar3 + 10) != 0,
                   *(undefined4 *)puVar5,*(undefined4 *)(puVar3 + 0x18),
                   *(undefined4 *)(puVar5 + 0xe),(char)puVar3[2],*(int *)(puVar3 + 10),
                   *(undefined4 *)(puVar3 + 6),*(undefined4 *)(puVar3 + 8),0,0,iVar6);
      param_2 = param_2 + 1;
      iVar6 = iVar6 + 1;
      pbVar4 = pbVar4 + 2;
      puVar5 = puVar5 + 2;
    } while (iVar6 < (int)(uint)*param_1);
  }
  return 1;
}



#pragma code_seg(".text$0086D2B0")
void  FUN_0086d2b0(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  iVar4 = *(short *)(param_1 + 2) * 0x80 + DAT_00b50ae4;
  local_c = 0;
  iVar1 = DAT_00b50900 + *(short *)(param_1 + 2) * 0x104;
  iVar2 = *(int *)(iVar1 + 0x14);
  if ((float)param_2 / ((float)*(ushort *)(iVar4 + 0x1c) * 0.5) < 1.0) {
    if (iVar2 == 0) {
      uVar3 = FUN_00868a60(0x28);
      *(undefined4 *)(iVar1 + 0x14) = uVar3;
      ((uint (*)())FUN_0086f3a0)(uVar3);
      *(undefined2 *)(*(int *)(iVar1 + 0x14) + 0x18) = 2;
      FUN_0086d140(iVar1 + 0xd4,*(undefined4 *)(iVar1 + 0x14));
    }
    local_c = param_2 << 8;
    local_8 = (uint)*(ushort *)(iVar4 + 0x1c) << 8;
    local_4 = 0x100;
    FUN_0086f3d0(*(undefined4 *)(iVar1 + 0x14),&local_c);
    return;
  }
  if (iVar2 != 0) {
    FUN_0086d190(iVar1 + 0xd4,iVar2);
    FUN_00868b80(*(undefined4 *)(iVar1 + 0x14));
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  return;
}



#pragma code_seg(".text$0086D3B0")
void  FUN_0086d3b0(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  iVar4 = *(short *)(param_1 + 2) * 0x80 + DAT_00b50ae4;
  local_8 = 0;
  iVar1 = DAT_00b50900 + *(short *)(param_1 + 2) * 0x104;
  local_4 = 0;
  iVar2 = *(int *)(iVar1 + 0x18);
  if (0 < param_2) {
    if (iVar2 == 0) {
      uVar3 = FUN_00868a60(0x58);
      *(undefined4 *)(iVar1 + 0x18) = uVar3;
      FUN_00872af0(uVar3);
      *(undefined2 *)(*(int *)(iVar1 + 0x18) + 0x18) = 3;
      FUN_0086d140(iVar1 + 0xd4,*(undefined4 *)(iVar1 + 0x18));
    }
    local_8 = param_2 << 8;
    local_4 = (uint)*(ushort *)(iVar4 + 0x1c) << 8;
    FUN_00870730(*(undefined4 *)(iVar1 + 0x18),&local_8);
    return;
  }
  if (iVar2 != 0) {
    FUN_0086d190(iVar1 + 0xd4,iVar2);
    FUN_00868b80(*(undefined4 *)(iVar1 + 0x18));
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  return;
}



#pragma code_seg(".text$0086D480")
undefined4  FUN_0086d480(int param_1)
{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 4) != (code*)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0086d4a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(param_1 + 4))();
    return uVar1;
  }
  return 0xffffffff;
}



/* mac: SFILTER_dynrvinit (mac 0058e7c4, fp) */
#pragma code_seg(".text$0086D4B0")
undefined4  FUN_0086d4b0(int param_1, int param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_2 + 2);
  iVar2 = DAT_00b50900 + *(short *)(param_2 + 2) * 0x104;
  puVar1 = (undefined4 *)(iVar2 + 0xd4);
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *puVar1 = 0;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  iVar5 = (int)*(short *)(param_2 + 2);
  iVar3 = FUN_00870770(*(undefined4 *)(param_2 + 0x14),*(undefined1 *)(param_2 + 4),
                       *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
                       *(undefined1 *)(param_2 + 5),*(undefined4 *)(param_2 + 0x10),iVar5,
                       param_1 + 4);
  *(int *)(iVar2 + 8) = iVar3;
  *(undefined2 *)(iVar3 + 0x18) = 5;
  FUN_0086d140(puVar1,*(undefined4 *)(iVar2 + 8));
  uVar4 = FUN_00868a60(0x1c);
  *(undefined4 *)(iVar2 + 0xc) = uVar4;
  ((uint (*)())FUN_0086f870)(uVar4);
  *(undefined2 *)(*(int *)(iVar2 + 0xc) + 0x18) = 1;
  FUN_0086d140(puVar1,*(undefined4 *)(iVar2 + 0xc));
  if (*(int *)(param_2 + 0x18) != 0) {
    if (*(int *)(param_2 + 0x10) != 0) {
      iVar5 = -1;
    }
    uVar4 = FUN_00868a60(0x1828);
    *(undefined4 *)(iVar2 + 0x10) = uVar4;
    FUN_008703b0(uVar4,*(undefined4 *)(param_2 + 0x18),iVar5);
    *(undefined2 *)(*(int *)(iVar2 + 0x10) + 0x18) = 4;
    FUN_0086d140(puVar1,*(undefined4 *)(iVar2 + 0x10));
  }
  return 1;
}



#pragma code_seg(".text$0086D7A0")
void  FUN_0086d7a0(int param_1)
{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_00b50900 + 0xf0 + param_1 * 0x104);
  if (UNRECOVERED_JUMPTABLE != (code*)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0086d7c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}



#pragma code_seg(".text$0086D7D0")
void  FUN_0086d7d0(int param_1)
{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_00b50900 + 0xec + param_1 * 0x104);
  if (UNRECOVERED_JUMPTABLE != (code*)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0086d7f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}



/* mac: iSNDmulu64 (mac 00599e5c, fp) */
#pragma code_seg(".text$0086D8D0")
undefined8  FUN_0086d8d0(uint param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (param_2 >> 0x10) * (param_1 & 0xffff);
  uVar1 = (param_2 & 0xffff) * (param_1 >> 0x10);
  uVar3 = (param_2 & 0xffff) * (param_1 & 0xffff);
  return CONCAT44(((uVar1 & 0xffff) + (uVar3 >> 0x10) + (uVar2 & 0xffff) >> 0x10) +
                  (param_2 >> 0x10) * (param_1 >> 0x10) + (uVar1 >> 0x10) + (uVar2 >> 0x10),
                  (uVar1 + uVar2) * 0x10000 + uVar3);
}



/* mac: SNDPLATFORM_getcurframe (mac 00598290, fp) */
#pragma code_seg(".text$0086D970")
void  FUN_0086d970(int param_1)
{
                    /* WARNING: Could not recover jumptable at 0x0086d98f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_00b50900 + param_1 * 0x104 + 0xfc))();
  return;
}



/* mac: _SNDBANK_play (mac 0059a080, fp) */
#pragma code_seg(".text$0086DA80")
undefined4  FUN_0086da80(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00b50a78 == '\0') {
    return 0xfffffff6;
  }
  iVar1 = FUN_0086e240(param_1);
  if (-1 < iVar1) {
    iVar1 = *(int *)(DAT_00b50ae8 + param_1 * 8);
    if ((-1 < param_2) && (param_2 < (int)(uint)*(ushort *)(iVar1 + 6))) {
      uVar2 = FUN_0086e210(iVar1,param_2,param_1,param_2,param_3);
      uVar2 = FUN_00870ca0(iVar1,uVar2);
      return uVar2;
    }
  }
  return 0xfffffff8;
}



/* mac: SNDI_parsetimbre (mac 005995fc, calls) */
#pragma code_seg(".text$0086DC50")
undefined4  FUN_0086dc50(undefined4 *param_1, undefined2 *param_2)
{
  short *psVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  short *psVar7;
  undefined4 auStack_3d8 [74];
  undefined4 uStack_2b0;
  undefined4 *puStack_2ac;
  undefined4 local_298;
  undefined4 local_294;
  int local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280 [5];
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  int local_228;
  undefined4 local_224;
  int local_214;
  undefined *local_20c;
  undefined4 local_208;
  undefined4 local_200;
  int local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  int local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d0;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1a8;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  uint local_154;
  undefined4 local_138 [18];
  int local_f0;
  int local_dc;
  int local_d4;
  int local_c4;
  int local_b8;
  undefined4 local_a0 [10];
  undefined4 local_78;
  
  local_280[1] = 0;
  local_280[2] = 0;
  local_280[3] = 0;
  local_294 = *param_1;
  *(undefined4 *)(param_2 + 0x4e) = local_294;
  puVar3 = local_138;
  for (iVar5 = 0x26; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = local_a0;
  for (iVar5 = 0x28; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  iVar5 = 4;
  puVar3 = (undefined4 *)(param_2 + 0x3e);
  puVar6 = param_2 + 0x46;
  do {
    *puVar3 = 0;
    *puVar6 = 0;
    puVar3 = puVar3 + 1;
    puVar6 = puVar6 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_268 = 0x7f;
  local_260 = 0x7f;
  local_238 = 0x7f;
  local_200 = 0x7f;
  puStack_2ac = &local_294;
  local_26c = 0;
  local_264 = 0;
  local_258 = 0;
  local_254 = 0x3c;
  local_250 = 0xffffffff;
  local_24c = 1;
  local_248 = 0;
  local_240 = 0x40;
  local_23c = 0;
  local_234 = 0;
  local_230 = 0;
  local_22c = 0;
  local_228 = 0;
  local_224 = 0;
  *(undefined1 *)((int)param_2 + 0x17) = 0;
  local_214 = 0;
  local_20c = &DAT_00b10c70;
  local_208 = 0xffffffff;
  local_1fc = 0;
  local_1f8 = 0;
  local_1f4 = 0;
  local_1f0 = 0;
  local_1ec = 0;
  local_1e8 = 0;
  local_1e4 = 0;
  local_1e0 = 0;
  local_1dc = 1;
  local_1d8 = 0;
  local_1d0 = 1;
  local_1c8 = 0x5622;
  local_1c4 = 0;
  local_1c0 = 0xffffffff;
  local_1bc = 0xffffffff;
  local_1b8 = 0;
  local_168 = 0;
  local_1b4 = 0;
  local_164 = 0;
  local_188 = 0;
  local_160 = 0;
  local_184 = 0;
  local_15c = 0;
  local_158 = 10;
  local_1a8 = 0;
  local_154 = 0;
  local_298 = 0;
  uStack_2b0 = 0x86de13;
  iVar4 = FUN_00870f90();
  iVar5 = local_290;
  uVar2 = local_288;
  do {
    if (iVar4 == 0) {
LAB_0086df19:
      *(undefined1 *)(param_2 + 4) = (undefined1)local_26c;
      *(undefined1 *)((int)param_2 + 9) = (undefined1)local_268;
      *(undefined1 *)((int)param_2 + 0xb) = (undefined1)local_260;
      *(undefined1 *)(param_2 + 6) = (undefined1)local_258;
      *(undefined1 *)(param_2 + 7) = (undefined1)local_250;
      *(undefined1 *)((int)param_2 + 0xf) = (undefined1)local_24c;
      *(undefined1 *)(param_2 + 5) = (undefined1)local_264;
      *(undefined1 *)((int)param_2 + 0x11) = (undefined1)local_240;
      *(undefined1 *)(param_2 + 9) = (undefined1)local_23c;
      *(undefined1 *)((int)param_2 + 0xd) = (undefined1)local_254;
      *(undefined1 *)((int)param_2 + 0x15) = (undefined1)local_234;
      param_2[2] = (undefined2)local_230;
      *(undefined1 *)(param_2 + 8) = (undefined1)local_248;
      *(undefined1 *)(param_2 + 10) = (undefined1)local_238;
      *(int *)(param_2 + 0x10) = local_f0 + local_228;
      param_2[3] = (undefined2)local_22c;
      *(undefined1 *)(param_2 + 0xb) = (undefined1)local_224;
      *(int *)(param_2 + 0x12) = local_dc + local_214;
      *(undefined4 *)(param_2 + 0x3c) = local_208;
      *(undefined **)(param_2 + 0x14) = local_20c + local_d4;
      *(undefined1 *)(param_2 + 0xd) = (undefined1)local_200;
      *(int *)(param_2 + 0x16) = local_c4 + local_1fc;
      *(undefined1 *)((int)param_2 + 0x1b) = (undefined1)local_1f8;
      *(undefined1 *)(param_2 + 0xe) = (undefined1)local_1f4;
      *(int *)(param_2 + 0x18) = local_b8 + local_1f0;
      *(undefined1 *)(param_2 + 0xf) = (undefined1)local_1e4;
      param_2[0x2a] = (undefined2)local_1e8;
      *(undefined1 *)((int)param_2 + 0x1d) = (undefined1)local_1ec;
      *(undefined1 *)((int)param_2 + 0x1f) = (undefined1)local_1dc;
      *(undefined1 *)(param_2 + 1) = (undefined1)local_1d8;
      *param_2 = (undefined2)local_1e0;
      *(undefined1 *)((int)param_2 + 0x13) = (undefined1)local_158;
      param_2[0x2b] = (undefined2)local_1c8;
      *(char *)((int)param_2 + 3) = (char)local_1d0;
      *(undefined4 *)(param_2 + 0x2c) = local_1c4;
      *(undefined4 *)(param_2 + 0x2e) = local_1c0;
      *(undefined4 *)(param_2 + 0x30) = local_1bc;
      param_2[0xc] = (undefined2)local_1a8;
      *(undefined4 *)(param_2 + 0x32) = local_78;
      *(undefined4 *)(param_2 + 0x34) = local_1b8;
      local_280[0] = local_168;
      *(undefined4 *)(param_2 + 0x36) = local_1b4;
      local_280[1] = local_164;
      *(undefined4 *)(param_2 + 0x38) = local_188;
      local_280[2] = local_160;
      *(undefined4 *)(param_2 + 0x3a) = local_184;
      local_280[3] = local_15c;
      iVar4 = 0;
      iVar5 = (int)(char)local_1d0;
      if (0 < iVar5) {
        psVar7 = param_2 + 0x4a;
        do {
          if ((DAT_00b50958 == '\x02') && ((char)local_1d0 == '\x02')) {
            local_280[iVar4] = 0;
          }
          iVar5 = iVar4 + iVar5 * 4;
          psVar1 = (short *)(local_280 + iVar4);
          iVar4 = iVar4 + 1;
          *psVar7 = *(short *)(iVar5 * 2 + 0xb50b10) + *psVar1;
          (*(uchar*)((char*)&local_1d0+0)) = *(char *)((int)param_2 + 3);
          iVar5 = (int)(char)local_1d0;
          psVar7 = psVar7 + 1;
        } while (iVar4 < iVar5);
      }
      if (local_154 != 0) {
        if (param_2[0xc] != 0) {
          *param_1 = local_294;
          return local_298;
        }
        param_2[0xc] = 0;
        if ((local_154 & 1) != 0) {
          param_2[0xc] = 1;
        }
        if ((local_154 & 2) != 0) {
          *(byte *)(param_2 + 0xc) = *(byte *)(param_2 + 0xc) | 2;
        }
        if ((char)local_154 < '\0') {
          *(byte *)(param_2 + 0xc) = *(byte *)(param_2 + 0xc) | 0x20;
        }
        if ((local_154 & 0x40) == 0) {
          *param_1 = local_294;
          return local_298;
        }
        *(byte *)(param_2 + 0xc) = *(byte *)(param_2 + 0xc) | 0x40;
      }
      *param_1 = local_294;
      return local_298;
    }
    local_290 = iVar5;
    local_288 = uVar2;
    if (iVar5 < 0x26) {
      local_280[iVar5 + 4] = local_28c;
      local_138[iVar5] = uVar2;
      if (iVar5 == 0x14) {
        *(undefined4 *)(param_2 + *(char *)((int)param_2 + 0x17) * 2 + 0x1a) = uVar2;
        *(undefined4 *)(param_2 + *(char *)((int)param_2 + 0x17) * 2 + 0x22) = local_284;
        *(char *)((int)param_2 + 0x17) = *(char *)((int)param_2 + 0x17) + '\x01';
      }
    }
    else if ((iVar5 < 0x80) || (0xa7 < iVar5)) {
      if (iVar5 == 0xfe) {
        local_298 = 1;
        goto LAB_0086df19;
      }
    }
    else {
      auStack_3d8[iVar5] = local_28c;
      local_280[iVar5 + -8] = uVar2;
      if (iVar5 == 0x98) {
        *(undefined4 *)(param_2 + 0x3e) = uVar2;
        param_2[0x46] = (undefined2)local_284;
      }
      else if (iVar5 == 0x99) {
        *(undefined4 *)(param_2 + 0x40) = uVar2;
        param_2[0x47] = (undefined2)local_284;
      }
      else if (iVar5 == 0x9a) {
        *(undefined4 *)(param_2 + 0x42) = uVar2;
        param_2[0x48] = (undefined2)local_284;
      }
      else if (iVar5 == 0x9b) {
        *(undefined4 *)(param_2 + 0x44) = uVar2;
        param_2[0x49] = (undefined2)local_284;
      }
    }
    puStack_2ac = &local_294;
    uStack_2b0 = 0x86df0a;
    iVar4 = FUN_00870f90();
    iVar5 = local_290;
    uVar2 = local_288;
  } while( true );
}



/* mac: _SNDSTRM_requeststatus (mac 00599cdc, fp) */
#pragma code_seg(".text$0086E280")
undefined4  FUN_0086e280(uint param_1, undefined4 *param_2)
{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  if (DAT_00b50a78 == '\0') {
    return 0xfffffff6;
  }
  if ((int)param_1 < 0) {
    return 0xfffffff8;
  }
  iVar2 = FUN_008695d0(param_1 & 0xff);
  if (iVar2 == 0) {
    return 0xfffffff8;
  }
  iVar3 = FUN_0086e6f0(param_1);
  if (iVar3 != 0) {
    if (*(char *)(iVar3 + 0x24) == '\0') {
      *param_2 = 0;
      return 0;
    }
    if (*(int *)(iVar2 + 0x104) == iVar3) {
      *param_2 = 2;
      uVar1 = *(ushort *)(iVar2 + 0x24);
    }
    else {
      *param_2 = 1;
      uVar1 = *(ushort *)(iVar2 + 0x28);
    }
    uVar5 = (uint)uVar1;
    uVar6 = ((uint (*)())FUN_0086d8d0)(*(undefined4 *)(iVar3 + 0x14),1000);
    uVar4 = FUN_0086d940(uVar6,uVar5);
    param_2[1] = uVar4;
    uVar6 = ((uint (*)())FUN_0086d8d0)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14),1000);
    uVar4 = FUN_0086d940(uVar6,uVar5);
    param_2[2] = uVar4;
    param_2[3] = (uint)(*(int *)(iVar3 + 0x1c) * 1000) / uVar5;
    return 0;
  }
  *param_2 = 3;
  return 0;
}



/* mac: _SNDPKTPLAY_stop (mac 00596782, fp) */
#pragma code_seg(".text$0086E3C0")
undefined4  FUN_0086e3c0(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  if (DAT_00b50a78 != '\0') {
    puVar1 = (undefined4 *)(&DAT_00b52d9c)[param_1];
    FUN_00867cd0(*puVar1);
    ((uint (*)())FUN_0086e630)();
    iVar2 = 0;
    *puVar1 = 0xffffffff;
    if (*(char *)((int)puVar1 + 0x3a) != '\0') {
      piVar3 = puVar1 + 0xf;
      do {
        if (*piVar3 != 0) {
          FUN_00868b80(*piVar3);
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar2 < (int)(uint)*(byte *)((int)puVar1 + 0x3a));
    }
    return 0;
  }
  return 0xfffffff6;
}



#pragma code_seg(".text$0086E5D0")
undefined2 *  FUN_0086e5d0(int param_1, int param_2, int param_3)
{
  int iVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)(&DAT_00b52d9c)[param_1];
  if (param_2 == *(char *)(puVar2 + 0xd)) {
    *(int *)(puVar2 + 0x12) = *(int *)(puVar2 + 0x12) - param_3;
    iVar1 = DAT_00b52a98;
    if (*(int *)(puVar2 + 0x18) != 0) {
      (&DAT_00b52a9c)[DAT_00b52a98 * 4] = 0;
      (&DAT_00b52a9e)[iVar1 * 4] = (short)param_1;
      (&DAT_00b52aa0)[iVar1 * 2] = param_3;
      puVar2 = &DAT_00b52a9c + iVar1 * 4;
      DAT_00b52a98 = DAT_00b52a98 + 1;
    }
  }
  return puVar2;
}



/* mac: SNDPKTPLAYI_flushcallbackdata (mac 00596700, calls) */
#pragma code_seg(".text$0086E630")
void  FUN_0086e630()
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < DAT_00b52a98) {
    puVar2 = &DAT_00b52aa0;
    do {
      iVar1 = (&DAT_00b52d9c)[*(ushort *)((int)puVar2 + -2)];
      if (*(short *)(puVar2 + -1) == 0) {
        (**(code **)(iVar1 + 0x30))
                  ((uint)*(ushort *)((int)puVar2 + -2),*puVar2,*(undefined4 *)(iVar1 + 0x34));
      }
      else {
        (**(code **)(iVar1 + 0x2c))(*puVar2,*(undefined4 *)(iVar1 + 0x34));
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 2;
    } while (iVar3 < DAT_00b52a98);
  }
  DAT_00b52a98 = 0;
  return;
}



#pragma code_seg(".text$0086E800")
void  FUN_0086e800(undefined4 *param_1, undefined4 *param_2)
{
  *param_1 = FUN_0086e740;
  param_1[7] = param_2[3];
  param_1[8] = 0;
  param_2[9] = FUN_0086e730;
  FUN_00871290(*param_2,param_1 + 10);
  param_1[9] = 0;
  return;
}



#pragma code_seg(".text$0086E8E0")
void  FUN_0086e8e0(undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = FUN_0086e840;
  param_1[1] = FUN_0086e8c0;
  param_1[8] = *param_2;
  param_1[9] = param_2[3];
  param_1[10] = 0;
  iVar1 = FUN_008720b0(0xa8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_008720d0();
  }
  param_1[7] = uVar2;
  param_2[9] = FUN_0086e8b0;
  FUN_00872110(param_1[8],param_1[9] * 4,param_1[9]);
  return;
}



#pragma code_seg(".text$0086EA00")
void  FUN_0086ea00(undefined4 *param_1, undefined4 *param_2)
{
  *param_1 = FUN_0086e950;
  param_1[7] = *param_2;
  param_1[8] = 0;
  param_1[9] = param_2[3];
  param_1[10] = param_2[6];
  param_2[9] = FUN_0086e730;
  return;
}



/* mac: SNDMIXI_initfx (mac 00590b44, calls) */
#pragma code_seg(".text$0086EBC0")
void  FUN_0086ebc0(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  DAT_00b53000 = &DAT_00b52e2c;
  DAT_00b53014 = FUN_00868a60(0x1c);
  FUN_008688b0(DAT_00b53014,0x1c);
  iVar1 = DAT_00b5301c;
  DAT_00b53008 = DAT_00b52e64;
  DAT_00b5300c = DAT_00b52ff4;
  iVar2 = FUN_008723a0(DAT_00b53000 + DAT_00b5301c + 1,4);
  DAT_00b53004 = FUN_00868a60(iVar2 * 4);
  iVar6 = 0;
  pbVar5 = DAT_00b53008;
  if (0 < iVar2) {
    do {
      uVar3 = FUN_00868a60(*(undefined4 *)(&DAT_00b10c78 + (uint)*pbVar5 * 4));
      *(undefined4 *)(DAT_00b53004 + iVar6 * 4) = uVar3;
      FUN_008688b0(&local_10,0x10);
      switch(*pbVar5) {
      case 0:
        FUN_00872ca0(*(undefined4 *)(DAT_00b53004 + iVar6 * 4));
        break;
      case 1:
        uVar3 = *(undefined4 *)(DAT_00b53004 + iVar6 * 4);
        local_10 = FUN_008723a0(pbVar5 + 4,2);
        local_10 = local_10 << 8;
        local_c = param_1 << 8;
        local_8 = FUN_008723a0(pbVar5 + 6,2);
        ((uint (*)())FUN_0086f3a0)(uVar3);
        FUN_0086f3d0(uVar3,&local_10);
        break;
      case 2:
        uVar3 = *(undefined4 *)(DAT_00b53004 + iVar6 * 4);
        local_10 = FUN_008723a0(pbVar5 + 2,2);
        local_10 = local_10 << 8;
        local_c = param_1 << 8;
        FUN_00872bd0(uVar3);
        FUN_00872c00(uVar3,&local_10);
        break;
      case 3:
        uVar3 = *(undefined4 *)(DAT_00b53004 + iVar6 * 4);
        local_10 = FUN_008723a0(pbVar5 + 2,2);
        local_10 = local_10 << 8;
        local_c = param_1 << 8;
        FUN_00872af0(uVar3);
        FUN_00870730(uVar3,&local_10);
        break;
      case 4:
        uVar3 = *(undefined4 *)(DAT_00b53004 + iVar6 * 4);
        local_10 = FUN_008723a0(pbVar5 + 4,2);
        local_10 = local_10 << 8;
        local_c = FUN_008723a0(pbVar5 + 6,2);
        local_c = local_c << 8;
        local_8 = param_1 << 8;
        FUN_00872af0(uVar3);
        FUN_00872b20(uVar3,&local_10);
        break;
      case 5:
        uVar3 = *(undefined4 *)(DAT_00b53004 + iVar6 * 4);
        local_10 = FUN_008723a0(pbVar5 + 2,2);
        local_10 = local_10 << 8;
        local_c = param_1 << 8;
        local_8 = FUN_008723a0(pbVar5 + 4,2);
        local_8 = local_8 << 8;
        local_4 = FUN_008723a0(pbVar5 + 6,2);
        FUN_00872a00(uVar3);
        FUN_00872a30(uVar3,&local_10);
        break;
      case 6:
        uVar3 = *(undefined4 *)(DAT_00b53004 + iVar6 * 4);
        local_10 = FUN_008723a0(pbVar5 + 2,2);
        FUN_008728a0(uVar3);
        FUN_008728d0(uVar3,&local_10);
        break;
      case 7:
        uVar3 = *(undefined4 *)(DAT_00b53004 + iVar6 * 4);
        local_10 = FUN_008723a0(pbVar5 + 2,2);
        local_c = param_1 << 8;
        local_8 = FUN_008723a0(pbVar5 + 4,2);
        local_8 = local_8 << 8;
        FUN_008727a0(uVar3);
        FUN_008727d0(uVar3,&local_10);
        break;
      case 8:
        FUN_008725d0(*(undefined4 *)(DAT_00b53004 + iVar6 * 4));
        break;
      case 9:
        FUN_00872500(*(undefined4 *)(DAT_00b53004 + iVar6 * 4));
      }
      if (pbVar5[1] != 0) {
        iVar4 = FUN_0086ead0(DAT_00b5301c,(*(uchar*)((char*)&DAT_00b52884+1)),pbVar5[1]);
        *(undefined4 *)(DAT_00b53014 + iVar4 * 4) = *(undefined4 *)(DAT_00b53004 + iVar6 * 4);
      }
      iVar6 = iVar6 + 1;
      pbVar5 = pbVar5 + *(int *)(&DAT_00b11288 + (uint)*pbVar5 * 4);
    } while (iVar6 < iVar2);
  }
  iVar2 = DAT_00b5300c;
  iVar4 = 0;
  iVar6 = FUN_008723a0(DAT_00b53000 + iVar1 + 7,4);
  if (0 < iVar6) {
    do {
      iVar6 = FUN_008723a0(iVar2 + 4,4,*(undefined1 *)(iVar2 + 8),*(undefined1 *)(iVar2 + 9));
      iVar6 = FUN_008723a0(iVar2,4,*(undefined4 *)(DAT_00b53004 + iVar6 * 4));
      FUN_0086d1e0(*(undefined4 *)(DAT_00b53004 + iVar6 * 4));
      iVar2 = iVar2 + 0xc;
      iVar4 = iVar4 + 1;
      iVar6 = FUN_008723a0(DAT_00b53000 + iVar1 + 7,4);
    } while (iVar4 < iVar6);
  }
  return;
}



/* mac: SNDMIXI_initfx2 (mac 0059104c, fp) */
#pragma code_seg(".text$0086EFB0")
void  FUN_0086efb0(undefined4 param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  
  DAT_00b52ff8 = 1;
  iVar3 = (*(uchar*)((char*)&DAT_00b52884+1)) - 1;
  puVar4 = param_2;
  puVar6 = &DAT_00b52e2c;
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar7 = &DAT_00b52e34 + iVar3 * 4;
  pbVar5 = (byte *)(param_2 + 0xe);
  iVar2 = FUN_008723a0(puVar7,4);
  if (iVar2 == 0) {
    iVar2 = FUN_008723a0(puVar7,4);
    while (iVar2 == 0) {
      puVar7 = puVar7 + -4;
      iVar3 = iVar3 + -1;
      iVar2 = FUN_008723a0(puVar7,4);
    }
    DAT_00b53010 = iVar3 + 1;
  }
  else {
    DAT_00b53010 = (uint)(*(uchar*)((char*)&DAT_00b52884+1));
  }
  DAT_00b5301c = DAT_00b53010;
  if (0 < iVar3) {
    puVar7 = &DAT_00b52e4c;
    iVar2 = iVar3;
    do {
      iVar1 = FUN_008723a0(puVar7 + -0x18,4);
      if (0 < iVar1) {
        do {
          pbVar5 = pbVar5 + *(int *)(&DAT_00b11288 + (uint)*pbVar5 * 4);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      iVar1 = FUN_008723a0(puVar7,4);
      puVar7 = puVar7 + 4;
      iVar2 = iVar2 + -1;
      pbVar5 = pbVar5 + iVar1 * 0xc;
    } while (iVar2 != 0);
  }
  DAT_00b52e64 = pbVar5;
  iVar3 = FUN_008723a0(&DAT_00b52e34 + iVar3 * 4,4);
  if (0 < iVar3) {
    do {
      pbVar5 = pbVar5 + *(int *)(&DAT_00b11288 + (uint)*pbVar5 * 4);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  DAT_00b52ff4 = pbVar5;
  ((uint (*)())FUN_0086ebc0)(param_1);
  return;
}



/* mac: _MIX_initreverb (mac 0059131c, fp) */
#pragma code_seg(".text$0086F140")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0086f140(undefined4 param_1, int param_2)
{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  char *pcVar9;
  int local_14;
  byte *local_10;
  uint *local_c;
  int local_8;
  
  ((uint (*)())FUN_0086f2f0)();
  _DAT_00b52890 = FUN_0086f410;
  if (*(char *)(param_2 + 2) == '\0') {
    DAT_00b52894 = FUN_0086f620;
  }
  else if (*(char *)(param_2 + 2) == '\n') {
    ((uint (*)())FUN_0086efb0)(param_1,param_2);
    DAT_00b52894 = FUN_0086f480;
    (*(uchar*)((char*)&DAT_00b5288c+3)) = 1;
    return;
  }
  iVar7 = 0;
  local_10 = (byte *)(param_2 + 4);
  local_14 = 0;
  local_c = &DAT_00b52e20;
  do {
    local_8 = 0;
    bVar1 = *local_10;
    *local_c = (uint)bVar1;
    if (bVar1 != 0) {
      pcVar9 = (char *)(param_2 + 10 + iVar7 * 4);
      pfVar8 = (float *)(&DAT_00b52e88 + iVar7 * 9);
      do {
        cVar2 = pcVar9[1];
        pfVar8[-1] = (float)(int)cVar2 * 0.007874016;
        *pfVar8 = 1.0 - (float)(int)cVar2 * 0.007874016;
        pfVar8[-1] = (float)(*(byte *)(param_2 + 7) + 100) * pfVar8[-1] * 0.0028571428;
        *pfVar8 = (float)(*(byte *)(param_2 + 7) + 100) * *pfVar8 * 0.0028571428;
        cVar2 = *pcVar9;
        pfVar8[-4] = (float)(int)cVar2 * 0.007874016;
        pfVar8[-3] = -((float)(int)cVar2 * 0.007874016);
        uVar4 = FUN_008723a0(pcVar9 + -2,2);
        fVar5 = (float)FUN_0086f0e0(param_1,uVar4);
        fVar6 = (float)FUN_00868a60((int)fVar5 * 4);
        pfVar8[-5] = fVar6;
        FUN_008688b0(fVar6,(int)fVar5 * 4);
        iVar7 = local_14 + 1;
        pfVar8[-8] = 0.0;
        pfVar8[-2] = 0.0;
        uVar3 = *local_c;
        pfVar8[-6] = fVar5;
        pfVar8[-7] = fVar5;
        pcVar9 = pcVar9 + 4;
        pfVar8 = pfVar8 + 9;
        local_8 = local_8 + 1;
        local_14 = iVar7;
      } while (local_8 < (int)uVar3);
    }
    local_c = local_c + 1;
    local_10 = local_10 + 1;
  } while ((int)local_c < 0xb52e2c);
  ((uint (*)())FUN_0086f410)(param_2);
  (*(uchar*)((char*)&DAT_00b5288c+3)) = 2;
  return;
}



/* mac: _MIX_restorereverb (mac 005912b0, fp) */
#pragma code_seg(".text$0086F2F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0086f2f0()
{
  int *piVar1;
  
  _DAT_00b52890 = 0;
  DAT_00b52894 = 0;
  if (DAT_00b52ff8 != 0) {
    FUN_0086eaf0();
  }
  piVar1 = &DAT_00b52e74;
  do {
    if (*piVar1 != 0) {
      FUN_00868b80(*piVar1);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 9;
  } while ((int)piVar1 < 0xb53000);
  (*(uchar*)((char*)&DAT_00b5288c+3)) = 0;
  return;
}



/* mac: SFILTER_createLPFRC (mac 00592b00, fp) */
#pragma code_seg(".text$0086F3A0")
undefined4  FUN_0086f3a0(undefined4 *param_1)
{
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)((int)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = FUN_0086f350;
  param_1[7] = 0;
  return 0;
}



/* mac: _SNDMIXI_fxinit (mac 00594460, fp) */
#pragma code_seg(".text$0086F410")
void  FUN_0086f410(int param_1)
{
  byte *pbVar1;
  byte bVar2;
  
  DAT_00b53c20 = 3000;
  FUN_008688b0(&DAT_00b53020,0x400);
  if (*(char *)(param_1 + 2) == '\n') {
    DAT_00b53018 = 0;
    bVar2 = **(uint**)&DAT_00b53008;
    pbVar1 = DAT_00b53008;
    while (bVar2 != 0) {
      pbVar1 = pbVar1 + *(int *)(&DAT_00b11288 + (uint)bVar2 * 4) * 0x14;
      DAT_00b53018 = DAT_00b53018 + 1;
      bVar2 = *pbVar1;
    }
  }
  return;
}



/* mac: SFILTER_ft16init (mac 0059406c, fp) */
#pragma code_seg(".text$0086F870")
void  FUN_0086f870(undefined4 *param_1)
{
  *param_1 = FUN_0086f7f0;
  param_1[1] = 0;
  return;
}



#pragma code_seg(".text$0086F890")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_0086f890()
{
  _DAT_00b528bc = FUN_0086e800;
  _DAT_00b52940 = 0xd68;
  _DAT_00b528c4 = FUN_00872ee0;
  _DAT_00b52948 = 0xd74;
  return;
}


