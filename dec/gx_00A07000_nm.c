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
int  FUN_00a07000(undefined4 param_1);
undefined4  FUN_00a07180(int param_1);
undefined4  FUN_00a07280(int param_1, undefined4 *param_2);
undefined4  FUN_00a072e0(int param_1);
undefined4  FUN_00a07420(int param_1, undefined4 param_2, int param_3);
undefined4  FUN_00a07490(int param_1, uint *param_2, undefined4 param_3);
undefined4  FUN_00a074d0(int param_1, int *param_2);
undefined4  FUN_00a07530(int param_1);
undefined4  FUN_00a07580(undefined4 param_1, int *param_2);
undefined4  FUN_00a075b0(int param_1, int *param_2);
undefined4  FUN_00a07610(int param_1);
undefined4  FUN_00a076b0(int param_1, int param_2, int param_3);
int  FUN_00a07a80(int param_1, int param_2, int param_3);
undefined4  FUN_00a07ac0(int param_1, uint *param_2);
undefined4  FUN_00a07b70(undefined4 param_1, char *param_2, char *param_3);
undefined4  FUN_00a07be0(int *param_1, int param_2, int param_3);
undefined4  FUN_00a07cd0(undefined4 param_1);
int *  FUN_00a07d30(undefined4 param_1, int param_2, undefined1 *param_3, int param_4);
undefined4 *  FUN_00a08050();
undefined4  FUN_00a08160(undefined4 param_1);
undefined4  FUN_00a081d0(undefined4 *param_1, undefined4 param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 *  FUN_00a08270(int param_1, int param_2);
undefined4  FUN_00a084d0(int param_1, int param_2, undefined4 param_3, undefined4 param_4);
bool  FUN_00a08510(int param_1, int param_2, int param_3, int param_4);
/* WARNING: Removing unreachable block (ram,0x00a097cb) */ /* WARNING: Removing unreachable block (ram,0x00a0986d) */ /* WARNING: Removing unreachable block (ram,0x00a09358) */ /* WARNING: Removing unreachable block (ram,0x00a0992d) */ /* WARNING: Removing unreachable block (ram,0x00a0944c) */ /* WARNING: Removing unreachable block (ram,0x00a09648) */ int  FUN_00a08c50(uint *param_1, ushort *param_2, int param_3, int param_4, int param_5, int param_6, int param_7);
void  FUN_00a09960(undefined4 *param_1, int param_2, int param_3);
undefined4 *  FUN_00a09ac0();
undefined4  FUN_00a09be0(undefined4 param_1);
bool  FUN_00a09d10(undefined4 *param_1, undefined4 param_2);
undefined4 *  FUN_00a09d80(int param_1);
uint  FUN_00a0a4a0(int param_1, int param_2, int param_3, int param_4);
undefined4  FUN_00a0a600(undefined4 param_1, byte *param_2, byte *param_3, int param_4);
int  FUN_00a0b1d0(char *param_1, int param_2);
int  FUN_00a0b270(byte *param_1, byte *param_2, int param_3, int param_4, undefined4 param_5, int param_6, byte param_7, byte param_8, byte param_9, byte param_10);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int  FUN_00a0b740(int param_1, int param_2, int param_3, int param_4);
int  FUN_00a0c100(uint param_1);
undefined4  FUN_00a0c120(undefined4 param_1, uint *param_2, uint *param_3, int param_4, int param_5, uint param_6, uint param_7, uint param_8, uint param_9);
int  FUN_00a0cc20(uint param_1);
undefined4 *  FUN_00a0cc50();
undefined4  FUN_00a0cd40(undefined4 param_1);
uint FUN_0090cd3d();
uint FUN_0090cd4a();
uint FUN_0090cd65();
uint FUN_0090cd8c();
uint FUN_0090cdb3();
uint FUN_0090cdcc();
uint FUN_0090cdda();
extern undefined DAT_00000008;
extern undefined DAT_0000000f;
extern undefined DAT_00000010;
extern undefined DAT_00aed334;
extern undefined DAT_00aed348;
extern undefined _DAT_00bbd298;
extern undefined _DAT_00bbd29c;
extern undefined _DAT_00bbd2a0;
extern undefined _DAT_00bbd2a4;

#pragma code_seg(".text$00A07000")
int  FUN_00a07000(undefined4 param_1)
{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  byte local_18 [6];
  undefined1 local_12;
  
  iVar2 = FUN_0090cd3d(0x4c);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)FUN_0090cd3d(0x6170);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0090cd4a(iVar2);
      return 0;
    }
    *(undefined4 **)(iVar2 + 0x48) = puVar3;
    *(undefined4 *)(iVar2 + 0x40) = 0;
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    puVar3[1] = 0;
    puVar3[0xe] = param_1;
    *puVar3 = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 1;
    puVar3[0x11] = 3;
    puVar3[0x12] = 7;
    puVar3[0x13] = 0xf;
    puVar3[0x14] = 0x1f;
    puVar3[0x15] = 0x3f;
    puVar3[0x16] = 0x7f;
    puVar3[0x17] = 0xff;
    puVar3[0x18] = 0x1ff;
    puVar3[0x19] = 0x3ff;
    puVar3[0x1a] = 0x7ff;
    puVar3[0x1b] = 0xfff;
    iVar4 = FUN_0090cd65(param_1,local_18,6);
    pbVar6 = local_18;
    pbVar7 = local_18;
    if (iVar4 == 0) {
      FUN_0090cd4a(puVar3);
      FUN_0090cd4a(iVar2);
      return 0;
    }
    local_12 = 0;
    pbVar8 = &DAT_00aed334;
    do {
      bVar1 = *pbVar8;
      bVar9 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_00a070dc:
        uVar5 = -(uint)bVar9 | 1;
        goto LAB_00a070e1;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar8[1];
      bVar9 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_00a070dc;
      pbVar8 = pbVar8 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_00a070e1:
    if (uVar5 != 0) {
      pbVar6 = &DAT_00aed348;
      do {
        bVar1 = *pbVar6;
        bVar9 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_00a07138:
          uVar5 = -(uint)bVar9 | 1;
          goto LAB_00a0713d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar9 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_00a07138;
        pbVar6 = pbVar6 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_00a0713d:
      if (uVar5 != 0) {
        FUN_0090cd4a(puVar3);
        FUN_0090cd4a(iVar2);
        return 0;
      }
    }
    iVar4 = ((uint (*)())FUN_00a07180)(iVar2);
    if (iVar4 != 0) {
      return iVar2;
    }
    FUN_0090cd4a(puVar3);
    FUN_0090cd4a(iVar2);
  }
  return 0;
}



#pragma code_seg(".text$00A07180")
undefined4  FUN_00a07180(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte local_18;
  byte local_17;
  undefined1 local_16;
  int local_14;
  int local_10;
  
  iVar3 = *(int *)(param_1 + 0x48);
  iVar1 = ((uint (*)())FUN_00a07580)(*(undefined4 *)(iVar3 + 0x38),param_1);
  if (iVar1 != 0) {
    iVar1 = ((uint (*)())FUN_00a07580)(*(undefined4 *)(iVar3 + 0x38),param_1 + 4);
    if (iVar1 != 0) {
      iVar1 = FUN_0090cd65(*(undefined4 *)(iVar3 + 0x38),&local_18,3);
      if (iVar1 != 0) {
        *(int *)(param_1 + 8) = ((int)((local_18 & 0x70) + 1) >> 4) + 1;
        iVar1 = (local_18 & 7) + 1;
        *(int *)(param_1 + 0xc) = iVar1;
        *(uint *)(param_1 + 0x10) = (uint)local_17;
        if ((local_18 & 0x80) != 0) {
          iVar1 = 1 << (sbyte)iVar1;
          uVar2 = FUN_0090cd3d(iVar1 * 3);
          *(undefined4 *)(param_1 + 0x3c) = uVar2;
          if (0 < iVar1) {
            iVar4 = 0;
            iVar5 = 0;
            local_14 = iVar3;
            local_10 = iVar1;
            do {
              iVar3 = FUN_0090cd65(*(undefined4 *)(local_14 + 0x38),&local_18,3);
              if (iVar3 == 0) {
                return 0;
              }
              iVar5 = iVar5 + 1;
              *(byte *)(iVar4 + *(int *)(param_1 + 0x3c)) = local_18;
              *(byte *)(iVar4 + 1 + *(int *)(param_1 + 0x3c)) = local_17;
              *(undefined1 *)(iVar4 + 2 + *(int *)(param_1 + 0x3c)) = local_16;
              iVar4 = iVar4 + 3;
            } while (iVar5 < local_10);
          }
        }
        return 1;
      }
    }
  }
  return 0;
}



#pragma code_seg(".text$00A07280")
undefined4  FUN_00a07280(int param_1, undefined4 *param_2)
{
  uint stack0xfffffff8;

  int iVar1;
  char unaff_SI;
  
  iVar1 = FUN_0090cd65(*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x38),&stack0xfffffff8,1);
  if (iVar1 == 0) {
    return 0;
  }
  if (unaff_SI == ',') {
    *param_2 = 2;
  }
  else if (unaff_SI == '!') {
    *param_2 = 3;
  }
  else {
    if (unaff_SI != ';') {
      *param_2 = 0;
      return 0;
    }
    *param_2 = 4;
  }
  return 1;
}



#pragma code_seg(".text$00A072E0")
undefined4  FUN_00a072e0(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte local_18;
  undefined1 local_17;
  undefined1 local_16;
  int local_14;
  int local_10;
  
  iVar3 = *(int *)(param_1 + 0x48);
  iVar1 = ((uint (*)())FUN_00a07580)(*(undefined4 *)(iVar3 + 0x38),param_1 + 0x14);
  if (((iVar1 != 0) &&
      (iVar1 = ((uint (*)())FUN_00a07580)(*(undefined4 *)(iVar3 + 0x38),param_1 + 0x18), iVar1 != 0)) &&
     (iVar1 = ((uint (*)())FUN_00a07580)(*(undefined4 *)(iVar3 + 0x38),param_1 + 0x1c), iVar1 != 0)) {
    iVar1 = ((uint (*)())FUN_00a07580)(*(undefined4 *)(iVar3 + 0x38),param_1 + 0x20);
    if ((iVar1 != 0) &&
       (iVar1 = FUN_0090cd65(*(undefined4 *)(iVar3 + 0x38),&local_18,1), iVar1 != 0)) {
      iVar1 = (local_18 & 7) + 1;
      *(int *)(param_1 + 0x28) = iVar1;
      *(uint *)(param_1 + 0x24) = local_18 & 0x40;
      if ((local_18 & 0x80) != 0) {
        iVar1 = 1 << (sbyte)iVar1;
        if (*(int *)(param_1 + 0x40) != 0) {
          FUN_0090cd4a(*(int *)(param_1 + 0x40));
        }
        uVar2 = FUN_0090cd3d(iVar1 * 3);
        *(undefined4 *)(param_1 + 0x40) = uVar2;
        if (0 < iVar1) {
          iVar4 = 0;
          iVar5 = 0;
          local_14 = iVar3;
          local_10 = iVar1;
          do {
            iVar3 = FUN_0090cd65(*(undefined4 *)(local_14 + 0x38),&local_18,3);
            if (iVar3 == 0) {
              return 0;
            }
            iVar5 = iVar5 + 1;
            *(byte *)(iVar4 + *(int *)(param_1 + 0x40)) = local_18;
            *(undefined1 *)(iVar4 + 1 + *(int *)(param_1 + 0x40)) = local_17;
            *(undefined1 *)(iVar4 + 2 + *(int *)(param_1 + 0x40)) = local_16;
            iVar4 = iVar4 + 3;
            iVar3 = local_14;
          } while (iVar5 < local_10);
        }
      }
      *(int *)(iVar3 + 0x34) = *(int *)(param_1 + 0x1c) * *(int *)(param_1 + 0x20);
      ((uint (*)())FUN_00a07610)(param_1);
      return 1;
    }
  }
  return 0;
}



#pragma code_seg(".text$00A07420")
undefined4  FUN_00a07420(int param_1, undefined4 param_2, int param_3)
{
  uint stack0xfffffff4;

  int iVar1;
  int iVar2;
  int unaff_ESI;
  
  iVar2 = *(int *)(param_1 + 0x48);
  if (param_3 == 0) {
    param_3 = *(int *)(param_1 + 0x1c);
  }
  *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) - param_3;
  iVar1 = ((uint (*)())FUN_00a076b0)(param_1,param_2,param_3);
  if (iVar1 != 1) {
    return 0;
  }
  if (*(int *)(iVar2 + 0x34) == 0) {
    do {
      iVar2 = ((uint (*)())FUN_00a075b0)(param_1,&stack0xfffffff4);
      if (iVar2 == 0) {
        return 0;
      }
    } while (unaff_ESI != 0);
  }
  return 1;
}



#pragma code_seg(".text$00A07490")
undefined4  FUN_00a07490(int param_1, uint *param_2, undefined4 param_3)
{
  uint stack0xfffffff4;

  int iVar1;
  undefined4 uVar2;
  byte unaff_SI;
  
  iVar1 = FUN_0090cd65(*(undefined4 *)(*(int *)(param_1 + 0x48) + 0x38),&stack0xfffffff4,1);
  if (iVar1 == 0) {
    return 0;
  }
  *param_2 = (uint)unaff_SI;
  uVar2 = ((uint (*)())FUN_00a074d0)(param_1,param_3);
  return uVar2;
}



#pragma code_seg(".text$00A074D0")
undefined4  FUN_00a074d0(int param_1, int *param_2)
{
  uint stack0xfffffff4;

  int iVar1;
  int iVar2;
  char unaff_SI;
  
  iVar2 = *(int *)(param_1 + 0x48);
  iVar1 = FUN_0090cd65(*(undefined4 *)(iVar2 + 0x38),&stack0xfffffff4,1);
  if (iVar1 == 0) {
    return 0;
  }
  if (unaff_SI == '\0') {
    *param_2 = 0;
  }
  else {
    *param_2 = iVar2 + 0x70;
    *(char *)(iVar2 + 0x70) = unaff_SI;
    iVar2 = FUN_0090cd65(*(undefined4 *)(iVar2 + 0x38),*param_2 + 1,unaff_SI);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 1;
}



/* mac: _DGifCloseFile (mac 00586732, fp) */
#pragma code_seg(".text$00A07530")
undefined4  FUN_00a07530(int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x48);
    if (*(int *)(param_1 + 0x40) != 0) {
      FUN_0090cd4a(*(int *)(param_1 + 0x40));
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      FUN_0090cd4a(*(int *)(param_1 + 0x3c));
    }
    if (iVar1 != 0) {
      FUN_0090cd4a(iVar1);
    }
    FUN_0090cd4a(param_1);
    return 1;
  }
  return 0;
}



#pragma code_seg(".text$00A07580")
undefined4  FUN_00a07580(undefined4 param_1, int *param_2)
{
  uint stack0xfffffff8;

  int iVar1;
  short unaff_SI;
  
  iVar1 = FUN_0090cd65(param_1,&stack0xfffffff8,2);
  if (iVar1 == 0) {
    return 0;
  }
  *param_2 = (int)unaff_SI;
  return 1;
}



