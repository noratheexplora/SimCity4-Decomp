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
undefined4 * __fastcall FUN_0080ffc9(undefined4 *param_1);
void  FUN_00810170();
void  FUN_00810180();
void  FUN_00810190();
undefined4 __fastcall FUN_008101b0(int param_1);
void __fastcall FUN_008102d0(int param_1);
undefined4 __fastcall FUN_008103e0(int param_1);
void __fastcall FUN_00810400(undefined4 *param_1);
void __fastcall FUN_008104f0(int param_1, int _edx, int *param_2, undefined4 param_3);
undefined4 __fastcall FUN_00810580(undefined4 param_1, int _edx, byte param_2);
undefined1 __fastcall FUN_00810c00(int param_1);
/* WARNING: Removing unreachable block (ram,0x00810fe3) */ /* WARNING: Type propagation algorithm not settling */ char __fastcall FUN_00810eb0(int param_1);
char __fastcall FUN_00811130(int param_1, int _edx, int param_2);
undefined1 __fastcall FUN_00811290(int param_1);
undefined4 __fastcall FUN_008113e0(int *param_1);
undefined4 __fastcall FUN_00811570(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_008115f0(int param_1, int _edx, byte *param_2, int param_3);
undefined1 __fastcall FUN_008117a0(int param_1, int _edx, byte *param_2, byte *param_3, int param_4);
undefined4 * __fastcall FUN_00811bb0(undefined4 *param_1);
void __fastcall FUN_00811c10(undefined4 *param_1);
undefined4 __fastcall FUN_00811cb0(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_00811e70(int param_1);
char *  FUN_00811fc0(char *param_1);
undefined4 __fastcall FUN_00812080(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_008120e0(int param_1, int _edx, int param_2, undefined4 param_3, int param_4);
void __fastcall FUN_00812190(int param_1);
void __fastcall FUN_00812210(int param_1);
undefined4 * __fastcall FUN_00812390(undefined4 *param_1);
int __fastcall FUN_00812840(int param_1);
void __fastcall FUN_008128a0(int param_1);
undefined4 * __fastcall FUN_008129c0(undefined4 *param_1, int _edx, undefined4 *param_2);
void  FUN_00812a50(undefined4 *param_1, int *param_2, int *param_3);
uint  FUN_00812aa0(char *param_1);
undefined4 __fastcall FUN_00812ba0(int param_1, int _edx, int *param_2, int *param_3, undefined1 *param_4);
undefined4  FUN_00813bf7();
undefined4 * __fastcall FUN_00813d70(undefined4 *param_1);
void __fastcall FUN_00813e10(undefined4 *param_1);
char __fastcall FUN_00813e90(int param_1, int _edx, undefined4 param_2, int param_3);
uint FUN_00407fa0();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_00408b90();
uint FUN_00414250();
uint FUN_00424380();
uint FUN_004425c0();
uint FUN_0044d3a0();
uint FUN_004618e0();
uint FUN_0049eb90();
uint FUN_005c3ee0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_007ede50();
uint FUN_0080eea0();
uint FUN_0080f1b0();
uint FUN_0080f9c0();
uint FUN_0080fa00();
uint FUN_0080fab0();
uint FUN_0080fd50();
uint FUN_0080fdb0();
uint FUN_0080fe50();
uint FUN_0080ff30();
uint FUN_00810690();
uint FUN_00811b80();
uint FUN_00811c40();
uint FUN_00811cd0();
uint FUN_00811da0();
uint FUN_00811f00();
uint FUN_00811f30();
uint FUN_00811f90();
uint FUN_00812290();
uint FUN_00812b10();
uint FUN_00813d30();
uint FUN_00816990();
uint FUN_0081d8d0();
uint FUN_0081e740();
uint FUN_0081e770();
uint FUN_0081e790();
uint FUN_0081e7d0();
uint FUN_00821630();
uint FUN_008793ec();
uint FUN_0088fedf();
uint FUN_0088ff0a();
uint FUN_00890279();
uint FUN_0089058f();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090f31b();
uint FUN_0090fbe5();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00918374();
uint FUN_009186f5();
uint FUN_00918b96();
uint FUN_00918c70();
uint FUN_009192a9();
uint FUN_00919474();
uint FUN_00919b00();
uint FUN_009207a4();
uint FUN_00920811();
uint FUN_009208cb();
uint FUN_00930b02();
uint FUN_00930b91();
uint FUN_0099d2fe();
uint FUN_0099d938();
uint FUN_0099e1a2();
uint FUN_00a6d837();
extern undefined DAT_00000004;
extern undefined DAT_00abf46c;
extern undefined DAT_00abf594;
extern undefined DAT_00abf598;
extern undefined DAT_00b0ed24;
extern undefined DAT_00b0ed28;
extern undefined DAT_00b0ed2a;
extern undefined DAT_00b4fc0c;
extern undefined DAT_00b4fc10;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00abf200;
extern undefined PTR_FUN_00abf210;
extern undefined PTR_FUN_00abf478;
extern undefined PTR_FUN_00abf5a8;
extern undefined PTR_FUN_00abf64c;
extern undefined PTR_PTR_00a81174;
typedef uint __time32_t;

#pragma code_seg(".text$0080FFC9")
undefined4 * __fastcall FUN_0080ffc9(undefined4 *param_1)
{
  undefined1 uVar1;
  undefined4 unaff_EBX;
  bool in_ZF;
  
  if (!in_ZF) {
    param_1[0x36] = &DAT_00abf46c;
    param_1[0x89] = &PTR_PTR_00a81174;
  }
  FUN_0099d938();
  *param_1 = &PTR_FUN_00abf210;
  *(undefined ***)(*(int *)(param_1[0x36] + 4) + 0xd8 + (int)param_1) = &PTR_FUN_00abf200;
  *(int *)(*(int *)(param_1[0x36] + 4) + 0xd4 + (int)param_1) = *(int *)(param_1[0x36] + 4) + -0x14c
  ;
  FUN_0088fedf(3);
  param_1[0x3e] = unaff_EBX;
  param_1[0x3f] = unaff_EBX;
  param_1[0x40] = unaff_EBX;
  param_1[0x41] = unaff_EBX;
  param_1[0x42] = unaff_EBX;
  param_1[0x43] = unaff_EBX;
  param_1[0x44] = unaff_EBX;
  param_1[0x45] = unaff_EBX;
  param_1[0x46] = unaff_EBX;
  param_1[0x47] = unaff_EBX;
  FUN_0049eb90(unaff_EBX);
  param_1[0x48] = unaff_EBX;
  param_1[0x49] = unaff_EBX;
  uVar1 = (undefined1)unaff_EBX;
  *(undefined1 *)(param_1 + 0x4a) = uVar1;
  *(undefined1 *)((int)param_1 + 0x129) = uVar1;
  param_1[0x4b] = unaff_EBX;
  param_1[0x4c] = unaff_EBX;
  param_1[0x4d] = unaff_EBX;
  param_1[0x4e] = unaff_EBX;
  param_1[0x4f] = unaff_EBX;
  param_1[0x50] = unaff_EBX;
  param_1[0x51] = unaff_EBX;
  param_1[0x52] = unaff_EBX;
  param_1[0x53] = unaff_EBX;
  param_1[0x54] = unaff_EBX;
  param_1[0x55] = 1;
  *(undefined1 *)(param_1 + 0x56) = uVar1;
  param_1[0x57] = unaff_EBX;
  param_1[0x58] = unaff_EBX;
  param_1[0x5a] = unaff_EBX;
  param_1[0x5b] = unaff_EBX;
  param_1[0x5c] = unaff_EBX;
  *(undefined1 *)(param_1 + 0x5d) = uVar1;
  param_1[0x5e] = unaff_EBX;
  param_1[0x5f] = unaff_EBX;
  param_1[0x60] = unaff_EBX;
  param_1[0x61] = unaff_EBX;
  param_1[0x62] = unaff_EBX;
  param_1[100] = unaff_EBX;
  *(undefined1 *)(param_1 + 0x65) = 1;
  *(undefined1 *)((int)param_1 + 0x195) = 1;
  ((uint (__fastcall*)())FUN_00811bb0)();
  param_1[0x78] = unaff_EBX;
  param_1[0x79] = unaff_EBX;
  param_1[0x7a] = unaff_EBX;
  param_1[0x7b] = unaff_EBX;
  param_1[0x7c] = unaff_EBX;
  param_1[0x7d] = unaff_EBX;
  param_1[0x7e] = unaff_EBX;
  param_1[0x7f] = unaff_EBX;
  param_1[0x80] = unaff_EBX;
  param_1[0x81] = unaff_EBX;
  param_1[0x82] = unaff_EBX;
  param_1[0x83] = unaff_EBX;
  param_1[0x84] = unaff_EBX;
  param_1[0x85] = unaff_EBX;
  param_1[0x86] = unaff_EBX;
  param_1[0x87] = unaff_EBX;
  return param_1;
}



#pragma code_seg(".text$00810170")
void  FUN_00810170()
{
  FUN_0080eea0();
  return;
}



#pragma code_seg(".text$00810180")
void  FUN_00810180()
{
  thunk_FUN_0094c47c();
  return;
}



#pragma code_seg(".text$00810190")
void  FUN_00810190()
{
  thunk_FUN_0099b7a3();
  return;
}



#pragma code_seg(".text$008101B0")
undefined4 __fastcall FUN_008101b0(int param_1)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piStack_8;
  int *piStack_4;
  
  piVar2 = *(int **)(param_1 + 0x120);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x120) = 0;
    (**(code **)(*piVar2 + 8))();
  }
  FUN_0080fe50();
  piVar2 = *(int **)(param_1 + 400);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 400) = 0;
    (**(code **)(*piVar2 + 8))();
  }
  piStack_8 = (int *)0x0;
  piVar2 = (int *)FUN_008793ec();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(0xa3460deb,0x66b217a1,&piStack_8);
  }
  if (piStack_8 != (int *)0x0) {
    (**(code **)(*piStack_8 + 4))();
    piStack_4 = (int *)0x0;
    cVar1 = (**(code **)*piStack_8)(0x3ac7a210,&piStack_4);
    if (cVar1 != '\0') {
      piVar2 = (int *)(**(code **)(*piStack_4 + 0xc))();
      if (piVar2 != (int *)0x0) {
        if (param_1 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(*(int *)(param_1 + 0xd8) + 4) + 0xd8 + param_1;
        }
        (**(code **)(*piVar2 + 0x18))(iVar3,0x1a10630a);
      }
    }
    if (piStack_4 != (int *)0x0) {
      (**(code **)(*piStack_4 + 8))();
    }
  }
  if (*(int **)(param_1 + 500) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 500) + 8))();
    *(undefined4 *)(param_1 + 500) = 0;
  }
  if (*(int **)(param_1 + 0x1f0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1f0) + 8))();
    *(undefined4 *)(param_1 + 0x1f0) = 0;
  }
  if (*(int **)(param_1 + 0x178) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x178) + 8))();
    *(undefined4 *)(param_1 + 0x178) = 0;
  }
  FUN_0099d2fe();
  FUN_005c3ee0();
  return 1;
}



