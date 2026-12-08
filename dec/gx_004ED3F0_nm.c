typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
typedef int bool; typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint  FUN_004ed3f0(int *param_1, int *param_2);
void __fastcall FUN_004ed6a0(undefined4 *param_1);
undefined4 * __fastcall FUN_004ed8a0(undefined4 *param_1);
undefined4 __fastcall FUN_004ed930(int *param_1, int _edx, int param_2, int *param_3);
undefined4 * __fastcall FUN_004ed9a0(undefined4 *param_1);
undefined4 * __fastcall FUN_004eda00(undefined4 *param_1);
/* WARNING: Removing unreachable block (ram,0x004edd0b) */ /* WARNING: Removing unreachable block (ram,0x004edba5) */ /* WARNING: Removing unreachable block (ram,0x004edceb) */ undefined4 __fastcall FUN_004edaa0(int param_1);
undefined4 * __fastcall FUN_004edd30(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_004edd80(undefined4 *param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_004eddd0(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_004edf00(int *param_1);
undefined4  FUN_004edf4a();
int * __fastcall FUN_004edf50(int *param_1, int _edx, int *param_2);
undefined *  FUN_004edf99();
void  FUN_004edfa5();
uint __fastcall FUN_004ee000(int param_1);
void __fastcall FUN_004ee270(int param_1);
/* WARNING: Removing unreachable block (ram,0x004ee403) */ /* WARNING: Removing unreachable block (ram,0x004ee42c) */ /* WARNING: Removing unreachable block (ram,0x004ee51c) */ undefined4 __fastcall FUN_004ee300(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x004ee799) */ /* WARNING: Removing unreachable block (ram,0x004ee6fd) */ /* WARNING: Removing unreachable block (ram,0x004ee949) */ undefined4 __fastcall FUN_004ee560(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_004ee970(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x004eee83) */ /* WARNING: Removing unreachable block (ram,0x004eee8c) */ /* WARNING: Removing unreachable block (ram,0x004eee9a) */ /* WARNING: Removing unreachable block (ram,0x004eed10) */ /* WARNING: Removing unreachable block (ram,0x004eed51) */ /* WARNING: Removing unreachable block (ram,0x004eed5d) */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined4 __fastcall FUN_004eec10(int param_1, int _edx, int *param_2);
undefined4  FUN_004ef010(undefined4 *param_1);
void __fastcall FUN_004ef0c0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
uint __fastcall FUN_004ef490(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_004ef5d0(int param_1, int _edx, undefined4 *param_2);
undefined4 * __fastcall FUN_004ef6f0(undefined4 *param_1);
undefined4 __fastcall FUN_004ef810(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_004efc60(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_004efcc0(int param_1, int _edx, int *param_2);
undefined4  FUN_004efe50(uint *param_1);
undefined4 __fastcall FUN_004f03a0(int param_1);
void __fastcall FUN_004f0480(int param_1, int _edx, int *param_2);
undefined4 * __fastcall FUN_004f0510(undefined4 *param_1);
undefined4 * __fastcall FUN_004f0570(undefined4 *param_1, int _edx, byte param_2);
undefined4 __fastcall FUN_004f05d0(int param_1, int _edx, int *param_2);
void __fastcall FUN_004f0940(int param_1, int _edx, undefined *param_2);
void __fastcall FUN_004f0a30(int param_1);
void __fastcall FUN_004f0b40(int param_1, int _edx, float *param_2, undefined4 *param_3, int *param_4, int *param_5, char param_6);
void __fastcall FUN_004f0c20(int param_1, int _edx, float *param_2, float param_3);
uint FUN_00407fa0();
uint FUN_0040ce70();
uint FUN_00430310();
uint FUN_004495c0();
uint FUN_00449690();
uint FUN_004bb9e0();
uint FUN_004ed130();
uint FUN_004ede20();
uint FUN_004ef120();
uint FUN_004ef170();
uint FUN_004f04d0();
uint FUN_004f20a0();
uint FUN_004f20c0();
uint FUN_004f7bb0();
uint FUN_0051c950();
uint FUN_005447b0();
uint FUN_005650a0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005e95c0();
uint FUN_005ea080();
uint FUN_0079fa90();
uint FUN_007f78e0();
uint FUN_008793ec();
uint FUN_0088fedf();
uint FUN_0088fefb();
uint FUN_00890198();
uint FUN_0089058f();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00913c1a();
uint FUN_00913c9e();
uint FUN_009eef04();
uint FUN_00a6d837();
uint FUN_00a6ef50();
uint FUN_00a6ef60();
extern undefined DAT_004edf9f;
extern undefined DAT_00a829b0;
extern undefined DAT_00a9404c;
extern undefined DAT_00a94053;
extern undefined DAT_00a94088;
extern undefined DAT_00a9408f;
extern undefined DAT_00b0988c;
extern undefined DAT_00b21a04;
extern undefined DAT_00b21a1c;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43cb8;
extern undefined DAT_00b43cc8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43dd8;
extern undefined PTR_DAT_00b0984c;
extern undefined PTR_DAT_00b09850;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a82a20;
extern undefined PTR_FUN_00a9403c;
extern undefined PTR_FUN_00a94054;
extern undefined PTR_FUN_00a94068;
extern undefined PTR_FUN_00a94090;
extern undefined PTR_FUN_00a940a4;
extern undefined PTR_FUN_00a940d0;
extern undefined PTR_FUN_00a940e4;
extern undefined PTR_FUN_00a94130;
extern undefined PTR_FUN_00a94144;
extern undefined PTR_FUN_00a94154;
extern undefined PTR_FUN_00a94164;
extern undefined PTR_FUN_00a94190;
extern undefined PTR_FUN_00a941a0;
extern undefined PTR_FUN_00a941b8;
extern undefined PTR_FUN_00a941d4;
extern undefined PTR_FUN_00a941e8;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a8298c;
extern undefined PTR_PTR_00a931c4;
extern undefined PTR_PTR_00a94018;
extern undefined _DAT_00000046;
extern uint iRam00000000;

#pragma code_seg(".text$004ED3F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint  FUN_004ed3f0(int *param_1, int *param_2)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  float afStack_7c [6];
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar4 = *param_2;
  uStack_28 = 1;
  uStack_2c = 0x20;
  uStack_30 = 0x4ed40f;
  uStack_30 = (**(code **)(*param_1 + 0x10))();
  uStack_34 = 0x20;
  uStack_38 = 0x4ed417;
  (**(code **)(iVar4 + 0xc))();
  iVar4 = *param_2;
  uStack_38 = 1;
  uStack_3c = 0x21;
  uStack_40 = 0x4ed424;
  uStack_40 = (**(code **)(*param_1 + 0x10))();
  uStack_44 = 0x21;
  uStack_48 = 0x4ed42c;
  (**(code **)(iVar4 + 0xc))();
  iVar4 = *param_2;
  uStack_48 = 1;
  uStack_4c = 0x22;
  uStack_50 = 0x4ed439;
  uStack_50 = (**(code **)(*param_1 + 0x10))();
  uStack_54 = 0x22;
  uStack_58 = 0x4ed441;
  (**(code **)(iVar4 + 0xc))();
  iVar4 = *param_2;
  uStack_58 = 1;
  iStack_5c = 0x40;
  iStack_60 = 0x4ed44e;
  iStack_60 = (**(code **)(*param_1 + 0x10))();
  iStack_64 = 0x40;
  afStack_7c[5] = 7.23934e-39;
  (**(code **)(iVar4 + 0xc))();
  iVar4 = *param_2;
  afStack_7c[5] = 1.4013e-45;
  afStack_7c[4] = 9.10844e-44;
  afStack_7c[3] = 7.239359e-39;
  afStack_7c[3] = (float)(**(code **)(*param_1 + 0x10))();
  afStack_7c[2] = 9.10844e-44;
  afStack_7c[1] = 7.23937e-39;
  (**(code **)(iVar4 + 0xc))();
  iVar4 = *param_2;
  afStack_7c[1] = 1.4013e-45;
  afStack_7c[0] = 9.24857e-44;
  uVar1 = (**(code **)(*param_1 + 0x10))();
  (**(code **)(iVar4 + 0xc))(0x42,uVar1);
  iStack_5c = (**(code **)(*param_1 + 0x10))();
  afStack_7c[0] = (float)iStack_5c;
  if (iStack_5c < 0) {
    afStack_7c[0] = afStack_7c[0] + 4.2949673e+09;
  }
  afStack_7c[0] = afStack_7c[0] * 0.01;
  iStack_60 = (**(code **)(*param_1 + 0x10))(0x20);
  afStack_7c[2] = (float)iStack_60;
  iStack_64 = (**(code **)(*param_1 + 0x10))(0x21);
  afStack_7c[2] = (float)iStack_64;
  afStack_7c[5] = (float)(**(code **)(*param_1 + 0x10))();
  afStack_7c[2] = (float)(int)afStack_7c[5];
  if (DAT_00b43dd8 == 0) {
    return (uint)afStack_7c[5] & 0xffffff00;
  }
  FUN_007f78e0(afStack_7c);
  iVar2 = FUN_009eef04();
  afStack_7c[4] = *(float *)(DAT_00b43dd8 + 0x2c);
  iVar4 = *(int *)(DAT_00b43dd8 + 0x28);
  afStack_7c[5] = (float)(iVar2 - iVar4 / 2);
  iVar8 = (int)afStack_7c[4] / 2;
  iVar3 = FUN_009eef04();
  iVar3 = iVar3 - iVar8;
  afStack_7c[5] = SQRT((float)(iVar3 * iVar3 + (int)afStack_7c[5] * (int)afStack_7c[5]));
  afStack_7c[4] = (float)((int)afStack_7c[4] + iVar4) * 0.5 * 7.84727e-44;
  iVar4 = FUN_009eef04();
  fVar9 = (float10)iVar2 * (float10)3.1415927 * (float10)0.0009765625;
  afStack_7c[5] = (float)fVar9;
  fsin(fVar9);
  afStack_7c[5] = (float)FUN_009eef04();
  afStack_7c[4] = 1.43493e-42;
  pfVar5 = afStack_7c + 4;
  if ((int)afStack_7c[5] < 0x401) {
    pfVar5 = afStack_7c + 5;
  }
  afStack_7c[5] = *pfVar5;
  afStack_7c[4] = 0.0;
  pfVar6 = afStack_7c + 4;
  if (-1 < (int)*pfVar5) {
    pfVar6 = afStack_7c + 5;
  }
  (**(code **)(*param_2 + 0xc))(0x16,*pfVar6,1);
  iVar2 = (**(code **)(*param_1 + 0x10))(0x15);
  iVar3 = (**(code **)(*param_1 + 0x10))(0x14);
  iVar4 = ((int)(iVar3 * iVar2 + (iVar3 * iVar2 >> 0x1f & 0x3ffU)) >> 10) * iVar4;
  if (_DAT_00000046 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0040ce70();
  }
  uVar7 = (uint)(iVar2 * ((int)(iVar4 + (iVar4 >> 0x1f & 0x3ffU)) >> 10)) >> 10;
  (**(code **)(*param_1 + 0xc))(0xc,uVar7,1);
  uVar7 = (**(code **)(*param_2 + 0xc))(0x15,uVar7,0);
  return uVar7;
}



#pragma code_seg(".text$004ED6A0")
void __fastcall FUN_004ed6a0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00a9403c;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 8))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  if ((int *)param_1[2] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x004ed6ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[2] + 8))();
    return;
  }
  return;
}



/* mac: cSC4AudioEmanationModel2D::cSC4AudioEmanationModel2D (mac 00300ea4, fp) */
#pragma code_seg(".text$004ED8A0")
undefined4 * __fastcall FUN_004ed8a0(undefined4 *param_1)
{
  undefined4 uStack_4;
  
  param_1[1] = &PTR_PTR_00a94018;
  *param_1 = &PTR_FUN_00a94068;
  param_1[1] = &PTR_FUN_00a94054;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  uStack_4 = param_1;
  FUN_00407fa0(&DAT_00a9404c,&DAT_00a94053,(int)&uStack_4 + 3);
  param_1[7] = 0;
  param_1[3] = &PTR_FUN_00a80810;
  param_1[8] = 0x7dcded2d;
  param_1[9] = 0;
  return param_1;
}



#pragma code_seg(".text$004ED930")
undefined4 __fastcall FUN_004ed930(int *param_1, int _edx, int param_2, int *param_3)
{
  if (param_2 == 1) {
    *param_3 = (int)param_1;
    (**(code **)(*param_1 + 4))();
    return 1;
  }
  if (param_2 != -0x761aeb8e) {
    if (param_2 != -0x2230c429) {
      return 0;
    }
    *param_3 = (int)param_1;
    (**(code **)(*param_1 + 4))();
    return 1;
  }
  if (param_1 != (int *)0x0) {
    *param_3 = (int)(param_1 + 1);
    (**(code **)(*param_1 + 4))();
    return 1;
  }
  *param_3 = 0;
  (**(code **)(iRam00000000 + 4))();
  return 1;
}



/* mac: cSC4AudioEmanationModel3D::cSC4AudioEmanationModel3D (mac 00300fa4, fp) */
#pragma code_seg(".text$004ED9A0")
undefined4 * __fastcall FUN_004ed9a0(undefined4 *param_1)
{
  undefined4 uStack_4;
  
  param_1[1] = &PTR_PTR_00a94018;
  *param_1 = &PTR_FUN_00a940a4;
  param_1[1] = &PTR_FUN_00a94090;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  uStack_4 = param_1;
  FUN_00407fa0(&DAT_00a94088,&DAT_00a9408f,(int)&uStack_4 + 3);
  param_1[7] = 0;
  param_1[3] = &PTR_FUN_00a80810;
  param_1[8] = 0x7dcded3d;
  param_1[9] = 0;
  return param_1;
}



/* mac: cSC4AudioEmanationModel3DEffects::cSC4AudioEmanationModel3DEffects (mac 003010a4, string) */
#pragma code_seg(".text$004EDA00")
undefined4 * __fastcall FUN_004eda00(undefined4 *param_1)
{
  undefined4 uStack_4;
  
  param_1[1] = &PTR_PTR_00a94018;
  *param_1 = &PTR_FUN_00a940e4;
  param_1[1] = &PTR_FUN_00a940d0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  uStack_4 = param_1;
  FUN_00407fa0("3DEffect","",(int)&uStack_4 + 3);
  param_1[7] = 0;
  param_1[3] = &PTR_FUN_00a80810;
  param_1[8] = 0xa63a543;
  param_1[9] = 0;
  return param_1;
}



/* mac: cSC4AudioSemManager::Init (mac 003010fc, fp) */
#pragma code_seg(".text$004EDAA0")
/* WARNING: Removing unreachable block (ram,0x004edd0b) */ /* WARNING: Removing unreachable block (ram,0x004edba5) */ /* WARNING: Removing unreachable block (ram,0x004edceb) */ undefined4 __fastcall FUN_004edaa0(int param_1)
{
  uint stack0xfffffff0;

  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *local_8 [2];
  
  local_8[0] = (int *)0x0;
  piVar3 = (int *)FUN_008793ec();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x14))(0x1b2ce671,0xbb1bd9a8,local_8);
  }
  piVar3 = local_8[0];
  if (local_8[0] == (int *)0x0) {
    FUN_004ed130();
    return 0;
  }
  piVar4 = *(int **)(param_1 + 0x1c);
  if (local_8[0] != piVar4) {
    (**(code **)(*local_8[0] + 4))();
    *(int **)(param_1 + 0x1c) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))();
    }
  }
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x1c) + 0x58))(0x7dcded2d);
  piVar3 = *(int **)(param_1 + 0xc);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
    *(int **)(param_1 + 0xc) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x1c) + 0x58))(0x7dcded3d);
    piVar3 = *(int **)(param_1 + 0x14);
    if (piVar4 != piVar3) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
      }
      *(int **)(param_1 + 0x14) = piVar4;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))();
      }
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      iVar5 = FUN_005e55e0(0x28);
      if (iVar5 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = ((uint (__fastcall*)())FUN_004ed8a0)();
      }
      FUN_005447b0(uVar6);
      cVar2 = (**(code **)**(undefined4 **)(param_1 + 8))(0x89e51472,&stack0xfffffff0);
      if ((cVar2 != '\0') && (cVar2 = (**(code **)(iRam00000000 + 0xc))(), cVar2 != '\0')) {
        iVar5 = FUN_005e55e0(0x28);
        if (iVar5 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = ((uint (__fastcall*)())FUN_004ed9a0)();
        }
        FUN_005447b0(uVar6);
        puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0x10);
        uVar6 = FUN_004f20a0();
        cVar2 = (*(code*)*puVar1)(0x89e51472,uVar6);
        if ((cVar2 != '\0') && (cVar2 = (**(code **)(iRam00000000 + 0xc))(), cVar2 != '\0')) {
          iVar5 = FUN_005e55e0(0x28);
          if (iVar5 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = ((uint (__fastcall*)())FUN_004eda00)();
          }
          FUN_005447b0(uVar6);
          local_8[0] = *(int **)(param_1 + 0x18);
          puVar1 = (undefined4 *)*local_8[0];
          uVar6 = FUN_004f20a0();
          cVar2 = (*(code*)*puVar1)(0x89e51472,uVar6);
          if ((cVar2 != '\0') && (cVar2 = (**(code **)(iRam00000000 + 0xc))(), cVar2 != '\0')) {
            piVar3 = *(int **)(param_1 + 0x18);
            (**(code **)(**(int **)(param_1 + 0x1c) + 0x4c))();
            uVar6 = *(undefined4 *)(param_1 + 8);
            (**(code **)(**(int **)(param_1 + 0x1c) + 0x50))(0x7dcded2d);
            (**(code **)(**(int **)(param_1 + 0x1c) + 0x4c))(uVar6);
            uVar6 = *(undefined4 *)(param_1 + 0x10);
            (**(code **)(**(int **)(param_1 + 0x1c) + 0x50))(0x7dcded3d);
            (**(code **)(**(int **)(param_1 + 0x1c) + 0x4c))(uVar6);
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 8))();
            }
            FUN_004ed130();
            return 1;
          }
        }
      }
    }
  }
  FUN_004ed130();
  return 0;
}



