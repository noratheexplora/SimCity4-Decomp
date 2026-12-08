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
undefined4 __fastcall FUN_009e3400(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, int *param_5, undefined4 param_6, char param_7);
undefined1  FUN_009e35f0(undefined4 param_1, undefined4 param_2, undefined4 param_3);
int * __fastcall FUN_009e3830(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, uint *param_9);
undefined4  FUN_009e3980(int *param_1, int *param_2, int param_3, double *param_4, int param_5, char param_6, char param_7, int *param_8);
undefined4 *  FUN_009e3b00(undefined4 *param_1, int *param_2, int *param_3, char param_4, int param_5, undefined4 param_6, undefined4 *param_7);
int *  FUN_009e4610(int *param_1, int param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, uint *param_7, undefined4 param_8);
undefined1  FUN_009e4720(undefined4 param_1, int *param_2, int *param_3, int param_4);
undefined1  FUN_009e4ab0(int param_1, undefined4 param_2, int *param_3, undefined4 param_4);
undefined4 *  FUN_009e4b70(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, uint *param_7, undefined4 param_8);
undefined4 *  FUN_009e4c70(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, uint *param_7, undefined4 param_8);
int * __fastcall FUN_009e4d70(int *param_1, int _edx, int *param_2, int param_3, uint param_4, undefined4 param_5, undefined4 param_6, uint param_7, uint *param_8, undefined4 param_9);
undefined4 __fastcall FUN_009e5030(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, int *param_5, undefined4 param_6, char param_7);
undefined1  FUN_009e5260(undefined4 param_1, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_009e54a0(undefined4 param_1, int _edx, byte param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 *  FUN_009e54c0();
void  FUN_009e5850();
undefined4  FUN_009e5860(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7);
undefined4  FUN_009e58a0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7);
undefined4  FUN_009e5940(undefined4 param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, int *param_10);
undefined4  FUN_009e5c00(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7);
undefined4  FUN_009e5c40(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7);
char *  FUN_009e5d50(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, char *param_5, char *param_6, int param_7, uint *param_8, int param_9);
void __fastcall FUN_009e60e0(int param_1, int _edx, undefined4 *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, uint *param_8, undefined4 param_9);
undefined4  FUN_009e6160(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7);
undefined4  FUN_009e61a0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7);
undefined4  FUN_009e6230(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, int *param_10);
undefined4  FUN_009e64f0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7);
undefined4  FUN_009e6530(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7);
char *  FUN_009e6630(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, char *param_5, char *param_6, int param_7, uint *param_8, int param_9);
void __fastcall FUN_009e69c0(int param_1, int _edx, undefined4 *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, uint *param_8, undefined4 param_9);
undefined4 __fastcall FUN_009e6a40(undefined4 param_1);
/* WARNING: Removing unreachable block (ram,0x009e7118) */ uint *  FUN_009e6a70(uint *param_1, uint param_2, uint param_3, undefined4 param_4, char param_5, char param_6, uint *param_7, undefined4 **param_8);
undefined4  FUN_009e7540(int param_1);
/* WARNING: Removing unreachable block (ram,0x009e7f2a) */ uint *  FUN_009e77d0(uint *param_1, uint param_2, uint param_3, undefined4 param_4, char param_5, char param_6, uint *param_7, uint *param_8);
undefined2 * __fastcall FUN_009e8380(int *param_1, int _edx, undefined2 *param_2, undefined4 param_3);
void  FUN_009e84af();
undefined2 *  FUN_009e84d0(undefined2 *param_1, int param_2, undefined2 *param_3);
undefined4  FUN_009e8500(int param_1, undefined4 param_2, int *param_3, short param_4, int *param_5, short param_6, int *param_7, char *param_8);
uint FUN_00408000();
uint FUN_00408050();
uint FUN_00408a20();
uint FUN_0040f1b0();
uint FUN_00417a70();
uint FUN_0045bb10();
uint FUN_005e5620();
uint FUN_00621810();
uint FUN_00676da0();
uint FUN_007789c0();
uint FUN_0090e818();
uint FUN_00918eba();
uint FUN_0092b418();
uint FUN_0092b468();
uint FUN_00995ace();
uint FUN_009dc730();
uint FUN_009dcdb0();
uint FUN_009dcf80();
uint FUN_009dcfc0();
uint FUN_009dd650();
uint FUN_009dd6f0();
uint FUN_009dd8d0();
uint FUN_009ddcf0();
uint FUN_009dee40();
uint FUN_009df080();
uint FUN_009e00c0();
uint FUN_009e0a50();
uint FUN_009e0cc0();
uint FUN_009e0e10();
uint FUN_009e10f0();
uint FUN_009e12f0();
uint FUN_009e1660();
uint FUN_009e1750();
uint FUN_009e2c70();
uint FUN_009e36c0();
uint FUN_009e4580();
uint FUN_009e45f0();
uint FUN_009e48f0();
uint FUN_009e4920();
uint FUN_009e4980();
uint FUN_009e4ff0();
uint FUN_009e5010();
uint FUN_009e5330();
uint FUN_009e5a60();
uint FUN_009e5ad0();
uint FUN_009e63c0();
uint FUN_009e74e0();
uint FUN_009e82d0();
uint FUN_009e8340();
uint FUN_009e87a0();
uint FUN_009e8b40();
uint FUN_009eb630();
uint FUN_009ec780();
uint FUN_009ec7d0();
uint FUN_009ec850();
uint FUN_009ed150();
uint FUN_009ed4a0();
uint FUN_009edc40();
uint FUN_009edc60();
uint FUN_009edc80();
uint FUN_009edd20();
uint FUN_009edd80();
uint FUN_009edde0();
uint FUN_009ede40();
uint FUN_009ee040();
uint FUN_009ee0b0();
uint FUN_009ee480();
uint FUN_009ee4e0();
uint FUN_009ee6a0();
uint FUN_009ee780();
uint FUN_00a6f4b0();
uint FUN_00a6f5e8();
uint FUN_00a6f618();
uint FUN_00a6f66e();
uint FUN_00a6f791();
uint FUN_00a6f8c3();
uint FUN_00a6f8db();
uint FUN_00a6f9f8();
uint FUN_00a6fb18();
uint FUN_00a6fb30();
extern undefined DAT_00ac7020;
extern undefined DAT_00ae54b8;
extern undefined DAT_00b17cf8;
extern undefined DAT_00b17d98;
extern undefined DAT_00b17da0;
extern undefined DAT_00b17dac;
extern undefined DAT_00b17db0;
extern undefined DAT_00b17dc0;
extern undefined DAT_00b17dc4;
extern undefined DAT_00b17dc8;
extern undefined DAT_00bac150;
extern undefined DAT_00bac198;
extern undefined DAT_00bac1b0;
extern undefined DAT_00bac1c0;
extern undefined DAT_00bac1c8;
extern undefined DAT_00bac1d8;
extern undefined DAT_00bac1f8;
extern undefined DAT_00bac208;
extern undefined DAT_00bac218;
extern undefined DAT_00bac228;
extern undefined DAT_00bac230;
extern undefined DAT_00bac248;
extern undefined DAT_00bac250;
extern undefined DAT_00bac254;
extern undefined DAT_00bac470;
extern undefined DAT_00bac490;
extern undefined DAT_00bac4a0;
extern undefined DAT_00bac4a8;
extern undefined DAT_00bac4b0;
extern undefined DAT_00bac4b4;
extern undefined DAT_00bac6d8;
extern undefined DAT_00bac6e8;
extern undefined DAT_00bac6f8;
extern undefined DAT_00bac700;
extern undefined DAT_00bac720;
extern undefined DAT_00bac728;
extern undefined DAT_00bac730;
extern undefined DAT_00bac734;
extern undefined DAT_00bac958;
extern undefined DAT_00bac960;
extern undefined DAT_00bac980;
extern undefined DAT_00bac988;
extern undefined DAT_00bac990;
extern undefined DAT_00bac994;
extern undefined DAT_00bacbb0;
extern undefined DAT_00bacbd0;
extern undefined DAT_00bacbd8;
extern undefined DAT_00bacbe0;
extern undefined DAT_00bacbe4;
extern undefined PTR_FUN_00ae4a58;
extern undefined PTR_FUN_00ae4a74;
extern undefined PTR_FUN_00ae4a84;
extern undefined PTR_FUN_00ae4a94;
extern undefined PTR_FUN_00ae4ac8;
extern undefined PTR_FUN_00ae4af0;
extern undefined PTR_FUN_00ae4b00;
extern undefined PTR_FUN_00ae4b10;
extern undefined PTR_FUN_00ae4b44;
extern undefined PTR_FUN_00ae4b6c;
extern undefined PTR_FUN_00ae4b90;
extern undefined PTR_FUN_00ae4bb4;
extern undefined PTR_FUN_00ae4bc8;
extern undefined PTR_FUN_00ae4bdc;
extern undefined PTR_FUN_00ae4c14;
extern undefined PTR_FUN_00ae4c30;
extern undefined PTR_FUN_00ae4c40;
extern undefined PTR_FUN_00ae4c60;
extern undefined PTR_FUN_00ae4c6c;
extern undefined PTR_FUN_00ae4c8c;
extern undefined _DAT_00bac1a8;
extern undefined _DAT_00bac1ac;
extern undefined _DAT_00bac1b8;
extern undefined _DAT_00bac1bc;
extern undefined _DAT_00bac1dc;
extern undefined _DAT_00bac1e0;
extern undefined _DAT_00bac1f0;
extern undefined _DAT_00bac1f4;
extern undefined _DAT_00bac200;
extern undefined _DAT_00bac204;
extern undefined _DAT_00bac210;
extern undefined _DAT_00bac214;
extern undefined _DAT_00bac220;
extern undefined _DAT_00bac224;
extern undefined _DAT_00bac248;
extern undefined _DAT_00bac24c;
extern undefined _DAT_00bac488;
extern undefined _DAT_00bac48c;
extern undefined _DAT_00bac498;
extern undefined _DAT_00bac49c;
extern undefined _DAT_00bac4a8;
extern undefined _DAT_00bac4ac;
extern undefined _DAT_00bac6d0;
extern undefined _DAT_00bac6d4;
extern undefined _DAT_00bac6e0;
extern undefined _DAT_00bac6e4;
extern undefined _DAT_00bac6f0;
extern undefined _DAT_00bac6f4;
extern undefined _DAT_00bac718;
extern undefined _DAT_00bac71c;
extern undefined _DAT_00bac728;
extern undefined _DAT_00bac72c;
extern undefined _DAT_00bac950;
extern undefined _DAT_00bac954;
extern undefined _DAT_00bac978;
extern undefined _DAT_00bac97c;
extern undefined _DAT_00bac988;
extern undefined _DAT_00bac98c;
extern undefined _DAT_00bacbc8;
extern undefined _DAT_00bacbcc;

#pragma code_seg(".text$009E3400")
undefined4 __fastcall FUN_009e3400(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, int *param_5, undefined4 param_6, char param_7)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  int local_30;
  int local_2c;
  void *local_24 [3];
  undefined1 local_18 [12];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  piVar2 = param_5;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6f66e;
  pvStack_c = ExceptionList;
  if ((param_5[1] & 0x100U) == 0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*param_1 + 0x1c))(param_2,param_3,param_4,param_5,param_6,param_7);
    ExceptionList = local_24[0];
    return param_2;
  }
  ExceptionList = &pvStack_c;
  FUN_0092b418(&param_5);
  bVar5 = param_7 == '\0';
  local_4 = 0;
  if (bVar5) {
    uVar3 = FUN_009e5010(local_24);
    local_4 = 2;
  }
  else {
    uVar3 = FUN_009e4ff0(local_18);
    local_4 = CONCAT31((*(uint*)((char*)&local_4+1)),1);
  }
  FUN_00408a20(uVar3);
  if (bVar5) {
    FUN_00676da0();
  }
  local_4 = 4;
  if (!bVar5) {
    FUN_00676da0();
  }
  uVar4 = piVar2[1];
  if (((byte)uVar4 & 7) == 4) {
    uVar4 = uVar4 & 0xfffffffa | 2;
  }
  iVar1 = piVar2[7];
  piVar2[7] = 0;
  FUN_009e00c0(param_2,local_30,local_2c - local_30,param_3,param_4,uVar4,iVar1,param_6,0,0);
  FUN_00676da0();
  local_4 = 0xffffffff;
  (**(code **)(*param_5 + 8))();
  ExceptionList = pvStack_c;
  return param_2;
}



#pragma code_seg(".text$009E35F0")
undefined1  FUN_009e35f0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined1 uVar1;
  undefined1 local_19;
  undefined4 *local_18 [2];
  int local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6f5e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00408050();
  local_4 = 0;
  uVar1 = FUN_009e36c0(param_1,param_2,10,param_3,0,0,0x20,local_18,&local_19);
  if (local_18[0] != (undefined4 *)0x0) {
    if (0x80 < (uint)(local_10 - (int)local_18[0])) {
      FUN_005e5620(local_18[0]);
      ExceptionList = local_c;
      return uVar1;
    }
    FUN_009dcdb0();
    *local_18[0] = *(undefined4 *)(&DAT_00bac150 + ((local_10 - (int)local_18[0]) - 1U >> 3) * 4);
    *(undefined4 **)(&DAT_00bac150 + ((local_10 - (int)local_18[0]) - 1U >> 3) * 4) = local_18[0];
    FUN_009dc730();
  }
  ExceptionList = local_c;
  return uVar1;
}



#pragma code_seg(".text$009E3830")
int * __fastcall FUN_009e3830(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, uint *param_9)
{
  int *piVar1;
  int iVar2;
  void *unaff_ESI;
  int unaff_EDI;
  undefined4 unaff_retaddr;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint *puStack_3c;
  code *pcStack_38;
  undefined1 local_24 [4];
  int *piStack_20;
  int iStack_1c;
  undefined4 local_18;
  char cStack_e;
  uint *puStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6f4b0;
  puStack_c = ExceptionList;
  pcStack_38 = (code*)0x9e3857;
  ExceptionList = &puStack_c;
  FUN_00621810();
  pcStack_38 = (code*)&local_18;
  puStack_3c = param_9;
  uStack_40 = param_8;
  uStack_44 = param_7;
  uStack_48 = param_6;
  local_4 = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 4))(local_24,param_3,param_4,param_5);
  iVar2 = *piVar1;
  local_18 = piVar1[1];
  iStack_1c = iVar2;
  if ((*param_9 == 0) || (*param_9 == 2)) {
    FUN_0090e818(0);
    pcStack_8 = pcStack_38;
    puStack_c = puStack_3c;
    FUN_00408050();
    ((uint (*)())FUN_009e3980)(&puStack_c,&pcStack_8,10,unaff_retaddr,0,0,0x20,&uStack_48,&local_4);
    FUN_00676da0();
  }
  if (iVar2 != 0) {
    FUN_009dee40();
    iVar2 = iStack_1c;
  }
  if (param_5 != 0) {
    FUN_009dee40();
  }
  if ((*(uchar*)((char*)&local_18+2)) == cStack_e) {
    *param_9 = *param_9 | 2;
  }
  *piStack_20 = iVar2;
  piStack_20[1] = local_18;
  if (puStack_3c != (uint *)0x0) {
    FUN_009dcfc0(puStack_3c,(unaff_EDI - (int)puStack_3c >> 1) << 1);
  }
  ExceptionList = unaff_ESI;
  return piStack_20;
}



