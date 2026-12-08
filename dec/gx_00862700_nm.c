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
undefined4  FUN_00864d60(int param_1);
int  FUN_00865510(int *param_1);
int  FUN_00865d60(int *param_1, int param_2);
void  FUN_008660b0(int *param_1);
void  FUN_00866e70(int param_1, int param_2);
void  FUN_00867200(int param_1, int param_2);
undefined4  FUN_00867500(undefined4 *param_1);
undefined4  FUN_00867560(int param_1);
undefined2 *  FUN_008679a0(int param_1, uint param_2);
undefined4  FUN_00867a00(uint param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00867b50(int param_1);
int  FUN_00867ee0(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 *param_8, undefined4 param_9, undefined4 *param_10, int param_11);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int  FUN_008683b0();
undefined4  FUN_00868560();
void  FUN_00868840(int param_1);
void  FUN_00868880();
void  FUN_00868890();
uint FUN_00864d10();
uint FUN_00864d30();
uint FUN_00865740();
uint FUN_00865880();
uint FUN_00865a00();
uint FUN_00865c10();
uint FUN_00865c20();
uint FUN_00866e20();
uint FUN_008679e0();
uint FUN_00867ab0();
uint FUN_008688b0();
uint FUN_00868a60();
uint FUN_00868bf0();
uint FUN_008691a0();
uint FUN_00869cd0();
uint FUN_0086ab60();
uint FUN_0086b470();
uint FUN_0086bc50();
uint FUN_0086bf20();
uint FUN_0086c8a0();
uint FUN_0086c8d0();
uint FUN_0086c940();
uint FUN_0086c980();
uint FUN_0086c9e0();
uint FUN_0086ca00();
uint FUN_0086ca20();
uint FUN_0086cb80();
uint FUN_0086cd00();
uint FUN_0086cd90();
uint FUN_0086cdd0();
uint FUN_0086ce40();
uint FUN_0086ceb0();
uint FUN_0086cef0();
uint FUN_0086cf30();
uint FUN_0086cf90();
uint FUN_0086cfd0();
uint FUN_0086cff0();
uint FUN_0086d0d0();
uint FUN_0086d100();
uint FUN_0086d140();
uint FUN_0086d280();
uint FUN_0086d2b0();
uint FUN_0086d3b0();
uint FUN_0086d480();
uint FUN_0086d4b0();
uint FUN_0086d5a0();
uint FUN_0086d610();
extern undefined DAT_00864d50;
extern undefined DAT_00b106d5;
extern undefined DAT_00b106d6;
extern undefined DAT_00b107f8;
extern undefined DAT_00b50898;
extern undefined DAT_00b5089c;
extern undefined DAT_00b508a0;
extern undefined DAT_00b508a4;
extern undefined DAT_00b508ac;
extern undefined DAT_00b508c3;
extern undefined DAT_00b508dc;
extern undefined DAT_00b508e0;
extern undefined DAT_00b508e7;
extern undefined DAT_00b508e8;
extern undefined DAT_00b508e9;
extern undefined DAT_00b50900;
extern undefined DAT_00b50910;
extern undefined DAT_00b50914;
extern undefined DAT_00b5091a;
extern undefined DAT_00b5091c;
extern undefined DAT_00b50923;
extern undefined DAT_00b50930;
extern undefined DAT_00b50938;
extern undefined DAT_00b5093e;
extern undefined DAT_00b50941;
extern undefined DAT_00b50944;
extern undefined DAT_00b5094c;
extern undefined DAT_00b5094d;
extern undefined DAT_00b5094e;
extern undefined DAT_00b50950;
extern undefined DAT_00b50951;
extern undefined DAT_00b50957;
extern undefined DAT_00b50958;
extern undefined DAT_00b5095c;
extern undefined DAT_00b5095d;
extern undefined DAT_00b50960;
extern undefined DAT_00b50962;
extern undefined DAT_00b50998;
extern undefined DAT_00b5099a;
extern undefined DAT_00b5099c;
extern undefined DAT_00b509c8;
extern undefined DAT_00b509e0;
extern undefined DAT_00b50a78;
extern undefined DAT_00b50a7f;
extern undefined DAT_00b50a80;
extern undefined DAT_00b50ac8;
extern undefined DAT_00b50ae4;
extern undefined DAT_00b50aec;
extern undefined DAT_00b50b00;
extern undefined DAT_00b50b40;
extern undefined DAT_00b50fe0;
extern undefined DAT_00b50ff9;
extern undefined DAT_00b5103c;
extern undefined _DAT_00b50924;
extern undefined _DAT_00b50926;
extern undefined _DAT_00b50928;
extern undefined _DAT_00b50958;
extern undefined _DAT_00b50988;
extern undefined _DAT_00b50990;
extern undefined _DAT_00b50992;
extern undefined _DAT_00b509a0;
extern undefined _DAT_00b509a2;
extern undefined _DAT_00b509a4;
extern undefined _DAT_00b509a6;
extern undefined _DAT_00b509a8;
extern undefined _DAT_00b509b0;
extern undefined _DAT_00b509b2;
extern undefined _DAT_00b509b8;
extern undefined _DAT_00b509ba;
extern undefined _DAT_00b509bc;
extern undefined _DAT_00b509c0;
extern undefined _DAT_00b509c2;
extern undefined _DAT_00b509c4;
extern undefined _DAT_00b509c6;
extern uint iRam00000000;
uint uint7;
uint s_oSNDAUTHOR__Blair_Bitonti__Wedne_00b10c1b;
uint LPSECURITY_ATTRIBUTES;

/* mac: std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[] (mac 005f5a4a, calls) */
#pragma code_seg(".text$00864D60")
undefined4  FUN_00864d60(int param_1)
{
  int *piVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_00b50a78 == '\0') {
    return 0xfffffff6;
  }
  FUN_008691a0();
  FUN_00864d10();
  DAT_00b508a0 = param_1;
  DAT_00b50ac8 = &DAT_00864d50;
  DAT_00b50898 = 0;
  DAT_00b5089c = 10;
  FUN_00868bf0(FUN_00865c10);
  DAT_00b508c3 = 0;
  DAT_00b508a0 = param_1;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_1;
  *(int *)(DAT_00b508a0 + 0x14) = *(int *)(DAT_00b508a0 + 0x14) + param_1;
  iVar4 = 0;
  *(int *)(DAT_00b508a0 + 0x18) = *(int *)(DAT_00b508a0 + 0x18) + param_1;
  *(int *)(DAT_00b508a0 + 0x1c) = *(int *)(DAT_00b508a0 + 0x1c) + param_1;
  if (0 < *(short *)(DAT_00b508a0 + 0xc)) {
    iVar5 = 0;
    do {
      psVar2 = (short *)(*(int *)(DAT_00b508a0 + 0x18) + iVar5);
      *(int *)(psVar2 + 2) = *(int *)(psVar2 + 2) + param_1;
      iVar3 = 0;
      if (0 < *psVar2) {
        do {
          piVar1 = (int *)(*(int *)(psVar2 + 2) + iVar3 * 8);
          *piVar1 = *piVar1 + param_1;
          iVar3 = iVar3 + 1;
        } while (iVar3 < *psVar2);
      }
      *(int *)(psVar2 + 4) = *(int *)(psVar2 + 4) + param_1;
      *(int *)(psVar2 + 8) = *(int *)(psVar2 + 8) + param_1;
      *(int *)(psVar2 + 0xc) = *(int *)(psVar2 + 0xc) + param_1;
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x20;
    } while (iVar4 < *(short *)(DAT_00b508a0 + 0xc));
  }
  iVar4 = 0;
  if (0 < *(short *)(DAT_00b508a0 + 0xe)) {
    do {
      iVar5 = iVar4 * 8;
      iVar3 = iVar4 * 8;
      iVar4 = iVar4 + 1;
      *(int *)(*(int *)(DAT_00b508a0 + 0x1c) + iVar5) =
           *(int *)(*(int *)(DAT_00b508a0 + 0x1c) + iVar3) + param_1;
    } while (iVar4 < *(short *)(DAT_00b508a0 + 0xe));
  }
  if (0 < *(short *)(DAT_00b508a0 + 0xe)) {
    DAT_00b508ac = FUN_00868a60((int)*(short *)(DAT_00b508a0 + 0xe) << 2);
    FUN_008688b0(DAT_00b508ac,(int)*(short *)(DAT_00b508a0 + 0xe) << 2);
  }
  DAT_00b508a4 = FUN_00868a60(0x40);
  FUN_008688b0(DAT_00b508a4,0x40);
  FUN_00864d30();
  return 0;
}