#pragma code_seg(".text$008102D0")
void __fastcall FUN_008102d0(int param_1)
{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  
  if (*(int **)(param_1 + 0x120) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x120) + 0x14))();
  }
  piVar2 = *(int **)(param_1 + 0x120);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x120) = 0;
    (**(code **)(*piVar2 + 8))();
  }
  FUN_0088ff0a();
  *(undefined4 *)(param_1 + 0x170) = 0;
  if (*(int **)(param_1 + 400) != (int *)0x0) {
    cVar8 = (**(code **)(**(int **)(param_1 + 400) + 0x1c))();
    if (cVar8 != '\0') {
      (**(code **)(**(int **)(param_1 + 400) + 0x24))();
    }
  }
  if (*(int *)(param_1 + 0x180) != *(int *)(param_1 + 0x184)) {
    do {
      uVar1 = *(undefined1 *)(param_1 + 0x18c);
      iVar3 = *(int *)(param_1 + 0x184);
      puVar4 = *(undefined4 **)(param_1 + 0x180);
      uVar5 = *(undefined4 *)(iVar3 + -0xc);
      uVar6 = *(undefined4 *)(iVar3 + -8);
      uVar7 = *(undefined4 *)(iVar3 + -4);
      *(undefined4 *)(iVar3 + -0xc) = *puVar4;
      *(undefined4 *)(iVar3 + -8) = puVar4[1];
      *(undefined4 *)(iVar3 + -4) = puVar4[2];
      FUN_0080fab0(puVar4,0,((iVar3 - (int)puVar4) + -0xc) / 0xc,uVar5,uVar6,uVar7,uVar1);
      *(int *)(param_1 + 0x184) = *(int *)(param_1 + 0x184) + -0xc;
    } while (*(int *)(param_1 + 0x180) != *(int *)(param_1 + 0x184));
  }
  return;
}



/* mac: cSC4MadCowPlayerWin::StopMovie (mac 0044644c, calls) */
#pragma code_seg(".text$008103E0")
undefined4 __fastcall FUN_008103e0(int param_1)
{
  if ((*(char *)(param_1 + 0x128) != '\0') && (*(int *)(param_1 + 0x120) != 0)) {
    ((uint (__fastcall*)())FUN_008102d0)();
    return 1;
  }
  return 0;
}



#pragma code_seg(".text$00810400")
void __fastcall FUN_00810400(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_00abf210;
  *(undefined ***)(*(int *)(param_1[0x36] + 4) + 0xd8 + (int)param_1) = &PTR_FUN_00abf200;
  *(int *)(*(int *)(param_1[0x36] + 4) + 0xd4 + (int)param_1) = *(int *)(param_1[0x36] + 4) + -0x14c
  ;
  ((uint (__fastcall*)())FUN_008101b0)();
  puVar3 = param_1 + 0x88;
  iVar2 = 2;
  do {
    piVar1 = puVar3 + -3;
    puVar3 = puVar3 + -3;
    if (*piVar1 != 0) {
      FUN_0090cf63(*piVar1);
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  ((uint (__fastcall*)())FUN_00811c10)();
  if ((int *)param_1[100] != (int *)0x0) {
    (**(code **)(*(int *)param_1[100] + 8))();
  }
  if (param_1[0x60] != 0) {
    FUN_0090cf63(param_1[0x60]);
  }
  puVar3 = param_1 + 0x54;
  iVar2 = 2;
  do {
    piVar1 = puVar3 + -3;
    puVar3 = puVar3 + -3;
    if (*piVar1 != 0) {
      FUN_0090cf63(*piVar1);
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (param_1[0x4b] != 0) {
    FUN_0090cf63(param_1[0x4b]);
  }
  if ((int *)param_1[0x48] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x48] + 8))();
  }
  FUN_0080fdb0();
  FUN_00a6d837();
  FUN_0099e1a2();
  return;
}



#pragma code_seg(".text$008104F0")
void __fastcall FUN_008104f0(int param_1, int _edx, int *param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  undefined4 local_8;
  int *local_4;
  
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))();
  }
  local_8 = param_3;
  local_4 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))();
  }
  puVar1 = *(undefined4 **)(param_1 + 0x108);
  if (puVar1 == (undefined4 *)(*(int *)(param_1 + 0x110) + -8)) {
    FUN_0080ff30(&local_8);
  }
  else {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_3;
      puVar1[1] = param_2;
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))();
      }
    }
    *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 8;
  }
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))();
    (**(code **)(*param_2 + 8))();
  }
  return;
}