#pragma code_seg(".text$009E3980")
undefined4  FUN_009e3980(int *param_1, int *param_2, int param_3, double *param_4, int param_5, char param_6, char param_7, int *param_8)
{
  char cVar1;
  double dVar2;
  bool bVar3;
  double dVar4;
  char cVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  char local_48 [68];
  
  bVar3 = false;
  bVar9 = *param_8 != param_8[1];
  cVar5 = '\0';
  pcVar8 = local_48;
  dVar2 = 0.0;
  if (*param_1 != *param_2) {
    do {
      pcVar7 = (char *)*param_1;
      cVar1 = *pcVar7;
      dVar4 = dVar2;
      if ((bVar9) && (cVar1 == param_7)) {
        *pcVar8 = cVar5;
        pcVar8 = pcVar8 + 1;
        cVar5 = '\0';
      }
      else {
        if ((uint)(int)cVar1 < 0x80) {
          uVar6 = (uint)(byte)(&DAT_00ae54b8)[cVar1];
        }
        else {
          uVar6 = 0xff;
        }
        if (param_3 <= (int)uVar6) break;
        param_5 = param_5 + 1;
        cVar5 = cVar5 + '\x01';
        if (dVar2 <= 1.7976931348623157e+308 / (double)param_3) {
          dVar4 = (double)param_3 * dVar2 + (double)uVar6;
          if ((dVar2 != 0.0) && ((bVar3 || (dVar4 < dVar2 != (dVar4 == dVar2))))) {
            bVar3 = true;
          }
        }
        else {
          bVar3 = true;
        }
      }
      dVar2 = dVar4;
      pcVar7 = pcVar7 + 2;
      *param_1 = (int)pcVar7;
    } while (pcVar7 != (char *)*param_2);
  }
  if ((bVar9) && (pcVar8 != local_48)) {
    *pcVar8 = cVar5;
    pcVar8 = pcVar8 + 1;
  }
  if (0 < param_5) {
    if (bVar3) {
      dVar2 = 1.7976931348623157e+308;
    }
    else if (param_6 != '\0') {
      dVar2 = -dVar2;
    }
    *param_4 = dVar2;
    if ((!bVar3) &&
       ((!bVar9 || (cVar5 = FUN_009ec780(local_48,pcVar8,*param_8,param_8[1]), cVar5 != '\0')))) {
      return 1;
    }
  }
  return 0;
}



#pragma code_seg(".text$009E3B00")
undefined4 *  FUN_009e3b00(undefined4 *param_1, int *param_2, int *param_3, char param_4, int param_5, undefined4 param_6, undefined4 *param_7)
{
  uint stack0xfffffef7;
  uint stack0xffffff04;
  uint stack0xffffff08;

  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  char cVar5;
  short sVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  int **ppiVar14;
  uint uVar15;
  int *unaff_ESI;
  uint uVar16;
  int iVar17;
  short *psVar18;
  bool bVar19;
  undefined4 uVar20;
  undefined4 uStack_108;
  undefined4 uStack_104;
  int *piStack_f4;
  undefined4 local_f0;
  int *piStack_ec;
  int *local_e8;
  int *piStack_e4;
  int *local_e0;
  int *piStack_dc;
  int *apiStack_d8 [2];
  int iStack_d0;
  int *local_cc;
  int *piStack_c8;
  short *psStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  char *pcStack_b0;
  char *pcStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int *piStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int *piStack_84;
  int *apiStack_80 [2];
  undefined4 uStack_78;
  undefined4 auStack_74 [2];
  int *piStack_6c;
  int *apiStack_68 [2];
  int *piStack_60;
  int *apiStack_5c [2];
  int *piStack_54;
  int *apiStack_50 [3];
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [12];
  void *pvStack_2c;
  void *pvStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  void *pvStack_14;
  code *pcStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  pcStack_10 = FUN_00a6f791;
  pvStack_14 = ExceptionList;
  uStack_104 = &local_cc;
  local_f0 = 0;
  uStack_108 = 0x9e3b37;
  ExceptionList = &pvStack_14;
  FUN_0092b418();
  uStack_104 = (int **)&DAT_00b17dc0;
  local_c = 0;
  uStack_108 = 0x9e3b4c;
  piVar7 = (int *)FUN_009dd8d0();
  uStack_104 = (int **)&DAT_00b17dc8;
  uStack_108 = 0x9e3b5c;
  piVar8 = (int *)FUN_009dd8d0();
  uStack_104 = (int **)&DAT_00b17dc4;
  uStack_108 = 0x9e3b70;
  local_e0 = piVar8;
  piVar9 = (int *)FUN_009dd8d0();
  uStack_104 = (int **)0x2d;
  uStack_108 = 0x9e3b7f;
  local_e8 = piVar9;
  local_e0 = (int *)(**(code **)(*piVar7 + 0x28))();
  uStack_108 = 0x2b;
  piStack_dc = (int *)(**(code **)(*piVar7 + 0x28))();
  uVar20 = 0;
  iStack_9c = (**(code **)(*piVar7 + 0x28))(0x20);
  apiStack_80[0] = (int *)(**(code **)(*piVar7 + 0x28))(0x30);
  if (param_4 == '\0') {
    uVar4 = (**(code **)(*piVar8 + 4))();
    piStack_f4 = (int *)CONCAT31((*(uint*)((char*)&piStack_f4+1)),uVar4);
    puStack_b4 = (undefined4 *)(**(code **)(*piVar7 + 0x28))(piStack_f4);
    uVar10 = (**(code **)(*piVar8 + 8))();
    uVar11 = FUN_009e8b40(apiStack_68);
    uVar15 = 2;
    uStack_20 = 2;
  }
  else {
    uVar4 = (**(code **)(*piVar9 + 4))();
    piStack_f4 = (int *)CONCAT31((*(uint*)((char*)&piStack_f4+1)),uVar4);
    puStack_b4 = (undefined4 *)(**(code **)(*piVar7 + 0x28))(piStack_f4);
    uVar10 = (**(code **)(*piVar9 + 8))();
    uVar11 = FUN_009e8b40(auStack_74);
    uStack_20 = CONCAT31((*(uint*)((char*)&uStack_20+1)),1);
    uVar15 = 1;
  }
  uStack_104 = (int **)uVar15;
  FUN_00408a20(uVar11);
  if ((uVar15 & 2) != 0) {
    uVar15 = uVar15 & 0xfffffffd;
    uStack_104 = (int **)uVar15;
    FUN_00676da0();
  }
  uStack_20 = 4;
  if ((uVar15 & 1) != 0) {
    uVar15 = uVar15 & 0xfffffffe;
    uStack_104 = (int **)uVar15;
    FUN_00676da0();
  }
  if (param_4 == '\0') {
    local_cc = (int *)(**(code **)(*piVar8 + 0x1c))();
    uVar11 = FUN_009e4ff0(apiStack_5c);
    uStack_20 = 7;
    uVar15 = uVar15 | 8;
  }
  else {
    local_cc = (int *)(**(code **)(*unaff_ESI + 0x1c))();
    uVar11 = FUN_009e4ff0(apiStack_50);
    uStack_20 = CONCAT31((*(uint*)((char*)&uStack_20+1)),6);
    uVar15 = uVar15 | 4;
  }
  uStack_104 = (int **)uVar15;
  FUN_00918eba(uVar11);
  uStack_20 = 10;
  if ((uVar15 & 8) != 0) {
    uVar15 = uVar15 & 0xfffffff7;
    uStack_104 = (int **)uVar15;
    FUN_00676da0();
  }
  uStack_20 = 9;
  if ((uVar15 & 4) != 0) {
    uVar15 = uVar15 & 0xfffffffb;
    uStack_104 = (int **)uVar15;
    FUN_00676da0();
  }
  piStack_c8 = (int *)param_7[1];
  piVar8 = (int *)*param_7;
  if (((int)piStack_c8 - (int)piVar8 & 0xfffffffeU) == 0) {
    *param_1 = param_2;
    param_1[1] = param_3;
  }
  else {
    bVar19 = (short)*piVar8 == (short)local_f0;
    if (bVar19) {
      piVar8 = (int *)((int)piVar8 + 2);
    }
    piStack_dc = piVar8;
    if (param_4 == '\0') {
      if (bVar19) {
        uVar11 = FUN_009e45f0(apiStack_d8);
        uStack_20 = 0xd;
        uVar15 = uVar15 | 0x40;
      }
      else {
        uVar11 = FUN_009e5010(apiStack_80);
        uStack_20 = 0xe;
        uVar15 = uVar15 | 0x80;
      }
    }
    else if (bVar19) {
      uVar11 = FUN_009e45f0(auStack_38);
      uStack_20 = CONCAT31((*(uint*)((char*)&uStack_20+1)),0xb);
      uVar15 = uVar15 | 0x10;
    }
    else {
      uVar11 = FUN_009e5010(auStack_44);
      uStack_20 = 0xc;
      uVar15 = uVar15 | 0x20;
    }
    uStack_104 = (int **)uVar15;
    FUN_00918eba(uVar11);
    uStack_20 = 0x13;
    if ((char)uVar15 < '\0') {
      uVar15 = uVar15 & 0xffffff7f;
      uStack_104 = (int **)uVar15;
      FUN_00676da0();
    }
    uStack_20 = 0x12;
    if ((uVar15 & 0x40) != 0) {
      uVar15 = uVar15 & 0xffffffbf;
      uStack_104 = (int **)uVar15;
      FUN_00676da0();
    }
    uStack_20 = 0x11;
    if ((uVar15 & 0x20) != 0) {
      uVar15 = uVar15 & 0xffffffdf;
      uStack_104 = (int **)uVar15;
      FUN_00676da0();
    }
    uStack_20 = 0x10;
    if ((uVar15 & 0x10) != 0) {
      FUN_00676da0();
    }
    piVar9 = piVar8;
    if (piVar8 != piStack_c8) {
      do {
        cVar5 = (**(code **)(*piVar7 + 8))(4,(short)*piVar9);
        if (cVar5 == '\0') break;
        piVar9 = (int *)((int)piVar9 + 2);
      } while (piVar9 != piStack_c8);
      if (piVar9 != piVar8) {
        uStack_104 = (int **)piVar9;
        FUN_0045bb10((int)&uStack_108 + 3);
        (*(uchar*)((char*)&uStack_20+0)) = 0x14;
        FUN_009e1660(piVar8,piVar9);
        uStack_20 = CONCAT31((*(uint*)((char*)&uStack_20+1)),0x15);
        if (pcStack_ac != pcStack_b0) {
          if ((int)pcStack_ac - (int)pcStack_b0 == 1) {
            FUN_00417a70(*pcStack_b0);
          }
          *pcStack_b0 = *pcStack_b0 + (char)local_cc;
          iVar12 = thunk_FUN_009ec9c0(piStack_94,
                                      (short *)((int)piStack_94 +
                                               (iStack_90 - (int)piStack_94 >> 1) * 2),&pcStack_b0,
                                      uVar10,local_e8,local_f0,0);
          uStack_104 = (int **)((int)piStack_94 + iVar12 * 2);
          piStack_dc = piStack_94;
          piVar8 = piStack_94;
        }
        uVar15 = *(uint *)(param_5 + 0x1c);
        iStack_88 = (int)uStack_104 - (int)piVar8 >> 1;
        uVar16 = (iStack_bc - iStack_c0 >> 1) + iStack_88;
        if (local_cc != (int *)0x0) {
          uVar16 = uVar16 + 1;
        }
        uVar13 = *(uint *)(param_5 + 4) >> 9;
        piStack_ec = (int *)(CONCAT13((char)uVar13,(*(uint*)((char*)&piStack_ec+0))) & 0x1ffffff);
        if ((uVar13 & 1) != 0) {
          uVar16 = uVar16 + (iStack_9c - iStack_a0 >> 1);
        }
        if (param_4 == '\0') {
          if (bVar19) {
            (**(code **)(*piStack_f4 + 0x24))(&local_f0);
            ppiVar14 = &piStack_f4;
          }
          else {
            (**(code **)(*piStack_f4 + 0x20))(&piStack_c8);
            ppiVar14 = &local_cc;
          }
        }
        else if (bVar19) {
          (**(code **)(*unaff_ESI + 0x24))(&local_e8);
          ppiVar14 = &piStack_ec;
        }
        else {
          (**(code **)(*unaff_ESI + 0x20))(&stack0xffffff08);
          ppiVar14 = (int **)&stack0xffffff04;
        }
        piVar7 = *ppiVar14;
        if ((char)piVar7 == '\x01') {
          uVar16 = uVar16 + 1;
        }
        if ((char)((uint)piVar7 >> 8) == '\x01') {
          uVar16 = uVar16 + 1;
        }
        if ((char)((uint)piVar7 >> 0x10) == '\x01') {
          uVar16 = uVar16 + 1;
        }
        if ((char)((uint)piVar7 >> 0x18) == '\x01') {
          uVar16 = uVar16 + 1;
        }
        if (uVar16 < uVar15) {
          iVar12 = uVar15 - uVar16;
        }
        else {
          iVar12 = 0;
        }
        uVar15 = *(uint *)(param_5 + 4);
        if ((iVar12 != 0) && ((uVar15 & 5) == 0)) {
          piStack_ec = param_2;
          local_e8 = param_3;
          param_2 = piStack_ec;
          param_3 = local_e8;
          for (iVar17 = iVar12; piStack_ec = param_2, local_e8 = param_3, iVar17 != 0;
              iVar17 = iVar17 + -1) {
            FUN_009e0cc0(param_6);
            param_2 = piStack_ec;
            param_3 = local_e8;
          }
        }
        piStack_f4 = (int *)0x0;
        piVar8 = param_3;
        piVar7 = param_2;
        do {
          iVar2 = iStack_8c;
          iVar17 = iStack_d0;
          cVar5 = (&stack0xffffff04)[(int)piStack_f4];
          piVar9 = param_3;
          if (cVar5 == '\0') {
            if ((iVar12 != 0) && ((uVar15 & 7) == 4)) {
              piStack_ec = piVar7;
              local_e8 = piVar8;
              piVar7 = piStack_ec;
              piVar8 = local_e8;
              for (iVar17 = iVar12; param_2 = piVar7, piVar9 = piVar8, piStack_ec = piVar7,
                  local_e8 = piVar8, iVar17 != 0; iVar17 = iVar17 + -1) {
                FUN_009e0cc0(param_6);
                piVar7 = piStack_ec;
                piVar8 = local_e8;
              }
            }
          }
          else if (cVar5 == '\x01') {
            if ((char)param_3 == '\0') {
LAB_009e418b:
              param_3 = (int *)((uint)param_3 & 0xffffff00);
            }
            else {
              psVar18 = (short *)piVar7[5];
              if (psVar18 < (short *)piVar7[6]) {
                *psVar18 = (short)uStack_a8;
                piVar7[5] = piVar7[5] + 2;
                sVar6 = *psVar18;
              }
              else {
                sVar6 = (**(code **)(*piVar7 + 0x30))(uStack_a8);
              }
              param_3 = (int *)CONCAT31((*(uint*)((char*)&param_3+1)),1);
              if (sVar6 == -1) goto LAB_009e418b;
            }
            piVar8 = param_3;
            piVar9 = param_3;
            if ((iVar12 != 0) && ((uVar15 & 7) == 4)) {
              local_cc = piVar7;
              piStack_c8 = param_3;
              piVar7 = local_cc;
              piVar8 = piStack_c8;
              for (iVar17 = iVar12; param_2 = piVar7, piVar9 = piVar8, local_cc = piVar7,
                  piStack_c8 = piVar8, iVar17 != 0; iVar17 = iVar17 + -1) {
                FUN_009e0cc0(param_6);
                piVar7 = local_cc;
                piVar8 = piStack_c8;
              }
            }
          }
          else if (cVar5 == '\x02') {
            if ((*(uchar*)((char*)&local_f0+3)) != '\0') {
              uStack_104 = (int **)CONCAT13((char)((uint)uVar20 >> 0x18),(undefined3)uStack_104);
              FUN_009e4580(&piStack_84,iStack_a4,iStack_a0,piVar7,piVar8,(int)&uStack_104 + 3,0);
              param_2 = piStack_84;
              param_3 = apiStack_80[0];
              piVar8 = apiStack_80[0];
              piVar7 = piStack_84;
              piVar9 = param_3;
            }
          }
          else if (cVar5 == '\x03') {
            if ((iStack_c0 - (int)psStack_c4 & 0xfffffffeU) != 0) {
              if ((char)param_3 != '\0') {
                psVar18 = (short *)piVar7[5];
                if (psVar18 < (short *)piVar7[6]) {
                  *psVar18 = *psStack_c4;
                  piVar7[5] = piVar7[5] + 2;
                  sVar6 = *psVar18;
                }
                else {
                  sVar6 = (**(code **)(*piVar7 + 0x30))(*psStack_c4);
                }
                if (sVar6 != -1) {
                  param_3 = (int *)CONCAT31((*(uint*)((char*)&param_3+1)),1);
                  piVar8 = param_3;
                  piVar9 = param_3;
                  goto LAB_009e4283;
                }
              }
              param_3 = (int *)((uint)param_3 & 0xffffff00);
              piVar8 = param_3;
              piVar9 = param_3;
            }
          }
          else if (cVar5 == '\x04') {
            if (iStack_d0 == 0) {
              FUN_009e4580(&piStack_54,local_e0,uStack_108,piVar7,piVar8,&stack0xfffffef7,0);
              piVar8 = apiStack_50[0];
              piVar7 = piStack_54;
              param_2 = piStack_54;
              piVar9 = apiStack_50[0];
            }
            else if (iStack_d0 < iStack_8c) {
              iVar17 = uStack_108 + iStack_d0 * -2;
              FUN_009e4580(&uStack_78,local_e0,iVar17,piVar7,piVar8,&stack0xfffffef7,0);
              uVar11 = auStack_74[0];
              uVar10 = uStack_78;
              FUN_009e0cc0(uStack_b8);
              FUN_009e4580(&piStack_6c,iVar17,uStack_108,uVar10,uVar11,&stack0xfffffef7,0);
              param_2 = piStack_6c;
              param_3 = apiStack_68[0];
              piVar8 = apiStack_68[0];
              piVar7 = piStack_6c;
              piVar9 = param_3;
            }
            else {
              FUN_009e0cc0(uStack_b8);
              FUN_009e4580(&piStack_60,local_e0,uStack_108,param_2,param_3,&stack0xfffffef7,0);
              iVar3 = iStack_88;
              piStack_dc = piStack_60;
              apiStack_d8[0] = apiStack_5c[0];
              piVar7 = piStack_dc;
              piVar8 = apiStack_d8[0];
              for (iVar17 = iVar17 - iVar2; param_2 = piVar7, piVar9 = piVar8, piStack_dc = piVar7,
                  apiStack_d8[0] = piVar8, iVar17 != 0; iVar17 = iVar17 + -1) {
                FUN_009e0cc0(iVar3);
                piVar7 = piStack_dc;
                piVar8 = apiStack_d8[0];
              }
            }
          }
LAB_009e4283:
          param_3 = piVar9;
          piStack_f4 = (int *)((int)piStack_f4 + 1);
          if (3 < (int)piStack_f4) {
            if (1 < (uint)(iStack_c0 - (int)psStack_c4 >> 1)) {
              psVar18 = psStack_c4 + 1;
              iVar17 = iStack_c0 - (int)psVar18 >> 1;
              piStack_dc = piVar7;
              apiStack_d8[0] = piVar8;
              if (0 < iVar17) {
                do {
                  FUN_009e0cc0(*psVar18);
                  psVar18 = psVar18 + 1;
                  iVar17 = iVar17 + -1;
                  piVar8 = apiStack_d8[0];
                  piVar7 = piStack_dc;
                } while (iVar17 != 0);
              }
            }
            if ((uVar15 & 6) == 0) {
              for (; piStack_dc = piVar7, apiStack_d8[0] = piVar8, iVar12 != 0; iVar12 = iVar12 + -1
                  ) {
                FUN_009e0cc0(param_6);
                piVar8 = apiStack_d8[0];
                piVar7 = piStack_dc;
              }
            }
            param_1[1] = piVar8;
            *param_1 = piVar7;
            if (iStack_98 != 0) {
              FUN_009dcfc0(iStack_98,(iStack_90 - iStack_98 >> 1) * 2);
            }
            if (psStack_c4 != (short *)0x0) {
              FUN_009dcfc0(psStack_c4,(iStack_bc - (int)psStack_c4 >> 1) * 2);
            }
            if (iStack_a4 != 0) {
              FUN_009dcfc0(iStack_a4,(iStack_9c - iStack_a4 >> 1) * 2);
            }
            puVar1 = puStack_b4;
            uVar15 = (int)pcStack_ac - (int)puStack_b4;
            if (puStack_b4 != (undefined4 *)0x0) {
              if (uVar15 < 0x81) {
                FUN_009dcdb0();
                *puVar1 = *(undefined4 *)(&DAT_00bac150 + (uVar15 - 1 >> 3) * 4);
                *(undefined4 **)(&DAT_00bac150 + (uVar15 - 1 >> 3) * 4) = puVar1;
                FUN_009dc730();
              }
              else {
                FUN_005e5620(puStack_b4);
              }
            }
            uStack_24 = 0xffffffff;
            (**(code **)(*piStack_e4 + 8))();
            ExceptionList = pvStack_2c;
            return param_1;
          }
        } while( true );
      }
    }
    param_1[1] = param_3;
    *param_1 = param_2;
    uStack_20 = CONCAT31((*(uint*)((char*)&uStack_20+1)),9);
    FUN_00676da0();
  }
  uStack_20 = CONCAT31((*(uint*)((char*)&uStack_20+1)),4);
  FUN_00676da0();
  FUN_00676da0();
  uStack_20 = 0xffffffff;
  (**(code **)(*local_e0 + 8))();
  ExceptionList = pvStack_28;
  return param_1;
}



