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
void  FUN_00a25f00(int *param_1);
undefined4  FUN_00a25ff0(byte *param_1, int param_2);
int  FUN_00a262b0(int param_1, int param_2, undefined4 param_3);
int  FUN_00a26350(int param_1, undefined4 param_2);
uint  FUN_00a263c0(int param_1, int *param_2, int param_3, int param_4);
undefined4  FUN_00a26510(int param_1, undefined4 param_2);
int  FUN_00a26540(byte *param_1, int param_2);
int  FUN_00a26ae0(int param_1, undefined4 param_2);
int *  FUN_00a26b00(int *param_1, int param_2, uint param_3);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a272b0(int param_1, int param_2, int param_3, int *param_4, int param_5, uint param_6);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int  FUN_00a273f0(int param_1, int param_2, uint param_3, int param_4, uint *param_5, int param_6, int param_7, int param_8);
void  FUN_00a274e0(byte *param_1, undefined4 param_2, int param_3, undefined4 *param_4, undefined4 param_5);
undefined4  FUN_00a27580(int *param_1, undefined4 param_2, uint param_3);
void  FUN_00a27820(int param_1, int param_2, int param_3, int param_4, int param_5);
void  FUN_00a27950(int param_1, int param_2, int param_3, undefined4 *param_4, int param_5);
byte *  FUN_00a27a30(byte *param_1, int param_2, int *param_3, undefined4 param_4);
/* WARNING: Type propagation algorithm not settling */ undefined4  FUN_00a27bb0(byte *param_1, byte *param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7);
void  FUN_00a28e00(int param_1, int param_2, int param_3, undefined4 param_4);
void  FUN_00a28ec0(int param_1, int param_2, int param_3);
void  FUN_00a28ef0(int param_1, int param_2, int param_3);
void  FUN_00a28f30(int param_1, int param_2, int param_3, undefined4 param_4);
void  FUN_00a28f90(int param_1, int param_2, int param_3, undefined4 param_4);
undefined4  FUN_00a29080(int param_1, int param_2, uint param_3, uint param_4, int param_5);
undefined1 *  FUN_00a29130(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a29590(float *param_1, float *param_2, float *param_3, float param_4, float param_5, float param_6);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a29610(undefined1 *param_1, byte *param_2);
void  FUN_00a29910(int param_1, undefined4 param_2, int param_3, uint param_4, int param_5);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a299b0(int *param_1, uint *param_2);
void  FUN_00a29ba0(undefined1 *param_1, undefined4 param_2, byte param_3, byte param_4);
undefined1 *  FUN_00a29bf0(int param_1, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, uint param_6);
void  FUN_00a29d90(int param_1, int param_2, int param_3, uint param_4, int param_5, undefined4 param_6, undefined4 param_7, int param_8);
void  FUN_00a29fa0(undefined4 *param_1, undefined4 *param_2, int param_3, undefined4 param_4, int param_5, int param_6);
void  FUN_00a2a000(undefined1 *param_1, int param_2, undefined4 param_3, int param_4, undefined4 param_5, int param_6, int param_7);
undefined4  FUN_00a2a380(byte *param_1, undefined4 param_2, int param_3, int param_4);
void  FUN_00a2a790(uint param_1, int *param_2, int *param_3, int param_4, int param_5, uint *param_6);
undefined4  FUN_00a2ac50(uint param_1);
undefined4  FUN_00a2ad00(uint param_1);
undefined4  FUN_00a2ada0(uint param_1);
uint FUN_0090cd3d();
uint FUN_0090cd4a();
uint FUN_00a25a40();
uint FUN_00a25ba0();
uint FUN_00a25ea0();
uint FUN_00a2ae40();
uint FUN_00a2af60();
uint FUN_00a2b010();
uint FUN_00a2b120();
uint FUN_00a2b1b0();
uint FUN_00a2b250();
uint FUN_00a2baf0();
uint FUN_00a2cc60();
uint FUN_00a2cd40();
uint FUN_00a2cde0();
uint FUN_00a2ce50();
uint FUN_00a2ceb0();
uint FUN_00a2d2a0();
uint FUN_00a2da20();
uint FUN_00a2dde0();
uint FUN_00a2dea0();
uint FUN_00a2df90();
uint FUN_00a42260();
uint FUN_00a427a0();
uint FUN_00a42840();
uint FUN_00a597c0();
uint FUN_00a59820();
uint FUN_00a59850();
uint FUN_00a59880();
uint FUN_00a598b0();
uint FUN_00a59b20();
uint FUN_00a59b60();
extern undefined _DAT_00bbdfc0;
extern undefined _DAT_00bbdfc8;
extern undefined _DAT_00bbe048;
extern undefined _DAT_00bbe04c;
extern undefined _DAT_00bbe050;
extern undefined _DAT_00bbe054;
extern undefined _DAT_00bbe058;
extern undefined _DAT_00bbe05c;
extern undefined _DAT_00bbe060;
extern undefined _DAT_00bbe064;
extern undefined _DAT_00bbe068;
extern undefined _DAT_00bbe070;
extern undefined _DAT_00bbe078;
extern undefined _DAT_00bbe080;
extern undefined _DAT_00bbe088;
extern undefined _DAT_00bbe090;

#pragma code_seg(".text$00A25F00")
void  FUN_00a25f00(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (0 < *param_1) {
    iVar2 = 0;
    iVar3 = 0;
    do {
      iVar1 = *(int *)(iVar2 + 8 + (int)param_1);
      if (iVar1 != 0) {
        FUN_0090cd4a(iVar1);
      }
      iVar1 = *(int *)(iVar2 + 0x14 + (int)param_1);
      if (iVar1 != 0) {
        FUN_0090cd4a(iVar1);
      }
      iVar1 = *(int *)(iVar2 + 0x1c + (int)param_1);
      if (iVar1 != 0) {
        FUN_0090cd4a(iVar1);
      }
      iVar1 = *(int *)(iVar2 + 0x3c + (int)param_1);
      if (iVar1 != 0) {
        FUN_0090cd4a(iVar1);
      }
      iVar1 = *(int *)(iVar2 + 0x44 + (int)param_1);
      if (iVar1 != 0) {
        FUN_0090cd4a(iVar1);
      }
      iVar1 = *(int *)(iVar2 + 0x2c + (int)param_1);
      if (iVar1 != 0) {
        FUN_0090cd4a(iVar1);
      }
      iVar1 = *(int *)(iVar2 + 0x24 + (int)param_1);
      if (iVar1 != 0) {
        FUN_0090cd4a(iVar1);
      }
      iVar1 = *(int *)(iVar2 + 0x34 + (int)param_1);
      if (iVar1 != 0) {
        FUN_0090cd4a(iVar1);
      }
      iVar3 = iVar3 + 1;
      *(undefined4 *)(iVar2 + 8 + (int)param_1) = 0;
      *(undefined4 *)(iVar2 + 0x14 + (int)param_1) = 0;
      *(undefined4 *)(iVar2 + 0x1c + (int)param_1) = 0;
      *(undefined4 *)(iVar2 + 0x3c + (int)param_1) = 0;
      *(undefined4 *)(iVar2 + 0x44 + (int)param_1) = 0;
      *(undefined4 *)(iVar2 + 0x2c + (int)param_1) = 0;
      *(undefined4 *)(iVar2 + 0x24 + (int)param_1) = 0;
      *(undefined4 *)(iVar2 + 0x34 + (int)param_1) = 0;
      iVar2 = iVar2 + 0x58;
    } while (iVar3 < *param_1);
  }
  FUN_0090cd4a(param_1);
  return;
}



#pragma code_seg(".text$00A25FF0")
undefined4  FUN_00a25ff0(byte *param_1, int param_2)
{
  undefined4 uVar1;
  
  if (param_2 != 3) {
    switch(*param_1 & 0x7f) {
    case 1:
      uVar1 = 4;
      break;
    case 2:
      uVar1 = 8;
      break;
    case 3:
      uVar1 = 0xf;
      break;
    case 4:
      uVar1 = 0x18;
      break;
    case 5:
      uVar1 = 0x20;
      break;
    default:
      uVar1 = 8;
      break;
    case 0x10:
      uVar1 = 4;
      break;
    case 0x11:
      uVar1 = 8;
      break;
    case 0x12:
      uVar1 = 8;
      break;
    case 0x13:
      uVar1 = 0x10;
      break;
    case 0x14:
      uVar1 = 0x10;
      break;
    case 0x15:
      uVar1 = 0xf;
      break;
    case 0x16:
      uVar1 = 0x20;
      break;
    case 0x18:
      uVar1 = 4;
      break;
    case 0x19:
      uVar1 = 8;
      break;
    case 0x1a:
      uVar1 = 0x10;
      break;
    case 0x1c:
      uVar1 = 0xc;
      break;
    case 0x1e:
      uVar1 = 0x10;
      break;
    case 0x20:
      uVar1 = 0xf;
      break;
    case 0x21:
      uVar1 = 0x20;
      break;
    case 0x22:
      uVar1 = 0x18;
      break;
    case 0x23:
      uVar1 = 0x10;
      break;
    case 0x24:
      uVar1 = 0x18;
      break;
    case 0x27:
      uVar1 = 0x10;
      break;
    case 0x28:
      uVar1 = 0x10;
      break;
    case 0x29:
      uVar1 = 0x10;
      break;
    case 0x2a:
      uVar1 = 0x20;
      break;
    case 0x2c:
      uVar1 = 0x20;
      break;
    case 0x2d:
      uVar1 = 0x10;
      break;
    case 0x2e:
      uVar1 = 0x20;
      break;
    case 0x30:
      uVar1 = 0x10;
      break;
    case 0x31:
      uVar1 = 0x10;
      break;
    case 0x32:
      uVar1 = 0xf;
      break;
    case 0x33:
      uVar1 = 0x20;
      break;
    case 0x38:
      uVar1 = 0x20;
      break;
    case 0x39:
      uVar1 = 0xf;
      break;
    case 0x40:
      uVar1 = 4;
      break;
    case 0x41:
      uVar1 = 8;
      break;
    case 0x42:
      uVar1 = 0x10;
      break;
    case 0x43:
      uVar1 = 0x18;
      break;
    case 0x44:
      uVar1 = 1;
      break;
    case 0x58:
      uVar1 = 4;
      break;
    case 0x59:
      uVar1 = 8;
      break;
    case 0x5a:
      uVar1 = 0xf;
      break;
    case 0x5b:
      uVar1 = 0x10;
      break;
    case 0x5c:
      uVar1 = 0x10;
      break;
    case 0x5d:
      uVar1 = 0x18;
      break;
    case 0x5e:
      uVar1 = 0x20;
      break;
    case 0x60:
      uVar1 = 0x10;
      break;
    case 0x61:
      uVar1 = 0x20;
      break;
    case 0x62:
      uVar1 = 0x20;
      break;
    case 99:
      uVar1 = 0x10;
      break;
    case 100:
      uVar1 = 8;
      break;
    case 0x65:
      uVar1 = 0x10;
      break;
    case 0x66:
      uVar1 = 0x18;
      break;
    case 0x67:
      uVar1 = 0x10;
      break;
    case 0x68:
      uVar1 = 0x10;
      break;
    case 0x6a:
      uVar1 = 0x20;
      break;
    case 0x6c:
      uVar1 = 0xc;
      break;
    case 0x6d:
      uVar1 = 0x10;
      break;
    case 0x78:
      uVar1 = 0x10;
      break;
    case 0x79:
      uVar1 = 4;
      break;
    case 0x7a:
      uVar1 = 4;
      break;
    case 0x7b:
      uVar1 = 8;
      break;
    case 0x7d:
      uVar1 = 0x20;
      break;
    case 0x7e:
      uVar1 = 0xf;
      break;
    case 0x7f:
      uVar1 = 0x18;
    }
    return uVar1;
  }
  if (*param_1 != 0x22) {
    if (*param_1 == 0x24) {
      return 0x18;
    }
    return 8;
  }
  return 0x18;
}



#pragma code_seg(".text$00A262B0")
int  FUN_00a262b0(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    iVar1 = FUN_00a2dea0(param_1 + 4,2,param_3);
    uVar2 = FUN_00a2dea0(param_1 + 0xe,2,param_3);
    iVar3 = (int)uVar2 >> 0xc;
    if (iVar3 == 0 || iVar3 == 0xf) {
      iVar3 = 1;
    }
    else {
      iVar3 = iVar3 + 1;
    }
    if (param_2 != 0) {
      FUN_00a2dde0(param_1 + 0xe,(param_2 + -1) * 0x1000 + (uVar2 & 0xfff),2,param_3);
    }
    if (iVar1 < 1 << ((char)iVar3 - 1U & 0x1f)) {
      iVar3 = 1;
    }
    return iVar3;
  }
  return 0;
}



#pragma code_seg(".text$00A26350")
int  FUN_00a26350(int param_1, undefined4 param_2)
{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_00a2dea0(param_1 + 4,2,param_2);
    iVar2 = FUN_00a2dea0(param_1 + 0xe,2,param_2);
    iVar2 = iVar2 >> 0xc;
    if (iVar2 == 0 || iVar2 == 0xf) {
      iVar2 = 1;
    }
    else {
      iVar2 = iVar2 + 1;
    }
    if (iVar1 < 1 << ((char)iVar2 - 1U & 0x1f)) {
      iVar2 = 1;
    }
    return iVar2;
  }
  return 0;
}



