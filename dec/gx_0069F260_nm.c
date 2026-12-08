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
void __fastcall FUN_0069f260(int param_1, int _edx, int *param_2);
void __fastcall FUN_0069f780(int param_1);
undefined4  FUN_0069f850(int *param_1, undefined4 *param_2, int *param_3, undefined4 *param_4, undefined4 *param_5);
void __fastcall FUN_0069fb00(int param_1);
void  FUN_0069fcf0();
void __fastcall FUN_0069fd70(int param_1);
void __fastcall FUN_0069fe90(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_0069ff90(undefined4 *param_1);
/* WARNING: Removing unreachable block (ram,0x006a02b1) */ /* WARNING: Removing unreachable block (ram,0x006a0285) */ /* WARNING: Removing unreachable block (ram,0x006a0292) */ /* WARNING: Removing unreachable block (ram,0x006a02c2) */ /* WARNING: Removing unreachable block (ram,0x006a023d) */ /* WARNING: Removing unreachable block (ram,0x006a024e) */ undefined4  FUN_006a00d0(undefined4 param_1, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_006a02e0(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
undefined4 * __fastcall FUN_006a0440(undefined4 *param_1);
undefined4 __fastcall FUN_006a05a0(undefined4 param_1, int _edx, byte param_2);
undefined4  FUN_006a05c0();
uint __fastcall FUN_006a05e0(int param_1, int _edx, int *param_2);
void __fastcall FUN_006a07a0(int param_1);
void  FUN_006a0ba0(int param_1);
void __fastcall FUN_006a1380(int *param_1, int _edx, uint param_2, undefined4 param_3);
undefined4  FUN_006a13e0();
void  FUN_006a1450();
undefined4 __fastcall FUN_006a15b0(int param_1);
undefined4 __fastcall FUN_006a1860(int param_1);
bool __fastcall FUN_006a1960(int param_1, int _edx, int *param_2);
void __fastcall FUN_006a1fd0(int param_1);
undefined4 __fastcall FUN_006a21c0(int param_1, int _edx, int *param_2);
void  FUN_006a2600(undefined4 *param_1, int *param_2, int *param_3);
void __fastcall FUN_006a2840(int *param_1, int _edx, int *param_2, int param_3, int param_4, uint *param_5, int param_6);
undefined1 *  FUN_006a2bc0(undefined1 *param_1, undefined4 param_2);
void __fastcall FUN_006a2c80(int param_1, int _edx, undefined4 param_2);
int * __fastcall FUN_006a2db0(int *param_1, int _edx, int *param_2);
int * __fastcall FUN_006a2f40(int *param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_006a2fd0(undefined4 *param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_006a3020(undefined4 *param_1);
uint * __fastcall FUN_006a3170(int *param_1, int _edx, uint *param_2);
void  FUN_006a3470(undefined4 *param_1, undefined4 param_2, int param_3, int param_4);
void  FUN_006a3510(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6);
uint FUN_00408480();
uint FUN_0040d5e0();
uint FUN_00411fe0();
uint FUN_0049c820();
uint FUN_0050c4c0();
uint FUN_0051ca60();
uint FUN_005d9730();
uint FUN_005da070();
uint FUN_005db280();
uint FUN_005e3d80();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f4250();
uint FUN_005f4480();
uint FUN_005f4700();
uint FUN_005fd3c0();
uint FUN_005fd450();
uint FUN_005fd4f0();
uint FUN_005fd570();
uint FUN_005fd5b0();
uint FUN_005ffb40();
uint FUN_00603270();
uint FUN_00681f60();
uint FUN_00682020();
uint FUN_0069f360();
uint FUN_0069f500();
uint FUN_0069f550();
uint FUN_0069f9d0();
uint FUN_0069fa30();
uint FUN_0069fa80();
uint FUN_0069fc40();
uint FUN_006a1530();
uint FUN_006a1de0();
uint FUN_006a2500();
uint FUN_006a2540();
uint FUN_006a2580();
uint FUN_006a25c0();
uint FUN_006a2640();
uint FUN_006a2910();
uint FUN_006a29b0();
uint FUN_007c61a0();
uint FUN_007d0410();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00913a06();
uint FUN_009eef04();
extern undefined DAT_00b0d1f8;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d10;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d74;
extern undefined DAT_00b43d90;
extern undefined DAT_00b43d98;
extern undefined DAT_00b43da4;
extern undefined DAT_00b43db8;
extern undefined DAT_00b48618;
extern undefined DAT_00b48620;
extern undefined DAT_00b48624;
extern undefined DAT_00b48628;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a878a4;
extern undefined PTR_FUN_00a878c0;
extern undefined PTR_FUN_00ab0d84;
extern undefined PTR_FUN_00ab0d9c;
extern undefined PTR_FUN_00ab0db8;
extern undefined PTR_FUN_00ab0dc8;
extern undefined PTR_FUN_00ab0e20;
extern undefined PTR_FUN_00ab0e38;
extern undefined PTR_FUN_00ab0e48;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00ab0d68;

/* mac: cSC4CrimeSimulator::DoOccupantChanged (mac 00170fa2, const) */
#pragma code_seg(".text$0069F260")
void __fastcall FUN_0069f260(int param_1, int _edx, int *param_2)
{
  uint stack0xffffffe4;

  int *piVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_18 [4];
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x18))();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x24))(0xca5b9306);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x14))();
    (**(code **)(*piVar1 + 0x17c))();
    (**(code **)(**(int **)(param_1 + 0x60) + 0x28))();
    puVar4 = &uStack_10;
    (**(code **)(*param_2 + 0x20))(puVar4);
    puVar3 = &stack0xffffffe4;
    (**(code **)(**(int **)(param_1 + 0x60) + 0x4c))(iStack_14,uStack_c,auStack_18,puVar3);
    piVar1 = *(int **)(param_1 + 0x60);
    uVar2 = (**(code **)(*piVar1 + 0x34))(puVar4,puVar3,uStack_10,(float)iStack_14,0);
    uVar2 = (**(code **)(*piVar1 + 0x30))(uVar2);
    uVar2 = (**(code **)(*piVar1 + 0x60))(uVar2);
    FUN_005e3d80(uVar2);
  }
  return;
}



/* mac: cSC4CrimeSimulator::CalculateEconomicFactors (mac 00171106, fp) */
#pragma code_seg(".text$0069F780")
void __fastcall FUN_0069f780(int param_1)
{
  int iVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  float10 fVar8;
  float local_10;
  float *local_4;
  
  piVar3 = DAT_00b43d74;
  piVar5 = &DAT_00b0d1f8;
  local_4 = (float *)(param_1 + 0xcc);
  do {
    iVar1 = *piVar5;
    local_10 = 0.0;
    piVar6 = piVar5;
    while (iVar1 != 0) {
      piVar6 = piVar6 + 1;
      piVar4 = (int *)(**(code **)(*piVar3 + 0x18))(iVar1,0);
      (**(code **)(*piVar4 + 0x30))();
      fVar7 = (float10)(**(code **)(*piVar4 + 0x38))();
      fVar8 = (float10)(**(code **)(*piVar4 + 0x3c))();
      local_10 = (float)(fVar8 + (float10)(float)(fVar7 + (float10)local_10));
      iVar1 = *piVar6;
    }
    piVar5 = piVar5 + 6;
    fVar2 = (0.0 - local_10) / (0.0 - local_10);
    *local_4 = (fVar2 + fVar2) - 1.0;
    local_4 = local_4 + 1;
  } while ((int)piVar5 < 0xb0d240);
  return;
}



/* mac: cSC4CrimeSimulator::GetLotBits (mac 001716d0, fp) */
#pragma code_seg(".text$0069F850")
undefined4  FUN_0069f850(int *param_1, undefined4 *param_2, int *param_3, undefined4 *param_4, undefined4 *param_5)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int *unaff_retaddr;
  
  puVar3 = param_5;
  piVar2 = param_3;
  puVar1 = param_2;
  *param_2 = 0x80000000;
  *param_3 = -0x80000000;
  *param_4 = 0x80000000;
  *param_5 = 0x80000000;
  (**(code **)(*param_1 + 0x54))(&param_3,&param_2);
  uVar4 = (**(code **)(**(uint**)&DAT_00b43d14 + 0x30))(param_1,unaff_retaddr);
  switch(uVar4) {
  case 1:
  case 2:
  case 3:
    *puVar1 = 1;
    break;
  case 4:
  case 5:
  case 6:
    *puVar1 = 2;
    break;
  case 7:
  case 8:
  case 9:
    *puVar1 = 4;
  }
  uVar4 = (**(code **)(*param_1 + 0x8c))();
  switch(uVar4) {
  case 0:
  case 1:
    *puVar3 = 1;
    break;
  case 2:
  case 3:
  case 5:
  case 6:
    *puVar3 = 2;
    break;
  case 4:
    *puVar3 = 4;
  }
  piVar5 = (int *)(**(code **)(*param_1 + 0xc0))();
  if (piVar5 == (int *)0x0) {
    *unaff_retaddr = 0x100;
    return 1;
  }
  piVar5 = (int *)(**(code **)(*piVar5 + 0x2c))();
  *piVar2 = 1 << ((char)piVar5[1] - 1U & 0x1f);
  if (*piVar5 != 0) {
    *unaff_retaddr = 1 << ((char)*piVar5 - 1U & 0x1f);
    return 1;
  }
  *unaff_retaddr = 0x100;
  return 1;
}



