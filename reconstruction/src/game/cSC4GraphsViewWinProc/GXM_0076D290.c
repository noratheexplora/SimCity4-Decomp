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
void __fastcall FUN_0076d150(int param_1, int _edx, int param_2, uint param_3, undefined4 param_4);
undefined4 __fastcall FUN_0076d290(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_0076d2b0(undefined4 *param_1);
void __fastcall FUN_0076d2f0(int *param_1, int _edx, uint param_2, undefined4 param_3);
void  FUN_0076d370(undefined4 param_1);
void __fastcall FUN_0076e420(int param_1);
void __fastcall FUN_0076e470(int param_1);
undefined1 __fastcall FUN_0076e500(int param_1, int _edx, int *param_2, int *param_3);
undefined4 __fastcall FUN_0076e6b0(int *param_1, int _edx, int param_2, int *param_3);
undefined4  FUN_0076e710(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4);
undefined4  FUN_0076e760(undefined4 param_1, undefined4 param_2, undefined4 param_3, int *param_4);
void __fastcall FUN_0076e830(int param_1);
void __fastcall FUN_0076e9f0(int param_1);
void __fastcall FUN_0076ed10(int *param_1);
void __fastcall FUN_0076ee90(int param_1, int _edx, undefined4 param_2, char param_3);
void __fastcall FUN_0076efb0(int param_1, int _edx, int *param_2);
void __fastcall FUN_0076f010(undefined4 *param_1);
void  FUN_0076f0f0();
void  FUN_0076f120();
void  FUN_0076f150();
undefined4 * __fastcall FUN_0076f160(undefined4 *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0076f240(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_0076f260(int param_1, int _edx, int *param_2);
void __fastcall FUN_0076f450(int param_1);
/* WARNING: Removing unreachable block (ram,0x0076fba8) */ void __fastcall FUN_0076f7c0(int *param_1);
void __fastcall FUN_00770420(int **param_1, int _edx, char param_2);
void __fastcall FUN_00770740(undefined **param_1);
void __fastcall FUN_00771660(int param_1);
void __fastcall FUN_007719f0(int param_1);
void __fastcall FUN_00771b40(int param_1);
undefined4 __fastcall FUN_00771b90(int param_1, int _edx, int param_2, int *param_3);
undefined4 __fastcall FUN_007721a0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_007723f0(int *param_1, int _edx, int param_2, int *param_3);
void  FUN_00772440();
undefined4 __fastcall FUN_007724c0(int *param_1, int _edx, int *param_2);
void __fastcall FUN_00772760(int param_1, int _edx, char param_2);
uint __fastcall FUN_00772810(int param_1, int _edx, uint param_2, uint *param_3);
void __fastcall FUN_00772a00(int param_1);
uint FUN_00407fa0();
uint FUN_004081d0();
uint FUN_00408420();
uint FUN_00408480();
uint FUN_004089b0();
uint FUN_00408a70();
uint FUN_00408ae0();
uint FUN_00408b90();
uint FUN_0040ae00();
uint FUN_0040e050();
uint FUN_0040eb00();
uint FUN_00414250();
uint FUN_0041e270();
uint FUN_00424380();
uint FUN_00424e70();
uint FUN_004268c0();
uint FUN_00426970();
uint FUN_0043f530();
uint FUN_004495c0();
uint FUN_00473ec0();
uint FUN_004f20a0();
uint FUN_00524970();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005f9320();
uint FUN_005f9360();
uint FUN_005f9480();
uint FUN_005f98c0();
uint FUN_005fd480();
uint FUN_00602b70();
uint FUN_00602be0();
uint FUN_00602c30();
uint FUN_00603580();
uint FUN_0068c180();
uint FUN_0076b860();
uint FUN_0076b8b0();
uint FUN_0076bdf0();
uint FUN_0076be70();
uint FUN_0076c910();
uint FUN_0076c9c0();
uint FUN_0076c9f0();
uint FUN_0076ca20();
uint FUN_0076ccc0();
uint FUN_0076cd70();
uint FUN_0076ce00();
uint FUN_0076ceb0();
uint FUN_0076d080();
uint FUN_0076d3d0();
uint FUN_0076e7b0();
uint FUN_0076ef40();
uint FUN_0076fdb0();
uint FUN_00771440();
uint FUN_00771550();
uint FUN_00771940();
uint FUN_00775cc0();
uint FUN_00776560();
uint FUN_007766a0();
uint FUN_008793ec();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090d990();
uint FUN_0090da1e();
uint FUN_0090f50f();
uint FUN_0090f574();
uint FUN_009133da();
uint FUN_009134d6();
uint FUN_00913c46();
uint FUN_00913c72();
uint FUN_009457c6();
uint FUN_009afcfe();
uint FUN_009afd73();
uint FUN_009afd9d();
uint FUN_009afe1c();
uint FUN_009afe37();
uint FUN_009aff08();
uint FUN_009aff38();
uint FUN_009dd1d0();
uint FUN_00a7df50();
uint FUN_00a7df70();
uint FUN_00a7df90();
uint FUN_00a7dfb0();
uint FUN_00a7dfd0();
uint FUN_00a7dff0();
uint FUN_00a7e010();
uint FUN_00a7e030();
uint FUN_00a7e050();
uint FUN_00a7e070();
uint FUN_00a7e090();
uint FUN_00a7e0b0();
uint FUN_00a7e0d0();
uint FUN_00a7e0f0();
uint FUN_00a7e110();
uint FUN_00a7e130();
uint FUN_00a7e150();
uint FUN_00a7e170();
uint FUN_00a7e190();
uint FUN_00a7e1b0();
uint FUN_00a7e1d0();
uint FUN_00a7e1f0();
uint FUN_00a7e210();
uint FUN_00a7e230();
uint FUN_00a7e250();
uint FUN_00a7e270();
uint FUN_00a7e290();
uint FUN_00a7e2b0();
extern undefined DAT_00a8281c;
extern undefined DAT_00a90a6c;
extern undefined DAT_00ab5010;
extern undefined DAT_00ab5024;
extern undefined DAT_00ab5038;
extern undefined DAT_00ab504c;
extern undefined DAT_00ab5060;
extern undefined DAT_00ab5074;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43ce0;
extern undefined DAT_00b43cec;
extern undefined DAT_00b4db30;
extern undefined DAT_00b4db44;
extern undefined DAT_00b4db58;
extern undefined DAT_00b4db6c;
extern undefined DAT_00b4db80;
extern undefined DAT_00b4db84;
extern undefined DAT_00b4db88;
extern undefined DAT_00b4db94;
extern undefined DAT_00b4db98;
extern undefined DAT_00b4db9c;
extern undefined DAT_00b4dba8;
extern undefined DAT_00b4dbac;
extern undefined DAT_00b4dbb0;
extern undefined DAT_00b4dbbc;
extern undefined DAT_00b4dbc0;
extern undefined DAT_00b4dbc4;
extern undefined DAT_00b4dbd0;
extern undefined DAT_00b4dbe4;
extern undefined DAT_00b4dbf8;
extern undefined DAT_00b4dc0c;
extern undefined DAT_00b4dc20;
extern undefined DAT_00b4dc34;
extern undefined DAT_00b4dc48;
extern undefined DAT_00b4dc5c;
extern undefined DAT_00b4dc74;
extern undefined DAT_00b4dc78;
extern undefined DAT_00b4dc88;
extern undefined DAT_00b4dc9c;
extern undefined DAT_00b4dcac;
extern undefined DAT_00b4dcc4;
extern undefined DAT_00b4dcd8;
extern undefined DAT_00b4dcfc;
extern undefined DAT_00b4dd10;
extern undefined DAT_00b4dd24;
extern undefined DAT_00b4dd38;
extern undefined DAT_00b4dd3c;
extern undefined DAT_00b4dd40;
extern undefined DAT_00b4dd50;
extern undefined DAT_00b4dd54;
extern undefined DAT_00b4dd60;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab50ec;
extern undefined PTR_FUN_00ab5104;
extern undefined PTR_FUN_00ab5114;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a83524;
extern uint iRam00000000;
extern uint iRam000000b8;
extern uint _param_3;




/* mac: cSC4GraphsViewWinProc::Release (mac 00221010, fp) */
#pragma code_seg(".text$0076D290")
undefined4 __fastcall FUN_0076d290(undefined4 param_1, int _edx, byte param_2)
{
  FUN_0076d080();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4GraphsViewWinProc::IsPlotEnabled (mac 002214a2, fp) */









/* mac: cSC4GraphsViewWinProc::ShowWindow (mac 00224072, fp) */



/* mac: cSC4GraphsViewWinProc::HideWindow (mac 00224008, fp) */



/* mac: cSC4GraphsViewWinProc::DoWinProcMessage (mac 00224176, const) */






/* mac: s_sim_select_car (mac 0024d7e4, fp) */



/* mac: s_sim_select_pedestrian (mac 0024d86e, fp) */



/* mac: cSC4MySimWinProc::AddSim (mac 0024da0c, fp) */



/* mac: cSC4MySimWinProc::Init (mac 0024e23c, string) */



/* mac: cSC4MySimWinProc::Shutdown (mac 0024dba2, fp) */



/* mac: cSC4MySimWinProc::SetTransportButtonImage (mac 0024dd5e, fp) */



/* mac: cSC4MySimWinProc::RemoveMessage (mac 00251a74, fp) */















/* mac: cSC4MySimWinProc::cSC4MySimWinProc (mac 00251da6, calls) */



#pragma code_seg(".text$0076F240")
undefined4 __fastcall FUN_0076f240(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_0076f010)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



/* mac: cSC4MySimWinProc::GetMessageList (mac 00250bea, calls) */



/* mac: cSC4MySimWinProc::SetMySimStatWindow (mac 0024dede, const) */



/* mac: cSC4MySimWinProc::GetCurrentSims (mac 0024f1b2, fp) */



/* mac: cSC4MySimWinProc::ShowChooseTransportDialog (mac 0024ed30, const) */



/* mac: cSC4MySimWinProc::updateBodyTextCtrl (mac 0024f8ce, fp) */



/* mac: cSC4MySimWinProc::SetMySimModeWindow (mac 00250f1c, const) */






/* mac: cSC4MySimWinProc::BootSim (mac 00251458, fp) */



/* mac: cSC4MySimWinProc::DoWinProcMessage (mac 002514c0, const) */



/* mac: cSC4MySimWinProc::DoMessage (mac 00251ae8, fp) */









/* mac: cSC4NewsTickerWinProc::Init (mac 002528e0, const) */



/* mac: cSC4NewsTickerWinProc::RegisterMessageNotification (mac 0025232a, fp) */



/* mac: cSC4NewsTickerWinProc::DoWinProcMessage (mac 00252684, fp) */





