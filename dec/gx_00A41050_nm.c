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
void  FUN_00a41790(int param_1, int param_2, undefined4 param_3, int param_4, int param_5, int param_6);
void  FUN_00a419e0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7);
void  FUN_00a41ca0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7);
void  FUN_00a41f30(int param_1, int param_2, undefined4 param_3);
void  FUN_00a42110();
/* WARNING: Removing unreachable block (ram,0x00a42579) */ /* WARNING: Removing unreachable block (ram,0x00a426e0) */ /* WARNING: Removing unreachable block (ram,0x00a42590) */ undefined4  FUN_00a42260(int param_1, int param_2, int param_3, int param_4, int param_5, uint param_6);
undefined4  FUN_00a427a0(short *param_1, int *param_2, int *param_3, undefined4 *param_4, uint *param_5, uint *param_6);
bool  FUN_00a42840(short *param_1);
void  FUN_00a429d0(int param_1);
void  FUN_00a42a40(int param_1);
void  FUN_00a44bf0(int param_1);
void  FUN_00a44c80(int param_1);
void  FUN_00a44cf0(int param_1, undefined1 *param_2, uint param_3, int param_4);
void  FUN_00a44eb0(undefined4 *param_1, int *param_2, undefined4 param_3);
void  FUN_00a45e20(undefined4 param_1, size_t param_2);
void  FUN_00a45e30(undefined4 param_1, void *param_2);
int  FUN_00a45e40(int param_1, undefined4 param_2, undefined4 param_3, int param_4);
undefined *  FUN_00a45f80();
void  FUN_00a46040(int *param_1);
void  FUN_00a46250(int *param_1);
void  FUN_00a46770(int *param_1);
uint  FUN_00a46870(int *param_1);
void  FUN_00a46a40(int *param_1);
void  FUN_00a46c00(int param_1);
void  FUN_00a46c30(int param_1);
void  FUN_00a46ca0(int param_1, int param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a46d80(int *param_1);
void  FUN_00a471a0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, uint param_7);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a47360(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, uint param_7);
void  FUN_00a47700(int *param_1);
void  FUN_00a477a0(int *param_1, int param_2);
void  FUN_00a479e0(int param_1, int param_2, int *param_3);
undefined4  FUN_00a47be0(undefined4 *param_1);
undefined4  FUN_00a47c10(int *param_1, uint param_2, int param_3);
uint FUN_00a38380();
uint FUN_00a408e0();
uint FUN_00a40fb0();
uint FUN_00a41050();
uint FUN_00a41400();
uint FUN_00a45f90();
uint FUN_00a47f50();
uint FUN_00a480c0();
uint FUN_00a48260();
uint FUN_00a48610();
uint FUN_00a54600();
uint FUN_00a54640();
uint FUN_00a55130();
uint FUN_00a55150();
uint FUN_00a55af0();
uint FUN_00a55b80();
uint FUN_00a55cd0();
uint FUN_00a55d00();
uint FUN_00a55ef0();
uint FUN_00a560f0();
extern undefined DAT_0000000e;
extern undefined DAT_00000020;
extern undefined DAT_00989680;
extern undefined DAT_00b1d9e0;
extern undefined DAT_00b1e5c0;
extern undefined DAT_00b1ea20;
extern undefined DAT_00b1ebc0;
extern undefined DAT_00b1ebc2;
extern undefined DAT_00b1ebc4;
extern undefined DAT_00b1ebc6;
extern undefined DAT_00b1ec40;
extern undefined DAT_00b1ec48;
extern undefined DAT_00b1ef60;
extern undefined DAT_00baf000;
extern undefined DAT_00baf004;
extern undefined DAT_00baf420;
extern undefined DAT_00baf820;
extern undefined DAT_00baf824;
extern undefined DAT_00baf828;
extern undefined DAT_00baf82c;
extern undefined DAT_00baf830;
extern undefined DAT_00baf834;
extern undefined DAT_00baf838;
extern undefined DAT_00baf83c;
extern undefined DAT_00baf840;
extern undefined DAT_00baf844;
extern undefined DAT_00baf848;
extern undefined DAT_00baf84c;
extern undefined DAT_00baf850;
extern undefined DAT_00baf854;
extern undefined DAT_00baf858;
extern undefined DAT_00baf85c;
extern undefined DAT_00baf860;
extern undefined DAT_00baf864;
extern undefined DAT_00baf868;
extern undefined DAT_00baf86c;
extern undefined DAT_00baf870;
extern undefined DAT_00baf874;
extern undefined DAT_00baf878;
extern undefined DAT_00baf87c;
extern undefined DAT_00baf880;
extern undefined DAT_00baf884;
extern undefined DAT_00baf888;
extern undefined DAT_00baf88c;
extern undefined DAT_00baf890;
extern undefined DAT_00baf894;
extern undefined DAT_00baf898;
extern undefined DAT_00baf89c;
extern undefined DAT_00bafa20;
extern undefined DAT_00bafaa0;
extern undefined DAT_00bafb20;
extern undefined DAT_00bafb24;
extern undefined DAT_00bafb28;
extern undefined DAT_00bafb40;
extern undefined DAT_00bafb41;
extern undefined DAT_00bafb42;
extern undefined DAT_00bafd40;
extern undefined DAT_00baff40;
extern undefined PTR_DAT_00b1e5d4;
extern undefined PTR_DAT_00b1e5e8;
extern undefined _DAT_00b1ec50;
extern undefined _DAT_00b1ec58;
extern undefined _DAT_00b1ec60;
extern undefined _DAT_00b1ec68;
extern undefined _DAT_00b1ec70;
extern undefined _DAT_00b1ec78;
extern undefined _DAT_00bbe928;
extern undefined _DAT_00bbe930;
extern undefined _DAT_00bbe938;

#pragma code_seg(".text$00A41790")
void  FUN_00a41790(int param_1, int param_2, undefined4 param_3, int param_4, int param_5, int param_6)
{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar10 = 0;
  param_4 = param_4 << 7;
  do {
    iVar1 = param_1 + (param_2 >> 2) * 4;
    iVar4 = 0;
    iVar6 = (iVar10 >> 1) * 0x10 + param_5 * 0x10 + param_6 * 2;
    do {
      sVar2 = *(short *)(&DAT_00bafa20 + (iVar4 >> 1) * 2 + iVar6);
      sVar3 = *(short *)(&DAT_00bafaa0 + (iVar4 >> 1) * 2 + iVar6);
      iVar7 = sVar3 * 0x19893;
      iVar5 = sVar2 * 0x2049c;
      iVar9 = *(short *)((int)&DAT_00baf820 + iVar4 * 2 + param_4) * 0x129fc;
      *(undefined1 *)(param_1 + 3 + iVar4 * 4) = 0xff;
      *(undefined *)(param_1 + 2 + iVar4 * 4) = (&DAT_00bafd40)[iVar7 + 0x7ff0 + iVar9 >> 0x10];
      *(undefined *)(param_1 + iVar4 * 4) = (&DAT_00bafd40)[iVar5 + 0x7ff0 + iVar9 >> 0x10];
      iVar8 = -(sVar3 * 0xd021 + sVar2 * 0x6419);
      *(undefined *)(param_1 + 1 + iVar4 * 4) = (&DAT_00bafd40)[iVar8 + 0x7ff0 + iVar9 >> 0x10];
      iVar9 = *(short *)(param_4 + 0xbaf822 + iVar4 * 2) * 0x129fc;
      *(undefined1 *)(param_1 + 7 + iVar4 * 4) = 0xff;
      *(undefined *)(param_1 + 6 + iVar4 * 4) = (&DAT_00bafd40)[iVar7 + 0x7ff0 + iVar9 >> 0x10];
      *(undefined *)(param_1 + 4 + iVar4 * 4) = (&DAT_00bafd40)[iVar5 + 0x7ff0 + iVar9 >> 0x10];
      *(undefined *)(param_1 + 5 + iVar4 * 4) = (&DAT_00bafd40)[iVar8 + 0x7ff0 + iVar9 >> 0x10];
      iVar9 = *(short *)((int)&DAT_00baf830 + iVar4 * 2 + param_4) * 0x129fc;
      *(undefined1 *)(iVar1 + 3 + iVar4 * 4) = 0xff;
      *(undefined *)(iVar1 + 2 + iVar4 * 4) = (&DAT_00bafd40)[iVar7 + 0x7ff0 + iVar9 >> 0x10];
      *(undefined *)(iVar1 + iVar4 * 4) = (&DAT_00bafd40)[iVar5 + 0x7ff0 + iVar9 >> 0x10];
      *(undefined *)(iVar1 + 1 + iVar4 * 4) = (&DAT_00bafd40)[iVar8 + 0x7ff0 + iVar9 >> 0x10];
      iVar9 = *(short *)(param_4 + 0xbaf832 + iVar4 * 2) * 0x129fc;
      *(undefined1 *)(iVar1 + 7 + iVar4 * 4) = 0xff;
      *(undefined *)(iVar1 + 6 + iVar4 * 4) = (&DAT_00bafd40)[iVar7 + 0x7ff0 + iVar9 >> 0x10];
      *(undefined *)(iVar1 + 4 + iVar4 * 4) = (&DAT_00bafd40)[iVar5 + 0x7ff0 + iVar9 >> 0x10];
      *(undefined *)(iVar1 + 5 + iVar4 * 4) = (&DAT_00bafd40)[iVar8 + 0x7ff0 + iVar9 >> 0x10];
      iVar4 = iVar4 + 2;
    } while (iVar4 < 8);
    param_1 = param_1 + (param_2 >> 2) * 8;
    param_4 = param_4 + 0x20;
    iVar10 = iVar10 + 2;
  } while (iVar10 < 8);
  return;
}



#pragma code_seg(".text$00A419E0")
void  FUN_00a419e0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  
  iVar5 = 0;
  param_4 = param_4 << 7;
  do {
    iVar1 = param_1 + (param_2 >> 2) * 4;
    iVar2 = (param_3 >> 1) + param_7;
    iVar12 = (iVar5 >> 1) * 0x10 + param_5 * 0x10 + param_6 * 2;
    iVar8 = 0;
    do {
      iVar10 = iVar8 >> 1;
      sVar3 = *(short *)(&DAT_00bafa20 + iVar10 * 2 + iVar12);
      sVar4 = *(short *)(&DAT_00bafaa0 + iVar10 * 2 + iVar12);
      iVar9 = sVar4 * 0x19893;
      iVar6 = sVar3 * 0x2049c;
      iVar11 = *(short *)((int)&DAT_00baf820 + iVar8 * 2 + param_4) * 0x129fc;
      *(char *)(param_1 + 7 + iVar8 * 4) = *(char *)(iVar10 + param_7) << 4;
      *(undefined *)(param_1 + 2 + iVar8 * 4) = (&DAT_00bafd40)[iVar9 + 0x7ff0 + iVar11 >> 0x10];
      *(undefined *)(param_1 + iVar8 * 4) = (&DAT_00bafd40)[iVar6 + 0x7ff0 + iVar11 >> 0x10];
      iVar7 = -(sVar4 * 0xd021 + sVar3 * 0x6419);
      *(undefined *)(param_1 + 1 + iVar8 * 4) = (&DAT_00bafd40)[iVar7 + 0x7ff0 + iVar11 >> 0x10];
      iVar11 = *(short *)(param_4 + 0xbaf822 + iVar8 * 2) * 0x129fc;
      *(byte *)(param_1 + 3 + iVar8 * 4) = *(byte *)(iVar10 + param_7) & 0xf0;
      *(undefined *)(param_1 + 6 + iVar8 * 4) = (&DAT_00bafd40)[iVar9 + 0x7ff0 + iVar11 >> 0x10];
      *(undefined *)(param_1 + 4 + iVar8 * 4) = (&DAT_00bafd40)[iVar6 + 0x7ff0 + iVar11 >> 0x10];
      *(undefined *)(param_1 + 5 + iVar8 * 4) = (&DAT_00bafd40)[iVar7 + 0x7ff0 + iVar11 >> 0x10];
      iVar11 = *(short *)((int)&DAT_00baf830 + iVar8 * 2 + param_4) * 0x129fc;
      *(char *)(iVar1 + 7 + iVar8 * 4) = *(char *)(iVar10 + iVar2) << 4;
      *(undefined *)(iVar1 + 2 + iVar8 * 4) = (&DAT_00bafd40)[iVar9 + 0x7ff0 + iVar11 >> 0x10];
      *(undefined *)(iVar1 + iVar8 * 4) = (&DAT_00bafd40)[iVar6 + 0x7ff0 + iVar11 >> 0x10];
      *(undefined *)(iVar1 + 1 + iVar8 * 4) = (&DAT_00bafd40)[iVar7 + 0x7ff0 + iVar11 >> 0x10];
      iVar11 = *(short *)(param_4 + 0xbaf832 + iVar8 * 2) * 0x129fc;
      *(byte *)(iVar1 + 3 + iVar8 * 4) = *(byte *)(iVar10 + iVar2) & 0xf0;
      *(undefined *)(iVar1 + 6 + iVar8 * 4) = (&DAT_00bafd40)[iVar9 + 0x7ff0 + iVar11 >> 0x10];
      *(undefined *)(iVar1 + 4 + iVar8 * 4) = (&DAT_00bafd40)[iVar6 + 0x7ff0 + iVar11 >> 0x10];
      *(undefined *)(iVar1 + 5 + iVar8 * 4) = (&DAT_00bafd40)[iVar7 + 0x7ff0 + iVar11 >> 0x10];
      iVar8 = iVar8 + 2;
    } while (iVar8 < 8);
    param_7 = param_7 + (param_3 >> 1) * 2;
    param_1 = param_1 + (param_2 >> 2) * 8;
    param_4 = param_4 + 0x20;
    iVar5 = iVar5 + 2;
  } while (iVar5 < 8);
  return;
}



