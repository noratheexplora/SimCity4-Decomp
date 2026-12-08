// frm1 NM 007A49B0: frame before/after/orig 0x24/0x20/0x20; diff 12 -> 17; rules junk_all+par+2@0
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined3; typedef unsigned int undefined4; typedef unsigned long long undefined5;
typedef unsigned long long undefined6; typedef unsigned long long undefined7; typedef unsigned long long undefined8;
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long ulong;
typedef unsigned char uchar; typedef signed char sbyte; typedef unsigned int uint3;
typedef int code(...); typedef long double float10; typedef unsigned short wchar16; typedef int bool32;
typedef unsigned int dword; typedef unsigned short word; typedef unsigned int uint32_t; typedef int int32_t;
 typedef unsigned short wchar_t; typedef unsigned int size_t; extern uint ExceptionList;
typedef struct _iobuf FILE; typedef int BOOL; typedef struct _tiddata *_ptiddata; void int3(...);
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
bool __fastcall FUN_007a49b0(int param_1, int _edx, int param_2);
undefined4 __fastcall FUN_007acad0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
/* WARNING: Type propagation algorithm not settling */ void __fastcall FUN_007acc90(int *param_1);
uint __fastcall FUN_007af720(int param_1, int _edx, uint param_2, int *param_3);
undefined4 __fastcall FUN_007b1900(int *param_1);
void __fastcall FUN_007b4150(int *param_1, int _edx, int *param_2, int param_3, int param_4);
/* WARNING: Removing unreachable block (ram,0x007b5932) */ /* WARNING: Removing unreachable block (ram,0x007b594c) */ /* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_007b5430(int param_1, int _edx, char param_2);
undefined4  FUN_007b8330(int param_1);
undefined4 __fastcall FUN_007c1670(int param_1, bool _edx, int *param_2);
uint  FUN_007c3b30(int *param_1, int param_2);
uint __fastcall FUN_007c5540(int param_1, int _edx, int param_2);
uint FUN_004081d0(...);
uint FUN_00408480(...);
uint FUN_00408a70(...);
uint FUN_00414250(...);
uint FUN_00417a70(...);
uint FUN_004495c0(...);
uint FUN_004b5d10(...);
uint FUN_0054db10(...);
uint FUN_00578390(...);
uint FUN_005e55e0(...);
uint FUN_005ea080(...);
uint FUN_00602b70(...);
uint FUN_00602be0(...);
uint FUN_006143e0(...);
uint FUN_00648f00(...);
uint FUN_0074c6e0(...);
uint FUN_0078d520(...);
uint FUN_0079dd60(...);
uint FUN_0079e980(...);
uint FUN_0079e9e0(...);
uint FUN_0079fb20(...);
uint FUN_0079fb90(...);
uint FUN_0079fe60(...);
uint FUN_007a12d0(...);
uint FUN_007a17b0(...);
uint FUN_007a1a00(...);
uint FUN_007a2f60(...);
uint FUN_007a9980(...);
uint FUN_007a9ae0(...);
uint FUN_007aace0(...);
uint FUN_007aae10(...);
uint FUN_007abb00(...);
uint FUN_007abdf0(...);
uint FUN_007abf10(...);
uint FUN_007ac110(...);
uint FUN_007ac1a0(...);
uint FUN_007ac270(...);
uint FUN_007ac2d0(...);
uint FUN_007ac7d0(...);
uint FUN_007adac0(...);
uint FUN_007aedd0(...);
uint FUN_007af4b0(...);
uint FUN_007b0470(...);
uint FUN_007b13c0(...);
uint FUN_007b2410(...);
uint FUN_007b2430(...);
uint FUN_007b24b0(...);
uint FUN_007b2a30(...);
uint FUN_007b2dd0(...);
uint FUN_007b3030(...);
uint FUN_007b30b0(...);
uint FUN_007b3110(...);
uint FUN_007b3300(...);
uint FUN_007b3670(...);
uint FUN_007b3a80(...);
uint FUN_007b4090(...);
uint FUN_007b5db0(...);
uint FUN_007b5dd0(...);
uint FUN_007b5e20(...);
uint FUN_007bfd60(...);
uint FUN_007c1500(...);
uint FUN_007c9b10(...);
uint FUN_007cb9b0(...);
uint FUN_007cc990(...);
uint FUN_007cd6e0(...);
uint FUN_007cdaa0(...);
uint FUN_007cdb20(...);
uint FUN_007dc1c0(...);
uint FUN_007dcd00(...);
uint FUN_007f66a0(...);
uint FUN_007ff930(...);
uint FUN_008793ec(...);
uint FUN_00890198(...);
uint FUN_0089058f(...);
uint FUN_008915c1(...);
uint FUN_008915ec(...);
uint FUN_008919b1(...);
uint FUN_008d8bc0(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090ddf1(...);
uint FUN_0090f574(...);
uint FUN_009128bf(...);
uint FUN_00912964(...);
uint FUN_00913177(...);
uint FUN_009133da(...);
uint FUN_009134d6(...);
uint FUN_00913556(...);
uint FUN_00913c72(...);
uint FUN_00913d7a(...);
uint FUN_00915cde(...);
uint FUN_00915eb5(...);
uint FUN_0099bc31(...);
uint FUN_0099c2c3(...);
uint FUN_0099d938(...);
uint FUN_009eef04(...);
uint FUN_009eff60(...);
extern undefined DAT_0000003c;
extern undefined DAT_00000053;
extern undefined DAT_00a8281c;
extern undefined DAT_00ab8b44;
extern undefined DAT_00ab921c;
extern undefined DAT_00b0dba4;
extern undefined DAT_00b0dba8;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43c9c;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cac;
extern undefined DAT_00b43cb0;
extern undefined DAT_00b43cb8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cd8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43cf8;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d1c;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43da4;
extern undefined DAT_00b43dc4;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b43dd8;
extern undefined DAT_00b43ddc;
extern undefined DAT_00b4e1d4;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a87fa8;
extern undefined PTR_FUN_00a87fc0;
extern undefined PTR_FUN_00ab8f50;
extern undefined PTR_s_SanityCheck_00ab98cb_1_00b0dbf8;
extern undefined PTR_s_region_airport_00ab959c;
extern undefined _DAT_00b0dbbc;
extern undefined _DAT_00b0dbc0;
extern undefined _DAT_00b0dbc4;
extern undefined _DAT_00b0dbc8;
extern undefined _DAT_00b0dbcc;
extern undefined _DAT_00b0dbd0;
extern uint iRam00000000;
extern uint iRam0bb3c277;

/* mac: cSC4WinMapView::SetDataView (mac 0027fc98, const) */