/* mac: cSC4CrimeSimulator::DoCensus (mac 001717fc, calls) */
#pragma code_seg(".text$0069FB00")
void __fastcall FUN_0069fb00(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_ESI;
  undefined4 *puVar8;
  int iVar9;
  int aiStack_24 [3];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [16];
  
  aiStack_24[1] = param_1;
  (**(code **)(**(uint**)&DAT_00b43da4 + 100))(local_18,local_14,local_10);
  (**(code **)(**(uint**)&DAT_00b43da4 + 0x5c))(local_18,local_14,local_10);
  iVar7 = 0;
  puVar8 = (undefined4 *)(param_1 + 0x9c);
  do {
    piVar1 = *(int **)(local_10 + iVar7 + -0x20);
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = 0;
    puVar8[3] = 0;
    piVar2 = (int *)(**(code **)(*piVar1 + 0x60))();
    (**(code **)(**(int **)((int)aiStack_24 + iVar7) + 0x60))();
    iVar3 = (**(code **)(*piVar1 + 0x30))();
    iVar6 = iVar3;
    iVar4 = (**(code **)(*piVar1 + 0x34))();
    if (0 < iVar3) {
      iVar3 = 0;
      do {
        iVar9 = 0;
        if (0 < iVar4) {
          do {
            iVar5 = FUN_009eef04();
            piVar1 = (int *)(unaff_ESI + (iVar7 + 0x27 + iVar5) * 4);
            iVar5 = iVar9 * 2;
            iVar9 = iVar9 + 1;
            *piVar1 = *piVar1 + (uint)*(ushort *)(*(int *)(*piVar2 + iVar3) + iVar5);
          } while (iVar9 < iVar4);
        }
        iVar3 = iVar3 + 0xc;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    puVar8 = puVar8 + 4;
    iVar7 = iVar7 + 4;
  } while (iVar7 < 0xc);
  iVar7 = 0;
  do {
    (**(code **)(**(int **)(local_10 + iVar7 + -0x20) + 8))();
    (**(code **)(**(int **)((int)aiStack_24 + iVar7) + 8))();
    iVar7 = iVar7 + 4;
  } while (iVar7 < 0xc);
  return;
}



/* mac: ParseFilterData (mac 0017144a, fp) */
#pragma code_seg(".text$0069FCF0")
void  FUN_0069fcf0()
{
  int iVar1;
  uint uVar2;
  int *unaff_ESI;
  uint *unaff_EDI;
  
  if (*unaff_ESI == unaff_ESI[1]) {
    *unaff_EDI = 0xffffffff;
  }
  *unaff_EDI = 0;
  iVar1 = *unaff_ESI;
  uVar2 = 0;
  if (unaff_ESI[1] != iVar1) {
    while (*(char *)(iVar1 + uVar2) != '\0') {
      *unaff_EDI = *unaff_EDI | 1 << (*(char *)(iVar1 + uVar2) - 1U & 0x1f);
      iVar1 = *unaff_ESI;
      uVar2 = uVar2 + 1;
      if ((uint)(unaff_ESI[1] - iVar1) <= uVar2) {
        return;
      }
    }
    *unaff_EDI = 0xffffffff;
  }
  return;
}



/* mac: cSC4CrimeSimulator::ComputeAverageCrime (mac 001714b4, calls) */
#pragma code_seg(".text$0069FD70")
void __fastcall FUN_0069fd70(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar2 = DAT_00b43d14;
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x5c) + 0x60))();
  uStack_1c = (**(code **)(**(int **)(param_1 + 0x5c) + 0x30))();
  iVar4 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x34))();
  iVar5 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x28))();
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  uStack_2c = 0;
  if (0 < uStack_1c) {
    uStack_28 = 0;
    do {
      iVar8 = 0;
      iVar1 = *piVar3;
      iVar9 = 0;
      if (0 < iVar4) {
        do {
          iVar6 = (**(code **)(*piVar2 + 0x30))(uStack_2c,iVar8);
          if (iVar6 != 0) {
            uVar7 = (uint)*(byte *)(*(int *)(iVar1 + uStack_28) + iVar9);
            bVar10 = CARRY4(uStack_10,uVar7);
            uStack_10 = uStack_10 + uVar7;
            uStack_c = uStack_c + (uint)bVar10;
            bVar10 = 0xfffffffe < uStack_8;
            uStack_8 = uStack_8 + 1;
            uStack_4 = uStack_4 + (uint)bVar10;
          }
          iVar8 = iVar8 + iVar5;
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar4);
      }
      uStack_2c = uStack_2c + iVar5;
      uStack_28 = uStack_28 + 0xc;
      uStack_1c = uStack_1c + -1;
    } while (uStack_1c != 0);
  }
  *(float *)(param_1 + 0x6c) =
       (float)((float10)CONCAT44(uStack_c,uStack_10) / (float10)CONCAT44(uStack_4,uStack_8));
  return;
}



#pragma code_seg(".text$0069FE90")
void __fastcall FUN_0069fe90(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, uint param_5, char param_6)
{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  uint local_4;
  
  local_4 = (param_1[1] - *param_1) / 0x1c;
  puVar3 = &param_5;
  if (param_5 <= local_4) {
    puVar3 = &local_4;
  }
  iVar4 = *puVar3 + local_4;
  if (iVar4 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0090cf54(iVar4 * 0x1c);
  }
  puVar2 = (undefined4 *)FUN_0069f9d0(*param_1,param_2,iVar1,&param_6);
  if (param_5 == 1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_3;
      puVar2[1] = param_3[1];
      puVar2[2] = param_3[2];
      *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(param_3 + 3);
      puVar2[4] = param_3[4];
      puVar2[5] = param_3[5];
      puVar2[6] = param_3[6];
    }
    puVar2 = puVar2 + 7;
  }
  else {
    puVar2 = (undefined4 *)FUN_0069f500(puVar2,param_5,param_3,&param_6);
  }
  if (param_6 == '\0') {
    puVar2 = (undefined4 *)FUN_0069f9d0(param_2,param_1[1],puVar2,&param_6);
  }
  if (*param_1 != 0) {
    FUN_0090cf63(*param_1);
  }
  *param_1 = iVar1;
  param_1[1] = (int)puVar2;
  param_1[2] = iVar4 * 0x1c + iVar1;
  return;
}



