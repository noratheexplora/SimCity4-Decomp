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
void  FUN_00a05440(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined1 param_4);
void  FUN_00a05470(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
void  FUN_00a054a0(undefined4 param_1, undefined4 param_2);
bool  FUN_00a054c0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
bool  FUN_00a054f0(undefined4 param_1);
bool  FUN_00a05520(undefined4 param_1);
bool  FUN_00a05550(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
void  FUN_00a05580(int param_1);
undefined4  FUN_00a055a0();
int  FUN_00a055b0(char *param_1, int *param_2);
int  FUN_00a05770();
bool  FUN_00a057a0(undefined4 *param_1, undefined4 param_2, undefined4 param_3);
undefined1  FUN_00a05e30(int param_1);
void  FUN_00a05ec0(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4);
void  FUN_00a05ef0(int param_1, int param_2, uint param_3);
uint  FUN_00a05f50(int param_1, uint param_2);
undefined4 *  FUN_00a05fa0(undefined4 param_1);
undefined4  FUN_00a060b0(undefined4 param_1);
undefined4  FUN_00a06120(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined1 *param_7);
undefined4  FUN_00a062a0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, undefined1 *param_8);
undefined4  FUN_00a064b0(int param_1, int param_2, int param_3);
undefined4  FUN_00a06540(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);
void  FUN_00a065b0(undefined4 param_1);
undefined4  FUN_00a065f0(int param_1);
undefined4  FUN_00a06660(undefined4 param_1, undefined4 param_2);
undefined4  FUN_00a06690(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5);
undefined4  FUN_00a066f0(int param_1);
undefined4  FUN_00a067b0(int param_1, byte *param_2, int param_3);
undefined4  FUN_00a06950(int param_1, int param_2);
undefined4  FUN_00a06a60(undefined4 param_1, byte *param_2, int param_3);
bool  FUN_00a06ae0(undefined4 *param_1, undefined4 param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int  FUN_00a06b90(int param_1, int param_2, int param_3, int param_4);
undefined1  FUN_00a06fb0(int param_1);
uint  FUN_00a06fe0(uint param_1);
uint FUN_0090cd3d();
uint FUN_0090cd4a();
uint FUN_0090cd59();
uint FUN_0090cd8c();
uint FUN_0090cdb3();
uint FUN_0090cdda();
uint FUN_009f3507();
uint FUN_00a053a0();
uint FUN_00a05400();
uint FUN_00a0d4f0();
uint FUN_00a586c0();
extern undefined DAT_00aed334;
extern undefined DAT_00b16168;
extern undefined DAT_00b1616c;
extern undefined DAT_00b16170;
extern undefined DAT_00b16174;
extern undefined DAT_00b16178;
extern undefined DAT_00b1617c;
extern undefined DAT_00b16180;
extern undefined DAT_00bade50;
extern undefined PTR_FUN_00b16160;
extern undefined PTR_FUN_00b16184;
extern undefined _DAT_00bbd284;
extern undefined _DAT_00bbd288;
extern undefined _DAT_00bbd28c;

#pragma code_seg(".text$00A05440")
void  FUN_00a05440(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined1 param_4)
{
  (**(code **)(&DAT_00b16168 + DAT_00bade50 * 0x24))(param_1,param_2,param_3,param_4);
  return;
}



#pragma code_seg(".text$00A05470")
void  FUN_00a05470(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  (**(code **)(&DAT_00b16178 + DAT_00bade50 * 0x24))(param_1,param_2,param_3,param_4);
  return;
}



#pragma code_seg(".text$00A054A0")
void  FUN_00a054a0(undefined4 param_1, undefined4 param_2)
{
  (**(code **)(&DAT_00b1616c + DAT_00bade50 * 0x24))(param_1,param_2);
  return;
}



#pragma code_seg(".text$00A054C0")
bool  FUN_00a054c0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  
  iVar1 = (**(code **)(&DAT_00b16170 + DAT_00bade50 * 0x24))(param_1,param_2,param_3,param_4);
  return iVar1 != 0;
}



#pragma code_seg(".text$00A054F0")
bool  FUN_00a054f0(undefined4 param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(&DAT_00b16174 + DAT_00bade50 * 0x24))(param_1);
  return iVar1 != 0;
}



#pragma code_seg(".text$00A05520")
bool  FUN_00a05520(undefined4 param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(&DAT_00b16180 + DAT_00bade50 * 0x24))(param_1);
  return iVar1 != 0;
}



#pragma code_seg(".text$00A05550")
bool  FUN_00a05550(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  
  iVar1 = (**(code **)(&DAT_00b1617c + DAT_00bade50 * 0x24))(param_1,param_2,param_3,param_4);
  return iVar1 != 0;
}



#pragma code_seg(".text$00A05580")
void  FUN_00a05580(int param_1)
{
  int iVar1;
  
  iVar1 = ((uint (*)())FUN_00a05770)();
  if ((iVar1 <= param_1) || (param_1 < 0)) {
    param_1 = 0;
  }
  DAT_00bade50 = param_1;
  return;
}



#pragma code_seg(".text$00A055A0")
undefined4  FUN_00a055a0()
{
  return DAT_00bade50;
}



