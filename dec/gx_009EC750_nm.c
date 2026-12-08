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
undefined4  FUN_009ec750(undefined4 param_1, undefined4 param_2, undefined4 param_3);
bool  FUN_009ec780(char *param_1, char *param_2, char *param_3, char *param_4);
undefined1 *  FUN_009ec8e0(undefined1 *param_1, undefined4 param_2, undefined4 param_3);
char *  FUN_009ec920(char *param_1, char *param_2, int *param_3, char param_4, char param_5, char param_6, int param_7);
int  FUN_009ec9c0(short *param_1, short *param_2, int *param_3, short param_4, short param_5, short param_6, int param_7);
char *  FUN_009ecaa0(char *param_1, char *param_2, int *param_3, char param_4, char param_5, char param_6, int param_7);
int  FUN_009ecab0(short *param_1, short *param_2, int *param_3, short param_4, short param_5, short param_6, int param_7);
void  FUN_009ecac0(int param_1, int param_2, undefined1 *param_3);
void  FUN_009ed150(int param_1);
void  FUN_009edc60(undefined4 *param_1, double *param_2);
void  FUN_009edc80(undefined4 *param_1, double *param_2);
void __fastcall FUN_009edca0(undefined4 *param_1);
void __fastcall FUN_009edce0(undefined4 *param_1);
void __fastcall FUN_009edcf0(undefined4 *param_1);
void __fastcall FUN_009edd10(undefined4 *param_1);
void __fastcall FUN_009edd20(undefined4 *param_1, int _edx, int param_2);
undefined4 __fastcall FUN_009edd60(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_009edd80(undefined4 *param_1, int _edx, int param_2);
undefined4 __fastcall FUN_009eddc0(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_009edde0(undefined4 *param_1, int _edx, int param_2);
undefined4 __fastcall FUN_009ede20(undefined4 param_1, int _edx, byte param_2);
void __fastcall FUN_009ede40(undefined4 *param_1, int _edx, int param_2);
undefined4 __fastcall FUN_009ede80(undefined4 param_1, int _edx, byte param_2);
undefined4  FUN_009edea0(undefined4 param_1);
undefined4 *  FUN_009eded0(undefined4 *param_1);
void __fastcall FUN_009edf30(undefined4 *param_1);
void __fastcall FUN_009edf90(undefined4 *param_1);
void __fastcall FUN_009edfa0(undefined4 *param_1);
undefined4  FUN_009edfb0();
void __fastcall FUN_009edfc0(undefined4 *param_1);
void __fastcall FUN_009ee020(int param_1);
void __fastcall FUN_009ee040(undefined4 *param_1, int _edx, int param_2);
undefined4 __fastcall FUN_009ee070(undefined4 param_1, int _edx, byte param_2);
undefined4 * __fastcall FUN_009ee090(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_009ee0b0(undefined4 *param_1, int _edx, int param_2);
undefined4 __fastcall FUN_009ee0e0(undefined4 param_1, int _edx, byte param_2);
undefined4  FUN_009ee180(undefined4 param_1);
uint FUN_00408a20();
uint FUN_005e5620();
uint FUN_009dd7f0();
uint FUN_009e0750();
uint FUN_009ec1a0();
uint FUN_009ec6a0();
uint FUN_009ed0d0();
uint FUN_009ed970();
uint FUN_009edad0();
uint FUN_00a6feb8();
uint FUN_00a6fed8();
extern undefined DAT_00ae5898;
extern undefined DAT_00ae58a4;
extern undefined DAT_00ae58b0;
extern undefined DAT_00ae58b4;
extern undefined DAT_00bacfec;
extern undefined DAT_00bacff0;
extern undefined DAT_00bacff8;
extern undefined PTR_FUN_00ae5bf4;
extern undefined PTR_FUN_00ae5c20;
extern undefined PTR_FUN_00ae5c4c;
extern undefined PTR_FUN_00ae5c78;
extern undefined PTR_FUN_00ae5ca8;
extern undefined PTR_FUN_00ae5cbc;
extern undefined PTR_FUN_00ae5cd4;

#pragma code_seg(".text$009EC750")
undefined4  FUN_009ec750(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  FUN_009ec6a0(param_2,param_3);
  return param_1;
}



#pragma code_seg(".text$009EC780")
bool  FUN_009ec780(char *param_1, char *param_2, char *param_3, char *param_4)
{
  if ((param_1 != param_2) && (param_3 != param_4)) {
    while( true ) {
      param_2 = param_2 + -1;
      if (param_1 == param_2) {
        return *param_2 <= *param_3;
      }
      if (*param_2 != *param_3) break;
      if (param_3 != param_4 + -1) {
        param_3 = param_3 + 1;
      }
    }
    return false;
  }
  return true;
}



#pragma code_seg(".text$009EC8E0")
undefined1 *  FUN_009ec8e0(undefined1 *param_1, undefined4 param_2, undefined4 param_3)
{
  uint stack0x00000000;

  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  
  puVar2 = (undefined1 *)FUN_009e0750(&stack0x00000000,param_2,param_3);
  iVar3 = (int)&stack0x00000000 - (int)puVar2;
  if (0 < iVar3) {
    do {
      uVar1 = *puVar2;
      puVar2 = puVar2 + 1;
      *param_1 = uVar1;
      param_1 = param_1 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return param_1;
}



#pragma code_seg(".text$009EC920")
char *  FUN_009ec920(char *param_1, char *param_2, int *param_3, char param_4, char param_5, char param_6, int param_7)
{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  
  pcVar4 = param_2;
  if (param_1 != param_2) {
    iVar6 = 0;
    param_2 = (char *)0x0;
    if ((*param_1 == param_5) || (*param_1 == param_6)) {
      param_2 = (char *)0x1;
      param_1 = param_1 + 1;
    }
    uVar1 = 0;
    pcVar5 = pcVar4;
    while( true ) {
      if (uVar1 < (uint)(param_3[1] - *param_3)) {
        iVar6 = (int)*(char *)(*param_3 + uVar1);
      }
      uVar1 = uVar1 + 1;
      if ((iVar6 < 1) || ((int)pcVar5 - (int)(param_1 + param_7) <= iVar6)) break;
      pcVar5 = pcVar5 + -iVar6;
      pcVar4 = pcVar4 + 1;
      iVar2 = (int)pcVar4 - (int)pcVar5;
      pcVar3 = pcVar4;
      if (0 < iVar2) {
        do {
          iVar2 = iVar2 + -1;
          *pcVar3 = pcVar3[-1];
          pcVar3 = pcVar3 + -1;
        } while (iVar2 != 0);
      }
      *pcVar5 = param_4;
    }
    return pcVar4 + param_7 + ((int)param_2 - (int)(param_1 + param_7));
  }
  return (char *)0x0;
}



#pragma code_seg(".text$009EC9C0")
int  FUN_009ec9c0(short *param_1, short *param_2, int *param_3, short param_4, short param_5, short param_6, int param_7)
{
  short *psVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  int iVar7;
  int local_8;
  int local_4;
  
  psVar2 = param_2;
  if (param_1 != param_2) {
    iVar7 = 0;
    local_4 = 0;
    if ((*param_1 == param_5) || (*param_1 == param_6)) {
      local_4 = 1;
      param_1 = param_1 + 1;
    }
    param_2 = (short *)0x0;
    local_8 = 0;
    psVar5 = psVar2 + 1;
    psVar6 = psVar2;
    while( true ) {
      if (param_2 < (uint)(param_3[1] - *param_3)) {
        iVar7 = (int)*(char *)(*param_3 + (int)param_2);
        local_8 = iVar7;
      }
      param_2 = (short *)((int)param_2 + 1);
      if ((iVar7 < 1) || ((int)psVar6 - (int)(param_1 + param_7) >> 1 <= iVar7)) break;
      psVar2 = psVar2 + 1;
      psVar6 = psVar6 + -iVar7;
      psVar5 = psVar5 + 1;
      iVar3 = (int)psVar2 - (int)psVar6 >> 1;
      if (0 < iVar3) {
        psVar4 = psVar5;
        do {
          psVar1 = (short *)((int)psVar2 + (-2 - (int)psVar5) + (int)psVar4);
          psVar4 = psVar4 + -1;
          iVar3 = iVar3 + -1;
          *psVar4 = *psVar1;
          iVar7 = local_8;
        } while (iVar3 != 0);
      }
      *psVar6 = param_4;
    }
    return ((int)psVar2 - (int)(param_1 + param_7) >> 1) + local_4 + param_7;
  }
  return 0;
}



#pragma code_seg(".text$009ECAA0")
char *  FUN_009ecaa0(char *param_1, char *param_2, int *param_3, char param_4, char param_5, char param_6, int param_7)
{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  
  pcVar4 = param_2;
  if (param_1 != param_2) {
    iVar6 = 0;
    param_2 = (char *)0x0;
    if ((*param_1 == param_5) || (*param_1 == param_6)) {
      param_2 = (char *)0x1;
      param_1 = param_1 + 1;
    }
    uVar1 = 0;
    pcVar5 = pcVar4;
    while( true ) {
      if (uVar1 < (uint)(param_3[1] - *param_3)) {
        iVar6 = (int)*(char *)(*param_3 + uVar1);
      }
      uVar1 = uVar1 + 1;
      if ((iVar6 < 1) || ((int)pcVar5 - (int)(param_1 + param_7) <= iVar6)) break;
      pcVar5 = pcVar5 + -iVar6;
      pcVar4 = pcVar4 + 1;
      iVar2 = (int)pcVar4 - (int)pcVar5;
      pcVar3 = pcVar4;
      if (0 < iVar2) {
        do {
          iVar2 = iVar2 + -1;
          *pcVar3 = pcVar3[-1];
          pcVar3 = pcVar3 + -1;
        } while (iVar2 != 0);
      }
      *pcVar5 = param_4;
    }
    return pcVar4 + param_7 + ((int)param_2 - (int)(param_1 + param_7));
  }
  return (char *)0x0;
}



#pragma code_seg(".text$009ECAB0")
int  FUN_009ecab0(short *param_1, short *param_2, int *param_3, short param_4, short param_5, short param_6, int param_7)
{
  short *psVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  int iVar7;
  int iStack_8;
  int iStack_4;
  
  psVar2 = param_2;
  if (param_1 != param_2) {
    iVar7 = 0;
    iStack_4 = 0;
    if ((*param_1 == param_5) || (*param_1 == param_6)) {
      iStack_4 = 1;
      param_1 = param_1 + 1;
    }
    param_2 = (short *)0x0;
    iStack_8 = 0;
    psVar5 = psVar2 + 1;
    psVar6 = psVar2;
    while( true ) {
      if (param_2 < (uint)(param_3[1] - *param_3)) {
        iVar7 = (int)*(char *)(*param_3 + (int)param_2);
        iStack_8 = iVar7;
      }
      param_2 = (short *)((int)param_2 + 1);
      if ((iVar7 < 1) || ((int)psVar6 - (int)(param_1 + param_7) >> 1 <= iVar7)) break;
      psVar2 = psVar2 + 1;
      psVar6 = psVar6 + -iVar7;
      psVar5 = psVar5 + 1;
      iVar3 = (int)psVar2 - (int)psVar6 >> 1;
      if (0 < iVar3) {
        psVar4 = psVar5;
        do {
          psVar1 = (short *)((int)psVar2 + (-2 - (int)psVar5) + (int)psVar4);
          psVar4 = psVar4 + -1;
          iVar3 = iVar3 + -1;
          *psVar4 = *psVar1;
          iVar7 = iStack_8;
        } while (iVar3 != 0);
      }
      *psVar6 = param_4;
    }
    return ((int)psVar2 - (int)(param_1 + param_7) >> 1) + iStack_4 + param_7;
  }
  return 0;
}



#pragma code_seg(".text$009ECAC0")
void  FUN_009ecac0(int param_1, int param_2, undefined1 *param_3)
{
  param_2 = param_2 - param_1;
  if (0 < param_2) {
    param_1 = param_1 - (int)param_3;
    do {
      *param_3 = param_3[param_1];
      param_3 = param_3 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



#pragma code_seg(".text$009ED150")
void  FUN_009ed150(int param_1)
{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  
  iVar1 = param_1;
  pcVar4 = "Sun";
  pcVar2 = pcVar4;
  iVar5 = param_1;
  do {
    do {
      pcVar3 = pcVar2;
      pcVar2 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    FUN_009ed0d0(&param_1,pcVar4,pcVar3,iVar5,&param_1,0);
    pcVar4 = pcVar4 + 0xe;
    iVar5 = iVar5 + 0xc;
    pcVar2 = pcVar4;
  } while ((int)pcVar4 < 0xae562c);
  pcVar4 = "Jan";
  iVar5 = iVar1 + 0xa8;
  pcVar2 = pcVar4;
  do {
    do {
      pcVar3 = pcVar2;
      pcVar2 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    FUN_009ed0d0(&param_1,pcVar4,pcVar3,iVar5,&param_1,0);
    pcVar4 = pcVar4 + 0x18;
    iVar5 = iVar5 + 0xc;
    pcVar2 = pcVar4;
  } while ((int)pcVar4 < 0xae5870);
  pcVar2 = "AM";
  do {
    pcVar4 = pcVar2;
    pcVar2 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  FUN_009ed0d0(&param_1,&DAT_00ae58b4,pcVar4,iVar1 + 0x1c8,&param_1,0);
  pcVar2 = "PM";
  do {
    pcVar4 = pcVar2;
    pcVar2 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  FUN_009ed0d0(&param_1,&DAT_00ae58b0,pcVar4,iVar1 + 0x1d4,&param_1,0);
  pcVar2 = "%H:%M:%S";
  do {
    pcVar4 = pcVar2;
    pcVar2 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  FUN_009ed0d0(&param_1,&DAT_00ae58a4,pcVar4,iVar1 + 0x1e0,&param_1,0);
  pcVar2 = "%m/%d/%y";
  do {
    pcVar4 = pcVar2;
    pcVar2 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  FUN_009ed0d0(&param_1,&DAT_00ae5898,pcVar4,iVar1 + 0x1ec,&param_1,0);
  pcVar2 = "%a %b %e %H:%M:%S %Y";
  do {
    pcVar4 = pcVar2;
    pcVar2 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  FUN_009ed0d0(&param_1,"%a %b %e %H:%M:%S %Y",pcVar4,iVar1 + 0x1f8,&param_1,0);
  return;
}



#pragma code_seg(".text$009EDC60")
void  FUN_009edc60(undefined4 *param_1, double *param_2)
{
  float10 fVar1;
  
  fVar1 = (float10)FUN_009ed970(*param_1);
  *param_2 = (double)fVar1;
  return;
}



#pragma code_seg(".text$009EDC80")
void  FUN_009edc80(undefined4 *param_1, double *param_2)
{
  float10 fVar1;
  
  fVar1 = (float10)FUN_009edad0(*param_1);
  *param_2 = (double)fVar1;
  return;
}



#pragma code_seg(".text$009EDCA0")
void __fastcall FUN_009edca0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00ae5bf4;
  FUN_009dd7f0();
  return;
}



#pragma code_seg(".text$009EDCE0")
void __fastcall FUN_009edce0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00ae5c20;
  FUN_009dd7f0();
  return;
}



#pragma code_seg(".text$009EDCF0")
void __fastcall FUN_009edcf0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00ae5c4c;
  FUN_009dd7f0();
  return;
}



#pragma code_seg(".text$009EDD10")
void __fastcall FUN_009edd10(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00ae5c78;
  FUN_009dd7f0();
  return;
}



#pragma code_seg(".text$009EDD20")
void __fastcall FUN_009edd20(undefined4 *param_1, int _edx, int param_2)
{
  param_1[1] = 1;
  *param_1 = &PTR_FUN_00ae5bf4;
  *(bool *)(param_1 + 2) = param_2 == 0;
  *(undefined1 *)(param_1 + 3) = 2;
  *(undefined1 *)((int)param_1 + 0xd) = 3;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0xf) = 4;
  *(undefined1 *)(param_1 + 4) = 2;
  *(undefined1 *)((int)param_1 + 0x11) = 3;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 4;
  return;
}



#pragma code_seg(".text$009EDD60")
undefined4 __fastcall FUN_009edd60(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_009edca0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$009EDD80")
void __fastcall FUN_009edd80(undefined4 *param_1, int _edx, int param_2)
{
  param_1[1] = 1;
  *param_1 = &PTR_FUN_00ae5c20;
  *(bool *)(param_1 + 2) = param_2 == 0;
  *(undefined1 *)(param_1 + 3) = 2;
  *(undefined1 *)((int)param_1 + 0xd) = 3;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0xf) = 4;
  *(undefined1 *)(param_1 + 4) = 2;
  *(undefined1 *)((int)param_1 + 0x11) = 3;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 4;
  return;
}



#pragma code_seg(".text$009EDDC0")
undefined4 __fastcall FUN_009eddc0(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_009edce0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$009EDDE0")
void __fastcall FUN_009edde0(undefined4 *param_1, int _edx, int param_2)
{
  param_1[1] = 1;
  *param_1 = &PTR_FUN_00ae5c4c;
  *(bool *)(param_1 + 2) = param_2 == 0;
  *(undefined1 *)(param_1 + 3) = 2;
  *(undefined1 *)((int)param_1 + 0xd) = 3;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0xf) = 4;
  *(undefined1 *)(param_1 + 4) = 2;
  *(undefined1 *)((int)param_1 + 0x11) = 3;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 4;
  return;
}



#pragma code_seg(".text$009EDE20")
undefined4 __fastcall FUN_009ede20(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_009edcf0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$009EDE40")
void __fastcall FUN_009ede40(undefined4 *param_1, int _edx, int param_2)
{
  param_1[1] = 1;
  *param_1 = &PTR_FUN_00ae5c78;
  *(bool *)(param_1 + 2) = param_2 == 0;
  *(undefined1 *)(param_1 + 3) = 2;
  *(undefined1 *)((int)param_1 + 0xd) = 3;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0xf) = 4;
  *(undefined1 *)(param_1 + 4) = 2;
  *(undefined1 *)((int)param_1 + 0x11) = 3;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 4;
  return;
}



#pragma code_seg(".text$009EDE80")
undefined4 __fastcall FUN_009ede80(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_009edd10)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$009EDEA0")
undefined4  FUN_009edea0(undefined4 param_1)
{
  FUN_00408a20(&DAT_00bacff8);
  return param_1;
}



#pragma code_seg(".text$009EDED0")
undefined4 *  FUN_009eded0(undefined4 *param_1)
{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00a6feb8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_4 = 0;
  FUN_009ec1a0(DAT_00bacfec,DAT_00bacff0);
  ExceptionList = local_c;
  return param_1;
}



#pragma code_seg(".text$009EDF30")
void __fastcall FUN_009edf30(undefined4 *param_1)
{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00a6fed8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_00ae5ca8;
  piVar1 = (int *)param_1[3];
  local_4 = 0;
  if ((piVar1 != (int *)0x0) && ((char)piVar1[1] != '\0')) {
    (**(code **)(*piVar1 + 0x10))(1);
  }
  local_4 = 0xffffffff;
  FUN_009dd7f0();
  ExceptionList = pvStack_c;
  return;
}



#pragma code_seg(".text$009EDF90")
void __fastcall FUN_009edf90(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00ae5cbc;
  return;
}



#pragma code_seg(".text$009EDFA0")
void __fastcall FUN_009edfa0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00ae5cbc;
  return;
}



#pragma code_seg(".text$009EDFB0")
undefined4  FUN_009edfb0()
{
  return 0xffffffff;
}



#pragma code_seg(".text$009EDFC0")
void __fastcall FUN_009edfc0(undefined4 *param_1)
{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00a6fed8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_00ae5cd4;
  piVar1 = (int *)param_1[3];
  local_4 = 0;
  if ((piVar1 != (int *)0x0) && ((char)piVar1[1] != '\0')) {
    (**(code **)(*piVar1 + 0x10))(1);
  }
  local_4 = 0xffffffff;
  FUN_009dd7f0();
  ExceptionList = pvStack_c;
  return;
}



#pragma code_seg(".text$009EE020")
void __fastcall FUN_009ee020(int param_1)
{
                    /* WARNING: Could not recover jumptable at 0x009ee025. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined4 **)(param_1 + 0xc))();
  return;
}



#pragma code_seg(".text$009EE040")
void __fastcall FUN_009ee040(undefined4 *param_1, int _edx, int param_2)
{
  param_1[1] = 1;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00ae5ca8;
  param_1[3] = param_2;
  *(undefined1 *)(param_2 + 4) = 0;
  return;
}



#pragma code_seg(".text$009EE070")
undefined4 __fastcall FUN_009ee070(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_009edf30)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$009EE090")
undefined4 * __fastcall FUN_009ee090(undefined4 *param_1, int _edx, byte param_2)
{
  *param_1 = &PTR_FUN_00ae5cbc;
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$009EE0B0")
void __fastcall FUN_009ee0b0(undefined4 *param_1, int _edx, int param_2)
{
  param_1[1] = 1;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = &PTR_FUN_00ae5cd4;
  param_1[3] = param_2;
  *(undefined1 *)(param_2 + 4) = 0;
  return;
}



#pragma code_seg(".text$009EE0E0")
undefined4 __fastcall FUN_009ee0e0(undefined4 param_1, int _edx, byte param_2)
{
  ((uint (__fastcall*)())FUN_009edfc0)();
  if ((param_2 & 1) != 0) {
    FUN_005e5620(param_1);
  }
  return param_1;
}



#pragma code_seg(".text$009EE180")
undefined4  FUN_009ee180(undefined4 param_1)
{
  undefined4 in_stack_00000014;
  
  FUN_00408a20(in_stack_00000014);
  return param_1;
}