#pragma code_seg(".text$00A075B0")
undefined4  FUN_00a075b0(int param_1, int *param_2)
{
  uint stack0xfffffff4;

  int iVar1;
  int iVar2;
  char unaff_SI;
  
  iVar2 = *(int *)(param_1 + 0x48);
  iVar1 = FUN_0090cd65(*(undefined4 *)(iVar2 + 0x38),&stack0xfffffff4,1);
  if (iVar1 == 0) {
    return 0;
  }
  if (unaff_SI == '\0') {
    *param_2 = 0;
    *(undefined1 *)(iVar2 + 0x70) = 0;
    *(undefined4 *)(iVar2 + 0x34) = 0;
  }
  else {
    *param_2 = iVar2 + 0x70;
    *(char *)(iVar2 + 0x70) = unaff_SI;
    iVar2 = FUN_0090cd65(*(undefined4 *)(iVar2 + 0x38),*param_2 + 1,unaff_SI);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 1;
}



#pragma code_seg(".text$00A07610")
undefined4  FUN_00a07610(int param_1)
{
  uint stack0xfffffff4;

  int iVar1;
  int iVar2;
  int iVar3;
  byte unaff_SI;
  
  iVar3 = *(int *)(param_1 + 0x48);
  FUN_0090cd65(*(undefined4 *)(iVar3 + 0x38),&stack0xfffffff4,1);
  *(undefined1 *)(iVar3 + 0x70) = 0;
  *(uint *)(iVar3 + 8) = (uint)unaff_SI;
  iVar2 = 1 << (unaff_SI & 0x1f);
  iVar1 = unaff_SI + 1;
  *(int *)(iVar3 + 0xc) = iVar2;
  *(int *)(iVar3 + 0x10) = iVar2 + 1;
  *(int *)(iVar3 + 0x14) = iVar2 + 2;
  *(int *)(iVar3 + 0x18) = iVar1;
  *(int *)(iVar3 + 0x1c) = 1 << ((byte)iVar1 & 0x1f);
  *(undefined4 *)(iVar3 + 0x28) = 0;
  *(undefined4 *)(iVar3 + 0x20) = 0x1002;
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  *(undefined4 *)(iVar3 + 0x30) = 0;
  iVar1 = iVar3 + 0x3ffc;
  do {
    *(undefined4 *)(iVar3 + 0x2170) = 0x1002;
    *(undefined4 *)(iVar3 + 0x2174) = 0x1002;
    *(undefined4 *)(iVar3 + 0x2178) = 0x1002;
    *(undefined4 *)(iVar3 + 0x217c) = 0x1002;
    *(undefined4 *)(iVar3 + 0x2180) = 0x1002;
    iVar3 = iVar3 + 0x14;
  } while (iVar3 < iVar1);
  return 1;
}



#pragma code_seg(".text$00A076B0")
undefined4  FUN_00a076b0(int param_1, int param_2, int param_3)
{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar2 = *(int *)(param_1 + 0x48);
  local_28 = iVar2 + 0x2170;
  local_2c = *(int *)(iVar2 + 0x10);
  local_24 = *(int *)(iVar2 + 0xc);
  iVar4 = *(int *)(iVar2 + 0x20);
  local_14 = *(int *)(iVar2 + 0x28);
  for (iVar7 = 0; (local_14 != 0 && (local_30 = iVar4, iVar7 < param_3)); iVar7 = iVar7 + 1) {
    bVar1 = *(byte *)(local_14 + 0x16f + iVar2);
    if ((uint)bVar1 != *(uint *)(param_1 + 0x2c)) {
      *(byte *)(iVar7 + param_2) = bVar1;
    }
    local_14 = local_14 + -1;
  }
  if (iVar7 < param_3) {
    local_20 = param_3 + -1;
    iVar6 = iVar4;
    do {
      iVar4 = ((uint (*)())FUN_00a07ac0)(iVar2,&local_34);
      if (iVar4 == 0) {
        return 0;
      }
      local_18 = local_34;
      if (local_34 == local_2c) {
        if ((iVar7 != local_20) || (*(int *)(iVar2 + 0x34) != 0)) {
          iVar7 = local_20;
        }
        iVar4 = iVar6;
        iVar8 = iVar7 + 1;
      }
      else {
        iVar8 = iVar7;
        if (local_34 == local_24) {
          iVar4 = iVar2;
          do {
            *(undefined4 *)(iVar4 + 0x2170) = 0x1002;
            *(undefined4 *)(iVar4 + 0x2174) = 0x1002;
            *(undefined4 *)(iVar4 + 0x2178) = 0x1002;
            *(undefined4 *)(iVar4 + 0x217c) = 0x1002;
            *(undefined4 *)(iVar4 + 0x2180) = 0x1002;
            iVar4 = iVar4 + 0x14;
          } while (iVar4 < iVar2 + 0x3ffc);
          *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x10) + 1;
          iVar4 = *(int *)(iVar2 + 8) + 1;
          *(int *)(iVar2 + 0x18) = iVar4;
          *(int *)(iVar2 + 0x1c) = 1 << ((byte)iVar4 & 0x1f);
          *(undefined4 *)(iVar2 + 0x20) = 0x1002;
          iVar4 = 0x1002;
        }
        else {
          if (local_34 < local_24) {
            if (local_34 == *(int *)(param_1 + 0x2c)) {
              iVar8 = iVar7 + 1;
            }
            else {
              iVar8 = iVar7 + 1;
              *(char *)(iVar7 + param_2) = (char)local_34;
            }
          }
          else {
            if (*(int *)(iVar2 + 0x2170 + local_34 * 4) == 0x1002) {
              if (local_34 != *(int *)(iVar2 + 0x14) + -2) {
                return 0;
              }
              local_18 = iVar6;
              uVar3 = ((uint (*)())FUN_00a07a80)(local_28,iVar6,local_24);
              *(undefined1 *)(local_14 + 0x170 + iVar2) = uVar3;
              *(undefined1 *)(*(int *)(iVar2 + 0x14) + 0x116d + iVar2) = uVar3;
              local_14 = local_14 + 1;
            }
            iVar4 = 1;
            if (local_24 < local_18) {
              iVar5 = iVar4;
              if (0xfff < local_18) {
                return 0;
              }
              do {
                *(undefined1 *)(local_14 + 0x170 + iVar2) =
                     *(undefined1 *)(iVar2 + 0x116f + local_18);
                local_18 = *(int *)(iVar2 + 0x2170 + local_18 * 4);
                local_14 = local_14 + 1;
                iVar4 = iVar5 + 1;
                local_1c = iVar7;
                if ((0xfff < iVar5) || (local_18 <= local_24)) break;
                iVar5 = iVar4;
              } while (local_18 < 0x1000);
            }
            if ((0xffe < iVar4) || (0xfff < local_18)) {
              return 0;
            }
            *(char *)(local_14 + 0x170 + iVar2) = (char)local_18;
            local_14 = local_14 + 1;
            for (; (local_14 != 0 && (local_30 = iVar6, iVar8 < param_3)); iVar8 = iVar8 + 1) {
              bVar1 = *(byte *)(local_14 + 0x16f + iVar2);
              if ((uint)bVar1 != *(uint *)(param_1 + 0x2c)) {
                *(byte *)(iVar8 + param_2) = bVar1;
              }
              local_14 = local_14 + -1;
            }
          }
          iVar4 = local_34;
          if (iVar6 != 0x1002) {
            *(int *)(iVar2 + 0x2168 + *(int *)(iVar2 + 0x14) * 4) = iVar6;
            if (local_34 == *(int *)(iVar2 + 0x14) + -2) {
              uVar3 = ((uint (*)())FUN_00a07a80)(local_28,iVar6,local_24);
              *(undefined1 *)(*(int *)(iVar2 + 0x14) + 0x116d + iVar2) = uVar3;
              iVar4 = local_34;
            }
            else {
              uVar3 = ((uint (*)())FUN_00a07a80)(local_28,local_34,local_24);
              *(undefined1 *)(*(int *)(iVar2 + 0x14) + 0x116d + iVar2) = uVar3;
              iVar4 = local_34;
            }
          }
        }
      }
      iVar6 = iVar4;
      iVar7 = iVar8;
    } while (iVar8 < param_3);
  }
  *(int *)(iVar2 + 0x20) = iVar4;
  *(int *)(iVar2 + 0x28) = local_14;
  return 1;
}



#pragma code_seg(".text$00A07A80")
int  FUN_00a07a80(int param_1, int param_2, int param_3)
{
  bool bVar1;
  int iVar2;
  
  if (param_3 < param_2) {
    iVar2 = 1;
    do {
      param_2 = *(int *)(param_1 + param_2 * 4);
      if (param_2 <= param_3) {
        return param_2;
      }
      bVar1 = iVar2 < 0x1000;
      iVar2 = iVar2 + 1;
    } while (bVar1);
  }
  return param_2;
}



#pragma code_seg(".text$00A07AC0")
undefined4  FUN_00a07ac0(int param_1, uint *param_2)
{
  uint stack0xfffffff0;

  int iVar1;
  int iVar2;
  uint uVar3;
  byte unaff_SI;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x2c) < iVar1) {
    do {
      iVar1 = ((uint (*)())FUN_00a07b70)(*(undefined4 *)(param_1 + 0x38),param_1 + 0x70,&stack0xfffffff0);
      if (iVar1 == 0) {
        return 0;
      }
      iVar2 = *(int *)(param_1 + 0x2c) + 8;
      iVar1 = *(int *)(param_1 + 0x18);
      uVar3 = (uint)unaff_SI << ((byte)*(int *)(param_1 + 0x2c) & 0x1f) | *(uint *)(param_1 + 0x30);
      *(uint *)(param_1 + 0x30) = uVar3;
      *(int *)(param_1 + 0x2c) = iVar2;
    } while (iVar2 < iVar1);
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x30);
  }
  *param_2 = uVar3 & *(uint *)(param_1 + 0x3c + iVar1 * 4);
  iVar1 = *(int *)(param_1 + 0x18);
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) >> ((byte)iVar1 & 0x1f);
  iVar2 = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - iVar1;
  *(int *)(param_1 + 0x14) = iVar2;
  if ((*(int *)(param_1 + 0x1c) < iVar2) && (iVar1 < 0xc)) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) * 2;
    *(int *)(param_1 + 0x18) = iVar1 + 1;
  }
  return 1;
}



#pragma code_seg(".text$00A07B70")
undefined4  FUN_00a07b70(undefined4 param_1, char *param_2, char *param_3)
{
  byte bVar1;
  int iVar2;
  
  if (*param_2 != '\0') {
    bVar1 = param_2[1];
    param_2[1] = bVar1 + 1;
    *param_3 = param_2[bVar1];
    *param_2 = *param_2 + -1;
    return 1;
  }
  iVar2 = FUN_0090cd65(param_1,param_2,1);
  if ((iVar2 != 0) && (iVar2 = FUN_0090cd65(param_1,param_2 + 1,*param_2), iVar2 != 0)) {
    *param_3 = param_2[1];
    param_2[1] = '\x02';
    *param_2 = *param_2 + -1;
    return 1;
  }
  return 0;
}



/* mac: _DGifGetExtensionNext (mac 005866bc, calls) */
#pragma code_seg(".text$00A07BE0")
undefined4  FUN_00a07be0(int *param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 8;
  uVar6 = param_1[6];
  iVar3 = param_1[5];
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  if ((int)uVar6 < 0) {
    uVar6 = 0;
  }
  iVar1 = param_1[8];
  if (param_1[1] < (int)(uVar6 + iVar1)) {
    uVar6 = param_1[1] - iVar1;
  }
  iVar2 = param_1[7];
  if (*param_1 < iVar3 + iVar2) {
    iVar3 = *param_1 - iVar2;
  }
  if ((-1 < (int)uVar6) && (-1 < iVar3)) {
    iVar4 = 0;
    if (0 < iVar1) {
      while( true ) {
        iVar1 = ((uint (*)())FUN_00a07420)(param_1,uVar6 * param_3 + param_2 + iVar3,iVar2);
        if (iVar1 == 0) {
          return 0;
        }
        if (param_1[9] == 0) {
          uVar6 = uVar6 + 1;
          iVar1 = param_1[8];
        }
        else {
          uVar6 = uVar6 + iVar5;
          iVar1 = param_1[8];
          if (iVar1 <= (int)uVar6) {
            if ((iVar5 - 1U & uVar6) != 0) {
              iVar5 = iVar5 >> 1;
            }
            uVar6 = iVar5 >> 1;
          }
        }
        iVar4 = iVar4 + 1;
        if (iVar1 <= iVar4) break;
        iVar2 = param_1[7];
      }
    }
    return 1;
  }
  return 0;
}



/* mac: GIFSkipImage (mac 00586786, fp) */
#pragma code_seg(".text$00A07CD0")
undefined4  FUN_00a07cd0(undefined4 param_1)
{
  uint stack0xfffffff8;

  char cVar1;
  int iVar2;
  byte unaff_SI;
  longlong lVar3;
  
  while( true ) {
    iVar2 = FUN_0090cd65(param_1,&stack0xfffffff8,1);
    if (iVar2 == 0) {
      return 0;
    }
    lVar3 = FUN_0090cdda(param_1);
    cVar1 = FUN_0090cdb3(param_1,lVar3 + (ulonglong)unaff_SI);
    if (cVar1 == '\0') break;
    if (unaff_SI == 0) {
      return 1;
    }
  }
  return 0;
}



/* mac: GIFgetinfo (mac 00586f4c, fp) */
#pragma code_seg(".text$00A07D30")
int *  FUN_00a07d30(undefined4 param_1, int param_2, undefined1 *param_3, int param_4)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  char local_14;
  
  cVar5 = '\x01';
  iVar8 = -1;
  FUN_0090cdb3(param_1,0,0);
  piVar2 = (int *)((uint (*)())FUN_00a07000)(param_1);
  if (piVar2 != (int *)0x0) {
    piVar2[0xb] = -1;
    piVar2[0xd] = 0;
    while( true ) {
      iVar3 = ((uint (*)())FUN_00a07280)(piVar2,&local_28);
      if (iVar3 == 0) {
        cVar5 = '\0';
      }
      if (local_28 == 2) {
        iVar3 = ((uint (*)())FUN_00a072e0)(piVar2);
        if (iVar3 == 0) {
          cVar5 = '\0';
        }
        iVar8 = iVar8 + 1;
        if (param_3 == (undefined1 *)0x0) {
          iVar3 = ((uint (*)())FUN_00a07cd0)(param_1);
          if (iVar3 == 0) {
            cVar5 = '\0';
          }
        }
        else {
          if (iVar8 == 0) {
            iVar3 = piVar2[0xb];
            if (iVar3 < 0) {
              iVar3 = piVar2[4];
            }
            if (0 < piVar2[1]) {
              iVar6 = 0;
              puVar7 = param_3;
              do {
                puVar9 = puVar7;
                for (iVar4 = *piVar2; iVar4 != 0; iVar4 = iVar4 + -1) {
                  *puVar9 = (char)iVar3;
                  puVar9 = puVar9 + 1;
                }
                puVar7 = puVar7 + param_4;
                iVar6 = iVar6 + 1;
                local_1c = iVar3;
                local_18 = iVar8;
                local_14 = cVar5;
              } while (iVar6 < piVar2[1]);
            }
          }
          if (iVar8 < param_2) {
            if (piVar2[0xd] == 4) {
              iVar3 = ((uint (*)())FUN_00a07be0)(piVar2,param_3,param_4);
              if (iVar3 == 0) {
                cVar5 = '\0';
              }
            }
            else {
              if (piVar2[0xd] == 8) {
                iVar3 = piVar2[6];
                iVar6 = piVar2[8] + iVar3;
                if (iVar3 < iVar6) {
                  puVar7 = param_3 + param_4 * iVar3;
                  do {
                    if ((-1 < iVar3) && (iVar3 < piVar2[1])) {
                      iVar6 = piVar2[5];
                      iVar4 = piVar2[7];
                      if (iVar6 < 0) {
                        iVar4 = iVar4 + iVar6;
                        iVar6 = 0;
                      }
                      if (*piVar2 < iVar6 + iVar4) {
                        iVar4 = -(iVar6 - *piVar2);
                      }
                      iVar1 = piVar2[0xb];
                      if (iVar1 < 0) {
                        iVar1 = piVar2[4];
                        puVar9 = puVar7 + iVar6;
                        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
                          *puVar9 = (char)iVar1;
                          puVar9 = puVar9 + 1;
                        }
                        iVar6 = piVar2[6] + piVar2[8];
                      }
                      else {
                        puVar9 = puVar7 + iVar6;
                        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
                          *puVar9 = (char)iVar1;
                          puVar9 = puVar9 + 1;
                        }
                        iVar6 = piVar2[6] + piVar2[8];
                      }
                    }
                    puVar7 = puVar7 + param_4;
                    iVar3 = iVar3 + 1;
                    local_18 = iVar8;
                    local_14 = cVar5;
                  } while (iVar3 < iVar6);
                }
              }
              iVar3 = ((uint (*)())FUN_00a07cd0)(param_1);
              if (iVar3 == 0) {
                cVar5 = '\0';
              }
            }
          }
          else {
            iVar3 = ((uint (*)())FUN_00a07be0)(piVar2,param_3,param_4);
            if (iVar3 == 0) {
              cVar5 = '\0';
            }
          }
        }
      }
      else if (local_28 == 3) {
        iVar3 = ((uint (*)())FUN_00a07490)(piVar2,&local_20,&local_24);
        if (iVar3 == 0) {
          cVar5 = '\0';
        }
        if (local_20 == 0xf9) {
          piVar2[0xd] = *(byte *)(local_24 + 1) & 0x1c;
          piVar2[0xc] = (uint)*(ushort *)(local_24 + 2);
          if ((*(byte *)(local_24 + 1) & 1) != 0) {
            piVar2[0xb] = (uint)*(byte *)(local_24 + 4);
          }
        }
        while (local_24 != 0) {
          iVar3 = ((uint (*)())FUN_00a074d0)(piVar2,&local_24);
          if (iVar3 == 0) {
            cVar5 = '\0';
          }
        }
      }
      if (cVar5 == '\0') {
        ((uint (*)())FUN_00a07530)(piVar2);
        return (int *)0x0;
      }
      if (local_28 == 4) break;
      if ((param_3 != (undefined1 *)0x0) && (param_2 <= iVar8)) {
        return piVar2;
      }
    }
    if (param_3 == (undefined1 *)0x0) {
      piVar2[0x11] = iVar8 + 1;
    }
  }
  return piVar2;
}



/* mac: _GIF_about (mac 005867ea, const) */
#pragma code_seg(".text$00A08050")
undefined4 *  FUN_00a08050()
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  puVar2 = (undefined4 *)FUN_0090cd3d(0x100);
  if (puVar2 != (undefined4 *)0x0) {
    puVar5 = puVar2;
    for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *puVar2 = 0x2e474946;
    puVar2[1] = 0x100;
    puVar2[2] = 0x159;
    *(undefined1 *)(puVar2 + 3) = 0xd7;
    *(undefined1 *)((int)puVar2 + 0xd) = 0xb4;
    pcVar4 = (char *)(puVar2 + 0xf);
    pcVar6 = ".gif";
    *(byte *)((int)puVar2 + 0xe) = *(byte *)((int)puVar2 + 0xe) | 1;
    puVar2[5] = 0;
    puVar2[6] = 100;
    *(byte *)((int)puVar2 + 0xf) = *(byte *)((int)puVar2 + 0xf) | 2;
    puVar2[7] = 0x47494666;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x1f);
    pcVar6 = "FrANK G. Barchard";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x27);
    pcVar6 = "1.20";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x29);
    pcVar6 = "GIF";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x2b);
    pcVar6 = "GIF";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x2f);
    pcVar6 = "Compuserve GIF";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    *(undefined1 *)(puVar2 + 0x37) = 1;
    *(undefined1 *)((int)puVar2 + 0xdd) = 8;
    *(undefined1 *)((int)puVar2 + 0xde) = 8;
    *(undefined1 *)((int)puVar2 + 0xdf) = 8;
  }
  return puVar2;
}



#pragma code_seg(".text$00A08160")
undefined4  FUN_00a08160(undefined4 param_1)
{
  int iVar1;
  undefined4 uVar2;
  char local_10 [8];
  
  uVar2 = 0;
  FUN_0090cdb3(param_1,0,0);
  iVar1 = FUN_0090cd65(param_1,local_10,6);
  if (iVar1 != 0) {
    iVar1 = _strncmp(local_10,"GIF87a",6);
    if ((iVar1 != 0) && (iVar1 = _strncmp(local_10,"GIF89a",6), iVar1 != 0)) {
      return 0;
    }
    uVar2 = 100;
  }
  return uVar2;
}



