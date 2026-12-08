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
void __fastcall FUN_008271c0(int param_1, int _edx, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, undefined4 param_12);
void __fastcall FUN_008272e0(undefined4 *param_1);
undefined4 * __fastcall FUN_00827340(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_00827380(int *param_1, int _edx, uint param_2, uint param_3, uint param_4, uint param_5, undefined4 param_6, uint param_7);
undefined4 __fastcall FUN_00829920(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 * __fastcall FUN_00829980(int param_1, int _edx, undefined4 *param_2, uint *param_3);
/* WARNING: Removing unreachable block (ram,0x00829aac) */ void __fastcall FUN_00829a90(int param_1, int _edx, int param_2);
void __fastcall FUN_00829bc0(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_00829db0(undefined4 *param_1);
undefined4  FUN_00829e10();
void __fastcall FUN_00829e30(int param_1, int _edx, undefined4 *param_2, uint *param_3);
uint * __fastcall FUN_00829ee0(int param_1, int _edx, uint *param_2);
undefined4 * __fastcall FUN_00829f70(undefined4 *param_1);
void __fastcall FUN_0082a010(int param_1);
undefined4 * __fastcall FUN_0082a1c0(int param_1, int _edx, uint *param_2);
undefined4  FUN_0082a2b0();
undefined4 __fastcall FUN_0082a2f0(int param_1, int _edx, uint param_2, int param_3, char param_4);
undefined4 __fastcall FUN_0082a7d0(int param_1, int _edx, undefined4 param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 *param_7, int *param_8);
void  FUN_0082ae90();
undefined4 __fastcall FUN_0082aea0(int *param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_0082b030(int param_1);
void __fastcall FUN_0082b080(int param_1, int _edx, undefined4 *param_2);
undefined4 __fastcall FUN_0082b120(int param_1, int _edx, uint param_2);
undefined4 __fastcall FUN_0082b280(int param_1, int _edx, undefined4 param_2, undefined4 param_3, int param_4);
uint __fastcall FUN_0082b390(int param_1);
void __fastcall FUN_0082b460(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4);
undefined4 __fastcall FUN_0082b4c0(int *param_1, int _edx, int param_2);
undefined4 __fastcall FUN_0082b560(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5, undefined4 param_6);
undefined4 __fastcall FUN_0082b690(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5);
void  FUN_0082b770();
undefined4 * __fastcall FUN_0082b780(undefined4 *param_1);
undefined4 * __fastcall FUN_0082b7d0(undefined4 *param_1, int _edx, byte param_2);
int  FUN_0082b820();
undefined4 __fastcall FUN_0082b850(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_0082b890(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4  FUN_0082b980(undefined4 param_1, undefined4 *param_2, int *param_3);
void __fastcall FUN_0082bbb0(int param_1);
undefined4 * __fastcall FUN_0082bbf0(undefined4 *param_1);
void  FUN_0082bc60();
uint FUN_00449500();
uint FUN_0045d4f0();
uint FUN_004f0940();
uint FUN_004fba20();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_0079fa90();
uint FUN_00825c90();
uint FUN_00826370();
uint FUN_008270c0();
uint FUN_00827130();
uint FUN_00827260();
uint FUN_00829c30();
uint FUN_00829d20();
uint FUN_0082abf0();
uint FUN_0082c9a0();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d957();
uint FUN_0090d964();
uint FUN_0090ddf1();
uint FUN_00913c1a();
uint FUN_0091dd67();
uint FUN_0091de0f();
uint FUN_00930b91();
uint FUN_00930f70();
extern undefined DAT_00a829b0;
extern undefined PTR_FUN_00a82a20;
extern undefined PTR_FUN_00ac13ec;
extern undefined PTR_FUN_00ac1400;
extern undefined PTR_FUN_00ac14bc;
extern undefined PTR_FUN_00ac1510;
extern undefined PTR_FUN_00ac1538;
extern undefined PTR_FUN_00ac1550;
extern undefined PTR_FUN_00ac1650;
extern undefined PTR_FUN_00ac1668;
extern undefined PTR_FUN_00ac1694;
extern undefined PTR_PTR_00ac1338;
extern undefined PTR_PTR_00ac13d8;
extern undefined PTR_PTR_00ac14e8;
extern undefined PTR_PTR_00ac15f0;
extern uint iRam00000000;

#pragma code_seg(".text$008271C0")
void __fastcall FUN_008271c0(int param_1, int _edx, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10, int param_11, undefined4 param_12)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_EAX;
  int iVar4;
  
  iVar4 = param_2 + param_3 * param_8;
  if (0 < param_11) {
    param_6 = param_6 * 3;
    param_2 = param_11;
    do {
      *(undefined1 *)(param_6 + iVar4) = (undefined1)param_12;
      (*(uchar*)((char*)&param_11+0)) = (undefined1)((uint)param_12 >> 8);
      *(undefined1 *)(param_6 + 1 + iVar4) = (undefined1)param_11;
      (*(uchar*)((char*)&param_8+0)) = (undefined1)((uint)param_12 >> 0x10);
      *(undefined1 *)(param_6 + 2 + iVar4) = (undefined1)param_8;
      iVar1 = param_5;
      iVar2 = param_10;
      iVar3 = param_7;
      if (param_1 < 0) {
        iVar1 = param_4;
        iVar2 = param_9;
        iVar3 = in_EAX;
      }
      param_1 = param_1 + iVar1;
      param_6 = param_6 + iVar3 * 3;
      iVar4 = iVar4 + param_3 * iVar2;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



/* mac: cGZBuffer::cGZBuffer (mac 00315fd2, fp) */
#pragma code_seg(".text$008272E0")
void __fastcall FUN_008272e0(undefined4 *param_1)
{
  param_1[1] = &PTR_PTR_00ac13d8;
  *param_1 = &PTR_FUN_00ac1400;
  param_1[1] = &PTR_FUN_00ac13ec;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 3;
  param_1[4] = 0x10;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0xffffffff;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  return;
}



#pragma code_seg(".text$00827340")
undefined4 * __fastcall FUN_00827340(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00ac1400;
  param_1[1] = &PTR_FUN_00ac13ec;
  FUN_00826370();
  *(undefined1 *)(param_1 + 2) = 0;
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 8))();
  }
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$00827380")
undefined4 __fastcall FUN_00827380(int *param_1, int _edx, uint param_2, uint param_3, uint param_4, uint param_5, undefined4 param_6, uint param_7)
{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  uint auStack_c [3];
  
  puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x88))();
  uStack_24 = (**(code **)(*param_1 + 0x8c))();
  uVar13 = param_7;
  iStack_18 = param_1[7];
  uStack_24 = uStack_24 >> 1;
  auStack_c[0] = param_1[8];
  iStack_14 = auStack_c[0] - param_7;
  iStack_1c = iStack_18 - param_7;
  cVar4 = FUN_00930f70(&param_2,&param_3,&param_4,&param_5,0,0,iStack_1c,iStack_14);
  uVar3 = param_5;
  uVar16 = param_3;
  uVar15 = param_2;
  if (cVar4 != '\0') {
    if (param_3 == param_5) {
      if ((int)param_4 < (int)param_2) {
        (**(code **)(*param_1 + 0x4c))(param_6,param_4,param_3,param_2 + 1);
        return 1;
      }
      (**(code **)(*param_1 + 0x4c))(param_6,param_2,param_3,param_4 + 1,param_3 + uVar13,0);
      return 1;
    }
    if (param_2 == param_4) {
      iVar7 = param_2 + uVar13;
      if ((int)param_5 < (int)param_3) {
        (**(code **)(*param_1 + 0x4c))(param_6,param_2,param_5,iVar7,param_3 + 1);
        return 1;
      }
      (**(code **)(*param_1 + 0x4c))(param_6,param_2,param_3,iVar7,param_5 + 1,0);
      return 1;
    }
    if (puVar6 != (undefined4 *)0x0) {
      uVar13 = (int)(param_4 - param_2) >> 0x1f;
      iVar10 = (param_4 - param_2 ^ uVar13) - uVar13;
      uVar13 = (int)(param_5 - param_3) >> 0x1f;
      iVar7 = (param_5 - param_3 ^ uVar13) - uVar13;
      bVar1 = iVar10 < iVar7;
      if (bVar1) {
        param_2 = iVar10 * 2 - iVar7;
        iStack_28 = iVar10 - iVar7;
        iStack_2c = iVar10;
      }
      else {
        param_2 = iVar7 * 2 - iVar10;
        iStack_28 = iVar7 - iVar10;
        iStack_2c = iVar7;
        iVar7 = iVar10;
      }
      iStack_28 = iStack_28 * 2;
      param_5 = iVar7 + 1;
      uStack_34 = (uint)!bVar1;
      param_3 = (uint)bVar1;
      iStack_2c = iStack_2c * 2;
      if ((int)param_4 < (int)uVar15) {
        uStack_34 = -uStack_34;
        param_4 = 0xffffffff;
      }
      else {
        param_4 = 1;
      }
      if ((int)uVar3 < (int)uVar16) {
        param_3 = -param_3;
        uStack_38 = 0xffffffff;
      }
      else {
        uStack_38 = 1;
      }
      uVar3 = param_3;
      uStack_30 = uVar15;
      if (param_7 == 1) {
        uVar8 = (**(code **)(*param_1 + 0x40))();
        switch(uVar8) {
        case 8:
          uVar8 = (**(code **)(*param_1 + 0x8c))();
          FUN_008270c0(puVar6,uVar8,iStack_2c,iStack_28,uStack_34,param_4,uVar16,param_3,uStack_38,
                       param_5,param_6);
          return 1;
        case 0x10:
          uVar8 = (**(code **)(*param_1 + 0x8c))();
          FUN_00827130(puVar6,uVar8,iStack_2c,iStack_28,uVar15,uStack_34,param_4,uVar16,param_3,
                       uStack_38,param_5,param_6);
          return 1;
        case 0x18:
          uVar8 = (**(code **)(*param_1 + 0x8c))();
          ((uint (__fastcall*)())FUN_008271c0)(puVar6,uVar8,iStack_2c,iStack_28,uVar15,param_4,uVar16,param_3,uStack_38,
                       param_5,param_6);
          return 1;
        case 0x20:
          uVar8 = (**(code **)(*param_1 + 0x8c))();
          FUN_00827260(puVar6,uVar8,iStack_2c,iStack_28,uVar15,uStack_34,param_4,uVar16,param_3,
                       uStack_38,param_5,param_6);
          return 1;
        }
      }
      else {
        iVar7 = param_7 - 1;
        if (param_5 != 0) {
          while ((((uVar5 = (undefined2)param_6, iVar7 <= (int)uVar15 && ((int)uVar15 <= iStack_1c))
                  && (iVar7 <= (int)uVar16)) && ((int)uVar16 <= iStack_14))) {
            uVar13 = uStack_24 & 0xffff;
            if (param_4 == 0xffffffff) {
              iVar10 = ((uVar13 * uVar16 - param_7) + uVar15) * 2 + 2;
            }
            else {
              iVar10 = (uVar13 * uVar16 + uVar15) * 2;
            }
            puVar14 = (undefined4 *)((int)puVar6 + iVar10);
            uStack_30 = param_7 & 0xffff;
            if (uStack_30 != 0) {
              do {
                if (param_7 != 0) {
                  puVar17 = puVar14;
                  for (uVar11 = param_7 >> 1; uVar11 != 0; uVar11 = uVar11 - 1) {
                    *puVar17 = CONCAT22(uVar5,uVar5);
                    puVar17 = puVar17 + 1;
                  }
                  for (uVar11 = (uint)((param_7 & 1) != 0); uVar11 != 0; uVar11 = uVar11 - 1) {
                    *(undefined2 *)puVar17 = uVar5;
                    puVar17 = (undefined4 *)((int)puVar17 + 2);
                  }
                }
                iVar10 = uVar13 * 2;
                if (uStack_38 == 0xffffffff) {
                  iVar10 = uVar13 * -2;
                }
                puVar14 = (undefined4 *)((int)puVar14 + iVar10);
                uStack_30 = uStack_30 - 1;
              } while (uStack_30 != 0);
            }
            uVar13 = uStack_38;
            uVar11 = param_4;
            iVar10 = iStack_28;
            if ((int)param_2 < 0) {
              uVar13 = param_3;
              uVar11 = uStack_34;
              iVar10 = iStack_2c;
            }
            param_2 = param_2 + iVar10;
            uVar16 = uVar16 + uVar13;
            uVar15 = uVar15 + uVar11;
            param_5 = param_5 - 1;
            if (param_5 == 0) {
              return 1;
            }
          }
          if (param_5 != 0) {
            uVar13 = uStack_24 & 0xffff;
            iVar10 = uVar13 * uVar16;
            param_3 = param_5;
            do {
              if (param_4 == 0xffffffff) {
                param_5 = 0;
                puVar9 = &param_5;
                if (-1 < (int)((uVar15 - param_7) + 1)) {
                  puVar9 = auStack_c;
                }
              }
              else {
                param_5 = iStack_18 - 1U;
                puVar9 = &param_5;
                if ((int)uVar15 <= (int)(iStack_18 - 1U)) {
                  puVar9 = &uStack_30;
                }
              }
              puVar14 = (undefined4 *)((int)puVar6 + (*puVar9 + iVar10) * 2);
              for (uVar16 = param_7 & 0xffff; uVar16 != 0; uVar16 = uVar16 - 1) {
                if ((puVar6 <= puVar14) &&
                   (puVar14 < (undefined4 *)((int)puVar6 + uVar13 * auStack_c[0] * 2))) {
                  uVar11 = param_7;
                  if (param_4 == 0xffffffff) {
                    if ((int)uVar15 < iVar7) {
                      uVar11 = uVar15 + 1;
                    }
                  }
                  else if (iStack_1c < (int)uVar15) {
                    uVar11 = iStack_18 - uVar15;
                  }
                  if (uVar11 != 0) {
                    puVar17 = puVar14;
                    for (uVar12 = uVar11 >> 1; uVar12 != 0; uVar12 = uVar12 - 1) {
                      *puVar17 = CONCAT22(uVar5,uVar5);
                      puVar17 = puVar17 + 1;
                    }
                    for (uVar11 = (uint)((uVar11 & 1) != 0); uVar11 != 0; uVar11 = uVar11 - 1) {
                      *(undefined2 *)puVar17 = uVar5;
                      puVar17 = (undefined4 *)((int)puVar17 + 2);
                    }
                  }
                }
                if (uStack_38 == 0xffffffff) {
                  iVar2 = (uStack_24 & 0xffff) * -2;
                }
                else {
                  iVar2 = (uStack_24 & 0xffff) * 2;
                }
                puVar14 = (undefined4 *)((int)puVar14 + iVar2);
              }
              iVar2 = iStack_28;
              uVar16 = param_4;
              uVar11 = uStack_38;
              if ((int)param_2 < 0) {
                iVar2 = iStack_2c;
                uVar16 = uStack_34;
                uVar11 = uVar3;
              }
              uVar15 = uVar15 + uVar16;
              iVar10 = iVar10 + uVar13 * uVar11;
              param_2 = param_2 + iVar2;
              param_3 = param_3 - 1;
            } while (param_3 != 0);
          }
        }
      }
    }
  }
  return 1;
}



#pragma code_seg(".text$00829920")
undefined4 __fastcall FUN_00829920(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  if (param_2 == 1) {
    *param_3 = param_1;
    (**(code **)(*param_1 + 4))();
    return 1;
  }
  if (param_2 != -0x5743d58b) {
    return 0;
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))();
  return 1;
}



#pragma code_seg(".text$00829980")
undefined4 * __fastcall FUN_00829980(int param_1, int _edx, undefined4 *param_2, uint *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = *param_3 % (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + uVar3 * 4);
  puVar2 = puVar1;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_0090cf54(0x10);
      *puVar2 = 0;
      if (puVar2 + 1 != (uint *)0x0) {
        puVar2[1] = *param_3;
        puVar2[2] = param_3[1];
        puVar2[3] = param_3[2];
      }
      *puVar2 = puVar1;
      *(undefined4 **)(*(int *)(param_1 + 4) + uVar3 * 4) = puVar2;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      param_2[1] = param_1;
      *param_2 = puVar2;
      *(undefined1 *)(param_2 + 2) = 1;
      return param_2;
    }
    if (puVar2[1] == *param_3) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  param_2[1] = param_1;
  *param_2 = puVar2;
  *(undefined1 *)(param_2 + 2) = 0;
  return param_2;
}



#pragma code_seg(".text$00829A90")
/* WARNING: Removing unreachable block (ram,0x00829aac) */ void __fastcall FUN_00829a90(int param_1, int _edx, int param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar2 = param_2;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
  FUN_0045d4f0(*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2);
  param_2 = 0;
  FUN_004fba20(*(undefined4 *)(param_1 + 8),*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 2,&param_2)
  ;
  uVar5 = 0;
  if (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 2 == 0) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
    return;
  }
  do {
    puVar1 = *(undefined4 **)(*(int *)(iVar2 + 4) + uVar5 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)FUN_0090cf54(0x10);
      *puVar3 = 0;
      if (puVar3 + 1 != (undefined4 *)0x0) {
        puVar3[1] = puVar1[1];
        puVar3[2] = puVar1[2];
        puVar3[3] = puVar1[3];
      }
      *(undefined4 **)(*(int *)(param_1 + 4) + uVar5 * 4) = puVar3;
      for (puVar1 = (undefined4 *)*puVar1; puVar1 != (undefined4 *)0x0;
          puVar1 = (undefined4 *)*puVar1) {
        puVar4 = (undefined4 *)FUN_0090cf54(0x10);
        *puVar4 = 0;
        if (puVar4 + 1 != (undefined4 *)0x0) {
          puVar4[1] = puVar1[1];
          puVar4[2] = puVar1[2];
          puVar4[3] = puVar1[3];
        }
        *puVar3 = puVar4;
        puVar3 = puVar4;
      }
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < (uint)(*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4) >> 2));
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
  return;
}