#pragma code_seg(".text$004EDD30")
undefined4 * __fastcall FUN_004edd30(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00a94068;
  param_1[1] = &PTR_FUN_00a94054;
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  param_1[3] = &PTR_FUN_00a80810;
  if (param_1[4] != 0) {
    FUN_0090cf63(param_1[4]);
  }
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$004EDD80")
undefined4 * __fastcall FUN_004edd80(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00a940a4;
  param_1[1] = &PTR_FUN_00a94090;
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  param_1[3] = &PTR_FUN_00a80810;
  if (param_1[4] != 0) {
    FUN_0090cf63(param_1[4]);
  }
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$004EDDD0")
undefined4 * __fastcall FUN_004eddd0(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00a940e4;
  param_1[1] = &PTR_FUN_00a940d0;
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  param_1[3] = &PTR_FUN_00a80810;
  if (param_1[4] != 0) {
    FUN_0090cf63(param_1[4]);
  }
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cRZSysServPtr<cIGZSndMgr,989354935ul,452484091ul>::~cRZSysServPtr (mac 00646f52, calls) */
#pragma code_seg(".text$004EDF00")
void __fastcall FUN_004edf00(int *param_1)
{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_00a6ef50;
  local_10 = ExceptionList;
  if (*param_1 != 0) {
    local_8 = 0;
    ExceptionList = &local_10;
    (**(code **)(*(int *)*param_1 + 8))();
  }
  ExceptionList = local_10;
  return;
}



#pragma code_seg(".text$004EDF4A")
undefined4  FUN_004edf4a()
{
  return 0x4edf32;
}



/* mac: cRZSysServPtr<cIGZRadio,3763405408ul,487043999ul>::~cRZSysServPtr (mac 006f445c, calls) */
#pragma code_seg(".text$004EDF50")
int * __fastcall FUN_004edf50(int *param_1, int _edx, int *param_2)
{
  int *piVar1;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_00a6ef60;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  if (param_2 != (int *)0x0) {
    ExceptionList = &pvStack_10;
    (**(code **)(*param_2 + 4))();
  }
  if (*param_1 != 0) {
    local_8 = 0;
    (**(code **)(*(int *)*param_1 + 8))();
    piVar1 = (int *)((uint (*)())FUN_004edfa5)();
    return piVar1;
  }
  *param_1 = (int)param_2;
  ExceptionList = pvStack_10;
  return param_1;
}



#pragma code_seg(".text$004EDF99")
undefined *  FUN_004edf99()
{
  return &DAT_004edf9f;
}



#pragma code_seg(".text$004EDFA5")
void  FUN_004edfa5()
{
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_ESI = unaff_EDI;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}



/* mac: cSC4AudioEventHandler::~cSC4AudioEventHandler (mac 002fb8ac, vtable) */
#pragma code_seg(".text$004EE000")
uint __fastcall FUN_004ee000(int param_1)
{
  uint stack0xfffffff4;

  undefined4 in_EAX;
  undefined3 uVar7;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined3 extraout_var;
  int *unaff_EDI;
  int *local_4;
  
  uVar7 = (undefined3)((uint)in_EAX >> 8);
  if (*(char *)(param_1 + 0x10) != '\0') {
    local_4 = (int *)0x0;
    piVar1 = (int *)FUN_008793ec();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(0x23cecba0,0x106077d2,&local_4);
    }
    if (local_4 == (int *)0x0) {
      uVar2 = FUN_00430310();
      return uVar2 & 0xffffff00;
    }
    piVar1 = (int *)(param_1 + -0xc);
    (**(code **)(*local_4 + 0x40))();
    piVar3 = *(int **)(param_1 + 0xc);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar3 + 8))();
    }
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 0x5c))(0);
    }
    ((uint (__fastcall*)())FUN_004edf50)(0);
    piVar3 = (int *)FUN_008793ec();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x14))(0x4fa845b,0x652294c7,&stack0xfffffff4);
    }
    if (param_1 == 0xc) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(param_1 + -4);
    }
    (**(code **)(iRam00000000 + 0x18))(piVar3,0x4348b111);
    if (param_1 == 0xc) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(param_1 + -4);
    }
    (**(code **)(*piVar1 + 0x18))(piVar5,0x2a3ad653);
    if (param_1 == 0xc) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(param_1 + -4);
    }
    (**(code **)(*unaff_EDI + 0x18))(piVar1,0xa611b34);
    if (param_1 == 0xc) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(param_1 + -4);
    }
    (**(code **)(*piVar3 + 0x18))(piVar4,0x2a611b51);
    if (param_1 == 0xc) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(param_1 + -4);
    }
    (**(code **)(*piVar5 + 0x18))(piVar3,0xaa611b6e);
    if (param_1 == 0xc) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(param_1 + -4);
    }
    (**(code **)(*piVar1 + 0x18))(piVar5,0xaa650860);
    if (param_1 == 0xc) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(param_1 + -4);
    }
    (**(code **)(*piVar4 + 0x18))(piVar1,0xaa650861);
    if (param_1 == 0xc) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(param_1 + -4);
    }
    (**(code **)(*piVar3 + 0x18))(piVar4,0x4a7fb7e9);
    if (param_1 == 0xc) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(param_1 + -4);
    }
    (**(code **)(*piVar5 + 0x18))(piVar3,0x26d31ec1);
    if (param_1 == 0xc) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(param_1 + -4);
    }
    (**(code **)(*piVar1 + 0x18))(piVar5,0x26d31ec2);
    if (param_1 == 0xc) {
      iVar6 = 0;
    }
    else {
      iVar6 = param_1 + -4;
    }
    (**(code **)(*piVar4 + 0x18))(iVar6,0xc53d10aa);
    if (param_1 == 0xc) {
      iVar6 = 0;
    }
    else {
      iVar6 = param_1 + -4;
    }
    (**(code **)(*piVar3 + 0x18))(iVar6,0x26d31ec4);
    if (param_1 == 0xc) {
      iVar6 = 0;
    }
    else {
      iVar6 = param_1 + -4;
    }
    (**(code **)(*piVar5 + 0x18))(iVar6,0x26d31ec5);
    piVar1 = DAT_00b43cc8;
    if (DAT_00b43cc8 != (int *)0x0) {
      (**(code **)(**(uint**)&DAT_00b43cc8 + 4))();
    }
    if (param_1 == 0xc) {
      iVar6 = 0;
    }
    else {
      iVar6 = param_1 + -8;
    }
    (**(code **)(*piVar1 + 0x18))(iVar6,0x62ba7b42);
    if (param_1 == 0xc) {
      iVar6 = 0;
    }
    else {
      iVar6 = param_1 + -8;
    }
    (**(code **)(*piVar1 + 0x18))(iVar6,0x62ba7b43);
    *(undefined1 *)(param_1 + 0x10) = 0;
    (**(code **)(*piVar1 + 8))();
    FUN_004495c0();
    FUN_00430310();
    uVar7 = extraout_var;
  }
  return CONCAT31(uVar7,1);
}



