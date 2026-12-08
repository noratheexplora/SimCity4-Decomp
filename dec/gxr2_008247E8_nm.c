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
void  FUN_008247e8(int param_1, int param_2, int param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00824f08(int *param_1, int *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00825228(int *param_1, int *param_2);
void  FUN_008254a8(int param_1, int param_2);
uint  FUN_00826210(int *param_1, int *param_2, uint *param_3, int *param_4);
undefined4 __fastcall FUN_00826490(int param_1, int _edx, uint param_2);
uint __fastcall FUN_00826620(int param_1, int _edx, undefined4 *param_2);
undefined4 __fastcall FUN_00826680(int param_1, int _edx, undefined1 *param_2, undefined1 *param_3, undefined1 *param_4, undefined1 *param_5);
undefined4 __fastcall FUN_00826a50(int *param_1);
uint __fastcall FUN_00826ec0(int *param_1, int _edx, undefined4 param_2, int *param_3, uint param_4);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ uint __fastcall FUN_0082a610(int param_1, int _edx, undefined4 param_2, undefined4 *param_3);
void __fastcall FUN_0082d040(int param_1, int _edx, uint param_2, uint param_3, uint param_4, uint param_5);
uint FUN_004f0940();
uint FUN_0050c4c0();
uint FUN_0051ca60();
uint FUN_005e55e0();
uint FUN_00824388();
uint FUN_008243b8();
uint FUN_00824448();
uint FUN_008245e8();
uint FUN_00825688();
uint FUN_008256e8();
uint FUN_00825888();
uint FUN_00829a90();
uint FUN_00829bc0();
uint FUN_00829e30();
uint FUN_0082a010();
uint FUN_008eba60();
uint FUN_0090cf63();
uint FUN_0090ffc8();
uint FUN_00910003();
extern undefined DAT_0000003c;
extern undefined DAT_00b50124;
extern undefined DAT_00b50140;
extern undefined DAT_00b50160;
extern undefined DAT_00b50180;
extern undefined DAT_00b501c0;
extern undefined DAT_00b50200;
extern undefined DAT_00b50240;
extern undefined DAT_00b50280;
extern undefined DAT_00b502c0;
extern undefined DAT_00b50300;
extern undefined DAT_00b50340;
extern undefined DAT_00b50360;
extern undefined DAT_00b50380;
extern undefined DAT_00b503c0;
extern undefined DAT_00b50400;
extern undefined DAT_00b50440;
extern undefined DAT_00b50480;
extern undefined DAT_00b504c0;
extern undefined DAT_00b50500;
extern undefined DAT_00b50540;
extern undefined DAT_00b50560;
extern undefined DAT_00b50580;
extern undefined DAT_00b505a0;
extern undefined DAT_00b505c0;
extern undefined DAT_00b505e0;
extern undefined DAT_00b50600;
extern undefined DAT_00b50620;
extern undefined DAT_00b50640;
extern undefined DAT_00b50740;
extern undefined DAT_00b50744;
extern undefined DAT_00b50748;
extern undefined DAT_00b5074c;
extern undefined DAT_00b50750;
extern undefined DAT_00b50754;
extern undefined DAT_00b50758;
extern undefined DAT_00b5075c;
extern undefined DAT_00b50760;
extern undefined DAT_00b50780;
extern undefined DAT_00b507a0;
extern undefined DAT_00b507c0;
extern undefined DAT_00b507e0;
extern undefined DAT_00b50800;
extern undefined DAT_00b50820;
extern undefined DAT_00bb88e0;
extern undefined DAT_00bb8900;
extern undefined DAT_00bb8920;
extern undefined DAT_00bb8940;
extern undefined DAT_00bb8960;
extern undefined DAT_00bb8980;
extern undefined DAT_00bb89a0;
extern undefined DAT_00bb89c0;
extern undefined DAT_00bb8ae4;
extern code *_DAT_00000008;
extern code *_DAT_00000018;
extern undefined _DAT_00bbd020;
extern undefined _DAT_00bbd028;
extern undefined _DAT_00bbd030;
extern undefined _DAT_00bbd038;
extern undefined _DAT_00bbd040;
extern undefined _DAT_00bbd048;
extern undefined _DAT_00bbd050;
extern undefined _DAT_00bbd058;
extern undefined _DAT_00bbd060;
extern undefined _DAT_00bbd068;
uint int7;
uint uint7;

#pragma code_seg(".text$008247E8")
void  FUN_008247e8(int param_1, int param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  param_3 = param_3 >> 1;
  if (DAT_00b50124 == 0) {
    uVar4 = 0;
  }
  else if ((DAT_00bb8ae4 & 0xc0000000) == 0) {
    uVar4 = 0;
    FUN_00825688(2);
  }
  else {
    if ((DAT_00bb8ae4 & 0x80000000) == 0) {
      uVar4 = DAT_00bb8ae4 >> 0x18;
      FUN_00825688(8,0);
    }
    else {
      uVar4 = 0x3ff;
      FUN_00825688(1,0);
    }
    uVar1 = FUN_00824388();
    iVar2 = FUN_00824388(uVar3,uVar4,uVar1);
    param_1 = param_1 + (param_3 * iVar2 + ((int)uVar1 >> 1)) * 4;
    uVar3 = uVar1 & 1;
  }
  if ((uVar4 & 1) == 0) {
    iVar2 = FUN_008256e8();
    if (iVar2 == 1) {
      FUN_008243b8(&DAT_00b50140,0x10);
    }
    else {
      ((uint (*)())FUN_008254a8)(&DAT_00b50140,0x10);
    }
  }
  else {
    iVar2 = FUN_00824388(uVar3);
    FUN_00824448(param_1,uVar3,param_3,&DAT_00b50140,iVar2 + -0x40);
  }
  if ((uVar4 & 2) == 0) {
    iVar2 = FUN_008256e8();
    if (iVar2 == 1) {
      FUN_008243b8(&DAT_00b50160,0x10);
    }
    else {
      ((uint (*)())FUN_008254a8)(&DAT_00b50160,0x10);
    }
  }
  else {
    iVar2 = FUN_00824388();
    FUN_00824448(param_1 + 0x10,uVar3,param_3,&DAT_00b50160,iVar2 + -0x40);
  }
  if ((uVar4 & 4) == 0) {
    iVar2 = FUN_008256e8();
    if (iVar2 == 1) {
      FUN_008243b8(&DAT_00b50340,0x10);
    }
    else {
      ((uint (*)())FUN_008254a8)(&DAT_00b50340,0x10);
    }
  }
  else {
    iVar2 = FUN_00824388();
    FUN_00824448(param_3 * 0x20 + param_1,uVar3,param_3,&DAT_00b50340,iVar2 + -0x40);
  }
  if ((uVar4 & 8) == 0) {
    iVar2 = FUN_008256e8();
    if (iVar2 == 1) {
      FUN_008243b8(&DAT_00b50360,0x10);
    }
    else {
      ((uint (*)())FUN_008254a8)(&DAT_00b50360,0x10);
    }
  }
  else {
    iVar2 = FUN_00824388();
    FUN_00824448(param_1 + 0x10 + param_3 * 0x20,uVar3,param_3,&DAT_00b50360,iVar2 + -0x40);
  }
  if ((uVar4 & 0x10) == 0) {
    iVar2 = FUN_008256e8();
    if (iVar2 == 1) {
      FUN_008243b8(&DAT_00b50540,8);
    }
    else {
      ((uint (*)())FUN_008254a8)(&DAT_00b50540,8);
    }
  }
  else {
    iVar2 = FUN_00824388();
    FUN_008245e8(param_1,1,param_3,&DAT_00b50540,iVar2 + -0x40);
  }
  if ((uVar4 & 0x20) == 0) {
    iVar2 = FUN_008256e8();
    if (iVar2 == 1) {
      FUN_008243b8(&DAT_00b50640,8);
    }
    else {
      ((uint (*)())FUN_008254a8)(&DAT_00b50640,8);
    }
  }
  else {
    iVar2 = FUN_00824388();
    FUN_008245e8(param_1,0,param_3,&DAT_00b50640,iVar2 + -0x40);
  }
  FUN_00825888(&DAT_00b50140,&DAT_00b50540,param_2);
  param_2 = param_2 + param_3 * 4;
  FUN_00825888(&DAT_00b50180,&DAT_00b50540,param_2);
  param_2 = param_2 + param_3 * 4;
  FUN_00825888(&DAT_00b501c0,&DAT_00b50560,param_2);
  param_2 = param_2 + param_3 * 4;
  FUN_00825888(&DAT_00b50200,&DAT_00b50560,param_2);
  param_2 = param_2 + param_3 * 4;
  FUN_00825888(&DAT_00b50240,&DAT_00b50580,param_2);
  param_2 = param_2 + param_3 * 4;
  FUN_00825888(&DAT_00b50280,&DAT_00b50580,param_2);
  param_2 = param_2 + param_3 * 4;
  FUN_00825888(&DAT_00b502c0,&DAT_00b505a0,param_2);
  param_2 = param_2 + param_3 * 4;
  FUN_00825888(&DAT_00b50300,&DAT_00b505a0,param_2);
  param_2 = param_2 + param_3 * 4;
  FUN_00825888(&DAT_00b50340,&DAT_00b505c0,param_2);
  param_2 = param_2 + param_3 * 4;
  FUN_00825888(&DAT_00b50380,&DAT_00b505c0,param_2);
  param_2 = param_2 + param_3 * 4;
  FUN_00825888(&DAT_00b503c0,&DAT_00b505e0,param_2);
  param_2 = param_2 + param_3 * 4;
  FUN_00825888(&DAT_00b50400,&DAT_00b505e0,param_2);
  param_2 = param_2 + param_3 * 4;
  FUN_00825888(&DAT_00b50440,&DAT_00b50600,param_2);
  param_2 = param_2 + param_3 * 4;
  FUN_00825888(&DAT_00b50480,&DAT_00b50600,param_2);
  param_2 = param_2 + param_3 * 4;
  FUN_00825888(&DAT_00b504c0,&DAT_00b50620,param_2);
  FUN_00825888(&DAT_00b50500,&DAT_00b50620,param_2 + param_3 * 4);
  return;
}



#pragma code_seg(".text$00824F08")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00824f08(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if ((((((param_1[2] == 0 && param_1[1] == 0) && param_1[3] == 0) && param_1[4] == 0) &&
       param_1[5] == 0) && param_1[6] == 0) && param_1[7] == 0) {
    *param_2 = *param_1;
    param_2[8] = *param_1;
    param_2[0x10] = *param_1;
    param_2[0x18] = *param_1;
    param_2[0x20] = *param_1;
    param_2[0x28] = *param_1;
    param_2[0x30] = *param_1;
    param_2[0x38] = *param_1;
  }
  else {
    iVar2 = (int)ROUND(_DAT_00bbd038 *
                       _DAT_00bbd040 *
                       (double)((param_1[1] - param_1[7]) + (param_1[5] - param_1[3])));
    iVar1 = (int)ROUND(_DAT_00bbd038 * _DAT_00bbd030 * (double)(param_1[5] - param_1[3])) + iVar2;
    iVar4 = (int)ROUND(_DAT_00bbd038 *
                       _DAT_00bbd028 *
                       (double)((param_1[7] + param_1[1]) - (param_1[3] + param_1[5])));
    iVar2 = (int)ROUND(_DAT_00bbd038 * _DAT_00bbd020 * (double)(param_1[1] - param_1[7])) - iVar2;
    iVar3 = iVar2 + param_1[7] + param_1[1] + param_1[3] + param_1[5];
    iVar2 = iVar4 + iVar2;
    iVar4 = iVar1 + iVar4;
    iVar7 = (int)ROUND(_DAT_00bbd038 * _DAT_00bbd028 * (double)(param_1[2] - param_1[6]));
    iVar8 = param_1[6] + param_1[2] + iVar7;
    iVar5 = (param_1[4] + *param_1) - iVar8;
    iVar8 = iVar8 + param_1[4] + *param_1;
    iVar6 = (*param_1 - param_1[4]) - iVar7;
    iVar7 = iVar7 + (*param_1 - param_1[4]);
    *param_2 = iVar3 + iVar8;
    param_2[8] = iVar2 + iVar7;
    param_2[0x10] = iVar4 + iVar6;
    param_2[0x18] = iVar1 + iVar5;
    param_2[0x20] = iVar5 - iVar1;
    param_2[0x28] = iVar6 - iVar4;
    param_2[0x30] = iVar7 - iVar2;
    param_2[0x38] = iVar8 - iVar3;
  }
  return;
}