#pragma code_seg(".text$0069FF90")
void __fastcall FUN_0069ff90(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_00ab0dc8;
  param_1[1] = &PTR_FUN_00ab0db8;
  param_1[2] = &PTR_FUN_00ab0d9c;
  param_1[3] = &PTR_FUN_00ab0d84;
  if (param_1[0x57] != 0) {
    FUN_0090cf63(param_1[0x57]);
  }
  if (param_1[0x53] != 0) {
    FUN_0090cf63(param_1[0x53]);
  }
  puVar3 = param_1 + 0x53;
  iVar2 = 3;
  do {
    piVar1 = puVar3 + -4;
    puVar3 = puVar3 + -4;
    if (*piVar1 != 0) {
      FUN_0090cf63(*piVar1);
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar3 = param_1 + 0x47;
  iVar2 = 3;
  do {
    piVar1 = puVar3 + -4;
    puVar3 = puVar3 + -4;
    if (*piVar1 != 0) {
      FUN_0090cf63(*piVar1);
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (param_1[0x37] != 0) {
    FUN_0090cf63(param_1[0x37]);
  }
  if (param_1[0x1c] != 0) {
    FUN_0090cf63(param_1[0x1c]);
  }
  if (param_1[0xc] != 0) {
    FUN_0090cf63(param_1[0xc]);
  }
  return;
}



#pragma code_seg(".text$006A00D0")
/* WARNING: Removing unreachable block (ram,0x006a02b1) */ /* WARNING: Removing unreachable block (ram,0x006a0285) */ /* WARNING: Removing unreachable block (ram,0x006a0292) */ /* WARNING: Removing unreachable block (ram,0x006a02c2) */ /* WARNING: Removing unreachable block (ram,0x006a023d) */ /* WARNING: Removing unreachable block (ram,0x006a024e) */ undefined4  FUN_006a00d0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  uint stack0x00000000;

  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_EBX;
  int *unaff_EBP;
  int *piVar6;
  int iVar7;
  undefined4 *local_20;
  undefined4 *puStack_14;
  int *piStack_8;
  int iStack_4;
  
  piVar6 = DAT_00b43d10;
  iVar3 = (**(code **)(**(uint**)&DAT_00b43d08 + 0x18))(param_2,param_3,0);
  piVar2 = piStack_8;
  puStack_14 = (undefined4 *)0x0;
  FUN_0050c4c0(piStack_8[1] - *piStack_8 >> 2);
  local_20 = (undefined4 *)0x0;
  FUN_0050c4c0(piStack_8[1] - *piStack_8 >> 2);
  puVar4 = (undefined4 *)*piStack_8;
  iStack_4 = 0;
  iVar7 = 0;
  if (puVar4 != (undefined4 *)piStack_8[1]) {
    do {
      piVar1 = (int *)*puVar4;
      piStack_8 = piVar1;
      iVar5 = (**(code **)(*piVar6 + 0x34))(piVar1);
      if (*(int *)(iVar5 + 0x18) == 0) {
        if (puStack_14 == (undefined4 *)0x0) {
          FUN_0051ca60(0,&piStack_8,&stack0x00000000,1,1);
          iStack_4 = iStack_4 + 1;
        }
        else {
          if (puStack_14 != (undefined4 *)0x0) {
            *puStack_14 = piVar1;
          }
          puStack_14 = puStack_14 + 1;
          iStack_4 = iStack_4 + 1;
        }
      }
      else {
        for (piVar6 = *(int **)(unaff_EBX + 0x68); piVar6 != *(int **)(unaff_EBX + 0x6c);
            piVar6 = piVar6 + 1) {
          if ((((int *)*piVar6)[1] == *(int *)(iVar5 + 0x18)) && (*(int *)*piVar6 == iVar3)) {
            if (local_20 == (undefined4 *)0x0) {
              FUN_0051ca60(0,&piStack_8,&stack0x00000000,1,1);
            }
            else {
              if (local_20 != (undefined4 *)0x0) {
                *local_20 = piVar1;
              }
              local_20 = local_20 + 1;
            }
            iVar7 = iVar7 + 1;
            break;
          }
        }
      }
      puVar4 = puVar4 + 1;
      piVar6 = unaff_EBP;
    } while (puVar4 != (undefined4 *)piVar2[1]);
    if (iVar7 != 0) {
      iVar7 = FUN_00913a06(iVar7);
      return *(undefined4 *)(iVar7 * 4);
    }
    if (iStack_4 != 0) {
      iVar7 = FUN_00913a06(iStack_4);
      return *(undefined4 *)(iVar7 * 4);
    }
  }
  return 0;
}



#pragma code_seg(".text$006A02E0")
void __fastcall FUN_006a02e0(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_3 != 0) {
    if ((uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x1c) < param_3) {
      ((uint (__fastcall*)())FUN_0069fe90)(param_2,param_4,&param_4,param_3,0);
      return;
    }
    local_1c = *param_4;
    local_18 = param_4[1];
    local_14 = param_4[2];
    local_10 = *(undefined1 *)(param_4 + 3);
    local_c = param_4[4];
    local_8 = param_4[5];
    local_4 = param_4[6];
    iVar1 = *(int *)(param_1 + 4);
    uVar2 = (*(int *)(param_1 + 4) - param_2) / 0x1c;
    if (uVar2 <= param_3) {
      param_4 = (undefined4 *)(param_3 - uVar2);
      FUN_0069f500(iVar1,param_4,&local_1c,&param_4);
      iVar3 = *(int *)(param_1 + 4) + (int)param_4 * 0x1c;
      *(int *)(param_1 + 4) = iVar3;
      FUN_0069f9d0(param_2,iVar1,iVar3,&param_4);
      *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar2 * 0x1c;
      FUN_0069fa30(param_2,iVar1,&local_1c);
      return;
    }
    param_4 = (undefined4 *)(iVar1 + param_3 * -0x1c);
    FUN_0069f9d0(param_4,iVar1,iVar1,&param_4);
    *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + param_3 * 0x1c;
    FUN_0069f550(param_2,param_4,iVar1,&param_4,0);
    FUN_0069fa30(param_2,param_3 * 0x1c + param_2,&local_1c);
  }
  return;
}



/* mac: cSC4CrimeSimulator::cSC4CrimeSimulator (mac 001729ee, fp) */
#pragma code_seg(".text$006A0440")
undefined4 * __fastcall FUN_006a0440(undefined4 *param_1)
{
  int iVar1;
  
  param_1[1] = &PTR_PTR_00a81174;
  param_1[2] = &PTR_PTR_00ab0d68;
  param_1[3] = &PTR_PTR_00a80784;
  *param_1 = &PTR_FUN_00ab0dc8;
  param_1[1] = &PTR_FUN_00ab0db8;
  param_1[2] = &PTR_FUN_00ab0d9c;
  param_1[3] = &PTR_FUN_00ab0d84;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 1;
  *(undefined1 *)((int)param_1 + 0x19) = 1;
  *(undefined1 *)((int)param_1 + 0x1a) = 1;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 1;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x24) = 6;
  param_1[0x36] = 0;
  FUN_007d0410();
  iVar1 = 3;
  do {
    FUN_007d0410();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 3;
  do {
    FUN_007d0410();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_007d0410();
  FUN_007d0410();
  param_1[0x5b] = 0x3f000000;
  param_1[0x5c] = 0x3f800000;
  if (*(char *)((int)param_1 + 0x19) != '\x01') {
    *(undefined1 *)((int)param_1 + 0x19) = 1;
    *(undefined1 *)((int)param_1 + 0x1a) = 1;
  }
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  return param_1;
}



#pragma code_seg(".text$006A05A0")
undefined4 __fastcall FUN_006a05a0(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_0069ff90)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$006A05C0")
undefined4  FUN_006a05c0()
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005e55e0(0x174);
  if (iVar1 != 0) {
    uVar2 = ((uint (__fastcall*)())FUN_006a0440)();
    return uVar2;
  }
  return 0;
}



/* mac: cSC4CrimeSimulator::Read (mac 0017369c, fp) */
#pragma code_seg(".text$006A05E0")
uint __fastcall FUN_006a05e0(int param_1, int _edx, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined1 *puVar6;
  short unaff_retaddr;
  int *piStack_34;
  int iStack_30;
  int *piStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  
  uVar4 = (**(code **)(*param_2 + 0x1c))();
  if (unaff_retaddr == 6) {
    iStack_20 = 0;
    iStack_24 = param_1 + 0x50;
    iStack_28 = -0x36426c66;
    piStack_2c = param_2;
    iStack_30 = 0x6a061c;
    FUN_005d9730();
    iStack_30 = 0;
    piStack_34 = (int *)(param_1 + 0x54);
    FUN_005d9730(param_2,0xc9bd939a);
    FUN_005db280(param_2,param_1 + 0xc);
    iStack_20 = param_1 + 0x58;
    iStack_24 = 0x6a0644;
    (**(code **)(*param_2 + 0x24))();
    iStack_24 = param_1 + 0x5c;
    iStack_28 = 0x6a064f;
    (**(code **)(*param_2 + 0x24))();
    iStack_28 = param_1 + 0x60;
    piStack_2c = (int *)0x6a065a;
    (**(code **)(*param_2 + 0x30))();
    piStack_2c = (int *)(param_1 + 0x80);
    iStack_30 = 0x6a0668;
    (**(code **)(*param_2 + 0x30))();
    iStack_30 = param_1 + 0x70;
    piStack_34 = (int *)0x6a0673;
    (**(code **)(*param_2 + 0x24))();
    piStack_34 = (int *)(param_1 + 0x74);
    (**(code **)(*param_2 + 0x20))();
    (**(code **)(*param_2 + 0x20))(param_1 + 0x78);
    (**(code **)(*param_2 + 0x20))(param_1 + 0x7c);
    (**(code **)(*param_2 + 0x20))(&iStack_28);
    iStack_30 = 0;
    if (0 < (int)piStack_2c) {
      do {
        piVar5 = (int *)FUN_005e55e0(0x2c);
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          *piVar5 = 0;
          piVar5[3] = 0;
          piVar5[4] = 0;
          piVar5[5] = 0;
          puVar6 = (undefined1 *)FUN_0090cf54(8);
          piVar5[3] = (int)puVar6;
          piVar5[4] = (int)puVar6;
          piVar5[5] = (int)(puVar6 + 8);
          *puVar6 = 0;
          piVar5[2] = (int)&PTR_FUN_00a80810;
          piVar5[6] = 0;
          piVar5[7] = 0;
          piVar5[8] = 0;
          piVar5[9] = 0;
        }
        piVar1 = (int *)*piVar5;
        piStack_34 = piVar5;
        if (piVar1 != (int *)0x0) {
          *piVar5 = 0;
          (**(code **)(*piVar1 + 8))();
        }
        FUN_005d9730(param_2,0xe818fced,piVar5,0);
        (**(code **)(*param_2 + 0x24))(piVar5 + 1);
        (**(code **)(*param_2 + 0x3c))(piVar5 + 2);
        FUN_005da070(param_2,piVar5 + 7);
        *(undefined1 *)(piVar5 + 10) = 0;
        puVar2 = *(undefined4 **)(param_1 + 0x68);
        if (puVar2 == *(undefined4 **)(param_1 + 0x6c)) {
          FUN_0051ca60(puVar2,&piStack_34,&iStack_24,1,1);
        }
        else {
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = piVar5;
          }
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 4;
        }
        iStack_30 = iStack_30 + 1;
      } while (iStack_30 < (int)piStack_2c);
    }
    *(undefined1 *)(param_1 + 5) = 1;
    cVar3 = (**(code **)(*param_2 + 0x48))();
    return (uint)(cVar3 == '\0');
  }
  return uVar4 & 0xffffff00;
}