/* mac: __gnu_cxx::hash_map<unsigned_long,std::vector<cISC4NetworkOccupant*,std::allocator<cISC4NetworkOccupant*>>,__gnu_cxx::hash<unsigned_long>,std::equal_to<unsigned_long>,std::allocator<std::vector<cISC4NetworkOccupant*,std::allocator<cISC4NetworkOccupant*>>>>::hash_map (mac 006c6374, calls) */
#pragma code_seg(".text$00829BC0")
void __fastcall FUN_00829bc0(int param_1, int _edx, undefined4 param_2)
{
  undefined **ppuVar1;
  undefined *puVar2;
  
  ppuVar1 = (undefined **)FUN_0079fa90(&DAT_00a829b0,&PTR_FUN_00a82a20,&param_2,param_2,0);
  puVar2 = (undefined *)0xfffffffb;
  if (ppuVar1 != &PTR_FUN_00a82a20) {
    puVar2 = *ppuVar1;
  }
  FUN_0045d4f0(puVar2);
  param_2 = 0;
  FUN_004fba20(*(undefined4 *)(param_1 + 8),puVar2,&param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



#pragma code_seg(".text$00829DB0")
void __fastcall FUN_00829db0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00ac14bc;
  if ((int *)param_1[0x110] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x110] + 8))();
  }
  if ((int *)param_1[0x10f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10f] + 8))();
  }
  FUN_00829d20();
  if (param_1[9] != 0) {
    FUN_0090cf63(param_1[9]);
  }
  if ((int *)param_1[4] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00829dfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[4] + 8))();
    return;
  }
  return;
}