#pragma code_seg(".text$00825228")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00825228(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar2 = (int)ROUND(_DAT_00bbd060 *
                     _DAT_00bbd068 * (double)((param_1[1] - param_1[7]) + (param_1[5] - param_1[3]))
                    );
  iVar1 = (int)ROUND(_DAT_00bbd060 * _DAT_00bbd058 * (double)(param_1[5] - param_1[3])) + iVar2;
  iVar4 = (int)ROUND(_DAT_00bbd060 *
                     _DAT_00bbd050 * (double)((param_1[7] + param_1[1]) - (param_1[3] + param_1[5]))
                    );
  iVar2 = (int)ROUND(_DAT_00bbd060 * _DAT_00bbd048 * (double)(param_1[1] - param_1[7])) - iVar2;
  iVar3 = iVar2 + param_1[7] + param_1[1] + param_1[3] + param_1[5];
  iVar2 = iVar4 + iVar2;
  iVar4 = iVar1 + iVar4;
  iVar7 = (int)ROUND(_DAT_00bbd060 * _DAT_00bbd050 * (double)(param_1[2] - param_1[6]));
  iVar8 = param_1[6] + param_1[2] + iVar7;
  iVar5 = (param_1[4] + *param_1) - iVar8;
  iVar8 = iVar8 + param_1[4] + *param_1;
  iVar6 = (*param_1 - param_1[4]) - iVar7;
  iVar7 = iVar7 + (*param_1 - param_1[4]);
  *param_2 = iVar3 + iVar8;
  param_2[1] = iVar2 + iVar7;
  param_2[2] = iVar4 + iVar6;
  param_2[3] = iVar1 + iVar5;
  param_2[4] = iVar5 - iVar1;
  param_2[5] = iVar6 - iVar4;
  param_2[6] = iVar7 - iVar2;
  param_2[7] = iVar8 - iVar3;
  return;
}