#pragma code_seg(".text$00A41CA0")
void  FUN_00a41ca0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7)
{
  int iVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar5 = 0;
  param_4 = param_4 << 7;
  do {
    iVar1 = param_1 + (param_2 >> 2) * 4;
    iVar9 = (iVar5 >> 1) * 0x10 + param_5 * 0x10 + param_6 * 2;
    iVar7 = 0;
    do {
      sVar2 = *(short *)(&DAT_00bafa20 + (iVar7 >> 1) * 2 + iVar9);
      sVar3 = *(short *)(&DAT_00bafaa0 + (iVar7 >> 1) * 2 + iVar9);
      iVar6 = sVar3 * 0x19893;
      iVar4 = sVar2 * 0x2049c;
      iVar10 = *(short *)((int)&DAT_00baf820 + iVar7 * 2 + param_4) * 0x129fc;
      *(undefined1 *)(param_1 + 3 + iVar7 * 4) = *(undefined1 *)(iVar7 + param_7);
      *(undefined *)(param_1 + 2 + iVar7 * 4) = (&DAT_00bafd40)[iVar6 + 0x7ff0 + iVar10 >> 0x10];
      *(undefined *)(param_1 + iVar7 * 4) = (&DAT_00bafd40)[iVar4 + 0x7ff0 + iVar10 >> 0x10];
      iVar8 = -(sVar3 * 0xd021 + sVar2 * 0x6419);
      *(undefined *)(param_1 + 1 + iVar7 * 4) = (&DAT_00bafd40)[iVar8 + 0x7ff0 + iVar10 >> 0x10];
      iVar10 = *(short *)(param_4 + 0xbaf822 + iVar7 * 2) * 0x129fc;
      *(undefined1 *)(param_1 + 7 + iVar7 * 4) = *(undefined1 *)(iVar7 + 1 + param_7);
      *(undefined *)(param_1 + 6 + iVar7 * 4) = (&DAT_00bafd40)[iVar6 + 0x7ff0 + iVar10 >> 0x10];
      *(undefined *)(param_1 + 4 + iVar7 * 4) = (&DAT_00bafd40)[iVar4 + 0x7ff0 + iVar10 >> 0x10];
      *(undefined *)(param_1 + 5 + iVar7 * 4) = (&DAT_00bafd40)[iVar8 + 0x7ff0 + iVar10 >> 0x10];
      iVar10 = *(short *)((int)&DAT_00baf830 + iVar7 * 2 + param_4) * 0x129fc;
      *(undefined1 *)(iVar1 + 3 + iVar7 * 4) = *(undefined1 *)(param_3 + param_7 + iVar7);
      *(undefined *)(iVar1 + 2 + iVar7 * 4) = (&DAT_00bafd40)[iVar6 + 0x7ff0 + iVar10 >> 0x10];
      *(undefined *)(iVar1 + iVar7 * 4) = (&DAT_00bafd40)[iVar4 + 0x7ff0 + iVar10 >> 0x10];
      *(undefined *)(iVar1 + 1 + iVar7 * 4) = (&DAT_00bafd40)[iVar8 + 0x7ff0 + iVar10 >> 0x10];
      iVar10 = *(short *)(param_4 + 0xbaf832 + iVar7 * 2) * 0x129fc;
      *(undefined1 *)(iVar1 + 7 + iVar7 * 4) = *(undefined1 *)(param_3 + param_7 + 1 + iVar7);
      *(undefined *)(iVar1 + 6 + iVar7 * 4) = (&DAT_00bafd40)[iVar6 + 0x7ff0 + iVar10 >> 0x10];
      *(undefined *)(iVar1 + 4 + iVar7 * 4) = (&DAT_00bafd40)[iVar4 + 0x7ff0 + iVar10 >> 0x10];
      *(undefined *)(iVar1 + 5 + iVar7 * 4) = (&DAT_00bafd40)[iVar8 + 0x7ff0 + iVar10 >> 0x10];
      iVar7 = iVar7 + 2;
    } while (iVar7 < 8);
    param_7 = param_7 + param_3 * 2;
    param_1 = param_1 + (param_2 >> 2) * 8;
    param_4 = param_4 + 0x20;
    iVar5 = iVar5 + 2;
  } while (iVar5 < 8);
  return;
}



#pragma code_seg(".text$00A41F30")
void  FUN_00a41f30(int param_1, int param_2, undefined4 param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = *(uint *)((DAT_00baf004 >> 3) + DAT_00baf000);
  uVar3 = DAT_00baf004 + 1;
  uVar4 = uVar3;
  if (((uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18) >>
       (0xff - ((byte)DAT_00baf004 & 7) & 0x1f) & 1) == 0) {
    uVar1 = *(uint *)((uVar3 >> 3) + DAT_00baf000);
    uVar4 = DAT_00baf004 + 2;
    if (((uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18) >>
         (0xff - ((byte)uVar3 & 7) & 0x1f) & 1) != 0) {
      uVar1 = *(uint *)((uVar4 >> 3) + DAT_00baf000);
      DAT_00b1d9e0 = (uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 |
                     uVar1 << 0x18) >> (0xfb - ((byte)uVar4 & 7) & 0x1f) & 0x1f;
      uVar4 = DAT_00baf004 + 7;
    }
  }
  DAT_00baf004 = uVar4;
  iVar2 = 0;
  iVar5 = 0;
  do {
    *(undefined4 *)((int)&DAT_00baf89c + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf898 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf894 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf890 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf88c + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf888 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf884 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf880 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf87c + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf878 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf874 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf870 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf86c + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf868 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf864 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf860 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf85c + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf858 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf854 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf850 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf84c + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf848 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf844 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf840 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf83c + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf838 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf834 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf830 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf82c + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf828 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf824 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_00baf820 + iVar5) = 0;
    if (param_2 == 0) {
      FUN_00a41050(iVar2);
    }
    else {
      FUN_00a41400(iVar2,param_3);
    }
    FUN_00a40fb0((int)&DAT_00baf820 + iVar5);
    iVar5 = iVar5 + 0x80;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  if (param_1 == 0) {
    FUN_00a408e0();
  }
  return;
}



#pragma code_seg(".text$00A42110")
void  FUN_00a42110()
{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = 0;
  do {
    iVar1 = 0;
    iVar2 = iVar4;
    while( true ) {
      (&DAT_00bafb40)[iVar2] = (char)iVar1;
      if (iVar2 + 1 < 0x180) {
        cVar3 = '\0';
      }
      else if (iVar2 + 1 < 0x280) {
        cVar3 = (char)iVar2 + -0x7f;
      }
      else {
        cVar3 = -1;
      }
      (&DAT_00bafb41)[iVar2] = cVar3;
      if (iVar2 + 2 < 0x180) {
        cVar3 = '\0';
      }
      else if (iVar2 + 2 < 0x280) {
        cVar3 = (char)iVar2 + -0x7e;
      }
      else {
        cVar3 = -1;
      }
      (&DAT_00bafb42)[iVar2] = cVar3;
      iVar4 = iVar2 + 3;
      if (0x3fe < iVar4) {
        iVar4 = -0x200;
        do {
          iVar2 = -0x100;
          while( true ) {
            *(short *)(&DAT_00baf420 + iVar4 * 2) = (short)iVar2;
            iVar2 = iVar4 + 1;
            if (iVar2 < -0x100) {
              iVar2 = -0x100;
            }
            else if (0xff < iVar2) {
              iVar2 = 0xff;
            }
            *(short *)(iVar4 * 2 + 0xbaf422) = (short)iVar2;
            iVar4 = iVar4 + 2;
            if (0x1ff < iVar4) {
              return;
            }
            if (iVar4 < -0x100) break;
            iVar2 = iVar4;
            if (0xff < iVar4) {
              iVar2 = 0xff;
            }
          }
        } while( true );
      }
      if (iVar4 < 0x180) break;
      if (iVar4 < 0x280) {
        iVar1 = iVar2 + -0x17d;
        iVar2 = iVar4;
      }
      else {
        iVar1 = 0xff;
        iVar2 = iVar4;
      }
    }
  } while( true );
}



#pragma code_seg(".text$00A42260")
/* WARNING: Removing unreachable block (ram,0x00a42579) */ /* WARNING: Removing unreachable block (ram,0x00a426e0) */ /* WARNING: Removing unreachable block (ram,0x00a42590) */ undefined4  FUN_00a42260(int param_1, int param_2, int param_3, int param_4, int param_5, uint param_6)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_64;
  int local_58;
  int local_34;
  int local_30;
  int local_2c;
  
  if (DAT_00baff40 == 0) {
    ((uint (*)())FUN_00a42110)();
    DAT_00baff40 = 1;
  }
  if (param_3 == 0) {
    return 0;
  }
  uVar4 = param_4 + 0xfU & 0xfffffff0;
  uVar2 = param_5 + 0xfU & 0xfffffff0;
  local_64 = ((int)(param_5 + 0xfU) >> 4) * ((int)(param_4 + 0xfU) >> 4);
  DAT_00baf000 = param_3 + 8;
  DAT_00baf004 = 0;
  DAT_00bafb28 = 0;
  DAT_00bafb24 = 0;
  DAT_00bafb20 = 0;
  iVar5 = param_2 >> 2;
  if ((param_6 & 1) == 0) {
    if (0 < (int)uVar4) {
      iVar7 = 0;
      iVar3 = 0;
      do {
        if (0 < (int)uVar2) {
          iVar6 = param_1 + iVar7;
          local_34 = iVar6 + 0x20;
          local_58 = 0;
          do {
            ((uint (*)())FUN_00a41f30)(local_64 == 1,0,0);
            ((uint (*)())FUN_00a41790)(iVar6,param_2,uVar4,0,0,0);
            ((uint (*)())FUN_00a41790)(local_34,param_2,uVar4,1,0,4);
            iVar1 = iVar6 + iVar5 * 0x20;
            ((uint (*)())FUN_00a41790)(iVar1,param_2,uVar4,2,4,0);
            ((uint (*)())FUN_00a41790)(iVar1 + 0x20,param_2,uVar4,3,4,4);
            local_64 = local_64 + -1;
            iVar6 = iVar6 + iVar5 * 0x40;
            local_34 = local_34 + iVar5 * 0x40;
            local_58 = local_58 + 0x10;
          } while (local_58 < (int)uVar2);
        }
        iVar7 = iVar7 + 0x40;
        iVar3 = iVar3 + 0x10;
      } while (iVar3 < (int)uVar4);
    }
  }
  else {
    iVar3 = 0;
    if (0 < (int)uVar2) {
      iVar7 = 0;
      do {
        if (0 < (int)uVar4) {
          iVar6 = param_1 + iVar7;
          local_30 = iVar6 + 0x20;
          local_2c = 0;
          do {
            ((uint (*)())FUN_00a41f30)(local_64 == 1,(param_6 & 2) != 0,(param_6 & 4) != 0);
            ((uint (*)())FUN_00a41790)(iVar6,param_2,uVar4,0,0,0);
            ((uint (*)())FUN_00a41790)(local_30,param_2,uVar4,1,0,4);
            iVar1 = iVar6 + iVar5 * 0x20;
            ((uint (*)())FUN_00a41790)(iVar1,param_2,uVar4,2,4,0);
            ((uint (*)())FUN_00a41790)(iVar1 + 0x20,param_2,uVar4,3,4,4);
            local_64 = local_64 + -1;
            iVar6 = iVar6 + 0x40;
            local_30 = local_30 + 0x40;
            local_2c = local_2c + 0x10;
          } while (local_2c < (int)uVar4);
        }
        iVar7 = iVar7 + iVar5 * 0x40;
        iVar3 = iVar3 + 0x10;
      } while (iVar3 < (int)uVar2);
    }
  }
  return 1;
}



#pragma code_seg(".text$00A427A0")
undefined4  FUN_00a427a0(short *param_1, int *param_2, int *param_3, undefined4 *param_4, uint *param_5, uint *param_6)
{
  undefined4 uVar1;
  
  if (*param_1 == 0x4d47) {
    *param_2 = (uint)*(byte *)(param_1 + 1) << 4;
    *param_3 = (uint)*(byte *)((int)param_1 + 3) << 4;
    *param_6 = *(uint *)(param_1 + 2) & 0xfffff;
    if ((*(byte *)((int)param_1 + 7) & 8) == 0) {
      *param_4 = 0;
    }
    else {
      if ((*(byte *)(param_1 + 3) & 0x30) == 0) {
        uVar1 = 8;
      }
      else {
        uVar1 = 4;
      }
      *param_4 = uVar1;
    }
    *param_5 = (int)(uint)*(byte *)(param_1 + 4) >> 1 & 0x1f;
    return 1;
  }
  return 0;
}



#pragma code_seg(".text$00A42840")
bool  FUN_00a42840(short *param_1)
{
  return *param_1 == 0x4d47;
}