#pragma code_seg(".text$00829E10")
undefined4  FUN_00829e10()
{
  uint stack0x00000004;

  FUN_00829c30(&stack0x00000004);
  return 1;
}



#pragma code_seg(".text$00829E30")
void __fastcall FUN_00829e30(int param_1, int _edx, undefined4 *param_2, uint *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = *param_3 % (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + uVar3 * 4);
  puVar2 = puVar1;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_0090cf54(0x1c);
      *puVar2 = 0;
      if (puVar2 + 1 != (uint *)0x0) {
        puVar2[1] = *param_3;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        ((uint (__fastcall*)())FUN_00829a90)(param_3 + 1);
      }
      *puVar2 = puVar1;
      *(undefined4 **)(*(int *)(param_1 + 4) + uVar3 * 4) = puVar2;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      *param_2 = puVar2;
      param_2[1] = param_1;
      *(undefined1 *)(param_2 + 2) = 1;
      return;
    }
    if (puVar2[1] == *param_3) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  param_2[1] = param_1;
  *param_2 = puVar2;
  *(undefined1 *)(param_2 + 2) = 0;
  return;
}



#pragma code_seg(".text$00829EE0")
uint * __fastcall FUN_00829ee0(int param_1, int _edx, uint *param_2)
{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  FUN_004f0940(*(int *)(param_1 + 0x10) + 1);
  uVar4 = *param_2 % (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + uVar4 * 4);
  puVar3 = (undefined4 *)FUN_0090cf54(0x1c);
  puVar1 = puVar3 + 1;
  *puVar3 = 0;
  if (puVar1 != (uint *)0x0) {
    *puVar1 = *param_2;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    ((uint (__fastcall*)())FUN_00829a90)(param_2 + 1);
  }
  *puVar3 = uVar2;
  *(undefined4 **)(*(int *)(param_1 + 4) + uVar4 * 4) = puVar3;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return puVar1;
}



