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
undefined4 __fastcall FUN_005ca7a0(int *param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_005ca960(int param_1);
void __fastcall FUN_005cb7c0(int param_1);
void __fastcall FUN_005cbc10(int param_1);
void __fastcall FUN_005cbd20(int *param_1, int _edx, undefined4 param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005cbe10(int param_1, int _edx, float param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005cc020(int param_1, int _edx, float param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005cd570(int param_1, int _edx, int param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint __fastcall FUN_005cd710(int param_1, int _edx, float param_2);
undefined4 *  FUN_005ce080(undefined4 *param_1, int param_2, int *param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005ce110(int param_1, int _edx, float param_2);
/* WARNING: Switch with 1 destination removed at 0x005ce395 */ /* WARNING: Exceeded maximum restarts with more pending */ undefined4 __fastcall FUN_005ce360(uint param_1);
undefined4  FUN_005ce3ad();
int  FUN_005ce3bc(undefined4 param_1, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_005ce580(int param_1, int _edx, float *param_2);
uint __fastcall FUN_005ce770(int param_1, int _edx, int *param_2);
void __fastcall FUN_005cec20(float param_1);
/* WARNING: Removing unreachable block (ram,0x005cefb9) */ /* WARNING: Removing unreachable block (ram,0x005cf01e) */ /* WARNING: Removing unreachable block (ram,0x005cf028) */ /* WARNING: Removing unreachable block (ram,0x005cf039) */ /* WARNING: Removing unreachable block (ram,0x005cf041) */ /* WARNING: Removing unreachable block (ram,0x005cf060) */ /* WARNING: Removing unreachable block (ram,0x005cf04e) */ /* WARNING: Removing unreachable block (ram,0x005cf070) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_005ced80();
/* WARNING: Restarted to delay deadcode elimination for space: stack */ void __fastcall FUN_005cf380(int param_1);
void __fastcall FUN_005cf790(int param_1, int _edx, int param_2);
void __fastcall FUN_005cfc40(int param_1, int _edx, float *param_2);
/* WARNING (jumptable): Unable to track spacebase fully for stack */ /* WARNING: Removing unreachable block (ram,0x005cffe8) */ void __fastcall FUN_005cfe20(int param_1);
void __fastcall FUN_005d0010(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6);
undefined4 * __fastcall FUN_005d00f0(undefined4 *param_1, int _edx, int param_2);
void __fastcall FUN_005d0680(int param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005d0890(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_005d0c00(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_005d0ce0(int *param_1);
/* WARNING: Removing unreachable block (ram,0x005d141e) */ undefined4 __fastcall FUN_005d1300(int *param_1);
undefined4 __fastcall FUN_005d1520(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_005d1620(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_005d16d0(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_005d1780(int *param_1, int _edx, int param_2, int *param_3);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined4 __fastcall FUN_005d1890(int *param_1);
char __fastcall FUN_005d1ce0(int *param_1, int _edx, int *param_2);
uint FUN_0041d490();
uint FUN_004495c0();
uint FUN_0045d4f0();
uint FUN_004638b0();
uint FUN_00466e10();
uint FUN_00470b50();
uint FUN_004a0350();
uint FUN_004b03e0();
uint FUN_004fba20();
uint FUN_0050a2a0();
uint FUN_0051ca60();
uint FUN_005ca8d0();
uint FUN_005cad60();
uint FUN_005cb9f0();
uint FUN_005cbd90();
uint FUN_005cc820();
uint FUN_005ccd70();
uint FUN_005ccf20();
uint FUN_005cdda0();
uint FUN_005ce3f0();
uint FUN_005ce4d0();
uint FUN_005cf610();
uint FUN_005cfa60();
uint FUN_005d0c60();
uint FUN_005d1290();
uint FUN_005d9730();
uint FUN_005d9fa0();
uint FUN_005da550();
uint FUN_005da5b0();
uint FUN_005da710();
uint FUN_005da930();
uint FUN_005e5620();
uint FUN_005e8980();
uint FUN_005e89c0();
uint FUN_005e8c90();
uint FUN_005e8d60();
uint FUN_005e9220();
uint FUN_005ed9a0();
uint FUN_005f0210();
uint FUN_005fd3c0();
uint FUN_005fd4f0();
uint FUN_00602600();
uint FUN_00637e20();
uint FUN_00712330();
uint FUN_007d2b50();
uint FUN_00801cf0();
uint FUN_008090e0();
uint FUN_0080b680();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090cff9();
uint FUN_0090d031();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00913667();
uint FUN_009136b1();
uint FUN_009136ca();
uint FUN_00913761();
uint FUN_0091386b();
uint FUN_009457c6();
uint FUN_0096df0a();
uint FUN_009f03b0();
extern undefined DAT_00000008;
extern undefined DAT_00aa1e30;
extern undefined DAT_00aa1e48;
extern undefined DAT_00aa1e54;
extern undefined DAT_00aa1e7c;
extern undefined DAT_00aa1fe8;
extern undefined DAT_00aa2264;
extern undefined DAT_00b0a7c8;
extern undefined DAT_00b0a7cc;
extern undefined DAT_00b0a7d0;
extern undefined DAT_00b0a7d4;
extern undefined DAT_00b0a7d8;
extern undefined DAT_00b0a7dc;
extern undefined DAT_00b0a7e0;
extern undefined DAT_00b0a7e4;
extern undefined DAT_00b0a7e8;
extern undefined DAT_00b0a7ec;
extern undefined DAT_00b0a7f0;
extern undefined DAT_00b22f58;
extern undefined DAT_00b22f5c;
extern undefined DAT_00b22f60;
extern undefined DAT_00b22f64;
extern undefined DAT_00b22f70;
extern undefined DAT_00b22f7c;
extern undefined DAT_00b22f88;
extern undefined DAT_00b22f8c;
extern undefined DAT_00b22f90;
extern undefined DAT_00b22f94;
extern undefined DAT_00b22f98;
extern undefined DAT_00b22fa0;
extern undefined DAT_00b22fa4;
extern undefined DAT_00b22fa8;
extern undefined DAT_00b22fb0;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d10;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43dc4;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b43ddc;
extern undefined PTR_FUN_00aa20d0;
extern undefined PTR_FUN_00aa211c;
extern undefined PTR_FUN_00aa2120;
extern undefined PTR_FUN_00aa2138;
extern undefined PTR_FUN_00aa219c;
extern undefined PTR_FUN_00aa21b8;
extern undefined PTR_FUN_00aa2240;
extern undefined PTR_FUN_00aa2250;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00aa1f38;
extern undefined PTR_PTR_00aa1f84;
extern undefined _DAT_00b0a7c8;
extern undefined _DAT_00b0a7cc;
extern undefined _DAT_00b0a7d8;
extern undefined _DAT_00b0a7dc;
extern undefined _DAT_00b0a7e0;
extern undefined _DAT_00b0a7e4;
extern undefined _DAT_00b0a7e8;
extern undefined _DAT_00b0a7ec;
extern undefined _DAT_00b0a7f8;
extern undefined _DAT_00b0a804;
extern undefined _DAT_00b22f88;
extern uint iRam00000000;
extern uint iRama9bee9ac;

/* mac: cSC4ConstructionOccupant::QueryInterface (mac 0011793a, fp) */
#pragma code_seg(".text$005CA7A0")
undefined4 __fastcall FUN_005ca7a0(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  
  if (param_2 == 0x496e7636) {
    *param_3 = param_1;
    (**(code **)(*param_1 + 4))();
    return 1;
  }
  uVar1 = FUN_005e89c0();
  return uVar1;
}



/* mac: cSC4ConstructionOccupant::AddToRenderer (mac 0011797a, fp) */
#pragma code_seg(".text$005CA960")
void __fastcall FUN_005ca960(int param_1)
{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *unaff_EBX;
  undefined4 local_4;
  
  local_4 = 0;
  (**(code **)(**(uint**)&DAT_00b43dc4 + 0x48))(&local_4);
  cVar2 = '\x01';
  if (unaff_EBX != (int *)0x0) {
    if (param_1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + 8;
    }
    cVar2 = (**(code **)(*unaff_EBX + 0xc))(iVar3);
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 8))();
    }
  }
  piVar1 = DAT_00b43dd0;
  if (cVar2 == '\0') {
    (**(code **)(*(int *)(param_1 + 8) + 0x7c))(2);
    cVar2 = (**(code **)(*piVar1 + 0x6c))(*(int *)(*(int *)(param_1 + 0x40) + 4) + 0x40 + param_1);
    if (cVar2 != '\0') {
      (**(code **)(*piVar1 + 0x74))(*(int *)(*(int *)(param_1 + 0x40) + 4) + 0x40 + param_1);
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 8) + 0x74))();
    cVar2 = (**(code **)(*piVar1 + 0x6c))(*(int *)(*(int *)(param_1 + 0x40) + 4) + 0x40 + param_1);
    if (cVar2 == '\0') {
      (**(code **)(*piVar1 + 0x70))(*(int *)(*(int *)(param_1 + 0x40) + 4) + 0x40 + param_1);
      return;
    }
  }
  return;
}



/* mac: cSC4ConstructionOccupant::DoRotationChange (mac 00117c32, fp) */
#pragma code_seg(".text$005CB7C0")
void __fastcall FUN_005cb7c0(int param_1)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  int iVar9;
  byte local_57;
  byte local_56;
  byte local_55;
  int local_54;
  int *piStack_50;
  byte local_4c [16];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined1 *)(param_1 + 0x100) = 0;
  piVar4 = DAT_00b43ddc;
  if ((*(int *)(param_1 + 0xf4) != 0) || (*(int *)(param_1 + 0x114) != 0)) {
    local_3c = 0;
    local_38 = 0;
    local_34 = 0xbf800000;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0x3f800000;
    local_24 = 0x3f800000;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0xbf800000;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0x3f800000;
    local_4 = 0;
    pbVar8 = local_4c + 1;
    puVar7 = &local_3c;
    local_54 = 5;
    do {
      (**(code **)(*piVar4 + 0x50))(puVar7,&local_57,&local_56,&local_55);
      *pbVar8 = local_56 >> 1;
      pbVar8[-1] = local_57 >> 1;
      pbVar8[1] = local_55 >> 1;
      puVar7 = puVar7 + 3;
      pbVar8 = pbVar8 + 3;
      local_54 = local_54 + -1;
    } while (local_54 != 0);
    if (*(int *)(param_1 + 0xf4) != 0) {
      iVar9 = 0;
      do {
        pbVar8 = local_4c + 1;
        piStack_50 = (int *)0x5;
        do {
          bVar1 = pbVar8[-1];
          bVar2 = *pbVar8;
          bVar3 = pbVar8[1];
          iVar5 = *(int *)(param_1 + 0xf4) + iVar9;
          *(byte *)(iVar5 + 0xc) = bVar3;
          *(byte *)(iVar5 + 0xe) = bVar1;
          *(byte *)(iVar5 + 0xd) = bVar2;
          iVar5 = *(int *)(param_1 + 0xf4) + 0x10 + iVar9;
          *(byte *)(iVar5 + 0xc) = bVar3;
          *(byte *)(iVar5 + 0xe) = bVar1;
          *(byte *)(iVar5 + 0xd) = bVar2;
          iVar5 = *(int *)(param_1 + 0xf4) + -0x10 + iVar9 + 0x30;
          *(byte *)(iVar5 + 0xc) = bVar3;
          *(byte *)(iVar5 + 0xe) = bVar1;
          *(byte *)(iVar5 + 0xd) = bVar2;
          iVar5 = *(int *)(param_1 + 0xf4) + iVar9 + 0x30;
          *(byte *)(iVar5 + 0xc) = bVar3;
          *(byte *)(iVar5 + 0xe) = bVar1;
          *(byte *)(iVar5 + 0xd) = bVar2;
          pbVar8 = pbVar8 + 3;
          iVar9 = iVar9 + 0x40;
          piStack_50 = (int *)((int)piStack_50 + -1);
        } while (piStack_50 != (int *)0x0);
      } while (iVar9 < 0x500);
    }
    if (*(int *)(param_1 + 0x114) != 0) {
      iVar9 = 0;
      piStack_50 = &DAT_00aa1fe8;
      do {
        iVar6 = *(int *)(param_1 + 0x114) + iVar9;
        iVar5 = *piStack_50 * 3;
        bVar1 = local_4c[iVar5];
        bVar2 = local_4c[iVar5 + 1];
        bVar3 = local_4c[iVar5 + 2];
        *(byte *)(iVar6 + 0xe) = bVar1;
        *(byte *)(iVar6 + 0xd) = bVar2;
        *(byte *)(iVar6 + 0xc) = bVar3;
        iVar5 = *(int *)(param_1 + 0x114) + 0x10 + iVar9;
        *(byte *)(iVar5 + 0xe) = bVar1;
        *(byte *)(iVar5 + 0xd) = bVar2;
        *(byte *)(iVar5 + 0xc) = bVar3;
        iVar5 = *(int *)(param_1 + 0x114) + -0x10 + iVar9 + 0x30;
        *(byte *)(iVar5 + 0xe) = bVar1;
        *(byte *)(iVar5 + 0xd) = bVar2;
        *(byte *)(iVar5 + 0xc) = bVar3;
        iVar5 = *(int *)(param_1 + 0x114) + iVar9 + 0x30;
        *(byte *)(iVar5 + 0xe) = bVar1;
        *(byte *)(iVar5 + 0xd) = bVar2;
        *(byte *)(iVar5 + 0xc) = bVar3;
        piStack_50 = piStack_50 + 1;
        iVar9 = iVar9 + 0x40;
      } while ((int)piStack_50 < 0xaa1ff8);
    }
  }
  return;
}



/* mac: cSC4ConstructionOccupant::CreateDustClouds (mac 00118950, string) */
#pragma code_seg(".text$005CBC10")
void __fastcall FUN_005cbc10(int param_1)
{
  uint stack0xffffffe4;
  uint stack0xffffffe8;

  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  iVar2 = FUN_005ed9a0(0x94);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005f0210();
  }
  (**(code **)(*piVar3 + 4))();
  (**(code **)(piVar3[3] + 0xc))();
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x6c) + 0xc))();
  (**(code **)(*piVar4 + 0x20))(auStack_c);
  (**(code **)(piVar3[3] + 0x24))(auStack_10);
  pfVar5 = (float *)&stack0xffffffe4;
  if (*(float *)(param_1 + 0xd4) - *(float *)(param_1 + 200) <=
      *(float *)(param_1 + 0xcc) - *(float *)(param_1 + 0xc0)) {
    pfVar5 = (float *)&stack0xffffffe8;
  }
  if (10.0 <= *pfVar5) {
    if (*pfVar5 < 20.0) {
      (**(code **)(*piVar3 + 0x18))("medium_dust");
      goto LAB_005cbcdb;
    }
    pcVar7 = "large_dust";
  }
  else {
    pcVar7 = "small_dust";
  }
  (**(code **)(*piVar3 + 0x18))(pcVar7);
LAB_005cbcdb:
  uVar1 = *(undefined4 *)(param_1 + 0x68);
  iVar2 = **(uint**)&DAT_00b43d10;
  uVar6 = (**(code **)(*piVar3 + 0xc))();
  (**(code **)(iVar2 + 100))(uVar1,uVar6);
  (**(code **)(*piVar3 + 0x1c))(1);
  *(int **)(param_1 + 0x13c) = piVar3;
  return;
}



/* mac: cSC4ConstructionOccupant::SendConstructionMessage (mac 00119044, fp) */
#pragma code_seg(".text$005CBD20")
void __fastcall FUN_005cbd20(int *param_1, int _edx, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 unaff_retaddr;
  
  iVar1 = FUN_009133da(0x2c);
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_009134d6(), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 4))();
    (**(code **)(*piVar2 + 0x14))(param_2);
    iVar1 = *piVar2;
    uVar3 = (**(code **)(*param_1 + 0xc))();
    (**(code **)(iVar1 + 0x84))(uVar3);
    (**(code **)(*piVar2 + 0x2c))(unaff_retaddr);
    (**(code **)(**(uint**)&DAT_00b43ccc + 0x10))(piVar2,0);
    (**(code **)(*piVar2 + 8))();
  }
  return;
}