#pragma code_seg(".text$00A429D0")
void  FUN_00a429d0(int param_1)
{
  FUN_00a38380();
  *(int *)(param_1 + 0xb10) = param_1 + 0x8c;
  *(undefined ***)(param_1 + 0xb18) = &PTR_DAT_00b1e5e8;
  *(int *)(param_1 + 0xb1c) = param_1 + 0x980;
  *(undefined ***)(param_1 + 0xb24) = &PTR_DAT_00b1e5d4;
  *(int *)(param_1 + 0xb28) = param_1 + 0xa74;
  *(undefined **)(param_1 + 0xb30) = &DAT_00b1e5c0;
  *(undefined2 *)(param_1 + 0x16b0) = 0;
  *(undefined4 *)(param_1 + 0x16b4) = 0;
  *(undefined4 *)(param_1 + 0x16ac) = 8;
  ((uint (*)())FUN_00a42a40)(param_1);
  return;
}



#pragma code_seg(".text$00A42A40")
void  FUN_00a42a40(int param_1)
{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(undefined2 *)(param_1 + 0x8c + iVar1 * 4) = 0;
    *(undefined2 *)(param_1 + 0x90 + iVar1 * 4) = 0;
    *(undefined2 *)(param_1 + 0x94 + iVar1 * 4) = 0;
    *(undefined2 *)(param_1 + 0x98 + iVar1 * 4) = 0;
    *(undefined2 *)(param_1 + 0x9c + iVar1 * 4) = 0;
    *(undefined2 *)(param_1 + 0xa0 + iVar1 * 4) = 0;
    iVar1 = iVar1 + 6;
  } while (iVar1 < 0x118);
  *(undefined2 *)(param_1 + 0x8c + iVar1 * 4) = 0;
  *(undefined2 *)(param_1 + 0x90 + iVar1 * 4) = 0;
  *(undefined2 *)(param_1 + 0x94 + iVar1 * 4) = 0;
  *(undefined2 *)(param_1 + 0x98 + iVar1 * 4) = 0;
  *(undefined2 *)(param_1 + 0x980) = 0;
  *(undefined2 *)(param_1 + 0x984) = 0;
  *(undefined2 *)(param_1 + 0x988) = 0;
  *(undefined2 *)(param_1 + 0x98c) = 0;
  *(undefined2 *)(param_1 + 0x990) = 0;
  *(undefined2 *)(param_1 + 0x994) = 0;
  *(undefined2 *)(param_1 + 0x998) = 0;
  *(undefined2 *)(param_1 + 0x99c) = 0;
  *(undefined2 *)(param_1 + 0x9a0) = 0;
  *(undefined2 *)(param_1 + 0x9a4) = 0;
  *(undefined2 *)(param_1 + 0x9a8) = 0;
  *(undefined2 *)(param_1 + 0x9ac) = 0;
  *(undefined2 *)(param_1 + 0x9b0) = 0;
  *(undefined2 *)(param_1 + 0x9b4) = 0;
  *(undefined2 *)(param_1 + 0x9b8) = 0;
  *(undefined2 *)(param_1 + 0x9bc) = 0;
  *(undefined2 *)(param_1 + 0x9c0) = 0;
  *(undefined2 *)(param_1 + 0x9c4) = 0;
  *(undefined2 *)(param_1 + 0x9c8) = 0;
  *(undefined2 *)(param_1 + 0x9cc) = 0;
  *(undefined2 *)(param_1 + 0x9d0) = 0;
  *(undefined2 *)(param_1 + 0x9d4) = 0;
  *(undefined2 *)(param_1 + 0x9d8) = 0;
  *(undefined2 *)(param_1 + 0x9dc) = 0;
  *(undefined2 *)(param_1 + 0x9e0) = 0;
  *(undefined2 *)(param_1 + 0x9e4) = 0;
  *(undefined2 *)(param_1 + 0x9e8) = 0;
  *(undefined2 *)(param_1 + 0x9ec) = 0;
  *(undefined2 *)(param_1 + 0x9f0) = 0;
  *(undefined2 *)(param_1 + 0x9f4) = 0;
  *(undefined2 *)(param_1 + 0xa74) = 0;
  *(undefined2 *)(param_1 + 0xa78) = 0;
  *(undefined2 *)(param_1 + 0xa7c) = 0;
  *(undefined2 *)(param_1 + 0xa80) = 0;
  *(undefined2 *)(param_1 + 0xa84) = 0;
  *(undefined2 *)(param_1 + 0xa88) = 0;
  *(undefined2 *)(param_1 + 0xa8c) = 0;
  *(undefined2 *)(param_1 + 0xa90) = 0;
  *(undefined2 *)(param_1 + 0xa94) = 0;
  *(undefined2 *)(param_1 + 0xa98) = 0;
  *(undefined2 *)(param_1 + 0xa9c) = 0;
  *(undefined2 *)(param_1 + 0xaa0) = 0;
  *(undefined2 *)(param_1 + 0xaa4) = 0;
  *(undefined2 *)(param_1 + 0xaa8) = 0;
  *(undefined2 *)(param_1 + 0xaac) = 0;
  *(undefined2 *)(param_1 + 0xab0) = 0;
  *(undefined2 *)(param_1 + 0xab4) = 0;
  *(undefined2 *)(param_1 + 0xab8) = 0;
  *(undefined2 *)(param_1 + 0xabc) = 0;
  *(undefined2 *)(param_1 + 0x48c) = 1;
  *(undefined4 *)(param_1 + 0x16a4) = 0;
  *(undefined4 *)(param_1 + 0x16a0) = 0;
  *(undefined4 *)(param_1 + 0x16a8) = 0;
  *(undefined4 *)(param_1 + 0x1698) = 0;
  return;
}



/* mac: _bi_flush (mac 0056fd70, fp) */
#pragma code_seg(".text$00A44BF0")
void  FUN_00a44bf0(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x16b4) != 0x10) {
    if (7 < *(int *)(param_1 + 0x16b4)) {
      iVar1 = *(int *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = iVar1 + 1;
      *(undefined1 *)(*(int *)(param_1 + 8) + iVar1) = *(undefined1 *)(param_1 + 0x16b0);
      *(ushort *)(param_1 + 0x16b0) = *(ushort *)(param_1 + 0x16b0) >> 8;
      *(int *)(param_1 + 0x16b4) = *(int *)(param_1 + 0x16b4) + -8;
    }
    return;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar1 + 1;
  *(undefined1 *)(*(int *)(param_1 + 8) + iVar1) = *(undefined1 *)(param_1 + 0x16b0);
  iVar1 = *(int *)(param_1 + 0x14);
  *(int *)(param_1 + 0x14) = iVar1 + 1;
  *(char *)(*(int *)(param_1 + 8) + iVar1) = (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
  *(undefined2 *)(param_1 + 0x16b0) = 0;
  *(undefined4 *)(param_1 + 0x16b4) = 0;
  return;
}



#pragma code_seg(".text$00A44C80")
void  FUN_00a44c80(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x16b4) < 9) {
    if (0 < *(int *)(param_1 + 0x16b4)) {
      iVar1 = *(int *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = iVar1 + 1;
      *(undefined1 *)(*(int *)(param_1 + 8) + iVar1) = *(undefined1 *)(param_1 + 0x16b0);
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar1 + 1;
    *(undefined1 *)(*(int *)(param_1 + 8) + iVar1) = *(undefined1 *)(param_1 + 0x16b0);
    iVar1 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar1 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar1) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b0) >> 8);
  }
  *(undefined2 *)(param_1 + 0x16b0) = 0;
  *(undefined4 *)(param_1 + 0x16b4) = 0;
  return;
}



#pragma code_seg(".text$00A44CF0")
void  FUN_00a44cf0(int param_1, undefined1 *param_2, uint param_3, int param_4)
{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  ((uint (*)())FUN_00a44c80)(param_1);
  *(undefined4 *)(param_1 + 0x16ac) = 8;
  if (param_4 != 0) {
    iVar3 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar3 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar3) = (char)(param_3 & 0xffff);
    iVar3 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar3 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar3) = (char)((param_3 & 0xffff) >> 8);
    uVar4 = (param_3 ^ 0xffffffff) & 0xffff;
    iVar3 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar3 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar3) = (char)uVar4;
    iVar3 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar3 + 1;
    *(char *)(iVar3 + *(int *)(param_1 + 8)) = (char)(uVar4 >> 8);
  }
  iVar3 = param_3 - 1;
  if (param_3 != 0) {
    do {
      uVar1 = *param_2;
      iVar2 = *(int *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = iVar2 + 1;
      iVar3 = iVar3 + -1;
      *(undefined1 *)(*(int *)(param_1 + 8) + iVar2) = uVar1;
      param_2 = param_2 + 1;
    } while (iVar3 != -1);
  }
  return;
}