/* mac: _SNDAEMSI_beginevent (mac 0058d694, fp) */
#pragma code_seg(".text$00865510")
int  FUN_00865510(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  piVar4 = param_1;
  iVar1 = DAT_00b50898;
  local_8 = -8;
  iVar6 = *param_1;
  if (DAT_00b50a78 != '\0') {
    iVar3 = DAT_00b50898 + 1;
    param_1 = (int *)DAT_00b50898;
    DAT_00b50898 = iVar3;
    if (iVar3 < 0) {
      DAT_00b50898 = 0;
    }
    iVar3 = FUN_00865a00(iVar6,0,iVar1);
    iVar5 = 0;
    if (0 < *(short *)(iVar6 * 0x20 + *(int *)(DAT_00b508a0 + 0x18))) {
      do {
        piVar4 = piVar4 + 1;
        iVar2 = FUN_00865880(*piVar4,iVar6,iVar5,iVar1);
        if (iVar2 == 0) {
          local_8 = 0;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(short *)(*(int *)(DAT_00b508a0 + 0x18) + iVar6 * 0x20));
    }
    if (iVar3 < 0) {
      if (local_8 < 0) {
        param_1 = (int *)iVar3;
      }
    }
    else {
      iVar6 = 0;
      if (0 < *(short *)(DAT_00b508a0 + 0xe)) {
        do {
          FUN_00865740(iVar6,*(undefined4 *)(DAT_00b508ac + iVar6 * 4));
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(short *)(DAT_00b508a0 + 0xe));
      }
    }
    FUN_00865c20(1);
    return (int)param_1;
  }
  return -10;
}



#pragma code_seg(".text$00865D60")
int  FUN_00865d60(int *param_1, int param_2)
{
  short sVar1;
  
  sVar1 = *(short *)(&DAT_00b106d6 + (uint)*(byte *)(*param_1 + 4) * 8);
  if (sVar1 == 1) {
    if (0 < param_2) {
      return param_1[param_2 + 4];
    }
    return param_1[4];
  }
  if (sVar1 == 0) {
    return *(int *)(*param_1 + 0xc);
  }
  if (sVar1 == 2) {
    return *(int *)(param_1[4] + param_2 * 4);
  }
  return iRam00000000;
}



#pragma code_seg(".text$008660B0")
void  FUN_008660b0(int *param_1)
{
  int iVar1;
  short sVar2;
  int iVar3;
  int extraout_EDX;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar1 = *param_1;
  iVar3 = *(int *)param_1[3];
  if ((iVar3 == 1) && (*(short *)((int)param_1 + 0x1a) == 0)) {
    param_1[5] = 0;
    *(undefined2 *)(param_1 + 6) = 0;
    param_1[4] = *(int *)(iVar1 + 0x14);
    param_1[7] = *(int *)(iVar1 + 0x14);
    *(undefined2 *)((int)param_1 + 0x1a) = *(undefined2 *)param_1[3];
    return;
  }
  if (iVar3 == 3) {
    if ((*(short *)((int)param_1 + 0x1a) != 3) &&
       ((int)(short)param_1[6] < *(short *)(iVar1 + 0x12) + -1)) {
      param_1[5] = 0;
      sVar2 = *(short *)(iVar1 + 0x12) + -1;
      *(short *)(param_1 + 6) = sVar2;
      iVar1 = *(int *)(*(int *)(iVar1 + 0xc) + -4 + sVar2 * 8);
      param_1[7] = iVar1;
      param_1[4] = iVar1;
      *(undefined2 *)((int)param_1 + 0x1a) = *(undefined2 *)param_1[3];
      return;
    }
  }
  else if (iVar3 != 1) goto LAB_008661ef;
  sVar2 = (short)param_1[6];
  if (sVar2 < *(short *)(iVar1 + 0x10)) {
    iVar5 = param_1[5] + DAT_00b5089c;
    param_1[5] = iVar5;
    piVar4 = (int *)(*(int *)(iVar1 + 0xc) + sVar2 * 8);
    iVar3 = *piVar4;
    if (iVar5 < iVar3) {
      iVar1 = param_1[7];
      uVar6 = __alldiv(0,iVar5,iVar3,iVar3 >> 0x1f);
      iVar3 = piVar4[1] - iVar1;
      __allmul(uVar6,iVar3,iVar3 >> 0x1f);
      param_1[4] = extraout_EDX + iVar1;
      *(undefined2 *)((int)param_1 + 0x1a) = *(undefined2 *)param_1[3];
      return;
    }
    param_1[5] = 0;
    iVar3 = *(int *)(*(int *)(iVar1 + 0xc) + 4 + sVar2 * 8);
    *(short *)(param_1 + 6) = sVar2 + 1;
    param_1[7] = iVar3;
    if (*(short *)(iVar1 + 0x10) <= (short)(sVar2 + 1)) {
      param_1[4] = 0;
      *(undefined2 *)((int)param_1 + 0x1a) = *(undefined2 *)param_1[3];
      return;
    }
    param_1[4] = param_1[7];
    *(undefined2 *)((int)param_1 + 0x1a) = *(undefined2 *)param_1[3];
    return;
  }
LAB_008661ef:
  if (iVar3 != 2) {
    param_1[4] = 0;
  }
  *(undefined2 *)((int)param_1 + 0x1a) = *(undefined2 *)param_1[3];
  return;
}



#pragma code_seg(".text$00866E70")
void  FUN_00866e70(int param_1, int param_2)
{
  bool bVar1;
  short *psVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  piVar6 = *(int **)(param_2 + 8);
  *(undefined4 *)(param_2 + 0xc) = 0;
  iVar7 = 0;
  local_10 = 0;
  if (0 < *(short *)(param_1 + 4)) {
    do {
      iVar3 = *piVar6;
      *(undefined2 *)((int)piVar6 + 6) = 0;
      if (*(char *)(iVar3 + 4) == '\x16') {
        *(undefined1 *)(piVar6 + 1) = 1;
      }
      else {
        *(undefined1 *)(piVar6 + 1) = 0;
      }
      if (*(char *)(iVar3 + 4) == '\x1c') {
        *(int **)(param_2 + 0x18) = piVar6;
      }
      if ((*(char *)(iVar3 + 4) != '\x14') && (local_8 = (uint)*(byte *)(iVar3 + 6), local_8 != 0))
      {
        psVar2 = (short *)(*(int *)(iVar3 + 8) + 4);
        do {
          iVar7 = iVar7 + *psVar2;
          psVar2 = psVar2 + 4;
          local_8 = local_8 - 1;
        } while (local_8 != 0);
      }
      *(undefined1 *)((int)piVar6 + 5) = 0;
      piVar6 = (int *)((int)piVar6 + (uint)(byte)(&DAT_00b106d5)[(uint)*(byte *)(iVar3 + 4) * 8]);
      local_10 = local_10 + 1;
    } while (local_10 < *(short *)(param_1 + 4));
  }
  iVar3 = FUN_00868a60(((int)*(short *)(param_1 + 4) + iVar7 * 2) * 4);
  *(int *)(param_2 + 0x10) = iVar3;
  if (iVar7 == 0) {
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  else {
    *(int *)(param_2 + 0x14) = iVar3 + *(short *)(param_1 + 4) * 4;
  }
  local_c = 0;
  piVar6 = *(int **)(param_2 + 8);
  local_10 = 0;
  if (0 < *(short *)(param_1 + 4)) {
    do {
      iVar7 = *piVar6;
      if (*(char *)(iVar7 + 5) == '\0') {
        if (*(char *)(iVar7 + 4) != '\x14') {
          *(int **)(*(int *)(param_2 + 0x10) + *(int *)(param_2 + 0xc) * 4) = piVar6;
          *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
        }
        local_4 = 0;
        piVar6[2] = *(int *)(param_2 + 0x14) + local_c * 8;
        if (*(char *)(iVar7 + 6) != '\0') {
          do {
            local_8 = 0;
            piVar4 = (int *)(*(int *)(iVar7 + 8) + local_4 * 8);
            if (0 < *(short *)(*(int *)(iVar7 + 8) + 4 + local_4 * 8)) {
              do {
                iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 8) +
                                (uint)*(ushort *)(*piVar4 + local_8 * 4) * 4);
                iVar9 = iVar3 + *(int *)(param_2 + 8);
                *(char *)(iVar9 + 4) = *(char *)(iVar3 + 4 + *(int *)(param_2 + 8)) + '\x01';
                if (*(char *)(iVar7 + 4) == '\x14') {
                  uVar5 = ((uint (*)())FUN_00865d60)();
                  *(undefined4 *)
                   (*(int *)(iVar9 + 0xc) +
                   (uint)*(ushort *)(*(int *)(*(int *)(iVar7 + 8) + local_4 * 8) + 2 + local_8 * 4)
                   * 4) = uVar5;
                }
                else {
                  local_c = local_c + 1;
                  *(uint *)(piVar6[2] + 4 + (uint)*(ushort *)((int)piVar6 + 6) * 8) =
                       *(int *)(iVar9 + 0xc) +
                       (uint)*(ushort *)
                              (*(int *)(*(int *)(iVar7 + 8) + local_4 * 8) + 2 + local_8 * 4) * 4;
                  uVar5 = FUN_00866e20(piVar6,local_4);
                  *(undefined4 *)(piVar6[2] + (uint)*(ushort *)((int)piVar6 + 6) * 8) = uVar5;
                  *(short *)((int)piVar6 + 6) = *(short *)((int)piVar6 + 6) + 1;
                }
                local_8 = local_8 + 1;
                piVar4 = (int *)(*(int *)(iVar7 + 8) + local_4 * 8);
              } while ((int)local_8 < (int)(short)piVar4[1]);
            }
            local_4 = local_4 + 1;
          } while (local_4 < (int)(uint)*(byte *)(iVar7 + 6));
        }
        *(undefined1 *)((int)piVar6 + 5) = 1;
      }
      piVar6 = (int *)((int)piVar6 + (uint)(byte)(&DAT_00b106d5)[(uint)*(byte *)(iVar7 + 4) * 8]);
      local_10 = local_10 + 1;
    } while (local_10 < *(short *)(param_1 + 4));
  }
  do {
    piVar6 = *(int **)(param_2 + 8);
    bVar1 = true;
    local_10 = 0;
    if (*(short *)(param_1 + 4) < 1) {
      return;
    }
    do {
      iVar7 = *piVar6;
      if ((((*(byte *)(iVar7 + 5) != 0) && ((int)(uint)*(byte *)(iVar7 + 5) <= (int)(char)piVar6[1])
           ) && (*(char *)((int)piVar6 + 5) == '\0')) && (*(char *)(iVar7 + 4) != '\x1c')) {
        iVar3 = 0;
        bVar1 = false;
        *(int **)(*(int *)(param_2 + 0x10) + *(int *)(param_2 + 0xc) * 4) = piVar6;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
        piVar6[2] = *(int *)(param_2 + 0x14) + local_c * 8;
        if (*(char *)(iVar7 + 6) != '\0') {
          iVar9 = *(int *)(iVar7 + 8);
          do {
            iVar8 = 0;
            if (0 < *(short *)(iVar9 + 4 + iVar3 * 8)) {
              do {
                iVar9 = *(int *)(iVar9 + iVar3 * 8);
                iVar10 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 8) +
                                 (uint)*(ushort *)(iVar9 + iVar8 * 4) * 4) + *(int *)(param_2 + 8);
                local_c = local_c + 1;
                *(uint *)(piVar6[2] + 4 + (uint)*(ushort *)((int)piVar6 + 6) * 8) =
                     *(int *)(iVar10 + 0xc) + (uint)*(ushort *)(iVar9 + iVar8 * 4 + 2) * 4;
                uVar5 = FUN_00866e20(piVar6,iVar3);
                *(undefined4 *)(piVar6[2] + (uint)*(ushort *)((int)piVar6 + 6) * 8) = uVar5;
                *(short *)((int)piVar6 + 6) = *(short *)((int)piVar6 + 6) + 1;
                iVar8 = iVar8 + 1;
                *(char *)(iVar10 + 4) = *(char *)(iVar10 + 4) + '\x01';
                *(undefined1 *)((int)piVar6 + 5) = 1;
                iVar9 = *(int *)(iVar7 + 8);
              } while (iVar8 < *(short *)(iVar9 + 4 + iVar3 * 8));
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < (int)(uint)*(byte *)(iVar7 + 6));
        }
        *(undefined1 *)((int)piVar6 + 5) = 1;
      }
      piVar6 = (int *)((int)piVar6 + (uint)(byte)(&DAT_00b106d5)[(uint)*(byte *)(iVar7 + 4) * 8]);
      local_10 = local_10 + 1;
    } while (local_10 < *(short *)(param_1 + 4));
  } while (!bVar1);
  return;
}