#pragma code_seg(".text$00829F70")
undefined4 * __fastcall FUN_00829f70(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_00ac14bc;
  param_1[1] = 0;
  param_1[2] = 0x100;
  param_1[3] = 0x100;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  ((uint (__fastcall*)())FUN_00829bc0)(100);
  piVar1 = param_1 + 0x10f;
  *piVar1 = 0;
  param_1[0x110] = 0;
  *(undefined1 *)(param_1 + 0x111) = 0;
  piVar3 = (int *)FUN_0090ddf1();
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar2 + 8))();
  }
  (**(code **)(*piVar3 + 0xc))(0x8cda30b,0xa8bc2a75,piVar1);
  return param_1;
}



#pragma code_seg(".text$0082A010")
void __fastcall FUN_0082a010(int param_1)
{
  uint stack0xffffffdc;

  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  sbyte sVar5;
  int *piVar6;
  int unaff_EBX;
  uint uVar7;
  sbyte sVar8;
  sbyte sVar9;
  
  piVar2 = (int *)FUN_0090ddf1();
  piVar6 = *(int **)(param_1 + 0x10);
  puVar3 = (undefined4 *)(param_1 + 0x10);
  if (piVar6 != (int *)0x0) {
    *puVar3 = 0;
    (**(code **)(*piVar6 + 8))();
  }
  cVar1 = (**(code **)(*piVar2 + 0xc))(0xc470d325,0x20732180,puVar3);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*puVar3 + 0xc))
              (*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),7,0x10);
    puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 0x3c))(&stack0xffffffdc);
    switch(*puVar3) {
    case 4:
      sVar5 = 0;
      sVar8 = 5;
      sVar9 = 5;
      break;
    case 5:
      sVar5 = 0;
      sVar8 = 5;
      sVar9 = 6;
      break;
    case 6:
      sVar5 = 1;
      sVar8 = 5;
      sVar9 = 5;
      break;
    case 7:
      sVar5 = 4;
      sVar8 = sVar5;
      sVar9 = sVar5;
      break;
    default:
      sVar5 = 8;
      sVar8 = sVar5;
      sVar9 = sVar5;
    }
    uVar7 = (1 << sVar5) - 1;
    uVar4 = 0;
    piVar6 = (int *)(unaff_EBX + 0x3c);
    do {
      *piVar6 = ((uVar4 & 0x100 - (0x100U >> sVar5)) * (int)(0xffffffff / (ulonglong)uVar7) >>
                 (((sVar8 * -2 + ' ') - sVar9) - sVar5 & 0x1fU) &
                uVar7 << (sVar8 + sVar9 + sVar8 & 0x1fU)) + ((1 << sVar8) + -1 << sVar9 + sVar8) +
                ((1 << sVar9) + -1 << sVar8) + (1 << sVar8) + -1;
      uVar4 = uVar4 + 1;
      piVar6 = piVar6 + 1;
      param_1 = unaff_EBX;
    } while ((int)uVar4 < 0x100);
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_00829d20();
  return;
}



#pragma code_seg(".text$0082A1C0")
undefined4 * __fastcall FUN_0082a1c0(int param_1, int _edx, uint *param_2)
{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18 [2];
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar2 = false;
  bVar1 = false;
  puVar4 = *(undefined4 **)
            (*(int *)(param_1 + 4) +
            (*param_2 % (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2)) * 4);
  do {
    if (puVar4 == (undefined4 *)0x0) {
LAB_0082a203:
      bVar2 = true;
      bVar1 = true;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      ((uint (__fastcall*)())FUN_00829bc0)(100);
      local_18[0] = *param_2;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      ((uint (__fastcall*)())FUN_00829a90)(local_2c);
      iVar3 = ((uint (__fastcall*)())FUN_00829ee0)(local_18);
      puVar4 = (undefined4 *)(iVar3 + 4);
LAB_0082a261:
      if ((bVar1) && (FUN_008eba60(), local_10 != 0)) {
        FUN_0090cf63(local_10);
      }
      if ((bVar2) && (FUN_008eba60(), local_28 != 0)) {
        FUN_0090cf63(local_28);
      }
      return puVar4;
    }
    if (puVar4[1] == *param_2) {
      if (puVar4 != (undefined4 *)0x0) {
        puVar4 = puVar4 + 2;
        goto LAB_0082a261;
      }
      goto LAB_0082a203;
    }
    puVar4 = (undefined4 *)*puVar4;
  } while( true );
}



#pragma code_seg(".text$0082A2B0")
undefined4  FUN_0082a2b0()
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005e55e0(0x450);
  if (iVar1 != 0) {
    uVar2 = ((uint (__fastcall*)())FUN_00829f70)();
    return uVar2;
  }
  return 0;
}