#pragma code_seg(".text$00A263C0")
uint  FUN_00a263c0(int param_1, int *param_2, int param_3, int param_4)
{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if ((((((param_4 == 3) || (param_4 == 2)) || (param_4 == 0xc)) ||
       (((param_4 == 8 || (param_4 == 0x12)) ||
        ((param_4 == 0xf || ((param_4 == 5 || (param_4 == 7)))))))) || (param_4 == 0x11)) ||
     ((((param_4 == 6 || (param_4 == 0x10)) || (param_4 == 9)) || (param_4 == 4)))) {
    iVar5 = FUN_00a2dea0(param_1 + 10,2,param_4);
    if ((iVar5 < 0) || (0xff < iVar5)) {
      iVar5 = 0;
    }
  }
  uVar1 = FUN_00a2dea0(param_1 + 8,2,param_4);
  uVar2 = FUN_00a2dea0(param_1 + 4,2,param_4);
  iVar4 = 0xff;
  bVar3 = (byte)param_3;
  if ((0 < param_3) && (param_3 < 9)) {
    iVar4 = 1 << (bVar3 & 0x1f);
  }
  if (uVar1 == 0) {
    uVar1 = 1 << (bVar3 & 0x1f);
  }
  if ((int)uVar1 < 0x101) {
    if (-1 < (int)uVar1) goto LAB_00a264a8;
  }
  else {
    uVar1 = 0x100;
LAB_00a264a8:
    if (((((int)uVar1 <= iVar4) && (iVar5 <= iVar4 + -1)) && (-1 < (int)(iVar5 + uVar1))) &&
       (((int)(iVar5 + uVar1) <= iVar4 &&
        ((uVar1 == (uVar2 & 0xfff) || ((uVar2 & 0xfff) == uVar1 * 3)))))) goto LAB_00a264d7;
  }
  iVar5 = 0;
  uVar1 = 1 << (bVar3 & 0x1f);
LAB_00a264d7:
  *param_2 = iVar5;
  return uVar1;
}



#pragma code_seg(".text$00A26510")
undefined4  FUN_00a26510(int param_1, undefined4 param_2)
{
  uint uVar1;
  
  uVar1 = FUN_00a2dea0(param_1 + 0xc,2,param_2);
  if ((uVar1 & 0x2000) != 0) {
    return 1;
  }
  return 0;
}



#pragma code_seg(".text$00A26540")
int  FUN_00a26540(byte *param_1, int param_2)
{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int local_44;
  undefined1 local_40 [4];
  byte *local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  int local_24;
  char local_20;
  byte *local_1c;
  byte *local_18;
  char local_14;
  
  cVar2 = '\0';
  local_44 = 0;
  iVar3 = FUN_00a25ba0(param_1,param_2);
  switch(iVar3) {
  case 1:
    iVar5 = FUN_00a2dea0(param_1 + 4,2,param_2);
    iVar6 = FUN_00a2dea0(param_1 + 6,2,param_2);
    if (iVar3 != 1) {
      iVar6 = 1;
      if (param_2 == 3) {
        iVar5 = 0x100;
      }
      else if (0x100 < iVar5) {
        iVar5 = 0x100;
      }
    }
    local_24 = ((uint (*)())FUN_00a25ff0)(param_1,param_2);
    uVar9 = (int)(char)*param_1 & 0x7f;
    if ((uVar9 == 0x1e) || ((0x5f < uVar9 && (uVar9 < 99)))) {
      local_20 = '\x01';
    }
    else {
      local_20 = '\0';
    }
    if (((int)(char)*param_1 & 0x80U) == 0) {
LAB_00a26738:
      if (local_20 != '\0') {
LAB_00a26740:
        if (((*param_1 & 0x7f) != 0x61) && ((*param_1 & 0x7f) != 0x62)) {
          local_1c = param_1 + 0x10;
          goto LAB_00a2675e;
        }
        goto LAB_00a2677a;
      }
    }
    else {
      local_1c = param_1 + 0x10;
      local_18 = (byte *)FUN_00a597c0(local_1c);
      if (((uint)local_18 & 0xff) == 0) goto LAB_00a26738;
      if (local_20 != '\0') goto LAB_00a26740;
LAB_00a2675e:
      iVar3 = FUN_00a59820(local_1c);
      if ((iVar3 == 0) && (iVar3 = FUN_00a59850(local_1c), iVar3 == 0)) {
        local_24 = 4;
      }
      else {
LAB_00a2677a:
        local_24 = 8;
      }
      cVar2 = '\x01';
    }
    iVar7 = ((uint (*)())FUN_00a262b0)(param_1,0,param_2);
    local_44 = 0x10;
    iVar3 = iVar7 + -1;
    if (iVar7 != 0) {
      local_44 = 0x10;
      local_14 = cVar2;
      do {
        if ((((*param_1 & 0x80) == 0) ||
            (local_18 = (byte *)FUN_00a597c0(param_1 + 0x10), ((uint)local_18 & 0xff) == 0)) &&
           (local_20 == '\0')) {
          if ((*param_1 & 0x80) != 0) {
            local_18 = param_1 + 0x10;
            iVar7 = FUN_00a42840(local_18);
            if (iVar7 != 0) {
              iVar7 = FUN_00a427a0(local_18,local_28,local_2c,local_30,local_34,&local_44);
              if (iVar7 != 0) {
                local_44 = local_44 + 0x10;
              }
              goto LAB_00a268b6;
            }
          }
          if (((param_2 == 5) || (param_2 == 6)) &&
             ((uVar9 = FUN_00a2dea0(param_1 + 0xc,2,param_2), (uVar9 & 0x2000) != 0 &&
              (local_14 == '\0')))) {
            if (param_2 == 5) {
              FUN_00a2cde0(&local_38,&local_3c,iVar5,iVar6,local_24);
            }
            else if (param_2 == 6) {
              FUN_00a2ce50(&local_38,&local_3c,iVar5,iVar6,local_24);
            }
            local_18 = local_3c;
            iVar7 = FUN_00a25ea0(local_38,local_24,param_2);
            local_44 = local_44 + iVar7 * (int)local_18;
          }
          else {
            iVar7 = FUN_00a25ea0(iVar5,local_24,param_2);
            local_44 = local_44 + iVar7 * iVar6;
          }
        }
        else {
          if (param_2 == 5) {
            uVar9 = iVar5 + 7U & 0xfffffff8;
            if ((int)uVar9 < 4) {
              uVar9 = 4;
            }
            uVar8 = iVar6 + 7U & 0xfffffff8;
            if ((int)uVar8 < 4) {
              uVar8 = 4;
            }
            iVar7 = uVar8 * uVar9 * local_24;
            iVar7 = ((uint)(iVar7 >> 2) >> 0x1d) + iVar7;
          }
          else {
            iVar10 = iVar5;
            if (iVar5 < 4) {
              iVar10 = 4;
            }
            iVar7 = iVar6;
            if (iVar6 < 4) {
              iVar7 = 4;
            }
            iVar7 = iVar7 * iVar10 * local_24;
            iVar7 = ((uint)(iVar7 >> 2) >> 0x1d) + iVar7;
          }
          local_44 = ((iVar7 >> 3) + 0xfU & 0xfffffff0) + local_44;
          if ((iVar3 == 0) && (local_20 == '\0')) {
            local_44 = local_44 + 8;
          }
          local_14 = '\x01';
        }
LAB_00a268b6:
        if (1 < iVar5) {
          iVar5 = iVar5 >> 1;
        }
        if (1 < iVar6) {
          iVar6 = iVar6 >> 1;
        }
        iVar3 = iVar3 + -1;
        if (iVar3 == -1) {
          return local_44;
        }
      } while( true );
    }
    break;
  case 2:
    iVar3 = ((uint (*)())FUN_00a263c0)(param_1,local_40,8,param_2);
    if (((param_2 == 6) || (param_2 == 0x10)) &&
       (cVar2 = ((uint (*)())FUN_00a26510)(param_1,param_2), cVar2 != '\0')) {
      iVar3 = FUN_00a2baf0(iVar3);
    }
    uVar4 = ((uint (*)())FUN_00a25ff0)(param_1,param_2);
    local_44 = FUN_00a25ea0(iVar3,uVar4,param_2);
    local_44 = local_44 + 0x10;
    if (*param_1 == 0x33) {
      return (iVar3 * 2 + 0x1fU & 0xffffffe0) + iVar3 * 2 + 0x10;
    }
    break;
  case 3:
    iVar3 = FUN_00a2dea0(param_1 + 4,4,param_2);
    return iVar3 * 8 + 8;
  case 4:
    iVar3 = FUN_00a2dea0(param_1 + 4,4,param_2);
    return iVar3 + 8;
  case 5:
    iVar3 = FUN_00a2dea0(param_1 + 4,4,param_2);
    return iVar3 * 4 + 8;
  case 6:
    local_44 = 0xc;
    break;
  case 7:
    param_1 = param_1 + 4;
    iVar3 = 0;
    bVar1 = *param_1;
    while (bVar1 != 0) {
      param_1 = param_1 + 1;
      iVar3 = iVar3 + 1;
      bVar1 = *param_1;
    }
    return iVar3 + 5;
  case 8:
    local_44 = 0x10;
  }
  return local_44;
}



#pragma code_seg(".text$00A26AE0")
int  FUN_00a26ae0(int param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = FUN_00a2dea0(param_1 + 1,3,param_2);
  return (iVar1 << 8) >> 8;
}



