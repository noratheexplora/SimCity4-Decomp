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
void __fastcall FUN_007e9fa0(int *param_1, int _edx, uint param_2, int *param_3, int *param_4);
void __fastcall FUN_007ea6e0(int param_1);
void __fastcall FUN_007ea810(int param_1);
void __fastcall FUN_007ea970(int *param_1);
void __fastcall FUN_007eaaa0(int param_1);
void __fastcall FUN_007eab60(int param_1);
void __fastcall FUN_007eabf0(int param_1);
void __fastcall FUN_007eac70(int param_1);
void __fastcall FUN_007eaeb0(int *param_1, int _edx, int param_2, undefined4 param_3, undefined4 param_4, int *param_5);
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff9c : 0x007eb4e2 */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ uint __fastcall FUN_007eb320(int param_1);
void __fastcall FUN_007eb8a0(int param_1, int _edx, uint param_2);
void __fastcall FUN_007eb970(int param_1);
/* WARNING: Removing unreachable block (ram,0x007ebcbf) */ void __fastcall FUN_007ebb20(int param_1);
undefined4 __fastcall FUN_007ebd70(int *param_1, int _edx, int *param_2, int *param_3);
undefined4 __fastcall FUN_007ebea0(int param_1, int _edx, int *param_2);
void __fastcall FUN_007ebf30(int *param_1);
void __fastcall FUN_007ec0b0(int param_1, int _edx, uint param_2);
void  FUN_007ec980(int *param_1);
void __fastcall FUN_007ecce0(int param_1, int _edx, uint param_2);
char  FUN_007ecda0(int *param_1, int *param_2);
undefined4  FUN_007ecf45();
/* WARNING: Removing unreachable block (ram,0x007ed7f6) */ /* WARNING: Removing unreachable block (ram,0x007ed984) */ /* WARNING: Removing unreachable block (ram,0x007ed8c3) */ /* WARNING: Removing unreachable block (ram,0x007eda67) */ void __fastcall FUN_007ed720(int *param_1, int _edx, float param_2, int param_3);
void __fastcall FUN_007ef200(int param_1);
void __fastcall FUN_007ef610(int param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_007ef820(undefined **param_1);
undefined4 __fastcall FUN_007efbd0(int param_1, int _edx, uint *param_2);
undefined4 * __fastcall FUN_007efe60(undefined4 *param_1, int _edx, undefined4 *param_2);
/* WARNING: Removing unreachable block (ram,0x007f0432) */ /* WARNING: Removing unreachable block (ram,0x007f043c) */ /* WARNING: Removing unreachable block (ram,0x007f0457) */ /* WARNING: Removing unreachable block (ram,0x007f048e) */ /* WARNING: Removing unreachable block (ram,0x007f045c) */ /* WARNING: Removing unreachable block (ram,0x007f0480) */ /* WARNING: Removing unreachable block (ram,0x007f0471) */ /* WARNING: Removing unreachable block (ram,0x007f0493) */ /* WARNING: Removing unreachable block (ram,0x007f0498) */ /* WARNING: Removing unreachable block (ram,0x007f049c) */ /* WARNING: Removing unreachable block (ram,0x007f04ac) */ void  FUN_007eff40();
undefined4 __fastcall FUN_007f0840(int param_1);
undefined4 * __fastcall FUN_007f0a70(undefined4 *param_1);
void  FUN_007f1130();
void __fastcall FUN_007f1140(undefined4 *param_1);
undefined1 __fastcall FUN_007f1320(int *param_1);
undefined4 __fastcall FUN_007f3510(int *param_1, int _edx, float param_2, int *param_3);
uint FUN_00407fa0();
uint FUN_004081d0();
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_00408be0();
uint FUN_0040ae00();
uint FUN_0040ebc0();
uint FUN_0040f080();
uint FUN_0040f1b0();
uint FUN_00410f00();
uint FUN_00414250();
uint FUN_00418a40();
uint FUN_00419490();
uint FUN_0041d3c0();
uint FUN_0044b990();
uint FUN_00456a20();
uint FUN_004666c0();
uint FUN_00473ec0();
uint FUN_0047a780();
uint FUN_00489cf0();
uint FUN_004929f0();
uint FUN_00497520();
uint FUN_004bb900();
uint FUN_004bc310();
uint FUN_004c0430();
uint FUN_004d9e80();
uint FUN_004ecd60();
uint FUN_004f20a0();
uint FUN_004f20c0();
uint FUN_004f7bb0();
uint FUN_004f8d30();
uint FUN_0050c4c0();
uint FUN_0051ca60();
uint FUN_00527180();
uint FUN_005447b0();
uint FUN_00562dd0();
uint FUN_00578390();
uint FUN_005998c0();
uint FUN_005e55e0();
uint FUN_005ea080();
uint FUN_005f88d0();
uint FUN_005f9390();
uint FUN_005f9ab0();
uint FUN_005fd390();
uint FUN_005fd3c0();
uint FUN_005fd480();
uint FUN_005fd4f0();
uint FUN_005fd570();
uint FUN_00602120();
uint FUN_00602130();
uint FUN_00602270();
uint FUN_00602b00();
uint FUN_00602b70();
uint FUN_00602be0();
uint FUN_00603220();
uint FUN_00603580();
uint FUN_00648f00();
uint FUN_00661130();
uint FUN_006620a0();
uint FUN_0067bba0();
uint FUN_0067bc00();
uint FUN_0067bcd0();
uint FUN_006c6e90();
uint FUN_00764b70();
uint FUN_007695f0();
uint FUN_0076a3c0();
uint FUN_0076a4e0();
uint FUN_0076a840();
uint FUN_0076b750();
uint FUN_0076ed10();
uint FUN_00772a70();
uint FUN_00777640();
uint FUN_00777760();
uint FUN_0078d720();
uint FUN_0078daf0();
uint FUN_0078eac0();
uint FUN_00795100();
uint FUN_00796380();
uint FUN_00799dd0();
uint FUN_0079aff0();
uint FUN_0079b6b0();
uint FUN_007cb970();
uint FUN_007cd6e0();
uint FUN_007d1cf0();
uint FUN_007d1db0();
uint FUN_007d26f0();
uint FUN_007de960();
uint FUN_007e3650();
uint FUN_007e5910();
uint FUN_007e5960();
uint FUN_007e5c10();
uint FUN_007e6060();
uint FUN_007e6da0();
uint FUN_007e75b0();
uint FUN_007e8090();
uint FUN_007e9db0();
uint FUN_007ec620();
uint FUN_007ec680();
uint FUN_007edcd0();
uint FUN_007ede30();
uint FUN_007ede50();
uint FUN_007f3e30();
uint FUN_00829bc0();
uint FUN_008793ec();
uint FUN_0088fedf();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090e4b6();
uint FUN_0090e98c();
uint FUN_0090eac5();
uint FUN_0090f0db();
uint FUN_0090f574();
uint FUN_0090fc5b();
uint FUN_00910bd3();
uint FUN_009128bf();
uint FUN_00912964();
uint FUN_00913177();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_0091359f();
uint FUN_00913603();
uint FUN_00913628();
uint FUN_00913c1a();
uint FUN_00913c46();
uint FUN_00913c72();
uint FUN_00913d7a();
uint FUN_00913e8a();
uint FUN_009143cb();
uint FUN_00914a30();
uint FUN_00914c25();
uint FUN_0091cde3();
uint FUN_0091cee3();
uint FUN_0091d91c();
uint FUN_0099bde4();
uint FUN_0099c9df();
uint FUN_0099d2fe();
uint FUN_0099d938();
uint FUN_0099e1a2();
uint FUN_009afcfe();
uint FUN_009afd73();
uint FUN_009afd9d();
uint FUN_009afe69();
uint FUN_009afebc();
uint FUN_009d7e63();
uint FUN_009eef04();
uint FUN_00a6d837();
uint FUN_00a6f0a0();
extern undefined DAT_0000000c;
extern undefined DAT_00000010;
extern undefined DAT_00000029;
extern undefined DAT_00000031;
extern undefined DAT_00000032;
extern undefined DAT_00a81388;
extern undefined DAT_00a82b94;
extern undefined DAT_00abc05c;
extern undefined DAT_00abc070;
extern undefined DAT_00abcb9c;
extern undefined DAT_00abcba4;
extern undefined DAT_00b0dd98;
extern undefined DAT_00b0e29c;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43c9c;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cac;
extern undefined DAT_00b43cb8;
extern undefined DAT_00b43cc4;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cd8;
extern undefined DAT_00b43ce0;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d18;
extern undefined DAT_00b43d34;
extern undefined DAT_00b43d44;
extern undefined DAT_00b43d4c;
extern undefined DAT_00b43d50;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43da4;
extern undefined DAT_00b43da8;
extern undefined DAT_00b43db4;
extern undefined DAT_00b43dbc;
extern undefined DAT_00b43dd8;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a8806c;
extern undefined PTR_FUN_00a88084;
extern undefined PTR_FUN_00abcbc0;
extern undefined PTR_FUN_00abce1c;
extern undefined PTR_FUN_00abce2c;
extern undefined PTR_FUN_00abce40;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a86864;
extern undefined PTR_PTR_00abc9c0;
extern uint iRam00000000;

/* mac: cSC4View3DWin::InvokeCatalogItemCommand (mac 00529dce, const) */
#pragma code_seg(".text$007E9FA0")
void __fastcall FUN_007e9fa0(int *param_1, int _edx, uint param_2, int *param_3, int *param_4)
{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int local_c [3];
  
  if (0x4a2b2467 < param_2) {
    if (0x8a313c52 < param_2) {
      if (param_2 != 0xea5ad08d) {
        return;
      }
      if ((char)param_4 != '\0') {
        (**(code **)(*param_1 + 0xf0))();
      }
      iVar6 = FUN_005e55e0(0x50);
      if (iVar6 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_004bb900(param_3);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))();
        }
      }
      (**(code **)(*param_1 + 100))(piVar3,2);
      if (piVar3 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar3 + 8))();
      return;
    }
    if (param_2 == 0x8a313c52) {
      if ((char)param_4 != '\0') {
        (**(code **)(*param_1 + 0xf0))();
      }
      FUN_007e5910(param_3,0);
      return;
    }
    if (param_2 != 0x6a2b245f) {
      if (param_2 != 0x6a5ac478) {
        return;
      }
      if ((char)param_4 != '\0') {
        (**(code **)(*param_1 + 0xec))();
      }
      FUN_007e75b0(param_3);
      return;
    }
    if ((char)param_4 != '\0') {
      (**(code **)(*param_1 + 0xf0))();
    }
    cVar1 = (**(code **)(**(uint**)&DAT_00b43cec + 0x58))();
    if (cVar1 == '\0') {
      return;
    }
    iVar6 = FUN_005e55e0(0x158);
    if (iVar6 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_004c0430(0,param_3,0,0);
    }
    FUN_004f20c0(uVar4);
    piVar3 = param_3;
    (**(code **)(*param_1 + 100))(param_3,2);
    piVar2 = (int *)FUN_00913c46();
    (**(code **)(*piVar2 + 0x84))(local_c + 2,&param_2);
    uVar4 = (**(code **)(param_1[3] + 0x2c))(local_c[0],local_c[2]);
    piVar2 = (int *)FUN_0078d720(uVar4);
    if (piVar2 == param_1 + 3) {
      (**(code **)(*piVar3 + 0x50))(local_c[0],local_c[2],0);
    }
    if (piVar3 == (int *)0x0) {
      return;
    }
    (**(code **)(*piVar3 + 8))();
    return;
  }
  if (param_2 != 0x4a2b2467) {
    if (0x4a2b2464 < param_2) {
      if (param_2 != 0x4a2b2466) {
        return;
      }
      if ((char)param_4 != '\0') {
        (**(code **)(*param_1 + 0xf0))();
      }
      cVar1 = (**(code **)(**(uint**)&DAT_00b43cec + 0x58))();
      if (cVar1 == '\0') {
        return;
      }
      if (&DAT_00000010 <= param_3) {
        return;
      }
      FUN_007e6da0(param_3);
      return;
    }
    if (param_2 == 0x4a2b2464) {
      if ((char)param_4 != '\0') {
        (**(code **)(*param_1 + 0xf0))();
      }
      FUN_007e9db0(param_3);
      return;
    }
    if (param_2 != 0xbb2e43e) {
      if (param_2 != 0x4a2b2462) {
        return;
      }
      if ((char)param_4 != '\0') {
        (**(code **)(*param_1 + 0xf0))();
      }
      FUN_007e5910(param_3,1);
      return;
    }
    uVar5 = 0;
    param_4 = (int *)0x0;
    FUN_004f20c0(DAT_00b43d44);
    FUN_004f20c0(DAT_00b43d4c);
    FUN_004f20c0(DAT_00b43d50);
    piVar3 = param_3;
    do {
      if ((int *)local_c[uVar5] != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*(int *)local_c[uVar5] + 0x70))();
        iVar6 = *piVar2;
        if (iVar6 != piVar2[1]) {
          do {
            uStack_18 = 0;
            uStack_14 = 0;
            piStack_10 = (int *)0x0;
            if ((*(int **)(iVar6 + 0x30) != (int *)0x0) &&
               ((**(code **)(**(int **)(iVar6 + 0x30) + 0x2c))(&uStack_18), piStack_10 == piVar3)) {
              param_4 = *(int **)(iVar6 + 0x68);
              break;
            }
            iVar6 = iVar6 + 0x6c;
          } while (iVar6 != piVar2[1]);
        }
      }
      uVar5 = uVar5 + 1;
      if (2 < uVar5) {
        if (param_4 != (int *)0x0) {
          (**(code **)(*param_1 + 0xf0))();
          piVar3 = (int *)(**(code **)(**(uint**)&DAT_00b43cec + 0xc4))();
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x5c))(param_4,1,1);
          }
        }
        FUN_0041d3c0(local_c,4,3,FUN_00456a20);
        return;
      }
    } while( true );
  }
  if ((char)param_4 != '\0') {
    (**(code **)(*param_1 + 0xf0))();
  }
  cVar1 = (**(code **)(**(uint**)&DAT_00b43cec + 0x58))();
  piVar3 = param_3;
  if (cVar1 == '\0') {
    return;
  }
  param_4 = (int *)0x0;
  if (param_3 < (int *)0x2992f72d) {
    if (param_3 == (int *)0x2992f72c) {
      iVar6 = FUN_005e55e0(0x58);
      if (iVar6 != 0) {
        uVar4 = FUN_006620a0(4);
        goto LAB_007ea3e0;
      }
    }
    else if (param_3 < (int *)0xbe09990) {
      if (param_3 == (int *)0xbe0998f) {
        iVar6 = FUN_005e55e0(0x58);
        if (iVar6 != 0) {
          uVar4 = FUN_006620a0(0xc);
          goto LAB_007ea3e0;
        }
      }
      else if (param_3 == (int *)&DAT_00000029) {
        iVar6 = FUN_005e55e0(0x58);
        if (iVar6 != 0) {
          uVar4 = FUN_006620a0(1);
          goto LAB_007ea3e0;
        }
      }
      else if (param_3 == (int *)&DAT_00000031) {
        iVar6 = FUN_005e55e0(0x58);
        if (iVar6 != 0) {
          uVar4 = FUN_006620a0(2);
          goto LAB_007ea3e0;
        }
      }
      else {
        if (param_3 != (int *)&DAT_00000032) goto LAB_007ea373;
        iVar6 = FUN_005e55e0(0x58);
        if (iVar6 != 0) {
          uVar4 = FUN_006620a0(5);
          goto LAB_007ea3e0;
        }
      }
    }
    else if (param_3 == (int *)0xbe099c1) {
      iVar6 = FUN_005e55e0(0x58);
      if (iVar6 != 0) {
        uVar4 = FUN_006620a0(10);
        goto LAB_007ea3e0;
      }
    }
    else {
      if (param_3 != (int *)0x299237bf) goto LAB_007ea373;
      iVar6 = FUN_005e55e0(0x58);
      if (iVar6 != 0) {
        uVar4 = FUN_006620a0(7);
        goto LAB_007ea3e0;
      }
    }
  }
  else if (param_3 < (int *)0x4be099df) {
    if (param_3 == (int *)0x4be099de) {
      iVar6 = FUN_005e55e0(0x58);
      if (iVar6 != 0) {
        uVar4 = FUN_006620a0(9);
        goto LAB_007ea3e0;
      }
    }
    else if (param_3 == (int *)0x2b730c5b) {
      iVar6 = FUN_005e55e0(0x58);
      if (iVar6 != 0) {
        uVar4 = FUN_006620a0(6);
        goto LAB_007ea3e0;
      }
    }
    else if (param_3 == (int *)0x2b79e398) {
      iVar6 = FUN_005e55e0(0x58);
      if (iVar6 != 0) {
        uVar4 = FUN_006620a0(8);
        goto LAB_007ea3e0;
      }
    }
    else {
      if (param_3 != (int *)0x2be099a9) goto LAB_007ea373;
      iVar6 = FUN_005e55e0(0x58);
      if (iVar6 != 0) {
        uVar4 = FUN_006620a0(0xb);
        goto LAB_007ea3e0;
      }
    }
  }
  else if (param_3 == (int *)0x8c329937) {
    iVar6 = FUN_005e55e0(0x58);
    if (iVar6 != 0) {
      uVar4 = FUN_006620a0(0);
      goto LAB_007ea3e0;
    }
  }
  else if (param_3 == (int *)0xea6e379d) {
    iVar6 = FUN_005e55e0(0x58);
    if (iVar6 != 0) {
      uVar4 = FUN_006620a0(3);
      goto LAB_007ea3e0;
    }
  }
  else {
LAB_007ea373:
    if (param_3 < (int *)0x6a470000) {
      return;
    }
    if ((int *)0x6a47ffff < param_3) {
      return;
    }
    iVar6 = FUN_005e55e0(0x90);
    if (iVar6 != 0) {
      uVar4 = FUN_00661130((uint)piVar3 & 0xffff);
      goto LAB_007ea3e0;
    }
  }
  uVar4 = 0;