/* mac: _inflate_blocks (mac 005807dc, string) */
#pragma code_seg(".text$00A44EB0")
void  FUN_00a44eb0(undefined4 *param_1, int *param_2, undefined4 param_3)
{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  byte *local_40;
  uint local_3c;
  byte *local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  byte *local_24;
  uint local_20;
  byte *local_1c;
  undefined4 local_18;
  byte *local_14;
  
  local_14 = (byte *)*param_2;
  local_38 = (byte *)param_2[1];
  local_3c = param_1[8];
  local_40 = (byte *)param_1[0xd];
  pbVar7 = (byte *)param_1[7];
  if (local_40 < (byte *)param_1[0xc]) {
    local_1c = (byte *)param_1[0xc] + (-1 - (int)local_40);
  }
  else {
    local_1c = (byte *)(param_1[0xb] - (int)local_40);
  }
  uVar2 = *param_1;
  local_18 = param_3;
LAB_00a44efc:
  switch(uVar2) {
  case 0:
    goto switchD_00a44f0c_caseD_0;
  case 1:
    pbVar5 = local_14;
    uVar2 = local_18;
    if (pbVar7 < &DAT_00000020) {
      do {
        if (local_38 == (byte *)0x0) {
          param_1[8] = local_3c;
          param_1[7] = pbVar7;
          param_2[1] = 0;
          param_2[2] = (int)(pbVar5 + (param_2[2] - *param_2));
          *param_2 = (int)pbVar5;
          param_1[0xd] = local_40;
          FUN_00a55150(param_1,param_2,uVar2);
          return;
        }
        local_38 = local_38 + -1;
        pbVar11 = pbVar5 + 1;
        local_3c = local_3c | (uint)*pbVar5 << ((byte)pbVar7 & 0x1f);
        pbVar7 = pbVar7 + 8;
        pbVar5 = pbVar11;
        uVar2 = 0;
      } while (pbVar7 < &DAT_00000020);
      local_18 = 0;
      local_14 = pbVar11;
    }
    uVar13 = local_3c & 0xffff;
    if ((local_3c ^ 0xffffffff) >> 0x10 != uVar13) {
      *param_1 = 9;
      param_2[6] = (int)"invalid stored block lengths";
      param_1[8] = local_3c;
      param_1[7] = pbVar7;
      param_2[1] = (int)local_38;
      param_2[2] = (int)(local_14 + (param_2[2] - *param_2));
      *param_2 = (int)local_14;
      param_1[0xd] = local_40;
      FUN_00a55150(param_1,param_2,0xfffffffd);
      return;
    }
    param_1[1] = uVar13;
    pbVar7 = (byte *)0x0;
    local_3c = 0;
    if (uVar13 == 0) {
      if (param_1[6] == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 7;
      }
    }
    else {
      uVar2 = 2;
    }
    *param_1 = uVar2;
    goto LAB_00a44efc;
  case 2:
    if (local_38 == (byte *)0x0) {
      param_1[8] = local_3c;
      param_1[7] = pbVar7;
      param_2[1] = 0;
      param_2[2] = (int)(local_14 + (param_2[2] - *param_2));
      *param_2 = (int)local_14;
      param_1[0xd] = local_40;
      FUN_00a55150(param_1,param_2,local_18);
      return;
    }
    if (local_1c == (byte *)0x0) {
      if (local_40 == (byte *)param_1[0xb]) {
        local_1c = (byte *)param_1[0xc];
        pbVar5 = (byte *)param_1[10];
        if (local_1c != pbVar5) {
          if (pbVar5 < local_1c) {
            local_1c = local_1c + (-1 - (int)pbVar5);
          }
          else {
            local_1c = (byte *)param_1[0xb] + -(int)pbVar5;
          }
          local_40 = pbVar5;
          if (local_1c != (byte *)0x0) goto LAB_00a455b3;
          local_1c = (byte *)0x0;
        }
      }
      param_1[0xd] = local_40;
      uVar2 = FUN_00a55150(param_1,param_2,local_18);
      local_40 = (byte *)param_1[0xd];
      pbVar5 = (byte *)param_1[0xc];
      pbVar11 = (byte *)param_1[0xb];
      if (local_40 < pbVar5) {
        local_1c = pbVar5 + (-1 - (int)local_40);
      }
      else {
        local_1c = pbVar11 + -(int)local_40;
      }
      if ((local_40 == pbVar11) && (pbVar10 = (byte *)param_1[10], pbVar5 != pbVar10)) {
        local_40 = pbVar10;
        if (pbVar10 < pbVar5) {
          local_1c = pbVar5 + (-1 - (int)pbVar10);
        }
        else {
          local_1c = pbVar11 + -(int)pbVar10;
        }
      }
      if (local_1c == (byte *)0x0) {
        param_1[8] = local_3c;
        param_1[7] = pbVar7;
        param_2[1] = (int)local_38;
        param_2[2] = (int)(local_14 + (param_2[2] - *param_2));
        *param_2 = (int)local_14;
        param_1[0xd] = local_40;
        FUN_00a55150(param_1,param_2,uVar2);
        return;
      }
    }
LAB_00a455b3:
    pbVar5 = (byte *)param_1[1];
    if (local_38 < pbVar5) {
      pbVar5 = local_38;
    }
    local_18 = 0;
    pbVar11 = local_14;
    pbVar10 = local_40;
    pbVar6 = pbVar5;
    if (local_1c < pbVar5) {
      pbVar5 = local_1c;
      pbVar6 = local_1c;
    }
    for (; pbVar5 != (byte *)0x0; pbVar5 = pbVar5 + -1) {
      *pbVar10 = *pbVar11;
      pbVar11 = pbVar11 + 1;
      pbVar10 = pbVar10 + 1;
    }
    local_14 = local_14 + (int)pbVar6;
    local_38 = local_38 + -(int)pbVar6;
    local_1c = local_1c + -(int)pbVar6;
    local_40 = local_40 + (int)pbVar6;
    iVar4 = param_1[1];
    param_1[1] = iVar4 - (int)pbVar6;
    if (iVar4 - (int)pbVar6 == 0) {
      if (param_1[6] == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 7;
      }
      *param_1 = uVar2;
    }
    else {
      uVar2 = *param_1;
    }
    goto LAB_00a44efc;
  case 3:
    pbVar5 = local_14;
    uVar2 = local_18;
    if (pbVar7 < &DAT_0000000e) {
      do {
        if (local_38 == (byte *)0x0) {
          param_1[8] = local_3c;
          param_1[7] = pbVar7;
          param_2[1] = 0;
          param_2[2] = (int)(pbVar5 + (param_2[2] - *param_2));
          *param_2 = (int)pbVar5;
          param_1[0xd] = local_40;
          FUN_00a55150(param_1,param_2,uVar2);
          return;
        }
        local_38 = local_38 + -1;
        pbVar11 = pbVar5 + 1;
        local_3c = local_3c | (uint)*pbVar5 << ((byte)pbVar7 & 0x1f);
        pbVar7 = pbVar7 + 8;
        pbVar5 = pbVar11;
        uVar2 = 0;
      } while (pbVar7 < &DAT_0000000e);
      local_18 = 0;
      local_14 = pbVar11;
    }
    param_1[1] = local_3c & 0x3fff;
    if ((0x1d < (local_3c & 0x1f)) || (uVar13 = (local_3c & 0x3fff) >> 5 & 0x1f, 0x1d < uVar13)) {
      *param_1 = 9;
      param_2[6] = (int)"too many length or distance symbols";
      param_1[8] = local_3c;
      param_1[7] = pbVar7;
      param_2[1] = (int)local_38;
      param_2[2] = (int)(local_14 + (param_2[2] - *param_2));
      *param_2 = (int)local_14;
      param_1[0xd] = local_40;
      FUN_00a55150(param_1,param_2,0xfffffffd);
      return;
    }
    iVar4 = (*(code*)param_2[8])(param_2[10],(local_3c & 0x1f) + 0x102 + uVar13,4);
    param_1[3] = iVar4;
    if (iVar4 == 0) {
      param_1[8] = local_3c;
      param_1[7] = pbVar7;
      param_2[1] = (int)local_38;
      param_2[2] = (int)(local_14 + (param_2[2] - *param_2));
      *param_2 = (int)local_14;
      param_1[0xd] = local_40;
      FUN_00a55150(param_1,param_2,0xfffffffc);
      return;
    }
    local_3c = local_3c >> 0xe;
    pbVar7 = pbVar7 + -0xe;
    uVar13 = 0;
    param_1[2] = 0;
    *param_1 = 4;
    break;
  case 4:
    uVar13 = param_1[2];
    break;
  case 5:
    uVar13 = param_1[2];
    goto LAB_00a451b9;
  case 6:
    goto switchD_00a44f0c_caseD_6;
  case 7:
    goto LAB_00a44f63;
  case 8:
    pbVar5 = local_14;
    goto LAB_00a44fbc;
  case 9:
    param_1[8] = local_3c;
    param_1[7] = pbVar7;
    param_2[1] = (int)local_38;
    param_2[2] = (int)(local_14 + (param_2[2] - *param_2));
    *param_2 = (int)local_14;
    param_1[0xd] = local_40;
    FUN_00a55150(param_1,param_2,0xfffffffd);
    return;
  default:
    param_1[8] = local_3c;
    param_1[7] = pbVar7;
    param_2[1] = (int)local_38;
    param_2[2] = (int)(local_14 + (param_2[2] - *param_2));
    *param_2 = (int)local_14;
    param_1[0xd] = local_40;
    FUN_00a55150(param_1,param_2,0xfffffffe);
    return;
  }
  uVar2 = local_18;
  pbVar5 = local_14;
  if (uVar13 < ((uint)param_1[1] >> 10) + 4) {
    do {
      for (; pbVar7 < (byte *)0x3; pbVar7 = pbVar7 + 8) {
        if (local_38 == (byte *)0x0) {
          param_1[8] = local_3c;
          param_1[7] = pbVar7;
          param_2[1] = 0;
          param_2[2] = (int)(pbVar5 + (param_2[2] - *param_2));
          *param_2 = (int)pbVar5;
          param_1[0xd] = local_40;
          FUN_00a55150(param_1,param_2,uVar2);
          return;
        }
        local_38 = local_38 + -1;
        local_3c = local_3c | (uint)*pbVar5 << ((byte)pbVar7 & 0x1f);
        uVar2 = 0;
        pbVar5 = pbVar5 + 1;
      }
      param_1[2] = uVar13 + 1;
      *(uint *)(param_1[3] + *(int *)(&DAT_00b1ea20 + uVar13 * 4) * 4) = local_3c & 7;
      local_3c = local_3c >> 3;
      pbVar7 = pbVar7 + -3;
      uVar13 = param_1[2];
      local_14 = pbVar5;
    } while (uVar13 < ((uint)param_1[1] >> 10) + 4);
  }
  while (local_18 = uVar2, uVar13 < 0x13) {
    param_1[2] = uVar13 + 1;
    *(undefined4 *)(param_1[3] + *(int *)(&DAT_00b1ea20 + uVar13 * 4) * 4) = 0;
    uVar2 = local_18;
    uVar13 = param_1[2];
  }
  param_1[4] = 7;
  iVar4 = FUN_00a55af0(param_1[3],param_1 + 4,param_1 + 5,param_1[9],param_2);
  pbVar5 = local_14;
  if (iVar4 != 0) {
    local_34 = iVar4;
    (*(code*)param_2[9])(param_2[10],param_1[3]);
    if (local_34 == -3) {
      *param_1 = 9;
    }
    param_1[8] = local_3c;
    param_1[7] = pbVar7;
    param_2[1] = (int)local_38;
    param_2[2] = (int)(pbVar5 + (param_2[2] - *param_2));
    *param_2 = (int)pbVar5;
    param_1[0xd] = local_40;
    FUN_00a55150(param_1,param_2,local_34);
    return;
  }
  uVar13 = 0;
  param_1[2] = 0;
  *param_1 = 5;
LAB_00a451b9:
  uVar9 = param_1[1] & 0x1f;
  uVar3 = (uint)param_1[1] >> 5 & 0x1f;
  uVar8 = uVar9 + 0x102 + uVar3;
  if (uVar13 < uVar8) {
    do {
      local_20 = uVar13;
      local_28 = uVar8;
      pbVar5 = (byte *)param_1[4];
      pbVar11 = local_14;
      uVar2 = local_18;
      if (pbVar7 < pbVar5) {
        do {
          if (local_38 == (byte *)0x0) {
            param_1[8] = local_3c;
            param_1[7] = pbVar7;
            param_2[1] = 0;
            param_2[2] = (int)(pbVar11 + (param_2[2] - *param_2));
            *param_2 = (int)pbVar11;
            param_1[0xd] = local_40;
            FUN_00a55150(param_1,param_2,uVar2);
            return;
          }
          local_38 = local_38 + -1;
          pbVar10 = pbVar11 + 1;
          local_3c = local_3c | (uint)*pbVar11 << ((byte)pbVar7 & 0x1f);
          pbVar7 = pbVar7 + 8;
          pbVar11 = pbVar10;
          uVar2 = 0;
        } while (pbVar7 < pbVar5);
        local_18 = 0;
        local_14 = pbVar10;
      }
      bVar1 = *(byte *)(param_1[5] + 1 + (local_3c & *(uint *)(&DAT_00b1ef60 + (int)pbVar5 * 4)) * 8
                       );
      uVar8 = (uint)bVar1;
      uVar13 = *(uint *)(param_1[5] + 4 +
                        (local_3c & *(uint *)(&DAT_00b1ef60 + (int)pbVar5 * 4)) * 8);
      if (uVar13 < 0x10) {
        pbVar7 = pbVar7 + -uVar8;
        local_3c = local_3c >> (bVar1 & 0x1f);
        param_1[2] = local_20 + 1;
        *(uint *)(param_1[3] + local_20 * 4) = uVar13;
        local_20 = param_1[2];
      }
      else {
        if (uVar13 == 0x12) {
          local_1c = (byte *)0x7;
          iVar4 = 0xb;
        }
        else {
          local_1c = (byte *)(uVar13 - 0xe);
          iVar4 = 3;
        }
        local_24 = local_1c + uVar8;
        pbVar5 = local_14;
        uVar2 = local_18;
        if (pbVar7 < local_24) {
          do {
            local_34 = iVar4;
            local_30 = uVar13;
            local_2c = uVar8;
            if (local_38 == (byte *)0x0) {
              param_1[8] = local_3c;
              param_1[7] = pbVar7;
              param_2[1] = 0;
              param_2[2] = (int)(pbVar5 + (param_2[2] - *param_2));
              *param_2 = (int)pbVar5;
              param_1[0xd] = local_40;
              FUN_00a55150(param_1,param_2,uVar2);
              return;
            }
            local_38 = local_38 + -1;
            pbVar11 = pbVar5 + 1;
            local_3c = local_3c | (uint)*pbVar5 << ((byte)pbVar7 & 0x1f);
            pbVar7 = pbVar7 + 8;
            pbVar5 = pbVar11;
            uVar2 = 0;
          } while (pbVar7 < local_24);
          local_18 = 0;
          local_14 = pbVar11;
        }
        pbVar5 = local_14;
        local_3c = local_3c >> (bVar1 & 0x1f);
        iVar4 = iVar4 + (*(uint *)(&DAT_00b1ef60 + (int)local_1c * 4) & local_3c);
        local_3c = local_3c >> ((byte)local_1c & 0x1f);
        pbVar7 = pbVar7 + (-(int)local_1c - uVar8);
        if (local_28 < local_20 + iVar4) {
LAB_00a458a9:
          (*(code*)param_2[9])(param_2[10],param_1[3]);
          *param_1 = 9;
          param_2[6] = (int)"invalid bit length repeat";
          param_1[8] = local_3c;
          param_1[7] = pbVar7;
          param_2[1] = (int)local_38;
          param_2[2] = (int)(pbVar5 + (param_2[2] - *param_2));
          *param_2 = (int)pbVar5;
          param_1[0xd] = local_40;
          FUN_00a55150(param_1,param_2,0xfffffffd);
          return;
        }
        if (uVar13 == 0x10) {
          if (local_20 == 0) goto LAB_00a458a9;
          iVar12 = param_1[3];
          uVar2 = *(undefined4 *)(iVar12 + -4 + local_20 * 4);
        }
        else {
          uVar2 = 0;
          iVar12 = param_1[3];
        }
        while( true ) {
          *(undefined4 *)(iVar12 + local_20 * 4) = uVar2;
          local_20 = local_20 + 1;
          iVar4 = iVar4 + -1;
          if (iVar4 == 0) break;
          iVar12 = param_1[3];
        }
        param_1[2] = local_20;
      }
      uVar9 = param_1[1] & 0x1f;
      uVar3 = (uint)param_1[1] >> 5 & 0x1f;
      local_28 = uVar9 + 0x102 + uVar3;
      uVar8 = local_28;
      uVar13 = local_20;
    } while (local_20 < local_28);
  }
  param_1[5] = 0;
  local_50 = 9;
  local_4c = 6;
  iVar4 = FUN_00a55b80(uVar9 + 0x101,uVar3 + 1,param_1[3],&local_50,&local_4c,&local_44,&local_48,
                       param_1[9],param_2);
  (*(code*)param_2[9])(param_2[10],param_1[3]);
  if (iVar4 != 0) {
    if (iVar4 == -3) {
      *param_1 = 9;
    }
    param_1[8] = local_3c;
    param_1[7] = pbVar7;
    param_2[1] = (int)local_38;
    param_2[2] = (int)(local_14 + (param_2[2] - *param_2));
    *param_2 = (int)local_14;
    param_1[0xd] = local_40;
    FUN_00a55150(param_1,param_2,iVar4);
    return;
  }
  iVar4 = FUN_00a54600(local_50,local_4c,local_44,local_48,param_2);
  if (iVar4 == 0) {
    param_1[8] = local_3c;
    param_1[7] = pbVar7;
    param_2[1] = (int)local_38;
    param_2[2] = (int)(local_14 + (param_2[2] - *param_2));
    *param_2 = (int)local_14;
    param_1[0xd] = local_40;
    FUN_00a55150(param_1,param_2,0xfffffffc);
    return;
  }
  param_1[1] = iVar4;
  *param_1 = 6;
switchD_00a44f0c_caseD_6:
  param_1[8] = local_3c;
  param_1[7] = pbVar7;
  param_2[1] = (int)local_38;
  param_2[2] = (int)(local_14 + (param_2[2] - *param_2));
  *param_2 = (int)local_14;
  param_1[0xd] = local_40;
  iVar4 = FUN_00a54640(param_1,param_2,local_18);
  if (iVar4 != 1) {
    FUN_00a55150(param_1,param_2,iVar4);
    return;
  }
  local_18 = 0;
  FUN_00a55130(param_1[1],param_2);
  local_14 = (byte *)*param_2;
  local_38 = (byte *)param_2[1];
  local_3c = param_1[8];
  pbVar7 = (byte *)param_1[7];
  local_40 = (byte *)param_1[0xd];
  if (local_40 < (byte *)param_1[0xc]) {
    local_1c = (byte *)param_1[0xc] + (-1 - (int)local_40);
  }
  else {
    local_1c = (byte *)(param_1[0xb] - (int)local_40);
  }
  if (param_1[6] != 0) {
    *param_1 = 7;
LAB_00a44f63:
    pbVar5 = local_14;
    param_1[0xd] = local_40;
    uVar2 = FUN_00a55150(param_1,param_2,local_18);
    local_40 = (byte *)param_1[0xd];
    if (local_40 != (byte *)param_1[0xc]) {
      param_1[8] = local_3c;
      param_1[7] = pbVar7;
      param_2[1] = (int)local_38;
      param_2[2] = (int)(pbVar5 + (param_2[2] - *param_2));
      *param_2 = (int)pbVar5;
      param_1[0xd] = local_40;
      FUN_00a55150(param_1,param_2,uVar2);
      return;
    }
    *param_1 = 8;
LAB_00a44fbc:
    param_1[8] = local_3c;
    param_1[7] = pbVar7;
    param_2[1] = (int)local_38;
    param_2[2] = (int)(pbVar5 + (param_2[2] - *param_2));
    *param_2 = (int)pbVar5;
    param_1[0xd] = local_40;
    FUN_00a55150(param_1,param_2,1);
    return;
  }
  uVar2 = 0;
  *param_1 = 0;
  goto LAB_00a44efc;
switchD_00a44f0c_caseD_0:
  pbVar5 = local_14;
  uVar14 = local_18;
  if (pbVar7 < (byte *)0x3) {
    do {
      if (local_38 == (byte *)0x0) {
        param_1[8] = local_3c;
        param_1[7] = pbVar7;
        param_2[1] = 0;
        param_2[2] = (int)(pbVar5 + (param_2[2] - *param_2));
        *param_2 = (int)pbVar5;
        param_1[0xd] = local_40;
        FUN_00a55150(param_1,param_2,uVar14);
        return;
      }
      local_38 = local_38 + -1;
      pbVar11 = pbVar5 + 1;
      local_3c = local_3c | (uint)*pbVar5 << ((byte)pbVar7 & 0x1f);
      pbVar7 = pbVar7 + 8;
      pbVar5 = pbVar11;
      uVar14 = 0;
    } while (pbVar7 < (byte *)0x3);
    local_18 = 0;
    local_14 = pbVar11;
  }
  uVar13 = (local_3c & 7) >> 1;
  param_1[6] = local_3c & 1;
  if (uVar13 == 0) {
    uVar13 = (uint)(pbVar7 + -3) & 7;
    local_3c = (local_3c >> 3) >> (sbyte)uVar13;
    pbVar7 = pbVar7 + -3 + -uVar13;
    uVar2 = 1;
    *param_1 = 1;
  }
  else if (uVar13 == 1) {
    FUN_00a55cd0(&local_54,&local_58,&local_5c,&local_60,param_2);
    iVar4 = FUN_00a54600(local_54,local_58,local_5c,local_60,param_2);
    param_1[1] = iVar4;
    if (iVar4 == 0) {
      param_1[8] = local_3c;
      param_1[7] = pbVar7;
      param_2[1] = (int)local_38;
      param_2[2] = (int)(local_14 + (param_2[2] - *param_2));
      *param_2 = (int)local_14;
      param_1[0xd] = local_40;
      FUN_00a55150(param_1,param_2,0xfffffffc);
      return;
    }
    local_3c = local_3c >> 3;
    pbVar7 = pbVar7 + -3;
    uVar2 = 6;
    *param_1 = 6;
  }
  else if (uVar13 == 2) {
    local_3c = local_3c >> 3;
    pbVar7 = pbVar7 + -3;
    uVar2 = 3;
    *param_1 = 3;
  }
  else if (uVar13 == 3) {
    *param_1 = 9;
    param_2[6] = (int)"invalid block type";
    param_1[8] = local_3c >> 3;
    param_1[7] = pbVar7 + -3;
    param_2[1] = (int)local_38;
    param_2[2] = (int)(local_14 + (param_2[2] - *param_2));
    *param_2 = (int)local_14;
    param_1[0xd] = local_40;
    FUN_00a55150(param_1,param_2,0xfffffffd);
    return;
  }
  goto LAB_00a44efc;
}