struct V0 { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19(); virtual int s20(); virtual int s21(); virtual int s22(); virtual int s23(); virtual int s24(); virtual int s25(); virtual int s26(); virtual int s27(); virtual int s28(); virtual int s29(); virtual int s30(); virtual int s31(); virtual int s32(); virtual int s33(); virtual int s34(); virtual int s35(); virtual int s36(); virtual int s37(); virtual int s38(); virtual int s39(); virtual int s40(); virtual int s41(); virtual int s42(); virtual int s43(); virtual int s44(); virtual int s45(); virtual int s46(); virtual int s47(); virtual int s48(); virtual int s49(); virtual int s50(); virtual int s51(); virtual int s52(); virtual int s53(); virtual int s54(); virtual int s55(); virtual int s56(); virtual int s57(); virtual int s58(); virtual int s59(); virtual int s60(); virtual int s61(); virtual int s62(); virtual int s63(); virtual int s64(); virtual int s65(); virtual int s66(); virtual int s67(); virtual int s68(); virtual int s69(); virtual int s70(); virtual int s71(); virtual int s72(); virtual int s73(); virtual int s74(); virtual int s75(); virtual int s76(); virtual int s77(); virtual int s78(); virtual int s79(); virtual int s80(); virtual int s81(); virtual int s82(); virtual int s83(); virtual int s84(); virtual int s85(); virtual int s86(); virtual int s87(); virtual int s88(); virtual int s89(); virtual int s90(); virtual int s91(); virtual int s92(); virtual int s93(); virtual int s94(); virtual int s95(); virtual int s96(); virtual int s97(); virtual int s98(); virtual int s99(); virtual int s100(); virtual int s101(); virtual int s102(); virtual int s103(); virtual int s104(); virtual int s105(); virtual int s106(); virtual int s107(); virtual int s108(); virtual int s109(); virtual int s110(); virtual int s111(); virtual int s112(); virtual int s113(); virtual int s114(); virtual int s115(); virtual int s116(); virtual int s117(); virtual int s118(); virtual int s119(); virtual int s120(); virtual int s121(); virtual int s122(); virtual int s123(); virtual int s124(); virtual int s125(); virtual int s126(); virtual int s127(); };
struct V1 { virtual int s0(int); virtual int s1(int); virtual int s2(int); virtual int s3(int); virtual int s4(int); virtual int s5(int); virtual int s6(int); virtual int s7(int); virtual int s8(int); virtual int s9(int); virtual int s10(int); virtual int s11(int); virtual int s12(int); virtual int s13(int); virtual int s14(int); virtual int s15(int); virtual int s16(int); virtual int s17(int); virtual int s18(int); virtual int s19(int); virtual int s20(int); virtual int s21(int); virtual int s22(int); virtual int s23(int); virtual int s24(int); virtual int s25(int); virtual int s26(int); virtual int s27(int); virtual int s28(int); virtual int s29(int); virtual int s30(int); virtual int s31(int); virtual int s32(int); virtual int s33(int); virtual int s34(int); virtual int s35(int); virtual int s36(int); virtual int s37(int); virtual int s38(int); virtual int s39(int); virtual int s40(int); virtual int s41(int); virtual int s42(int); virtual int s43(int); virtual int s44(int); virtual int s45(int); virtual int s46(int); virtual int s47(int); virtual int s48(int); virtual int s49(int); virtual int s50(int); virtual int s51(int); virtual int s52(int); virtual int s53(int); virtual int s54(int); virtual int s55(int); virtual int s56(int); virtual int s57(int); virtual int s58(int); virtual int s59(int); virtual int s60(int); virtual int s61(int); virtual int s62(int); virtual int s63(int); virtual int s64(int); virtual int s65(int); virtual int s66(int); virtual int s67(int); virtual int s68(int); virtual int s69(int); virtual int s70(int); virtual int s71(int); virtual int s72(int); virtual int s73(int); virtual int s74(int); virtual int s75(int); virtual int s76(int); virtual int s77(int); virtual int s78(int); virtual int s79(int); virtual int s80(int); virtual int s81(int); virtual int s82(int); virtual int s83(int); virtual int s84(int); virtual int s85(int); virtual int s86(int); virtual int s87(int); virtual int s88(int); virtual int s89(int); virtual int s90(int); virtual int s91(int); virtual int s92(int); virtual int s93(int); virtual int s94(int); virtual int s95(int); virtual int s96(int); virtual int s97(int); virtual int s98(int); virtual int s99(int); virtual int s100(int); virtual int s101(int); virtual int s102(int); virtual int s103(int); virtual int s104(int); virtual int s105(int); virtual int s106(int); virtual int s107(int); virtual int s108(int); virtual int s109(int); virtual int s110(int); virtual int s111(int); virtual int s112(int); virtual int s113(int); virtual int s114(int); virtual int s115(int); virtual int s116(int); virtual int s117(int); virtual int s118(int); virtual int s119(int); virtual int s120(int); virtual int s121(int); virtual int s122(int); virtual int s123(int); virtual int s124(int); virtual int s125(int); virtual int s126(int); virtual int s127(int); };
struct V2 { virtual int s0(int,int); virtual int s1(int,int); virtual int s2(int,int); virtual int s3(int,int); virtual int s4(int,int); virtual int s5(int,int); virtual int s6(int,int); virtual int s7(int,int); virtual int s8(int,int); virtual int s9(int,int); virtual int s10(int,int); virtual int s11(int,int); virtual int s12(int,int); virtual int s13(int,int); virtual int s14(int,int); virtual int s15(int,int); virtual int s16(int,int); virtual int s17(int,int); virtual int s18(int,int); virtual int s19(int,int); virtual int s20(int,int); virtual int s21(int,int); virtual int s22(int,int); virtual int s23(int,int); virtual int s24(int,int); virtual int s25(int,int); virtual int s26(int,int); virtual int s27(int,int); virtual int s28(int,int); virtual int s29(int,int); virtual int s30(int,int); virtual int s31(int,int); virtual int s32(int,int); virtual int s33(int,int); virtual int s34(int,int); virtual int s35(int,int); virtual int s36(int,int); virtual int s37(int,int); virtual int s38(int,int); virtual int s39(int,int); virtual int s40(int,int); virtual int s41(int,int); virtual int s42(int,int); virtual int s43(int,int); virtual int s44(int,int); virtual int s45(int,int); virtual int s46(int,int); virtual int s47(int,int); virtual int s48(int,int); virtual int s49(int,int); virtual int s50(int,int); virtual int s51(int,int); virtual int s52(int,int); virtual int s53(int,int); virtual int s54(int,int); virtual int s55(int,int); virtual int s56(int,int); virtual int s57(int,int); virtual int s58(int,int); virtual int s59(int,int); virtual int s60(int,int); virtual int s61(int,int); virtual int s62(int,int); virtual int s63(int,int); virtual int s64(int,int); virtual int s65(int,int); virtual int s66(int,int); virtual int s67(int,int); virtual int s68(int,int); virtual int s69(int,int); virtual int s70(int,int); virtual int s71(int,int); virtual int s72(int,int); virtual int s73(int,int); virtual int s74(int,int); virtual int s75(int,int); virtual int s76(int,int); virtual int s77(int,int); virtual int s78(int,int); virtual int s79(int,int); virtual int s80(int,int); virtual int s81(int,int); virtual int s82(int,int); virtual int s83(int,int); virtual int s84(int,int); virtual int s85(int,int); virtual int s86(int,int); virtual int s87(int,int); virtual int s88(int,int); virtual int s89(int,int); virtual int s90(int,int); virtual int s91(int,int); virtual int s92(int,int); virtual int s93(int,int); virtual int s94(int,int); virtual int s95(int,int); virtual int s96(int,int); virtual int s97(int,int); virtual int s98(int,int); virtual int s99(int,int); virtual int s100(int,int); virtual int s101(int,int); virtual int s102(int,int); virtual int s103(int,int); virtual int s104(int,int); virtual int s105(int,int); virtual int s106(int,int); virtual int s107(int,int); virtual int s108(int,int); virtual int s109(int,int); virtual int s110(int,int); virtual int s111(int,int); virtual int s112(int,int); virtual int s113(int,int); virtual int s114(int,int); virtual int s115(int,int); virtual int s116(int,int); virtual int s117(int,int); virtual int s118(int,int); virtual int s119(int,int); virtual int s120(int,int); virtual int s121(int,int); virtual int s122(int,int); virtual int s123(int,int); virtual int s124(int,int); virtual int s125(int,int); virtual int s126(int,int); virtual int s127(int,int); };
struct V3 { virtual int s0(int,int,int); virtual int s1(int,int,int); virtual int s2(int,int,int); virtual int s3(int,int,int); virtual int s4(int,int,int); virtual int s5(int,int,int); virtual int s6(int,int,int); virtual int s7(int,int,int); virtual int s8(int,int,int); virtual int s9(int,int,int); virtual int s10(int,int,int); virtual int s11(int,int,int); virtual int s12(int,int,int); virtual int s13(int,int,int); virtual int s14(int,int,int); virtual int s15(int,int,int); virtual int s16(int,int,int); virtual int s17(int,int,int); virtual int s18(int,int,int); virtual int s19(int,int,int); virtual int s20(int,int,int); virtual int s21(int,int,int); virtual int s22(int,int,int); virtual int s23(int,int,int); virtual int s24(int,int,int); virtual int s25(int,int,int); virtual int s26(int,int,int); virtual int s27(int,int,int); virtual int s28(int,int,int); virtual int s29(int,int,int); virtual int s30(int,int,int); virtual int s31(int,int,int); virtual int s32(int,int,int); virtual int s33(int,int,int); virtual int s34(int,int,int); virtual int s35(int,int,int); virtual int s36(int,int,int); virtual int s37(int,int,int); virtual int s38(int,int,int); virtual int s39(int,int,int); virtual int s40(int,int,int); virtual int s41(int,int,int); virtual int s42(int,int,int); virtual int s43(int,int,int); virtual int s44(int,int,int); virtual int s45(int,int,int); virtual int s46(int,int,int); virtual int s47(int,int,int); virtual int s48(int,int,int); virtual int s49(int,int,int); virtual int s50(int,int,int); virtual int s51(int,int,int); virtual int s52(int,int,int); virtual int s53(int,int,int); virtual int s54(int,int,int); virtual int s55(int,int,int); virtual int s56(int,int,int); virtual int s57(int,int,int); virtual int s58(int,int,int); virtual int s59(int,int,int); virtual int s60(int,int,int); virtual int s61(int,int,int); virtual int s62(int,int,int); virtual int s63(int,int,int); virtual int s64(int,int,int); virtual int s65(int,int,int); virtual int s66(int,int,int); virtual int s67(int,int,int); virtual int s68(int,int,int); virtual int s69(int,int,int); virtual int s70(int,int,int); virtual int s71(int,int,int); virtual int s72(int,int,int); virtual int s73(int,int,int); virtual int s74(int,int,int); virtual int s75(int,int,int); virtual int s76(int,int,int); virtual int s77(int,int,int); virtual int s78(int,int,int); virtual int s79(int,int,int); virtual int s80(int,int,int); virtual int s81(int,int,int); virtual int s82(int,int,int); virtual int s83(int,int,int); virtual int s84(int,int,int); virtual int s85(int,int,int); virtual int s86(int,int,int); virtual int s87(int,int,int); virtual int s88(int,int,int); virtual int s89(int,int,int); virtual int s90(int,int,int); virtual int s91(int,int,int); virtual int s92(int,int,int); virtual int s93(int,int,int); virtual int s94(int,int,int); virtual int s95(int,int,int); virtual int s96(int,int,int); virtual int s97(int,int,int); virtual int s98(int,int,int); virtual int s99(int,int,int); virtual int s100(int,int,int); virtual int s101(int,int,int); virtual int s102(int,int,int); virtual int s103(int,int,int); virtual int s104(int,int,int); virtual int s105(int,int,int); virtual int s106(int,int,int); virtual int s107(int,int,int); virtual int s108(int,int,int); virtual int s109(int,int,int); virtual int s110(int,int,int); virtual int s111(int,int,int); virtual int s112(int,int,int); virtual int s113(int,int,int); virtual int s114(int,int,int); virtual int s115(int,int,int); virtual int s116(int,int,int); virtual int s117(int,int,int); virtual int s118(int,int,int); virtual int s119(int,int,int); virtual int s120(int,int,int); virtual int s121(int,int,int); virtual int s122(int,int,int); virtual int s123(int,int,int); virtual int s124(int,int,int); virtual int s125(int,int,int); virtual int s126(int,int,int); virtual int s127(int,int,int); };
struct V4 { virtual int s0(int,int,int,int); virtual int s1(int,int,int,int); virtual int s2(int,int,int,int); virtual int s3(int,int,int,int); virtual int s4(int,int,int,int); virtual int s5(int,int,int,int); virtual int s6(int,int,int,int); virtual int s7(int,int,int,int); virtual int s8(int,int,int,int); virtual int s9(int,int,int,int); virtual int s10(int,int,int,int); virtual int s11(int,int,int,int); virtual int s12(int,int,int,int); virtual int s13(int,int,int,int); virtual int s14(int,int,int,int); virtual int s15(int,int,int,int); virtual int s16(int,int,int,int); virtual int s17(int,int,int,int); virtual int s18(int,int,int,int); virtual int s19(int,int,int,int); virtual int s20(int,int,int,int); virtual int s21(int,int,int,int); virtual int s22(int,int,int,int); virtual int s23(int,int,int,int); virtual int s24(int,int,int,int); virtual int s25(int,int,int,int); virtual int s26(int,int,int,int); virtual int s27(int,int,int,int); virtual int s28(int,int,int,int); virtual int s29(int,int,int,int); virtual int s30(int,int,int,int); virtual int s31(int,int,int,int); virtual int s32(int,int,int,int); virtual int s33(int,int,int,int); virtual int s34(int,int,int,int); virtual int s35(int,int,int,int); virtual int s36(int,int,int,int); virtual int s37(int,int,int,int); virtual int s38(int,int,int,int); virtual int s39(int,int,int,int); virtual int s40(int,int,int,int); virtual int s41(int,int,int,int); virtual int s42(int,int,int,int); virtual int s43(int,int,int,int); virtual int s44(int,int,int,int); virtual int s45(int,int,int,int); virtual int s46(int,int,int,int); virtual int s47(int,int,int,int); virtual int s48(int,int,int,int); virtual int s49(int,int,int,int); virtual int s50(int,int,int,int); virtual int s51(int,int,int,int); virtual int s52(int,int,int,int); virtual int s53(int,int,int,int); virtual int s54(int,int,int,int); virtual int s55(int,int,int,int); virtual int s56(int,int,int,int); virtual int s57(int,int,int,int); virtual int s58(int,int,int,int); virtual int s59(int,int,int,int); virtual int s60(int,int,int,int); virtual int s61(int,int,int,int); virtual int s62(int,int,int,int); virtual int s63(int,int,int,int); virtual int s64(int,int,int,int); virtual int s65(int,int,int,int); virtual int s66(int,int,int,int); virtual int s67(int,int,int,int); virtual int s68(int,int,int,int); virtual int s69(int,int,int,int); virtual int s70(int,int,int,int); virtual int s71(int,int,int,int); virtual int s72(int,int,int,int); virtual int s73(int,int,int,int); virtual int s74(int,int,int,int); virtual int s75(int,int,int,int); virtual int s76(int,int,int,int); virtual int s77(int,int,int,int); virtual int s78(int,int,int,int); virtual int s79(int,int,int,int); virtual int s80(int,int,int,int); virtual int s81(int,int,int,int); virtual int s82(int,int,int,int); virtual int s83(int,int,int,int); virtual int s84(int,int,int,int); virtual int s85(int,int,int,int); virtual int s86(int,int,int,int); virtual int s87(int,int,int,int); virtual int s88(int,int,int,int); virtual int s89(int,int,int,int); virtual int s90(int,int,int,int); virtual int s91(int,int,int,int); virtual int s92(int,int,int,int); virtual int s93(int,int,int,int); virtual int s94(int,int,int,int); virtual int s95(int,int,int,int); virtual int s96(int,int,int,int); virtual int s97(int,int,int,int); virtual int s98(int,int,int,int); virtual int s99(int,int,int,int); virtual int s100(int,int,int,int); virtual int s101(int,int,int,int); virtual int s102(int,int,int,int); virtual int s103(int,int,int,int); virtual int s104(int,int,int,int); virtual int s105(int,int,int,int); virtual int s106(int,int,int,int); virtual int s107(int,int,int,int); virtual int s108(int,int,int,int); virtual int s109(int,int,int,int); virtual int s110(int,int,int,int); virtual int s111(int,int,int,int); virtual int s112(int,int,int,int); virtual int s113(int,int,int,int); virtual int s114(int,int,int,int); virtual int s115(int,int,int,int); virtual int s116(int,int,int,int); virtual int s117(int,int,int,int); virtual int s118(int,int,int,int); virtual int s119(int,int,int,int); virtual int s120(int,int,int,int); virtual int s121(int,int,int,int); virtual int s122(int,int,int,int); virtual int s123(int,int,int,int); virtual int s124(int,int,int,int); virtual int s125(int,int,int,int); virtual int s126(int,int,int,int); virtual int s127(int,int,int,int); };
struct V5 { virtual int s0(int,int,int,int,int); virtual int s1(int,int,int,int,int); virtual int s2(int,int,int,int,int); virtual int s3(int,int,int,int,int); virtual int s4(int,int,int,int,int); virtual int s5(int,int,int,int,int); virtual int s6(int,int,int,int,int); virtual int s7(int,int,int,int,int); virtual int s8(int,int,int,int,int); virtual int s9(int,int,int,int,int); virtual int s10(int,int,int,int,int); virtual int s11(int,int,int,int,int); virtual int s12(int,int,int,int,int); virtual int s13(int,int,int,int,int); virtual int s14(int,int,int,int,int); virtual int s15(int,int,int,int,int); virtual int s16(int,int,int,int,int); virtual int s17(int,int,int,int,int); virtual int s18(int,int,int,int,int); virtual int s19(int,int,int,int,int); virtual int s20(int,int,int,int,int); virtual int s21(int,int,int,int,int); virtual int s22(int,int,int,int,int); virtual int s23(int,int,int,int,int); virtual int s24(int,int,int,int,int); virtual int s25(int,int,int,int,int); virtual int s26(int,int,int,int,int); virtual int s27(int,int,int,int,int); virtual int s28(int,int,int,int,int); virtual int s29(int,int,int,int,int); virtual int s30(int,int,int,int,int); virtual int s31(int,int,int,int,int); virtual int s32(int,int,int,int,int); virtual int s33(int,int,int,int,int); virtual int s34(int,int,int,int,int); virtual int s35(int,int,int,int,int); virtual int s36(int,int,int,int,int); virtual int s37(int,int,int,int,int); virtual int s38(int,int,int,int,int); virtual int s39(int,int,int,int,int); virtual int s40(int,int,int,int,int); virtual int s41(int,int,int,int,int); virtual int s42(int,int,int,int,int); virtual int s43(int,int,int,int,int); virtual int s44(int,int,int,int,int); virtual int s45(int,int,int,int,int); virtual int s46(int,int,int,int,int); virtual int s47(int,int,int,int,int); virtual int s48(int,int,int,int,int); virtual int s49(int,int,int,int,int); virtual int s50(int,int,int,int,int); virtual int s51(int,int,int,int,int); virtual int s52(int,int,int,int,int); virtual int s53(int,int,int,int,int); virtual int s54(int,int,int,int,int); virtual int s55(int,int,int,int,int); virtual int s56(int,int,int,int,int); virtual int s57(int,int,int,int,int); virtual int s58(int,int,int,int,int); virtual int s59(int,int,int,int,int); virtual int s60(int,int,int,int,int); virtual int s61(int,int,int,int,int); virtual int s62(int,int,int,int,int); virtual int s63(int,int,int,int,int); virtual int s64(int,int,int,int,int); virtual int s65(int,int,int,int,int); virtual int s66(int,int,int,int,int); virtual int s67(int,int,int,int,int); virtual int s68(int,int,int,int,int); virtual int s69(int,int,int,int,int); virtual int s70(int,int,int,int,int); virtual int s71(int,int,int,int,int); virtual int s72(int,int,int,int,int); virtual int s73(int,int,int,int,int); virtual int s74(int,int,int,int,int); virtual int s75(int,int,int,int,int); virtual int s76(int,int,int,int,int); virtual int s77(int,int,int,int,int); virtual int s78(int,int,int,int,int); virtual int s79(int,int,int,int,int); virtual int s80(int,int,int,int,int); virtual int s81(int,int,int,int,int); virtual int s82(int,int,int,int,int); virtual int s83(int,int,int,int,int); virtual int s84(int,int,int,int,int); virtual int s85(int,int,int,int,int); virtual int s86(int,int,int,int,int); virtual int s87(int,int,int,int,int); virtual int s88(int,int,int,int,int); virtual int s89(int,int,int,int,int); virtual int s90(int,int,int,int,int); virtual int s91(int,int,int,int,int); virtual int s92(int,int,int,int,int); virtual int s93(int,int,int,int,int); virtual int s94(int,int,int,int,int); virtual int s95(int,int,int,int,int); virtual int s96(int,int,int,int,int); virtual int s97(int,int,int,int,int); virtual int s98(int,int,int,int,int); virtual int s99(int,int,int,int,int); virtual int s100(int,int,int,int,int); virtual int s101(int,int,int,int,int); virtual int s102(int,int,int,int,int); virtual int s103(int,int,int,int,int); virtual int s104(int,int,int,int,int); virtual int s105(int,int,int,int,int); virtual int s106(int,int,int,int,int); virtual int s107(int,int,int,int,int); virtual int s108(int,int,int,int,int); virtual int s109(int,int,int,int,int); virtual int s110(int,int,int,int,int); virtual int s111(int,int,int,int,int); virtual int s112(int,int,int,int,int); virtual int s113(int,int,int,int,int); virtual int s114(int,int,int,int,int); virtual int s115(int,int,int,int,int); virtual int s116(int,int,int,int,int); virtual int s117(int,int,int,int,int); virtual int s118(int,int,int,int,int); virtual int s119(int,int,int,int,int); virtual int s120(int,int,int,int,int); virtual int s121(int,int,int,int,int); virtual int s122(int,int,int,int,int); virtual int s123(int,int,int,int,int); virtual int s124(int,int,int,int,int); virtual int s125(int,int,int,int,int); virtual int s126(int,int,int,int,int); virtual int s127(int,int,int,int,int); };
#define VC0(o,n) ((V0*)(o))->s##n()
#define VC1(o,n,a0) ((V1*)(o))->s##n((int)(a0))
#define VC2(o,n,a0,a1) ((V2*)(o))->s##n((int)(a0),(int)(a1))
#define VC3(o,n,a0,a1,a2) ((V3*)(o))->s##n((int)(a0),(int)(a1),(int)(a2))
#define VC4(o,n,a0,a1,a2,a3) ((V4*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3))
#define VC5(o,n,a0,a1,a2,a3,a4) ((V5*)(o))->s##n((int)(a0),(int)(a1),(int)(a2),(int)(a3),(int)(a4))