LAB_007ea3e0:
  FUN_005447b0(uVar4);
  piVar3 = param_4;
  if (param_4 == (int *)0x0) {
    return;
  }
  (**(code **)(*param_1 + 100))(param_4,2);
  (**(code **)(*piVar3 + 8))();
  return;
}



/* mac: cSC4View3DWin::UpdateSimulationClock (mac 0051e8d6, fp) */
#pragma code_seg(".text$007EA6E0")
void __fastcall FUN_007ea6e0(int param_1)
{
  uint stack0xffffffd0;

  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined **ppuStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  if ((*(int *)(param_1 + 0x310) != 0) && (*(int *)(param_1 + 0x154) != 0)) {
    piVar1 = (int *)FUN_00913d7a();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x98))(0);
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x154) + 0x1c))();
    puStack_14 = (undefined1 *)0x0;
    puStack_10 = (undefined1 *)0x0;
    puStack_c = (undefined1 *)0x0;
    puStack_14 = (undefined1 *)FUN_0090cf54(8);
    puStack_c = puStack_14 + 8;
    *puStack_14 = 0;
    ppuStack_18 = &PTR_FUN_00a80810;
    uStack_8 = 0;
    puStack_10 = puStack_14;
    FUN_00913177();
    (**(code **)(**(uint**)&DAT_00b43d5c + 0x14))(auStack_20);
    iVar3 = (**(code **)(*piVar2 + 0x34))();
    iVar4 = FUN_00912964();
    iVar3 = iVar3 - iVar4;
    if (10000 < iVar3) {
      iVar3 = iVar3 + ((iVar3 - 0x2711U) / 10000) * -10000 + -10000;
    }
    iVar4 = *piVar1;
    uVar5 = (**(code **)(*piVar2 + 0x3c))(iVar3,auStack_1c,0);
    uVar5 = (**(code **)(*piVar2 + 0x5c))(uVar5);
    (**(code **)(iVar4 + 0x28))(uVar5);
    (**(code **)(**(int **)(param_1 + 0x310) + 0x10))(&stack0xffffffd0);
    FUN_009128bf();
    if (iVar4 != 0) {
      FUN_0090cf63(iVar4);
    }
  }
  return;
}



/* mac: cSC4View3DWin::Update24HourClockHover (mac 00523ce0, const) */
#pragma code_seg(".text$007EA810")
void __fastcall FUN_007ea810(int param_1)
{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined ***pppuStack_34;
  int iStack_30;
  undefined **ppuStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  piVar5 = DAT_00b43dbc;
  iStack_30 = 0x7ea824;
  piVar3 = (int *)FUN_00913d7a();
  iStack_30 = 0;
  pppuStack_34 = (undefined ***)0x7ea831;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x98))();
  pppuStack_34 = (undefined ***)0x8;
  puStack_14 = (undefined1 *)0x0;
  puStack_10 = (undefined1 *)0x0;
  puStack_c = (undefined1 *)0x0;
  puStack_14 = (undefined1 *)FUN_0090cf54();
  puStack_c = puStack_14 + 8;
  *puStack_14 = 0;
  pppuStack_34 = &ppuStack_18;
  ppuStack_18 = &PTR_FUN_00a80810;
  uStack_8 = 0;
  iVar1 = *piVar3;
  piVar3 = (int *)0xffffffff;
  puStack_10 = puStack_14;
  uVar4 = (**(code **)(*piVar5 + 0x28))(0xffffffff,0xffffffff);
  (**(code **)(iVar1 + 0x24))(uVar4);
  iStack_30 = 0;
  cVar2 = (**(code **)(**(int **)(param_1 + 0x18c) + 0x94))(0xaa75ca06,0x8810,&iStack_30);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*piVar3 + 0x10))(0x2000);
    if (cVar2 == '\0') {
      FUN_009afcfe(*(undefined4 *)(param_1 + 0x18c),0xaa771fd7,0,0);
    }
    else {
      piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x18c) + 0x8c))(0xaa771fd7);
      (**(code **)(*piVar5 + 0x110))(0x800,1);
      (**(code **)(*piVar5 + 0x5c))();
      (**(code **)(*piVar5 + 0x110))(0x800,0);
      (**(code **)(*piVar5 + 0x110))(1,1);
      FUN_009afd9d(*(undefined4 *)(param_1 + 0x18c),0xaa771fc7,&pppuStack_34);
    }
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))();
  }
  pppuStack_34 = (undefined ***)&PTR_FUN_00a80810;
  if (iStack_30 != 0) {
    FUN_0090cf63(iStack_30);
  }
  return;
}



/* mac: cSC4View3DWin::UpdateBudget (mac 0051df3c, fp) */
#pragma code_seg(".text$007EA970")
void __fastcall FUN_007ea970(int *param_1)
{
  int iVar1;
  char cVar2;
  int *piVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined **ppuStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  if (param_1[0xc5] != 0) {
    if (DAT_00b43cec == (int *)0x0) {
      return;
    }
    piVar3 = (int *)(**(code **)(**(uint**)&DAT_00b43cec + 0xd0))();
    lVar4 = (**(code **)(*piVar3 + 0x18))();
    puStack_10 = (undefined1 *)0x0;
    puStack_c = (undefined1 *)0x0;
    puStack_8 = (undefined1 *)0x0;
    puStack_10 = (undefined1 *)FUN_0090cf54(8);
    puStack_8 = puStack_10 + 8;
    *puStack_10 = 0;
    ppuStack_14 = &PTR_FUN_00a80810;
    uStack_4 = 0;
    puStack_c = puStack_10;
    FUN_005f9ab0(lVar4,&ppuStack_14);
    (**(code **)(*(int *)param_1[0xc5] + 0x10))(&ppuStack_14);
    if (((int)((ulonglong)lVar4 >> 0x20) < 1) && (lVar4 < 0)) {
      uVar7 = 0;
      uVar6 = 0;
      uVar5 = 0x77;
    }
    else {
      uVar7 = 0x66;
      uVar6 = 0x55;
      uVar5 = 0x44;
    }
    iVar1 = *(int *)param_1[0xc5];
    uVar5 = (**(code **)(**(uint**)&DAT_00b43c9c + 0x88))(uVar5,uVar6,uVar7);
    (**(code **)(iVar1 + 0x24))(0,uVar5);
    if ((param_1[0xed] == 1) && (param_1[0xee] == 1)) {
      (**(code **)(*param_1 + 0xac))(param_1[0xec]);
    }
    ppuStack_14 = &PTR_FUN_00a80810;
    if (puStack_10 != (undefined1 *)0x0) {
      FUN_0090cf63(puStack_10);
    }
  }
  cVar2 = (**(code **)(*(int *)param_1[0xba] + 0x24))();
  if (cVar2 != '\0') {
    (**(code **)(*(int *)param_1[0xba] + 0x20))();
  }
  return;
}



/* mac: cSC4View3DWin::UpdatePopulation (mac 0051c75e, fp) */
#pragma code_seg(".text$007EAAA0")
void __fastcall FUN_007eaaa0(int param_1)
{
  uint stack0xffffffdc;

  int *piVar1;
  int unaff_ESI;
  int iVar2;
  undefined1 auStack_18 [4];
  undefined **ppuStack_14;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0x318) != 0) {
    iVar2 = 0;
    if (DAT_00b43da4 != (int *)0x0) {
      iVar2 = (**(code **)(**(uint**)&DAT_00b43da4 + 0x40))();
    }
    local_10 = (undefined1 *)0x0;
    local_c = (undefined1 *)0x0;
    local_8 = (undefined1 *)0x0;
    local_10 = (undefined1 *)FUN_0090cf54(8);
    local_8 = local_10 + 8;
    *local_10 = 0;
    ppuStack_14 = &PTR_FUN_00a80810;
    uStack_4 = 0;
    local_c = local_10;
    piVar1 = (int *)FUN_00913d7a();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x98))(0);
    (**(code **)(*piVar1 + 0x48))(iVar2,iVar2 >> 0x1f,auStack_18);
    (**(code **)(**(int **)(param_1 + 0x318) + 0x10))(&stack0xffffffdc);
    if (unaff_ESI != 0) {
      FUN_0090cf63(unaff_ESI);
    }
  }
  return;
}



/* mac: cSC4View3DWin::UpdateCityName (mac 0051d224, fp) */
#pragma code_seg(".text$007EAB60")
void __fastcall FUN_007eab60(int param_1)
{
  uint stack0xffffffe8;

  int *piVar1;
  undefined **local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  undefined4 local_4;
  
  piVar1 = DAT_00b43cec;
  local_10 = (undefined1 *)0x0;
  local_c = (undefined1 *)0x0;
  local_8 = (undefined1 *)0x0;
  local_10 = (undefined1 *)FUN_0090cf54(8);
  local_8 = local_10 + 8;
  *local_10 = 0;
  local_14 = &PTR_FUN_00a80810;
  local_4 = 0;
  local_c = local_10;
  (**(code **)(*piVar1 + 0x30))(&local_14);
  FUN_009afd9d(*(undefined4 *)(param_1 + 0x18c),2,&stack0xffffffe8);
  if (local_14 != (undefined **)0x0) {
    FUN_0090cf63(local_14);
  }
  return;
}



/* mac: cSC4View3DWin::UpdateProgressMessage (mac 0051c6a6, calls) */
#pragma code_seg(".text$007EABF0")
void __fastcall FUN_007eabf0(int param_1)
{
  undefined **local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x404) != 0) {
    local_10 = (undefined1 *)0x0;
    local_c = (undefined1 *)0x0;
    local_8 = (undefined1 *)0x0;
    local_10 = (undefined1 *)FUN_0090cf54(8);
    local_8 = local_10 + 8;
    *local_10 = 0;
    local_14 = &PTR_FUN_00a80810;
    local_4 = 0;
    local_c = local_10;
    FUN_00777640(1,&local_14);
    local_14 = &PTR_FUN_00a80810;
    if (local_10 != (undefined1 *)0x0) {
      FUN_0090cf63(local_10);
    }
  }
  return;
}



/* mac: cSC4View3DWin::RenderCostIndicator (mac 0051fbee, fp) */
#pragma code_seg(".text$007EAC70")
void __fastcall FUN_007eac70(int param_1)
{
  uint stack0xffffffc4;

  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int unaff_EDI;
  undefined4 uVar8;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int aiStack_28 [4];
  undefined **ppuStack_18;
  int iStack_14;
  
  if (*(int *)(param_1 + 0x3b4) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x3d0) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x3d4) == 0) {
    return;
  }
  piVar3 = (int *)FUN_00913c72();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x14))(0xe2b14587);
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  FUN_00578390();
  FUN_005f9ab0(*(undefined4 *)(param_1 + 0x3b0),0,&ppuStack_18);
  iVar4 = FUN_0090e4b6();
  iStack_34 = iVar4;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)FUN_00913c72();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x14))(0x68963c4c);
    if (piVar3 == (int *)0x0) goto LAB_007eae8d;
  }
  iVar7 = *piVar3;
  uVar5 = FUN_009d7e63(iVar4,aiStack_28,0,1);
  (**(code **)(iVar7 + 0xb8))(uVar5);
  iVar4 = (unaff_EBP - iStack_34) + 0x7c;
  iVar7 = iVar4;
  cVar2 = (**(code **)(**(int **)(param_1 + 0x3d0) + 0x18))(0x8001);
  if (cVar2 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x3d0) + 0x48))(0,0);
    (**(code **)(**(int **)(param_1 + 0x3d0) + 0x1c))(0x8001);
  }
  cVar2 = (**(code **)(*piVar3 + 0xdc))(*(undefined4 *)(param_1 + 0x3d0));
  if (cVar2 == '\0') goto LAB_007eae8d;
  iVar1 = *(int *)(param_1 + 0x3b8);
  if (iVar1 == 0) {
    piVar6 = (int *)FUN_00913c1a(iVar7);
    uVar5 = 0x28;
LAB_007eadc2:
    uVar8 = 0xff;
LAB_007eadc7:
    iStack_30 = (**(code **)(*piVar6 + 0x88))(0xff,uVar8,uVar5);
  }
  else {
    if (iVar1 == 1) {
      piVar6 = (int *)FUN_00913c1a(iVar7);
      uVar5 = 0x28;
      uVar8 = 0x28;
      goto LAB_007eadc7;
    }
    if (iVar1 == 2) {
      piVar6 = (int *)FUN_00913c1a(iVar7);
      uVar5 = 0xff;
      goto LAB_007eadc2;
    }
  }
  piVar6 = (int *)FUN_00913c1a(iVar7);
  (**(code **)(*piVar6 + 0x88))(0,0,0);
  piVar6 = &DAT_00b0e29c;
  do {
    iVar4 = (piVar6[-1] - iStack_34) + iVar4;
    iVar7 = *piVar6 - iStack_30;
    iStack_34 = iStack_34 + iVar4;
    iStack_30 = iStack_30 + iVar7;
    iStack_2c = iStack_2c + iVar4;
    aiStack_28[0] = aiStack_28[0] + iVar7;
    uVar5 = *(undefined4 *)(param_1 + 0x3d0);
    iVar4 = *piVar3;
    uVar8 = FUN_009d7e63(unaff_ESI,2,*(undefined4 *)(&stack0xffffffc4 + piVar6[1] * 4),0x8000000,0,0
                        );
    (**(code **)(iVar4 + 0xd0))(uVar5,&iStack_34,uVar8);
    piVar6 = piVar6 + 3;
    iVar4 = unaff_EBX;
    param_1 = unaff_EDI;
  } while ((int)piVar6 < 0xb0e308);
  (**(code **)(*piVar3 + 0xe0))(*(undefined4 *)(unaff_EDI + 0x3d0));
LAB_007eae8d:
  ppuStack_18 = &PTR_FUN_00a80810;
  if (iStack_14 != 0) {
    FUN_0090cf63(iStack_14);
  }
  return;
}