/* mac: cSC4CrimeSimulator::ReadSimulatorTunableValues (mac 00171c06, const) */
#pragma code_seg(".text$006A07A0")
void __fastcall FUN_006a07a0(int param_1)
{
  uint stack0xffffff9f;
  uint stack0xffffffa8;

  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_EDI;
  int iVar4;
  int iStack_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  int iStack_44;
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined1 auStack_20 [20];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)(param_1 + 0xd8) = 2;
  *(undefined4 *)(param_1 + 0x16c) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x170) = 0x3f800000;
  local_c = 0x6534284a;
  local_8 = 0xe7e2c2db;
  local_4 = 0xc8e8f6c5;
  local_4c = (undefined4 *)param_1;
  cVar1 = (**(code **)(**(uint**)&DAT_00b43ca8 + 0xc))(&local_c,0xa52160f5,&local_48,0);
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*unaff_EDI + 0x1c))();
    FUN_005fd450(uVar2,0x47e2c200,(undefined4 *)(param_1 + 0xd8));
    FUN_005f4700(auStack_20,0x49a34301);
    FUN_005fd4f0(uVar2,0x8a0cbaac,(undefined4 *)(param_1 + 0x16c));
    FUN_005fd4f0(uVar2,0x8a0cbaad,(undefined4 *)(param_1 + 0x170));
    iStack_2c = 0;
    puStack_28 = (undefined4 *)0x0;
    puStack_24 = (undefined4 *)0x0;
    FUN_007c61a0(0,&stack0xffffffa8,&stack0xffffff9f,1,1);
    if (puStack_28 == puStack_24) {
      FUN_007c61a0(puStack_28,&stack0xffffffa8,&stack0xffffff9f,1,1);
    }
    else {
      if (puStack_28 != (undefined4 *)0x0) {
        *puStack_28 = 0x437f0000;
        puStack_28[1] = 0;
      }
      puStack_28 = puStack_28 + 2;
    }
    iStack_50 = 0;
    local_4c = (undefined4 *)0x0;
    local_48 = (undefined4 *)0x0;
    FUN_007c61a0(0,&stack0xffffffa8,&stack0xffffff9f,1,1);
    if (local_4c == local_48) {
      FUN_007c61a0(local_4c,&stack0xffffffa8,&stack0xffffff9f,1,1);
    }
    else {
      if (local_4c != (undefined4 *)0x0) {
        *local_4c = 0x40000000;
        local_4c[1] = 0x3dcccccd;
      }
      local_4c = local_4c + 2;
    }
    if (local_4c == local_48) {
      FUN_007c61a0(local_4c,&stack0xffffffa8,&stack0xffffff9f,1,1);
    }
    else {
      if (local_4c != (undefined4 *)0x0) {
        *local_4c = 0x40a00000;
        local_4c[1] = 0x3f000000;
      }
      local_4c = local_4c + 2;
    }
    iVar3 = 3;
    iVar4 = -0x75f34559;
    do {
      FUN_005f4480(&iStack_2c);
      FUN_005f4700(auStack_20,iVar4 + -3);
      FUN_005f4480(&iStack_50);
      FUN_005f4700(auStack_20,iVar4);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iStack_38 = 0;
    puStack_34 = (undefined4 *)0x0;
    puStack_30 = (undefined4 *)0x0;
    FUN_007c61a0(0,&stack0xffffffa8,&stack0xffffff9f,1,1);
    if (puStack_34 == puStack_30) {
      FUN_007c61a0(puStack_34,&stack0xffffffa8,&stack0xffffff9f,1,1);
    }
    else {
      if (puStack_34 != (undefined4 *)0x0) {
        *puStack_34 = 0x49742400;
        puStack_34[1] = 0x47435000;
      }
      puStack_34 = puStack_34 + 2;
    }
    FUN_005f4480(&iStack_38);
    FUN_005f4700(auStack_20,0x8a0cbaaa);
    iStack_44 = 0;
    puStack_40 = (undefined4 *)0x0;
    puStack_3c = (undefined4 *)0x0;
    FUN_007c61a0(0,&stack0xffffffa8,&stack0xffffff9f,1,1);
    if (puStack_40 == puStack_3c) {
      FUN_007c61a0(puStack_40,&stack0xffffffa8,&stack0xffffff9f,1,1);
    }
    else {
      if (puStack_40 != (undefined4 *)0x0) {
        *puStack_40 = 0x437f0000;
        puStack_40[1] = 0x3f800000;
      }
      puStack_40 = puStack_40 + 2;
    }
    FUN_005f4480(&iStack_44);
    FUN_005f4700(auStack_20,0x8a0cbaab);
    (**(code **)(*unaff_EDI + 8))();
    if (iStack_44 != 0) {
      FUN_0090cf63(iStack_44);
    }
    if (iStack_38 != 0) {
      FUN_0090cf63(iStack_38);
    }
    if (iStack_50 != 0) {
      FUN_0090cf63(iStack_50);
    }
    if (iStack_2c != 0) {
      FUN_0090cf63(iStack_2c);
    }
  }
  return;
}



/* mac: cSC4CrimeSimulator::LoadCrimeTypeFromExemplar (mac 00172030, const) */
#pragma code_seg(".text$006A0BA0")
void  FUN_006a0ba0(int param_1)
{
  uint stack0xffffffbf;

  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  int *piVar7;
  int *piStack_40;
  int *piStack_3c;
  undefined1 *local_28;
  int *piStack_24;
  int aiStack_20 [8];
  
  piStack_3c = (int *)0x0;
  piStack_40 = (int *)0x0;
  cVar2 = (**(code **)(**(uint**)&DAT_00b43ca8 + 0xc))(param_1,0xa52160f5,&local_28);
  if (cVar2 != '\0') {
    iVar1 = *(int *)(param_1 + 8);
    uVar3 = (int)DAT_00b48624 - DAT_00b48620 >> 2;
    uVar6 = 0;
    if (uVar3 != 0) {
      do {
        if (**(int **)(DAT_00b48620 + uVar6 * 4) == iVar1) {
          piVar4 = *(int **)(DAT_00b48620 + uVar6 * 4);
          if (piVar4 != (int *)0x0) goto LAB_006a0c87;
          break;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar3);
    }
    piVar4 = (int *)FUN_005e55e0(0x3c);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      puVar5 = (undefined1 *)FUN_0090cf54(8);
      piVar4[2] = (int)puVar5;
      piVar4[3] = (int)puVar5;
      piVar4[4] = (int)(puVar5 + 8);
      *puVar5 = 0;
      piVar4[1] = (int)&PTR_FUN_00a80810;
      piVar4[5] = 0;
      piVar4[10] = 0;
      piVar4[0xb] = 0;
      piVar4[0xc] = 0;
    }
    piStack_40 = piVar4;
    if (DAT_00b48624 == DAT_00b48628) {
      FUN_0051ca60(DAT_00b48624,&piStack_40,&stack0xffffffbf,1,1);
    }
    else {
      if (DAT_00b48624 != (undefined4 *)0x0) {
        **(uint**)&DAT_00b48624 = piVar4;
      }
      DAT_00b48624 = DAT_00b48624 + 1;
    }
LAB_006a0c87:
    piStack_40 = (int *)(**(code **)(*piStack_3c + 0x1c))();
    *piVar4 = iVar1;
    if ((undefined1 *)piVar4[2] != (undefined1 *)piVar4[3]) {
      *(undefined1 *)piVar4[2] = 0;
      piVar4[3] = piVar4[2];
    }
    piVar4[8] = -1;
    piVar4[6] = -1;
    piVar4[7] = -1;
    piVar4[9] = -1;
    *(undefined1 *)(piVar4 + 0xd) = 0x40;
    local_28 = (undefined1 *)((int)piVar4 + 0x35);
    *local_28 = 0;
    piStack_24 = piVar4 + 0xe;
    *piStack_24 = 0x41200000;
    cVar2 = FUN_00603270(piVar4 + 1,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                         0x8a416b2e,0);
    piVar7 = piStack_40;
    if (cVar2 == '\0') {
      FUN_005fd570(piStack_40,0xaa12fcb0,piVar4 + 1);
    }
    FUN_005fd5b0(piVar7,0xaa12fcb1,piVar4 + 10);
    aiStack_20[0] = 0;
    aiStack_20[1] = 0;
    aiStack_20[2] = 0;
    cVar2 = FUN_005ffb40(piVar7,0xaa12fcb2,aiStack_20);
    if (cVar2 != '\0') {
      ((uint (*)())FUN_0069fcf0)();
      piVar7 = piStack_40;
    }
    cVar2 = FUN_005ffb40(piVar7,0xaa12fcb3,aiStack_20);
    if (cVar2 != '\0') {
      ((uint (*)())FUN_0069fcf0)();
      piVar7 = piStack_40;
    }
    cVar2 = FUN_005ffb40(piVar7,0xaa12fcb4,aiStack_20);
    if (cVar2 != '\0') {
      ((uint (*)())FUN_0069fcf0)();
      piVar7 = piStack_40;
    }
    cVar2 = FUN_005ffb40(piVar7,0xaa12fcb7,aiStack_20);
    if (cVar2 != '\0') {
      ((uint (*)())FUN_0069fcf0)();
      piVar7 = piStack_40;
    }
    FUN_005fd3c0(piVar7,0xaa12fcb5,piVar4 + 0xd);
    FUN_005fd3c0(piVar7,0xaa12fcb6,local_28);
    FUN_005fd4f0(piVar7,0xaa12fcb8,piStack_24);
    (**(code **)(*piStack_3c + 8))();
    if (aiStack_20[0] != 0) {
      FUN_0090cf63(aiStack_20[0]);
    }
  }
  return;
}