#pragma code_seg(".text$0082A2F0")
undefined4 __fastcall FUN_0082a2f0(int param_1, int _edx, uint param_2, int param_3, char param_4)
{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int unaff_EBX;
  undefined4 *puVar9;
  byte *pbVar10;
  int local_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int aiStack_c [3];
  
  iVar1 = param_3;
  iVar5 = *(int *)(param_3 + 0x1c);
  param_3 = *(int *)(param_3 + 0x18);
  local_24 = iVar5;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
  iVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x28))();
  if ((iVar3 < *(int *)(param_1 + 0x14) + param_3) || (iVar4 < *(int *)(param_1 + 0x18) + iVar5)) {
    iVar3 = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(int *)(param_1 + 0x18) = iVar3;
    if (iVar4 < iVar3 + iVar5) {
      if (param_4 == '\0') {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      FUN_00829d20();
    }
    *(int *)(param_1 + 0x1c) = iVar5;
  }
  else {
    piVar8 = &local_24;
    if (iVar5 <= *(int *)(param_1 + 0x1c)) {
      piVar8 = (int *)(param_1 + 0x1c);
    }
    *(int *)(param_1 + 0x1c) = *piVar8;
  }
  uStack_14 = *(undefined4 *)(param_1 + 0x14);
  uStack_10 = *(undefined4 *)(param_1 + 0x18);
  uStack_18 = *(undefined4 *)(iVar1 + 0x20);
  iVar5 = ((uint (__fastcall*)())FUN_0082a1c0)(&param_2);
  FUN_004f0940(*(int *)(iVar5 + 0x10) + 1);
  ((uint (__fastcall*)())FUN_00829980)(aiStack_c,&uStack_18);
  iStack_1c = aiStack_c[0] + 8;
  for (puVar9 = *(undefined4 **)
                 (*(int *)(param_1 + 0x24) +
                 (param_2 % (uint)(*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 2)) * 4);
      (puVar9 != (undefined4 *)0x0 && (puVar9[1] != param_2)); puVar9 = (undefined4 *)*puVar9) {
  }
  *(undefined4 **)(param_1 + 0x34) = puVar9;
  *(int *)(param_1 + 0x38) = param_1 + 0x20;
  cVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(0x8040);
  if (cVar2 != '\0') {
    iVar5 = (**(code **)(**(int **)(param_1 + 0x10) + 0x88))();
    iVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0x8c))();
    param_3 = iVar3;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x44))();
    pbVar10 = *(byte **)(iVar1 + 0x10);
    puVar9 = (undefined4 *)
             (*(int *)(param_1 + 0x18) * iVar3 + iVar5 + *(int *)(param_1 + 0x14) * iVar4);
    iVar5 = *(int *)(iVar1 + 0x14) - param_2;
    local_24 = iVar5;
    uVar6 = (**(code **)(**(int **)(param_1 + 0x10) + 0x40))();
    switch(uVar6) {
    case 8:
      if (0 < unaff_EBX) {
        do {
          for (puVar7 = puVar9; puVar7 != (undefined4 *)(param_2 + (int)puVar9);
              puVar7 = (undefined4 *)((int)puVar7 + 1)) {
            *(undefined1 *)puVar7 = *(undefined1 *)(param_1 + 0x3c + (uint)*pbVar10 * 4);
            pbVar10 = pbVar10 + 1;
          }
          pbVar10 = pbVar10 + iVar5;
          puVar9 = (undefined4 *)((int)puVar9 + param_3);
          unaff_EBX = unaff_EBX + -1;
        } while (unaff_EBX != 0);
      }
      break;
    case 0x10:
      if (0 < unaff_EBX) {
        do {
          for (puVar7 = puVar9; puVar7 != (undefined4 *)((int)puVar9 + param_2 * 2);
              puVar7 = (undefined4 *)((int)puVar7 + 2)) {
            *(undefined2 *)puVar7 = *(undefined2 *)(param_1 + 0x3c + (uint)*pbVar10 * 4);
            pbVar10 = pbVar10 + 1;
          }
          pbVar10 = pbVar10 + iVar5;
          puVar9 = (undefined4 *)((int)puVar9 + param_3);
          unaff_EBX = unaff_EBX + -1;
        } while (unaff_EBX != 0);
      }
      break;
    case 0x18:
      if (0 < unaff_EBX) {
        do {
          for (puVar7 = puVar9; puVar7 != (undefined4 *)(param_2 * 3 + (int)puVar9);
              puVar7 = (undefined4 *)((int)puVar7 + 3)) {
            uVar6 = *(undefined4 *)(param_1 + 0x3c + (uint)*pbVar10 * 4);
            *(char *)puVar7 = (char)uVar6;
            *(char *)((int)puVar7 + 1) = (char)((uint)uVar6 >> 8);
            *(char *)((int)puVar7 + 2) = (char)((uint)uVar6 >> 0x10);
            pbVar10 = pbVar10 + 1;
            iVar5 = local_24;
          }
          pbVar10 = pbVar10 + iVar5;
          puVar9 = (undefined4 *)((int)puVar9 + param_3);
          unaff_EBX = unaff_EBX + -1;
        } while (unaff_EBX != 0);
      }
      break;
    case 0x20:
      if (0 < unaff_EBX) {
        do {
          for (puVar7 = puVar9; puVar7 != puVar9 + param_2; puVar7 = puVar7 + 1) {
            *puVar7 = *(undefined4 *)(param_1 + 0x3c + (uint)*pbVar10 * 4);
            pbVar10 = pbVar10 + 1;
          }
          pbVar10 = pbVar10 + iVar5;
          puVar9 = (undefined4 *)((int)puVar9 + param_3);
          unaff_EBX = unaff_EBX + -1;
        } while (unaff_EBX != 0);
      }
    }
    *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_2;
    (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))(0x8040);
  }
  return uStack_20;
}