/* mac: _GIF_open (mac 005878cc, fp) */
#pragma code_seg(".text$00A081D0")
undefined4  FUN_00a081d0(undefined4 *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  puVar1 = (undefined4 *)FUN_0090cd3d(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0xffffffff;
    *puVar1 = 0x2e474946;
    puVar1[1] = 0x18;
    puVar1[4] = param_2;
    *param_1 = puVar1;
    iVar2 = ((uint (*)())FUN_00a07d30)(param_2,0,0,0);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined4 *)(iVar2 + 0x44);
      puVar1[2] = uVar3;
      iVar2 = ((uint (*)())FUN_00a07530)(iVar2);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}



/* mac: _GIF_info (mac 0058769a, fp) */
#pragma code_seg(".text$00A08270")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ undefined4 *  FUN_00a08270(int param_1, int param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int local_24;
  
  puVar8 = (undefined4 *)0x0;
  puVar5 = (undefined4 *)((uint (*)())FUN_00a07d30)(*(undefined4 *)(param_1 + 0x10),param_2,0,0);
  if (puVar5 != (undefined4 *)0x0) {
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    iVar3 = puVar5[0xb];
    iVar9 = puVar5[3];
    fVar4 = _DAT_00bbd29c;
    if (puVar5[0xc] != 0) {
      fVar4 = _DAT_00bbd298 / (float)(int)puVar5[0xc];
    }
    if (iVar9 == 0) {
      iVar9 = 8;
    }
    local_24 = 1 << ((byte)iVar9 & 0x1f);
    if (0x100 < local_24) {
      local_24 = 0x100;
    }
    if ((param_2 < *(int *)(param_1 + 8)) &&
       (puVar8 = (undefined4 *)FUN_0090cd3d(0x2a70), puVar8 != (undefined4 *)0x0)) {
      puVar10 = puVar8;
      for (iVar7 = 0xa9c; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *puVar8 = 0x2e474946;
      puVar8[1] = 0x2a70;
      puVar8[2] = 0x159;
      puVar8[3] = param_2;
      puVar8[4] = uVar1;
      puVar8[5] = uVar2;
      puVar8[0x10a] = (uint)(puVar5[9] != 0);
      puVar8[0x10b] = 1;
      puVar8[0x10c] = 100;
      if (iVar3 < 0) {
        puVar8[0x10e] = 0;
      }
      else {
        puVar8[0x10e] = 1;
      }
      puVar8[0x10f] = 8;
      puVar8[0x110] = 8;
      puVar8[0x111] = 8;
      puVar8[0x112] = 0;
      puVar8[0x113] = 0;
      puVar8[0x114] = 0;
      puVar8[0x115] = 0;
      puVar8[0x116] = 0;
      *(undefined1 *)(puVar8 + 0x117) = 0;
      puVar8[6] = 8;
      puVar8[7] = iVar9;
      puVar8[9] = local_24;
      puVar8[0xa98] = fVar4;
      if (puVar5[0xf] == 0) {
        iVar9 = 0;
        do {
          if (iVar9 == iVar3) {
            uVar6 = 0;
          }
          else {
            uVar6 = 0xff;
          }
          *(undefined1 *)((int)puVar8 + iVar9 * 4 + 0x2b) = uVar6;
          uVar6 = (undefined1)iVar9;
          *(undefined1 *)((int)puVar8 + iVar9 * 4 + 0x2a) = uVar6;
          *(undefined1 *)((int)puVar8 + iVar9 * 4 + 0x29) = uVar6;
          *(undefined1 *)(puVar8 + iVar9 + 10) = uVar6;
          iVar9 = iVar9 + 1;
        } while (iVar9 < 0x100);
      }
      else if (0 < local_24) {
        iVar9 = 0;
        iVar7 = 0;
        do {
          if (iVar7 == iVar3) {
            uVar6 = 0;
          }
          else {
            uVar6 = 0xff;
          }
          *(undefined1 *)((int)puVar8 + iVar7 * 4 + 0x2b) = uVar6;
          *(undefined1 *)((int)puVar8 + iVar7 * 4 + 0x2a) = *(undefined1 *)(iVar9 + puVar5[0xf]);
          *(undefined1 *)((int)puVar8 + iVar7 * 4 + 0x29) = *(undefined1 *)(iVar9 + 1 + puVar5[0xf])
          ;
          *(undefined1 *)(puVar8 + iVar7 + 10) = *(undefined1 *)(iVar9 + 2 + puVar5[0xf]);
          iVar9 = iVar9 + 3;
          iVar7 = iVar7 + 1;
        } while (iVar7 < local_24);
      }
    }
    ((uint (*)())FUN_00a07530)(puVar5);
  }
  return puVar8;
}



/* mac: _GIF_read (mac 0058765c, fp) */
#pragma code_seg(".text$00A084D0")
undefined4  FUN_00a084d0(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = ((uint (*)())FUN_00a07d30)(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_2 + 0xc),param_3,
                       param_4);
  if (iVar1 != 0) {
    uVar2 = 1;
    iVar1 = ((uint (*)())FUN_00a07530)(iVar1);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
  }
  return uVar2;
}



#pragma code_seg(".text$00A08510")
bool  FUN_00a08510(int param_1, int param_2, int param_3, int param_4)
{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  char local_56c [256];
  undefined2 local_46c;
  undefined1 local_46a [1022];
  undefined1 local_6c;
  char local_6b;
  byte local_6a;
  undefined2 local_69;
  undefined2 local_67;
  undefined1 local_65;
  undefined2 local_64;
  short local_62;
  undefined2 local_60;
  undefined2 local_5e;
  undefined1 local_5c;
  undefined1 local_5b;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  uint local_38;
  char local_34;
  int local_30;
  byte local_2c;
  char local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_24 = *(int *)(param_2 + 0x20);
  iVar6 = *(int *)(param_2 + 0x24);
  local_20 = *(int *)(param_2 + 0x10);
  local_1c = *(int *)(param_2 + 0x14);
  iVar9 = *(int *)(param_2 + 0x438);
  local_14 = iVar9;
  if (*(int *)(param_2 + 0x1c) < 9) {
    iVar2 = 8;
    local_38 = 8;
  }
  else if ((((iVar9 < 2) && (*(int *)(param_2 + 0x43c) < 6)) && (*(int *)(param_2 + 0x440) < 6)) &&
          (*(int *)(param_2 + 0x444) < 6)) {
    iVar2 = 0x10;
    local_38 = 0x10;
  }
  else if (iVar9 == 0) {
    iVar2 = 0x18;
    local_38 = 0x18;
    local_14 = 0;
  }
  else {
    iVar2 = 0x20;
    local_38 = 0x20;
  }
  local_18 = (int)(((uint)(iVar2 * local_20 >> 2) >> 0x1d) + iVar2 * local_20) >> 3;
  local_34 = iVar6 != 0;
  local_30 = 0x20;
  if (local_38 < 9) {
    local_2c = 1;
  }
  else {
    local_2c = 2;
  }
  local_28 = '\0';
  if (local_38 < 9) {
    iVar2 = 0;
    cVar7 = '\x01';
    local_28 = '\x01';
    if (0 < iVar6) {
      do {
        local_54 = iVar9;
        if (*(char *)(param_2 + 0x2b + iVar2 * 4) == -1) {
          cVar5 = *(char *)(param_2 + 0x29 + iVar2 * 4);
          cVar1 = *(char *)(param_2 + 0x2a + iVar2 * 4);
          if ((cVar1 != cVar5) || (cVar1 != *(char *)(param_2 + 0x28 + iVar2 * 4)))
          goto LAB_00a08684;
        }
        else {
          cVar5 = *(char *)(param_2 + 0x29 + iVar2 * 4);
LAB_00a08684:
          cVar7 = '\0';
        }
        local_56c[iVar2] = cVar5;
        iVar2 = iVar2 + 1;
        iVar9 = local_54;
      } while (iVar2 < iVar6);
      local_28 = cVar7;
      if ((cVar7 == '\0') && (iVar2 = 0, 0 < iVar6)) {
        if (5 < iVar6) {
          local_3c = iVar6 + -6;
          local_44 = 1;
          local_40 = 2;
          local_48 = 3;
          local_4c = 4;
          local_58 = 0;
          cVar7 = '\x02';
          cVar5 = '\x01';
          local_50 = iVar6;
          do {
            iVar6 = local_58;
            local_56c[local_58] = (char)local_58;
            iVar9 = local_48;
            local_56c[iVar6 + 1] = cVar5;
            cVar5 = cVar5 + '\x05';
            local_56c[iVar6 + 2] = cVar7;
            iVar3 = local_3c;
            cVar7 = cVar7 + '\x05';
            local_56c[iVar6 + 3] = (char)iVar9;
            local_56c[local_58 + 4] = (char)local_4c;
            local_48 = local_48 + 5;
            iVar2 = local_58 + 5;
            local_4c = local_4c + 5;
            local_58 = iVar2;
            iVar6 = local_50;
          } while (iVar2 <= iVar3);
        }
        do {
          local_56c[iVar2] = (char)iVar2;
          iVar2 = iVar2 + 1;
          iVar9 = local_54;
        } while (iVar2 < iVar6);
      }
    }
    if (local_28 != '\0') {
      local_2c = 3;
      local_34 = '\0';
    }
  }
  if (*(int *)(param_2 + 0x42c) != 0) {
    local_2c = local_2c | 8;
  }
  if (local_34 != '\0') {
    if ((((*(int *)(param_2 + 0x43c) == 5) && (*(int *)(param_2 + 0x440) == 5)) &&
        (*(int *)(param_2 + 0x444) == 5)) && (iVar9 < 2)) {
      local_30 = 0x10;
      if (0 < iVar6) {
        local_3c = param_2 + local_24 * 4;
        iVar9 = 0;
        iVar2 = 0;
        do {
          iVar3 = 0xff;
          if (local_14 == 0) {
            uVar8 = (uint)*(byte *)(local_3c + iVar9 + 0x2a);
          }
          else {
            uVar8 = (uint)*(byte *)(local_3c + iVar9 + 0x2a);
            iVar3 = (int)uVar8 >> 7;
          }
          iVar10 = local_3c + iVar9;
          iVar9 = iVar9 + 4;
          *(ushort *)(local_46a + iVar2 * 2 + -2) =
               (ushort)(iVar3 << 0xf) | (ushort)(((int)uVar8 >> 3) << 10) |
               (ushort)(((int)(uint)*(byte *)(iVar10 + 0x29) >> 3) << 5) |
               (ushort)((int)(uint)*(byte *)(iVar10 + 0x28) >> 3);
          iVar2 = iVar2 + 1;
        } while (iVar2 < iVar6);
      }
    }
    else if (iVar9 == 8) {
      local_30 = 0x20;
      iVar9 = 0;
      if (0 < iVar6) {
        iVar2 = param_2 + local_24 * 4;
        do {
          local_46a[iVar9 * 4 + -2] = *(undefined1 *)(iVar2 + 0x28 + iVar9 * 4);
          local_46a[iVar9 * 4 + -1] = *(undefined1 *)(iVar2 + 0x29 + iVar9 * 4);
          local_46a[iVar9 * 4] = *(undefined1 *)(iVar2 + 0x2a + iVar9 * 4);
          local_46a[iVar9 * 4 + 1] = *(undefined1 *)(iVar2 + 0x2b + iVar9 * 4);
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar6);
      }
    }
    else {
      iVar9 = 0;
      local_30 = 0x18;
      if (0 < iVar6) {
        if (iVar6 < 4) {
          iVar2 = param_2 + local_24 * 4;
        }
        else {
          iVar2 = param_2 + local_24 * 4;
          local_3c = iVar6 + -4;
          iVar3 = 0;
          iVar9 = 0;
          local_50 = iVar6;
          do {
            iVar10 = local_3c;
            local_46a[iVar3 + -2] = *(undefined1 *)(iVar2 + 0x28 + iVar9 * 4);
            local_46a[iVar3 + -1] = *(undefined1 *)(iVar2 + 0x29 + iVar9 * 4);
            local_46a[iVar3] = *(undefined1 *)(iVar2 + 0x2a + iVar9 * 4);
            local_46a[iVar3 + 1] = *(undefined1 *)(iVar2 + 0x2c + iVar9 * 4);
            local_46a[iVar3 + 2] = *(undefined1 *)(iVar2 + 0x2d + iVar9 * 4);
            local_46a[iVar3 + 3] = *(undefined1 *)(iVar2 + 0x2e + iVar9 * 4);
            local_46a[iVar3 + 4] = *(undefined1 *)(iVar2 + 0x30 + iVar9 * 4);
            local_46a[iVar3 + 5] = *(undefined1 *)(iVar2 + 0x31 + iVar9 * 4);
            iVar6 = iVar9 * 4;
            iVar9 = iVar9 + 3;
            local_46a[iVar3 + 6] = *(undefined1 *)(iVar2 + 0x32 + iVar6);
            iVar3 = iVar3 + 9;
            iVar6 = local_50;
          } while (iVar9 <= iVar10);
        }
        iVar3 = iVar9 * 3;
        do {
          local_46a[iVar3 + -2] = *(undefined1 *)(iVar2 + 0x28 + iVar9 * 4);
          local_46a[iVar3 + -1] = *(undefined1 *)(iVar2 + 0x29 + iVar9 * 4);
          iVar10 = iVar9 * 4;
          iVar9 = iVar9 + 1;
          local_46a[iVar3] = *(undefined1 *)(iVar2 + 0x2a + iVar10);
          iVar3 = iVar3 + 3;
        } while (iVar9 < iVar6);
      }
    }
  }
  local_6c = 0;
  local_6b = local_34;
  local_6a = local_2c;
  local_69 = (undefined2)local_24;
  local_62 = -(short)*(undefined4 *)(param_2 + 0x454);
  local_67 = (undefined2)iVar6;
  local_65 = (undefined1)local_30;
  local_64 = (undefined2)*(undefined4 *)(param_2 + 0x450);
  local_60 = (undefined2)local_20;
  local_5e = (undefined2)local_1c;
  local_5c = (undefined1)local_38;
  local_5b = (undefined1)local_14;
  iVar9 = FUN_0090cd8c(*(undefined4 *)(param_1 + 0x10),&local_6c,0x12);
  if (((iVar9 != 0) && (local_28 == '\0')) &&
     (iVar6 = (int)(((uint)(local_30 * iVar6 >> 2) >> 0x1d) + local_30 * iVar6) >> 3, iVar6 != 0)) {
    iVar9 = FUN_0090cd8c(*(undefined4 *)(param_1 + 0x10),&local_46c,iVar6);
  }
  iVar6 = FUN_0090cd3d(local_18 * 3 + 0x10);
  if (iVar6 != 0) {
    iVar2 = 0;
    if (0 < local_1c) {
      iVar3 = 0;
      do {
        bVar11 = iVar9 == 0;
        iVar9 = 0;
        if (bVar11) break;
        uVar4 = ((uint (*)())FUN_00a08c50)((param_3 - param_4) + param_4 * local_1c + iVar3 * param_4,iVar6,
                             local_20,local_38,local_56c,*(undefined4 *)(param_2 + 0x42c),local_14);
        iVar9 = FUN_0090cd8c(*(undefined4 *)(param_1 + 0x10),iVar6,uVar4);
        iVar3 = iVar3 + -1;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_1c);
    }
    FUN_0090cd4a(iVar6);
  }
  return 0 < iVar9;
}