#pragma code_seg(".text$006A1380")
void __fastcall FUN_006a1380(int *param_1, int _edx, uint param_2, undefined4 param_3)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  uVar1 = (iVar2 - *param_1) / 0x1c;
  if (param_2 < uVar1) {
    iVar2 = FUN_0069fa80(iVar2,iVar2,param_2 * 0x1c + *param_1,&param_2,0);
    param_1[1] = iVar2;
    return;
  }
  ((uint (__fastcall*)())FUN_006a02e0)(iVar2,param_2 - uVar1,param_3);
  return;
}



/* mac: cSC4CrimeSimulator::StaticShutdown (mac 00171fc0, fp) */
#pragma code_seg(".text$006A13E0")
undefined4  FUN_006a13e0()
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = DAT_00b48624;
  if (DAT_00b48618 != '\0') {
    uVar3 = 0;
    DAT_00b48618 = '\0';
    iVar2 = DAT_00b48620;
    if (DAT_00b48624 - DAT_00b48620 >> 2 != 0) {
      do {
        iVar1 = *(int *)(iVar2 + uVar3 * 4);
        if (iVar1 != 0) {
          *(undefined ***)(iVar1 + 4) = &PTR_FUN_00a80810;
          if (*(int *)(iVar1 + 8) != 0) {
            FUN_0090cf63(*(int *)(iVar1 + 8));
          }
          FUN_005e5620(iVar1);
          iVar2 = DAT_00b48620;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(DAT_00b48624 - iVar2 >> 2));
    }
  }
  DAT_00b48624 = iVar2;
  return 1;
}



/* mac: cSC4CrimeSimulator::StaticInit (mac 001723fc, calls) */
#pragma code_seg(".text$006A1450")
void  FUN_006a1450()
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_EDI;
  uint uVar4;
  undefined4 local_18 [3];
  undefined1 local_c [12];
  
  FUN_00682020(0x6534284a,0xea12f32c);
  iVar1 = DAT_00b48620;
  if (DAT_00b48624 - DAT_00b48620 >> 2 != 0) {
    uVar4 = 0;
    do {
      iVar3 = *(int *)(iVar1 + uVar4 * 4);
      if (iVar3 != 0) {
        *(undefined ***)(iVar3 + 4) = &PTR_FUN_00a80810;
        if (*(int *)(iVar3 + 8) != 0) {
          FUN_0090cf63(*(int *)(iVar3 + 8));
        }
        FUN_005e5620(iVar3);
        iVar1 = DAT_00b48620;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(DAT_00b48624 - iVar1 >> 2));
  }
  local_18[0] = 0;
  DAT_00b48624 = iVar1;
  iVar1 = (**(code **)(**(uint**)&DAT_00b43ca8 + 0x44))(local_18,local_c);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*unaff_EDI + 0x24))();
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        uVar2 = (**(code **)(*unaff_EDI + 0x28))(iVar3);
        ((uint (*)())FUN_006a0ba0)(uVar2);
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
    (**(code **)(*unaff_EDI + 8))();
  }
  FUN_00681f60();
  return;
}



/* mac: cSC4CrimeSimulator::Init (mac 00173b20, string) */
#pragma code_seg(".text$006A15B0")
undefined4 __fastcall FUN_006a15b0(int param_1)
{
  uint stack0xffffffcc;

  undefined4 in_EAX;
  undefined3 uVar4;
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined3 extraout_var;
  int aiStack_54 [2];
  undefined1 *puStack_4c;
  int iStack_48;
  undefined **ppuStack_44;
  int iStack_40;
  undefined1 *puStack_3c;
  char *pcStack_38;
  undefined1 auStack_24 [16];
  undefined1 auStack_14 [20];
  
  uVar4 = (undefined3)((uint)in_EAX >> 8);
  if (*(char *)(param_1 + 0x10) == '\0') {
    *(undefined1 *)(param_1 + 0x10) = 1;
    if (DAT_00b48618 == '\0') {
      DAT_00b48618 = '\x01';
      pcStack_38 = (char *)0x6a15eb;
      (**(code **)(**(uint**)&DAT_00b43c94 + 0x114))();
      ((uint (*)())FUN_006a1450)();
    }
    pcStack_38 = (char *)0x6a15f9;
    ((uint (__fastcall*)())FUN_006a07a0)();
    piVar1 = DAT_00b43d5c;
    pcStack_38 = "cSC4CrimeSimulator";
    puStack_3c = (undefined1 *)0x6a160d;
    FUN_00408480();
    pcStack_38 = (char *)0x2;
    puStack_3c = auStack_14;
    iStack_40 = 4;
    iVar2 = param_1 + 4;
    iStack_48 = 0x6a1622;
    ppuStack_44 = (undefined **)iVar2;
    (**(code **)(*piVar1 + 0x4c))();
    iStack_48 = 2;
    puStack_4c = auStack_24;
    aiStack_54[1] = 6;
    aiStack_54[0] = iVar2;
    (**(code **)(*piVar1 + 0x4c))();
    (**(code **)(*piVar1 + 0x4c))(iVar2,10,&stack0xffffffcc,2);
    piVar1 = DAT_00b43ccc;
    if (*(int *)(param_1 + 0x4c) == 0) {
      *(int **)(param_1 + 0x4c) = DAT_00b43ccc;
      (**(code **)(*piVar1 + 4))();
      (**(code **)(**(int **)(param_1 + 0x4c) + 0x14))(iVar2,0x99ef1142);
      (**(code **)(**(int **)(param_1 + 0x4c) + 0x14))(iVar2,0x99ef1143);
      (**(code **)(**(int **)(param_1 + 0x4c) + 0x14))(iVar2,0xc2c09554);
      (**(code **)(**(int **)(param_1 + 0x4c) + 0x14))(iVar2,0xc53d10aa);
    }
    piVar1 = DAT_00b43cec;
    if (*(int *)(param_1 + 0x48) == 0) {
      *(int **)(param_1 + 0x48) = DAT_00b43cec;
      (**(code **)(*piVar1 + 4))();
    }
    if (*(int *)(param_1 + 0x50) == 0) {
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x48) + 0x88))();
      *(int **)(param_1 + 0x50) = piVar1;
      (**(code **)(*piVar1 + 4))();
    }
    piVar1 = DAT_00b43d90;
    if (*(int *)(param_1 + 0x54) == 0) {
      *(int **)(param_1 + 0x54) = DAT_00b43d90;
      (**(code **)(*piVar1 + 4))();
    }
    piVar1 = DAT_00b43d98;
    if (*(int *)(param_1 + 0x58) == 0) {
      *(int **)(param_1 + 0x58) = DAT_00b43d98;
      (**(code **)(*piVar1 + 4))();
    }
    if (*(int *)(param_1 + 0x5c) == 0) {
      piVar1 = (int *)FUN_005e55e0(0x44);
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1[1] = (int)&PTR_PTR_00a80784;
        *piVar1 = (int)&PTR_FUN_00a878c0;
        piVar1[1] = (int)&PTR_FUN_00a878a4;
        *(undefined1 *)(piVar1 + 2) = 0;
        piVar1[3] = 0;
        piVar1[4] = 0x49b9e602;
        piVar1[6] = 0;
        piVar1[0xe] = 0;
        piVar1[0xf] = 0;
        piVar1[0x10] = 0;
      }
      *(int **)(param_1 + 0x5c) = piVar1;
      (**(code **)(*piVar1 + 4))();
      (**(code **)(**(int **)(param_1 + 0x5c) + 0xc))();
      (**(code **)(**(int **)(param_1 + 0x5c) + 0x24))(*(undefined4 *)(param_1 + 0xd8));
      (**(code **)(**(int **)(param_1 + 0x5c) + 0x18))(0x89d5b895);
      (**(code **)(**(int **)(param_1 + 0x5c) + 0x6c))(0);
    }
    if (*(int *)(param_1 + 0x60) == 0) {
      piVar1 = (int *)FUN_005e55e0(0x44);
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1[1] = (int)&PTR_PTR_00a80784;
        *piVar1 = (int)&PTR_FUN_00a878c0;
        piVar1[1] = (int)&PTR_FUN_00a878a4;
        *(undefined1 *)(piVar1 + 2) = 0;
        piVar1[3] = 0;
        piVar1[4] = 0x49b9e602;
        piVar1[6] = 0;
        piVar1[0xe] = 0;
        piVar1[0xf] = 0;
        piVar1[0x10] = 0;
      }
      *(int **)(param_1 + 0x60) = piVar1;
      (**(code **)(*piVar1 + 4))();
      (**(code **)(**(int **)(param_1 + 0x60) + 0xc))();
      (**(code **)(**(int **)(param_1 + 0x60) + 0x24))(*(undefined4 *)(param_1 + 0xd8));
      (**(code **)(**(int **)(param_1 + 0x60) + 0x18))(0x2a5ba1b3);
      (**(code **)(**(int **)(param_1 + 0x60) + 0x6c))(0);
    }
    if (*(char *)(param_1 + 0x11) == '\0') {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x34))();
      aiStack_54[0] = 0;
      aiStack_54[1] = 0;
      iVar3 = (**(code **)(**(int **)(param_1 + 0x5c) + 0x30))();
      puStack_4c = (undefined1 *)(iVar3 + -1);
      iStack_48 = iVar2 + -1;
      FUN_0049c820(aiStack_54);
      (**(code **)(**(uint**)&DAT_00b43db8 + 0x14))(param_1 + 8);
    }
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
    ppuStack_44 = &PTR_FUN_00a80810;
    uVar4 = 0;
    if (iStack_40 != 0) {
      FUN_0090cf63(iStack_40);
      uVar4 = extraout_var;
    }
  }
  return CONCAT31(uVar4,1);
}