#pragma code_seg(".text$00A26B00")
int *  FUN_00a26b00(int *param_1, int param_2, uint param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined1 *puVar14;
  byte *pbVar15;
  int iVar16;
  char *pcVar17;
  byte *pbVar18;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined4 local_5c;
  int *local_58;
  char local_54;
  char local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  byte *local_40;
  int local_3c;
  byte *local_38;
  int *local_34;
  uint local_30;
  int local_2c;
  byte *local_28;
  int local_24;
  uint local_20;
  undefined4 local_1c;
  int *local_18;
  int local_14;
  
  local_54 = '\0';
  iVar11 = 0;
  iVar16 = 0;
  local_50 = '\0';
  iVar5 = *param_1;
  piVar13 = (int *)0x0;
  if (0 < iVar5) {
    iVar12 = 0;
    local_58 = (int *)0x0;
    do {
      iVar5 = ((uint (*)())FUN_00a262b0)(*(undefined4 *)(iVar12 + 8 + (int)param_1),0,param_2);
      iVar11 = iVar11 + iVar5;
      iVar12 = iVar12 + 0x58;
      iVar16 = iVar16 + 1;
      iVar5 = *param_1;
      piVar13 = local_58;
    } while (iVar16 < iVar5);
  }
  if ((iVar11 == iVar5) || (piVar6 = (int *)FUN_0090cd3d(iVar11 * 0x58 + 4), piVar6 == (int *)0x0))
  {
    return param_1;
  }
  *piVar6 = iVar11;
  if (0 < *param_1) {
    local_30 = param_3 ^ 0xffffffff;
    local_4c = 0;
    local_18 = param_1 + 1;
    local_2c = 0;
    local_14 = 0;
    iVar5 = 0;
    local_58 = piVar13;
    local_34 = piVar6;
    do {
      pbVar15 = *(byte **)(iVar5 + 8 + (int)param_1);
      local_28 = pbVar15 + 0x10;
      local_24 = FUN_00a2dea0(pbVar15 + 4,2,param_2);
      local_20 = FUN_00a2dea0(pbVar15 + 6,2,param_2);
      local_1c = ((uint (*)())FUN_00a25ff0)(pbVar15,param_2);
      bVar3 = *pbVar15 & 0x7f;
      if ((bVar3 == 0x1e) || (bVar3 == 0x60)) {
        local_50 = '\x01';
        local_1c = 4;
      }
      else if ((bVar3 == 0x61) || (bVar3 == 0x62)) {
        local_50 = '\x01';
        local_1c = 8;
      }
      iVar11 = ((uint (*)())FUN_00a262b0)(pbVar15,0,param_2);
      iVar16 = 0;
      if (0 < iVar11) {
        local_38 = pbVar15 + 0xc;
        local_4c = iVar5;
        local_40 = pbVar15;
        local_3c = iVar11;
        do {
          iVar5 = local_2c;
          iVar12 = local_2c * 0x58;
          piVar13 = local_18;
          piVar6 = local_34 + local_2c * 0x16 + 1;
          for (iVar11 = 0x16; iVar11 != 0; iVar11 = iVar11 + -1) {
            *piVar6 = *piVar13;
            piVar13 = piVar13 + 1;
            piVar6 = piVar6 + 1;
          }
          if (iVar16 == 0) {
            if (local_58 != (int *)0x0) {
              FUN_0090cd4a(local_58);
            }
            if (local_34[iVar5 * 0x16 + 0xb] == 0) {
              local_58 = (int *)FUN_0090cd3d(5);
              *local_58 = *local_18;
              *(undefined1 *)(local_58 + 1) = 0;
            }
            else {
              pcVar17 = (char *)(local_34[iVar5 * 0x16 + 0xb] + 4);
              iVar11 = 0;
              cVar4 = *pcVar17;
              while (cVar4 != '\0') {
                pcVar17 = pcVar17 + 1;
                iVar11 = iVar11 + 1;
                cVar4 = *pcVar17;
              }
              local_58 = (int *)FUN_0090cd3d(iVar11 + 1);
              pcVar17 = (char *)(local_34[iVar5 * 0x16 + 0xb] + 4);
              piVar13 = local_58;
              do {
                cVar4 = *pcVar17;
                pcVar17 = pcVar17 + 1;
                *(char *)piVar13 = cVar4;
                piVar13 = (int *)((int)piVar13 + 1);
              } while (cVar4 != '\0');
            }
            cVar4 = FUN_00a597c0(local_28);
            if (cVar4 != '\0') {
              iVar11 = FUN_00a59820(local_28);
              if ((iVar11 == 0) && (iVar11 = FUN_00a59850(local_28), iVar11 == 0)) {
                local_1c = 4;
              }
              else {
                local_1c = 8;
              }
              local_68 = *(undefined4 *)local_28;
              local_54 = '\x01';
              local_64 = *(undefined4 *)(local_28 + 4);
            }
          }
          else if (0 < iVar16) {
            *(undefined1 *)(local_34 + local_2c * 0x16 + 1) = 0x6d;
            *(undefined1 *)(iVar12 + 5 + (int)local_34) = 0x6d;
            *(char *)(iVar12 + 6 + (int)local_34) = (char)(iVar16 / 10) + '0';
            *(char *)(iVar12 + 7 + (int)local_34) = (char)(iVar16 / 10) * -10 + (char)iVar16 + '0';
            iVar11 = 0;
            cVar4 = (char)*local_58;
            piVar13 = local_58;
            while (cVar4 != '\0') {
              piVar13 = (int *)((int)piVar13 + 1);
              iVar11 = iVar11 + 1;
              cVar4 = *(char *)piVar13;
            }
            local_34[local_2c * 0x16 + 0xc] = iVar11 + 0x12;
            iVar11 = 0;
            cVar4 = (char)*local_58;
            piVar13 = local_58;
            while (cVar4 != '\0') {
              piVar13 = (int *)((int)piVar13 + 1);
              iVar11 = iVar11 + 1;
              cVar4 = *(char *)piVar13;
            }
            iVar11 = FUN_0090cd3d(iVar11 + 0x12);
            piVar6 = local_34;
            local_34[iVar5 * 0x16 + 0xb] = iVar11;
            iVar11 = 0;
            cVar4 = (char)*local_58;
            piVar13 = local_58;
            while (cVar4 != '\0') {
              piVar13 = (int *)((int)piVar13 + 1);
              iVar11 = iVar11 + 1;
              cVar4 = *(char *)piVar13;
            }
            puVar14 = (undefined1 *)local_34[iVar5 * 0x16 + 0xb];
            for (iVar11 = iVar11 + 0x12; iVar11 != 0; iVar11 = iVar11 + -1) {
              *puVar14 = 0;
              puVar14 = puVar14 + 1;
            }
            *(char *)local_34[iVar5 * 0x16 + 0xb] = (char)param_2;
            _sprintf((char *)(local_34[iVar5 * 0x16 + 0xb] + 4),"%s_mm%02d",local_58,iVar16);
            if ((*(int *)(local_4c + 0x14 + (int)param_1) != 0) &&
               (iVar11 = *(int *)(local_4c + 0x18 + (int)param_1), iVar11 != 0)) {
              puVar7 = (undefined1 *)FUN_0090cd3d(iVar11);
              piVar6[iVar5 * 0x16 + 5] = (int)puVar7;
              puVar14 = *(undefined1 **)(local_4c + 0x14 + (int)param_1);
              for (iVar11 = *(int *)(local_4c + 0x18 + (int)param_1); iVar11 != 0;
                  iVar11 = iVar11 + -1) {
                *puVar7 = *puVar14;
                puVar14 = puVar14 + 1;
                puVar7 = puVar7 + 1;
              }
            }
            local_34[iVar5 * 0x16 + 7] = 0;
            local_34[iVar5 * 0x16 + 8] = 0;
            local_34[iVar5 * 0x16 + 9] = 0;
            local_34[iVar5 * 0x16 + 10] = 0;
            local_34[iVar5 * 0x16 + 0xf] = 0;
            local_34[iVar5 * 0x16 + 0x10] = 0;
            local_34[iVar5 * 0x16 + 0x11] = 0;
            local_34[iVar5 * 0x16 + 0x12] = 0;
            local_34[iVar5 * 0x16 + 0xd] = 0;
            local_34[iVar5 * 0x16 + 0xe] = 0;
          }
          local_48 = local_20;
          iVar11 = local_24;
          if ((((local_54 != '\0') || (local_50 != '\0')) &&
              ((3 < local_24 || ((iVar11 = 4, local_54 != '\0' || (local_50 != '\0')))))) &&
             ((int)local_20 < 4)) {
            local_48 = 4;
          }
          if ((param_2 == 5) || (param_2 == 6)) {
            uVar9 = FUN_00a2dea0(local_38,2,param_2);
            if ((uVar9 & 0x2000) == 0) {
              if ((param_2 != 5) || ((local_54 == '\0' && (local_50 == '\0')))) goto LAB_00a26f34;
LAB_00a27211:
              local_48 = local_48 + 7 & 0xfffffff8;
              iVar11 = FUN_00a25ea0(iVar11 + 7U & 0xfffffff8,local_1c,param_2);
              local_44 = iVar11 * local_48 + param_3 & local_30;
              goto LAB_00a26f5c;
            }
            if ((local_54 != '\0') || (local_50 != '\0')) {
              if (param_2 == 5) goto LAB_00a27211;
              goto LAB_00a26f34;
            }
            if (param_2 == 5) {
              FUN_00a2cde0(&local_5c,&local_60,iVar11,local_48,local_1c);
            }
            else if (param_2 == 6) {
              FUN_00a2ce50(&local_5c,&local_60,iVar11,local_48,local_1c);
            }
            iVar11 = local_60;
            iVar12 = FUN_00a25ea0(local_5c,local_1c,param_2);
            local_44 = iVar12 * iVar11 + param_3 & local_30;
LAB_00a27110:
            iVar11 = local_44 + 0x10;
            puVar8 = (undefined4 *)FUN_0090cd3d(iVar11);
          }
          else {
LAB_00a26f34:
            iVar11 = FUN_00a25ea0(iVar11,local_1c,param_2);
            local_44 = iVar11 * local_48 + param_3 & local_30;
LAB_00a26f5c:
            if (local_54 == '\0') goto LAB_00a27110;
            if (iVar16 < 1) {
              iVar11 = local_44 + 0x10;
              puVar8 = (undefined4 *)FUN_0090cd3d(iVar11);
            }
            else {
              puVar8 = (undefined4 *)FUN_0090cd3d(local_44 + 0x18);
              iVar11 = local_44 + 0x10;
            }
          }
          local_34[iVar5 * 0x16 + 2] = (int)puVar8;
          local_34[iVar5 * 0x16 + 3] = iVar11;
          *puVar8 = *(undefined4 *)local_40;
          uVar1 = *(undefined4 *)(local_40 + 8);
          puVar8[1] = *(undefined4 *)(local_40 + 4);
          uVar2 = *(undefined4 *)(local_40 + 0xc);
          puVar8[2] = uVar1;
          puVar8[3] = uVar2;
          FUN_00a2dde0(puVar8 + 1,local_24,2,param_2);
          FUN_00a2dde0((int)puVar8 + 6,local_20,2,param_2);
          uVar9 = local_44;
          if ((iVar16 < 1) || (local_54 == '\0')) {
            pbVar15 = local_28;
            pbVar18 = (byte *)(puVar8 + 4);
            for (uVar10 = local_44; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pbVar18 = *pbVar15;
              pbVar15 = pbVar15 + 1;
              pbVar18 = pbVar18 + 1;
            }
            if ((iVar16 == 0) && (local_54 != '\0')) goto LAB_00a27029;
          }
          else {
            puVar8[4] = local_68;
            puVar8[5] = local_64;
            pbVar15 = local_28;
            pbVar18 = (byte *)(puVar8 + 6);
            for (uVar10 = local_44; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pbVar18 = *pbVar15;
              pbVar15 = pbVar15 + 1;
              pbVar18 = pbVar18 + 1;
            }
            if (iVar16 == 0) {
LAB_00a27029:
              uVar9 = local_44 + 8;
            }
          }
          local_28 = local_28 + uVar9;
          if (1 < local_24) {
            local_24 = local_24 >> 1;
          }
          if (1 < (int)local_20) {
            local_20 = (int)local_20 >> 1;
          }
          local_2c = local_2c + 1;
          iVar16 = iVar16 + 1;
          iVar5 = local_4c;
        } while (iVar16 < local_3c);
      }
      FUN_0090cd4a(*(undefined4 *)(iVar5 + 8 + (int)param_1));
      iVar5 = iVar5 + 0x58;
      local_14 = local_14 + 1;
      local_18 = local_18 + 0x16;
      piVar13 = local_58;
      piVar6 = local_34;
    } while (local_14 < *param_1);
  }
  if (piVar13 != (int *)0x0) {
    FUN_0090cd4a(piVar13);
  }
  FUN_0090cd4a(param_1);
  return piVar6;
}



#pragma code_seg(".text$00A272B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a272b0(int param_1, int param_2, int param_3, int *param_4, int param_5, uint param_6)
{
  int iVar1;
  double dVar2;
  uint uVar3;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  local_14 = 0;
  param_2 = param_2 / 6;
  if (0 < param_5) {
    local_18 = 0;
    local_14 = 0;
    do {
      dVar2 = (double)param_2 * (double)param_1 * (double)param_3 * _DAT_00bbdfc0 +
              (double)(int)(param_6 + local_14 & (param_6 ^ 0xffffffff));
      local_30 = SUB84(dVar2,0);
      uStack_2c = (uint)((ulonglong)dVar2 >> 0x20);
      uVar3 = uStack_2c >> 0x14 & 0x7ff;
      if (uVar3 < 0x3ff) {
        local_20 = 0;
      }
      else {
        local_20 = (uStack_2c << 0xb | local_30 >> 0x15 | 0x80000000) >>
                   (0x1eU - (char)uVar3 & 0x1f);
        if ((longlong)dVar2 < 0) {
          local_20 = -local_20;
        }
      }
      param_1 = param_1 >> 1;
      param_2 = param_2 >> 1;
      local_14 = local_14 + local_20;
      local_18 = local_18 + 1;
      if (param_2 < 1) {
        param_2 = 1;
      }
      if (param_1 < 1) {
        param_1 = 1;
      }
    } while (local_18 < param_5);
  }
  iVar1 = local_14 * 6 + 0x10;
  *param_4 = iVar1;
  FUN_0090cd3d(iVar1);
  return;
}



#pragma code_seg(".text$00A273F0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int  FUN_00a273f0(int param_1, int param_2, uint param_3, int param_4, uint *param_5, int param_6, int param_7, int param_8)
{
  double dVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  uVar4 = 0;
  iVar3 = 0;
  if (0 < param_1) {
    uVar4 = 0;
    do {
      uVar4 = uVar4 + ((int)(((uint)(param_6 * param_8 >> 2) >> 0x1d) + param_6 * param_8) >> 3) *
                      param_7;
      if (iVar3 != param_4 + -1) {
        uVar4 = uVar4 + param_3 & (param_3 ^ 0xffffffff);
      }
      param_6 = param_6 >> 1;
      param_7 = param_7 >> 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1);
  }
  dVar1 = (double)param_6 * (double)(param_7 / 6) * (double)param_8 * _DAT_00bbdfc8;
  local_20 = SUB84(dVar1,0);
  uStack_1c = (uint)((ulonglong)dVar1 >> 0x20);
  uVar2 = uStack_1c >> 0x14 & 0x7ff;
  if (uVar2 < 0x3ff) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uStack_1c << 0xb | local_20 >> 0x15 | 0x80000000) >> (0x1eU - (char)uVar2 & 0x1f);
    if ((longlong)dVar1 < 0) {
      uVar2 = -uVar2;
    }
  }
  *param_5 = uVar2;
  return uVar2 * param_2 + uVar4;
}



#pragma code_seg(".text$00A274E0")
void  FUN_00a274e0(byte *param_1, undefined4 param_2, int param_3, undefined4 *param_4, undefined4 param_5)
{
  char cVar1;
  int iVar2;
  
  if ((((*param_1 & 0x80) != 0) && (cVar1 = FUN_00a597c0(param_1 + 0x10), cVar1 != '\0')) ||
     (param_3 != 0)) {
    iVar2 = FUN_00a59820(param_1 + 0x10);
    if ((iVar2 != 0) || (iVar2 = FUN_00a2dea0(param_2,1,param_5), iVar2 == 0x61)) {
      *param_4 = 8;
      return;
    }
    iVar2 = FUN_00a59850(param_1 + 0x10);
    if ((iVar2 != 0) || (iVar2 = FUN_00a2dea0(param_2,1,param_5), iVar2 == 0x62)) {
      *param_4 = 8;
      return;
    }
    *param_4 = 4;
  }
  return;
}



#pragma code_seg(".text$00A27580")
undefined4  FUN_00a27580(int *param_1, undefined4 param_2, uint param_3)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int local_48;
  undefined4 local_44;
  int local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 *local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  
  local_48 = 0;
  if (0 < *param_1) {
    iVar5 = 0;
    iVar4 = 0;
    do {
      local_2c = *(undefined4 **)(iVar5 + 8 + (int)param_1);
      local_30 = ((uint (*)())FUN_00a26350)(local_2c,param_2);
      iVar7 = *(int *)(iVar5 + 0x44 + (int)param_1);
      if ((iVar7 == 0) || (iVar7 = iVar7 + 6, iVar7 == 0)) {
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_00a2dea0(iVar7,2,param_2);
      }
      if (((uVar1 & 4) != 0) && (1 < local_30)) {
        local_44 = 0;
        local_40 = 0;
        local_3c = 0x10;
        local_38 = FUN_00a2dea0(local_2c + 1,2,param_2);
        local_34 = FUN_00a2dea0((int)local_2c + 6,2,param_2);
        puVar8 = local_2c;
        local_44 = ((uint (*)())FUN_00a25ff0)(local_2c,param_2);
        uVar1 = FUN_00a2dea0(puVar8,1,param_2);
        if ((uVar1 < 0x60) || (uVar1 = FUN_00a2dea0(puVar8,1,param_2), 0x62 < uVar1)) {
          iVar7 = FUN_00a2dea0(puVar8,1,param_2);
          if (iVar7 == 0x1e) {
            uVar2 = 1;
          }
          else {
            uVar2 = 0;
          }
        }
        else {
          uVar2 = 1;
        }
        ((uint (*)())FUN_00a274e0)(local_2c,local_2c,uVar2,&local_44,param_2);
        local_14 = (undefined4 *)((uint (*)())FUN_00a272b0)(local_38,local_34,local_44,&local_48,local_30,param_3)
        ;
        if ((local_14 == (undefined4 *)0x0) || (iVar7 = local_48, puVar8 = local_14, local_48 < 1))
        {
          return 0;
        }
        for (; iVar7 != 0; iVar7 = iVar7 + -1) {
          *(undefined1 *)puVar8 = 0;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
        *local_14 = *local_2c;
        uVar2 = local_2c[2];
        local_14[1] = local_2c[1];
        local_14[2] = uVar2;
        local_14[3] = local_2c[3];
        iVar7 = 0;
        local_1c = local_30 + -1;
        local_20 = param_3 ^ 0xffffffff;
        iVar3 = local_30;
        uVar1 = local_3c;
        local_28 = iVar4;
        local_24 = iVar5;
        do {
          iVar4 = 0;
          if (0 < iVar3) {
            do {
              local_18 = iVar7;
              iVar7 = ((uint (*)())FUN_00a273f0)(iVar4,local_18,param_3,local_30,&local_40,local_38,local_34,
                                   local_44);
              puVar6 = (undefined1 *)((int)local_2c + uVar1);
              puVar9 = (undefined1 *)(iVar7 + 0x10 + (int)local_14);
              for (iVar5 = local_40; iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar9 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar9 = puVar9 + 1;
              }
              uVar1 = uVar1 + local_40;
              if (iVar4 < local_1c) {
                uVar1 = uVar1 + param_3 & local_20;
              }
              iVar4 = iVar4 + 1;
              iVar7 = local_18;
              iVar3 = local_30;
            } while (iVar4 < local_30);
          }
          iVar5 = local_24;
          iVar4 = local_28;
          iVar7 = iVar7 + 1;
        } while (iVar7 < 6);
        iVar7 = *(int *)(local_24 + 8 + (int)param_1);
        if (iVar7 != 0) {
          FUN_0090cd4a(iVar7);
        }
        *(undefined4 **)(iVar5 + 8 + (int)param_1) = local_14;
        *(int *)(iVar5 + 0xc + (int)param_1) = local_48;
      }
      iVar5 = iVar5 + 0x58;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *param_1);
  }
  return 1;
}