int __aulldiv(...);
int __alldiv(...);


__int64 __cdecl ABI_005e55e0(int);
void __cdecl ABI_0078d520(int,int,int,int);
struct B1s448 { unsigned char v;  };
#define D4_448(x) virtual void x##a(); virtual void x##b(); virtual void x##c(); virtual void x##d();
#define D8_448(x) D4_448(x##e) D4_448(x##f)
#define D16_448(x) D8_448(x##g) D8_448(x##h)
struct VB448 {
  D16_448(a) virtual void a16(); virtual void a17(); virtual void s18(B1s448);
  D16_448(b) D8_448(c) D4_448(d) virtual void s47(B1s448);
  D16_448(e) D16_448(f) D4_448(g) virtual void s84(bool); virtual void a85(); virtual void s86(bool);
};
struct T448 {
  void m_0079fb20(); int *m_0079fe60(); void m_0079fb90(int); void m_007a12d0(int);
  unsigned m_0079e980(int); void m_0079e9e0(int); void m_007a1a00(); void m_007a2f60();
  void m_007a17b0(); void m_007dcd00(); void m_007dc1c0(bool); void m_005ea080();
};
#define THIS448 ((T448 *)param_1)
#define PM448(o) \
  ((uVar17 & 0xff0000) * uVar16 + 0x800000 >> 8 & 0xff0000) + \
  ((uVar17 & 0xff) * uVar16 + 0x80 >> 8 & 0xff) + \
  ((uVar17 & 0xff00) * uVar16 + 0x8000 >> 8 & 0xff00) + (uVar17 & 0xff000000)