/* mac: cSC4View3DWin::InvokeTertiaryMenu (mac 0052a5fc, const) */
#pragma code_seg(".text$007EAEB0")
void __fastcall FUN_007eaeb0(int *param_1, int _edx, int param_2, undefined4 param_3, undefined4 param_4, int *param_5)
{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *unaff_EBP;
  int iVar9;
  undefined4 uVar10;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int *piStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  int **ppiStack_94;
  uint uStack_90;
  int *piStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  int *local_6c;
  undefined4 uStack_68;
  int iStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  int *piStack_28;
  
  local_6c = param_1;
  if (param_1[0x81] != 0) {
    if (param_1[0x81] == param_2) {
      (**(code **)(*param_1 + 0xf0))();
      return;
    }
    (**(code **)(*param_1 + 0xf0))();
  }
  piStack_80 = (int *)0x5;
  uStack_84 = 0x2c;
  uStack_88 = 0x2c;
  piStack_8c = (int *)0x7eaefa;
  (**(code **)(*param_5 + 0x30))();
  piStack_8c = (int *)0x7eaf08;
  piVar4 = (int *)(**(code **)(*param_5 + 0xc))();
  uStack_90 = 0x7eaf13;
  piStack_8c = param_1 + 3;
  (**(code **)(*piVar4 + 0x158))();
  uStack_90 = 0x7eaf1a;
  uVar5 = (**(code **)(*param_5 + 0x38))();
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  else if (8 < uVar5) {
    uVar5 = 8;
  }
  uStack_90 = 0x7eaf3d;
  iVar6 = (**(code **)(param_1[3] + 0xa8))();
  if ((iVar6 < 0x259) && (6 < uVar5)) {
    uVar5 = 6;
  }
  ppiStack_94 = &local_6c;
  iStack_98 = 0x7eaf5b;
  uStack_90 = uVar5;
  puVar7 = (undefined4 *)(**(code **)(*param_5 + 0x34))();
  local_6c = (int *)*puVar7;
  uStack_68 = puVar7[1];
  iStack_98 = 0x1b4;
  iStack_9c = 0x7eaf72;
  iVar6 = FUN_005e55e0();
  if (iVar6 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    iStack_98 = 0x7eaf84;
    piVar4 = (int *)FUN_00799dd0();
    if (piVar4 != (int *)0x0) {
      iStack_98 = 0x7eaf92;
      (**(code **)(*piVar4 + 4))();
    }
  }
  iStack_98 = 0xa85f1a83;
  iStack_9c = 0x7eaf9f;
  (**(code **)(*piVar4 + 0x2c))();
  iStack_9c = 0xe9c86c9d;
  uStack_a0 = 0x7eafac;
  (**(code **)(*piVar4 + 0x28))();
  uStack_a0 = 0x7eafb4;
  piVar8 = (int *)(**(code **)(*piVar4 + 0xc))();
  uStack_a0 = 0x7eafbe;
  (**(code **)(*piVar8 + 0x118))();
  iVar6 = *piVar4;
  uStack_a0 = 5;
  uStack_a4 = 8;
  piStack_a8 = (int *)0x7eafd0;
  piStack_a8 = (int *)(**(code **)(*(int *)param_1[0xf6] + 0x14))();
  uStack_ac = 0x7eafd6;
  (**(code **)(iVar6 + 0x10))();
  iVar6 = *piVar4;
  uStack_ac = 0x7eafe4;
  uStack_ac = (**(code **)(*(int *)param_1[0xf6] + 0x50))();
  piStack_b0 = (int *)0x7eafea;
  (**(code **)(iVar6 + 0x4c))();
  uStack_b4 = 0x7eaff2;
  piStack_b0 = piVar4;
  (**(code **)(*param_5 + 0x58))();
  uStack_b4 = 0;
  uStack_b8 = 0x7eaffb;
  (**(code **)(*param_1 + 0x6c))();
  uStack_b8 = piStack_2c;
  uStack_bc = 0x7eb014;
  piVar8 = (int *)(**(code **)(*piStack_30 + 0x88))();
  uStack_bc = 0x7eb020;
  iVar6 = (**(code **)(*piVar8 + 0xa4))();
  piStack_2c = (int *)(iVar6 / 2);
  uStack_bc = 0x7eb036;
  iVar6 = (**(code **)(*piVar8 + 0xac))();
  piStack_2c = (int *)((int)piStack_2c + iVar6);
  uStack_bc = 0x7eb050;
  iStack_98 = (**(code **)(*piStack_30 + 0xac))();
  iStack_98 = (int)piStack_2c + iStack_98;
  uStack_bc = 0x7eb067;
  iVar6 = (**(code **)(*piVar8 + 0xa8))();
  piStack_2c = (int *)(iVar6 / 2);
  uStack_bc = 0x7eb07d;
  iVar6 = (**(code **)(*piVar8 + 0xb0))();
  iVar6 = (int)piStack_2c + iVar6;
  uStack_bc = 0x7eb090;
  iStack_9c = (**(code **)(*piStack_30 + 0xb0))();
  iStack_9c = iVar6 + iStack_9c;
  uStack_bc = 0x7eb0a8;
  uStack_a0 = (**(code **)(*(int *)piStack_a8[99] + 0xb0))();
  uStack_bc = 0;
  uStack_c0 = 1;
  uStack_88 = 0x856ddbac;
  uStack_84 = 0x46a006b0;
  piStack_80 = piStack_28;
  FUN_00602b00(&uStack_88);
  uStack_bc = 0x150;
  piStack_30 = (int *)uStack_68;
  uStack_c0 = 0x7eb0ee;
  iVar6 = FUN_005e55e0();
  if (iVar6 == 0) {
    piVar8 = (int *)0x0;
    piStack_2c = (int *)0x0;
  }
  else {
    uStack_bc = 0x7eb100;
    piVar8 = (int *)FUN_0079aff0();
    piStack_2c = piVar8;
    if (piVar8 != (int *)0x0) {
      uStack_bc = 0x7eb114;
      (**(code **)(*piVar8 + 4))();
    }
  }
  piVar1 = piVar8 + 1;
  uStack_bc = 0x8a6e61e0;
  uStack_c0 = 0x7eb127;
  (**(code **)(piVar8[1] + 0x100))();
  iStack_38 = *piStack_a8;
  uStack_c0 = 0x7eb13b;
  uStack_c0 = (**(code **)(*piVar8 + 0xc))();
  (**(code **)(iStack_38 + 0x38))();
  uVar10 = 0x1d;
  iVar9 = 0x1b;
  (**(code **)(*piStack_34 + 0x10))(iStack_38,0x35,0x19,0x50,0x35,4,0x1b,0x1d);
  iVar6 = 10;
  (**(code **)(*piStack_34 + 0x14))(uStack_b8,uStack_b4,uStack_c0,uVar10,10,iVar9 + -10);
  (**(code **)(*piVar1 + 0x5c))();
  (**(code **)(*piVar1 + 0x114))();
  *(int **)(iVar6 + 0x1fc) = piVar1;
  (**(code **)(*piVar1 + 4))();
  *(undefined4 **)(iVar6 + 0x204) = unaff_EBP;
  (**(code **)(*piStack_34 + 0x18))();
  piVar8 = (int *)(**(code **)(*param_5 + 0xc))();
  (**(code **)(*piVar8 + 0xd8))(&uStack_c0);
  piVar8 = (int *)(**(code **)(*param_5 + 0xc))();
  (**(code **)(*piVar8 + 0x100))(0x8a2cad8b);
  iVar6 = *piVar1;
  uVar10 = (**(code **)(*param_5 + 0xc))();
  (**(code **)(iVar6 + 0x38))(uVar10);
  iVar6 = *piVar1;
  uVar10 = (**(code **)(*param_5 + 0xc))();
  (**(code **)(iVar6 + 0x158))(uVar10);
  bVar2 = false;
  if (DAT_00b43cec != (int *)0x0) {
    piVar8 = (int *)(**(code **)(**(uint**)&DAT_00b43cec + 0x148))();
    if (piVar8 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar8 + 0x20))();
      if (cVar3 != '\0') {
        (**(code **)(*piVar8 + 0x3c))(param_5);
        bVar2 = true;
      }
    }
  }
  if (unaff_EBP != (undefined4 *)0x0) {
    (**(code **)(*param_5 + 0x40))(*unaff_EBP);
    (**(code **)(*param_5 + 0x28))(unaff_EBP[1]);
    if ((!bVar2) && (unaff_EBP[1] != 0)) {
      piVar8 = (int *)(**(code **)(*param_5 + 0x20))();
      uVar10 = (**(code **)(*piVar8 + 0x1c))();
      piStack_8c = (int *)(**(code **)(*piVar8 + 0x20))();
      cVar3 = (**(code **)(*piVar8 + 0x24))();
      piVar8 = piStack_8c;
      if (cVar3 != '\0') {
        cVar3 = FUN_007e5960(uVar10,piStack_8c);
        if (cVar3 == '\0') {
          ((uint (__fastcall*)())FUN_007e9fa0)(uVar10,piVar8,0);
          goto LAB_007eb2f8;
        }
      }
      (**(code **)(*param_5 + 0x28))(0);
    }
  }
LAB_007eb2f8:
  (**(code **)(*piStack_80 + 8))();
  FUN_00602be0();
  (**(code **)(*piVar4 + 8))();
  return;
}



/* mac: cSC4View3DWin::DoEstablishCityDialog (mac 0052188c, const) */
#pragma code_seg(".text$007EB320")
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff9c : 0x007eb4e2 */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ uint __fastcall FUN_007eb320(int param_1)
{
  uint stack0xffffffa0;
  uint stack0xffffffa8;

  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  int *unaff_EBX;
  int *unaff_ESI;
  int *piStack_94;
  undefined4 uStack_90;
  int *piStack_8c;
  int **ppiStack_88;
  int *piStack_84;
  int *piStack_80;
  int *piStack_78;
  int *piStack_74;
  int *piStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  int in_stack_ffffff9c;
  int aiStack_34 [13];
  
  uStack_68 = 0x7eb33d;
  iVar2 = (**(code **)(**(uint**)&DAT_00b43c94 + 0x98))();
  aiStack_34[0] = 0;
  aiStack_34[1] = 0x96a006b0;
  aiStack_34[2] = 0x2a41436b;
  if (param_1 == 0) {
    iStack_6c = 0;
  }
  else {
    iStack_6c = param_1 + 0xc;
  }
  uStack_68 = 0x6a414973;
  piStack_70 = aiStack_34;
  piStack_74 = (int *)0x7eb372;
  piVar3 = (int *)FUN_005f9390();
  if (piVar3 != (int *)0x0) {
    uStack_68 = *(undefined4 *)(iVar2 + 0x46c);
    iStack_6c = 0x7eb399;
    (**(code **)(**(uint**)&DAT_00b43cec + 100))();
    iStack_6c = 0x7eb3a0;
    (**(code **)(*piVar3 + 0x5c))();
    iVar2 = *piVar3;
    iStack_6c = 0x7eb3b3;
    piVar4 = (int *)(**(code **)(iVar2 + 0xa8))();
    iStack_6c = 0x7eb3c1;
    iVar5 = (**(code **)(*(int *)(param_1 + 0xc) + 0xa8))();
    iStack_6c = (iVar5 - (int)piVar4) / 3;
    piStack_70 = (int *)0x7eb3e2;
    iVar5 = (**(code **)(*piVar3 + 0xa4))();
    piStack_70 = (int *)0x7eb3f0;
    iVar6 = (**(code **)(*(int *)(param_1 + 0xc) + 0xa4))();
    piStack_70 = (int *)((iVar6 - iVar5) / 2);
    piStack_74 = (int *)0x7eb400;
    (**(code **)(iVar2 + 0xe0))();
    if (unaff_EBX != (int *)0x0) {
      piStack_74 = (int *)0x7eb413;
      (**(code **)(*unaff_EBX + 8))();
    }
    piStack_74 = (int *)&stack0xffffffa8;
    piStack_78 = (int *)0x5386d516;
    cVar1 = (**(code **)*piVar3)();
    if (cVar1 != '\0') {
      piStack_80 = (int *)0x7eb42e;
      iVar2 = FUN_005e55e0();
      if (iVar2 != 0) {
        piStack_80 = (int *)0x7eb441;
        piVar7 = (int *)FUN_0076a840();
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))();
        }
      }
      piStack_80 = (int *)0x7eb460;
      (**(code **)(*unaff_ESI + 0x1c))();
    }
    piStack_80 = (int *)0x231a1c57;
    piStack_84 = (int *)0xaa4149bf;
    ppiStack_88 = (int **)0x7eb479;
    cVar1 = (**(code **)(*piVar3 + 0x94))();
    if (cVar1 != '\0') {
      ppiStack_88 = (int **)0x800;
      piStack_8c = (int *)0x7eb492;
      (**(code **)(*piStack_70 + 0x130))();
      piStack_8c = (int *)0x1c;
      uStack_90 = 0x7eb499;
      iVar2 = FUN_005e55e0();
      if (iVar2 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        uStack_90 = 0x7eb4ac;
        piStack_8c = piVar3;
        piVar7 = (int *)FUN_0076a3c0();
        if (piVar7 != (int *)0x0) {
          piStack_8c = (int *)0x7eb4b9;
          (**(code **)(*piVar7 + 4))();
        }
      }
      piStack_8c = (int *)0x7eb4c2;
      piVar8 = (int *)(**(code **)(*piStack_74 + 0x14))();
      uStack_90 = 0x7eb4cd;
      piStack_8c = piVar7;
      (**(code **)(*piVar8 + 0x1d0))();
      uStack_90 = 0x80;
      piStack_94 = (int *)0x7eb4de;
      (**(code **)(*piStack_78 + 0x84))();
      piStack_94 = (int *)0x7eb4ea;
      piStack_94 = (int *)(**(code **)(in_stack_ffffff9c + 0xbc))();
      (**(code **)(in_stack_ffffff9c + 300))(0);
      uVar9 = (**(code **)(*piStack_84 + 0x14))();
      FUN_0099c9df(uVar9);
      (**(code **)(*piStack_84 + 8))();
      if (piVar7 != (int *)0x0) {
        ppiStack_88 = (int **)0x7eb51f;
        (**(code **)(*piVar7 + 8))();
      }
    }
    ppiStack_88 = &piStack_70;
    piStack_8c = (int *)0x231a1c57;
    uStack_90 = 0xaa4149d2;
    piStack_94 = (int *)0x7eb538;
    cVar1 = (**(code **)(*piVar3 + 0x94))();
    piVar7 = piStack_74;
    if (cVar1 != '\0') {
      if ((char)piStack_74[0x9b] != '\0') {
        piStack_94 = (int *)0x0;
        uVar9 = FUN_00408480(piStack_74 + 0x9b);
        (**(code **)(in_stack_ffffff9c + 0xc0))(uVar9);
        if (piVar4 != (int *)0x0) {
          piStack_94 = piVar4;
          FUN_0090cf63();
        }
      }
      piStack_94 = (int *)0x800;
      (**(code **)(in_stack_ffffff9c + 0x130))();
      iVar2 = FUN_005e55e0(0x1c);
      if (iVar2 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_0076a3c0(piVar3);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      piVar8 = (int *)(**(code **)(*piStack_80 + 0x14))();
      (**(code **)(*piVar8 + 0x1d0))(piVar4);
      (**(code **)(*piStack_84 + 0x84))(0x80);
      (*(code*)(*ppiStack_88)[2])();
      piVar8 = (int *)(**(code **)(*piStack_84 + 0xc))();
      (**(code **)(*piVar8 + 0xc))(&stack0xffffffa0);
      if (piVar4 != (int *)0x0) {
        piStack_94 = (int *)0x7eb627;
        (**(code **)(*piVar4 + 8))();
      }
    }
    piStack_94 = (int *)0x1;
    (**(code **)(**(uint**)&DAT_00b43ce0 + 0x28))(piVar3);
    iVar2 = (**(code **)(*(int *)piStack_70[4] + 0xa4))(piVar3);
    piVar4 = piVar3;
    (**(code **)(**(uint**)&DAT_00b43ce0 + 0x18))();
    uStack_90 = CONCAT13(iVar2 == 0,(undefined3)uStack_90);
    if (iVar2 == 0) {
      puVar10 = (undefined1 *)FUN_0090cf54(8);
      *puVar10 = 0;
      iVar2 = piStack_80[6];
      (**(code **)(**(uint**)&DAT_00b43cec + 100))(iVar2);
      piVar7[0x11b] = iVar2;
      cVar1 = (**(code **)(*piVar3 + 0x94))(0xaa4149bf,0x231a1c57);
      if (cVar1 != '\0') {
        (**(code **)(*piStack_94 + 0xb4))(&piStack_74);
        FUN_005f88d0(&piStack_78,0x1ff);
        piVar8 = piStack_74;
        do {
          iVar2 = *piVar8;
          *(char *)((int)piVar8 + (int)((int)piVar7 + (0x6c - (int)piStack_74))) = (char)iVar2;
          piVar8 = (int *)((int)piVar8 + 1);
        } while ((char)iVar2 != '\0');
        (**(code **)(**(uint**)&DAT_00b43cec + 0x34))(&piStack_78);
        (**(code **)(**(uint**)&DAT_00b43cec + 0x3c))(1);
        (**(code **)(*piVar4 + 8))();
      }
      cVar1 = (**(code **)(*piVar3 + 0x94))(0xaa4149d2,0x231a1c57,&piStack_94);
      if (cVar1 != '\0') {
        (**(code **)(*piVar4 + 0xb4))(&piStack_80);
        FUN_005f88d0(&piStack_84,0x1ff);
        piVar4 = piStack_80;
        do {
          iVar2 = *piVar4;
          *(char *)((int)piVar4 + (int)((int)piVar7 + (0x26c - (int)piStack_80))) = (char)iVar2;
          piVar4 = (int *)((int)piVar4 + 1);
        } while ((char)iVar2 != '\0');
        (**(code **)(**(uint**)&DAT_00b43cec + 0x44))(&piStack_84);
        (*(code*)ppiStack_88[2])();
      }
      piVar4 = DAT_00b43c94;
      if (DAT_00b43c94 != (int *)0x0) {
        (**(code **)(**(uint**)&DAT_00b43c94 + 4))();
      }
      (**(code **)(*piVar4 + 0x44))();
      (**(code **)(**(uint**)&DAT_00b43cec + 0x5c))(1);
      (**(code **)(*piVar4 + 8))();
      if (puVar10 != (undefined1 *)0x0) {
        FUN_0090cf63(puVar10);
      }
    }
    piVar4 = piStack_80;
    FUN_0076a4e0();
    (**(code **)(*(int *)piStack_78[4] + 0x5c))(piVar3);
    FUN_0099bde4();
    (**(code **)(*piVar3 + 8))();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))();
    }
    if (piStack_8c != (int *)0x0) {
      (**(code **)(*piStack_8c + 8))();
    }
    return (uint)piStack_94 >> 0x18;
  }
  return 0;
}



