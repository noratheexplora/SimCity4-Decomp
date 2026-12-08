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
int * __fastcall FUN_009eaf51(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, void *param_4);
undefined4 __fastcall FUN_009eafd0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_009eb060(undefined4 *param_1);
int __fastcall FUN_009eb0e0(int *param_1, int _edx, undefined4 *param_2, int param_3);
undefined4  FUN_009eb1b0();
int __fastcall FUN_009eb1c0(int *param_1, int _edx, undefined4 *param_2, int param_3);
int __fastcall FUN_009eb260(int *param_1, int _edx, undefined1 param_2, int param_3);
uint  FUN_009eb3f0(uint param_1);
void  FUN_009eb410(ushort *param_1, ushort *param_2);
uint  FUN_009eb450(uint param_1);
void  FUN_009eb470(ushort *param_1, ushort *param_2);
ushort  FUN_009eb4f0(ushort param_1, char param_2);
void  FUN_009eb510(ushort *param_1, ushort *param_2, char param_3, undefined1 *param_4);
undefined4 __fastcall FUN_009eb680(undefined4 param_1, int _edx, byte param_2);
void  FUN_009eb850(undefined4 param_1, undefined4 param_2, undefined4 param_3);
void  FUN_009eb880(undefined4 param_1, undefined4 param_2, undefined4 param_3);
undefined *  FUN_009eb915();
undefined4  FUN_009eb91e();
undefined *  FUN_009eb9c5();
undefined4  FUN_009eb9ce();
/* WARNING: Removing unreachable block (ram,0x009ebc42) */ /* WARNING: Removing unreachable block (ram,0x009ebbf0) */ /* WARNING: Removing unreachable block (ram,0x009eba92) */ /* WARNING: Removing unreachable block (ram,0x009eba40) */ /* WARNING: Removing unreachable block (ram,0x009eba69) */ /* WARNING: Removing unreachable block (ram,0x009ebabb) */ /* WARNING: Removing unreachable block (ram,0x009ebc19) */ /* WARNING: Removing unreachable block (ram,0x009ebc6b) */ void  FUN_009eba10();
void  FUN_009ebda0();
undefined4  FUN_009ec116();
undefined4 __fastcall FUN_009ec120(undefined4 param_1);
void __fastcall FUN_009ec1a0(undefined4 *param_1, int _edx, undefined2 *param_2, int param_3);
undefined4  FUN_009ec1e0(undefined4 param_1);
undefined4  FUN_009ec200(undefined4 param_1);
undefined4  FUN_009ec230(undefined4 param_1);
undefined4 *  FUN_009ec260(undefined4 *param_1);
undefined4 *  FUN_009ec2c0(undefined4 *param_1);
undefined1  FUN_009ec380();
undefined4  FUN_009ec390();
uint  FUN_009ec530(char *param_1, char *param_2, char *param_3, char *param_4);
uint  FUN_009ec580(ushort *param_1, ushort *param_2, ushort *param_3, ushort *param_4);
void  FUN_009ec5e0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
void  FUN_009ec600(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
undefined4 * __fastcall FUN_009ec620(undefined4 *param_1, int _edx, void *param_2, void *param_3);
undefined4 * __fastcall FUN_009ec6a0(undefined4 *param_1, int _edx, void *param_2, void *param_3);
undefined4  FUN_009ec720(undefined4 param_1, undefined4 param_2, undefined4 param_3);
uint FUN_00407e50();
uint FUN_00408050();
uint FUN_00408a20();
uint FUN_005e5620();
uint FUN_0079c7c0();
uint FUN_009dd820();
uint FUN_009dd850();
uint FUN_009dd870();
uint FUN_009dd880();
uint FUN_009e8b60();
uint FUN_009e8bf0();
uint FUN_009e8ed0();
uint FUN_009eb310();
uint FUN_009eb550();
uint FUN_009eb770();
uint FUN_009ebdb0();
uint FUN_00a6fd4f();
uint FUN_00a6fe78();
uint FUN_00a6fe98();
extern undefined DAT_009eb91b;
extern undefined DAT_009eb9cb;
extern undefined DAT_00ae4df0;
extern undefined DAT_00ae4dfc;
extern undefined DAT_00ae5200;
extern undefined DAT_00ae5300;
extern undefined DAT_00bacbe0;
extern undefined DAT_00bacc60;
extern undefined DAT_00bacc68;
extern undefined DAT_00bacc70;
extern undefined DAT_00bacc7c;
extern undefined DAT_00baccc0;
extern undefined DAT_00baccd0;
extern undefined DAT_00baccd8;
extern undefined DAT_00bacce4;
extern undefined DAT_00bacd28;
extern undefined DAT_00bacd38;
extern undefined DAT_00bacd40;
extern undefined DAT_00bacd4c;
extern undefined DAT_00bacd90;
extern undefined DAT_00bacda0;
extern undefined DAT_00bacda8;
extern undefined DAT_00bacdb4;
extern undefined DAT_00bacdf8;
extern undefined DAT_00bace08;
extern undefined DAT_00bace10;
extern undefined DAT_00bace1c;
extern undefined DAT_00bace60;
extern undefined DAT_00bace70;
extern undefined DAT_00bace78;
extern undefined DAT_00bace84;
extern undefined DAT_00bacec8;
extern undefined DAT_00baced8;
extern undefined DAT_00bacee0;
extern undefined DAT_00baceec;
extern undefined DAT_00bacf30;
extern undefined DAT_00bacf40;
extern undefined DAT_00bacf48;
extern undefined DAT_00bacf54;
extern undefined DAT_00bacf98;
extern undefined DAT_00bacfb0;
extern undefined DAT_00bacfbc;
extern undefined DAT_00bacfc0;
extern undefined DAT_00bacfc8;
extern undefined DAT_00bacfe0;
extern undefined DAT_00bacfe4;
extern undefined PTR_FUN_00ae4ccc;
extern undefined PTR_FUN_00ae4cdc;
extern undefined PTR_FUN_00ae4ce4;

#pragma code_seg(".text$009EAF51")
int * __fastcall FUN_009eaf51(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, void *param_4)
{
  int unaff_EBX;
  bool in_ZF;
  undefined4 in_stack_0000001c;
  
  param_3 = param_1;
  if (!in_ZF) {
    *param_1 = (int)&DAT_00ae4df0;
    FUN_009e8bf0();
    param_1[2] = (int)&PTR_FUN_00ae4ccc;
    *(short *)(param_1 + 0x17) = (short)unaff_EBX;
    param_1[0x18] = unaff_EBX;
    param_1[0x19] = unaff_EBX;
  }
  *(undefined ***)((int)param_1 + *(int *)(*param_1 + 4)) = &PTR_FUN_00ae4cdc;
  param_1[1] = unaff_EBX;
  FUN_009e8ed0(in_stack_0000001c);
  ExceptionList = param_4;
  return param_1;
}



#pragma code_seg(".text$009EAFD0")
undefined4 __fastcall FUN_009eafd0(int *param_1, int _edx, undefined4 param_2, undefined4 param_3)
{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uVar1 = param_3;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_00a6fd4f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  (**(code **)(*param_1 + 0x34))(param_3);
  FUN_009dd850(param_1 + 0x13);
  pcStack_8 = (code*)0x1;
  FUN_009dd880(uVar1);
  FUN_009dd850(&param_2);
  pcStack_8 = (code*)((uint)pcStack_8 & 0xffffff00);
  FUN_009dd870();
  ExceptionList = (void *)0x0;
  return unaff_retaddr;
}



#pragma code_seg(".text$009EB060")
void __fastcall FUN_009eb060(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00ae4ce4;
  FUN_009dd870();
  return;
}



#pragma code_seg(".text$009EB0E0")
int __fastcall FUN_009eb0e0(int *param_1, int _edx, undefined4 *param_2, int param_3)
{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint local_8;
  uint local_4;
  
  iVar6 = 0;
  if (0 < param_3) {
    do {
      uVar1 = ((undefined4 *)param_1[1])[1];
      if ((int)uVar1 < 1) {
        iVar4 = (**(code **)(*param_1 + 0x20))();
        if (iVar4 == -1) {
          return iVar6;
        }
        *(char *)param_2 = (char)iVar4;
        iVar6 = iVar6 + 1;
        param_2 = (undefined4 *)((int)param_2 + 1);
      }
      else {
        local_8 = param_3 - iVar6;
        local_4 = uVar1;
        puVar3 = &local_8;
        if (uVar1 <= (uint)(param_3 - iVar6)) {
          puVar3 = &local_4;
        }
        uVar1 = *puVar3;
        if (uVar1 != 0) {
          puVar7 = *(undefined4 **)param_1[1];
          puVar8 = param_2;
          for (uVar5 = uVar1 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          for (uVar5 = uVar1 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
            puVar7 = (undefined4 *)((int)puVar7 + 1);
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
        }
        param_2 = (undefined4 *)((int)param_2 + uVar1);
        piVar2 = (int *)param_1[1];
        iVar6 = iVar6 + uVar1;
        *piVar2 = *piVar2 + uVar1;
        piVar2[1] = piVar2[1] - uVar1;
      }
    } while (iVar6 < param_3);
  }
  return iVar6;
}



#pragma code_seg(".text$009EB1B0")
undefined4  FUN_009eb1b0()
{
  return 0xffffffff;
}



#pragma code_seg(".text$009EB1C0")
int __fastcall FUN_009eb1c0(int *param_1, int _edx, undefined4 *param_2, int param_3)
{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint local_8;
  uint local_4;
  
  iVar6 = 0;
  if (0 < param_3) {
    do {
      uVar1 = ((undefined4 *)param_1[2])[1];
      if ((int)uVar1 < 1) {
        iVar4 = (**(code **)(*param_1 + 0x30))(*(undefined1 *)param_2);
        if (iVar4 == -1) {
          return iVar6;
        }
        iVar6 = iVar6 + 1;
        param_2 = (undefined4 *)((int)param_2 + 1);
      }
      else {
        local_8 = param_3 - iVar6;
        local_4 = uVar1;
        puVar3 = &local_8;
        if (uVar1 <= (uint)(param_3 - iVar6)) {
          puVar3 = &local_4;
        }
        uVar1 = *puVar3;
        if (uVar1 != 0) {
          puVar7 = param_2;
          puVar8 = *(undefined4 **)param_1[2];
          for (uVar5 = uVar1 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          for (uVar5 = uVar1 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
            puVar7 = (undefined4 *)((int)puVar7 + 1);
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
        }
        param_2 = (undefined4 *)((int)param_2 + uVar1);
        piVar2 = (int *)param_1[2];
        iVar6 = iVar6 + uVar1;
        *piVar2 = *piVar2 + uVar1;
        piVar2[1] = piVar2[1] - uVar1;
      }
    } while (iVar6 < param_3);
  }
  return iVar6;
}



#pragma code_seg(".text$009EB260")
int __fastcall FUN_009eb260(int *param_1, int _edx, undefined1 param_2, int param_3)
{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint local_c;
  uint local_8;
  int *local_4;
  
  iVar6 = 0;
  local_4 = param_1;
  if (0 < param_3) {
    do {
      uVar1 = ((undefined4 *)param_1[2])[1];
      if ((int)uVar1 < 1) {
        iVar4 = (**(code **)(*param_1 + 0x30))(param_2);
        if (iVar4 == -1) {
          return iVar6;
        }
        iVar6 = iVar6 + 1;
      }
      else {
        local_c = param_3 - iVar6;
        local_8 = uVar1;
        puVar3 = &local_c;
        if (uVar1 <= (uint)(param_3 - iVar6)) {
          puVar3 = &local_8;
        }
        uVar1 = *puVar3;
        iVar6 = iVar6 + uVar1;
        puVar7 = *(undefined4 **)param_1[2];
        for (uVar5 = uVar1 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar7 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
          puVar7 = puVar7 + 1;
        }
        for (uVar5 = uVar1 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar7 = param_2;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
        piVar2 = (int *)local_4[2];
        *piVar2 = *piVar2 + uVar1;
        piVar2[1] = piVar2[1] - uVar1;
        param_1 = local_4;
      }
    } while (iVar6 < param_3);
  }
  return iVar6;
}



#pragma code_seg(".text$009EB3F0")
uint  FUN_009eb3f0(uint param_1)
{
  if ((ushort)param_1 < 0x100) {
    param_1 = (uint)(byte)(&DAT_00ae5200)[param_1 & 0xffff];
  }
  return param_1;
}



#pragma code_seg(".text$009EB410")
void  FUN_009eb410(ushort *param_1, ushort *param_2)
{
  ushort uVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    uVar1 = *param_1;
    if (uVar1 < 0x100) {
      uVar1 = (ushort)(byte)(&DAT_00ae5200)[uVar1];
    }
    *param_1 = uVar1;
  }
  return;
}



#pragma code_seg(".text$009EB450")
uint  FUN_009eb450(uint param_1)
{
  if ((ushort)param_1 < 0x100) {
    param_1 = (uint)(byte)(&DAT_00ae5300)[param_1 & 0xffff];
  }
  return param_1;
}



#pragma code_seg(".text$009EB470")
void  FUN_009eb470(ushort *param_1, ushort *param_2)
{
  ushort uVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    uVar1 = *param_1;
    if (uVar1 < 0x100) {
      uVar1 = (ushort)(byte)(&DAT_00ae5300)[uVar1];
    }
    *param_1 = uVar1;
  }
  return;
}



#pragma code_seg(".text$009EB4F0")
ushort  FUN_009eb4f0(ushort param_1, char param_2)
{
  if ((int)(char)param_1 != (uint)param_1) {
    param_1 = (ushort)param_2;
  }
  return param_1;
}



#pragma code_seg(".text$009EB510")
void  FUN_009eb510(ushort *param_1, ushort *param_2, char param_3, undefined1 *param_4)
{
  ushort uVar1;
  
  while (param_1 != param_2) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    if ((int)(char)uVar1 != (uint)uVar1) {
      uVar1 = (ushort)param_3;
    }
    *param_4 = (char)uVar1;
    param_4 = param_4 + 1;
  }
  return;
}



#pragma code_seg(".text$009EB680")
undefined4 __fastcall FUN_009eb680(undefined4 param_1, int _edx, byte param_2)
{
  FUN_009eb310();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$009EB850")
void  FUN_009eb850(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  FUN_009eb550(param_2,param_3,param_1,&DAT_00ae4dfc,&param_1);
  return;
}



#pragma code_seg(".text$009EB880")
void  FUN_009eb880(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  FUN_009eb770(param_2,param_3,param_1,&DAT_00ae4dfc,&param_1);
  return;
}



#pragma code_seg(".text$009EB915")
undefined *  FUN_009eb915()
{
  return &DAT_009eb91b;
}



#pragma code_seg(".text$009EB91E")
undefined4  FUN_009eb91e()
{
  char cVar1;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  
  cVar1 = *(char *)(unaff_ESI + 0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (cVar1 == '\0') {
    (**(code **)*unaff_ESI)(1);
    ExceptionList = *(void **)(unaff_EBP + -0xc);
    return 0;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}



#pragma code_seg(".text$009EB9C5")
undefined *  FUN_009eb9c5()
{
  return &DAT_009eb9cb;
}



#pragma code_seg(".text$009EB9CE")
undefined4  FUN_009eb9ce()
{
  char cVar1;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  
  cVar1 = *(char *)(unaff_ESI + 0xc);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (cVar1 == '\0') {
    (**(code **)*unaff_ESI)(1);
    ExceptionList = *(void **)(unaff_EBP + -0xc);
    return 0;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}



#pragma code_seg(".text$009EBA10")
/* WARNING: Removing unreachable block (ram,0x009ebc42) */ /* WARNING: Removing unreachable block (ram,0x009ebbf0) */ /* WARNING: Removing unreachable block (ram,0x009eba92) */ /* WARNING: Removing unreachable block (ram,0x009eba40) */ /* WARNING: Removing unreachable block (ram,0x009eba69) */ /* WARNING: Removing unreachable block (ram,0x009ebabb) */ /* WARNING: Removing unreachable block (ram,0x009ebc19) */ /* WARNING: Removing unreachable block (ram,0x009ebc6b) */ void  FUN_009eba10()
{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  iVar1 = *(int *)(DAT_00bace08 + 4);
  uVar3 = *(uint *)((int)&DAT_00bace10 + iVar1);
  *(undefined4 *)(&DAT_00bace1c + iVar1) = 0;
  if (*(int *)(&DAT_00bace60 + iVar1) == 0) {
    uVar3 = uVar3 | 1;
  }
  *(uint *)((int)&DAT_00bace10 + iVar1) = uVar3;
  iVar1 = *(int *)(DAT_00baccd0 + 4);
  uVar3 = *(uint *)(&DAT_00baccd8 + iVar1);
  *(undefined4 *)(&DAT_00bacce4 + iVar1) = 0;
  if (*(int *)(&DAT_00bacd28 + iVar1) == 0) {
    uVar3 = uVar3 | 1;
  }
  *(uint *)(&DAT_00baccd8 + iVar1) = uVar3;
  iVar1 = *(int *)(DAT_00bace70 + 4);
  uVar3 = *(uint *)(&DAT_00bace78 + iVar1);
  *(undefined4 *)(&DAT_00bace84 + iVar1) = 0;
  if (*(int *)(&DAT_00bacec8 + iVar1) == 0) {
    uVar3 = uVar3 | 1;
  }
  *(uint *)(&DAT_00bace78 + iVar1) = uVar3;
  iVar1 = *(int *)(DAT_00bacd38 + 4);
  uVar3 = *(uint *)(&DAT_00bacd40 + iVar1);
  *(undefined4 *)(&DAT_00bacd4c + iVar1) = 0;
  if (*(int *)(&DAT_00bacd90 + iVar1) == 0) {
    uVar3 = uVar3 | 1;
  }
  *(uint *)(&DAT_00bacd40 + iVar1) = uVar3;
  iVar1 = *(int *)(DAT_00bace08 + 4);
  puVar2 = *(undefined4 **)(&DAT_00bace60 + iVar1);
  *(undefined4 *)(&DAT_00bace60 + iVar1) = 0;
  *(undefined4 *)((int)&DAT_00bace10 + iVar1) = 1;
  if (((&DAT_00bace1c)[iVar1] & 1) != 0) {
    FUN_009e8b60();
  }
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  iVar1 = *(int *)(DAT_00baccd0 + 4);
  puVar2 = *(undefined4 **)(&DAT_00bacd28 + iVar1);
  *(undefined4 *)(&DAT_00bacd28 + iVar1) = 0;
  *(undefined4 *)(&DAT_00baccd8 + iVar1) = 1;
  if (((&DAT_00bacce4)[iVar1] & 1) != 0) {
    FUN_009e8b60();
  }
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  iVar1 = *(int *)(DAT_00bace70 + 4);
  puVar2 = *(undefined4 **)(&DAT_00bacec8 + iVar1);
  *(undefined4 *)(&DAT_00bacec8 + iVar1) = 0;
  *(undefined4 *)(&DAT_00bace78 + iVar1) = 1;
  if (((&DAT_00bace84)[iVar1] & 1) != 0) {
    FUN_009e8b60();
  }
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  iVar1 = *(int *)(DAT_00bacd38 + 4);
  puVar2 = *(undefined4 **)(&DAT_00bacd90 + iVar1);
  *(undefined4 *)(&DAT_00bacd90 + iVar1) = 0;
  *(undefined4 *)(&DAT_00bacd40 + iVar1) = 1;
  if (((&DAT_00bacd4c)[iVar1] & 1) != 0) {
    FUN_009e8b60();
  }
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  (*(code*)**(undefined4 **)((int)&DAT_00bace08 + *(int *)(DAT_00bace08 + 4)))(0);
  (*(code*)**(undefined4 **)((int)&DAT_00baccd0 + *(int *)(DAT_00baccd0 + 4)))(0);
  (*(code*)**(undefined4 **)((int)&DAT_00bace70 + *(int *)(DAT_00bace70 + 4)))(0);
  (*(code*)**(undefined4 **)((int)&DAT_00bacd38 + *(int *)(DAT_00bacd38 + 4)))(0);
  iVar1 = *(int *)(DAT_00baced8 + 4);
  uVar3 = *(uint *)(&DAT_00bacee0 + iVar1);
  *(undefined4 *)(&DAT_00baceec + iVar1) = 0;
  if (*(int *)(&DAT_00bacf30 + iVar1) == 0) {
    uVar3 = uVar3 | 1;
  }
  *(uint *)(&DAT_00bacee0 + iVar1) = uVar3;
  iVar1 = *(int *)(DAT_00bacda0 + 4);
  uVar3 = *(uint *)(&DAT_00bacda8 + iVar1);
  *(undefined4 *)(&DAT_00bacdb4 + iVar1) = 0;
  if (*(int *)(&DAT_00bacdf8 + iVar1) == 0) {
    uVar3 = uVar3 | 1;
  }
  *(uint *)(&DAT_00bacda8 + iVar1) = uVar3;
  iVar1 = *(int *)(DAT_00bacf40 + 4);
  uVar3 = *(uint *)(&DAT_00bacf48 + iVar1);
  *(undefined4 *)(&DAT_00bacf54 + iVar1) = 0;
  if (*(int *)(&DAT_00bacf98 + iVar1) == 0) {
    uVar3 = uVar3 | 1;
  }
  *(uint *)(&DAT_00bacf48 + iVar1) = uVar3;
  iVar1 = *(int *)(DAT_00bacc68 + 4);
  uVar3 = *(uint *)(&DAT_00bacc70 + iVar1);
  *(undefined4 *)(&DAT_00bacc7c + iVar1) = 0;
  if (*(int *)(&DAT_00baccc0 + iVar1) == 0) {
    uVar3 = uVar3 | 1;
  }
  *(uint *)(&DAT_00bacc70 + iVar1) = uVar3;
  iVar1 = *(int *)(DAT_00baced8 + 4);
  puVar2 = *(undefined4 **)(&DAT_00bacf30 + iVar1);
  *(undefined4 *)(&DAT_00bacf30 + iVar1) = 0;
  *(undefined4 *)(&DAT_00bacee0 + iVar1) = 1;
  if (((&DAT_00baceec)[iVar1] & 1) != 0) {
    FUN_009e8b60();
  }
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  iVar1 = *(int *)(DAT_00bacda0 + 4);
  puVar2 = *(undefined4 **)(&DAT_00bacdf8 + iVar1);
  *(undefined4 *)(&DAT_00bacdf8 + iVar1) = 0;
  *(undefined4 *)(&DAT_00bacda8 + iVar1) = 1;
  if (((&DAT_00bacdb4)[iVar1] & 1) != 0) {
    FUN_009e8b60();
  }
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  iVar1 = *(int *)(DAT_00bacf40 + 4);
  puVar2 = *(undefined4 **)(&DAT_00bacf98 + iVar1);
  *(undefined4 *)(&DAT_00bacf98 + iVar1) = 0;
  *(undefined4 *)(&DAT_00bacf48 + iVar1) = 1;
  if (((&DAT_00bacf54)[iVar1] & 1) != 0) {
    FUN_009e8b60();
  }
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  iVar1 = *(int *)(DAT_00bacc68 + 4);
  puVar2 = *(undefined4 **)(&DAT_00baccc0 + iVar1);
  *(undefined4 *)(&DAT_00baccc0 + iVar1) = 0;
  *(undefined4 *)(&DAT_00bacc70 + iVar1) = 1;
  if (((&DAT_00bacc7c)[iVar1] & 1) != 0) {
    FUN_009e8b60();
  }
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  (*(code*)**(undefined4 **)((int)&DAT_00baced8 + *(int *)(DAT_00baced8 + 4)))(0);
  (*(code*)**(undefined4 **)((int)&DAT_00bacda0 + *(int *)(DAT_00bacda0 + 4)))(0);
  (*(code*)**(undefined4 **)((int)&DAT_00bacf40 + *(int *)(DAT_00bacf40 + 4)))(0);
  (*(code*)**(undefined4 **)((int)&DAT_00bacc68 + *(int *)(DAT_00bacc68 + 4)))(0);
  DAT_00bacbe0 = DAT_00bacbe0 + -1;
  if (DAT_00bacbe0 != 0) {
    return;
  }
  FUN_009dd820();
  return;
}



#pragma code_seg(".text$009EBDA0")
void  FUN_009ebda0()
{
  DAT_00bacc60 = DAT_00bacc60 + -1;
  if (DAT_00bacc60 == 0) {
    ((uint (*)())FUN_009eba10)();
    return;
  }
  return;
}



#pragma code_seg(".text$009EC116")
undefined4  FUN_009ec116()
{
  return 0x9ec105;
}



#pragma code_seg(".text$009EC120")
undefined4 __fastcall FUN_009ec120(undefined4 param_1)
{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_00bacc60 + 1;
  bVar2 = DAT_00bacc60 == 0;
  DAT_00bacc60 = iVar1;
  if (bVar2) {
    FUN_009ebdb0();
  }
  return param_1;
}



#pragma code_seg(".text$009EC1A0")
void __fastcall FUN_009ec1a0(undefined4 *param_1, int _edx, undefined2 *param_2, int param_3)
{
  undefined2 *puVar1;
  int iVar2;
  
  iVar2 = param_3 - (int)param_2 >> 1;
  FUN_0079c7c0(iVar2 + 1);
  puVar1 = (undefined2 *)*param_1;
  if (0 < iVar2) {
    do {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  param_1[1] = puVar1;
  *puVar1 = 0;
  return;
}



#pragma code_seg(".text$009EC1E0")
undefined4  FUN_009ec1e0(undefined4 param_1)
{
  FUN_00408050();
  return param_1;
}



#pragma code_seg(".text$009EC200")
undefined4  FUN_009ec200(undefined4 param_1)
{
  FUN_00408a20(&DAT_00bacfc8);
  return param_1;
}



#pragma code_seg(".text$009EC230")
undefined4  FUN_009ec230(undefined4 param_1)
{
  FUN_00408a20(&DAT_00bacfb0);
  return param_1;
}



#pragma code_seg(".text$009EC260")
undefined4 *  FUN_009ec260(undefined4 *param_1)
{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00a6fe78;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_4 = 0;
  ((uint (__fastcall*)())FUN_009ec1a0)(DAT_00bacfbc,DAT_00bacfc0);
  ExceptionList = local_c;
  return param_1;
}



#pragma code_seg(".text$009EC2C0")
undefined4 *  FUN_009ec2c0(undefined4 *param_1)
{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00a6fe78;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_4 = 0;
  ((uint (__fastcall*)())FUN_009ec1a0)(DAT_00bacfe0,DAT_00bacfe4);
  ExceptionList = local_c;
  return param_1;
}



#pragma code_seg(".text$009EC380")
undefined1  FUN_009ec380()
{
  return 1;
}



#pragma code_seg(".text$009EC390")
undefined4  FUN_009ec390()
{
  return 1;
}



#pragma code_seg(".text$009EC530")
uint  FUN_009ec530(char *param_1, char *param_2, char *param_3, char *param_4)
{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 == param_4) goto LAB_009ec55f;
    if (*param_1 < *param_3) {
      return 0xffffffff;
    }
    if (*param_3 < *param_1) {
      return 1;
    }
    param_3 = param_3 + 1;
  }
  if (param_3 != param_4) {
    return 0xffffffff;
  }
LAB_009ec55f:
  return (uint)(param_1 != param_2);
}



#pragma code_seg(".text$009EC580")
uint  FUN_009ec580(ushort *param_1, ushort *param_2, ushort *param_3, ushort *param_4)
{
  ushort uVar1;
  ushort uVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 == param_4) goto LAB_009ec5b6;
    uVar1 = *param_1;
    uVar2 = *param_3;
    if (uVar2 >= uVar1 && uVar2 != uVar1) {
      return 0xffffffff;
    }
    if (uVar2 < uVar1) {
      return 1;
    }
    param_3 = param_3 + 1;
  }
  if (param_3 != param_4) {
    return 0xffffffff;
  }
LAB_009ec5b6:
  return (uint)(param_1 != param_2);
}



#pragma code_seg(".text$009EC5E0")
void  FUN_009ec5e0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  ((uint (*)())FUN_009ec530)(param_1,param_2,param_3,param_4);
  return;
}



#pragma code_seg(".text$009EC600")
void  FUN_009ec600(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  ((uint (*)())FUN_009ec580)(param_1,param_2,param_3,param_4);
  return;
}



#pragma code_seg(".text$009EC620")
undefined4 * __fastcall FUN_009ec620(undefined4 *param_1, int _edx, void *param_2, void *param_3)
{
  void *pvVar1;
  undefined1 *_Dst;
  size_t _Size;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00a6fe98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_4 = 0;
  _Size = (int)param_3 - (int)param_2;
  FUN_00407e50(_Size + 1);
  _Dst = (undefined1 *)*param_1;
  if (param_3 != param_2) {
    pvVar1 = _memmove(_Dst,param_2,_Size);
    _Dst = (undefined1 *)((int)pvVar1 + _Size);
  }
  param_1[1] = _Dst;
  *_Dst = 0;
  ExceptionList = local_c;
  return param_1;
}



#pragma code_seg(".text$009EC6A0")
undefined4 * __fastcall FUN_009ec6a0(undefined4 *param_1, int _edx, void *param_2, void *param_3)
{
  void *pvVar1;
  undefined2 *_Dst;
  size_t _Size;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00a6fe98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_4 = 0;
  _Size = (int)param_3 - (int)param_2;
  FUN_0079c7c0(((int)_Size >> 1) + 1);
  _Dst = (undefined2 *)*param_1;
  if (param_3 != param_2) {
    pvVar1 = _memmove(_Dst,param_2,_Size);
    _Dst = (undefined2 *)((int)pvVar1 + _Size);
  }
  param_1[1] = _Dst;
  *_Dst = 0;
  ExceptionList = local_c;
  return param_1;
}



#pragma code_seg(".text$009EC720")
undefined4  FUN_009ec720(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  ((uint (__fastcall*)())FUN_009ec620)(param_2,param_3);
  return param_1;
}