/* mac: cSC4CrimeSimulator::Shutdown (mac 001725f4, fp) */
#pragma code_seg(".text$006A1860")
undefined4 __fastcall FUN_006a1860(int param_1)
{
  int iVar1;
  undefined4 in_EAX;
  undefined3 uVar3;
  int *piVar2;
  undefined3 extraout_var;
  
  uVar3 = (undefined3)((uint)in_EAX >> 8);
  if (*(char *)(param_1 + 0x10) != '\0') {
    *(undefined1 *)(param_1 + 0x10) = 0;
    if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x5c) + 0x10))();
      (**(code **)(**(int **)(param_1 + 0x5c) + 8))();
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
    if (*(int **)(param_1 + 0x60) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x60) + 0x10))();
      (**(code **)(**(int **)(param_1 + 0x60) + 8))();
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
    if (*(int **)(param_1 + 0x58) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x58) + 8))();
      *(undefined4 *)(param_1 + 0x58) = 0;
    }
    if (*(int **)(param_1 + 0x54) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x54) + 8))();
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    if (*(int **)(param_1 + 0x50) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x50) + 8))();
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    if (*(int **)(param_1 + 0x48) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x48) + 8))();
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    FUN_006a1530();
    if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
      iVar1 = param_1 + 4;
      (**(code **)(**(int **)(param_1 + 0x4c) + 0x18))(iVar1,0xc2c09554);
      (**(code **)(**(int **)(param_1 + 0x4c) + 0x18))(iVar1,0xc53d10aa);
      (**(code **)(**(int **)(param_1 + 0x4c) + 0x18))(iVar1,0x99ef1142);
      (**(code **)(**(int **)(param_1 + 0x4c) + 0x18))(iVar1,0x99ef1143);
      (**(code **)(**(int **)(param_1 + 0x4c) + 8))();
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
    piVar2 = (int *)(**(code **)(**(uint**)&DAT_00b43cec + 200))();
    uVar3 = 0;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x50))(param_1 + 4);
      uVar3 = extraout_var;
    }
  }
  return CONCAT31(uVar3,1);
}



/* mac: cSC4CrimeSimulator::GetCrimeIncidentArray (mac 00173a04, fp) */
#pragma code_seg(".text$006A1960")
bool __fastcall FUN_006a1960(int param_1, int _edx, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_EBX;
  int iVar4;
  int iVar5;
  undefined1 local_28 [4];
  undefined4 uStack_24;
  undefined1 local_1c [16];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar3 = param_2;
  iVar5 = 0;
  iVar4 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  ((uint (__fastcall*)())FUN_006a1380)(iVar4,local_1c);
  param_2 = (int *)0x0;
  if (0 < iVar4) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x70) + (int)param_2 * 4);
      if ((piVar2 != (int *)0x0) && ((int *)*piVar2 != (int *)0x0)) {
        (**(code **)(*(int *)*piVar2 + 0x3c))(local_28);
        (**(code **)(*unaff_EBX + 0x17c))(param_1,uStack_24,*piVar3 + iVar5,*piVar3 + iVar5 + 4);
        piVar1 = (int *)(iVar5 + 0x10 + *piVar3);
        *piVar1 = piVar2[7];
        piVar1[1] = piVar2[8];
        piVar1[2] = piVar2[9];
        *(int *)(iVar5 + 8 + *piVar3) = piVar2[1];
        *(char *)(iVar5 + 0xc + *piVar3) = (char)piVar2[10];
      }
      param_2 = (int *)((int)param_2 + 1);
      iVar5 = iVar5 + 0x1c;
    } while ((int)param_2 < iVar4);
  }
  return 0 < iVar4;
}



/* mac: cSC4CrimeSimulator::DoIdle (mac 00173278, fp) */
#pragma code_seg(".text$006A1FD0")
void __fastcall FUN_006a1fd0(int param_1)
{
  float fVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  
  piVar6 = DAT_00b43d98;
  switch(*(undefined1 *)(param_1 + 0x90)) {
  case 0:
    if (*(char *)(param_1 + 0x10) != '\0') {
      *(undefined1 *)(param_1 + 0x90) = 1;
      return;
    }
    break;
  case 1:
    ((uint (__fastcall*)())FUN_0069fb00)();
    ((uint (__fastcall*)())FUN_0069f780)();
    *(undefined1 *)(param_1 + 0x90) = 2;
    return;
  case 2:
    uVar4 = FUN_0069f360();
    *(undefined4 *)(param_1 + 0x94) = uVar4;
    *(undefined1 *)(param_1 + 0x90) = 3;
    return;
  case 3:
    uVar2 = (**(code **)(**(uint**)&DAT_00b43d98 + 0x78))();
    (**(code **)(*piVar6 + 0x6c))();
    if (uVar2 < *(uint *)(param_1 + 0x94)) {
      FUN_005f4250((float)(int)(*(uint *)(param_1 + 0x94) - uVar2));
      iVar5 = FUN_009eef04();
      iVar3 = FUN_009eef04();
      *(int *)(param_1 + 0x98) = iVar5 + iVar3;
    }
    else {
      uVar4 = FUN_009eef04();
      *(undefined4 *)(param_1 + 0x98) = uVar4;
    }
    fVar1 = (float)*(int *)(param_1 + 0x98);
    if (*(int *)(param_1 + 0x98) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(undefined1 *)(param_1 + 0x90) = 4;
    *(int *)(param_1 + 0x98) = (int)(fVar1 * *(float *)(param_1 + 0x8c) + 12582912.0) + -0x4b400000;
    return;
  case 4:
    FUN_0069fc40();
    FUN_006a1530();
    uVar4 = FUN_006a1de0(*(undefined4 *)(param_1 + 0x98));
    *(undefined4 *)(param_1 + 0x7c) = uVar4;
    (**(code **)(**(uint**)&DAT_00b43d98 + 0x98))();
    ((uint (__fastcall*)())FUN_0069fd70)();
    *(undefined1 *)(param_1 + 0x90) = 5;
    return;
  case 5:
    iVar5 = FUN_009133da(0x2c);
    if (iVar5 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_009134d6();
    }
    (**(code **)(*piVar6 + 4))();
    (**(code **)(*piVar6 + 0x14))(0x88ea4dff);
    (**(code **)(*piVar6 + 0x30))(param_1);
    (**(code **)(*piVar6 + 0x84))(param_1);
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x10))(piVar6,0);
    (**(code **)(*piVar6 + 8))();
    *(undefined1 *)(param_1 + 0x90) = 6;
  }
  return;
}