/* mac: cSC4View3DWin::RetractGlobalEffectTrigger (mac 005207c8, vtable) */
#pragma code_seg(".text$007EB8A0")
void __fastcall FUN_007eb8a0(int param_1, int _edx, uint param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *local_8;
  int local_4;
  
  local_4 = param_1 + 0x428;
  local_8 = *(int **)(*(int *)(param_1 + 0x42c) +
                     (param_2 % (uint)(*(int *)(param_1 + 0x430) - *(int *)(param_1 + 0x42c) >> 2))
                     * 4);
  if (local_8 != (int *)0x0) {
    do {
      if (local_8[1] == param_2) break;
      local_8 = (int *)*local_8;
    } while (local_8 != (int *)0x0);
    if (local_8 != (int *)0x0) {
      if (1 < (uint)local_8[2]) {
        local_8[2] = local_8[2] - 1;
        return;
      }
      FUN_00489cf0(&local_8);
      piVar1 = DAT_00b43ccc;
      iVar2 = FUN_009133da(0x2c);
      if (iVar2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_009134d6();
      }
      (**(code **)(*piVar3 + 4))();
      (**(code **)(*piVar3 + 0x14))(0xaa375fe8);
      (**(code **)(*piVar3 + 0x2c))(param_2);
      (**(code **)(*piVar3 + 0x40))(0);
      (**(code **)(*piVar1 + 0xc))(piVar3);
      (**(code **)(*piVar3 + 8))();
    }
  }
  return;
}



/* mac: cSC4View3DWin::UpdateMissionStatusPanel (mac 0051ef18, string) */
#pragma code_seg(".text$007EB970")
void __fastcall FUN_007eb970(int param_1)
{
  undefined **ppuVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *unaff_ESI;
  uint uVar6;
  int *unaff_EDI;
  undefined **ppuStack_20;
  int local_1c;
  uint uStack_18;
  undefined **local_14;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x40c) != 0) {
    local_10 = (undefined1 *)0x0;
    local_c = (undefined1 *)0x0;
    local_8 = (undefined1 *)0x0;
    local_10 = (undefined1 *)FUN_0090cf54(8);
    local_8 = local_10 + 8;
    *local_10 = 0;
    local_14 = &PTR_FUN_00a80810;
    local_4 = 0;
    local_1c = -1;
    local_c = local_10;
    piVar3 = (int *)(**(code **)(**(uint**)&DAT_00b43cec + 0xc4))();
    iVar4 = (**(code **)(*piVar3 + 0x18))();
    ppuStack_20 = (undefined **)0x0;
    if (iVar4 != 0) {
      (**(code **)(*piVar3 + 0x3c))();
      uVar5 = FUN_009eef04();
      (**(code **)(*piVar3 + 0x34))();
      iVar4 = FUN_009eef04();
      if (0 < iVar4) {
        uVar6 = uVar5;
        if ((int)uVar5 < 0) {
          uVar6 = 0;
        }
        iVar4 = (int)((ulonglong)((longlong)(int)uVar6 * 0x6e5d4c3b) >> 0x20) - uVar6;
        iVar4 = uVar6 + ((iVar4 >> 0xb) - (iVar4 >> 0x1f)) * 0xe10;
        uStack_18 = uVar5;
        FUN_0090f574(&local_14,"%02.2d:%02.2d",iVar4 / 0x3c,iVar4 % 0x3c);
        if (((int)uStack_18 < 0x3c) && ((0x14 < (int)uStack_18 || ((uStack_18 & 1) != 0)))) {
          local_1c = -0x10000;
        }
      }
    }
    ppuVar1 = ppuStack_20;
    piVar3 = *(int **)(param_1 + 0x40c);
    if (ppuStack_20 != (undefined **)0x0) {
      ppuStack_20 = (undefined **)0x0;
      (**(code **)(*ppuVar1 + 8))();
    }
    cVar2 = (**(code **)(*piVar3 + 0x94))(0x4c081a8e,0x212cdc1f,&ppuStack_20);
    if (cVar2 != '\0') {
      piVar3 = (int *)(**(code **)(*unaff_ESI + 0xc))();
      (**(code **)(*piVar3 + 0x128))(&ppuStack_20);
      (**(code **)(*unaff_EDI + 0x20))(0,unaff_ESI);
    }
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 8))();
    }
    ppuStack_20 = &PTR_FUN_00a80810;
    if (local_1c != 0) {
      FUN_0090cf63(local_1c);
    }
  }
  return;
}



/* mac: cSC4View3DWin::UpdateMissionProgress (mac 005285e6, const) */
#pragma code_seg(".text$007EBB20")
/* WARNING: Removing unreachable block (ram,0x007ebcbf) */ void __fastcall FUN_007ebb20(int param_1)
{
  uint stack0xffffffc4;

  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *unaff_EBP;
  int unaff_retaddr;
  undefined4 uVar9;
  undefined **ppuStack_28;
  int iStack_24;
  undefined4 *puStack_4;
  
  if (*(int *)(param_1 + 0x40c) == 0) {
    return;
  }
  piVar3 = (int *)(**(code **)(**(uint**)&DAT_00b43cec + 0xc4))();
  if (piVar3 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar3 + 0x18))();
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x40c) + 0x88))(0x10000005);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))();
  }
  piVar5 = (int *)(**(code **)(*piVar4 + 0x88))(0xc3cb614);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))();
  }
  puVar6 = (undefined1 *)FUN_0090cf54(8);
  *puVar6 = 0;
  if (puStack_4 == (undefined4 *)0x0) {
    uVar7 = *(undefined4 *)(param_1 + 0x40c);
    puVar6 = (undefined1 *)FUN_00603580(0x6a231ea4,0xac2bd618,1);
    uVar9 = 0x8c087e51;
LAB_007ebc8c:
    FUN_009afd9d(uVar7,uVar9,puVar6);
  }
  else {
    if (unaff_retaddr == 0) goto LAB_007ebcad;
    FUN_00578390();
    cVar2 = (**(code **)(*unaff_EBP + 0x14))(&ppuStack_28);
    if (cVar2 != '\0') {
      FUN_009afd9d(*(undefined4 *)(param_1 + 0x40c),0x8c087e51,&ppuStack_28);
      puStack_4 = (undefined4 *)*unaff_EBP;
      uVar7 = (**(code **)(*piVar3 + 0x28))();
      uVar7 = (*(code*)puStack_4[0x18])(uVar7);
      (*(code*)*puStack_4)(uVar7);
      uVar7 = *(undefined4 *)(param_1 + 0x40c);
      puVar6 = &stack0xffffffc4;
      uVar9 = 0x6c3cb626;
      goto LAB_007ebc8c;
    }
  }
  ppuStack_28 = &PTR_FUN_00a80810;
  if (iStack_24 != 0) {
    FUN_0090cf63(iStack_24);
  }
LAB_007ebcad:
  iVar1 = *piVar4;
  iVar8 = (**(code **)(*piVar5 + 0xb0))();
  (**(code **)(iVar1 + 0xd0))(iVar8 + 8);
  (**(code **)(*piVar5 + 0x118))();
  FUN_0090cf63(&PTR_FUN_00a80810);
  (**(code **)(*piVar5 + 8))();
  (**(code **)(*piVar4 + 8))();
  return;
}



/* mac: cSC4View3DWin::SetCurrentViewInputControl (mac 00528a7c, vtable) */
#pragma code_seg(".text$007EBD70")
undefined4 __fastcall FUN_007ebd70(int *param_1, int _edx, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  piVar2 = param_2;
  if (param_2 != (int *)0x0) {
    if (param_1 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = param_1 + 3;
    }
    (**(code **)(*param_2 + 0x28))(piVar4);
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x60))();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))();
  }
  FUN_007e8090(piVar4,piVar2);
  if (param_3 == (int *)0x1) {
    (**(code **)(*param_1 + 0x68))(0);
  }
  else if (param_3 == (int *)0x2) {
    (**(code **)(*param_1 + 0x6c))(0);
  }
  piVar5 = (int *)(**(code **)(*param_1 + 0x60))();
  if (piVar5 != piVar4) {
    param_3 = piVar4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
    piVar4 = piVar5;
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 8))();
    }
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x58))();
    (**(code **)(*piVar4 + 0x60))();
  }
  if (piVar2 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar2 + 0xc))();
    if (cVar3 != '\0') {
      (**(code **)(*piVar2 + 4))();
      puVar1 = (undefined4 *)param_1[0x4e];
      if (puVar1 == (undefined4 *)param_1[0x4f]) {
        FUN_0051ca60(puVar1,&param_2,&param_2,1,1);
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
        }
        param_1[0x4e] = param_1[0x4e] + 4;
      }
      (**(code **)(*piVar2 + 0x5c))();
      iVar6 = (**(code **)(*piVar2 + 0x1c))();
      if (iVar6 != 0) {
        (**(code **)(param_1[3] + 0x154))(iVar6,1);
      }
    }
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  return 1;
}



/* mac: cSC4View3DWin::AddPersistentViewInputControl (mac 00522032, vtable) */
#pragma code_seg(".text$007EBEA0")
undefined4 __fastcall FUN_007ebea0(int param_1, int _edx, int *param_2)
{
  uint stack0x00000000;

  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  
  if (param_2 != (int *)0x0) {
    cVar2 = (**(code **)(*param_2 + 0xc))();
    if (cVar2 != '\0') {
      if (param_1 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = param_1 + 0xc;
      }
      (**(code **)(*param_2 + 0x28))(iVar3);
      (**(code **)(*param_2 + 4))();
      puVar1 = *(undefined4 **)(param_1 + 0x144);
      if (puVar1 != *(undefined4 **)(param_1 + 0x148)) {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = param_2;
        }
        *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + 4;
        (**(code **)(*param_2 + 0x5c))();
        return 1;
      }
      FUN_0051ca60(puVar1,&stack0x00000000,&stack0x00000000,1,1);
      (**(code **)(*param_2 + 0x5c))();
    }
  }
  return 1;
}



/* mac: cSC4View3DWin::DoCityEstablished (mac 0051e09e, fp) */
#pragma code_seg(".text$007EBF30")
void __fastcall FUN_007ebf30(int *param_1)
{
  int iVar1;
  
  FUN_009afd73(param_1[99],0x99887766,1);
  FUN_009afd73(param_1[99],0x8b96b73e,1);
  FUN_009afd73(param_1[99],0x4988bc6a,1);
  iVar1 = (**(code **)(*param_1 + 0x60))();
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x68))(0);
  }
  ((uint (__fastcall*)())FUN_007ea970)();
  ((uint (__fastcall*)())FUN_007eab60)();
  return;
}



/* mac: cSC4View3DWin::Update24HourClock (mac 00524274, const) */
#pragma code_seg(".text$007EC0B0")
void __fastcall FUN_007ec0b0(int param_1, int _edx, uint param_2)
{
  uint stack0xffffff60;
  uint stack0xffffff64;
  uint stack0xffffff68;
  uint stack0xffffff6c;

  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  undefined4 unaff_retaddr;
  int local_8c;
  undefined **ppuStack_88;
  undefined1 *puStack_84;
  undefined1 *puStack_80;
  undefined1 *puStack_7c;
  undefined4 uStack_78;
  int *piStack_70;
  undefined4 uStack_40;
  undefined4 uStack_4;
  
  piVar1 = DAT_00b43dbc;
  local_8c = param_1;
  if (0x17 < param_2) {
    (**(code **)(**(uint**)&DAT_00b43dbc + 0x28))();
  }
  piVar3 = (int *)(**(code **)(*(int *)(param_1 + 0xc) + 0x8c))(0x29ee06d8);
  if (piVar3 != (int *)0x0) {
    puStack_84 = (undefined1 *)0x0;
    puStack_80 = (undefined1 *)0x0;
    puStack_7c = (undefined1 *)0x0;
    puStack_84 = (undefined1 *)FUN_0090cf54(8);
    puStack_7c = puStack_84 + 8;
    *puStack_84 = 0;
    ppuStack_88 = &PTR_FUN_00a80810;
    uStack_78 = 0;
    puStack_80 = puStack_84;
    piVar4 = (int *)FUN_00913d7a();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x98))(0);
    (**(code **)(*piVar4 + 0x24))(uStack_4,unaff_retaddr,0xffffffff,&local_8c);
    (**(code **)(*piVar3 + 0x128))(&stack0xffffff64);
    ppuStack_88 = &PTR_FUN_00a80810;
    if (puStack_84 != (undefined1 *)0x0) {
      FUN_0090cf63(puStack_84);
    }
  }
  local_8c = 0;
  cVar2 = (**(code **)(*(int *)(param_1 + 0xc) + 0x94))(0xe9889775,0x5386d516,&local_8c);
  if (cVar2 != '\0') {
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 8))();
      unaff_EDI = (int *)0x0;
    }
    cVar2 = (**(code **)(**(int **)(unaff_ESI + 0x18c) + 0x94))
                      (0x6a64e353,0xc12cea13,&stack0xffffff60);
    if (cVar2 != '\0') {
      piVar3 = (int *)&stack0xffffff6c;
      (**(code **)(*unaff_EDI + 0x24))();
      FUN_00602b70(0,0x46a006b0,0x13d14ca3,1,0);
      FUN_00602b70(0,0x46a006b0,0x13d14ca3,1,0);
      iVar5 = (**(code **)(*piVar1 + 0x28))();
      iVar5 = iVar5 * 2;
      uVar6 = (**(code **)(*piVar1 + 0x34))();
      if (0x1d < uVar6) {
        iVar5 = iVar5 + 1;
      }
      puStack_84 = (undefined1 *)(iVar5 * 0x25);
      puStack_7c = puStack_84 + 0x25;
      puStack_80 = (undefined1 *)0x0;
      uStack_78 = 0x25;
      (**(code **)(*piStack_70 + 0x74))(uStack_40,&puStack_84,&stack0xffffff68,0);
      (**(code **)(*piVar3 + 0x10))(puStack_80);
      FUN_00602be0();
      FUN_00602be0();
    }
  }
  ((uint (__fastcall*)())FUN_007ea810)();
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 8))();
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))();
  }
  return;
}



/* mac: cSC4View3DWin::AddAutomataToItemList (mac 0052108e, const) */
#pragma code_seg(".text$007EC980")
void  FUN_007ec980(int *param_1)
{
  uint stack0xffffff50;

  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *unaff_retaddr;
  undefined4 uVar6;
  undefined **ppuStack_a8;
  undefined1 *puStack_a4;
  undefined1 *puStack_a0;
  undefined1 *puStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 auStack_90 [2];
  undefined4 uStack_88;
  undefined **ppuStack_84;
  undefined1 *puStack_80;
  undefined1 *puStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int *piStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined **ppuStack_54;
  int iStack_50;
  undefined4 *puStack_34;
  
  piStack_6c = (int *)(**(code **)(**(uint**)&DAT_00b43cec + 0xc4))();
  if ((piStack_6c != (int *)0x0) && (param_1 != (int *)0x0)) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x70))();
    iStack_70 = piVar3[1];
    iVar5 = *piVar3;
    if (iVar5 != iStack_70) {
      do {
        piVar3 = *(int **)(iVar5 + 0x30);
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0;
        iStack_94 = iVar5;
        piVar4 = (int *)(**(code **)(*piVar3 + 0x1c))();
        (**(code **)(*piVar3 + 0x2c))(&uStack_64);
        cVar2 = (**(code **)(*piVar4 + 0xc))(0x8bbd735e);
        if (cVar2 != '\0') {
          puStack_a4 = (undefined1 *)0x0;
          puStack_a0 = (undefined1 *)0x0;
          puStack_9c = (undefined1 *)0x0;
          puStack_a4 = (undefined1 *)FUN_0090cf54(8);
          puStack_9c = puStack_a4 + 8;
          *puStack_a4 = 0;
          ppuStack_a8 = &PTR_FUN_00a80810;
          uStack_98 = 0;
          puStack_80 = (undefined1 *)0x0;
          puStack_7c = (undefined1 *)0x0;
          puStack_78 = (undefined1 *)0x0;
          puStack_a0 = puStack_a4;
          puStack_80 = (undefined1 *)FUN_0090cf54(8);
          puStack_78 = puStack_80 + 8;
          *puStack_80 = 0;
          ppuStack_84 = &PTR_FUN_00a80810;
          uStack_74 = 0;
          puStack_7c = puStack_80;
          cVar2 = FUN_00603220(&ppuStack_a8,piVar4,0x8a416a99,0);
          if ((cVar2 == '\0') &&
             (cVar2 = FUN_005fd570(piVar4,0x899afbad,&ppuStack_a8), cVar2 == '\0')) {
            FUN_005fd570(piVar4,0x20,&ppuStack_a8);
          }
          cVar2 = FUN_00603220(&ppuStack_84,piVar4,0xca416ab5,0);
          if ((cVar2 == '\0') &&
             (cVar2 = FUN_005fd570(piVar4,0x8a2602a9,&ppuStack_84), cVar2 == '\0')) {
            FUN_005fd570(piVar4,0x20,&ppuStack_84);
          }
          if (puStack_a4 != puStack_a0) {
            cVar2 = (**(code **)(*piStack_6c + 0x4c))(*(undefined4 *)(iVar5 + 0x68));
            if (cVar2 == '\0') {
              uVar6 = 0x8a2602b8;
            }
            else {
              uVar6 = 0xabe1af70;
            }
            FUN_005fd480(piVar4,uVar6,&stack0xffffff50);
            ppuStack_54 = (undefined **)0x856ddbac;
            iStack_50 = 0x6a386d26;
            iVar5 = (**(code **)(*unaff_retaddr + 0x94))(*(undefined4 *)(iVar5 + 0x68));
            iStack_94 = CONCAT31((*(uint*)((char*)&iStack_94+1)),iVar5 != 0);
            iVar5 = FUN_005e55e0(0x44);
            if (iVar5 == 0) {
              piVar3 = (int *)0x0;
            }
            else {
              piVar3 = (int *)FUN_0079b6b0();
            }
            (**(code **)(*piVar3 + 4))();
            FUN_00602b00(&uStack_58,1,0);
            puVar1 = puStack_34;
            if (puStack_34 != (undefined4 *)0x0) {
              uStack_98 = *puStack_34;
              uVar6 = (**(code **)(*(int *)(iStack_70 + 0xc) + 0x1b0))(0xff,0,0xff);
              (**(code **)(puStack_a4 + 0x5c))(uVar6);
              FUN_0078daf0(puVar1);
            }
            auStack_90[0] = 0;
            FUN_005fd480(piVar4,0x8a2602b9,auStack_90);
            (**(code **)(piVar3[1] + 0x34))(&stack0xffffff50);
            if ((char)uStack_98 == '\0') {
              (**(code **)(piVar3[6] + 0x34))(auStack_90);
            }
            else {
              uVar6 = FUN_00578390();
              (**(code **)(piVar3[6] + 0x34))(uVar6);
              ppuStack_54 = &PTR_FUN_00a80810;
              if (iStack_50 != 0) {
                FUN_0090cf63(iStack_50);
              }
            }
            piVar3[0xe] = (int)piStack_6c;
            piVar3[0xd] = 0xbb2e43e;
            (**(code **)(*piVar3 + 0x28))(puStack_9c);
            uStack_58 = uStack_88;
            ppuStack_54 = (undefined **)piVar3;
            FUN_0040f080(auStack_90,&uStack_58);
            FUN_00602be0();
            iVar5 = iStack_94;
          }
          ppuStack_84 = &PTR_FUN_00a80810;
          if (puStack_80 != (undefined1 *)0x0) {
            FUN_0090cf63(puStack_80);
          }
          ppuStack_a8 = &PTR_FUN_00a80810;
          if (puStack_a4 != (undefined1 *)0x0) {
            FUN_0090cf63(puStack_a4);
          }
        }
        iVar5 = iVar5 + 0x6c;
      } while (iVar5 != iStack_70);
    }
  }
  return;
}



