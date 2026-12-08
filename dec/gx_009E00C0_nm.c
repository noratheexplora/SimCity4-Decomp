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
undefined4 *  FUN_009e00c0(undefined4 *param_1, char *param_2, int param_3, undefined4 param_4, undefined4 param_5, uint param_6, int param_7, undefined4 param_8, char param_9, char param_10);
void  FUN_009e0470(char *param_1, uint param_2, uint param_3, uint param_4);
char *  FUN_009e0540(char *param_1, int param_2, int param_3, uint param_4);
char *  FUN_009e0610(char *param_1, uint param_2, uint param_3);
char *  FUN_009e0750(char *param_1, uint param_2, uint param_3);
char *  FUN_009e0830(char *param_1, int param_2, uint param_3);
undefined4  FUN_009e0900(int param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6);
undefined4 *  FUN_009e0a50(undefined4 *param_1, short *param_2, int param_3, undefined4 param_4, undefined4 param_5, uint param_6, int param_7, undefined4 param_8, short param_9, short param_10);
undefined4  FUN_009e0d20(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7);
undefined4  FUN_009e0dc0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6);
void * __fastcall FUN_009e0e10(void *param_1);
void __fastcall FUN_009e0ef0(void *param_1);
void __fastcall FUN_009e10f0(undefined4 *param_1);
undefined4 __fastcall FUN_009e1140(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 *param_5, undefined4 param_6, int param_7);
undefined4  FUN_009e1230();
void __fastcall FUN_009e1240(int param_1, int _edx, int *param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7, uint *param_8, int param_9);
int *  FUN_009e12f0(int *param_1, int *param_2, int *param_3, int param_4);
void __fastcall FUN_009e1450(int param_1, int _edx, int *param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7, uint *param_8, int param_9);
undefined4 __fastcall FUN_009e1580(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, int *param_5, int param_6, undefined4 param_7);
void __fastcall FUN_009e1660(undefined4 *param_1, int _edx, int param_2, int param_3);
void __fastcall FUN_009e16a0(int param_1, int _edx, int *param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7, uint *param_8, int param_9);
int *  FUN_009e1750(int *param_1, int *param_2, int *param_3, int param_4);
void __fastcall FUN_009e18c0(int param_1, int _edx, int *param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7, uint *param_8, int param_9);
undefined4 __fastcall FUN_009e1a60(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_009e1a80(undefined4 *param_1);
undefined4 __fastcall FUN_009e1ad0(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_009e1af0(undefined4 *param_1);
undefined4 __fastcall FUN_009e1b40(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_009e1b60(undefined4 *param_1);
undefined4 __fastcall FUN_009e1bb0(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_009e1bd0(undefined4 *param_1);
int * __fastcall FUN_009e1c20(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, uint *param_9);
undefined4  FUN_009e1da0(int *param_1, int *param_2, int param_3, double *param_4, int param_5, char param_6, char param_7, int *param_8);
int *  FUN_009e29d0(int *param_1, int param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, uint *param_7, undefined4 param_8);
undefined1  FUN_009e2ae0(undefined4 param_1, int *param_2, int *param_3, int param_4);
undefined1  FUN_009e2e70(int param_1, undefined4 param_2, int *param_3);
undefined4 *  FUN_009e2f30(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, uint *param_7, undefined4 param_8);
undefined4 *  FUN_009e3030(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, uint *param_7, undefined4 param_8);
undefined4 * __fastcall FUN_009e3130(int *param_1, int _edx, undefined4 *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, uint param_7, uint *param_8, undefined4 param_9);
uint FUN_00407a50();
uint FUN_00408000();
uint FUN_00408050();
uint FUN_0040f1b0();
uint FUN_00417a70();
uint FUN_005e5620();
uint FUN_00676da0();
uint FUN_0079c7c0();
uint FUN_0079ca50();
uint FUN_0092b418();
uint FUN_0092b468();
uint FUN_009dc730();
uint FUN_009dcdb0();
uint FUN_009dcfc0();
uint FUN_009ddcf0();
uint FUN_009dee40();
uint FUN_009df080();
uint FUN_009e0320();
uint FUN_009e03a0();
uint FUN_009e0cc0();
uint FUN_009e2c70();
uint FUN_009e2cf0();
uint FUN_009e2d50();
uint FUN_009e4580();
uint FUN_009e4ff0();
uint FUN_009e5010();
uint FUN_009ec780();
uint FUN_009edc40();
uint FUN_009edc60();
uint FUN_009edc80();
uint FUN_00a6f34b();
uint FUN_00a6f3db();
uint FUN_00a6f41b();
uint FUN_00a6f440();
uint FUN_00a6f471();
uint FUN_00a6f488();
uint FUN_00a6f4b0();
uint FUN_00a6f5e8();
uint FUN_00a6f618();
extern undefined DAT_00ae54b8;
extern undefined DAT_00bac150;
extern undefined PTR_FUN_00ae4a44;
extern undefined PTR_FUN_00ae4c30;
extern undefined PTR_FUN_00ae4c40;
extern undefined PTR_FUN_00ae4c60;
extern undefined PTR_FUN_00ae4c6c;
extern undefined PTR_FUN_00ae4c8c;

#pragma code_seg(".text$009E00C0")
undefined4 *  FUN_009e00c0(undefined4 *param_1, char *param_2, int param_3, undefined4 param_4, undefined4 param_5, uint param_6, int param_7, undefined4 param_8, char param_9, char param_10)
{
  char cVar1;
  char *pcVar2;
  undefined1 local_11;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_7 <= param_3) {
    FUN_009e03a0(param_1,param_2,param_2 + param_3,param_4,param_5,&local_11,0);
    return param_1;
  }
  param_7 = param_7 - param_3;
  if ((param_6 & 7) == 1) {
    FUN_009e03a0(&local_10,param_2,param_2 + param_3,param_4,param_5,&local_11,0);
    if (0 < param_7) {
      do {
        FUN_009e0320(param_8);
        param_7 = param_7 + -1;
      } while (param_7 != 0);
    }
  }
  else {
    if ((param_6 & 7) == 4) {
      if ((param_3 != 0) && ((cVar1 = *param_2, cVar1 == param_9 || (cVar1 == param_10)))) {
        FUN_009e0320(cVar1);
        local_10 = param_4;
        local_c = param_5;
        if (0 < param_7) {
          do {
            FUN_009e0320(param_8);
            param_7 = param_7 + -1;
          } while (param_7 != 0);
        }
        FUN_009e03a0(param_1,param_2 + 1,param_2 + param_3,local_10,local_c,&local_11,0);
        return param_1;
      }
      if (((1 < param_3) && ((param_6 & 0x200) != 0)) && (((byte)param_6 & 0x38) == 0x10)) {
        FUN_009e0320(*param_2);
        FUN_009e0320(param_2[1]);
        local_10 = param_4;
        local_c = param_5;
        if (0 < param_7) {
          do {
            FUN_009e0320(param_8);
            param_7 = param_7 + -1;
            param_5 = local_c;
            param_4 = local_10;
          } while (param_7 != 0);
        }
        pcVar2 = param_2 + 2;
        param_2 = param_2 + (param_3 - (int)pcVar2);
        local_10 = param_4;
        local_c = param_5;
        if (0 < (int)param_2) {
          do {
            FUN_009e0320(*pcVar2);
            pcVar2 = pcVar2 + 1;
            param_2 = param_2 + -1;
          } while (param_2 != (char *)0x0);
        }
        *param_1 = local_10;
        param_1[1] = local_c;
        return param_1;
      }
    }
    local_10 = param_4;
    local_c = param_5;
    if (0 < param_7) {
      do {
        FUN_009e0320(param_8);
        param_7 = param_7 + -1;
        param_5 = local_c;
        param_4 = local_10;
      } while (param_7 != 0);
    }
    local_10 = param_4;
    local_c = param_5;
    if (0 < param_3) {
      do {
        FUN_009e0320(*param_2);
        param_2 = param_2 + 1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
  }
  *param_1 = local_10;
  param_1[1] = local_c;
  return param_1;
}



#pragma code_seg(".text$009E0470")
void  FUN_009e0470(char *param_1, uint param_2, uint param_3, uint param_4)
{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  
  if (param_3 == 0 && param_4 == 0) {
    param_1[-1] = '0';
    if (((param_2 & 0x800) != 0) && ((param_2 & 0x30) == 0)) {
      param_1[-2] = '+';
      return;
    }
  }
  else if ((param_2 & 0x38) == 0x10) {
    pcVar4 = "0123456789ABCDEFX";
    if ((param_2 & 0x4000) == 0) {
      pcVar4 = "0123456789abcdefx";
    }
    do {
      pcVar2 = param_1;
      uVar3 = param_3 & 0xf;
      param_3 = param_3 >> 4 | param_4 << 0x1c;
      pcVar2[-1] = pcVar4[uVar3];
      param_4 = param_4 >> 4;
      param_1 = pcVar2 + -1;
    } while (param_3 != 0 || param_4 != 0);
    if ((param_2 & 0x200) != 0) {
      pcVar2[-2] = pcVar4[0x10];
      pcVar2[-3] = '0';
    }
  }
  else {
    if ((param_2 & 0x38) != 0x20) {
      ((uint (*)())FUN_009e0540)(param_1,param_3,param_4,param_2,&param_1);
      return;
    }
    do {
      pcVar4 = param_1;
      bVar1 = (byte)param_3;
      param_3 = param_3 >> 3 | param_4 << 0x1d;
      param_1 = pcVar4 + -1;
      *param_1 = (bVar1 & 7) + 0x30;
      param_4 = param_4 >> 3;
    } while (param_3 != 0 || param_4 != 0);
    if ((param_2 & 0x200) != 0) {
      pcVar4[-2] = '0';
      return;
    }
  }
  return;
}



#pragma code_seg(".text$009E0540")
char *  FUN_009e0540(char *param_1, int param_2, int param_3, uint param_4)
{
  bool bVar1;
  char extraout_CL;
  bool bVar2;
  longlong lVar3;
  
  if ((param_3 < 1) && (param_3 < 0)) {
    bVar2 = param_2 != 0;
    param_2 = -param_2;
    bVar1 = true;
    param_3 = -(param_3 + (uint)bVar2);
  }
  else {
    bVar1 = false;
  }
  lVar3 = CONCAT44(param_3,param_2);
  if (param_2 != 0 || param_3 != 0) {
    do {
      param_1 = param_1 + -1;
      lVar3 = __alldvrm(lVar3,10,0);
      *param_1 = extraout_CL + '0';
    } while (lVar3 != 0);
  }
  if (bVar1) {
    param_1[-1] = '-';
    return param_1 + -1;
  }
  if ((param_4 & 0x800) != 0) {
    param_1 = param_1 + -1;
    *param_1 = '+';
  }
  return param_1;
}



#pragma code_seg(".text$009E0610")
char *  FUN_009e0610(char *param_1, uint param_2, uint param_3)
{
  ulonglong uVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (param_3 == 0) {
    pcVar2 = param_1 + -1;
    *pcVar2 = '0';
    if (((param_2 & 0x800) != 0) && ((param_2 & 0x30) == 0)) {
      param_1[-2] = '+';
      return param_1 + -2;
    }
  }
  else {
    pcVar2 = param_1;
    if ((param_2 & 0x38) == 0x10) {
      pcVar3 = "0123456789ABCDEFX";
      if ((param_2 & 0x4000) == 0) {
        pcVar3 = "0123456789abcdefx";
      }
      for (; param_3 != 0; param_3 = param_3 >> 4) {
        pcVar2[-1] = pcVar3[param_3 & 0xf];
        pcVar2 = pcVar2 + -1;
      }
      if ((param_2 & 0x200) != 0) {
        pcVar2[-1] = pcVar3[0x10];
        pcVar2 = pcVar2 + -2;
        *pcVar2 = '0';
      }
    }
    else {
      if ((param_2 & 0x38) != 0x20) {
        do {
          uVar1 = (ulonglong)param_3;
          param_3 = param_3 / 10;
          param_1 = param_1 + -1;
          *param_1 = (char)(uVar1 % 10) + '0';
        } while (param_3 != 0);
        return param_1;
      }
      for (; param_3 != 0; param_3 = param_3 >> 3) {
        pcVar2[-1] = ((byte)param_3 & 7) + 0x30;
        pcVar2 = pcVar2 + -1;
      }
      if ((param_2 & 0x200) != 0) {
        pcVar2[-1] = '0';
        return pcVar2 + -1;
      }
    }
  }
  return pcVar2;
}



#pragma code_seg(".text$009E0750")
char *  FUN_009e0750(char *param_1, uint param_2, uint param_3)
{
  char *pcVar1;
  char *pcVar2;
  
  if (param_3 == 0) {
    pcVar1 = param_1 + -1;
    *pcVar1 = '0';
    if (((param_2 & 0x800) != 0) && ((param_2 & 0x30) == 0)) {
      param_1[-2] = '+';
      return param_1 + -2;
    }
  }
  else {
    pcVar1 = param_1;
    if ((param_2 & 0x38) == 0x10) {
      pcVar2 = "0123456789ABCDEFX";
      if ((param_2 & 0x4000) == 0) {
        pcVar2 = "0123456789abcdefx";
      }
      for (; param_3 != 0; param_3 = param_3 >> 4) {
        pcVar1[-1] = pcVar2[param_3 & 0xf];
        pcVar1 = pcVar1 + -1;
      }
      if ((param_2 & 0x200) != 0) {
        pcVar1[-1] = pcVar2[0x10];
        pcVar1 = pcVar1 + -2;
        *pcVar1 = '0';
      }
    }
    else {
      if ((param_2 & 0x38) != 0x20) {
        pcVar1 = (char *)((uint (*)())FUN_009e0830)(param_1,param_3,param_2,&param_1);
        return pcVar1;
      }
      for (; param_3 != 0; param_3 = param_3 >> 3) {
        pcVar1[-1] = ((byte)param_3 & 7) + 0x30;
        pcVar1 = pcVar1 + -1;
      }
      if ((param_2 & 0x200) != 0) {
        pcVar1[-1] = '0';
        return pcVar1 + -1;
      }
    }
  }
  return pcVar1;
}



#pragma code_seg(".text$009E0830")
char *  FUN_009e0830(char *param_1, int param_2, uint param_3)
{
  char extraout_CL;
  int iVar1;
  bool bVar2;
  bool bVar3;
  longlong lVar4;
  
  bVar3 = param_2 < 0;
  iVar1 = param_2 >> 0x1f;
  if (bVar3) {
    bVar2 = param_2 != 0;
    param_2 = -param_2;
    iVar1 = -(iVar1 + (uint)bVar2);
  }
  lVar4 = CONCAT44(iVar1,param_2);
  if (param_2 != 0 || iVar1 != 0) {
    do {
      param_1 = param_1 + -1;
      lVar4 = __alldvrm(lVar4,10,0);
      *param_1 = extraout_CL + '0';
    } while (lVar4 != 0);
  }
  if (!bVar3) {
    if ((param_3 & 0x800) != 0) {
      param_1 = param_1 + -1;
      *param_1 = '+';
    }
    return param_1;
  }
  param_1[-1] = '-';
  return param_1 + -1;
}



#pragma code_seg(".text$009E0900")
undefined4  FUN_009e0900(int param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6)
{
  uint stack0xffffff60;

  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_EDI;
  undefined1 uVar4;
  undefined4 unaff_retaddr;
  undefined4 uVar5;
  undefined1 auStack_94 [4];
  undefined1 local_90 [112];
  void *pvStack_20;
  undefined4 uStack_18;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6f34b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0092b418(local_90);
  piVar1 = *(int **)(param_6 + 0x40);
  uVar5 = 0x2b;
  local_4 = 0;
  uVar2 = (**(code **)(*piVar1 + 0x28))(0x2b);
  (**(code **)(*piVar1 + 0x28))(0x2d);
  (**(code **)(*piVar1 + 0x24))(unaff_retaddr,param_1,auStack_94);
  param_1 = param_1 - (int)pvStack_c;
  if (*(int *)(param_6 + 0x48) != *(int *)(param_6 + 0x4c)) {
    if ((param_2 & 0x200) == 0) {
      uVar4 = 0;
    }
    else if ((param_2 & 0x38) == 0x10) {
      uVar4 = 2;
    }
    else {
      uVar4 = (param_2 & 0x38) == 0x20;
    }
    uVar3 = (**(code **)(**(int **)(param_6 + 0x44) + 8))(uVar2,uVar5,uVar4);
    param_1 = thunk_FUN_009ec9c0(&stack0xffffff60,local_90 + param_1 * 2 + -0x10,param_6 + 0x48,
                                 uVar3);
  }
  uVar3 = *(undefined4 *)(param_6 + 0x1c);
  *(undefined4 *)(param_6 + 0x1c) = 0;
  ((uint (*)())FUN_009e0a50)(uStack_10,&stack0xffffff60,param_1,local_4,unaff_retaddr,param_2,uVar3,param_3,uVar2,
               uVar5);
  uStack_18 = 0xffffffff;
  (**(code **)(*unaff_EDI + 8))();
  ExceptionList = pvStack_20;
  return uStack_10;
}



#pragma code_seg(".text$009E0A50")
undefined4 *  FUN_009e0a50(undefined4 *param_1, short *param_2, int param_3, undefined4 param_4, undefined4 param_5, uint param_6, int param_7, undefined4 param_8, short param_9, short param_10)
{
  short sVar1;
  int iVar2;
  short *psVar3;
  undefined1 local_11;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_7 <= param_3) {
    FUN_009e4580(param_1,param_2,param_2 + param_3,param_4,param_5,&local_11,0);
    return param_1;
  }
  param_7 = param_7 - param_3;
  if ((param_6 & 7) == 1) {
    FUN_009e4580(&local_10,param_2,param_2 + param_3,param_4,param_5,&local_11,0);
    if (0 < param_7) {
      do {
        FUN_009e0cc0(param_8);
        param_7 = param_7 + -1;
      } while (param_7 != 0);
    }
  }
  else {
    if ((param_6 & 7) == 4) {
      if ((param_3 != 0) && ((sVar1 = *param_2, sVar1 == param_9 || (sVar1 == param_10)))) {
        FUN_009e0cc0(sVar1);
        local_10 = param_4;
        local_c = param_5;
        if (0 < param_7) {
          do {
            FUN_009e0cc0(param_8);
            param_7 = param_7 + -1;
          } while (param_7 != 0);
        }
        FUN_009e4580(param_1,param_2 + 1,param_2 + param_3,local_10,local_c,&local_11,0);
        return param_1;
      }
      if (((1 < param_3) && ((param_6 & 0x200) != 0)) && (((byte)param_6 & 0x38) == 0x10)) {
        FUN_009e0cc0(*param_2);
        FUN_009e0cc0(param_2[1]);
        local_10 = param_4;
        local_c = param_5;
        if (0 < param_7) {
          do {
            FUN_009e0cc0(param_8);
            param_7 = param_7 + -1;
            param_5 = local_c;
            param_4 = local_10;
          } while (param_7 != 0);
        }
        psVar3 = param_2 + 2;
        iVar2 = (param_3 * 2 - (int)psVar3) + (int)param_2 >> 1;
        local_10 = param_4;
        local_c = param_5;
        if (0 < iVar2) {
          do {
            FUN_009e0cc0(*psVar3);
            psVar3 = psVar3 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        *param_1 = local_10;
        param_1[1] = local_c;
        return param_1;
      }
    }
    local_10 = param_4;
    local_c = param_5;
    if (0 < param_7) {
      do {
        FUN_009e0cc0(param_8);
        param_7 = param_7 + -1;
        param_5 = local_c;
        param_4 = local_10;
      } while (param_7 != 0);
    }
    iVar2 = param_3 * 2 >> 1;
    local_10 = param_4;
    local_c = param_5;
    if (0 < iVar2) {
      do {
        FUN_009e0cc0(*param_2);
        param_2 = param_2 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  *param_1 = local_10;
  param_1[1] = local_c;
  return param_1;
}



#pragma code_seg(".text$009E0D20")
undefined4  FUN_009e0d20(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  uint stack0x00000000;

  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_4 + 4);
  uVar2 = ((uint (*)())FUN_009e0470)(&stack0x00000000,uVar1,param_6,param_7);
  ((uint (*)())FUN_009e0900)(param_1,uVar2,&stack0x00000000,param_2,param_3,param_4,uVar1,param_5);
  return param_1;
}



#pragma code_seg(".text$009E0DC0")
undefined4  FUN_009e0dc0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6)
{
  uint stack0x00000000;

  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_4 + 4);
  uVar2 = ((uint (*)())FUN_009e0750)(&stack0x00000000,uVar1,param_6);
  ((uint (*)())FUN_009e0900)(param_1,uVar2,&stack0x00000000,param_2,param_3,param_4,uVar1,param_5);
  return param_1;
}



#pragma code_seg(".text$009E0E10")
void * __fastcall FUN_009e0e10(void *param_1)
{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6f3db;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  _eh_vector_constructor_iterator_(param_1,0xc,0xe,FUN_00408050,FUN_00676da0);
  local_4 = 0;
  _eh_vector_constructor_iterator_((void *)((int)param_1 + 0xa8),0xc,0x18,FUN_00408050,FUN_00676da0)
  ;
  (*(uchar*)((char*)&local_4+0)) = 1;
  _eh_vector_constructor_iterator_((void *)((int)param_1 + 0x1c8),0xc,2,FUN_00408050,FUN_00676da0);
  (*(uchar*)((char*)&local_4+0)) = 2;
  FUN_00408050();
  (*(uchar*)((char*)&local_4+0)) = 3;
  FUN_00408050();
  (*(uchar*)((char*)&local_4+0)) = 4;
  FUN_00408050();
  (*(uchar*)((char*)&local_4+0)) = 5;
  FUN_00408050();
  local_4 = CONCAT31((*(uint*)((char*)&local_4+1)),6);
  FUN_00408050();
  ExceptionList = local_c;
  return param_1;
}



#pragma code_seg(".text$009E0EF0")
void __fastcall FUN_009e0ef0(void *param_1)
{
  int *piVar1;
  uint uVar2;
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_00a6f41b;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)param_1 + 0x210);
  uVar2 = *(int *)((int)param_1 + 0x218) - (int)piVar1;
  local_4 = 1;
  ExceptionList = &local_c;
  if (piVar1 != (int *)0x0) {
    if (uVar2 < 0x81) {
      ExceptionList = &local_c;
      FUN_009dcdb0();
      *piVar1 = *(int *)(&DAT_00bac150 + (uVar2 - 1 >> 3) * 4);
      *(int **)(&DAT_00bac150 + (uVar2 - 1 >> 3) * 4) = piVar1;
      FUN_009dc730();
    }
    else {
      ExceptionList = &local_c;
      FUN_005e5620(piVar1);
    }
  }
  piVar1 = *(int **)((int)param_1 + 0x204);
  uVar2 = *(int *)((int)param_1 + 0x20c) - (int)piVar1;
  if (piVar1 != (int *)0x0) {
    if (uVar2 < 0x81) {
      FUN_009dcdb0();
      *piVar1 = *(int *)(&DAT_00bac150 + (uVar2 - 1 >> 3) * 4);
      *(int **)(&DAT_00bac150 + (uVar2 - 1 >> 3) * 4) = piVar1;
      FUN_009dc730();
    }
    else {
      FUN_005e5620(piVar1);
    }
  }
  piVar1 = *(int **)((int)param_1 + 0x1f8);
  uVar2 = *(int *)((int)param_1 + 0x200) - (int)piVar1;
  if (piVar1 != (int *)0x0) {
    if (uVar2 < 0x81) {
      FUN_009dcdb0();
      *piVar1 = *(int *)(&DAT_00bac150 + (uVar2 - 1 >> 3) * 4);
      *(int **)(&DAT_00bac150 + (uVar2 - 1 >> 3) * 4) = piVar1;
      FUN_009dc730();
    }
    else {
      FUN_005e5620(piVar1);
    }
  }
  piVar1 = *(int **)((int)param_1 + 0x1ec);
  uVar2 = *(int *)((int)param_1 + 500) - (int)piVar1;
  if (piVar1 != (int *)0x0) {
    if (uVar2 < 0x81) {
      FUN_009dcdb0();
      *piVar1 = *(int *)(&DAT_00bac150 + (uVar2 - 1 >> 3) * 4);
      *(int **)(&DAT_00bac150 + (uVar2 - 1 >> 3) * 4) = piVar1;
      FUN_009dc730();
    }
    else {
      FUN_005e5620(piVar1);
    }
  }
  piVar1 = *(int **)((int)param_1 + 0x1e0);
  uVar2 = *(int *)((int)param_1 + 0x1e8) - (int)piVar1;
  if (piVar1 != (int *)0x0) {
    if (uVar2 < 0x81) {
      FUN_009dcdb0();
      *piVar1 = *(int *)(&DAT_00bac150 + (uVar2 - 1 >> 3) * 4);
      *(int **)(&DAT_00bac150 + (uVar2 - 1 >> 3) * 4) = piVar1;
      FUN_009dc730();
    }
    else {
      FUN_005e5620(piVar1);
    }
  }
  _eh_vector_destructor_iterator_((void *)((int)param_1 + 0x1c8),0xc,2,FUN_00676da0);
  local_4 = local_4 & 0xffffff00;
  _eh_vector_destructor_iterator_((void *)((int)param_1 + 0xa8),0xc,0x18,FUN_00676da0);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(param_1,0xc,0xe,FUN_00676da0);
  ExceptionList = local_c;
  return;
}



#pragma code_seg(".text$009E10F0")
void __fastcall FUN_009e10f0(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_00ae4c30;
  iVar1 = param_1[5];
  piVar2 = (int *)param_1[3];
  if (piVar2 != (int *)0x0) {
    if ((uint)(iVar1 - (int)piVar2) < 0x81) {
      FUN_009dcdb0();
      *piVar2 = *(int *)(&DAT_00bac150 + ((iVar1 - (int)piVar2) - 1U >> 3) * 4);
      *(int **)(&DAT_00bac150 + ((iVar1 - (int)piVar2) - 1U >> 3) * 4) = piVar2;
      FUN_009dc730();
      return;
    }
    FUN_005e5620(piVar2);
  }
  return;
}



#pragma code_seg(".text$009E1140")
undefined4 __fastcall FUN_009e1140(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 *param_5, undefined4 param_6, int param_7)
{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_58 [12];
  undefined1 local_4c [36];
  void *pvStack_28;
  undefined4 uStack_20;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  uVar1 = param_6;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6f440;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0092b418(&param_6);
  local_4 = 0;
  FUN_00408000(local_4c,&param_6);
  local_4 = CONCAT31((*(uint*)((char*)&local_4+1)),1);
  iVar2 = param_7;
  (**(code **)(*param_1 + 4))(param_2,param_3,param_4,param_5,uVar1,param_7,local_58);
  if (param_5 != (undefined4 *)0x0) {
    if ((uint)(iVar2 - (int)param_5) < 0x81) {
      FUN_009dcdb0();
      *param_5 = *(undefined4 *)(&DAT_00bac150 + ((iVar2 - (int)param_5) - 1U >> 3) * 4);
      *(undefined4 **)(&DAT_00bac150 + ((iVar2 - (int)param_5) - 1U >> 3) * 4) = param_5;
      FUN_009dc730();
    }
    else {
      FUN_005e5620(param_5);
    }
  }
  uStack_20 = 0xffffffff;
  (**(code **)(*(int *)pcStack_8 + 8))();
  ExceptionList = pvStack_28;
  return param_2;
}



#pragma code_seg(".text$009E1230")
undefined4  FUN_009e1230()
{
  return 0;
}



#pragma code_seg(".text$009E1240")
void __fastcall FUN_009e1240(int param_1, int _edx, int *param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7, uint *param_8, int param_9)
{
  uint *puVar1;
  int iVar2;
  
  iVar2 = ((uint (*)())FUN_009e12f0)(&param_3,&param_5,param_1 + 0xc,param_1 + 0xb4,0);
  puVar1 = param_8;
  *(int *)(param_9 + 0x18) = ((iVar2 - (param_1 + 0xc)) / 0xc) % 7;
  if (iVar2 == param_1 + 0xb4) {
    *param_8 = 4;
    if (param_3 != 0) {
      FUN_009ddcf0();
    }
    if (param_5 != 0) {
      FUN_009ddcf0();
    }
    if ((*(uchar*)((char*)&param_4+1)) == (*(uchar*)((char*)&param_6+1))) {
      *puVar1 = *puVar1 | 2;
    }
  }
  else {
    *param_8 = 0;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



#pragma code_seg(".text$009E12F0")
int *  FUN_009e12f0(int *param_1, int *param_2, int *param_3, int param_4)
{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int local_150;
  uint local_148;
  uint local_144;
  char local_140 [64];
  int local_100 [64];
  
  iVar1 = (param_4 - (int)param_3) / 0xc;
  uVar2 = 0;
  iVar5 = 0;
  local_148 = 0;
  piVar4 = param_3;
  iVar6 = iVar1;
  if (0 < iVar1) {
    do {
      local_144 = piVar4[1] - *piVar4;
      puVar3 = &local_144;
      if ((uint)(piVar4[1] - *piVar4) <= uVar2) {
        puVar3 = &local_148;
      }
      uVar2 = *puVar3;
      iVar6 = iVar6 + -1;
      local_148 = uVar2;
      piVar4 = piVar4 + 3;
    } while (iVar6 != 0);
  }
  iVar6 = 0x10;
  pcVar7 = local_140;
  while (iVar6 != 0) {
    iVar6 = iVar6 + -1;
    builtin_strncpy(pcVar7,"\x01\x01\x01\x01",4);
    pcVar7 = pcVar7 + 4;
  }
  piVar4 = local_100;
  for (iVar6 = 0x40; local_150 = iVar1, iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar4 = param_4;
    piVar4 = piVar4 + 1;
  }
  while( true ) {
    if (*param_1 != 0) {
      FUN_009ddcf0();
    }
    if (*param_2 != 0) {
      FUN_009ddcf0();
    }
    if (*(char *)((int)param_1 + 5) == *(char *)((int)param_2 + 5)) break;
    iVar6 = 0;
    piVar4 = param_3;
    if (0 < iVar1) {
      do {
        if (local_140[iVar6] != '\0') {
          FUN_009ddcf0();
          if ((char)param_1[1] == *(char *)(*piVar4 + iVar5)) {
            if (iVar5 == (piVar4[1] - *piVar4) + -1) {
              local_150 = local_150 + -1;
              local_140[iVar6] = '\0';
              local_100[iVar5 + 1] = (int)piVar4;
              if (local_150 == 0) {
                FUN_0092b468();
                *(undefined1 *)((int)param_1 + 6) = 0;
                return param_3 + iVar6 * 3;
              }
            }
          }
          else {
            local_150 = local_150 + -1;
            local_140[iVar6] = '\0';
            if (local_150 == 0) goto LAB_009e1441;
          }
        }
        iVar6 = iVar6 + 1;
        piVar4 = piVar4 + 3;
      } while (iVar6 < iVar1);
    }
    FUN_0092b468();
    *(undefined1 *)((int)param_1 + 6) = 0;
    iVar5 = iVar5 + 1;
  }
LAB_009e1441:
  return (int *)local_100[iVar5];
}



#pragma code_seg(".text$009E1450")
void __fastcall FUN_009e1450(int param_1, int _edx, int *param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7, uint *param_8, int param_9)
{
  uint *puVar1;
  int iVar2;
  
  iVar2 = ((uint (*)())FUN_009e12f0)(&param_3,&param_5,param_1 + 0xb4,param_1 + 0x1d4,0);
  puVar1 = param_8;
  *(int *)(param_9 + 0x10) = (((iVar2 - (param_1 + 0xc)) + -0xa8) / 0xc) % 0xc;
  if (iVar2 == param_1 + 0x1d4) {
    *param_8 = 4;
    if (param_3 != 0) {
      FUN_009ddcf0();
    }
    if (param_5 != 0) {
      FUN_009ddcf0();
    }
    if ((*(uchar*)((char*)&param_4+1)) == (*(uchar*)((char*)&param_6+1))) {
      *puVar1 = *puVar1 | 2;
    }
  }
  else {
    *param_8 = 0;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



#pragma code_seg(".text$009E1580")
undefined4 __fastcall FUN_009e1580(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, int *param_5, int param_6, undefined4 param_7)
{
  undefined1 *puVar1;
  undefined1 local_9d;
  undefined1 local_9c [4];
  undefined1 local_98 [12];
  undefined1 local_8c [100];
  void *pvStack_28;
  undefined4 uStack_20;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6f471;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0092b418(local_9c);
  local_4 = 1;
  FUN_0079ca50(local_8c,&local_9d);
  puVar1 = local_98;
  local_4 = CONCAT31((*(uint*)((char*)&local_4+1)),2);
  (**(code **)(*param_1 + 4))(param_2,param_3,param_4,param_5,param_6,param_7,puVar1);
  if (param_6 != 0) {
    FUN_009dcfc0(param_6,((int)puVar1 - param_6 >> 1) * 2);
  }
  uStack_20 = 0xffffffff;
  (**(code **)(*param_5 + 8))();
  ExceptionList = pvStack_28;
  return param_2;
}



#pragma code_seg(".text$009E1660")
void __fastcall FUN_009e1660(undefined4 *param_1, int _edx, int param_2, int param_3)
{
  undefined2 *puVar1;
  
  FUN_0079c7c0((param_3 - param_2 >> 1) + 1);
  puVar1 = (undefined2 *)FUN_00407a50(param_2,param_3,*param_1);
  param_1[1] = puVar1;
  *puVar1 = 0;
  return;
}



#pragma code_seg(".text$009E16A0")
void __fastcall FUN_009e16a0(int param_1, int _edx, int *param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7, uint *param_8, int param_9)
{
  uint *puVar1;
  int iVar2;
  
  iVar2 = ((uint (*)())FUN_009e1750)(&param_3,&param_5,param_1 + 0xc,param_1 + 0xb4,0);
  puVar1 = param_8;
  *(int *)(param_9 + 0x18) = ((iVar2 - (param_1 + 0xc)) / 0xc) % 7;
  if (iVar2 == param_1 + 0xb4) {
    *param_8 = 4;
    if (param_3 != 0) {
      FUN_009dee40();
    }
    if (param_5 != 0) {
      FUN_009dee40();
    }
    if ((*(uchar*)((char*)&param_4+2)) == (*(uchar*)((char*)&param_6+2))) {
      *puVar1 = *puVar1 | 2;
    }
  }
  else {
    *param_8 = 0;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



#pragma code_seg(".text$009E1750")
int *  FUN_009e1750(int *param_1, int *param_2, int *param_3, int param_4)
{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int local_150;
  uint local_148;
  uint local_144;
  char local_140 [64];
  int local_100 [64];
  
  iVar1 = (param_4 - (int)param_3) / 0xc;
  uVar2 = 0;
  iVar5 = 0;
  local_148 = 0;
  piVar4 = param_3;
  iVar6 = iVar1;
  if (0 < iVar1) {
    do {
      local_144 = piVar4[1] - *piVar4;
      puVar3 = &local_144;
      if ((uint)(piVar4[1] - *piVar4) <= uVar2) {
        puVar3 = &local_148;
      }
      uVar2 = *puVar3;
      iVar6 = iVar6 + -1;
      local_148 = uVar2;
      piVar4 = piVar4 + 3;
    } while (iVar6 != 0);
  }
  iVar6 = 0x10;
  pcVar7 = local_140;
  while (iVar6 != 0) {
    iVar6 = iVar6 + -1;
    builtin_strncpy(pcVar7,"\x01\x01\x01\x01",4);
    pcVar7 = pcVar7 + 4;
  }
  piVar4 = local_100;
  for (iVar6 = 0x40; local_150 = iVar1, iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar4 = param_4;
    piVar4 = piVar4 + 1;
  }
  while( true ) {
    if (*param_1 != 0) {
      FUN_009dee40();
    }
    if (*param_2 != 0) {
      FUN_009dee40();
    }
    if (*(char *)((int)param_1 + 6) == *(char *)((int)param_2 + 6)) break;
    iVar6 = 0;
    piVar4 = param_3;
    if (0 < iVar1) {
      do {
        if (local_140[iVar6] != '\0') {
          FUN_009dee40();
          if ((uint)*(ushort *)(param_1 + 1) == (int)*(char *)(*piVar4 + iVar5)) {
            if (iVar5 == (piVar4[1] - *piVar4) + -1) {
              local_150 = local_150 + -1;
              local_140[iVar6] = '\0';
              local_100[iVar5 + 1] = (int)piVar4;
              if (local_150 == 0) {
                FUN_009df080();
                *(undefined1 *)((int)param_1 + 7) = 0;
                return param_3 + iVar6 * 3;
              }
            }
          }
          else {
            local_150 = local_150 + -1;
            local_140[iVar6] = '\0';
            if (local_150 == 0) goto LAB_009e18ad;
          }
        }
        iVar6 = iVar6 + 1;
        piVar4 = piVar4 + 3;
      } while (iVar6 < iVar1);
    }
    FUN_009df080();
    *(undefined1 *)((int)param_1 + 7) = 0;
    iVar5 = iVar5 + 1;
  }
LAB_009e18ad:
  return (int *)local_100[iVar5];
}



#pragma code_seg(".text$009E18C0")
void __fastcall FUN_009e18c0(int param_1, int _edx, int *param_2, int param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7, uint *param_8, int param_9)
{
  uint *puVar1;
  int iVar2;
  
  iVar2 = ((uint (*)())FUN_009e1750)(&param_3,&param_5,param_1 + 0xb4,param_1 + 0x1d4,0);
  puVar1 = param_8;
  *(int *)(param_9 + 0x10) = (((iVar2 - (param_1 + 0xc)) + -0xa8) / 0xc) % 0xc;
  if (iVar2 == param_1 + 0x1d4) {
    *param_8 = 4;
    if (param_3 != 0) {
      FUN_009dee40();
    }
    if (param_5 != 0) {
      FUN_009dee40();
    }
    if ((*(uchar*)((char*)&param_4+2)) == (*(uchar*)((char*)&param_6+2))) {
      *puVar1 = *puVar1 | 2;
    }
  }
  else {
    *param_8 = 0;
  }
  *param_2 = param_3;
  param_2[1] = param_4;
  return;
}



#pragma code_seg(".text$009E1A60")
undefined4 __fastcall FUN_009e1a60(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_009e1a80)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$009E1A80")
void __fastcall FUN_009e1a80(undefined4 *param_1)
{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00a6f488;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_00ae4c40;
  local_4 = 0;
  ((uint (__fastcall*)())FUN_009e0ef0)();
  *param_1 = &PTR_FUN_00ae4a44;
  ExceptionList = local_c;
  return;
}



#pragma code_seg(".text$009E1AD0")
undefined4 __fastcall FUN_009e1ad0(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_009e1af0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$009E1AF0")
void __fastcall FUN_009e1af0(undefined4 *param_1)
{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00a6f488;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_00ae4c60;
  local_4 = 0;
  ((uint (__fastcall*)())FUN_009e0ef0)();
  *param_1 = &PTR_FUN_00ae4a44;
  ExceptionList = local_c;
  return;
}



#pragma code_seg(".text$009E1B40")
undefined4 __fastcall FUN_009e1b40(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_009e1b60)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$009E1B60")
void __fastcall FUN_009e1b60(undefined4 *param_1)
{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00a6f488;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_00ae4c6c;
  local_4 = 0;
  ((uint (__fastcall*)())FUN_009e0ef0)();
  *param_1 = &PTR_FUN_00ae4a44;
  ExceptionList = local_c;
  return;
}



#pragma code_seg(".text$009E1BB0")
undefined4 __fastcall FUN_009e1bb0(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_009e1bd0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$009E1BD0")
void __fastcall FUN_009e1bd0(undefined4 *param_1)
{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00a6f488;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_00ae4c8c;
  local_4 = 0;
  ((uint (__fastcall*)())FUN_009e0ef0)();
  *param_1 = &PTR_FUN_00ae4a44;
  ExceptionList = local_c;
  return;
}



#pragma code_seg(".text$009E1C20")
int * __fastcall FUN_009e1c20(int *param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, uint *param_9)
{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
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
  int local_18;
  int iStack_14;
  char cStack_f;
  uint *puStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00a6f4b0;
  puStack_c = ExceptionList;
  pcStack_38 = (code*)0x9e1c47;
  ExceptionList = &puStack_c;
  FUN_00408050();
  pcStack_38 = (code*)&local_18;
  puStack_3c = param_9;
  uStack_40 = param_8;
  uStack_44 = param_7;
  uStack_48 = param_6;
  local_4 = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 4))(local_24,param_3,param_4,param_5);
  iVar5 = *piVar2;
  iVar4 = piVar2[1];
  iStack_1c = iVar5;
  local_18 = iVar4;
  if ((*param_9 == 0) || (*param_9 == 2)) {
    FUN_00417a70(0);
    pcStack_8 = pcStack_38;
    puStack_c = puStack_3c;
    FUN_00408050();
    ((uint (*)())FUN_009e1da0)(&puStack_c,&pcStack_8,10,unaff_retaddr,0,0,0x20,&uStack_48,&local_4);
    FUN_00676da0();
  }
  if (iVar5 != 0) {
    FUN_009ddcf0();
    iVar4 = local_18;
    iVar5 = iStack_1c;
  }
  if (iStack_14 != 0) {
    FUN_009ddcf0();
  }
  puVar1 = puStack_3c;
  if ((char)((uint)iVar4 >> 8) == cStack_f) {
    *param_9 = *param_9 | 2;
  }
  uVar3 = unaff_EDI - (int)puStack_3c;
  *piStack_20 = iVar5;
  piStack_20[1] = iVar4;
  if (puStack_3c != (uint *)0x0) {
    if (uVar3 < 0x81) {
      FUN_009dcdb0();
      *puVar1 = *(uint *)(&DAT_00bac150 + (uVar3 - 1 >> 3) * 4);
      *(uint **)(&DAT_00bac150 + (uVar3 - 1 >> 3) * 4) = puVar1;
      FUN_009dc730();
    }
    else {
      FUN_005e5620(puStack_3c);
    }
  }
  ExceptionList = unaff_ESI;
  return piStack_20;
}



#pragma code_seg(".text$009E1DA0")
undefined4  FUN_009e1da0(int *param_1, int *param_2, int param_3, double *param_4, int param_5, char param_6, char param_7, int *param_8)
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
      pcVar7 = pcVar7 + 1;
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



#pragma code_seg(".text$009E29D0")
int *  FUN_009e29d0(int *param_1, int param_2, int param_3, int param_4, undefined4 param_5, undefined4 param_6, uint *param_7, undefined4 param_8)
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
  cVar2 = ((uint (*)())FUN_009e2ae0)(local_18,&param_2,&param_4,param_6,0);
  FUN_009edc80(local_18,param_8);
  puVar1 = param_7;
  *param_7 = (cVar2 != '\0') - 1 & 4;
  if (param_2 != 0) {
    FUN_009ddcf0();
  }
  if (param_4 != 0) {
    FUN_009ddcf0();
  }
  if ((char)((uint)param_3 >> 8) == (*(uchar*)((char*)&param_5+1))) {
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



#pragma code_seg(".text$009E2AE0")
undefined1  FUN_009e2ae0(undefined4 param_1, int *param_2, int *param_3, int param_4)
{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  char extraout_AL;
  char cVar4;
  int *piVar5;
  undefined1 local_1a;
  char local_19;
  undefined4 uStack_18;
  undefined1 auStack_14 [8];
  undefined1 auStack_c [12];
  
  piVar5 = *(int **)(param_4 + 0x44);
  local_1a = 1;
  local_19 = '\0';
  cVar1 = (**(code **)(*piVar5 + 4))();
  uVar2 = (**(code **)(*piVar5 + 8))();
  uStack_18 = CONCAT31((*(uint*)((char*)&uStack_18+1)),uVar2);
  piVar5 = (int *)FUN_009e2cf0(auStack_14,*param_2,param_2[1],*param_3,param_3[1],param_1,0x2b,0x2d)
  ;
  *param_2 = *piVar5;
  param_2[1] = piVar5[1];
  if (*(int *)(param_4 + 0x4c) == *(int *)(param_4 + 0x48)) {
    cVar3 = ((uint (*)())FUN_009e2e70)(param_2,param_3,param_1,auStack_c);
  }
  else {
    cVar3 = FUN_009e2d50(param_2,param_3,param_1,auStack_c,uStack_18,(int *)(param_4 + 0x48),
                         &local_1a);
  }
  FUN_009e2c70(param_3);
  cVar4 = local_19;
  if ((extraout_AL == '\0') && (FUN_009ddcf0(), cVar4 = local_19, (char)param_2[1] == cVar1)) {
    FUN_00417a70(0x2e);
    FUN_0092b468();
    *(undefined1 *)((int)param_2 + 6) = 0;
    cVar4 = ((uint (*)())FUN_009e2e70)(param_2,param_3,param_1,auStack_c);
  }
  if ((cVar3 == '\0') && (cVar4 == '\0')) {
    return 0;
  }
  if (*param_2 != 0) {
    FUN_009ddcf0();
  }
  if (*param_3 != 0) {
    FUN_009ddcf0();
  }
  if ((*(char *)((int)param_2 + 5) != *(char *)((int)param_3 + 5)) &&
     ((FUN_009ddcf0(), (char)param_2[1] == 'e' || (FUN_009ddcf0(), (char)param_2[1] == 'E')))) {
    FUN_00417a70(0x65);
    FUN_0092b468();
    *(undefined1 *)((int)param_2 + 6) = 0;
    piVar5 = (int *)FUN_009e2cf0(auStack_14,*param_2,param_2[1],*param_3,param_3[1],param_1,0x2b,
                                 0x2d);
    *param_2 = *piVar5;
    param_2[1] = piVar5[1];
    uVar2 = ((uint (*)())FUN_009e2e70)(param_2,param_3,param_1,auStack_c);
    return uVar2;
  }
  return 1;
}



#pragma code_seg(".text$009E2E70")
undefined1  FUN_009e2e70(int param_1, undefined4 param_2, int *param_3)
{
  char cVar1;
  int *piVar2;
  undefined1 local_9;
  int local_8;
  int local_4;
  
  local_9 = 0;
  cVar1 = FUN_009e2c70(param_2);
  if (cVar1 != '\0') {
    return 0;
  }
  while( true ) {
    FUN_009ddcf0();
    cVar1 = *(char *)(param_1 + 4);
    if (cVar1 < '0') {
      return local_9;
    }
    if ('9' < cVar1) break;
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
    *(char *)param_3[1] = cVar1;
    param_3[1] = param_3[1] + 1;
    local_9 = 1;
    FUN_0092b468();
    *(undefined1 *)(param_1 + 6) = 0;
    cVar1 = FUN_009e2c70(param_2);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return local_9;
}



#pragma code_seg(".text$009E2F30")
undefined4 *  FUN_009e2f30(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, uint *param_7, undefined4 param_8)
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
  cVar2 = ((uint (*)())FUN_009e2ae0)(local_18,&param_2,&param_4,param_6,0);
  FUN_009edc60(local_18,param_8);
  puVar1 = param_7;
  *param_7 = (cVar2 != '\0') - 1 & 4;
  cVar2 = FUN_009e2c70(&param_4);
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



#pragma code_seg(".text$009E3030")
undefined4 *  FUN_009e3030(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, uint *param_7, undefined4 param_8)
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
  cVar2 = ((uint (*)())FUN_009e2ae0)(local_18,&param_2,&param_4,param_6,0);
  FUN_009edc40(local_18,param_8);
  puVar1 = param_7;
  *param_7 = (cVar2 != '\0') - 1 & 4;
  cVar2 = FUN_009e2c70(&param_4);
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



#pragma code_seg(".text$009E3130")
undefined4 * __fastcall FUN_009e3130(int *param_1, int _edx, undefined4 *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, uint param_7, uint *param_8, undefined4 param_9)
{
  bool bVar1;
  uint *puVar2;
  char cVar3;
  bool bVar4;
  void *unaff_ESI;
  uint uVar5;
  undefined1 *unaff_retaddr;
  int *local_28;
  undefined4 *local_24;
  int local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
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
    *local_1c = local_18;
    local_1c[1] = local_14;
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
  cVar3 = FUN_009e2c70(&param_5);
  if (cVar3 == '\0') {
    do {
      FUN_009ddcf0();
      if ((bVar1) && ((char)param_4 == *(char *)(uVar5 + (int)local_18))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (((char)param_7 == '\0') || ((char)param_4 != *(char *)(uVar5 + (int)local_24))) {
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
LAB_009e325a:
          if (uVar5 < (uint)(local_20 - (int)local_24)) goto LAB_009e3264;
        }
LAB_009e31fb:
        FUN_0092b468();
        (*(uint*)((char*)&param_4+0)) = (uint3)(ushort)param_4;
        break;
      }
      if ((uint)(local_14 - (int)local_18) <= uVar5) goto LAB_009e31fb;
      if (bVar4) goto LAB_009e325a;
LAB_009e3264:
      FUN_0092b468();
      (*(uint*)((char*)&param_4+0)) = (uint3)(ushort)param_4;
      cVar3 = FUN_009e2c70(&param_5);
    } while (cVar3 == '\0');
    if (bVar1 == false) goto LAB_009e321b;
  }
  if (uVar5 < (uint)(local_14 - (int)local_18)) {
    bVar1 = false;
  }
LAB_009e321b:
  puVar2 = param_8;
  if (((char)param_7 != '\0') && (uVar5 < (uint)(local_20 - (int)local_24))) {
    param_7 = param_7 & 0xffffff00;
  }
  if ((bVar1 == false) && ((char)param_7 == '\0')) {
    *param_8 = 4;
  }
  else {
    *param_8 = 0;
    *(bool *)param_9 = bVar1;
  }
  cVar3 = FUN_009e2c70(&param_5);
  if (cVar3 != '\0') {
    *puVar2 = *puVar2 | 2;
  }
  param_2[1] = param_4;
  *param_2 = param_3;
  if (local_24 != (undefined4 *)0x0) {
    if ((uint)((int)local_1c - (int)local_24) < 0x81) {
      FUN_009dcdb0();
      *local_24 = *(undefined4 *)(&DAT_00bac150 + (((int)local_1c - (int)local_24) - 1U >> 3) * 4);
      *(undefined4 **)(&DAT_00bac150 + (((int)local_1c - (int)local_24) - 1U >> 3) * 4) = local_24;
      FUN_009dc730();
    }
    else {
      FUN_005e5620(local_24);
    }
  }
  if (local_18 != (undefined4 *)0x0) {
    if ((uint)(local_10 - (int)local_18) < 0x81) {
      FUN_009dcdb0();
      *local_18 = *(undefined4 *)(&DAT_00bac150 + ((local_10 - (int)local_18) - 1U >> 3) * 4);
      *(undefined4 **)(&DAT_00bac150 + ((local_10 - (int)local_18) - 1U >> 3) * 4) = local_18;
      FUN_009dc730();
    }
    else {
      FUN_005e5620(local_18);
    }
  }
  local_4 = 0xffffffff;
  (**(code **)(*local_28 + 8))();
  ExceptionList = pvStack_c;
  return param_2;
}