/* mac: cSC4ConstructionOccupant::SetCraneYaw (mac 0011a4e8, calls) */
#pragma code_seg(".text$005CBE10")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005cbe10(int param_1, int _edx, float param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 fVar6;
  float unaff_retaddr;
  char cStack_3c;
  byte bStack_3b;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  for (param_2 = param_2 + 3.1415927; 6.2831855 < param_2; param_2 = param_2 - 6.2831855) {
  }
  local_34 = 1.0;
  local_28 = 0.0;
  local_1c = 0.0;
  local_30 = 0.0;
  local_24 = 1.0;
  local_18 = 0.0;
  local_2c = 0.0;
  local_20 = 0.0;
  local_14 = 0x3f800000;
  local_4 = 0x3f800000;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_38 = (float)((uint)local_38 & 0xffff0000);
  (**(code **)(**(int **)(param_1 + 0x104) + 0x24))(&local_38);
  fVar3 = (_DAT_00b0a7f8 / 1.0) * 0.0;
  fVar5 = (float10)fsin((float10)unaff_retaddr * (float10)-0.5);
  fVar1 = (float)((float10)fVar3 * fVar5);
  fVar2 = (float)((float10)(_DAT_00b0a7f8 / 1.0) * fVar5);
  fVar5 = fVar5 * (float10)fVar3;
  fVar6 = (float10)fcos((float10)unaff_retaddr * (float10)-0.5);
  fVar4 = fVar2 * fVar2 + fVar2 * fVar2;
  fVar3 = (float)(fVar5 * fVar5 + fVar5 * fVar5);
  local_28 = 1.0 - (fVar1 * fVar1 + fVar1 * fVar1);
  local_18 = local_28 - fVar4;
  local_28 = local_28 - fVar3;
  local_38 = (1.0 - fVar4) - fVar3;
  fVar3 = (float)(fVar5 * (float10)fVar1 + fVar5 * (float10)fVar1);
  fVar4 = fVar2 * fVar1 + fVar2 * fVar1;
  bStack_3b = bStack_3b | 4;
  cStack_3c = cStack_3c + '\x01';
  fVar1 = (float)((float10)fVar1 * fVar6 + (float10)fVar1 * fVar6);
  local_1c = (float)(fVar5 * (float10)fVar2 + fVar5 * (float10)fVar2);
  local_20 = (float)((float10)fVar2 * fVar6 + (float10)fVar2 * fVar6);
  fVar5 = fVar5 * fVar6 + fVar5 * fVar6;
  local_34 = (float)((float10)fVar4 + fVar5);
  local_30 = fVar3 - local_20;
  local_2c = (float)((float10)fVar4 - fVar5);
  local_24 = local_1c + fVar1;
  local_20 = local_20 + fVar3;
  local_1c = local_1c - fVar1;
  (**(code **)(**(int **)(param_1 + 0x104) + 0x28))(&cStack_3c);
  return;
}



/* mac: cSC4ConstructionOccupant::SetScaffoldHeight (mac 00118ad8, calls) */
#pragma code_seg(".text$005CC020")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005cc020(int param_1, int _edx, float param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  int *unaff_EDI;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [8];
  char cStack_3c;
  byte bStack_3b;
  undefined1 local_38;
  undefined1 local_37;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *(float *)(param_1 + 0xd0) = param_2;
  if (*(int *)(param_1 + 0xdc) != 0) {
    *(float *)(*(int *)(param_1 + 0xdc) + 0x18) = param_2;
    *(float *)(*(int *)(param_1 + 0xdc) + 0x2c) = param_2;
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    *(float *)(*(int *)(param_1 + 0xe0) + 0x18) = param_2;
    *(float *)(*(int *)(param_1 + 0xe0) + 0x2c) = param_2;
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    *(float *)(*(int *)(param_1 + 0xe4) + 0x18) = param_2;
    *(float *)(*(int *)(param_1 + 0xe4) + 0x2c) = param_2;
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
    *(float *)(*(int *)(param_1 + 0xe8) + 0x18) = param_2;
    *(float *)(*(int *)(param_1 + 0xe8) + 0x2c) = param_2;
  }
  if (*(int *)(param_1 + 0xec) != 0) {
    iVar5 = 0;
    do {
      *(float *)(*(int *)(param_1 + 0xec) + 4 + iVar5) = param_2;
      iVar5 = iVar5 + 0xa0;
      *(float *)(*(int *)(param_1 + 0xec) + -0x88 + iVar5) = param_2;
      *(float *)(*(int *)(param_1 + 0xec) + -0x74 + iVar5) = param_2;
      *(float *)(*(int *)(param_1 + 0xec) + -0x60 + iVar5) = param_2;
      *(float *)(*(int *)(param_1 + 0xec) + -0x4c + iVar5) = param_2;
      *(float *)(*(int *)(param_1 + 0xec) + -0x38 + iVar5) = param_2;
      *(float *)(*(int *)(param_1 + 0xec) + -0x24 + iVar5) = param_2;
      *(float *)(*(int *)(param_1 + 0xec) + -0x10 + iVar5) = param_2;
    } while (iVar5 < 0x140);
  }
  if (*(int *)(param_1 + 0xf0) != 0) {
    *(float *)(*(int *)(param_1 + 0xf0) + 4) = param_2;
    *(float *)(*(int *)(param_1 + 0xf0) + 0x18) = param_2;
    *(float *)(*(int *)(param_1 + 0xf0) + 0x2c) = param_2;
    *(float *)(*(int *)(param_1 + 0xf0) + 0x40) = param_2;
  }
  if (*(int *)(param_1 + 0xf4) != 0) {
    iVar5 = 0;
    fVar4 = _DAT_00b0a7cc + param_2;
    do {
      iVar6 = *(int *)(param_1 + 0xf4) + iVar5;
      *(float *)(iVar6 + 0x14) = fVar4;
      *(float *)(iVar6 + 0x24) = fVar4;
      *(float *)(iVar6 + 0x54) = fVar4;
      *(float *)(iVar6 + 100) = fVar4;
      *(float *)(iVar6 + 0x94) = fVar4;
      *(float *)(iVar6 + 0xa4) = fVar4;
      *(float *)(iVar6 + 0xd4) = fVar4;
      *(float *)(iVar6 + 0xe4) = fVar4;
      *(float *)(iVar6 + 0x104) = fVar4;
      *(float *)(iVar6 + 0x114) = fVar4;
      iVar5 = iVar5 + 0x140;
      *(float *)(iVar6 + 0x124) = fVar4;
      *(float *)(iVar6 + 0x134) = fVar4;
    } while (iVar5 < 0x500);
  }
  param_2 = _DAT_00b0a7e8 + param_2;
  if (*(int **)(param_1 + 0x104) != (int *)0x0) {
    *(float *)(param_1 + 0x10c) = param_2;
    local_34 = 0x3f800000;
    local_28 = 0;
    local_1c = 0;
    local_30 = 0;
    local_24 = 0x3f800000;
    local_18 = 0;
    local_2c = 0;
    local_20 = 0;
    local_14 = 0x3f800000;
    local_4 = 0x3f800000;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_37 = 0;
    local_38 = 0;
    (**(code **)(**(int **)(param_1 + 0x104) + 0x24))(&local_38);
    local_c = *(undefined4 *)(param_1 + 0x110);
    local_14 = *(undefined4 *)(param_1 + 0x108);
    local_10 = *(undefined4 *)(param_1 + 0x10c);
    bStack_3b = bStack_3b | 1;
    cStack_3c = cStack_3c + '\x01';
    (**(code **)(**(int **)(param_1 + 0x104) + 0x28))(&cStack_3c);
  }
  iVar5 = *(int *)(param_1 + 0x114);
  if (iVar5 != 0) {
    *(float *)(iVar5 + 0x14) = param_2;
    *(float *)(iVar5 + 0x24) = param_2;
    *(float *)(iVar5 + 0x54) = param_2;
    *(float *)(iVar5 + 100) = param_2;
    *(float *)(iVar5 + 0x94) = param_2;
    *(float *)(iVar5 + 0xa4) = param_2;
    *(float *)(iVar5 + 0xd4) = param_2;
    *(float *)(iVar5 + 0xe4) = param_2;
  }
  piVar10 = (int *)**(int **)(param_1 + 300);
  piVar9 = DAT_00b43d0c;
  if (piVar10 != *(int **)(param_1 + 300)) {
    do {
      piVar1 = (int *)piVar10[2];
      piVar7 = (int *)(**(code **)(*piVar1 + 0xc))();
      (**(code **)(*piVar7 + 0x20))(auStack_44);
      piVar7 = (int *)(**(code **)(*piVar1 + 0xc))();
      (**(code **)(*piVar7 + 0x24))(auStack_48);
      iVar5 = *piVar9;
      uVar8 = (**(code **)(*piVar1 + 0xc))(0);
      (**(code **)(iVar5 + 0x60))(uVar8);
      piVar9 = (int *)(**(code **)(*piVar1 + 0xc))();
      (**(code **)(*piVar9 + 0x3c))(0x99ef1146,0);
      piVar10 = (int *)*piVar10;
      piVar9 = unaff_EDI;
    } while (piVar10 != (int *)*(int *)(param_1 + 300));
  }
  puVar2 = *(undefined4 **)(param_1 + 0x194);
  for (puVar3 = (undefined4 *)*puVar2; puVar3 != puVar2; puVar3 = (undefined4 *)*puVar3) {
    if (*(char *)((int)puVar3 + 9) != '\0') {
      (**(code **)(*(int *)puVar3[3] + 0x1c))(auStack_44);
      (**(code **)(*(int *)puVar3[3] + 0x20))(auStack_48);
    }
  }
  return;
}



/* mac: cSC4ConstructionOccupant::AnimateCrane (mac 0011a594, calls) */
#pragma code_seg(".text$005CD570")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005cd570(int param_1, int _edx, int param_2)
{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  uVar4 = *(int *)(param_1 + 0x184) + param_2;
  *(uint *)(param_1 + 0x184) = uVar4;
  if (uVar4 < *(uint *)(param_1 + 0x188)) {
    if (*(int *)(param_1 + 0x174) == 0) {
      ((uint (__fastcall*)())FUN_005cbe10)();
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x174);
    *(undefined4 *)(param_1 + 0x184) = 0;
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x174) = 1;
      iVar3 = FUN_009136b1();
      *(int *)(param_1 + 0x188) = iVar3 + 1000;
      return;
    }
    if (iVar3 == 1) {
      *(undefined4 *)(param_1 + 0x174) = 2;
      return;
    }
    if (iVar3 == 2) {
      *(undefined4 *)(param_1 + 0x174) = 0;
      fVar2 = (*(float *)(param_1 + 0x17c) - *(float *)(param_1 + 0x178)) * 0.5f +
              *(float *)(param_1 + 0x178);
      *(float *)(param_1 + 400) = *(float *)(param_1 + 0x18c);
      if (fVar2 <= *(float *)(param_1 + 0x18c)) {
        fVar1 = *(float *)(param_1 + 0x178);
      }
      else {
        fVar1 = fVar2;
        fVar2 = *(float *)(param_1 + 0x17c);
      }
      fVar5 = (float10)FUN_00913761((double)fVar1,(double)fVar2);
      *(float *)(param_1 + 0x18c) = (float)fVar5;
      if (*(float *)(param_1 + 400) <= *(float *)(param_1 + 0x18c)) {
        fVar2 = *(float *)(param_1 + 0x18c) - *(float *)(param_1 + 400);
      }
      else {
        fVar2 = *(float *)(param_1 + 400) - *(float *)(param_1 + 0x18c);
      }
      *(int *)(param_1 + 0x188) =
           (int)(_DAT_00b0a7ec * fVar2 * 0.15915494f + 12582912.0f) + -0x4b400000;
      return;
    }
  }
  return;
}