/* mac: cSC4View3DWin::AssertGlobalEffectTrigger (mac 0052266a, vtable) */
#pragma code_seg(".text$007ECCE0")
void __fastcall FUN_007ecce0(int param_1, int _edx, uint param_2)
{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  uVar2 = param_2;
  puVar3 = *(undefined4 **)
            (*(int *)(param_1 + 0x42c) +
            (param_2 % (uint)(*(int *)(param_1 + 0x430) - *(int *)(param_1 + 0x42c) >> 2)) * 4);
  do {
    if (puVar3 == (undefined4 *)0x0) {
LAB_007ecd21:
      puVar3 = (undefined4 *)FUN_004f8d30(&param_2);
      *puVar3 = 1;
      piVar1 = DAT_00b43ccc;
      iVar4 = FUN_009133da(0x2c);
      if (iVar4 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_009134d6();
      }
      (**(code **)(*piVar5 + 4))();
      (**(code **)(*piVar5 + 0x14))(0xaa375fe8);
      (**(code **)(*piVar5 + 0x2c))(uVar2);
      (**(code **)(*piVar5 + 0x40))(1);
      (**(code **)(*piVar1 + 0xc))(piVar5);
      (**(code **)(*piVar5 + 8))();
      return;
    }
    if (puVar3[1] == param_2) {
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[2] = puVar3[2] + 1;
        return;
      }
      goto LAB_007ecd21;
    }
    puVar3 = (undefined4 *)*puVar3;
  } while( true );
}



/* mac: cSC4View3DWin::SetRenderProperties (mac 0051cb32, fp) */
#pragma code_seg(".text$007ECDA0")
char  FUN_007ecda0(int *param_1, int *param_2)
{
  uint stack0xffffff80;

  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float10 fVar7;
  undefined1 local_58 [20];
  undefined1 local_44 [20];
  undefined1 local_30 [20];
  int local_1c;
  char local_15;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  piVar1 = DAT_00b43cc4;
  pcStack_c = FUN_00a6f0a0;
  local_10 = ExceptionList;
  local_14 = &stack0xffffff80;
  local_15 = '\0';
  if (DAT_00b43cc4 == (int *)0x0) {
    return '\0';
  }
  local_8 = 0;
  iVar4 = **(uint**)&DAT_00b43cc4;
  ExceptionList = &local_10;
  uVar3 = (**(code **)(*param_1 + 0x14))();
  iVar4 = (**(code **)(iVar4 + 0x30))(uVar3);
  local_1c = iVar4;
  if (iVar4 < 0) {
    iVar4 = *piVar1;
    uVar3 = (**(code **)(*param_1 + 0x14))();
    iVar4 = (**(code **)(iVar4 + 0x34))(uVar3);
    local_1c = iVar4;
    if (iVar4 < 0) {
      iVar4 = *piVar1;
      uVar3 = (**(code **)(*param_1 + 0x14))();
      iVar4 = (**(code **)(iVar4 + 0x38))(uVar3);
      local_1c = iVar4;
      if (iVar4 < 0) {
        if (local_15 == '\0') {
          ExceptionList = local_10;
          return '\0';
        }
        goto LAB_007ecee7;
      }
      FUN_0040ae00(param_2);
      iVar5 = *piVar1;
      fVar7 = (float10)FUN_0067bba0(local_58);
      (**(code **)(iVar5 + 0x2c))(iVar4,(float)fVar7);
    }
    else {
      FUN_0040ae00(param_2);
      iVar5 = *piVar1;
      uVar3 = FUN_0067bc00(local_44);
      (**(code **)(iVar5 + 0x28))(iVar4,uVar3);
    }
  }
  else {
    iVar5 = (**(code **)(*param_2 + 0x1c))();
    if (iVar5 == 0) {
      iVar5 = *piVar1;
      cVar2 = (**(code **)(iVar5 + 0x18))(iVar4);
      (**(code **)(iVar5 + 0x24))(iVar4,'\x01' - (cVar2 != '\0'));
      local_15 = '\x01';
      goto LAB_007ecee7;
    }
    FUN_0040ae00(param_2);
    iVar5 = *piVar1;
    uVar3 = FUN_0067bcd0(local_30);
    (**(code **)(iVar5 + 0x24))(iVar4,uVar3);
  }
  FUN_00414250();
  local_15 = '\x01';
LAB_007ecee7:
  cVar2 = local_15;
  piVar1 = DAT_00b43ccc;
  local_8 = 0xffffffff;
  if (DAT_00b43ccc != (int *)0x0) {
    iVar4 = FUN_009133da(0x2c);
    if (iVar4 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_009134d6();
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    (**(code **)(*piVar6 + 0x14))(0xc9f775bb);
    (**(code **)(*piVar1 + 0x10))(piVar6,0);
    (**(code **)(*piVar6 + 8))();
  }
  ExceptionList = local_10;
  return cVar2;
}



#pragma code_seg(".text$007ECF45")
undefined4  FUN_007ecf45()
{
  FUN_005998c0();
  return 0x7eced9;
}



/* mac: cSC4View3DWin::DoLandscapeMenu (mac 0052b3c2, const) */
#pragma code_seg(".text$007ED720")
/* WARNING: Removing unreachable block (ram,0x007ed7f6) */ /* WARNING: Removing unreachable block (ram,0x007ed984) */ /* WARNING: Removing unreachable block (ram,0x007ed8c3) */ /* WARNING: Removing unreachable block (ram,0x007eda67) */ void __fastcall FUN_007ed720(int *param_1, int _edx, float param_2, int param_3)
{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  float10 fVar9;
  
  piVar2 = DAT_00b43cb8;
  uVar1 = *(uint *)(param_3 + 8);
  if (uVar1 < 0x4a22ea07) {
    if (uVar1 == 0x4a22ea06) {
      FUN_007ec680(param_2,0x4a22ea06,0x8a2602bb,0xea5ad08d,param_1 + 0xb3);
      return;
    }
    if (0xaa44504 < uVar1) {
      if (0x29923215 < uVar1) {
        if (uVar1 != 0x49e95d2b) {
          return;
        }
        FUN_007e5c10(0xe9923283,0x49923239,param_2,0x49e95d2b);
        return;
      }
      if (uVar1 == 0x29923215) {
        FUN_007ec620(param_2,0x29923215,0x8a3143b7,0x4a2b2462,param_1 + 0xaf);
        return;
      }
      if (uVar1 != 0xaa44505) {
        if (uVar1 != 0x152231f3) {
          return;
        }
        FUN_007ec620(param_2,0x152231f3,0xea33d694,0x4a2b2462,param_1 + 0xab);
        return;
      }
      if (DAT_00b43cb8 != (int *)0x0) {
        (**(code **)(**(uint**)&DAT_00b43cb8 + 4))();
        FUN_004ecd60();
        iVar4 = DAT_00b43dd8;
        iVar7 = *piVar2;
        uVar6 = FUN_004f7bb0(0,0);
        (**(code **)(iVar7 + 0x1c))
                  (1,*(undefined4 *)(&DAT_00abc05c + *(int *)(iVar4 + 0xc) * 4),uVar6);
      }
      piVar3 = DAT_00b43cf4;
      if (DAT_00b43cf4 != (int *)0x0) {
        fVar9 = (float10)(**(code **)(**(uint**)&DAT_00b43cf4 + 0xbc))();
        param_2 = (float)fVar9;
        (**(code **)(*piVar3 + 0xc0))(0,param_2);
      }
      if (piVar2 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar2 + 8))();
      return;
    }
    if (uVar1 == 0xaa44504) {
      if (DAT_00b43cb8 != (int *)0x0) {
        (**(code **)(**(uint**)&DAT_00b43cb8 + 4))();
        FUN_004ecd60();
        iVar4 = DAT_00b43dd8;
        iVar7 = *piVar2;
        uVar6 = FUN_004f7bb0(0,0);
        (**(code **)(iVar7 + 0x1c))
                  (1,*(undefined4 *)(&DAT_00abc05c + *(int *)(iVar4 + 0xc) * 4),uVar6);
      }
      piVar3 = DAT_00b43cf4;
      if (DAT_00b43cf4 != (int *)0x0) {
        fVar9 = (float10)(**(code **)(**(uint**)&DAT_00b43cf4 + 0xbc))();
        param_2 = (float)fVar9;
        (**(code **)(*piVar3 + 0xc0))(1,param_2);
      }
      if (piVar2 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar2 + 8))();
      return;
    }
    if (0xaa44502 < uVar1) {
      if (uVar1 != 0xaa44503) {
        return;
      }
      if (DAT_00b43cb8 != (int *)0x0) {
        (**(code **)(**(uint**)&DAT_00b43cb8 + 4))();
        FUN_004ecd60();
        iVar4 = DAT_00b43dd8;
        iVar7 = *piVar2;
        uVar6 = FUN_004f7bb0(0,0);
        (**(code **)(iVar7 + 0x1c))
                  (1,*(undefined4 *)(&DAT_00abc05c + *(int *)(iVar4 + 0xc) * 4),uVar6);
      }
      piVar3 = DAT_00b43ccc;
      if (DAT_00b43ccc != (int *)0x0) {
        iVar7 = FUN_009133da(0x2c);
        if (iVar7 == 0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)FUN_009134d6();
        }
        (**(code **)(*piVar8 + 4))();
        (**(code **)(*piVar8 + 0x14))(0x470bd214);
        (**(code **)(*piVar8 + 0x2c))(1);
        (**(code **)(*piVar3 + 0x10))(piVar8,0);
        (**(code **)(*piVar8 + 8))();
      }
      if (piVar2 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar2 + 8))();
      return;
    }
    if (uVar1 == 0xaa44502) {
      if (DAT_00b43cb8 != (int *)0x0) {
        (**(code **)(**(uint**)&DAT_00b43cb8 + 4))();
        FUN_004ecd60();
        iVar4 = DAT_00b43dd8;
        iVar7 = *piVar2;
        uVar6 = FUN_004f7bb0(0,0);
        (**(code **)(iVar7 + 0x1c))
                  (1,*(undefined4 *)(&DAT_00abc05c + *(int *)(iVar4 + 0xc) * 4),uVar6);
      }
      piVar3 = DAT_00b43ccc;
      if (DAT_00b43ccc != (int *)0x0) {
        iVar7 = FUN_009133da(0x2c);
        if (iVar7 == 0) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = (int *)FUN_009134d6();
        }
        (**(code **)(*piVar8 + 4))();
        (**(code **)(*piVar8 + 0x14))(0x470bd214);
        (**(code **)(*piVar8 + 0x2c))(0);
        (**(code **)(*piVar3 + 0x10))(piVar8,0);
        (**(code **)(*piVar8 + 8))();
      }
      if (piVar2 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar2 + 8))();
      return;
    }
    if (uVar1 == 0x36) {
LAB_007edc61:
      FUN_007e5c10(0xaaa44448,0xca35cbed,param_2,uVar1);
      return;
    }
    if (uVar1 != 0xa32ddd2) {
      return;
    }
  }
  else {
    if (0x899231e6 < uVar1) {
      if (0xea32ddbb < uVar1) {
        if (uVar1 != 0xea32dde5) {
          return;
        }
        (**(code **)(*param_1 + 0xf0))();
        FUN_007e5910(0x4a524342,0);
        return;
      }
      if (uVar1 == 0xea32ddbb) {
        (**(code **)(*param_1 + 0xf0))();
        FUN_007e5910(0xea33e2fd,0);
        return;
      }
      if (uVar1 != 0x8a32dddb) {
        if (uVar1 != 0xc99231da) {
          return;
        }
        FUN_007ec620(param_2,0xc99231da,0x6a33d682,0x4a2b2462,param_1 + 0xa9);
        return;
      }
      goto LAB_007edc61;
    }
    if (uVar1 != 0x899231e6) {
      if (0x6a3d638c < uVar1) {
        if (uVar1 != 0x8991ee08) {
          return;
        }
        FUN_007e5c10(0x9923283,0x49923239,param_2,0x8991ee08);
        return;
      }
      if (uVar1 == 0x6a3d638c) {
        FUN_007ec620(param_2,0x6a3d638c,0x8a3f131b,0x4a2b2462,param_1 + 0xad);
        return;
      }
      if (uVar1 == 0x4a32ddc7) {
        (**(code **)(*param_1 + 0xf0))();
        FUN_007e5910(0xa33e37b,0);
        return;
      }
      if (uVar1 != 0x4a551a6b) {
        return;
      }
      (**(code **)(*param_1 + 0xec))();
      if (DAT_00b43cf4 == (int *)0x0) {
        return;
      }
      (**(code **)(**(uint**)&DAT_00b43cf4 + 0x164))(1,1,1);
      return;
    }
  }
  (**(code **)(*param_1 + 0xf0))();
  if ((DAT_00b43cf4 != (int *)0x0) &&
     (cVar5 = (**(code **)(**(uint**)&DAT_00b43cf4 + 0xe8))(6,&param_2), cVar5 != '\0')) {
    FUN_007e5910(0,uVar1 == 0x899231e6);
    return;
  }
  return;
}