#pragma code_seg(".text$00A055B0")
int  FUN_00a055b0(char *param_1, int *param_2)
{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 local_41c;
  char local_41b [1027];
  int local_18;
  int local_14;
  
  cVar1 = *param_1;
  if (((cVar1 == '-') || (cVar1 == '+')) || (cVar1 == '.')) {
    param_1 = param_1 + 1;
  }
  local_41c = 0x2e;
  cVar1 = *param_1;
  pcVar4 = local_41b;
  iVar3 = 0;
  if (' ' < cVar1) {
    if (pcVar4 < local_41b + 0x3ff) {
      local_41b[0x3ff] = '\0';
      local_41b[0x400] = '\0';
      local_41b[0x401] = '\0';
      local_41b[0x402] = '\0';
      while ((' ' < cVar1 && (cVar1 != '?'))) {
        *pcVar4 = cVar1;
        param_1 = param_1 + 1;
        pcVar4 = pcVar4 + 1;
        if (local_41b + 0x3ff <= pcVar4) break;
        cVar1 = *param_1;
      }
    }
    uVar8 = 0;
    *pcVar4 = '\0';
    iVar7 = 0;
    local_14 = 0;
    do {
      iVar3 = local_14;
      if (3 < uVar8) break;
      iVar6 = 1;
      iVar2 = ((uint (*)())FUN_00a05770)();
      iVar3 = iVar7;
      if (1 < iVar2) {
        do {
          local_18 = iVar3;
          ((uint (*)())FUN_00a05580)(iVar6);
          iVar3 = FUN_00a05400();
          if (iVar3 != 0) {
            iVar2 = FUN_00a053a0(&local_41c,iVar3 + 0x3c + iVar7 * 8);
            if (iVar2 == 0) {
              if (local_18 == 0) {
                uVar5 = 2;
              }
              else {
                uVar5 = 1;
              }
              if ((*(byte *)(iVar3 + 0xc) & 2) != 0) {
                uVar5 = uVar5 + 2;
              }
              if ((uVar8 < uVar5) && (uVar8 = uVar5, local_14 = iVar6, param_2 != (int *)0x0)) {
                *param_2 = local_18;
              }
            }
            FUN_0090cd4a(iVar3);
          }
          iVar6 = iVar6 + 1;
          iVar2 = ((uint (*)())FUN_00a05770)();
          iVar3 = local_18;
        } while ((iVar6 < iVar2) && (uVar8 < 4));
      }
      iVar7 = iVar3 + 1;
      iVar3 = local_14;
    } while (iVar7 < 8);
  }
  ((uint (*)())FUN_00a05580)(iVar3);
  return iVar3;
}



#pragma code_seg(".text$00A05770")
int  FUN_00a05770()
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (PTR_FUN_00b16160 != (undefined *)0x0) {
    iVar3 = 0;
    do {
      iVar2 = iVar2 + 1;
      piVar1 = (int *)((int)&PTR_FUN_00b16184 + iVar3);
      iVar3 = iVar3 + 0x24;
    } while (*piVar1 != 0);
  }
  return iVar2;
}



#pragma code_seg(".text$00A057A0")
bool  FUN_00a057a0(undefined4 *param_1, undefined4 param_2, undefined4 param_3)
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
    puVar1[4] = param_2;
    puVar1[3] = 0;
    puVar1[5] = param_3;
    *param_1 = puVar1;
  }
  return puVar1 != (undefined4 *)0x0;
}



#pragma code_seg(".text$00A05E30")
undefined1  FUN_00a05e30(int param_1)
{
  undefined4 uVar1;
  undefined1 uVar2;
  char local_208 [512];
  
  uVar2 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0090cd59(*(int *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    _sprintf(local_208,"%s.err",uVar1);
    FUN_009f3507(local_208);
    _sprintf(local_208,"%s.lst",uVar1);
    FUN_009f3507(local_208);
    _sprintf(local_208,"%s.bmp",uVar1);
    FUN_009f3507(local_208);
    uVar2 = FUN_0090cd4a(param_1);
  }
  return uVar2;
}



#pragma code_seg(".text$00A05EC0")
void  FUN_00a05ec0(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined4 *)(param_2 + 0x42c) = 0;
  FUN_00a0d4f0(param_1,param_2,param_3,param_4);
  *(undefined4 *)(param_2 + 0x42c) = 1;
  return;
}



#pragma code_seg(".text$00A05EF0")
void  FUN_00a05ef0(int param_1, int param_2, uint param_3)
{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = ((uint (*)())FUN_00a06fe0)(param_2);
  if ((*(uint *)(param_1 + uVar1 * 4) & 0xfffff000) == 0xfffff000) {
    puVar2 = (uint *)(param_1 + uVar1 * 4);
  }
  else {
    do {
      uVar1 = uVar1 + 1 & 0x1fff;
      puVar2 = (uint *)(param_1 + uVar1 * 4);
    } while ((*puVar2 & 0xfffff000) != 0xfffff000);
  }
  *puVar2 = param_2 << 0xc | param_3 & 0xfff;
  return;
}