/* mac: cSC4ConstructionOccupant::AttemptAddOuterCrane (mac 00119e56f, fp) */
#pragma code_seg(".text$005CD710")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint __fastcall FUN_005cd710(int param_1, int _edx, float param_2)
{
  char cVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  float10 fVar12;
  undefined4 local_4c;
  int local_48;
  float local_44;
  int local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_10;
  float local_4;
  
  iVar5 = (int)param_2;
  local_3c = *(float *)((int)param_2 + 0x18) - *(float *)((int)param_2 + 0x54);
  local_48 = param_1;
  local_38 = *(float *)((int)param_2 + 0x38) - *(float *)((int)param_2 + 0x14);
  iVar9 = 4;
  local_4c = 2.3694278e-38;
  bVar11 = false;
  local_40 = 0;
  do {
    if (bVar11) goto LAB_005cd8ec;
    if ((float)(&DAT_00b22f64)[local_40] != 0.0) {
      iVar9 = 4;
      local_4c = 2.3694278e-38;
      if ((((float)(&DAT_00b22f70)[local_40] * 0.8 <= local_3c) || (12.0 <= local_38)) &&
         (12.0 <= *(float *)(param_1 + 0xd0) - *(float *)(param_1 + 0xc4))) {
        if ((local_3c + *(float *)((int)param_2 + 0x24)) - *(float *)((int)param_2 + 0x18) <
            (float)(&DAT_00b22f70)[local_40]) {
          local_4c = 9.21956e-41;
          iVar9 = 3;
        }
        if ((local_3c + *(float *)((int)param_2 + 0x54)) - *(float *)((int)param_2 + 0x48) <
            (float)(&DAT_00b22f70)[local_40]) {
          (*(ushort*)((char*)&local_4c+0)) = (ushort)(byte)local_4c;
          iVar9 = iVar9 + -1;
        }
        pfVar8 = (float *)((int)param_2 + 8);
        if ((local_38 + *(float *)((int)param_2 + 0x14)) - *pfVar8 <
            (float)(&DAT_00b22f70)[local_40]) {
          (*(uint*)((char*)&local_4c+0)) = (uint3)(ushort)local_4c;
          iVar9 = iVar9 + -1;
        }
        if ((local_38 + *(float *)((int)param_2 + 0x44)) - *(float *)((int)param_2 + 0x38) <
            (float)(&DAT_00b22f70)[local_40]) {
          local_4c = (float)((uint)local_4c & 0xffffff00);
          iVar9 = iVar9 + -1;
        }
        if (iVar9 != 0) {
          iVar7 = 0;
          local_44 = _DAT_00b0a7e4 + (float)(&DAT_00b22f7c)[local_40] + _DAT_00b0a7e0;
          do {
            if (*(char *)((int)&local_4c + iVar7) != '\0') {
              switch(iVar7) {
              case 0:
              case 2:
                fVar2 = pfVar8[3] - *pfVar8;
                break;
              case 1:
              case 3:
                fVar2 = pfVar8[1] - pfVar8[-2];
                break;
              default:
                goto switchD_005cd88d_default;
              }
              if (fVar2 <= local_44) {
                *(undefined1 *)((int)&local_4c + iVar7) = 0;
                iVar9 = iVar9 + -1;
              }
            }
switchD_005cd88d_default:
            iVar7 = iVar7 + 1;
            pfVar8 = pfVar8 + 6;
          } while (iVar7 < 4);
          if (iVar9 != 0) {
            bVar11 = true;
          }
        }
      }
    }
    local_40 = local_40 + 1;
  } while (local_40 < 3);
  if (!bVar11) {
    return 0xffffffff;
  }
LAB_005cd8ec:
  local_40 = local_40 + -1;
  iVar7 = FUN_009136b1(iVar9);
  iVar9 = local_40;
  uVar10 = 0xffffffff;
  do {
    iVar4 = uVar10 + 1;
    uVar10 = uVar10 + 1;
    cVar1 = *(char *)((int)&local_4c + iVar4);
    while (cVar1 == '\0') {
      uVar10 = uVar10 + 1 & 3;
      cVar1 = *(char *)((int)&local_4c + uVar10);
    }
    bVar11 = iVar7 != 0;
    iVar7 = iVar7 + -1;
  } while (bVar11);
  if (((int)uVar10 < 0) || (3 < (int)uVar10)) {
    return 0xffffffff;
  }
  pfVar8 = (float *)((int)param_2 + uVar10 * 0x18);
  local_4c = pfVar8[2];
  fVar3 = _DAT_00b0a7e0 * 0.5 + _DAT_00b0a7e4;
  local_30 = DAT_00b22f98;
  param_2 = *pfVar8;
  local_28 = DAT_00b22f98;
  fVar2 = pfVar8[3];
  switch(uVar10) {
  case 0:
    local_30 = 0.0;
    local_28 = 1.0;
    param_2 = (fVar2 - param_2) * 0.5 + param_2;
    local_4c = pfVar8[5] - fVar3;
    goto LAB_005cda25;
  case 1:
    local_30 = -1.0;
    param_2 = fVar3 + param_2;
    break;
  case 2:
    local_30 = 0.0;
    local_28 = -1.0;
    param_2 = (fVar2 - param_2) * 0.5 + param_2;
    goto LAB_005cda21;
  case 3:
    local_30 = 1.0;
    param_2 = fVar2 - fVar3;
    break;
  default:
    goto switchD_005cd982_default;
  }
  local_28 = 0.0;
  fVar3 = (pfVar8[5] - local_4c) * 0.5;
LAB_005cda21:
  local_4c = fVar3 + local_4c;
LAB_005cda25:
switchD_005cd982_default:
  local_3c = (float)(&DAT_00b22f70)[local_40];
  local_10 = *(float *)(iVar5 + 0x68);
  local_4 = *(float *)(iVar5 + 0xa4);
  if (local_30 == 0.0) {
    local_38 = *(float *)(iVar5 + 0x9c) - param_2;
    local_34 = param_2 - *(float *)(iVar5 + 0x60);
    pfVar6 = &local_38;
    if (local_34 <= local_38) {
      pfVar6 = &local_34;
    }
    local_34 = *pfVar6;
    if (local_3c <= local_34) {
      if (0.0 <= local_28) {
        *(undefined4 *)(local_48 + 0x178) = 0x40490fdb;
        *(undefined4 *)(local_48 + 0x17c) = 0x40c90fdb;
      }
      else {
        *(undefined4 *)(local_48 + 0x178) = 0;
        *(undefined4 *)(local_48 + 0x17c) = 0x40490fdb;
      }
    }
    else {
      fVar12 = (float10)FUN_009f03b0();
      if (0.0 <= local_28) {
        *(float *)(local_48 + 0x178) = (float)((float10)4.712389 - fVar12);
        *(float *)(local_48 + 0x17c) = (float)(fVar12 + (float10)4.712389);
      }
      else {
        *(float *)(local_48 + 0x178) = (float)((float10)1.5707964 - fVar12);
        *(float *)(local_48 + 0x17c) = (float)(fVar12 + (float10)1.5707964);
      }
    }
  }
  else {
    local_38 = *(float *)(iVar5 + 0xa4) - local_4c;
    local_34 = local_4c - *(float *)(iVar5 + 0x68);
    pfVar6 = &local_38;
    if (local_34 <= local_38) {
      pfVar6 = &local_34;
    }
    local_34 = *pfVar6;
    if (local_3c <= local_34) {
      if (0.0 <= local_30) {
        *(undefined4 *)(local_48 + 0x178) = 0x4096cbe4;
        *(undefined4 *)(local_48 + 0x17c) = 0x40fb53d2;
      }
      else {
        *(undefined4 *)(local_48 + 0x178) = 0x3fc90fdb;
        *(undefined4 *)(local_48 + 0x17c) = 0x4096cbe4;
      }
    }
    else {
      fVar12 = (float10)FUN_009f03b0();
      if (0.0 <= local_30) {
        *(float *)(local_48 + 0x178) = (float)((float10)6.2831855 - fVar12);
        *(float *)(local_48 + 0x17c) = (float)(fVar12 + (float10)6.2831855);
      }
      else {
        *(float *)(local_48 + 0x178) = (float)((float10)3.1415927 - fVar12);
        *(float *)(local_48 + 0x17c) = (float)(fVar12 + (float10)3.1415927);
      }
    }
  }
  *(char *)(local_48 + 0x124) = (char)iVar9;
  FUN_005cc820(param_2,local_4c,iVar9);
  local_30 = param_2 - local_44;
  local_2c = 0.0;
  local_28 = local_4c - local_44;
  local_24 = param_2 + local_44;
  local_20 = 1.0;
  local_1c = local_4c + local_44;
  if ((local_24 < local_30) || (pfVar8[3] < *pfVar8)) {
    local_30 = 1.0;
    local_24 = 0.0;
    local_2c = 1.0;
    local_20 = 0.0;
    local_28 = 1.0;
    local_1c = 0.0;
  }
  else {
    if (local_30 < *pfVar8) {
      local_30 = *pfVar8;
    }
    if (0.0 < pfVar8[1]) {
      local_2c = pfVar8[1];
    }
    if (local_28 < pfVar8[2]) {
      local_28 = pfVar8[2];
    }
    if (pfVar8[3] < local_24) {
      local_24 = pfVar8[3];
    }
    if (pfVar8[4] < 1.0) {
      local_20 = pfVar8[4];
    }
    if (pfVar8[5] < local_1c) {
      local_1c = pfVar8[5];
      FUN_005ccd70(pfVar8,&local_30);
      return uVar10;
    }
  }
  FUN_005ccd70(pfVar8,&local_30);
  return uVar10;
}



#pragma code_seg(".text$005CE080")
undefined4 *  FUN_005ce080(undefined4 *param_1, int param_2, int *param_3)
{
  void *_Src;
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  size_t _Size;
  
  puVar2 = param_1;
  if (param_2 != 0) {
    param_1 = (undefined4 *)param_2;
    do {
      if (puVar2 != (undefined4 *)0x0) {
        iVar3 = param_3[1] - *param_3 >> 2;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        if (iVar3 == 0) {
          pvVar1 = (void *)0x0;
        }
        else {
          pvVar1 = (void *)FUN_0090cf54(iVar3 * 4);
        }
        *puVar2 = pvVar1;
        puVar2[1] = pvVar1;
        puVar2[2] = (void *)((int)pvVar1 + iVar3 * 4);
        _Src = (void *)*param_3;
        if ((void *)param_3[1] != _Src) {
          _Size = param_3[1] - (int)_Src;
          pvVar1 = _memmove(pvVar1,_Src,_Size);
          pvVar1 = (void *)((int)pvVar1 + _Size);
        }
        puVar2[1] = pvVar1;
      }
      puVar2 = puVar2 + 3;
      param_1 = (undefined4 *)((int)param_1 + -1);
    } while (param_1 != (undefined4 *)0x0);
  }
  return puVar2;
}