/* mac: cSC4View3DWin::RemoveGUI (mac 00525fb2, fp) */
#pragma code_seg(".text$007EF200")
void __fastcall FUN_007ef200(int param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x18c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x5c))(*(int *)(param_1 + 0x18c));
    (**(code **)(**(int **)(param_1 + 0x18c) + 0x14))();
    (**(code **)(**(int **)(param_1 + 0x18c) + 8))();
    *(undefined4 *)(param_1 + 0x18c) = 0;
  }
  if (*(int **)(param_1 + 400) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 400) + 8))();
    *(undefined4 *)(param_1 + 400) = 0;
  }
  if (*(int *)(param_1 + 0x194) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x5c))(*(int *)(param_1 + 0x194));
    (**(code **)(**(int **)(param_1 + 0x194) + 0x14))();
    (**(code **)(**(int **)(param_1 + 0x194) + 8))();
    *(undefined4 *)(param_1 + 0x194) = 0;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x19c);
  for (puVar4 = *(undefined4 **)(param_1 + 0x198); puVar4 != puVar1; puVar4 = puVar4 + 1) {
    piVar3 = (int *)*puVar4;
    (**(code **)(*piVar3 + 0x1d4))(param_1 + 8);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x5c))(piVar3);
    (**(code **)(*piVar3 + 0x14))();
  }
  FUN_00527180(*(undefined4 *)(param_1 + 0x198),*(undefined4 *)(param_1 + 0x19c));
  piVar3 = (int *)(param_1 + 0x1e0);
  iVar5 = 5;
  do {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 8))();
      *piVar3 = 0;
    }
    piVar3 = piVar3 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (*(int *)(param_1 + 0x2dc) != 0) {
    FUN_00772a70();
    (**(code **)(**(int **)(param_1 + 0x2dc) + 8))();
    *(undefined4 *)(param_1 + 0x2dc) = 0;
  }
  if (*(int *)(param_1 + 0x2e4) != 0) {
    FUN_0076ed10();
    (**(code **)(**(int **)(param_1 + 0x2e4) + 8))();
    *(undefined4 *)(param_1 + 0x2e4) = 0;
  }
  if (*(int **)(param_1 + 0x2d8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2d8) + 8))();
    *(undefined4 *)(param_1 + 0x2d8) = 0;
  }
  if (*(int **)(param_1 + 0x2ec) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2ec) + 0x14))();
    (**(code **)(**(int **)(param_1 + 0x2ec) + 8))();
    *(undefined4 *)(param_1 + 0x2ec) = 0;
  }
  if (*(int **)(param_1 + 0x2f0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2f0) + 8))();
    *(undefined4 *)(param_1 + 0x2f0) = 0;
  }
  if (*(int *)(param_1 + 0x30c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x5c))(*(int *)(param_1 + 0x30c));
    (**(code **)(**(int **)(param_1 + 0x30c) + 0x14))();
    piVar3 = *(int **)(param_1 + 0x30c);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30c) = 0;
      (**(code **)(*piVar3 + 8))();
    }
  }
  if (*(int *)(param_1 + 0x300) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x5c))(*(int *)(param_1 + 0x300));
    (**(code **)(**(int **)(param_1 + 0x300) + 0x14))();
    piVar3 = *(int **)(param_1 + 0x300);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x300) = 0;
      (**(code **)(*piVar3 + 8))();
    }
  }
  if (*(int *)(param_1 + 0x304) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x5c))(*(int *)(param_1 + 0x304));
    (**(code **)(**(int **)(param_1 + 0x304) + 0x14))();
    piVar3 = *(int **)(param_1 + 0x304);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x304) = 0;
      (**(code **)(*piVar3 + 8))();
    }
  }
  if (*(int *)(param_1 + 0x308) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x5c))(*(int *)(param_1 + 0x308));
    (**(code **)(**(int **)(param_1 + 0x308) + 0x14))();
    piVar3 = *(int **)(param_1 + 0x308);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x308) = 0;
      (**(code **)(*piVar3 + 8))();
    }
  }
  if (*(int *)(param_1 + 0x2f8) != 0) {
    FUN_0076b750();
    piVar3 = *(int **)(param_1 + 0x2f8);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2f8) = 0;
      (**(code **)(*piVar3 + 8))();
    }
  }
  if (*(int *)(param_1 + 0x2fc) != 0) {
    FUN_007695f0();
    piVar3 = *(int **)(param_1 + 0x2fc);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2fc) = 0;
      (**(code **)(*piVar3 + 8))();
    }
  }
  if (*(int *)(param_1 + 0x2e8) != 0) {
    FUN_00764b70();
    (**(code **)(**(int **)(param_1 + 0x2e8) + 8))();
    *(undefined4 *)(param_1 + 0x2e8) = 0;
  }
  if (*(int **)(param_1 + 0x310) != (int *)0x0) {
    iVar5 = **(int **)(param_1 + 0x10);
    uVar2 = (**(code **)(**(int **)(param_1 + 0x310) + 0xc))();
    (**(code **)(iVar5 + 0x5c))(uVar2);
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x310) + 0xc))();
    (**(code **)(*piVar3 + 0x14))();
    (**(code **)(**(int **)(param_1 + 0x310) + 8))();
    *(undefined4 *)(param_1 + 0x310) = 0;
  }
  if (*(int **)(param_1 + 0x314) != (int *)0x0) {
    iVar5 = **(int **)(param_1 + 0x10);
    uVar2 = (**(code **)(**(int **)(param_1 + 0x314) + 0xc))();
    (**(code **)(iVar5 + 0x5c))(uVar2);
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x314) + 0xc))();
    (**(code **)(*piVar3 + 0x14))();
    (**(code **)(**(int **)(param_1 + 0x314) + 8))();
    *(undefined4 *)(param_1 + 0x314) = 0;
  }
  if (*(int **)(param_1 + 0x318) != (int *)0x0) {
    iVar5 = **(int **)(param_1 + 0x10);
    uVar2 = (**(code **)(**(int **)(param_1 + 0x318) + 0xc))();
    (**(code **)(iVar5 + 0x5c))(uVar2);
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x318) + 0xc))();
    (**(code **)(*piVar3 + 0x14))();
    (**(code **)(**(int **)(param_1 + 0x318) + 8))();
    *(undefined4 *)(param_1 + 0x318) = 0;
  }
  if (*(int **)(param_1 + 0x3d8) != (int *)0x0) {
    iVar5 = *(int *)(param_1 + 0xc);
    uVar2 = (**(code **)(**(int **)(param_1 + 0x3d8) + 0xc))();
    (**(code **)(iVar5 + 0x40))(uVar2);
    piVar3 = *(int **)(param_1 + 0x3d8);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3d8) = 0;
      (**(code **)(*piVar3 + 8))();
    }
  }
  piVar3 = *(int **)(param_1 + 0x3d0);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x3d0) = 0;
    (**(code **)(*piVar3 + 8))();
  }
  piVar3 = *(int **)(param_1 + 0x3d4);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x3d4) = 0;
    (**(code **)(*piVar3 + 8))();
  }
  FUN_007ede50();
  piVar3 = *(int **)(param_1 + 0x3e0);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x3e0) = 0;
    (**(code **)(*piVar3 + 8))();
  }
  (**(code **)(**(int **)(param_1 + 0x31c) + 0x18))();
  (**(code **)(**(int **)(param_1 + 0x31c) + 8))();
  *(undefined4 *)(param_1 + 0x31c) = 0;
  return;
}



/* mac: cSC4View3DWin::DoVehicleMenu (mac 0052ad2e, const) */
#pragma code_seg(".text$007EF610")
void __fastcall FUN_007ef610(int param_1, int _edx, int param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int *unaff_EDI;
  
  uVar1 = *(uint *)(param_3 + 8);
  if (uVar1 < 0xebfac719) {
    if (uVar1 == 0xebfac718) {
      FUN_007edcd0(param_2,0xebfac718,DAT_00b43d4c,0);
      return;
    }
    if (uVar1 == 0xabb27a7a) {
      if (param_2 != 0) {
        FUN_007e5c10(0x6bb27447,0x8bb27c12,param_2,0xabb27a7a);
        if (*(int *)(param_1 + 0x1f8) != 0) {
          piVar6 = (int *)(**(code **)(**(uint**)&DAT_00b43cec + 0xc4))();
          uVar5 = (**(code **)(*piVar6 + 0x78))();
          FUN_009afe69(*(undefined4 *)(param_1 + 0x1f8),0xebfac720,uVar5);
          return;
        }
      }
    }
    else if (uVar1 == 0xebf9e342) {
      puVar4 = (undefined4 *)(**(code **)(**(uint**)&DAT_00b43d34 + 0x1c))(0x1e);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4 = (undefined4 *)*puVar4;
        uVar5 = FUN_004f20a0();
        cVar3 = (*(code*)*puVar4)(0xbf61276,uVar5);
        if (cVar3 != '\0') {
          (**(code **)(*unaff_EDI + 0x14))();
        }
        if (unaff_EDI != (int *)0x0) {
          (**(code **)(*unaff_EDI + 8))();
          return;
        }
      }
    }
    else if (uVar1 == 0xebfac717) {
      FUN_007edcd0(param_2,0xebfac717,DAT_00b43d44,0);
      return;
    }
  }
  else if (uVar1 == 0xebfac719) {
    FUN_007edcd0(param_2,0xebfac719,DAT_00b43d50,0);
  }
  else if (uVar1 == 0xebfac720) {
    piVar6 = (int *)(**(code **)(**(uint**)&DAT_00b43cec + 0xc4))();
    iVar2 = *piVar6;
    uVar5 = FUN_009afebc(*(undefined4 *)(param_1 + 0x1f8),0xebfac720);
    (**(code **)(iVar2 + 0x74))(uVar5);
    return;
  }
  return;
}



/* mac: cSC4View3DWin::ReadTunableValues (mac 005201fe, string) */
#pragma code_seg(".text$007EF820")
void __fastcall FUN_007ef820(undefined **param_1)
{
  uint stack0xfffffedb;
  uint stack0xfffffee0;

  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iStack_124;
  int *piStack_108;
  undefined **ppuStack_104;
  undefined **ppuStack_100;
  undefined1 *puStack_fc;
  undefined1 *puStack_f8;
  undefined1 *local_f4;
  undefined **local_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined **ppuStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_bc [12];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8 [5];
  undefined4 uStack_94;
  int iStack_90;
  
  iStack_124 = 0;
  local_b0 = 0x6534284a;
  local_ac = 0x690f693f;
  local_a8[0] = 0xe90f6c84;
  local_f0 = param_1;
  cVar1 = (**(code **)(**(uint**)&DAT_00b43ca8 + 0xc))(&local_b0,0xa52160f5,&local_f4,0);
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*piStack_108 + 0x1c))();
    FUN_005fd4f0(uVar2,0x4975dd20,param_1 + 0xcd);
    FUN_005fd390(uVar2,0x4975dd25,param_1 + 0xce);
    FUN_005fd4f0(uVar2,0x49e5522f,param_1 + 0xd0);
    FUN_005fd4f0(uVar2,0xa9e581fb,param_1 + 0xd1);
    (**(code **)(*piStack_108 + 8))();
  }
  puStack_fc = (undefined1 *)0x0;
  puStack_f8 = (undefined1 *)0x0;
  local_f4 = (undefined1 *)0x0;
  puStack_fc = (undefined1 *)FUN_0090cf54(8);
  local_f4 = puStack_fc + 8;
  *puStack_fc = 0;
  ppuStack_100 = &PTR_FUN_00a80810;
  local_f0 = (undefined **)0x0;
  puStack_f8 = puStack_fc;
  (**(code **)(**(uint**)&DAT_00b43c94 + 0x74))(&ppuStack_100);
  FUN_0091cee3(&ppuStack_104);
  iStack_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  FUN_00407fa0("Render Properties","",&stack0xfffffedb);
  ppuStack_dc = &PTR_FUN_00a80810;
  uStack_cc = 0;
  FUN_0091d91c(&ppuStack_dc,FUN_007ede30,param_1);
  ppuStack_dc = &PTR_FUN_00a80810;
  if (iStack_d8 != 0) {
    FUN_0090cf63(iStack_d8);
  }
  piVar3 = (int *)FUN_008793ec();
  uVar2 = (**(code **)(*piVar3 + 0x54))();
  FUN_00914a30(uVar2);
  iStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  FUN_00407fa0("RenderProp","",&stack0xfffffedb);
  local_f0 = &PTR_FUN_00a80810;
  uStack_e0 = 0;
  puVar4 = (undefined1 *)FUN_0090cf54(8);
  *puVar4 = 0;
  puVar8 = &local_b0;
  iVar9 = 2;
  do {
    puVar8[-2] = 0;
    puVar8[-1] = 0;
    *puVar8 = 0;
    puVar5 = (undefined1 *)FUN_0090cf54(8);
    puVar8[-2] = puVar5;
    puVar8[-1] = puVar5;
    *puVar8 = puVar5 + 8;
    *puVar5 = 0;
    puVar8[-3] = &PTR_FUN_00a80810;
    puVar8[1] = 0;
    puVar8 = puVar8 + 5;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  cVar1 = FUN_009143cb(&local_f0,&stack0xfffffee0,1);
  do {
    if (cVar1 == '\0') {
      iVar9 = 2;
      puVar8 = &uStack_94;
      do {
        puVar8[-5] = &PTR_FUN_00a80810;
        if (puVar8[-4] != 0) {
          FUN_0090cf63(puVar8[-4]);
        }
        iVar9 = iVar9 + -1;
        puVar8 = puVar8 + -5;
      } while (iVar9 != 0);
      if (puVar4 != (undefined1 *)0x0) {
        FUN_0090cf63(puVar4);
      }
      local_f0 = &PTR_FUN_00a80810;
      if (iStack_ec != 0) {
        FUN_0090cf63(iStack_ec);
      }
      FUN_00419490();
      FUN_0091cde3();
      ppuStack_104 = &PTR_FUN_00a80810;
      if (ppuStack_100 != (undefined **)0x0) {
        FUN_0090cf63(ppuStack_100);
      }
      return;
    }
    iStack_124 = 2;
    cVar1 = FUN_00910bd3(puVar4,0,0x2c,auStack_bc,&iStack_124);
    if ((cVar1 == '\0') || (iStack_124 != 2)) {
      iStack_124 = 2;
      cVar1 = FUN_00910bd3(puVar4,0,0x20,auStack_bc,&iStack_124);
      if ((cVar1 != '\0') && (iStack_124 == 2)) goto LAB_007efab7;
    }
    else {
LAB_007efab7:
      ((uint (*)())FUN_007ecda0)(auStack_bc,local_a8);
    }
    iVar7 = 0;
    iVar9 = FUN_00913e8a();
    if (0 < iVar9) {
      do {
        piVar3 = (int *)(**(code **)(iStack_90 + 0x40))(iVar7);
        iVar6 = (**(code **)(*piVar3 + 0x60))(local_f0,0,1);
        if (iVar6 == 1) {
          FUN_00914c25(iVar7);
          break;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar9);
    }
    cVar1 = FUN_009143cb(&local_f0,&stack0xfffffee0,1);
  } while( true );
}



/* mac: cSC4ToolTipManager::DoMessage (mac 0051f898, vtable) */
#pragma code_seg(".text$007EFBD0")
undefined4 __fastcall FUN_007efbd0(int param_1, int _edx, uint *param_2)
{
  uint stack0xffffff7c;

  uint uVar1;
  char extraout_AL;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_54 [4];
  int local_50;
  int local_4c;
  int local_48;
  undefined1 auStack_40 [8];
  int local_38;
  int local_34;
  undefined1 local_28 [40];
  
  uVar1 = *param_2;
  if (uVar1 < 0x22c010d9) {
    if (uVar1 == 0x22c010d8) {
LAB_007efc0c:
      (**(code **)(*(int *)(param_1 + 0x18) + 0x1c))();
      (**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 4) + 0x118))();
      (**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 4) + 0x170))();
      *(undefined1 *)(param_1 + 9) = 0;
      return 1;
    }
    if (0x22c010cf < uVar1) {
      if (uVar1 < 0x22c010d2) {
        if (*(int *)(param_2[1] + 8) != 0) {
          FUN_0040ae00(*(int *)(param_2[1] + 8));
          uVar7 = 0xffffffff;
          uVar6 = 0;
          uVar2 = FUN_0090e98c(local_28,&DAT_00a81388);
          FUN_00408be0(uVar2,uVar6,uVar7);
          FUN_00414250();
          if (((*(char *)(DAT_00b43cd8 + 0xf0a) == '\0') || (local_38 == local_34)) ||
             (local_4c == local_48)) {
            iVar4 = **(int **)(param_1 + 0xc);
            uVar2 = FUN_00578390();
            (**(code **)(iVar4 + 0x18))(uVar2);
            FUN_00414250();
            puVar3 = auStack_40;
            if (local_50 != local_4c) {
              puVar3 = auStack_54;
            }
            (**(code **)(**(int **)(param_1 + 0xc) + 0x20))(puVar3);
            (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(*(undefined4 *)(param_1 + 0x14),5,3);
            uStack_74 = 0xfffffffc;
            uStack_70 = 0xfffffffc;
            uStack_6c = 0x14;
            uStack_68 = 0x14;
            (**(code **)(**(int **)(param_1 + 0xc) + 0x44))(&uStack_74);
          }
          else {
            (**(code **)(**(int **)(param_1 + 0xc) + 0x18))(&local_50);
            (**(code **)(**(int **)(param_1 + 0xc) + 0x20))(auStack_40);
            (**(code **)(**(int **)(param_1 + 0xc) + 0x10))(*(undefined4 *)(param_1 + 0x10),8,8);
            local_80 = (undefined4 *)0xffffffe4;
            local_7c = 0x1c;
            uStack_78 = 0x1c;
            (**(code **)(**(int **)(param_1 + 0xc) + 0x44))(&stack0xffffff7c);
          }
          iVar4 = FUN_0090f0db(&DAT_00abcb9c,0,1);
          if (iVar4 == -1) {
            (**(code **)(*(int *)(param_1 + 0x18) + 0x1c))();
            (**(code **)(*(int *)(param_1 + 0x18) + 0x14))(0,0);
            *(undefined1 *)(param_1 + 9) = 1;
          }
          else {
            *(undefined1 *)(param_1 + 9) = 1;
            FUN_007e6060(0);
          }
          FUN_00414250();
          FUN_00414250();
        }
        return 1;
      }
      if (uVar1 == 0x22c010d2) goto LAB_007efc0c;
    }
  }
  else if (uVar1 == 0xca56dd76) {
    if (*(char *)(param_1 + 9) != '\0') {
      piVar5 = (int *)FUN_00913c46();
      puVar8 = &local_7c;
      (**(code **)(*piVar5 + 0x84))(&local_80,puVar8);
      local_80 = puVar8;
      (**(code **)(**(int **)(param_1 + 0xc) + 0x3c))(&local_80);
      (**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 4) + 0x5c))();
      (**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 4) + 0x11c))();
      if (extraout_AL == '\0') {
        (**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 4) + 0x114))();
      }
    }
    return 1;
  }
  return 0;
}