#pragma code_seg(".text$00A05F50")
uint  FUN_00a05f50(int param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  
  uVar2 = ((uint (*)())FUN_00a06fe0)(param_2);
  uVar1 = *(uint *)(param_1 + uVar2 * 4);
  while( true ) {
    if (uVar1 >> 0xc == 0xfffff) {
      return 0xffffffff;
    }
    if (param_2 == uVar1 >> 0xc) break;
    uVar2 = uVar2 + 1 & 0x1fff;
    uVar1 = *(uint *)(param_1 + uVar2 * 4);
  }
  return *(uint *)(param_1 + uVar2 * 4) & 0xfff;
}



/* mac: _EGifOpenFileHandle (mac 00587cc0, fp) */
#pragma code_seg(".text$00A05FA0")
undefined4 *  FUN_00a05fa0(undefined4 param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  
  puVar1 = (undefined4 *)FUN_0090cd3d(0x4c);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[10] = 0;
    puVar1[9] = 0;
    puVar1[8] = 0;
    puVar1[7] = 0;
    puVar1[6] = 0;
    puVar1[5] = 0;
    puVar1[4] = 0;
    puVar1[3] = 0;
    puVar1[2] = 0;
    puVar1[1] = 0;
    *puVar1 = 0;
    puVar1[0x10] = 0;
    puVar1[0xf] = 0;
    iVar2 = 0;
    pcVar4 = "GIF87a";
    do {
      pcVar4 = pcVar4 + 1;
      iVar2 = iVar2 + 1;
    } while (*pcVar4 != '\0');
    iVar2 = FUN_0090cd8c(param_1,&DAT_00aed334,iVar2);
    if (iVar2 == 0) {
      FUN_0090cd4a(puVar1);
      return (undefined4 *)0x0;
    }
    puVar3 = (undefined4 *)FUN_0090cd3d(0x144);
    if (puVar3 != (undefined4 *)0x0) {
      puVar1[0x12] = puVar3;
      puVar3[1] = 0;
      puVar3[0xc] = param_1;
      *puVar3 = 1;
      *(undefined1 *)(puVar3 + 0x4e) = 0;
      *(undefined1 *)((int)puVar3 + 0x139) = 1;
      *(undefined1 *)((int)puVar3 + 0x13a) = 3;
      *(undefined1 *)((int)puVar3 + 0x13b) = 7;
      *(undefined1 *)(puVar3 + 0x4f) = 0xf;
      *(undefined1 *)((int)puVar3 + 0x13d) = 0x1f;
      *(undefined1 *)((int)puVar3 + 0x13e) = 0x3f;
      *(undefined1 *)((int)puVar3 + 0x13f) = 0x7f;
      *(undefined1 *)(puVar3 + 0x50) = 0xff;
      iVar2 = FUN_0090cd3d(0x8000);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        FUN_00a586c0(iVar2,0xff,0x8000);
      }
      puVar3[0x4d] = iVar2;
      if (iVar2 != 0) {
        return puVar1;
      }
    }
  }
  return (undefined4 *)0x0;
}



/* mac: _GifPutNetscapeBlock (mac 00588034, string) */
#pragma code_seg(".text$00A060B0")
undefined4  FUN_00a060b0(undefined4 param_1)
{
  int iVar1;
  undefined1 local_c;
  undefined1 local_b;
  undefined2 local_a;
  undefined1 local_8;
  
  local_c = 0x21;
  local_b = 0xff;
  local_a = CONCAT11((*(uchar*)((char*)&local_a+1)),0xb);
  FUN_0090cd8c(param_1,&local_c,3);
  FUN_0090cd8c(param_1,"NETSCAPE2.0",0xb);
  local_c = 3;
  local_b = 1;
  local_a = 0;
  local_8 = 0;
  iVar1 = FUN_0090cd8c(param_1,&local_c,5);
  if (iVar1 != 0) {
    return 1;
  }
  return 0;
}



/* mac: _EGifPutScreenDesc (mac 005880ee, fp) */
#pragma code_seg(".text$00A06120")
undefined4  FUN_00a06120(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined1 *param_7)
{
  byte bVar1;
  undefined1 *puVar2;
  byte bVar3;
  int iVar4;
  uint *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  byte local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  uint *local_18;
  int local_14;
  
  puVar5 = (uint *)param_1[0x12];
  if ((*puVar5 & 2) == 0) {
    if ((*puVar5 & 1) == 0) {
      return 0;
    }
    *param_1 = param_2;
    param_1[1] = param_3;
    param_1[2] = param_4;
    param_1[3] = param_6;
    param_1[4] = param_5;
    bVar3 = (byte)param_6;
    if (param_7 != (undefined1 *)0x0) {
      local_14 = (1 << (bVar3 & 0x1f)) * 3;
      puVar2 = (undefined1 *)FUN_0090cd3d(local_14);
      param_1[0xf] = puVar2;
      puVar6 = param_7;
      for (iVar4 = local_14; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar2 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar2 = puVar2 + 1;
      }
    }
    ((uint (*)())FUN_00a06660)(param_2,puVar5[0xc]);
    ((uint (*)())FUN_00a06660)(param_3,puVar5[0xc]);
    if (param_7 == (undefined1 *)0x0) {
      bVar1 = 0;
    }
    else {
      bVar1 = 0x80;
    }
    local_1c = bVar1 | ((char)param_4 + -1) * '\x10' | bVar3 - 1;
    local_1b = (undefined1)param_5;
    local_1a = 0;
    FUN_0090cd8c(puVar5[0xc],&local_1c,3);
    if ((param_7 != (undefined1 *)0x0) && (iVar4 = 1 << (bVar3 & 0x1f), 0 < iVar4)) {
      iVar8 = 0;
      iVar7 = 0;
      local_18 = puVar5;
      local_14 = iVar4;
      do {
        puVar5 = local_18;
        local_1c = param_7[iVar8];
        local_1b = param_7[iVar8 + 1];
        local_1a = param_7[iVar8 + 2];
        iVar4 = FUN_0090cd8c(local_18[0xc],&local_1c,3);
        if (iVar4 == 0) {
          return 0;
        }
        iVar8 = iVar8 + 3;
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_14);
    }
    iVar4 = ((uint (*)())FUN_00a060b0)(puVar5[0xc]);
    if (iVar4 != 0) {
      *puVar5 = *puVar5 | 2;
      return 1;
    }
  }
  return 0;
}



