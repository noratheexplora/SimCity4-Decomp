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
undefined4 __fastcall FUN_00a660f0(int *param_1, int _edx, float *param_2, float param_3);
void __fastcall FUN_00a688b3(int param_1, int _edx, uint param_2, int param_3);
void __fastcall FUN_00a68c19(int param_1, int _edx, float *param_2, int param_3, int param_4, int param_5);
void __fastcall FUN_00a6a25b(int param_1, int _edx, undefined2 *param_2, int param_3);
void  FUN_00a6ea13();
uint FUN_00407000();
uint FUN_005e1b30();
uint FUN_0079dd60();
uint FUN_009eef04();
uint FUN_009eff60();
uint FUN_009f0a20();
uint FUN_00a64340();
uint FUN_00a64a80();
uint FUN_00a674ca();
extern undefined DAT_00af520a;
extern undefined DAT_00af5236;
extern undefined DAT_00af5238;
extern undefined DAT_00af523c;
extern undefined DAT_00af523e;
extern undefined DAT_00af53c8;
extern undefined DAT_00afd3c8;
extern undefined DAT_00aff93e;
extern undefined DAT_00aff948;
extern undefined DAT_00aff950;
extern undefined DAT_00aff958;
extern undefined DAT_00aff980;
extern undefined DAT_00aff988;
extern undefined DAT_00aff990;
extern undefined DAT_00aff998;
extern undefined DAT_00aff9c0;
extern undefined DAT_00aff9c8;
extern undefined DAT_00aff9d0;
extern undefined DAT_00aff9d8;
extern undefined DAT_00affa00;
extern undefined DAT_00affa08;
extern undefined DAT_00affa10;
extern undefined DAT_00affa18;
extern undefined DAT_00affa40;
extern undefined DAT_00affa48;
extern undefined DAT_00affa50;
extern undefined DAT_00affa58;
extern undefined DAT_00affa80;
extern undefined DAT_00affa88;
extern undefined DAT_00affa90;
extern undefined DAT_00affa98;
extern undefined DAT_00affac0;
extern undefined DAT_00affac8;
extern undefined DAT_00affad0;
extern undefined DAT_00affad8;
extern undefined DAT_00affb00;
extern undefined DAT_00affb08;
extern undefined DAT_00affb10;
extern undefined DAT_00affb18;
extern undefined DAT_00affb40;
extern undefined DAT_00affb48;
extern undefined DAT_00affb50;
extern undefined DAT_00affb58;
extern undefined DAT_00affb80;
extern undefined DAT_00affb88;
extern undefined DAT_00affb90;
extern undefined DAT_00affb98;
extern undefined DAT_00affbc0;
extern undefined DAT_00affbc8;
extern undefined DAT_00affbd0;
extern undefined DAT_00affbd8;
extern undefined DAT_00affc00;
extern undefined DAT_00affc08;
extern undefined DAT_00affc10;
extern undefined DAT_00affc18;
extern undefined DAT_00affc40;
extern undefined DAT_00affc48;
extern undefined DAT_00affc50;
extern undefined DAT_00affc58;
extern undefined DAT_00affc80;
extern undefined DAT_00affc88;
extern undefined DAT_00affc90;
extern undefined DAT_00affc98;
extern undefined DAT_00affcc0;
extern undefined DAT_00affcc8;
extern undefined DAT_00affcd0;
extern undefined DAT_00affcd8;
extern undefined DAT_00affd3e;
extern undefined DAT_00affd80;
extern undefined DAT_00bb46d0;
extern undefined DAT_00bb47a8;
extern undefined DAT_00bb47b0;
extern undefined DAT_00bb47b8;
extern undefined DAT_00bb47c0;
extern undefined DAT_00bb47c8;
extern undefined DAT_00bb47d0;
extern undefined DAT_00bb47d8;
extern undefined DAT_00bb47e0;
extern undefined DAT_00bb47e8;
extern undefined DAT_00bb47f0;
extern undefined DAT_00bb47f8;
extern undefined DAT_00bb4800;
extern undefined DAT_00bb4808;
extern undefined DAT_00bb4810;
extern undefined DAT_00bb4818;
extern undefined DAT_00bb4820;
extern undefined DAT_00bb4828;
extern undefined DAT_00bb4830;
extern undefined DAT_00bb4838;
extern undefined DAT_00bb4840;
extern undefined DAT_00bb4848;
extern undefined DAT_00bb4850;
extern undefined DAT_00bb4858;
extern undefined DAT_00bb4860;
extern undefined DAT_00bb4868;
extern undefined DAT_00bb4870;
extern undefined DAT_00bb4878;
extern undefined DAT_00bb4880;
extern undefined DAT_00bb4888;
extern undefined DAT_00bb4890;
extern undefined DAT_00bb4898;
extern undefined DAT_00bb48a0;
extern undefined DAT_00bb48a8;
extern undefined DAT_00bb48b0;
extern undefined DAT_00bb48b8;
extern undefined DAT_00bb48c0;
extern undefined DAT_00bb48c8;
extern undefined DAT_00bb48d0;
extern undefined DAT_00bb48d8;
extern undefined DAT_00bb48e0;
extern undefined DAT_00bb48e8;
extern undefined DAT_00bb48f0;
extern undefined DAT_00bb48f8;
extern undefined DAT_00bb4900;
extern undefined DAT_00bb4908;
extern undefined DAT_00bb4910;
extern undefined DAT_00bb4918;
extern undefined DAT_00bb4920;
extern undefined DAT_00bb4928;
extern undefined DAT_00bb4930;
extern undefined DAT_00bb4938;
extern undefined DAT_00bb4940;
extern undefined DAT_00bb4948;
extern undefined DAT_00bb4950;
extern undefined DAT_00bb4958;
extern undefined DAT_00bb4960;
extern undefined DAT_00bb4968;
extern undefined DAT_00bb4970;
extern undefined DAT_00bb4978;
extern undefined DAT_00bb4980;
extern undefined DAT_00bb65a8;
extern undefined DAT_00bb65b0;
extern undefined DAT_00bb65b8;
extern undefined DAT_00bb65c0;
extern undefined DAT_00bb65c8;
extern undefined DAT_00bb65d0;
extern undefined DAT_00bb65d8;
extern undefined DAT_00bb65e0;
extern undefined DAT_00bb65e8;
extern undefined DAT_00bb65f0;
extern undefined DAT_00bb65f8;
extern undefined DAT_00bb6600;
extern undefined DAT_00bb6608;
extern undefined DAT_00bb6610;
extern undefined DAT_00bb6618;
extern undefined DAT_00bb6620;
extern undefined DAT_00bb6628;
extern undefined DAT_00bb6630;
extern undefined DAT_00bb6638;
extern undefined DAT_00bb6640;
extern undefined DAT_00bb6648;
extern undefined DAT_00bb6650;
extern undefined DAT_00bb6658;
extern undefined DAT_00bb6660;
extern undefined DAT_00bb6668;
extern undefined DAT_00bb6670;
extern undefined DAT_00bb6678;
extern undefined DAT_00bb6680;
extern undefined DAT_00bb6688;
extern undefined DAT_00bb6690;
extern undefined DAT_00bb6698;
extern undefined DAT_00bb66a0;
extern undefined DAT_00bb66a8;
extern undefined DAT_00bb66b0;
extern undefined DAT_00bb66b8;
extern undefined DAT_00bb66c0;
extern undefined DAT_00bb66c8;
extern undefined DAT_00bb66d0;
extern undefined DAT_00bb66d8;
extern undefined DAT_00bb66e0;
extern undefined DAT_00bb66e8;
extern undefined DAT_00bb66f0;
extern undefined DAT_00bb66f8;
extern undefined DAT_00bb6700;
extern undefined DAT_00bb6708;
extern undefined DAT_00bb6710;
extern undefined DAT_00bb6718;
extern undefined DAT_00bb6720;
extern undefined DAT_00bb6728;
extern undefined DAT_00bb6730;
extern undefined DAT_00bb6738;
extern undefined DAT_00bb6740;
extern undefined DAT_00bb6748;
extern undefined DAT_00bb6750;
extern undefined DAT_00bb6758;
extern undefined DAT_00bb6760;
extern undefined DAT_00bb6768;
extern undefined DAT_00bb6770;
extern undefined DAT_00bb6778;
extern undefined DAT_00bb6780;
extern undefined DAT_00bb6788;
extern undefined DAT_00bb6790;
extern undefined DAT_00bb6798;
extern undefined DAT_00bb67a0;
extern undefined DAT_00bb67a8;
extern undefined DAT_00bb67b0;
extern undefined DAT_00bb67b8;
extern undefined DAT_00bb67c0;
extern undefined PTR_FUN_00af5218;
uint NAN;
extern uint UNK_00aff808;
extern uint UNK_00af51d0;
extern uint UNK_00affd48;
extern uint UNK_00affd50;
extern uint UNK_00affd58;
extern uint UNK_00affd88;
extern uint UNK_00affd90;
extern uint UNK_00affd98;
extern uint UNK_00affdc0;
extern uint UNK_00affdc8;
extern uint UNK_00affdd0;
extern uint UNK_00affdd8;
extern uint UNK_00affe00;
extern uint UNK_00affe08;
extern uint UNK_00affe10;
extern uint UNK_00affe18;
extern uint UNK_00affe40;
extern uint UNK_00affe48;
extern uint UNK_00affe50;
extern uint UNK_00affe58;
extern uint UNK_00affe80;
extern uint UNK_00affe88;
extern uint UNK_00affe90;
extern uint UNK_00affe98;
extern uint UNK_00affec0;
extern uint UNK_00affec8;
extern uint UNK_00affed0;
extern uint UNK_00affed8;
extern uint UNK_00afff00;
extern uint UNK_00afff08;
extern uint UNK_00afff10;
extern uint UNK_00afff18;
extern uint UNK_00afff40;
extern uint UNK_00afff48;
extern uint UNK_00afff50;
extern uint UNK_00afff58;
extern uint UNK_00afff80;
extern uint UNK_00afff88;
extern uint UNK_00afff90;
extern uint UNK_00afff98;
extern uint UNK_00afffc0;
extern uint UNK_00afffc8;
extern uint UNK_00afffd0;
extern uint UNK_00afffd8;
extern uint UNK_00b00000;
extern uint UNK_00b00008;
extern uint UNK_00b00010;
extern uint UNK_00b00018;
extern uint UNK_00b00040;
extern uint UNK_00b00048;
extern uint UNK_00b00050;
extern uint UNK_00b00058;
extern uint UNK_00b00080;
extern uint UNK_00b00088;
extern uint UNK_00b00090;
extern uint UNK_00b00098;
extern uint UNK_00b000c0;
extern uint UNK_00b000c8;
extern uint UNK_00b000d0;
extern uint UNK_00b000d8;
extern uint UNK_00b00100;
extern uint UNK_00b00108;
extern uint UNK_00b00110;
extern uint UNK_00b00118;
extern uint UNK_00b00140;
extern uint UNK_00b00148;
extern uint UNK_00b00150;
extern uint UNK_00b00158;