/* mac: cSC4ConstructionOccupant::DoAnimationTick (mac 0011a79c, fp) */
#pragma code_seg(".text$005CE110")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005ce110(int param_1, int _edx, float param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float local_8;
  int local_4;
  
  fVar3 = param_2;
  iVar5 = *(int *)(param_1 + 0x170) + (int)param_2;
  *(int *)(param_1 + 0x170) = iVar5;
  param_2 = (float)*(int *)(param_1 + 0x170);
  if (iVar5 < 0) {
    param_2 = param_2 + 4.2949673e+09;
  }
  param_2 = param_2 * _DAT_00b0a804;
  switch(*(undefined4 *)(param_1 + 0x140)) {
  case 0:
    fVar1 = (float)*(int *)(param_1 + 0x160);
    if (*(int *)(param_1 + 0x160) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    if (fVar1 <= param_2) {
      fVar1 = 1.0;
    }
    else {
      fVar1 = param_2 / fVar1;
    }
    ((uint (__fastcall*)())FUN_005cc020)((*(float *)(param_1 + 0x15c) - *(float *)(param_1 + 0xac)) * fVar1 +
                 *(float *)(param_1 + 0xac));
    break;
  case 1:
    iVar5 = *(int *)(param_1 + 0x154) + -1;
    fVar1 = (float)iVar5;
    if (iVar5 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_8 = 1.0;
    fVar2 = (float)*(int *)(param_1 + 0x164);
    if (*(int *)(param_1 + 0x164) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    param_2 = param_2 / fVar2;
    pfVar4 = &local_8;
    if (param_2 <= 1.0) {
      pfVar4 = &param_2;
    }
    ((uint (__fastcall*)())FUN_005cc020)(_DAT_00b0a7c8 * *pfVar4 + fVar1 * _DAT_00b0a7c8 + *(float *)(param_1 + 0x15c));
    break;
  case 2:
    fVar1 = (float)*(int *)(param_1 + 0x150);
    if (*(int *)(param_1 + 0x150) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_8 = 1.0;
    fVar2 = (float)*(int *)(param_1 + 0x16c);
    if (*(int *)(param_1 + 0x16c) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    pfVar4 = &local_8;
    if (param_2 / fVar2 <= 1.0) {
      pfVar4 = &param_2;
    }
    local_4 = *(int *)(param_1 + 0x154) + -1;
    fVar2 = (float)local_4;
    if (local_4 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    param_2 = (1.0 / fVar1) * *pfVar4 + fVar2 * (1.0 / fVar1);
    FUN_005ca8d0(&param_2);
    break;
  case 3:
    fVar3 = (float)*(int *)(param_1 + 0x168);
    local_8 = 1.0;
    if (*(int *)(param_1 + 0x168) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    param_2 = param_2 / fVar3;
    pfVar4 = &local_8;
    if (param_2 <= 1.0) {
      pfVar4 = &param_2;
    }
    ((uint (__fastcall*)())FUN_005cc020)((1.0 - *pfVar4) *
                 ((*(float *)(param_1 + 0x15c) - *(float *)(param_1 + 0xac)) +
                 *(float *)(param_1 + 0x158)) + *(float *)(param_1 + 0xac));
  default:
    goto switchD_005ce154_default;
  }
  if (*(int *)(param_1 + 0x104) != 0) {
    ((uint (__fastcall*)())FUN_005cd570)(fVar3);
    return;
  }
switchD_005ce154_default:
  return;
}



/* mac: cSC4ConstructionOccupant::AttemptAddCrane (mac 0011ad74, const) */
#pragma code_seg(".text$005CE360")
/* WARNING: Switch with 1 destination removed at 0x005ce395 */ /* WARNING: Exceeded maximum restarts with more pending */ undefined4 __fastcall FUN_005ce360(uint param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uStack_4;
  
  uStack_4 = param_1 & 0xffffff;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x6c) + 0xc))();
  uVar2 = (**(code **)(*piVar1 + 0x18))(0xaa83558f,(int)&uStack_4 + 3);
  FUN_005fd3c0(uVar2);
                    /* WARNING: This code block may not be properly labeled as switch case */
  return 0xffffffff;
}



#pragma code_seg(".text$005CE3AD")
undefined4  FUN_005ce3ad()
{
  FUN_005cdda0();
  return 0xffffffff;
}



#pragma code_seg(".text$005CE3BC")
int  FUN_005ce3bc(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  iVar1 = ((uint (__fastcall*)())FUN_005cd710)(param_3);
  if (iVar1 == -1) {
    FUN_005cdda0();
  }
  return iVar1;
}



/* mac: cSC4ConstructionOccupant::CreateAutomata (mac 0011ae06, calls) */
#pragma code_seg(".text$005CE580")
void __fastcall FUN_005ce580(int param_1, int _edx, float *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  float10 fVar5;
  undefined1 *puStack_6c;
  int iStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined1 auStack_38 [4];
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  float fStack_28;
  float afStack_24 [3];
  float fStack_18;
  undefined4 uStack_14;
  float fStack_10;
  float *pfStack_c;
  
  uStack_54 = (double)CONCAT44(0x5ce596,(undefined4)uStack_54);
  piVar3 = (int *)(**(code **)(**(uint**)&DAT_00b43cec + 0xb0))();
  uStack_54 = (double)((param_2[3] - 0.5) - 1.0);
  uStack_5c = (double)(*param_2 + 0.5);
  uStack_60 = 0x5ce5c7;
  fVar5 = (float10)FUN_00913761();
  afStack_24[0] = (float)fVar5;
  uStack_54 = (double)((param_2[5] - 0.5) - 1.0);
  uStack_5c = (double)(param_2[2] + 0.5);
  uStack_60 = 0x5ce5f7;
  fVar5 = (float10)FUN_00913761();
  afStack_24[2] = (float)fVar5;
  fStack_18 = afStack_24[0] + 1.0;
  uStack_54 = (double)CONCAT44(afStack_24,param_2);
  afStack_24[1] = 0.0;
  uStack_14 = 0x3f800000;
  fStack_10 = afStack_24[2] + 1.0;
  uStack_5c = (double)CONCAT44(0x5ce634,(undefined4)uStack_5c);
  FUN_005ccd70();
  uStack_2c = 0x3f000000;
  fStack_30 = (fStack_18 + afStack_24[0]) * 0.5;
  fStack_28 = (fStack_10 + afStack_24[2]) * 0.5;
  uStack_54 = (double)CONCAT44(fStack_28,fStack_30);
  uStack_5c = (double)CONCAT44(0x5ce677,(undefined4)uStack_5c);
  fVar5 = (float10)(**(code **)(**(uint**)&DAT_00b43cf4 + 0x34))();
  fStack_34 = (float)fVar5;
  uStack_5c = 2.47032822920623e-322;
  uStack_60 = 0;
  puStack_64 = &uStack_14;
  pfStack_c = param_2;
  iStack_68 = 0x32000;
  puStack_6c = auStack_38;
  uStack_14 = 0x29a5d1ec;
  fStack_10 = 1356412.9;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x3c))(0x4101);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x78))(2,0);
    uStack_54 = (double)((ulonglong)uStack_54 & 0xffffffff);
    FUN_0080b680(&puStack_6c,&DAT_00b22fb0);
    uStack_54 = (double)CONCAT44(puStack_6c,(undefined4)uStack_54);
    (**(code **)(*piVar3 + 0x38))((int)&uStack_54 + 4);
    (**(code **)(*piVar3 + 4))();
    iVar1 = *(int *)(param_1 + 0x194);
    iStack_68 = (uint)CONCAT21((short)((uint)iStack_68 >> 0x10),(*(uchar*)((char*)&fStack_28+0))) << 8;
    piVar4 = (int *)FUN_0090cf54(0x10);
    if (piVar4 + 2 != (int *)0x0) {
      piVar4[2] = iStack_68;
      piVar4[3] = (int)piVar3;
    }
    puVar2 = *(undefined4 **)(iVar1 + 4);
    *piVar4 = iVar1;
    piVar4[1] = (int)puVar2;
    *puVar2 = piVar4;
    *(int **)(iVar1 + 4) = piVar4;
  }
  return;
}



/* mac: cSC4ConstructionOccupant::Read (mac 0011cabe, fp) */
#pragma code_seg(".text$005CE770")
uint __fastcall FUN_005ce770(int param_1, int _edx, int *param_2)
{
  uint stack0xffffff93;
  uint stack0xffffffcc;
  uint stack0xffffffd0;

  undefined4 *puVar1;
  uint *puVar2;
  uint *_Src;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint *_Dst;
  void *pvVar7;
  uint *puVar8;
  int *piVar9;
  char cStack_71;
  int iStack_68;
  int iStack_64;
  int *piStack_60;
  int *piStack_5c;
  uint uStack_2c;
  uint uStack_20;
  uint uStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  uint uStack_8;
  
  uVar4 = (**(code **)(*param_2 + 0x1c))();
  if (3 < (ushort)uStack_2c) {
    *(undefined1 *)(param_1 + 0xcd) = 1;
    cVar3 = FUN_005e8d60();
    if (cVar3 != '\0') {
      piVar5 = *(int **)(param_1 + 0x5c);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x5c) = 0;
        (**(code **)(*piVar5 + 8))();
      }
      FUN_005d9730();
      piVar5 = *(int **)(param_1 + 0x60);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x60) = 0;
        (**(code **)(*piVar5 + 8))();
      }
      FUN_005d9730();
      if ((ushort)uStack_2c < 5) {
        FUN_005da930();
      }
      else {
        FUN_005da710();
      }
      FUN_005da5b0();
      FUN_005da5b0();
      piStack_5c = (int *)0x5ce848;
      FUN_005d9fa0();
      piStack_5c = (int *)(param_1 + 0xfc);
      piStack_60 = param_2;
      iStack_64 = 0x5ce855;
      FUN_005da550();
      (**(code **)(*param_2 + 0x24))();
      uVar4 = 0;
      if (uStack_20 != 0) {
        do {
          FUN_005d9730();
          iVar6 = *(int *)(param_1 + 0x11c);
          piStack_5c = (int *)0x5ce88f;
          piVar5 = (int *)FUN_0090cf54();
          if (piVar5 + 2 != (int *)0x0) {
            piVar5[2] = iStack_14;
          }
          puVar1 = *(undefined4 **)(iVar6 + 4);
          *piVar5 = iVar6;
          piVar5[1] = (int)puVar1;
          *puVar1 = piVar5;
          *(int **)(iVar6 + 4) = piVar5;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uStack_20);
      }
      (**(code **)(*param_2 + 0x24))();
      uVar4 = 0;
      if (uStack_20 != 0) {
        do {
          piStack_5c = (int *)0x5ce8e2;
          FUN_005d9730();
          iVar6 = *(int *)(param_1 + 0x120);
          piStack_5c = (int *)0xc;
          piStack_60 = (int *)0x5ce8ef;
          piVar5 = (int *)FUN_0090cf54();
          if (piVar5 + 2 != (int *)0x0) {
            piVar5[2] = iStack_18;
          }
          puVar1 = *(undefined4 **)(iVar6 + 4);
          *piVar5 = iVar6;
          piVar5[1] = (int)puVar1;
          *puVar1 = piVar5;
          *(int **)(iVar6 + 4) = piVar5;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uStack_20);
      }
      (**(code **)(*param_2 + 0x24))();
      piVar5 = (int *)(param_1 + 0x124);
      FUN_0045d4f0();
      uStack_1c = 0;
      if (uStack_2c != 0) {
        do {
          piStack_5c = param_2;
          piStack_60 = (int *)0x5ce959;
          FUN_005d9730();
          puVar2 = *(uint **)(param_1 + 0x128);
          if (puVar2 == *(uint **)(param_1 + 300)) {
            iVar6 = (int)puVar2 - *piVar5 >> 2;
            piVar9 = (int *)&stack0xffffffd0;
            if (iVar6 != 0) {
              piVar9 = (int *)&stack0xffffffcc;
            }
            iVar6 = *piVar9 + iVar6;
            if (iVar6 == 0) {
              _Dst = (uint *)0x0;
            }
            else {
              _Dst = (uint *)FUN_0090cf54();
            }
            _Src = (uint *)*piVar5;
            puVar8 = _Dst;
            if (puVar2 != _Src) {
              piStack_5c = (int *)0x5ce9df;
              pvVar7 = _memmove(_Dst,_Src,(int)puVar2 - (int)_Src);
              puVar8 = (uint *)((int)pvVar7 + ((int)puVar2 - (int)_Src));
            }
            *puVar8 = uStack_20;
            if (*piVar5 != 0) {
              FUN_0090cf63();
            }
            *piVar5 = (int)_Dst;
            *(uint **)(param_1 + 0x128) = puVar8 + 1;
            *(uint **)(param_1 + 300) = _Dst + iVar6;
          }
          else {
            if (puVar2 != (uint *)0x0) {
              *puVar2 = uStack_20;
            }
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 4;
          }
          uStack_1c = uStack_1c + 1;
        } while (uStack_1c < uStack_2c);
      }
      piStack_5c = param_2;
      piStack_60 = (int *)0x5cea46;
      FUN_005d9730();
      (**(code **)(*param_2 + 0x10))();
      *(int *)(param_1 + 0x134) = (int)(char)iStack_10;
      (**(code **)(*param_2 + 0x24))();
      piStack_5c = (int *)0x5cea7c;
      (**(code **)(*param_2 + 0x24))();
      piStack_5c = (int *)(param_1 + 0x140);
      piStack_60 = (int *)0x5cea8a;
      (**(code **)(*param_2 + 0x24))();
      piStack_60 = (int *)(param_1 + 0x144);
      iStack_64 = 0x5cea98;
      (**(code **)(*param_2 + 0x24))();
      iStack_64 = param_1 + 0x148;
      iStack_68 = 0x5ceaa6;
      (**(code **)(*param_2 + 0x24))();
      iStack_68 = param_1 + 0x14c;
      (**(code **)(*param_2 + 0x30))();
      (**(code **)(*param_2 + 0x30))();
      (**(code **)(*param_2 + 0x24))(param_1 + 0x154);
      (**(code **)(*param_2 + 0x24))();
      (**(code **)(*param_2 + 0x24))(param_1 + 0x15c);
      (**(code **)(*param_2 + 0x24))(param_1 + 0x160);
      (**(code **)(*param_2 + 0x24))(param_1 + 0x164);
      (**(code **)(*param_2 + 0x10))(&stack0xffffff93);
      cStack_71 = (char)((uint)(param_1 + 0x158) >> 0x18);
      *(int *)(param_1 + 0x168) = (int)cStack_71;
      (**(code **)(*param_2 + 0x30))(param_1 + 0x16c);
      (**(code **)(*param_2 + 0x30))(param_1 + 0x170);
      FUN_005d9fa0(param_2,param_1 + 0x174);
      (**(code **)(*param_2 + 0x24))(param_1 + 0x178);
      (**(code **)(*param_2 + 0x24))(param_1 + 0x17c);
      (**(code **)(*param_2 + 0x30))(param_1 + 0x180);
      (**(code **)(*param_2 + 0x30))(param_1 + 0x184);
      (**(code **)(*param_2 + 0x14))(param_1 + 0x118);
      (**(code **)(*param_2 + 0x24))(&iStack_68);
      uVar4 = 0;
      if (uStack_8 != 0) {
        do {
          FUN_005d9fa0();
          FUN_005d9fa0();
          piStack_5c = (int *)0xa9b40f05;
          piStack_60 = param_2;
          iStack_64 = 0x5cebcf;
          FUN_005d9730();
          iVar6 = *(int *)(param_1 + 0x188);
          iStack_64 = 0x10;
          iStack_68 = 0x5cebdc;
          piVar5 = (int *)FUN_0090cf54();
          if (piVar5 + 2 != (int *)0x0) {
            piVar5[2] = iStack_10;
            piVar5[3] = iStack_c;
          }
          puVar1 = *(undefined4 **)(iVar6 + 4);
          *piVar5 = iVar6;
          piVar5[1] = (int)puVar1;
          *puVar1 = piVar5;
          *(int **)(iVar6 + 4) = piVar5;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uStack_8);
      }
    }
    cVar3 = (**(code **)(*param_2 + 0x48))();
    return (uint)(cVar3 == '\0');
  }
  return uVar4 & 0xffffff00;
}