#pragma code_seg(".text$0082A7D0")
undefined4 __fastcall FUN_0082a7d0(int param_1, int _edx, undefined4 param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 *param_7, int *param_8)
{
  uint stack0xfffffdd4;

  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint unaff_EBX;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uStack_21c;
  int local_210;
  int local_20c;
  int local_208;
  int local_204;
  undefined4 auStack_11c [65];
  undefined4 uStack_18;
  int iStack_10;
  int iStack_c;
  
  if (*(char *)(param_1 + 0x444) != '\0') {
    if (param_5 != 0) {
      piVar5 = (int *)(param_4 + 4);
      iVar10 = param_5;
      do {
        iVar12 = *(int *)(param_1 + 0x448);
        iVar1 = *(int *)(param_1 + 0x44c);
        piVar5[-1] = piVar5[-1] + iVar12;
        piVar5[1] = piVar5[1] + iVar12;
        *piVar5 = *piVar5 + iVar1;
        piVar5[2] = piVar5[2] + iVar1;
        piVar5 = piVar5 + 9;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    piVar5 = (int *)0x0;
    if (param_8 != (int *)0x0) {
      local_208 = param_8[2] + *(int *)(param_1 + 0x448);
      local_20c = param_8[1] + *(int *)(param_1 + 0x44c);
      local_210 = *param_8 + *(int *)(param_1 + 0x448);
      local_204 = param_8[3] + *(int *)(param_1 + 0x44c);
      piVar5 = &local_210;
    }
    uVar6 = (**(code **)(**(int **)(param_1 + 0x43c) + 0x1c))
                      (param_2,param_3,param_4,param_5,param_6,param_7,piVar5);
    return uVar6;
  }
  piVar5 = (int *)FUN_00913c1a();
  (**(code **)(*piVar5 + 0x90))
            (*param_7,(int)&uStack_21c + 2,(int)&uStack_21c + 1,(int)&uStack_21c + 3);
  (**(code **)(**(int **)(param_1 + 0x440) + 0x54))
            ((((unaff_EBX >> 0x10 & 0xff) + 0xff00) * 0x100 + (unaff_EBX >> 8 & 0xff)) * 0x100 +
             (unaff_EBX >> 0x18));
  (**(code **)(**(int **)(param_1 + 0x440) + 0xc))();
  if (param_3 != 0) {
    (**(code **)(**(int **)(param_1 + 0x440) + 0x14))(param_3);
  }
  (**(code **)(**(int **)(param_1 + 0x440) + 0x28))();
  (**(code **)(**(int **)(param_1 + 0x440) + 0x58))(2);
  (**(code **)(**(int **)(param_1 + 0x440) + 0x5c))(1);
  puVar7 = (undefined4 *)FUN_0090cf54(0xc);
  *puVar7 = puVar7;
  puVar7[1] = puVar7;
  for (; iStack_c != 0; iStack_c = iStack_c + -1) {
    puVar8 = (undefined4 *)FUN_0090cf54(0xc);
    if (puVar8 + 2 != (int *)0x0) {
      puVar8[2] = iStack_10;
    }
    puVar2 = (undefined4 *)puVar7[1];
    *puVar8 = puVar7;
    puVar8[1] = puVar2;
    *puVar2 = puVar8;
    puVar7[1] = puVar8;
    iStack_10 = iStack_10 + 0x24;
  }
  puVar8 = (undefined4 *)*puVar7;
  uVar6 = 0;
  uVar11 = 0;
  do {
    if (puVar8 == puVar7) {
      (**(code **)(**(int **)(param_1 + 0x440) + 0x58))(0);
      (**(code **)(**(int **)(param_1 + 0x440) + 0x5c))(0);
      (**(code **)(**(int **)(param_1 + 0x440) + 0x2c))();
      (**(code **)(**(int **)(param_1 + 0x440) + 0x24))();
      puVar8 = (undefined4 *)*puVar7;
      while (puVar8 != puVar7) {
        puVar2 = (undefined4 *)*puVar8;
        FUN_0090cf63(puVar8);
        puVar8 = puVar2;
      }
      *puVar7 = puVar7;
      puVar7[1] = puVar7;
      FUN_0090cf63(puVar7);
      return 1;
    }
    iVar10 = 0;
    if (puVar8 == puVar7) {
LAB_0082ab3f:
      if ((char)((uint)uVar6 >> 0x18) == '\0') {
        uVar6 = 0x1000000;
      }
      else if ((char)uVar11 == '\0') {
        uVar11 = 1;
      }
    }
    else {
      iVar12 = 0;
      do {
        if (0x3f < iVar10) break;
        uVar3 = *(uint *)(puVar8[2] + 0x20);
        *(undefined4 *)((int)&uStack_21c + iVar12) = 0;
        iVar1 = *(int *)(param_1 + 0x34);
        for (puVar2 = *(undefined4 **)
                       (*(int *)(iVar1 + 0xc) +
                       (uVar3 % (uint)(*(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc) >> 2)) * 4);
            puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
          if (puVar2[1] == uVar3) {
            if (puVar2 != (undefined4 *)0x0) {
              *(undefined4 **)((int)&uStack_21c + iVar12) = puVar2 + 2;
              goto LAB_0082aa57;
            }
            break;
          }
        }
        if ((char)((uint)uVar6 >> 0x18) != '\0') {
          uVar9 = ((uint (__fastcall*)())FUN_0082a2f0)(uStack_18,puVar8[2],uVar11);
          *(undefined4 *)((int)&uStack_21c + iVar12) = uVar9;
        }
LAB_0082aa57:
        if (*(int *)((int)&uStack_21c + iVar12) != 0) {
          *(undefined4 *)((int)auStack_11c + iVar12) = puVar8[2];
          iVar12 = iVar12 + 4;
          iVar10 = iVar10 + 1;
          puVar2 = (undefined4 *)puVar8[1];
          puVar4 = (undefined4 *)*puVar8;
          *puVar2 = puVar4;
          puVar4[1] = puVar2;
          FUN_0090cf63(puVar8);
          uVar11 = 0;
          puVar8 = puVar4;
          if (puVar4 == puVar7) break;
        }
        puVar8 = (undefined4 *)*puVar8;
      } while (puVar8 != puVar7);
      if (iVar10 == 0) goto LAB_0082ab3f;
      uVar6 = 0;
      uVar11 = 0;
      if (0 < iVar10) {
        iVar12 = 0;
        do {
          (**(code **)(**(int **)(param_1 + 0x440) + 0x98))
                    (*(undefined4 *)(param_1 + 0x10),&stack0xfffffdd4,
                     *(undefined4 *)((int)auStack_11c + iVar12));
          iVar12 = iVar12 + 4;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
    }
    puVar8 = (undefined4 *)*puVar7;
  } while( true );
}



#pragma code_seg(".text$0082AE90")
void  FUN_0082ae90()
{
  ((uint (__fastcall*)())FUN_0082b7d0)();
  return;
}



#pragma code_seg(".text$0082AEA0")
undefined4 __fastcall FUN_0082aea0(int *param_1, int _edx, int param_2, int *param_3)
{
  undefined4 uVar1;
  
  if (param_2 == 1) {
    *param_3 = (int)param_1;
    (**(code **)(*param_1 + 4))();
    return 1;
  }
  if (param_2 == 0x20732180) {
    *param_3 = (int)param_1;
    (**(code **)(*param_1 + 4))();
    return 1;
  }
  if (param_2 == -0x54cff4d5) {
    if (param_1 != (int *)0x0) {
      *param_3 = (int)(param_1 + 3);
      (**(code **)(*param_1 + 4))();
      return 1;
    }
    *param_3 = 0;
    (**(code **)(iRam00000000 + 4))();
    return 1;
  }
  if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
    uVar1 = (*(code*)**(undefined4 **)param_1[5])(param_2,param_3);
    return uVar1;
  }
  return 0;
}



#pragma code_seg(".text$0082B030")
void __fastcall FUN_0082b030(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 8) + 0x30))();
  *(undefined4 *)(param_1 + 0xc) = *puVar1;
  *(undefined4 *)(param_1 + 0x10) = puVar1[1];
  *(undefined4 *)(param_1 + 0x14) = puVar1[2];
  *(undefined4 *)(param_1 + 0x18) = puVar1[3];
  (**(code **)(**(int **)(param_1 + 4) + 0x44))(0);
  (**(code **)(**(int **)(param_1 + 4) + 0x44))(*(undefined4 *)(param_1 + 8));
                    /* WARNING: Could not recover jumptable at 0x0082b070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0xa8))();
  return;
}



#pragma code_seg(".text$0082B080")
void __fastcall FUN_0082b080(int param_1, int _edx, undefined4 *param_2)
{
  uint stack0xfffffff1;
  uint stack0xfffffff2;
  uint stack0xfffffff3;

  char cVar1;
  int *unaff_ESI;
  int *in_stack_ffffffe0;
  undefined1 uVar2;
  undefined4 local_4;
  
  uVar2 = 0x57;
  local_4 = 0;
  cVar1 = (**(code **)*param_2)(0x86d72b57,&local_4);
  if (cVar1 == '\0') {
    (**(code **)(**(int **)(param_1 + 4) + 0x54))(0xffffffff);
  }
  else {
    in_stack_ffffffe0 = (int *)&stack0xfffffff2;
    cVar1 = (**(code **)(*unaff_ESI + 0x10))
                      (&stack0xfffffff1,in_stack_ffffffe0,&stack0xfffffff3,&local_4);
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(param_1 + 4) + 0x54))(0xffffffff);
    }
    else {
      (**(code **)(**(int **)(param_1 + 4) + 0x54))
                (CONCAT31(CONCAT21(CONCAT11(uVar2,(char)((uint)in_stack_ffffffe0 >> 8)),
                                   (char)((uint)in_stack_ffffffe0 >> 0x10)),
                          (char)((uint)in_stack_ffffffe0 >> 0x18)));
    }
  }
  if (in_stack_ffffffe0 != (int *)0x0) {
    (**(code **)(*in_stack_ffffffe0 + 8))();
  }
  return;
}



#pragma code_seg(".text$0082B120")
undefined4 __fastcall FUN_0082b120(int param_1, int _edx, uint param_2)
{
  char cVar1;
  undefined1 uVar2;
  
  if (*(int *)(param_1 + 0x28) != 0) goto LAB_0082b177;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x40))();
  if (cVar1 == '\0') {
LAB_0082b149:
    uVar2 = 1;
  }
  else {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0xa4))();
    if (cVar1 != '\0') goto LAB_0082b149;
    uVar2 = 0;
  }
  *(undefined1 *)(param_1 + 0x49) = uVar2;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x44))(*(undefined4 *)(param_1 + 0x14));
  cVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0xa4))();
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xac))();
  }
LAB_0082b177:
  (**(code **)(**(int **)(param_1 + 0x10) + 0xb8))
            (param_1 + 0x30,CONCAT31((uint3)(param_2 >> 0x17),~(byte)(param_2 >> 0xf)) & 0xffffff01)
  ;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  return 1;
}



#pragma code_seg(".text$0082B280")
undefined4 __fastcall FUN_0082b280(int param_1, int _edx, undefined4 param_2, undefined4 param_3, int param_4)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  (**(code **)(**(int **)(param_1 + 0x10) + 0xc))();
  if (param_4 != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(param_4);
  }
  iVar1 = **(int **)(param_1 + 0x10);
  uVar2 = FUN_0082abf0(param_2);
  (**(code **)(iVar1 + 0x50))(0,uVar2);
  (**(code **)(**(int **)(param_1 + 0x10) + 0x8c))(unaff_retaddr);
  (**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
  (**(code **)(**(int **)(param_1 + 0x10) + 0xa0))();
  return 1;
}



#pragma code_seg(".text$0082B390")
uint __fastcall FUN_0082b390(int param_1)
{
  char cVar1;
  undefined1 *puVar2;
  int unaff_retaddr;
  undefined4 local_18;
  undefined4 uStack_c;
  int iStack_4;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0xb8))();
  if (cVar1 != '\0') {
    switch(uStack_c) {
    case 1:
      return (uint)*(byte *)((int)&local_18 + iStack_4 + unaff_retaddr);
    case 2:
      return (uint)*(ushort *)((int)&local_18 + iStack_4 * 2 + unaff_retaddr);
    case 3:
      puVar2 = (undefined1 *)((int)&local_18 + iStack_4 * 3 + unaff_retaddr + -0x18 + 0x18);
      return (uint)CONCAT21(CONCAT11(*(undefined1 *)
                                      ((int)&local_18 + iStack_4 * 3 + unaff_retaddr + -0x18 + 0x1a)
                                     ,puVar2[1]),*puVar2);
    case 4:
      return *(uint *)((int)&local_18 + iStack_4 * 4 + unaff_retaddr);
    }
  }
  return 0;
}



#pragma code_seg(".text$0082B460")
void __fastcall FUN_0082b460(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_retaddr;
  
  iVar1 = **(int **)(param_1 + 0x10);
  uVar2 = FUN_0082abf0(param_4);
  (**(code **)(iVar1 + 0x50))(0,uVar2);
  (**(code **)(**(int **)(param_1 + 0x10) + 0x84))(unaff_EBX,unaff_retaddr);
  (**(code **)(**(int **)(param_1 + 0x10) + 0xa0))();
  return;
}



#pragma code_seg(".text$0082B4C0")
undefined4 __fastcall FUN_0082b4c0(int *param_1, int _edx, int param_2)
{
  uint stack0xfffffff0;

  char cVar1;
  uint uVar2;
  uint uVar3;
  int unaff_retaddr;
  int iStack_c;
  int local_8 [2];
  
  (**(code **)(*(int *)param_1[4] + 0x38))();
  cVar1 = (**(code **)(*(int *)param_1[5] + 0x68))(&stack0xfffffff0);
  if (((cVar1 != '\0') && ((uint)(unaff_retaddr + iStack_c) < (uint)param_1[0xe])) &&
     ((uint)(param_2 + local_8[0]) < (uint)param_1[0xf])) {
    uVar2 = FUN_00825c90();
    uVar3 = (**(code **)(*param_1 + 0x54))(unaff_retaddr + iStack_c,param_2 + local_8[0]);
    if (((uVar3 ^ (uint)local_8) & uVar2) == 0) {
      return 1;
    }
  }
  return 0;
}



#pragma code_seg(".text$0082B560")
undefined4 __fastcall FUN_0082b560(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5, undefined4 param_6)
{
  uint stack0xffffffe4;

  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  (**(code **)(**(int **)(param_1 + 0x10) + 0xc))();
  iVar1 = **(int **)(param_1 + 0x10);
  uVar3 = FUN_0082abf0(param_6);
  (**(code **)(iVar1 + 0x50))(0,uVar3);
  fVar2 = (float)(unsigned int)(param_5);
  (**(code **)(**(int **)(param_1 + 0x10) + 100))(fVar2);
  if (param_5 < 2) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x88))(uStack_8,uStack_4,unaff_retaddr,param_2);
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xb0))(1,&stack0xffffffe4,2);
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
  (**(code **)(**(int **)(param_1 + 0x10) + 0xa0))();
  return 1;
}



#pragma code_seg(".text$0082B690")
undefined4 __fastcall FUN_0082b690(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5)
{
  uint stack0xffffffec;

  (**(code **)(**(int **)(param_1 + 0x10) + 0xc))();
  if (param_5 != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(param_5);
  }
  (**(code **)(*(int *)(param_1 + 0xc) + 0x24))(param_2);
  (**(code **)(**(int **)(param_1 + 0x10) + 0x98))(param_2,&stack0xffffffec,param_3);
  (**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
  (**(code **)(**(int **)(param_1 + 0x10) + 0xa0))();
  return 1;
}



#pragma code_seg(".text$0082B770")
void  FUN_0082b770()
{
  ((uint (__fastcall*)())FUN_0082aea0)();
  return;
}



#pragma code_seg(".text$0082B780")
undefined4 * __fastcall FUN_0082b780(undefined4 *param_1)
{
  *param_1 = &PTR_PTR_00ac1338;
  FUN_0090d957();
  param_1[3] = &PTR_PTR_00ac14e8;
  *param_1 = &PTR_FUN_00ac1550;
  param_1[1] = &PTR_FUN_00ac1538;
  param_1[3] = &PTR_FUN_00ac1510;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0xc] = 0;
  param_1[0x10] = 1;
  return param_1;
}



#pragma code_seg(".text$0082B7D0")
undefined4 * __fastcall FUN_0082b7d0(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00ac1550;
  param_1[1] = &PTR_FUN_00ac1538;
  param_1[3] = &PTR_FUN_00ac1510;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  FUN_0090d964();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$0082B820")
int  FUN_0082b820()
{
  int iVar1;
  
  iVar1 = FUN_005e55e0(0x4c);
  if (iVar1 != 0) {
    iVar1 = ((uint (__fastcall*)())FUN_0082b780)();
    if (iVar1 != 0) {
      return iVar1 + 0xc;
    }
  }
  return 0;
}



#pragma code_seg(".text$0082B850")
undefined4 __fastcall FUN_0082b850(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  if (param_2 == 1) {
    *param_3 = param_1;
    (**(code **)(*param_1 + 4))();
    return 1;
  }
  if (param_2 != 0x6b2ea76c) {
    return 0;
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))();
  return 1;
}



#pragma code_seg(".text$0082B890")
undefined4 __fastcall FUN_0082b890(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  
  if (param_2 == 0x4b2ea3b3) {
    *param_3 = param_1;
    (**(code **)(*param_1 + 4))();
    return 1;
  }
  uVar1 = FUN_0091dd67();
  return uVar1;
}



#pragma code_seg(".text$0082B980")
undefined4  FUN_0082b980(undefined4 param_1, undefined4 *param_2, int *param_3)
{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *unaff_ESI;
  int *local_4;
  
  local_4 = (int *)0x0;
  piVar2 = (int *)FUN_00913c1a();
  piVar5 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar5 + 8))();
  }
  cVar1 = (**(code **)(*piVar2 + 0xc))(&local_4);
  if (cVar1 == '\0') {
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 8))();
    }
    return 0;
  }
  uVar3 = FUN_00449500(param_3);
  cVar1 = (**(code **)(*unaff_ESI + 0xc))(param_1,param_2,param_3,uVar3);
  if (cVar1 == '\0') {
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 8))();
    }
    return 0;
  }
  iVar4 = FUN_005e55e0(0x4c);
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)((uint (__fastcall*)())FUN_0082b780)();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  iVar4 = FUN_005e55e0(200);
  if (iVar4 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0082c9a0();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  (**(code **)(*piVar2 + 0x44))();
  (**(code **)(piVar5[3] + 0x1c))(piVar2,param_2);
  (**(code **)(*piVar5 + 4))();
  *param_2 = piVar5;
  (**(code **)(*piVar2 + 8))();
  (**(code **)(*piVar5 + 8))();
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 8))();
  }
  return 1;
}



#pragma code_seg(".text$0082BBB0")
void __fastcall FUN_0082bbb0(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 4))();
  puVar1 = *(undefined4 **)(param_1 + 0x24);
  for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    (**(code **)(*(int *)puVar2[2] + 0x18))();
  }
                    /* WARNING: Could not recover jumptable at 0x0082bbe5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x2c) + 8))();
  return;
}



#pragma code_seg(".text$0082BBF0")
undefined4 * __fastcall FUN_0082bbf0(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_PTR_00ac15f0;
  FUN_0091de0f(0xeb2ea3cb,1500000);
  param_1[1] = &PTR_FUN_00ac1694;
  *param_1 = &PTR_FUN_00ac1668;
  param_1[2] = &PTR_FUN_00ac1650;
  param_1[8] = 0;
  iVar1 = FUN_0090cf54(0xc);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  param_1[8] = iVar1;
  param_1[9] = 0;
  iVar1 = FUN_0090cf54(0xc);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  param_1[9] = iVar1;
  param_1[10] = 0;
  FUN_00930b91();
  return param_1;
}



#pragma code_seg(".text$0082BC60")
void  FUN_0082bc60()
{
  ((uint (__fastcall*)())FUN_0082b890)();
  return;
}