/* mac: cSC4AudioEventHandler::cSC4AudioEventHandler (mac 002fc0f2, fp) */
#pragma code_seg(".text$004EE270")
void __fastcall FUN_004ee270(int param_1)
{
  uint stack0xffffffec;

  int iVar1;
  int iVar2;
  undefined4 unaff_EBX;
  char unaff_retaddr;
  undefined1 local_c [4];
  undefined4 uStack_8;
  
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x28))(local_c);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x78))(0);
    iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x30))(unaff_EBX);
    if ((iVar1 == 0) ||
       (iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))(uStack_8), iVar1 != iVar2)) {
      if (unaff_retaddr != '\0') {
        (**(code **)(**(int **)(param_1 + 0x10) + 0x34))(uStack_8,&stack0xffffffec);
        return;
      }
      (**(code **)(**(int **)(param_1 + 0x10) + 0x34))(uStack_8,0);
    }
  }
  return;
}



/* mac: cSC4AudioEventHandler::HandleDispatchManagerMessages (mac 002fc2a0, const) */
#pragma code_seg(".text$004EE300")
/* WARNING: Removing unreachable block (ram,0x004ee403) */ /* WARNING: Removing unreachable block (ram,0x004ee42c) */ /* WARNING: Removing unreachable block (ram,0x004ee51c) */ undefined4 __fastcall FUN_004ee300(int param_1, int _edx, int *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int *unaff_EBP;
  int *piVar8;
  int *piStack_4;
  
  piVar3 = param_2;
  if (param_2 != (int *)0x0) {
    puVar1 = (undefined4 *)*param_2;
    piVar8 = (int *)0x65297976;
    param_2 = (int *)0x0;
    (*(code*)*puVar1)(0x65297976,&param_2);
    if (piStack_4 == (int *)0x0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      cVar4 = (**(code **)(*piStack_4 + 0x20))();
      if (cVar4 != '\0') {
        uVar5 = (**(code **)(*piStack_4 + 0x24))();
        iVar6 = (**(code **)(*piStack_4 + 0x80))();
        uVar7 = (**(code **)(*piVar3 + 0x10))();
        if (uVar7 < 0xc9f1011b) {
          if (uVar7 == 0xc9f1011a) {
            uVar5 = (**(code **)(*piStack_4 + 0x80))();
            FUN_004f20c0(uVar5);
            if (unaff_EBP == (int *)0x0) {
LAB_004ee40f:
              if (piStack_4 != (int *)0x0) {
                (**(code **)(*piStack_4 + 8))();
              }
              return 0;
            }
            puVar1 = (undefined4 *)*unaff_EBP;
            uVar5 = FUN_004f20a0();
            cVar4 = (*(code*)*puVar1)(0xc9b6d7d6,uVar5);
            if (cVar4 == '\0') {
              if (piVar8 != (int *)0x0) {
                (**(code **)(*piVar8 + 8))();
              }
              (**(code **)(*unaff_EBP + 8))();
              goto LAB_004ee48d;
            }
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 8))();
            }
            (**(code **)(*unaff_EBP + 8))();
            goto switchD_004ee3a7_caseD_2;
          }
          if (uVar7 == 0x49f10111) {
            uVar5 = (**(code **)(*piStack_4 + 0x80))();
            FUN_004f20c0(uVar5);
            if (unaff_EBP == (int *)0x0) {
LAB_004ee48d:
              if (piStack_4 != (int *)0x0) {
                (**(code **)(*piStack_4 + 8))();
              }
              return 0;
            }
            puVar1 = (undefined4 *)*unaff_EBP;
            uVar5 = FUN_004f20a0();
            cVar4 = (*(code*)*puVar1)(0xc9b6d7d6,uVar5);
            if (cVar4 == '\0') {
              (**(code **)(*unaff_EBP + 8))();
              goto LAB_004ee40f;
            }
            (**(code **)(*unaff_EBP + 8))();
            goto switchD_004ee3a7_caseD_2;
          }
          if (uVar7 != 0x894671f6) goto switchD_004ee3a7_caseD_2;
          switch(uVar5) {
          case 0:
          case 1:
          case 5:
          case 6:
            uVar5 = 0x9c66951;
            break;
          default:
            goto switchD_004ee3a7_caseD_2;
          }
        }
        else {
          if (uVar7 != 0xe94671eb) goto switchD_004ee3a7_caseD_2;
          switch(uVar5) {
          case 0:
          case 1:
          case 5:
          case 6:
            uVar5 = 0x29d99e9e;
            break;
          default:
            goto switchD_004ee3a7_caseD_2;
          }
        }
        if (iVar6 != 0) {
          iVar2 = **(int **)(param_1 + 0x14);
          uVar5 = FUN_004f20a0(uVar5,iVar6,0,0);
          (**(code **)(iVar2 + 0x34))(0xea451903,0x5b523ba4,uVar5);
          (**(code **)(**(int **)(param_1 + 0x14) + 0x30))(iVar6);
        }
switchD_004ee3a7_caseD_2:
        if (piStack_4 != (int *)0x0) {
          (**(code **)(*piStack_4 + 8))();
        }
        return 1;
      }
      if (piStack_4 == (int *)0x0) {
        return 0;
      }
    }
    (**(code **)(*piStack_4 + 8))();
  }
  return 0;
}