#pragma code_seg(".text$008254A8")
void  FUN_008254a8(int param_1, int param_2)
{
  ((uint (*)())FUN_00824f08)(&DAT_00bb88e0,&DAT_00b50740);
  ((uint (*)())FUN_00824f08)(&DAT_00bb8900,&DAT_00b50744);
  ((uint (*)())FUN_00824f08)(&DAT_00bb8920,&DAT_00b50748);
  ((uint (*)())FUN_00824f08)(&DAT_00bb8940,&DAT_00b5074c);
  ((uint (*)())FUN_00824f08)(&DAT_00bb8960,&DAT_00b50750);
  ((uint (*)())FUN_00824f08)(&DAT_00bb8980,&DAT_00b50754);
  ((uint (*)())FUN_00824f08)(&DAT_00bb89a0,&DAT_00b50758);
  ((uint (*)())FUN_00824f08)(&DAT_00bb89c0,&DAT_00b5075c);
  ((uint (*)())FUN_00825228)(&DAT_00b50740,param_1);
  ((uint (*)())FUN_00825228)(&DAT_00b50760,param_1 + param_2 * 4);
  ((uint (*)())FUN_00825228)(&DAT_00b50780,param_1 + param_2 * 8);
  ((uint (*)())FUN_00825228)(&DAT_00b507a0,param_2 * 0xc + param_1);
  ((uint (*)())FUN_00825228)(&DAT_00b507c0,param_2 * 0x10 + param_1);
  ((uint (*)())FUN_00825228)(&DAT_00b507e0,param_2 * 0x14 + param_1);
  ((uint (*)())FUN_00825228)(&DAT_00b50800,param_2 * 0x18 + param_1);
  ((uint (*)())FUN_00825228)(&DAT_00b50820,param_2 * 0x1c + param_1);
  return;
}