#pragma code_seg(".text$009E4610")
int *  FUN_009e4610(int *param_1, int param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, uint *param_7, undefined4 param_8)
{
  uint *puVar1;
  char cVar2;
  undefined4 *local_18 [2];
  int local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6f5e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00408050();
  local_4 = 0;
  cVar2 = ((uint (*)())FUN_009e4720)(local_18,&param_2,&param_4,param_6,0);
  FUN_009edc80(local_18,param_8);
  puVar1 = param_7;
  *param_7 = (cVar2 != '\0') - 1 & 4;
  if (param_2 != 0) {
    FUN_009dee40();
  }
  if (param_4 != 0) {
    FUN_009dee40();
  }
  if ((*(uchar*)((char*)&param_3+2)) == (*(uchar*)((char*)&param_5+2))) {
    *puVar1 = *puVar1 | 2;
  }
  param_1[1] = param_3;
  *param_1 = param_2;
  if (local_18[0] != (undefined4 *)0x0) {
    if ((uint)(local_10 - (int)local_18[0]) < 0x81) {
      FUN_009dcdb0();
      *local_18[0] = *(undefined4 *)(&DAT_00bac150 + ((local_10 - (int)local_18[0]) - 1U >> 3) * 4);
      *(undefined4 **)(&DAT_00bac150 + ((local_10 - (int)local_18[0]) - 1U >> 3) * 4) = local_18[0];
      FUN_009dc730();
    }
    else {
      FUN_005e5620(local_18[0]);
    }
  }
  ExceptionList = local_c;
  return param_1;
}