#pragma code_seg(".text$004EE560")
/* WARNING: Removing unreachable block (ram,0x004ee799) */ /* WARNING: Removing unreachable block (ram,0x004ee6fd) */ /* WARNING: Removing unreachable block (ram,0x004ee949) */ undefined4 __fastcall FUN_004ee560(int param_1, int _edx, int *param_2)
{
  uint stack0xffffffcc;

  int iVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piStack_30;
  int *piStack_2c;
  int *piStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  int *piStack_14;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  piVar2 = param_2;
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
  if (param_2 != (int *)0x0) {
    puVar7 = (undefined4 *)*param_2;
    piVar8 = (int *)0x65297976;
    param_2 = (int *)0x0;
    (*(code*)*puVar7)(0x65297976,&param_2);
    if (piStack_4 != (int *)0x0) {
      if (*(int *)(param_1 + 0x14) != 0) {
        uVar4 = (**(code **)(*piVar2 + 0x10))();
        if (uVar4 < 0xaa396961) {
          if (uVar4 == 0xaa396960) {
            iVar5 = **(int **)(param_1 + 0x14);
            uVar6 = (**(code **)(*piStack_4 + 0x38))(0,0,0);
            (**(code **)(iVar5 + 0x2c))(0x6a451908,uVar6);
          }
          else if (uVar4 == 0x8a385dd8) {
            iVar5 = (**(code **)(*piStack_4 + 0x24))();
            if (iVar5 == -0x560eb3b9) {
              cVar3 = FUN_0088fefb();
              if ((cVar3 != '\0') && (uVar4 = FUN_00890198(), uVar4 < *(uint *)(param_1 + 0x48)))
              goto LAB_004ee94e;
              FUN_0089058f();
              iVar5 = _rand();
              *(uint *)(param_1 + 0x48) = (uint)(iVar5 * 3000) / 0x7fff + 1000;
            }
            puVar7 = (undefined4 *)(**(code **)(*piStack_4 + 0x80))();
            puVar7 = (undefined4 *)*puVar7;
            uVar6 = FUN_004f20a0();
            cVar3 = (*(code*)*puVar7)(0xa9b40f05,uVar6);
            if (cVar3 == '\0') goto LAB_004ee7a2;
            piStack_2c = DAT_00b21a04;
            piStack_24 = DAT_00b21a04;
            piStack_28 = DAT_00b21a04;
            (**(code **)(iRam00000000 + 0x1c))(&piStack_2c);
            iVar5 = **(int **)(param_1 + 0x14);
            uVar6 = (**(code **)(*piStack_8 + 0x38))(1,0);
            uVar6 = (**(code **)(*piStack_8 + 0x24))(uVar6);
            (**(code **)(iVar5 + 0x2c))(0xea451903,uVar6);
            iVar5 = **(int **)(param_1 + 0x14);
            uVar6 = FUN_009eef04();
            uVar6 = FUN_009eef04(uVar6);
            uVar6 = FUN_009eef04(uVar6);
            uVar6 = (**(code **)(*piStack_1c + 0x38))(uVar6);
            (**(code **)(iVar5 + 0x2c))(0xca45190f,uVar6);
          }
          else if (uVar4 == 0xa9e3b6e3) {
            iVar5 = (**(code **)(*piStack_4 + 0x80))();
            if (((iVar5 == 0) || (cVar3 = (**(code **)(*piStack_4 + 0x20))(), cVar3 == '\0')) ||
               (cVar3 = (**(code **)(*piStack_4 + 0x34))(), cVar3 == '\0')) {
LAB_004ee7a2:
              if (piStack_4 != (int *)0x0) {
                (**(code **)(*piStack_4 + 8))();
              }
              return 0;
            }
            iVar5 = (**(code **)(*piStack_4 + 0x24))();
            if (iVar5 == 0) {
              iVar5 = **(int **)(param_1 + 0x18);
              uVar6 = (**(code **)(*piStack_4 + 0x80))();
              (**(code **)(iVar5 + 0x38))(0x49de8a94,uVar6);
              iVar5 = **(int **)(param_1 + 0x18);
              uVar6 = (**(code **)(*piStack_c + 0x80))();
              (**(code **)(iVar5 + 0x38))(0xa9de8b59,uVar6);
            }
            else {
              puVar7 = (undefined4 *)(**(code **)(*piStack_4 + 0x80))();
              puVar7 = (undefined4 *)*puVar7;
              uVar6 = FUN_004f20a0();
              cVar3 = (*(code*)*puVar7)(0x26bb767e,uVar6);
              if (cVar3 == '\0') goto LAB_004ee7a2;
              (**(code **)(iRam00000000 + 0x20))(&piStack_2c);
              piStack_24 = piStack_30;
              piStack_20 = piStack_2c;
              piStack_1c = piStack_28;
              iVar1 = **(int **)(param_1 + 0x18);
              uVar6 = (**(code **)(*piStack_8 + 0x80))(&piStack_24,0x42480000);
              (**(code **)(iVar1 + 0x34))(((iVar5 < 1) - 1 & 0x9fffff3b) + 0xa9de8b59,uVar6);
            }
          }
        }
        else if (uVar4 == 0xea3ada33) {
          puVar7 = (undefined4 *)(**(code **)(*piVar2 + 0x80))();
          puVar7 = (undefined4 *)*puVar7;
          uVar6 = FUN_004f20a0();
          cVar3 = (*(code*)*puVar7)(0x26bb767e,uVar6);
          if ((cVar3 != '\0') &&
             ((**(code **)(*piVar8 + 0x20))(&stack0xffffffcc), piVar8 != (int *)0x0)) {
            (**(code **)(*piVar8 + 8))();
          }
          cVar3 = (**(code **)(*piVar2 + 0x20))();
          if (cVar3 != '\0') {
            (**(code **)(*piVar2 + 0x24))();
          }
          cVar3 = (**(code **)(*piVar2 + 0x34))();
          if (cVar3 != '\0') {
            (**(code **)(*piVar2 + 0x38))();
          }
          FUN_004bb9e0();
          piStack_1c = (int *)0xffffffff;
          uStack_18 = 0xffffffff;
          piStack_14 = piStack_2c;
          iVar5 = **(int **)(param_1 + 0x18);
          uVar6 = FUN_004f7bb0(&piStack_1c,0x42480000);
          uVar6 = FUN_004ede20(uVar6);
          (**(code **)(iVar5 + 0x34))(uVar6);
        }
LAB_004ee94e:
        if (piStack_4 != (int *)0x0) {
          (**(code **)(*piStack_4 + 8))();
        }
        return 1;
      }
      (**(code **)(*piStack_4 + 8))();
    }
  }
  return 0;
}



