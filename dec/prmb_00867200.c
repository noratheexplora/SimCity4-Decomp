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
bool  FUN_00865510(int *param_1);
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
#pragma code_seg(".text$00867200")
void  FUN_00867200(int param_1, int param_2)
{
    int *piVar1;
    ushort *puVar2;
    int iVar3;
    unsigned iVar4;
    undefined4 uVar5;
    int *piVar6;
    int iVar7;
    int local_14;
    int local_10;
    undefined4 *local_c;
    int local_4;
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x18);
    local_c = (undefined4 *)
            FUN_00868a60((*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14) * 2) * 4);
    if (*(int *)(param_1 + 0x14) != 0)
    {
        *(undefined4 **)(param_2 + 0x14) = local_c + *(int *)(param_1 + 0x18);
    }
    else
    {
        *(undefined4 *)(param_2 + 0x14) = 0;
    }
    *(undefined4 **)(param_2 + 0x10) = local_c;
    piVar6 = *(int **)(param_2 + 8);
    local_14 = 0;
    *(int *)(param_2 + 0x18) =
       *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 8) + -4 + *(short *)(param_1 + 4) * 4) +
       (int)piVar6;
    if (0 < *(short *)(param_1 + 4))
    {
        int local_18;
        do
        {
            iVar3 = *piVar6;
            *(undefined2 *)((int)piVar6 + 6) = 0;
            if (*(char *)(iVar3 + 5) == '\0')
            {
                if (*(char *)(iVar3 + 4) != '\x14')
                {
                    *local_c = piVar6;
                    local_c = local_c + 1;
                }
                piVar6[2] = *(int *)(param_2 + 0x14) + local_14 * 8;
                local_18 = 0;
                if (*(char *)(iVar3 + 6) != '\0')
                {
                    do
                    {
                        local_10 = 0;
                        piVar1 = (int *)(*(int *)(iVar3 + 8) + local_18 * 8);
                        local_18 = local_18 + 1;
                        if (0 < *(short *)(*(int *)(iVar3 + 8) + 4 + local_18 * 8))
                        {
                            do
                            {
                                puVar2 = (ushort *)(*piVar1 + local_10 * 4);
                                iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 8) + (uint)*puVar2 * 4) +
                        *(int *)(param_2 + 8);
                                if (*(char *)(iVar3 + 4) == '\x14')
                                {
                                    uVar5 = ((uint (*)())FUN_00865d60)();
                                    *(undefined4 *)(*(int *)(iVar7 + 0xc) + (uint)puVar2[1] * 4) = uVar5;
                                }
                                else
                                {
                                    local_14 = local_14 + 1;
                                    *(uint *)(piVar6[2] + 4 + (uint)*(ushort *)((int)piVar6 + 6) * 8) =
                       *(int *)(iVar7 + 0xc) + (uint)puVar2[1] * 4;
                                    uVar5 = FUN_00866e20(piVar6,local_18);
                                    *(undefined4 *)(piVar6[2] + (uint)*(ushort *)((int)piVar6 + 6) * 8) = uVar5;
                                    *(short *)((int)piVar6 + 6) = *(short *)((int)piVar6 + 6) + 1;
                                }
                                local_10 = local_10 + 1;
                            }
                            while (local_10 < (short)piVar1[1]);
                        }
                    }
                    while (local_18 < (int)(uint)*(byte *)(iVar3 + 6));
                }
            }
            else
            {
                *local_c = piVar6;
                local_c = local_c + 1;
                piVar6[2] = *(int *)(param_2 + 0x14) + local_14 * 8;
                local_18 = 0;
                if (*(char *)(iVar3 + 6) != '\0')
                {
                    do
                    {
                        iVar7 = 0;
                        piVar1 = (int *)(*(int *)(iVar3 + 8) + local_18 * 8);
                        if (0 < *(short *)(*(int *)(iVar3 + 8) + 4 + local_18 * 8))
                        {
                            do
                            {
                                local_14 = local_14 + 1;
                                *(uint *)(piVar6[2] + 4 + (uint)*(ushort *)((int)piVar6 + 6) * 8) =
                     *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 8) +
                                      (uint)*(ushort *)(iVar4 + iVar7 * 4) * 4) + 0xc +
                             *(int *)(param_2 + 8)) + (uint)*(ushort *)(iVar4 + iVar7 * 4 + 2) * 4;
                                iVar4 = *piVar1;
                                uVar5 = FUN_00866e20(piVar6,local_18);
                                *(undefined4 *)(piVar6[2] + (uint)*(ushort *)((int)piVar6 + 6) * 8) = uVar5;
                                *(short *)((int)piVar6 + 6) = *(short *)((int)piVar6 + 6) + 1;
                                iVar7 = iVar7 + 1;
                            }
                            while (iVar7 < (short)piVar1[1]);
                        }
                        local_18 = local_18 + 1;
                    }
                    while (local_18 < (int)(uint)*(byte *)(iVar3 + 6));
                }
            }
            *(undefined1 *)((int)piVar6 + 5) = 1;
            *(undefined1 *)(piVar6 + 1) = *(undefined1 *)(iVar3 + 5);
            piVar6 = (int *)((int)piVar6 + (uint)(byte)(&DAT_00b106d5)[(uint)*(byte *)(iVar3 + 4) * 8]);
            local_4 = local_4 + 1;
        }
        while (local_4 < *(short *)(param_1 + 4));
    }
    local_4 = 0;
}
#pragma code_seg()
