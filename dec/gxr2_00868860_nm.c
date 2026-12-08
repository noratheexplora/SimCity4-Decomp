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
void  FUN_00868860();
void  FUN_008689f0(uint *param_1, uint param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00869b10();
undefined4 *  FUN_009e1f20(undefined4 *param_1, byte *param_2, int *param_3, char param_4, int param_5, undefined4 param_6, undefined4 *param_7);
/* WARNING: Removing unreachable block (ram,0x009e7118) */ undefined4 *  FUN_009e6aea(undefined4 param_1, int *param_2, undefined4 param_3, int *param_4, undefined4 *param_5, undefined4 *param_6, int param_7, int *param_8, int *param_9, char *param_10, char *param_11, int param_12, char *param_13, char *param_14, int param_15, undefined4 param_16, uint param_17, char *param_18, uint param_19, int param_20, int param_21, undefined4 param_22, undefined4 param_23, undefined4 param_24, uint param_25, uint param_26);
/* WARNING: Removing unreachable block (ram,0x009e7f2a) */ int *  FUN_009e784a(undefined4 param_1, int *param_2, int *param_3, int *param_4, short *param_5, int param_6, int param_7, int *param_8, int *param_9, int param_10, int param_11, int param_12, undefined4 param_13, int param_14, int param_15, uint param_16, int param_17, undefined4 param_18, int *param_19, int *param_20, int *param_21, int param_22, int param_23, int param_24, int param_25, int param_26, undefined4 param_27, int param_28, int param_29, undefined4 param_30, int param_31);
uint FUN_00408050();
uint FUN_00408a20();
uint FUN_00417a70();
uint FUN_0045bb10();
uint FUN_005e5620();
uint FUN_00621810();
uint FUN_00676da0();
uint FUN_007789c0();
uint FUN_0086abc0();
uint FUN_00918eba();
uint FUN_0092b418();
uint FUN_0092b468();
uint FUN_00995ace();
uint FUN_009dc730();
uint FUN_009dcdb0();
uint FUN_009dcfc0();
uint FUN_009dcff0();
uint FUN_009dd650();
uint FUN_009dd8d0();
uint FUN_009ddcf0();
uint FUN_009dee40();
uint FUN_009df080();
uint FUN_009e0320();
uint FUN_009e03a0();
uint FUN_009e2c70();
uint FUN_009e45f0();
uint FUN_009e48f0();
uint FUN_009e4ff0();
uint FUN_009e5010();
uint FUN_009e74e0();
uint FUN_009e7540();
uint FUN_009e82d0();
uint FUN_009e8340();
uint FUN_009e8500();
uint FUN_009e87a0();
uint FUN_009e8b40();
uint FUN_00a6f5d1();
extern undefined DAT_00b17da0;
extern undefined DAT_00b17dac;
extern undefined DAT_00b17db0;
extern undefined DAT_00b17dc0;
extern undefined DAT_00b17dc4;
extern undefined DAT_00b17dc8;
extern undefined DAT_00b508e4;
extern undefined DAT_00b508e5;
extern undefined DAT_00b50b14[];
extern undefined DAT_00b50b40;
extern undefined DAT_00b52874;
extern undefined DAT_00bac150;
extern undefined _DAT_00b52870;
uint LPSECURITY_ATTRIBUTES;
uint DAT_00b50958_1;
uint _uStack000000a4;
uint _cStack000000b4;
uint _uStack000000a0;
uint _sStack000000b0;

#pragma code_seg(".text$00868860")
void  FUN_00868860()
{
  /* GX-TODO: DAT_00b50b40 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0); */
  return;
}



/* mac: SNDMEMI_init (mac 00589482, fp) */
#pragma code_seg(".text$008689F0")
void  FUN_008689f0(uint *param_1, uint param_2)
{
  /* GX-TODO: DAT_00b50b14 = param_1; */
  param_1[2] = param_2;
  DAT_00b50b14[1] = (int)param_1 + (param_2 - 8);
  **(uint**)&DAT_00b50b14 = (uint)(param_1 + 6);
  **(uint**)&DAT_00b50b14 = **(uint**)&DAT_00b50b14 + 0xf;
  **(uint**)&DAT_00b50b14 = **(uint**)&DAT_00b50b14 & 0xfffffff0;
  DAT_00b50b14[3] = param_2 - 0x2f;
  DAT_00b50b14[4] = param_2 - 0xf;
  return;
}



#pragma code_seg(".text$00869B10")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00869b10()
{
  DAT_00b508e4 = 1;
  DAT_00b508e5 = 1;
  _DAT_00b52870 =
  /* GX-TODO: CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_0086abc0,(LPVOID)0x0,0,(LPDWORD)&DAT_00b52874); */
  SetThreadPriority(_DAT_00b52870,0xf);
  return;
}



#pragma code_seg(".text$009E1F20")
undefined4 *  FUN_009e1f20(undefined4 *param_1, byte *param_2, int *param_3, char param_4, int param_5, undefined4 param_6, undefined4 *param_7)
{
  uint stack0xffffff20;
  uint stack0xffffff24;
  uint stack0xffffff28;

  char cVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  byte **ppbVar10;
  int *piVar11;
  uint uVar12;
  byte *pbVar13;
  undefined4 unaff_ESI;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  bool bVar17;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  byte bVar18;
  byte *pbStack_d4;
  undefined4 local_d0;
  byte *pbStack_cc;
  int *piStack_c8;
  int *piStack_c4;
  byte *local_c0;
  int *local_bc;
  int iStack_b8;
  int iStack_b4;
  byte *pbStack_b0;
  undefined4 *local_ac;
  byte *pbStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  byte *pbStack_9c;
  byte *pbStack_98;
  int iStack_94;
  undefined4 *puStack_90;
  char *pcStack_8c;
  char *pcStack_88;
  undefined4 *puStack_84;
  int iStack_80;
  int iStack_7c;
  byte *pbStack_78;
  int *piStack_74;
  byte *pbStack_70;
  int *apiStack_6c [2];
  undefined4 uStack_64;
  byte *pbStack_60;
  int *apiStack_5c [2];
  undefined4 uStack_54;
  undefined4 auStack_50 [2];
  byte *pbStack_48;
  int *apiStack_44 [2];
  byte *pbStack_3c;
  int *apiStack_38 [3];
  void *pvStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  void *pvStack_14;
  code *pcStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  pcStack_10 = FUN_00a6f5d1;
  pvStack_14 = ExceptionList;
  uStack_e4 = &local_ac;
  local_d0 = (int *)0x0;
  uStack_e8 = 0x9e1f57;
  ExceptionList = &pvStack_14;
  FUN_0092b418();
  uStack_e4 = (undefined4 **)&DAT_00b17da0;
  local_c = 0;
  uStack_e8 = 0x9e1f6c;
  piVar5 = (int *)FUN_009dd8d0();
  uStack_e4 = (undefined4 **)&DAT_00b17db0;
  uStack_e8 = 0x9e1f7c;
  piVar6 = (int *)FUN_009dd8d0();
  uStack_e4 = (undefined4 **)&DAT_00b17dac;
  uStack_e8 = 0x9e1f90;
  local_bc = piVar6;
  local_c0 = (byte *)FUN_009dd8d0();
  uStack_e4 = (undefined4 **)0x2d;
  uStack_e8 = 0x9e1f9d;
  uVar4 = (**(code **)(*piVar5 + 0x18))();
  iStack_a4 = CONCAT31((*(uint*)((char*)&iStack_a4+1)),uVar4);
  uStack_e8 = 0x2b;
  uStack_ec = 0x9e1faa;
  uVar4 = (**(code **)(*piVar5 + 0x18))();
  uStack_ec = 0x20;
  pbStack_b0 = (byte *)CONCAT31((*(uint*)((char*)&pbStack_b0+1)),uVar4);
  uVar4 = (**(code **)(*piVar5 + 0x18))();
  local_d0 = (int *)CONCAT13(uVar4,(undefined3)local_d0);
  uVar4 = (**(code **)(*piVar5 + 0x18))(0x30);
  piVar11 = local_d0;
  /* GX-TODO: apiStack_5c[0] = (int *)CONCAT31(apiStack_5c[0]._1_3_,uVar4); */
  uVar12 = 2;
  if (param_4 == '\0') {
    uVar4 = (**(code **)(*piVar6 + 4))();
    uVar4 = (**(code **)(*piVar5 + 0x18))(uVar4);
    pbStack_9c = (byte *)CONCAT31((*(uint*)((char*)&pbStack_9c+1)),uVar4);
    uVar4 = (**(code **)(*piVar6 + 8))();
    uVar7 = FUN_009e8b40(&pbStack_a8);
    uStack_20 = 2;
  }
  else {
  /* GX-TODO: uVar4 = (**(code **)(*local_d0 + 4))(); */
    uVar4 = (**(code **)(*piVar5 + 0x18))(uVar4);
    pbStack_9c = (byte *)CONCAT31((*(uint*)((char*)&pbStack_9c+1)),uVar4);
    uVar4 = (**(code **)(*piVar11 + 8))();
    uVar7 = FUN_009e8b40(apiStack_6c);
    uStack_20 = CONCAT31((*(uint*)((char*)&uStack_20+1)),1);
    uVar12 = 1;
  }
  uStack_e4 = (undefined4 **)uVar12;
  FUN_00408a20(uVar7);
  if ((uVar12 & 2) != 0) {
    uVar12 = uVar12 & 0xfffffffd;
    uStack_e4 = (undefined4 **)uVar12;
    FUN_00676da0();
  }
  uStack_20 = 4;
  if ((uVar12 & 1) != 0) {
    uVar12 = uVar12 & 0xfffffffe;
    uStack_e4 = (undefined4 **)uVar12;
    FUN_00676da0();
  }
  if (param_4 == '\0') {
    local_ac = (undefined4 *)(**(code **)(*piVar6 + 0x1c))();
    uVar7 = FUN_009e4ff0(auStack_50);
    uStack_20 = 7;
    uVar12 = uVar12 | 8;
  }
  else {
    local_ac = (undefined4 *)(**(code **)(*(int *)pbStack_d4 + 0x1c))();
    uVar7 = FUN_009e4ff0(apiStack_5c);
    uStack_20 = CONCAT31((*(uint*)((char*)&uStack_20+1)),6);
    uVar12 = uVar12 | 4;
  }
  uStack_e4 = (undefined4 **)uVar12;
  FUN_00408a20(uVar7);
  if ((uVar12 & 8) != 0) {
    uVar12 = uVar12 & 0xfffffff7;
    uStack_e4 = (undefined4 **)uVar12;
    FUN_00676da0();
  }
  uStack_20 = 9;
  if ((uVar12 & 4) != 0) {
    uVar12 = uVar12 & 0xfffffffb;
    uStack_e4 = (undefined4 **)uVar12;
    FUN_00676da0();
  }
  pbVar15 = (byte *)param_7[1];
  pbVar13 = (byte *)*param_7;
  if (pbVar15 == pbVar13) {
    *param_1 = param_2;
    param_1[1] = param_3;
  }
  else {
    bVar17 = *pbVar13 == (byte)iStack_b4;
    pbStack_cc = pbVar13;
    if (bVar17) {
      pbStack_cc = pbVar13 + 1;
    }
    if (param_4 == '\0') {
      if (bVar17) {
        uVar7 = FUN_009e45f0(apiStack_6c);
        uStack_20 = 0xd;
        uVar12 = uVar12 | 0x40;
      }
      else {
        uVar7 = FUN_009e5010(&pbStack_a8);
        uStack_20 = 0xe;
        uVar12 = uVar12 | 0x80;
      }
    }
    else if (bVar17) {
      uVar7 = FUN_009e45f0(apiStack_38);
      uStack_20 = CONCAT31((*(uint*)((char*)&uStack_20+1)),0xb);
      uVar12 = uVar12 | 0x10;
    }
    else {
      uVar7 = FUN_009e5010(apiStack_44);
      uStack_20 = 0xc;
      uVar12 = uVar12 | 0x20;
    }
    uStack_e4 = (undefined4 **)uVar12;
    FUN_00408a20(uVar7);
    if ((char)uVar12 < '\0') {
      uVar12 = uVar12 & 0xffffff7f;
      FUN_00676da0();
    }
    if ((uVar12 & 0x40) != 0) {
      uVar12 = uVar12 & 0xffffffbf;
      FUN_00676da0();
    }
    if ((uVar12 & 0x20) != 0) {
      uVar12 = uVar12 & 0xffffffdf;
      FUN_00676da0();
    }
    uStack_20 = 0x10;
    if ((uVar12 & 0x10) != 0) {
      FUN_00676da0();
    }
    if (pbStack_cc != pbVar15) {
      pbVar13 = pbStack_cc;
      do {
        if ((*(uint *)(piVar5[3] + (uint)*pbVar13 * 4) >> 2 & 1) == 0) break;
        pbVar13 = pbVar13 + 1;
      } while (pbVar13 != pbVar15);
      if (pbVar13 != pbStack_cc) {
        pbStack_b0 = pbVar13;
        FUN_0045bb10((int)&uStack_e8 + 3);
        (*(uchar*)((char*)&uStack_20+0)) = 0x14;
        FUN_009dcff0(pbStack_cc,pbVar13);
        uStack_20 = CONCAT31((*(uint*)((char*)&uStack_20+1)),0x15);
        if (pcStack_88 != pcStack_8c) {
          if ((int)pcStack_88 - (int)pcStack_8c == 1) {
            FUN_00417a70(*pcStack_8c);
          }
          *pcStack_8c = *pcStack_8c + (char)local_ac;
          iVar8 = thunk_FUN_009ec920(pbStack_a8,iStack_a4,&pcStack_8c,uVar4,local_bc,iStack_b4,0);
          pbStack_b0 = pbStack_a8 + iVar8;
          pbStack_cc = pbStack_a8;
        }
        uVar12 = *(uint *)(param_5 + 0x1c);
        iStack_b4 = (int)pbStack_b0 - (int)pbStack_cc;
        uVar14 = (iStack_94 - (int)pbStack_98) + iStack_b4;
        if (local_ac != (undefined4 *)0x0) {
          uVar14 = uVar14 + 1;
        }
        uVar9 = *(uint *)(param_5 + 4) >> 9;
        uStack_e8 = CONCAT13((char)uVar9,(undefined3)uStack_e8) & 0x1ffffff;
        if ((uVar9 & 1) != 0) {
          uVar14 = uVar14 + (iStack_7c - iStack_80);
        }
        if (param_4 == '\0') {
          if (bVar17) {
  /* GX-TODO: (**(code **)(*local_d0 + 0x24))(&local_d0); */
            ppbVar10 = &pbStack_d4;
          }
          else {
  /* GX-TODO: (**(code **)(*local_d0 + 0x20))(&pbStack_d4); */
            ppbVar10 = (byte **)&stack0xffffff28;
          }
        }
        else if (bVar17) {
          (**(code **)(*(int *)pbStack_d4 + 0x24))(&local_bc);
          ppbVar10 = &local_c0;
        }
        else {
          (**(code **)(*(int *)pbStack_d4 + 0x20))(&stack0xffffff24);
          ppbVar10 = (byte **)&stack0xffffff20;
        }
        pbVar15 = *ppbVar10;
        if ((char)pbVar15 == '\x01') {
          uVar14 = uVar14 + 1;
        }
        if ((char)((uint)pbVar15 >> 8) == '\x01') {
          uVar14 = uVar14 + 1;
        }
        if ((char)((uint)pbVar15 >> 0x10) == '\x01') {
          uVar14 = uVar14 + 1;
        }
        if ((char)((uint)pbVar15 >> 0x18) == '\x01') {
          uVar14 = uVar14 + 1;
        }
        if (uVar14 < uVar12) {
          uStack_e8 = uVar12 - uVar14;
        }
        else {
          uStack_e8 = 0;
        }
        pbStack_d4 = (byte *)(*(uint *)(param_5 + 4) & 7);
        if ((uStack_e8 != 0) && ((*(uint *)(param_5 + 4) & 5) == 0)) {
          local_c0 = param_2;
          local_bc = param_3;
          param_2 = local_c0;
          param_3 = local_bc;
          for (iVar8 = uStack_e8; local_c0 = param_2, local_bc = param_3, iVar8 != 0;
              iVar8 = iVar8 + -1) {
            FUN_009e0320(param_6);
            param_2 = local_c0;
            param_3 = local_bc;
          }
        }
        pbVar13 = (byte *)0x0;
        piVar11 = param_3;
        pbVar15 = param_2;
        do {
          pbVar2 = pbStack_b0;
          iVar8 = iStack_b4;
          cVar1 = (&stack0xffffff20)[(int)pbVar13];
          piVar5 = param_3;
          if (cVar1 == '\0') {
            if ((uStack_e8 != 0) && (pbStack_d4 == (byte *)0x4)) {
              local_c0 = pbVar15;
              local_bc = piVar11;
              pbVar15 = local_c0;
              piVar11 = local_bc;
              for (iVar8 = uStack_e8; param_2 = pbVar15, piVar5 = piVar11, local_c0 = pbVar15,
                  local_bc = piVar11, iVar8 != 0; iVar8 = iVar8 + -1) {
                FUN_009e0320(param_6);
                pbVar15 = local_c0;
                piVar11 = local_bc;
              }
            }
          }
          else if (cVar1 == '\x01') {
            if ((char)param_3 == '\0') {
LAB_009e2546:
              param_3 = (int *)((uint)param_3 & 0xffffff00);
            }
            else {
              piVar11 = *(int **)(pbVar15 + 8);
              bVar18 = (byte)((uint)unaff_ESI >> 0x18);
              if (piVar11[1] < 1) {
                uVar12 = (**(code **)(*(int *)pbVar15 + 0x30))(bVar18);
              }
              else {
                piVar11[1] = piVar11[1] + -1;
                pbVar2 = (byte *)*piVar11;
                *piVar11 = (int)(pbVar2 + 1);
                *pbVar2 = bVar18;
                uVar12 = (uint)bVar18;
              }
              param_3 = (int *)CONCAT31((*(uint*)((char*)&param_3+1)),1);
              if (uVar12 == 0xffffffff) goto LAB_009e2546;
            }
            piVar11 = param_3;
            piVar5 = param_3;
            if ((uStack_e8 != 0) && (pbStack_d4 == (byte *)0x4)) {
              pbStack_78 = pbVar15;
              piStack_74 = param_3;
              pbVar15 = pbStack_78;
              piVar11 = piStack_74;
              for (iVar8 = uStack_e8; param_2 = pbVar15, piVar5 = piVar11, pbStack_78 = pbVar15,
                  piStack_74 = piVar11, iVar8 != 0; iVar8 = iVar8 + -1) {
                FUN_009e0320(param_6);
                pbVar15 = pbStack_78;
                piVar11 = piStack_74;
              }
            }
          }
          else if (cVar1 == '\x02') {
            if ((*(uchar*)((char*)&uStack_ec+3)) != '\0') {
              uStack_e4 = (undefined4 **)CONCAT13((*(uchar*)((char*)&uStack_ec+3)),(undefined3)uStack_e4);
              FUN_009e03a0(&pbStack_3c,puStack_84,iStack_80,pbVar15,piVar11,(int)&uStack_e4 + 3,0);
              param_2 = pbStack_3c;
              param_3 = apiStack_38[0];
              piVar11 = apiStack_38[0];
              pbVar15 = pbStack_3c;
              piVar5 = param_3;
            }
          }
          else if (cVar1 == '\x03') {
            if (pbStack_98 != pbStack_9c) {
              bVar18 = *pbStack_9c;
              if ((char)param_3 != '\0') {
                piVar11 = *(int **)(pbVar15 + 8);
                if (piVar11[1] < 1) {
                  uVar12 = (**(code **)(*(int *)pbVar15 + 0x30))(bVar18);
                }
                else {
                  piVar11[1] = piVar11[1] + -1;
                  pbVar2 = (byte *)*piVar11;
                  *piVar11 = (int)(pbVar2 + 1);
                  *pbVar2 = bVar18;
                  uVar12 = (uint)bVar18;
                }
                if (uVar12 != 0xffffffff) {
                  param_3 = (int *)CONCAT31((*(uint*)((char*)&param_3+1)),1);
                  piVar11 = param_3;
                  piVar5 = param_3;
                  goto LAB_009e265d;
                }
              }
              param_3 = (int *)((uint)param_3 & 0xffffff00);
              piVar11 = param_3;
              piVar5 = param_3;
            }
          }
          else if (cVar1 == '\x04') {
            if (pbStack_b0 == (byte *)0x0) {
              FUN_009e03a0(&pbStack_48,local_d0,iStack_b4,pbVar15,piVar11,(int)&uStack_ec + 3,0);
              piVar11 = apiStack_44[0];
              pbVar15 = pbStack_48;
              param_2 = pbStack_48;
              piVar5 = apiStack_44[0];
            }
            else if ((int)pbStack_b0 < iStack_b8) {
              iVar16 = iStack_b4 - (int)pbStack_b0;
              FUN_009e03a0(&uStack_54,local_d0,iVar16,pbVar15,piVar11,(int)&uStack_ec + 3,0);
              uVar3 = auStack_50[0];
              uVar7 = uStack_54;
              FUN_009e0320(uStack_a0);
              FUN_009e03a0(&pbStack_70,iVar16,iVar8,uVar7,uVar3,(int)&uStack_ec + 3,0);
              param_2 = pbStack_70;
              param_3 = apiStack_6c[0];
              piVar11 = apiStack_6c[0];
              pbVar15 = pbStack_70;
              piVar5 = param_3;
            }
            else {
              FUN_009e0320(uStack_a0);
              FUN_009e03a0(&pbStack_60,local_d0,iStack_b4,param_2,param_3,(int)&uStack_ec + 3,0);
              uVar7 = uStack_64;
              pbStack_cc = pbStack_60;
              piStack_c8 = apiStack_5c[0];
              pbVar15 = pbStack_cc;
              piVar11 = piStack_c8;
              for (iVar8 = (int)pbVar2 - iStack_b8; param_2 = pbVar15, piVar5 = piVar11,
                  pbStack_cc = pbVar15, piStack_c8 = piVar11, iVar8 != 0; iVar8 = iVar8 + -1) {
                FUN_009e0320(uVar7);
                pbVar15 = pbStack_cc;
                piVar11 = piStack_c8;
              }
            }
          }
LAB_009e265d:
          param_3 = piVar5;
          pbVar13 = pbVar13 + 1;
          if (3 < (int)pbVar13) {
            if (1 < (uint)((int)pbStack_98 - (int)pbStack_9c)) {
              pbVar13 = pbStack_9c + 1;
              iVar8 = (int)pbStack_98 - (int)pbVar13;
              pbStack_cc = pbVar15;
              piStack_c8 = piVar11;
              if (0 < iVar8) {
                do {
                  FUN_009e0320(*pbVar13);
                  pbVar13 = pbVar13 + 1;
                  iVar8 = iVar8 + -1;
                  piVar11 = piStack_c8;
                  pbVar15 = pbStack_cc;
                } while (iVar8 != 0);
              }
            }
            iVar8 = uStack_e8;
            if (((uint)pbStack_d4 & 6) == 0) {
              for (; pbStack_cc = pbVar15, piStack_c8 = piVar11, iVar8 != 0; iVar8 = iVar8 + -1) {
                FUN_009e0320(param_6);
                piVar11 = piStack_c8;
                pbVar15 = pbStack_cc;
              }
            }
            param_1[1] = piVar11;
            uVar12 = iStack_a4 - (int)local_ac;
            *param_1 = pbVar15;
            if (local_ac != (undefined4 *)0x0) {
              if (uVar12 < 0x81) {
                FUN_009dcdb0();
                *local_ac = *(undefined4 *)(&DAT_00bac150 + (uVar12 - 1 >> 3) * 4);
                *(undefined4 **)(&DAT_00bac150 + (uVar12 - 1 >> 3) * 4) = local_ac;
                FUN_009dc730();
              }
              else {
                FUN_005e5620(local_ac);
              }
            }
            pbVar15 = pbStack_9c;
            uVar12 = iStack_94 - (int)pbStack_9c;
            if (pbStack_9c != (byte *)0x0) {
              if (uVar12 < 0x81) {
                FUN_009dcdb0();
                *(undefined4 *)pbVar15 = *(undefined4 *)(&DAT_00bac150 + (uVar12 - 1 >> 3) * 4);
                *(byte **)(&DAT_00bac150 + (uVar12 - 1 >> 3) * 4) = pbVar15;
                FUN_009dc730();
              }
              else {
                FUN_005e5620(pbStack_9c);
              }
            }
            if (puStack_84 != (undefined4 *)0x0) {
              if ((uint)(iStack_7c - (int)puStack_84) < 0x81) {
                FUN_009dcdb0();
                *puStack_84 = *(undefined4 *)
                               (&DAT_00bac150 + ((iStack_7c - (int)puStack_84) - 1U >> 3) * 4);
                *(undefined4 **)(&DAT_00bac150 + ((iStack_7c - (int)puStack_84) - 1U >> 3) * 4) =
                     puStack_84;
                FUN_009dc730();
              }
              else {
                FUN_005e5620(puStack_84);
              }
            }
            if (puStack_90 != (undefined4 *)0x0) {
              if ((uint)((int)pcStack_88 - (int)puStack_90) < 0x81) {
                FUN_009dcdb0();
                *puStack_90 = *(undefined4 *)
                               (&DAT_00bac150 + (((int)pcStack_88 - (int)puStack_90) - 1U >> 3) * 4)
                ;
                *(undefined4 **)
                 (&DAT_00bac150 + (((int)pcStack_88 - (int)puStack_90) - 1U >> 3) * 4) = puStack_90;
                FUN_009dc730();
              }
              else {
                FUN_005e5620(puStack_90);
              }
            }
            uStack_24 = 0xffffffff;
            (**(code **)(*piStack_c4 + 8))();
            ExceptionList = pvStack_2c;
            return param_1;
          }
        } while( true );
      }
    }
    *param_1 = param_2;
    param_1[1] = param_3;
    FUN_00676da0();
  }
  FUN_00676da0();
  FUN_00676da0();
  uStack_20 = 0xffffffff;
  (**(code **)(*(int *)local_c0 + 8))();
  ExceptionList = pvStack_28;
  return param_1;
}



#pragma code_seg(".text$009E6AEA")
/* WARNING: Removing unreachable block (ram,0x009e7118) */ undefined4 *  FUN_009e6aea(undefined4 param_1, int *param_2, undefined4 param_3, int *param_4, undefined4 *param_5, undefined4 *param_6, int param_7, int *param_8, int *param_9, char *param_10, char *param_11, int param_12, char *param_13, char *param_14, int param_15, undefined4 param_16, uint param_17, char *param_18, uint param_19, int param_20, int param_21, undefined4 param_22, undefined4 param_23, undefined4 param_24, uint param_25, uint param_26)
{
  uint stack0x0000006c;
  uint stack0x00000078;
  uint stack0x00000084;
  uint stack0x00000090;
  uint stack0x000000b0;
  uint stack0x000000b8;

  bool bVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined1 uVar8;
  char cVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  bool bVar16;
  void *in_stack_0000009c;
  undefined1 uStack000000a4;
  undefined3 uStack000000a5;
  undefined4 in_stack_000000a8;
  undefined4 *in_stack_000000ac;
  undefined4 in_stack_000000b0;
  char cStack000000b4;
  undefined1 uStack000000b7;
  undefined4 in_stack_000000b8;
  undefined4 in_stack_000000bc;
  char in_stack_000000c0;
  char in_stack_000000c4;
  uint *in_stack_000000c8;
  undefined4 *in_stack_000000cc;
  
  puVar7 = in_stack_000000c8;
  FUN_0092b418(&param_3);
  in_stack_000000a8 = 0;
  piVar10 = (int *)FUN_009dd8d0(&DAT_00b17db0);
  piVar11 = (int *)FUN_009dd8d0(&DAT_00b17dac);
  param_9 = piVar11;
  param_5 = (undefined4 *)FUN_009dd8d0(&DAT_00b17da0);
  cVar9 = in_stack_000000c4;
  if (in_stack_000000c4 == '\0') {
    (**(code **)(*piVar10 + 0x24))(&param_10);
    puVar12 = &param_9;
  }
  else {
    (**(code **)(*piVar11 + 0x24))(&param_4);
    puVar12 = &param_3;
  }
  bVar16 = cVar9 == '\0';
  param_23 = *puVar12;
  if (bVar16) {
    uVar13 = FUN_009e45f0(&param_16);
    _uStack000000a4 = 2;
  }
  else {
    uVar13 = FUN_009e45f0(&param_24);
    _uStack000000a4 = CONCAT31(uStack000000a5,1);
  }
  FUN_00408a20(uVar13);
  if (bVar16) {
    FUN_00676da0();
  }
  _uStack000000a4 = 4;
  if (!bVar16) {
    FUN_00676da0();
  }
  bVar16 = in_stack_000000c0 == '\0';
  if (bVar16) {
    uVar13 = FUN_009e5010(&param_20);
    _uStack000000a4 = 7;
  }
  else {
    uVar13 = FUN_009e5010(&stack0x0000006c);
    _uStack000000a4 = CONCAT31(uStack000000a5,6);
  }
  FUN_00408a20(uVar13);
  if (bVar16) {
    FUN_00676da0();
  }
  _uStack000000a4 = 9;
  if (!bVar16) {
    FUN_00676da0();
  }
  bVar2 = false;
  bVar1 = false;
  bVar16 = false;
  (*(uchar*)((char*)&param_1+2)) = (byte)(puVar7[1] >> 9) & 1;
  bVar3 = true;
  FUN_00408050();
  puVar7 = in_stack_000000c8;
  uStack000000a4 = 0xb;
  param_9 = (int *)0x0;
  piVar11 = param_4;
  do {
    switch(*(undefined1 *)((int)&param_23 + (int)param_9)) {
    case 0:
      if (param_9 == (int *)0x3) {
        FUN_009ddcf0();
        if ((*(uint *)(piVar11[3] + (_cStack000000b4 & 0xff) * 4) >> 3 & 1) != 0) goto LAB_009e6cfb;
      }
      else {
        cVar9 = FUN_009e2c70(&stack0x000000b8);
        while ((cVar9 == '\0' &&
               (FUN_009ddcf0(), (*(uint *)(piVar11[3] + (_cStack000000b4 & 0xff) * 4) >> 3 & 1) != 0
               ))) {
          FUN_0092b468();
          _cStack000000b4 = (uint3)_cStack000000b4;
          cVar9 = FUN_009e2c70(&stack0x000000b8);
        }
      }
      break;
    case 1:
      FUN_009ddcf0();
      if ((*(uint *)(piVar11[3] + (_cStack000000b4 & 0xff) * 4) >> 3 & 1) == 0) {
LAB_009e6cfb:
        *puVar7 = 4;
        *in_stack_000000ac = in_stack_000000b0;
        in_stack_000000ac[1] = _cStack000000b4;
        puVar12 = in_stack_000000ac;
LAB_009e6d15:
        FUN_00676da0();
        FUN_00676da0();
        FUN_00676da0();
        _uStack000000a4 = 0xffffffff;
        (**(code **)(*param_2 + 8))();
        ExceptionList = in_stack_0000009c;
        return puVar12;
      }
      FUN_0092b468();
      _cStack000000b4 = (uint3)_cStack000000b4;
      cVar9 = FUN_009e2c70(&stack0x000000b8);
      while ((cVar9 == '\0' &&
             (FUN_009ddcf0(), (*(uint *)(piVar11[3] + (_cStack000000b4 & 0xff) * 4) >> 3 & 1) != 0))
            ) {
        FUN_0092b468();
        _cStack000000b4 = (uint3)_cStack000000b4;
        cVar9 = FUN_009e2c70(&stack0x000000b8);
      }
      break;
    case 2:
      if (in_stack_000000c0 == '\0') {
        uVar13 = FUN_009e4ff0(&stack0x0000006c);
        _uStack000000a4 = 0xd;
        bVar16 = true;
      }
      else {
        uVar13 = FUN_009e4ff0(&stack0x00000078);
        _uStack000000a4 = CONCAT31(uStack000000a5,0xc);
        bVar1 = true;
      }
      FUN_00408a20(uVar13);
      if (bVar16) {
        bVar16 = false;
        FUN_00676da0();
      }
      uStack000000a4 = 0xf;
      uStack000000a5 = 0;
      if (bVar1) {
        bVar1 = false;
        FUN_00676da0();
      }
      uVar15 = param_17;
      FUN_009e74e0(&param_24,in_stack_000000b0,_cStack000000b4,in_stack_000000b8,in_stack_000000bc,
                   param_16);
      if ((param_26 != uVar15) && ((*(uchar*)((char*)&param_1+2)) != 0)) {
        *puVar7 = 4;
      }
      _cStack000000b4 = param_25;
      in_stack_000000b0 = param_24;
      goto LAB_009e71df;
    case 3:
      cVar9 = FUN_009e2c70(&stack0x000000b8);
      pcVar4 = param_10;
      if (cVar9 == '\0') {
        if (param_14 == param_13) {
          if (param_11 != param_10) {
            *param_10 = *param_10 + '\x01';
            FUN_009ddcf0();
            if (cStack000000b4 != *pcVar4) goto LAB_009e6cfb;
            FUN_0092b468();
            _cStack000000b4 = (uint3)_cStack000000b4;
            bVar3 = false;
            piVar11 = param_4;
          }
        }
        else {
          FUN_009ddcf0();
          if (cStack000000b4 == *param_13) {
            FUN_0092b468();
            _cStack000000b4 = (uint3)_cStack000000b4;
          }
          else if (param_11 != param_10) {
            FUN_009ddcf0();
            if (cStack000000b4 != *param_10) goto LAB_009e6cfb;
            FUN_0092b468();
            _cStack000000b4 = (uint3)_cStack000000b4;
            bVar3 = false;
          }
        }
      }
      else if (param_14 != param_13) {
        if (param_11 != param_10) goto LAB_009e6cfb;
        bVar3 = false;
      }
      break;
    case 4:
      if (in_stack_000000c0 == '\0') {
        uVar8 = (**(code **)(*piVar10 + 4))();
        param_3 = CONCAT31((*(uint*)((char*)&param_3+1)),uVar8);
        uVar13 = (**(code **)(*piVar10 + 0x1c))();
        uVar14 = FUN_009e8b40(&stack0x00000084);
        _uStack000000a4 = 0x12;
      }
      else {
        uVar8 = (**(code **)(*param_8 + 4))();
        param_3 = CONCAT31((*(uint*)((char*)&param_3+1)),uVar8);
        uVar13 = (**(code **)(*param_8 + 0x1c))();
        uVar14 = FUN_009e8b40(&stack0x00000090);
        _uStack000000a4 = CONCAT31(uStack000000a5,0x11);
        bVar2 = true;
      }
      FUN_00408a20(uVar14);
      uStack000000a4 = 0x14;
      uStack000000a5 = 0;
      if (bVar2) {
        bVar2 = false;
        FUN_00676da0();
      }
      (*(uchar*)((char*)&param_1+3)) = '\x01';
      if (param_21 == param_20) {
        param_19 = param_19 & 0xffffff00;
      }
      else {
        if (in_stack_000000c0 == '\0') {
          uVar8 = (**(code **)(*piVar10 + 8))();
        }
        else {
          uVar8 = (**(code **)(*param_8 + 8))();
        }
        param_19 = CONCAT31((*(uint*)((char*)&param_19+1)),uVar8);
      }
      cVar9 = FUN_009e7540(&stack0x000000b0,in_stack_000000b8,in_stack_000000bc,&param_5,param_4,
                           param_3,uVar13,param_19,&param_20,(int)&param_1 + 3);
      puVar12 = in_stack_000000ac;
      if ((*(uchar*)((char*)&param_1+3)) == '\0') {
        *puVar7 = *puVar7 | 4;
      }
      if (cVar9 == '\0') {
        *puVar7 = 4;
        *in_stack_000000ac = in_stack_000000b0;
        in_stack_000000ac[1] = _cStack000000b4;
        FUN_00676da0();
        goto LAB_009e6d15;
      }
LAB_009e71df:
      uStack000000a4 = 0xb;
      FUN_00676da0();
      piVar11 = param_4;
    }
    pcVar5 = param_14;
    pcVar4 = param_11;
    param_9 = (int *)((int)param_9 + 1);
  } while ((int)param_9 < 4);
  if (bVar3) {
    if (1 < (uint)((int)param_14 - (int)param_13)) {
      FUN_009e74e0(&param_16,in_stack_000000b0,_cStack000000b4,in_stack_000000b8,in_stack_000000bc,
                   param_13 + 1);
      in_stack_000000b0 = param_16;
      _cStack000000b4 = param_17;
      if (param_18 != pcVar5) {
        *puVar7 = *puVar7 | 4;
      }
    }
    if ((*puVar7 & 4) != 0) goto LAB_009e737b;
  }
  else {
    if (1 < (uint)((int)param_11 - (int)param_10)) {
      FUN_009e74e0(&param_16,in_stack_000000b0,_cStack000000b4,in_stack_000000b8,in_stack_000000bc,
                   param_10 + 1);
      in_stack_000000b0 = param_16;
      _cStack000000b4 = param_17;
      if (param_18 != pcVar4) {
        *puVar7 = *puVar7 | 4;
      }
    }
    puVar12 = param_5;
    if ((*puVar7 & 4) != 0) goto LAB_009e737b;
    uVar8 = (**(code **)(*param_4 + 0x18))(0x2d);
    param_3 = CONCAT31((*(uint*)((char*)&param_3+1)),uVar8);
    if (puVar12 == param_6) {
      FUN_00417a70(param_3);
    }
    else {
      FUN_007789c0(puVar12,param_3);
    }
  }
  if (&param_5 != (undefined4 **)in_stack_000000cc) {
    FUN_009dd650(param_5,param_6,(int)&param_1 + 2);
  }
LAB_009e737b:
  cVar9 = FUN_009e2c70(&stack0x000000b8);
  puVar6 = in_stack_000000ac;
  puVar12 = param_5;
  if (cVar9 != '\0') {
    *puVar7 = *puVar7 | 2;
  }
  *in_stack_000000ac = in_stack_000000b0;
  uVar15 = param_7 - (int)param_5;
  in_stack_000000ac[1] = _cStack000000b4;
  if (param_5 != (undefined4 *)0x0) {
    if (uVar15 < 0x81) {
      FUN_009dcdb0();
      *puVar12 = *(undefined4 *)(&DAT_00bac150 + (uVar15 - 1 >> 3) * 4);
      *(undefined4 **)(&DAT_00bac150 + (uVar15 - 1 >> 3) * 4) = puVar12;
      FUN_009dc730();
    }
    else {
      FUN_005e5620(param_5);
    }
  }
  pcVar4 = param_13;
  uVar15 = param_15 - (int)param_13;
  if (param_13 != (char *)0x0) {
    if (uVar15 < 0x81) {
      FUN_009dcdb0();
      *(undefined4 *)pcVar4 = *(undefined4 *)(&DAT_00bac150 + (uVar15 - 1 >> 3) * 4);
      *(char **)(&DAT_00bac150 + (uVar15 - 1 >> 3) * 4) = pcVar4;
      FUN_009dc730();
    }
    else {
      FUN_005e5620(param_13);
    }
  }
  pcVar4 = param_10;
  uVar15 = param_12 - (int)param_10;
  if (param_10 != (char *)0x0) {
    if (uVar15 < 0x81) {
      FUN_009dcdb0();
      *(undefined4 *)pcVar4 = *(undefined4 *)(&DAT_00bac150 + (uVar15 - 1 >> 3) * 4);
      *(char **)(&DAT_00bac150 + (uVar15 - 1 >> 3) * 4) = pcVar4;
      FUN_009dc730();
    }
    else {
      FUN_005e5620(param_10);
    }
  }
  _uStack000000a4 = 0xffffffff;
  (**(code **)(*param_2 + 8))();
  ExceptionList = in_stack_0000009c;
  return puVar6;
}



#pragma code_seg(".text$009E784A")
/* WARNING: Removing unreachable block (ram,0x009e7f2a) */ int *  FUN_009e784a(undefined4 param_1, int *param_2, int *param_3, int *param_4, short *param_5, int param_6, int param_7, int *param_8, int *param_9, int param_10, int param_11, int param_12, undefined4 param_13, int param_14, int param_15, uint param_16, int param_17, undefined4 param_18, int *param_19, int *param_20, int *param_21, int param_22, int param_23, int param_24, int param_25, int param_26, undefined4 param_27, int param_28, int param_29, undefined4 param_30, int param_31)
{
  uint stack0x00000080;
  uint stack0x0000008c;
  uint stack0x000000ac;
  uint stack0x000000b4;

  bool bVar1;
  bool bVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  char cVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  bool bVar14;
  bool bVar15;
  void *in_stack_00000098;
  undefined1 uStack000000a0;
  undefined3 uStack000000a1;
  undefined4 in_stack_000000a4;
  int *in_stack_000000a8;
  int in_stack_000000ac;
  short sStack000000b0;
  undefined4 in_stack_000000b4;
  undefined4 in_stack_000000b8;
  char in_stack_000000bc;
  char in_stack_000000c0;
  uint *in_stack_000000c4;
  undefined4 *in_stack_000000c8;
  
  puVar6 = in_stack_000000c4;
  FUN_0092b418(&param_3);
  in_stack_000000a4 = 0;
  piVar8 = (int *)FUN_009dd8d0(&DAT_00b17dc8);
  param_9 = piVar8;
  param_4 = (int *)FUN_009dd8d0(&DAT_00b17dc4);
  piVar9 = (int *)FUN_009dd8d0(&DAT_00b17dc0);
  cVar7 = in_stack_000000c0;
  param_20 = piVar9;
  if (in_stack_000000c0 == '\0') {
    (**(code **)(*piVar8 + 0x24))(&param_19);
    puVar10 = &param_18;
  }
  else {
    (**(code **)(*param_4 + 0x24))(&param_5);
    puVar10 = &param_4;
  }
  bVar14 = cVar7 == '\0';
  param_18 = *puVar10;
  if (bVar14) {
    uVar11 = FUN_009e45f0(&param_15);
    _uStack000000a0 = 2;
  }
  else {
    uVar11 = FUN_009e45f0(&param_23);
    _uStack000000a0 = CONCAT31(uStack000000a1,1);
  }
  FUN_00918eba(uVar11);
  if ((bVar14) && (param_15 != 0)) {
    FUN_009dcfc0(param_15,(param_17 - param_15 >> 1) * 2);
  }
  _uStack000000a0 = 4;
  if ((!bVar14) && (param_23 != 0)) {
    FUN_009dcfc0(param_23,(param_25 - param_23 >> 1) * 2);
  }
  bVar14 = in_stack_000000bc == '\0';
  if (bVar14) {
    uVar11 = FUN_009e5010(&param_20);
    _uStack000000a0 = 7;
  }
  else {
    uVar11 = FUN_009e5010(&param_26);
    _uStack000000a0 = CONCAT31(uStack000000a1,6);
  }
  FUN_00918eba(uVar11);
  if ((bVar14) && (param_20 != (int *)0x0)) {
    FUN_009dcfc0(param_20,(param_22 - (int)param_20 >> 1) * 2);
  }
  _uStack000000a0 = 9;
  if ((!bVar14) && (param_26 != 0)) {
    FUN_009dcfc0(param_26,(param_28 - param_26 >> 1) * 2);
  }
  bVar2 = false;
  bVar1 = false;
  bVar14 = false;
  (*(uchar*)((char*)&param_1+2)) = (byte)(puVar6[1] >> 9) & 1;
  bVar15 = true;
  FUN_00621810();
  puVar6 = in_stack_000000c4;
  uStack000000a0 = 0xb;
  param_4 = (int *)0x0;
  do {
    switch(*(undefined1 *)((int)&param_18 + (int)param_4)) {
    case 0:
      if (param_4 == (int *)0x3) {
        FUN_009dee40();
        cVar7 = (**(code **)(*piVar9 + 8))(8,_sStack000000b0);
        if (cVar7 != '\0') {
          *puVar6 = 4;
          *in_stack_000000a8 = in_stack_000000ac;
          in_stack_000000a8[1] = _sStack000000b0;
          piVar9 = in_stack_000000a8;
          goto LAB_009e822b;
        }
      }
      else {
        cVar7 = FUN_009e48f0(&stack0x000000b4);
        while (cVar7 == '\0') {
          FUN_009dee40();
          cVar7 = (**(code **)(*piVar9 + 8))(8,_sStack000000b0);
          if (cVar7 == '\0') break;
          FUN_009df080();
          _sStack000000b0 = _sStack000000b0 & 0xffffff;
          cVar7 = FUN_009e48f0(&stack0x000000b4);
        }
      }
      break;
    case 1:
      FUN_009dee40();
      cVar7 = (**(code **)(*piVar9 + 8))(8,_sStack000000b0);
      piVar8 = in_stack_000000a8;
      if (cVar7 == '\0') {
        *puVar6 = 4;
        *in_stack_000000a8 = in_stack_000000ac;
        in_stack_000000a8[1] = _sStack000000b0;
        if (param_12 != 0) {
          FUN_009dcfc0(param_12,(param_14 - param_12 >> 1) * 2);
        }
        if (param_9 != (int *)0x0) {
          FUN_009dcfc0(param_9,(param_11 - (int)param_9 >> 1) * 2);
        }
        if (param_5 != (short *)0x0) {
          FUN_009dcfc0(param_5,(param_7 - (int)param_5 >> 1) * 2);
        }
        goto LAB_009e7dbe;
      }
      FUN_009df080();
      _sStack000000b0 = _sStack000000b0 & 0xffffff;
      cVar7 = FUN_009e48f0(&stack0x000000b4);
      while (cVar7 == '\0') {
        FUN_009dee40();
        cVar7 = (**(code **)(*piVar9 + 8))(8,_sStack000000b0);
        if (cVar7 == '\0') break;
        FUN_009df080();
        _sStack000000b0 = _sStack000000b0 & 0xffffff;
        cVar7 = FUN_009e48f0(&stack0x000000b4);
      }
      break;
    case 2:
      if (in_stack_000000bc == '\0') {
        uVar11 = FUN_009e4ff0(&param_26);
        _uStack000000a0 = 0xd;
        bVar14 = true;
      }
      else {
        uVar11 = FUN_009e4ff0(&param_29);
        _uStack000000a0 = CONCAT31(uStack000000a1,0xc);
        bVar1 = true;
      }
      FUN_00918eba(uVar11);
      if (bVar14) {
        bVar14 = false;
        if (param_26 != 0) {
          FUN_009dcfc0(param_26,(param_28 - param_26 >> 1) * 2);
        }
      }
      _uStack000000a0 = 0xf;
      if (bVar1) {
        bVar1 = false;
        if (param_29 != 0) {
          FUN_009dcfc0(param_29,(param_31 - param_29 >> 1) * 2);
        }
      }
      iVar4 = param_24;
      FUN_009e82d0(&param_15,in_stack_000000ac,_sStack000000b0,in_stack_000000b4,in_stack_000000b8,
                   param_23);
      if ((param_17 != iVar4) && ((*(uchar*)((char*)&param_1+2)) != 0)) {
        *puVar6 = 4;
      }
      in_stack_000000ac = param_15;
      _sStack000000b0 = param_16;
      uStack000000a0 = 0xb;
      if (param_23 != 0) {
        FUN_009dcfc0(param_23,(param_25 - param_23 >> 1) * 2);
      }
      break;
    case 3:
      cVar7 = FUN_009e48f0(&stack0x000000b4);
      psVar3 = param_5;
      if (cVar7 == '\0') {
        if ((param_10 - (int)param_9 & 0xfffffffeU) == 0) {
          if ((param_6 - (int)param_5 & 0xfffffffeU) != 0) {
            *param_5 = *param_5 + 1;
            FUN_009dee40();
            bVar15 = sStack000000b0 == *psVar3;
LAB_009e7e7d:
            if (!bVar15) goto LAB_009e7d82;
            FUN_009df080();
            _sStack000000b0 = _sStack000000b0 & 0xffffff;
            goto LAB_009e7e97;
          }
        }
        else {
          FUN_009dee40();
          if (sStack000000b0 == (short)*param_9) {
            FUN_009df080();
            _sStack000000b0 = _sStack000000b0 & 0xffffff;
          }
          else if ((param_6 - (int)param_5 & 0xfffffffeU) != 0) {
            FUN_009dee40();
            bVar15 = sStack000000b0 == *param_5;
            goto LAB_009e7e7d;
          }
        }
      }
      else if ((param_10 - (int)param_9 & 0xfffffffeU) != 0) {
        if ((param_6 - (int)param_5 & 0xfffffffeU) != 0) {
LAB_009e7d82:
          piVar8 = in_stack_000000a8;
          *puVar6 = 4;
          in_stack_000000a8[1] = _sStack000000b0;
          *in_stack_000000a8 = in_stack_000000ac;
          FUN_00676da0();
          FUN_00676da0();
          FUN_00676da0();
LAB_009e7dbe:
          _uStack000000a0 = 0xffffffff;
          (**(code **)(*param_2 + 8))();
          ExceptionList = in_stack_00000098;
          return piVar8;
        }
LAB_009e7e97:
        bVar15 = false;
      }
      break;
    case 4:
      if (in_stack_000000bc == '\0') {
        uVar11 = (**(code **)(*param_8 + 4))();
        uVar12 = (**(code **)(*param_8 + 0x1c))();
        uVar13 = FUN_009e8b40(&stack0x00000080);
        _uStack000000a0 = 0x12;
      }
      else {
        uVar11 = (**(code **)(*param_3 + 4))();
        uVar12 = (**(code **)(*param_3 + 0x1c))();
        uVar13 = FUN_009e8b40(&stack0x0000008c);
        _uStack000000a0 = CONCAT31(uStack000000a1,0x11);
        bVar2 = true;
      }
      FUN_00408a20(uVar13);
      uStack000000a0 = 0x14;
      uStack000000a1 = 0;
      if (bVar2) {
        bVar2 = false;
        FUN_00676da0();
      }
      (*(uchar*)((char*)&param_1+3)) = '\x01';
      if (param_21 == param_20) {
        uVar13 = 0;
      }
      else if (in_stack_000000bc == '\0') {
        uVar13 = (**(code **)(*param_8 + 8))();
      }
      else {
        uVar13 = (**(code **)(*param_3 + 8))();
      }
      cVar7 = FUN_009e8500(&stack0x000000ac,in_stack_000000b4,in_stack_000000b8,&param_12,param_19,
                           uVar11,uVar12,uVar13,&param_20,(int)&param_1 + 3);
      piVar9 = in_stack_000000a8;
      if ((*(uchar*)((char*)&param_1+3)) == '\0') {
        *puVar6 = *puVar6 | 4;
      }
      if (cVar7 == '\0') {
        *puVar6 = 4;
        in_stack_000000a8[1] = _sStack000000b0;
        *in_stack_000000a8 = in_stack_000000ac;
        FUN_00676da0();
        goto LAB_009e822b;
      }
      uStack000000a0 = 0xb;
      FUN_00676da0();
      piVar9 = param_19;
    }
    iVar5 = param_10;
    iVar4 = param_6;
    param_4 = (int *)((int)param_4 + 1);
    if (3 < (int)param_4) {
      if (bVar15) {
        if (1 < (uint)(param_10 - (int)param_9 >> 1)) {
          FUN_009e82d0(&param_15,in_stack_000000ac,_sStack000000b0,in_stack_000000b4,
                       in_stack_000000b8,(short *)((int)param_9 + 2));
          in_stack_000000ac = param_15;
          _sStack000000b0 = param_16;
          if (param_17 != iVar5) {
            *puVar6 = *puVar6 | 4;
          }
        }
        if (((*puVar6 & 4) == 0) && (&param_12 != in_stack_000000c8)) {
          FUN_009e87a0(param_12,param_13,(int)&param_1 + 2);
        }
      }
      else {
        if (1 < (uint)(param_6 - (int)param_5 >> 1)) {
          FUN_009e82d0(&param_15,in_stack_000000ac,_sStack000000b0,in_stack_000000b4,
                       in_stack_000000b8,param_5 + 1);
          in_stack_000000ac = param_15;
          _sStack000000b0 = param_16;
          if (param_17 != iVar4) {
            *puVar6 = *puVar6 | 4;
          }
        }
        iVar4 = param_12;
        if ((*puVar6 & 4) == 0) {
          uVar11 = (**(code **)(*piVar9 + 0x28))(0x2d);
          FUN_009e8340(iVar4,uVar11);
          FUN_00995ace(&param_12);
        }
      }
      cVar7 = FUN_009e48f0(&stack0x000000b4);
      if (cVar7 != '\0') {
        *puVar6 = *puVar6 | 2;
      }
      *in_stack_000000a8 = in_stack_000000ac;
      in_stack_000000a8[1] = _sStack000000b0;
      piVar9 = in_stack_000000a8;
LAB_009e822b:
      if (param_12 != 0) {
        FUN_009dcfc0(param_12,(param_14 - param_12 >> 1) * 2);
      }
      if (param_9 != (int *)0x0) {
        FUN_009dcfc0(param_9,(param_11 - (int)param_9 >> 1) * 2);
      }
      if (param_5 != (short *)0x0) {
        FUN_009dcfc0(param_5,(param_7 - (int)param_5 >> 1) * 2);
      }
      _uStack000000a0 = 0xffffffff;
      (**(code **)(*param_2 + 8))();
      ExceptionList = in_stack_00000098;
      return piVar9;
    }
  } while( true );
}