/* mac: cSC4CrimeSimulator::DoMessage (mac 00173e5c, const) */
#pragma code_seg(".text$006A21C0")
undefined4 __fastcall FUN_006a21c0(int param_1, int _edx, int *param_2)
{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float10 extraout_ST0;
  
  uVar2 = (**(code **)(*param_2 + 0x10))();
  if (uVar2 < 0x99ef1144) {
    if (uVar2 < 0x99ef1142) {
      if (uVar2 == 0x66956814) {
        ((uint (__fastcall*)())FUN_006a1fd0)(5);
        return 1;
      }
      if (uVar2 == 0x66956816) {
        if (*(char *)(param_1 + 0x8c) == '\x06') {
          *(undefined1 *)(param_1 + 0x8c) = 0;
          return 0x66956801;
        }
      }
      else if (uVar2 == 0x6695681a) {
        uVar3 = (**(code **)(*param_2 + 0x4c))();
        ((uint (__fastcall*)())FUN_006a1fd0)(uVar3);
        return 1;
      }
    }
    else {
      piVar4 = (int *)(**(code **)(*param_2 + 0x28))();
      piVar5 = (int *)(**(code **)(*piVar4 + 0x18))();
      cVar1 = (**(code **)(*piVar5 + 0xc))(0x29244db);
      if (cVar1 == '\0') {
        ((uint (__fastcall*)())FUN_0069f260)(piVar4,uVar2 == 0x99ef1142);
        return 1;
      }
    }
  }
  else if (uVar2 == 0xc2c09554) {
    (**(code **)(**(int **)(param_1 + 0x50) + 100))(0x28ed0380,0);
    *(float *)(param_1 + 0x88) = (float)extraout_ST0;
  }
  else if (uVar2 == 0xc53d10aa) {
    iVar6 = (**(code **)(*param_2 + 0x24))();
    iVar7 = (**(code **)(*param_2 + 0x38))();
    if (iVar6 == -0x181d3d25) {
      if (iVar7 == -0x3717093b) {
        ((uint (__fastcall*)())FUN_006a07a0)();
        return 1;
      }
    }
    else if (iVar6 == -0x15ed0cd4) {
      ((uint (*)())FUN_006a1450)();
      return 1;
    }
  }
  return 1;
}



#pragma code_seg(".text$006A2600")
void  FUN_006a2600(undefined4 *param_1, int *param_2, int *param_3)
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
    FUN_0090cf63(param_2);
    param_2 = piVar3;
  }
  *param_1 = param_3;
  return;
}



/* mac: std::_Rb_tree<unsigned_long,std::pair<unsigned_long_const,cSC4DemandSimulator::EconomyLink>,std::_Select1st<std::pair<unsigned_long_const,cSC4DemandSimulator::EconomyLink>>,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,cSC4DemandSimulator::EconomyLink>>>::insert_equal (mac 006a228c, calls) */
#pragma code_seg(".text$006A2840")
void __fastcall FUN_006a2840(int *param_1, int _edx, int *param_2, int param_3, int param_4, uint *param_5, int param_6)
{
  int iVar1;
  int iVar2;
  
  if ((param_4 == *param_1) ||
     ((param_6 == 0 && ((param_3 != 0 || (*param_5 < *(uint *)(param_4 + 0x10))))))) {
    iVar2 = FUN_0090cf54(0x28);
    if ((uint *)(iVar2 + 0x10) != (uint *)0x0) {
      *(uint *)(iVar2 + 0x10) = *param_5;
      *(uint *)(iVar2 + 0x14) = param_5[1];
      *(uint *)(iVar2 + 0x18) = param_5[2];
      *(uint *)(iVar2 + 0x1c) = param_5[3];
      *(uint *)(iVar2 + 0x20) = param_5[4];
      *(uint *)(iVar2 + 0x24) = param_5[5];
    }
    *(int *)(param_4 + 8) = iVar2;
    iVar1 = *param_1;
    if (param_4 == iVar1) {
      *(int *)(iVar1 + 4) = iVar2;
      *(int *)(*param_1 + 0xc) = iVar2;
    }
    else if (param_4 == *(int *)(iVar1 + 8)) {
      *(int *)(iVar1 + 8) = iVar2;
    }
  }
  else {
    iVar2 = FUN_006a2640(param_5);
    *(int *)(param_4 + 0xc) = iVar2;
    if (param_4 == *(int *)(*param_1 + 0xc)) {
      *(int *)(*param_1 + 0xc) = iVar2;
    }
  }
  *(int *)(iVar2 + 4) = param_4;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  FUN_0040d5e0(iVar2,*param_1 + 4);
  param_1[1] = param_1[1] + 1;
  *param_2 = iVar2;
  return;
}



#pragma code_seg(".text$006A2BC0")
undefined1 *  FUN_006a2bc0(undefined1 *param_1, undefined4 param_2)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  
  puVar3 = (undefined1 *)FUN_0090cf54(0x18);
  if ((undefined4 *)(puVar3 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(puVar3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(puVar3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  *puVar3 = *param_1;
  *(undefined4 *)(puVar3 + 8) = 0;
  *(undefined4 *)(puVar3 + 0xc) = 0;
  *(undefined4 *)(puVar3 + 4) = param_2;
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar4 = ((uint (*)())FUN_006a2bc0)(*(int *)(param_1 + 0xc),puVar3);
    *(undefined4 *)(puVar3 + 0xc) = uVar4;
  }
  puVar2 = puVar3;
  for (puVar1 = *(undefined1 **)(param_1 + 8); puVar1 != (undefined1 *)0x0;
      puVar1 = *(undefined1 **)(puVar1 + 8)) {
    puVar5 = (undefined1 *)FUN_0090cf54(0x18);
    if ((undefined4 *)(puVar5 + 0x10) != (undefined4 *)0x0) {
      *(undefined4 *)(puVar5 + 0x10) = *(undefined4 *)(puVar1 + 0x10);
      *(undefined4 *)(puVar5 + 0x14) = *(undefined4 *)(puVar1 + 0x14);
    }
    *puVar5 = *puVar1;
    *(undefined4 *)(puVar5 + 8) = 0;
    *(undefined4 *)(puVar5 + 0xc) = 0;
    *(undefined1 **)(puVar2 + 8) = puVar5;
    *(undefined1 **)(puVar5 + 4) = puVar2;
    if (*(int *)(puVar1 + 0xc) != 0) {
      uVar4 = ((uint (*)())FUN_006a2bc0)(*(int *)(puVar1 + 0xc),puVar5);
      *(undefined4 *)(puVar5 + 0xc) = uVar4;
    }
    puVar2 = puVar5;
  }
  return puVar3;
}



#pragma code_seg(".text$006A2C80")
void __fastcall FUN_006a2c80(int param_1, int _edx, undefined4 param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  char unaff_retaddr;
  
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x9c))(param_2);
  if (*piVar3 != 0) {
    uVar4 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x78))(*piVar3,param_2);
    iVar7 = 0;
    for (piVar6 = (int *)piVar3[3]; piVar6 != (int *)piVar3[4]; piVar6 = piVar6 + 3) {
      iVar1 = *piVar6;
      iVar5 = iVar1;
      iVar2 = *(int *)(iVar1 + 4);
      while (iVar2 != 0) {
        if (*(uint *)(iVar2 + 0x10) < uVar4) {
          iVar2 = *(int *)(iVar2 + 0xc);
        }
        else {
          iVar5 = iVar2;
          iVar2 = *(int *)(iVar2 + 8);
        }
      }
      if ((iVar5 == iVar1) || (uVar4 < *(uint *)(iVar5 + 0x10))) {
        iVar5 = iVar1;
      }
      if (iVar5 != iVar1) {
        iVar7 = iVar7 + (uint)*(ushort *)(iVar5 + 0x14);
      }
    }
    iVar1 = *(int *)(param_1 + 0x50);
    iVar5 = iVar1;
    iVar2 = *(int *)(iVar1 + 4);
    while (iVar2 != 0) {
      if (*(uint *)(iVar2 + 0x10) < uVar4) {
        iVar2 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar5 = iVar2;
        iVar2 = *(int *)(iVar2 + 8);
      }
    }
    if ((iVar5 == iVar1) || (uVar4 < *(uint *)(iVar5 + 0x10))) {
      iVar5 = iVar1;
    }
    if (iVar5 != *(int *)(param_1 + 0x50)) {
      if (unaff_retaddr == '\0') {
        iVar7 = -iVar7;
      }
      (**(code **)(**(int **)(iVar5 + 0x14) + 0x40))((float)iVar7);
    }
  }
  return;
}