/* mac: cSC4ConstructionOccupant::CreateSparks (mac 0011b08c, string) */
#pragma code_seg(".text$005CEC20")
void __fastcall FUN_005cec20(float param_1)
{
  uint stack0xffffffd7;

  undefined4 *puVar1;
  undefined4 uVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  undefined1 *puStack_28;
  float local_18;
  float local_14;
  float local_10;
  undefined1 auStack_c [12];
  
  local_14 = *(float *)((int)param_1 + 0xcc) - *(float *)((int)param_1 + 0xc0);
  local_18 = *(float *)((int)param_1 + 0xd4) - *(float *)((int)param_1 + 200);
  pfVar3 = &local_18;
  if (local_18 <= local_14) {
    pfVar3 = &local_14;
  }
  if (20.0 <= *pfVar3) {
    fVar7 = 2.8026e-45;
    if (30.0 <= *pfVar3) {
      fVar7 = 4.2039e-45;
    }
  }
  else {
    fVar7 = 1.4013e-45;
  }
  puStack_28 = (undefined1 *)0x5cec95;
  local_10 = param_1;
  piVar4 = (int *)(**(code **)(**(int **)((int)param_1 + 0x6c) + 0xc))();
  puStack_28 = auStack_c;
  (**(code **)(*piVar4 + 0x20))();
  local_18 = fVar7;
  fVar7 = param_1;
  for (; local_18 != 0.0; local_18 = (float)((int)local_18 + -1)) {
    iVar5 = FUN_005ed9a0(0x94);
    if (iVar5 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_005f0210();
    }
    (**(code **)(*piVar4 + 4))();
    (**(code **)(piVar4[3] + 0xc))();
    (**(code **)(piVar4[3] + 0x24))(&local_10);
    (**(code **)(*piVar4 + 0x18))("welding_sparks");
    (**(code **)(*piVar4 + 0x20))(1);
    puVar1 = *(undefined4 **)((int)param_1 + 0x134);
    if (puVar1 == *(undefined4 **)((int)param_1 + 0x138)) {
      FUN_0051ca60(puVar1,&puStack_28,&stack0xffffffd7,1,1);
    }
    else {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = piVar4;
      }
      *(int *)((int)param_1 + 0x134) = *(int *)((int)param_1 + 0x134) + 4;
    }
    puStack_28 = (undefined1 *)**(uint**)&DAT_00b43d10;
    uVar2 = *(undefined4 *)((int)fVar7 + 0x68);
    uVar6 = (**(code **)(*piVar4 + 0xc))();
    (**(code **)(puStack_28 + 100))(uVar2,uVar6);
    fVar7 = local_14;
  }
  return;
}



/* mac: cSC4ConstructionOccupant::StaticInit (mac 0011b416, const) */
#pragma code_seg(".text$005CED80")
/* WARNING: Removing unreachable block (ram,0x005cefb9) */ /* WARNING: Removing unreachable block (ram,0x005cf01e) */ /* WARNING: Removing unreachable block (ram,0x005cf028) */ /* WARNING: Removing unreachable block (ram,0x005cf039) */ /* WARNING: Removing unreachable block (ram,0x005cf041) */ /* WARNING: Removing unreachable block (ram,0x005cf060) */ /* WARNING: Removing unreachable block (ram,0x005cf04e) */ /* WARNING: Removing unreachable block (ram,0x005cf070) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_005ced80()
{
  uint stack0xffffffa4;
  uint stack0xffffffa8;
  uint stack0xffffffb0;

  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *unaff_EBP;
  int *piVar8;
  int *unaff_ESI;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int local_40;
  int iStack_3c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (DAT_00b22f60 == '\0') {
    DAT_00b22f60 = '\x01';
    puVar2 = (undefined4 *)FUN_00470b50();
    FUN_00913667(*puVar2);
    piVar7 = DAT_00b43ca8;
    piVar10 = (int *)0x0;
    local_24 = 0x6534284a;
    local_20 = 0x2989fd57;
    local_1c = 0x8989dbe3;
    cVar1 = (**(code **)(**(uint**)&DAT_00b43ca8 + 0xc))(&local_24,0xa52160f5);
    if (cVar1 != '\0') {
      uVar3 = (**(code **)(*unaff_EBP + 0x1c))();
      FUN_005fd4f0(uVar3,0x8989ec22,&DAT_00b0a7c8);
      FUN_005fd4f0(uVar3,0x8989ec23,&DAT_00b0a7cc);
      FUN_005fd4f0(uVar3,0x8989ec24,&DAT_00b0a7d0);
      FUN_005fd4f0(uVar3,0x8989ec25,&DAT_00b0a7d4);
      cVar1 = FUN_005fd4f0(uVar3,0x8989ec26,&DAT_00b22f88);
      if (cVar1 != '\0') {
        _DAT_00b22f88 = 1.0 / _DAT_00b22f88;
      }
      cVar1 = FUN_005fd4f0(uVar3,0x8989ec27,&DAT_00b22f8c);
      if (cVar1 != '\0') {
        DAT_00b22f8c = 1.0 / DAT_00b22f8c;
      }
      cVar1 = FUN_005fd4f0(uVar3,0x8989ec28,&DAT_00b22f90);
      if (cVar1 != '\0') {
        DAT_00b22f90 = 1.0 / DAT_00b22f90;
      }
      cVar1 = FUN_005fd4f0(uVar3,0x8989ec29,&DAT_00b0a7d8);
      if (cVar1 != '\0') {
        _DAT_00b0a7d8 = 1.0 / _DAT_00b0a7d8;
      }
      cVar1 = FUN_005fd4f0(uVar3,0x8989ec2a,&DAT_00b0a7dc);
      if (cVar1 != '\0') {
        _DAT_00b0a7dc = 1.0 / _DAT_00b0a7dc;
      }
      FUN_005fd4f0(uVar3,0x8989ec2b,&DAT_00b0a7e0);
      FUN_005fd4f0(uVar3,0x8989ec2c,&DAT_00b0a7e4);
      FUN_005fd4f0(uVar3,0x8989ec2d,&DAT_00b0a7e8);
      FUN_005fd4f0(uVar3,0x8989ec2e,&DAT_00b0a7ec);
      (**(code **)(*unaff_EBP + 8))();
    }
    iVar9 = 0;
    do {
      iStack_3c = *(int *)((int)&DAT_00aa1e7c + iVar9);
      uStack_44 = 0x5ad0e817;
      local_40 = -0x4524a80f;
      cVar1 = (**(code **)(*piVar7 + 0xc))(&uStack_44,0x9ad0e7e3,&stack0xffffffa8,0,0);
      if (cVar1 != '\0') {
        (**(code **)(*unaff_ESI + 0x14))(0,&stack0xffffffa4);
        (**(code **)(*piVar10 + 8))();
        unaff_ESI = (int *)0x0;
      }
      iVar9 = iVar9 + 4;
    } while (iVar9 < 0xc);
    DAT_00b22fa4 = DAT_00b22fa0;
    FUN_005ce3f0(8);
    DAT_00b22f58 = 0;
    uVar11 = 0;
    piVar7 = DAT_00b43d10;
    piVar10 = DAT_00b43d10;
    do {
      iVar9 = *(int *)((int)&DAT_00aa1e54 + uVar11);
      iStack_4c = iVar9;
      iVar4 = (**(code **)(*piVar7 + 0x38))(iVar9);
      piVar6 = DAT_00b22fa4;
      if (iVar4 != 0) {
        local_40 = *(int *)(iVar4 + 4);
        iStack_3c = *(int *)(iVar4 + 0xc);
        if (DAT_00b22fa4 == DAT_00b22fa8) {
          iVar4 = ((int)DAT_00b22fa4 - (int)DAT_00b22fa0) / 0xc;
          piVar7 = (int *)&stack0xffffffa8;
          if (iVar4 != 0) {
            piVar7 = (int *)&stack0xffffffb0;
          }
          iVar4 = *piVar7 + iVar4;
          if (iVar4 == 0) {
            piVar5 = (int *)0x0;
            piVar8 = DAT_00b22fa0;
            piVar7 = piVar10;
            piVar10 = piVar5;
          }
          else {
            piVar5 = (int *)FUN_0090cf54(iVar4 * 0xc);
            piVar8 = DAT_00b22fa0;
            piVar7 = piVar10;
            piVar10 = piVar5;
          }
          for (; piVar8 != piVar6; piVar8 = piVar8 + 3) {
            if (piVar5 != (int *)0x0) {
              *piVar5 = *piVar8;
              piVar5[1] = piVar8[1];
              piVar5[2] = piVar8[2];
              iVar9 = iStack_4c;
            }
            piVar5 = piVar5 + 3;
          }
          if (piVar5 != (int *)0x0) {
            *piVar5 = iVar9;
            piVar5[1] = local_40;
            piVar5[2] = iStack_3c;
          }
          if (DAT_00b22fa0 != (int *)0x0) {
            FUN_0090cf63(DAT_00b22fa0);
          }
          DAT_00b22fa8 = piVar10 + iVar4 * 3;
          DAT_00b22fa0 = piVar10;
          piVar10 = piVar7;
          DAT_00b22fa4 = piVar5;
        }
        else if (DAT_00b22fa4 != (int *)0x0) {
          **(uint**)&DAT_00b22fa4 = iVar9;
          piVar6[1] = local_40;
          piVar6[2] = iStack_3c;
        }
        DAT_00b22fa4 = DAT_00b22fa4 + 3;
        DAT_00b22f58 = DAT_00b22f58 + 1;
      }
      uVar11 = uVar11 + 4;
    } while (uVar11 < 0x14);
    DAT_00b22f5c = DAT_00b22f58;
    uVar11 = 0;
    do {
      iVar9 = *(int *)((int)&DAT_00aa1e48 + uVar11);
      iStack_48 = iVar9;
      iVar4 = (**(code **)(*piVar10 + 0x38))(iVar9);
      piVar7 = DAT_00b22fa4;
      if (iVar4 != 0) {
        local_40 = *(int *)(iVar4 + 4);
        iStack_3c = *(int *)(iVar4 + 0xc);
        if (DAT_00b22fa4 == DAT_00b22fa8) {
          iVar4 = ((int)DAT_00b22fa4 - (int)DAT_00b22fa0) / 0xc;
          iStack_4c = 1;
          piVar6 = &iStack_4c;
          if (iVar4 != 0) {
            piVar6 = (int *)&stack0xffffffb0;
          }
          iVar4 = *piVar6 + iVar4;
          if (iVar4 == 0) {
            piVar6 = (int *)0x0;
            piVar5 = DAT_00b22fa0;
            piVar8 = piVar6;
          }
          else {
            piVar6 = (int *)FUN_0090cf54(iVar4 * 0xc);
            piVar5 = DAT_00b22fa0;
            piVar8 = piVar6;
          }
          for (; piVar5 != piVar7; piVar5 = piVar5 + 3) {
            if (piVar6 != (int *)0x0) {
              *piVar6 = *piVar5;
              piVar6[1] = piVar5[1];
              piVar6[2] = piVar5[2];
              iVar9 = iStack_48;
            }
            piVar6 = piVar6 + 3;
          }
          if (piVar6 != (int *)0x0) {
            *piVar6 = iVar9;
            piVar6[1] = local_40;
            piVar6[2] = iStack_3c;
          }
          if (DAT_00b22fa0 != (int *)0x0) {
            FUN_0090cf63(DAT_00b22fa0);
          }
          DAT_00b22fa8 = piVar8 + iVar4 * 3;
          DAT_00b22fa0 = piVar8;
          DAT_00b22fa4 = piVar6;
        }
        else if (DAT_00b22fa4 != (int *)0x0) {
          **(uint**)&DAT_00b22fa4 = iVar9;
          piVar7[1] = local_40;
          piVar7[2] = iStack_3c;
        }
        DAT_00b22fa4 = DAT_00b22fa4 + 3;
        DAT_00b22f5c = DAT_00b22f5c + 1;
      }
      uVar11 = uVar11 + 4;
    } while (uVar11 < 0xc);
  }
  return;
}



/* mac: cSC4ConstructionOccupant::CreateLotTexture (mac 0011b1ee, calls) */
#pragma code_seg(".text$005CF380")
/* WARNING: Restarted to delay deadcode elimination for space: stack */ void __fastcall FUN_005cf380(int param_1)
{
  uint stack0xffffffab;

  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int *unaff_EBP;
  int iVar9;
  undefined1 uStack_54;
  undefined1 auStack_50 [4];
  uint uStack_4c;
  int *piStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  int *piStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  uint uStack_14;
  uint uStack_10;
  int iStack_c;
  int iStack_8;
  
  local_30 = param_1;
  uStack_40 = (**(code **)(**(uint**)&DAT_00b43cf4 + 0x1c))();
  iStack_3c = (**(code **)(**(uint**)&DAT_00b43cf4 + 0x20))();
  piStack_2c = (int *)0x0;
  piStack_28 = (int *)0x0;
  uStack_24 = 0;
  (**(code **)(**(int **)(param_1 + 0x68) + 0x38))();
  FUN_005ce4d0((iStack_8 - uStack_10) * (iStack_c - uStack_14));
  piStack_48 = DAT_00b43cf4;
  piVar6 = DAT_00b43cf4;
  uVar7 = uStack_14;
  piVar4 = piStack_2c;
  piVar5 = piStack_28;
  if ((int)uStack_14 <= iStack_c) {
    do {
      uStack_4c = uStack_10;
      uVar8 = uStack_10;
      if ((int)uStack_10 <= iStack_8) {
        do {
          if (((uVar7 < uStack_44) && (uVar8 < uStack_40)) &&
             (uStack_4c = uVar8, cVar1 = (**(code **)(*piVar6 + 0x88))(uVar7,uVar8), cVar1 == '\0'))
          {
            uStack_54 = (undefined1)uVar7;
            iStack_18 = CONCAT22((*(ushort*)((char*)&iStack_18+2)),0xffff);
            iStack_1c = -1;
            uStack_20 = (uint)CONCAT11((char)uVar8,uStack_54);
            iVar2 = FUN_009136b1(4);
            iVar2 = (iVar2 + 0xa990c1) * 0x100;
            if (piVar4 == piVar5) {
              iStack_38 = (int)piVar4 - local_30 >> 4;
              iStack_3c = 1;
              piVar6 = &iStack_3c;
              if (iStack_38 != 0) {
                piVar6 = &iStack_38;
              }
              iVar9 = *piVar6 + iStack_38;
              if (iVar9 == 0) {
                iVar3 = 0;
              }
              else {
                iVar3 = FUN_0090cf54(iVar9 * 0x10);
              }
              piVar4 = (int *)FUN_00637e20(local_30,piVar4,iVar3,&stack0xffffffab);
              if (piVar4 != (int *)0x0) {
                *piVar4 = iVar2;
                piVar4[1] = uStack_20;
                piVar4[2] = iStack_1c;
                piVar4[3] = iStack_18;
              }
              piVar4 = piVar4 + 4;
              if (local_30 != 0) {
                FUN_0090cf63(local_30);
              }
              piVar5 = (int *)(iVar9 * 0x10 + iVar3);
              uVar8 = uStack_4c;
              local_30 = iVar3;
            }
            else {
              if (piVar4 != (int *)0x0) {
                *piVar4 = iVar2;
                piVar4[1] = uStack_20;
                piVar4[2] = iStack_1c;
                piVar4[3] = iStack_18;
              }
              piVar4 = piVar4 + 4;
            }
          }
          uVar8 = uVar8 + 1;
          piVar6 = piStack_48;
          uStack_4c = uVar8;
        } while ((int)uVar8 <= iStack_8);
      }
      uVar7 = uVar7 + 1;
      param_1 = iStack_34;
    } while ((int)uVar7 <= iStack_c);
  }
  piVar5 = (int *)(**(code **)(**(uint**)&DAT_00b43d68 + 0x90))();
  piVar6 = *(int **)(param_1 + 0x68);
  cVar1 = (**(code **)(*piVar5 + 0xa4))(piVar6,auStack_50,1);
  iVar2 = iStack_3c;
  if (cVar1 != '\0') {
    (**(code **)(*unaff_EBP + 0x20))(iStack_3c,(int)piVar4 - iStack_3c >> 4,0);
    piVar4 = DAT_00b43d0c;
    piVar5 = (int *)(**(code **)(uStack_10 + 0xc))();
    cVar1 = (**(code **)(*piVar5 + 0x80))(1);
    if (cVar1 == '\0') {
      (**(code **)(*piVar4 + 0x50))(piVar5,0);
    }
    else {
      (**(code **)(*piVar4 + 0x60))();
    }
    (**(code **)(*piVar6 + 8))();
  }
  if (iVar2 != 0) {
    FUN_0090cf63(iVar2);
  }
  return;
}