#pragma code_seg(".text$009E4720")
undefined1  FUN_009e4720(undefined4 param_1, int *param_2, int *param_3, int param_4)
{
  undefined4 uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined1 local_32;
  char local_31;
  short asStack_30 [2];
  short asStack_2c [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [20];
  
  piVar7 = *(int **)(param_4 + 0x44);
  uVar1 = *(undefined4 *)(param_4 + 0x40);
  local_32 = 1;
  local_31 = '\0';
  uStack_20 = (**(code **)(*piVar7 + 4))();
  uVar6 = (**(code **)(*piVar7 + 8))();
  FUN_009ed4a0(uVar1,&uStack_24,&uStack_28,asStack_30,asStack_2c,auStack_14);
  piVar7 = (int *)FUN_009e4920(auStack_1c,*param_2,param_2[1],*param_3,param_3[1],param_1,uStack_24,
                               uStack_28);
  *param_2 = *piVar7;
  param_2[1] = piVar7[1];
  if (*(int *)(param_4 + 0x4c) == *(int *)(param_4 + 0x48)) {
    cVar2 = ((uint (*)())FUN_009e4ab0)(param_2,param_3,param_1,auStack_14);
  }
  else {
    cVar2 = FUN_009e4980(param_2,param_3,param_1,auStack_14,uVar6,(int *)(param_4 + 0x48),&local_32)
    ;
  }
  cVar3 = FUN_009e48f0(param_3);
  cVar4 = local_31;
  if (cVar3 == '\0') {
    FUN_009dee40();
    cVar4 = local_31;
    if ((short)param_2[1] == (short)uStack_20) {
      FUN_00417a70(0x2e);
      FUN_009df080();
      *(undefined1 *)((int)param_2 + 7) = 0;
      cVar4 = ((uint (*)())FUN_009e4ab0)(param_2,param_3,param_1,auStack_14);
    }
  }
  if ((cVar2 == '\0') && (cVar4 == '\0')) {
    return 0;
  }
  if (*param_2 != 0) {
    FUN_009dee40();
  }
  if (*param_3 != 0) {
    FUN_009dee40();
  }
  if ((*(char *)((int)param_2 + 6) != *(char *)((int)param_3 + 6)) &&
     ((FUN_009dee40(), (short)param_2[1] == asStack_30[0] ||
      (FUN_009dee40(), (short)param_2[1] == asStack_2c[0])))) {
    FUN_00417a70(0x65);
    FUN_009df080();
    *(undefined1 *)((int)param_2 + 7) = 0;
    piVar7 = (int *)FUN_009e4920(auStack_1c,*param_2,param_2[1],*param_3,param_3[1],param_1,
                                 uStack_24,uStack_28);
    *param_2 = *piVar7;
    param_2[1] = piVar7[1];
    uVar5 = ((uint (*)())FUN_009e4ab0)(param_2,param_3,param_1,auStack_14);
    return uVar5;
  }
  return 1;
}



#pragma code_seg(".text$009E4AB0")
undefined1  FUN_009e4ab0(int param_1, undefined4 param_2, int *param_3, undefined4 param_4)
{
  char cVar1;
  int *piVar2;
  undefined1 uVar3;
  uint local_c;
  int local_8;
  int local_4;
  undefined1 uVar4;
  
  uVar4 = 0;
  uVar3 = 0;
  cVar1 = FUN_009e48f0(param_2);
  while( true ) {
    if (cVar1 != '\0') {
      return uVar3;
    }
    FUN_009dee40();
    local_c = (uint)*(ushort *)(param_1 + 4);
    cVar1 = FUN_009ec850(&local_c,param_4);
    if (cVar1 == '\0') break;
    uVar3 = (undefined1)local_c;
    if (param_3[1] + 1 == param_3[2]) {
      local_4 = param_3[1] - *param_3;
      local_8 = 1;
      piVar2 = &local_8;
      if (local_4 != 0) {
        piVar2 = &local_4;
      }
      FUN_0040f1b0(*piVar2 + local_4);
    }
    *(undefined1 *)(param_3[1] + 1) = 0;
    *(undefined1 *)param_3[1] = uVar3;
    param_3[1] = param_3[1] + 1;
    uVar4 = 1;
    uVar3 = 1;
    FUN_009df080();
    *(undefined1 *)(param_1 + 7) = 0;
    cVar1 = FUN_009e48f0(param_2);
  }
  return uVar4;
}



#pragma code_seg(".text$009E4B70")
undefined4 *  FUN_009e4b70(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, uint *param_7, undefined4 param_8)
{
  uint *puVar1;
  char cVar2;
  undefined4 *local_18 [2];
  int local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6f5e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00408050();
  local_4 = 0;
  cVar2 = ((uint (*)())FUN_009e4720)(local_18,&param_2,&param_4,param_6,0);
  FUN_009edc60(local_18,param_8);
  puVar1 = param_7;
  *param_7 = (cVar2 != '\0') - 1 & 4;
  cVar2 = FUN_009e48f0(&param_4);
  if (cVar2 != '\0') {
    *puVar1 = *puVar1 | 2;
  }
  param_1[1] = param_3;
  *param_1 = param_2;
  if (local_18[0] != (undefined4 *)0x0) {
    if ((uint)(local_10 - (int)local_18[0]) < 0x81) {
      FUN_009dcdb0();
      *local_18[0] = *(undefined4 *)(&DAT_00bac150 + ((local_10 - (int)local_18[0]) - 1U >> 3) * 4);
      *(undefined4 **)(&DAT_00bac150 + ((local_10 - (int)local_18[0]) - 1U >> 3) * 4) = local_18[0];
      FUN_009dc730();
    }
    else {
      FUN_005e5620(local_18[0]);
    }
  }
  ExceptionList = local_c;
  return param_1;
}



#pragma code_seg(".text$009E4C70")
undefined4 *  FUN_009e4c70(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, uint *param_7, undefined4 param_8)
{
  uint *puVar1;
  char cVar2;
  undefined4 *local_18 [2];
  int local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6f5e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00408050();
  local_4 = 0;
  cVar2 = ((uint (*)())FUN_009e4720)(local_18,&param_2,&param_4,param_6,0);
  FUN_009edc40(local_18,param_8);
  puVar1 = param_7;
  *param_7 = (cVar2 != '\0') - 1 & 4;
  cVar2 = FUN_009e48f0(&param_4);
  if (cVar2 != '\0') {
    *puVar1 = *puVar1 | 2;
  }
  param_1[1] = param_3;
  *param_1 = param_2;
  if (local_18[0] != (undefined4 *)0x0) {
    if ((uint)(local_10 - (int)local_18[0]) < 0x81) {
      FUN_009dcdb0();
      *local_18[0] = *(undefined4 *)(&DAT_00bac150 + ((local_10 - (int)local_18[0]) - 1U >> 3) * 4);
      *(undefined4 **)(&DAT_00bac150 + ((local_10 - (int)local_18[0]) - 1U >> 3) * 4) = local_18[0];
      FUN_009dc730();
    }
    else {
      FUN_005e5620(local_18[0]);
    }
  }
  ExceptionList = local_c;
  return param_1;
}



#pragma code_seg(".text$009E4D70")
int * __fastcall FUN_009e4d70(int *param_1, int _edx, int *param_2, int param_3, uint param_4, undefined4 param_5, undefined4 param_6, uint param_7, uint *param_8, undefined4 param_9)
{
  bool bVar1;
  uint *puVar2;
  char cVar3;
  bool bVar4;
  void *unaff_ESI;
  uint uVar5;
  undefined1 *unaff_retaddr;
  int *local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  puVar2 = param_8;
  local_4 = -1;
  pcStack_8 = FUN_00a6f618;
  pvStack_c = ExceptionList;
  if ((*(uint *)(param_7 + 4) & 0x100) == 0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*param_1 + 0x28))
              (&param_3,param_3,param_4,param_5,param_6,param_7,param_8,&param_8);
    uVar5 = *puVar2;
    if ((uVar5 & 4) == 0) {
      if (local_4 == 0) {
        *unaff_retaddr = 0;
      }
      else if (local_4 == 1) {
        *unaff_retaddr = 1;
      }
      else {
        *puVar2 = uVar5 | 4;
      }
    }
    local_1c[1] = local_14;
    *local_1c = local_18;
    ExceptionList = unaff_ESI;
    return local_1c;
  }
  ExceptionList = &pvStack_c;
  FUN_0092b418(&local_28);
  local_4 = 0;
  FUN_009e4ff0(&local_18);
  (*(uchar*)((char*)&local_4+0)) = 1;
  FUN_009e5010(&local_24);
  bVar1 = true;
  local_4 = CONCAT31((*(uint*)((char*)&local_4+1)),2);
  param_7 = CONCAT31((*(uint*)((char*)&param_7+1)),1);
  uVar5 = 0;
  cVar3 = FUN_009e48f0(&param_5);
  if (cVar3 == '\0') {
    do {
      FUN_009dee40();
      if ((bVar1) && ((short)param_4 == *(short *)(local_18 + uVar5 * 2))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (((char)param_7 == '\0') || ((short)param_4 != *(short *)(local_24 + uVar5 * 2))) {
        param_7 = (uint)(*(uint*)((char*)&param_7+1)) << 8;
        bVar4 = false;
      }
      else {
        bVar4 = true;
        param_7 = CONCAT31((*(uint*)((char*)&param_7+1)),1);
      }
      uVar5 = uVar5 + 1;
      if (bVar1 == false) {
        if (bVar4) {
LAB_009e4ea3:
          if (uVar5 < (uint)(local_20 - local_24 >> 1)) goto LAB_009e4eaf;
        }
LAB_009e4e3e:
        FUN_009df080();
        param_4 = param_4 & 0xffffff;
        break;
      }
      if ((uint)(local_14 - local_18 >> 1) <= uVar5) goto LAB_009e4e3e;
      if (bVar4) goto LAB_009e4ea3;
LAB_009e4eaf:
      FUN_009df080();
      param_4 = param_4 & 0xffffff;
      cVar3 = FUN_009e48f0(&param_5);
    } while (cVar3 == '\0');
    if (bVar1 == false) goto LAB_009e4e60;
  }
  if (uVar5 < (uint)(local_14 - local_18 >> 1)) {
    bVar1 = false;
  }
LAB_009e4e60:
  puVar2 = param_8;
  if (((char)param_7 != '\0') && (uVar5 < (uint)(local_20 - local_24 >> 1))) {
    param_7 = param_7 & 0xffffff00;
  }
  if ((bVar1 == false) && ((char)param_7 == '\0')) {
    *param_8 = 4;
  }
  else {
    *param_8 = 0;
    *(bool *)param_9 = bVar1;
  }
  cVar3 = FUN_009e48f0(&param_5);
  if (cVar3 != '\0') {
    *puVar2 = *puVar2 | 2;
  }
  param_2[1] = param_4;
  *param_2 = param_3;
  if (local_24 != 0) {
    FUN_009dcfc0(local_24,((int)local_1c - local_24 >> 1) * 2);
  }
  if (local_18 != 0) {
    FUN_009dcfc0(local_18,(local_10 - local_18 >> 1) * 2);
  }
  local_4 = 0xffffffff;
  (**(code **)(*local_28 + 8))();
  ExceptionList = pvStack_c;
  return param_2;
}



#pragma code_seg(".text$009E5030")
undefined4 __fastcall FUN_009e5030(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, int *param_5, undefined4 param_6, char param_7)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  int local_30;
  int local_2c;
  int local_28;
  void *local_24 [2];
  int local_1c;
  int local_18 [2];
  int local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  piVar2 = param_5;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6f66e;
  pvStack_c = ExceptionList;
  if ((param_5[1] & 0x100U) == 0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*param_1 + 0x1c))(param_2,param_3,param_4,param_5,param_6,param_7);
    ExceptionList = local_24[0];
    return param_2;
  }
  ExceptionList = &pvStack_c;
  FUN_0092b418(&param_5);
  bVar5 = param_7 == '\0';
  local_4 = 0;
  if (bVar5) {
    uVar3 = FUN_009e5010(local_24);
    local_4 = 2;
  }
  else {
    uVar3 = FUN_009e4ff0(local_18);
    local_4 = CONCAT31((*(uint*)((char*)&local_4+1)),1);
  }
  FUN_00918eba(uVar3);
  if (bVar5) {
    if (local_24[0] != (void *)0x0) {
      FUN_009dcfc0(local_24[0],(local_1c - (int)local_24[0] >> 1) * 2);
    }
  }
  local_4 = 4;
  if (!bVar5) {
    if (local_18[0] != 0) {
      FUN_009dcfc0(local_18[0],(local_10 - local_18[0] >> 1) * 2);
    }
  }
  uVar4 = piVar2[1];
  if (((byte)uVar4 & 7) == 4) {
    uVar4 = uVar4 & 0xfffffffa | 2;
  }
  iVar1 = piVar2[7];
  piVar2[7] = 0;
  FUN_009e0a50(param_2,local_30,local_2c - local_30 >> 1,param_3,param_4,uVar4,iVar1,param_6,0,0);
  if (local_30 != 0) {
    FUN_009dcfc0(local_30,(local_28 - local_30 >> 1) * 2);
  }
  local_4 = 0xffffffff;
  (**(code **)(*param_5 + 8))();
  ExceptionList = pvStack_c;
  return param_2;
}



#pragma code_seg(".text$009E5260")
undefined1  FUN_009e5260(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined1 uVar1;
  undefined1 local_19;
  undefined4 *local_18 [2];
  int local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6f5e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00408050();
  local_4 = 0;
  uVar1 = FUN_009e5330(param_1,param_2,10,param_3,0,0,0x20,local_18,&local_19);
  if (local_18[0] != (undefined4 *)0x0) {
    if (0x80 < (uint)(local_10 - (int)local_18[0])) {
      FUN_005e5620(local_18[0]);
      ExceptionList = local_c;
      return uVar1;
    }
    FUN_009dcdb0();
    *local_18[0] = *(undefined4 *)(&DAT_00bac150 + ((local_10 - (int)local_18[0]) - 1U >> 3) * 4);
    *(undefined4 **)(&DAT_00bac150 + ((local_10 - (int)local_18[0]) - 1U >> 3) * 4) = local_18[0];
    FUN_009dc730();
  }
  ExceptionList = local_c;
  return uVar1;
}



#pragma code_seg(".text$009E54A0")
undefined4 __fastcall FUN_009e54a0(undefined4 param_1, int _edx, byte param_2)
{
  FUN_009e10f0();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$009E54C0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 *  FUN_009e54c0()
{
  undefined1 local_15;
  undefined4 *local_14;
  undefined4 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00a6f8c3;
  local_c = ExceptionList;
  local_14 = &DAT_00bac1d8;
  local_10 = &DAT_00bac1d8;
  local_4 = 0;
  DAT_00bac1d8 = &PTR_FUN_00ae4c30;
  ExceptionList = &local_c;
  FUN_00408000(&DAT_00ac7020,&local_15);
  _DAT_00bac1e0 = DAT_00b17d98;
  _DAT_00bac1dc = &DAT_00b17cf8;
  local_10 = (undefined4 *)&DAT_00bacbb0;
  local_4 = 1;
  FUN_009eb630(0,0,1);
  _DAT_00bacbcc = 1;
  _DAT_00bac71c = 1;
  _DAT_00bac1ac = 1;
  _DAT_00bac1f4 = 1;
  _DAT_00bac224 = 1;
  DAT_00bacbd0 = 0;
  _DAT_00bacbc8 = &PTR_FUN_00ae4bb4;
  DAT_00bac720 = 0;
  _DAT_00bac718 = &PTR_FUN_00ae4b6c;
  DAT_00bac1b0 = 0;
  _DAT_00bac1a8 = &PTR_FUN_00ae4c14;
  DAT_00bac1f8 = 0;
  _DAT_00bac1f0 = &PTR_FUN_00ae4a94;
  DAT_00bac228 = 0;
  _DAT_00bac220 = &PTR_FUN_00ae4ac8;
  local_10 = (undefined4 *)&DAT_00bac988;
  _DAT_00bac98c = 1;
  DAT_00bac990 = 0;
  (*(uchar*)((char*)&local_4+0)) = 3;
  (*(uint*)((char*)&local_4+1)) = 0;
  _DAT_00bac988 = &PTR_FUN_00ae4c40;
  FUN_009e0e10();
  local_4 = CONCAT31((*(uint*)((char*)&local_4+1)),4);
  FUN_009ed150(&DAT_00bac994);
  local_10 = (undefined4 *)&DAT_00bac4a8;
  _DAT_00bac4ac = 1;
  DAT_00bac4b0 = 0;
  (*(uchar*)((char*)&local_4+0)) = 6;
  (*(uint*)((char*)&local_4+1)) = 0;
  _DAT_00bac4a8 = &PTR_FUN_00ae4c60;
  FUN_009e0e10();
  local_4 = CONCAT31((*(uint*)((char*)&local_4+1)),7);
  FUN_009ed150(&DAT_00bac4b4);
  local_10 = (undefined4 *)&DAT_00bac960;
  local_4 = 8;
  FUN_009edd20(1);
  local_10 = (undefined4 *)&DAT_00bac470;
  local_4 = 9;
  FUN_009edd80(1);
  _DAT_00bac954 = 1;
  _DAT_00bac97c = 1;
  DAT_00bac958 = 0;
  _DAT_00bac950 = &PTR_FUN_00ae4a74;
  DAT_00bac980 = 0;
  _DAT_00bac978 = &PTR_FUN_00ae4a84;
  local_10 = (undefined4 *)&DAT_00bac1c8;
  local_4 = 10;
  FUN_009ee040(&DAT_00bacbe4);
  _DAT_00bac1bc = 1;
  _DAT_00bac6d4 = 1;
  _DAT_00bac48c = 1;
  _DAT_00bac49c = 1;
  _DAT_00bac6e4 = 1;
  _DAT_00bac204 = 1;
  DAT_00bac1c0 = 0;
  _DAT_00bac1b8 = &PTR_FUN_00ae4bdc;
  DAT_00bac6d8 = 0;
  _DAT_00bac6d0 = &PTR_FUN_00ae4bc8;
  DAT_00bac490 = 0;
  _DAT_00bac488 = &PTR_FUN_00ae4b90;
  DAT_00bac4a0 = 0;
  _DAT_00bac498 = &PTR_FUN_00ae4a58;
  DAT_00bac6e8 = 0;
  _DAT_00bac6e0 = &PTR_FUN_00ae4b10;
  DAT_00bac208 = 0;
  _DAT_00bac200 = &PTR_FUN_00ae4b44;
  local_10 = (undefined4 *)&DAT_00bac248;
  _DAT_00bac24c = 1;
  DAT_00bac250 = 0;
  (*(uchar*)((char*)&local_4+0)) = 0xc;
  (*(uint*)((char*)&local_4+1)) = 0;
  _DAT_00bac248 = &PTR_FUN_00ae4c6c;
  FUN_009e0e10();
  local_4 = CONCAT31((*(uint*)((char*)&local_4+1)),0xd);
  FUN_009ed150(&DAT_00bac254);
  local_10 = (undefined4 *)&DAT_00bac728;
  _DAT_00bac72c = 1;
  DAT_00bac730 = 0;
  (*(uchar*)((char*)&local_4+0)) = 0xf;
  (*(uint*)((char*)&local_4+1)) = 0;
  _DAT_00bac728 = &PTR_FUN_00ae4c8c;
  FUN_009e0e10();
  local_4 = CONCAT31((*(uint*)((char*)&local_4+1)),0x10);
  FUN_009ed150(&DAT_00bac734);
  local_10 = (undefined4 *)&DAT_00bac198;
  local_4 = 0x11;
  FUN_009ee0b0(&DAT_00bacbe4);
  local_10 = (undefined4 *)&DAT_00bac230;
  local_4 = 0x12;
  FUN_009edde0(1);
  local_10 = (undefined4 *)&DAT_00bac700;
  local_4 = 0x13;
  FUN_009ede40(1);
  _DAT_00bac214 = 1;
  DAT_00bac218 = 0;
  _DAT_00bac6f4 = 1;
  DAT_00bac6f8 = 0;
  _DAT_00bac210 = &PTR_FUN_00ae4af0;
  _DAT_00bac6f0 = &PTR_FUN_00ae4b00;
  ExceptionList = local_c;
  return &DAT_00bac1d8;
}



#pragma code_seg(".text$009E5850")
void  FUN_009e5850()
{
  FUN_009dd6f0();
  DAT_00bacbd8 = ((uint (*)())FUN_009e54c0)();
  return;
}



#pragma code_seg(".text$009E5860")
undefined4  FUN_009e5860(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  ((uint (*)())FUN_009e58a0)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}



#pragma code_seg(".text$009E58A0")
undefined4  FUN_009e58a0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_80 [128];
  
  uVar3 = FUN_009ee780(local_80,*(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 0x18),param_6
                       ,param_7);
  piVar1 = *(int **)(param_4 + 0x44);
  uVar2 = (**(code **)(*piVar1 + 4))();
  uVar4 = (**(code **)(*piVar1 + 8))(param_4 + 0x48);
  ((uint (*)())FUN_009e5940)(param_1,local_80,uVar3,param_2,param_3,param_4,param_5,uVar2,uVar4);
  return param_1;
}