/* mac: cSC4AudioEventHandler::HandleCityInitShutdownMessages (mac 002fcba8, fp) */
#pragma code_seg(".text$004EE970")
undefined4 __fastcall FUN_004ee970(int param_1, int _edx, int *param_2)
{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *unaff_EDI;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *local_4;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  piVar7 = (int *)0x65297976;
  local_4 = (int *)0x0;
  (**(code **)*param_2)(0x65297976,&local_4);
  if (unaff_EDI == (int *)0x0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    (**(code **)(*unaff_EDI + 8))();
    return 0;
  }
  iVar3 = (**(code **)(*param_2 + 0x10))();
  if (iVar3 == 0x26d31ec1) {
    FUN_00449690();
    piVar1 = (int *)(param_1 + 8);
    piVar6 = piVar1;
    (**(code **)(*local_4 + 0x14))(piVar1,0xe94671eb);
    piVar5 = piVar1;
    (**(code **)(*unaff_EDI + 0x14))(piVar1,0xe94671ed);
    piVar4 = piVar1;
    (**(code **)(*piVar7 + 0x14))(piVar1,0x894671f6);
    piVar7 = piVar1;
    (**(code **)(*piVar6 + 0x14))(piVar1,0xa9e3b6e3);
    piVar6 = piVar1;
    (**(code **)(*piVar5 + 0x14))(piVar1,0x8a385dd8);
    piVar5 = piVar1;
    (**(code **)(*piVar4 + 0x14))(piVar1,0xaa396960);
    piVar4 = piVar1;
    (**(code **)(*piVar7 + 0x14))(piVar1,0x49f10111);
    piVar7 = piVar1;
    (**(code **)(*piVar6 + 0x14))(piVar1,0xc9f1011a);
    (**(code **)(*piVar5 + 0x14))(piVar1,0xea3ada33);
    (**(code **)(*piVar4 + 0x14))(piVar1,0x89f10866);
    (**(code **)(*piVar7 + 0x14))(piVar1,0xa9f10e45);
    if (*(int *)(param_1 + 0x18) == 0) {
      FUN_004495c0();
      if (unaff_EDI == (int *)0x0) {
        return 0;
      }
      (**(code **)(*unaff_EDI + 8))();
      return 0;
    }
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(DAT_00b43dd8 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(DAT_00b43dd8 + 0x2c);
    if ((DAT_00b43cec != (int *)0x0) &&
       (cVar2 = (**(code **)(**(uint**)&DAT_00b43cec + 0x58))(), cVar2 != '\0')) {
      iVar3 = FUN_009133da(0x2c);
      if (iVar3 == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)FUN_009134d6();
      }
      (**(code **)(*piVar7 + 4))();
      (**(code **)(*piVar7 + 0x14))(0x2a3ad653);
      (**(code **)(*piVar7 + 0x2c))(0);
      (**(code **)(**(uint**)&DAT_00b43ccc + 0x10))(piVar7,0);
      (**(code **)(*piVar7 + 8))();
    }
  }
  else {
    if (iVar3 != 0x26d31ec2) goto LAB_004eebed;
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x20))(0,0);
    }
    FUN_00449690();
    piVar1 = (int *)(param_1 + 8);
    piVar6 = piVar1;
    (**(code **)(*local_4 + 0x18))(piVar1,0xe94671eb);
    piVar5 = piVar1;
    (**(code **)(*unaff_EDI + 0x18))(piVar1,0xe94671ed);
    piVar4 = piVar1;
    (**(code **)(*piVar7 + 0x18))(piVar1,0x894671f6);
    piVar7 = piVar1;
    (**(code **)(*piVar6 + 0x18))(piVar1,0xa9e3b6e3);
    piVar6 = piVar1;
    (**(code **)(*piVar5 + 0x18))(piVar1,0x8a385dd8);
    piVar5 = piVar1;
    (**(code **)(*piVar4 + 0x18))(piVar1,0xaa396960);
    piVar4 = piVar1;
    (**(code **)(*piVar7 + 0x18))(piVar1,0x49f10111);
    piVar7 = piVar1;
    (**(code **)(*piVar6 + 0x18))(piVar1,0xc9f1011a);
    (**(code **)(*piVar5 + 0x18))(piVar1,0xea3ada33);
    (**(code **)(*piVar4 + 0x18))(piVar1,0x89f10866);
    (**(code **)(*piVar7 + 0x18))(piVar1,0xa9f10e45);
  }
  FUN_004495c0();
LAB_004eebed:
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))();
  }
  return 1;
}



/* mac: cSC4AudioEventHandler::HandleConstructionMessages (mac 002fcf60, const) */
#pragma code_seg(".text$004EEC10")
/* WARNING: Removing unreachable block (ram,0x004eee83) */ /* WARNING: Removing unreachable block (ram,0x004eee8c) */ /* WARNING: Removing unreachable block (ram,0x004eee9a) */ /* WARNING: Removing unreachable block (ram,0x004eed10) */ /* WARNING: Removing unreachable block (ram,0x004eed51) */ /* WARNING: Removing unreachable block (ram,0x004eed5d) */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined4 __fastcall FUN_004eec10(int param_1, int _edx, int *param_2)
{
  uint stack0xffffffb4;
  uint stack0xffffffc8;
  uint stack0xffffffe0;

  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *unaff_EDI;
  bool bVar7;
  undefined4 uVar8;
  int *piStack_54;
  int *piStack_c;
  int *piStack_4;
  
  piVar1 = param_2;
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
  if (param_2 == (int *)0x0) {
    return 0;
  }
  puVar5 = (undefined4 *)*param_2;
  piStack_54 = (int *)&param_2;
  uVar8 = 0x65297976;
  param_2 = (int *)0x0;
  (*(code*)*puVar5)(0x65297976);
  if (piStack_4 == (int *)0x0) {
    return 0;
  }
  uVar3 = (**(code **)(*piVar1 + 0x10))();
  if (uVar3 < 0xa9f10e46) {
    if (uVar3 == 0xa9f10e45) {
      iVar4 = (**(code **)(*piStack_4 + 0x80))();
      if (iVar4 != 0) {
        (**(code **)(*piStack_4 + 0x24))();
        (**(code **)(*piStack_4 + 0x4c))();
        puVar5 = (undefined4 *)(**(code **)(*piStack_4 + 0x80))();
        puVar5 = (undefined4 *)*puVar5;
        uVar8 = FUN_004f20a0();
        (*(code*)*puVar5)(0xa821ef94,uVar8);
        goto LAB_004eeff2;
      }
    }
    else {
      if (uVar3 != 0x49e7b1e2) {
        if (uVar3 == 0x89f10866) {
          uVar8 = (**(code **)(*piStack_4 + 0x24))();
          cVar2 = (**(code **)(*piStack_4 + 0x34))();
          if (cVar2 == '\0') {
            bVar7 = false;
          }
          else {
            iVar4 = (**(code **)(*piStack_4 + 0x38))();
            bVar7 = iVar4 != 0;
          }
          uVar3 = (**(code **)(*piStack_4 + 0x4c))();
          if (bVar7) {
            puVar5 = (undefined4 *)(**(code **)(*piStack_4 + 0x80))();
            puVar5 = (undefined4 *)*puVar5;
            uVar8 = FUN_004f20a0();
            (*(code*)*puVar5)(0xa821ef94,uVar8);
          }
          else {
            (**(code **)(**(int **)(param_1 + 0x18) + 0x38))
                      ((-(uint)((uVar3 & 2) != 0) & 0x3fffffd6) + 0xaa62c82a,uVar8);
          }
        }
        goto LAB_004eeff2;
      }
      iVar4 = (**(code **)(*piStack_4 + 0x80))();
      if (iVar4 != 0) {
        unaff_EDI = (int *)0x0;
        puVar5 = (undefined4 *)(**(code **)(*piStack_4 + 0x80))();
        puVar5 = (undefined4 *)*puVar5;
        uVar6 = FUN_004f20a0();
        cVar2 = (*(code*)*puVar5)(0x26bb767e,uVar6);
        if ((cVar2 != '\0') && (*(int *)(param_1 + 0x18) != 0)) {
          (**(code **)((int)param_2 + 0x20))(&stack0xffffffb4);
          (**(code **)(**(int **)(param_1 + 0x18) + 0x34))(0xc9dc0a61,uVar8,&stack0xffffffc8,0);
          goto LAB_004eefe5;
        }
        goto LAB_004eedbb;
      }
    }
LAB_004eef51:
    if (piStack_4 != (int *)0x0) {
      (**(code **)(*piStack_4 + 8))();
      return 0;
    }
  }
  else {
    if (uVar3 != 0xc9e7b1e8) goto LAB_004eeff2;
    iVar4 = (**(code **)(*piStack_4 + 0x80))();
    if (iVar4 != 0) {
      piStack_54 = (int *)0x0;
      puVar5 = (undefined4 *)(**(code **)(*piStack_c + 0x80))();
      puVar5 = (undefined4 *)*puVar5;
      uVar6 = FUN_004f20a0();
      cVar2 = (*(code*)*puVar5)(0x26bb767e,uVar6);
      if ((cVar2 == '\0') || (*(int *)(param_1 + 0x18) == 0)) {
        if (unaff_EDI != (int *)0x0) {
          (**(code **)(*unaff_EDI + 8))();
        }
        goto LAB_004eef51;
      }
      cVar2 = (**(code **)(*piStack_4 + 0x20))();
      if (cVar2 != '\0') {
        iVar4 = (**(code **)(*piStack_c + 0x24))();
        (**(code **)(iRam00000000 + 0x20))(&stack0xffffffb4);
        if (iVar4 == 0) {
          (**(code **)(**(int **)(param_1 + 0x18) + 0x38))(0x49e7b4b0,uVar8);
        }
        else {
          (**(code **)(**(int **)(param_1 + 0x18) + 0x34))(0x49e7b4b0,uVar8,&stack0xffffffe0,0);
        }
LAB_004eefe5:
        if (unaff_EDI != (int *)0x0) {
          (**(code **)(*unaff_EDI + 8))();
        }
LAB_004eeff2:
        if (piStack_4 != (int *)0x0) {
          (**(code **)(*piStack_4 + 8))();
        }
        return 1;
      }
LAB_004eedbb:
      if (piStack_54 != (int *)0x0) {
        (**(code **)(*piStack_54 + 8))();
      }
    }
    if (piStack_c != (int *)0x0) {
      (**(code **)(*piStack_c + 8))();
    }
  }
  return 0;
}



/* mac: cSC4AudioEventHandler::HandleRadioMessages (mac 002faec2, fp) */
#pragma code_seg(".text$004EF010")
undefined4  FUN_004ef010(undefined4 *param_1)
{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *unaff_EBX;
  undefined *puVar5;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    param_1 = (undefined4 *)0x0;
    cVar2 = (*(code*)*puVar1)(0x65297976,&param_1);
    if ((cVar2 != '\0') && (iVar3 = (**(code **)(*unaff_EBX + 0x10))(), iVar3 == 0x2a3ad653)) {
      iVar3 = (**(code **)(*unaff_EBX + 0x24))();
      uVar4 = DAT_00b0988c;
      cVar2 = (**(code **)(*unaff_EBX + 0x34))();
      if (cVar2 != '\0') {
        uVar4 = (**(code **)(*unaff_EBX + 0x38))();
      }
      puVar5 = PTR_DAT_00b09850;
      if ((iVar3 == 0) || (puVar5 = PTR_DAT_00b0984c, iVar3 == 1)) {
        ((uint (__fastcall*)())FUN_004ee270)(puVar5,uVar4,1);
      }
      if (unaff_EBX != (int *)0x0) {
        (**(code **)(*unaff_EBX + 8))();
      }
      return 1;
    }
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 8))();
    }
  }
  return 0;
}



/* mac: cSC4AudioEventHandler::_StartTorchSound (mac 002fafc6, fp) */
#pragma code_seg(".text$004EF0C0")
void __fastcall FUN_004ef0c0(int param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  undefined4 unaff_ESI;
  
  (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))(0xea451903,param_2,param_3,0,0);
  (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))(0x4a451915,param_3,unaff_ESI,0,0);
  return;
}