/* mac: _jpeg_get_small (mac 0055c8fc, fp) */
#pragma code_seg(".text$00A45E20")
void  FUN_00a45e20(undefined4 param_1, size_t param_2)
{
  _malloc(param_2);
  return;
}



#pragma code_seg(".text$00A45E30")
void  FUN_00a45e30(undefined4 param_1, void *param_2)
{
  _free(param_2);
  return;
}



/* mac: _jpeg_mem_available (mac 0055c938, calls) */
#pragma code_seg(".text$00A45E40")
int  FUN_00a45e40(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  return *(int *)(*(int *)(param_1 + 4) + 0x2c) - param_4;
}



/* mac: _jpeg_mem_init (mac 0055cad4, calls) */
#pragma code_seg(".text$00A45F80")
undefined *  FUN_00a45f80()
{
  return &DAT_00989680;
}



#pragma code_seg(".text$00A46040")
void  FUN_00a46040(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_10;
  
  iVar6 = param_1[7];
  if ((((iVar6 == 0) || (param_1[6] == 0)) || (param_1[0xd] < 1)) || (param_1[8] < 1)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x1f;
    (**(code **)*param_1)(param_1);
    iVar6 = param_1[7];
  }
  if ((0xffdc < iVar6) || (0xffdc < param_1[6])) {
    *(undefined4 *)(*param_1 + 0x14) = 0x28;
    *(undefined4 *)(*param_1 + 0x18) = 0xffdc;
    (**(code **)*param_1)(param_1);
  }
  if (param_1[0xc] != 8) {
    *(undefined4 *)(*param_1 + 0x14) = 0xd;
    *(int *)(*param_1 + 0x18) = param_1[0xc];
    (**(code **)*param_1)(param_1);
  }
  iVar6 = param_1[0xd];
  if (10 < iVar6) {
    *(undefined4 *)(*param_1 + 0x14) = 0x18;
    *(int *)(*param_1 + 0x18) = param_1[0xd];
    *(undefined4 *)(*param_1 + 0x1c) = 10;
    (**(code **)*param_1)(param_1);
    iVar6 = param_1[0xd];
  }
  iVar5 = 1;
  iVar1 = 1;
  param_1[0x38] = 1;
  iVar4 = param_1[0xf];
  param_1[0x39] = 1;
  if (0 < iVar6) {
    iStack_10 = 0;
    do {
      iVar3 = *(int *)(iVar4 + 8);
      if ((iVar3 < 1) || (4 < iVar3)) {
LAB_00a4613d:
        *(undefined4 *)(*param_1 + 0x14) = 0x10;
        (**(code **)*param_1)(param_1);
        iVar6 = param_1[0xd];
        iVar5 = param_1[0x38];
        iVar1 = param_1[0x39];
        iVar3 = *(int *)(iVar4 + 8);
      }
      else if ((*(int *)(iVar4 + 0xc) < 1) || (4 < *(int *)(iVar4 + 0xc))) goto LAB_00a4613d;
      if (iVar5 <= iVar3) {
        iVar5 = iVar3;
      }
      param_1[0x38] = iVar5;
      if (iVar1 <= *(int *)(iVar4 + 0xc)) {
        iVar1 = *(int *)(iVar4 + 0xc);
      }
      param_1[0x39] = iVar1;
      iVar4 = iVar4 + 0x54;
      iStack_10 = iStack_10 + 1;
    } while (iStack_10 < iVar6);
    iVar4 = param_1[0xf];
  }
  if (0 < iVar6) {
    iVar6 = 0;
    do {
      *(int *)(iVar4 + 4) = iVar6;
      *(undefined4 *)(iVar4 + 0x24) = 8;
      uVar2 = FUN_00a45f90(*(int *)(iVar4 + 8) * param_1[6],param_1[0x38] * 8);
      *(undefined4 *)(iVar4 + 0x1c) = uVar2;
      uVar2 = FUN_00a45f90(*(int *)(iVar4 + 0xc) * param_1[7],param_1[0x39] * 8);
      *(undefined4 *)(iVar4 + 0x20) = uVar2;
      uVar2 = FUN_00a45f90(*(int *)(iVar4 + 8) * param_1[6],param_1[0x38]);
      *(undefined4 *)(iVar4 + 0x28) = uVar2;
      uVar2 = FUN_00a45f90(*(int *)(iVar4 + 0xc) * param_1[7],param_1[0x39]);
      *(undefined4 *)(iVar4 + 0x2c) = uVar2;
      iVar6 = iVar6 + 1;
      *(undefined4 *)(iVar4 + 0x30) = 1;
      iVar4 = iVar4 + 0x54;
    } while (iVar6 < param_1[0xd]);
    iVar1 = param_1[0x39];
  }
  iVar6 = FUN_00a45f90(param_1[7],iVar1 * 8);
  param_1[0x3a] = iVar6;
  return;
}