/* mac: _EGifPutImageDesc (mac 00588272, fp) */
#pragma code_seg(".text$00A062A0")
undefined4  FUN_00a062a0(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, undefined4 param_7, undefined1 *param_8)
{
  byte bVar1;
  undefined1 *puVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  uint *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  byte local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  uint *local_18;
  int local_14;
  
  puVar6 = *(uint **)(param_1 + 0x48);
  if (((*puVar6 & 4) != 0) && (0 < (int)puVar6[0xb])) {
    return 0;
  }
  if ((*puVar6 & 1) != 0) {
    iVar4 = param_2;
    if (param_2 < 0) {
      iVar4 = 0;
    }
    *(int *)(param_1 + 0x14) = iVar4;
    iVar4 = param_3;
    if (param_3 < 0) {
      iVar4 = 0;
    }
    *(int *)(param_1 + 0x18) = iVar4;
    *(int *)(param_1 + 0x1c) = param_4;
    *(int *)(param_1 + 0x20) = param_5;
    *(undefined4 *)(param_1 + 0x28) = param_7;
    *(int *)(param_1 + 0x24) = param_6;
    bVar3 = (byte)param_7;
    if (param_8 != (undefined1 *)0x0) {
      local_14 = (1 << (bVar3 & 0x1f)) * 3;
      if (*(int *)(param_1 + 0x40) != 0) {
        FUN_0090cd4a(*(int *)(param_1 + 0x40));
      }
      puVar2 = (undefined1 *)FUN_0090cd3d(local_14);
      *(undefined1 **)(param_1 + 0x40) = puVar2;
      puVar7 = param_8;
      for (iVar4 = local_14; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar2 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar2 = puVar2 + 1;
      }
    }
    local_1c = 0x2c;
    FUN_0090cd8c(puVar6[0xc],&local_1c,1);
    ((uint (*)())FUN_00a06660)(param_2,puVar6[0xc]);
    ((uint (*)())FUN_00a06660)(param_3,puVar6[0xc]);
    ((uint (*)())FUN_00a06660)(param_4,puVar6[0xc]);
    ((uint (*)())FUN_00a06660)(param_5,puVar6[0xc]);
    if (param_8 == (undefined1 *)0x0) {
      bVar1 = 0;
    }
    else {
      bVar1 = 0x80;
    }
    if (param_6 == 0) {
      bVar5 = 0;
    }
    else {
      bVar5 = 0x40;
    }
    local_1c = bVar1 | bVar5 | bVar3 - 1;
    FUN_0090cd8c(puVar6[0xc],&local_1c,1);
    if ((param_8 != (undefined1 *)0x0) && (iVar4 = 1 << (bVar3 & 0x1f), 0 < iVar4)) {
      iVar8 = 0;
      iVar9 = 0;
      local_18 = puVar6;
      local_14 = iVar4;
      do {
        puVar6 = local_18;
        local_1c = param_8[iVar8];
        local_1b = param_8[iVar8 + 1];
        local_1a = param_8[iVar8 + 2];
        iVar4 = FUN_0090cd8c(local_18[0xc],&local_1c,3);
        if (iVar4 == 0) {
          return 0;
        }
        iVar8 = iVar8 + 3;
        iVar9 = iVar9 + 1;
      } while (iVar9 < local_14);
    }
    if ((*(int *)(param_1 + 0x3c) != 0) || (*(int *)(param_1 + 0x40) != 0)) {
      *puVar6 = *puVar6 | 4;
      puVar6[0xb] = param_5 * param_4;
      ((uint (*)())FUN_00a066f0)(param_1);
      return 1;
    }
  }
  return 0;
}