/* mac: cSC4ConstructionOccupant::AddGroundProps (mac 0011c51c, fp) */
#pragma code_seg(".text$005CF790")
void __fastcall FUN_005cf790(int param_1, int _edx, int param_2)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  float fVar5;
  bool bVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_5c;
  int local_4c;
  undefined1 auStack_48 [8];
  char local_40;
  char local_3f;
  undefined1 local_3e;
  int local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  char local_20;
  char local_1f;
  undefined1 local_1e;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar9 = DAT_00b22fa4 - DAT_00b22fa0 >> 0x1f;
  if ((DAT_00b22fa4 - DAT_00b22fa0) / 0xc + iVar9 != iVar9) {
    local_5c = FUN_009136ca(1,4);
    bVar6 = true;
    while ((local_5c != 0 && (bVar6))) {
      bVar6 = false;
      local_40 = '\x01';
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 1;
      local_3f = '\0';
      local_30 = 8;
      local_3e = 1;
      FUN_005cf610(1);
      while (local_40 != '\x02') {
        if (local_3f == '\0') {
          if (local_38 - local_3c >> 2 <= local_2c) {
LAB_005cfa33:
            local_40 = '\x02';
            break;
          }
          iVar9 = *(int *)(local_3c + local_2c * 4);
        }
        else {
          if (local_30 <= local_2c) goto LAB_005cfa33;
          iVar9 = (local_28 + local_24) % local_30;
          local_28 = iVar9;
        }
        local_2c = local_2c + 1;
        if (bVar6) break;
        pfVar1 = (float *)(param_2 + iVar9 * 0x18);
        fVar5 = *(float *)(param_2 + 0xc + iVar9 * 0x18) - *pfVar1;
        fVar2 = pfVar1[5];
        fVar3 = pfVar1[2];
        if ((0.0 < fVar5) && (0.0 < fVar2 - fVar3)) {
          local_20 = '\x01';
          local_1c = 0;
          local_18 = 0;
          local_14 = 0;
          local_c = 0;
          local_8 = 0;
          local_4 = 1;
          local_1f = '\0';
          local_10 = DAT_00b22f5c;
          local_1e = 1;
          FUN_005cf610(1);
          iVar11 = local_8;
          iVar12 = local_c;
          while (local_20 != '\x02') {
            if (local_1f == '\0') {
              if (local_18 - local_1c >> 2 <= iVar12) {
LAB_005cfa14:
                local_20 = '\x02';
                break;
              }
              iVar10 = *(int *)(local_1c + iVar12 * 4);
            }
            else {
              if (local_10 <= iVar12) goto LAB_005cfa14;
              iVar10 = (iVar11 + local_4) % local_10;
              iVar11 = iVar10;
            }
            iVar12 = iVar12 + 1;
            if (bVar6) break;
            if ((*(float *)(DAT_00b22fa0 + 4 + iVar10 * 0xc) < fVar5) &&
               (*(float *)(DAT_00b22fa0 + iVar10 * 0xc + 8) < fVar2 - fVar3)) {
              local_5c = local_5c + -1;
              auStack_48[iVar9] = 1;
              bVar6 = true;
              cVar7 = FUN_005ccf20(pfVar1,iVar10,&local_4c,1);
              if (cVar7 != '\0') {
                iVar10 = **(int **)(param_1 + 0x128);
                piVar8 = (int *)FUN_0090cf54(0xc);
                if (piVar8 + 2 != (int *)0x0) {
                  piVar8[2] = local_4c;
                }
                puVar4 = *(undefined4 **)(iVar10 + 4);
                *piVar8 = iVar10;
                piVar8[1] = (int)puVar4;
                *puVar4 = piVar8;
                *(int **)(iVar10 + 4) = piVar8;
              }
            }
          }
          if (local_1c != 0) {
            FUN_0090cf63(local_1c);
          }
        }
      }
      if (local_3c != 0) {
        FUN_0090cf63(local_3c);
      }
    }
  }
  return;
}



/* mac: cSC4ConstructionOccupant::AddRoofProps (mac 0011c196, calls) */
#pragma code_seg(".text$005CFC40")
void __fastcall FUN_005cfc40(int param_1, int _edx, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int local_34;
  int local_28;
  int local_24;
  char local_20;
  char local_1f;
  undefined1 local_1e;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_24 = param_1;
  iVar8 = FUN_009136ca(0,1);
  fVar1 = (param_2[3] - *param_2) * (param_2[5] - param_2[2]);
  local_34 = iVar8;
  if ((256.0 < fVar1) && (local_34 = iVar8 + 1, 1024.0 < fVar1)) {
    local_34 = iVar8 + 2;
  }
  if (local_34 != 0) {
    do {
      bVar6 = false;
      local_20 = '\x01';
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 1;
      local_1f = '\0';
      local_10 = DAT_00b22f58;
      local_1e = 1;
      FUN_005cf610(1);
      fVar1 = param_2[3];
      fVar2 = *param_2;
      fVar3 = param_2[5];
      fVar4 = param_2[2];
      iVar8 = local_8;
      iVar11 = local_c;
      while (local_20 != '\x02') {
        if (local_1f == '\0') {
          if (local_18 - local_1c >> 2 <= iVar11) {
LAB_005cfde9:
            local_20 = '\x02';
            break;
          }
          iVar10 = *(int *)(local_1c + iVar11 * 4);
        }
        else {
          if (local_10 <= iVar11) goto LAB_005cfde9;
          iVar10 = (iVar8 + local_4) % local_10;
          iVar8 = iVar10;
        }
        iVar11 = iVar11 + 1;
        if (bVar6) break;
        if ((*(float *)(DAT_00b22fa0 + 4 + iVar10 * 0xc) < fVar1 - fVar2) &&
           (*(float *)(DAT_00b22fa0 + iVar10 * 0xc + 8) < fVar3 - fVar4)) {
          local_34 = local_34 + -1;
          bVar6 = true;
          cVar7 = FUN_005ccf20(param_2,iVar10,&local_28,0);
          if (cVar7 != '\0') {
            iVar10 = **(int **)(param_1 + 300);
            piVar9 = (int *)FUN_0090cf54(0xc);
            if (piVar9 + 2 != (int *)0x0) {
              piVar9[2] = local_28;
            }
            puVar5 = *(undefined4 **)(iVar10 + 4);
            *piVar9 = iVar10;
            piVar9[1] = (int)puVar5;
            *puVar5 = piVar9;
            *(int **)(iVar10 + 4) = piVar9;
            param_1 = local_24;
          }
        }
      }
      if (local_1c != 0) {
        FUN_0090cf63(local_1c);
      }
    } while ((local_34 != 0) && (bVar6));
  }
  return;
}



#pragma code_seg(".text$005CFE20")
/* WARNING (jumptable): Unable to track spacebase fully for stack */ /* WARNING: Removing unreachable block (ram,0x005cffe8) */ void __fastcall FUN_005cfe20(int param_1)
{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 local_38;
  
  iVar2 = *(int *)(param_1 + 0x134) - *(int *)(param_1 + 0x130) >> 2;
  iVar3 = 0;
  if ((iVar2 != 0) && (FUN_005cf610(), 0 < iVar2)) {
    do {
      cVar1 = FUN_005cbd90();
      if (cVar1 == '\0') {
        FUN_005cf610();
        FUN_005cbd90();
      }
      switch(local_38) {
      case 0:
        FUN_0091386b((double)*(float *)(param_1 + 0xc0),(double)*(float *)(param_1 + 0xcc));
        break;
      case 1:
        FUN_0091386b((double)*(float *)(param_1 + 200),(double)*(float *)(param_1 + 0xd4));
        break;
      case 2:
        FUN_0091386b((double)*(float *)(param_1 + 0xc0),(double)*(float *)(param_1 + 0xcc));
        break;
      case 3:
        FUN_0091386b((double)*(float *)(param_1 + 200),(double)*(float *)(param_1 + 0xd4));
      }
      FUN_0091386b((double)*(float *)(param_1 + 0xc4),(double)*(float *)(param_1 + 0xd0));
      (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x130) + iVar3 * 4) + 0xc) + 0x24))();
      (**(code **)(**(int **)(*(int *)(param_1 + 0x130) + iVar3 * 4) + 0x1c))(1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return;
}



#pragma code_seg(".text$005D0010")
void __fastcall FUN_005d0010(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6)
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint local_4;
  
  local_4 = (param_1[1] - *param_1) / 0xc;
  puVar3 = &param_5;
  if (param_5 <= local_4) {
    puVar3 = &local_4;
  }
  iVar4 = *puVar3 + local_4;
  if (iVar4 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0090cf54(iVar4 * 0xc);
  }
  iVar2 = FUN_00712330(*param_1,param_2,iVar1,&param_6);
  if (param_5 == 1) {
    if (iVar2 != 0) {
      FUN_004b03e0(param_3);
    }
    iVar2 = iVar2 + 0xc;
  }
  else {
    iVar2 = ((uint (*)())FUN_005ce080)(iVar2,param_5,param_3,&param_6);
  }
  if (param_6 == '\0') {
    iVar2 = FUN_00712330(param_2,param_1[1],iVar2,&param_6);
  }
  FUN_004638b0();
  param_1[1] = iVar2;
  *param_1 = iVar1;
  param_1[2] = iVar1 + iVar4 * 0xc;
  return;
}