#pragma code_seg(".text$00810580")
undefined4 __fastcall FUN_00810580(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00810400)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$00810C00")
undefined1 __fastcall FUN_00810c00(int param_1)
{
  uint stack0xffffffe3;

  byte *pbVar1;
  char cVar2;
  undefined2 uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  byte *pbStack_24;
  int iStack_18;
  int iStack_14;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(char *)(param_1 + 0x194) == '\0') || (*(char *)(param_1 + 0x195) == '\0')) {
    pbStack_24 = (byte *)0x4;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x120) + 0x38))(local_10);
    if ((cVar2 != '\0') &&
       (iVar7 = (**(code **)(**(int **)(param_1 + 0x120) + 0x2c))(iStack_18 + -8), iVar7 != 0)) {
      return 1;
    }
  }
  else {
    pbStack_24 = &DAT_00000004;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    cVar2 = (**(code **)(**(int **)(param_1 + 0x120) + 0x38))();
    if (cVar2 != '\0') {
      pbVar4 = (byte *)(iStack_18 + -8);
      FUN_004618e0(0,pbVar4,&stack0xffffffe3);
      iVar5 = (**(code **)(**(int **)(param_1 + 0x120) + 0x38))(iStack_14,pbVar4);
      iVar7 = iVar5 << 0x18;
      if ((char)iVar5 == '\0') {
        if (iStack_14 != 0) {
          FUN_0090cf63(iStack_14);
        }
        return 0;
      }
      *(undefined2 *)(param_1 + 0x1b8) = 1;
      *(undefined2 *)(param_1 + 0x1ba) = 1;
      *(undefined4 *)(param_1 + 0x1bc) = 0x5622;
      *(undefined2 *)(param_1 + 0x1c6) = 0x10;
      *(undefined4 *)(param_1 + 0x1e4) = 0;
      *(undefined4 *)(param_1 + 0x1e0) = 0;
      *(undefined4 *)(param_1 + 0x1ec) = 0;
      *(undefined4 *)(param_1 + 0x1e8) = 0;
      pbVar1 = (byte *)(iStack_14 + 4);
      while (uVar10 = (undefined1)((uint)iVar7 >> 0x18), pbVar1 != pbVar4) {
        pbStack_24 = pbVar1 + 1;
        pbVar6 = pbStack_24;
        switch(*pbVar1) {
        case 0x82:
          uVar3 = FUN_0080f1b0(&pbStack_24);
          *(undefined2 *)(param_1 + 0x1ba) = uVar3;
          pbVar6 = pbStack_24;
          break;
        default:
          pbVar6 = pbVar1 + *pbStack_24 + 2;
          break;
        case 0x84:
          uVar9 = FUN_0080f1b0(&pbStack_24);
          *(undefined4 *)(param_1 + 0x1bc) = uVar9;
          pbVar6 = pbStack_24;
          break;
        case 0x85:
          uVar9 = FUN_0080f1b0(&pbStack_24);
          *(undefined4 *)(param_1 + 0x1e0) = uVar9;
          pbVar6 = pbStack_24;
          break;
        case 0xa0:
          iVar5 = FUN_0080f1b0(&pbStack_24);
          pbVar6 = pbStack_24;
          if (iVar5 != 10) {
            iVar7 = 0;
          }
          break;
        case 0xfc:
        case 0xfd:
          break;
        case 0xff:
          goto switchD_00810d04_caseD_ff;
        }
        pbVar1 = pbVar6;
      }
switchD_00810d04_caseD_ff:
      iVar7 = (uint)*(ushort *)(param_1 + 0x1c6) * (uint)*(ushort *)(param_1 + 0x1ba);
      uVar8 = (int)(iVar7 + (iVar7 >> 0x1f & 7U)) >> 3;
      *(short *)(param_1 + 0x1c4) = (short)uVar8;
      *(uint *)(param_1 + 0x1c0) = (uVar8 & 0xffff) * *(int *)(param_1 + 0x1bc);
      FUN_00811c40();
      if (iStack_14 != 0) {
        FUN_0090cf63(iStack_14);
      }
      return uVar10;
    }
  }
  return 0;
}



#pragma code_seg(".text$00810EB0")
/* WARNING: Removing unreachable block (ram,0x00810fe3) */ /* WARNING: Type propagation algorithm not settling */ char __fastcall FUN_00810eb0(int param_1)
{
  uint stack0xffffffc3;

  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int *piVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int *piStack_30;
  int iStack_2c;
  int iStack_28;
  undefined1 auStack_24 [4];
  int *local_20;
  uint auStack_1c [7];
  
  auStack_1c[2] = param_1;
  if ((*(char *)(param_1 + 0x194) == '\0') || (*(char *)(param_1 + 0x195) == '\0')) {
    cVar4 = (**(code **)(**(int **)(param_1 + 0x120) + 0x38))();
    if (cVar4 != '\0') {
      (**(code **)(**(int **)(param_1 + 0x120) + 0x2c))(auStack_1c[0] - 8);
    }
    return '\x01';
  }
  piVar6 = *(int **)(param_1 + 0x120);
  local_20 = piVar6;
  cVar4 = (**(code **)(*piVar6 + 0x38))(auStack_1c + 1);
  if ((cVar4 == '\0') || (cVar4 = (**(code **)(*piVar6 + 0x38))(auStack_24,4), cVar4 == '\0')) {
    return '\0';
  }
  *(int *)(param_1 + 0x1e4) = *(int *)(param_1 + 0x1e4) + iStack_2c;
  uVar7 = (uint)*(ushort *)(param_1 + 0x1ba);
  bVar3 = true;
  *(int *)(param_1 + 0x1ec) = *(int *)(param_1 + 0x1ec) + 1;
  uVar9 = 0;
  puVar8 = auStack_1c;
  do {
    if (uVar7 <= uVar9) break;
    if ((bVar3) && (cVar4 = (**(code **)(*piStack_30 + 0x38))(puVar8,4), cVar4 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    uVar9 = uVar9 + 1;
    puVar8 = puVar8 + 1;
  } while (bVar3);
  auStack_1c[uVar9] = iStack_28 + (0x3ffffffd - uVar9) * 4;
  uVar10 = (auStack_1c[1] - auStack_1c[0]) - 4;
  uVar9 = 0;
  if (bVar3) {
    piVar6 = (int *)(param_1 + 0x20c);
    bVar3 = true;
    while (uVar9 < uVar7) {
      iVar1 = *piVar6;
      iVar2 = piVar6[-1];
      if (uVar10 < (uint)(iVar1 - iVar2)) {
        *piVar6 = iVar2 + uVar10;
      }
      else {
        FUN_004618e0(iVar1,(iVar2 - iVar1) + uVar10,&stack0xffffffc3);
      }
      if (((bVar3) && (cVar4 = (**(code **)(*piStack_30 + 0x38))(&local_20,4), cVar4 != '\0')) &&
         (cVar4 = (**(code **)(*piStack_30 + 0x38))(piVar6[-1],uVar10), cVar4 != '\0')) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      uVar9 = uVar9 + 1;
      piVar6 = piVar6 + 3;
      if (!bVar3) {
        return '\0';
      }
    }
    if (bVar3) {
      if (uVar7 == 2) {
        cVar4 = ((uint (__fastcall*)())FUN_008117a0)(*(undefined4 *)(param_1 + 0x208),*(undefined4 *)(param_1 + 0x214),
                             uVar10 / 0xf);
      }
      else {
        cVar4 = ((uint (__fastcall*)())FUN_008115f0)(*(undefined4 *)(param_1 + 0x208),uVar10 / 0xf);
      }
      if (((cVar4 != '\0') &&
          (cVar5 = (**(code **)(**(int **)(param_1 + 400) + 0x1c))(), cVar5 == '\0')) &&
         (uVar7 = FUN_00811b80(), 0x20a8a < uVar7)) {
        (**(code **)(**(int **)(param_1 + 400) + 0x18))(0x400,0,1);
      }
      return cVar4;
    }
  }
  return '\0';
}



#pragma code_seg(".text$00811130")
char __fastcall FUN_00811130(int param_1, int _edx, int param_2)
{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 unaff_ESI;
  undefined1 auStack_c [3];
  char local_9;
  undefined1 local_8;
  uint uStack_4;
  
  iVar2 = param_2;
  piVar1 = *(int **)(param_1 + 0x120);
  if (piVar1 == (int *)0x0) {
    return '\0';
  }
  cVar3 = '\x01';
  local_9 = '\x01';
  do {
    if (iVar2 <= *(int *)(param_1 + 0x170)) {
      if (local_9 != '\0') {
        Sleep(1);
      }
      return cVar3;
    }
    local_8 = *(int *)(param_1 + 0x170) + 1 < iVar2;
    local_9 = '\0';
    param_2 = 0;
    cVar3 = (**(code **)(*piVar1 + 0x38))(&param_2,4);
    if (cVar3 != '\0') {
      if (uStack_4 < 0x6c444354) {
        if (uStack_4 == 0x6c444353) {
          cVar3 = ((uint (__fastcall*)())FUN_00810eb0)();
        }
        else if (uStack_4 == 0x6544414d) {
          if ((char)unaff_ESI == '\0') {
            cVar3 = FUN_00810690(0x6544414d,0);
          }
          else {
LAB_00811204:
            FUN_0080f9c0();
          }
        }
        else if (uStack_4 == 0x6b44414d) {
LAB_0081120b:
          cVar3 = FUN_00810690(uStack_4,unaff_ESI);
        }
        else {
          if (uStack_4 != 0x6c434353) goto LAB_00811204;
          cVar3 = FUN_0080fa00();
        }
      }
      else if (uStack_4 == 0x6c454353) {
        (**(code **)(**(int **)(param_1 + 0x120) + 0x38))(auStack_c,4);
        cVar3 = '\x01';
      }
      else {
        if (uStack_4 != 0x6c484353) {
          if (uStack_4 == 0x6d44414d) goto LAB_0081120b;
          goto LAB_00811204;
        }
        cVar3 = ((uint (__fastcall*)())FUN_00810c00)();
      }
    }
    uVar4 = (**(code **)(*piVar1 + 0x18))();
    if ((*(uint *)(param_1 + 0x124) <= uVar4) || (cVar3 == '\0')) {
      ((uint (__fastcall*)())FUN_008102d0)();
      return cVar3;
    }
  } while( true );
}



#pragma code_seg(".text$00811290")
undefined1 __fastcall FUN_00811290(int param_1)
{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  
  puVar1 = (uint *)(param_1 + 0x120);
  if (*(int **)(param_1 + 0x120) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x120) + 0x14))();
    piVar2 = (int *)*puVar1;
    if (piVar2 != (int *)0x0) {
      *puVar1 = 0;
      (**(code **)(*piVar2 + 8))();
    }
  }
  puVar3 = *(uint **)(param_1 + 0xf8);
  uVar7 = 1;
  if (*(uint **)(param_1 + 0x108) == puVar3) {
    if ((*(int *)(param_1 + 0x178) != 0) && (*(int *)(param_1 + 0x108) == *(int *)(param_1 + 0xf8)))
    {
      (**(code **)(**(int **)(param_1 + 4) + 0x38))
                (*(int *)(param_1 + 0x178),*(undefined4 *)(param_1 + 0x17c),0,0,0);
      (**(code **)(**(int **)(param_1 + 0x178) + 8))();
      *(undefined4 *)(param_1 + 0x178) = 0;
    }
  }
  else {
    uVar4 = *puVar3;
    *(byte *)(param_1 + 0x129) = (byte)(uVar4 >> 1) & 1;
    *(byte *)(param_1 + 0x128) = ~(byte)uVar4 & 1;
    if (puVar3 + 1 != puVar1) {
      piVar2 = (int *)*puVar1;
      piVar5 = (int *)puVar3[1];
      if (piVar5 != piVar2) {
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))();
        }
        *puVar1 = (uint)piVar5;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))();
        }
      }
    }
    iVar6 = *(int *)(param_1 + 0xf8);
    piVar2 = *(int **)(iVar6 + 4);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(iVar6 + 4) = 0;
      (**(code **)(*piVar2 + 8))();
    }
    FUN_0080fd50();
    piVar2 = (int *)*puVar1;
    (**(code **)(*piVar2 + 0x30))(0);
    uVar8 = (**(code **)(*piVar2 + 0x1c))();
    *(undefined4 *)(param_1 + 0x124) = uVar8;
    *(undefined4 *)(param_1 + 0x170) = 0xffffffff;
    *(undefined1 *)(param_1 + 0x158) = 1;
    uVar7 = ((uint (__fastcall*)())FUN_00811130)(0);
    FUN_0089058f();
  }
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  return uVar7;
}