#pragma code_seg(".text$00826210")
uint  FUN_00826210(int *param_1, int *param_2, uint *param_3, int *param_4)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = param_3[2];
  uVar2 = (**(code **)(*param_1 + 0x30))();
  iVar3 = uVar1 - *(int *)(uVar2 + 8);
  if (0 < iVar3) {
    param_3[2] = uVar1 - iVar3;
    param_2[2] = param_2[2] - iVar3;
    if ((int)param_3[2] <= (int)*param_3) goto LAB_00826319;
  }
  uVar2 = -*param_3;
  if (0 < (int)uVar2) {
    *param_3 = 0;
    *param_2 = *param_2 + uVar2;
    if ((int)param_3[2] <= (int)*param_3) goto LAB_00826319;
  }
  uVar1 = param_3[3];
  uVar2 = (**(code **)(*param_1 + 0x30))();
  iVar3 = uVar1 - *(int *)(uVar2 + 0xc);
  if (0 < iVar3) {
    param_3[3] = uVar1 - iVar3;
    param_2[3] = param_2[3] - iVar3;
    if ((int)param_3[3] <= (int)param_3[1]) goto LAB_00826319;
  }
  uVar2 = -param_3[1];
  if (0 < (int)uVar2) {
    param_3[1] = 0;
    param_2[1] = param_2[1] + uVar2;
    if ((int)param_3[3] <= (int)param_3[1]) goto LAB_00826319;
  }
  if (param_4 != (int *)0x0) {
    iVar3 = param_3[2] - param_4[2];
    if (0 < iVar3) {
      param_3[2] = param_3[2] - iVar3;
      param_2[2] = param_2[2] - iVar3;
    }
    iVar3 = *param_4 - *param_3;
    if (0 < iVar3) {
      *param_3 = *param_3 + iVar3;
      *param_2 = *param_2 + iVar3;
    }
    iVar3 = param_3[3] - param_4[3];
    if (0 < iVar3) {
      param_3[3] = param_3[3] - iVar3;
      param_2[3] = param_2[3] - iVar3;
    }
    iVar3 = param_4[1] - param_3[1];
    if (0 < iVar3) {
      param_3[1] = param_3[1] + iVar3;
      param_2[1] = param_2[1] + iVar3;
    }
  }
  uVar2 = *param_3;
  if (((int)uVar2 < (int)param_3[2]) && ((int)param_3[1] < (int)param_3[3])) {
  /* GX-TODO: return CONCAT31((int3)(uVar2 >> 8),1); */
  }