#pragma code_seg(".text$005D00F0")
undefined4 * __fastcall FUN_005d00f0(undefined4 *param_1, int _edx, int param_2)
{
  int iVar1;
  
  if (param_2 != 0) {
    param_1[0x10] = &DAT_00aa2264;
    param_1[0x67] = &PTR_PTR_00aa1f38;
  }
  *param_1 = &PTR_PTR_00aa1f84;
  param_1[1] = &PTR_PTR_00a81174;
  FUN_005e9220();
  FUN_00801cf0(0);
  *param_1 = &PTR_FUN_00aa2250;
  param_1[1] = &PTR_FUN_00aa2240;
  param_1[2] = &PTR_FUN_00aa21b8;
  param_1[3] = &PTR_FUN_00aa219c;
  param_1[4] = &PTR_FUN_00aa2138;
  param_1[9] = &PTR_FUN_00aa2120;
  param_1[0xf] = &PTR_FUN_00aa211c;
  *(undefined ***)(*(int *)(param_1[0x10] + 4) + 0x40 + (int)param_1) = &PTR_FUN_00aa20d0;
  *(int *)(*(int *)(param_1[0x10] + 4) + 0x3c + (int)param_1) = *(int *)(param_1[0x10] + 4) + -0x15c
  ;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)((int)param_1 + 0x71) = 0;
  param_1[0x1d] = DAT_00b22f98;
  param_1[0x1e] = DAT_00b22f98;
  param_1[0x1f] = DAT_00b22f98;
  param_1[0x20] = DAT_00b22f98;
  param_1[0x21] = DAT_00b22f98;
  param_1[0x22] = DAT_00b22f98;
  param_1[0x23] = DAT_00b22f98;
  param_1[0x24] = DAT_00b22f98;
  param_1[0x25] = DAT_00b22f98;
  param_1[0x26] = DAT_00b22f98;
  param_1[0x27] = DAT_00b22f98;
  param_1[0x28] = DAT_00b22f98;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x1d] = 0x3f800000;
  param_1[0x1e] = 0;
  param_1[0x21] = 0x3f800000;
  param_1[0x24] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0x3f800000;
  param_1[0x29] = 0x3f800000;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  *(undefined1 *)((int)param_1 + 0x71) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x2a] = DAT_00b22f98;
  param_1[0x2b] = DAT_00b22f98;
  param_1[0x2c] = DAT_00b22f98;
  param_1[0x2d] = DAT_00b22f98;
  param_1[0x2e] = DAT_00b22f98;
  param_1[0x2f] = DAT_00b22f98;
  param_1[0x2a] = 0x3f800000;
  param_1[0x2b] = 0x3f800000;
  param_1[0x2c] = 0x3f800000;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = DAT_00b22f98;
  param_1[0x31] = DAT_00b22f98;
  param_1[0x32] = DAT_00b22f98;
  param_1[0x33] = DAT_00b22f98;
  param_1[0x34] = DAT_00b22f98;
  param_1[0x35] = DAT_00b22f98;
  param_1[0x30] = 0x3f800000;
  param_1[0x31] = 0x3f800000;
  param_1[0x32] = 0x3f800000;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *(undefined1 *)((int)param_1 + 0xd9) = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  param_1[0x41] = 0;
  param_1[0x42] = DAT_00b22f98;
  param_1[0x43] = DAT_00b22f98;
  param_1[0x44] = DAT_00b22f98;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x4a] = 0;
  iVar1 = FUN_0090cf54(0xc);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  param_1[0x4a] = iVar1;
  param_1[0x4b] = 0;
  iVar1 = FUN_0090cf54(0xc);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  param_1[0x4b] = iVar1;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  iVar1 = FUN_0090cf54(0x10);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  param_1[0x65] = iVar1;
  param_1[0xb] = 0x96e763c;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x14] = 5;
  return param_1;
}



/* mac: cSC4ConstructionOccupant::DoDailySim (mac 0011bd56, fp) */
#pragma code_seg(".text$005D0680")
void __fastcall FUN_005d0680(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  
  if (((*(int *)(param_1 + 0x6c) != 0) && (*(int *)(param_1 + 0x140) != 4)) &&
     (uVar4 = (**(code **)(**(uint**)&DAT_00b43d5c + 0x20))(), *(uint *)(param_1 + 0x14c) <= uVar4)) {
    *(undefined4 *)(param_1 + 0x170) = 0;
    switch(*(undefined4 *)(param_1 + 0x140)) {
    case 0:
    case 2:
      uVar6 = *(int *)(param_1 + 0x154) + 1;
      *(uint *)(param_1 + 0x154) = uVar6;
      if (*(uint *)(param_1 + 0x150) < uVar6) {
        *(undefined4 *)(param_1 + 0x140) = 3;
        *(uint *)(param_1 + 0x14c) = *(int *)(param_1 + 0x168) + uVar4;
        piVar3 = DAT_00b43d10;
        piVar7 = (int *)**(int **)(param_1 + 300);
        if (piVar7 != *(int **)(param_1 + 300)) {
          do {
            piVar1 = (int *)piVar7[2];
            iVar2 = *piVar3;
            uVar5 = (**(code **)(*piVar1 + 0xc))();
            (**(code **)(iVar2 + 0x74))(uVar5);
            (**(code **)(*piVar1 + 8))();
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)*(int *)(param_1 + 300));
        }
        FUN_0050a2a0();
        (**(code **)(**(int **)(param_1 + 0x13c) + 0x20))(1);
      }
      else {
        ((uint (__fastcall*)())FUN_005cbd20)(0x49e7b1e2,1);
        *(undefined4 *)(param_1 + 0x140) = 1;
        *(uint *)(param_1 + 0x14c) = *(int *)(param_1 + 0x164) + uVar4;
      }
      uVar4 = 0;
      if (*(int *)(param_1 + 0x134) - *(int *)(param_1 + 0x130) >> 2 != 0) {
        do {
          (**(code **)(**(int **)(*(int *)(param_1 + 0x130) + uVar4 * 4) + 0x20))(1);
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)(*(int *)(param_1 + 0x134) - *(int *)(param_1 + 0x130) >> 2));
      }
      break;
    case 1:
      *(uint *)(param_1 + 0x14c) = *(int *)(param_1 + 0x16c) + uVar4;
      *(undefined4 *)(param_1 + 0x140) = 2;
      ((uint (__fastcall*)())FUN_005cfe20)();
      return;
    case 3:
      *(undefined4 *)(param_1 + 0x140) = 4;
      FUN_005ca8d0(&DAT_00b0a7f0);
      if ((*(byte *)(param_1 + 0x37) & 2) != 0) {
        (**(code **)(**(uint**)&DAT_00b43dd0 + 0x74))(*(int *)(*(int *)(param_1 + 0x40) + 4) + 0x40 + param_1)
        ;
        *(byte *)(param_1 + 0x37) = *(byte *)(param_1 + 0x37) & 0xfd;
      }
      (**(code **)(**(uint**)&DAT_00b43d0c + 0x54))((int *)(param_1 + 8),0,0);
      (**(code **)(**(int **)(param_1 + 0x68) + 0x88))(3,0,0);
                    /* WARNING: Could not recover jumptable at 0x005d0872. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(param_1 + 8) + 0x10))();
      return;
    }
  }
  return;
}



/* mac: cSC4ConstructionOccupant::SetLot (mac 0011c74e, fp) */
#pragma code_seg(".text$005D0890")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_005d0890(int param_1, int _edx, int *param_2)
{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [192];
  
  cVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x14))();
  if (cVar3 == '\0') {
    (**(code **)(*(int *)(param_1 + 8) + 0xc))();
  }
  piVar4 = *(int **)(param_1 + 0x68);
  if (param_2 != piVar4) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))();
    }
    *(int **)(param_1 + 0x68) = param_2;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))();
    }
  }
  piVar4 = *(int **)(param_1 + 0x6c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
    (**(code **)(*piVar4 + 8))();
  }
  if (*(int **)(param_1 + 0x68) != (int *)0x0) {
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x68) + 0xc0))();
    if (piVar4 == (int *)0x0) {
      piVar4 = *(int **)(param_1 + 0x68);
      if (piVar4 == (int *)0x0) {
        return;
      }
      *(undefined4 *)(param_1 + 0x68) = 0;
      (**(code **)(*piVar4 + 8))();
      return;
    }
    piVar1 = *(int **)(param_1 + 0x6c);
    if (piVar4 != piVar1) {
      (**(code **)(*piVar4 + 4))();
      *(int **)(param_1 + 0x6c) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
    FUN_005cad60();
    FUN_0041d490(auStack_c0,0x18,8,FUN_00466e10);
    FUN_005cb9f0(auStack_c0);
    ((uint (__fastcall*)())FUN_005ce360)(auStack_c0);
    ((uint (__fastcall*)())FUN_005cf790)(auStack_c0);
    uStack_d8 = *(undefined4 *)(param_1 + 0xc0);
    uStack_d4 = *(undefined4 *)(param_1 + 0xc4);
    uStack_d0 = *(undefined4 *)(param_1 + 200);
    uStack_cc = *(undefined4 *)(param_1 + 0xcc);
    uStack_c8 = *(undefined4 *)(param_1 + 0xd0);
    uStack_c4 = *(undefined4 *)(param_1 + 0xd4);
    FUN_005cfa60(auStack_c0,&uStack_d8);
    ((uint (__fastcall*)())FUN_005cfc40)(&uStack_d8);
    ((uint (__fastcall*)())FUN_005cbc10)();
    ((uint (__fastcall*)())FUN_005cec20)();
    ((uint (__fastcall*)())FUN_005cf380)();
    uVar5 = (**(code **)(**(uint**)&DAT_00b43d5c + 0x20))();
    *(undefined4 *)(param_1 + 0x144) = uVar5;
    iVar6 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x2c))();
    uVar7 = (uint)*(byte *)(iVar6 + 10);
    if (uVar7 == 0) {
      uVar7 = 10;
    }
    iStack_e0 = 1;
    iStack_dc = (int)((*(float *)(param_1 + 0x15c) - *(float *)(param_1 + 0xac)) * _DAT_00b0a7d8 +
                     12582912.0) + -0x4b400000;
    piVar4 = &iStack_e0;
    if (iStack_dc < 2) {
      piVar4 = &iStack_dc;
    }
    *(int *)(param_1 + 0x160) = *piVar4;
    iStack_dc = (int)(_DAT_00b0a7c8 * _DAT_00b0a7d8 + 12582912.0) + -0x4b400000;
    iStack_e0 = 1;
    piVar4 = &iStack_e0;
    if (iStack_dc < 2) {
      piVar4 = &iStack_dc;
    }
    *(int *)(param_1 + 0x164) = *piVar4;
    iStack_dc = (int)((*(float *)(param_1 + 0xb8) - *(float *)(param_1 + 0xac)) * _DAT_00b0a7dc +
                     12582912.0) + -0x4b400000;
    iStack_e0 = 1;
    piVar4 = &iStack_e0;
    if (iStack_dc < 2) {
      piVar4 = &iStack_dc;
    }
    uVar2 = *(uint *)(param_1 + 0x150);
    uVar7 = ((uVar7 - *(int *)(param_1 + 0x164) * uVar2) - *(int *)(param_1 + 0x160)) - *piVar4;
    *(int *)(param_1 + 0x168) = *piVar4;
    if ((int)uVar7 < (int)uVar2) {
      uVar7 = uVar2;
    }
    *(undefined4 *)(param_1 + 0x140) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(undefined4 *)(param_1 + 0x170) = 0;
    *(uint *)(param_1 + 0x16c) = uVar7 / uVar2;
    *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x144) + *(int *)(param_1 + 0x160);
    FUN_005ca8d0(&DAT_00b22f94);
    ((uint (__fastcall*)())FUN_005cc020)(*(float *)(param_1 + 0xac) + 0.001);
    if (*(int *)(param_1 + 0x104) != 0) {
      iStack_e0 = *(int *)(param_1 + 0x178);
      *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x17c);
      *(int *)(param_1 + 0x18c) = iStack_e0;
      *(undefined4 *)(param_1 + 0x184) = 1;
      *(undefined4 *)(param_1 + 0x188) = 0;
      *(undefined4 *)(param_1 + 0x174) = 2;
      ((uint (__fastcall*)())FUN_005cbe10)(iStack_e0);
    }
    ((uint (__fastcall*)())FUN_005cbd20)(0x49e7b1e2,1);
    ((uint (__fastcall*)())FUN_005cbd20)(0xc9e7b1e8,1);
  }
  ((uint (__fastcall*)())FUN_005ca960)();
  return;
}



#pragma code_seg(".text$005D0C00")
undefined4 * __fastcall FUN_005d0c00(undefined4 *param_1, int _edx, byte param_2)
{
  uint uVar1;
  int iVar2;
  
  FUN_005d0c60();
  if (((param_2 & 1) != 0) && (param_1 != (undefined4 *)0x0)) {
    uVar1 = (uint)param_1 & 0xffff8000;
    *param_1 = *(undefined4 *)(uVar1 + 8);
    iVar2 = *(int *)(uVar1 + 0xc) + -1;
    *(undefined4 **)(uVar1 + 8) = param_1;
    *(int *)(uVar1 + 0xc) = iVar2;
    if (iVar2 == 0) {
      FUN_0090d031(uVar1);
      return param_1;
    }
    if (iVar2 == 0x4000003a) {
      FUN_0090cff9(uVar1);
    }
  }
  return param_1;
}