#pragma code_seg(".text$009E5940")
undefined4  FUN_009e5940(undefined4 param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, int *param_10)
{
  char *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  char *local_18 [3];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6f5e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009ee4e0(param_2,param_3,param_8);
  piVar3 = param_10;
  if (param_10[1] != *param_10) {
    FUN_00408a20(param_10);
    local_4 = 0;
    cVar4 = FUN_009e5a60(param_2,param_3,&param_8,&param_10);
    pcVar1 = (char *)*piVar3;
    if (piVar3[1] - (int)pcVar1 == 1) {
      FUN_00417a70((int)*pcVar1);
    }
    *local_18[0] = *local_18[0] + ((char)param_3 - cVar4);
    param_3 = thunk_FUN_009ec920(param_2,param_3,local_18,param_9,0x2b,0x2d,0);
    param_3 = param_3 + param_2;
    local_4 = 0xffffffff;
    FUN_00676da0();
  }
  uVar2 = *(undefined4 *)(param_6 + 0x1c);
  *(undefined4 *)(param_6 + 0x1c) = 0;
  FUN_009e5ad0(param_1,param_2,param_3,param_4,param_5,*(undefined4 *)(param_6 + 4),uVar2,param_7,
               0x2b,0x2d);
  ExceptionList = local_c;
  return param_1;
}



#pragma code_seg(".text$009E5C00")
undefined4  FUN_009e5c00(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  ((uint (*)())FUN_009e5c40)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}



#pragma code_seg(".text$009E5C40")
undefined4  FUN_009e5c40(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_80 [128];
  
  uVar3 = FUN_009ee6a0(local_80,*(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 0x18),param_6
                       ,param_7);
  piVar1 = *(int **)(param_4 + 0x44);
  uVar2 = (**(code **)(*piVar1 + 4))();
  uVar4 = (**(code **)(*piVar1 + 8))(param_4 + 0x48);
  ((uint (*)())FUN_009e5940)(param_1,local_80,uVar3,param_2,param_3,param_4,param_5,uVar2,uVar4);
  return param_1;
}



#pragma code_seg(".text$009E5D50")
char *  FUN_009e5d50(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, char *param_5, char *param_6, int param_7, uint *param_8, int param_9)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  char local_4;
  
  cVar5 = FUN_009e2c70(&param_3);
  iVar4 = param_9;
  iVar3 = param_7;
  if (cVar5 == '\0') {
    while (uVar2 = param_2, param_5 != param_6) {
      if (*param_5 != '%') {
        FUN_0092b468();
        (*(uint*)((char*)&param_2+0)) = (uint3)(ushort)param_2;
        FUN_009ddcf0();
        local_4 = (char)uVar2;
        pcVar7 = param_5;
        if (local_4 != *param_5) {
          return param_5;
        }
        goto switchD_009e5daf_caseD_43;
      }
      pcVar7 = param_5 + 1;
      switch(param_5[1]) {
      case 'A':
        iVar6 = FUN_009e12f0(&param_1,&param_3,iVar3 + 0x54,iVar3 + 0xa8,0);
        if (iVar6 == iVar3 + 0xa8) {
          return pcVar7;
        }
        *(int *)(iVar4 + 0x18) = (iVar6 - iVar3) / 0xc + -7;
        break;
      case 'B':
        iVar6 = FUN_009e12f0(&param_1,&param_3,iVar3 + 0x138,iVar3 + 0x1c8,0);
        if (iVar6 == iVar3 + 0x1c8) {
          return pcVar7;
        }
        *(int *)(iVar4 + 0x10) = ((iVar6 - iVar3) + -0xa8) / 0xc + -0xc;
        break;
      case 'H':
      case 'I':
        iVar6 = iVar4 + 8;
        goto LAB_009e5f1d;
      case 'M':
        iVar6 = iVar4 + 4;
        goto LAB_009e5f1d;
      case 'S':
        iVar6 = iVar4;
        goto LAB_009e5f1d;
      case 'Y':
        piVar1 = (int *)(iVar4 + 0x14);
        cVar5 = ((uint (*)())FUN_009e35f0)(&param_1,&param_3,piVar1);
        *piVar1 = *piVar1 + -0x76c;
        goto LAB_009e5f25;
      case 'a':
        iVar6 = FUN_009e12f0(&param_1,&param_3,iVar3,iVar3 + 0x54,0);
        if (iVar6 == iVar3 + 0x54) {
          return pcVar7;
        }
        *(int *)(iVar4 + 0x18) = (iVar6 - iVar3) / 0xc;
        break;
      case 'b':
        iVar6 = FUN_009e12f0(&param_1,&param_3,iVar3 + 0xa8,iVar3 + 0x138,0);
        if (iVar6 == iVar3 + 0x138) {
          return pcVar7;
        }
        *(int *)(iVar4 + 0x10) = ((iVar6 - iVar3) + -0xa8) / 0xc;
        break;
      case 'd':
        cVar5 = ((uint (*)())FUN_009e35f0)(&param_1,&param_3,(int *)(iVar4 + 0xc));
        if (((cVar5 == '\0') || (iVar6 = *(int *)(iVar4 + 0xc), iVar6 < 1)) || (0x1f < iVar6)) {
LAB_009e5efa:
          *param_8 = *param_8 | 4;
          return pcVar7;
        }
        break;
      case 'j':
        iVar6 = iVar4 + 0x1c;
        goto LAB_009e5f1d;
      case 'm':
        piVar1 = (int *)(iVar4 + 0x10);
        cVar5 = ((uint (*)())FUN_009e35f0)(&param_1,&param_3,piVar1);
        iVar6 = *piVar1 + -1;
        *piVar1 = iVar6;
        if (((cVar5 == '\0') || (iVar6 < 0)) || (0xb < iVar6)) goto LAB_009e5efa;
        break;
      case 'p':
        iVar6 = FUN_009e12f0(&param_1,&param_3,iVar3 + 0x1c8,iVar3 + 0x1e0,0);
        if (iVar6 == iVar3 + 0x1e0) {
          return pcVar7;
        }
        if (iVar6 == iVar3 + 0x1d4) {
          *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 0xc;
        }
        break;
      case 'y':
        iVar6 = iVar4 + 0x14;
LAB_009e5f1d:
        cVar5 = ((uint (*)())FUN_009e35f0)(&param_1,&param_3,iVar6);
LAB_009e5f25:
        if (cVar5 == '\0') {
          return pcVar7;
        }
      }
switchD_009e5daf_caseD_43:
      param_5 = pcVar7 + 1;
      cVar5 = FUN_009e2c70(&param_3);
      if (cVar5 != '\0') {
        return pcVar7 + 1;
      }
    }
  }
  return param_5;
}



#pragma code_seg(".text$009E60E0")
void __fastcall FUN_009e60e0(int param_1, int _edx, undefined4 *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, uint *param_8, undefined4 param_9)
{
  int iVar1;
  uint *puVar2;
  char cVar3;
  int iVar4;
  
  puVar2 = param_8;
  iVar1 = *(int *)(param_1 + 0x1fc);
  iVar4 = ((uint (*)())FUN_009e5d50)(param_3,param_4,param_5,param_6,*(undefined4 *)(param_1 + 0x1f8),iVar1,
                       param_1 + 0xc,param_8,param_9);
  if (iVar4 == iVar1) {
    *puVar2 = 0;
  }
  else {
    *puVar2 = 4;
    cVar3 = FUN_009e2c70(&param_5);
    if (cVar3 != '\0') {
      *puVar2 = *puVar2 | 2;
    }
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



#pragma code_seg(".text$009E6160")
undefined4  FUN_009e6160(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  ((uint (*)())FUN_009e61a0)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}



#pragma code_seg(".text$009E61A0")
undefined4  FUN_009e61a0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_80 [128];
  
  uVar2 = FUN_009ee780(local_80,*(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 0x18),param_6
                       ,param_7);
  piVar1 = *(int **)(param_4 + 0x44);
  uVar3 = (**(code **)(*piVar1 + 4))();
  uVar4 = (**(code **)(*piVar1 + 8))(param_4 + 0x48);
  ((uint (*)())FUN_009e6230)(param_1,local_80,uVar2,param_2,param_3,param_4,param_5,uVar3,uVar4);
  return param_1;
}



#pragma code_seg(".text$009E6230")
undefined4  FUN_009e6230(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, int *param_10)
{
  int *piVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 unaff_EBX;
  undefined4 uStack_120;
  int local_11c;
  char *local_118;
  undefined1 auStack_114 [8];
  undefined1 local_10c [248];
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6f8db;
  pvStack_c = ExceptionList;
  piVar1 = *(int **)(param_6 + 0x40);
  ExceptionList = &pvStack_c;
  puVar4 = (undefined1 *)FUN_009ee480(param_2,param_3,local_10c,piVar1,param_8);
  piVar3 = param_10;
  if (param_10[1] != *param_10) {
    FUN_00408a20(param_10);
    local_4 = 0;
    local_11c = FUN_009ec7d0(local_10c,puVar4,&param_8,(int)&uStack_120 + 3);
    puVar2 = (undefined1 *)*piVar3;
    if (piVar3[1] - (int)puVar2 == 1) {
      FUN_00417a70(*puVar2);
    }
    *local_118 = *local_118 + (char)((int)puVar4 - local_11c >> 1);
    uVar5 = (**(code **)(*piVar1 + 0x28))(0x2b);
    uVar6 = (**(code **)(*piVar1 + 0x28))(0x2d,0);
    iVar7 = thunk_FUN_009ec9c0(local_10c,puVar4,&local_118,param_9,uVar5,uVar6);
    puVar4 = local_10c + iVar7 * 2;
    local_4 = 0xffffffff;
    FUN_00676da0();
  }
  uVar8 = (**(code **)(*piVar1 + 0x28))(0x2b);
  uStack_120 = *(undefined4 *)(param_6 + 0x1c);
  *(undefined4 *)(param_6 + 0x1c) = 0;
  uVar5 = *(undefined4 *)(param_6 + 4);
  uVar9 = (**(code **)(*piVar1 + 0x28))(0x2d);
  uVar6 = local_4;
  FUN_009e63c0(local_4,auStack_114,puVar4,param_2,param_3,uVar5,unaff_EBX,param_5,uVar8,uVar9);
  ExceptionList = pvStack_14;
  return uVar6;
}



#pragma code_seg(".text$009E64F0")
undefined4  FUN_009e64f0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  ((uint (*)())FUN_009e6530)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}



#pragma code_seg(".text$009E6530")
undefined4  FUN_009e6530(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_80 [128];
  
  uVar2 = FUN_009ee6a0(local_80,*(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 0x18),param_6
                       ,param_7);
  piVar1 = *(int **)(param_4 + 0x44);
  uVar3 = (**(code **)(*piVar1 + 4))();
  uVar4 = (**(code **)(*piVar1 + 8))(param_4 + 0x48);
  ((uint (*)())FUN_009e6230)(param_1,local_80,uVar2,param_2,param_3,param_4,param_5,uVar3,uVar4);
  return param_1;
}