#pragma code_seg(".text$00A46250")
void  FUN_00a46250(int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int local_a5c [640];
  int aiStack_5c [10];
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;
  int iStack_28;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_10;
  
  if (param_1[0x28] < 1) {
    *(undefined4 *)(*param_1 + 0x14) = 0x11;
    *(undefined4 *)(*param_1 + 0x18) = 0;
    (**(code **)*param_1)(param_1);
  }
  piVar3 = local_a5c;
  piVar5 = (int *)param_1[0x29];
  if ((piVar5[5] == 0) && (piVar5[6] == 0x3f)) {
    param_1[0x37] = 0;
    iVar4 = 0;
    iVar2 = param_1[0xd];
    if (0 < iVar2) {
      if (5 < iVar2) {
        do {
          aiStack_5c[iVar4] = 0;
          aiStack_5c[iVar4 + 1] = 0;
          aiStack_5c[iVar4 + 2] = 0;
          aiStack_5c[iVar4 + 3] = 0;
          aiStack_5c[iVar4 + 4] = 0;
          iVar4 = iVar4 + 5;
        } while (iVar4 <= iVar2 + -6);
      }
      do {
        aiStack_5c[iVar4] = 0;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
  }
  else {
    param_1[0x37] = 1;
    iVar4 = 0;
    iVar2 = param_1[0xd];
    if (0 < iVar2) {
      do {
        iVar2 = 0;
        do {
          iVar2 = iVar2 + 4;
          *piVar3 = 0xffffffff;
          piVar3[1] = 0xffffffff;
          piVar3[2] = 0xffffffff;
          piVar3[3] = 0xffffffff;
          piVar3 = piVar3 + 4;
        } while (iVar2 < 0x40);
        iVar2 = param_1[0xd];
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
  }
  if (0 < param_1[0x28]) {
    iStack_10 = 1;
    do {
      piVar3 = (int *)*piVar5;
      if (((int)piVar3 < 1) || (4 < (int)piVar3)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x18;
        *(int **)(*param_1 + 0x18) = piVar3;
        *(undefined4 *)(*param_1 + 0x1c) = 4;
        (**(code **)*param_1)(param_1);
      }
      iVar2 = 0;
      if (0 < (int)piVar3) {
        piStack_2c = piVar3;
        do {
          iVar4 = piVar5[iVar2 + 1];
          if ((iVar4 < 0) || (param_1[0xd] <= iVar4)) {
            *(undefined4 *)(*param_1 + 0x14) = 0x11;
            *(int *)(*param_1 + 0x18) = iStack_10;
            (**(code **)*param_1)(param_1);
          }
          if ((0 < iVar2) && (iVar4 <= piVar5[iVar2])) {
            *(undefined4 *)(*param_1 + 0x14) = 0x11;
            *(int *)(*param_1 + 0x18) = iStack_10;
            (**(code **)*param_1)(param_1);
          }
          iVar2 = iVar2 + 1;
          piVar3 = piStack_2c;
        } while (iVar2 < (int)piStack_2c);
      }
      iVar2 = piVar5[5];
      iStack_28 = piVar5[6];
      iStack_1c = piVar5[7];
      iStack_18 = piVar5[8];
      piVar6 = piVar5;
      if (param_1[0x37] == 0) {
        if ((((iVar2 != 0) || (iStack_28 != 0x3f)) || (iStack_1c != 0)) || (iStack_18 != 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0xf;
          *(int *)(*param_1 + 0x18) = iStack_10;
          (**(code **)*param_1)(param_1);
        }
        if (0 < (int)piVar3) {
          piVar3 = piVar5 + (int)piVar3;
          piStack_20 = piVar5;
          do {
            iVar2 = piVar5[1];
            if (aiStack_5c[iVar2] != 0) {
              *(undefined4 *)(*param_1 + 0x14) = 0x11;
              *(int *)(*param_1 + 0x18) = iStack_10;
              (**(code **)*param_1)(param_1);
            }
            aiStack_5c[iVar2] = 1;
            piVar5 = piVar5 + 1;
            piVar6 = piStack_20;
          } while ((int)piVar5 < (int)piVar3);
        }
      }
      else {
        if (((((iVar2 < 0) || (0x3f < iVar2)) ||
             ((iStack_28 < iVar2 || ((0x3f < iStack_28 || (iStack_1c < 0)))))) || (0xd < iStack_1c))
           || ((iStack_18 < 0 || (0xd < iStack_18)))) {
          *(undefined4 *)(*param_1 + 0x14) = 0xf;
          *(int *)(*param_1 + 0x18) = iStack_10;
          (**(code **)*param_1)(param_1);
        }
        if (iVar2 == 0) {
          if (iStack_28 != 0) {
            *(undefined4 *)(*param_1 + 0x14) = 0xf;
            *(int *)(*param_1 + 0x18) = iStack_10;
            (**(code **)*param_1)(param_1);
          }
        }
        else if (piVar3 != (int *)0x1) {
          *(undefined4 *)(*param_1 + 0x14) = 0xf;
          *(int *)(*param_1 + 0x18) = iStack_10;
          (**(code **)*param_1)(param_1);
        }
        if (0 < (int)piVar3) {
          piStack_2c = piVar5 + (int)piVar3;
          iStack_34 = iStack_1c + -1;
          piStack_20 = piVar5;
          iVar4 = iStack_28;
          do {
            iVar7 = piVar5[1];
            if ((iVar2 != 0) && (local_a5c[iVar7 * 0x40] < 0)) {
              *(undefined4 *)(*param_1 + 0x14) = 0xf;
              *(int *)(*param_1 + 0x18) = iStack_10;
              (**(code **)*param_1)(param_1);
            }
            iVar1 = iStack_18;
            if (iVar2 <= iVar4) {
              piVar3 = local_a5c + iVar7 * 0x40 + iVar2;
              iVar7 = iVar7 * 0x40 + iVar4;
              piStack_30 = piVar5;
              iStack_24 = iVar2;
              do {
                if (*piVar3 < 0) {
                  if (iStack_1c != 0) {
                    *(undefined4 *)(*param_1 + 0x14) = 0xf;
                    *(int *)(*param_1 + 0x18) = iStack_10;
                    (**(code **)*param_1)(param_1);
                  }
                }
                else if ((iStack_1c != *piVar3) || (iVar1 != iStack_34)) {
                  *(undefined4 *)(*param_1 + 0x14) = 0xf;
                  *(int *)(*param_1 + 0x18) = iStack_10;
                  (**(code **)*param_1)(param_1);
                }
                *piVar3 = iVar1;
                piVar3 = piVar3 + 1;
                piVar5 = piStack_30;
                iVar2 = iStack_24;
                iVar4 = iStack_28;
              } while ((int)piVar3 <= (int)(local_a5c + iVar7));
            }
            piVar5 = piVar5 + 1;
            piVar6 = piStack_20;
          } while ((int)piVar5 < (int)piStack_2c);
        }
      }
      piVar5 = piVar6 + 9;
      iStack_10 = iStack_10 + 1;
    } while (iStack_10 <= param_1[0x28]);
    iVar2 = param_1[0xd];
  }
  if (param_1[0x37] == 0) {
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        if (aiStack_5c[iVar4] == 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x2c;
          (**(code **)*param_1)(param_1);
          iVar2 = param_1[0xd];
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
  }
  else if (0 < iVar2) {
    iVar4 = 0;
    iVar7 = 0;
    do {
      if (*(int *)((int)local_a5c + iVar4) < 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x2c;
        (**(code **)*param_1)(param_1);
        iVar2 = param_1[0xd];
      }
      iVar4 = iVar4 + 0x100;
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar2);
  }
  return;
}



#pragma code_seg(".text$00A46770")
void  FUN_00a46770(int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[0x29];
  if (iVar3 == 0) {
    iVar3 = param_1[0xd];
    if (4 < iVar3) {
      *(undefined4 *)(*param_1 + 0x14) = 0x18;
      *(int *)(*param_1 + 0x18) = param_1[0xd];
      *(undefined4 *)(*param_1 + 0x1c) = 4;
      (**(code **)*param_1)(param_1);
      iVar3 = param_1[0xd];
    }
    param_1[0x3b] = iVar3;
    iVar4 = 0;
    if (0 < iVar3) {
      iVar3 = 0;
      do {
        iVar2 = param_1[0xf] + iVar3;
        iVar3 = iVar3 + 0x54;
        param_1[iVar4 + 0x3c] = iVar2;
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_1[0xd]);
    }
    param_1[0x4d] = 0;
    param_1[0x4e] = 0x3f;
    param_1[0x4f] = 0;
    param_1[0x50] = 0;
    return;
  }
  iVar4 = *(int *)(param_1[0x51] + 0x20) * 0x24;
  piVar1 = (int *)(iVar4 + iVar3);
  param_1[0x3b] = *piVar1;
  iVar2 = 0;
  if (0 < *piVar1) {
    do {
      param_1[iVar2 + 0x3c] = piVar1[iVar2 + 1] * 0x54 + param_1[0xf];
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar3 + iVar4));
  }
  param_1[0x4d] = *(int *)(iVar3 + 0x14 + iVar4);
  param_1[0x4e] = *(int *)(iVar3 + 0x18 + iVar4);
  param_1[0x4f] = *(int *)(iVar3 + 0x1c + iVar4);
  param_1[0x50] = *(int *)(iVar3 + 0x20 + iVar4);
  return;
}



#pragma code_seg(".text$00A46870")
uint  FUN_00a46870(int *param_1)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar3 = param_1[0x3b];
  if (iVar3 == 1) {
    iVar3 = param_1[0x3c];
    param_1[0x40] = *(int *)(iVar3 + 0x1c);
    param_1[0x41] = *(int *)(iVar3 + 0x20);
    *(undefined4 *)(iVar3 + 0x34) = 1;
    *(undefined4 *)(iVar3 + 0x38) = 1;
    *(undefined4 *)(iVar3 + 0x3c) = 1;
    *(undefined4 *)(iVar3 + 0x40) = 8;
    *(undefined4 *)(iVar3 + 0x44) = 1;
    uVar6 = *(uint *)(iVar3 + 0xc);
    uVar4 = *(uint *)(iVar3 + 0x20) / uVar6;
    uVar7 = *(uint *)(iVar3 + 0x20) % uVar6;
    if (uVar7 == 0) {
      uVar7 = uVar6;
    }
    *(uint *)(iVar3 + 0x48) = uVar7;
    param_1[0x42] = 1;
    param_1[0x43] = 0;
  }
  else {
    if ((iVar3 < 1) || (4 < iVar3)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x18;
      *(int *)(*param_1 + 0x18) = param_1[0x3b];
      *(undefined4 *)(*param_1 + 0x1c) = 4;
      (**(code **)*param_1)(param_1);
    }
    iVar3 = FUN_00a45f90(param_1[6],param_1[0x38] * 8);
    param_1[0x40] = iVar3;
    iVar3 = FUN_00a45f90(param_1[7],param_1[0x39] * 8);
    param_1[0x41] = iVar3;
    iVar3 = 0;
    uVar4 = param_1[0x3b];
    param_1[0x42] = 0;
    if (0 < (int)uVar4) {
      do {
        iVar1 = param_1[iVar3 + 0x3c];
        uVar6 = *(uint *)(iVar1 + 8);
        uVar7 = *(uint *)(iVar1 + 0xc);
        *(uint *)(iVar1 + 0x34) = uVar6;
        uVar4 = uVar7 * uVar6;
        *(uint *)(iVar1 + 0x38) = uVar7;
        *(uint *)(iVar1 + 0x3c) = uVar4;
        *(uint *)(iVar1 + 0x40) = uVar6 * 8;
        uVar5 = *(uint *)(iVar1 + 0x1c) % uVar6;
        if (uVar5 == 0) {
          uVar5 = uVar6;
        }
        *(uint *)(iVar1 + 0x44) = uVar5;
        uVar6 = *(uint *)(iVar1 + 0x20) % uVar7;
        if (uVar6 == 0) {
          uVar6 = uVar7;
        }
        *(uint *)(iVar1 + 0x48) = uVar6;
        if (10 < (int)(param_1[0x42] + uVar4)) {
          *(undefined4 *)(*param_1 + 0x14) = 0xb;
          (**(code **)*param_1)(param_1);
        }
        while (bVar2 = 0 < (int)uVar4, uVar4 = uVar4 - 1, bVar2) {
          iVar1 = param_1[0x42];
          param_1[0x42] = iVar1 + 1;
          param_1[iVar1 + 0x43] = iVar3;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1[0x3b]);
    }
  }
  if (0 < param_1[0x31]) {
    uVar4 = param_1[0x40] * param_1[0x31];
    if (0xfffe < (int)uVar4) {
      uVar4 = 0xffff;
    }
    param_1[0x30] = uVar4;
  }
  return uVar4;
}



#pragma code_seg(".text$00A46A40")
void  FUN_00a46a40(int *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = param_1[0x51];
  iVar2 = *(int *)(iVar1 + 0x14);
  if (iVar2 == 0) {
    ((uint (*)())FUN_00a46770)(param_1);
    ((uint (*)())FUN_00a46870)(param_1);
    if (param_1[0x2a] == 0) {
      (**(code **)param_1[0x56])(param_1);
      (**(code **)param_1[0x57])(param_1);
      (**(code **)param_1[0x53])(param_1,0);
    }
    (**(code **)param_1[0x58])(param_1);
    (**(code **)param_1[0x59])(param_1,param_1[0x2c]);
    if (*(int *)(iVar1 + 0x1c) < 2) {
      uVar3 = 0;
    }
    else {
      uVar3 = 3;
    }
    (**(code **)param_1[0x54])(param_1,uVar3);
    (**(code **)param_1[0x52])(param_1,0);
    if (param_1[0x2c] == 0) {
      *(undefined4 *)(iVar1 + 0xc) = 1;
    }
    else {
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
  }
  else {
    if (iVar2 == 1) {
      ((uint (*)())FUN_00a46770)(param_1);
      ((uint (*)())FUN_00a46870)(param_1);
      if (((param_1[0x4d] != 0) || (param_1[0x4f] == 0)) || (param_1[0x2b] != 0)) {
        (**(code **)param_1[0x59])(param_1,1);
        (**(code **)param_1[0x54])(param_1,2);
        *(undefined4 *)(iVar1 + 0xc) = 0;
        goto LAB_00a46bc5;
      }
      *(undefined4 *)(iVar1 + 0x14) = 2;
      *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
    }
    else if (iVar2 != 2) {
      *(undefined4 *)(*param_1 + 0x14) = 0x2f;
      (**(code **)*param_1)(param_1);
      goto LAB_00a46bc5;
    }
    if (param_1[0x2c] == 0) {
      ((uint (*)())FUN_00a46770)(param_1);
      ((uint (*)())FUN_00a46870)(param_1);
    }
    (**(code **)param_1[0x59])(param_1,0);
    (**(code **)param_1[0x54])(param_1,2);
    if (*(int *)(iVar1 + 0x20) == 0) {
      (**(code **)(param_1[0x55] + 8))(param_1);
    }
    (**(code **)(param_1[0x55] + 0xc))(param_1);
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
LAB_00a46bc5:
  if (*(int *)(iVar1 + 0x18) == *(int *)(iVar1 + 0x1c) + -1) {
    *(undefined4 *)(iVar1 + 0x10) = 1;
  }
  else {
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  if (param_1[2] != 0) {
    *(int *)(param_1[2] + 0xc) = *(int *)(iVar1 + 0x18);
    *(undefined4 *)(param_1[2] + 0x10) = *(undefined4 *)(iVar1 + 0x1c);
  }
  return;
}



#pragma code_seg(".text$00A46C00")
void  FUN_00a46c00(int param_1)
{
  *(undefined4 *)(*(int *)(param_1 + 0x144) + 0xc) = 0;
  (**(code **)(*(int *)(param_1 + 0x154) + 8))(param_1);
  (**(code **)(*(int *)(param_1 + 0x154) + 0xc))(param_1);
  return;
}



#pragma code_seg(".text$00A46C30")
void  FUN_00a46c30(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x144);
  (**(code **)(*(int *)(param_1 + 0x164) + 8))(param_1);
  iVar2 = *(int *)(iVar1 + 0x14);
  if (iVar2 == 0) {
    *(undefined4 *)(iVar1 + 0x14) = 2;
    if (*(int *)(param_1 + 0xb0) == 0) {
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
    }
  }
  else if (iVar2 == 1) {
    *(undefined4 *)(iVar1 + 0x14) = 2;
  }
  else if (iVar2 == 2) {
    if (*(int *)(param_1 + 0xb0) != 0) {
      *(undefined4 *)(iVar1 + 0x14) = 1;
    }
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  }
  *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
  return;
}



#pragma code_seg(".text$00A46CA0")
void  FUN_00a46ca0(int param_1, int param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(*(code*)**(undefined4 **)(param_1 + 4))(param_1,1,0x24);
  *(undefined4 **)(param_1 + 0x144) = puVar1;
  *puVar1 = FUN_00a46a40;
  puVar1[1] = FUN_00a46c00;
  puVar1[2] = FUN_00a46c30;
  puVar1[4] = 0;
  ((uint (*)())FUN_00a46040)(param_1);
  if (*(int *)(param_1 + 0xa4) == 0) {
    iVar2 = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 1;
  }
  else {
    ((uint (*)())FUN_00a46250)(param_1);
    iVar2 = *(int *)(param_1 + 0xdc);
  }
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0xb0) = 1;
  }
  if (param_2 == 0) {
    puVar1[5] = 0;
  }
  else if (*(int *)(param_1 + 0xb0) == 0) {
    puVar1[5] = 2;
  }
  else {
    puVar1[5] = 1;
  }
  puVar1[8] = 0;
  puVar1[6] = 0;
  if (*(int *)(param_1 + 0xb0) != 0) {
    puVar1[7] = *(int *)(param_1 + 0xa0) * 2;
    return;
  }
  puVar1[7] = *(undefined4 *)(param_1 + 0xa0);
  return;
}



#pragma code_seg(".text$00A46D80")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a46d80(int *param_1)
{
  double *pdVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  double dVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *local_2c;
  int iStack_28;
  
  iVar2 = param_1[0x58];
  iVar15 = param_1[0xf];
  for (iVar14 = 0; iVar14 < param_1[0xd]; iVar14 = iVar14 + 1) {
    iVar13 = *(int *)(iVar15 + 0x10);
    if (((iVar13 < 0) || (3 < iVar13)) || (iStack_28 = (param_1 + iVar13)[0x10], iStack_28 == 0)) {
      local_2c = param_1 + iVar13;
      *(undefined4 *)(*param_1 + 0x14) = 0x33;
      *(int *)(*param_1 + 0x18) = iVar13;
      (**(code **)*param_1)(param_1);
      iStack_28 = local_2c[0x10];
    }
    iVar13 = iVar13 * 4;
    iVar12 = param_1[0x2f];
    if (iVar12 == 0) {
      iVar12 = *(int *)(iVar13 + iVar2 + 0xc);
      if (iVar12 == 0) {
        iVar12 = (**(code **)param_1[1])(param_1,1,0x100);
        *(int *)(iVar13 + iVar2 + 0xc) = iVar12;
      }
      iVar13 = 0;
      do {
        *(uint *)(iVar12 + iVar13 * 4) = (uint)*(ushort *)(iStack_28 + iVar13 * 2) * 8;
        *(uint *)(iVar12 + 4 + iVar13 * 4) = (uint)*(ushort *)(iStack_28 + 2 + iVar13 * 2) * 8;
        *(uint *)(iVar12 + 8 + iVar13 * 4) = (uint)*(ushort *)(iStack_28 + 4 + iVar13 * 2) * 8;
        *(uint *)(iVar12 + 0xc + iVar13 * 4) = (uint)*(ushort *)(iStack_28 + 6 + iVar13 * 2) * 8;
        iVar13 = iVar13 + 4;
      } while (iVar13 < 0x40);
    }
    else if (iVar12 == 1) {
      iVar12 = *(int *)(iVar13 + iVar2 + 0xc);
      if (iVar12 == 0) {
        iVar12 = (**(code **)param_1[1])(param_1,1,0x100);
        *(int *)(iVar13 + iVar2 + 0xc) = iVar12;
      }
      iVar13 = 0;
      do {
        *(int *)(iVar12 + iVar13 * 4) =
             (int)((int)(short)(&DAT_00b1ebc0)[iVar13] * (uint)*(ushort *)(iStack_28 + iVar13 * 2) +
                  0x400) >> 0xb;
        *(int *)(iVar12 + 4 + iVar13 * 4) =
             (int)((int)(short)(&DAT_00b1ebc2)[iVar13] *
                   (uint)*(ushort *)(iStack_28 + 2 + iVar13 * 2) + 0x400) >> 0xb;
        *(int *)(iVar12 + 8 + iVar13 * 4) =
             (int)((int)(short)(&DAT_00b1ebc4)[iVar13] *
                   (uint)*(ushort *)(iStack_28 + 4 + iVar13 * 2) + 0x400) >> 0xb;
        *(int *)(iVar12 + 0xc + iVar13 * 4) =
             (int)((int)(short)(&DAT_00b1ebc6)[iVar13] *
                   (uint)*(ushort *)(iStack_28 + 6 + iVar13 * 2) + 0x400) >> 0xb;
        iVar13 = iVar13 + 4;
      } while (iVar13 < 0x40);
    }
    else if (iVar12 == 2) {
      iVar12 = *(int *)(iVar13 + iVar2 + 0x20);
      if (iVar12 == 0) {
        iVar12 = (**(code **)param_1[1])(param_1,1,0x100);
        *(int *)(iVar13 + iVar2 + 0x20) = iVar12;
      }
      dVar11 = _DAT_00b1ec78;
      dVar10 = DAT_00b1ec48;
      iVar16 = 0;
      iVar13 = 0;
      fVar4 = (float)DAT_00b1ec40;
      fVar5 = (float)_DAT_00b1ec50;
      fVar6 = (float)_DAT_00b1ec58;
      fVar7 = (float)_DAT_00b1ec60;
      fVar8 = (float)_DAT_00b1ec68;
      fVar9 = (float)_DAT_00b1ec70;
      while( true ) {
        *(float *)(iVar12 + iVar16 * 4) =
             (float)_DAT_00bbe930 /
             ((float)*(ushort *)(iStack_28 + iVar16 * 2) *
              (float)*(double *)((int)&DAT_00b1ec40 + iVar13) * fVar4 * (float)_DAT_00bbe928);
        *(float *)(iVar12 + 4 + iVar16 * 4) =
             (float)_DAT_00bbe930 /
             ((float)*(ushort *)(iStack_28 + 2 + iVar16 * 2) *
              (float)*(double *)((int)&DAT_00b1ec40 + iVar13) * (float)dVar10 * (float)_DAT_00bbe928
             );
        *(float *)(iVar12 + 8 + iVar16 * 4) =
             (float)_DAT_00bbe930 /
             ((float)*(ushort *)(iStack_28 + 4 + iVar16 * 2) *
              (float)*(double *)((int)&DAT_00b1ec40 + iVar13) * fVar5 * (float)_DAT_00bbe928);
        *(float *)(iVar12 + 0xc + iVar16 * 4) =
             (float)_DAT_00bbe930 /
             ((float)*(ushort *)(iStack_28 + 6 + iVar16 * 2) *
              (float)*(double *)((int)&DAT_00b1ec40 + iVar13) * fVar6 * (float)_DAT_00bbe928);
        *(float *)(iVar12 + 0x10 + iVar16 * 4) =
             (float)_DAT_00bbe930 /
             ((float)*(ushort *)(iStack_28 + 8 + iVar16 * 2) *
              (float)*(double *)((int)&DAT_00b1ec40 + iVar13) * fVar7 * (float)_DAT_00bbe928);
        *(float *)(iVar12 + 0x14 + iVar16 * 4) =
             (float)_DAT_00bbe930 /
             ((float)*(ushort *)(iStack_28 + 10 + iVar16 * 2) *
              (float)*(double *)((int)&DAT_00b1ec40 + iVar13) * fVar8 * (float)_DAT_00bbe928);
        *(float *)(iVar12 + 0x18 + iVar16 * 4) =
             (float)_DAT_00bbe930 /
             ((float)*(ushort *)(iStack_28 + 0xc + iVar16 * 2) *
              (float)*(double *)((int)&DAT_00b1ec40 + iVar13) * fVar9 * (float)_DAT_00bbe928);
        pdVar1 = (double *)((int)&DAT_00b1ec40 + iVar13);
        iVar13 = iVar13 + 8;
        fVar3 = (float)_DAT_00bbe930 /
                ((float)*(ushort *)(iStack_28 + 0xe + iVar16 * 2) * (float)*pdVar1 * (float)dVar11 *
                (float)_DAT_00bbe928);
        iVar16 = iVar16 + 8;
        if (0x3f < iVar13) break;
        *(float *)(iVar12 + -4 + iVar16 * 4) = fVar3;
      }
      *(float *)(iVar12 + -4 + iVar16 * 4) = fVar3;
    }
    else {
      *(undefined4 *)(*param_1 + 0x14) = 0x2f;
      (**(code **)*param_1)(param_1);
    }
    iVar15 = iVar15 + 0x54;
  }
  return;
}



#pragma code_seg(".text$00A471A0")
void  FUN_00a471a0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, uint param_7)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int local_124 [64];
  code *local_24;
  int local_20;
  int *local_1c;
  uint local_18;
  int iStack_14;
  
  local_24 = *(code **)(*(int *)(param_1 + 0x160) + 8);
  local_20 = *(int *)(*(int *)(param_1 + 0x160) + 0xc + *(int *)(param_2 + 0x10) * 4);
  local_18 = 0;
  if (param_7 != 0) {
    iVar8 = 0;
    piVar9 = (int *)(param_3 + param_5 * 4);
    do {
      iVar10 = iVar8;
      piVar7 = local_124;
      piVar1 = piVar9 + 8;
      local_1c = piVar9;
      do {
        iVar8 = *piVar9;
        *piVar7 = *(byte *)(iVar8 + param_6) - 0x80;
        piVar7[1] = *(byte *)(iVar8 + 1 + param_6) - 0x80;
        piVar7[2] = *(byte *)(iVar8 + 2 + param_6) - 0x80;
        piVar7[3] = *(byte *)(iVar8 + 3 + param_6) - 0x80;
        piVar7[4] = *(byte *)(iVar8 + 4 + param_6) - 0x80;
        piVar7[5] = *(byte *)(iVar8 + 5 + param_6) - 0x80;
        piVar7[6] = *(byte *)(iVar8 + 6 + param_6) - 0x80;
        piVar7[7] = *(byte *)(iVar8 + 7 + param_6) - 0x80;
        uVar4 = local_18;
        piVar3 = local_1c;
        piVar7 = piVar7 + 8;
        piVar9 = piVar9 + 1;
      } while ((int)piVar9 < (int)piVar1);
      (*local_24)(local_124);
      iVar8 = 0;
      do {
        iVar2 = *(int *)(local_20 + iVar8 * 4);
        iVar6 = local_124[iVar8];
        if (iVar6 < 0) {
          iVar6 = (iVar2 >> 1) - iVar6;
          if (iVar6 < iVar2) {
            sVar5 = 0;
          }
          else {
            sVar5 = (short)(iVar6 / iVar2);
          }
          sVar5 = -sVar5;
        }
        else {
          iVar6 = (iVar2 >> 1) + iVar6;
          if (iVar6 < iVar2) {
            sVar5 = 0;
          }
          else {
            sVar5 = (short)(iVar6 / iVar2);
          }
        }
        *(short *)(param_4 + iVar10 + iVar8 * 2) = sVar5;
        iVar8 = iVar8 + 1;
      } while (iVar8 < 0x40);
      local_18 = uVar4 + 1;
      param_6 = param_6 + 8;
      iVar8 = iVar10 + 0x80;
      piVar9 = piVar3;
      iStack_14 = iVar10;
    } while (local_18 < param_7);
  }
  return;
}



#pragma code_seg(".text$00A47360")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void  FUN_00a47360(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, uint param_7)
{
  int *piVar1;
  double dVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  short sVar12;
  float local_138 [64];
  undefined8 uStack_38;
  int local_30;
  int iStack_28;
  int iStack_24;
  uint local_20;
  int *local_1c;
  code *local_18;
  int local_14;
  
  local_18 = *(code **)(*(int *)(param_1 + 0x160) + 0x1c);
  local_14 = *(int *)(*(int *)(param_1 + 0x160) + 0x20 + *(int *)(param_2 + 0x10) * 4);
  local_20 = 0;
  if (param_7 != 0) {
    iVar3 = 0;
    piVar9 = (int *)(param_3 + param_5 * 4);
    do {
      iVar11 = iVar3;
      pfVar7 = local_138;
      iVar10 = param_6;
      piVar1 = piVar9 + 8;
      local_1c = piVar9;
      do {
        iVar3 = *piVar9;
        piVar9 = piVar9 + 1;
        *pfVar7 = (float)(int)(*(byte *)(iVar3 + iVar10) - 0x80);
        pfVar7[1] = (float)(int)(*(byte *)(iVar3 + 1 + iVar10) - 0x80);
        pfVar7[2] = (float)(int)(*(byte *)(iVar3 + 2 + iVar10) - 0x80);
        pfVar7[3] = (float)(int)(*(byte *)(iVar3 + 3 + iVar10) - 0x80);
        pfVar7[4] = (float)(int)(*(byte *)(iVar3 + 4 + iVar10) - 0x80);
        pfVar7[5] = (float)(int)(*(byte *)(iVar3 + 5 + iVar10) - 0x80);
        pfVar7[6] = (float)(int)(*(byte *)(iVar3 + 6 + iVar10) - 0x80);
        local_30 = *(byte *)(iVar3 + 7 + iVar10) - 0x80;
        pfVar7[7] = (float)local_30;
        piVar5 = local_1c;
        uVar4 = local_20;
        pfVar7 = pfVar7 + 8;
      } while ((int)piVar9 < (int)piVar1);
      (*local_18)(local_138);
      iVar3 = param_4 + iVar11;
      iVar6 = 0;
      do {
        dVar2 = (double)(local_138[iVar6] * *(float *)(local_14 + iVar6 * 4) + _DAT_00bbe938);
        uStack_38 = dVar2;
        (*(uint*)((char*)&uStack_38+0)) = SUB84(dVar2,0);
        (*(uint*)((char*)&uStack_38+4)) = (uint)((ulonglong)dVar2 >> 0x20);
        uVar8 = (*(uint*)((char*)&uStack_38+4)) >> 0x14 & 0x7ff;
        if (uVar8 < 0x3ff) {
          sVar12 = 0;
        }
        else {
          sVar12 = (short)(((*(uint*)((char*)&uStack_38+4)) << 0xb | (uint)uStack_38 >> 0x15 | 0x80000000) >>
                          (0x1eU - (char)uVar8 & 0x1f));
          if ((longlong)dVar2 < 0) {
            sVar12 = -sVar12;
          }
        }
        *(short *)(iVar3 + iVar6 * 2) = sVar12 + -0x4000;
        dVar2 = (double)(local_138[iVar6 + 1] * *(float *)(local_14 + 4 + iVar6 * 4) + _DAT_00bbe938
                        );
        uStack_38 = dVar2;
        (*(uint*)((char*)&uStack_38+0)) = SUB84(dVar2,0);
        (*(uint*)((char*)&uStack_38+4)) = (uint)((ulonglong)dVar2 >> 0x20);
        uVar8 = (*(uint*)((char*)&uStack_38+4)) >> 0x14 & 0x7ff;
        if (uVar8 < 0x3ff) {
          sVar12 = 0;
        }
        else {
          sVar12 = (short)(((*(uint*)((char*)&uStack_38+4)) << 0xb | (uint)uStack_38 >> 0x15 | 0x80000000) >>
                          (0x1eU - (char)uVar8 & 0x1f));
          if ((longlong)dVar2 < 0) {
            sVar12 = -sVar12;
          }
        }
        *(short *)(iVar3 + 2 + iVar6 * 2) = sVar12 + -0x4000;
        dVar2 = (double)(local_138[iVar6 + 2] * *(float *)(local_14 + 8 + iVar6 * 4) + _DAT_00bbe938
                        );
        uStack_38 = dVar2;
        (*(uint*)((char*)&uStack_38+0)) = SUB84(dVar2,0);
        (*(uint*)((char*)&uStack_38+4)) = (uint)((ulonglong)dVar2 >> 0x20);
        uVar8 = (*(uint*)((char*)&uStack_38+4)) >> 0x14 & 0x7ff;
        if (uVar8 < 0x3ff) {
          sVar12 = 0;
        }
        else {
          sVar12 = (short)(((*(uint*)((char*)&uStack_38+4)) << 0xb | (uint)uStack_38 >> 0x15 | 0x80000000) >>
                          (0x1eU - (char)uVar8 & 0x1f));
          if ((longlong)dVar2 < 0) {
            sVar12 = -sVar12;
          }
        }
        *(short *)(iVar3 + 4 + iVar6 * 2) = sVar12 + -0x4000;
        dVar2 = (double)(local_138[iVar6 + 3] * *(float *)(local_14 + 0xc + iVar6 * 4) +
                        _DAT_00bbe938);
        uStack_38 = dVar2;
        dVar2 = uStack_38;
        (*(uint*)((char*)&uStack_38+0)) = SUB84(dVar2,0);
        (*(uint*)((char*)&uStack_38+4)) = (uint)((ulonglong)dVar2 >> 0x20);
        uVar8 = (*(uint*)((char*)&uStack_38+4)) >> 0x14 & 0x7ff;
        if (uVar8 < 0x3ff) {
          sVar12 = 0;
        }
        else {
          sVar12 = (short)(((*(uint*)((char*)&uStack_38+4)) << 0xb | (uint)uStack_38 >> 0x15 | 0x80000000) >>
                          (0x1eU - (char)uVar8 & 0x1f));
          if ((longlong)dVar2 < 0) {
            sVar12 = -sVar12;
          }
        }
        *(short *)(iVar3 + 6 + iVar6 * 2) = sVar12 + -0x4000;
        iVar6 = iVar6 + 4;
      } while (iVar6 < 0x40);
      local_20 = uVar4 + 1;
      param_6 = iVar10 + 8;
      iVar3 = iVar11 + 0x80;
      piVar9 = piVar5;
      uStack_38 = dVar2;
      iStack_28 = iVar10;
      iStack_24 = iVar11;
    } while (local_20 < param_7);
  }
  return;
}



#pragma code_seg(".text$00A47700")
void  FUN_00a47700(int *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x30);
  param_1[0x58] = (int)puVar2;
  *puVar2 = FUN_00a46d80;
  iVar1 = param_1[0x2f];
  if (iVar1 == 0) {
    puVar2[1] = FUN_00a471a0;
    puVar2[2] = FUN_00a560f0;
  }
  else if (iVar1 == 1) {
    puVar2[1] = FUN_00a471a0;
    puVar2[2] = FUN_00a55d00;
  }
  else if (iVar1 == 2) {
    puVar2[1] = FUN_00a47360;
    puVar2[7] = FUN_00a55ef0;
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0x2f;
    (**(code **)*param_1)(param_1);
  }
  puVar2[3] = 0;
  puVar2[8] = 0;
  puVar2[4] = 0;
  puVar2[9] = 0;
  puVar2[5] = 0;
  puVar2[10] = 0;
  puVar2[6] = 0;
  puVar2[0xb] = 0;
  return;
}



#pragma code_seg(".text$00A477A0")
void  FUN_00a477a0(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_c;
  
  iVar1 = param_1[0x59];
  if (param_2 == 0) {
    *(code **)(iVar1 + 4) = FUN_00a47f50;
    *(code **)(iVar1 + 8) = FUN_00a480c0;
  }
  else {
    *(code **)(iVar1 + 4) = FUN_00a48260;
    *(code **)(iVar1 + 8) = FUN_00a48610;
  }
  if (0 < param_1[0x3b]) {
    local_c = 0;
    do {
      iVar4 = *(int *)(param_1[local_c + 0x3c] + 0x14);
      iVar2 = *(int *)(param_1[local_c + 0x3c] + 0x18);
      if (((iVar4 < 0) || (3 < iVar4)) || ((param_1[iVar4 + 0x14] == 0 && (param_2 == 0)))) {
        *(undefined4 *)(*param_1 + 0x14) = 0x31;
        *(int *)(*param_1 + 0x18) = iVar4;
        (**(code **)*param_1)(param_1);
      }
      if ((iVar2 < 0) || (3 < iVar2)) {
LAB_00a47864:
        *(undefined4 *)(*param_1 + 0x14) = 0x31;
        *(int *)(*param_1 + 0x18) = iVar2;
        (**(code **)*param_1)(param_1);
LAB_00a47892:
        if (param_2 != 0) goto LAB_00a4789a;
        ((uint (*)())FUN_00a479e0)(param_1,param_1[iVar4 + 0x14],iVar1 + 0x2c + iVar4 * 4);
        ((uint (*)())FUN_00a479e0)(param_1,param_1[iVar2 + 0x18],iVar1 + 0x3c + iVar2 * 4);
      }
      else {
        if (param_1[iVar2 + 0x18] != 0) goto LAB_00a47892;
        if (param_2 == 0) goto LAB_00a47864;
LAB_00a4789a:
        iVar4 = iVar4 * 4 + iVar1;
        puVar3 = *(undefined4 **)(iVar4 + 0x4c);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x404);
          *(undefined4 **)(iVar4 + 0x4c) = puVar3;
        }
        for (iVar4 = 0x101; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        }
        iVar4 = iVar2 * 4 + iVar1;
        puVar3 = *(undefined4 **)(iVar4 + 0x5c);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x404);
          *(undefined4 **)(iVar4 + 0x5c) = puVar3;
        }
        for (iVar4 = 0x101; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        }
      }
      *(undefined4 *)(iVar1 + 0x14 + local_c * 4) = 0;
      local_c = local_c + 1;
    } while (local_c < param_1[0x3b]);
  }
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(int *)(iVar1 + 0x24) = param_1[0x30];
  *(undefined4 *)(iVar1 + 0x28) = 0;
  return;
}