/* mac: cSC4ConstructionOccupant::Shutdown (mac 0011d380, fp) */
#pragma code_seg(".text$005D0CE0")
undefined4 __fastcall FUN_005d0ce0(int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  
  cVar4 = (**(code **)(*param_1 + 0x14))();
  if (cVar4 != '\0') {
    iVar9 = 0;
    ((uint (__fastcall*)())FUN_005cbd20)(0xc9e7b1e8,0);
    FUN_005e8980();
    piVar7 = (int *)param_1[0x18];
    if (piVar7 != (int *)0x0) {
      param_1[0x18] = 0;
      (**(code **)(*piVar7 + 8))();
    }
    piVar7 = (int *)param_1[0x19];
    if (piVar7 != (int *)0x0) {
      param_1[0x19] = 0;
      (**(code **)(*piVar7 + 8))();
    }
    if (param_1 == (int *)&DAT_00000008) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = param_1 + -1;
    }
    (**(code **)(**(uint**)&DAT_00b43ccc + 0x18))(piVar7,0x66956814);
    if (param_1 == (int *)&DAT_00000008) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = param_1 + -1;
    }
    (**(code **)(**(uint**)&DAT_00b43ccc + 0x18))(piVar7,0xa6b79602);
    if (param_1 == (int *)&DAT_00000008) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = param_1 + -1;
    }
    (**(code **)(**(uint**)&DAT_00b43ccc + 0x18))(piVar7,0x6cdb65b);
    if (param_1 == (int *)&DAT_00000008) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = param_1 + -1;
    }
    (**(code **)(**(uint**)&DAT_00b43ccc + 0x18))(piVar7,0x26d31ec1);
    if (param_1 == (int *)&DAT_00000008) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = param_1 + -1;
    }
    piVar5 = (int *)FUN_00602600();
    (**(code **)(*piVar5 + 0x18))(piVar7,0x80);
    if (param_1[0x44] != param_1[0x45]) {
      iVar8 = 0;
      while( true ) {
        do {
          if (*(int *)(iVar9 + *(int *)(param_1[0x44] + iVar8)) != 0) {
            FUN_008090e0();
          }
          iVar9 = iVar9 + 4;
        } while (iVar9 < 0x14);
        iVar8 = iVar8 + 0xc;
        if (0x47 < iVar8) break;
        iVar9 = 0;
      }
      FUN_004a0350(param_1[0x44],param_1[0x45]);
    }
    piVar7 = param_1 + 0x35;
    iVar9 = 6;
    do {
      if (*piVar7 != 0) {
        FUN_005e5620(*piVar7);
        *piVar7 = 0;
      }
      piVar7 = piVar7 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    if (param_1[0x3b] != 0) {
      FUN_005e5620(param_1[0x3b]);
      param_1[0x3b] = 0;
    }
    if ((int *)param_1[0x3f] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x3f] + 8))();
      param_1[0x3f] = 0;
    }
    if (param_1[0x43] != 0) {
      FUN_005e5620(param_1[0x43]);
      param_1[0x43] = 0;
    }
    piVar7 = *(int **)param_1[0x48];
    piVar5 = DAT_00b43d10;
    piVar11 = DAT_00b43d10;
    if (piVar7 != (int *)param_1[0x48]) {
      do {
        piVar1 = (int *)piVar7[2];
        if (piVar5 != (int *)0x0) {
          iVar9 = **(uint**)&DAT_00b43d10;
          uVar6 = (**(code **)(*piVar1 + 0xc))();
          piVar5 = piVar11;
          (**(code **)(iVar9 + 0x74))(uVar6);
          piVar11 = piVar5;
        }
        (**(code **)(*piVar1 + 8))();
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)param_1[0x48]);
    }
    piVar7 = *(int **)param_1[0x48];
    if (piVar7 != (int *)param_1[0x48]) {
      do {
        piVar1 = (int *)*piVar7;
        FUN_0090cf63(piVar7);
        piVar7 = piVar1;
      } while (piVar1 != (int *)param_1[0x48]);
    }
    *(int *)param_1[0x48] = param_1[0x48];
    *(int *)(param_1[0x48] + 4) = param_1[0x48];
    piVar7 = *(int **)param_1[0x49];
    if (piVar7 != (int *)param_1[0x49]) {
      do {
        piVar1 = (int *)piVar7[2];
        if (piVar5 != (int *)0x0) {
          iVar9 = **(uint**)&DAT_00b43d10;
          uVar6 = (**(code **)(*piVar1 + 0xc))();
          piVar5 = piVar11;
          (**(code **)(iVar9 + 0x74))(uVar6);
          piVar11 = piVar5;
        }
        (**(code **)(*piVar1 + 8))();
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)param_1[0x49]);
    }
    piVar7 = *(int **)param_1[0x49];
    if (piVar7 != (int *)param_1[0x49]) {
      do {
        piVar11 = (int *)*piVar7;
        FUN_0090cf63(piVar7);
        piVar7 = piVar11;
      } while (piVar11 != (int *)param_1[0x49]);
    }
    *(int *)param_1[0x49] = param_1[0x49];
    *(int *)(param_1[0x49] + 4) = param_1[0x49];
    if (piVar5 != (int *)0x0) {
      if (param_1[0x4d] == 0) {
        iVar9 = 0;
      }
      else {
        iVar9 = param_1[0x4d] + 0xc;
      }
      (**(code **)(*piVar5 + 0x74))(iVar9);
    }
    (**(code **)(*(int *)param_1[0x4d] + 8))();
    if (param_1[0x4b] - param_1[0x4a] >> 2 != 0) {
      uVar10 = 0;
      do {
        if (piVar5 != (int *)0x0) {
          iVar9 = *(int *)(param_1[0x4a] + uVar10 * 4);
          if (iVar9 == 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = iVar9 + 0xc;
          }
          (**(code **)(*piVar5 + 0x74))(iVar9);
        }
        (**(code **)(**(int **)(param_1[0x4a] + uVar10 * 4) + 8))();
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)(param_1[0x4b] - param_1[0x4a] >> 2));
    }
    if (*(int **)param_1[99] != (int *)param_1[99]) {
      piVar7 = (int *)(**(code **)(**(uint**)&DAT_00b43cec + 0xb0))();
      puVar2 = (undefined4 *)param_1[99];
      for (puVar3 = (undefined4 *)*puVar2; puVar3 != puVar2; puVar3 = (undefined4 *)*puVar3) {
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0x20))(puVar3[3],0);
        }
        (**(code **)(*(int *)puVar3[3] + 8))();
      }
      piVar7 = *(int **)param_1[99];
      if (piVar7 != (int *)param_1[99]) {
        do {
          piVar5 = (int *)*piVar7;
          FUN_0090cf63(piVar7);
          piVar7 = piVar5;
        } while (piVar5 != (int *)param_1[99]);
      }
      *(int *)param_1[99] = param_1[99];
      *(int *)(param_1[99] + 4) = param_1[99];
    }
    return 1;
  }
  return 1;
}



/* mac: cSC4ConstructionOccupant::Init (mac 0011d742, fp) */
#pragma code_seg(".text$005D1300")
/* WARNING: Removing unreachable block (ram,0x005d141e) */ undefined4 __fastcall FUN_005d1300(int *param_1)
{
  int iVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int iStack_2c;
  
  cVar2 = (**(code **)(*param_1 + 0x14))();
  if (cVar2 == '\0') {
    FUN_005e8c90();
    if (DAT_00b22f60 == '\0') {
      ((uint (*)())FUN_005ced80)();
    }
    iVar6 = 0;
    if (param_1 == (int *)&DAT_00000008) {
      piStack_30 = (int *)0x0;
    }
    else {
      piStack_30 = param_1 + -1;
    }
    iStack_2c = 0x66956814;
    uStack_34 = 0x5d1353;
    (**(code **)(**(uint**)&DAT_00b43ccc + 0x14))();
    if (param_1 == (int *)&DAT_00000008) {
      piStack_38 = (int *)0x0;
    }
    else {
      piStack_38 = param_1 + -1;
    }
    uStack_34 = 0xa6b79602;
    uStack_3c = 0x5d136f;
    (**(code **)(**(uint**)&DAT_00b43ccc + 0x14))();
    if (param_1 == (int *)&DAT_00000008) {
      piStack_40 = (int *)0x0;
    }
    else {
      piStack_40 = param_1 + -1;
    }
    uStack_3c = 0x6cdb65b;
    (**(code **)(**(uint**)&DAT_00b43ccc + 0x14))();
    if (param_1 == (int *)&DAT_00000008) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = param_1 + -1;
    }
    (**(code **)(**(uint**)&DAT_00b43ccc + 0x14))(piVar5,0x26d31ec1);
    if (param_1 == (int *)&DAT_00000008) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = param_1 + -1;
    }
    piVar3 = (int *)FUN_00602600();
    (**(code **)(*piVar3 + 0x14))(piVar5,0x80);
    if (param_1[0x44] == param_1[0x45]) {
      uStack_34 = 0;
      piStack_30 = (int *)0x0;
      iStack_2c = 0;
      FUN_005d1290(6,&uStack_34);
      uStack_3c = 0;
      do {
        iVar7 = param_1[0x44];
        iVar1 = *(int *)(iVar7 + 4 + iVar6);
        uVar4 = iVar1 - *(int *)(iVar7 + iVar6) >> 2;
        if (uVar4 < 6) {
          FUN_004fba20(iVar1,5 - uVar4,&uStack_3c);
        }
        else {
          *(int *)(iVar7 + iVar6 + 4) = *(int *)(iVar7 + iVar6) + 0x14;
        }
        iVar6 = iVar6 + 0xc;
      } while (iVar6 < 0x48);
      iVar6 = 0;
      piStack_40 = (int *)0x0;
      piVar5 = (int *)FUN_008793ec();
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x14))(0x1ac0e11a,0xfac0e219,&piStack_40);
      }
      piVar5 = &DAT_00aa1e30;
      do {
        iVar7 = 0;
        do {
          iStack_2c = *piVar5 + iVar7;
          uStack_34 = 0x7ab50e44;
          piStack_30 = (int *)0x1abe787d;
          (**(code **)(*piStack_40 + 0x18))(&uStack_34,*(int *)(param_1[0x44] + iVar6) + iVar7 * 4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 5);
        piVar5 = piVar5 + 1;
        iVar6 = iVar6 + 0xc;
      } while ((int)piVar5 < 0xaa1e48);
      FUN_004495c0();
      param_1 = piStack_38;
    }
    FUN_007d2b50(1,1,1,0,1,1,0,3,4,5,0xffffffff,0xbf800000,1,0xffffffff);
    (**(code **)(*param_1 + 0x5c))(0x5007);
  }
  return 1;
}



#pragma code_seg(".text$005D1520")
undefined4 __fastcall FUN_005d1520(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  int *piVar2;
  
  *param_3 = 0;
  if ((param_2 == 0x51b11bd) || (param_2 == 0x4999a8f5)) {
    if (param_1 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = param_1 + 2;
    }
    *param_3 = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*param_1 + 4))();
      return 1;
    }
  }
  uVar1 = FUN_009457c6(param_2,param_3);
  return uVar1;
}



#pragma code_seg(".text$005D1620")
undefined4 __fastcall FUN_005d1620(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  int *piVar2;
  
  *param_3 = 0;
  if ((param_2 == 0x6999a8fb) || (param_2 == -0x3ae4ee35)) {
    if (param_1 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = param_1 + 2;
    }
    *param_3 = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*param_1 + 4))();
      return 1;
    }
  }
  uVar1 = FUN_009457c6(param_2,param_3);
  return uVar1;
}



/* mac: cGZDBSegmentPackedFile::GetSegmentID (mac 002917bc, vtable) */
#pragma code_seg(".text$005D16D0")
undefined4 __fastcall FUN_005d16d0(int *param_1, int _edx, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  
  if (param_2 == 0x499899da) {
    *param_3 = param_1;
    (**(code **)(*param_1 + 4))();
    return 1;
  }
  if (param_2 != 0x656b8f0c) {
    uVar1 = FUN_0096df0a(param_2,param_3);
    return uVar1;
  }
  uVar1 = (**(code **)(*param_1 + 0xc))();
  *param_3 = uVar1;
  (**(code **)(*param_1 + 4))();
  return 1;
}



/* mac: cSC4COMSerializer::QueryInterface (mac 002e54de, const) */
#pragma code_seg(".text$005D1780")
undefined4 __fastcall FUN_005d1780(int *param_1, int _edx, int param_2, int *param_3)
{
  undefined4 uVar1;
  
  if (param_2 != 0x699899ea) {
    uVar1 = FUN_009457c6();
    return uVar1;
  }
  if (param_1 != (int *)0x0) {
    *param_3 = (int)(param_1 + 2);
    (**(code **)(*param_1 + 4))();
    return 1;
  }
  *param_3 = 0;
  (**(code **)(iRam00000000 + 4))();
  return 1;
}



#pragma code_seg(".text$005D1890")
/* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined4 __fastcall FUN_005d1890(int *param_1)
{
  uint stack0xfffffff4;

  char cVar1;
  undefined4 unaff_ESI;
  int *piVar2;
  int *piStack_8;
  int *local_4;
  
  local_4 = (int *)0x0;
  (**(code **)(*param_1 + 0x24))();
  if (piStack_8 == &iRama9bee9ac) {
    piVar2 = (int *)0x0;
    cVar1 = (**(code **)(*param_1 + 0x68))(&stack0xfffffff4);
    if (cVar1 != '\0') {
      if (&local_4 != (int **)0x0) {
        (**(code **)(iRama9bee9ac + 0xf4))(&local_4);
        (**(code **)(*piVar2 + 8))();
      }
      return 1;
    }
  }
  else {
    cVar1 = (**(code **)(*(int *)param_1[2] + 0x68))(&stack0xfffffff4);
    if (cVar1 != '\0') {
      (**(code **)(*local_4 + 0x18))(unaff_ESI);
      (*(code*)local_4[2])();
      return 1;
    }
  }
  *(undefined1 *)(param_1 + 1) = 0;
  return 0;
}



#pragma code_seg(".text$005D1CE0")
char __fastcall FUN_005d1ce0(int *param_1, int _edx, int *param_2)
{
  uint stack0x00000000;

  char cVar1;
  int iVar2;
  undefined4 unaff_EBP;
  int *unaff_ESI;
  
  iVar2 = (**(code **)(*param_2 + 0xc))();
  if (iVar2 == 0x10) {
    cVar1 = (**(code **)(*param_1 + 0x24))(0xa9bee9ac);
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0x24))(0);
  }
  if (cVar1 != '\0') {
    if (iVar2 == 0x10) {
      cVar1 = (**(code **)(*param_2 + 0xf0))(0xe4fda3d4,&stack0x00000000);
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(*param_1 + 0x68))(0);
      }
      else {
        cVar1 = (**(code **)(*param_1 + 0x68))(unaff_EBP);
        (**(code **)(*unaff_ESI + 8))();
      }
    }
    else {
      cVar1 = (**(code **)(*(int *)param_1[2] + 200))(param_2);
    }
    if (cVar1 != '\0') {
      return cVar1;
    }
  }
  *(undefined1 *)(param_1 + 1) = 0;
  return '\0';
}