/* mac: _EGifPutLine (mac 00587fe2, calls) */
#pragma code_seg(".text$00A064B0")
undefined4  FUN_00a064b0(int param_1, int param_2, int param_3)
{
  byte *pbVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  puVar3 = *(uint **)(param_1 + 0x48);
  if ((*puVar3 & 1) != 0) {
    if (param_3 == 0) {
      param_3 = *(int *)(param_1 + 0x1c);
    }
    uVar4 = puVar3[0xb];
    puVar3[0xb] = uVar4 - param_3;
    if (-1 < (int)(uVar4 - param_3)) {
      bVar2 = *(byte *)(puVar3[2] + 0x138 + (int)puVar3);
      iVar6 = 0;
      if (0 < param_3) {
        if (5 < param_3) {
          do {
            *(byte *)(iVar6 + param_2) = *(byte *)(iVar6 + param_2) & bVar2;
            pbVar1 = (byte *)(iVar6 + 1 + param_2);
            *pbVar1 = *pbVar1 & bVar2;
            pbVar1 = (byte *)(iVar6 + 2 + param_2);
            *pbVar1 = *pbVar1 & bVar2;
            pbVar1 = (byte *)(iVar6 + 3 + param_2);
            *pbVar1 = *pbVar1 & bVar2;
            pbVar1 = (byte *)(iVar6 + 4 + param_2);
            *pbVar1 = *pbVar1 & bVar2;
            iVar6 = iVar6 + 5;
          } while (iVar6 <= param_3 + -6);
        }
        do {
          *(byte *)(iVar6 + param_2) = *(byte *)(iVar6 + param_2) & bVar2;
          iVar6 = iVar6 + 1;
        } while (iVar6 < param_3);
      }
      uVar5 = ((uint (*)())FUN_00a067b0)(param_1,param_2,param_3);
      return uVar5;
    }
  }
  return 0;
}



/* mac: _EGifPutExtension (mac 0058798a, fp) */
#pragma code_seg(".text$00A06540")
undefined4  FUN_00a06540(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  uint stack0xfffffff4;

  uint *puVar1;
  
  puVar1 = *(uint **)(param_1 + 0x48);
  if ((*puVar1 & 1) == 0) {
    return 0;
  }
  FUN_0090cd8c(puVar1[0xc],&stack0xfffffff4,3);
  FUN_0090cd8c(puVar1[0xc],param_4,param_3);
  FUN_0090cd8c(puVar1[0xc],&stack0xfffffff4,1);
  return 1;
}



/* mac: _EGifPutGraphicsControlExtension (mac 005880b0, fp) */
#pragma code_seg(".text$00A065B0")
void  FUN_00a065b0(undefined4 param_1)
{
  uint stack0xfffffffc;

  ((uint (*)())FUN_00a06540)(param_1,0xf9,4,&stack0xfffffffc);
  return;
}



/* mac: _EGifCloseFile (mac 00587a0e, fp) */
#pragma code_seg(".text$00A065F0")
undefined4  FUN_00a065f0(int param_1)
{
  uint stack0xfffffff4;

  uint *puVar1;
  
  if ((param_1 != 0) && (puVar1 = *(uint **)(param_1 + 0x48), (*puVar1 & 1) != 0)) {
    FUN_0090cd8c(puVar1[0xc],&stack0xfffffff4,1);
    if (*(int *)(param_1 + 0x40) != 0) {
      FUN_0090cd4a(*(int *)(param_1 + 0x40));
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      FUN_0090cd4a(*(int *)(param_1 + 0x3c));
    }
    if (puVar1 != (uint *)0x0) {
      if (puVar1[0x4d] != 0) {
        FUN_0090cd4a(puVar1[0x4d]);
      }
      FUN_0090cd4a(puVar1);
    }
    FUN_0090cd4a(param_1);
    return 1;
  }
  return 0;
}



#pragma code_seg(".text$00A06660")
undefined4  FUN_00a06660(undefined4 param_1, undefined4 param_2)
{
  uint stack0xfffffffc;

  int iVar1;
  
  iVar1 = FUN_0090cd8c(param_2,&stack0xfffffffc,2);
  if (iVar1 != 0) {
    return 1;
  }
  return 0;
}



#pragma code_seg(".text$00A06690")
undefined4  FUN_00a06690(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
{
  int iVar1;
  
  FUN_0090cdb3(param_3,param_5,param_5 >> 0x1f);
  iVar1 = ((uint (*)())FUN_00a06660)(param_1,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = ((uint (*)())FUN_00a06660)(param_2,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0090cdb3(param_3,param_4,param_4 >> 0x1f);
  return 1;
}



/* mac: EGifCompressOutput (mac 00587b2a, calls) */
#pragma code_seg(".text$00A066F0")
undefined4  FUN_00a066f0(int param_1)
{
  uint stack0xfffffff4;

  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x40) == 0) {
    if (*(int *)(param_1 + 0x3c) == 0) {
      return 0;
    }
    iVar3 = *(int *)(param_1 + 0xc);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x28);
  }
  if (iVar3 < 2) {
    iVar3 = 2;
  }
  FUN_0090cd8c(*(undefined4 *)(iVar1 + 0x30),&stack0xfffffff4,1);
  *(undefined1 *)(iVar1 + 0x34) = 0;
  *(int *)(iVar1 + 8) = iVar3;
  iVar2 = 1 << ((byte)iVar3 & 0x1f);
  *(int *)(iVar1 + 0xc) = iVar2;
  *(int *)(iVar1 + 0x10) = iVar2 + 1;
  *(int *)(iVar1 + 0x14) = iVar2 + 2;
  *(int *)(iVar1 + 0x18) = iVar3 + 1;
  *(int *)(iVar1 + 0x1c) = 1 << ((byte)(iVar3 + 1) & 0x1f);
  *(undefined4 *)(iVar1 + 0x20) = 0x1001;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  FUN_00a586c0(*(undefined4 *)(iVar1 + 0x134),0xff,0x8000);
  iVar1 = ((uint (*)())FUN_00a06950)(iVar1,*(undefined4 *)(iVar1 + 0xc));
  if (iVar1 == 0) {
    return 0;
  }
  return 1;
}



