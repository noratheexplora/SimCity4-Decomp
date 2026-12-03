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
undefined4 * __fastcall FUN_00793cb0(undefined4 *param_1);
void  FUN_00793d10();
int  FUN_00793d20();
undefined4 * __fastcall FUN_00793d50(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_00793da0(int param_1, int _edx, undefined4 param_2, int *param_3, undefined4 param_4, undefined4 param_5, undefined1 param_6);
undefined4 __fastcall FUN_00793ed0(int *param_1, int _edx, int param_2, int *param_3);
void __fastcall FUN_00793f30(undefined4 *param_1);
void  FUN_00793fc0();
undefined4 * __fastcall FUN_00794060(undefined4 *param_1);
undefined4 __fastcall FUN_00794100(int param_1);
undefined4 * __fastcall FUN_00794490(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_007944c0(int *param_1, int _edx, int param_2, int param_3, int *param_4);
undefined4  FUN_00794644();
undefined4 __fastcall FUN_007946a0(int *param_1, int _edx, int param_2, int param_3);
undefined4 __fastcall FUN_00794bf0(int param_1);
void __fastcall FUN_00794da0(undefined4 *param_1);
char __fastcall FUN_00794ed0(int param_1);
void __fastcall FUN_00795020(int param_1);
undefined4 __fastcall FUN_007950e0(undefined4 param_1, int _edx, byte param_2);
undefined1 __fastcall FUN_00795180(int param_1);
undefined4 __fastcall FUN_007954f0(int param_1);
undefined4 __fastcall FUN_00795a00(int param_1);
char __fastcall FUN_00795e50(int param_1);
undefined4 __fastcall FUN_00796040(int param_1);
void  FUN_00796210(undefined1 *param_1);
undefined4 * __fastcall FUN_00796380(undefined4 *param_1);
/* WARNING: Removing unreachable block (ram,0x00797134) */ undefined4 __fastcall FUN_00796630(int *param_1);
/* WARNING: Removing unreachable block (ram,0x00797264) */ char __fastcall FUN_00797200(int param_1);
undefined4 __fastcall FUN_00797290(int param_1);
undefined4 __fastcall FUN_00797430(int param_1);
void __fastcall FUN_00797530(int param_1);
undefined4 __fastcall FUN_007976e0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_007977d0(int param_1);
undefined4 __fastcall FUN_00797b00(int *param_1, int _edx, int param_2, int param_3);
undefined4 __fastcall FUN_00797bc0(int *param_1, int _edx, int param_2, int *param_3);
void  FUN_00797ca0();
void  FUN_00797cb0();
undefined4 * __fastcall FUN_00797e60(undefined4 *param_1);
undefined4 * __fastcall FUN_00797ec0(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_00797f50(int *param_1, int _edx, int param_2, undefined4 *param_3);
uint FUN_00407fa0();
uint FUN_00408420();
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_0040f1b0();
uint FUN_0041e270();
uint FUN_00424380();
uint FUN_00442a80();
uint FUN_0044d440();
uint FUN_004522f0();
uint FUN_004863f0();
uint FUN_0051ca60();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f8f20();
uint FUN_00602210();
uint FUN_00793080();
uint FUN_007932b0();
uint FUN_00793380();
uint FUN_007936d0();
uint FUN_00793710();
uint FUN_00794260();
uint FUN_007942f0();
uint FUN_00794430();
uint FUN_00794700();
uint FUN_00794a20();
uint FUN_008793ec();
uint FUN_0088fedf();
uint FUN_0088fefb();
uint FUN_0088ff0a();
uint FUN_00890198();
uint FUN_0089058f();
uint FUN_008d9550();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d957();
uint FUN_0090d964();
uint FUN_0090f574();
uint FUN_00910991();
uint FUN_00913c1a();
uint FUN_00913c72();
uint FUN_00913d22();
uint FUN_0091958b();
uint FUN_00919e96();
uint FUN_0091a1a6();
uint FUN_0091b6ca();
uint FUN_0091b738();
uint FUN_0091c6b3();
uint FUN_0091c8d2();
uint FUN_0091cbb3();
uint FUN_0091cde3();
uint FUN_0091cee3();
uint FUN_0091d168();
uint FUN_0099b774();
uint FUN_0099bc31();
uint FUN_0099be0a();
uint FUN_0099c2c3();
uint FUN_0099ccf0();
uint FUN_0099d2fe();
uint FUN_0099d938();
uint FUN_0099e1a2();
uint FUN_009c01af();
uint FUN_009c19c8();
uint FUN_009eef04();
uint FUN_00a6d837();
extern undefined DAT_0000001b;
extern undefined DAT_00794674;
extern undefined DAT_00a8fa18;
extern undefined DAT_00a8fa1c;
extern undefined DAT_00ab62b8;
extern undefined DAT_00ab62bc;
extern undefined DAT_00ab6310;
extern undefined DAT_00ab6313;
extern undefined DAT_00ab6314;
extern undefined DAT_00ab6318;
extern undefined DAT_00ab631c;
extern undefined DAT_00ab6320;
extern undefined DAT_00ab63a4;
extern undefined DAT_00ab63a5;
extern undefined DAT_00ab63a8;
extern undefined DAT_00ab63ab;
extern undefined DAT_00ab63ac;
extern undefined DAT_00ab63b0;
extern undefined DAT_00ab63b4;
extern undefined DAT_00ab63b8;
extern undefined DAT_00ab6468;
extern undefined DAT_00b0db28;
extern undefined DAT_00b0db29;
extern undefined DAT_00b0db2a;
extern undefined DAT_00b0db2b;
extern undefined DAT_00b0db2c;
extern undefined DAT_00b0db2d;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca4;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b43ce0;
extern undefined DAT_00b43dc8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab5880;
extern undefined PTR_FUN_00ab58b0;
extern undefined PTR_FUN_00ab5b20;
extern undefined PTR_FUN_00ab5b34;
extern undefined PTR_FUN_00ab5b48;
extern undefined PTR_FUN_00ab5da8;
extern undefined PTR_FUN_00ab6010;
extern undefined PTR_FUN_00ab6488;
extern undefined PTR_FUN_00ab64a0;
extern undefined PTR_FUN_00ab64b8;
extern undefined PTR_PTR_00ab5620;
extern undefined PTR_PTR_00ab5b0c;
extern undefined PTR_PTR_00ab6470;
extern uint iRam00000000;
extern uint iRam8802d2ff;




/* mac: __ZThn228_N17cSC4WinAdviceList14QueryInterfaceEmPPv (mac 0077c8de, fp) */






/* mac: cSC4WinAdviceList::~cSC4WinAdviceList (mac 00401570, vtable) */












/* mac: cSC4WinAdviceList::SetbgImage (mac 00400be0, vtable) */






/* mac: cSC4WinAlertBorder::GZPaint (mac 003fd09a, fp) */



/* mac: cSC4WinResizableOutline::~cSC4WinResizableOutline (mac 00298402, vtable) */
#pragma code_seg(".text$00794490")
undefined4 * __fastcall FUN_00794490(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00ab5da8;
  FUN_0099e1a2();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4WinResizableOutline::GetResizeTypeAndCursorForPosition (mac 00298be8, calls) */






/* mac: cSC4WinAnimationRecorder::GZOnMouseMove (mac 00298918, vtable) */



/* mac: cSC4WinResizableOutline::GZPaint (mac 00298e32, string) */






/* mac: cSC4WinAnimationRecorder::CreateInternalBitmaps (mac 002995f4, fp) */



/* mac: cSC4WinAnimationRecorder::UpdateStatusText (mac 0029880a, string) */



/* mac: cSC4WinAnimationRecorder::~cSC4WinAnimationRecorder (mac 00299488, vtable) */
#pragma code_seg(".text$007950E0")
undefined4 __fastcall FUN_007950e0(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_00794da0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4WinAnimationRecorder::GetGXDirectory (mac 0029a79e, string) */



/* mac: cSC4WinAnimationRecorder::ReadPreferences (mac 0029a042, fp) */



/* mac: cSC4WinAnimationRecorder::WritePreferences (mac 00299b8a, fp) */



/* mac: cSC4WinAnimationRecorder::WriteOutputBitmaps (mac 002998be, string) */



/* mac: cSC4WinAnimationRecorder::WriteAnimatedGraphicFile (mac 00299732, string) */



/* mac: cSC4WinAnimationRecorder::FixAnimationName (mac 00298ab0, fp) */



/* mac: cSC4WinAnimationRecorder::cSC4WinAnimationRecorder (mac 0029a4a6, string) */



/* mac: cSC4WinAnimationRecorder::Init (mac 0029aaee, const) */



/* mac: cSC4WinAnimationRecorder::WriteOutFinalBitmaps (mac 00299abe, string) */



/* mac: cSC4WinAnimationRecorder::Stop (mac 0029c14e, string) */



/* mac: cSC4WinAnimationRecorder::RecordCurrentFrame (mac 0029c36e, fp) */



/* mac: cSC4WinAnimationRecorder::Shutdown (mac 0029c6ba, vtable) */



/* mac: cSC4WinAnimationRecorder::DoMessage (mac 0029c578, vtable) */



/* mac: cSC4WinAnimationRecorder::Start (mac 0029bd8c, fp) */



/* mac: cSC4WinAnimationRecorder::GZOnCommand (mac 0029c490, vtable) */



/* mac: cSC4WinAuraBar::QueryInterface (mac 003fd3dc, vtable) */



/* mac: __ZThn228_N14cSC4WinAuraBarD1Ev (mac 0077c626, fp) */



/* mac: __ZThn236_N14cSC4WinAuraBar14QueryInterfaceEmPPv (mac 0077c5ee, fp) */



/* mac: cSC4WinAuraBar::cSC4WinAuraBar (mac 003fd650, fp) */



/* mac: cSC4WinAuraBar::~cSC4WinAuraBar (mac 003fd71a, vtable) */



/* mac: cSC4WinCalloutBox::QueryInterface (mac 002dd304, const) */