#pragma code_seg(".text$007EFE60")
undefined4 * __fastcall FUN_007efe60(undefined4 *param_1, int _edx, undefined4 *param_2)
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
  return param_1;
}



/* mac: cSC4View3DWin::AddBuildingsToItemList (mac 005228aa, const) */
#pragma code_seg(".text$007EFF40")
/* WARNING: Removing unreachable block (ram,0x007f0432) */ /* WARNING: Removing unreachable block (ram,0x007f043c) */ /* WARNING: Removing unreachable block (ram,0x007f0457) */ /* WARNING: Removing unreachable block (ram,0x007f048e) */ /* WARNING: Removing unreachable block (ram,0x007f045c) */ /* WARNING: Removing unreachable block (ram,0x007f0480) */ /* WARNING: Removing unreachable block (ram,0x007f0471) */ /* WARNING: Removing unreachable block (ram,0x007f0493) */ /* WARNING: Removing unreachable block (ram,0x007f0498) */ /* WARNING: Removing unreachable block (ram,0x007f049c) */ /* WARNING: Removing unreachable block (ram,0x007f04ac) */ void  FUN_007eff40()
{
  uint stack0xfffffee8;
  uint stack0xfffffeeb;
  uint stack0xfffffeef;

  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  uint unaff_EBP;
  int iVar8;
  int *piVar9;
  uint unaff_EDI;
  undefined4 **ppuVar10;
  undefined1 uVar11;
  int *piVar12;
  int iStack_108;
  int *piStack_104;
  int *piStack_100;
  int *piStack_fc;
  int *piStack_f8;
  int *local_f4;
  undefined **ppuStack_f0;
  undefined1 *puStack_ec;
  undefined1 *puStack_e8;
  int *local_e4;
  undefined4 uStack_e0;
  undefined **ppuStack_dc;
  undefined1 *puStack_d8;
  undefined1 *puStack_d4;
  undefined1 *puStack_d0;
  undefined4 uStack_cc;
  undefined4 *puStack_c4;
  int aiStack_c0 [2];
  int *piStack_b8;
  int iStack_b4;
  undefined4 *local_ac;
  undefined4 *local_a8 [2];
  undefined4 *local_a0;
  undefined4 *local_9c;
  undefined4 local_98;
  int *piStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int *piStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  undefined **ppuStack_60;
  int iStack_5c;
  undefined4 *puStack_3c;
  int *piStack_8;
  int *piStack_4;
  
  piVar6 = DAT_00b43d68;
  local_a8[0] = DAT_00b43db4;
  local_e4 = DAT_00b43d68;
  local_88 = DAT_00b43ca8;
  local_a0 = (undefined4 *)0x0;
  local_9c = (undefined4 *)0x0;
  local_98 = 0;
  local_ac = (undefined4 *)0x0;
  iVar3 = FUN_005e55e0(0x94);
  if (iVar3 == 0) {
    local_f4 = (int *)0x0;
  }
  else {
    local_f4 = (int *)FUN_0044b990();
  }
  piVar9 = local_f4;
  (**(code **)(*local_f4 + 4))();
  ppuVar10 = &local_ac;
  iStack_b4 = (**(code **)(*piVar6 + 0x30))(0);
  FUN_0050c4c0(iStack_b4);
  (**(code **)(*piVar6 + 0x2c))(local_a8);
  puStack_c4 = local_ac;
  local_a0 = local_a8[0];
  puVar5 = local_ac;
  if (local_ac != local_a8[0]) {
    do {
      uStack_7c = 0;
      uStack_78 = 0;
      iStack_74 = 0;
      puStack_c4 = puVar5;
      iVar3 = (**(code **)(*piVar6 + 0x9c))(*puVar5);
      if ((((*(byte *)(iVar3 + 0x1c) & 7) == 0) &&
          (cVar2 = (**(code **)(*piVar6 + 0x38))(*puVar5,&uStack_7c), cVar2 != '\0')) &&
         (cVar2 = (**(code **)(*piStack_94 + 0xc))(&uStack_7c,0xa52160f5,&local_f4,0,0),
         cVar2 != '\0')) {
        piVar4 = (int *)(**(code **)(*local_f4 + 0x1c))();
        puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x24))(0xaa1dd396);
        if (puVar5 != (undefined4 *)0x0) {
          unaff_EDI = unaff_EDI & 0xff000000;
          cVar2 = (**(code **)*puVar5)(0x60fd4d2b,&piStack_100);
          if (cVar2 != '\0') {
            iVar3 = (**(code **)(*piStack_100 + 0xc))();
            if (iVar3 == 0x8006) {
              iVar3 = (**(code **)(*piStack_100 + 0x10))();
              piVar6 = (int *)(**(code **)(*piStack_100 + 0x19c))();
              iVar8 = 0;
              piStack_fc = piVar6;
              if (0 < iVar3) {
                do {
                  if ((char)(unaff_EDI >> 0x10) != '\0') break;
                  FUN_00497520(&piStack_94,piVar6);
                  if (piStack_94 != (int *)*piStack_8) {
                    unaff_EDI = CONCAT13((char)(unaff_EDI >> 0x18),0x10000);
                  }
                  iVar8 = iVar8 + 1;
                  piVar6 = piVar6 + 1;
                } while (iVar8 < iVar3);
              }
              iVar8 = 0;
              piVar9 = piStack_104;
              piVar6 = local_f4;
              piVar12 = piStack_fc;
              if (0 < iVar3) {
                do {
                  piVar9 = piStack_104;
                  piVar6 = local_f4;
                  if ((char)(unaff_EDI >> 0x10) == '\0') break;
                  FUN_00497520(&local_a0,piVar12);
                  if (local_a0 != (undefined4 *)*piStack_4) {
                    unaff_EDI = unaff_EDI & 0xff000000;
                  }
                  iVar8 = iVar8 + 1;
                  piVar9 = piStack_104;
                  piVar6 = local_f4;
                  piVar12 = piVar12 + 1;
                } while (iVar8 < iVar3);
              }
            }
            (**(code **)(*piStack_100 + 8))();
            if ((char)(unaff_EDI >> 0x10) != '\0') {
              puStack_d8 = (undefined1 *)0x0;
              puStack_d4 = (undefined1 *)0x0;
              puStack_d0 = (undefined1 *)0x0;
              puStack_d8 = (undefined1 *)FUN_0090cf54(8);
              puStack_d0 = puStack_d8 + 8;
              *puStack_d8 = 0;
              ppuStack_dc = &PTR_FUN_00a80810;
              uStack_cc = 0;
              puStack_ec = (undefined1 *)0x0;
              puStack_e8 = (undefined1 *)0x0;
              local_e4 = (int *)0x0;
              puStack_d4 = puStack_d8;
              puStack_ec = (undefined1 *)FUN_0090cf54(8);
              local_e4 = (int *)(puStack_ec + 8);
              *puStack_ec = 0;
              ppuStack_f0 = &PTR_FUN_00a80810;
              uStack_e0 = 0;
              iStack_108 = 0;
              puStack_e8 = puStack_ec;
              FUN_005fd480(piVar4,0xea260589,&iStack_108);
              if (iStack_108 != 0) {
                iVar3 = (**(code **)(**(uint**)&DAT_00b43d18 + 0x20))(iStack_108);
                if (iVar3 == 0) {
                  iStack_108 = 0;
                }
                else if (iStack_108 != 0) {
                  (**(code **)(*piVar9 + 0x1c))(FUN_0078eac0,piVar4,1);
                  cVar2 = FUN_00603220(&puStack_e8,piVar4,0x8a416a99,piVar9);
                  if ((cVar2 == '\0') &&
                     (cVar2 = FUN_005fd570(piVar4,0x899afbad,&puStack_e8), cVar2 == '\0')) {
                    FUN_005fd570(piVar4,0x20,&puStack_e8);
                  }
                  cVar2 = FUN_00603220(&piStack_fc,piVar4,0xca416ab5,piVar9);
                  if ((cVar2 == '\0') &&
                     (cVar2 = FUN_005fd570(piVar4,0x8a2602a9,&piStack_fc), cVar2 == '\0')) {
                    FUN_005fd570(piVar4,0x20,&piStack_fc);
                  }
                  (**(code **)(*piVar9 + 0x1c))(FUN_0078eac0,piVar4,0);
                  if ((puStack_d8 != puStack_d4) && (puStack_ec != puStack_e8)) {
                    uStack_8c = 0;
                    local_88 = 0;
                    uStack_84 = 0;
                    piStack_fc = (int *)0x144161ec;
                    unaff_EBP = unaff_EBP & 0xffffff;
                    bVar1 = true;
                    uVar11 = (undefined1)(unaff_EDI >> 0x18);
                    unaff_EDI = CONCAT13(uVar11,0x10000);
                    (**(code **)(*piStack_f8 + 0x2c))(&uStack_8c);
                    FUN_005fd480(piVar4,0x49cac341,&stack0xfffffee8);
                    FUN_005fd390(piVar4,0xea3209f8,&stack0xfffffeef);
                    FUN_005fd480(piVar4,0x8a2602b8,&piStack_100);
                    piStack_68 = piStack_100;
                    piStack_70 = (int *)0x856ddbac;
                    uStack_6c = 0x6a386d26;
                    uVar7 = (**(code **)(*piStack_fc + 0x1c))(0xea2e078b,&piStack_94);
                    cVar2 = FUN_005fd480(uVar7);
                    if ((cVar2 != '\0') &&
                       (cVar2 = (**(code **)(*piStack_b8 + 0x14))(uStack_90), cVar2 != '\0')) {
                      FUN_00410f00(&DAT_00abcba4);
                      iVar3 = FUN_00603580(0x6a231eaa,0xa765619,1);
                      if (iVar3 == 0) {
                        puVar5 = (undefined4 *)0x0;
                      }
                      else {
                        puVar5 = (undefined4 *)(iVar3 + 4);
                      }
                      FUN_004081d0(*puVar5,puVar5[1],&stack0xfffffeeb);
                      ppuStack_60 = &PTR_FUN_00a80810;
                      if (iStack_5c != 0) {
                        FUN_0090cf63(iStack_5c);
                      }
                      bVar1 = false;
                    }
                    if ((bVar1) && (cVar2 = (**(code **)(*piVar4 + 0xc))(0xbd86fd3), cVar2 != '\0'))
                    {
                      FUN_005fd3c0(piVar4,0xbd86fd3,&stack0xfffffeeb);
                      (**(code **)(**(uint**)&DAT_00b43da8 + 0x80))(uVar11);
                    }
                    iVar3 = FUN_005e55e0(0x44);
                    if (iVar3 == 0) {
                      piVar6 = (int *)0x0;
                    }
                    else {
                      piVar6 = (int *)FUN_0079b6b0();
                    }
                    (**(code **)(*piVar6 + 4))();
                    FUN_00602b00(&uStack_6c,1,0);
                    local_9c = puStack_3c;
                    if (puStack_3c != (undefined4 *)0x0) {
                      puStack_c4 = (undefined4 *)*puStack_3c;
                      uVar7 = (**(code **)(*(int *)(iStack_b4 + 0xc) + 0x1b0))(0xff,0,0xff);
                      puVar5 = local_a8[0];
                      (**(code **)(puStack_d0 + 0x5c))(uVar7);
                      FUN_0078daf0(puVar5);
                      piVar9 = piStack_104;
                    }
                    aiStack_c0[0] = 0;
                    FUN_005fd480(piVar4,0x8a2602b9,aiStack_c0);
                    (**(code **)(piVar6[1] + 0x34))(&ppuStack_dc);
                    (**(code **)(piVar6[6] + 0x34))(&local_f4);
                    piVar6[0xb] = (int)ppuVar10;
                    piVar6[0xe] = unaff_EBP;
                    piVar6[0xd] = 0x6a2b245f;
                    (**(code **)(*piVar6 + 0x28))(0);
                    iStack_74 = aiStack_c0[0] * 0x10000;
                    piStack_70 = piVar6;
                    FUN_0040f080(&puStack_c4,&iStack_74);
                    FUN_00602be0();
                    piVar6 = local_f4;
                  }
                }
              }
              ppuStack_f0 = &PTR_FUN_00a80810;
              if (puStack_ec != (undefined1 *)0x0) {
                FUN_0090cf63(puStack_ec);
              }
              ppuStack_dc = &PTR_FUN_00a80810;
              if (puStack_d8 != (undefined1 *)0x0) {
                FUN_0090cf63(puStack_d8);
              }
            }
          }
        }
        (**(code **)(*piStack_f8 + 8))();
        puVar5 = puStack_c4;
      }
      puVar5 = puVar5 + 1;
      puStack_c4 = puVar5;
    } while (puVar5 != local_a0);
  }
  (**(code **)(*piVar9 + 8))();
  if (local_ac != (undefined4 *)0x0) {
    FUN_0090cf63();
  }
  return;
}



/* mac: cSC4View3DWin::AddWinAnimationRecorder (mac 0051cf24, fp) */
#pragma code_seg(".text$007F0840")
undefined4 __fastcall FUN_007f0840(int param_1)
{
  uint register0x00000010;
  uint stack0x00000000;
  uint stack0xffffffe4;

  int iVar1;
  int *piVar2;
  int *piVar3;
  int unaff_EBX;
  char unaff_retaddr;
  undefined **ppuStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x88))(0xa802b4eb);
  if (unaff_retaddr == '\0') {
    if (iVar1 != 0) {
      (**(code **)(*(int *)(param_1 + 0xc) + 0x3c))(iVar1);
    }
  }
  else if (iVar1 == 0) {
    iVar1 = FUN_005e55e0(0x218);
    if (iVar1 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00796380();
    }
    (**(code **)(*piVar2 + 4))();
    puStack_14 = (undefined1 *)0x0;
    puStack_10 = (undefined1 *)0x0;
    puStack_c = (undefined1 *)0x0;
    puStack_14 = (undefined1 *)FUN_0090cf54(8);
    puStack_c = puStack_14 + 8;
    *puStack_14 = 0;
    ppuStack_18 = &PTR_FUN_00a80810;
    uStack_8 = 0;
    puStack_10 = puStack_14;
    FUN_00602270(&ppuStack_18);
    FUN_0040ebc0("RecordedAnimations","",&stack0x00000000);
    if (puStack_10 + 1 == puStack_c) {
      unaff_EBX = (int)puStack_10 - (int)puStack_14;
      piVar3 = (int *)register0x00000010;
      if (unaff_EBX != 0) {
        piVar3 = (int *)&stack0xffffffe4;
      }
      FUN_0040f1b0(puStack_10 + (*piVar3 - (int)puStack_14));
    }
    puStack_10[1] = 0;
    *puStack_10 = 0x5c;
    puStack_10 = puStack_10 + 1;
    FUN_00795100(&ppuStack_18,1);
    (**(code **)(*piVar2 + 0x100))(0xa802b4eb);
    (**(code **)(*(int *)(param_1 + 0xc) + 0x38))(piVar2);
    (**(code **)(*piVar2 + 8))();
    if (unaff_EBX != 0) {
      FUN_0090cf63(unaff_EBX);
      return 1;
    }
  }
  return 1;
}