#pragma code_seg(".text$00A479E0")
void  FUN_00a479e0(int param_1, int param_2, int *param_3)
{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int local_520 [257];
  char local_11c [260];
  int local_18;
  int local_14;
  
  local_18 = *param_3;
  if (local_18 == 0) {
    local_18 = (*(code*)**(undefined4 **)(param_1 + 4))(param_1,1,0x500);
    *param_3 = local_18;
  }
  iVar5 = 0;
  iVar3 = 1;
  do {
    iVar6 = 1;
    uVar7 = (uint)*(byte *)(iVar3 + param_2);
    if (uVar7 != 0) {
      cVar2 = (char)iVar3;
      if (5 < (int)(uVar7 - 1)) {
        do {
          local_11c[iVar5] = cVar2;
          iVar6 = iVar6 + 5;
          local_11c[iVar5 + 1] = cVar2;
          local_11c[iVar5 + 2] = cVar2;
          local_11c[iVar5 + 3] = cVar2;
          local_11c[iVar5 + 4] = cVar2;
          iVar5 = iVar5 + 5;
        } while (iVar6 <= (int)(uVar7 - 6));
      }
      do {
        local_11c[iVar5] = cVar2;
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 1;
      } while (iVar6 <= (int)uVar7);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x11);
  iVar3 = 0;
  iVar6 = 0;
  local_11c[iVar5] = '\0';
  iVar1 = (int)local_11c[0];
  if (local_11c[0] != '\0') {
    iVar4 = (int)local_11c[0];
    do {
      for (; iVar4 == iVar1; iVar4 = (int)local_11c[iVar4]) {
        local_520[iVar6] = iVar3;
        iVar4 = iVar6 + 1;
        iVar6 = iVar6 + 1;
        iVar3 = iVar3 + 1;
      }
      iVar3 = iVar3 * 2;
      iVar1 = iVar1 + 1;
    } while (iVar4 != 0);
  }
  puVar8 = (undefined4 *)(local_18 + 0x400);
  for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  iVar3 = 0;
  if (0 < iVar5) {
    if (3 < iVar5) {
      local_14 = iVar5;
      iVar3 = 0;
      do {
        *(int *)(local_18 + (uint)*(byte *)(iVar3 + 0x11 + param_2) * 4) = local_520[iVar3];
        *(char *)(*(byte *)(iVar3 + 0x11 + param_2) + 0x400 + local_18) = local_11c[iVar3];
        *(int *)(local_18 + (uint)*(byte *)(iVar3 + 0x12 + param_2) * 4) = local_520[iVar3 + 1];
        *(char *)(*(byte *)(iVar3 + 0x12 + param_2) + 0x400 + local_18) = local_11c[iVar3 + 1];
        *(int *)(local_18 + (uint)*(byte *)(iVar3 + 0x13 + param_2) * 4) = local_520[iVar3 + 2];
        *(char *)(*(byte *)(iVar3 + 0x13 + param_2) + 0x400 + local_18) = local_11c[iVar3 + 2];
        iVar3 = iVar3 + 3;
      } while (iVar3 <= iVar5 + -4);
    }
    do {
      *(int *)(local_18 + (uint)*(byte *)(iVar3 + 0x11 + param_2) * 4) = local_520[iVar3];
      *(char *)(*(byte *)(iVar3 + 0x11 + param_2) + 0x400 + local_18) = local_11c[iVar3];
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar5);
  }
  return;
}



#pragma code_seg(".text$00A47BE0")
undefined4  FUN_00a47be0(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1[8] + 0x14);
  iVar2 = (*(code*)puVar1[3])(param_1[8]);
  if (iVar2 == 0) {
    return 0;
  }
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  return 1;
}