LAB_00826319:
  return uVar2 & 0xffffff00;
}



#pragma code_seg(".text$00826490")
undefined4 __fastcall FUN_00826490(int param_1, int _edx, uint param_2)
{
  *(short *)(param_1 + 0x38) = *(short *)(param_1 + 0x38) + -1;
  *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) & ~param_2;
  /* GX-TODO: return CONCAT31((int3)(~param_2 >> 8),1); */
}



#pragma code_seg(".text$00826620")
uint __fastcall FUN_00826620(int param_1, int _edx, undefined4 *param_2)
{
  undefined4 uVar1;
  uint in_EAX;
  
  if ((*(byte *)(param_1 + 0x28) & 2) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x24);
    *param_2 = uVar1;
  /* GX-TODO: return CONCAT31((int3)((uint)uVar1 >> 8),1); */
  }
  return in_EAX & 0xffffff00;
}



#pragma code_seg(".text$00826680")
undefined4 __fastcall FUN_00826680(int param_1, int _edx, undefined1 *param_2, undefined1 *param_3, undefined1 *param_4, undefined1 *param_5)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 != -1) {
    *param_2 = (char)iVar1;
    *param_3 = *(undefined1 *)(param_1 + 0x31);
    *param_4 = *(undefined1 *)(param_1 + 0x32);
    *param_5 = *(undefined1 *)(param_1 + 0x33);
  /* GX-TODO: return CONCAT31((int3)((uint)iVar1 >> 8),1); */
  }
  return 0xffffff00;
}



#pragma code_seg(".text$00826A50")
undefined4 __fastcall FUN_00826a50(int *param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  (**(code **)(*param_1 + 0xb4))();
  uVar1 = param_1[4];
  uVar3 = param_1[7] * (uVar1 >> 3) + 3 & 0xfffffffc;
  iVar2 = FUN_005e55e0(uVar3 * param_1[8]);
  param_1[0xf] = iVar2;
  iVar2 = param_1[0xc];
  param_1[0x10] = uVar3;
  *(char *)((int)param_1 + 0x3a) = (char)(uVar1 >> 3);
  param_1[0xc] = iVar2 + 1;
  /* GX-TODO: return CONCAT31((int3)((uint)(iVar2 + 1) >> 8),1); */
}



#pragma code_seg(".text$00826EC0")
uint __fastcall FUN_00826ec0(int *param_1, int _edx, undefined4 param_2, int *param_3, uint param_4)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBP;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uStack_24;
  int local_20 [4];
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  int local_4;
  
  local_10 = 0;
  local_c = 0;
  local_8 = param_3[2] - *param_3;
  local_4 = param_3[3] - param_3[1];
  local_20[0] = *param_3;
  local_20[1] = param_3[1];
  local_20[2] = param_3[2];
  local_20[3] = param_3[3];
  uVar1 = (**(code **)(*param_1 + 0xa4))(param_1,&local_10);
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  iVar5 = param_1[4];
  if (iVar5 == 0x10) {
    iVar5 = param_1[0xf];
    uVar1 = (**(code **)(*param_1 + 0x8c))();
    iVar5 = iVar5 + (int)(param_4 * (uVar1 >> 1) + (int)local_20) * 2;
    if (param_4 < uStack_24) {
      local_8 = (uVar1 >> 1) * 2;
      do {
        FUN_0090ffc8(iVar5,local_c,unaff_EBP - (int)local_20);
        iVar5 = iVar5 + local_8;
        param_4 = param_4 + 1;
      } while (param_4 < uStack_24);
      iVar5 = param_1[0xc];
      param_1[0xc] = iVar5 + 1;
      /* GX-TODO: return CONCAT31((int3)((uint)(iVar5 + 1) >> 8),1); */
    }
  }
  else if (iVar5 == 8) {
    iVar5 = param_1[0xf];
    iVar2 = (**(code **)(*param_1 + 0x8c))();
    uVar1 = unaff_EBP - (int)local_20;
    puVar4 = (undefined4 *)(iVar2 * param_4 + iVar5 + (int)local_20);
    local_8 = param_4;
    if (param_4 < uStack_24) {
      do {
        puVar6 = puVar4;
        for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = CONCAT22(CONCAT11((undefined1)local_c,(undefined1)local_c),
                             CONCAT11((undefined1)local_c,(undefined1)local_c));
          puVar6 = puVar6 + 1;
        }
        for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar6 = (undefined1)local_c;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        puVar4 = (undefined4 *)((int)puVar4 + iVar2);
        local_8 = local_8 + 1;
      } while (local_8 < uStack_24);
      iVar5 = param_1[0xc];
      param_1[0xc] = iVar5 + 1;
  /* GX-TODO: return CONCAT31((int3)((uint)(iVar5 + 1) >> 8),1); */
    }
  }
  else if ((iVar5 != 0x18) && (iVar5 == 0x20)) {
    iVar5 = param_1[0xf];
    uVar1 = (**(code **)(*param_1 + 0x8c))();
    iVar5 = iVar5 + (int)((uVar1 >> 2) * param_4 + (int)local_20) * 4;
    if (param_4 < uStack_24) {
      local_8 = (uVar1 >> 2) << 2;
      do {
        FUN_00910003(iVar5,local_c,unaff_EBP - (int)local_20);
        iVar5 = iVar5 + local_8;
        param_4 = param_4 + 1;
      } while (param_4 < uStack_24);
    }
  }
  iVar5 = param_1[0xc];
  param_1[0xc] = iVar5 + 1;
  /* GX-TODO: return CONCAT31((int3)((uint)(iVar5 + 1) >> 8),1); */
}