#pragma code_seg(".text$004EF490")
uint __fastcall FUN_004ef490(int param_1, int _edx, int *param_2)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *unaff_ESI;
  int *local_8;
  int *local_4;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    return 1;
  }
  local_4 = (int *)0x0;
  piVar2 = (int *)FUN_008793ec();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(0x1af85bfb,0x3af85bb7,&local_4);
  }
  local_8 = (int *)0x0;
  (**(code **)*param_2)(0x65297976,&local_8);
  uVar3 = (**(code **)(*param_2 + 0x10))();
  if (uVar3 < 0x8a10611b) {
    if (uVar3 != 0x8a10611a) {
      if (uVar3 < 0x2a106114) {
        if ((uVar3 != 0x2a106113) && (uVar3 != 0xa106122)) {
          if (uVar3 == 0xbaab7a4) {
            piVar2 = (int *)(**(code **)(*param_2 + 0x18))();
            uVar4 = (**(code **)(*piVar2 + 0x24))();
            local_4 = (int *)0x0;
            piVar2 = (int *)FUN_00913c9e();
            iVar1 = *piVar2;
            uVar5 = FUN_004f20a0();
            (**(code **)(iVar1 + 0xac))(uVar5);
            (**(code **)(*local_8 + 0x2c))(0x7f,uVar4);
            if (local_4 != (int *)0x0) {
              (**(code **)(*local_4 + 8))();
            }
          }
          goto LAB_004ef574;
        }
      }
      else if (uVar3 != 0x4a106126) goto LAB_004ef574;
    }
  }
  else if (uVar3 != 0x8a10611d) {
    if (uVar3 == 0xaa36d9b6) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x80))(FUN_004ef120,0,0);
      goto LAB_004ef574;
    }
    if (uVar3 != 0xaa96fe8f) goto LAB_004ef574;
  }
  FUN_004ef170(param_2);
LAB_004ef574:
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))();
  }
  uVar3 = ((uint (__fastcall*)())FUN_004edf00)();
  return uVar3 & 0xffffff00;
}



/* mac: cSC4AudioEventHandler::HandleMouseMessagesForModalWindow (mac 002fb962, fp) */
#pragma code_seg(".text$004EF5D0")
undefined4 __fastcall FUN_004ef5d0(int param_1, int _edx, undefined4 *param_2)
{
  uint stack0xffffffd4;
  uint stack0xffffffd8;

  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *unaff_ESI;
  int *unaff_EDI;
  undefined4 local_24 [3];
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  
  piVar1 = *(int **)(**(int **)(param_1 + 0x2c) + 8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  local_24[0] = 0;
  cVar3 = (**(code **)*param_2)(0x1a0c615f,local_24);
  if (cVar3 != '\0') {
    iVar4 = (**(code **)(*unaff_ESI + 0x24))();
    if (iVar4 != 7) {
      iVar4 = (**(code **)(*unaff_ESI + 0x24))();
      if (iVar4 != 9) {
        iVar4 = (**(code **)(*unaff_ESI + 0x24))();
        if (iVar4 != 8) goto LAB_004ef6a9;
      }
    }
    (**(code **)(*piVar1 + 0xbc))(&iStack_18);
    iVar4 = (**(code **)(*unaff_EDI + 0x28))(&stack0xffffffd4);
    iVar4 = *(int *)(iVar4 + 4);
    piVar5 = (int *)(**(code **)(*unaff_EDI + 0x28))(&stack0xffffffd8);
    piVar2 = DAT_00b43cb8;
    if ((((*piVar5 < iStack_18) || (iVar4 < iStack_14)) || (iStack_10 < *piVar5)) ||
       (iStack_c < iVar4)) {
      if (DAT_00b43cb8 == (int *)0x0) {
        if (unaff_ESI != (int *)0x0) {
          (**(code **)(*unaff_ESI + 8))();
        }
        (**(code **)(*piVar1 + 8))();
        return 0;
      }
      (**(code **)(**(uint**)&DAT_00b43cb8 + 4))();
      (**(code **)(*piVar2 + 0x2c))(1,0xaa62c9d5,0,0,0);
      (**(code **)(*piVar2 + 8))();
    }
  }
LAB_004ef6a9:
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))();
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  return 1;
}



#pragma code_seg(".text$004EF6F0")
undefined4 * __fastcall FUN_004ef6f0(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  param_1[1] = &PTR_PTR_00a8298c;
  param_1[2] = &PTR_PTR_00a81174;
  param_1[3] = &PTR_PTR_00a94018;
  *param_1 = &PTR_FUN_00a94164;
  param_1[1] = &PTR_FUN_00a94154;
  param_1[2] = &PTR_FUN_00a94144;
  param_1[3] = &PTR_FUN_00a94130;
  param_1[4] = 0;
  piVar1 = (int *)FUN_008793ec();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(0x1d07b39f,0xe0510260,param_1 + 4);
  }
  param_1[5] = 0;
  piVar1 = (int *)FUN_008793ec();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(0x23cecba0,0x106077d2,param_1 + 5);
  }
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  iVar2 = FUN_0090cf54(0xc);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  param_1[0xb] = iVar2;
  FUN_0088fedf(4);
  param_1[0x12] = 0;
  return param_1;
}



/* mac: cSC4AudioEventHandler::DoMessage (mac 002fd454, const) */
#pragma code_seg(".text$004EF810")
undefined4 __fastcall FUN_004ef810(int param_1, int _edx, int *param_2)
{
  undefined4 *puVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *unaff_EBP;
  undefined *puVar9;
  undefined4 unaff_retaddr;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  uVar4 = (**(code **)(*param_2 + 0x10))();
  if (uVar4 < 0x89f10867) {
    if (uVar4 == 0x89f10866) {
LAB_004efaff:
      ((uint (__fastcall*)())FUN_004eec10)(param_2);
      return 1;
    }
    if (uVar4 < 0x2a611b52) {
      if (uVar4 == 0x2a611b51) {
        if (*(int **)(param_1 + 8) == (int *)0x0) {
          return 1;
        }
        (**(code **)(**(int **)(param_1 + 8) + 0x7c))();
        return 1;
      }
      if (0x26d31ec4 < uVar4) {
        if (uVar4 == 0x26d31ec5) {
          iVar5 = FUN_009133da(0x2c);
          if (iVar5 == 0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)FUN_009134d6();
          }
          (**(code **)(*piVar6 + 4))();
          (**(code **)(*piVar6 + 0x14))(0x2a3ad653);
          (**(code **)(*piVar6 + 0x2c))(1);
          (**(code **)(**(uint**)&DAT_00b43ccc + 0x10))(piVar6,0);
          (**(code **)(*piVar6 + 8))();
          return 1;
        }
        if (uVar4 != 0x2a3ad653) {
          return 1;
        }
        ((uint (*)())FUN_004ef010)(param_2);
        return 1;
      }
      if (uVar4 == 0x26d31ec4) {
        iVar5 = FUN_009133da(0x2c);
        if (iVar5 == 0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)FUN_009134d6();
        }
        (**(code **)(*piVar6 + 4))();
        (**(code **)(*piVar6 + 0x14))(0x2a3ad653);
        (**(code **)(*piVar6 + 0x2c))(0);
        (**(code **)(**(uint**)&DAT_00b43ccc + 0x10))(piVar6,0);
        (**(code **)(*piVar6 + 8))();
        return 1;
      }
      if (uVar4 != 0xa611b34) {
        if (uVar4 < 0x26d31ec1) {
          return 1;
        }
        if (0x26d31ec2 < uVar4) {
          return 1;
        }
        ((uint (__fastcall*)())FUN_004ee970)(param_2);
        return 1;
      }
      iVar5 = (**(code **)(*param_2 + 0x24))();
      puVar9 = PTR_DAT_00b09850;
      if ((iVar5 != 0) && (puVar9 = (undefined *)0x0, iVar5 == 1)) {
        puVar9 = PTR_DAT_00b0984c;
      }
      (**(code **)(*param_2 + 0x3c))();
      iVar5 = 0;
      cVar2 = (**(code **)(*param_2 + 0x48))();
      if (cVar2 != '\0') {
        iVar5 = (**(code **)(*param_2 + 0x4c))();
      }
      if (*(int **)(param_1 + 8) == (int *)0x0) {
        return 1;
      }
      piVar6 = (int *)(**(code **)(**(int **)(param_1 + 8) + 0x2c))(puVar9);
      if (piVar6 == (int *)0x0) {
        return 1;
      }
      (**(code **)(*piVar6 + 0x38))(unaff_retaddr);
      (**(code **)(*piVar6 + 0x30))((iVar5 == 0) + '\x01');
      return 1;
    }
    if (uVar4 < 0x49f10112) {
      if (uVar4 != 0x49f10111) {
        if (uVar4 == 0x4348b111) {
          iVar5 = (**(code **)(**(uint**)&DAT_00b43c94 + 0x98))();
          if (*(int *)(iVar5 + 0x10) == 0) {
            return 1;
          }
          puVar1 = (undefined4 *)*param_2;
          uVar7 = FUN_004f20a0();
          cVar2 = (*(code*)*puVar1)(0x65297976,uVar7);
          if ((cVar2 != '\0') && (*(int **)(param_1 + 8) != (int *)0x0)) {
            iVar5 = **(int **)(param_1 + 8);
            iVar8 = (**(code **)(*unaff_EBP + 0x24))();
            (**(code **)(iVar5 + 0x5c))(iVar8 != 0);
          }
          if (unaff_EBP == (int *)0x0) {
            return 1;
          }
          (**(code **)(*unaff_EBP + 8))();
          return 1;
        }
        if (uVar4 != 0x49e64801) {
          return 1;
        }
        goto LAB_004efa0e;
      }
    }
    else {
      if (uVar4 == 0x4a7fb7e9) {
        uVar7 = (**(code **)(*param_2 + 0x24))();
        piVar6 = (int *)FUN_00913c9e();
        (**(code **)(*piVar6 + 0x1c))(0xbaab7a4,uVar7,0,0,0);
        return 1;
      }
      if (uVar4 != 0x894671f6) {
        return 1;
      }
    }