#pragma code_seg(".text$00A08C50")
/* WARNING: Removing unreachable block (ram,0x00a097cb) */ /* WARNING: Removing unreachable block (ram,0x00a0986d) */ /* WARNING: Removing unreachable block (ram,0x00a09358) */ /* WARNING: Removing unreachable block (ram,0x00a0992d) */ /* WARNING: Removing unreachable block (ram,0x00a0944c) */ /* WARNING: Removing unreachable block (ram,0x00a09648) */ int  FUN_00a08c50(uint *param_1, ushort *param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
{
  byte *pbVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  ushort *puVar14;
  int local_50;
  int local_4c;
  int local_48;
  uint *local_44;
  ushort *local_3c;
  byte *local_38;
  uint local_30;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint *local_18;
  
  if (param_4 == 0xf) {
    param_4 = 0x10;
  }
  local_3c = param_2;
  if (param_6 == 0) {
    iVar5 = 0;
    if (0 < param_3) {
      local_44 = param_1;
      do {
        iVar5 = iVar5 + 1;
        if (param_4 == 0x20) {
          *(char *)local_3c = (char)*local_44;
          *(undefined1 *)((int)local_3c + 1) = *(undefined1 *)((int)local_44 + 1);
          *(undefined1 *)(local_3c + 1) = *(undefined1 *)((int)local_44 + 2);
          *(undefined1 *)((int)local_3c + 3) = *(undefined1 *)((int)local_44 + 3);
          local_3c = local_3c + 2;
          local_44 = local_44 + 1;
        }
        else if (param_4 == 0x18) {
          *(char *)local_3c = (char)*local_44;
          *(undefined1 *)((int)local_3c + 1) = *(undefined1 *)((int)local_44 + 1);
          puVar3 = (undefined1 *)((int)local_44 + 2);
          local_44 = local_44 + 1;
          *(undefined1 *)(local_3c + 1) = *puVar3;
          local_3c = (ushort *)((int)local_3c + 3);
        }
        else if (param_4 == 0x10) {
          iVar8 = 0xff;
          if (param_7 != 0) {
            iVar8 = (int)(uint)*(byte *)((int)local_44 + 3) >> 7;
          }
          pbVar1 = (byte *)((int)local_44 + 2);
          pbVar2 = (byte *)((int)local_44 + 1);
          uVar9 = *local_44;
          local_44 = local_44 + 1;
          *local_3c = (ushort)(iVar8 << 0xf) | (ushort)(((int)(uint)*pbVar1 >> 3) << 10) |
                      (ushort)(((int)(uint)*pbVar2 >> 3) << 5) |
                      (ushort)((int)(uint)(byte)uVar9 >> 3);
          local_3c = local_3c + 1;
        }
        else if (param_4 == 8) {
          *(undefined1 *)local_3c = *(undefined1 *)((uint)(byte)*local_44 + param_5);
          local_44 = (uint *)((int)local_44 + 1);
          local_3c = (ushort *)((int)local_3c + 1);
        }
      } while (iVar5 < param_3);
    }
  }
  else {
    if (param_4 == 8) {
      iVar5 = 1;
    }
    else {
      iVar5 = 4;
    }
    if (0 < param_3) {
      local_48 = param_3;
      local_44 = param_1;
      do {
        local_38 = (byte *)local_48;
        local_4c = 0;
        if (0x80 < local_48) {
          local_38 = (byte *)0x80;
        }
        if ((int)local_38 < 1) {
          local_18 = local_44;
        }
        else {
          if (iVar5 == 1) {
            uVar9 = (uint)(byte)*local_44;
LAB_00a08d75:
            uVar6 = (uint)(byte)*local_44;
          }
          else if (iVar5 == 2) {
            uVar9 = (uint)(ushort)*local_44;
            uVar6 = (uint)(ushort)*local_44;
          }
          else if (iVar5 == 4) {
            uVar9 = *local_44;
            uVar6 = *local_44;
          }
          else if (iVar5 == 3) {
            uVar9 = (uint)*(byte *)((int)local_44 + 2) << 0x10 |
                    (uint)*(byte *)((int)local_44 + 1) << 8 | (uint)(byte)*local_44;
            uVar6 = (uint)*(byte *)((int)local_44 + 2) << 0x10 |
                    (uint)*(byte *)((int)local_44 + 1) << 8 | (uint)(byte)*local_44;
          }
          else {
            uVar9 = 0;
            if (iVar5 == 1) goto LAB_00a08d75;
            uVar6 = 0;
          }
          if (uVar9 == uVar6) {
            iVar12 = 0;
            iVar11 = 0;
            iVar10 = 0;
            local_24 = 0;
            iVar8 = 0;
            do {
              iVar12 = iVar12 + iVar5;
              iVar11 = iVar11 + iVar5;
              iVar10 = iVar10 + iVar5;
              local_4c = local_4c + 1;
              local_24 = local_24 + iVar5;
              iVar8 = iVar8 + iVar5;
              if ((int)local_38 <= local_4c) {
                local_18 = (uint *)(local_4c * iVar5 + (int)local_44);
                break;
              }
              if (iVar5 == 1) {
                local_1c = (uint)(byte)*local_44;
                local_18 = (uint *)((int)local_44 + iVar12);
LAB_00a08e15:
                local_20 = (uint)(byte)*local_18;
              }
              else if (iVar5 == 2) {
                local_1c = (uint)(ushort)*local_44;
                local_18 = (uint *)((int)local_44 + iVar11);
                local_20 = (uint)(ushort)*local_18;
              }
              else if (iVar5 == 4) {
                local_1c = *local_44;
                local_18 = (uint *)((int)local_44 + iVar10);
                local_20 = *local_18;
              }
              else if (iVar5 == 3) {
                local_1c = (uint)*(byte *)((int)local_44 + 2) << 0x10 |
                           (uint)*(byte *)((int)local_44 + 1) << 8 | (uint)(byte)*local_44;
                local_18 = (uint *)((int)local_44 + local_24);
                local_20 = (uint)*(byte *)((int)local_18 + 2) << 0x10 |
                           (uint)*(byte *)((int)local_18 + 1) << 8 | (uint)(byte)*local_18;
              }
              else {
                local_1c = 0;
                local_18 = (uint *)((int)local_44 + iVar8);
                if (iVar5 == 1) goto LAB_00a08e15;
                local_20 = 0;
              }
            } while (local_1c == local_20);
          }
          else {
            local_18 = local_44;
          }
        }
        iVar10 = 0;
        iVar8 = local_48 - local_4c;
        local_38 = (byte *)iVar8;
        if (0x80 < iVar8) {
          local_38 = (byte *)0x80;
        }
        if (0 < (int)local_38) {
          if (iVar5 == 1) {
            uVar9 = (uint)(byte)*local_18;
LAB_00a08e95:
            uVar6 = (uint)(byte)*local_18;
          }
          else if (iVar5 == 2) {
            uVar9 = (uint)(ushort)*local_18;
            uVar6 = (uint)(ushort)*local_18;
          }
          else if (iVar5 == 4) {
            uVar9 = *local_18;
            uVar6 = *local_18;
          }
          else if (iVar5 == 3) {
            uVar9 = (uint)*(byte *)((int)local_18 + 2) << 0x10 |
                    (uint)*(byte *)((int)local_18 + 1) << 8 | (uint)(byte)*local_18;
            uVar6 = (uint)*(byte *)((int)local_18 + 2) << 0x10 |
                    (uint)*(byte *)((int)local_18 + 1) << 8 | (uint)(byte)*local_18;
          }
          else {
            uVar9 = 0;
            if (iVar5 == 1) goto LAB_00a08e95;
            uVar6 = 0;
          }
          if (uVar9 == uVar6) {
            iVar13 = 0;
            iVar12 = 0;
            iVar11 = 0;
            local_1c = 0;
            local_20 = 0;
            do {
              local_20 = local_20 + iVar5;
              iVar13 = iVar13 + iVar5;
              iVar12 = iVar12 + iVar5;
              iVar10 = iVar10 + 1;
              local_1c = local_1c + iVar5;
              iVar11 = iVar11 + iVar5;
              if ((int)local_38 <= iVar10) break;
              if (iVar5 == 1) {
                local_28 = (uint)(byte)*local_18;
                iVar4 = local_20;
LAB_00a08f2f:
                local_24 = (uint)*(byte *)((int)local_18 + iVar4);
              }
              else if (iVar5 == 2) {
                local_28 = (uint)(ushort)*local_18;
                local_24 = (uint)*(ushort *)((int)local_18 + iVar13);
              }
              else if (iVar5 == 4) {
                local_28 = *local_18;
                local_24 = *(uint *)((int)local_18 + iVar12);
              }
              else if (iVar5 == 3) {
                local_28 = (uint)*(byte *)((int)local_18 + 2) << 0x10 |
                           (uint)*(byte *)((int)local_18 + 1) << 8 | (uint)(byte)*local_18;
                pbVar1 = (byte *)((int)local_18 + local_1c);
                local_24 = (uint)pbVar1[2] << 0x10 | (uint)pbVar1[1] << 8 | (uint)*pbVar1;
              }
              else {
                local_28 = 0;
                iVar4 = iVar11;
                if (iVar5 == 1) goto LAB_00a08f2f;
                local_24 = 0;
              }
            } while (local_28 == local_24);
          }
        }
        if ((local_4c < 3) && ((local_4c < 2 || ((iVar10 < 2 && (param_4 < 9)))))) {
          local_50 = 1;
          if (1 < local_48) {
            local_50 = 1;
            do {
              puVar7 = (uint *)(local_50 * iVar5 + (int)local_44);
              iVar10 = local_48 - local_50;
              iVar8 = 0;
              if (0x80 < iVar10) {
                iVar10 = 0x80;
              }
              if (0 < iVar10) {
                if (iVar5 == 1) {
                  uVar9 = (uint)(byte)*puVar7;
LAB_00a09043:
                  uVar6 = (uint)(byte)*puVar7;
                }
                else if (iVar5 == 2) {
                  uVar9 = (uint)(ushort)*puVar7;
                  uVar6 = (uint)(ushort)*puVar7;
                }
                else if (iVar5 == 4) {
                  uVar9 = *puVar7;
                  uVar6 = *puVar7;
                }
                else if (iVar5 == 3) {
                  uVar9 = (uint)*(byte *)((int)puVar7 + 2) << 0x10 |
                          (uint)*(byte *)((int)puVar7 + 1) << 8 | (uint)(byte)*puVar7;
                  uVar6 = (uint)*(byte *)((int)puVar7 + 2) << 0x10 |
                          (uint)*(byte *)((int)puVar7 + 1) << 8 | (uint)(byte)*puVar7;
                }
                else {
                  uVar9 = 0;
                  if (iVar5 == 1) goto LAB_00a09043;
                  uVar6 = 0;
                }
                if (uVar9 == uVar6) {
                  iVar11 = 0;
                  iVar12 = 0;
                  do {
                    iVar11 = iVar11 + iVar5;
                    iVar12 = iVar12 + iVar5;
                    iVar8 = iVar8 + 1;
                    if (iVar10 <= iVar8) break;
                    if (iVar5 == 1) {
                      local_30 = (uint)(byte)*puVar7;
                      iVar13 = iVar11;
LAB_00a090a7:
                      local_38 = (byte *)((int)puVar7 + iVar13);
                      local_38 = (byte *)(uint)*local_38;
                    }
                    else if (iVar5 == 2) {
                      local_30 = (uint)(ushort)*puVar7;
                      local_38 = (byte *)(uint)*(ushort *)(iVar8 * 2 + (int)puVar7);
                    }
                    else if (iVar5 == 4) {
                      local_30 = *puVar7;
                      local_38 = (byte *)puVar7[iVar8];
                    }
                    else if (iVar5 == 3) {
                      local_30 = (uint)*(byte *)((int)puVar7 + 2) << 0x10 |
                                 (uint)*(byte *)((int)puVar7 + 1) << 8 | (uint)(byte)*puVar7;
                      iVar13 = iVar8 * 3;
                      local_38 = (byte *)((uint)*(byte *)(iVar13 + 2 + (int)puVar7) << 0x10 |
                                          (uint)*(byte *)(iVar13 + 1 + (int)puVar7) << 8 |
                                         (uint)*(byte *)(iVar13 + (int)puVar7));
                    }
                    else {
                      local_30 = 0;
                      iVar13 = iVar12;
                      if (iVar5 == 1) goto LAB_00a090a7;
                      local_38 = (byte *)0x0;
                    }
                  } while ((byte *)local_30 == local_38);
                }
              }
            } while (((iVar8 < 3) &&
                     (((iVar8 < 2 || (param_4 < 9)) &&
                      (local_50 = local_50 + 1, local_50 < local_48)))) && (local_50 < 0x80));
          }
          if (local_48 + -3 <= local_50) {
            local_50 = local_48;
          }
          if (0x80 < local_50) {
            local_50 = 0x80;
          }
          iVar8 = local_50 + -1;
          *(char *)local_3c = (char)iVar8;
          local_3c = (ushort *)((int)local_3c + 1);
          puVar14 = local_3c;
          if (local_50 != 0) {
            do {
              local_48 = local_48 + -1;
              iVar8 = iVar8 + -1;
              if (param_4 == 0x20) {
                *(undefined1 *)((int)local_3c + 3) = *(undefined1 *)((int)local_44 + 3);
                *(undefined1 *)(local_3c + 1) = *(undefined1 *)((int)local_44 + 2);
                *(undefined1 *)((int)local_3c + 1) = *(undefined1 *)((int)local_44 + 1);
                *(char *)local_3c = (char)*local_44;
                local_3c = local_3c + 2;
                local_44 = local_44 + 1;
              }
              else if (param_4 == 0x18) {
                *(undefined1 *)(local_3c + 1) = *(undefined1 *)((int)local_44 + 2);
                *(undefined1 *)((int)local_3c + 1) = *(undefined1 *)((int)local_44 + 1);
                uVar9 = *local_44;
                local_44 = local_44 + 1;
                *(char *)local_3c = (char)uVar9;
                local_3c = (ushort *)((int)local_3c + 3);
              }
              else if (param_4 == 0x10) {
                iVar10 = 0xff;
                if (param_7 != 0) {
                  iVar10 = (int)(uint)*(byte *)((int)local_44 + 3) >> 7;
                }
                pbVar1 = (byte *)((int)local_44 + 2);
                pbVar2 = (byte *)((int)local_44 + 1);
                uVar9 = *local_44;
                local_44 = local_44 + 1;
                *local_3c = (ushort)(iVar10 << 0xf) | (ushort)(((int)(uint)*pbVar1 >> 3) << 10) |
                            (ushort)(((int)(uint)*pbVar2 >> 3) << 5) |
                            (ushort)((int)(uint)(byte)uVar9 >> 3);
                local_3c = local_3c + 1;
              }
              else if (param_4 == 8) {
                uVar9 = *local_44;
                local_44 = (uint *)((int)local_44 + 1);
                *(undefined1 *)local_3c = *(undefined1 *)((uint)(byte)uVar9 + param_5);
                local_3c = (ushort *)((int)local_3c + 1);
              }
              puVar14 = local_3c;
            } while (iVar8 != -1);
          }
        }
        else {
          *(byte *)local_3c = (char)local_4c - 1U | 0x80;
          puVar14 = (ushort *)((int)local_3c + 1);
          local_48 = iVar8;
          if (param_4 == 0x20) {
            *(char *)puVar14 = (char)*local_44;
            *(undefined1 *)(local_3c + 1) = *(undefined1 *)((int)local_44 + 1);
            *(undefined1 *)((int)local_3c + 3) = *(undefined1 *)((int)local_44 + 2);
            puVar3 = (undefined1 *)((int)local_44 + 3);
            local_44 = local_44 + local_4c;
            *(undefined1 *)(local_3c + 2) = *puVar3;
            puVar14 = (ushort *)((int)local_3c + 5);
          }
          else if (param_4 == 0x18) {
            *(char *)puVar14 = (char)*local_44;
            *(undefined1 *)(local_3c + 1) = *(undefined1 *)((int)local_44 + 1);
            puVar3 = (undefined1 *)((int)local_44 + 2);
            local_44 = local_44 + local_4c;
            *(undefined1 *)((int)local_3c + 3) = *puVar3;
            puVar14 = local_3c + 2;
          }
          else if (param_4 == 0x10) {
            iVar8 = 0xff;
            if (param_7 != 0) {
              iVar8 = (int)(uint)*(byte *)((int)local_44 + 3) >> 7;
            }
            *puVar14 = (ushort)(iVar8 << 0xf) |
                       (ushort)(((int)(uint)*(byte *)((int)local_44 + 2) >> 3) << 10) |
                       (ushort)(((int)(uint)*(byte *)((int)local_44 + 1) >> 3) << 5) |
                       (ushort)((int)(uint)(byte)*local_44 >> 3);
            local_44 = local_44 + local_4c;
            puVar14 = (ushort *)((int)local_3c + 3);
          }
          else if (param_4 == 8) {
            *(undefined1 *)puVar14 = *(undefined1 *)((uint)(byte)*local_44 + param_5);
            local_44 = (uint *)((int)local_44 + local_4c);
            puVar14 = local_3c + 1;
          }
        }
        local_3c = puVar14;
      } while (0 < local_48);
    }
  }
  return (int)local_3c - (int)param_2;
}



#pragma code_seg(".text$00A09960")
void  FUN_00a09960(undefined4 *param_1, int param_2, int param_3)
{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int local_c;
  
  iVar3 = param_2 >> 1;
  if (param_3 == 0x20) {
    puVar4 = param_1 + param_2 + -1;
    iVar6 = 0;
    if (0 < iVar3) {
      if (4 < iVar3) {
        do {
          uVar2 = *param_1;
          iVar6 = iVar6 + 4;
          *param_1 = *puVar4;
          *puVar4 = uVar2;
          uVar2 = param_1[1];
          param_1[1] = puVar4[-1];
          puVar4[-1] = uVar2;
          uVar2 = param_1[2];
          param_1[2] = puVar4[-2];
          puVar4[-2] = uVar2;
          uVar2 = param_1[3];
          param_1[3] = puVar4[-3];
          param_1 = param_1 + 4;
          puVar4[-3] = uVar2;
          puVar4 = puVar4 + -4;
        } while (iVar6 <= iVar3 + -5);
      }
      do {
        uVar2 = *param_1;
        iVar6 = iVar6 + 1;
        *param_1 = *puVar4;
        param_1 = param_1 + 1;
        *puVar4 = uVar2;
        puVar4 = puVar4 + -1;
      } while (iVar6 < iVar3);
    }
  }
  else {
    puVar5 = (undefined1 *)((int)param_1 + param_2 + -1);
    local_c = 0;
    if (0 < iVar3) {
      if (4 < iVar3) {
        local_c = 0;
        do {
          uVar1 = *(undefined1 *)param_1;
          *(undefined1 *)param_1 = *puVar5;
          local_c = local_c + 4;
          *puVar5 = uVar1;
          uVar1 = *(undefined1 *)((int)param_1 + 1);
          *(undefined1 *)((int)param_1 + 1) = puVar5[-1];
          puVar5[-1] = uVar1;
          uVar1 = *(undefined1 *)((int)param_1 + 2);
          *(undefined1 *)((int)param_1 + 2) = puVar5[-2];
          puVar5[-2] = uVar1;
          uVar1 = *(undefined1 *)((int)param_1 + 3);
          *(undefined1 *)((int)param_1 + 3) = puVar5[-3];
          param_1 = param_1 + 1;
          puVar5[-3] = uVar1;
          puVar5 = puVar5 + -4;
        } while (local_c <= iVar3 + -5);
      }
      do {
        uVar1 = *(undefined1 *)param_1;
        local_c = local_c + 1;
        *(undefined1 *)param_1 = *puVar5;
        param_1 = (undefined4 *)((int)param_1 + 1);
        *puVar5 = uVar1;
        puVar5 = puVar5 + -1;
      } while (local_c < iVar3);
    }
  }
  return;
}



/* mac: _TGA_about (mac 005829e0, const) */
#pragma code_seg(".text$00A09AC0")
undefined4 *  FUN_00a09ac0()
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  puVar2 = (undefined4 *)FUN_0090cd3d(0x100);
  if (puVar2 != (undefined4 *)0x0) {
    puVar5 = puVar2;
    for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *puVar2 = 0x2e544741;
    puVar2[1] = 0x100;
    puVar2[2] = 0x159;
    *(undefined1 *)(puVar2 + 3) = 0xd7;
    pcVar4 = (char *)(puVar2 + 0xf);
    *(undefined1 *)((int)puVar2 + 0xd) = 0x93;
    pcVar6 = ".tga";
    puVar2[5] = 0;
    puVar2[6] = 100;
    puVar2[7] = 0x54504943;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x11);
    pcVar6 = ".vda";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x13);
    pcVar6 = ".icb";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x15);
    pcVar6 = ".vst";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x1f);
    pcVar6 = "FrANK G. Barchard";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x27);
    pcVar6 = "1.38";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x29);
    pcVar6 = "TGA";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x2b);
    pcVar6 = "Targa";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x2f);
    pcVar6 = "Targa";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  return puVar2;
}