/* mac: cGZDrawContextRenderToHardware::DrawTriangles (mac 00463376, fp) */
#pragma code_seg(".text$00A660F0")
undefined4 __fastcall FUN_00a660f0(int *param_1, int _edx, float *param_2, float param_3)
{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fStack_5c;
  int local_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined1 local_10 [16];
  
  iVar10 = (int)param_3;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  FUN_005e1b30();
  pfVar8 = (float *)param_1[0x22];
  if (param_1[9] == 0) {
    param_3 = (float)param_1[0x2b];
  }
  else {
    param_3 = -NAN;
  }
  if (0 < iVar10) {
    pfVar7 = pfVar8 + 2;
    local_54 = iVar10;
    do {
      pfVar7[-2] = *param_2;
      pfVar7[-1] = param_2[1];
      *pfVar7 = 0.5;
      pfVar7[2] = 0.0;
      pfVar7[3] = 0.0;
      if ((char)param_1[0x21] == '\0') {
        pfVar7[1] = param_3;
      }
      else {
        fVar2 = (float)FUN_00a64340();
        pfVar7[1] = fVar2;
      }
      param_2 = param_2 + 2;
      pfVar7 = pfVar7 + 6;
      local_54 = local_54 + -1;
    } while (local_54 != 0);
  }
  if ((int *)param_1[9] == (int *)0x0) {
    (**(code **)(*param_1 + 0x80))();
    return 0;
  }
  (**(code **)(*(int *)param_1[9] + 0x2c))(local_10);
  local_24 = param_1[5];
  iStack_20 = param_1[6];
  iStack_1c = param_1[7];
  iStack_18 = param_1[8];
  fVar2 = *pfVar8;
  fVar15 = pfVar8[1];
  iVar12 = 1;
  fVar13 = fVar2;
  fStack_5c = fVar15;
  if (3 < iVar10 + -1) {
    iVar9 = (iVar10 - 5U >> 2) + 1;
    pfVar7 = pfVar8 + 0xc;
    iVar12 = iVar9 * 4 + 1;
    do {
      fVar16 = pfVar7[-6];
      fVar14 = pfVar7[-5];
      fVar17 = fVar16;
      if ((fVar13 <= fVar16) && (fVar17 = fVar13, fVar2 < fVar16)) {
        fVar2 = fVar16;
      }
      fVar13 = fVar14;
      if ((fVar15 <= fVar14) && (fVar13 = fVar15, fStack_5c < fVar14)) {
        fStack_5c = fVar14;
      }
      fVar15 = *pfVar7;
      fVar16 = pfVar7[1];
      fVar14 = fVar15;
      if ((fVar17 <= fVar15) && (fVar14 = fVar17, fVar2 < fVar15)) {
        fVar2 = fVar15;
      }
      fVar15 = fVar16;
      if ((fVar13 <= fVar16) && (fVar15 = fVar13, fStack_5c < fVar16)) {
        fStack_5c = fVar16;
      }
      fVar13 = pfVar7[6];
      fVar16 = pfVar7[7];
      fVar17 = fVar13;
      if ((fVar14 <= fVar13) && (fVar17 = fVar14, fVar2 < fVar13)) {
        fVar2 = fVar13;
      }
      fVar14 = fVar16;
      if ((fVar15 <= fVar16) && (fVar14 = fVar15, fStack_5c < fVar16)) {
        fStack_5c = fVar16;
      }
      fVar15 = pfVar7[0xc];
      fVar16 = pfVar7[0xd];
      fVar13 = fVar15;
      if ((fVar17 <= fVar15) && (fVar13 = fVar17, fVar2 < fVar15)) {
        fVar2 = fVar15;
      }
      fVar15 = fVar16;
      if ((fVar14 <= fVar16) && (fVar15 = fVar14, fStack_5c < fVar16)) {
        fStack_5c = fVar16;
      }
      pfVar7 = pfVar7 + 0x18;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  if (iVar12 < iVar10) {
    pfVar8 = pfVar8 + iVar12 * 6;
    iVar10 = iVar10 - iVar12;
    fVar16 = fVar15;
    fVar14 = fVar13;
    do {
      fVar15 = *pfVar8;
      fVar17 = pfVar8[1];
      fVar13 = fVar15;
      if ((fVar14 <= fVar15) && (fVar13 = fVar14, fVar2 < fVar15)) {
        fVar2 = fVar15;
      }
      fVar15 = fVar17;
      if ((fVar16 <= fVar17) && (fVar15 = fVar16, fStack_5c < fVar17)) {
        fStack_5c = fVar17;
      }
      pfVar8 = pfVar8 + 6;
      iVar10 = iVar10 + -1;
      fVar16 = fVar15;
      fVar14 = fVar13;
    } while (iVar10 != 0);
  }
  FUN_009f0a20((double)(fVar2 - 0.5));
  FUN_009f0a20((double)(fVar15 - 0.5));
  FUN_009f0a20((double)(fVar13 - 0.5));
  uStack_4c = FUN_009eef04();
  uStack_48 = FUN_009eef04();
  uStack_44 = FUN_009eef04();
  FUN_009f0a20((double)(fStack_5c - 0.5));
  uStack_40 = FUN_009eef04();
  FUN_0079dd60(&uStack_4c,param_1 + 5);
  iStack_3c = FUN_009eef04();
  local_38 = FUN_009eef04();
  local_34 = FUN_009eef04();
  local_30 = FUN_009eef04();
  if ((char)param_1[0x14] == '\0') {
    FUN_00a64a80(param_1[10],param_1[0xb],&iStack_3c);
  }
  else {
    iVar10 = param_1[0x12];
    iVar12 = param_1[0x10];
    iVar9 = param_1[0x13];
    iVar1 = param_1[0x11];
    fVar2 = (float)param_1[0xc];
    fVar15 = (float)param_1[0xd];
    fVar13 = 1.0 / (float)(iVar10 - iVar12);
    fVar16 = 1.0 / (float)(iVar9 - iVar1);
    FUN_009eff60((double)((float)iStack_3c * fVar13));
    iVar3 = FUN_009eef04();
    FUN_009eff60((double)((float)local_38 * fVar16));
    iVar4 = FUN_009eef04();
    FUN_009f0a20((double)((float)local_34 * fVar13));
    iVar5 = FUN_009eef04();
    FUN_009f0a20((double)((float)local_30 * fVar16));
    iVar6 = FUN_009eef04();
    for (; iVar4 < iVar6; iVar4 = iVar4 + 1) {
      if (iVar3 < iVar5) {
        iVar11 = iVar3;
        do {
          FUN_00a64a80((float)iVar11 * (float)(iVar10 - iVar12) * fVar2 + (float)param_1[10],
                       (float)iVar4 * (float)(iVar9 - iVar1) * fVar15 + (float)param_1[0xb],
                       param_1 + 0x10);
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar5);
      }
    }
  }
  (**(code **)(*param_1 + 0x18))();
  return 0;
}



#pragma code_seg(".text$00A688B3")
void __fastcall FUN_00a688b3(int param_1, int _edx, uint param_2, int param_3)
{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined *puVar7;
  undefined4 *puVar8;
  uint local_1c [4];
  undefined *local_c;
  int local_8;
  
  iVar2 = param_2;
  cVar1 = *(char *)(param_1 + 0x4a17);
  param_3 = param_3 * 0x48;
  iVar6 = param_2 * 0xa0 + param_3 + 0x34e4 + param_1;
  uVar4 = *(uint *)(iVar6 + 0xc);
  local_8 = 0;
  if (*(int *)(iVar6 + 0x14) == 2) {
    if (*(int *)(iVar6 + 0x18) == 0) {
      param_2 = 1;
    }
    else {
      param_2 = (-(uint)(*(int *)(iVar6 + 0x18) != 1) & 0xfffffffe) + 2;
    }
  }
  else {
    param_2 = 0;
  }
  if (((cVar1 != '\x01') && (cVar1 != '\x03')) || (iVar2 != 1)) {
    if (uVar4 < 400) {
      local_1c[1] = (uVar4 >> 4) % 5;
      local_1c[0] = (uVar4 >> 4) / 5;
      local_1c[2] = uVar4 >> 2 & 3;
      local_1c[3] = uVar4 & 3;
      *(undefined4 *)((iVar2 * 5 + 0x1a9) * 0x20 + param_3 + param_1) = 0;
      local_8 = 0;
    }
    else {
      if (uVar4 < 500) {
        uVar3 = uVar4 - 400 >> 2;
        local_8 = 1;
        local_1c[1] = uVar3 % 5;
        local_1c[0] = uVar3 / 5;
        local_1c[2] = uVar4 & 3;
        *(undefined4 *)((iVar2 * 5 + 0x1a9) * 0x20 + param_3 + param_1) = 0;
      }
      else {
        if (0x1ff < uVar4) goto LAB_00a689ed;
        local_1c[2] = 0;
        local_8 = 2;
        local_1c[0] = (uVar4 - 500) / 3;
        *(undefined4 *)((iVar2 * 5 + 0x1a9) * 0x20 + param_3 + param_1) = 1;
        local_1c[1] = (uVar4 - 500) % 3;
      }
      local_1c[3] = 0;
    }
  }
LAB_00a689ed:
  if (((cVar1 == '\x01') || (cVar1 == '\x03')) && (iVar2 == 1)) {
    uVar4 = uVar4 >> 1;
    if (uVar4 < 0xb4) {
      local_8 = 3;
      local_1c[0] = uVar4 / 0x24;
      local_1c[1] = (uint)(((ulonglong)uVar4 % 0x24) / 6);
      local_1c[2] = (uint)(((ulonglong)uVar4 % 0x24) % 6);
    }
    else if (uVar4 < 0xf4) {
      local_1c[0] = uVar4 + 0xc >> 4 & 3;
      local_1c[1] = uVar4 - 4 >> 2 & 3;
      local_1c[2] = uVar4 & 3;
      local_8 = 4;
    }
    else {
      if (0xfe < uVar4) goto LAB_00a68a8c;
      local_1c[2] = 0;
      local_8 = 5;
      local_1c[0] = (uVar4 - 0xf4) / 3;
      local_1c[1] = (uVar4 - 0xf4) % 3;
    }
    local_1c[3] = 0;
    *(undefined4 *)(param_3 + 0x35c0 + param_1) = 0;
  }
LAB_00a68a8c:
  puVar8 = &DAT_00bb46d0;
  for (iVar6 = 0x2d; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  uVar4 = 0;
  puVar7 = &UNK_00aff808 + param_2 * 4 + local_8 * 0xc;
  param_3 = 0;
  local_c = puVar7;
  do {
    param_2 = 0;
    if (puVar7[uVar4] != '\0') {
      do {
        if (local_1c[uVar4] == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_00a674ca(local_1c[uVar4]);
          puVar7 = local_c;
        }
        iVar6 = param_3 + 1;
        param_2 = param_2 + 1;
        (&DAT_00bb46d0)[param_3] = uVar5;
        param_3 = iVar6;
      } while (param_2 < (byte)puVar7[uVar4]);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 4);
  return;
}



#pragma code_seg(".text$00A68C19")
void __fastcall FUN_00a68c19(int param_1, int _edx, float *param_2, int param_3, int param_4, int param_5)
{
  short *psVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  double dVar9;
  float *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar4 = param_3 * 0xa0 + param_1 + 0x34e4 + param_4 * 0x48;
  param_4 = 0;
  local_10 = 0;
  if (((*(int *)(iVar4 + 0x10) == 0) || (*(int *)(iVar4 + 0x14) != 2)) ||
     (*(int *)(iVar4 + 0x18) != 0)) {
    iVar6 = (int)*(short *)(&DAT_00af520a + (uint)*(byte *)(param_1 + 0x4a0f) * 0x4a);
  }
  else {
    local_10 = (int)*(short *)(&DAT_00af5238 + (uint)*(byte *)(param_1 + 0x4a0f) * 0x4a);
    iVar6 = local_10 * 3;
  }
  local_c = 0;
  dVar9 = (double)*(int *)(iVar4 + 8);
  if (*(int *)(iVar4 + 8) < 0) {
    dVar9 = dVar9 + 4294967296.0;
  }
  dVar9 = _pow(2.0,(dVar9 - 210.0) * 0.25);
  psVar1 = (short *)(param_1 + 0x4a04 + param_3 * 2);
  local_8 = 0;
  if (0 < *psVar1) {
    local_14 = param_2;
    do {
      piVar5 = (int *)((param_5 - (int)param_2) + (int)local_14);
      if (*piVar5 == 0) {
        fVar2 = 0.0;
      }
      else {
        iVar7 = *piVar5;
        if (iVar7 < 1) {
          fVar2 = -((float)dVar9 * *(float *)(&DAT_00af53c8 + iVar7 * -4));
        }
        else {
          fVar2 = (float)dVar9 * *(float *)(&DAT_00af53c8 + iVar7 * 4);
        }
      }
      local_8 = local_8 + 1;
      *local_14 = fVar2;
      local_14 = local_14 + 1;
    } while (local_8 < *psVar1);
  }
  local_8 = 0;
  if (0 < *psVar1) {
    do {
      if (local_8 == iVar6) {
        if ((*(int *)(iVar4 + 0x10) == 0) || (*(int *)(iVar4 + 0x14) != 2)) {
          uVar3 = (uint)*(byte *)(param_1 + 0x4a0f);
LAB_00a68de5:
          param_4 = param_4 + 1;
          iVar6 = (int)*(short *)(&DAT_00af520a + (uVar3 * 0x25 + param_4) * 2);
        }
        else {
          uVar3 = (uint)*(byte *)(param_1 + 0x4a0f);
          if (*(int *)(iVar4 + 0x18) != 0) {
            iVar6 = (int)*(short *)((int)&PTR_FUN_00af5218 + uVar3 * 0x4a);
            if (local_8 == iVar6) {
              iVar7 = (uint)*(byte *)(param_1 + 0x4a0f) * 0x4a;
              iVar6 = *(short *)(&DAT_00af523e + iVar7) * 3;
              local_10 = (int)*(short *)(&DAT_00af523e + iVar7) -
                         (int)*(short *)(&DAT_00af523c + iVar7);
              local_c = *(short *)(&DAT_00af523c + iVar7) * 3;
              param_4 = 3;
              goto LAB_00a68df6;
            }
            if (local_8 < iVar6) goto LAB_00a68de5;
            uVar3 = (uint)*(byte *)(param_1 + 0x4a0f);
          }
          param_4 = param_4 + 1;
          iVar7 = (uVar3 * 0x25 + param_4) * 2;
          iVar6 = *(short *)(&DAT_00af5238 + iVar7) * 3;
          local_10 = (int)*(short *)(&DAT_00af5238 + iVar7) - (int)*(short *)(&DAT_00af5236 + iVar7)
          ;
          local_c = *(short *)(&DAT_00af5236 + iVar7) * 3;
        }
      }
LAB_00a68df6:
      if (((*(int *)(iVar4 + 0x10) == 0) || (*(int *)(iVar4 + 0x14) != 2)) ||
         ((*(int *)(iVar4 + 0x18) != 0 && ((*(int *)(iVar4 + 0x18) == 0 || (local_8 < 0x24)))))) {
        iVar7 = *(int *)(param_1 + 0x3614 + (param_3 * 0x3e + param_4) * 4);
        if (*(int *)(iVar4 + 0x3c) != 0) {
          iVar7 = iVar7 + (char)(&UNK_00af51d0)[param_4];
        }
        param_2[local_8] =
             *(float *)(&DAT_00afd3c8 + (iVar7 << ((byte)*(undefined4 *)(iVar4 + 0x40) & 0x1f)) * 4)
             * param_2[local_8];
      }
      else {
        iVar7 = (local_8 - local_c) / local_10;
        param_2[local_8] =
             *(float *)(&DAT_00afd3c8 +
                       ((*(int *)(param_1 + ((iVar7 + 0x10c) * 0xd + param_3 * 0x3e + param_4) * 4)
                        << ((byte)*(undefined4 *)(iVar4 + 0x40) & 0x1f)) +
                       *(int *)(iVar4 + 0x28 + iVar7 * 4) * 4) * 4) * param_2[local_8];
      }
      local_8 = local_8 + 1;
    } while (local_8 < *psVar1);
  }
  iVar4 = (int)*psVar1;
  if (iVar4 < 0x240) {
    pfVar8 = param_2 + iVar4;
    for (iVar6 = 0x240 - iVar4; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar8 = 0.0;
      pfVar8 = pfVar8 + 1;
    }
  }
  return;
}



#pragma code_seg(".text$00A6A25B")
void __fastcall FUN_00a6a25b(int param_1, int _edx, undefined2 *param_2, int param_3)
{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int local_14;
  undefined2 *local_10;
  int local_c;
  
  local_14 = 0;
  bVar2 = *(char *)(param_1 + 0x4a0c) - 1U & 0xf;
  uVar6 = bVar2 & 1;
  *(byte *)(param_1 + 0x4a0c) = bVar2;
  iVar1 = (uint)bVar2 + (uVar6 ^ 1);
  if (0 < *(int *)(param_1 + 0x4a40)) {
    local_10 = param_2;
    local_c = param_3;
    param_3 = param_1 + 4;
    iVar7 = (uVar6 ^ 1) * 0x240;
    iVar3 = iVar7 + 4 + iVar1 * 2 + param_1;
    do {
      puVar5 = (undefined8 *)(param_3 + iVar7);
      FUN_00407000(param_3 + ((*(byte *)(param_1 + 0x4a0c) + uVar6 & 0xf) + uVar6 * 0x120) * 2,iVar3
                   ,local_c);
      if (param_2 != (undefined2 *)0x0) {
        if (*(int *)(param_1 + 0x4a40) == 2) {
          iVar4 = iVar1 * 0x220;
          uVar8 = pmaddwd(*puVar5,*(undefined8 *)(&DAT_00bb65a8 + iVar4));
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00bb65b0 + iVar4),puVar5[1]);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb65b8 + iVar4),puVar5[2]);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb65c0 + iVar4),puVar5[3]);
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00bb65c8 + iVar4),puVar5[4]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00bb65d0 + iVar4),puVar5[5]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb65d8 + iVar4),puVar5[6]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb65e0 + iVar4),puVar5[7]);
          *local_10 = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&DAT_00bb65e8 + iVar4),puVar5[8]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00bb65f0 + iVar4),puVar5[9]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb65f8 + iVar4),puVar5[10]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb6600 + iVar4),puVar5[0xb]);
          local_10[2] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00bb6608 + iVar4),puVar5[0xc]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00bb6610 + iVar4),puVar5[0xd]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb6618 + iVar4),puVar5[0xe]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb6620 + iVar4),puVar5[0xf]);
          local_10[4] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&DAT_00bb6628 + iVar4),puVar5[0x10]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00bb6630 + iVar4),puVar5[0x11]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb6638 + iVar4),puVar5[0x12]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb6640 + iVar4),puVar5[0x13]);
          local_10[6] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00bb6648 + iVar4),puVar5[0x14]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00bb6650 + iVar4),puVar5[0x15]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb6658 + iVar4),puVar5[0x16]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb6660 + iVar4),puVar5[0x17]);
          local_10[8] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&DAT_00bb6668 + iVar4),puVar5[0x18]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00bb6670 + iVar4),puVar5[0x19]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb6678 + iVar4),puVar5[0x1a]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb6680 + iVar4),puVar5[0x1b]);
          local_10[10] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00bb6688 + iVar4),puVar5[0x1c]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00bb6690 + iVar4),puVar5[0x1d]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb6698 + iVar4),puVar5[0x1e]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb66a0 + iVar4),puVar5[0x1f]);
          local_10[0xc] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&DAT_00bb66a8 + iVar4),puVar5[0x20]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00bb66b0 + iVar4),puVar5[0x21]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb66b8 + iVar4),puVar5[0x22]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb66c0 + iVar4),puVar5[0x23]);
          local_10[0xe] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00bb66c8 + iVar4),puVar5[0x24]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00bb66d0 + iVar4),puVar5[0x25]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb66d8 + iVar4),puVar5[0x26]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb66e0 + iVar4),puVar5[0x27]);
          local_10[0x10] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&DAT_00bb66e8 + iVar4),puVar5[0x28]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00bb66f0 + iVar4),puVar5[0x29]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb66f8 + iVar4),puVar5[0x2a]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb6700 + iVar4),puVar5[0x2b]);
          local_10[0x12] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00bb6708 + iVar4),puVar5[0x2c]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00bb6710 + iVar4),puVar5[0x2d]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb6718 + iVar4),puVar5[0x2e]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb6720 + iVar4),puVar5[0x2f]);
          local_10[0x14] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&DAT_00bb6728 + iVar4),puVar5[0x30]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00bb6730 + iVar4),puVar5[0x31]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb6738 + iVar4),puVar5[0x32]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb6740 + iVar4),puVar5[0x33]);
          local_10[0x16] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00bb6748 + iVar4),puVar5[0x34]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00bb6750 + iVar4),puVar5[0x35]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb6758 + iVar4),puVar5[0x36]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb6760 + iVar4),puVar5[0x37]);
          local_10[0x18] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&DAT_00bb6768 + iVar4),puVar5[0x38]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00bb6770 + iVar4),puVar5[0x39]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb6778 + iVar4),puVar5[0x3a]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb6780 + iVar4),puVar5[0x3b]);
          local_10[0x1a] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00bb6788 + iVar4),puVar5[0x3c]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00bb6790 + iVar4),puVar5[0x3d]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb6798 + iVar4),puVar5[0x3e]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb67a0 + iVar4),puVar5[0x3f]);
          local_10[0x1c] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmulhw(*(undefined8 *)(&DAT_00bb67a8 + iVar4),puVar5[0x40]);
          uVar11 = pmulhw(*(undefined8 *)(&DAT_00bb67b0 + iVar4),puVar5[0x41]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmulhw(*(undefined8 *)(&DAT_00bb67b8 + iVar4),puVar5[0x42]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar15 = pmulhw(*(undefined8 *)(&DAT_00bb67c0 + iVar4),puVar5[0x43]);
          iVar4 = iVar1 * 0x1e0;
          local_10[0x1e] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) * 0x10000 +
                  (int)((ulonglong)uVar11 >> 0x20) * 0x10000 +
                  (int)((ulonglong)uVar13 >> 0x20) * 0x10000 +
                  (int)((ulonglong)uVar15 >> 0x20) * 0x10000;
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00bb47a8 + iVar1 * 0x78),puVar5[0x3c]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00bb47b0 + iVar4),puVar5[0x3d]);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb47b8 + iVar4),puVar5[0x3e]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 * 0x10000 + (int)uVar11 * 0x10000 + (int)uVar13 * 0x10000 +
                           (int)uVar15 * 0x10000 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb47c0 + iVar4),puVar5[0x3f]);
          uVar8 = packssdw(uVar8,uVar8);
          local_10[0x20] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar14 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&DAT_00bb47c8 + iVar1 * 0x78),puVar5[0x38]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00bb47d0 + iVar4),puVar5[0x39]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar14 + (int)uVar13 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb47d8 + iVar4),puVar5[0x3a]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb47e0 + iVar4),puVar5[0x3b]);
          local_10[0x22] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00bb47e8 + iVar1 * 0x78),puVar5[0x34]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00bb47f0 + iVar4),puVar5[0x35]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb47f8 + iVar4),puVar5[0x36]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb4800 + iVar4),puVar5[0x37]);
          local_10[0x24] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&DAT_00bb4808 + iVar4),puVar5[0x30]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00bb4810 + iVar4),puVar5[0x31]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb4818 + iVar4),puVar5[0x32]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb4820 + iVar4),puVar5[0x33]);
          local_10[0x26] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00bb4828 + iVar4),puVar5[0x2c]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00bb4830 + iVar4),puVar5[0x2d]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb4838 + iVar4),puVar5[0x2e]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb4840 + iVar4),puVar5[0x2f]);
          local_10[0x28] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&DAT_00bb4848 + iVar4),puVar5[0x28]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00bb4850 + iVar4),puVar5[0x29]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb4858 + iVar4),puVar5[0x2a]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb4860 + iVar4),puVar5[0x2b]);
          local_10[0x2a] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00bb4868 + iVar4),puVar5[0x24]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00bb4870 + iVar4),puVar5[0x25]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb4878 + iVar4),puVar5[0x26]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb4880 + iVar4),puVar5[0x27]);
          local_10[0x2c] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&DAT_00bb4888 + iVar4),puVar5[0x20]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00bb4890 + iVar4),puVar5[0x21]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb4898 + iVar4),puVar5[0x22]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb48a0 + iVar4),puVar5[0x23]);
          local_10[0x2e] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00bb48a8 + iVar4),puVar5[0x1c]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00bb48b0 + iVar4),puVar5[0x1d]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb48b8 + iVar4),puVar5[0x1e]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb48c0 + iVar4),puVar5[0x1f]);
          local_10[0x30] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&DAT_00bb48c8 + iVar4),puVar5[0x18]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00bb48d0 + iVar4),puVar5[0x19]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb48d8 + iVar4),puVar5[0x1a]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb48e0 + iVar4),puVar5[0x1b]);
          local_10[0x32] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00bb48e8 + iVar4),puVar5[0x14]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00bb48f0 + iVar4),puVar5[0x15]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb48f8 + iVar4),puVar5[0x16]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb4900 + iVar4),puVar5[0x17]);
          local_10[0x34] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&DAT_00bb4908 + iVar4),puVar5[0x10]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00bb4910 + iVar4),puVar5[0x11]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb4918 + iVar4),puVar5[0x12]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb4920 + iVar4),puVar5[0x13]);
          local_10[0x36] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00bb4928 + iVar4),puVar5[0xc]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00bb4930 + iVar4),puVar5[0xd]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb4938 + iVar4),puVar5[0xe]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb4940 + iVar4),puVar5[0xf]);
          local_10[0x38] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&DAT_00bb4948 + iVar4),puVar5[8]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00bb4950 + iVar4),puVar5[9]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb4958 + iVar4),puVar5[10]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00bb4960 + iVar4),puVar5[0xb]);
          local_10[0x3a] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00bb4968 + iVar4),puVar5[4]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00bb4970 + iVar4),puVar5[5]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00bb4978 + iVar4),puVar5[6]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00bb4980 + iVar4),puVar5[7]);
          local_10[0x3c] = (short)uVar8;
          iVar4 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20);
          uVar8 = CONCAT44(iVar4 >> 0xd,
                           (int)uVar10 + (int)uVar12 + (int)uVar11 + (int)uVar13 + iVar4 >> 0xd);
          uVar8 = packssdw(uVar8,uVar8);
          local_10[0x3e] = (short)uVar8;
        }
        else {
          iVar4 = iVar1 * -2;
          uVar8 = pmaddwd(*puVar5,*(undefined8 *)((int)&DAT_00affd3e + iVar4 + 2));
          uVar11 = pmaddwd(*(undefined8 *)(&UNK_00affd48 + iVar4),puVar5[1]);
          uVar13 = pmaddwd(*(undefined8 *)(&UNK_00affd50 + iVar4),puVar5[2]);
          uVar14 = pmaddwd(*(undefined8 *)(&UNK_00affd58 + iVar4),puVar5[3]);
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)((int)&DAT_00affd80 + iVar4),puVar5[4]);
          uVar12 = pmaddwd(*(undefined8 *)(&UNK_00affd88 + iVar4),puVar5[5]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&UNK_00affd90 + iVar4),puVar5[6]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&UNK_00affd98 + iVar4),puVar5[7]);
          *local_10 = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&UNK_00affdc0 + iVar4),puVar5[8]);
          uVar11 = pmaddwd(*(undefined8 *)(&UNK_00affdc8 + iVar4),puVar5[9]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&UNK_00affdd0 + iVar4),puVar5[10]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&UNK_00affdd8 + iVar4),puVar5[0xb]);
          local_10[1] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&UNK_00affe00 + iVar4),puVar5[0xc]);
          uVar12 = pmaddwd(*(undefined8 *)(&UNK_00affe08 + iVar4),puVar5[0xd]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&UNK_00affe10 + iVar4),puVar5[0xe]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&UNK_00affe18 + iVar4),puVar5[0xf]);
          local_10[2] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&UNK_00affe40 + iVar4),puVar5[0x10]);
          uVar11 = pmaddwd(*(undefined8 *)(&UNK_00affe48 + iVar4),puVar5[0x11]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&UNK_00affe50 + iVar4),puVar5[0x12]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&UNK_00affe58 + iVar4),puVar5[0x13]);
          local_10[3] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&UNK_00affe80 + iVar4),puVar5[0x14]);
          uVar12 = pmaddwd(*(undefined8 *)(&UNK_00affe88 + iVar4),puVar5[0x15]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&UNK_00affe90 + iVar4),puVar5[0x16]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&UNK_00affe98 + iVar4),puVar5[0x17]);
          local_10[4] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&UNK_00affec0 + iVar4),puVar5[0x18]);
          uVar11 = pmaddwd(*(undefined8 *)(&UNK_00affec8 + iVar4),puVar5[0x19]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&UNK_00affed0 + iVar4),puVar5[0x1a]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&UNK_00affed8 + iVar4),puVar5[0x1b]);
          local_10[5] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&UNK_00afff00 + iVar4),puVar5[0x1c]);
          uVar12 = pmaddwd(*(undefined8 *)(&UNK_00afff08 + iVar4),puVar5[0x1d]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&UNK_00afff10 + iVar4),puVar5[0x1e]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&UNK_00afff18 + iVar4),puVar5[0x1f]);
          local_10[6] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&UNK_00afff40 + iVar4),puVar5[0x20]);
          uVar11 = pmaddwd(*(undefined8 *)(&UNK_00afff48 + iVar4),puVar5[0x21]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&UNK_00afff50 + iVar4),puVar5[0x22]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&UNK_00afff58 + iVar4),puVar5[0x23]);
          local_10[7] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&UNK_00afff80 + iVar4),puVar5[0x24]);
          uVar12 = pmaddwd(*(undefined8 *)(&UNK_00afff88 + iVar4),puVar5[0x25]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&UNK_00afff90 + iVar4),puVar5[0x26]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&UNK_00afff98 + iVar4),puVar5[0x27]);
          local_10[8] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&UNK_00afffc0 + iVar4),puVar5[0x28]);
          uVar11 = pmaddwd(*(undefined8 *)(&UNK_00afffc8 + iVar4),puVar5[0x29]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&UNK_00afffd0 + iVar4),puVar5[0x2a]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&UNK_00afffd8 + iVar4),puVar5[0x2b]);
          local_10[9] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&UNK_00b00000 + iVar4),puVar5[0x2c]);
          uVar12 = pmaddwd(*(undefined8 *)(&UNK_00b00008 + iVar4),puVar5[0x2d]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&UNK_00b00010 + iVar4),puVar5[0x2e]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&UNK_00b00018 + iVar4),puVar5[0x2f]);
          local_10[10] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&UNK_00b00040 + iVar4),puVar5[0x30]);
          uVar11 = pmaddwd(*(undefined8 *)(&UNK_00b00048 + iVar4),puVar5[0x31]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&UNK_00b00050 + iVar4),puVar5[0x32]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&UNK_00b00058 + iVar4),puVar5[0x33]);
          local_10[0xb] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&UNK_00b00080 + iVar4),puVar5[0x34]);
          uVar12 = pmaddwd(*(undefined8 *)(&UNK_00b00088 + iVar4),puVar5[0x35]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&UNK_00b00090 + iVar4),puVar5[0x36]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&UNK_00b00098 + iVar4),puVar5[0x37]);
          local_10[0xc] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&UNK_00b000c0 + iVar4),puVar5[0x38]);
          uVar11 = pmaddwd(*(undefined8 *)(&UNK_00b000c8 + iVar4),puVar5[0x39]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&UNK_00b000d0 + iVar4),puVar5[0x3a]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&UNK_00b000d8 + iVar4),puVar5[0x3b]);
          local_10[0xd] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&UNK_00b00100 + iVar4),puVar5[0x3c]);
          uVar12 = pmaddwd(*(undefined8 *)(&UNK_00b00108 + iVar4),puVar5[0x3d]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&UNK_00b00110 + iVar4),puVar5[0x3e]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&UNK_00b00118 + iVar4),puVar5[0x3f]);
          local_10[0xe] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmulhw(*(undefined8 *)(&UNK_00b00140 + iVar4),puVar5[0x40]);
          uVar11 = pmulhw(*(undefined8 *)(&UNK_00b00148 + iVar4),puVar5[0x41]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmulhw(*(undefined8 *)(&UNK_00b00150 + iVar4),puVar5[0x42]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar15 = pmulhw(*(undefined8 *)(&UNK_00b00158 + iVar4),puVar5[0x43]);
          local_10[0xf] = (short)uVar10;
          iVar4 = iVar1 * -2;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) * 0x10000 +
                  (int)((ulonglong)uVar11 >> 0x20) * 0x10000 +
                  (int)((ulonglong)uVar13 >> 0x20) * 0x10000 +
                  (int)((ulonglong)uVar15 >> 0x20) * 0x10000;
          uVar10 = pmaddwd(*(undefined8 *)((int)&DAT_00aff93e + iVar4 + 2),puVar5[0x3c]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00aff948 + iVar4),puVar5[0x3d]);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00aff950 + iVar4),puVar5[0x3e]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 * 0x10000 + (int)uVar11 * 0x10000 + (int)uVar13 * 0x10000 +
                           (int)uVar15 * 0x10000 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00aff958 + iVar4),puVar5[0x3f]);
          uVar8 = packssdw(uVar8,uVar8);
          local_10[0x10] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar14 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)((int)&DAT_00aff980 + iVar4),puVar5[0x38]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00aff988 + iVar4),puVar5[0x39]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar14 + (int)uVar13 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00aff990 + iVar4),puVar5[0x3a]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00aff998 + iVar4),puVar5[0x3b]);
          local_10[0x11] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00aff9c0 + iVar4),puVar5[0x34]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00aff9c8 + iVar4),puVar5[0x35]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00aff9d0 + iVar4),puVar5[0x36]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00aff9d8 + iVar4),puVar5[0x37]);
          local_10[0x12] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&DAT_00affa00 + iVar4),puVar5[0x30]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00affa08 + iVar4),puVar5[0x31]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00affa10 + iVar4),puVar5[0x32]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00affa18 + iVar4),puVar5[0x33]);
          local_10[0x13] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00affa40 + iVar4),puVar5[0x2c]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00affa48 + iVar4),puVar5[0x2d]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00affa50 + iVar4),puVar5[0x2e]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00affa58 + iVar4),puVar5[0x2f]);
          local_10[0x14] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&DAT_00affa80 + iVar4),puVar5[0x28]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00affa88 + iVar4),puVar5[0x29]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00affa90 + iVar4),puVar5[0x2a]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00affa98 + iVar4),puVar5[0x2b]);
          local_10[0x15] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00affac0 + iVar4),puVar5[0x24]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00affac8 + iVar4),puVar5[0x25]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00affad0 + iVar4),puVar5[0x26]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00affad8 + iVar4),puVar5[0x27]);
          local_10[0x16] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&DAT_00affb00 + iVar4),puVar5[0x20]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00affb08 + iVar4),puVar5[0x21]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00affb10 + iVar4),puVar5[0x22]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00affb18 + iVar4),puVar5[0x23]);
          local_10[0x17] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00affb40 + iVar4),puVar5[0x1c]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00affb48 + iVar4),puVar5[0x1d]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00affb50 + iVar4),puVar5[0x1e]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00affb58 + iVar4),puVar5[0x1f]);
          local_10[0x18] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&DAT_00affb80 + iVar4),puVar5[0x18]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00affb88 + iVar4),puVar5[0x19]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00affb90 + iVar4),puVar5[0x1a]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00affb98 + iVar4),puVar5[0x1b]);
          local_10[0x19] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00affbc0 + iVar4),puVar5[0x14]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00affbc8 + iVar4),puVar5[0x15]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00affbd0 + iVar4),puVar5[0x16]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00affbd8 + iVar4),puVar5[0x17]);
          local_10[0x1a] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&DAT_00affc00 + iVar4),puVar5[0x10]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00affc08 + iVar4),puVar5[0x11]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00affc10 + iVar4),puVar5[0x12]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00affc18 + iVar4),puVar5[0x13]);
          local_10[0x1b] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00affc40 + iVar4),puVar5[0xc]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00affc48 + iVar4),puVar5[0xd]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00affc50 + iVar4),puVar5[0xe]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00affc58 + iVar4),puVar5[0xf]);
          local_10[0x1c] = (short)uVar8;
          iVar9 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar8 = pmaddwd(*(undefined8 *)(&DAT_00affc80 + iVar4),puVar5[8]);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00affc88 + iVar4),puVar5[9]);
          uVar10 = CONCAT44(iVar9 >> 0xd,
                            (int)uVar10 + (int)uVar12 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00affc90 + iVar4),puVar5[10]);
          uVar10 = packssdw(uVar10,uVar10);
          uVar14 = pmaddwd(*(undefined8 *)(&DAT_00affc98 + iVar4),puVar5[0xb]);
          local_10[0x1d] = (short)uVar10;
          iVar9 = (int)((ulonglong)uVar8 >> 0x20) + (int)((ulonglong)uVar11 >> 0x20) +
                  (int)((ulonglong)uVar13 >> 0x20) + (int)((ulonglong)uVar14 >> 0x20);
          uVar10 = pmaddwd(*(undefined8 *)(&DAT_00affcc0 + iVar4),puVar5[4]);
          uVar12 = pmaddwd(*(undefined8 *)(&DAT_00affcc8 + iVar4),puVar5[5]);
          uVar8 = CONCAT44(iVar9 >> 0xd,
                           (int)uVar8 + (int)uVar11 + (int)uVar13 + (int)uVar14 + iVar9 >> 0xd);
          uVar11 = pmaddwd(*(undefined8 *)(&DAT_00affcd0 + iVar4),puVar5[6]);
          uVar8 = packssdw(uVar8,uVar8);
          uVar13 = pmaddwd(*(undefined8 *)(&DAT_00affcd8 + iVar4),puVar5[7]);
          local_10[0x1e] = (short)uVar8;
          iVar4 = (int)((ulonglong)uVar10 >> 0x20) + (int)((ulonglong)uVar12 >> 0x20) +
                  (int)((ulonglong)uVar11 >> 0x20) + (int)((ulonglong)uVar13 >> 0x20);
          uVar8 = CONCAT44(iVar4 >> 0xd,
                           (int)uVar10 + (int)uVar12 + (int)uVar11 + (int)uVar13 + iVar4 >> 0xd);
          uVar8 = packssdw(uVar8,uVar8);
          local_10[0x1f] = (short)uVar8;
        }
      }
      local_14 = local_14 + 1;
      local_c = local_c + 0x40;
      local_10 = local_10 + 1;
      param_3 = param_3 + 0x480;
      iVar3 = iVar3 + 0x480;
    } while (local_14 < *(int *)(param_1 + 0x4a40));
  }
  return;
}



#pragma code_seg(".text$00A6EA13")
void  FUN_00a6ea13()
{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + -0x1c));
  return;
}