#define PROP448(k) (piVar7 = (int *)VC1(rd,9,k))
#define VAL448() (piVar7 = (int *)VC0(piVar7,5))
#pragma code_seg(".text$007A49B0")
bool __fastcall FUN_007a49b0(int param_1, int _edx, int param_2)
{
    unsigned char bl;
    int *piVar6;
    int *piVar7;
    int *rd;
    int *g;
    int *obj;
    int *zz;
    int *rdr;
    int *sp;
    int *tmp;
    int *arr;
    {
        int key[3];
        int iVar9;
        int mode;
        int cnt;
        uint uVar16;
        uint uVar17;
        uint *puVar14;
        void *mem;
        B1s448 b;
        B1s448 c;
        if (*(char *)(param_1 + 0x142) == '\0')
        {
            return 0;
        }
        if (param_2 != 0)
        {
            param_2 = param_2 + 0x4a0b6800;
        }
        if (param_2 == *(int *)(param_1 + 0x9cc))
        {
            return 1;
        }
        if (*(int **)(param_1 + 0x9d0) != (int *)0x0)
        {
            VC0(*(int **)(param_1 + 0x9d0),4);
            piVar6 = *(int **)(param_1 + 0x9d0);
            if (piVar6 != (int *)0x0)
            {
                *(undefined4 *)(param_1 + 0x9d0) = 0;
                VC0(piVar6,2);
            }
        }
        THIS448->m_0079fb20();
        if (param_2 == 0)
        {
            mem = (void *)(int)ABI_005e55e0(0xc);
            if (mem != 0)
            {
                ((T448 *)mem)->m_005ea080();
                obj = (int *)mem;
                *obj = (int)&PTR_FUN_00a87fc0;
                obj[1] = (int)&PTR_FUN_00a87fa8;
            }
            else
            {
                obj = 0;
            }
            if (obj != 0)
            {
                VC0(obj,1);
            }
            {
                g = *(int **)&DAT_00b43dc4;
                VC1(g,23,1);
                VC1(*(uint**)&DAT_00b43cf4,86,0);
                VC1(*(uint**)&DAT_00b43cf4,84,1);
                tmp = obj;
                VC1(g,19,&tmp);
                b.v = (unsigned char)VC0(*(uint**)&DAT_00b43d14,17);
                B1s448 c_137 = b;
                ((VB448 *)*(uint**)&DAT_00b43d14)->s18(c_137);
                piVar7 = (int *)VC0(*(uint**)&DAT_00b43d68,36);
                VC1(piVar7,47,0);
                ((T448 *)*(int *)(param_1 + 0x13c))->m_007dcd00();
                *(undefined4 *)(param_1 + 0x144) = 0;
                *(undefined1 *)(param_1 + 0x94c) = 0;
                *(undefined1 *)(param_1 + 0x94d) = 0;
                *(undefined4 *)(param_1 + 0x980) = 0;
                if (*(undefined1 **)(param_1 + 0x988) != *(undefined1 **)(param_1 + 0x98c))
                {
                    **(undefined1 **)(param_1 + 0x988) = 0;
                    *(undefined4 *)(param_1 + 0x98c) = *(undefined4 *)(param_1 + 0x988);
                }
                THIS448->m_007a1a00();
                THIS448->m_007a2f60();
                {
                int *spl = 0;
                piVar6 = (int *)VC0((int *)(param_1 + 8),11);
                if (spl != 0)
                {
                    piVar7 = spl;
                    spl = 0;
                    VC0(piVar7,2);
                }
                if ((char)VC3(piVar6,37,0x4203,0xca318385,&spl) != '\0')
                {
                    VC2(spl,8,1,0);
                    VC0(spl,9);
                    piVar7 = (int *)VC0(spl,3);
                    VC0(piVar7,92);
                }
                *(undefined4 *)(param_1 + 0x9cc) = 0;
                if (spl != 0)
                {
                    VC0(spl,2);
                }
                }
                if (obj != 0)
                {
                    VC0(obj,2);
                }
                return 1;
            }
        }
        rdr = 0;
        key[0] = 0x6534284a;
        key[1] = 0x690f693f;
        key[2] = param_2;
        int *g_s1;
        if ((char)VC5(*(uint**)&DAT_00b43ca8,3,key,0xa52160f5,&rdr,0,0) != '\0')
        {
            mem = (void *)(int)ABI_005e55e0(0x30);
            if (mem != 0)
            {
                zz = ((T448 *)mem)->m_0079fe60();
            }
            else
            {
                zz = 0;
            }
            if (zz != 0)
            {
                VC0(zz,1);
            }
            {
                rd = (int *)VC0(rdr,7);
                bl = 1;
                if (PROP448(0x4a0b47e0) != 0)
                {
                    piVar6 = (int *)VC0(piVar7,5);
                    arr = (int *)VC0(piVar6,103);
                    cnt = VC0(piVar6,4);
                    if (cnt != 0)
                    {
                        do
                        {
                            iVar9 = *arr;
                            arr = arr + 1;
                            if (iVar9 != 0)
                            {
                                ((T448 *)zz)->m_0079fb90(iVar9);
                            }
                        }
                        while (--cnt != 0);
                    }
                    bl = 0;
                }
                if (PROP448(0x4a0b47e1) != 0)
                {
                    VAL448();
                    bl = *(unsigned char *)VC0(piVar7,63);
                }
                *(unsigned char *)((int)zz + 0x2c) = bl;
                *(undefined1 *)((int)zz + 0x2e) = 1;
                if (PROP448(0x4a0b47e2) != 0)
                {
                    VAL448();
                    if (*(char *)VC0(piVar7,63) != '\0')
                    {
                        *(undefined1 *)((int)zz + 0x2e) = 0;
                    }
                }
                b.v = 0;
                if (PROP448(0x4a0b47f0) != 0)
                {
                    VAL448();
                    b.v = *(unsigned char *)VC0(piVar7,63);
                }
                piVar7 = (int *)VC0(*(uint**)&DAT_00b43d68,36);
                ((VB448 *)piVar7)->s47(b);
                g_s1 = *(int **)&DAT_00b43dc4;
                mode = 1;
                if (PROP448(0x4a0b47e3) != 0)
                {
                    VAL448();
                    switch (*(int *)VC0(piVar7,73))
                    {
                        case 2:
                        mode = 2;
                        break;
                        case 1:
                        mode = 3;
                        break;
                        case 0:
                        mode = 1;
                        break;
                        case 3:
                        break;
                    }
                }
                VC1(g_s1,23,mode);
                ((VB448 *)*(uint**)&DAT_00b43cf4)->s86(mode == 3);
                ((VB448 *)*(uint**)&DAT_00b43cf4)->s84(mode == 1);
                if (PROP448(0x4a0b47f1) != 0)
                {
                    VAL448();
                    switch (*(int *)VC0(piVar7,73))
                    {
                        case 2:
                        mode = 2;
                        break;
                        case 1:
                        mode = 3;
                        break;
                        case 0:
                        mode = 1;
                        break;
                    }
                }
                switch (mode)
                {
                    case 3:
                    *(undefined1 *)((int)zz + 0x2d) = 1;
                    ((T448 *)zz)->m_007a12d0(7);
                    ((T448 *)zz)->m_0079e980(1);
                    break;
                    case 2:
                    *(undefined1 *)((int)zz + 0x2d) = 1;
                    ((T448 *)zz)->m_007a12d0(4);
                    ((T448 *)zz)->m_0079e9e0(1);
                    break;
                    case 1:
                    *(undefined1 *)((int)zz + 0x2d) = 1;
                    ((T448 *)zz)->m_007a12d0(4);
                    ((T448 *)zz)->m_007a12d0(7);
                    break;
                }
                if (PROP448(0x6b7c5cdd) != 0)
                {
                    piVar6 = (int *)VC0(piVar7,5);
                    arr = (int *)VC0(piVar6,103);
                    *(byte *)(param_1 + 0x9b5) = (byte)VC0(piVar6,4);
                    if (8 < *(byte *)(param_1 + 0x9b5))
                    {
                        *(undefined1 *)(param_1 + 0x9b5) = 8;
                    }
                    iVar9 = 0;
                    if (*(byte *)(param_1 + 0x9b5) > 0)
                    {
                        do
                        {
                            *(undefined1 *)(param_1 + 0x9ad + iVar9) = *(undefined1 *)(arr + iVar9);
                            iVar9 = iVar9 + 1;
                        }
                        while (iVar9 < (int)(uint)*(byte *)(param_1 + 0x9b5));
                    }
                }
                tmp = zz;
                VC1(g_s1,19,&tmp);
                c.v = (unsigned char)VC0(*(uint**)&DAT_00b43d14,17);
                if (PROP448(0x4a0b47e6) != 0)
                {
                    VAL448();
                    c.v = *(unsigned char *)VC0(piVar7,65);
                }
                ((VB448 *)*(uint**)&DAT_00b43d14)->s18(c);
                if (PROP448(0x4a0b47e4) != 0)
                {
                    VAL448();
                    uint* pal = (uint *)(param_1 + 0x14c);
                    ABI_0078d520((int)pal,0x100,VC0(piVar7,103),VC0(piVar7,4));
                    uint* p = pal;
                    for (cnt = 0x40; cnt != 0; --cnt, p += 4)
                    {
                        uVar17 = p[0]; uVar16 = uVar17 >> 24; p[0x100] = PM448(0);
                        uVar17 = p[1]; uVar16 = uVar17 >> 24; p[0x101] = PM448(1);
                        uVar17 = p[2]; uVar16 = uVar17 >> 24; p[0x102] = PM448(2);
                        uVar17 = p[3]; uVar16 = uVar17 >> 24; p[0x103] = PM448(3);
                    }
                }
                ((T448 *)*(int *)(param_1 + 0x13c))->m_007dcd00();
                *(undefined4 *)(param_1 + 0x144) = 0;
                if (PROP448(0x4a0b47e5) != 0)
                {
                    VAL448();
                    *(int *)(param_1 + 0x144) = *(int *)VC0(piVar7,73);
                }
                iVar9 = *(int *)(param_1 + 0x144);
                ((T448 *)*(int *)(param_1 + 0x13c))->m_007dc1c0(iVar9 == 9 || iVar9 == 0x4c);
                *(undefined4 *)(param_1 + 0x148) = 1;
                if (PROP448(0x4a0b47ed) != 0)
                {
                    VAL448();
                    *(int *)(param_1 + 0x148) = *(int *)VC0(piVar7,73);
                }
                *(undefined1 *)(param_1 + 0x94c) = 0;
                if (PROP448(0x4a0b47e7) != 0)
                {
                    VAL448();
                    *(undefined1 *)(param_1 + 0x94c) = *(undefined1 *)VC0(piVar7,63);
                }
                *(undefined1 *)(param_1 + 0x94d) = 0;
                if (PROP448(0x4a0b47e8) != 0)
                {
                    *(undefined1 *)(param_1 + 0x94d) = 1;
                    VAL448();
                    *(int *)(param_1 + 0x950) = *(int *)VC0(piVar7,73);
                }
                *(byte *)(param_1 + 0x94c) = *(byte *)(param_1 + 0x94c) | *(byte *)(param_1 + 0x94d);
                *(undefined4 *)(param_1 + 0x958) = 0x100;
                *(undefined4 *)(param_1 + 0x95c) = 0;
                *(undefined4 *)(param_1 + 0x960) = 0x100;
                *(undefined4 *)(param_1 + 0x964) = 0;
                *(undefined4 *)(param_1 + 0x954) = 0x100;
                if (PROP448(0x4a0b47ec) != 0)
                {
                    VAL448();
                    uVar17 = *(uint *)VC0(piVar7,73);
                    if ((1 < uVar17) && (uVar17 < 0x1000000))
                    {
                        *(uint *)(param_1 + 0x958) = (uint)(0xffff00ULL / (ulonglong)uVar17);
                        *(undefined4 *)(param_1 + 0x95c) = 0;
                        *(longlong *)(param_1 + 0x960) = (int)(0x7fff00LL / (longlong)(int)uVar17);
                    }
                    *(uint *)(param_1 + 0x954) = uVar17;
                }
                *(undefined4 *)(param_1 + 0x980) = 0;
                if (PROP448(0x4a0b47e9) != 0)
                {
                    VAL448();
                    *(int *)(param_1 + 0x980) = *(int *)VC0(piVar7,73);
                }
                if (*(undefined1 **)(param_1 + 0x988) != *(undefined1 **)(param_1 + 0x98c))
                {
                    **(undefined1 **)(param_1 + 0x988) = 0;
                    *(undefined4 *)(param_1 + 0x98c) = *(undefined4 *)(param_1 + 0x988);
                }
                if (PROP448(0x4a0b47ea) != 0)
                {
                    VAL448();
                    VC1(piVar7,55,param_1 + 0x984);
                }
                *(undefined4 *)(param_1 + 0x998) = 0;
                *(undefined4 *)(param_1 + 0x99c) = 0;
                if (PROP448(0x4a0b47ef) != 0)
                {
                    VAL448();
                    *(int *)(param_1 + 0x998) = *(int *)VC0(piVar7,73);
                }
                if (PROP448(0x4a0b47ee) != 0)
                {
                    VAL448();
                    *(int *)(param_1 + 0x99c) = *(int *)VC0(piVar7,73);
                }
                if (PROP448(0x4a0b47eb) != 0)
                {
                    VAL448();
                    iVar9 = *(int *)VC0(piVar7,73);
                    piVar6 = (int *)FUN_0090ddf1();
                    piVar7 = *(int **)(param_1 + 0x9d0);
                    arr = (int *)(param_1 + 0x9d0);
                    if (piVar7 != (int *)0x0)
                    {
                        *arr = 0;
                        VC0(piVar7,2);
                    }
                    if ((char)VC3(piVar6,3,iVar9,0x8a175d6b,arr) != '\0')
                    {
                        VC0((int *)*arr,3);
                    }
                }
                THIS448->m_007a1a00();
                THIS448->m_007a2f60();
                sp = 0;
                piVar6 = (int *)VC0((int *)(param_1 + 8),11);
                if (sp != 0)
                {
                    piVar7 = sp;
                    sp = 0;
                    VC0(piVar7,2);
                }
                if ((char)VC3(piVar6,37,0x4203,0xca318385,&sp) != '\0')
                {
                    VC2(sp,8,1,0);
                    if (PROP448(0x4a0b47f5) != 0)
                    {
                        VAL448();
                        if (*(char *)VC0(piVar7,63) != '\0')
                        {
                            VC2(sp,8,1,1);
                        }
                    }
                    VC0(sp,9);
                    piVar7 = (int *)VC0(sp,3);
                    VC0(piVar7,92);
                }
                *(int *)(param_1 + 0x9cc) = param_2;
                THIS448->m_007a17b0();
                if (sp != 0)
                {
                    VC0(sp,2);
                }
                VC0(zz,2);
                if (rdr == 0)
                {
                }
                else
                {
                    VC0(rdr,2);
                }
                return 1;
            }

        }
    }
    if (rdr != 0)
    {
        VC0(rdr,2);
        return 0;
    }
    else
    {
        return 0;
    }
}
#pragma code_seg()
// submitted: wave18-b; model claude-opus-5-5
// fixes-bug: best draft: bogus extra params (ret 0xc instead of ret 4), volatile, infinite do-while, uninitialised pointers passed to g->vf4c, 0x78d520 called with uninitialised dst
// improves: 007A49B0