#pragma code_seg(".text$00A27820")
void  FUN_00a27820(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  
  iVar6 = 0;
  if (0 < param_2) {
    iVar1 = 0;
    do {
      iVar9 = param_2 - iVar6;
      if (4 < iVar9) {
        iVar9 = 4;
      }
      puVar4 = (undefined4 *)(param_5 + iVar1);
      iVar10 = 0;
      if (0 < param_1) {
        do {
          iVar11 = param_1 - iVar10;
          if (4 < iVar11) {
            iVar11 = 4;
          }
          iVar8 = 0;
          puVar2 = (undefined4 *)
                   (((iVar10 >> 2 & 1U) +
                     ((iVar10 >> 3) + (iVar6 >> 3) * ((param_1 >> 2) + 1 >> 1)) * 4 +
                    (iVar6 >> 2 & 1U) * 2) * 0x40 + param_4);
          iVar5 = iVar11;
          puVar12 = puVar4;
          puVar7 = puVar4;
          puVar3 = puVar2;
          if (0 < iVar9) {
            do {
              for (; iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar12 = *puVar2;
                puVar2 = puVar2 + 1;
                puVar12 = puVar12 + 1;
              }
              puVar2 = puVar3 + 4;
              iVar8 = iVar8 + 1;
              iVar5 = iVar11;
              puVar12 = (undefined4 *)((int)puVar7 + param_3);
              puVar7 = (undefined4 *)((int)puVar7 + param_3);
              puVar3 = puVar2;
            } while (iVar8 < iVar9);
          }
          puVar4 = puVar4 + 4;
          iVar10 = iVar10 + 4;
        } while (iVar10 < param_1);
      }
      iVar1 = iVar1 + param_3 * 4;
      iVar6 = iVar6 + 4;
    } while (iVar6 < param_2);
  }
  return;
}



#pragma code_seg(".text$00A27950")
void  FUN_00a27950(int param_1, int param_2, int param_3, undefined4 *param_4, int param_5)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *local_28;
  
  iVar5 = 0;
  if (0 < param_2) {
    iVar1 = 0;
    local_28 = param_4;
    do {
      iVar7 = param_2 - iVar5;
      if (4 < iVar7) {
        iVar7 = 4;
      }
      puVar3 = (undefined4 *)(param_5 + iVar1);
      iVar8 = 0;
      if (0 < param_1) {
        do {
          iVar10 = param_1 - iVar8;
          if (4 < iVar10) {
            iVar10 = 4;
          }
          iVar6 = 0;
          iVar4 = iVar10;
          puVar11 = puVar3;
          puVar9 = local_28;
          puVar2 = puVar3;
          if (0 < iVar7) {
            do {
              for (; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar11 = *local_28;
                local_28 = local_28 + 1;
                puVar11 = puVar11 + 1;
              }
              local_28 = puVar9 + 4;
              iVar6 = iVar6 + 1;
              iVar4 = iVar10;
              puVar11 = (undefined4 *)((int)puVar2 + param_3);
              puVar9 = local_28;
              puVar2 = (undefined4 *)((int)puVar2 + param_3);
            } while (iVar6 < iVar7);
          }
          puVar3 = puVar3 + 4;
          iVar8 = iVar8 + 4;
        } while (iVar8 < param_1);
      }
      iVar1 = iVar1 + param_3 * 4;
      iVar5 = iVar5 + 4;
    } while (iVar5 < param_2);
  }
  return;
}



#pragma code_seg(".text$00A27A30")
byte *  FUN_00a27a30(byte *param_1, int param_2, int *param_3, undefined4 param_4)
{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  pbVar8 = (byte *)0x0;
  pbVar1 = param_1 + 0x10;
  iVar7 = ((uint (*)())FUN_00a26540)(param_1,param_4);
  if ((*param_1 & 0x80) != 0) {
    cVar6 = FUN_00a59b20(pbVar1);
    if (cVar6 == '\0') {
      if (((uint)param_1[0x10] << 0x18 | (uint)param_1[0x11] << 0x10 | (uint)param_1[0x12] << 8 |
          (uint)param_1[0x13]) == 0x4d564c5a) {
        iVar7 = iVar7 * 5 + 0x400;
        if (param_2 - (int)param_1 < iVar7) {
          iVar7 = param_2 - (int)param_1;
        }
      }
      else {
        iVar7 = ((int)(iVar7 * 3 + (uint)(0x7fffffff < (uint)(iVar7 * 3))) >> 1) + 0x400;
        if (param_2 - (int)param_1 < iVar7) {
          iVar7 = param_2 - (int)param_1;
        }
      }
    }
    else {
      iVar7 = iVar7 + 0x400;
    }
  }
  *param_3 = iVar7;
  if ((0 < iVar7) && (pbVar8 = (byte *)FUN_0090cd3d(iVar7), pbVar8 != (byte *)0x0)) {
    bVar2 = *param_1;
    if ((bVar2 & 0x80) != 0) {
      cVar6 = FUN_00a59b20(pbVar1);
      if (cVar6 != '\0') {
        uVar3 = *(undefined4 *)(param_1 + 4);
        uVar4 = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)pbVar8 = *(undefined4 *)param_1;
        uVar5 = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 *)(pbVar8 + 4) = uVar3;
        *(undefined4 *)(pbVar8 + 8) = uVar4;
        *(undefined4 *)(pbVar8 + 0xc) = uVar5;
        FUN_00a59b60(pbVar8 + 0x10,pbVar1,0);
        return pbVar8;
      }
      bVar2 = *param_1;
    }
    pbVar9 = pbVar8;
    if (((bVar2 & 0x80) == 0) ||
       (((uint)param_1[0x10] << 0x18 | (uint)param_1[0x11] << 0x10 | (uint)param_1[0x12] << 8 |
        (uint)param_1[0x13]) != 0x4d564c5a)) {
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pbVar9 = *param_1;
        param_1 = param_1 + 1;
        pbVar9 = pbVar9 + 1;
      }
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 4);
      uVar4 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)pbVar8 = *(undefined4 *)param_1;
      uVar5 = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(pbVar8 + 4) = uVar3;
      *(undefined4 *)(pbVar8 + 8) = uVar4;
      *(undefined4 *)(pbVar8 + 0xc) = uVar5;
      FUN_00a25a40(pbVar8 + 0x10,pbVar1,0);
    }
  }
  return pbVar8;
}



#pragma code_seg(".text$00A27BB0")
/* WARNING: Type propagation algorithm not settling */ undefined4  FUN_00a27bb0(byte *param_1, byte *param_2, undefined4 param_3, int param_4, int param_5, int param_6, int param_7)
{
  byte *pbVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  char cVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  char *pcVar15;
  char cVar16;
  char cVar17;
  int iVar18;
  byte *pbVar19;
  int local_3c [2];
  byte *local_34;
  int local_14;
  
  bVar10 = false;
  bVar9 = false;
  bVar8 = false;
  bVar7 = false;
  bVar6 = false;
  bVar5 = false;
  bVar4 = false;
  bVar2 = false;
  local_3c[0] = 0;
  *(undefined4 *)(param_6 + 4) = 0;
  *(undefined4 *)(param_6 + 0x10) = 0;
  *(undefined4 *)(param_6 + 0x14) = 0;
  *(undefined4 *)(param_6 + 0x18) = 0;
  *(undefined4 *)(param_6 + 0x28) = 0;
  *(undefined4 *)(param_6 + 0x20) = 0;
  *(undefined4 *)(param_6 + 0x38) = 0;
  *(undefined4 *)(param_6 + 0x40) = 0;
  *(undefined4 *)(param_6 + 0x30) = 0;
  *(undefined4 *)(param_6 + 0x48) = 0;
  *(undefined4 *)(param_6 + 0x4c) = 0;
  *(undefined4 *)(param_6 + 0x50) = 0;
  pbVar19 = param_1;
  do {
    do {
      iVar12 = ((uint (*)())FUN_00a27a30)(pbVar19,param_3,local_3c,param_7);
      if (iVar12 != 0) {
        *(int *)(param_6 + 0x50) = *(int *)(param_6 + 0x50) + local_3c[0];
        uVar13 = FUN_00a25ba0(iVar12,param_7);
        switch(uVar13) {
        case 1:
          if (bVar2) {
            FUN_0090cd4a(iVar12);
          }
          else {
            *(int *)(param_6 + 4) = iVar12;
            *(undefined4 *)(param_6 + 0x4c) = 0;
            uVar14 = (uint)(char)*pbVar19;
            if ((uVar14 & 0x80) == 0) {
              if ((((uVar14 == 0x60) || (uVar14 == 0x61)) || (uVar14 == 0x62)) || (uVar14 == 0x1e))
              {
                *(undefined4 *)(param_6 + 0x4c) = 3;
              }
            }
            else {
              local_34 = pbVar19 + 0x10;
              cVar11 = FUN_00a59b20(local_34);
              if (cVar11 == '\0') {
                cVar11 = FUN_00a597c0(local_34);
                if (cVar11 == '\0') {
                  iVar12 = FUN_00a42840(local_34);
                  if (iVar12 == 0) {
                    uVar14 = (uint)*local_34 << 0x18 | (uint)local_34[1] << 0x10 |
                             (uint)local_34[2] << 8 | (uint)local_34[3];
                    if (uVar14 != 0x4d564c5a) {
                      uVar14 = 0;
                    }
                  }
                  else {
                    uVar14 = 4;
                  }
                }
                else {
                  uVar14 = 3;
                }
              }
              else {
                uVar14 = 2;
              }
              *(uint *)(param_6 + 0x4c) = uVar14;
            }
            bVar2 = true;
          }
          break;
        case 2:
          if (bVar10) {
            FUN_0090cd4a(iVar12);
          }
          else {
            bVar10 = true;
            *(int *)(param_6 + 0x10) = iVar12;
            *(int *)(param_6 + 0x14) = local_3c[0];
          }
          break;
        case 3:
          if (bVar9) {
            FUN_0090cd4a(iVar12);
          }
          else {
            bVar9 = true;
            *(int *)(param_6 + 0x18) = iVar12;
          }
          break;
        case 4:
          if (bVar8) {
            FUN_0090cd4a(iVar12);
          }
          else {
            bVar8 = true;
            *(int *)(param_6 + 0x20) = iVar12;
          }
          break;
        case 5:
          if (bVar7) {
            FUN_0090cd4a(iVar12);
          }
          else {
            bVar7 = true;
            *(int *)(param_6 + 0x30) = iVar12;
          }
          break;
        case 6:
          if (bVar6) {
            FUN_0090cd4a(iVar12);
          }
          else {
            bVar6 = true;
            *(int *)(param_6 + 0x38) = iVar12;
          }
          break;
        case 7:
          if (bVar5) {
            FUN_0090cd4a(iVar12);
          }
          else {
            bVar5 = true;
            *(int *)(param_6 + 0x28) = iVar12;
          }
          break;
        case 8:
          if (bVar4) {
            FUN_0090cd4a(iVar12);
          }
          else {
            bVar4 = true;
            *(int *)(param_6 + 0x40) = iVar12;
          }
          break;
        default:
          FUN_0090cd4a(iVar12);
        }
      }
      iVar12 = ((uint (*)())FUN_00a26ae0)(pbVar19,param_7);
      pbVar1 = pbVar19 + iVar12;
      if (((iVar12 == 0) || (pbVar1 <= param_2)) ||
         ((local_34 = param_2 + param_4, local_34 <= pbVar1 ||
          (iVar12 = FUN_00a25ba0(pbVar19,param_7), iVar12 == 0)))) {
        if (param_7 == 3) {
LAB_00a27fc4:
          if (*(int *)(param_6 + 0x18) == 0) {
            pcVar15 = (char *)0x0;
            if (*(int *)(param_6 + 4) != 0) {
              iVar12 = FUN_0090cd3d(0x18);
              if (iVar12 == 0) {
                pcVar15 = *(char **)(param_6 + 4);
              }
              else {
                FUN_00a2dde0(iVar12,0x7d,1,param_7);
                FUN_00a2dde0(iVar12 + 1,0,3,param_7);
                FUN_00a2dde0(iVar12 + 4,2,4,param_7);
                FUN_00a2dde0(iVar12 + 8,(int)(char)*param_1,4,param_7);
                FUN_00a2dde0(iVar12 + 0xc,(int)(char)param_1[1],4,param_7);
                FUN_00a2dde0(iVar12 + 0x10,(int)(char)param_1[2],4,param_7);
                FUN_00a2dde0(iVar12 + 0x14,(int)(char)param_1[3],4,param_7);
                *(int *)(param_6 + 0x18) = iVar12;
                pcVar15 = *(char **)(param_6 + 4);
              }
            }
          }
          else {
            pcVar15 = *(char **)(param_6 + 4);
          }
        }
        else {
          pcVar15 = *(char **)(param_6 + 4);
        }
        goto LAB_00a27e6d;
      }
      if (param_7 == 3) goto LAB_00a27fc4;
      iVar12 = FUN_00a25ba0(pbVar1,param_7);
      if (iVar12 == 0) {
        pcVar15 = *(char **)(param_6 + 4);
        goto LAB_00a27e6d;
      }
      iVar12 = ((uint (*)())FUN_00a26ae0)(pbVar1,param_7);
      pbVar19 = pbVar1;
    } while (iVar12 == 0);
    if (pbVar1 + iVar12 <= param_2) {
      pcVar15 = *(char **)(param_6 + 4);
      goto LAB_00a27e6d;
    }
  } while (pbVar1 + iVar12 < local_34);
  pcVar15 = *(char **)(param_6 + 4);
LAB_00a27e6d:
  if (pcVar15 == (char *)0x0) {
    iVar12 = *(int *)(param_6 + 0x10);
    if ((((iVar12 == 0) && (*(int *)(param_6 + 0x18) == 0)) &&
        ((*(int *)(param_6 + 0x38) == 0 &&
         (((*(int *)(param_6 + 0x40) == 0 && (*(int *)(param_6 + 0x30) == 0)) &&
          (*(int *)(param_6 + 0x28) == 0)))))) && (*(int *)(param_6 + 0x20) == 0)) {
      return 0;
    }
  }
  else {
    iVar12 = *(int *)(param_6 + 0x10);
  }
  if (iVar12 == 0) {
    if ((pcVar15 != (char *)0x0) && (*pcVar15 != 'd')) {
      *(uint *)(param_6 + 0x48) = *(uint *)(param_6 + 0x48) | 1;
    }
    if (param_5 != 0) {
      iVar12 = ((uint (*)())FUN_00a27a30)(param_5,param_3,local_3c,param_7);
      pcVar15 = *(char **)(param_6 + 4);
      *(int *)(param_6 + 0x10) = iVar12;
      *(int *)(param_6 + 0x14) = local_3c[0];
    }
  }
  if (pcVar15 == (char *)0x0) {
    iVar18 = 0x100;
    local_3c[1] = 0;
    if (iVar12 != 0) {
      iVar18 = ((uint (*)())FUN_00a263c0)(iVar12,local_3c + 1,8,param_7);
    }
    *(uint *)(param_6 + 0x48) = *(uint *)(param_6 + 0x48) | 2;
    pcVar15 = (char *)FUN_0090cd3d(iVar18 + 0x10);
    switch(param_7) {
    case 1:
      FUN_00a2dde0(pcVar15,0x41,1,param_7);
      break;
    case 2:
      FUN_00a2dde0(pcVar15,0x7b,1,param_7);
      break;
    case 3:
      FUN_00a2dde0(pcVar15,0x7b,1,param_7);
      break;
    case 5:
      FUN_00a2dde0(pcVar15,0x19,1,param_7);
      break;
    case 6:
      FUN_00a2dde0(pcVar15,2,1,param_7);
      break;
    case 7:
      FUN_00a2dde0(pcVar15,0x59,1,param_7);
      break;
    case 8:
      FUN_00a2dde0(pcVar15,0x7b,1,param_7);
      break;
    case 9:
      FUN_00a2dde0(pcVar15,2,1,param_7);
      break;
    case 0xc:
      FUN_00a2dde0(pcVar15,0x7b,1,param_7);
      break;
    case 0xf:
      FUN_00a2dde0(pcVar15,0x19,1,param_7);
      break;
    case 0x10:
      FUN_00a2dde0(pcVar15,2,1,param_7);
      break;
    case 0x11:
      FUN_00a2dde0(pcVar15,0x59,1,param_7);
      break;
    case 0x12:
      FUN_00a2dde0(pcVar15,0x7b,1,param_7);
    }
    FUN_00a2dde0(pcVar15 + 4,iVar18,2,param_7);
    FUN_00a2dde0(pcVar15 + 6,1,2,param_7);
    FUN_00a2dde0(pcVar15 + 8,0,2,param_7);
    FUN_00a2dde0(pcVar15 + 10,0,2,param_7);
    FUN_00a2dde0(pcVar15 + 0xc,0,2,param_7);
    FUN_00a2dde0(pcVar15 + 0xe,0,2,param_7);
    local_14 = 0;
    if (0 < iVar18) {
      if (5 < iVar18) {
        cVar11 = '\x03';
        cVar16 = '\x02';
        cVar3 = '\x04';
        cVar17 = '\x01';
        do {
          pcVar15[local_14 + 0x10] = (char)local_14;
          pcVar15[local_14 + 0x11] = cVar17;
          pcVar15[local_14 + 0x12] = cVar16;
          cVar17 = cVar17 + '\x05';
          pcVar15[local_14 + 0x13] = cVar11;
          cVar16 = cVar16 + '\x05';
          pcVar15[local_14 + 0x14] = cVar3;
          local_14 = local_14 + 5;
          cVar11 = cVar11 + '\x05';
          cVar3 = cVar3 + '\x05';
        } while (local_14 <= iVar18 + -6);
      }
      do {
        pcVar15[local_14 + 0x10] = (char)local_14;
        local_14 = local_14 + 1;
      } while (local_14 < iVar18);
    }
    *(char **)(param_6 + 4) = pcVar15;
  }
  if ((*(int *)(param_6 + 0x38) == 0) && (param_7 == 1)) {
    *(uint *)(param_6 + 0x48) = *(uint *)(param_6 + 0x48) | 0x20;
  }
  cVar11 = *pcVar15;
  if ((((cVar11 < '`') || ('b' < cVar11)) && (cVar11 != '\x1e')) && (*(int *)(param_6 + 0x4c) == 3))
  {
    *(uint *)(param_6 + 0x48) = *(uint *)(param_6 + 0x48) | 0x100000;
  }
  return 1;
}