/* mac: _TGA_is (mac 00582b4e, fp) */
#pragma code_seg(".text$00A09BE0")
undefined4  FUN_00a09be0(undefined4 param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_38;
  byte local_37;
  byte local_36;
  ushort local_35;
  ushort local_33;
  byte local_31;
  ushort local_30;
  ushort local_2e;
  ushort local_2c;
  ushort local_2a;
  char local_28;
  
  FUN_0090cdb3(param_1,0,0);
  FUN_0090cdcc(param_1);
  iVar1 = FUN_0090cd65(param_1,&local_38,0x12);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0;
    if ((((((local_37 < 2) && (local_36 != 0)) &&
          ((local_36 < 4 || ((8 < local_36 && (local_36 < 0xc)))))) &&
         ((local_28 == '\b' ||
          ((((local_28 == '\x0f' || (local_28 == '\x10')) || (local_28 == '\x18')) ||
           (local_28 == ' ')))))) &&
        (((uVar2 = 0x3c, local_2c != 0 && (local_2c < 0x1001)) &&
         ((local_2a != 0 && ((local_2a < 0x801 && (local_35 < 0x100)))))))) &&
       ((local_33 < 0x101 &&
        ((((local_31 < 0x21 && (-0x801 < (int)(uint)local_30)) && (local_30 < 0x1001)) &&
         ((-0x401 < (int)(uint)local_2e && (local_2e < 0x801)))))))) {
      uVar2 = 100;
    }
  }
  return uVar2;
}



#pragma code_seg(".text$00A09D10")
bool  FUN_00a09d10(undefined4 *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0090cd3d(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[2] = 1;
    *puVar1 = 0x2e544741;
    puVar1[1] = 0x18;
    puVar1[4] = param_2;
    *param_1 = puVar1;
  }
  return puVar1 != (undefined4 *)0x0;
}