#pragma code_seg(".text$00867200")
void  FUN_00867200(int param_1, int param_2)
{
  int *piVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int local_18;
  int local_14;
  int local_10;
  undefined4 *local_c;
  int local_4;
  
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x18);
  local_c = (undefined4 *)
            FUN_00868a60((*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14) * 2) * 4);
  *(undefined4 **)(param_2 + 0x10) = local_c;
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  else {
    *(undefined4 **)(param_2 + 0x14) = local_c + *(int *)(param_1 + 0x18);
  }
  piVar6 = *(int **)(param_2 + 8);
  local_14 = 0;
  local_4 = 0;
  *(int *)(param_2 + 0x18) =
       *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 8) + -4 + *(short *)(param_1 + 4) * 4) +
       (int)piVar6;
  if (0 < *(short *)(param_1 + 4)) {
    do {
      iVar3 = *piVar6;
      *(undefined2 *)((int)piVar6 + 6) = 0;
      if (*(char *)(iVar3 + 5) == '\0') {
        if (*(char *)(iVar3 + 4) != '\x14') {
          *local_c = piVar6;
          local_c = local_c + 1;
        }
        piVar6[2] = *(int *)(param_2 + 0x14) + local_14 * 8;
        local_18 = 0;
        if (*(char *)(iVar3 + 6) != '\0') {
          do {
            local_10 = 0;
            piVar1 = (int *)(*(int *)(iVar3 + 8) + local_18 * 8);
            if (0 < *(short *)(*(int *)(iVar3 + 8) + 4 + local_18 * 8)) {
              do {
                puVar2 = (ushort *)(*piVar1 + local_10 * 4);
                iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 8) + (uint)*puVar2 * 4) +
                        *(int *)(param_2 + 8);
                if (*(char *)(iVar3 + 4) == '\x14') {
                  uVar5 = ((uint (*)())FUN_00865d60)();
                  *(undefined4 *)(*(int *)(iVar7 + 0xc) + (uint)puVar2[1] * 4) = uVar5;
                }
                else {
                  local_14 = local_14 + 1;
                  *(uint *)(piVar6[2] + 4 + (uint)*(ushort *)((int)piVar6 + 6) * 8) =
                       *(int *)(iVar7 + 0xc) + (uint)puVar2[1] * 4;
                  uVar5 = FUN_00866e20(piVar6,local_18);
                  *(undefined4 *)(piVar6[2] + (uint)*(ushort *)((int)piVar6 + 6) * 8) = uVar5;
                  *(short *)((int)piVar6 + 6) = *(short *)((int)piVar6 + 6) + 1;
                }
                local_10 = local_10 + 1;
              } while (local_10 < (short)piVar1[1]);
            }
            local_18 = local_18 + 1;
          } while (local_18 < (int)(uint)*(byte *)(iVar3 + 6));
        }
      }
      else {
        *local_c = piVar6;
        local_c = local_c + 1;
        piVar6[2] = *(int *)(param_2 + 0x14) + local_14 * 8;
        local_18 = 0;
        if (*(char *)(iVar3 + 6) != '\0') {
          do {
            iVar7 = 0;
            piVar1 = (int *)(*(int *)(iVar3 + 8) + local_18 * 8);
            if (0 < *(short *)(*(int *)(iVar3 + 8) + 4 + local_18 * 8)) {
              do {
                iVar4 = *piVar1;
                local_14 = local_14 + 1;
                *(uint *)(piVar6[2] + 4 + (uint)*(ushort *)((int)piVar6 + 6) * 8) =
                     *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 8) +
                                      (uint)*(ushort *)(iVar4 + iVar7 * 4) * 4) + 0xc +
                             *(int *)(param_2 + 8)) + (uint)*(ushort *)(iVar4 + iVar7 * 4 + 2) * 4;
                uVar5 = FUN_00866e20(piVar6,local_18);
                *(undefined4 *)(piVar6[2] + (uint)*(ushort *)((int)piVar6 + 6) * 8) = uVar5;
                *(short *)((int)piVar6 + 6) = *(short *)((int)piVar6 + 6) + 1;
                iVar7 = iVar7 + 1;
              } while (iVar7 < (short)piVar1[1]);
            }
            local_18 = local_18 + 1;
          } while (local_18 < (int)(uint)*(byte *)(iVar3 + 6));
        }
      }
      *(undefined1 *)((int)piVar6 + 5) = 1;
      *(undefined1 *)(piVar6 + 1) = *(undefined1 *)(iVar3 + 5);
      piVar6 = (int *)((int)piVar6 + (uint)(byte)(&DAT_00b106d5)[(uint)*(byte *)(iVar3 + 4) * 8]);
      local_4 = local_4 + 1;
    } while (local_4 < *(short *)(param_1 + 4));
  }
  return;
}