#pragma code_seg(".text$008113E0")
undefined4 __fastcall FUN_008113e0(int *param_1)
{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 in_EAX;
  undefined3 uVar6;
  undefined4 uVar5;
  undefined3 extraout_var;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uVar6 = (undefined3)((uint)in_EAX >> 8);
  if ((char)param_1[0x5d] == '\0') {
    if (param_1[0x48] == 0) {
      ((uint (__fastcall*)())FUN_00811290)();
    }
    else {
      FUN_00890279(&local_14);
      uVar5 = __aulldiv(local_14,local_10,param_1[0x5a],param_1[0x5b]);
      ((uint (__fastcall*)())FUN_00811130)(uVar5);
      if (param_1[0x60] != param_1[0x61]) {
        do {
          puVar1 = (uint *)param_1[0x60];
          if ((uint)param_1[0x5c] < *puVar1) break;
          (**(code **)(*(int *)param_1[1] + 0x38))(puVar1[1],puVar1[2],0,0,0);
          iVar4 = param_1[99];
          iVar3 = param_1[0x61];
          puVar2 = (undefined4 *)param_1[0x60];
          uVar5 = *(undefined4 *)(iVar3 + -0xc);
          uStack_8 = *(undefined4 *)(iVar3 + -8);
          uStack_4 = *(undefined4 *)(iVar3 + -4);
          *(undefined4 *)(iVar3 + -0xc) = *puVar2;
          *(undefined4 *)(iVar3 + -8) = puVar2[1];
          *(undefined4 *)(iVar3 + -4) = puVar2[2];
          FUN_0080fab0(puVar2,0,((iVar3 - (int)puVar2) + -0xc) / 0xc,uVar5,uStack_8,uStack_4,
                       (char)iVar4);
          param_1[0x61] = param_1[0x61] + -0xc;
        } while (param_1[0x60] != param_1[0x61]);
      }
    }
    if ((param_1[0x7c] != 0) && ((int *)param_1[0x7d] != (int *)0x0)) {
      iVar3 = *(int *)param_1[0x7c];
      uVar5 = (**(code **)(*(int *)param_1[0x7d] + 0x30))(param_1 + 5);
      (**(code **)(iVar3 + 0x34))(param_1[0x7d],uVar5);
      (**(code **)(*(int *)param_1[0x7c] + 0x40))();
    }
    (**(code **)(*param_1 + 0x16c))();
    uVar6 = extraout_var;
  }
  return CONCAT31(uVar6,1);
}



#pragma code_seg(".text$00811570")
undefined4 __fastcall FUN_00811570(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  if ((param_2 != 1) && (param_2 != 0x3afd825f)) {
    return 0;
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))();
  return 1;
}



#pragma code_seg(".text$008115F0")
undefined4 __fastcall FUN_008115f0(int param_1, int _edx, byte *param_2, int param_3)
{
  int *piVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  sbyte sVar7;
  int iVar8;
  int iStack_4;
  
  piVar1 = (int *)(param_1 + 0x18);
  (**(code **)(*(int *)(param_1 + 0x18) + 4))();
  do {
    if (param_3 == 0) {
      (**(code **)(*piVar1 + 8))();
      return 1;
    }
    bVar2 = *param_2;
    param_3 = param_3 + -1;
    param_2 = param_2 + 1;
    sVar7 = (bVar2 & 0xf) + 8;
    uVar5 = (uint)(bVar2 >> 4);
    sVar3 = *(short *)(&DAT_00b0ed2a + uVar5 * 4);
    sVar4 = *(short *)(&DAT_00b0ed28 + uVar5 * 4);
    iStack_4 = 0x1c;
    do {
      iVar6 = ((int)((uint)(*param_2 >> 4) << 0x1c) >> sVar7) +
              *(int *)(param_1 + 0x38 + DAT_00b4fc0c * 8) * (int)sVar4 +
              *(int *)(param_1 + 0x3c + DAT_00b4fc0c * 8) * (int)sVar3 >> 8;
      if (iVar6 < -0x8000) {
        iVar6 = -0x8000;
      }
      else if (0x7fff < iVar6) {
        iVar6 = 0x7fff;
      }
      **(undefined2 **)(param_1 + 0x14) = (short)iVar6;
      iVar8 = *(int *)(param_1 + 0x14) + 2;
      *(int *)(param_1 + 0x14) = iVar8;
      if (iVar8 == *(int *)(param_1 + 8)) {
        *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 4);
      }
      if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x10)) {
        (**(code **)(*piVar1 + 8))();
        return 0;
      }
      *(int *)(param_1 + 0x3c + DAT_00b4fc0c * 8) = iVar6;
      iVar6 = *(int *)(param_1 + 0x38 + DAT_00b4fc0c * 8) * (int)sVar3 +
              *(int *)(param_1 + 0x3c + DAT_00b4fc0c * 8) * (int)sVar4 +
              ((int)((uint)*param_2 << 0x1c) >> sVar7) >> 8;
      if (iVar6 < -0x8000) {
        iVar6 = -0x8000;
      }
      else if (0x7fff < iVar6) {
        iVar6 = 0x7fff;
      }
      **(undefined2 **)(param_1 + 0x14) = (short)iVar6;
      iVar8 = *(int *)(param_1 + 0x14) + 2;
      *(int *)(param_1 + 0x14) = iVar8;
      if (iVar8 == *(int *)(param_1 + 8)) {
        *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 4);
      }
      if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x10)) {
        (**(code **)(*piVar1 + 8))();
        return 0;
      }
      *(int *)(param_1 + 0x38 + DAT_00b4fc0c * 8) = iVar6;
      param_2 = param_2 + 1;
      iStack_4 = iStack_4 + -2;
    } while (iStack_4 != 0);
  } while( true );
}



