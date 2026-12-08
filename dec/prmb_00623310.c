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
void __fastcall FUN_0061fe60(float *param_1, int _edx, float param_2, int *param_3, uint param_4, char param_5, float param_6, undefined4 param_7);
void __fastcall FUN_00620770(undefined4 *param_1);
void __fastcall FUN_00620820(int param_1, int _edx, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6);
undefined4 __fastcall FUN_00620a90(int *param_1, int _edx, undefined4 param_2, uint *param_3);
undefined4 * __fastcall FUN_00620ad0(undefined4 *param_1);
undefined4 __fastcall FUN_00620ba0(undefined4 param_1, int _edx, byte param_2);
void  FUN_00620bc0(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8);
void __fastcall FUN_00621380(uint *param_1, int _edx, uint param_2, uint *param_3);
void __fastcall FUN_00621680(byte *param_1, int _edx, int param_2, byte *param_3);
undefined4 * __fastcall FUN_00621700(undefined4 *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_00621790(undefined4 *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_00621810(undefined4 *param_1);
int * __fastcall FUN_00621850(int *param_1, int _edx, int *param_2);
int * __fastcall FUN_00621970(int *param_1, int _edx, int *param_2);
void __fastcall FUN_00621a40(int *param_1, int _edx, undefined1 *param_2, undefined1 *param_3, undefined4 param_4, undefined1 *param_5, char param_6);
void __fastcall FUN_00621b40(int *param_1, int _edx, undefined4 *param_2, undefined4 *param_3, undefined4 param_4, uint param_5, char param_6);
undefined1 * __fastcall FUN_00621c30(undefined1 *param_1);
void __fastcall FUN_00621c90(char *param_1);
void __fastcall FUN_00621cf0(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_00621d30(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3);
void __fastcall FUN_00621f30(int param_1, int _edx, undefined4 param_2, int param_3);
undefined4 __fastcall FUN_006220d0(int param_1, int _edx, int param_2, undefined4 *param_3);
int  FUN_006221f0(undefined4 *param_1);
undefined1  FUN_00622240(int *param_1, int *param_2);
void __fastcall FUN_00622460(int *param_1, int _edx, int *param_2, int param_3, int param_4, uint *param_5, int param_6);
undefined4 __fastcall FUN_00622620(int param_1);
undefined4 __fastcall FUN_00622790(undefined4 *param_1);
bool __fastcall FUN_00622870(int param_1, int _edx, int param_2);
undefined4 * __fastcall FUN_00622a90(undefined4 *param_1);
undefined4 * __fastcall FUN_00622ae0(undefined4 *param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x00622f55) */ void  FUN_00622b50(undefined4 param_1, int *param_2);
undefined4 __fastcall FUN_00623020(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_00623290(int *param_1, int _edx, int param_2, int *param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00623310(undefined4 param_1);
undefined4 __fastcall FUN_00623b20(int param_1, int _edx, undefined4 *param_2);
void  FUN_00623ec0();
undefined4 __fastcall FUN_00623f40(int param_1, int _edx, undefined4 param_2);
int __fastcall FUN_006241b0(int param_1);
uint FUN_00408a70();
uint FUN_0040d5e0();
uint FUN_0040ebc0();
uint FUN_0040f1b0();
uint FUN_00463df0();
uint FUN_004664a0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_006143e0();
uint FUN_0061fbf0();
uint FUN_0061fcd0();
uint FUN_006203a0();
uint FUN_006203e0();
uint FUN_006205c0();
uint FUN_00620d80();
uint FUN_006210b0();
uint FUN_00621110();
uint FUN_00621150();
uint FUN_00621180();
uint FUN_006214a0();
uint FUN_00621550();
uint FUN_00621580();
uint FUN_006215c0();
uint FUN_00621620();
uint FUN_00621df0();
uint FUN_00622040();
uint FUN_00622190();
uint FUN_00622540();
uint FUN_006225d0();
uint FUN_00622750();
uint FUN_00622800();
uint FUN_00623e60();
uint FUN_00633220();
uint __fastcall FUN_0063bf90();
uint FUN_0063d360();
uint FUN_0063d460();
uint __cdecl FUN_0063f780();
uint FUN_0063faf0();
uint FUN_006421d0();
uint FUN_006437a0();
uint FUN_00645240();
uint FUN_00645d50();
uint FUN_008090e0();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d990();
uint FUN_0090da1e();
uint FUN_0090e98c();
uint FUN_0090fbe5();
uint FUN_0090fe93();
extern undefined DAT_00001003;
extern undefined DAT_00001004;
extern undefined DAT_00001009;
extern undefined DAT_00a99f14;
extern undefined DAT_00aa82ac;
extern undefined DAT_00aa82bc;
extern undefined DAT_00aa82d0;
extern undefined DAT_00aa82d4;
extern undefined DAT_00aa82d8;
extern undefined DAT_00aa82dc;
extern undefined DAT_00b0b418;
extern undefined DAT_00b0b424;
extern undefined DAT_00b0b430;
extern undefined DAT_00b0b43c;
extern undefined DAT_00b0b448;
extern undefined DAT_00b0b454;
extern undefined DAT_00b0b460;
extern undefined DAT_00b0b46c;
extern undefined DAT_00b0b478;
extern undefined DAT_00b0b484;
extern undefined DAT_00b0b490;
extern undefined DAT_00b0b49c;
extern undefined DAT_00b0b4a8;
extern undefined DAT_00b0b4b4;
extern undefined DAT_00b0b4c0;
extern undefined DAT_00b0b4cc;
extern undefined DAT_00b0b4d8;
extern undefined DAT_00b0b4e4;
extern undefined DAT_00b0b4f0;
extern undefined DAT_00b0b4fc;
extern undefined DAT_00b0b508;
extern undefined DAT_00b0b514;
extern undefined DAT_00b0b520;
extern undefined DAT_00b0b52c;
extern undefined DAT_00b43cd4;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b452d4;
extern undefined DAT_00b453dc;
extern undefined DAT_00b453e8;
extern undefined DAT_00b45679;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa82fc;
extern undefined PTR_FUN_00aa8314;
extern undefined PTR_FUN_00aa8338;
extern undefined PTR_PTR_00a881c0;
extern undefined _DAT_00b452c8;
extern undefined _DAT_00b452d0;
extern undefined _DAT_00b452d8;
extern undefined _DAT_00b452dc;
extern undefined _DAT_00b452e0;
extern undefined _DAT_00b452e4;
extern undefined _DAT_00b452e8;
extern undefined _DAT_00b453e4;
extern undefined _DAT_00b453ec;
extern undefined _DAT_00b453f0;
extern undefined _DAT_00b453f4;
extern undefined _DAT_00b453f8;
extern undefined _DAT_00b453fc;
extern undefined _DAT_00b454f0;
extern undefined _DAT_00b454f8;
extern undefined _DAT_00b454fc;
extern undefined _DAT_00b45500;
extern undefined _DAT_00b45504;
extern undefined _DAT_00b45508;
extern undefined _DAT_00b4550c;
extern undefined _DAT_00b45510;
extern undefined _DAT_00b45604;
extern undefined _DAT_00b4560c;
extern undefined _DAT_00b45610;
extern undefined _DAT_00b45614;
extern undefined _DAT_00b45618;
extern undefined _DAT_00b4561c;
extern undefined _DAT_00b45620;
extern undefined _DAT_00b45624;
extern undefined _DAT_00b45718;
extern undefined _DAT_00b45720;
extern undefined _DAT_00b45724;
extern undefined _DAT_00b45728;
extern undefined _DAT_00b4572c;
extern undefined _DAT_00b45730;
extern undefined _DAT_00b45734;
extern undefined _DAT_00b45738;
extern undefined _DAT_00b4582c;
extern undefined _DAT_00b45834;
extern undefined _DAT_00b45838;
extern undefined _DAT_00b4583c;
extern undefined _DAT_00b45840;
extern undefined _DAT_00b45844;
extern undefined _DAT_00b45848;
extern undefined _DAT_00b4584c;
extern undefined _DAT_00b45940;
extern undefined _DAT_00b45948;
extern undefined _DAT_00b4594c;
extern undefined _DAT_00b45950;
extern undefined _DAT_00b45954;
extern undefined _DAT_00b45958;
extern undefined _DAT_00b4595c;
extern undefined _DAT_00b45960;
extern undefined _DAT_00b45a54;
extern undefined _DAT_00b45a5c;
extern undefined _DAT_00b45a60;
extern undefined _DAT_00b45a64;
extern undefined _DAT_00b45a68;
extern undefined _DAT_00b45a6c;
extern undefined _DAT_00b45a70;
extern undefined _DAT_00b45a74;
extern undefined _DAT_00b45b68;
extern undefined _DAT_00b45b70;
extern undefined _DAT_00b45b74;
extern undefined _DAT_00b45b78;
extern undefined _DAT_00b45b7c;
extern undefined _DAT_00b45b80;
extern undefined _DAT_00b45b84;
extern undefined _DAT_00b45b88;
extern undefined _DAT_00b45c7c;
extern undefined _DAT_00b45c84;
extern undefined _DAT_00b45c88;
extern undefined _DAT_00b45c8c;
extern undefined _DAT_00b45c90;
extern undefined _DAT_00b45c94;
extern undefined _DAT_00b45c98;
extern undefined _DAT_00b45c9c;
extern undefined _DAT_00b45d90;
extern undefined _DAT_00b45d98;
extern undefined _DAT_00b45d9c;
extern undefined _DAT_00b45da0;
extern undefined _DAT_00b45da4;
extern undefined _DAT_00b45da8;
extern undefined _DAT_00b45dac;
extern undefined _DAT_00b45db0;
extern undefined _DAT_00b45ea4;
extern undefined _DAT_00b45eac;
extern undefined _DAT_00b45eb0;
extern undefined _DAT_00b45eb4;
extern undefined _DAT_00b45eb8;
extern undefined _DAT_00b45ebc;
extern undefined _DAT_00b45ec0;
extern undefined _DAT_00b45ec4;
extern undefined _DAT_00b45fb8;
extern undefined _DAT_00b45fc0;
extern undefined _DAT_00b45fc4;
extern undefined _DAT_00b45fc8;
extern undefined _DAT_00b45fcc;
extern undefined _DAT_00b45fd0;
extern undefined _DAT_00b45fd4;
extern undefined _DAT_00b45fd8;
extern uint iRam00000000;

/* mac: cSC4NetworkPreview::SetVertexPositions (mac 004cae48, fp) */
#pragma code_seg(".text$00623310")
  void  FUN_00623310(undefined4 param_1)
{
    FUN_006421d0();
    _DAT_00b452d8 = 0;
    _DAT_00b452d0 = 0xa766c101;
    DAT_00b452d4 = 0x2821ed93;
    _DAT_00b452dc = 0xe17bb266;
    _DAT_00b452e4 = 1;
    _DAT_00b452e8 = 1;
    FUN_0063d360(&DAT_00b0b424,0,0);
    _DAT_00b452c8 = 1;
    FUN_0063d360(&DAT_00b0b418,0,0);
    FUN_006437a0(param_1,"RoadBridgeExemplars",0x1000,1);
    FUN_0063d460(0x781214f);
    FUN_0063f780(0x8974f80f);
    _DAT_00b452e0 = 0x49e13260;
    FUN_0063bf90();
    FUN_006421d0();
    _DAT_00b45d98 = 0x2be08438;
    _DAT_00b45d9c = 0xcbe084cb;
    _DAT_00b45da8 = 0;
    _DAT_00b45da0 = 0;
    _DAT_00b45da4 = 0xabe091a8;
    _DAT_00b45dac = 1;
    _DAT_00b45db0 = 1;
    _DAT_00b45d90 = 1;
    FUN_0063d360(&DAT_00b0b4e4,0,0);
    FUN_0063d360(&DAT_00b0b4d8,0,0);
    FUN_006437a0(param_1,"OneWayRoadBridgeExemplars",0x100a,1);
    FUN_0063f780(0x8974f80f);
    FUN_0063d460(0x8bda0c2b);
    FUN_0063bf90();
    FUN_006421d0();
    _DAT_00b45eac = 0x4be08afb;
    _DAT_00b45eb0 = 0x6be08658;
    _DAT_00b45eb4 = 0;
    _DAT_00b45eb8 = 0x4be091b2;
    _DAT_00b45ebc = 0;
    _DAT_00b45ec0 = 1;
    _DAT_00b45ea4 = 1;
    _DAT_00b45ec4 = 1;
    FUN_0063d360(&DAT_00b0b4f0,0,0);
    FUN_0063d360(&DAT_00b0b4fc,0,0);
    FUN_006437a0(param_1,"DirtRoadBridgeExemplars",0x100b,1);
    FUN_0063f780(0x8974f80f);
    FUN_0063d460(0xebe08cda);
    FUN_0063bf90();
    FUN_006421d0();
    DAT_00b453e8 = 0xe8347989;
    _DAT_00b453e4 = 0xc8433ecb;
    _DAT_00b453ec = 0;
    _DAT_00b453f0 = 0x217bb308;
    _DAT_00b453f4 = 0;
    _DAT_00b453f8 = 1;
    _DAT_00b453fc = 1;
    DAT_00b453dc = 2;
    FUN_0063d360(&DAT_00b0b454,0,0);
    FUN_006437a0(param_1,"RailBridgeExemplars",0x1001,1);
    FUN_0063f780(0x8974f80f);
    FUN_0063d360(&DAT_00b0b448,0,0);
    FUN_0063d460(0x814e612);
    FUN_0063bf90();
    FUN_006421d0();
    _DAT_00b45b70 = 0xb79e2e1;
    _DAT_00b45b74 = 0x2b79dffb;
    _DAT_00b45b7c = 0xab79e761;
    _DAT_00b45b78 = 0;
    _DAT_00b45b80 = 0;
    _DAT_00b45b84 = 1;
    _DAT_00b45b88 = 1;
    _DAT_00b45b68 = 2;
    FUN_0063d360(&DAT_00b0b4cc,0,0);
    FUN_0063d360(&DAT_00b0b4c0,0,0);
    FUN_006437a0(param_1,"LightRailBridgeExemplars",0x1008,1);
    FUN_0063f780(0x8974f80f);
    FUN_0063d460(0xcb79e089);
    FUN_0063bf90();
    FUN_006421d0();
    _DAT_00b45c84 = 0xabe08433;
    _DAT_00b45c88 = 0xebe084c2;
    _DAT_00b45c8c = 0;
    _DAT_00b45c94 = 0;
    _DAT_00b45c90 = 0xebe091b6;
    _DAT_00b45c9c = 1;
    _DAT_00b45c98 = 1;
    _DAT_00b45c7c = 2;
    FUN_0063d360(&DAT_00b0b514,0,0);
    FUN_0063d360(&DAT_00b0b508,0,0);
    FUN_006437a0(param_1,"MonorailBridgeExemplars",&DAT_00001009,1);
    FUN_0063f780(0x8974f80f);
    FUN_0063d460(0xebe08882);
    FUN_0063bf90();
    FUN_006421d0();
    _DAT_00b4560c = 0x92a047d;
    _DAT_00b45610 = 0xa92a02ea;
    _DAT_00b45614 = 0;
    _DAT_00b45618 = 0x2a920bf9;
    _DAT_00b4561c = 0;
    _DAT_00b45620 = 1;
    _DAT_00b45604 = 1;
    FUN_0063d360(&DAT_00b0b484,0,0);
    _DAT_00b45624 = 1;
    FUN_0063d360(&DAT_00b0b478,0,0);
    FUN_006437a0(param_1,"StreetBridgeExemplars",&DAT_00001003,1);
    FUN_0063f780(0x8974f80f);
    FUN_0063d460(0x492a03a3);
    DAT_00b45679 = 1;
    FUN_0063bf90();
    FUN_006421d0();
    _DAT_00b454fc = 0xa8434037;
    _DAT_00b45508 = 0;
    _DAT_00b454f8 = 0x8433f47;
    _DAT_00b45500 = 0;
    _DAT_00b45504 = 0x8bf30a8b;
    _DAT_00b4550c = 2;
    _DAT_00b45510 = 2;
    _DAT_00b454f0 = 0;
    FUN_0063d360(&DAT_00b0b46c,0,0);
    FUN_0063d360(&DAT_00b0b460,0,0);
    FUN_006437a0(param_1,"HighwayBridgeExemplars",0x1002,2);
    FUN_0063d460(0xa8433f6b);
    FUN_0063bf90();
    _DAT_00b45fc8 = 0;
    _DAT_00b45fc0 = 0x6be0843b;
    _DAT_00b45fc4 = 0xebe084d1;
    _DAT_00b45fd0 = 0;
    FUN_006421d0();
    _DAT_00b45fcc = 0x6be091b4;
    _DAT_00b45fd4 = 2;
    _DAT_00b45fd8 = 2;
    _DAT_00b45fb8 = 0;
    FUN_0063d360(&DAT_00b0b52c,0,0);
    FUN_0063d360(&DAT_00b0b520,0,0);
    FUN_006437a0(param_1,"GroundHighwayBridgeExemplars",0x100c,2);
    FUN_0063d460(0xbe08c87);
    FUN_0063bf90();
    FUN_006421d0();
    _DAT_00b45948 = 0xb730a26;
    _DAT_00b4594c = 0xcb730fac;
    _DAT_00b45950 = 0;
    _DAT_00b4595c = 2;
    _DAT_00b45954 = 0x6b730b83;
    _DAT_00b45958 = 0;
    _DAT_00b45960 = 2;
    _DAT_00b45940 = 0;
    FUN_0063d360(&DAT_00b0b4b4,0,0);
    FUN_0063d360(&DAT_00b0b4a8,0,0);
    FUN_006437a0(param_1,"AvenueBridgeExemplars",0x1006,2);
    FUN_0063d460(0x2b730a17);
    FUN_0063bf90();
    FUN_006421d0();
    _DAT_00b45720 = 0x9511847;
    _DAT_00b45724 = 0xa951171c;
    _DAT_00b45728 = 0xf0;
    _DAT_00b4572c = 0x82c2ff49;
    _DAT_00b45730 = 0;
    _DAT_00b45734 = 1;
    _DAT_00b45718 = 1;
    _DAT_00b45738 = 1;
    FUN_0063d360(&DAT_00b0b43c,0,0);
    FUN_0063d360(&DAT_00b0b430,0,0);
    FUN_006437a0(param_1,"PipeBridgeExemplars",&DAT_00001004,1);
    FUN_0063d460(0x95117db);
    FUN_0063bf90();
    FUN_006421d0();
    _DAT_00b45a5c = 0x8a15ee13;
    _DAT_00b45a60 = 0x8a15f3f2;
    _DAT_00b45a64 = 0xf1;
    _DAT_00b45a68 = 0xc17bb329;
    _DAT_00b45a6c = 0;
    _DAT_00b45a70 = 1;
    _DAT_00b45a74 = 1;
    _DAT_00b45a54 = 1;
    FUN_0063d360(&DAT_00b0b49c,0,0);
    FUN_0063d360(&DAT_00b0b490,0,0);
    FUN_006437a0(param_1,"SubwayBridgeExemplars",0x1007,1);
    FUN_0063d460(0xa367ca7);
    FUN_0063bf90();
    FUN_006421d0();
    _DAT_00b45840 = 0xa16f1463;
    _DAT_00b45834 = 0xa88e1592;
    _DAT_00b45844 = 0x69e13770;
    _DAT_00b4583c = 0;
    _DAT_00b45838 = 0x88e1962;
    _DAT_00b45848 = 1;
    _DAT_00b4584c = 2;
    _DAT_00b4582c = 0;
    FUN_0063bf90();
    FUN_0063faf0(param_1,"TileVerifiers");
    return;
}
#pragma code_seg()