#pragma code_seg(".text$009E6630")
char *  FUN_009e6630(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, char *param_5, char *param_6, int param_7, uint *param_8, int param_9)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  
  cVar5 = FUN_009e48f0(&param_3);
  iVar4 = param_9;
  iVar3 = param_7;
  if (cVar5 == '\0') {
    while (uVar2 = param_2, param_5 != param_6) {
      if (*param_5 != '%') {
        FUN_009df080();
        param_2 = param_2 & 0xffffff;
        FUN_009dee40();
        pcVar7 = param_5;
        if ((uVar2 & 0xffff) != (int)*param_5) {
          return param_5;
        }
        goto switchD_009e668f_caseD_43;
      }
      pcVar7 = param_5 + 1;
      switch(param_5[1]) {
      case 'A':
        iVar6 = FUN_009e1750(&param_1,&param_3,iVar3 + 0x54,iVar3 + 0xa8,0);
        if (iVar6 == iVar3 + 0xa8) {
          return pcVar7;
        }
        *(int *)(iVar4 + 0x18) = (iVar6 - iVar3) / 0xc + -7;
        break;
      case 'B':
        iVar6 = FUN_009e1750(&param_1,&param_3,iVar3 + 0x138,iVar3 + 0x1c8,0);
        if (iVar6 == iVar3 + 0x1c8) {
          return pcVar7;
        }
        *(int *)(iVar4 + 0x10) = ((iVar6 - iVar3) + -0xa8) / 0xc + -0xc;
        break;
      case 'H':
      case 'I':
        iVar6 = iVar4 + 8;
        goto LAB_009e67fd;
      case 'M':
        iVar6 = iVar4 + 4;
        goto LAB_009e67fd;
      case 'S':
        iVar6 = iVar4;
        goto LAB_009e67fd;
      case 'Y':
        piVar1 = (int *)(iVar4 + 0x14);
        cVar5 = ((uint (*)())FUN_009e5260)(&param_1,&param_3,piVar1);
        *piVar1 = *piVar1 + -0x76c;
        goto LAB_009e6805;
      case 'a':
        iVar6 = FUN_009e1750(&param_1,&param_3,iVar3,iVar3 + 0x54,0);
        if (iVar6 == iVar3 + 0x54) {
          return pcVar7;
        }
        *(int *)(iVar4 + 0x18) = (iVar6 - iVar3) / 0xc;
        break;
      case 'b':
        iVar6 = FUN_009e1750(&param_1,&param_3,iVar3 + 0xa8,iVar3 + 0x138,0);
        if (iVar6 == iVar3 + 0x138) {
          return pcVar7;
        }
        *(int *)(iVar4 + 0x10) = ((iVar6 - iVar3) + -0xa8) / 0xc;
        break;
      case 'd':
        cVar5 = ((uint (*)())FUN_009e5260)(&param_1,&param_3,(int *)(iVar4 + 0xc));
        if (((cVar5 == '\0') || (iVar6 = *(int *)(iVar4 + 0xc), iVar6 < 1)) || (0x1f < iVar6)) {
LAB_009e67da:
          *param_8 = *param_8 | 4;
          return pcVar7;
        }
        break;
      case 'j':
        iVar6 = iVar4 + 0x1c;
        goto LAB_009e67fd;
      case 'm':
        piVar1 = (int *)(iVar4 + 0x10);
        cVar5 = ((uint (*)())FUN_009e5260)(&param_1,&param_3,piVar1);
        iVar6 = *piVar1 + -1;
        *piVar1 = iVar6;
        if (((cVar5 == '\0') || (iVar6 < 0)) || (0xb < iVar6)) goto LAB_009e67da;
        break;
      case 'p':
        iVar6 = FUN_009e1750(&param_1,&param_3,iVar3 + 0x1c8,iVar3 + 0x1e0,0);
        if (iVar6 == iVar3 + 0x1e0) {
          return pcVar7;
        }
        if (iVar6 == iVar3 + 0x1d4) {
          *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 0xc;
        }
        break;
      case 'y':
        iVar6 = iVar4 + 0x14;
LAB_009e67fd:
        cVar5 = ((uint (*)())FUN_009e5260)(&param_1,&param_3,iVar6);
LAB_009e6805:
        if (cVar5 == '\0') {
          return pcVar7;
        }
      }
switchD_009e668f_caseD_43:
      param_5 = pcVar7 + 1;
      cVar5 = FUN_009e48f0(&param_3);
      if (cVar5 != '\0') {
        return pcVar7 + 1;
      }
    }
  }
  return param_5;
}



#pragma code_seg(".text$009E69C0")
void __fastcall FUN_009e69c0(int param_1, int _edx, undefined4 *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, uint *param_8, undefined4 param_9)
{
  int iVar1;
  uint *puVar2;
  char cVar3;
  int iVar4;
  
  puVar2 = param_8;
  iVar1 = *(int *)(param_1 + 0x1fc);
  iVar4 = ((uint (*)())FUN_009e6630)(param_3,param_4,param_5,param_6,*(undefined4 *)(param_1 + 0x1f8),iVar1,
                       param_1 + 0xc,param_8,param_9);
  if (iVar4 == iVar1) {
    *puVar2 = 0;
  }
  else {
    *puVar2 = 4;
    cVar3 = FUN_009e48f0(&param_5);
    if (cVar3 != '\0') {
      *puVar2 = *puVar2 | 2;
    }
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



#pragma code_seg(".text$009E6A40")
undefined4 __fastcall FUN_009e6a40(undefined4 param_1)
{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_00bacbe0 + 1;
  bVar2 = DAT_00bacbe0 == 0;
  DAT_00bacbe0 = iVar1;
  if (bVar2) {
    FUN_009dd6f0();
    DAT_00bacbd8 = ((uint (*)())FUN_009e54c0)();
  }
  return param_1;
}



#pragma code_seg(".text$009E6A70")
/* WARNING: Removing unreachable block (ram,0x009e7118) */ uint *  FUN_009e6a70(uint *param_1, uint param_2, uint param_3, undefined4 param_4, char param_5, char param_6, uint *param_7, undefined4 **param_8)
{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char cVar6;
  undefined1 uVar7;
  int *piVar8;
  int *piVar9;
  int **ppiVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  bool bVar15;
  uint *unaff_retaddr;
  undefined4 local_a8;
  int *piStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  undefined4 *puStack_98;
  undefined4 *puStack_94;
  int iStack_90;
  int *piStack_8c;
  int *piStack_88;
  char *pcStack_84;
  char *pcStack_80;
  int iStack_7c;
  char *pcStack_78;
  char *pcStack_74;
  int iStack_70;
  uint *puStack_6c;
  uint uStack_68;
  char *pcStack_64;
  uint uStack_60;
  int iStack_5c;
  int iStack_58;
  int *piStack_50;
  uint *puStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [12];
  void *pvStack_10;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_00a6f9f8;
  local_c = ExceptionList;
  local_a8 = 0;
  ExceptionList = &local_c;
  cVar6 = FUN_009e2c70(&param_4);
  puVar3 = param_7;
  if (cVar6 != '\0') {
    *param_8 = (undefined4 *)((uint)*param_8 | 2);
    *param_1 = param_2;
    param_1[1] = param_3;
    ExceptionList = local_c;
    return param_1;
  }
  FUN_0092b418(&piStack_a0);
  uStack_4 = 0;
  piVar8 = (int *)FUN_009dd8d0(&DAT_00b17db0);
  piVar9 = (int *)FUN_009dd8d0(&DAT_00b17dac);
  piStack_88 = piVar9;
  puStack_98 = (undefined4 *)FUN_009dd8d0(&DAT_00b17da0);
  cVar6 = param_6;
  if (param_6 == '\0') {
    (**(code **)(*piVar8 + 0x24))(&pcStack_84);
    ppiVar10 = &piStack_88;
  }
  else {
    (**(code **)(*piVar9 + 0x24))(&piStack_9c);
    ppiVar10 = &piStack_a0;
  }
  bVar15 = cVar6 == '\0';
  piStack_50 = *ppiVar10;
  if (bVar15) {
    uVar11 = FUN_009e45f0(&puStack_6c);
    pcStack_8 = (code*)0x2;
  }
  else {
    uVar11 = FUN_009e45f0(&puStack_4c);
    pcStack_8 = (code*)CONCAT31((*(uint*)((char*)&pcStack_8+1)),1);
  }
  FUN_00408a20(uVar11);
  if (bVar15) {
    FUN_00676da0();
  }
  pcStack_8 = (code*)0x4;
  if (!bVar15) {
    FUN_00676da0();
  }
  bVar15 = param_5 == '\0';
  if (bVar15) {
    uVar11 = FUN_009e5010(&iStack_5c);
    pcStack_8 = (code*)0x7;
  }
  else {
    uVar11 = FUN_009e5010(auStack_40);
    pcStack_8 = (code*)CONCAT31((*(uint*)((char*)&pcStack_8+1)),6);
  }
  FUN_00408a20(uVar11);
  if (bVar15) {
    FUN_00676da0();
  }
  pcStack_8 = (code*)0x9;
  if (!bVar15) {
    FUN_00676da0();
  }
  bVar2 = false;
  bVar1 = false;
  bVar15 = false;
  uVar11 = 0x1000000;
  local_a8 = CONCAT13((*(uchar*)((char*)&local_a8+3)),CONCAT12((char)(puVar3[1] >> 9),(undefined2)local_a8)) &
             0xff01ffff;
  FUN_00408050();
  puVar3 = param_7;
  (*(uchar*)((char*)&pcStack_8+0)) = 0xb;
  piStack_88 = (int *)0x0;
  piVar9 = piStack_9c;
  do {
    switch(*(undefined1 *)((int)&piStack_50 + (int)piStack_88)) {
    case 0:
      if (piStack_88 == (int *)0x3) {
        FUN_009ddcf0();
        if ((*(uint *)(piVar9[3] + (param_2 & 0xff) * 4) >> 3 & 1) != 0) goto LAB_009e6cfb;
      }
      else {
        cVar6 = FUN_009e2c70(&param_3);
        while ((cVar6 == '\0' &&
               (FUN_009ddcf0(), (*(uint *)(piVar9[3] + (param_2 & 0xff) * 4) >> 3 & 1) != 0))) {
          FUN_0092b468();
          (*(uint*)((char*)&param_2+0)) = (uint3)(ushort)param_2;
          cVar6 = FUN_009e2c70(&param_3);
        }
      }
      break;
    case 1:
      FUN_009ddcf0();
      if ((*(uint *)(piVar9[3] + (param_2 & 0xff) * 4) >> 3 & 1) == 0) {
LAB_009e6cfb:
        *puVar3 = 4;
        *unaff_retaddr = (uint)param_1;
        unaff_retaddr[1] = param_2;
LAB_009e6d15:
        FUN_00676da0();
        FUN_00676da0();
        FUN_00676da0();
        pcStack_8 = (code*)0xffffffff;
        (**(code **)(*piStack_a4 + 8))();
        ExceptionList = pvStack_10;
        return unaff_retaddr;
      }
      FUN_0092b468();
      (*(uint*)((char*)&param_2+0)) = (uint3)(ushort)param_2;
      cVar6 = FUN_009e2c70(&param_3);
      while ((cVar6 == '\0' &&
             (FUN_009ddcf0(), (*(uint *)(piVar9[3] + (param_2 & 0xff) * 4) >> 3 & 1) != 0))) {
        FUN_0092b468();
        (*(uint*)((char*)&param_2+0)) = (uint3)(ushort)param_2;
        cVar6 = FUN_009e2c70(&param_3);
      }
      break;
    case 2:
      if (param_5 == '\0') {
        uVar12 = FUN_009e4ff0(auStack_40);
        pcStack_8 = (code*)0xd;
        bVar15 = true;
      }
      else {
        uVar12 = FUN_009e4ff0(auStack_34);
        pcStack_8 = (code*)CONCAT31((*(uint*)((char*)&pcStack_8+1)),0xc);
        bVar1 = true;
      }
      FUN_00408a20(uVar12);
      if (bVar15) {
        bVar15 = false;
        FUN_00676da0();
      }
      (*(uchar*)((char*)&pcStack_8+0)) = 0xf;
      (*(uint*)((char*)&pcStack_8+1)) = 0;
      if (bVar1) {
        bVar1 = false;
        FUN_00676da0();
      }
      uVar14 = uStack_68;
      FUN_009e74e0(&puStack_4c,param_1,param_2,param_3,param_4,puStack_6c);
      if ((uStack_44 != uVar14) && ((*(uchar*)((char*)&local_a8+2)) != '\0')) {
        *puVar3 = 4;
      }
      param_2 = uStack_48;
      param_1 = puStack_4c;
      goto LAB_009e71df;
    case 3:
      cVar6 = FUN_009e2c70(&param_3);
      pcVar5 = pcStack_84;
      if (cVar6 == '\0') {
        if (pcStack_74 == pcStack_78) {
          if (pcStack_80 != pcStack_84) {
            *pcStack_84 = *pcStack_84 + '\x01';
            FUN_009ddcf0();
            if ((char)param_2 != *pcVar5) goto LAB_009e6cfb;
            FUN_0092b468();
            (*(uint*)((char*)&param_2+0)) = (uint3)(ushort)param_2;
            uVar11 = 0;
            piVar9 = piStack_9c;
          }
        }
        else {
          FUN_009ddcf0();
          if ((char)param_2 == *pcStack_78) {
            FUN_0092b468();
            (*(uint*)((char*)&param_2+0)) = (uint3)(ushort)param_2;
          }
          else if (pcStack_80 != pcStack_84) {
            FUN_009ddcf0();
            if ((char)param_2 != *pcStack_84) goto LAB_009e6cfb;
            FUN_0092b468();
            (*(uint*)((char*)&param_2+0)) = (uint3)(ushort)param_2;
            uVar11 = 0;
          }
        }
      }
      else if (pcStack_74 != pcStack_78) {
        if (pcStack_80 != pcStack_84) goto LAB_009e6cfb;
        uVar11 = 0;
      }
      break;
    case 4:
      if (param_5 == '\0') {
        uVar7 = (**(code **)(*piVar8 + 4))();
        piStack_a0 = (int *)CONCAT31((*(uint*)((char*)&piStack_a0+1)),uVar7);
        uVar12 = (**(code **)(*piVar8 + 0x1c))();
        uVar13 = FUN_009e8b40(auStack_28);
        pcStack_8 = (code*)0x12;
      }
      else {
        uVar7 = (**(code **)(*piStack_8c + 4))();
        piStack_a0 = (int *)CONCAT31((*(uint*)((char*)&piStack_a0+1)),uVar7);
        uVar12 = (**(code **)(*piStack_8c + 0x1c))();
        uVar13 = FUN_009e8b40(auStack_1c);
        pcStack_8 = (code*)CONCAT31((*(uint*)((char*)&pcStack_8+1)),0x11);
        bVar2 = true;
      }
      FUN_00408a20(uVar13);
      (*(uchar*)((char*)&pcStack_8+0)) = 0x14;
      (*(uint*)((char*)&pcStack_8+1)) = 0;
      if (bVar2) {
        bVar2 = false;
        FUN_00676da0();
      }
      local_a8 = CONCAT13(1,(undefined3)local_a8);
      if (iStack_58 == iStack_5c) {
        uStack_60 = uStack_60 & 0xffffff00;
      }
      else {
        if (param_5 == '\0') {
          uVar7 = (**(code **)(*piVar8 + 8))();
        }
        else {
          uVar7 = (**(code **)(*piStack_8c + 8))();
        }
        uStack_60 = CONCAT31((*(uint*)((char*)&uStack_60+1)),uVar7);
      }
      cVar6 = ((uint (*)())FUN_009e7540)(&param_1,param_3,param_4,&puStack_98,piStack_9c,piStack_a0,uVar12,
                           uStack_60,&iStack_5c,(int)&local_a8 + 3);
      if ((*(uchar*)((char*)&local_a8+3)) == '\0') {
        *puVar3 = *puVar3 | 4;
      }
      if (cVar6 == '\0') {
        *puVar3 = 4;
        *unaff_retaddr = (uint)param_1;
        unaff_retaddr[1] = param_2;
        FUN_00676da0();
        goto LAB_009e6d15;
      }
LAB_009e71df:
      (*(uchar*)((char*)&pcStack_8+0)) = 0xb;
      FUN_00676da0();
      piVar9 = piStack_9c;
    }
    piStack_88 = (int *)((int)piStack_88 + 1);
  } while ((int)piStack_88 < 4);
  if ((char)((uint)uVar11 >> 0x18) == '\0') {
    if (1 < (uint)((int)pcStack_80 - (int)pcStack_84)) {
      FUN_009e74e0(&puStack_6c,param_1,param_2,param_3,param_4,pcStack_84 + 1);
      param_1 = puStack_6c;
      param_2 = uStack_68;
      if (pcStack_64 != pcStack_80) {
        *puVar3 = *puVar3 | 4;
      }
    }
    puVar4 = puStack_98;
    if ((*puVar3 & 4) != 0) goto LAB_009e737b;
    uVar7 = (**(code **)(*piStack_9c + 0x18))(0x2d);
    piStack_a0 = (int *)CONCAT31((*(uint*)((char*)&piStack_a0+1)),uVar7);
    if (puVar4 == puStack_94) {
      FUN_00417a70(piStack_a0);
    }
    else {
      FUN_007789c0(puVar4,piStack_a0);
    }
  }
  else {
    if (1 < (uint)((int)pcStack_74 - (int)pcStack_78)) {
      FUN_009e74e0(&puStack_6c,param_1,param_2,param_3,param_4,pcStack_78 + 1);
      param_1 = puStack_6c;
      param_2 = uStack_68;
      if (pcStack_64 != pcStack_74) {
        *puVar3 = *puVar3 | 4;
      }
    }
    if ((*puVar3 & 4) != 0) goto LAB_009e737b;
  }
  if (&puStack_98 != param_8) {
    FUN_009dd650(puStack_98,puStack_94,(int)&local_a8 + 2);
  }
LAB_009e737b:
  cVar6 = FUN_009e2c70(&param_3);
  puVar4 = puStack_98;
  if (cVar6 != '\0') {
    *puVar3 = *puVar3 | 2;
  }
  *unaff_retaddr = (uint)param_1;
  uVar14 = iStack_90 - (int)puStack_98;
  unaff_retaddr[1] = param_2;
  if (puStack_98 != (undefined4 *)0x0) {
    if (uVar14 < 0x81) {
      FUN_009dcdb0();
      *puVar4 = *(undefined4 *)(&DAT_00bac150 + (uVar14 - 1 >> 3) * 4);
      *(undefined4 **)(&DAT_00bac150 + (uVar14 - 1 >> 3) * 4) = puVar4;
      FUN_009dc730();
    }
    else {
      FUN_005e5620(puStack_98);
    }
  }
  if (pcStack_78 != (char *)0x0) {
    if ((uint)(iStack_70 - (int)pcStack_78) < 0x81) {
      FUN_009dcdb0();
      *(undefined4 *)pcStack_78 =
           *(undefined4 *)(&DAT_00bac150 + ((iStack_70 - (int)pcStack_78) - 1U >> 3) * 4);
      *(char **)(&DAT_00bac150 + ((iStack_70 - (int)pcStack_78) - 1U >> 3) * 4) = pcStack_78;
      FUN_009dc730();
    }
    else {
      FUN_005e5620(pcStack_78);
    }
  }
  if (pcStack_84 != (char *)0x0) {
    if ((uint)(iStack_7c - (int)pcStack_84) < 0x81) {
      FUN_009dcdb0();
      *(undefined4 *)pcStack_84 =
           *(undefined4 *)(&DAT_00bac150 + ((iStack_7c - (int)pcStack_84) - 1U >> 3) * 4);
      *(char **)(&DAT_00bac150 + ((iStack_7c - (int)pcStack_84) - 1U >> 3) * 4) = pcStack_84;
      FUN_009dc730();
    }
    else {
      FUN_005e5620(pcStack_84);
    }
  }
  pcStack_8 = (code*)0xffffffff;
  (**(code **)(*piStack_a4 + 8))();
  ExceptionList = pvStack_10;
  return unaff_retaddr;
}



#pragma code_seg(".text$009E7540")
undefined4  FUN_009e7540(int param_1)
{
  uint stack0x00000008;

  undefined4 uVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  int in_stack_00000014;
  char in_stack_00000018;
  int in_stack_0000001c;
  char in_stack_00000020;
  int *in_stack_00000024;
  char *in_stack_00000028;
  char local_80 [128];
  
  cVar3 = FUN_009e2c70(&stack0x00000008);
  if ((cVar3 != '\0') ||
     (FUN_009ddcf0(), piVar5 = in_stack_00000024,
     (*(uint *)(*(int *)(in_stack_00000014 + 0xc) + (uint)*(byte *)(param_1 + 4) * 4) >> 2 & 1) == 0
     )) {
    return 0;
  }
  pcVar7 = (char *)(-(uint)(in_stack_00000024[1] != *in_stack_00000024) & (uint)local_80);
  cVar3 = '\0';
  cVar4 = FUN_009e2c70(&stack0x00000008);
  while (cVar4 == '\0') {
    FUN_009ddcf0();
    if ((*(uint *)(*(int *)(in_stack_00000014 + 0xc) + (uint)*(byte *)(param_1 + 4) * 4) >> 2 & 1)
        == 0) {
      if ((pcVar7 == (char *)0x0) || (FUN_009ddcf0(), *(char *)(param_1 + 4) != in_stack_00000020))
      break;
      *pcVar7 = cVar3;
      pcVar7 = pcVar7 + 1;
      cVar3 = '\0';
      FUN_0092b468();
      *(undefined1 *)(param_1 + 6) = 0;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 4);
      cVar3 = cVar3 + '\x01';
      FUN_0092b468();
      *(undefined1 *)(param_1 + 6) = 0;
      FUN_009ddcf0();
      FUN_00417a70(uVar1);
      piVar5 = in_stack_00000024;
    }
    cVar4 = FUN_009e2c70(&stack0x00000008);
  }
  iVar6 = *piVar5;
  iVar2 = piVar5[1];
  if (iVar2 - iVar6 == 0) {
    *in_stack_00000028 = '\x01';
  }
  else {
    if (pcVar7 != local_80) {
      *pcVar7 = cVar3;
      pcVar7 = pcVar7 + 1;
    }
    cVar3 = FUN_009ec780(local_80,pcVar7,iVar6,(iVar2 - iVar6) + iVar6);
    *in_stack_00000028 = cVar3;
    cVar3 = FUN_009e2c70(&stack0x00000008);
    iVar6 = in_stack_0000001c;
    if ((cVar3 != '\0') ||
       (FUN_009ddcf0(), iVar6 = in_stack_0000001c, *(char *)(param_1 + 4) != in_stack_00000018)) {
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        FUN_00417a70(0x30);
      }
      return 1;
    }
  }
  FUN_0092b468();
  *(undefined1 *)(param_1 + 6) = 0;
  iVar6 = 0;
  cVar3 = FUN_009e2c70(&stack0x00000008);
  while ((cVar3 == '\0' &&
         (FUN_009ddcf0(),
         (*(uint *)(*(int *)(in_stack_00000014 + 0xc) + (uint)*(byte *)(param_1 + 4) * 4) >> 2 & 1)
         != 0))) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    FUN_0092b468();
    *(undefined1 *)(param_1 + 6) = 0;
    FUN_009ddcf0();
    FUN_00417a70(uVar1);
    iVar6 = iVar6 + 1;
    cVar3 = FUN_009e2c70(&stack0x00000008);
  }
  if ((*in_stack_00000028 != '\0') && (iVar6 == in_stack_0000001c)) {
    *in_stack_00000028 = '\x01';
    return 1;
  }
  *in_stack_00000028 = '\0';
  return 1;
}