#pragma code_seg(".text$00A28E00")
void  FUN_00a28e00(int param_1, int param_2, int param_3, undefined4 param_4)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  *(undefined4 *)(param_3 + 0x2a78) = 0;
  iVar2 = *(int *)(param_2 * 0x58 + 0x34 + param_1);
  if (iVar2 != 0) {
    uVar3 = FUN_00a2dea0(iVar2 + 4,4,param_4);
    if (uVar3 < 0x21) {
      iVar4 = FUN_00a2dea0(iVar2 + 4,4,param_4);
    }
    else {
      iVar4 = 0x20;
    }
    *(int *)(param_3 + 0x2a78) = iVar4;
    iVar5 = 0;
    if (0 < iVar4) {
      iVar4 = 0;
      do {
        *(int *)(iVar4 + 0x2a7c + param_3) = (int)*(char *)(iVar2 + 8 + iVar5 * 4);
        *(int *)(iVar4 + 0x2a80 + param_3) = (int)*(char *)(iVar2 + 9 + iVar5 * 4);
        *(uint *)(iVar4 + 0x2a84 + param_3) = (uint)*(byte *)(iVar2 + 10 + iVar5 * 4);
        iVar1 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        *(uint *)(iVar4 + 0x2a88 + param_3) = (uint)*(byte *)(iVar2 + 0xb + iVar1);
        iVar4 = iVar4 + 0x10;
      } while (iVar5 < *(int *)(param_3 + 0x2a78));
    }
  }
  return;
}



#pragma code_seg(".text$00A28EC0")
void  FUN_00a28ec0(int param_1, int param_2, int param_3)
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = *(int *)(param_2 * 0x58 + 0x2c + param_1);
  if (iVar2 != 0) {
    pcVar3 = (char *)(param_3 + 0x45c);
    pcVar4 = (char *)(iVar2 + 4);
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      *pcVar3 = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  return;
}



#pragma code_seg(".text$00A28EF0")
void  FUN_00a28ef0(int param_1, int param_2, int param_3)
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  *(undefined1 *)(param_3 + 0x65c) = 0;
  iVar2 = *(int *)(param_2 * 0x58 + 0x24 + param_1);
  if (iVar2 != 0) {
    pcVar3 = (char *)(param_3 + 0x65c);
    pcVar4 = (char *)(iVar2 + 8);
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      *pcVar3 = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  return;
}



#pragma code_seg(".text$00A28F30")
void  FUN_00a28f30(int param_1, int param_2, int param_3, undefined4 param_4)
{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_2 * 0x58 + 0x3c + param_1);
  if (iVar1 != 0) {
    uVar3 = FUN_00a2dea0(iVar1 + 4,2,param_4);
    *(undefined4 *)(param_3 + 0x2c7c) = uVar3;
    uVar2 = FUN_00a2dea0(iVar1 + 6,2,param_4);
    *(undefined1 *)(param_3 + 0x2c80) = uVar2;
    uVar2 = FUN_00a2dea0(iVar1 + 8,2,param_4);
    *(undefined1 *)(param_3 + 0x2c81) = uVar2;
  }
  return;
}



#pragma code_seg(".text$00A28F90")
void  FUN_00a28f90(int param_1, int param_2, int param_3, undefined4 param_4)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_2 * 0x58 + 0x44 + param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_00a2dea0(iVar1 + 6,2,param_4);
    if ((uVar2 & 1) != 0) {
      *(uint *)(param_3 + 0x428) = *(uint *)(param_3 + 0x428) | 0x10000;
    }
    if ((uVar2 & 2) != 0) {
      *(uint *)(param_3 + 0x428) = *(uint *)(param_3 + 0x428) | 0x20000;
    }
    if ((uVar2 & 4) != 0) {
      *(uint *)(param_3 + 0x428) = *(uint *)(param_3 + 0x428) | 0x40000;
    }
    if ((uVar2 & 8) != 0) {
      *(uint *)(param_3 + 0x428) = *(uint *)(param_3 + 0x428) | 0x80000;
    }
    if ((uVar2 & 0x10) != 0) {
      *(uint *)(param_3 + 0x428) = *(uint *)(param_3 + 0x428) | 0x200000;
    }
    if ((uVar2 & 0x20) != 0) {
      *(uint *)(param_3 + 0x428) = *(uint *)(param_3 + 0x428) | 0x1000000;
    }
    if ((uVar2 & 0x40) != 0) {
      *(uint *)(param_3 + 0x428) = *(uint *)(param_3 + 0x428) | 0x2000000;
    }
    if ((uVar2 & 0x80) != 0) {
      *(uint *)(param_3 + 0x428) = *(uint *)(param_3 + 0x428) | 0x4000000;
    }
  }
  return;
}



#pragma code_seg(".text$00A29080")
undefined4  FUN_00a29080(int param_1, int param_2, uint param_3, uint param_4, int param_5)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = FUN_00a2dea0(param_1 + 0xc,2,param_2);
  if (((uVar1 & 0x2000) != 0) && ((uVar1 & 0x1000) == 0)) {
    if ((param_2 == 6) || (param_2 == 0x10)) {
      if (((param_3 - 1 & param_3) == 0) && ((param_4 - 1 & param_4) == 0)) {
        uVar2 = 1;
      }
    }
    else if ((param_2 == 5) || (param_2 == 0xf)) {
      if (param_5 == 4) {
        uVar2 = 1;
      }
      else if (param_5 == 8) {
        uVar2 = 1;
      }
      else if ((((param_5 == 0xc) || (param_5 == 0xf)) || (param_5 == 0x10)) || (param_5 == 0x20)) {
        uVar2 = 1;
      }
    }
    else if (((param_2 == 8) || (param_2 == 2)) || ((param_2 == 0xc || (param_2 == 0x12)))) {
      uVar2 = 1;
    }
  }
  return uVar2;
}