#pragma code_seg(".text$00A067B0")
undefined4  FUN_00a067b0(int param_1, byte *param_2, int param_3)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  
  iVar4 = *(int *)(param_1 + 0x48);
  uVar1 = *(undefined4 *)(iVar4 + 0x134);
  uVar3 = *(uint *)(iVar4 + 0x20);
  bVar9 = uVar3 == 0x1001;
  if (bVar9) {
    uVar3 = (uint)*param_2;
  }
  uVar6 = (uint)bVar9;
  while (uVar2 = uVar3, (int)uVar6 < param_3) {
    uVar8 = (uint)param_2[uVar6];
    iVar7 = uVar2 * 0x100 + uVar8;
    uVar6 = uVar6 + 1;
    uVar3 = ((uint (*)())FUN_00a05f50)(uVar1,iVar7);
    if ((int)uVar3 < 0) {
      iVar5 = ((uint (*)())FUN_00a06950)(iVar4,uVar2);
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = *(int *)(iVar4 + 0x14);
      uVar3 = uVar8;
      if (iVar5 < 0xfff) {
        *(int *)(iVar4 + 0x14) = iVar5 + 1;
        ((uint (*)())FUN_00a05ef0)(uVar1,iVar7,iVar5);
      }
      else {
        iVar7 = ((uint (*)())FUN_00a06950)(iVar4,*(undefined4 *)(iVar4 + 0xc));
        if (iVar7 == 0) {
          return 0;
        }
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x10) + 1;
        iVar7 = *(int *)(iVar4 + 8) + 1;
        *(int *)(iVar4 + 0x18) = iVar7;
        *(int *)(iVar4 + 0x1c) = 1 << ((byte)iVar7 & 0x1f);
        FUN_00a586c0(uVar1,0xff,0x8000);
      }
    }
  }
  *(uint *)(iVar4 + 0x20) = uVar2;
  if (*(int *)(iVar4 + 0x2c) == 0) {
    iVar7 = ((uint (*)())FUN_00a06950)(iVar4,uVar2);
    if (iVar7 == 0) {
      return 0;
    }
    iVar7 = ((uint (*)())FUN_00a06950)(iVar4,*(undefined4 *)(iVar4 + 0x10));
    if (iVar7 == 0) {
      return 0;
    }
    iVar4 = ((uint (*)())FUN_00a06950)(iVar4,0x1000);
    if (iVar4 == 0) {
      return 0;
    }
  }
  return 1;
}



#pragma code_seg(".text$00A06950")
undefined4  FUN_00a06950(int param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  if (param_2 == 0x1000) {
    if (0 < *(int *)(param_1 + 0x24)) {
      uVar1 = *(uint *)(param_1 + 0x28);
      while( true ) {
        iVar2 = ((uint (*)())FUN_00a06a60)(*(undefined4 *)(param_1 + 0x30),param_1 + 0x34,uVar1 & 0xff);
        if (iVar2 == 0) {
          uVar3 = 0;
        }
        uVar1 = *(uint *)(param_1 + 0x28) >> 8;
        *(uint *)(param_1 + 0x28) = uVar1;
        iVar2 = *(int *)(param_1 + 0x24) + -8;
        if (iVar2 < 1) break;
        *(int *)(param_1 + 0x24) = iVar2;
      }
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
    iVar2 = ((uint (*)())FUN_00a06a60)(*(undefined4 *)(param_1 + 0x30),param_1 + 0x34,0x1000);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
  }
  else {
    uVar1 = param_2 << ((byte)*(undefined4 *)(param_1 + 0x24) & 0x1f) | *(uint *)(param_1 + 0x28);
    *(uint *)(param_1 + 0x28) = uVar1;
    iVar2 = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x24);
    *(int *)(param_1 + 0x24) = iVar2;
    if (7 < iVar2) {
      do {
        iVar2 = ((uint (*)())FUN_00a06a60)(*(undefined4 *)(param_1 + 0x30),param_1 + 0x34,uVar1 & 0xff);
        if (iVar2 == 0) {
          uVar3 = 0;
        }
        uVar1 = *(uint *)(param_1 + 0x28) >> 8;
        *(uint *)(param_1 + 0x28) = uVar1;
        iVar2 = *(int *)(param_1 + 0x24) + -8;
        *(int *)(param_1 + 0x24) = iVar2;
      } while (7 < iVar2);
    }
  }
  if ((*(int *)(param_1 + 0x1c) <= *(int *)(param_1 + 0x14)) && (param_2 < 0x1000)) {
    iVar2 = *(int *)(param_1 + 0x18) + 1;
    *(int *)(param_1 + 0x18) = iVar2;
    *(int *)(param_1 + 0x1c) = 1 << ((byte)iVar2 & 0x1f);
  }
  return uVar3;
}