LAB_004efa91:
    ((uint (__fastcall*)())FUN_004ee300)(param_2);
    return 1;
  }
  if (uVar4 < 0xaa650861) {
    if (uVar4 == 0xaa650860) {
      if (*(int *)(param_1 + 8) == 0) {
        return 1;
      }
      cVar2 = (**(code **)(*param_2 + 0x34))();
      if (cVar2 != '\0') {
        uVar7 = (**(code **)(*param_2 + 0x38))();
        (**(code **)(**(int **)(param_1 + 8) + 0x40))(uVar7);
      }
      cVar2 = (**(code **)(*param_2 + 0x20))();
      if (cVar2 == '\0') {
        return 1;
      }
      iVar5 = (**(code **)(*param_2 + 0x24))();
      cVar2 = '\x01' - (iVar5 != 1);
      if (cVar2 == '\0') {
        cVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x60))();
        if (cVar3 == '\0') {
          return 1;
        }
      }
      else {
        cVar3 = (**(code **)(**(int **)(param_1 + 8) + 0x60))();
        if (cVar3 != '\0') {
          return 1;
        }
      }
      (**(code **)(**(int **)(param_1 + 8) + 0x5c))(cVar2);
      if (cVar2 == '\0') {
        return 1;
      }
      (**(code **)(**(int **)(param_1 + 8) + 0x20))(0);
      return 1;
    }
    if (uVar4 < 0xa9f10e46) {
      if (uVar4 == 0xa9f10e45) goto LAB_004efaff;
      if ((uVar4 != 0x8a385dd8) && (uVar4 != 0xa9e3b6e3)) {
        return 1;
      }
    }
    else if (uVar4 != 0xaa396960) {
      if (uVar4 != 0xaa611b6e) {
        return 1;
      }
      piVar6 = (int *)(**(code **)(*param_2 + 0x28))();
      if (piVar6 == (int *)0x0) {
        return 1;
      }
      if (*(int **)(param_1 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 8) + 0x1c))(piVar6);
      }
      (**(code **)(*piVar6 + 8))();
      return 1;
    }
  }
  else {
    if (uVar4 < 0xe94671ec) {
      if (uVar4 != 0xe94671eb) {
        if (uVar4 == 0xaa650861) {
          iVar5 = (**(code **)(*param_2 + 0x24))();
          if (*(int **)(param_1 + 8) == (int *)0x0) {
            return 1;
          }
          (**(code **)(**(int **)(param_1 + 8) + 0x78))(iVar5 != 0);
          return 1;
        }
        if (uVar4 != 0xc9f1011a) {
          return 1;
        }
      }
      goto LAB_004efa91;
    }
    if (uVar4 != 0xea3ada33) {
      if (uVar4 != 0xfa0c6390) {
        return 1;
      }
      uVar7 = ((uint (__fastcall*)())FUN_004ef5d0)(param_2);
      return uVar7;
    }
  }
LAB_004efa0e:
  ((uint (__fastcall*)())FUN_004ee560)(param_2);
  return 1;
}



#pragma code_seg(".text$004EFC60")
undefined4 * __fastcall FUN_004efc60(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00a94164;
  param_1[1] = &PTR_FUN_00a94154;
  param_1[2] = &PTR_FUN_00a94144;
  param_1[3] = &PTR_FUN_00a94130;
  FUN_00a6d837();
  FUN_005650a0();
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  FUN_00430310();
  ((uint (__fastcall*)())FUN_004edf00)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4AudioEventHandler::HandleModalMessages (mac 002fbec4, fp) */
#pragma code_seg(".text$004EFCC0")
void __fastcall FUN_004efcc0(int param_1, int _edx, int *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  piVar2 = DAT_00b43ccc;
  if (DAT_00b43ccc != (int *)0x0) {
    (**(code **)(**(uint**)&DAT_00b43ccc + 4))();
  }
  piVar6 = param_2;
  if (*param_2 == 0x62ba7b42) {
    if ((int *)**(int **)(param_1 + 0x2c) == *(int **)(param_1 + 0x2c)) {
      piVar4 = (int *)FUN_00913c1a();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x38))();
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
        param_2 = (int *)0x0;
        cVar3 = (**(code **)*piVar4)(0x3ac7a210,&param_2);
        if ((cVar3 != '\0') &&
           (piVar5 = (int *)(**(code **)(*piVar2 + 0xc))(), piVar5 != (int *)0x0)) {
          if (param_1 == 0) {
            iVar7 = 0;
          }
          else {
            iVar7 = param_1 + 8;
          }
          (**(code **)(*piVar5 + 0x14))(iVar7,0xfa0c6390);
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))();
        }
        (**(code **)(*piVar4 + 8))();
      }
    }
    piVar6 = (int *)piVar6[2];
    (**(code **)(*piVar6 + 4))();
    iVar7 = **(int **)(param_1 + 0x2c);
    piVar4 = (int *)FUN_0090cf54(0xc);
    if (piVar4 + 2 != (int *)0x0) {
      piVar4[2] = (int)piVar6;
    }
    puVar1 = *(undefined4 **)(iVar7 + 4);
    *piVar4 = iVar7;
    piVar4[1] = (int)puVar1;
    *puVar1 = piVar4;
    *(int **)(iVar7 + 4) = piVar4;
  }
  else if (*param_2 == 0x62ba7b43) {
    piVar6 = (int *)**(int **)(param_1 + 0x2c);
    iVar7 = *piVar6;
    piVar4 = (int *)piVar6[1];
    piVar5 = (int *)piVar6[2];
    *piVar4 = iVar7;
    *(int **)(iVar7 + 4) = piVar4;
    FUN_0090cf63(piVar6);
    (**(code **)(*piVar5 + 8))();
    if ((int *)**(int **)(param_1 + 0x2c) == *(int **)(param_1 + 0x2c)) {
      piVar6 = (int *)FUN_00913c1a();
      piVar6 = (int *)(**(code **)(*piVar6 + 0x38))();
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
        param_2 = (int *)0x0;
        cVar3 = (**(code **)*piVar6)(0x3ac7a210,&param_2);
        if ((cVar3 != '\0') &&
           (piVar4 = (int *)(**(code **)(*piVar2 + 0xc))(), piVar4 != (int *)0x0)) {
          (**(code **)(*piVar4 + 0x18))(param_1 + 8,0xfa0c6390);
        }
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))();
        }
        (**(code **)(*piVar6 + 8))();
      }
    }
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  return;
}



#pragma code_seg(".text$004EFE50")
undefined4  FUN_004efe50(uint *param_1)
{
  if ((0x62ba7b41 < *param_1) && (*param_1 < 0x62ba7b44)) {
    ((uint (__fastcall*)())FUN_004efcc0)(param_1);
  }
  return 1;
}



#pragma code_seg(".text$004F03A0")
undefined4 __fastcall FUN_004f03a0(int param_1)
{
  undefined4 in_EAX;
  undefined3 uVar2;
  int *piVar1;
  undefined3 extraout_var;
  int *unaff_ESI;
  int *piVar3;
  int *local_4;
  
  uVar2 = (undefined3)((uint)in_EAX >> 8);
  if (*(char *)(param_1 + 0x14) != '\0') {
    local_4 = (int *)0x0;
    piVar1 = (int *)FUN_008793ec();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(0x4fa845b,0x652294c7,&local_4);
    }
    if (local_4 != (int *)0x0) {
      piVar1 = (int *)(param_1 + -4);
      piVar3 = piVar1;
      (**(code **)(*local_4 + 0x18))(piVar1,0x26d31ec1);
      (**(code **)(*unaff_ESI + 0x18))(piVar1,0x99ef1142);
      (**(code **)(*piVar3 + 0x18))(piVar1,0x99ef1143);
    }
    piVar1 = *(int **)(param_1 + 0x1c);
    if ((piVar1 != (int *)0x0) && (piVar1 != (int *)0x0)) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar1 + 8))();
    }
    *(undefined1 *)(param_1 + 0x14) = 0;
    FUN_004495c0();
    uVar2 = extraout_var;
  }
  return CONCAT31(uVar2,1);
}



#pragma code_seg(".text$004F0480")
void __fastcall FUN_004f0480(int param_1, int _edx, int *param_2)
{
  uint stack0xfffffff0;

  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (param_2 != (int *)0x0) {
    local_8 = DAT_00b21a1c;
    local_c = DAT_00b21a1c;
    local_4 = DAT_00b21a1c;
    (**(code **)(*param_2 + 0x20))(&local_c);
    (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(0x49e4ce85,param_2,&stack0xfffffff0,0);
  }
  return;
}



#pragma code_seg(".text$004F0510")
undefined4 * __fastcall FUN_004f0510(undefined4 *param_1)
{
  *param_1 = &PTR_PTR_00a81174;
  param_1[1] = &PTR_PTR_00a94018;
  FUN_005ea080();
  param_1[5] = &PTR_PTR_00a931c4;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_00a941e8;
  param_1[1] = &PTR_FUN_00a941d4;
  param_1[2] = &PTR_FUN_00a941b8;
  param_1[3] = &PTR_FUN_00a941a0;
  param_1[5] = &PTR_FUN_00a94190;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return param_1;
}



#pragma code_seg(".text$004F0570")
undefined4 * __fastcall FUN_004f0570(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00a941e8;
  param_1[1] = &PTR_FUN_00a941d4;
  param_1[2] = &PTR_FUN_00a941b8;
  param_1[3] = &PTR_FUN_00a941a0;
  param_1[5] = &PTR_FUN_00a94190;
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 8))();
  }
  FUN_005e95c0();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$004F05D0")