#pragma code_seg(".text$00A29130")
undefined1 *  FUN_00a29130(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint local_1c;
  int local_18;
  int local_14;
  
  iVar8 = param_3;
  if (param_3 < param_2) {
    iVar8 = param_2;
  }
  puVar2 = (undefined1 *)FUN_0090cd3d(iVar8 * param_8);
  iVar8 = 0;
  if (puVar2 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  puVar9 = puVar2;
  for (param_2 = param_2 * param_8; param_2 != 0; param_2 = param_2 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  if ((param_6 == 6) || (param_6 == 0x10)) {
    if (param_4 == 4) {
      FUN_00a2da20(param_1,puVar2,param_7,param_8);
    }
    else if (param_4 == 8) {
      FUN_00a2d2a0(param_1,puVar2,param_7,param_8);
    }
    else {
      if ((param_4 != 0x10) && (param_4 != 0xf)) {
        return (undefined1 *)0x0;
      }
      FUN_00a2cc60(param_1,puVar2,param_7,param_8);
    }
  }
  else if (((((param_6 == 5) || (param_6 == 8)) || (param_6 == 2)) ||
           ((param_6 == 0xf || (param_6 == 0xc)))) || (param_6 == 0x12)) {
    if (param_4 < 9) {
      iVar8 = 1;
    }
    else if (param_4 < 0x11) {
      iVar8 = 2;
    }
    else if (param_4 < 0x19) {
      iVar8 = 3;
    }
    else if (param_4 < 0x21) {
      iVar8 = 4;
    }
    iVar4 = 0;
    if (0 < param_8) {
      iVar3 = 0;
      iVar6 = 0;
      do {
        if (0 < param_7) {
          local_1c = 0;
          local_18 = iVar3;
          local_14 = iVar6;
          do {
            if ((param_6 == 5) || (param_6 == 0xf)) {
              local_14 = FUN_00a2ceb0(local_1c,iVar4,param_7,param_4);
              if ((param_6 == 5) || (param_6 == 0xf)) {
LAB_00a2928b:
                if ((param_5 != 0x16) && (param_5 != 0x1e)) goto LAB_00a2929d;
                puVar2[local_18] = *(undefined1 *)(local_14 + param_1);
                puVar2[local_18 + 1] = *(undefined1 *)(local_14 + 1 + param_1);
                puVar2[local_18 + 2] = *(undefined1 *)(local_14 + 0x20 + param_1);
                puVar2[local_18 + 3] = *(undefined1 *)(local_14 + 0x21 + param_1);
              }
              else {
LAB_00a2929d:
                if ((param_5 == 0x40) || (param_5 == 0x79)) {
                  pbVar1 = puVar2 + local_18;
                  if ((local_1c & 1) == 0) {
                    *pbVar1 = *pbVar1 | *(byte *)(local_14 + param_1) & 0xf;
                  }
                  else {
                    *pbVar1 = *pbVar1 | *(byte *)(local_14 + param_1) & 0xf0;
                  }
                }
                else {
                  if (param_5 != 0x7a) goto LAB_00a292f0;
                  pbVar1 = puVar2 + local_18;
                  if ((local_1c & 1) == 0) {
                    *pbVar1 = *pbVar1 | *(byte *)(local_14 + param_1) & 0xf0;
                  }
                  else {
                    *pbVar1 = *pbVar1 | *(byte *)(local_14 + param_1) & 0xf;
                  }
                }
              }
            }
            else {
              if ((((param_6 != 2) && (param_6 != 8)) && (param_6 != 0x12)) && (param_6 != 0xc)) {
joined_r0x00a29490:
                if (param_6 == 5) goto LAB_00a2928b;
                goto LAB_00a2929d;
              }
              iVar5 = FUN_00a2cd40(local_1c,iVar4,param_7,param_8);
              uVar7 = iVar5 % param_7;
              if (((param_5 == 0x40) || (param_5 == 0x79)) || (param_5 == 0x7a)) {
                local_18 = (iVar5 / param_7) * param_3 + ((int)(uVar7 + (0x7fffffff < uVar7)) >> 1);
                goto joined_r0x00a29490;
              }
              local_18 = (iVar5 / param_7) * param_3 + uVar7 * iVar8;
              if (param_6 == 5) goto LAB_00a2928b;
LAB_00a292f0:
              puVar9 = (undefined1 *)(param_1 + local_14);
              puVar10 = puVar2 + local_18;
              for (iVar5 = iVar8; iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar10 = *puVar9;
                puVar9 = puVar9 + 1;
                puVar10 = puVar10 + 1;
              }
            }
            if ((param_4 != 4) || ((local_1c & 1) != 0)) {
              local_14 = local_14 + iVar8;
              local_18 = local_18 + iVar8;
            }
            local_1c = local_1c + 1;
          } while ((int)local_1c < param_7);
        }
        iVar6 = iVar6 + param_3;
        iVar3 = iVar3 + param_3;
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_8);
    }
  }
  return puVar2;
}



#pragma code_seg(".text$00A29590")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a29590(float *param_1, float *param_2, float *param_3, float param_4, float param_5, float param_6)
{
  param_4 = _DAT_00bbe060 + param_4;
  param_5 = param_5 + _DAT_00bbe05c;
  param_6 = _DAT_00bbe05c + param_6;
  *param_1 = _DAT_00bbe054 * param_6 + _DAT_00bbe058 * param_4;
  *param_2 = _DAT_00bbe050 * param_5 + _DAT_00bbe058 * param_4 + _DAT_00bbe04c * param_6;
  *param_3 = _DAT_00bbe058 * param_4 + _DAT_00bbe048 * param_5;
  return;
}



#pragma code_seg(".text$00A29610")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a29610(undefined1 *param_1, byte *param_2)
{
  double dVar1;
  uint uVar2;
  float local_40;
  float local_3c;
  float local_38 [2];
  undefined8 local_30;
  uint local_28;
  double local_20;
  double local_18;
  double local_10;
  
  local_28 = (uint)param_2[3];
  local_18 = (double)param_2[1];
  local_20 = (double)param_2[2];
  local_10 = (double)local_28;
  ((uint (*)())FUN_00a29590)(local_38,&local_3c,&local_40,(float)*param_2,(float)param_2[1],(float)local_28);
  param_1[3] = 0xff;
  dVar1 = (double)(_DAT_00bbe064 + local_38[0]);
  (*(uint*)((char*)&local_30+0)) = SUB84(dVar1,0);
  (*(uint*)((char*)&local_30+4)) = (uint)((ulonglong)dVar1 >> 0x20);
  uVar2 = (*(uint*)((char*)&local_30+4)) >> 0x14 & 0x7ff;
  if (uVar2 < 0x3ff) {
    uVar2 = 0;
  }
  else {
    uVar2 = ((*(uint*)((char*)&local_30+4)) << 0xb | (uint)local_30 >> 0x15 | 0x80000000) >>
            (0x1eU - (char)uVar2 & 0x1f);
    if ((longlong)dVar1 < 0) {
      uVar2 = -uVar2;
    }
  }
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (0xff < (int)uVar2) {
    uVar2 = 0xff;
  }
  param_1[2] = (char)uVar2;
  dVar1 = (double)(_DAT_00bbe064 + local_3c);
  (*(uint*)((char*)&local_30+0)) = SUB84(dVar1,0);
  (*(uint*)((char*)&local_30+4)) = (uint)((ulonglong)dVar1 >> 0x20);
  uVar2 = (*(uint*)((char*)&local_30+4)) >> 0x14 & 0x7ff;
  if (uVar2 < 0x3ff) {
    uVar2 = 0;
  }
  else {
    uVar2 = ((*(uint*)((char*)&local_30+4)) << 0xb | (uint)local_30 >> 0x15 | 0x80000000) >>
            (0x1eU - (char)uVar2 & 0x1f);
    if ((longlong)dVar1 < 0) {
      uVar2 = -uVar2;
    }
  }
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (0xff < (int)uVar2) {
    uVar2 = 0xff;
  }
  param_1[1] = (char)uVar2;
  dVar1 = (double)(_DAT_00bbe064 + local_40);
  (*(uint*)((char*)&local_30+0)) = SUB84(dVar1,0);
  (*(uint*)((char*)&local_30+4)) = (uint)((ulonglong)dVar1 >> 0x20);
  uVar2 = (*(uint*)((char*)&local_30+4)) >> 0x14 & 0x7ff;
  if (uVar2 < 0x3ff) {
    uVar2 = 0;
  }
  else {
    uVar2 = ((*(uint*)((char*)&local_30+4)) << 0xb | (uint)local_30 >> 0x15 | 0x80000000) >>
            (0x1eU - (char)uVar2 & 0x1f);
    if ((longlong)dVar1 < 0) {
      uVar2 = -uVar2;
    }
  }
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (0xff < (int)uVar2) {
    uVar2 = 0xff;
  }
  *param_1 = (char)uVar2;
  local_30 = dVar1;
  ((uint (*)())FUN_00a29590)(local_38,&local_3c,&local_40,(float)local_20,(float)local_18,(float)local_10);
  param_1[7] = 0xff;
  dVar1 = (double)(_DAT_00bbe064 + local_38[0]);
  (*(uint*)((char*)&local_30+0)) = SUB84(dVar1,0);
  (*(uint*)((char*)&local_30+4)) = (uint)((ulonglong)dVar1 >> 0x20);
  uVar2 = (*(uint*)((char*)&local_30+4)) >> 0x14 & 0x7ff;
  if (uVar2 < 0x3ff) {
    uVar2 = 0;
  }
  else {
    uVar2 = ((*(uint*)((char*)&local_30+4)) << 0xb | (uint)local_30 >> 0x15 | 0x80000000) >>
            (0x1eU - (char)uVar2 & 0x1f);
    if ((longlong)dVar1 < 0) {
      uVar2 = -uVar2;
    }
  }
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (0xff < (int)uVar2) {
    uVar2 = 0xff;
  }
  param_1[6] = (char)uVar2;
  dVar1 = (double)(_DAT_00bbe064 + local_3c);
  (*(uint*)((char*)&local_30+0)) = SUB84(dVar1,0);
  (*(uint*)((char*)&local_30+4)) = (uint)((ulonglong)dVar1 >> 0x20);
  uVar2 = (*(uint*)((char*)&local_30+4)) >> 0x14 & 0x7ff;
  if (uVar2 < 0x3ff) {
    uVar2 = 0;
  }
  else {
    uVar2 = ((*(uint*)((char*)&local_30+4)) << 0xb | (uint)local_30 >> 0x15 | 0x80000000) >>
            (0x1eU - (char)uVar2 & 0x1f);
    if ((longlong)dVar1 < 0) {
      uVar2 = -uVar2;
    }
  }
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (0xff < (int)uVar2) {
    uVar2 = 0xff;
  }
  param_1[5] = (char)uVar2;
  dVar1 = (double)(_DAT_00bbe064 + local_40);
  (*(uint*)((char*)&local_30+0)) = SUB84(dVar1,0);
  (*(uint*)((char*)&local_30+4)) = (uint)((ulonglong)dVar1 >> 0x20);
  uVar2 = (*(uint*)((char*)&local_30+4)) >> 0x14 & 0x7ff;
  if (uVar2 < 0x3ff) {
    uVar2 = 0;
  }
  else {
    uVar2 = ((*(uint*)((char*)&local_30+4)) << 0xb | (uint)local_30 >> 0x15 | 0x80000000) >>
            (0x1eU - (char)uVar2 & 0x1f);
    if ((longlong)dVar1 < 0) {
      uVar2 = -uVar2;
    }
  }
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (0xff < (int)uVar2) {
    uVar2 = 0xff;
  }
  param_1[4] = (char)uVar2;
  return;
}



#pragma code_seg(".text$00A29910")
void  FUN_00a29910(int param_1, undefined4 param_2, int param_3, uint param_4, int param_5)
{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (0 < param_5) {
    do {
      iVar2 = 0;
      iVar1 = iVar1 + 1;
      if (0 < (int)param_4) {
        do {
          ((uint (*)())FUN_00a29610)(param_1,param_3);
          if (((param_4 & 1) == 0) || (iVar2 != param_4 - 1)) {
            param_1 = param_1 + 8;
          }
          else {
            param_1 = param_1 + 4;
          }
          param_3 = param_3 + 4;
          iVar2 = iVar2 + 2;
        } while (iVar2 < (int)param_4);
      }
    } while (iVar1 < param_5);
  }
  return;
}



#pragma code_seg(".text$00A299B0")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a299b0(int *param_1, uint *param_2)
{
  double dVar1;
  double dVar2;
  double dVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_20;
  uint uStack_1c;
  
  dVar1 = (double)(((*param_1 * 0x100 - *param_1) + -0xf83) / 0xdb);
  dVar2 = (double)(param_1[2] + -0x80) * _DAT_00bbe088 + dVar1;
  if (((_DAT_00bbe090 < dVar2) || (dVar3 = _DAT_00bbe080, _DAT_00bbe080 <= dVar2)) &&
     (dVar3 = dVar2, _DAT_00bbe090 < dVar2)) {
    dVar3 = _DAT_00bbe090;
  }
  local_20 = SUB84(dVar3,0);
  uStack_1c = (uint)((ulonglong)dVar3 >> 0x20);
  uVar4 = uStack_1c >> 0x14 & 0x7ff;
  if (uVar4 < 0x3ff) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uStack_1c << 0xb | local_20 >> 0x15 | 0x80000000) >> (0x1eU - (char)uVar4 & 0x1f);
    if ((longlong)dVar3 < 0) {
      uVar4 = -uVar4;
    }
  }
  dVar2 = (double)(param_1[1] + -0x80) * _DAT_00bbe078 + dVar1 +
          (double)(param_1[2] + -0x80) * _DAT_00bbe070;
  if (((_DAT_00bbe090 < dVar2) || (dVar3 = _DAT_00bbe080, _DAT_00bbe080 <= dVar2)) &&
     (dVar3 = dVar2, _DAT_00bbe090 < dVar2)) {
    dVar3 = _DAT_00bbe090;
  }
  local_20 = SUB84(dVar3,0);
  uStack_1c = (uint)((ulonglong)dVar3 >> 0x20);
  uVar5 = uStack_1c >> 0x14 & 0x7ff;
  if (uVar5 < 0x3ff) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uStack_1c << 0xb | local_20 >> 0x15 | 0x80000000) >> (0x1eU - (char)uVar5 & 0x1f);
    if ((longlong)dVar3 < 0) {
      uVar5 = -uVar5;
    }
  }
  dVar1 = dVar1 + (double)(param_1[1] + -0x80) * _DAT_00bbe068;
  if (((_DAT_00bbe090 < dVar1) || (dVar2 = _DAT_00bbe080, _DAT_00bbe080 <= dVar1)) &&
     (dVar2 = dVar1, _DAT_00bbe090 < dVar1)) {
    dVar2 = _DAT_00bbe090;
  }
  local_20 = SUB84(dVar2,0);
  uStack_1c = (uint)((ulonglong)dVar2 >> 0x20);
  uVar6 = uStack_1c >> 0x14 & 0x7ff;
  if (uVar6 < 0x3ff) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uStack_1c << 0xb | local_20 >> 0x15 | 0x80000000) >> (0x1eU - (char)uVar6 & 0x1f);
    if ((longlong)dVar2 < 0) {
      uVar6 = -uVar6;
    }
  }
  *param_2 = uVar4;
  param_2[1] = uVar5;
  param_2[2] = uVar6;
  return;
}



#pragma code_seg(".text$00A29BA0")
void  FUN_00a29ba0(undefined1 *param_1, undefined4 param_2, byte param_3, byte param_4)
{
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  undefined1 local_10 [4];
  undefined1 local_c;
  undefined1 local_8;
  
  local_18 = (uint)param_3;
  local_14 = (uint)param_4;
  local_1c = param_2;
  ((uint (*)())FUN_00a299b0)(&local_1c,local_10);
  param_1[3] = 0xff;
  param_1[2] = local_10[0];
  param_1[1] = local_c;
  *param_1 = local_8;
  return;
}



