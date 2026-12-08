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
void  FUN_005a0bd0(int *param_1, int param_2);
void __fastcall FUN_005a0d40(int *param_1, int _edx, int *param_2, int param_3);
void  FUN_005a10b0(int *param_1, int param_2);
int __fastcall FUN_005a12e0(int *param_1, int _edx, undefined4 param_2);
void  FUN_005a1340(int *param_1, uint param_2);
void  FUN_005a16b0(int *param_1, int param_2);
int __fastcall FUN_005a1920(int *param_1, int _edx, int param_2, int param_3);
void  FUN_005a1a50(int *param_1, int param_2);
void  FUN_005a1e80(int *param_1, int param_2);
void  FUN_005a20c0(int *param_1);
void __fastcall FUN_005a2220(int *param_1, int _edx, undefined4 *param_2, undefined4 *param_3, undefined4 param_4, undefined4 *param_5, char param_6);
void  FUN_005a2400(int *param_1);
void  FUN_005a24c0(int *param_1);
void __fastcall FUN_005a2620(int *param_1, int _edx, int *param_2, int param_3);
void __fastcall FUN_005a26c0(int *param_1, int _edx, int *param_2, int param_3, int param_4, undefined4 param_5, int param_6);
void __fastcall FUN_005a2810(int param_1, int _edx, int *param_2);
void __fastcall FUN_005a2960(int param_1, int _edx, undefined1 param_2, undefined4 *param_3);
void  FUN_005a2a50(int *param_1, int param_2);
void  FUN_005a2cf0(int *param_1, int param_2);
void  FUN_005a30b0(int *param_1, int param_2);
void  FUN_005a3710(int *param_1, int param_2);
void  FUN_005a3890(int *param_1, int param_2);
void  FUN_005a3930(int *param_1, int param_2);
undefined4 __fastcall FUN_005a3b40(int *param_1, int _edx, int param_2, int *param_3);
undefined4 *  FUN_005a3bd0(...);
undefined1  FUN_005a3c30(int *param_1, undefined4 param_2, undefined4 *param_3);
undefined1  FUN_005a3ec0(int *param_1, undefined4 *param_2);
undefined1  FUN_005a3f40(int *param_1, undefined4 *param_2);
undefined4 __fastcall FUN_005a3fc0(int param_1, int _edx, int *param_2);
void __fastcall FUN_005a46e0(int param_1, int _edx, int param_2, uint param_3, int *param_4);
void __fastcall FUN_005a4820(int param_1, int _edx, int param_2, uint param_3, int *param_4);
void __fastcall FUN_005a4940(int param_1, int _edx, int param_2, uint param_3, int *param_4);
int *  FUN_005a4ad0(int *param_1);
void  FUN_005a4b50(uint *param_1);
void __fastcall FUN_005a4e70(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
void __fastcall FUN_005a4fe0(int param_1, int _edx, int param_2, uint param_3, undefined4 *param_4);
void __fastcall FUN_005a6990(int param_1, int _edx, undefined4 param_2);
uint FUN_00408050(...);
uint FUN_00408420(...);
uint FUN_00408a20(...);
uint FUN_00408a70(...);
uint FUN_00408c40(...);
uint FUN_0040d500(...);
uint FUN_0040d5e0(...);
uint FUN_0040e490(...);
uint FUN_00418a40(...);
uint FUN_0041e270(...);
uint FUN_00423260(...);
uint FUN_0044d3a0(...);
uint FUN_00462c10(...);
uint FUN_004b5ca0(...);
uint FUN_004fc6b0(...);
uint FUN_00580f10(...);
uint FUN_005812f0(...);
uint FUN_00581c10(...);
uint FUN_00583620(...);
uint FUN_00586b70(...);
uint FUN_00586bf0(...);
uint FUN_00586c30(...);
uint FUN_00586c70(...);
uint FUN_00586cf0(...);
uint FUN_00586e30(...);
uint FUN_00586e90(...);
uint FUN_005880c0(...);
uint FUN_00588190(...);
uint FUN_00588260(...);
uint FUN_005888a0(...);
uint FUN_00588b10(...);
uint FUN_00588b70(...);
uint FUN_00588bc0(...);
uint FUN_00588c10(...);
uint FUN_00589d90(...);
uint FUN_00589e00(...);
uint FUN_0058a420(...);
uint FUN_0058a630(...);
uint FUN_0058a770(...);
uint FUN_0058a930(...);
uint FUN_0058af00(...);
uint FUN_0058b4a0(...);
uint FUN_005965b0(...);
uint FUN_005989d0(...);
uint FUN_005997b0(...);
uint FUN_0059ecb0(...);
uint FUN_0059edc0(...);
uint FUN_0059f980(...);
uint FUN_005a1220(...);
uint FUN_005a17a0(...);
uint FUN_005a17f0(...);
uint FUN_005a21b0(...);
uint FUN_005a21c0(...);
uint FUN_005a2390(...);
uint FUN_005a2770(...);
uint FUN_005a3d10(...);
uint FUN_005a3d60(...);
uint FUN_005a3db0(...);
uint FUN_005a3e00(...);
uint FUN_005a4c20(...);
uint FUN_005a4c70(...);
uint FUN_005ab340(...);
uint FUN_005ab390(...);
uint FUN_005ab3c0(...);
uint FUN_005ab590(...);
uint FUN_005af940(...);
uint FUN_005afff0(...);
uint FUN_005b1660(...);
uint FUN_005b1c80(...);
uint FUN_005b1cb0(...);
uint FUN_005bc9d0(...);
uint FUN_005be300(...);
uint FUN_005da4f0(...);
uint FUN_005da550(...);
uint FUN_005dad50(...);
uint FUN_005db4b0(...);
uint FUN_005e55e0(...);
uint FUN_005ec4a0(...);
uint FUN_005ec5d0(...);
uint FUN_005ec850(...);
uint FUN_005ec8c0(...);
uint FUN_0067a250(...);
uint FUN_0067a660(...);
uint FUN_0067a7d0(...);
uint FUN_0067aaf0(...);
uint FUN_0067bba0(...);
uint FUN_0067bc00(...);
uint FUN_0067bc70(...);
uint FUN_0067bf90(...);
uint FUN_006bdd80(...);
uint FUN_007d3400(...);
uint FUN_007d4070(...);
uint FUN_007d4a80(...);
uint FUN_007d5310(...);
uint FUN_007ebd30(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090ddf1(...);
uint FUN_00975395(...);
uint FUN_0097564d(...);
uint FUN_009eef04(...);
extern undefined DAT_00a80bf0;
extern undefined DAT_00a81380;
extern undefined DAT_00a96eac;
extern undefined DAT_00a9f5d8;
extern undefined DAT_00aa0424;
extern undefined DAT_00aa06f0;
extern undefined DAT_00aa078c;
extern undefined DAT_00aa093c;
extern undefined DAT_00aa0944;
extern undefined DAT_00aa098c;
extern undefined DAT_00aa0a5c;
extern undefined DAT_00b024f4;
extern undefined DAT_00b0a580;
extern undefined DAT_00b0a584;
extern undefined DAT_00b0a588;
extern undefined DAT_00b22d2c[];
extern undefined DAT_00b22d30;
extern undefined PTR_FUN_00aa0a14;
extern undefined PTR_s_decal_00b0a4c0;
extern uint iRam00000000;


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

struct TC_007d3400_1 { void FUN_007d3400(int); };
struct TC_007d5310_2 { void FUN_007d5310(int,int); };
struct TC_007d4a80_1 { void FUN_007d4a80(int); };
struct TC_005ec850_1 { int FUN_005ec850(int); };
struct TC_005ec8c0_1 { int FUN_005ec8c0(int); };
struct TC_007d4070_2 { void FUN_007d4070(int,int); };
struct TC_005ec5d0_1 { void FUN_005ec5d0(int); };
int fsin(...);
int fcos(...);
//@@block 005A6990
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sin, cos)

extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct G528V3;
inline float LenV_SFX(struct G528V3 v);
struct G528V3 {
    float x, y, z;
    G528V3() {}
    G528V3(float a, float b, float c) : x(a), y(b), z(c) {}
    G528V3(const G528V3& o) : x(o.x), y(o.y), z(o.z) {}
    G528V3& operator=(const G528V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    G528V3 operator-() const { return G528V3(-x, -y, -z); }
    G528V3 operator-(const G528V3& o) const { return G528V3(x - o.x, y - o.y, z - o.z); }
    G528V3 operator+(const G528V3& o) const { return G528V3(x + o.x, y + o.y, z + o.z); }
    G528V3 operator*(float f) const { return G528V3(x * f, y * f, z * f); }
    G528V3 operator*(const G528V3& o) const { return G528V3(x * o.x, y * o.y, z * o.z); }
    G528V3& operator+=(const G528V3& o) { x += o.x; y += o.y; z += o.z; return *this; }
    G528V3& operator-=(const G528V3& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    G528V3& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    void Normalize() { float inv = 1.0f / Length(); x *= inv; y *= inv; z *= inv; }
};

struct G528Xf { char a; char flag; G528V3 r0, r1, r2; G528V3 t; float s; };
struct G528M { G528V3 r0, r1, r2; G528V3 t; float s; };
struct G528RS { char a; char b; G528V3 v; float w; };
struct G528Vtx { G528V3 pos; unsigned col; float u, v; };
struct G528Frame { G528V3 off; G528V3 u; G528V3 v; float uv[6]; };
struct G528Part {
    int _0; float age; float life; G528V3 pos; unsigned char pool; char _19[0x30 - 0x19];
    float rot; char _34[0x44 - 0x34]; int frame;
};
struct G528Node { G528Node* next; G528Node* prev; G528Part* data; };
struct G528Desc {
    char _0[0x94];
    G528V3* colBegin; G528V3* colEnd; G528V3* colCap;
    float* aBegin; float* aEnd; float* aCap;
    float* sBegin; float* sEnd; float* sCap;
    char _b8[0xc4 - 0xb8];
    float* rBegin; float* rEnd;
};
struct G528Ctx {
    void SetModelTransform(G528Xf*);
    void SetRenderState(void*, G528RS*);
    void RenderMesh(void*);
    void SetTexture(void*, int);
};
struct G528Pool {
    char _0[8]; int primType; char _c[0x40 - 0xc];
    void RestartArrays();
    int GetPrimIndices(int);
    G528Vtx* Alloc(int);
    unsigned Count();
    void Draw(G528Ctx*);
};
struct G528Src {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual unsigned Count();
    virtual void* Mesh(unsigned);
    virtual void v5();
    virtual void* State(unsigned);
};
struct G528Sys {
    char _0[0x14];
    G528Node* head;
    int dirty;
    char _1c[0x24 - 0x1c];
    G528Desc* desc;
    char _28[0x8c - 0x28];
    G528Xf A;
    G528Xf B;
    char _fc[0x194 - 0xfc];
    G528V3 center;
    G528V3 bmin;
    G528V3 bmax;
    char _1b8[0x1d4 - 0x1b8];
    G528V3 tint;
    char _1e0[0x220 - 0x1e0];
    G528Frame* frames;
    char _224[0x230 - 0x224];
    G528Pool* poolBegin;
    G528Pool* poolEnd;
    char _238[0x23c - 0x238];
    void** tex;
    char _240[0x254 - 0x240];
    G528Src* src;
    char skip;
    void Render(G528Ctx* ctx);
};
extern G528V3 g528_b0a580;
#define G528CP(a,b) (a).x=(b).x;(a).y=(b).y;(a).z=(b).z

__forceinline float G528Lerp(const float* arr, int n, float t)
{
    float x = (float)(unsigned)n * t;
    float tmp = (x - 0.5f) + 12582912.0f;
    int i = *(int*)&tmp + 0xB4C00000;
    int j = i + 1;
    if (x == (float)j)
        i = j;
    float frac = x - (float)(unsigned)i;
    if (frac > 0.0f)
        return (arr[i + 1] - arr[i]) * frac + arr[i];
    return arr[i];
}

__forceinline G528V3 G528LerpV(const G528V3* arr, int n, float t)
{
    if (n == 0)
        return arr[0];
    float x = (float)(unsigned)n * t;
    float tmp = (x - 0.5f) + 12582912.0f;
    int i = *(int*)&tmp + 0xB4C00000;
    int j = i + 1;
    if (x == (float)j)
        i = j;
    float frac = x - (float)(unsigned)i;
    if (frac > 0.0f)
        return arr[i + 1] * frac + arr[i] * (1.0f - frac);
    return arr[i];
}

__forceinline unsigned char G528Byte(float f)
{
    float t = f + 49152.0f;
    int i = *(int*)&t + 0xB8C00000;
    return (unsigned char)((char)i - (char)((unsigned)i >> 8));
}

#pragma code_seg(".text$005A6990")
void G528Sys::Render(G528Ctx* ctx)
{
    if (!skip && src) {
        G528M m;
        G528CP(m.r0,B.r0); G528CP(m.r1,B.r1); G528CP(m.r2,B.r2); G528CP(m.t,B.t); m.s = B.s;
        char fa = A.flag;
        char f = B.flag;
        if (fa) {
            if (f) {
                G528V3 p(m.r0.x * A.t.x + m.r0.y * A.t.y + m.r0.z * A.t.z,
                         m.r1.y * A.t.y + m.r1.x * A.t.x + m.r1.z * A.t.z,
                         m.r2.y * A.t.y + m.r2.x * A.t.x + m.r2.z * A.t.z);
                G528V3 q(m.s * p.x, m.s * p.y, m.s * p.z);
                m.t.x = m.t.x + q.x;
                m.t.y = q.y + m.t.y;
                m.t.z = q.z + m.t.z;
                G528V3 n2, n1, n0;
                n2.x = m.r2.x * A.r0.x + m.r2.z * A.r2.x + m.r2.y * A.r1.x;
                n2.y = m.r2.y * A.r1.y + m.r2.x * A.r0.y + m.r2.z * A.r2.y;
                n2.z = m.r2.y * A.r1.z + m.r2.x * A.r0.z + m.r2.z * A.r2.z;
                f |= fa;
                n1.x = m.r1.x * A.r0.x + m.r1.z * A.r2.x + m.r1.y * A.r1.x;
                n1.y = m.r1.y * A.r1.y + m.r1.x * A.r0.y + m.r1.z * A.r2.y;
                n1.z = m.r1.y * A.r1.z + m.r1.x * A.r0.z + m.r1.z * A.r2.z;
                n0.x = m.r0.x * A.r0.x + m.r0.z * A.r2.x + m.r0.y * A.r1.x;
                n0.y = m.r0.x * A.r0.y + m.r0.y * A.r1.y + m.r0.z * A.r2.y;
                n0.z = m.r0.x * A.r0.z + m.r0.y * A.r1.z + m.r0.z * A.r2.z;
                G528CP(m.r0,n0);
                m.s = m.s * A.s;
                G528CP(m.r1,n1);
                G528CP(m.r2,n2);
            } else {
                G528CP(m.r0,A.r0); G528CP(m.r1,A.r1); G528CP(m.r2,A.r2); G528CP(m.t,A.t); m.s = A.s;
                f = fa;
            }
        }
        G528Xf xf;
        G528CP(xf.r0,m.r0); G528CP(xf.r1,m.r1); G528CP(xf.r2,m.r2); G528CP(xf.t,m.t);
        xf.flag = f;
        xf.a = 0;
        xf.s = m.s;
        ctx->SetModelTransform(&xf);
        G528RS rs;
        rs.a = 0;
        rs.b = 0;
        G528CP(rs.v,g528_b0a580);
        rs.w = 1.0f;
        unsigned i = 0;
top:
        if (i < src->Count()) {
            void* st = src->State(i);
            void* mesh = src->Mesh(i);
            ctx->SetRenderState(st, &rs);
            ctx->RenderMesh(mesh);
            i++;
            goto top;
        }
        dirty = 0;
        return;
    }

    unsigned i;
    for (i = 0; i < (unsigned)(poolEnd - poolBegin); i++)
        poolBegin[i].RestartArrays();

    int nColor = desc->colEnd - desc->colBegin - 1;
    G528CP(bmin,center);
    G528CP(bmax,center);

    for (G528Node* node = head->next; node != head; node = node->next) {
        G528Part* p = node->data;
        G528Pool* pool = &poolBegin[p->pool];
        char quads = pool->primType == 4;
        pool->GetPrimIndices(1);
        G528Vtx* vtx = pool->Alloc(1);
        float t = p->age / p->life;
        G528Desc* d = desc;
        float rot, size, alpha, cr, cg, cb, rr, gg, bb;
        G528V3* e;
        float* arr;
        int n;

        arr = d->rBegin;
        n = d->rEnd - arr - 1;
        if (n == 0)
            rot = arr[0];
        else
            rot = G528Lerp(arr, n, t);
        rot = rot * p->rot;

        arr = d->sBegin;
        n = d->sEnd - arr - 1;
        if (n == 0)
            size = arr[0];
        else
            size = G528Lerp(arr, n, t);
        size = size * 0.02f;

        if (nColor == 0) {
            e = d->colBegin;
colorLoad:
            cr = e->x;
            cg = e->y;
            cb = e->z;
colorDone:
            arr = d->aBegin;
            rr = cr * tint.x;
            n = d->aEnd - arr - 1;
            gg = cg * tint.y;
            bb = cb * tint.z;
            if (n != 0)
                goto alphaLerp;
            alpha = arr[0];
            goto alphaDone;
        } else {
            float x = (float)(unsigned)nColor * t;
            float tmp = (x - 0.5f) + 12582912.0f;
            int ci = *(int*)&tmp + 0xB4C00000;
            int cj = ci + 1;
            if (x == (float)cj)
                ci = cj;
            float frac = x - (float)(unsigned)ci;
            e = &d->colBegin[ci];
            if (!(frac > 0.0f))
                goto colorLoad;
            float hx = frac * e[1].x;
            G528V3 hi, lo;
            hi.y = frac * e[1].y;
            hi.z = frac * e[1].z;
            float w = 1.0f - frac;
            lo.x = w * e[0].x;
            lo.y = w * e[0].y;
            lo.z = w * e[0].z;
            cr = hx + lo.x;
            cg = lo.y + hi.y;
            cb = lo.z + hi.z;
            goto colorDone;
        }
alphaLerp:
        alpha = G528Lerp(arr, n, t);
alphaDone:
        {
            G528Frame* fr = &frames[p->frame];
            G528V3 pos;
            pos.x = p->pos.x + fr->off.x;
            pos.y = p->pos.y + fr->off.y;
            pos.z = p->pos.z + fr->off.z;
            G528V3 u, v;
            u.x = size * fr->u.x; u.y = size * fr->u.y; u.z = size * fr->u.z;
            v.x = size * fr->v.x; v.y = size * fr->v.y; v.z = size * fr->v.z;
            if (rot != 0.0) {
                float ang = rot * 6.2831855f;
                float sn = (float)sin(ang);
                float cs = (float)cos(ang);
                float ax = u.x * sn, ay = u.y * sn, az = u.z * sn;
                float bx = v.x * cs, by = v.y * cs, bz = v.z * cs;
                float nx = bx - ax, ny = by - ay, nz = bz - az;
                float cx = v.x * sn, cy = v.y * sn, cz = v.z * sn;
                float dx = u.x * cs, dy = u.y * cs, dz = u.z * cs;
                u.x = cx + dx; u.y = dy + cy; u.z = dz + cz;
                v.x = nx; v.y = ny; v.z = nz;
            }
            if (!(bmin.x > bmax.x)) {
                float e0;
                e0 = bmax.x; if (!(e0 > pos.x)) e0 = pos.x; bmax.x = e0;
                e0 = bmin.x; if (!(e0 < pos.x)) e0 = pos.x; bmin.x = e0;
                e0 = bmax.y; if (!(e0 > pos.y)) e0 = pos.y; bmax.y = e0;
                e0 = bmin.y; if (!(e0 < pos.y)) e0 = pos.y; bmin.y = e0;
                e0 = bmax.z; if (!(e0 > pos.z)) e0 = pos.z; bmax.z = e0;
                e0 = bmin.z; if (!(e0 < pos.z)) e0 = pos.z; bmin.z = e0;
            } else {
                bmax.x = pos.x; bmax.y = pos.y; bmax.z = pos.z;
                bmin.x = pos.x; bmin.y = pos.y; bmin.z = pos.z;
            }
            union { unsigned u; unsigned char b[4]; } col;
            col.b[2] = G528Byte(rr);
            col.b[1] = G528Byte(gg);
            col.b[0] = G528Byte(bb);
            col.b[3] = G528Byte(alpha);
            unsigned c = col.u;
            vtx[0].pos = v + pos;
            vtx[0].col = c;
            vtx[0].u = fr->uv[4];
            vtx[0].v = fr->uv[5];
            vtx[1].pos = pos;
            vtx[1].col = c;
            vtx[1].u = fr->uv[0];
            vtx[1].v = fr->uv[1];
            G528V3 q = u + pos;
            vtx[2].pos = q;
            vtx[2].col = c;
            vtx[2].u = fr->uv[2];
            vtx[2].v = fr->uv[3];
            if (quads) {
                vtx[3].pos = q + v;
                vtx[3].col = c;
                float su = fr->uv[2] + fr->uv[4];
                float sv = fr->uv[3] + fr->uv[5];
                vtx[3].u = su - fr->uv[0];
                vtx[3].v = sv - fr->uv[1];
            }
        }
    }

    for (i = 0; i < (unsigned)(poolEnd - poolBegin); i++) {
        if (poolBegin[i].Count() > 0) {
            ctx->SetTexture(tex[i], 0);
            poolBegin[i].Draw(ctx);
        }
    }
}
#pragma code_seg()