#pragma code_seg(".text$008117A0")
undefined1 __fastcall FUN_008117a0(int param_1, int _edx, byte *param_2, byte *param_3, int param_4)
{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  sbyte sVar8;
  sbyte sVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  int iStack_14;
  
  pbVar11 = param_2;
  (*(uchar*)((char*)&param_2+0)) = 1;
  (**(code **)(*(int *)(param_1 + 0x18) + 4))();
  if (param_4 != 0) {
    (*(uchar*)((char*)&param_2+0)) = 1;
    do {
      param_4 = param_4 + -1;
      uVar6 = (uint)(*pbVar11 >> 4);
      sVar2 = *(short *)(&DAT_00b0ed28 + uVar6 * 4);
      sVar3 = *(short *)(&DAT_00b0ed2a + uVar6 * 4);
      bVar1 = *param_3;
      sVar8 = (*pbVar11 & 0xf) + 8;
      pbVar11 = pbVar11 + 1;
      param_3 = param_3 + 1;
      sVar9 = (bVar1 & 0xf) + 8;
      uVar6 = (uint)(bVar1 >> 4);
      sVar4 = *(short *)(&DAT_00b0ed28 + uVar6 * 4);
      sVar5 = *(short *)(&DAT_00b0ed2a + uVar6 * 4);
      iStack_14 = 0x1c;
      do {
        iVar12 = ((int)((uint)(*pbVar11 >> 4) << 0x1c) >> sVar8) +
                 *(int *)(param_1 + 0x38 + DAT_00b4fc10 * 8) * (int)sVar2 +
                 *(int *)(param_1 + 0x3c + DAT_00b4fc10 * 8) * (int)sVar3 >> 8;
        if (iVar12 < -0x8000) {
          iVar12 = -0x8000;
        }
        else if (0x7fff < iVar12) {
          iVar12 = 0x7fff;
        }
        *(int *)(param_1 + 0x3c + DAT_00b4fc10 * 8) = iVar12;
        iVar13 = *(int *)(param_1 + 0x3c + DAT_00b4fc10 * 8) * (int)sVar2 +
                 ((int)((uint)*pbVar11 << 0x1c) >> sVar8) +
                 *(int *)(param_1 + 0x38 + DAT_00b4fc10 * 8) * (int)sVar3 >> 8;
        if (iVar13 < -0x8000) {
          iVar13 = -0x8000;
        }
        else if (0x7fff < iVar13) {
          iVar13 = 0x7fff;
        }
        *(int *)(param_1 + 0x38 + DAT_00b4fc10 * 8) = iVar13;
        pbVar11 = pbVar11 + 1;
        iVar7 = ((int)((uint)(*param_3 >> 4) << 0x1c) >> sVar9) +
                *(int *)(param_1 + 0x38 + DAT_00b0ed24 * 8) * (int)sVar4 +
                *(int *)(param_1 + 0x3c + DAT_00b0ed24 * 8) * (int)sVar5 >> 8;
        if (iVar7 < -0x8000) {
          iVar7 = -0x8000;
        }
        else if (0x7fff < iVar7) {
          iVar7 = 0x7fff;
        }
        *(int *)(param_1 + 0x3c + DAT_00b0ed24 * 8) = iVar7;
        iVar10 = *(int *)(param_1 + 0x3c + DAT_00b0ed24 * 8) * (int)sVar4 +
                 ((int)((uint)*param_3 << 0x1c) >> sVar9) +
                 *(int *)(param_1 + 0x38 + DAT_00b0ed24 * 8) * (int)sVar5 >> 8;
        if (iVar10 < -0x8000) {
          iVar10 = -0x8000;
        }
        else if (0x7fff < iVar10) {
          iVar10 = 0x7fff;
        }
        *(int *)(param_1 + 0x38 + DAT_00b0ed24 * 8) = iVar10;
        param_3 = param_3 + 1;
        **(undefined2 **)(param_1 + 0x14) = (short)iVar12;
        iVar12 = *(int *)(param_1 + 0x14) + 2;
        *(int *)(param_1 + 0x14) = iVar12;
        if (iVar12 == *(int *)(param_1 + 8)) {
          *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 4);
        }
        if (*(undefined2 **)(param_1 + 0x14) == *(undefined2 **)(param_1 + 0x10)) {
LAB_00811a45:
          (*(uchar*)((char*)&param_2+0)) = 0;
          goto LAB_00811a4e;
        }
        **(undefined2 **)(param_1 + 0x14) = (short)iVar7;
        iVar12 = *(int *)(param_1 + 0x14) + 2;
        *(int *)(param_1 + 0x14) = iVar12;
        if (iVar12 == *(int *)(param_1 + 8)) {
          *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 4);
        }
        if (*(undefined2 **)(param_1 + 0x14) == *(undefined2 **)(param_1 + 0x10)) goto LAB_00811a45;
        **(undefined2 **)(param_1 + 0x14) = (short)iVar13;
        iVar12 = *(int *)(param_1 + 0x14) + 2;
        *(int *)(param_1 + 0x14) = iVar12;
        if (iVar12 == *(int *)(param_1 + 8)) {
          *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 4);
        }
        if (*(undefined2 **)(param_1 + 0x14) == *(undefined2 **)(param_1 + 0x10)) goto LAB_00811a45;
        **(undefined2 **)(param_1 + 0x14) = (short)iVar10;
        iVar12 = *(int *)(param_1 + 0x14) + 2;
        *(int *)(param_1 + 0x14) = iVar12;
        if (iVar12 == *(int *)(param_1 + 8)) {
          *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 4);
        }
        if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x10)) goto LAB_00811a45;
        iStack_14 = iStack_14 + -2;
      } while (iStack_14 != 0);
    } while (param_4 != 0);
  }
LAB_00811a4e:
  (**(code **)(*(int *)(param_1 + 0x18) + 8))();
  return (*(uchar*)((char*)&param_2+0));
}



#pragma code_seg(".text$00811BB0")
undefined4 * __fastcall FUN_00811bb0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00abf478;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = param_1[1];
  param_1[5] = param_1[1];
  FUN_00930b91();
  param_1[0xd] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 8) = 1;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return param_1;
}



#pragma code_seg(".text$00811C10")
void __fastcall FUN_00811c10(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00abf478;
  FUN_00930b02();
  if (param_1[1] != 0) {
    FUN_0090cf63(param_1[1]);
  }
  return;
}



#pragma code_seg(".text$00811CB0")
undefined4 __fastcall FUN_00811cb0(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  if (param_2 == 1) {
    *param_3 = param_1;
    (**(code **)(*param_1 + 4))();
    return 1;
  }
  return 0;
}



#pragma code_seg(".text$00811E70")
undefined4 __fastcall FUN_00811e70(int param_1)
{
  uint stack0xffffffec;

  int *piVar1;
  char cVar2;
  undefined1 auStack_10 [16];
  
  piVar1 = (int *)(param_1 + 0xf0);
  cVar2 = (**(code **)(*(int *)(param_1 + 0xf0) + 4))();
  if (cVar2 != '\0') {
    return 1;
  }
  cVar2 = (**(code **)(*piVar1 + 0x14))();
  if (cVar2 != '\0') {
    FUN_0081e7d0(0,0);
    (**(code **)(*(int *)(param_1 + 0x90) + 0x2c))(auStack_10);
    FUN_0081e790(0);
    cVar2 = (**(code **)(*piVar1 + 0x1c))(&stack0xffffffec);
    if ((cVar2 != '\0') && (cVar2 = (**(code **)(*piVar1 + 0xe8))(5), cVar2 != '\0')) {
      return 1;
    }
    (**(code **)(*piVar1 + 0xc))();
  }
  return 0;
}



#pragma code_seg(".text$00811FC0")
char *  FUN_00811fc0(char *param_1)
{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  
  pcVar3 = param_1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  iVar4 = (int)pcVar3 - (int)(param_1 + 1);
  while ((2 < iVar4 &&
         ((((cVar2 = param_1[iVar4 + -1], cVar2 == '\n' || (cVar2 == '\r')) || (cVar2 == ' ')) ||
          (cVar2 == '\t'))))) {
    param_1[iVar4 + -1] = '\0';
    pcVar3 = param_1;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    iVar4 = (int)pcVar3 - (int)(param_1 + 1);
  }
  pcVar3 = _strrchr(param_1,0x20);
  if ((pcVar3 == (char *)0x0) && (pcVar3 = _strrchr(param_1,9), pcVar3 == (char *)0x0)) {
    return param_1;
  }
  cVar2 = *pcVar3;
  while ((cVar2 != '\0' && ((cVar2 == ' ' || (cVar2 == '\t'))))) {
    pcVar1 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar1;
  }
  return pcVar3;
}