#pragma code_seg(".text$00A29BF0")
undefined1 *  FUN_00a29bf0(int param_1, uint param_2, undefined4 param_3, undefined4 param_4, uint param_5, uint param_6)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  
  puVar1 = (undefined1 *)((uint (*)())FUN_00a29130)(param_1,param_2,param_5,8,param_3,param_4,param_5,param_6);
  puVar4 = (undefined1 *)0x0;
  if (puVar1 != (undefined1 *)0x0) {
    iVar7 = param_6 * param_5;
    iVar8 = (int)(param_2 + (0x7fffffff < param_2)) >> 1;
    iVar10 = (int)(param_5 + (0x7fffffff < param_5)) >> 1;
    iVar6 = (int)(param_6 + (0x7fffffff < param_6)) >> 1;
    puVar2 = (undefined1 *)((uint (*)())FUN_00a29130)(param_1 + iVar7,iVar8,iVar10,8,param_3,param_4,iVar10,iVar6)
    ;
    if (puVar2 == (undefined1 *)0x0) {
      FUN_0090cd4a(puVar1);
      puVar4 = (undefined1 *)0x0;
    }
    else {
      iVar5 = (int)(((uint)(iVar7 >> 1) >> 0x1e) + iVar7) >> 2;
      puVar3 = (undefined1 *)
               ((uint (*)())FUN_00a29130)(param_1 + iVar7 + iVar5,iVar8,iVar10,8,param_3,param_4,iVar10,iVar6);
      if (puVar3 == (undefined1 *)0x0) {
        FUN_0090cd4a(puVar1);
        FUN_0090cd4a(puVar2);
        puVar4 = (undefined1 *)0x0;
      }
      else {
        param_6 = param_5 * 3 * param_6;
        puVar4 = (undefined1 *)FUN_0090cd3d((int)(param_6 + (0x7fffffff < param_6)) >> 1);
        iVar6 = iVar7;
        puVar9 = puVar1;
        puVar11 = puVar4;
        if (puVar4 == (undefined1 *)0x0) {
          FUN_0090cd4a(puVar1);
          FUN_0090cd4a(puVar2);
          FUN_0090cd4a(puVar3);
          puVar4 = (undefined1 *)0x0;
        }
        else {
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar11 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar11 = puVar11 + 1;
          }
          puVar9 = puVar2;
          puVar11 = puVar4 + iVar7;
          for (iVar6 = iVar5; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar11 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar11 = puVar11 + 1;
          }
          puVar9 = puVar3;
          puVar11 = puVar4 + iVar7 + iVar5;
          for (; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar11 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar11 = puVar11 + 1;
          }
          FUN_0090cd4a(puVar1);
          FUN_0090cd4a(puVar2);
          FUN_0090cd4a(puVar3);
        }
      }
    }
  }
  return puVar4;
}



#pragma code_seg(".text$00A29D90")
void  FUN_00a29d90(int param_1, int param_2, int param_3, uint param_4, int param_5, undefined4 param_6, undefined4 param_7, int param_8)
{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  int local_44;
  undefined1 *local_40;
  int local_34;
  
  bVar1 = false;
  if ((param_8 == 0) ||
     (local_34 = ((uint (*)())FUN_00a29bf0)(param_3,param_2,param_6,param_7,param_4,param_5), local_34 == 0)) {
    local_34 = param_3;
  }
  else {
    bVar1 = true;
  }
  iVar9 = 0;
  if (0 < param_5) {
    iVar3 = param_4 * 5 * param_5;
    iVar4 = 0;
    iVar5 = 0;
    uVar2 = 0;
    do {
      iVar10 = param_1 + iVar4;
      local_40 = (undefined1 *)(local_34 + iVar5);
      iVar7 = (int)(uVar2 + (0x7fffffff < uVar2)) >> 1;
      puVar6 = (undefined1 *)(param_5 * param_4 + local_34 + iVar7);
      puVar8 = (undefined1 *)(iVar7 + ((int)(((uint)(iVar3 >> 1) >> 0x1e) + iVar3) >> 2) + local_34)
      ;
      local_44 = 0;
      if (0 < (int)param_4) {
        do {
          ((uint (*)())FUN_00a29ba0)(iVar10,*local_40,*puVar6,*puVar8);
          ((uint (*)())FUN_00a29ba0)(iVar10 + 4,local_40[1],*puVar6,*puVar8);
          iVar7 = iVar10 + param_4 * 4;
          ((uint (*)())FUN_00a29ba0)(iVar7,local_40[param_4 + 1],*puVar6,*puVar8);
          ((uint (*)())FUN_00a29ba0)(iVar7 + 4,local_40[param_4 + 1],*puVar6,*puVar8);
          iVar10 = iVar10 + 8;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
          local_40 = local_40 + 2;
          local_44 = local_44 + 2;
        } while (local_44 < (int)param_4);
      }
      iVar4 = iVar4 + param_2 * 2;
      iVar5 = iVar5 + param_4 * 2;
      uVar2 = uVar2 + ((int)(param_4 + (0x7fffffff < param_4)) >> 1) * 2;
      iVar9 = iVar9 + 2;
    } while (iVar9 < param_5);
  }
  if (((param_8 != 0) && (bVar1)) && (local_34 != 0)) {
    FUN_0090cd4a(local_34);
  }
  return;
}



#pragma code_seg(".text$00A29FA0")
void  FUN_00a29fa0(undefined4 *param_1, undefined4 *param_2, int param_3, undefined4 param_4, int param_5, int param_6)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = 0;
  iVar2 = param_5;
  puVar4 = param_1;
  puVar3 = param_2;
  if (0 < param_6) {
    do {
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_2 = *param_1;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
      }
      param_2 = puVar3 + param_5;
      param_1 = puVar4 + param_3;
      iVar1 = iVar1 + 1;
      iVar2 = param_5;
      puVar4 = param_1;
      puVar3 = param_2;
    } while (iVar1 < param_6);
  }
  return;
}