#pragma code_seg(".text$00A47C10")
undefined4  FUN_00a47c10(int *param_1, uint param_2, int param_3)
{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_1[3];
  if (param_3 == 0) {
    *(undefined4 *)(*(int *)param_1[8] + 0x14) = 0x27;
    (*(code*)**(undefined4 **)param_1[8])((undefined4 *)param_1[8]);
  }
  iVar4 = param_3 + iVar4;
  uVar3 = (param_2 & (1 << ((byte)param_3 & 0x1f)) - 1U) << (0x18U - (char)iVar4 & 0x1f) |
          param_1[2];
  while( true ) {
    if (iVar4 < 8) {
      param_1[2] = uVar3;
      param_1[3] = iVar4;
      return 1;
    }
    puVar1 = (undefined1 *)*param_1;
    *param_1 = (int)(puVar1 + 1);
    *puVar1 = (char)(uVar3 >> 0x10);
    iVar2 = param_1[1];
    param_1[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (iVar2 = ((uint (*)())FUN_00a47be0)(param_1), iVar2 == 0)) break;
    if (((int)uVar3 >> 0x10 & 0xffU) == 0xff) {
      puVar1 = (undefined1 *)*param_1;
      *param_1 = (int)(puVar1 + 1);
      *puVar1 = 0;
      iVar2 = param_1[1];
      param_1[1] = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (iVar2 = ((uint (*)())FUN_00a47be0)(param_1), iVar2 == 0)) {
        return 0;
      }
    }
    uVar3 = uVar3 << 8;
    iVar4 = iVar4 + -8;
  }
  return 0;
}