#pragma code_seg(".text$006A2DB0")
int * __fastcall FUN_006a2db0(int *param_1, int _edx, int *param_2)
{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  
  *param_1 = 0;
  puVar3 = (undefined1 *)FUN_0090cf54(0x18);
  *param_1 = (int)puVar3;
  param_1[1] = 0;
  iVar1 = *(int *)(*param_2 + 4);
  *puVar3 = 0;
  if (iVar1 != 0) {
    iVar1 = *param_1;
    uVar4 = ((uint (*)())FUN_006a2bc0)(*(undefined4 *)(*param_2 + 4),iVar1);
    *(undefined4 *)(iVar1 + 4) = uVar4;
    iVar1 = *(int *)(*param_1 + 4);
    for (iVar2 = *(int *)(iVar1 + 8); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
      iVar1 = iVar2;
    }
    *(int *)(*param_1 + 8) = iVar1;
    iVar1 = *(int *)(*param_1 + 4);
    for (iVar2 = *(int *)(iVar1 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar1 = iVar2;
    }
    *(int *)(*param_1 + 0xc) = iVar1;
    param_1[1] = param_2[1];
    return param_1;
  }
  *(undefined4 *)(*param_1 + 4) = 0;
  *(int *)(*param_1 + 8) = *param_1;
  *(int *)(*param_1 + 0xc) = *param_1;
  param_1[1] = param_2[1];
  return param_1;
}



#pragma code_seg(".text$006A2F40")
int * __fastcall FUN_006a2f40(int *param_1, int _edx, int *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    puVar1 = (undefined4 *)*param_1;
    param_2 = (int *)*param_2;
    puVar3 = (undefined4 *)*puVar1;
    puVar4 = (undefined4 *)*param_2;
    while (puVar3 != puVar1) {
      if (puVar4 == param_2) goto LAB_006a2f8e;
      puVar2 = (undefined4 *)*puVar4;
      puVar3[2] = puVar4[2];
      puVar3[3] = puVar4[3];
      puVar3[4] = puVar4[4];
      puVar3 = (undefined4 *)*puVar3;
      puVar4 = puVar2;
    }
    if (puVar4 == param_2) {
LAB_006a2f8e:
      ((uint (*)())FUN_006a2600)(&param_2,puVar3);
      return param_1;
    }
    FUN_006a2910(puVar1,puVar4,param_2);
  }
  return param_1;
}



#pragma code_seg(".text$006A2FD0")
undefined4 * __fastcall FUN_006a2fd0(undefined4 *param_1, int _edx, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = param_2;
  *param_1 = *param_2;
  param_1[1] = 0;
  puVar2 = (undefined4 *)FUN_0090cf54(0x14);
  *puVar2 = puVar2;
  puVar2[1] = puVar2;
  param_1[1] = puVar2;
  FUN_006a2910(*puVar2,*(undefined4 *)puVar1[1],(undefined4 *)puVar1[1],&param_2);
  return param_1;
}



#pragma code_seg(".text$006A3020")
void __fastcall FUN_006a3020(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_00ab0e48;
  param_1[1] = &PTR_FUN_00ab0e38;
  param_1[2] = &PTR_FUN_00ab0e20;
  if (param_1[0x2f] != 0) {
    FUN_0090cf63(param_1[0x2f]);
  }
  FUN_00411fe0();
  FUN_00411fe0();
  piVar1 = param_1 + 0x17;
  if (param_1[0x18] != 0) {
    FUN_006a2580(*(undefined4 *)(*piVar1 + 4));
    *(int *)(*piVar1 + 8) = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(int *)(*piVar1 + 0xc) = *piVar1;
    param_1[0x18] = 0;
  }
  if (*piVar1 != 0) {
    FUN_0090cf63(*piVar1);
  }
  piVar1 = param_1 + 0x14;
  if (param_1[0x15] != 0) {
    FUN_006a2540(*(undefined4 *)(*piVar1 + 4));
    *(int *)(*piVar1 + 8) = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(int *)(*piVar1 + 0xc) = *piVar1;
    param_1[0x15] = 0;
  }
  if (*piVar1 != 0) {
    FUN_0090cf63(*piVar1);
  }
  piVar1 = param_1 + 10;
  if (param_1[0xb] != 0) {
    FUN_006a2500(*(undefined4 *)(*piVar1 + 4));
    *(int *)(*piVar1 + 8) = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(int *)(*piVar1 + 0xc) = *piVar1;
    param_1[0xb] = 0;
  }
  if (*piVar1 != 0) {
    FUN_0090cf63(*piVar1);
  }
  piVar1 = param_1 + 7;
  if (param_1[8] != 0) {
    FUN_006a2500(*(undefined4 *)(*piVar1 + 4));
    *(int *)(*piVar1 + 8) = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(int *)(*piVar1 + 0xc) = *piVar1;
    param_1[8] = 0;
  }
  if (*piVar1 != 0) {
    FUN_0090cf63(*piVar1);
  }
  return;
}



/* mac: std::map<unsigned_long,float,std::less<unsigned_long>,std::allocator<std::pair<unsigned_long_const,float>>>::operator[] (mac 006a217c, calls) */
#pragma code_seg(".text$006A3170")
uint * __fastcall FUN_006a3170(int *param_1, int _edx, uint *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint local_8 [2];
  
  iVar1 = *param_1;
  iVar4 = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      if (*(uint *)(iVar2 + 0x10) < *param_2) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar4 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
  }
  if ((iVar4 != iVar1) && (*(uint *)(iVar4 + 0x10) <= *param_2)) {
    return (uint *)(iVar4 + 0x14);
  }
  local_8[0] = *param_2;
  local_8[1] = 0;
  FUN_006a29b0(&param_2,iVar4,local_8);
  return param_2 + 5;
}



#pragma code_seg(".text$006A3470")
void  FUN_006a3470(undefined4 *param_1, undefined4 param_2, int param_3, int param_4)
{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar2 = param_2;
  puVar5 = param_1;
  param_1 = (undefined4 *)param_2;
  while( true ) {
    puVar4 = puVar5 + -1;
    param_2 = *puVar4;
    pfVar3 = (float *)((uint (__fastcall*)())FUN_006a3170)(&param_1);
    fVar1 = *pfVar3;
    pfVar3 = (float *)((uint (__fastcall*)())FUN_006a3170)(&param_2);
    if (*pfVar3 <= fVar1) break;
    *puVar5 = *puVar4;
    puVar5 = puVar4;
  }
  *puVar5 = uVar2;
  if (param_4 != 0) {
    FUN_006a25c0(*(undefined4 *)(param_3 + 4));
    *(int *)(param_3 + 8) = param_3;
    *(undefined4 *)(param_3 + 4) = 0;
    *(int *)(param_3 + 0xc) = param_3;
    param_4 = 0;
  }
  if (param_3 != 0) {
    FUN_0090cf63(param_3);
  }
  return;
}



#pragma code_seg(".text$006A3510")
void  FUN_006a3510(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = param_3;
  iVar5 = param_2;
  if (param_3 < param_2) {
    param_3 = param_4;
    do {
      iVar4 = (iVar5 + -1) / 2;
      param_2 = *(int *)(param_1 + iVar4 * 4);
      pfVar3 = (float *)((uint (__fastcall*)())FUN_006a3170)(&param_2);
      fVar1 = *pfVar3;
      pfVar3 = (float *)((uint (__fastcall*)())FUN_006a3170)(&param_3);
      if (*pfVar3 <= fVar1) break;
      *(undefined4 *)(param_1 + iVar5 * 4) = *(undefined4 *)(param_1 + iVar4 * 4);
      iVar5 = iVar4;
    } while (iVar2 < iVar4);
  }
  *(int *)(param_1 + iVar5 * 4) = param_4;
  if (param_6 != 0) {
    FUN_006a25c0(*(undefined4 *)(param_5 + 4));
    *(int *)(param_5 + 8) = param_5;
    *(undefined4 *)(param_5 + 4) = 0;
    *(int *)(param_5 + 0xc) = param_5;
    param_6 = 0;
  }
  if (param_5 != 0) {
    FUN_0090cf63(param_5);
  }
  return;
}