#pragma code_seg(".text$009E77D0")
/* WARNING: Removing unreachable block (ram,0x009e7f2a) */ uint *  FUN_009e77d0(uint *param_1, uint param_2, uint param_3, undefined4 param_4, char param_5, char param_6, uint *param_7, uint *param_8)
{
  bool bVar1;
  bool bVar2;
  uint *puVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  int *piVar8;
  int *piVar9;
  int **ppiVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  bool bVar15;
  bool bVar16;
  uint *unaff_retaddr;
  undefined4 local_a4;
  int *piStack_a0;
  int *piStack_9c;
  int *piStack_98;
  short *psStack_94;
  int iStack_90;
  int iStack_8c;
  int *piStack_88;
  int *piStack_84;
  int iStack_80;
  int iStack_7c;
  uint uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  uint *puStack_6c;
  uint uStack_68;
  int iStack_64;
  int *piStack_60;
  int *piStack_5c;
  int *piStack_58;
  int *piStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int aiStack_40 [2];
  int iStack_38;
  int aiStack_34 [2];
  int iStack_2c;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [12];
  void *pvStack_10;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_00a6fb18;
  local_c = ExceptionList;
  local_a4 = 0;
  ExceptionList = &local_c;
  cVar7 = FUN_009e48f0(&param_4);
  puVar3 = param_7;
  if (cVar7 != '\0') {
    *param_8 = *param_8 | 2;
    *param_1 = param_2;
    param_1[1] = param_3;
    ExceptionList = local_c;
    return param_1;
  }
  FUN_0092b418(&piStack_9c);
  uStack_4 = 0;
  piVar8 = (int *)FUN_009dd8d0(&DAT_00b17dc8);
  piStack_84 = piVar8;
  piStack_98 = (int *)FUN_009dd8d0(&DAT_00b17dc4);
  piVar9 = (int *)FUN_009dd8d0(&DAT_00b17dc0);
  cVar7 = param_6;
  piStack_58 = piVar9;
  if (param_6 == '\0') {
    (**(code **)(*piVar8 + 0x24))(&piStack_5c);
    ppiVar10 = &piStack_60;
  }
  else {
    (**(code **)(*piStack_98 + 0x24))(&psStack_94);
    ppiVar10 = &piStack_98;
  }
  bVar15 = cVar7 == '\0';
  piStack_60 = *ppiVar10;
  if (bVar15) {
    uVar11 = FUN_009e45f0(&puStack_6c);
    pcStack_8 = (code*)0x2;
  }
  else {
    uVar11 = FUN_009e45f0(&iStack_4c);
    pcStack_8 = (code*)CONCAT31((*(uint*)((char*)&pcStack_8+1)),1);
  }
  FUN_00918eba(uVar11);
  if ((bVar15) && (puStack_6c != (uint *)0x0)) {
    FUN_009dcfc0(puStack_6c,(iStack_64 - (int)puStack_6c >> 1) * 2);
  }
  pcStack_8 = (code*)0x4;
  if ((!bVar15) && (iStack_4c != 0)) {
    FUN_009dcfc0(iStack_4c,(iStack_44 - iStack_4c >> 1) * 2);
  }
  bVar15 = param_5 == '\0';
  if (bVar15) {
    uVar11 = FUN_009e5010(&piStack_58);
    pcStack_8 = (code*)0x7;
  }
  else {
    uVar11 = FUN_009e5010(aiStack_40);
    pcStack_8 = (code*)CONCAT31((*(uint*)((char*)&pcStack_8+1)),6);
  }
  FUN_00918eba(uVar11);
  if ((bVar15) && (piStack_58 != (int *)0x0)) {
    FUN_009dcfc0(piStack_58,(iStack_50 - (int)piStack_58 >> 1) * 2);
  }
  pcStack_8 = (code*)0x9;
  if ((!bVar15) && (aiStack_40[0] != 0)) {
    FUN_009dcfc0(aiStack_40[0],(iStack_38 - aiStack_40[0] >> 1) * 2);
  }
  bVar2 = false;
  bVar1 = false;
  bVar15 = false;
  uVar11 = 0x1000000;
  local_a4 = CONCAT13((*(uchar*)((char*)&local_a4+3)),CONCAT12((char)(puVar3[1] >> 9),(undefined2)local_a4)) &
             0xff01ffff;
  FUN_00621810();
  puVar3 = param_7;
  (*(uchar*)((char*)&pcStack_8+0)) = 0xb;
  piStack_98 = (int *)0x0;
  do {
    switch(*(undefined1 *)((int)&piStack_60 + (int)piStack_98)) {
    case 0:
      if (piStack_98 == (int *)0x3) {
        FUN_009dee40();
        cVar7 = (**(code **)(*piVar9 + 8))(8,param_2);
        if (cVar7 != '\0') {
          *puVar3 = 4;
          *unaff_retaddr = (uint)param_1;
          unaff_retaddr[1] = param_2;
          goto LAB_009e822b;
        }
      }
      else {
        cVar7 = FUN_009e48f0(&param_3);
        while (cVar7 == '\0') {
          FUN_009dee40();
          cVar7 = (**(code **)(*piVar9 + 8))(8,param_2);
          if (cVar7 == '\0') break;
          FUN_009df080();
          param_2 = param_2 & 0xffffff;
          cVar7 = FUN_009e48f0(&param_3);
        }
      }
      break;
    case 1:
      FUN_009dee40();
      cVar7 = (**(code **)(*piVar9 + 8))(8,param_2);
      if (cVar7 == '\0') {
        *puVar3 = 4;
        *unaff_retaddr = (uint)param_1;
        unaff_retaddr[1] = param_2;
        if (uStack_78 != 0) {
          FUN_009dcfc0(uStack_78,((int)(iStack_70 - uStack_78) >> 1) * 2);
        }
        if (piStack_84 != (int *)0x0) {
          FUN_009dcfc0(piStack_84,(iStack_7c - (int)piStack_84 >> 1) * 2);
        }
        if (psStack_94 != (short *)0x0) {
          FUN_009dcfc0(psStack_94,(iStack_8c - (int)psStack_94 >> 1) * 2);
        }
        goto LAB_009e7dbe;
      }
      FUN_009df080();
      param_2 = param_2 & 0xffffff;
      cVar7 = FUN_009e48f0(&param_3);
      while (cVar7 == '\0') {
        FUN_009dee40();
        cVar7 = (**(code **)(*piVar9 + 8))(8,param_2);
        if (cVar7 == '\0') break;
        FUN_009df080();
        param_2 = param_2 & 0xffffff;
        cVar7 = FUN_009e48f0(&param_3);
      }
      break;
    case 2:
      if (param_5 == '\0') {
        uVar12 = FUN_009e4ff0(aiStack_40);
        pcStack_8 = (code*)0xd;
        bVar15 = true;
      }
      else {
        uVar12 = FUN_009e4ff0(aiStack_34);
        pcStack_8 = (code*)CONCAT31((*(uint*)((char*)&pcStack_8+1)),0xc);
        bVar1 = true;
      }
      FUN_00918eba(uVar12);
      if (bVar15) {
        bVar15 = false;
        if (aiStack_40[0] != 0) {
          FUN_009dcfc0(aiStack_40[0],(iStack_38 - aiStack_40[0] >> 1) * 2);
        }
      }
      pcStack_8 = (code*)0xf;
      if (bVar1) {
        bVar1 = false;
        if (aiStack_34[0] != 0) {
          FUN_009dcfc0(aiStack_34[0],(iStack_2c - aiStack_34[0] >> 1) * 2);
        }
      }
      iVar6 = iStack_48;
      FUN_009e82d0(&puStack_6c,param_1,param_2,param_3,param_4,iStack_4c);
      if ((iStack_64 != iVar6) && ((*(uchar*)((char*)&local_a4+2)) != '\0')) {
        *puVar3 = 4;
      }
      param_1 = puStack_6c;
      param_2 = uStack_68;
      (*(uchar*)((char*)&pcStack_8+0)) = 0xb;
      if (iStack_4c != 0) {
        FUN_009dcfc0(iStack_4c,(iStack_44 - iStack_4c >> 1) * 2);
      }
      break;
    case 3:
      cVar7 = FUN_009e48f0(&param_3);
      psVar4 = psStack_94;
      if (cVar7 == '\0') {
        if ((iStack_80 - (int)piStack_84 & 0xfffffffeU) == 0) {
          if ((iStack_90 - (int)psStack_94 & 0xfffffffeU) != 0) {
            *psStack_94 = *psStack_94 + 1;
            FUN_009dee40();
            bVar16 = (short)param_2 == *psVar4;
LAB_009e7e7d:
            if (!bVar16) goto LAB_009e7d82;
            FUN_009df080();
            param_2 = param_2 & 0xffffff;
            goto LAB_009e7e97;
          }
        }
        else {
          FUN_009dee40();
          if ((short)param_2 == (short)*piStack_84) {
            FUN_009df080();
            param_2 = param_2 & 0xffffff;
          }
          else if ((iStack_90 - (int)psStack_94 & 0xfffffffeU) != 0) {
            FUN_009dee40();
            bVar16 = (short)param_2 == *psStack_94;
            goto LAB_009e7e7d;
          }
        }
      }
      else if ((iStack_80 - (int)piStack_84 & 0xfffffffeU) != 0) {
        if ((iStack_90 - (int)psStack_94 & 0xfffffffeU) != 0) {
LAB_009e7d82:
          *puVar3 = 4;
          unaff_retaddr[1] = param_2;
          *unaff_retaddr = (uint)param_1;
          FUN_00676da0();
          FUN_00676da0();
          FUN_00676da0();
LAB_009e7dbe:
          pcStack_8 = (code*)0xffffffff;
          (**(code **)(*piStack_a0 + 8))();
          ExceptionList = pvStack_10;
          return unaff_retaddr;
        }
LAB_009e7e97:
        uVar11 = 0;
      }
      break;
    case 4:
      if (param_5 == '\0') {
        uVar12 = (**(code **)(*piStack_88 + 4))();
        uVar13 = (**(code **)(*piStack_88 + 0x1c))();
        uVar14 = FUN_009e8b40(auStack_28);
        pcStack_8 = (code*)0x12;
      }
      else {
        uVar12 = (**(code **)(*piStack_9c + 4))();
        uVar13 = (**(code **)(*piStack_9c + 0x1c))();
        uVar14 = FUN_009e8b40(auStack_1c);
        pcStack_8 = (code*)CONCAT31((*(uint*)((char*)&pcStack_8+1)),0x11);
        bVar2 = true;
      }
      FUN_00408a20(uVar14);
      (*(uchar*)((char*)&pcStack_8+0)) = 0x14;
      (*(uint*)((char*)&pcStack_8+1)) = 0;
      if (bVar2) {
        bVar2 = false;
        FUN_00676da0();
      }
      local_a4 = CONCAT13(1,(undefined3)local_a4);
      if (piStack_54 == piStack_58) {
        uVar14 = 0;
      }
      else if (param_5 == '\0') {
        uVar14 = (**(code **)(*piStack_88 + 8))();
      }
      else {
        uVar14 = (**(code **)(*piStack_9c + 8))();
      }
      cVar7 = ((uint (*)())FUN_009e8500)(&param_1,param_3,param_4,&uStack_78,piStack_5c,uVar12,uVar13,uVar14,
                           &piStack_58,(int)&local_a4 + 3);
      if ((*(uchar*)((char*)&local_a4+3)) == '\0') {
        *puVar3 = *puVar3 | 4;
      }
      if (cVar7 == '\0') {
        *puVar3 = 4;
        unaff_retaddr[1] = param_2;
        *unaff_retaddr = (uint)param_1;
        FUN_00676da0();
        goto LAB_009e822b;
      }
      (*(uchar*)((char*)&pcStack_8+0)) = 0xb;
      FUN_00676da0();
      piVar9 = piStack_5c;
    }
    piStack_98 = (int *)((int)piStack_98 + 1);
    if (3 < (int)piStack_98) {
      if ((char)((uint)uVar11 >> 0x18) == '\0') {
        if (1 < (uint)(iStack_90 - (int)psStack_94 >> 1)) {
          FUN_009e82d0(&puStack_6c,param_1,param_2,param_3,param_4,psStack_94 + 1);
          param_1 = puStack_6c;
          param_2 = uStack_68;
          if (iStack_64 != iStack_90) {
            *puVar3 = *puVar3 | 4;
          }
        }
        uVar5 = uStack_78;
        if ((*puVar3 & 4) == 0) {
          uVar11 = (**(code **)(*piVar9 + 0x28))(0x2d);
          FUN_009e8340(uVar5,uVar11);
          FUN_00995ace(&uStack_78);
        }
      }
      else {
        if (1 < (uint)(iStack_80 - (int)piStack_84 >> 1)) {
          FUN_009e82d0(&puStack_6c,param_1,param_2,param_3,param_4,(short *)((int)piStack_84 + 2));
          param_1 = puStack_6c;
          param_2 = uStack_68;
          if (iStack_64 != iStack_80) {
            *puVar3 = *puVar3 | 4;
          }
        }
        if (((*puVar3 & 4) == 0) && (&uStack_78 != param_8)) {
          FUN_009e87a0(uStack_78,uStack_74,(int)&local_a4 + 2);
        }
      }
      cVar7 = FUN_009e48f0(&param_3);
      if (cVar7 != '\0') {
        *puVar3 = *puVar3 | 2;
      }
      *unaff_retaddr = (uint)param_1;
      unaff_retaddr[1] = param_2;
LAB_009e822b:
      if (uStack_78 != 0) {
        FUN_009dcfc0(uStack_78,((int)(iStack_70 - uStack_78) >> 1) * 2);
      }
      if (piStack_84 != (int *)0x0) {
        FUN_009dcfc0(piStack_84,(iStack_7c - (int)piStack_84 >> 1) * 2);
      }
      if (psStack_94 != (short *)0x0) {
        FUN_009dcfc0(psStack_94,(iStack_8c - (int)psStack_94 >> 1) * 2);
      }
      pcStack_8 = (code*)0xffffffff;
      (**(code **)(*piStack_a0 + 8))();
      ExceptionList = pvStack_10;
      return unaff_retaddr;
    }
  } while( true );
}