/* mac: cSC4View3DWin::cSC4View3DWin (mac 00524e74, const) */
#pragma code_seg(".text$007F0A70")
undefined4 * __fastcall FUN_007f0a70(undefined4 *param_1)
{
  int iVar1;
  undefined1 *puVar2;
  
  *param_1 = &PTR_PTR_00abc9c0;
  param_1[1] = &PTR_PTR_00a81174;
  param_1[2] = &PTR_PTR_00a86864;
  FUN_0099d938();
  *param_1 = &PTR_FUN_00abce40;
  param_1[1] = &PTR_FUN_00abce2c;
  param_1[2] = &PTR_FUN_00abce1c;
  param_1[3] = &PTR_FUN_00abcbc0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0xe5) = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  FUN_0088fedf(3);
  *(undefined1 *)(param_1 + 0x46) = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  *(undefined1 *)((int)param_1 + 0x125) = 1;
  *(undefined1 *)((int)param_1 + 0x126) = 0;
  FUN_00913603();
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  iVar1 = FUN_0090cf54(0xc);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  param_1[0x53] = iVar1;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  *(undefined1 *)(param_1 + 0x57) = 0;
  FUN_0088fedf(4);
  *(undefined1 *)(param_1 + 0x5e) = 0;
  param_1[0x5f] = 2000;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 1;
  param_1[0x85] = 0;
  param_1[0x86] = 4;
  param_1[0x87] = 0;
  param_1[0x88] = 7;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0x8c329937;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0x31;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0x29;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0x299237bf;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0x6a33e1ba;
  param_1[0xab] = 0;
  param_1[0xac] = 0x2a33e1a3;
  param_1[0xad] = 0;
  param_1[0xae] = 0xea353064;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0x2a312f97;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0xa5242df;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  *(undefined1 *)(param_1 + 0xb5) = 0;
  *(undefined1 *)((int)param_1 + 0x2d5) = 0;
  *(undefined1 *)((int)param_1 + 0x2d6) = 0;
  param_1[0xb9] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  param_1[0xcd] = 0x3f800000;
  *(undefined1 *)(param_1 + 0xce) = 0;
  *(undefined1 *)((int)param_1 + 0x339) = 0;
  param_1[0xd0] = 0x3e4ccccd;
  param_1[0xd1] = 0x3e4ccccd;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  *(undefined1 *)(param_1 + 0xd8) = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 5;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0x15200003;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  FUN_007e3650();
  param_1[0xec] = 0;
  param_1[0xed] = 0;
  param_1[0xef] = 0;
  param_1[0xf4] = 0;
  param_1[0xf5] = 0;
  param_1[0xf6] = 0;
  param_1[0xf7] = 0;
  iVar1 = FUN_0090cf54(0x3c);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  param_1[0xf7] = iVar1;
  param_1[0xf8] = 0;
  FUN_007d26f0();
  *(undefined1 *)(param_1 + 0xff) = 0;
  param_1[0x100] = 0xffffffff;
  param_1[0x101] = 0;
  *(undefined1 *)(param_1 + 0x102) = 1;
  param_1[0x103] = 0;
  param_1[0x104] = 0;
  param_1[0x106] = 0;
  param_1[0x107] = 0;
  param_1[0x108] = 0;
  puVar2 = (undefined1 *)FUN_0090cf54(8);
  param_1[0x106] = puVar2;
  param_1[0x107] = puVar2;
  param_1[0x108] = puVar2 + 8;
  *puVar2 = 0;
  param_1[0x105] = &PTR_FUN_00a80810;
  param_1[0x109] = 0;
  param_1[0x10b] = 0;
  param_1[0x10c] = 0;
  param_1[0x10d] = 0;
  param_1[0x10e] = 0;
  FUN_00829bc0(100);
  param_1[0x10f] = 0;
  param_1[0x110] = 0;
  *(undefined1 *)(param_1 + 0x111) = 0;
  *(undefined1 *)((int)param_1 + 0x445) = 0;
  *(undefined1 *)((int)param_1 + 0x446) = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0xffffffff;
  param_1[0xb6] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[200] = 0;
  param_1[0xc9] = 1;
  FUN_00913628(&DAT_00abc070,0x84);
  FUN_00602120(param_1);
  return param_1;
}



#pragma code_seg(".text$007F1130")
void  FUN_007f1130()
{
  FUN_007f3e30();
  return;
}



#pragma code_seg(".text$007F1140")
void __fastcall FUN_007f1140(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_00abce40;
  param_1[1] = &PTR_FUN_00abce2c;
  param_1[2] = &PTR_FUN_00abce1c;
  param_1[3] = &PTR_FUN_00abcbc0;
  FUN_008eba60();
  if (param_1[0x10b] != 0) {
    FUN_0090cf63(param_1[0x10b]);
  }
  param_1[0x105] = &PTR_FUN_00a80810;
  if (param_1[0x106] != 0) {
    FUN_0090cf63(param_1[0x106]);
  }
  if ((int *)param_1[0x104] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x104] + 8))();
  }
  if ((int *)param_1[0x103] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x103] + 8))();
  }
  FUN_007d1cf0();
  if ((int *)param_1[0xf8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf8] + 8))();
  }
  FUN_007ede50();
  if (param_1[0xf7] != 0) {
    FUN_0090cf63(param_1[0xf7]);
  }
  if ((int *)param_1[0xf6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf6] + 8))();
  }
  if ((int *)param_1[0xf5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf5] + 8))();
  }
  if ((int *)param_1[0xf4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf4] + 8))();
  }
  FUN_007de960();
  if ((int *)param_1[0xc3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc3] + 8))();
  }
  if ((int *)param_1[0xc2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc2] + 8))();
  }
  if ((int *)param_1[0xc1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc1] + 8))();
  }
  if ((int *)param_1[0xc0] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc0] + 8))();
  }
  if ((int *)param_1[0xbf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xbf] + 8))();
  }
  if ((int *)param_1[0xbe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xbe] + 8))();
  }
  puVar3 = param_1 + 0x78;
  iVar2 = 5;
  do {
    piVar1 = puVar3 + -3;
    puVar3 = puVar3 + -3;
    if (*piVar1 != 0) {
      FUN_0090cf63(*piVar1);
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_006c6e90();
  FUN_00a6d837();
  FUN_00473ec0();
  if (param_1[0x53] != 0) {
    FUN_0090cf63(param_1[0x53]);
  }
  if (param_1[0x50] != 0) {
    FUN_0090cf63(param_1[0x50]);
  }
  if (param_1[0x4d] != 0) {
    FUN_0090cf63(param_1[0x4d]);
  }
  thunk_FUN_0046f9d0();
  FUN_00a6d837();
  FUN_0099e1a2();
  return;
}



#pragma code_seg(".text$007F1320")
undefined1 __fastcall FUN_007f1320(int *param_1)
{
  uint stack0xfffffff4;

  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  
  if ((char)param_1[0x36] != '\0') {
    *(undefined1 *)(param_1 + 0x54) = 0;
    if ((int *)param_1[0x101] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x101] + 0x10))(0);
    }
    piVar3 = (int *)param_1[0x101];
    if (piVar3 != (int *)0x0) {
      param_1[0x101] = 0;
      (**(code **)(*piVar3 + 8))();
    }
    piVar3 = DAT_00b43cac;
    if (DAT_00b43cac != (int *)0x0) {
      (**(code **)(**(uint**)&DAT_00b43cac + 0x18))
                (-(uint)(param_1 != (int *)&DAT_0000000c) & (uint)param_1,0);
      (**(code **)(*piVar3 + 0x10))(0x8973a69c);
      (**(code **)(*piVar3 + 0x10))(0xca7bc5b5);
      (**(code **)(*piVar3 + 0x10))(0xaa7a2746);
      (**(code **)(*piVar3 + 0x10))(0x6a7a276e);
      (**(code **)(*piVar3 + 0x10))(0x88f3d4bb);
      (**(code **)(*piVar3 + 0x10))(0x88f3d4bc);
      (**(code **)(*piVar3 + 0x10))(0x4a972f37);
      (**(code **)(*piVar3 + 0x10))(0x8ab730ae);
      (**(code **)(*piVar3 + 0x10))(0x6976afa0);
      (**(code **)(*piVar3 + 0x10))(0x4a82253e);
      (**(code **)(*piVar3 + 0x10))(0x4ac096c6);
      (**(code **)(*piVar3 + 0x10))(0x4ac096ca);
      (**(code **)(*piVar3 + 0x10))(0xbfd8064);
    }
    (**(code **)(param_1[-3] + 0x6c))(1);
    (**(code **)(param_1[-3] + 0x78))();
    if ((int *)param_1[0x45] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x45] + 8))();
      param_1[0x45] = 0;
    }
    iVar2 = (**(code **)(*param_1 + 0x88))(0xa802b4eb);
    if (iVar2 != 0) {
      (**(code **)(*param_1 + 0x3c))(iVar2);
    }
    if (param_1[0x5e] != 0) {
      FUN_0047a780();
      (**(code **)(*(int *)param_1[0x5e] + 8))();
      param_1[0x5e] = 0;
    }
    if (param_1[0x5f] != 0) {
      FUN_0047a780();
      (**(code **)(*(int *)param_1[0x5f] + 8))();
      param_1[0x5f] = 0;
    }
    FUN_007d1db0();
    ((uint (__fastcall*)())FUN_007ef200)();
    if (param_1[0xfe] != 0) {
      FUN_00777760();
      (**(code **)(*(int *)param_1[0xfe] + 8))();
      param_1[0xfe] = 0;
    }
    piVar3 = (int *)FUN_008793ec();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x14))(0xeb903a32,0xcb90253a,&stack0xfffffff4);
    }
    (**(code **)(iRam00000000 + 0x28))(&DAT_00b0dd98,0x68);
    if (param_1 == (int *)&DAT_0000000c) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = param_1 + -2;
    }
    FUN_0091359f(piVar3,0);
    FUN_00602130();
    if ((int *)param_1[0x51] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x51] + 8))();
      param_1[0x51] = 0;
    }
    if (param_1[0x3b] != 0) {
      FUN_004929f0();
      (**(code **)(*(int *)param_1[0x3b] + 8))();
      param_1[0x3b] = 0;
    }
    if ((int *)param_1[0x37] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x37] + 0x10))();
      (**(code **)(*(int *)param_1[0x37] + 8))();
      param_1[0x37] = 0;
    }
    if ((int *)param_1[0x3a] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x3a] + 0x10))();
      (**(code **)(*(int *)param_1[0x3a] + 8))();
      param_1[0x3a] = 0;
    }
    if ((int *)param_1[0xc5] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xc5] + 8))();
      param_1[0xc5] = 0;
    }
    if (param_1[0x39] != 0) {
      FUN_007cb970();
      (**(code **)(*(int *)param_1[0x39] + 8))();
      param_1[0x39] = 0;
    }
    if (param_1[0x38] != 0) {
      FUN_00648f00();
      (**(code **)(*(int *)param_1[0x38] + 8))();
      param_1[0x38] = 0;
    }
    if ((int *)param_1[0x52] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x52] + 8))();
      param_1[0x52] = 0;
    }
    *(undefined1 *)(param_1 + 0x36) = 0;
    uVar1 = FUN_0099d2fe();
    FUN_00562dd0();
    return uVar1;
  }
  return 1;
}



/* mac: cSC4View3DWin::ProcessCheatCode (mac 00522094, string) */
#pragma code_seg(".text$007F3510")
undefined4 __fastcall FUN_007f3510(int *param_1, int _edx, float param_2, int *param_3)
{
  uint stack0x00000000;

  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  float10 fVar5;
  int unaff_retaddr;
  undefined4 uVar6;
  undefined4 uVar7;
  int aiStack_28 [8];
  int *piStack_8;
  int *piStack_4;
  
  piVar4 = param_3;
  if ((uint)param_2 < 0x6a7a276f) {
    if (param_2 != 7.5604414e+25) {
      if ((uint)param_2 < 0x4ac096c7) {
        if (param_2 == 6310755.0) {
          iVar2 = FUN_005e55e0(0x158);
          if (iVar2 == 0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)FUN_004c0430(0,0,0,0);
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 4))();
            }
          }
          goto LAB_007f3752;
        }
        if (param_2 != 9.7645236e-32) {
          if (param_2 == 4264607.0) {
            *(undefined1 *)((int)param_1 + 0x446) = 1;
            return 0x4a822501;
          }
          if (param_2 != 4954011.5) {
            return 0;
          }
          *(undefined1 *)(param_1 + 0x49) = 1;
          return 0x4a972f01;
        }
        iVar2 = FUN_005e55e0(0x38);
        if (iVar2 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = FUN_004d9e80();
        }
        FUN_004f20c0(uVar3);
        piVar4 = param_3;
      }
      else {
        if (param_2 != 6310757.0) {
          if (param_2 != 1.863907e+25) {
            return 0;
          }
          ((uint (__fastcall*)())FUN_007f0840)(1);
          return 1;
        }
        iVar2 = FUN_005e55e0(0x158);
        if (iVar2 == 0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)FUN_004c0430(1,0,0,0);
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 4))();
          }
        }
      }
      (**(code **)(*param_1 + 100))(piVar4,2);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))();
      }
      return 1;
    }
    param_3 = (int *)param_1[200];
    piVar4 = (int *)FUN_005e55e0(0x10);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      FUN_005ea080();
      *piVar4 = (int)&PTR_FUN_00a88084;
      piVar4[1] = (int)&PTR_FUN_00a8806c;
      *(undefined1 *)(piVar4 + 3) = 0;
      *(undefined1 *)((int)piVar4 + 0xd) = 0;
      *(undefined1 *)((int)piVar4 + 0xe) = 0;
      (**(code **)(*piVar4 + 4))();
    }
    param_2 = 0.0;
    cVar1 = (**(code **)*param_3)(0xe4fda3d4,&param_2);
    if ((cVar1 != '\0') && (iVar2 = (**(code **)(*piStack_4 + 0x14))(), iVar2 == -0x7585e3d4)) {
      *(undefined1 *)((int)piVar4 + 0xd) = *(undefined1 *)(unaff_retaddr + 0xd);
      *(bool *)(piVar4 + 3) = *(char *)(unaff_retaddr + 0xc) == '\0';
    }
    (**(code **)(*param_1 + 0x4c))(&stack0x00000000);
  }
  else {
    if ((uint)param_2 < 0x8ab730af) {
      if (param_2 == -1.764057e-32) {
        *(undefined1 *)((int)param_1 + 0x126) = 1;
        iVar2 = (**(code **)(*param_3 + 0xc))();
        if (iVar2 < 2) {
          return 1;
        }
        uVar7 = 0;
        uVar6 = 1;
        uVar3 = (**(code **)(*piVar4 + 0x40))(1,0,0xffffffff);
        FUN_00408be0(uVar3,uVar6,uVar7);
        FUN_0090eac5();
        cVar1 = FUN_00418a40(aiStack_28,&DAT_00a82b94);
        if (cVar1 != '\0') {
          *(undefined1 *)((int)param_1 + 0x126) = 0;
        }
        if (aiStack_28[0] == 0) {
          return 1;
        }
        FUN_0090cf63(aiStack_28[0]);
        return 1;
      }
      if ((uint)param_2 < 0x88f3d4bb) {
        return 0;
      }
      if ((uint)param_2 < 0x88f3d4bd) {
        iVar2 = (**(code **)(*param_3 + 0xc))();
        if (2 < iVar2) {
          uVar3 = (**(code **)(*piVar4 + 0x40))(2);
          uVar6 = 1;
          uVar3 = (**(code **)(*piVar4 + 0x40))(1,uVar3);
          ((uint (*)())FUN_007ecda0)(uVar3,uVar6);
          return 1;
        }
        iVar2 = (**(code **)(*piVar4 + 0xc))();
        if (iVar2 < 2) {
          (**(code **)(*param_1 + 0xb4))
                    ("Cheat code usage: renderprop <property name> [0|1] [true|false]");
          return 0;
        }
        uVar3 = FUN_00578390();
        uVar6 = 1;
        uVar3 = (**(code **)(*piVar4 + 0x40))(1,uVar3);
        ((uint (*)())FUN_007ecda0)(uVar3,uVar6);
        FUN_00414250();
        return 1;
      }
      if (param_2 != -2.93284e-33) {
        return 0;
      }
      iVar2 = FUN_005e55e0(0x88);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_004bc310();
      }
      FUN_004f20c0(uVar3);
      piVar4 = param_3;
LAB_007f3752:
      (**(code **)(*param_1 + 100))(piVar4,2);
      if (piVar4 == (int *)0x0) {
        return 1;
      }
      (**(code **)(*piVar4 + 8))();
      return 1;
    }
    if (param_2 != -2.2218086e-13) {
      if (param_2 != -4125037.2) {
        return 0;
      }
      iVar2 = (**(code **)(*param_3 + 0xc))();
      if (iVar2 < 2) {
        return 0;
      }
      iVar2 = (**(code **)(*piVar4 + 0x40))(1);
      fVar5 = (float10)FUN_0090fc5b(*(undefined4 *)(iVar2 + 4));
      param_2 = (float)fVar5;
      if ((float10)0.9 <= fVar5) {
        if (64.0 < param_2) {
          param_2 = 64.0;
        }
        FUN_007cd6e0(param_2);
        return 1;
      }
      param_2 = 0.9;
      FUN_007cd6e0(0x3f666666);
      return 1;
    }
    param_3 = (int *)param_1[200];
    iVar2 = FUN_005e55e0(0x10);
    if (iVar2 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_004666c0();
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    param_2 = 0.0;
    cVar1 = (**(code **)*param_3)(0xe4fda3d4,&param_2);
    if ((cVar1 != '\0') && (iVar2 = (**(code **)(*piStack_4 + 0x14))(), iVar2 == -0x7585e3d4)) {
      *(bool *)((int)piVar4 + 0xd) = *(char *)(unaff_retaddr + 0xd) == '\0';
      *(undefined1 *)((int)piVar4 + 0xe) = *(undefined1 *)(unaff_retaddr + 0xe);
      *(undefined1 *)(piVar4 + 3) = *(undefined1 *)(unaff_retaddr + 0xc);
    }
    (**(code **)(*param_1 + 0x4c))(&stack0x00000000);
  }
  if (piStack_8 != (int *)0x0) {
    (**(code **)(*piStack_8 + 8))();
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  return 0;
}