#pragma code_seg(".text$0082A610")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ uint __fastcall FUN_0082a610(int param_1, int _edx, undefined4 param_2, undefined4 *param_3)
{
  uint stack0x00000000;
  uint stack0xffffffb8;
  uint stack0xffffffc0;

  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 unaff_EBX;
  int *unaff_EBP;
  undefined4 *unaff_retaddr;
  undefined1 auStack_34 [4];
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 auStack_20 [2];
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  undefined4 uStack_4;
  
  *(undefined1 *)(param_1 + 0x444) = 1;
  *(undefined4 *)(param_1 + 0x44c) = 0;
  *(undefined4 *)(param_1 + 0x448) = 0;
  cVar2 = (**(code **)*param_3)(0xab300b2b);
  if (cVar2 != '\0') {
    piVar4 = (int *)(**(code **)(*unaff_EBP + 0x14))();
    cVar2 = (**(code **)(*piVar4 + 0xb8))(auStack_20,1);
    if (cVar2 == '\0') {
      (**(code **)(*piVar4 + 0xbc))();
      piVar1 = *(int **)(param_1 + 0x440);
      if (piVar4 != piVar1) {
        (**(code **)(*piVar4 + 4))();
        *(int **)(param_1 + 0x440) = piVar4;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))();
        }
      }
      *(undefined1 *)(param_1 + 0x444) = 0;
      param_3 = unaff_retaddr;
    }
    else {
      puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x38))(&stack0xffffffb8);
      *(undefined4 *)(param_1 + 0x448) = *puVar5;
      *(undefined4 *)(param_1 + 0x44c) = puVar5[1];
      (*_DAT_00000018)();
    }
  }
  if (*(char *)(param_1 + 0x444) != '\0') {
    uVar3 = (**(code **)(**(int **)(param_1 + 0x43c) + 0x14))(uStack_4,param_3,param_2);
    uStack_c = CONCAT31((*(uint*)((char*)&uStack_c+1)),uVar3);
    if (&stack0x00000000 != &DAT_0000003c) {
      (*_DAT_00000008)();
    }
    return uStack_c & 0xff;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_0082a010();
  }
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_00829bc0(100);
  auStack_20[0] = uStack_4;
  iStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  FUN_00829a90(auStack_34);
  FUN_004f0940(*(int *)(param_1 + 0x30) + 1);
  FUN_00829e30(&stack0xffffffc0,auStack_20);
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = unaff_EBX;
  FUN_008eba60();
  if (iStack_18 != 0) {
    FUN_0090cf63(iStack_18);
  }
  FUN_008eba60();
  if (iStack_30 != 0) {
    FUN_0090cf63(iStack_30);
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 8))();
  }
  return 1;
}