#pragma code_seg(".text$009E8380")
undefined2 * __fastcall FUN_009e8380(int *param_1, int _edx, undefined2 *param_2, undefined4 param_3)
{
  uint stack0xffffffd8;

  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int *piVar4;
  int local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  puVar3 = param_2;
  local_8 = 0xffffffff;
  pcStack_c = FUN_00a6fb30;
  local_10 = ExceptionList;
  puVar2 = (undefined2 *)(param_1[1] + 2);
  local_14 = &stack0xffffffd8;
  if (puVar2 < (undefined2 *)param_1[2]) {
    ExceptionList = &local_10;
    *puVar2 = 0;
    iVar1 = param_1[1] - (int)param_2 >> 1;
    if (iVar1 != 0) {
      _memmove(param_2 + 1,param_2,iVar1 * 2);
    }
    *puVar3 = (undefined2)param_3;
    param_1[1] = param_1[1] + 2;
    puVar2 = puVar3;
  }
  else {
    local_1c = param_1[1] - *param_1 >> 1;
    param_2 = (undefined2 *)0x1;
    piVar4 = (int *)&param_2;
    if (local_1c != 0) {
      piVar4 = &local_1c;
    }
    local_1c = local_1c + 1 + *piVar4;
    if (local_1c == 0) {
      local_18 = 0;
      ExceptionList = &local_10;
    }
    else {
      ExceptionList = &local_10;
      local_18 = FUN_009dcf80(local_1c * 2);
    }
    param_2 = (undefined2 *)CONCAT13((*(uchar*)((char*)&param_3+3)),(*(uint*)((char*)&param_2+0)));
    local_8 = 0;
    puVar2 = (undefined2 *)((uint (*)())FUN_009e84d0)(*param_1,puVar3,local_18,(int)&param_2 + 3,0);
    if (puVar2 != (undefined2 *)0x0) {
      *puVar2 = (undefined2)param_3;
    }
    puVar3 = (undefined2 *)((uint (*)())FUN_009e84d0)(puVar3,param_1[1],puVar2 + 1,(int)&param_3 + 3,0);
    *puVar3 = 0;
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_009dcfc0(iVar1,(param_1[2] - iVar1 >> 1) << 1);
    }
    *param_1 = local_18;
    param_1[1] = (int)puVar3;
    param_1[2] = local_18 + local_1c * 2;
  }
  ExceptionList = local_10;
  return puVar2;
}



#pragma code_seg(".text$009E84AF")
void  FUN_009e84af()
{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    FUN_009dcfc0(*(int *)(unaff_EBP + -0x14),*(int *)(unaff_EBP + -0x18) * 2);
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}



#pragma code_seg(".text$009E84D0")
undefined2 *  FUN_009e84d0(undefined2 *param_1, int param_2, undefined2 *param_3)
{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 1;
  if (iVar1 < 1) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return param_3;
}



#pragma code_seg(".text$009E8500")
undefined4  FUN_009e8500(int param_1, undefined4 param_2, int *param_3, short param_4, int *param_5, short param_6, int *param_7, char *param_8)
{
  uint stack0x00000000;

  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  char acStack_88 [136];
  
  cVar4 = FUN_009e48f0(&param_2);
  if (cVar4 == '\0') {
    FUN_009dee40();
    piVar7 = param_5;
    cVar4 = (**(code **)(*param_5 + 8))(4,*(undefined2 *)(param_1 + 4));
    if (cVar4 != '\0') {
      pcVar8 = (char *)(-(uint)(param_7[1] != *param_7) & (uint)acStack_88);
      cVar4 = '\0';
      cVar5 = FUN_009e48f0(&stack0x00000000);
      while (cVar5 == '\0') {
        FUN_009dee40();
        cVar5 = (**(code **)(*piVar7 + 8))(4,*(undefined2 *)(param_1 + 4));
        if (cVar5 == '\0') {
          if ((pcVar8 == (char *)0x0) || (FUN_009dee40(), *(short *)(param_1 + 4) != param_6))
          break;
          *pcVar8 = cVar4;
          pcVar8 = pcVar8 + 1;
          cVar4 = '\0';
          FUN_009df080();
          *(undefined1 *)(param_1 + 7) = 0;
        }
        else {
          uVar1 = *(undefined4 *)(param_1 + 4);
          cVar4 = cVar4 + '\x01';
          FUN_009df080();
          *(undefined1 *)(param_1 + 7) = 0;
          FUN_009dee40();
          FUN_0090e818(uVar1);
          piVar7 = param_3;
        }
        cVar5 = FUN_009e48f0(&stack0x00000000);
      }
      iVar2 = *param_7;
      iVar3 = param_7[1];
      if (iVar3 - iVar2 == 0) {
        *param_8 = '\x01';
      }
      else {
        if (pcVar8 != acStack_88) {
          *pcVar8 = cVar4;
          pcVar8 = pcVar8 + 1;
        }
        cVar4 = FUN_009ec780(acStack_88,pcVar8,iVar2,(iVar3 - iVar2) + iVar2);
        *param_8 = cVar4;
        cVar4 = FUN_009e48f0(&stack0x00000000);
        piVar6 = param_5;
        if ((cVar4 != '\0') ||
           (FUN_009dee40(), piVar6 = param_5, *(short *)(param_1 + 4) != param_4)) {
          for (; piVar6 != (int *)0x0; piVar6 = (int *)((int)piVar6 + -1)) {
            FUN_0090e818(0x30);
          }
          return 1;
        }
      }
      FUN_009df080();
      *(undefined1 *)(param_1 + 7) = 0;
      piVar6 = (int *)0x0;
      cVar4 = FUN_009e48f0(&stack0x00000000);
      while (cVar4 == '\0') {
        FUN_009dee40();
        cVar4 = (**(code **)(*piVar7 + 8))(4,*(undefined2 *)(param_1 + 4));
        if (cVar4 == '\0') break;
        uVar1 = *(undefined4 *)(param_1 + 4);
        FUN_009df080();
        *(undefined1 *)(param_1 + 7) = 0;
        FUN_009dee40();
        FUN_0090e818(uVar1);
        piVar6 = (int *)((int)piVar6 + 1);
        cVar4 = FUN_009e48f0(&stack0x00000000);
        piVar7 = param_3;
      }
      if ((*param_8 != '\0') && (piVar6 == param_5)) {
        *param_8 = '\x01';
        return 1;
      }
      *param_8 = '\0';
      return 1;
    }
  }
  return 0;
}