#pragma code_seg(".text$00812080")
undefined4 __fastcall FUN_00812080(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  if ((param_2 != 0x452294aa) && (param_2 != 1)) {
    return 0;
  }
  *param_3 = param_1;
  (**(code **)(*param_1 + 4))();
  return 1;
}



#pragma code_seg(".text$008120E0")
void __fastcall FUN_008120e0(int param_1, int _edx, int param_2, undefined4 param_3, int param_4)
{
  int iVar1;
  int *piVar2;
  int unaff_EDI;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar1 = FUN_009133da(0x2c);
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_009134d6();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    (**(code **)(*piVar2 + 0x14))(param_2);
    (**(code **)(*piVar2 + 0x2c))(param_2);
    (**(code **)(*piVar2 + 0x40))(param_3);
    (**(code **)(*piVar2 + 0x54))(param_4);
    if (unaff_EDI != 0) {
      (**(code **)(*piVar2 + 0x30))(unaff_EDI);
    }
    if (param_2 != 0) {
      (**(code **)(*piVar2 + 0x44))(param_2);
    }
    if (param_4 != 0) {
      (**(code **)(*piVar2 + 0x58))(param_4);
    }
    (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(piVar2);
    (**(code **)(*piVar2 + 8))();
  }
  return;
}



#pragma code_seg(".text$00812190")
void __fastcall FUN_00812190(int param_1)
{
  int iVar1;
  int *piVar2;
  int unaff_EBX;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = FUN_009133da(0x2c);
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_009134d6();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    (**(code **)(*piVar2 + 0x14))(0xc4eccd8c);
    (**(code **)(*piVar2 + 0x30))(param_1);
    (**(code **)(*piVar2 + 0x40))(*(int *)(unaff_EBX + 4) == 0);
    (**(code **)(*piVar2 + 0x58))(unaff_EBX);
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(piVar2);
    (**(code **)(*piVar2 + 8))();
  }
  return;
}



#pragma code_seg(".text$00812210")
void __fastcall FUN_00812210(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = FUN_009133da(0x2c);
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_009134d6();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    (**(code **)(*piVar2 + 0x14))(0xc4eccd8d);
    (**(code **)(*piVar2 + 0x30))(param_1);
    (**(code **)(*piVar2 + 0x44))(unaff_retaddr);
    (**(code **)(*piVar2 + 0x58))(unaff_ESI);
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(piVar2);
    (**(code **)(*piVar2 + 8))();
  }
  return;
}



#pragma code_seg(".text$00812390")
undefined4 * __fastcall FUN_00812390(undefined4 *param_1)
{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_5;
  undefined4 local_4;
  
  *param_1 = &PTR_FUN_00abf5a8;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0x136;
  param_1[4] = 0xcb;
  param_1[5] = 0xc9;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 15000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_00407fa0("anonymous","",&local_5);
  param_1[0xf] = 0;
  param_1[0xb] = &PTR_FUN_00a80810;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  FUN_00407fa0(&DAT_00abf594,&DAT_00abf598,&local_5);
  param_1[0x10] = &PTR_FUN_00a80810;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x16] = puVar1;
  param_1[0x17] = puVar1;
  param_1[0x18] = puVar1 + 8;
  *puVar1 = 0;
  param_1[0x15] = &PTR_FUN_00a80810;
  param_1[0x19] = 0;
  local_4 = 0x15000000;
  *(undefined2 *)(param_1 + 0x1a) = 0x1500;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x1e] = puVar1 + 8;
  param_1[0x1c] = puVar1;
  param_1[0x1d] = puVar1;
  *puVar1 = 0;
  param_1[0x1b] = &PTR_FUN_00a80810;
  param_1[0x1f] = 0;
  FUN_0081e7d0(0,0);
  FUN_00821630();
  FUN_00821630();
  FUN_00821630();
  *(undefined1 *)(param_1 + 0x6c) = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 100;
  param_1[0x70] = 400;
  param_1[0x71] = 500;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x72] = puVar1;
  param_1[0x73] = puVar1;
  param_1[0x74] = puVar1 + 8;
  *puVar1 = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x75] = puVar1;
  param_1[0x76] = puVar1;
  param_1[0x77] = puVar1 + 8;
  *puVar1 = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x78] = puVar1;
  param_1[0x79] = puVar1;
  param_1[0x7a] = puVar1 + 8;
  *puVar1 = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  puVar2 = (undefined4 *)FUN_0090cf54(0x801);
  param_1[0x7c] = puVar2;
  param_1[0x7b] = puVar2;
  param_1[0x7d] = (int)puVar2 + 0x801;
  puVar4 = puVar2;
  for (iVar3 = 0x200; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  param_1[0x7c] = puVar2 + 0x200;
  *(undefined1 *)(puVar2 + 0x200) = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x7e] = puVar1;
  param_1[0x7f] = puVar1;
  param_1[0x80] = puVar1 + 8;
  *puVar1 = 0;
  param_1[0x281] = 0;
  param_1[0x282] = 0;
  param_1[0x283] = 0;
  param_1[0x284] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x282] = puVar1;
  param_1[0x283] = puVar1;
  param_1[0x284] = puVar1 + 8;
  *puVar1 = 0;
  *(undefined1 *)(param_1 + 0x285) = 0;
  *(undefined1 *)((int)param_1 + 0xa15) = 0;
  param_1[0x287] = 0;
  param_1[0x288] = 0;
  param_1[0x289] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x287] = puVar1;
  param_1[0x288] = puVar1;
  param_1[0x289] = puVar1 + 8;
  *puVar1 = 0;
  param_1[0x286] = &PTR_FUN_00a80810;
  param_1[0x28a] = 0;
  param_1[0x28c] = 0;
  param_1[0x28d] = 0;
  param_1[0x28e] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x28c] = puVar1;
  param_1[0x28d] = puVar1;
  param_1[0x28e] = puVar1 + 8;
  *puVar1 = 0;
  param_1[0x28b] = &PTR_FUN_00a80810;
  param_1[0x28f] = 0;
  param_1[0x290] = 0;
  param_1[0x291] = 0;
  return param_1;
}



#pragma code_seg(".text$00812840")
int __fastcall FUN_00812840(int param_1)
{
  undefined1 *puVar1;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0xc) = puVar1;
  *(undefined1 **)(param_1 + 0x10) = puVar1;
  *(undefined1 **)(param_1 + 0x14) = puVar1 + 8;
  *puVar1 = 0;
  *(undefined ***)(param_1 + 8) = &PTR_FUN_00a80810;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  *(undefined1 **)(param_1 + 0x20) = puVar1;
  *(undefined1 **)(param_1 + 0x24) = puVar1;
  *(undefined1 **)(param_1 + 0x28) = puVar1 + 8;
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined ***)(param_1 + 0x1c) = &PTR_FUN_00a80810;
  return param_1;
}



/* mac: cRZURL::~cRZURL (mac 006a885a, fp) */
#pragma code_seg(".text$008128A0")
void __fastcall FUN_008128a0(int param_1)
{
  *(undefined ***)(param_1 + 0xa8) = &PTR_FUN_00a80810;
  if (*(int *)(param_1 + 0xac) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0xac));
  }
  *(undefined ***)(param_1 + 0x94) = &PTR_FUN_00a80810;
  if (*(int *)(param_1 + 0x98) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0x98));
  }
  *(undefined ***)(param_1 + 0x80) = &PTR_FUN_00a80810;
  if (*(int *)(param_1 + 0x84) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0x84));
  }
  *(undefined ***)(param_1 + 0x6c) = &PTR_FUN_00a80810;
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0x70));
  }
  *(undefined ***)(param_1 + 0x58) = &PTR_FUN_00a80810;
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0x5c));
  }
  *(undefined ***)(param_1 + 0x44) = &PTR_FUN_00a80810;
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0x48));
  }
  *(undefined ***)(param_1 + 0x30) = &PTR_FUN_00a80810;
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0x34));
  }
  *(undefined ***)(param_1 + 0x1c) = &PTR_FUN_00a80810;
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0x20));
  }
  *(undefined ***)(param_1 + 8) = &PTR_FUN_00a80810;
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0090cf63(*(int *)(param_1 + 0xc));
  }
  return;
}