/* mac: cGZDrawContext::RasterizeLineFixedPt (mac 0045d2a6, fp) */
#pragma code_seg(".text$0082D040")
void __fastcall FUN_0082d040(int param_1, int _edx, uint param_2, uint param_3, uint param_4, uint param_5)
{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int local_28;
  int local_24;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  param_4 = param_4 | 1;
  uVar6 = param_2 | 1;
  uVar7 = (int)(param_4 - uVar6) >> 0x1f;
  param_5 = param_5 | 1;
  uVar15 = param_3 | 1;
  local_4 = (param_4 - uVar6 ^ uVar7) - uVar7;
  uVar7 = (int)(param_5 - uVar15) >> 0x1f;
  iVar4 = (param_5 - uVar15 ^ uVar7) - uVar7;
  uVar7 = param_3 >> 8;
  param_3 = param_3 & 0xffffff00;
  local_8 = iVar4;
  if (local_4 < iVar4) {
  /* GX-TODO: param_3 = CONCAT31((int3)uVar7,1); */
    local_8 = local_4;
    local_4 = iVar4;
  }
  iVar13 = *(int *)(param_1 + 0x3c) + -1;
  iVar8 = *(int *)(param_1 + 0x40) + -1;
  uVar7 = param_2 >> 8;
  param_2 = param_2 & 0xffffff00;
  iVar4 = *(int *)(param_1 + 0x34);
  if ((int)param_4 < (int)uVar6) {
    iVar4 = iVar13;
    iVar13 = *(int *)(param_1 + 0x34);
  }
  local_28 = iVar8;
  local_24 = *(int *)(param_1 + 0x38);
  if ((int)param_5 < (int)uVar15) {
    local_28 = *(int *)(param_1 + 0x38);
    local_24 = iVar8;
  }
  uVar5 = uVar6;
  uVar11 = param_4;
  local_14 = iVar4;
  local_10 = iVar13;
  if ((char)param_3 != '\0') {
    local_14 = local_24;
    local_10 = local_28;
    uVar5 = uVar15;
    uVar11 = param_5;
    param_5 = param_4;
    uVar15 = uVar6;
    local_28 = iVar13;
    local_24 = iVar4;
  }
  iVar4 = local_28;
  uVar6 = uVar5;
  uVar12 = param_5;
  iVar13 = local_14;
  if (local_10 < local_14) {
    local_28 = local_24;
    local_24 = iVar4;
  /* GX-TODO: param_2 = CONCAT31((int3)uVar7,1); */
    uVar6 = uVar11;
    uVar11 = uVar5;
    uVar12 = uVar15;
    uVar15 = param_5;
    iVar13 = local_10;
    local_10 = local_14;
  }
  local_14 = iVar13;
  iVar13 = (int)uVar15 >> 8;
  iVar4 = (uint)(local_24 < local_28) * 2 + -1;
  param_4 = (int)uVar6 >> 8;
  param_5 = (int)uVar11 >> 8;
  iVar8 = (int)uVar12 >> 8;
  if ((char)param_2 == '\0') {
    if ((-1 < (char)uVar6) ||
       (uVar7 = (uVar6 & 0xff) - 0x80, uVar9 = (int)uVar7 >> 0x1f, uVar5 = (uVar15 & 0xff) - 0x80,
       uVar10 = (int)uVar5 >> 0x1f, param_2 = (uint)(*(uint*)((char*)&param_2+1)) << 8,
       (int)(((uVar7 ^ uVar9) - uVar9) + ((uVar5 ^ uVar10) - uVar10)) < 0x81)) {
      param_2 = CONCAT31((*(uint*)((char*)&param_2+1)),1);
    }
    if ((-1 < (char)uVar11) ||
       (uVar7 = (uVar11 & 0xff) - 0x80, uVar11 = (int)uVar7 >> 0x1f, uVar5 = (uVar12 & 0xff) - 0x80,
       uVar12 = (int)uVar5 >> 0x1f,
       (int)(((uVar7 ^ uVar11) - uVar11) + ((uVar5 ^ uVar12) - uVar12)) < 0x81)) goto LAB_0082d27e;
    bVar3 = true;
  }
  else {
    if (((char)uVar6 < '\0') ||
       (uVar7 = (uVar6 & 0xff) - 0x80, uVar9 = (int)uVar7 >> 0x1f, uVar5 = (uVar15 & 0xff) - 0x80,
       uVar10 = (int)uVar5 >> 0x1f, param_2 = CONCAT31((*(uint*)((char*)&param_2+1)),1),
       (int)(((uVar7 ^ uVar9) - uVar9) + ((uVar5 ^ uVar10) - uVar10)) < 0x81)) {
      param_2 = param_2 & 0xffffff00;
    }
    if (((char)uVar11 < '\0') ||
       (uVar7 = (uVar11 & 0xff) - 0x80, uVar11 = (int)uVar7 >> 0x1f, uVar5 = (uVar12 & 0xff) - 0x80,
       uVar12 = (int)uVar5 >> 0x1f,
       (int)(((uVar7 ^ uVar11) - uVar11) + ((uVar5 ^ uVar12) - uVar12)) < 0x81)) {
      bVar3 = true;
    }
    else {
LAB_0082d27e:
      bVar3 = false;
    }
  }
  iVar2 = local_4 * 2;
  local_8 = local_8 * -2;
  iVar14 = ((int)(((iVar13 * 0x100 - uVar15) + 0x80) * iVar2 * iVar4 +
                 ((param_4 * 0x100 - uVar6) + 0x80) * local_8) >> 8) + (iVar2 >> 1);
  if ((char)param_2 == '\0') {
    param_4 = param_4 + 1;
    iVar14 = iVar14 + local_8;
    if (iVar14 < 0) {
      iVar14 = iVar14 + iVar2;
      iVar13 = iVar13 + iVar4;
    }
  }
  if (!bVar3) {
    param_5 = param_5 + -1;
  }
  if (iVar14 < 0) {
    iVar13 = iVar13 + iVar4;
    iVar14 = iVar14 + iVar2;
  }
  if (iVar2 <= iVar14) {
    iVar13 = iVar13 - iVar4;
    iVar14 = iVar14 + local_4 * -2;
  }
  if ((int)param_4 < local_14) {
    for (iVar14 = iVar14 + (local_14 - param_4) * local_8; iVar14 < 0; iVar14 = iVar14 + iVar2) {
      iVar13 = iVar13 + iVar4;
    }
    param_4 = local_14;
  }
  if (local_10 < (int)param_5) {
    param_5 = local_10;
  }
  if ((int)param_5 < (int)param_4) {
    return;
  }
  if (local_24 < local_28) {
    if (iVar13 < local_24) {
      if (iVar8 < local_24) {
        return;
      }
      iVar14 = iVar14 + (local_24 - iVar13) * iVar2;
      iVar13 = local_24;
      if (iVar2 <= iVar14) {
        iVar13 = 1 - (iVar14 + local_4 * -2) / local_8;
        param_4 = param_4 + iVar13;
        iVar14 = iVar14 + iVar13 * local_8;
        iVar13 = local_24;
      }
    }
    if (iVar8 <= local_28) goto LAB_0082d40e;
    if (local_28 < iVar13) {
      return;
    }
    local_28 = local_28 - iVar13;
  }
  else {
    if (local_24 < iVar13) {
      if (local_24 < iVar8) {
        return;
      }
      iVar14 = iVar14 + (iVar13 - local_24) * iVar2;
      iVar13 = local_24;
      if (iVar2 <= iVar14) {
        iVar13 = 1 - (iVar14 + local_4 * -2) / local_8;
        param_4 = param_4 + iVar13;
        iVar14 = iVar14 + iVar13 * local_8;
        iVar13 = local_24;
      }
    }
    if (local_28 <= iVar8) goto LAB_0082d40e;
    if (iVar13 < local_28) {
      return;
    }
    local_28 = iVar13 - local_28;
  }
  iVar8 = param_4 - (local_28 * iVar2 + iVar14) / local_8;
  if (iVar8 < (int)param_5) {
    param_5 = iVar8;
  }
LAB_0082d40e:
  if ((int)param_4 <= (int)param_5) {
    FUN_0050c4c0((*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) >> 2) + 2 +
                 (param_5 - param_4) * 2);
    local_c = iVar13 << 0x10;
    param_2 = param_4 << 0x10;
    do {
      if ((char)param_3 == '\0') {
        piVar1 = *(int **)(param_1 + 0xbc);
        iVar8 = local_c + param_4;
        if (piVar1 == *(int **)(param_1 + 0xc0)) {
          local_4 = iVar8;
          FUN_0051ca60(piVar1,&local_4,&param_2,1,1);
        }
        else {
          if (piVar1 != (int *)0x0) {
            *piVar1 = iVar8;
          }
          *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 4;
        }
        local_4 = iVar8 + 1;
      }
      else {
        local_4 = param_2 + iVar13;
        piVar1 = *(int **)(param_1 + 0xbc);
        if (piVar1 == *(int **)(param_1 + 0xc0)) {
          FUN_0051ca60(piVar1,&local_4,&param_2,1,1);
          local_4 = param_2 + iVar13 + 1;
        }
        else {
          if (piVar1 != (int *)0x0) {
            *piVar1 = local_4;
          }
          *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 4;
          local_4 = param_2 + iVar13 + 1;
        }
      }
      piVar1 = *(int **)(param_1 + 0xbc);
      if (piVar1 == *(int **)(param_1 + 0xc0)) {
        FUN_0051ca60(piVar1,&local_4,&param_2,1,1);
      }
      else {
        if (piVar1 != (int *)0x0) {
          *piVar1 = local_4;
        }
        *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + 4;
      }
      param_4 = param_4 + 1;
      param_2 = param_2 + 0x10000;
      iVar14 = iVar14 + local_8;
      if (iVar14 < 0) {
        iVar13 = iVar13 + iVar4;
        iVar14 = iVar14 + iVar2;
        local_c = local_c + iVar4 * 0x10000;
      }
    } while ((int)param_4 <= (int)param_5);
    if (*(int *)(param_1 + 0xb8) != *(int *)(param_1 + 0xbc)) {
      iVar4 = *(int *)(param_1 + 0xb8);
      (**(code **)(**(int **)(param_1 + 0x28) + 0x58))
                (iVar4,(uint)(*(int *)(param_1 + 0xbc) - iVar4 >> 2) >> 1);
    }
  }
  return;
}