/* mac: _TGA_info (mac 00582c66, fp) */
#pragma code_seg(".text$00A09D80")
undefined4 *  FUN_00a09d80(int param_1)
{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  byte bVar8;
  int iVar9;
  undefined4 *puVar10;
  byte local_45c;
  char local_45b;
  byte local_45a;
  ushort local_459;
  ushort local_457;
  char local_455;
  short local_454;
  short local_452;
  ushort local_450;
  ushort local_44e;
  byte local_44c;
  byte local_44b;
  undefined2 local_448;
  undefined1 local_446 [1022];
  undefined4 *local_48;
  uint local_44;
  char local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  int local_28;
  uint local_24;
  undefined4 *local_20;
  uint local_1c;
  undefined4 *local_18;
  uint local_14;
  
  FUN_0090cdb3(*(undefined4 *)(param_1 + 0x10),0,0);
  uVar5 = FUN_0090cdcc(*(undefined4 *)(param_1 + 0x10));
  iVar6 = FUN_0090cd65(*(undefined4 *)(param_1 + 0x10),&local_45c,0x12);
  if (iVar6 == 0) {
    return (undefined4 *)0x0;
  }
  local_38 = (uint)local_450;
  local_34 = (uint)local_44e;
  local_18 = (undefined4 *)(uint)local_44c;
  (*(uchar*)((char*)&local_1c+0)) = local_45a;
  local_30 = (uint)((local_45a & 8) != 0);
  local_3c = (uint)local_459;
  local_44 = (uint)local_457;
  local_40 = local_455;
  local_2c = (int)local_454;
  local_48 = (undefined4 *)CONCAT31((*(uint*)((char*)&local_48+1)),local_44b);
  local_28 = (int)local_452;
  if ((local_44b & 0x20) == 0) {
    local_28 = -local_28;
  }
  if ((local_44b & 0x10) != 0) {
    local_2c = -local_2c;
  }
  local_20 = local_18 + -6;
  if (((local_18 == (undefined4 *)&DAT_0000000f) || (local_18 == (undefined4 *)&DAT_00000010)) ||
     (((local_18 == (undefined4 *)&DAT_00000008 && (local_45b != '\0')) &&
      ((local_455 == '\x0f' || (local_455 == '\x10')))))) {
    if ((local_44b & 0xf) != 1) goto LAB_00a09eb9;
    local_20 = (undefined4 *)0x1;
  }
  else if ((int)local_20 < 1) {
LAB_00a09eb9:
    local_20 = (undefined4 *)0x0;
  }
  else if (8 < (int)local_20) {
    local_20 = (undefined4 *)&DAT_00000008;
  }
  local_14 = FUN_0090cdb3(*(undefined4 *)(param_1 + 0x10),local_45c + 0x12,0);
  local_14 = local_14 & 0xff;
  bVar8 = (byte)local_1c & 7;
  local_24 = 0;
  local_1c = CONCAT31((*(uint*)((char*)&local_1c+1)),(byte)local_1c) & 0xffffff07;
  if (bVar8 == 1) {
    local_24 = local_44;
  }
  else if (bVar8 == 3) {
    local_24 = 0x100;
  }
  puVar7 = (undefined4 *)FUN_0090cd3d(0x2a70);
  if (puVar7 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar10 = puVar7;
  for (iVar6 = 0xa9c; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  *puVar7 = 0x2e544741;
  puVar7[1] = 0x2a70;
  puVar7[2] = 0x159;
  puVar7[3] = 0;
  puVar7[4] = local_38;
  puVar7[5] = local_34;
  puVar7[0x10d] = uVar5;
  puVar7[0x10a] = 0;
  puVar7[0x10b] = local_30;
  puVar7[0x10c] = 100;
  puVar7[0x112] = 0;
  puVar7[0x113] = 0;
  puVar7[0x114] = local_2c;
  puVar7[0x115] = local_28;
  puVar7[0x116] = 0;
  *(undefined1 *)(puVar7 + 0x117) = 0;
  if ((int)local_18 < 0xf) {
    if (local_18 == (undefined4 *)0x0) {
      local_18 = (undefined4 *)&DAT_00000008;
    }
    if (local_24 == 0) {
      local_24 = 1 << ((byte)local_18 & 0x1f);
    }
    if (0x100 < (int)local_24) {
      local_24 = 0x100;
    }
    puVar7[6] = 8;
    puVar7[7] = local_18;
    puVar7[9] = local_24;
    puVar7[8] = local_3c;
    if (local_45b == '\0') {
      puVar7[0x111] = 8;
      puVar7[0x110] = 8;
      puVar7[0x10f] = 8;
      puVar7[0x10e] = 0;
      iVar6 = 0;
      cVar4 = '\x01';
      do {
        uVar2 = (undefined1)iVar6;
        *(undefined1 *)((int)puVar7 + iVar6 * 4 + 0x2b) = 0xff;
        *(undefined1 *)((int)puVar7 + iVar6 * 4 + 0x2a) = uVar2;
        *(undefined1 *)((int)puVar7 + iVar6 * 4 + 0x29) = uVar2;
        *(undefined1 *)(puVar7 + iVar6 + 10) = uVar2;
        *(undefined1 *)((int)puVar7 + iVar6 * 4 + 0x2f) = 0xff;
        *(char *)((int)puVar7 + iVar6 * 4 + 0x2e) = cVar4;
        *(char *)((int)puVar7 + iVar6 * 4 + 0x2d) = cVar4;
        *(char *)(puVar7 + iVar6 + 0xb) = cVar4;
        cVar4 = cVar4 + '\x02';
        iVar6 = iVar6 + 2;
      } while (iVar6 < 0x100);
    }
    else if (local_40 == ' ') {
      puVar7[0x111] = 8;
      puVar7[0x110] = 8;
      puVar7[0x10f] = 8;
      puVar7[0x10e] = 8;
      local_14 = FUN_0090cd65(*(undefined4 *)(param_1 + 0x10),&local_448,local_24 * 4);
      iVar6 = 0;
      if (0 < (int)local_44) {
        local_48 = puVar7;
        do {
          *(undefined1 *)((int)puVar7 + iVar6 * 4 + local_3c * 4 + 0x2b) = local_446[iVar6 * 4 + 1];
          *(undefined1 *)((int)puVar7 + iVar6 * 4 + local_3c * 4 + 0x2a) = local_446[iVar6 * 4];
          *(undefined1 *)((int)puVar7 + iVar6 * 4 + local_3c * 4 + 0x29) = local_446[iVar6 * 4 + -1]
          ;
          *(undefined1 *)(puVar7 + local_3c + iVar6 + 10) = local_446[iVar6 * 4 + -2];
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)local_44);
      }
    }
    else if (local_40 == '\x18') {
      puVar7[0x111] = 8;
      puVar7[0x110] = 8;
      puVar7[0x10f] = 8;
      puVar7[0x10e] = 0;
      local_14 = FUN_0090cd65(*(undefined4 *)(param_1 + 0x10),&local_448,local_24 * 3);
      iVar6 = 0;
      if (0 < (int)local_44) {
        iVar9 = 0;
        local_48 = puVar7;
        do {
          *(undefined1 *)((int)puVar7 + iVar6 * 4 + local_3c * 4 + 0x2b) = 0xff;
          *(undefined1 *)((int)puVar7 + iVar6 * 4 + local_3c * 4 + 0x2a) = local_446[iVar9];
          *(undefined1 *)((int)puVar7 + iVar6 * 4 + local_3c * 4 + 0x29) = local_446[iVar9 + -1];
          iVar3 = iVar9 + -2;
          iVar9 = iVar9 + 3;
          *(undefined1 *)(puVar7 + local_3c + iVar6 + 10) = local_446[iVar3];
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)local_44);
      }
    }
    else if ((local_40 == '\x0f') || (local_40 == '\x10')) {
      puVar7[0x111] = 5;
      puVar7[0x110] = 5;
      puVar7[0x10f] = 5;
      puVar7[0x10e] = 0;
      local_14 = FUN_0090cd65(*(undefined4 *)(param_1 + 0x10),&local_448,local_24 * 2);
      iVar6 = 0;
      if (0 < (int)local_44) {
        local_18 = puVar7 + local_3c;
        local_1c = 0;
        local_48 = puVar7;
        do {
          uVar1 = *(ushort *)(local_446 + iVar6 * 2 + -2);
          if (local_20 == (undefined4 *)0x0) {
            *(undefined1 *)((int)local_18 + local_1c + 0x2b) = 0xff;
          }
          else {
            *(char *)((int)local_18 + local_1c + 0x2b) = (char)((short)uVar1 >> 0xf);
          }
          iVar6 = iVar6 + 1;
          *(char *)((int)local_18 + local_1c + 0x2a) = (char)(((uVar1 >> 10 & 0x1f) * 0xff) / 0x1f);
          *(char *)((int)local_18 + local_1c + 0x29) = (char)(((uVar1 >> 5 & 0x1f) * 0xff) / 0x1f);
          local_24 = (uVar1 & 0x1f) * 0xff;
          *(char *)((int)local_18 + local_1c + 0x28) =
               (char)((local_24 - local_24 / 0x1f >> 1) + local_24 / 0x1f >> 4);
          local_1c = local_1c + 4;
        } while (iVar6 < (int)local_44);
      }
    }
    else {
      puVar7[0x111] = 8;
      puVar7[0x110] = 8;
      puVar7[0x10f] = 8;
      puVar7[0x10e] = local_20;
    }
    if (puVar7 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
  }
  else {
    if (local_18 == (undefined4 *)&DAT_00000010) {
      local_18 = (undefined4 *)&DAT_0000000f;
    }
    puVar7[6] = 0x20;
    puVar7[7] = local_18;
    puVar7[9] = 0;
    if ((int)local_18 < 0x11) {
      puVar7[0x111] = 5;
      puVar7[0x110] = 5;
      puVar7[0x10f] = 5;
    }
    else {
      puVar7[0x111] = 8;
      puVar7[0x110] = 8;
      puVar7[0x10f] = 8;
      if (0x1f < (int)local_18) {
        puVar7[0x10e] = local_20;
        goto LAB_00a0a37b;
      }
    }
    puVar7[0x10e] = 0;
  }
LAB_00a0a37b:
  if (local_14 == 0) {
    FUN_0090cd4a(puVar7);
    puVar7 = (undefined4 *)0x0;
  }
  return puVar7;
}



/* mac: _TGA_read (mac 00583266, fp) */
#pragma code_seg(".text$00A0A4A0")
uint  FUN_00a0a4a0(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte local_3c;
  char local_3b;
  ushort local_37;
  byte local_35;
  byte local_2b;
  int local_28;
  int local_24;
  int local_20;
  byte local_1c;
  uint local_18;
  int local_14;
  
  local_14 = param_4;
  FUN_0090cdb3(*(undefined4 *)(param_1 + 0x10),0,0);
  iVar1 = FUN_0090cd65(*(undefined4 *)(param_1 + 0x10),&local_3c,0x12);
  uVar2 = 0;
  if (iVar1 != 0) {
    local_24 = *(int *)(param_2 + 0x10);
    local_20 = *(int *)(param_2 + 0x14);
    local_28 = *(int *)(param_2 + 0x1c);
    local_18 = (uint)local_37;
    local_1c = local_2b;
    iVar1 = local_3c + 0x12;
    if (local_3b != '\0') {
      iVar1 = ((int)(local_35 + 7) >> 3) * local_18 + 0x12 + (uint)local_3c;
    }
    uVar2 = FUN_0090cdb3(*(undefined4 *)(param_1 + 0x10),iVar1,0);
    uVar2 = uVar2 & 0xff;
    if ((local_1c & 0x20) == 0) {
      param_3 = (param_3 - local_14) + local_20 * local_14;
      local_14 = -local_14;
    }
    iVar1 = FUN_0090cd3d((int)((local_28 + 7U & 0xfffffff8) * local_24) >> 3);
    if (iVar1 != 0) {
      iVar3 = 0;
      if (0 < local_20) {
        do {
          local_28 = iVar1;
          if (uVar2 == 0) {
            uVar2 = 0;
            iVar1 = local_28;
            break;
          }
          uVar2 = ((uint (*)())FUN_00a0a600)(*(undefined4 *)(param_1 + 0x10),param_3,local_28,param_2);
          if ((local_1c & 0x10) != 0) {
            ((uint (*)())FUN_00a09960)(param_3,local_24,*(undefined4 *)(param_2 + 0x18));
          }
          param_3 = param_3 + local_14;
          iVar3 = iVar3 + 1;
          iVar1 = local_28;
        } while (iVar3 < local_20);
      }
      FUN_0090cd4a(iVar1);
    }
  }
  return uVar2;
}



#pragma code_seg(".text$00A0A600")
undefined4  FUN_00a0a600(undefined4 param_1, byte *param_2, byte *param_3, int param_4)
{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  int local_38;
  byte *local_1c;
  
  iVar3 = *(int *)(param_4 + 0x10);
  iVar7 = *(int *)(param_4 + 0x1c);
  iVar4 = *(int *)(param_4 + 0x438);
  if (*(int *)(param_4 + 0x42c) == 0) {
    uVar5 = FUN_0090cd65(param_1,param_3,(int)((iVar7 + 7U & 0xfffffff8) * iVar3) >> 3);
    if (iVar7 == 8) {
      iVar7 = 0;
      if (0 < iVar3) {
        if (5 < iVar3) {
          do {
            iVar7 = iVar7 + 5;
            *param_2 = *param_3;
            param_2[1] = param_3[1];
            param_2[2] = param_3[2];
            param_2[3] = param_3[3];
            pbVar9 = param_3 + 4;
            param_3 = param_3 + 5;
            param_2[4] = *pbVar9;
            param_2 = param_2 + 5;
          } while (iVar7 <= iVar3 + -6);
        }
        do {
          bVar2 = *param_3;
          iVar7 = iVar7 + 1;
          param_3 = param_3 + 1;
          *param_2 = bVar2;
          param_2 = param_2 + 1;
        } while (iVar7 < iVar3);
      }
    }
    else if ((iVar7 == 0xf) || (iVar7 == 0x10)) {
      if (0 < iVar3) {
        local_38 = 0;
        do {
          if (iVar4 == 0) {
            param_2[3] = 0xff;
          }
          else {
            param_2[3] = -(char)((int)(uint)param_3[1] >> 7);
          }
          param_2[2] = (byte)((((int)(uint)param_3[1] >> 2 & 0x1fU) * 0xff) / 0x1f);
          param_2[1] = (byte)((((param_3[1] & 3) * 8 | (int)(uint)*param_3 >> 5) * 0xff) / 0x1f);
          bVar2 = *param_3;
          param_3 = param_3 + 2;
          *param_2 = (byte)(((bVar2 & 0x1f) * 0xff) / 0x1f);
          param_2 = param_2 + 4;
          local_38 = local_38 + 1;
        } while (local_38 < iVar3);
        return uVar5;
      }
    }
    else if (iVar7 == 0x18) {
      iVar7 = 0;
      if (0 < iVar3) {
        if (3 < iVar3) {
          do {
            iVar7 = iVar7 + 3;
            param_2[3] = 0xff;
            param_2[2] = param_3[2];
            param_2[1] = param_3[1];
            *param_2 = *param_3;
            param_2[7] = 0xff;
            param_2[6] = param_3[5];
            param_2[5] = param_3[4];
            param_2[4] = param_3[3];
            param_2[0xb] = 0xff;
            param_2[10] = param_3[8];
            param_2[9] = param_3[7];
            pbVar9 = param_3 + 6;
            param_3 = param_3 + 9;
            param_2[8] = *pbVar9;
            param_2 = param_2 + 0xc;
          } while (iVar7 <= iVar3 + -4);
        }
        do {
          param_2[3] = 0xff;
          iVar7 = iVar7 + 1;
          param_2[2] = param_3[2];
          param_2[1] = param_3[1];
          bVar2 = *param_3;
          param_3 = param_3 + 3;
          *param_2 = bVar2;
          param_2 = param_2 + 4;
        } while (iVar7 < iVar3);
        return uVar5;
      }
    }
    else if ((iVar7 == 0x20) && (iVar7 = 0, 0 < iVar3)) {
      if (3 < iVar3) {
        do {
          iVar7 = iVar7 + 3;
          param_2[3] = param_3[3];
          param_2[2] = param_3[2];
          param_2[1] = param_3[1];
          *param_2 = *param_3;
          param_2[7] = param_3[7];
          param_2[6] = param_3[6];
          param_2[5] = param_3[5];
          param_2[4] = param_3[4];
          param_2[0xb] = param_3[0xb];
          param_2[10] = param_3[10];
          param_2[9] = param_3[9];
          pbVar9 = param_3 + 8;
          param_3 = param_3 + 0xc;
          param_2[8] = *pbVar9;
          param_2 = param_2 + 0xc;
        } while (iVar7 <= iVar3 + -4);
      }
      do {
        iVar7 = iVar7 + 1;
        param_2[3] = param_3[3];
        param_2[2] = param_3[2];
        param_2[1] = param_3[1];
        bVar2 = *param_3;
        param_3 = param_3 + 4;
        *param_2 = bVar2;
        param_2 = param_2 + 4;
      } while (iVar7 < iVar3);
      return uVar5;
    }
  }
  else {
    local_1c = param_2;
    iVar10 = 0;
    pbVar9 = param_3;
    do {
      uVar5 = FUN_0090cd65(param_1,pbVar9,1);
      bVar2 = *pbVar9;
      if ((bVar2 & 0x80) == 0) {
        uVar11 = bVar2 & 0x7f;
        iVar1 = uVar11 + 1;
        iVar10 = iVar10 + 1 + uVar11;
        uVar5 = FUN_0090cd65(param_1,param_3,(int)(iVar1 * (iVar7 + 7U & 0xfffffff8)) >> 3);
        if (iVar7 == 8) {
          iVar6 = 0;
          pbVar9 = param_3;
          if (iVar1 != 0) {
            pbVar8 = param_3;
            if (5 < uVar11 + 1) {
              do {
                iVar6 = iVar6 + 5;
                *local_1c = *pbVar8;
                local_1c[1] = pbVar8[1];
                local_1c[2] = pbVar8[2];
                local_1c[3] = pbVar8[3];
                pbVar9 = pbVar8 + 4;
                pbVar8 = pbVar8 + 5;
                local_1c[4] = *pbVar9;
                local_1c = local_1c + 5;
              } while (iVar6 <= (int)(uVar11 - 5));
            }
            do {
              iVar6 = iVar6 + 1;
              *local_1c = *pbVar8;
              local_1c = local_1c + 1;
              pbVar9 = pbVar8 + 1;
              pbVar8 = pbVar8 + 1;
            } while (iVar6 < iVar1);
          }
        }
        else if ((iVar7 == 0xf) || (iVar7 == 0x10)) {
          pbVar9 = param_3;
          if (iVar1 != 0) {
            local_38 = 0;
            do {
              if (iVar4 == 0) {
                local_1c[3] = 0xff;
              }
              else {
                local_1c[3] = -(char)((int)(uint)pbVar9[1] >> 7);
              }
              local_1c[2] = (byte)((((int)(uint)pbVar9[1] >> 2 & 0x1fU) * 0xff) / 0x1f);
              local_1c[1] = (byte)((((pbVar9[1] & 3) * 8 | (int)(uint)*pbVar9 >> 5) * 0xff) / 0x1f);
              bVar2 = *pbVar9;
              pbVar9 = pbVar9 + 2;
              *local_1c = (byte)(((bVar2 & 0x1f) * 0xff) / 0x1f);
              local_1c = local_1c + 4;
              local_38 = local_38 + 1;
            } while (local_38 < iVar1);
          }
        }
        else if (iVar7 == 0x18) {
          iVar6 = 0;
          pbVar9 = param_3;
          if (iVar1 != 0) {
            pbVar8 = param_3;
            if (3 < uVar11 + 1) {
              do {
                iVar6 = iVar6 + 3;
                local_1c[3] = 0xff;
                local_1c[2] = pbVar8[2];
                local_1c[1] = pbVar8[1];
                *local_1c = *pbVar8;
                local_1c[7] = 0xff;
                local_1c[6] = pbVar8[5];
                local_1c[5] = pbVar8[4];
                local_1c[4] = pbVar8[3];
                local_1c[0xb] = 0xff;
                local_1c[10] = pbVar8[8];
                local_1c[9] = pbVar8[7];
                pbVar9 = pbVar8 + 6;
                pbVar8 = pbVar8 + 9;
                local_1c[8] = *pbVar9;
                local_1c = local_1c + 0xc;
              } while (iVar6 <= (int)(uVar11 - 3));
            }
            do {
              local_1c[3] = 0xff;
              iVar6 = iVar6 + 1;
              local_1c[2] = pbVar8[2];
              local_1c[1] = pbVar8[1];
              *local_1c = *pbVar8;
              local_1c = local_1c + 4;
              pbVar9 = pbVar8 + 3;
              pbVar8 = pbVar8 + 3;
            } while (iVar6 < iVar1);
          }
        }
        else {
          pbVar9 = param_3;
          if ((iVar7 == 0x20) && (iVar6 = 0, iVar1 != 0)) {
            pbVar8 = param_3;
            if (3 < uVar11 + 1) {
              do {
                iVar6 = iVar6 + 3;
                local_1c[3] = pbVar8[3];
                local_1c[2] = pbVar8[2];
                local_1c[1] = pbVar8[1];
                *local_1c = *pbVar8;
                local_1c[7] = pbVar8[7];
                local_1c[6] = pbVar8[6];
                local_1c[5] = pbVar8[5];
                local_1c[4] = pbVar8[4];
                local_1c[0xb] = pbVar8[0xb];
                local_1c[10] = pbVar8[10];
                local_1c[9] = pbVar8[9];
                pbVar9 = pbVar8 + 8;
                pbVar8 = pbVar8 + 0xc;
                local_1c[8] = *pbVar9;
                local_1c = local_1c + 0xc;
              } while (iVar6 <= (int)(uVar11 - 3));
            }
            do {
              iVar6 = iVar6 + 1;
              local_1c[3] = pbVar8[3];
              local_1c[2] = pbVar8[2];
              local_1c[1] = pbVar8[1];
              *local_1c = *pbVar8;
              local_1c = local_1c + 4;
              pbVar9 = pbVar8 + 4;
              pbVar8 = pbVar8 + 4;
            } while (iVar6 < iVar1);
          }
        }
      }
      else {
        uVar11 = bVar2 & 0x7f;
        iVar1 = uVar11 + 1;
        iVar10 = iVar10 + 1 + uVar11;
        if (iVar7 == 8) {
          uVar5 = FUN_0090cd65(param_1,param_3,1);
          iVar6 = 0;
          pbVar9 = param_3;
          if (uVar11 != 0xffffffff) {
            if (5 < uVar11 + 1) {
              do {
                iVar6 = iVar6 + 5;
                *local_1c = *param_3;
                local_1c[1] = *param_3;
                local_1c[2] = *param_3;
                local_1c[3] = *param_3;
                local_1c[4] = *param_3;
                local_1c = local_1c + 5;
              } while (iVar6 <= (int)(uVar11 - 5));
            }
            do {
              iVar6 = iVar6 + 1;
              *local_1c = *param_3;
              local_1c = local_1c + 1;
            } while (iVar6 < iVar1);
          }
        }
        else if ((iVar7 == 0xf) || (iVar7 == 0x10)) {
          uVar5 = FUN_0090cd65(param_1,param_3,2);
          iVar6 = 0;
          pbVar9 = param_3;
          if (uVar11 != 0xffffffff) {
            do {
              if (iVar4 == 0) {
                local_1c[3] = 0xff;
              }
              else {
                local_1c[3] = -(char)((int)(uint)param_3[1] >> 7);
              }
              iVar6 = iVar6 + 1;
              local_1c[2] = (byte)((((int)(uint)param_3[1] >> 2 & 0x1fU) * 0xff) / 0x1f);
              local_1c[1] = (byte)((((param_3[1] & 3) * 8 | (int)(uint)*param_3 >> 5) * 0xff) / 0x1f
                                  );
              *local_1c = (byte)(((*param_3 & 0x1f) * 0xff) / 0x1f);
              local_1c = local_1c + 4;
            } while (iVar6 < iVar1);
          }
        }
        else if (iVar7 == 0x18) {
          uVar5 = FUN_0090cd65(param_1,param_3,3);
          iVar6 = 0;
          pbVar9 = param_3;
          if (uVar11 != 0xffffffff) {
            if (3 < uVar11 + 1) {
              do {
                iVar6 = iVar6 + 3;
                local_1c[3] = 0xff;
                local_1c[2] = param_3[2];
                local_1c[1] = param_3[1];
                *local_1c = *param_3;
                local_1c[7] = 0xff;
                local_1c[6] = param_3[2];
                local_1c[5] = param_3[1];
                local_1c[4] = *param_3;
                local_1c[0xb] = 0xff;
                local_1c[10] = param_3[2];
                local_1c[9] = param_3[1];
                local_1c[8] = *param_3;
                local_1c = local_1c + 0xc;
              } while (iVar6 <= (int)(uVar11 - 3));
            }
            do {
              local_1c[3] = 0xff;
              iVar6 = iVar6 + 1;
              local_1c[2] = param_3[2];
              local_1c[1] = param_3[1];
              *local_1c = *param_3;
              local_1c = local_1c + 4;
            } while (iVar6 < iVar1);
          }
        }
        else {
          pbVar9 = param_3;
          if (iVar7 == 0x20) {
            uVar5 = FUN_0090cd65(param_1,param_3,4);
            iVar6 = 0;
            if (uVar11 != 0xffffffff) {
              if (3 < uVar11 + 1) {
                do {
                  iVar6 = iVar6 + 3;
                  local_1c[3] = param_3[3];
                  local_1c[2] = param_3[2];
                  local_1c[1] = param_3[1];
                  *local_1c = *param_3;
                  local_1c[7] = param_3[3];
                  local_1c[6] = param_3[2];
                  local_1c[5] = param_3[1];
                  local_1c[4] = *param_3;
                  local_1c[0xb] = param_3[3];
                  local_1c[10] = param_3[2];
                  local_1c[9] = param_3[1];
                  local_1c[8] = *param_3;
                  local_1c = local_1c + 0xc;
                } while (iVar6 <= (int)(uVar11 - 3));
              }
              do {
                iVar6 = iVar6 + 1;
                local_1c[3] = param_3[3];
                local_1c[2] = param_3[2];
                local_1c[1] = param_3[1];
                *local_1c = *param_3;
                local_1c = local_1c + 4;
              } while (iVar6 < iVar1);
            }
          }
        }
      }
    } while (iVar10 < iVar3);
  }
  return uVar5;
}



#pragma code_seg(".text$00A0B1D0")
int  FUN_00a0b1d0(char *param_1, int param_2)
{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0xff < param_2) {
    param_2 = 0xff;
  }
  if (0 < param_2) {
    if (param_2 < 6) {
      cVar1 = *param_1;
    }
    else {
      cVar1 = *param_1;
      do {
        if (cVar1 != param_1[iVar2]) {
          return iVar2;
        }
        if (cVar1 != param_1[iVar2 + 1]) {
          return iVar2 + 1;
        }
        if (cVar1 != param_1[iVar2 + 2]) {
          return iVar2 + 2;
        }
        if (cVar1 != param_1[iVar2 + 3]) {
          return iVar2 + 3;
        }
        if (cVar1 != param_1[iVar2 + 4]) {
          return iVar2 + 4;
        }
        iVar2 = iVar2 + 5;
      } while (iVar2 <= param_2 + -6);
    }
    do {
      if (cVar1 != param_1[iVar2]) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  return iVar2;
}



#pragma code_seg(".text$00A0B270")
int  FUN_00a0b270(byte *param_1, byte *param_2, int param_3, int param_4, undefined4 param_5, int param_6, byte param_7, byte param_8, byte param_9, byte param_10)
{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte local_30;
  byte bStack_2f;
  byte bStack_2e;
  byte bStack_2d;
  byte *local_2c;
  byte *local_28;
  int local_20;
  
  if (param_4 == 0xf) {
    param_4 = 0x10;
  }
  pbVar9 = param_2;
  if (param_6 == 0) {
    uVar3 = 0;
    local_28 = param_2;
    if (0 < param_3) {
      local_2c = param_1;
      do {
        if ((param_4 == 0x10) || (param_4 == 0x20)) {
          cVar2 = -(param_7 + param_8) - param_9;
          uVar7 = (int)((uint)local_2c[3] * ((1 << (param_7 & 0x1f)) + -1) + 0x80) / 0xff <<
                  (0x20 - param_7 & 0x1f) |
                  (int)((uint)local_2c[2] * ((1 << (param_8 & 0x1f)) + -1) + 0x80) / 0xff <<
                  (-(param_7 + param_8) + 0x20 & 0x1f) |
                  (int)((uint)local_2c[1] * ((1 << (param_9 & 0x1f)) + -1) + 0x80) / 0xff <<
                  (cVar2 + 0x20U & 0x1f) |
                  (int)((uint)*local_2c * ((1 << (param_10 & 0x1f)) + -1) + 0x80) / 0xff <<
                  ((cVar2 - param_10) + 0x20 & 0x1f);
          bStack_2e = (byte)(uVar7 >> 0x10);
          bStack_2d = (byte)(uVar7 >> 0x18);
          if (param_4 == 0x20) {
            local_30 = (byte)uVar7;
            *local_28 = local_30;
            bStack_2f = (byte)(uVar7 >> 8);
            local_28[1] = bStack_2f;
            local_28[2] = bStack_2e;
            local_28[3] = bStack_2d;
            local_28 = local_28 + 4;
          }
          else {
            *local_28 = bStack_2e;
            local_28[1] = bStack_2d;
            local_28 = local_28 + 2;
          }
          local_2c = local_2c + 4;
        }
        else if (param_4 == 0x18) {
          *local_28 = *local_2c;
          local_28[1] = local_2c[1];
          pbVar9 = local_2c + 2;
          local_2c = local_2c + 4;
          local_28[2] = *pbVar9;
          local_28 = local_28 + 3;
        }
        else if (param_4 == 8) {
          *local_28 = *local_2c;
          local_2c = local_2c + 1;
          local_28 = local_28 + 1;
        }
        else if (param_4 == 4) {
          if ((uVar3 & 1) == 0) {
            *local_28 = *local_2c << 4;
            if (uVar3 == param_3 - 1U) {
              local_28 = local_28 + 1;
            }
          }
          else {
            *local_28 = *local_28 | *local_2c & 0xf;
            local_28 = local_28 + 1;
          }
          local_2c = local_2c + 1;
        }
        else if (param_4 == 1) {
          uVar7 = uVar3 & 7;
          if (uVar7 == 0) {
            bVar1 = 0;
            *local_28 = 0;
          }
          else {
            bVar1 = *local_28;
          }
          *local_28 = bVar1 | (byte)((*local_2c & 1) << (7U - (char)uVar7 & 0x1f));
          if ((uVar7 == 7) || (uVar3 == param_3 - 1U)) {
            local_28 = local_28 + 1;
          }
          local_2c = local_2c + 1;
        }
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < param_3);
    }
    for (; ((uint)local_28 & 3) != 0; local_28 = local_28 + 1) {
      *local_28 = 0;
    }
  }
  else {
joined_r0x00a0b322:
    for (; 0 < param_3; param_3 = param_3 - local_20) {
      local_20 = ((uint (*)())FUN_00a0b1d0)(param_1,param_3);
      iVar4 = ((uint (*)())FUN_00a0b1d0)(param_1 + local_20,param_3 - local_20);
      if (2 < param_3) {
        if (3 < iVar4 + local_20) {
          if (param_3 < 3) goto LAB_00a0b358;
          goto LAB_00a0b36a;
        }
        iVar4 = 4;
        if (4 < param_3) {
          do {
            iVar5 = ((uint (*)())FUN_00a0b1d0)(param_1 + iVar4,param_3 - iVar4);
            iVar6 = ((uint (*)())FUN_00a0b1d0)(param_1 + iVar5,param_3 - (iVar4 + iVar5));
            if ((2 < iVar5) && ((1 < iVar6 || (4 < iVar5)))) {
              if (iVar4 < param_3 + -2) goto LAB_00a0b420;
              goto LAB_00a0b40e;
            }
            iVar4 = iVar4 + 2;
          } while ((iVar4 < param_3) && (iVar4 < 0xfe));
        }
        if (param_3 + -2 <= iVar4) {
LAB_00a0b40e:
          iVar4 = param_3;
        }
        if (iVar4 < 0xff) goto LAB_00a0b420;
        iVar4 = 0xfe;
        goto LAB_00a0b425;
      }
LAB_00a0b358:
      local_20 = 1;
      if ((param_3 == 2) && (*param_1 == param_1[1])) {
        local_20 = 2;
      }
LAB_00a0b36a:
      *pbVar9 = (byte)local_20;
      pbVar9[1] = *param_1;
      param_1 = param_1 + local_20;
      pbVar9 = pbVar9 + 2;
    }
    *pbVar9 = 0;
    local_28 = pbVar9 + 2;
    pbVar9[1] = 0;
  }
  return (int)local_28 - (int)param_2;
LAB_00a0b420:
  if (2 < iVar4) {
LAB_00a0b425:
    *pbVar9 = 0;
    param_3 = param_3 - iVar4;
    pbVar9[1] = (byte)iVar4;
    iVar5 = iVar4 + -1;
    pbVar8 = pbVar9 + 2;
    if (iVar4 != 0) {
      do {
        bVar1 = *param_1;
        iVar5 = iVar5 + -1;
        param_1 = param_1 + 1;
        *pbVar8 = bVar1;
        pbVar8 = pbVar8 + 1;
      } while (iVar5 != -1);
    }
    pbVar9 = pbVar8;
    if (((uint)pbVar8 & 1) != 0) {
      pbVar9 = pbVar8 + 1;
      *pbVar8 = 0;
    }
  }
  goto joined_r0x00a0b322;
}



#pragma code_seg(".text$00A0B740")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int  FUN_00a0b740(int param_1, int param_2, int param_3, int param_4)
{
  double dVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined1 *puVar13;
  bool bVar14;
  undefined1 local_4e0;
  undefined1 uStack_4df;
  undefined4 uStack_4de;
  undefined2 uStack_4da;
  undefined2 local_4d8;
  undefined4 uStack_4d6;
  undefined2 uStack_4d2;
  undefined2 local_4d0;
  undefined2 uStack_4ce;
  undefined2 local_4cc;
  undefined2 uStack_4ca;
  undefined2 local_4c8;
  undefined2 uStack_4c6;
  undefined2 local_4c4;
  undefined2 uStack_4c2;
  undefined2 local_4c0;
  undefined2 uStack_4be;
  undefined2 local_4bc;
  undefined2 uStack_4ba;
  undefined2 local_4b8;
  undefined2 uStack_4b6;
  undefined2 local_4b4;
  undefined2 uStack_4b2;
  undefined2 local_4b0;
  undefined2 uStack_4ae;
  undefined2 local_4ac;
  undefined2 uStack_4aa;
  undefined2 local_4a8;
  undefined2 uStack_4a6;
  undefined2 local_4a4;
  uint uStack_4a2;
  undefined2 uStack_49e;
  undefined2 local_49c;
  undefined2 uStack_49a;
  undefined2 local_498;
  undefined2 uStack_496;
  undefined2 local_494;
  undefined2 uStack_492;
  undefined2 local_490;
  undefined2 uStack_48e;
  undefined2 local_48c;
  undefined2 uStack_48a;
  undefined2 local_488;
  undefined2 uStack_486;
  undefined2 local_484;
  undefined2 uStack_482;
  undefined2 local_480;
  undefined2 uStack_47e;
  undefined2 local_47c;
  undefined2 uStack_47a;
  undefined2 local_478;
  undefined2 uStack_476;
  undefined2 local_474;
  undefined2 uStack_472;
  undefined2 local_470;
  undefined2 uStack_46e;
  undefined2 local_46c;
  undefined2 uStack_46a;
  undefined2 local_468;
  undefined1 local_464 [1028];
  undefined8 local_60;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  
  iVar8 = *(int *)(param_2 + 0x24);
  local_40 = *(int *)(param_2 + 0x10);
  local_3c = *(int *)(param_2 + 0x14);
  if (*(int *)(param_2 + 0x18) < 9) {
    iVar4 = *(int *)(param_2 + 0x1c);
    if (7 < iVar4) {
      iVar4 = 8;
    }
  }
  else {
    iVar4 = *(int *)(param_2 + 0x43c) + *(int *)(param_2 + 0x440) + *(int *)(param_2 + 0x444) +
            *(int *)(param_2 + 0x438);
  }
  local_38 = *(int *)(param_2 + 0x428);
  if (iVar4 < 2) {
    local_24 = 1;
  }
  else if (iVar4 < 5) {
    local_24 = 4;
  }
  else if (iVar4 < 9) {
    local_24 = 8;
  }
  else {
    if (iVar4 < 0x11) {
      local_24 = 0x10;
    }
    else if (iVar4 < 0x19) {
      local_24 = 0x18;
    }
    else {
      local_24 = 0x20;
    }
    iVar8 = 0;
  }
  local_50 = 0x28;
  iVar4 = 0;
  local_14 = 0;
  local_44 = 0;
  local_4e0 = 0;
  uStack_4df = 0;
  (*(ushort*)((char*)&uStack_4de+0)) = 0;
  (*(ushort*)((char*)&uStack_4de+2)) = 0;
  uStack_4da = 0;
  local_4d8 = 0;
  (*(ushort*)((char*)&uStack_4d6+0)) = 0;
  (*(ushort*)((char*)&uStack_4d6+2)) = 0;
  uStack_4d2 = 0;
  local_4d0 = 0;
  uStack_4ce = 0;
  local_4cc = 0;
  uStack_4ca = 0;
  local_4c8 = 0;
  uStack_4c6 = 0;
  local_4c4 = 0;
  uStack_4c2 = 0;
  local_4c0 = 0;
  uStack_4be = 0;
  local_4bc = 0;
  uStack_4ba = 0;
  local_4b8 = 0;
  uStack_4b6 = 0;
  local_4b4 = 0;
  uStack_4b2 = 0;
  local_4b0 = 0;
  uStack_4ae = 0;
  local_4ac = 0;
  uStack_4aa = 0;
  local_4a8 = 0;
  uStack_4a6 = 0;
  local_4a4 = 0;
  (*(ushort*)((char*)&uStack_4a2+0)) = 0;
  uStack_4a2 = 0;
  uStack_49e = 0;
  local_49c = 0;
  uStack_49a = 0;
  local_34 = *(int *)(param_2 + 0x438);
  local_30 = *(int *)(param_2 + 0x43c);
  local_2c = *(int *)(param_2 + 0x440);
  local_28 = *(int *)(param_2 + 0x444);
  if (local_38 == 2) {
    local_50 = 0x6c;
    if (local_34 == 0) {
      if (((local_24 == 0x10) && (local_30 < 6)) && (local_28 < 6)) {
        if (local_2c < 7) {
          local_44 = 3;
          local_28 = 5;
          local_30 = 5;
          if (local_2c < 6) {
            local_2c = 5;
            local_34 = 1;
            uStack_4aa = 0x7c00;
            local_4a8 = 0;
            uStack_4a6 = 0x3e0;
            (*(ushort*)((char*)&uStack_4a2+0)) = 0x1f;
            local_49c = 0;
          }
          else {
            local_2c = 6;
            local_34 = 0;
            uStack_4aa = 0xf800;
            local_4a8 = 0;
            uStack_4a6 = 0x7e0;
            (*(ushort*)((char*)&uStack_4a2+0)) = 0x1f;
            local_49c = 0;
          }
        }
      }
      else if (local_24 == 0x18) {
        local_2c = 8;
        local_28 = 8;
        local_30 = 8;
        local_34 = 0;
        uStack_4aa = 0;
        local_4a8 = 0xff;
        uStack_4a6 = 0xff00;
        (*(ushort*)((char*)&uStack_4a2+0)) = 0xff;
        local_49c = 0;
      }
    }
    else if (8 < local_24) {
      local_24 = 0x20;
      local_34 = 8;
      local_28 = 8;
      local_2c = 8;
      local_30 = 8;
      uStack_4aa = 0;
      local_4a8 = 0xff;
      uStack_4a6 = 0xff00;
      (*(ushort*)((char*)&uStack_4a2+0)) = 0xff;
      local_49c = 0xff00;
    }
    uStack_49e = 0;
    local_4a4 = 0;
    uStack_4a2 = (uint)(ushort)uStack_4a2;
    uStack_49a = 1;
  }
  else if (local_38 == 3) {
    iVar4 = 0xc;
    local_44 = 3;
    if ((local_24 == 0x10) && (0x10 < local_34 + local_30 + local_2c + local_28)) {
      local_24 = 0x20;
    }
    if (7 < local_34) {
      local_34 = 8;
    }
    if (7 < local_30) {
      local_30 = 8;
    }
    if (7 < local_2c) {
      local_2c = 8;
    }
    if (7 < local_28) {
      local_28 = 8;
    }
    bVar3 = (byte)local_2c;
    bVar2 = (byte)local_28;
    iVar9 = (1 << ((byte)local_34 & 0x1f)) + -1 << ((byte)local_30 + bVar3 + bVar2 & 0x1f);
    iVar6 = (1 << ((byte)local_30 & 0x1f)) + -1 << (bVar3 + bVar2 & 0x1f);
    iVar12 = (1 << (bVar3 & 0x1f)) + -1 << (bVar2 & 0x1f);
    uStack_4a2 = (1 << (bVar2 & 0x1f)) - 1;
    uStack_49e = (undefined2)iVar9;
    local_49c = (undefined2)((uint)iVar9 >> 0x10);
    uStack_4aa = (undefined2)iVar6;
    local_4a8 = (undefined2)((uint)iVar6 >> 0x10);
    uStack_4a6 = (undefined2)iVar12;
    local_4a4 = (undefined2)((uint)iVar12 >> 0x10);
  }
  else if (local_24 == 0x10) {
    local_28 = 5;
    local_30 = 5;
    if (local_38 == 4) {
      local_2c = 6;
      local_34 = 0;
    }
    else {
      local_2c = 5;
      local_34 = 1;
      uStack_4a2 = 0;
    }
  }
  else if (local_24 == 0x20) {
    local_34 = 8;
    local_28 = 8;
    local_2c = 8;
    local_30 = 8;
    uStack_4a2 = 0;
  }
  else {
    uStack_4a2 = 0;
    if ((local_24 == 8) && (uStack_4a2 = 0, *(int *)(param_2 + 0x42c) != 0)) {
      local_14 = 1;
      local_44 = 1;
      uStack_4a2 = 0;
    }
  }
  local_468 = 0;
  uStack_46a = 0;
  local_46c = 0;
  uStack_46e = 0;
  local_470 = 0;
  uStack_472 = 0;
  local_474 = 0;
  uStack_476 = 0;
  local_478 = 0;
  uStack_47a = 0;
  local_47c = 0;
  uStack_47e = 0;
  local_480 = 0;
  uStack_482 = 0;
  local_484 = 0;
  uStack_486 = 0;
  local_488 = 0;
  uStack_48a = 0;
  local_48c = 0;
  uStack_48e = 0;
  local_490 = 0;
  uStack_492 = 0;
  local_494 = 0;
  uStack_496 = 0;
  local_498 = 0;
  local_4c = iVar8 * 2;
  uVar11 = local_24 * local_40 + 0x1f & 0xffffffe0;
  local_20 = (int)(((uint)((int)uVar11 >> 2) >> 0x1d) + uVar11) >> 3;
  local_1c = iVar8 << 2;
  iVar12 = 0;
  puVar5 = (undefined1 *)FUN_0090cd3d(local_20 * 3 + 0x10);
  iVar6 = local_20;
  if ((puVar5 != (undefined1 *)0x0) && (0 < local_3c)) {
    local_48 = (param_3 - param_4) + local_3c * param_4;
    iVar9 = 0;
    iVar10 = 0;
    iVar12 = 0;
    local_58 = iVar4;
    local_54 = iVar8;
    do {
      iVar6 = ((uint (*)())FUN_00a0b270)(iVar9 * param_4 + local_48,puVar5,local_40,local_24,local_38,local_14,
                           local_34,local_30,local_2c,local_28);
      iVar12 = iVar12 + iVar6;
      iVar9 = iVar9 + -1;
      iVar10 = iVar10 + 1;
      iVar8 = local_54;
      iVar4 = local_58;
    } while (iVar10 < local_3c);
  }
  local_20 = iVar6;
  local_4e0 = 0x42;
  uStack_4df = 0x4d;
  uStack_4d6 = iVar4 + local_50 + local_4c * 2;
  uStack_4de = iVar12 + 0xe + uStack_4d6;
  uStack_4d6 = uStack_4d6 + 0xe;
  uStack_4da = 0;
  local_4d8 = 0;
  uStack_4d2 = (undefined2)local_50;
  local_4d0 = (undefined2)((uint)local_50 >> 0x10);
  uStack_4ce = (undefined2)local_40;
  local_4cc = (undefined2)((uint)local_40 >> 0x10);
  uStack_4ca = (undefined2)local_3c;
  local_4c8 = (undefined2)((uint)local_3c >> 0x10);
  uStack_4c6 = 1;
  local_4c4 = (undefined2)local_24;
  uStack_4c2 = (undefined2)local_44;
  local_4c0 = (undefined2)(local_44 >> 0x10);
  uStack_4be = (undefined2)iVar12;
  local_4bc = (undefined2)((uint)iVar12 >> 0x10);
  dVar1 = (double)(*(float *)(param_2 + 0x2a5c) * _DAT_00bbd2a0 + _DAT_00bbd2a4);
  (*(uint*)((char*)&local_60+0)) = SUB84(dVar1,0);
  (*(uint*)((char*)&local_60+4)) = (uint)((ulonglong)dVar1 >> 0x20);
  uVar11 = (*(uint*)((char*)&local_60+4)) >> 0x14 & 0x7ff;
  if (uVar11 < 0x3ff) {
    local_44 = 0;
  }
  else {
    local_44 = ((*(uint*)((char*)&local_60+4)) << 0xb | (uint)local_60 >> 0x15 | 0x80000000) >>
               (0x1eU - (char)uVar11 & 0x1f);
    if ((longlong)dVar1 < 0) {
      local_44 = -local_44;
    }
  }
  uStack_4ba = (undefined2)local_44;
  local_4b8 = (undefined2)(local_44 >> 0x10);
  uStack_4b2 = (undefined2)iVar8;
  local_4b0 = (undefined2)((uint)iVar8 >> 0x10);
  uStack_4ae = 0;
  local_4ac = 0;
  uStack_4b6 = uStack_4ba;
  local_4b4 = local_4b8;
  local_60 = dVar1;
  iVar4 = FUN_0090cd8c(*(undefined4 *)(param_1 + 0x10),&local_4e0,iVar4 + local_50 + 0xe);
  if (((int)local_24 < 9) && (iVar8 != 0)) {
    iVar4 = 0;
    if (0 < iVar8) {
      local_44 = *(uint *)(param_2 + 0x438);
      local_18 = puVar5;
      do {
        bVar14 = local_44 == 0;
        local_464[iVar4 * 4] = *(undefined1 *)(param_2 + 0x28 + iVar4 * 4);
        local_464[iVar4 * 4 + 1] = *(undefined1 *)(param_2 + 0x29 + iVar4 * 4);
        local_464[iVar4 * 4 + 2] = *(undefined1 *)(param_2 + 0x2a + iVar4 * 4);
        if (bVar14) {
          local_464[iVar4 * 4 + 3] = 0xff;
        }
        else {
          local_464[iVar4 * 4 + 3] = *(undefined1 *)(param_2 + 0x2b + iVar4 * 4);
        }
        iVar4 = iVar4 + 1;
        puVar5 = local_18;
      } while (iVar4 < iVar8);
    }
    iVar4 = FUN_0090cd8c(*(undefined4 *)(param_1 + 0x10),local_464,local_1c);
  }
  if (puVar5 != (undefined1 *)0x0) {
    puVar13 = puVar5;
    for (iVar8 = local_20 * 3 + 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    }
    if (0 < local_3c) {
      iVar6 = 0;
      local_1c = 0;
      iVar8 = 0;
      do {
        if (iVar4 == 0) {
          iVar4 = 0;
          break;
        }
        uVar7 = ((uint (*)())FUN_00a0b270)((param_3 - param_4) + local_3c * param_4 + iVar6 * param_4,puVar5,
                             local_40,local_24,local_38,local_14,local_34,local_30,local_2c,local_28
                            );
        iVar4 = FUN_0090cd8c(*(undefined4 *)(param_1 + 0x10),puVar5,uVar7);
        iVar6 = iVar6 + -1;
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_3c);
    }
    FUN_0090cd4a(puVar5);
  }
  return iVar4;
}



#pragma code_seg(".text$00A0C100")
int  FUN_00a0c100(uint param_1)
{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != 0) {
    for (; (param_1 & 1) == 0; param_1 = param_1 >> 1) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}



/* mac: BMPreadline (mac 005857fe, fp) */
#pragma code_seg(".text$00A0C120")
undefined4  FUN_00a0c120(undefined4 param_1, uint *param_2, uint *param_3, int param_4, int param_5, uint param_6, uint param_7, uint param_8, uint param_9)
{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int local_3c;
  int local_20;
  uint *local_1c;
  
  local_1c = param_2;
  iVar2 = *(int *)(param_5 + 0x10);
  iVar8 = param_4;
  if (param_4 == 0xf) {
    iVar8 = 0x10;
  }
  puVar14 = param_3;
  if (*(int *)(param_5 + 0x42c) == 0) {
    uVar15 = (int)(iVar8 * iVar2 + 0x1fU & 0xffffffe0) >> 3;
    uVar10 = FUN_0090cd65(param_1,param_3,uVar15);
    if (param_4 == 1) {
      uVar19 = 0;
      if (0 < iVar2) {
        do {
          *(byte *)param_2 =
               (byte)((int)(uint)(byte)*param_3 >> (7U - (char)(uVar19 & 7) & 0x1f)) & 1;
          if ((uVar19 & 7) == 7) {
            param_3 = (uint *)((int)param_3 + 1);
          }
          uVar19 = uVar19 + 1;
          puVar14 = param_3;
          param_2 = (uint *)((int)param_2 + 1);
        } while ((int)uVar19 < iVar2);
      }
    }
    else if (param_4 == 4) {
      uVar19 = 0;
      if (0 < iVar2) {
        do {
          if ((uVar19 & 1) == 0) {
            *(byte *)param_2 = (byte)((int)(uint)(byte)*param_3 >> 4);
          }
          else {
            *(byte *)param_2 = (byte)*param_3 & 0xf;
            param_3 = (uint *)((int)param_3 + 1);
          }
          param_2 = (uint *)((int)param_2 + 1);
          uVar19 = uVar19 + 1;
          puVar14 = param_3;
        } while ((int)uVar19 < iVar2);
      }
    }
    else if (param_4 == 8) {
      iVar8 = 0;
      if (0 < iVar2) {
        if (5 < iVar2) {
          do {
            iVar8 = iVar8 + 5;
            *(byte *)param_2 = (byte)*param_3;
            *(byte *)((int)param_2 + 1) = *(byte *)((int)param_3 + 1);
            *(byte *)((int)param_2 + 2) = *(byte *)((int)param_3 + 2);
            *(byte *)((int)param_2 + 3) = *(byte *)((int)param_3 + 3);
            puVar14 = param_3 + 1;
            param_3 = (uint *)((int)param_3 + 5);
            *(byte *)(param_2 + 1) = (byte)*puVar14;
            param_2 = (uint *)((int)param_2 + 5);
          } while (iVar8 <= iVar2 + -6);
        }
        do {
          uVar19 = *param_3;
          iVar8 = iVar8 + 1;
          param_3 = (uint *)((int)param_3 + 1);
          *(byte *)param_2 = (byte)uVar19;
          param_2 = (uint *)((int)param_2 + 1);
          puVar14 = param_3;
        } while (iVar8 < iVar2);
      }
    }
    else if (param_4 == 0x18) {
      iVar8 = 0;
      if (0 < iVar2) {
        if (3 < iVar2) {
          do {
            iVar8 = iVar8 + 3;
            *(byte *)((int)param_2 + 3) = 0xff;
            *(byte *)((int)param_2 + 2) = *(byte *)((int)param_3 + 2);
            *(byte *)((int)param_2 + 1) = *(byte *)((int)param_3 + 1);
            *(byte *)param_2 = (byte)*param_3;
            *(byte *)((int)param_2 + 7) = 0xff;
            *(byte *)((int)param_2 + 6) = *(byte *)((int)param_3 + 5);
            *(byte *)((int)param_2 + 5) = (byte)param_3[1];
            *(byte *)(param_2 + 1) = *(byte *)((int)param_3 + 3);
            *(byte *)((int)param_2 + 0xb) = 0xff;
            *(byte *)((int)param_2 + 10) = (byte)param_3[2];
            *(byte *)((int)param_2 + 9) = *(byte *)((int)param_3 + 7);
            pbVar1 = (byte *)((int)param_3 + 6);
            param_3 = (uint *)((int)param_3 + 9);
            *(byte *)(param_2 + 2) = *pbVar1;
            param_2 = param_2 + 3;
          } while (iVar8 <= iVar2 + -4);
        }
        do {
          *(byte *)((int)param_2 + 3) = 0xff;
          iVar8 = iVar8 + 1;
          *(byte *)((int)param_2 + 2) = *(byte *)((int)param_3 + 2);
          *(byte *)((int)param_2 + 1) = *(byte *)((int)param_3 + 1);
          uVar19 = *param_3;
          param_3 = (uint *)((int)param_3 + 3);
          *(byte *)param_2 = (byte)uVar19;
          param_2 = param_2 + 1;
          puVar14 = param_3;
        } while (iVar8 < iVar2);
      }
    }
    else if (((param_4 == 0xf) || (param_4 == 0x10)) || (param_4 == 0x20)) {
      iVar17 = 1 << ((byte)*(undefined4 *)(param_5 + 0x438) & 0x1f);
      iVar18 = 1 << ((byte)*(undefined4 *)(param_5 + 0x43c) & 0x1f);
      iVar8 = 1 << ((byte)*(undefined4 *)(param_5 + 0x440) & 0x1f);
      iVar11 = 1 << ((byte)*(undefined4 *)(param_5 + 0x444) & 0x1f);
      if (param_4 < 0x11) {
        local_20 = 2;
      }
      else {
        local_20 = 4;
      }
      bVar4 = ((uint (*)())FUN_00a0c100)(param_6);
      bVar5 = ((uint (*)())FUN_00a0c100)(param_7);
      bVar6 = ((uint (*)())FUN_00a0c100)(param_8);
      bVar7 = ((uint (*)())FUN_00a0c100)(param_9);
      if (0 < iVar2) {
        iVar16 = 0;
        do {
          if (param_6 == 0) {
            *(byte *)((int)param_2 + 3) = 0xff;
          }
          else if (iVar17 == 1) {
            *(char *)((int)param_2 + 3) = -(char)((*param_3 & param_6) >> (bVar4 & 0x1f));
          }
          else {
            *(byte *)((int)param_2 + 3) =
                 (byte)(((iVar17 >> 1) + ((*param_3 & param_6) >> (bVar4 & 0x1f)) * 0xff) /
                       (iVar17 - 1U));
          }
          *(byte *)((int)param_2 + 2) =
               (byte)((((*param_3 & param_7) >> (bVar5 & 0x1f)) * 0xff + (iVar18 >> 1)) /
                     (iVar18 - 1U));
          *(byte *)((int)param_2 + 1) =
               (byte)((((*param_3 & param_8) >> (bVar6 & 0x1f)) * 0xff + (iVar8 >> 1)) /
                     (iVar8 - 1U));
          iVar16 = iVar16 + 1;
          *(byte *)param_2 =
               (byte)((((*param_3 & param_9) >> (bVar7 & 0x1f)) * 0xff + (iVar11 >> 1)) /
                     (iVar11 - 1U));
          param_2 = param_2 + 1;
          param_3 = (uint *)((int)param_3 + local_20);
          puVar14 = param_3;
        } while (iVar16 < iVar2);
      }
    }
  }
  else {
    local_3c = 0;
    uVar19 = 0;
    do {
      FUN_0090cd65(param_1,puVar14,1);
      uVar9 = (uint)(byte)*puVar14;
      if (uVar9 == 0) {
        uVar10 = FUN_0090cd65(param_1,param_3,1);
        uVar15 = uVar19 + 2;
        uVar19 = (uint)(byte)*param_3;
        if (uVar19 < 3) {
          puVar14 = param_3;
          if (local_3c != 0) break;
        }
        else {
          local_3c = local_3c + uVar19;
          iVar8 = (int)(param_4 * uVar19 + 0xf & 0xfffffff0) >> 3;
          uVar10 = FUN_0090cd65(param_1,param_3,iVar8);
          uVar15 = uVar15 + iVar8;
          if (param_4 == 1) {
            uVar9 = 0;
            puVar14 = param_3;
            if (uVar19 != 0) {
              do {
                *(byte *)local_1c =
                     (byte)((int)(uint)(byte)*puVar14 >> (7U - (char)(uVar9 & 7) & 0x1f)) & 1;
                local_1c = (uint *)((int)local_1c + 1);
                if ((uVar9 & 7) == 7) {
                  puVar14 = (uint *)((int)puVar14 + 1);
                }
                uVar9 = uVar9 + 1;
              } while ((int)uVar9 < (int)uVar19);
            }
          }
          else if (param_4 == 4) {
            uVar9 = 0;
            puVar14 = param_3;
            if (uVar19 != 0) {
              do {
                if ((uVar9 & 1) == 0) {
                  *(byte *)local_1c = (byte)((int)(uint)(byte)*puVar14 >> 4);
                }
                else {
                  *(byte *)local_1c = (byte)*puVar14 & 0xf;
                  puVar14 = (uint *)((int)puVar14 + 1);
                }
                local_1c = (uint *)((int)local_1c + 1);
                uVar9 = uVar9 + 1;
              } while ((int)uVar9 < (int)uVar19);
            }
          }
          else if (param_4 == 8) {
            iVar8 = 0;
            puVar14 = param_3;
            if (uVar19 != 0) {
              puVar13 = param_3;
              if (5 < uVar19) {
                do {
                  iVar8 = iVar8 + 5;
                  *(byte *)local_1c = (byte)*puVar13;
                  *(byte *)((int)local_1c + 1) = *(byte *)((int)puVar13 + 1);
                  *(byte *)((int)local_1c + 2) = *(byte *)((int)puVar13 + 2);
                  *(byte *)((int)local_1c + 3) = *(byte *)((int)puVar13 + 3);
                  puVar14 = puVar13 + 1;
                  puVar13 = (uint *)((int)puVar13 + 5);
                  *(byte *)(local_1c + 1) = (byte)*puVar14;
                  local_1c = (uint *)((int)local_1c + 5);
                } while (iVar8 <= (int)(uVar19 - 6));
              }
              do {
                iVar8 = iVar8 + 1;
                *(byte *)local_1c = (byte)*puVar13;
                local_1c = (uint *)((int)local_1c + 1);
                puVar14 = (uint *)((int)puVar13 + 1);
                puVar13 = (uint *)((int)puVar13 + 1);
              } while (iVar8 < (int)uVar19);
            }
          }
          else {
            puVar14 = param_3;
            if ((param_4 == 0x18) && (iVar8 = 0, uVar19 != 0)) {
              puVar13 = param_3;
              if (3 < uVar19) {
                do {
                  iVar8 = iVar8 + 3;
                  *(byte *)((int)local_1c + 3) = 0xff;
                  *(byte *)((int)local_1c + 2) = *(byte *)((int)puVar13 + 2);
                  *(byte *)((int)local_1c + 1) = *(byte *)((int)puVar13 + 1);
                  *(byte *)local_1c = (byte)*puVar13;
                  *(byte *)((int)local_1c + 7) = 0xff;
                  *(byte *)((int)local_1c + 6) = *(byte *)((int)puVar13 + 5);
                  *(byte *)((int)local_1c + 5) = (byte)puVar13[1];
                  *(byte *)(local_1c + 1) = *(byte *)((int)puVar13 + 3);
                  *(byte *)((int)local_1c + 0xb) = 0xff;
                  *(byte *)((int)local_1c + 10) = (byte)puVar13[2];
                  *(byte *)((int)local_1c + 9) = *(byte *)((int)puVar13 + 7);
                  pbVar1 = (byte *)((int)puVar13 + 6);
                  puVar13 = (uint *)((int)puVar13 + 9);
                  *(byte *)(local_1c + 2) = *pbVar1;
                  local_1c = local_1c + 3;
                } while (iVar8 <= (int)(uVar19 - 4));
              }
              do {
                *(byte *)((int)local_1c + 3) = 0xff;
                iVar8 = iVar8 + 1;
                *(byte *)((int)local_1c + 2) = *(byte *)((int)puVar13 + 2);
                *(byte *)((int)local_1c + 1) = *(byte *)((int)puVar13 + 1);
                puVar14 = (uint *)((int)puVar13 + 3);
                *(byte *)local_1c = (byte)*puVar13;
                local_1c = local_1c + 1;
                puVar13 = puVar14;
              } while (iVar8 < (int)uVar19);
            }
          }
        }
      }
      else {
        local_3c = local_3c + uVar9;
        uVar10 = FUN_0090cd65(param_1,param_3,1);
        uVar15 = uVar19 + 2;
        bVar4 = (byte)*param_3;
        uVar12 = (uint)bVar4;
        if (param_4 == 1) {
          iVar8 = 0;
          puVar14 = param_3;
          if (uVar9 != 0) {
            if (5 < uVar9) {
              bVar4 = 1;
              bVar5 = 2;
              bVar6 = 3;
              bVar7 = 4;
              do {
                bVar3 = (byte)iVar8;
                iVar8 = iVar8 + 5;
                *(byte *)local_1c = (byte)((int)uVar12 >> (7 - (bVar3 & 7) & 0x1f)) & 1;
                *(byte *)((int)local_1c + 1) = (byte)((int)uVar12 >> (7 - (bVar4 & 7) & 0x1f)) & 1;
                *(byte *)((int)local_1c + 2) = (byte)((int)uVar12 >> (7 - (bVar5 & 7) & 0x1f)) & 1;
                *(byte *)((int)local_1c + 3) = (byte)((int)uVar12 >> (7 - (bVar6 & 7) & 0x1f)) & 1;
                *(byte *)(local_1c + 1) = (byte)((int)uVar12 >> (7 - (bVar7 & 7) & 0x1f)) & 1;
                local_1c = (uint *)((int)local_1c + 5);
                bVar4 = bVar4 + 5;
                bVar5 = bVar5 + 5;
                bVar6 = bVar6 + 5;
                bVar7 = bVar7 + 5;
              } while (iVar8 <= (int)(uVar9 - 6));
            }
            do {
              *(byte *)local_1c = (byte)((int)uVar12 >> (7 - ((byte)iVar8 & 7) & 0x1f)) & 1;
              iVar8 = iVar8 + 1;
              local_1c = (uint *)((int)local_1c + 1);
            } while (iVar8 < (int)uVar9);
          }
        }
        else if (param_4 == 4) {
          uVar19 = 0;
          puVar14 = param_3;
          if (uVar9 != 0) {
            do {
              if ((uVar19 & 1) == 0) {
                *(byte *)local_1c = (byte)((int)uVar12 >> 4);
              }
              else {
                *(byte *)local_1c = bVar4 & 0xf;
              }
              local_1c = (uint *)((int)local_1c + 1);
              uVar19 = uVar19 + 1;
            } while ((int)uVar19 < (int)uVar9);
          }
        }
        else if (param_4 == 8) {
          iVar8 = 0;
          puVar14 = param_3;
          if (uVar9 != 0) {
            if (5 < uVar9) {
              do {
                *(byte *)local_1c = bVar4;
                iVar8 = iVar8 + 5;
                *(byte *)((int)local_1c + 1) = bVar4;
                *(byte *)((int)local_1c + 2) = bVar4;
                *(byte *)((int)local_1c + 3) = bVar4;
                *(byte *)(local_1c + 1) = bVar4;
                local_1c = (uint *)((int)local_1c + 5);
              } while (iVar8 <= (int)(uVar9 - 6));
            }
            do {
              *(byte *)local_1c = bVar4;
              iVar8 = iVar8 + 1;
              local_1c = (uint *)((int)local_1c + 1);
            } while (iVar8 < (int)uVar9);
          }
        }
        else {
          puVar14 = param_3;
          if (param_4 == 0x18) {
            uVar10 = FUN_0090cd65(param_1,(byte *)((int)param_3 + 1),2);
            uVar15 = uVar19 + 4;
            uVar19 = (uint)*(byte *)((int)param_3 + 2) << 0x10 |
                     (uint)*(byte *)((int)param_3 + 1) << 8 | (uint)(byte)*param_3 | 0xff000000;
            iVar8 = 0;
            if (uVar9 != 0) {
              if (5 < uVar9) {
                do {
                  *local_1c = uVar19;
                  iVar8 = iVar8 + 5;
                  local_1c[1] = uVar19;
                  local_1c[2] = uVar19;
                  local_1c[3] = uVar19;
                  local_1c[4] = uVar19;
                  local_1c = local_1c + 5;
                } while (iVar8 <= (int)(uVar9 - 6));
              }
              do {
                *local_1c = uVar19;
                local_1c = local_1c + 1;
                iVar8 = iVar8 + 1;
              } while (iVar8 < (int)uVar9);
            }
          }
        }
      }
      uVar19 = uVar15;
    } while (local_3c < iVar2);
  }
  if ((uVar15 & 3) != 0) {
    FUN_0090cd65(param_1,puVar14,-uVar15 & 3);
  }
  return uVar10;
}



#pragma code_seg(".text$00A0CC20")
int  FUN_00a0cc20(uint param_1)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_1 != 0) {
    for (; uVar1 = param_1 & 1, uVar1 == 0; param_1 = param_1 >> 1) {
    }
    while (uVar1 != 0) {
      param_1 = param_1 >> 1;
      iVar2 = iVar2 + 1;
      uVar1 = param_1 & 1;
    }
  }
  return iVar2;
}