#pragma code_seg(".text$008129C0")
undefined4 * __fastcall FUN_008129c0(undefined4 *param_1, int _edx, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = param_2;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  if (param_2 == (undefined4 *)0xfffffff8) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_2 + 3;
  }
  FUN_004089b0(puVar2,0,0xffffffff,&param_2);
  param_1[2] = &PTR_FUN_00a80810;
  param_1[6] = 0;
  if (puVar1 == (undefined4 *)0xffffffe4) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = puVar1 + 8;
  }
  FUN_004089b0(puVar2,0,0xffffffff,&param_2);
  param_1[7] = &PTR_FUN_00a80810;
  param_1[0xb] = 0;
  param_1[0xc] = puVar1[0xc];
  param_1[0xd] = puVar1[0xd];
  param_1[0xe] = puVar1[0xe];
  return param_1;
}



#pragma code_seg(".text$00812A50")
void  FUN_00812a50(undefined4 *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  while (param_2 != param_3) {
    iVar1 = *param_2;
    piVar2 = (int *)param_2[1];
    piVar3 = (int *)*param_2;
    *piVar2 = iVar1;
    *(int **)(iVar1 + 4) = piVar2;
    param_2[2] = (int)&PTR_FUN_00a80810;
    if (param_2[3] != 0) {
      FUN_0090cf63(param_2[3]);
    }
    FUN_0090cf63(param_2);
    param_2 = piVar3;
  }
  *param_1 = param_3;
  return;
}



#pragma code_seg(".text$00812AA0")
uint  FUN_00812aa0(char *param_1)
{
  uint stack0x00000008;

  uint uVar1;
  undefined4 *unaff_EDI;
  char local_400 [1024];
  
  uVar1 = __vsnprintf(local_400,0x400,param_1,&stack0x00000008);
  if ((-1 < (int)uVar1) && (uVar1 < 0x400)) {
    FUN_0044d3a0(local_400,local_400 + uVar1);
    return uVar1;
  }
  if ((undefined1 *)*unaff_EDI != (undefined1 *)unaff_EDI[1]) {
    *(undefined1 *)*unaff_EDI = 0;
    unaff_EDI[1] = *unaff_EDI;
  }
  return uVar1;
}



#pragma code_seg(".text$00812BA0")
undefined4 __fastcall FUN_00812ba0(int param_1, int _edx, int *param_2, int *param_3, undefined1 *param_4)
{
  uint stack0xfffffff8;

  int iVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  size_t _Size;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 0xa04);
  bVar2 = false;
  *param_4 = 0;
LAB_00812bc0:
  if (iVar7 != 0) {
    iVar7 = 0;
    uVar4 = 0;
    if (*(int *)(param_1 + 0xa04) != 0) {
      iVar1 = param_1 + 0x204;
      do {
        if (*(char *)(iVar1 + uVar4) == '\n') {
          bVar2 = true;
          iVar7 = uVar4 + 1;
          uVar6 = uVar4;
          if (-1 < (int)uVar4) goto LAB_00812c00;
          goto LAB_00812c2f;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0xa04));
    }
    goto LAB_00812c50;
  }
  goto LAB_00812c8c;
  while( true ) {
    uVar6 = uVar6 - 1;
    *(undefined1 *)(param_1 + 0x205 + uVar6) = 0;
    if ((int)uVar6 < 0) break;
LAB_00812c00:
    cVar3 = *(char *)(iVar1 + uVar6);
    if (((cVar3 != '\n') && (cVar3 != '\r')) && (cVar3 != ' ')) {
      if ((int)uVar6 < 0) {
LAB_00812c2f:
        FUN_004425c0(0,0xffffffff);
      }
      else {
        FUN_0044d3a0(iVar1,iVar1 + uVar4);
      }
      goto LAB_00812c50;
    }
  }
  FUN_004425c0(0,0xffffffff);
LAB_00812c50:
  _Size = *(int *)(param_1 + 0xa04) - iVar7;
  if (_Size == 0) {
    *(undefined4 *)(param_1 + 0xa04) = 0;
  }
  else {
    _memmove((void *)(param_1 + 0x204),(void *)(param_1 + 0x204 + iVar7),_Size);
    *(int *)(param_1 + 0xa04) = *(int *)(param_1 + 0xa04) - iVar7;
  }
  if (bVar2) {
    cVar3 = *(char *)(*(int *)(param_1 + 0x1f8) + 3);
    *(undefined1 *)(*(int *)(param_1 + 0x1f8) + 3) = 0;
    lVar5 = _atol(*(char **)(param_1 + 0x1f8));
    *param_3 = lVar5;
    *(char *)(*(int *)(param_1 + 0x1f8) + 3) = cVar3;
    *param_2 = *param_3 / 100;
    *param_4 = cVar3 != '-';
    return 1;
  }
LAB_00812c8c:
  iVar7 = 0x800 - *(int *)(param_1 + 0xa04);
  cVar3 = (**(code **)(*(int *)(param_1 + 0x90) + 0x68))(*(undefined4 *)(param_1 + 0x20));
  if (((cVar3 == '\0') ||
      (cVar3 = (**(code **)(*(int *)(param_1 + 0x90) + 0x104))
                         (param_1 + 0x204 + *(int *)(param_1 + 0xa04),&stack0xfffffff8),
      cVar3 == '\0')) || (*(int *)(param_1 + 0xa04) = *(int *)(param_1 + 0xa04) + iVar7, bVar2)) {
    return 0;
  }
  goto LAB_00812bc0;
}



#pragma code_seg(".text$00813BF7")
undefined4  FUN_00813bf7()
{
  return 0x813b9e;
}



#pragma code_seg(".text$00813D70")
undefined4 * __fastcall FUN_00813d70(undefined4 *param_1)
{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_1 = &PTR_FUN_00abf64c;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0xf;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  puVar1 = (undefined1 *)FUN_0090cf54(8);
  param_1[8] = puVar1;
  param_1[9] = puVar1;
  param_1[10] = puVar1 + 8;
  *puVar1 = 0;
  param_1[7] = &PTR_FUN_00a80810;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  iVar2 = FUN_0090cf54(0x44);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  param_1[0xc] = iVar2;
  param_1[0xd] = 0;
  FUN_009207a4();
  FUN_00930b91();
  param_1[0x12] = 0;
  iVar2 = FUN_005e55e0(0x24);
  if (iVar2 != 0) {
    uVar3 = FUN_0081d8d0();
    param_1[0xd] = uVar3;
    return param_1;
  }
  param_1[0xd] = 0;
  return param_1;
}



#pragma code_seg(".text$00813E10")
void __fastcall FUN_00813e10(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00abf64c;
  if (*(char *)(param_1 + 2) != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 8))();
      param_1[4] = 0;
    }
  }
  if ((undefined4 *)param_1[0xd] != (undefined4 *)0x0) {
    (*(code*)**(undefined4 **)param_1[0xd])(1);
  }
  FUN_00930b02();
  FUN_00920811();
  FUN_007ede50();
  if (param_1[0xc] != 0) {
    FUN_0090cf63(param_1[0xc]);
  }
  param_1[7] = &PTR_FUN_00a80810;
  if (param_1[8] != 0) {
    FUN_0090cf63(param_1[8]);
  }
  return;
}