/* mac: EGifBufferedOutput (mac 00587a94, fp) */
#pragma code_seg(".text$00A06A60")
undefined4  FUN_00a06a60(undefined4 param_1, byte *param_2, int param_3)
{
  byte bVar1;
  int iVar2;
  
  if (param_3 == 0x1000) {
    if ((*param_2 != 0) && (iVar2 = FUN_0090cd8c(param_1,param_2,*param_2 + 1), iVar2 == 0)) {
      return 0;
    }
    *param_2 = 0;
    iVar2 = FUN_0090cd8c(param_1,param_2,1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    bVar1 = *param_2;
    if (bVar1 == 0xff) {
      iVar2 = FUN_0090cd8c(param_1,param_2,0x100);
      if (iVar2 == 0) {
        return 0;
      }
      bVar1 = 0;
    }
    *param_2 = bVar1 + 1;
    param_2[(byte)(bVar1 + 1)] = (byte)param_3;
  }
  return 1;
}



/* mac: _GIF_wopen (mac 00587de2, fp) */
#pragma code_seg(".text$00A06AE0")
bool  FUN_00a06ae0(undefined4 *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0090cd3d(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[4] = param_2;
    puVar1[3] = 0xffffffff;
    *param_1 = puVar1;
    uVar2 = FUN_0090cd3d(0x10);
    puVar1[5] = uVar2;
    uVar2 = ((uint (*)())FUN_00a05fa0)(puVar1[4]);
    *(undefined4 *)(puVar1[5] + 0xc) = uVar2;
    uVar2 = FUN_0090cdda(puVar1[4]);
    *(undefined4 *)(*(int *)(puVar1[5] + 0xc) + 0x38) = uVar2;
    uVar2 = FUN_0090cdda(puVar1[4]);
    *(undefined4 *)puVar1[5] = uVar2;
    *(undefined4 *)(puVar1[5] + 4) = 0;
    *(undefined4 *)(puVar1[5] + 8) = 0;
  }
  return puVar1 != (undefined4 *)0x0;
}



/* mac: _GIF_write (mac 00588554, fp) */
#pragma code_seg(".text$00A06B90")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ int  FUN_00a06b90(int param_1, int param_2, int param_3, int param_4)
{
  float fVar1;
  double dVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 local_334;
  undefined8 local_34;
  undefined4 *local_2c;
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar10 = 0;
  local_14 = param_3;
  puVar9 = *(undefined4 **)(param_1 + 0x14);
  if (((*(int *)(param_2 + 0x18) < 9) && (local_1c = puVar9[3], local_1c != 0)) &&
     (local_18 = FUN_0090cd3d(*(undefined4 *)(param_2 + 0x10)), local_18 != 0)) {
    iVar10 = 1;
    if (*(int *)(param_1 + 0xc) == -1) {
      *(undefined4 *)(local_1c + 0x2c) = 0xffffffff;
      FUN_0090cdb3(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(local_1c + 0x38),0);
      puVar11 = &local_334;
      for (iVar4 = 0xc0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar11 = 0;
        puVar11 = puVar11 + 1;
      }
      iVar4 = 0;
      if (0 < *(int *)(param_2 + 0x24)) {
        iVar6 = 0;
        local_28 = 1;
        local_2c = puVar9;
        do {
          iVar10 = *(int *)(param_2 + 0x438);
          *(undefined1 *)((int)&local_334 + iVar6) = *(undefined1 *)(param_2 + 0x2a + iVar4 * 4);
          *(undefined1 *)((int)&local_334 + iVar6 + 1) = *(undefined1 *)(param_2 + 0x29 + iVar4 * 4)
          ;
          *(undefined1 *)((int)&local_334 + iVar6 + 2) = *(undefined1 *)(param_2 + 0x28 + iVar4 * 4)
          ;
          if (((iVar10 != 0) && (*(byte *)(param_2 + 0x2b + iVar4 * 4) < 0x40)) &&
             (*(int *)(local_1c + 0x2c) < 0)) {
            *(int *)(local_1c + 0x2c) = iVar4;
          }
          iVar6 = iVar6 + 3;
          iVar4 = iVar4 + 1;
          puVar9 = local_2c;
          iVar10 = local_28;
        } while (iVar4 < *(int *)(param_2 + 0x24));
      }
      iVar4 = *(int *)(local_1c + 0x2c);
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      iVar4 = ((uint (*)())FUN_00a06120)(local_1c,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
                           *(undefined4 *)(param_2 + 0x1c),iVar4,*(undefined4 *)(param_2 + 0x1c),
                           &local_334);
      if (iVar4 == 0) {
        iVar10 = 0;
      }
      puVar9[2] = *(undefined4 *)(param_2 + 0x14);
      puVar9[1] = *(undefined4 *)(param_2 + 0x10);
      uVar5 = FUN_0090cdda(*(undefined4 *)(param_1 + 0x10));
      *(undefined4 *)(local_1c + 0x38) = uVar5;
    }
    else {
      uVar5 = *(undefined4 *)(local_1c + 0x38);
    }
    FUN_0090cdb3(*(undefined4 *)(param_1 + 0x10),uVar5,0);
    local_20 = *(int *)(local_1c + 0x2c);
    uVar8 = 10;
    fVar1 = *(float *)(param_2 + 0x2a60);
    if (_DAT_00bbd28c != fVar1) {
      dVar2 = (double)(_DAT_00bbd284 / fVar1 + _DAT_00bbd288);
      (*(uint*)((char*)&local_34+0)) = SUB84(dVar2,0);
      (*(uint*)((char*)&local_34+4)) = (uint)((ulonglong)dVar2 >> 0x20);
      local_24 = (*(uint*)((char*)&local_34+4));
      uVar8 = (*(uint*)((char*)&local_34+4)) >> 0x14 & 0x7ff;
      if (uVar8 < 0x3ff) {
        uVar8 = 0;
      }
      else {
        uVar8 = ((*(uint*)((char*)&local_34+4)) << 0xb | (uint)local_34 >> 0x15 | 0x80000000) >>
                (0x1eU - (char)uVar8 & 0x1f);
        if ((longlong)dVar2 < 0) {
          uVar8 = -uVar8;
        }
      }
      local_34 = dVar2;
      if (((int)uVar8 < 0x1771) && ((int)uVar8 < 0)) {
        uVar8 = 0;
      }
      else if (6000 < (int)uVar8) {
        uVar8 = 6000;
      }
    }
    if (((-1 < local_20) || (_DAT_00bbd28c != fVar1)) &&
       (iVar4 = ((uint (*)())FUN_00a065b0)(local_1c,-1 < local_20 | 8,uVar8,local_20), iVar4 == 0)) {
      iVar10 = 0;
    }
    iVar4 = *(int *)(param_2 + 0x10);
    if (((int)puVar9[1] < iVar4) || (iVar6 = *(int *)(param_2 + 0x14), (int)puVar9[2] < iVar6)) {
      uVar5 = FUN_0090cdda(*(undefined4 *)(param_1 + 0x10));
      iVar4 = ((uint (*)())FUN_00a06690)(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
                           *(undefined4 *)(param_1 + 0x10),uVar5,*puVar9);
      if (iVar4 == 0) {
        iVar10 = 0;
      }
      puVar9[1] = *(undefined4 *)(param_2 + 0x10);
      puVar9[2] = *(undefined4 *)(param_2 + 0x14);
      iVar4 = *(int *)(param_2 + 0x10);
      iVar6 = *(int *)(param_2 + 0x14);
    }
    iVar6 = ((uint (*)())FUN_00a062a0)(local_1c,*(undefined4 *)(param_2 + 0x450),*(undefined4 *)(param_2 + 0x454),
                         iVar4,iVar6,0,*(undefined4 *)(param_2 + 0x1c),0);
    iVar4 = local_18;
    if (iVar6 == 0) {
      iVar10 = 0;
    }
    puVar9 = (undefined4 *)0x0;
    iVar6 = local_14;
    if (0 < *(int *)(param_2 + 0x14)) {
      do {
        local_28 = iVar10;
        iVar10 = local_28;
        if (local_28 == 0) break;
        iVar7 = 0;
        iVar10 = *(int *)(param_2 + 0x10);
        if (0 < iVar10) {
          do {
            bVar3 = *(byte *)(iVar7 + iVar6);
            *(byte *)(iVar4 + iVar7) = bVar3;
            if ((*(byte *)(param_2 + 0x2b + (uint)bVar3 * 4) < 0x40) &&
               (-1 < *(int *)(local_1c + 0x2c))) {
              *(char *)(iVar4 + iVar7) = (char)*(int *)(local_1c + 0x2c);
            }
            iVar7 = iVar7 + 1;
            iVar10 = *(int *)(param_2 + 0x10);
            local_2c = puVar9;
          } while (iVar7 < iVar10);
        }
        iVar10 = ((uint (*)())FUN_00a064b0)(local_1c,iVar4,iVar10);
        if (iVar10 == 0) {
          local_28 = 0;
        }
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        iVar10 = local_28;
        iVar6 = iVar6 + param_4;
      } while ((int)puVar9 < *(int *)(param_2 + 0x14));
    }
    FUN_0090cd4a(local_18);
    uVar5 = FUN_0090cdda(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(local_1c + 0x38) = uVar5;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  return iVar10;
}



/* mac: _GIF_wclose (mac 00587c04, fp) */
#pragma code_seg(".text$00A06FB0")
undefined1  FUN_00a06fb0(int param_1)
{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x14) != 0) {
      ((uint (*)())FUN_00a065f0)(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc));
      FUN_0090cd4a(*(undefined4 *)(param_1 + 0x14));
    }
    uVar1 = FUN_0090cd4a(param_1);
  }
  return uVar1;
}



#pragma code_seg(".text$00A06FE0")
uint  FUN_00a06fe0(uint param_1)
{
  return (param_1 >> 0xc ^ param_1) & 0x1fff;
}