/* mac: _BMP_about (mac 00585650, const) */
#pragma code_seg(".text$00A0CC50")
undefined4 *  FUN_00a0cc50()
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  puVar2 = (undefined4 *)FUN_0090cd3d(0x100);
  if (puVar2 != (undefined4 *)0x0) {
    puVar5 = puVar2;
    for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *puVar2 = 0x2e424d50;
    puVar2[1] = 0x100;
    puVar2[2] = 0x159;
    *(undefined1 *)(puVar2 + 3) = 0xd7;
    *(undefined1 *)((int)puVar2 + 0xd) = 0x93;
    pcVar6 = ".bmp";
    puVar2[5] = 0;
    puVar2[6] = 100;
    puVar2[7] = 0x42494e41;
    puVar2[8] = 0x2e424d50;
    pcVar4 = (char *)(puVar2 + 0xf);
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x1f);
    pcVar6 = "FrANK G. Barchard";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x27);
    pcVar6 = "1.27";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x29);
    pcVar6 = "BMP";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x2b);
    pcVar6 = "BMP";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(puVar2 + 0x2f);
    pcVar6 = "Windows BMP";
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  return puVar2;
}



#pragma code_seg(".text$00A0CD40")
undefined4  FUN_00a0cd40(undefined4 param_1)
{
  uint stack0xfffffff4;

  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  
  uVar2 = 0;
  FUN_0090cdb3(param_1,0,0);
  iVar1 = FUN_0090cd65(param_1,&stack0xfffffff4,2);
  if (((iVar1 != 0) && ((char)unaff_ESI == 'B')) && ((char)((uint)unaff_ESI >> 8) == 'M')) {
    uVar2 = 100;
  }
  return uVar2;
}