#pragma code_seg(".text$00A2A000")
void  FUN_00a2a000(undefined1 *param_1, int param_2, undefined4 param_3, int param_4, undefined4 param_5, int param_6, int param_7)
{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  int iVar6;
  undefined1 uVar7;
  undefined1 uVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int local_24;
  uint local_14;
  undefined1 uVar8;
  
  puVar12 = (undefined1 *)0x0;
  uVar11 = param_6 + 3U & 0xfffffffc;
  local_14 = param_7 + 3U & 0xfffffffc;
  bVar2 = false;
  iVar3 = FUN_00a59880(param_1);
  if ((iVar3 != 0) || (param_2 == 0x1e)) {
    uVar11 = param_6 + 7U & 0xfffffff8;
    local_14 = param_7 + 7U & 0xfffffff8;
    bVar2 = true;
  }
  iVar3 = uVar11 * 4 * local_14;
  bVar1 = iVar3 < 0xf42401;
  if (param_4 != 0) {
    if ((param_2 == 0x60) || (param_2 == 0x1e)) {
      local_24 = 8;
    }
    else {
      local_24 = 0x10;
    }
    local_24 = local_24 * ((int)local_14 >> 2) * ((int)uVar11 >> 2);
    puVar12 = (undefined1 *)FUN_0090cd3d(local_24 + 8);
    puVar13 = param_1;
    puVar4 = puVar12 + 8;
    for (; local_24 != 0; local_24 = local_24 + -1) {
      *puVar4 = *puVar13;
      puVar13 = puVar13 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  iVar10 = uVar11 * 4 * local_14;
  puVar4 = (undefined1 *)FUN_0090cd3d(iVar10);
  iVar6 = iVar10;
  puVar13 = puVar4;
  if (puVar4 != (undefined1 *)0x0) {
    for (; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    }
    uVar7 = (undefined1)((uint)iVar3 >> 0x18);
    uVar5 = (undefined1)iVar3;
    uVar8 = (undefined1)((uint)iVar3 >> 8);
    uVar9 = (undefined1)((uint)iVar3 >> 0x10);
    if (param_4 == 0) {
      if (bVar1) {
        param_1[2] = uVar9;
        param_1[3] = uVar8;
        param_1[4] = uVar5;
      }
      else {
        param_1[2] = uVar7;
        param_1[3] = uVar9;
        param_1[4] = uVar8;
        param_1[5] = uVar5;
      }
      FUN_00a598b0(puVar4,param_1,0);
    }
    else {
      if (bVar1) {
        puVar12[2] = uVar9;
        puVar12[3] = uVar8;
        puVar12[4] = uVar5;
      }
      else {
        puVar12[2] = uVar7;
        puVar12[3] = uVar9;
        puVar12[4] = uVar8;
        puVar12[5] = uVar5;
      }
      uVar9 = (undefined1)((int)uVar11 >> 2);
      uVar5 = (undefined1)((int)local_14 >> 2);
      if (param_2 == 0x61) {
        if (bVar1) {
          *puVar12 = 0x1a;
          puVar12[1] = 0xfb;
          puVar12[5] = 0;
          puVar12[6] = uVar9;
          puVar12[7] = uVar5;
        }
        else {
          *puVar12 = 0x9a;
          puVar12[1] = 0xfb;
          puVar12[6] = 0;
          puVar12[7] = uVar9;
        }
      }
      else if (param_2 == 0x62) {
        if (bVar1) {
          *puVar12 = 0x1c;
          puVar12[1] = 0xfb;
          puVar12[5] = 0;
          puVar12[6] = uVar9;
          puVar12[7] = uVar5;
        }
        else {
          *puVar12 = 0x9c;
          puVar12[1] = 0xfb;
          puVar12[6] = 0;
          puVar12[7] = uVar9;
        }
      }
      else if (param_2 == 0x1e) {
        if (bVar1) {
          *puVar12 = 0x28;
          puVar12[1] = 0xfb;
          puVar12[5] = 0;
          puVar12[6] = uVar9;
          puVar12[7] = uVar5;
        }
        else {
          *puVar12 = 0xa8;
          puVar12[1] = 0xfb;
          puVar12[6] = 0;
          puVar12[7] = uVar9;
        }
      }
      else if (bVar1) {
        *puVar12 = 0x18;
        puVar12[1] = 0xfb;
        puVar12[5] = 0;
        puVar12[6] = uVar9;
        puVar12[7] = uVar5;
      }
      else {
        *puVar12 = 0x98;
        puVar12[1] = 0xfb;
        puVar12[6] = 0;
        puVar12[7] = uVar9;
      }
      FUN_00a598b0(puVar4,puVar12,0);
    }
    if (bVar2) {
      if (puVar12 != (undefined1 *)0x0) {
        FUN_0090cd4a(puVar12);
      }
      puVar12 = (undefined1 *)FUN_0090cd3d(iVar10);
      ((uint (*)())FUN_00a27820)(uVar11,local_14,uVar11 * 4,puVar4,puVar12);
      ((uint (*)())FUN_00a29fa0)(puVar12,param_3,uVar11,local_14,param_6,param_7);
    }
    else {
      ((uint (*)())FUN_00a27950)(param_6,param_7,param_5,puVar4,param_3);
    }
    FUN_0090cd4a(puVar4);
  }
  if (puVar12 != (undefined1 *)0x0) {
    FUN_0090cd4a(puVar12);
  }
  return;
}



#pragma code_seg(".text$00A2A380")
undefined4  FUN_00a2a380(byte *param_1, undefined4 param_2, int param_3, int param_4)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  byte *local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  
  local_14 = 0;
  local_34 = ((uint (*)())FUN_00a25ff0)(param_1,param_4);
  local_38 = FUN_00a2dea0(param_1 + 4,2,param_4);
  local_30 = FUN_00a2dea0(param_1 + 6,2,param_4);
  uVar2 = FUN_00a2dea0(param_1,1,param_4);
  uVar2 = uVar2 & 0x7f;
  local_28 = param_1 + 0x10;
  if (uVar2 < 0x60) {
    if (uVar2 == 0x1e) goto LAB_00a2a3e2;
LAB_00a2a3f2:
    local_2c = 0;
  }
  else {
    if (0x62 < uVar2) goto LAB_00a2a3f2;
LAB_00a2a3e2:
    local_2c = 1;
  }
  local_24 = FUN_00a25ea0(local_38,local_34,param_4);
  if (((*param_1 & 0x80) != 0) && (local_1c = FUN_00a597c0(local_28), (local_1c & 0xff) != 0)) {
LAB_00a2a5f0:
    ((uint (*)())FUN_00a2a000)(local_28,uVar2,param_2,local_2c,param_3,local_38,local_30);
    return 1;
  }
  if (local_2c != 0) goto LAB_00a2a5f0;
  uVar5 = (uint)(char)*param_1;
  if ((uVar5 & 0x80) != 0) {
    iVar4 = FUN_00a42840(local_28);
    if (iVar4 != 0) {
      iVar4 = (local_30 + 3U & 0xfffffffc) * (local_38 + 3U & 0xfffffffc) * 4;
      param_1[0x12] = (byte)((uint)iVar4 >> 0x10);
      param_1[0x13] = (byte)((uint)iVar4 >> 8);
      param_1[0x14] = (byte)iVar4;
      FUN_00a42260(param_2,param_3,local_28,local_38,local_30,0);
      return 1;
    }
    uVar5 = (uint)(char)*param_1;
  }
  iVar4 = local_34;
  uVar5 = uVar5 & 0x7f;
  if ((uVar5 == 0x1c) || (uVar5 == 0x6c)) {
    uVar3 = ((uint (*)())FUN_00a29080)(param_1,param_4,local_38,local_30,local_34);
    ((uint (*)())FUN_00a29d90)(param_2,param_3,local_28,local_38,local_30,uVar2,param_4,uVar3);
    return 1;
  }
  if ((uVar5 == 0x68) || (uVar5 == 99)) {
    ((uint (*)())FUN_00a29910)(param_2,param_3,local_28,local_38,local_30);
    return 1;
  }
  local_2c = ((uint (*)())FUN_00a29080)(param_1,param_4,local_38,local_30,local_34);
  local_1c = 0;
  local_20 = 0;
  if (local_2c != 0) {
    if (param_4 == 5) {
      FUN_00a2cde0(&local_44,&local_48,local_38,local_30,iVar4);
LAB_00a2a4c0:
      local_24 = FUN_00a25ea0(local_44,local_34,param_4);
      local_14 = ((uint (*)())FUN_00a29130)(local_28,param_3,local_24,local_34,uVar2,param_4,local_44,local_48);
    }
    else {
      if (param_4 == 6) {
        FUN_00a2ce50(&local_44,&local_48,local_38,local_30,iVar4);
        goto LAB_00a2a4c0;
      }
      local_14 = ((uint (*)())FUN_00a29130)(local_28,param_3,local_24,local_34,uVar2,param_4,local_38,local_30);
    }
    if (local_14 != 0) goto LAB_00a2a535;
  }
  local_2c = 0;
LAB_00a2a535:
  iVar4 = local_38;
  iVar6 = 0;
  uVar5 = local_1c;
  iVar7 = local_20;
  iVar8 = local_30;
  if (0 < local_30) {
    do {
      local_18 = uVar2;
      uVar2 = local_18;
      iVar1 = local_2c;
      local_4c = 0;
      local_40 = uVar5;
      local_3c = iVar7;
      if (0 < iVar4) {
        local_4c = 0;
        local_34 = iVar6;
        local_20 = iVar7;
        local_1c = uVar5;
        do {
          if (iVar1 == 0) {
            ((uint (*)())FUN_00a2a790)(uVar2,&local_40,&local_3c,param_2,local_28,&local_4c);
          }
          else {
            ((uint (*)())FUN_00a2a790)(uVar2,&local_40,&local_3c,param_2,local_14,&local_4c);
          }
          local_4c = local_4c + 1;
          uVar5 = local_1c;
          iVar6 = local_34;
          iVar7 = local_20;
          iVar8 = local_30;
        } while (local_4c < iVar4);
      }
      iVar6 = iVar6 + 1;
      uVar5 = uVar5 + param_3;
      iVar7 = iVar7 + local_24;
      uVar2 = local_18;
    } while (iVar6 < iVar8);
  }
  if (local_14 != 0) {
    FUN_0090cd4a(local_14);
  }
  return 1;
}



#pragma code_seg(".text$00A2A790")
void  FUN_00a2a790(uint param_1, int *param_2, int *param_3, int param_4, int param_5, uint *param_6)
{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = *param_2;
  iVar6 = *param_3;
  uVar3 = *param_6;
  iVar7 = iVar2;
  switch(param_1 & 0x7f) {
  case 1:
  case 0x40:
  case 0x79:
    bVar4 = *(byte *)(iVar6 + param_5);
    if ((uVar3 & 1) != 0) {
      bVar4 = bVar4 >> 4;
      iVar6 = iVar6 + 1;
    }
    iVar7 = iVar2 + 1;
    *(byte *)(iVar2 + param_4) = bVar4 & 0xf;
    break;
  case 2:
  case 0x11:
  case 0x12:
  case 0x19:
  case 0x41:
  case 0x59:
  case 100:
  case 0x7b:
    iVar7 = iVar2 + 1;
    *(undefined1 *)(iVar2 + param_4) = *(undefined1 *)(iVar6 + param_5);
    iVar6 = iVar6 + 1;
    break;
  case 3:
    uVar5 = FUN_00a2af60(*(undefined2 *)(iVar6 + param_5));
    iVar6 = iVar6 + 2;
    *(undefined4 *)(iVar2 + param_4) = uVar5;
    iVar7 = iVar2 + 4;
    break;
  case 4:
  case 0x43:
  case 0x5d:
    *(undefined1 *)(iVar2 + 3 + param_4) = 0xff;
    *(undefined1 *)(iVar2 + 2 + param_4) = *(undefined1 *)(iVar6 + param_5);
    *(undefined1 *)(iVar2 + 1 + param_4) = *(undefined1 *)(iVar6 + 1 + param_5);
    iVar7 = iVar6 + 2;
    iVar6 = iVar6 + 3;
    *(undefined1 *)(iVar2 + param_4) = *(undefined1 *)(iVar7 + param_5);
    iVar7 = iVar2 + 4;
    break;
  case 5:
    *(undefined1 *)(iVar2 + 2 + param_4) = *(undefined1 *)(iVar6 + param_5);
    *(undefined1 *)(iVar2 + 1 + param_4) = *(undefined1 *)(iVar6 + 1 + param_5);
    *(undefined1 *)(iVar2 + param_4) = *(undefined1 *)(iVar6 + 2 + param_5);
    iVar7 = iVar6 + 3;
    iVar6 = iVar6 + 4;
    *(undefined1 *)(iVar2 + 3 + param_4) = *(undefined1 *)(iVar7 + param_5);
    iVar7 = iVar2 + 4;
    break;
  case 0x10:
  case 0x18:
  case 0x58:
    bVar4 = *(byte *)(iVar6 + param_5);
    if ((uVar3 & 1) == 0) {
      bVar4 = bVar4 >> 4;
    }
    else {
      iVar6 = iVar6 + 1;
    }
    iVar7 = iVar2 + 1;
    *(byte *)(iVar2 + param_4) = bVar4 & 0xf;
    break;
  case 0x13:
    uVar5 = FUN_00a2df90(CONCAT11(*(undefined1 *)(iVar6 + param_5),
                                  *(undefined1 *)(iVar6 + 1 + param_5)));
    iVar6 = iVar6 + 2;
    *(undefined4 *)(iVar2 + param_4) = uVar5;
    iVar7 = iVar2 + 4;
    break;
  case 0x14:
  case 0x5b:
    uVar5 = ((uint (*)())FUN_00a2ad00)(CONCAT11(*(undefined1 *)(iVar6 + param_5),
                                  *(undefined1 *)(iVar6 + 1 + param_5)));
    iVar6 = iVar6 + 2;
    *(undefined4 *)(iVar2 + param_4) = uVar5;
    iVar7 = iVar2 + 4;
    break;
  case 0x15:
    uVar5 = FUN_00a2b010(CONCAT11(*(undefined1 *)(iVar6 + param_5),
                                  *(undefined1 *)(iVar6 + 1 + param_5)));
    iVar6 = iVar6 + 2;
    *(undefined4 *)(iVar2 + param_4) = uVar5;
    iVar7 = iVar2 + 4;
    break;
  case 0x16:
  case 0x1e:
    *(undefined1 *)(iVar2 + 3 + param_4) = *(undefined1 *)(iVar6 + param_5);
    *(undefined1 *)(iVar2 + 2 + param_4) = *(undefined1 *)(iVar6 + 1 + param_5);
    *(undefined1 *)(iVar2 + 1 + param_4) = *(undefined1 *)(iVar6 + 2 + param_5);
    iVar7 = iVar6 + 3;
    iVar6 = iVar6 + 4;
    *(undefined1 *)(iVar2 + param_4) = *(undefined1 *)(iVar7 + param_5);
    iVar7 = iVar2 + 4;
    break;
  case 0x42:
    uVar5 = FUN_00a2ae40(*(undefined2 *)(iVar6 + param_5));
    iVar6 = iVar6 + 2;
    *(undefined4 *)(iVar2 + param_4) = uVar5;
    iVar7 = iVar2 + 4;
    break;
  case 0x44:
    bVar4 = *(byte *)(iVar6 + param_5);
    if ((uVar3 & 7) == 7) {
      iVar6 = iVar6 + 1;
    }
    else {
      bVar4 = bVar4 >> (7U - (char)(uVar3 & 7) & 0x1f);
    }
    iVar7 = iVar2 + 1;
    *(byte *)(iVar2 + param_4) = bVar4 & 1;
    break;
  case 0x5a:
    uVar5 = ((uint (*)())FUN_00a2ac50)(CONCAT11(*(undefined1 *)(iVar6 + param_5),
                                  *(undefined1 *)(iVar6 + 1 + param_5)));
    iVar6 = iVar6 + 2;
    *(undefined4 *)(iVar2 + param_4) = uVar5;
    iVar7 = iVar2 + 4;
    break;
  case 0x5c:
    uVar5 = FUN_00a2b120(CONCAT11(*(undefined1 *)(iVar6 + param_5),
                                  *(undefined1 *)(iVar6 + 1 + param_5)));
    iVar6 = iVar6 + 2;
    *(undefined4 *)(iVar2 + param_4) = uVar5;
    iVar7 = iVar2 + 4;
    break;
  case 0x5e:
    *(undefined1 *)(iVar2 + 3 + param_4) = *(undefined1 *)(iVar6 + param_5);
    *(undefined1 *)(iVar2 + 2 + param_4) = *(undefined1 *)(iVar6 + 1 + param_5);
    *(undefined1 *)(iVar2 + 1 + param_4) = *(undefined1 *)(iVar6 + 2 + param_5);
    iVar7 = iVar6 + 3;
    iVar6 = iVar6 + 4;
    *(undefined1 *)(iVar2 + param_4) = *(undefined1 *)(iVar7 + param_5);
    iVar7 = iVar2 + 4;
    break;
  case 0x60:
  case 0x61:
  case 0x62:
  case 0x7d:
    *(undefined1 *)(iVar2 + 3 + param_4) = *(undefined1 *)(iVar6 + 3 + param_5);
    *(undefined1 *)(iVar2 + 2 + param_4) = *(undefined1 *)(iVar6 + 2 + param_5);
    *(undefined1 *)(iVar2 + 1 + param_4) = *(undefined1 *)(iVar6 + 1 + param_5);
    *(undefined1 *)(iVar2 + param_4) = *(undefined1 *)(iVar6 + param_5);
    iVar7 = iVar2 + 4;
    iVar6 = iVar6 + 4;
    break;
  case 0x65:
    *(undefined1 *)(iVar2 + 3 + param_4) = *(undefined1 *)(iVar6 + 1 + param_5);
    *(undefined1 *)(iVar2 + 2 + param_4) = *(undefined1 *)(iVar6 + param_5);
    *(undefined1 *)(iVar2 + 1 + param_4) = *(undefined1 *)(iVar6 + param_5);
    puVar1 = (undefined1 *)(iVar6 + param_5);
    iVar6 = iVar6 + 2;
    *(undefined1 *)(iVar2 + param_4) = *puVar1;
    iVar7 = iVar2 + 4;
    break;
  case 0x66:
    uVar5 = FUN_00a2b1b0((uint)*(byte *)(iVar6 + 2 + param_5) << 0x10 |
                         (uint)*(byte *)(iVar6 + 1 + param_5) << 8 |
                         (uint)*(byte *)(iVar6 + param_5));
    iVar6 = iVar6 + 3;
    *(undefined4 *)(iVar2 + param_4) = uVar5;
    iVar7 = iVar2 + 4;
    break;
  case 0x67:
    uVar5 = ((uint (*)())FUN_00a2ada0)(*(undefined2 *)(iVar6 + param_5));
    iVar6 = iVar6 + 2;
    *(undefined4 *)(iVar2 + param_4) = uVar5;
    iVar7 = iVar2 + 4;
    break;
  case 0x6a:
    uVar5 = FUN_00a2b250((uint)*(byte *)(iVar6 + 2 + param_5) << 0x10 |
                         (uint)*(byte *)(iVar6 + 1 + param_5) << 8 |
                         (uint)*(byte *)(iVar6 + param_5));
    iVar6 = iVar6 + 4;
    *(undefined4 *)(iVar2 + param_4) = uVar5;
    iVar7 = iVar2 + 4;
    break;
  case 0x6d:
    uVar5 = FUN_00a2b120(*(undefined2 *)(iVar6 + param_5));
    iVar6 = iVar6 + 2;
    *(undefined4 *)(iVar2 + param_4) = uVar5;
    iVar7 = iVar2 + 4;
    break;
  case 0x78:
    uVar5 = ((uint (*)())FUN_00a2ad00)(*(undefined2 *)(iVar6 + param_5));
    iVar6 = iVar6 + 2;
    *(undefined4 *)(iVar2 + param_4) = uVar5;
    iVar7 = iVar2 + 4;
    break;
  case 0x7a:
    bVar4 = *(byte *)(iVar6 + param_5);
    if ((uVar3 & 1) == 0) {
      bVar4 = bVar4 >> 4;
    }
    else {
      iVar6 = iVar6 + 1;
    }
    iVar7 = iVar2 + 1;
    *(byte *)(iVar2 + param_4) = bVar4 & 0xf;
    break;
  case 0x7e:
    uVar5 = ((uint (*)())FUN_00a2ac50)(*(undefined2 *)(iVar6 + param_5));
    *(undefined4 *)(iVar2 + param_4) = uVar5;
    iVar7 = iVar2 + 4;
    iVar6 = iVar6 + 2;
    break;
  case 0x7f:
    *(undefined1 *)(iVar2 + 3 + param_4) = 0xff;
    *(undefined1 *)(iVar2 + 2 + param_4) = *(undefined1 *)(iVar6 + 2 + param_5);
    *(undefined1 *)(iVar2 + 1 + param_4) = *(undefined1 *)(iVar6 + 1 + param_5);
    *(undefined1 *)(iVar2 + param_4) = *(undefined1 *)(iVar6 + param_5);
    iVar7 = iVar2 + 4;
    iVar6 = iVar6 + 3;
  }
  *param_2 = iVar7;
  *param_3 = iVar6;
  *param_6 = uVar3;
  return;
}



#pragma code_seg(".text$00A2AC50")
undefined4  FUN_00a2ac50(uint param_1)
{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = CONCAT31(CONCAT21(CONCAT11(-((byte)(param_1 >> 0xf) & 1),
                                       (char)(((param_1 >> 10 & 0x1f) * 0xff + 0x10) / 0x1f)),
                              (char)(((param_1 >> 5 & 0x1f) * 0xff + 0x10) / 0x1f)),
                     (char)(((param_1 & 0x1f) * 0xff + 0x10) / 0x1f));
  }
  return uVar1;
}



#pragma code_seg(".text$00A2AD00")
undefined4  FUN_00a2ad00(uint param_1)
{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = CONCAT31(CONCAT21(CONCAT11(0xff,(char)(((param_1 >> 0xb & 0x1f) * 0xff + 0x10) / 0x1f)),
                              (char)(((param_1 >> 5 & 0x3f) * 0xff + 0x20) / 0x3f)),
                     (char)(((param_1 & 0x1f) * 0xff + 0x10) / 0x1f));
  }
  return uVar1;
}



#pragma code_seg(".text$00A2ADA0")
undefined4  FUN_00a2ada0(uint param_1)
{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = CONCAT31(CONCAT21(CONCAT11(0xff,(char)(((param_1 >> 10 & 0x3f) * 0xff + 0x20) / 0x3f)),
                              (char)(((param_1 >> 5 & 0x1f) * 0xff + 0x10) / 0x1f)),
                     (char)(((param_1 & 0x1f) * 0xff + 0x10) / 0x1f));
  }
  return uVar1;
}