/* mac: _SNDSYS_getopts (mac 00588d98, fp) */
#pragma code_seg(".text$00867500")
undefined4  FUN_00867500(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (DAT_00b508dc == 0) {
    DAT_00b508e0 = ((uint (*)())FUN_008683b0)();
    (*(ushort*)((char*)&DAT_00b50938+0)) = 0x10;
    DAT_00b5095c = 0x5a;
    DAT_00b5094c = 1;
    DAT_00b508dc = 1;
    puVar2 = &DAT_00b50930;
    puVar3 = &DAT_00b509e0;
    for (iVar1 = 0x26; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  puVar2 = &DAT_00b50910;
  for (iVar1 = 0x34; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return DAT_00b508e0;
}



#pragma code_seg(".text$00867560")
undefined4  FUN_00867560(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(param_1 + 0x20);
  puVar3 = &DAT_00b50930;
  for (iVar1 = 0x26; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = (undefined4 *)(param_1 + 0xb8);
  puVar3 = &DAT_00b509c8;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  ((uint (*)())FUN_00868560)();
  puVar2 = &DAT_00b50930;
  puVar3 = &DAT_00b509e0;
  for (iVar1 = 0x26; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return 0;
}



/* mac: SNDCTRLI_getfxbus (mac 0058a42c, fp) */
#pragma code_seg(".text$008679A0")
undefined2 *  FUN_008679a0(int param_1, uint param_2)
{
  if ((param_2 & 0x71c) == 4) {
    return &DAT_00b50aec + param_1 * 10;
  }
  if ((param_2 & 0x71c) != 0x10) {
    return (undefined2 *)0x0;
  }
  return &DAT_00b50b00 + param_1 * 10;
}



/* mac: _SNDfxinitbus (mac 0058a564, fp) */
#pragma code_seg(".text$00867A00")
undefined4  FUN_00867a00(uint param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5)
{
  uint uVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if (DAT_00b50a78 == '\0') {
    return 0xfffffff6;
  }
  if ((param_1 & 0x1f8) == 0) {
    param_1 = param_1 | 0x1f8;
  }
  uVar6 = FUN_008679e0(param_1);
  uVar5 = (uint)((ulonglong)uVar6 >> 0x20) & 0xfffffe07;
  uVar4 = 4;
  while (uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20), uVar1 = (uint)uVar6, uVar1 != 0) {
    if ((uVar1 & uVar4) != 0) {
      puVar3 = (undefined2 *)((uint (*)())FUN_008679a0)(uVar5,uVar4);
      *puVar3 = (short)param_3;
      *(undefined4 *)(puVar3 + 2) = param_4;
      *(undefined4 *)(puVar3 + 4) = param_5;
      FUN_0086b470(uVar5,uVar4);
      uVar6 = CONCAT44(param_1,uVar1 & ~uVar4);
    }
    uVar4 = uVar4 * 2;
  }
  if (param_3 != 0) {
    FUN_00867ab0(uVar2,param_2);
    return 0;
  }
  FUN_00867ab0(uVar2,0);
  return 0;
}



/* mac: SNDPLATFORM_setvol (mac 0058e43c, fp) */
#pragma code_seg(".text$00867B50")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00867b50(int param_1)
{
  int iVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  
  iVar6 = param_1 * 0x80 + DAT_00b50ae4;
  if ((*(byte *)(iVar6 + 0x20) & 4) == 0) {
    piVar4 = *(int **)(*(int *)(DAT_00b50900 + param_1 * 0x104 + 0xb0) + 0x3c);
    (**(code **)(*piVar4 + 0x3c))
              (piVar4,(int)*(short *)(&DAT_00b107f8 + *(char *)(iVar6 + 0x45) * 2));
  }
  else {
    cVar2 = *(char *)(iVar6 + 0x53);
    cVar3 = *(char *)(iVar6 + 0x45);
    param_1 = 0;
    if (*(char *)(iVar6 + 0x1f) != '\0') {
      uVar5 = _DAT_00b50958 & 0xff;
      psVar8 = (short *)(iVar6 + 4);
      do {
        iVar7 = 0;
        iVar1 = DAT_00b50900 + *psVar8 * 0x104;
        if (uVar5 != 0) {
          do {
            FUN_0086bf20((int)*psVar8,iVar7,
                         (float)(int)*(short *)(iVar1 + iVar7 * 2) *
                         (float)(int)cVar2 * (float)(int)cVar3 * 1.8921513e-09);
            iVar7 = iVar7 + 1;
            uVar5 = _DAT_00b50958 & 0xff;
          } while (iVar7 < (int)uVar5);
        }
        param_1 = param_1 + 1;
        psVar8 = psVar8 + 1;
      } while (param_1 < (int)(uint)*(byte *)(iVar6 + 0x1f));
      return;
    }
  }
  return;
}



/* mac: SNDDRV_play (mac 0058d7fc, fp) */
#pragma code_seg(".text$00867EE0")
int  FUN_00867ee0(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 *param_8, undefined4 param_9, undefined4 *param_10, int param_11)
{
  int iVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40 [6];
  undefined4 local_28 [6];
  undefined2 auStack_e [7];
  
  iVar1 = DAT_00b50900 + param_1 * 0x104;
  iVar7 = param_1 * 0x80 + DAT_00b50ae4;
  iVar5 = iVar1 + 0x1c;
  *(undefined4 *)(iVar1 + 0x100) = 0;
  *(int *)(iVar1 + 0xac) = iVar5;
  *(int *)(iVar1 + 0xb0) = iVar5;
  *(int *)(iVar1 + 0xb4) = iVar5;
  *(int *)(iVar1 + 0xb8) = iVar5;
  *(int *)(iVar1 + 0xbc) = iVar5;
  *(int *)(iVar1 + 0xc0) = iVar5;
  *(int *)(iVar1 + 0xc4) = iVar5;
  *(int *)(iVar1 + 200) = iVar5;
  *(int *)(iVar1 + 0xcc) = iVar5;
  *(int *)(iVar1 + 0xd0) = iVar5;
  uVar3 = *(ushort *)(iVar7 + 0x20);
  if ((uVar3 & 0x10) == 0) {
    if ((uVar3 & 4) != 0) {
      local_54 = CONCAT31(CONCAT21((*(ushort*)((char*)&local_54+2)),*(undefined1 *)(iVar7 + 0x1e)),
                          *(undefined1 *)(iVar7 + 0x1f));
      local_58 = CONCAT22((short)param_1,*(undefined2 *)(iVar7 + 0x1c));
      local_4c = param_2;
      local_48 = param_3;
      local_44 = *(undefined4 *)(iVar7 + 0x10);
      *(code **)(iVar1 + 0xdc) = FUN_0086ceb0;
      *(code **)(iVar1 + 0xe8) = FUN_0086cdd0;
      *(code **)(iVar1 + 0xec) = FUN_0086cf30;
      *(code **)(iVar1 + 0xf0) = FUN_0086cf90;
      *(code **)(iVar1 + 0xe0) = FUN_0086cef0;
      *(code **)(iVar1 + 0xfc) = FUN_0086cfd0;
      *(undefined4 *)(iVar1 + 0xf4) = 0;
      *(undefined4 *)(iVar1 + 0xf8) = 0;
      *(code **)(iVar1 + 0xd8) = FUN_0086d100;
      *(code **)(iVar1 + 0xe4) = FUN_0086ce40;
      local_28[0] = param_9;
      iVar4 = 0;
      if (*(char *)(iVar7 + 0x1f) != '\0') {
        puVar6 = (undefined2 *)(iVar7 + 0x48);
        do {
          local_40[iVar4] = param_8[iVar4];
          puVar2 = param_10 + iVar4;
          iVar4 = iVar4 + 1;
          local_28[iVar4] = *puVar2;
          auStack_e[iVar4] = *puVar6;
          puVar6 = puVar6 + 1;
        } while (iVar4 < (int)(uint)*(byte *)(iVar7 + 0x1f));
      }
      FUN_0086cff0(iVar5,&local_58);
    }
  }
  else {
    if (1 < *(byte *)(iVar7 + 0x1f)) {
      return -7;
    }
    if ((uVar3 & 1) == 0) {
      iVar4 = iVar1 + 100;
      local_44 = *param_8;
      local_40[0] = *param_10;
      local_58 = CONCAT22((short)param_1,*(undefined2 *)(iVar7 + 0x1c));
      local_50 = param_2;
      local_4c = param_3;
      local_54 = CONCAT22((*(ushort*)((char*)&local_54+2)),*(undefined2 *)(iVar7 + 0x1e));
      local_48 = *(int *)(iVar7 + 0x10);
      FUN_0086d4b0(iVar4,&local_58);
      *(int *)(iVar1 + 0xbc) = iVar4;
      *(int *)(iVar1 + 0xc0) = iVar4;
      *(int *)(iVar1 + 0xc4) = iVar4;
      *(int *)(iVar1 + 200) = iVar4;
      *(code **)(iVar1 + 0xec) = FUN_0086d2b0;
      *(code **)(iVar1 + 0xf0) = FUN_0086d3b0;
      *(code **)(iVar1 + 0xe0) = FUN_0086d280;
      *(code **)(iVar1 + 0xfc) = FUN_0086d480;
      local_54 = 0;
    }
    else {
      if (param_11 == 0) {
        return -0xf;
      }
      iVar4 = FUN_0086ab60(param_11);
      if (iVar4 == 0) {
        return -9;
      }
      local_54 = *(undefined4 *)(&DAT_00b5103c + *(int *)(iVar4 + 4) * 0x18);
      *(undefined4 *)(iVar1 + 0xec) = 0;
      *(undefined4 *)(iVar1 + 0xf0) = 0;
      *(undefined4 *)(iVar1 + 0xe0) = 0;
      *(code **)(iVar1 + 0xfc) = FUN_0086c9e0;
    }
    local_58 = DAT_00b50fe0;
    local_50 = CONCAT13(DAT_00b50ff9,CONCAT12(0 < param_3,*(undefined2 *)(iVar7 + 0x1c)));
    iVar4 = FUN_0086cb80(iVar5,&local_58);
    if (iVar4 == 0) {
      if ((*(byte *)(iVar7 + 0x20) & 2) != 0) {
        FUN_0086d5a0(iVar1 + 100);
      }
      return -9;
    }
    *(code **)(iVar1 + 0xdc) = FUN_0086c980;
    *(code **)(iVar1 + 0xe8) = FUN_0086c8d0;
    *(code **)(iVar1 + 0xf4) = FUN_0086c8a0;
    *(code **)(iVar1 + 0xf8) = FUN_0086ca20;
    *(code **)(iVar1 + 0xd8) = FUN_0086cd90;
    *(code **)(iVar1 + 0xe4) = FUN_0086c940;
    if ((*(byte *)(iVar7 + 0x20) & 2) != 0) {
      *(undefined2 *)(iVar1 + 0x34) = 0;
      FUN_0086d140(iVar1 + 0xd4,iVar5);
    }
  }
  (**(code **)(iVar1 + 0xdc))(*(undefined4 *)(iVar1 + 0xb8),*(undefined2 *)(iVar7 + 0x7e));
  ((uint (*)())FUN_00867b50)(param_1);
  (**(code **)(iVar1 + 0xe8))(*(undefined4 *)(iVar1 + 0xac),*(undefined2 *)(iVar7 + 0x18),0);
  if (*(code **)(iVar1 + 0xec) != (code*)0x0) {
    (**(code **)(iVar1 + 0xec))(*(undefined4 *)(iVar1 + 0xc0),param_6);
  }
  if (*(code **)(iVar1 + 0xf0) != (code*)0x0) {
    (**(code **)(iVar1 + 0xf0))(*(undefined4 *)(iVar1 + 0xc0),param_7);
  }
  if (*(code **)(iVar1 + 0xe0) != (code*)0x0) {
    (**(code **)(iVar1 + 0xe0))
              (*(undefined4 *)(iVar1 + 0xbc),*(undefined2 *)(param_1 * 0x80 + 0x5e + DAT_00b50ae4));
  }
  if (*(code **)(iVar1 + 0xf4) != (code*)0x0) {
    (**(code **)(iVar1 + 0xf4))(*(undefined4 *)(iVar1 + 0xd0),100);
  }
  if ((*(byte *)(iVar7 + 0x20) & 0x10) == 0) {
    iVar5 = FUN_0086d0d0(iVar5);
  }
  else {
    iVar5 = FUN_0086cd00();
  }
  if (iVar5 < 0) {
    if ((*(byte *)(iVar7 + 0x20) & 2) != 0) {
      FUN_0086d5a0(iVar1 + 100);
    }
    return iVar5;
  }
  (**(code **)(iVar1 + 0xe4))(*(undefined4 *)(iVar1 + 0xb4),(int)*(short *)(iVar7 + 0x56));
  if ((*(byte *)(iVar7 + 0x20) & 1) != 0) {
    *(code **)(iVar1 + 0x100) = FUN_0086ca00;
  }
  return 0;
}



/* mac: SNDPLATFORM_outputcaps (mac 0058ddcc, fp) */
#pragma code_seg(".text$008683B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int  FUN_008683b0()
{
  int iVar1;
  undefined1 local_8 [4];
  byte local_4 [4];
  
  iVar1 = FUN_00869cd0(local_4,local_8);
  if (-1 < iVar1) {
    DAT_00b5091c = local_8[0];
    (*(uchar*)((char*)&DAT_00b50914+1)) = (4 < local_4[0]) * '\x02' + '\x02';
    DAT_00b5091a = local_4[0];
    (*(uchar*)((char*)&DAT_00b50914+2)) = 0x80;
    (*(ushort*)((char*)&DAT_00b50910+0)) = 0x2b11;
    (*(ushort*)((char*)&DAT_00b50910+2)) = 48000;
    (*(uchar*)((char*)&DAT_00b50914+0)) = 1;
    DAT_00b50950 = 0;
    DAT_00b5094e = local_8[0];
    DAT_00b5094d = 1;
    (*(uchar*)((char*)&DAT_00b50944+0)) = 10;
    DAT_00b50923 = 1;
    _DAT_00b50924 = 0x24;
    if (local_4[0] != 0) {
      DAT_00b50923 = 3;
      _DAT_00b50926 = 0x91;
      _DAT_00b50928 = 0x92;
    }
    DAT_00b5095d = 1;
    DAT_00b50960 = 0x24;
    DAT_00b5093e = 0x18;
    DAT_00b50941 = 0;
    DAT_00b50957 = 0x10;
    (*(ushort*)((char*)&DAT_00b50938+2)) = 0x5622;
    DAT_00b50958 = 2;
    DAT_00b50951 = 0x19;
    _DAT_00b50988 = 0;
    _DAT_00b50990 = 0x4000;
    _DAT_00b50992 = 0xc000;
    DAT_00b50998 = 0x2aaa;
    DAT_00b5099a = 0x8000;
    DAT_00b5099c = 0xd555;
    _DAT_00b509a0 = 0x2000;
    _DAT_00b509a2 = 0x6000;
    _DAT_00b509a4 = 0xa000;
    _DAT_00b509a6 = 0xe000;
    _DAT_00b509a8 = 0;
    _DAT_00b509b0 = 0x2000;
    _DAT_00b509b2 = 0xe000;
    _DAT_00b509b8 = 0x2aaa;
    _DAT_00b509ba = 0x8000;
    _DAT_00b509bc = 0xd555;
    _DAT_00b509c0 = 0x1555;
    _DAT_00b509c2 = 0x6aaa;
    _DAT_00b509c4 = 0x9555;
    _DAT_00b509c6 = 0xeaaa;
    DAT_00b50a7f = FUN_0086d610();
    iVar1 = 0;
  }
  return iVar1;
}



#pragma code_seg(".text$00868560")
undefined4  FUN_00868560()
{
  ushort uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  FUN_0086bc50(DAT_00b50951);
  if (DAT_00b50a78 != '\0') {
    puVar6 = &DAT_00b509e0;
    puVar7 = &DAT_00b50930;
    for (iVar4 = 0x26; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    return 0;
  }
  DAT_00b508e7 = '\0';
  DAT_00b508e8 = 0;
  DAT_00b508e9 = 0;
  if (DAT_00b50958 < (byte)DAT_00b50914) {
    DAT_00b50958 = (byte)DAT_00b50914;
  }
  if ((*(uchar*)((char*)&DAT_00b50914+1)) < DAT_00b50958) {
    DAT_00b50958 = (*(uchar*)((char*)&DAT_00b50914+1));
  }
  if ((DAT_00b50950 == '\0') && (2 < DAT_00b50958)) {
    DAT_00b50958 = 2;
  }
  if ((*(ushort*)((char*)&DAT_00b50938+2)) < (ushort)DAT_00b50910) {
    (*(ushort*)((char*)&DAT_00b50938+2)) = (ushort)DAT_00b50910;
  }
  if ((*(ushort*)((char*)&DAT_00b50910+2)) < (*(ushort*)((char*)&DAT_00b50938+2))) {
    (*(ushort*)((char*)&DAT_00b50938+2)) = (*(ushort*)((char*)&DAT_00b50910+2));
  }
  if ((*(uchar*)((char*)&DAT_00b50914+2)) < DAT_00b5093e) {
    DAT_00b5093e = (*(uchar*)((char*)&DAT_00b50914+2));
  }
  if (DAT_00b5091a < DAT_00b50941) {
    DAT_00b50941 = DAT_00b5091a;
  }
  if (0x20 < DAT_00b50957) {
    DAT_00b50957 = 0x20;
  }
  if ((DAT_00b5094e != '\0') && (DAT_00b5091c == '\0')) {
    DAT_00b5094e = '\0';
  }
  if ((DAT_00b50950 != '\0') && (DAT_00b5091a < 5)) {
    DAT_00b50950 = '\0';
  }
  DAT_00b50a80 = (ushort)DAT_00b50941 + (ushort)DAT_00b5093e;
  if (0x100 < DAT_00b50a80) {
    DAT_00b50941 = DAT_00b50941 - (char)DAT_00b50a80;
    DAT_00b50a80 = 0x100;
  }
  do {
    iVar4 = 0;
    bVar5 = DAT_00b5095d;
    while( true ) {
      if ((int)(uint)bVar5 <= iVar4) {
        if (DAT_00b508e7 == '\0') {
          DAT_00b50941 = 0;
        }
        uVar2 = (undefined1)DAT_00b50944;
        if ((DAT_00b50944 & 0xff) == 0) {
          uVar2 = 1;
        }
        else if (200 < (DAT_00b50944 & 0xff)) {
          uVar2 = 200;
        }
        DAT_00b50944 = CONCAT31((*(uint*)((char*)&DAT_00b50944+1)),uVar2);
        if ((DAT_00b5094d != '\0') && (uVar3 = FUN_0086d610(), (uVar3 & 2) != 0)) {
          DAT_00b50a7f = DAT_00b50a7f | 2;
          return 0;
        }
        DAT_00b5094d = 0;
        DAT_00b50a7f = DAT_00b50a7f & 0xfd;
        return 0;
      }
      if ((DAT_00b50941 == 0) && ((*(byte *)(&DAT_00b50960 + iVar4) & 0x10) != 0)) {
        (&DAT_00b50960)[iVar4] = 0;
        bVar5 = DAT_00b5095d;
      }
      uVar1 = (&DAT_00b50960)[iVar4];
      if ((uVar1 & 0x10) != 0) {
        DAT_00b508e7 = '\x01';
        if ((uVar1 & 1) == 0) {
          if ((uVar1 & 2) != 0) {
            DAT_00b508e8 = 1;
          }
        }
        else {
          DAT_00b508e9 = 1;
        }
      }
      if (uVar1 == 0) break;
      iVar4 = iVar4 + 1;
    }
    DAT_00b5095d = bVar5 - 1;
    if (iVar4 < (int)(uint)DAT_00b5095d) {
      do {
        (&DAT_00b50960)[iVar4] = (&DAT_00b50962)[iVar4];
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)DAT_00b5095d);
    }
  } while( true );
}



/* mac: SNDPLATFORM_setdrylevel (mac 0058e1fc, fp) */
#pragma code_seg(".text$00868840")
void  FUN_00868840(int param_1)
{
  if ((*(byte *)(param_1 * 0x80 + 0x20 + DAT_00b50ae4) & 4) != 0) {
    ((uint (*)())FUN_00867b50)();
    return;
  }
  return;
}



#pragma code_seg(".text$00868880")
void  FUN_00868880()
{
  CloseHandle(DAT_00b50b40);
  return;
}



/* mac: SNDI_mutexlock (mac 0058e382, calls) */
#pragma code_seg(".text$00868890")
void  FUN_00868890()
{
  WaitForSingleObject(DAT_00b50b40,0xffffffff);
  return;
}