undefined4 __fastcall FUN_004f05d0(int param_1, int _edx, int *param_2)
{
  uint stack0xffffffec;

  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *unaff_EDI;
  undefined4 local_10;
  undefined4 uStack_c;
  int *piStack_4;
  
  if (param_2 == (int *)0x0) {
    return 1;
  }
  local_10 = 0;
  cVar2 = (**(code **)*param_2)(0x65297976,&local_10);
  if (cVar2 != '\0') {
    piVar3 = (int *)(**(code **)(*unaff_EDI + 0x80))();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
    uVar4 = (**(code **)(*param_2 + 0x10))();
    if (uVar4 == 0x26d31ec1) {
      if (param_1 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = param_1 + 8;
      }
      (**(code **)(**(uint**)&DAT_00b43d0c + 0xb0))(FUN_004f04d0,param_1,0,0,iVar6);
    }
    else if ((0x99ef1141 < uVar4) && (uVar4 < 0x99ef1144)) {
      if (piVar3 == (int *)0x0) goto LAB_004f0727;
      puVar1 = (undefined4 *)*piVar3;
      piStack_4 = (int *)0x0;
      uVar5 = FUN_004f20a0();
      cVar2 = (*(code*)*puVar1)(0x26bb767e,uVar5);
      if ((cVar2 != '\0') &&
         (cVar2 = (**(code **)(*(int *)(param_1 + 8) + 0xc))(piStack_4), cVar2 != '\0')) {
        local_10 = DAT_00b21a1c;
        uStack_c = DAT_00b21a1c;
        (**(code **)(*piStack_4 + 0x20))(&stack0xffffffec);
        iVar6 = (**(code **)(*param_2 + 0x10))();
        if (iVar6 == -0x6610eebe) {
          (**(code **)(**(int **)(param_1 + 0x20) + 0x34))(0x49e4ce85,piStack_4,&stack0xffffffec,0);
        }
        else if (iVar6 == -0x6610eebd) {
          (**(code **)(**(int **)(param_1 + 0x20) + 0x38))(0x49e4ce85,piStack_4);
        }
      }
      if (piStack_4 != (int *)0x0) {
        (**(code **)(*piStack_4 + 8))();
      }
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
  }
LAB_004f0727:
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))();
  }
  return 1;
}



#pragma code_seg(".text$004F0940")
void __fastcall FUN_004f0940(int param_1, int _edx, undefined *param_2)
{
  uint uVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  undefined4 local_14;
  undefined *local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar6 = (undefined *)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2);
  if (puVar6 < param_2) {
    puVar5 = (undefined *)0x0;
    local_10 = puVar6;
    ppuVar3 = (undefined **)FUN_0079fa90(&DAT_00a829b0,&PTR_FUN_00a82a20,&param_2,param_2,0);
    if (ppuVar3 == &PTR_FUN_00a82a20) {
      param_2 = (undefined *)0xfffffffb;
    }
    else {
      param_2 = *ppuVar3;
    }
    if (puVar6 < param_2) {
      local_14 = 0;
      FUN_0051c950(param_2,&local_14,&param_2);
      if (puVar6 != (undefined *)0x0) {
        do {
          puVar4 = *(undefined4 **)(*(int *)(param_1 + 4) + (int)puVar5 * 4);
          if (puVar4 != (undefined4 *)0x0) {
            puVar7 = (undefined4 *)(*(int *)(param_1 + 4) + (int)puVar5 * 4);
            do {
              uVar1 = puVar4[1];
              *puVar7 = *puVar4;
              *puVar4 = *(undefined4 *)(local_c + (uVar1 % (uint)param_2) * 4);
              *(undefined4 **)(local_c + (uVar1 % (uint)param_2) * 4) = puVar4;
              puVar7 = (undefined4 *)(*(int *)(param_1 + 4) + (int)puVar5 * 4);
              puVar4 = (undefined4 *)*puVar7;
              puVar6 = local_10;
            } while (puVar4 != (undefined4 *)0x0);
          }
          puVar5 = puVar5 + 1;
        } while (puVar5 < puVar6);
      }
      iVar2 = *(int *)(param_1 + 4);
      *(int *)(param_1 + 4) = local_c;
      *(undefined4 *)(param_1 + 8) = local_8;
      *(undefined4 *)(param_1 + 0xc) = local_4;
      if (iVar2 != 0) {
        FUN_0090cf63(iVar2);
      }
    }
  }
  return;
}



#pragma code_seg(".text$004F0A30")
void __fastcall FUN_004f0a30(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  puVar6 = (undefined4 *)*puVar1;
  while (puVar6 != puVar1) {
    piVar2 = (int *)puVar6[2];
    if (piVar2[1] == 0) {
      puVar3 = (undefined4 *)*puVar6;
      puVar4 = (undefined4 *)puVar6[1];
      *puVar4 = puVar3;
      puVar3[1] = puVar4;
      FUN_0090cf63(puVar6);
      piVar7 = *(int **)*piVar2;
      if (piVar7 != (int *)*piVar2) {
        do {
          piVar5 = (int *)*piVar7;
          FUN_0090cf63(piVar7);
          piVar7 = piVar5;
        } while (piVar5 != (int *)*piVar2);
      }
      *(int *)*piVar2 = *piVar2;
      *(int *)(*piVar2 + 4) = *piVar2;
      if (*piVar2 != 0) {
        FUN_0090cf63(*piVar2);
      }
      FUN_005e5620(piVar2);
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      puVar6 = puVar3;
    }
    else {
      puVar6 = (undefined4 *)*puVar6;
    }
  }
  return;
}



#pragma code_seg(".text$004F0B40")
void __fastcall FUN_004f0b40(int param_1, int _edx, float *param_2, undefined4 *param_3, int *param_4, int *param_5, char param_6)
{
  float fVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  
  *param_4 = 0;
  *param_5 = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  puVar3 = (undefined4 *)*puVar2;
  do {
    if (puVar3 == puVar2) {
      return;
    }
    iVar4 = puVar3[2];
    if (param_6 == '\0') {
LAB_004f0bba:
      iVar6 = *(int *)*param_3;
      piVar8 = (int *)FUN_0090cf54(0x14);
      if (piVar8 + 2 != (int *)0x0) {
        piVar8[2] = *(int *)(iVar4 + 0xc);
        piVar8[3] = *(int *)(iVar4 + 0x10);
        piVar8[4] = *(int *)(iVar4 + 0x14);
      }
      puVar7 = *(undefined4 **)(iVar6 + 4);
      *piVar8 = iVar6;
      piVar8[1] = (int)puVar7;
      *puVar7 = piVar8;
      *(int **)(iVar6 + 4) = piVar8;
      *param_4 = *param_4 + 1;
      *param_5 = *param_5 + *(int *)(iVar4 + 8);
    }
    else {
      fVar5 = *(float *)(iVar4 + 0x14);
      fVar1 = *(float *)(iVar4 + 0xc);
      if ((((*param_2 <= fVar1) && (param_2[1] <= fVar5)) &&
          (fVar1 < param_2[2] != (fVar1 == param_2[2]))) &&
         (fVar5 < param_2[3] != (fVar5 == param_2[3]))) goto LAB_004f0bba;
    }
    puVar3 = (undefined4 *)*puVar3;
  } while( true );
}



#pragma code_seg(".text$004F0C20")
void __fastcall FUN_004f0c20(int param_1, int _edx, float *param_2, float param_3)
{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  uint *puVar10;
  uint uVar11;
  
  puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0x1c);
  while( true ) {
    if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
      piVar6 = (int *)FUN_005e55e0(0x20);
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x24);
        *piVar6 = 0;
        iVar7 = FUN_0090cf54(0xc);
        *(int *)iVar7 = iVar7;
        *(int *)(iVar7 + 4) = iVar7;
        *piVar6 = iVar7;
        piVar6[1] = 0;
        piVar6[2] = 0;
        piVar6[3] = (int)*param_2;
        piVar6[4] = (int)param_2[1];
        piVar6[5] = (int)param_2[2];
        piVar6[6] = iVar2;
        *(undefined1 *)(piVar6 + 7) = 0;
      }
      puVar8 = (uint *)(piVar6 + 1);
      *puVar8 = piVar6[1] + 1;
      if (*puVar8 <= (uint)piVar6[2]) {
        puVar8 = (uint *)(piVar6 + 2);
      }
      piVar6[2] = *puVar8;
      iVar2 = **(int **)(param_1 + 0x1c);
      piVar9 = (int *)FUN_0090cf54(0xc);
      if (piVar9 + 2 != (int *)0x0) {
        piVar9[2] = (int)piVar6;
      }
      puVar1 = *(undefined4 **)(iVar2 + 4);
      *piVar9 = iVar2;
      piVar9[1] = (int)puVar1;
      *puVar1 = piVar9;
      *(int **)(iVar2 + 4) = piVar9;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      return;
    }
    iVar2 = puVar1[2];
    fVar3 = *(float *)(iVar2 + 0xc) - *param_2;
    fVar5 = *(float *)(iVar2 + 0x10) - param_2[1];
    fVar4 = *(float *)(iVar2 + 0x14) - param_2[2];
    if (SQRT(fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4) < param_3 + *(float *)(iVar2 + 0x18))
    break;
    puVar1 = (undefined4 *)*puVar1;
  }
  uVar11 = *(int *)(iVar2 + 4) + 1;
  puVar10 = (uint *)(iVar2 + 8);
  *(uint *)(iVar2 + 4) = uVar11;
  puVar8 = (uint *)(iVar2 + 4);
  if (uVar11 <= *puVar10) {
    puVar8 = puVar10;
  }
  *puVar10 = *puVar8;
  return;
}