#pragma code_seg(".text$00813E90")
char __fastcall FUN_00813e90(int param_1, int _edx, undefined4 param_2, int param_3)
{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  __time32_t _Var4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  char local_cd;
  int local_cc;
  int iStack_c8;
  int local_c4;
  undefined1 local_c0 [8];
  undefined **local_b8;
  undefined1 *local_b4;
  undefined1 *local_b0;
  undefined1 *local_ac;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  int local_a0;
  undefined1 local_90 [144];
  
  FUN_00918b96();
  FUN_0081e7d0(0,0);
  local_b4 = (undefined1 *)0x0;
  local_b0 = (undefined1 *)0x0;
  local_ac = (undefined1 *)0x0;
  local_b4 = (undefined1 *)FUN_0090cf54(8);
  local_ac = local_b4 + 8;
  *local_b4 = 0;
  local_b8 = &PTR_FUN_00a80810;
  local_a8 = 0;
  local_b0 = local_b4;
  if (*(int *)(param_1 + 0x1b8) != 2) {
    *(undefined1 *)(param_1 + 0xa15) = 0;
    local_b8 = &PTR_FUN_00a80810;
    FUN_0090cf63(local_b4);
    FUN_00918c70();
    return '\0';
  }
  if (((*(char *)(param_1 + 0xa14) != '\0') && (*(char *)(param_1 + 0xa15) == '\0')) &&
     (*(int *)(param_1 + 0x28) != 0)) {
    *(undefined1 *)(param_1 + 0xa15) = 1;
    *(undefined4 *)(param_1 + 0x1b8) = 4;
    *(undefined4 *)(param_1 + 0x1bc) = 0x67;
    FUN_00424380(param_2);
    *(int *)(param_1 + 0xa40) = param_3;
    FUN_009207a4();
    FUN_009208cb(FUN_00816990,param_1);
    FUN_00920811();
    local_b8 = &PTR_FUN_00a80810;
    if (local_b4 != (undefined1 *)0x0) {
      FUN_0090cf63(local_b4);
    }
    FUN_00918c70();
    return '\x01';
  }
  *(undefined4 *)(param_1 + 0x1b8) = 4;
  *(undefined4 *)(param_1 + 0x1bc) = 0x67;
  *(undefined4 *)(param_1 + 0x1c4) = 0x1f5;
  *(undefined4 *)(param_1 + 0x24) = 0;
  _Var4 = FID_conflict___time32((__time32_t *)0x0);
  iVar10 = param_1 + 0x1d4;
  *(__time32_t *)(param_1 + 0x1c) = _Var4;
  FUN_0090f31b(param_2,iVar10);
  if (param_3 == 0) {
    FUN_00812b10(iVar10);
  }
  else if ((undefined4 *)(param_3 + 4) != (undefined4 *)(param_1 + 0x1e0)) {
    FUN_00408a70(*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),&local_cd);
  }
  cVar1 = ((uint (__fastcall*)())FUN_00811e70)();
  cVar2 = '\0';
  if (cVar1 == '\0') goto LAB_00814456;
  cVar1 = FUN_00811f30();
  cVar2 = '\0';
  if (cVar1 == '\0') goto LAB_00814456;
  iVar12 = *(int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x14) == iVar12) {
LAB_0081415c:
    *(undefined4 *)(param_1 + 0x1c4) = 0x1f7;
    (**(code **)(*(int *)(param_1 + 0xf0) + 0x2c))(local_90);
    FUN_0081e770(1);
    uVar5 = FUN_0081e770(0);
    uVar5 = uVar5 & 0xff;
    uVar6 = FUN_0081e740(3);
    uVar6 = uVar6 & 0xff;
    uVar7 = FUN_0081e740(2);
    uVar7 = uVar7 & 0xff;
    uVar8 = FUN_0081e740(1);
    uVar8 = uVar8 & 0xff;
    uVar3 = FUN_0081e740(0);
    ((uint (*)())FUN_00812aa0)("PORT %d,%d,%d,%d,%d,%d\r\n",uVar3,uVar8,uVar7,uVar6,uVar5);
    FUN_00408b90(param_1 + 0x1c8);
    cVar1 = FUN_00812290(local_a4);
    if (local_a0 != 0) {
      FUN_0090cf63(local_a0);
    }
    cVar2 = '\0';
    if (cVar1 == '\0') goto LAB_00814456;
    *(undefined4 *)(param_1 + 0x1c4) = 0x1fb;
    cVar2 = FUN_00813d30(&local_cc,local_c0);
    if ((cVar2 != '\0') && (local_cc == 2)) {
      *(undefined4 *)(param_1 + 0x1c4) = 0x1f8;
      ((uint (*)())FUN_00812aa0)("STOR %s\r\n",*(undefined4 *)(param_1 + 0x1e0));
      FUN_00408b90(param_1 + 0x1c8);
      cVar1 = FUN_00812290(local_a4);
      FUN_00414250();
      cVar2 = '\0';
      if (cVar1 == '\0') goto LAB_00814456;
      *(undefined4 *)(param_1 + 0x1c4) = 0x1fb;
      do {
        cVar2 = ((uint (__fastcall*)())FUN_00812ba0)(&local_cc,local_c0,&local_cd);
        if (cVar2 == '\0') goto LAB_00814454;
      } while (local_cd == '\0');
      if (local_cc == 1) {
        *(undefined4 *)(param_1 + 0x1c4) = 0x1fa;
        cVar2 = (**(code **)(*(int *)(param_1 + 0xf0) + 0x100))(param_1 + 0x150,&local_cd);
        if ((cVar2 != '\0') && (local_cd != '\0')) {
          FUN_00811f00();
          FUN_0090fbe5(param_1 + 0x1d4,&local_b8);
          FUN_00919474(&local_b8);
          cVar2 = FUN_00919b00(1,2,1);
          if (cVar2 == '\0') {
            FUN_00811f90();
          }
          else {
            FUN_00918374(0);
            iVar10 = 0;
            iVar12 = 0;
            uVar9 = FUN_009186f5();
            iStack_c8 = *(int *)(param_1 + 0x1f0) - *(int *)(param_1 + 0x1ec);
            cVar2 = FUN_009192a9(*(int *)(param_1 + 0x1ec),&iStack_c8);
            while ((cVar2 != '\0' && (iStack_c8 != 0))) {
              FUN_00811da0(param_1 + 0x150,*(undefined4 *)(param_1 + 0x1ec),iStack_c8);
              *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + iStack_c8;
              iVar10 = iVar10 + iStack_c8;
              iStack_c8 = *(int *)(param_1 + 0x1f0) - *(int *)(param_1 + 0x1ec);
              if ((*(int *)(param_1 + 0x28) != 0) && (iVar12 + 0x4000 <= iVar10)) {
                iVar12 = ((int)(iVar10 + (iVar10 >> 0x1f & 0x3fffU)) >> 0xe) << 0xe;
                ((uint (__fastcall*)())FUN_008120e0)(0x5738692d,0,param_1,iVar12,0,uVar9,0);
              }
              cVar2 = FUN_009192a9(*(undefined4 *)(param_1 + 0x1ec),&iStack_c8);
            }
            FUN_00811f90();
            *(undefined4 *)(param_1 + 0x1c4) = 0x1fb;
            cVar2 = FUN_00813d30(&local_cc,local_c0);
            if ((cVar2 != '\0') && (local_cc == 2)) goto LAB_00814456;
          }
        }
      }
    }
  }
  else {
    local_c4 = iVar12;
    if (iVar12 == 200) {
      FUN_00408b90(iVar10);
      cVar1 = FUN_00811cd0(local_a4,&local_c4);
      FUN_00414250();
      cVar2 = '\0';
      if (cVar1 == '\0') goto LAB_00814456;
    }
    iVar10 = local_c4;
    piVar11 = (int *)(param_1 + 0x1c8);
    *(undefined4 *)(param_1 + 0x1c4) = 0x1f6;
    FUN_0044d3a0("TYPE I\r\n","");
    if (iVar10 == 0xc9) {
      *(undefined1 *)(*piVar11 + 5) = 0x41;
    }
    else if (iVar10 == 0xca) {
      *(undefined1 *)(*piVar11 + 5) = 0x45;
    }
    FUN_00408b90(piVar11);
    cVar1 = FUN_00812290(local_a4);
    if (local_a0 != 0) {
      FUN_0090cf63(local_a0);
    }
    cVar2 = '\0';
    if (cVar1 == '\0') goto LAB_00814456;
    *(undefined4 *)(param_1 + 0x1c4) = 0x1fb;
    cVar2 = FUN_00813d30(&local_cc,local_c0);
    if ((cVar2 != '\0') && (local_cc == 2)) {
      *(int *)(param_1 + 0x14) = local_c4;
      goto LAB_0081415c;
    }
  }
LAB_00814454:
  cVar2 = '\0';
LAB_00814456:
  *(undefined1 *)(param_1 + 0xa15) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 2;
  *(undefined4 *)(param_1 + 0x1bc) = 100;
  *(undefined4 *)(param_1 + 0x1c4) = 500;
  cVar1 = (**(code **)(*(int *)(param_1 + 0xf0) + 4))();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(param_1 + 0xf0) + 0xc))();
  }
  cVar1 = (**(code **)(*(int *)(param_1 + 0x150) + 4))();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(param_1 + 0x150) + 0xc))();
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar10 = FUN_009133da(0x2c);
    if (iVar10 == 0) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)FUN_009134d6();
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 4))();
      }
    }
    (**(code **)(*piVar11 + 0x14))(0x5738692c);
    (**(code **)(*piVar11 + 0x2c))(0);
    (**(code **)(*piVar11 + 0x40))(0);
    (**(code **)(*piVar11 + 0x54))(cVar2 != '\0');
    (**(code **)(*piVar11 + 0x30))(param_1);
    (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(piVar11);
    (**(code **)(*piVar11 + 8))();
  }
  local_b8 = &PTR_FUN_00a80810;
  if (local_b4 != (undefined1 *)0x0) {
    FUN_0090cf63(local_b4);
  }
  FUN_00918c70();
  return cVar2;
}


