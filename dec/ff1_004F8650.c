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
/* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined1 __fastcall FUN_004f8130(int param_1);
undefined4 __fastcall FUN_004f82e0(int *param_1);
/* WARNING: Removing unreachable block (ram,0x004f849f) */ /* WARNING: Removing unreachable block (ram,0x004f84cf) */ /* WARNING: Removing unreachable block (ram,0x004f844b) */ undefined4 __fastcall FUN_004f83e0(int param_1, int _edx, int *param_2);
undefined4  FUN_004f84fb();
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_004f8650(float *param_1, int _edx, float param_2);
void __fastcall FUN_004f8820(undefined4 *param_1);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_004f8920(int param_1, int _edx, float *param_2, float *param_3);
undefined4 __fastcall FUN_004f8cf0(int param_1, int _edx, int param_2);
int __fastcall FUN_004f8da0(int param_1);
/* WARNING: Removing unreachable block (ram,0x004f8e7e) */ undefined4 __fastcall FUN_004f8dd0(int *param_1, int _edx, uint param_2);
undefined4 __fastcall FUN_004f9100(int param_1, int _edx, int param_2);
void __fastcall FUN_004f9150(int param_1);
/* WARNING: Type propagation algorithm not settling */ undefined4 __fastcall FUN_004f9250(int param_1);
uint  FUN_004f9430(int *param_1);
undefined4 __fastcall FUN_004f94c0(int param_1, int _edx, uint param_2, char param_3);
void __fastcall FUN_004f9640(int param_1, int _edx, undefined4 param_2);
undefined4 __fastcall FUN_004f97e0(int param_1, int _edx, char param_2);
undefined4 * __fastcall FUN_004f9830(undefined4 *param_1);
void __fastcall FUN_004f98f0(int param_1, int _edx, undefined4 *param_2);
undefined4 __fastcall FUN_004f99f0(int param_1, int _edx, int *param_2);
void __fastcall FUN_004f9b90(int param_1);
void __fastcall FUN_004f9c10(int param_1);
undefined4 __fastcall FUN_004fa180(int param_1);
undefined4 __fastcall FUN_004fa260(int param_1, int _edx, uint param_2, int param_3, int param_4, int param_5);
undefined4 __fastcall FUN_004fa2f0(int param_1);
uint __fastcall FUN_004fa550(int param_1, int _edx, int *param_2);
uint  FUN_004fa590(int *param_1);
uint __fastcall FUN_004fa6a0(uint3 param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_004fa9e0(int *param_1);
undefined4 __fastcall FUN_004faa50(int *param_1);
int * __fastcall FUN_004faaf0(int *param_1, int _edx, int *param_2, undefined4 param_3, int *param_4);
undefined4 * __fastcall FUN_004fac60(undefined4 *param_1);
void __fastcall FUN_004fadf0(int param_1);
undefined4 __fastcall FUN_004faf80(int *param_1);
uint  FUN_004fb080(int *param_1);
float10  FUN_004fb0b0(float *param_1);
void  FUN_004fb180(float *param_1);
void  FUN_004fb2b0(int *param_1, int *param_2, int *param_3, float *param_4);
uint FUN_00430310();
uint FUN_004495c0();
uint FUN_00489cf0();
uint FUN_004edf00();
uint FUN_004f20a0();
uint FUN_004f20c0();
uint FUN_004f7cb0();
uint FUN_004f7e20();
uint FUN_004f7e90();
uint FUN_004f7f00();
uint FUN_004f8070();
uint FUN_004f88d0();
uint FUN_004f9000();
uint FUN_004f9050();
uint FUN_004f9610();
uint FUN_004f9750();
uint FUN_004f9990();
uint FUN_004f9d20();
uint FUN_004fa1f0();
uint FUN_004fa4c0();
uint FUN_005066b0();
uint FUN_0050dfd0();
uint FUN_005140a0();
uint FUN_005650a0();
uint FUN_005e55e0();
uint FUN_005e5620();
uint FUN_005ea080();
uint FUN_005f4480();
uint FUN_005f4700();
uint FUN_005fd390();
uint FUN_005fd3c0();
uint FUN_005fd480();
uint FUN_007c61a0();
uint FUN_007d0410();
uint FUN_00829bc0();
uint FUN_008793ec();
uint FUN_008eba60();
uint FUN_0090cf54();
uint FUN_0090cf63();
uint FUN_0090f574();
uint FUN_00913a46();
uint FUN_009eef04();
uint FUN_00a6ef80();
extern undefined DAT_00000004;
extern undefined DAT_00b098dc;
extern undefined DAT_00b21af0;
extern undefined DAT_00b21af4;
extern undefined DAT_00b21af8;
extern undefined DAT_00b21bc8;
extern undefined DAT_00b43c94;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d78;
extern undefined DAT_00b43d98;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a943f8;
extern undefined PTR_FUN_00a94408;
extern undefined PTR_FUN_00a94418;
extern undefined PTR_FUN_00a94428;
extern undefined PTR_FUN_00a944a4;
extern undefined PTR_FUN_00a944bc;
extern undefined PTR_FUN_00a944dc;
extern undefined PTR_FUN_00a944ec;
extern undefined PTR_FUN_00a94500;
extern undefined PTR_FUN_00a94564;
extern undefined PTR_FUN_00a94580;
extern undefined PTR_FUN_00a94608;
extern undefined PTR_PTR_00a81174;
extern undefined PTR_PTR_00a943c0;
extern undefined PTR_PTR_00a943d0;
extern undefined _DAT_00b098c4;
extern uint iRam00000000;

/* mac: tSound::Pause (mac 002d0e9a, calls) */
#pragma code_seg(".text$004F8130")
/* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined1 __fastcall FUN_004f8130(int param_1)
{
  uint stack0x00000000;

  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int **ppiVar4;
  int *piVar5;
  int *unaff_ESI;
  bool bVar6;
  int *local_4;
  
  local_4 = (int *)0x0;
  cVar2 = (**(code **)**(undefined4 **)(param_1 + 0xc))(0xe9d00a9a);
  if (cVar2 == '\0') {
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 8))();
    }
    return 0;
  }
  bVar6 = (char)local_4 == '\0';
  if (bVar6) {
    local_4 = (int *)0x0;
    ppiVar4 = &local_4;
  }
  else {
    ppiVar4 = (int **)(param_1 + 0x14);
  }
  piVar1 = local_4;
  if (*ppiVar4 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *ppiVar4 + 2;
  }
  uVar3 = (**(code **)(*unaff_ESI + 0xc))(piVar5);
  if ((bVar6) && (piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))();
  }
  if (&stack0x00000000 != &DAT_00000004) {
    (*(code*)local_4[2])();
  }
  return uVar3;
}



/* mac: cSC4AudioSoundManager::Shutdown (mac 002d3bfa, fp) */
#pragma code_seg(".text$004F82E0")
undefined4 __fastcall FUN_004f82e0(int *param_1)
{
  int *piVar1;
  int *unaff_ESI;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *local_4;
  
  local_4 = param_1;
  FUN_004f7e90(1);
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 0xbc))();
  }
  local_4 = (int *)0x0;
  piVar1 = (int *)FUN_008793ec();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(0x4fa845b,0x652294c7,&local_4);
  }
  if (local_4 != (int *)0x0) {
    piVar1 = param_1 + 3;
    piVar3 = piVar1;
    (**(code **)(*local_4 + 0x18))(piVar1,0x4a7fb7e9);
    piVar2 = piVar1;
    (**(code **)(*unaff_ESI + 0x18))(piVar1,0xaa7fb7e0);
    piVar4 = piVar1;
    (**(code **)(*piVar3 + 0x18))(piVar1,0x4348b111);
    piVar3 = piVar1;
    (**(code **)(*piVar2 + 0x18))(piVar1,0x8a4a69c7);
    piVar2 = piVar1;
    (**(code **)(*piVar4 + 0x18))(piVar1,0x26d31ec2);
    (**(code **)(*piVar3 + 0x18))(piVar1,0x28e9397c);
    (**(code **)(*piVar2 + 0x18))(piVar1,0x28e9397b);
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 0x7c))(param_1 + 1);
    (**(code **)(*(int *)param_1[0x17] + 0x40))(param_1);
  }
  piVar1 = (int *)param_1[0x17];
  if (piVar1 != (int *)0x0) {
    param_1[0x17] = 0;
    (**(code **)(*piVar1 + 8))();
  }
  piVar1 = (int *)param_1[0x18];
  if (piVar1 != (int *)0x0) {
    param_1[0x18] = 0;
    (**(code **)(*piVar1 + 8))();
  }
  FUN_004495c0();
  return 1;
}



/* mac: cSC4AudioSoundManager::_HandleEnumerateSounds (mac 002d0fb6, const) */
#pragma code_seg(".text$004F83E0")
/* WARNING: Removing unreachable block (ram,0x004f849f) */ /* WARNING: Removing unreachable block (ram,0x004f84cf) */ /* WARNING: Removing unreachable block (ram,0x004f844b) */ undefined4 __fastcall FUN_004f83e0(int param_1, int _edx, int *param_2)
{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *local_20;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_00a6ef80;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  piVar3 = (int *)(**(code **)(*param_2 + 0x18))();
  uVar4 = (**(code **)(*piVar3 + 0x80))();
  FUN_004f20c0(uVar4);
  puVar1 = (undefined4 *)*local_20;
  uVar4 = FUN_004f20a0();
  cVar2 = (*(code*)*puVar1)(0xea4fc425,uVar4);
  if (cVar2 == '\0') {
    (**(code **)(*local_20 + 8))();
    ExceptionList = local_10;
    return 0;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x48);
  puVar5 = (undefined4 *)*puVar1;
  while( true ) {
    if (puVar5 == puVar1) {
      if (local_20 != (int *)0x0) {
        (**(code **)(*local_20 + 8))();
      }
      ExceptionList = local_10;
      return 1;
    }
    cVar2 = (**(code **)(iRam00000000 + 0xc))(puVar5[2]);
    if (cVar2 == '\0') break;
    puVar5 = (undefined4 *)*puVar5;
  }
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 8))();
  }
  ExceptionList = local_10;
  return 1;
}



#pragma code_seg(".text$004F84FB")
undefined4  FUN_004f84fb()
{
  return 0x4f8457;
}



/* mac: cEaseSound::Update (mac 002d1a48, calls) */
#pragma code_seg(".text$004F8650")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_004f8650(float *param_1, int _edx, float param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *param_1 - param_1[3];
  local_8 = param_1[1] - param_1[4];
  fVar3 = param_1[2] - param_1[5];
  local_14 = SQRT(local_8 * local_8 + fVar1 * fVar1 + fVar3 * fVar3);
  if (local_14 != 0.0f) {
    fVar2 = _DAT_00b098c4 / local_14;
    local_c = fVar1 * fVar2;
    local_10 = param_2 * param_1[8];
    pfVar4 = &local_14;
    if (param_2 * param_1[8] <= local_14) {
      pfVar4 = &local_10;
    }
    fVar1 = *pfVar4;
    local_8 = fVar1 * local_8 * fVar2;
    local_4 = fVar3 * fVar2 * fVar1;
    param_1[3] = local_c * fVar1 + param_1[3];
    param_1[4] = local_8 + param_1[4];
    param_1[5] = local_4 + param_1[5];
  }
  fVar1 = param_1[7];
  local_10 = (float)((int)param_1[6] - (int)fVar1);
  local_14 = ABS((float)(int)local_10);
  if (local_14 != 0.0f) {
    iVar5 = FUN_009eef04();
    param_1[7] = (float)(iVar5 + (int)fVar1);
    *(undefined1 *)(param_1 + 0xe) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0xe) = 1;
  return;
}



#pragma code_seg(".text$004F8820")
void __fastcall FUN_004f8820(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00a94428;
  param_1[1] = &PTR_FUN_00a94418;
  param_1[2] = &PTR_FUN_00a94408;
  param_1[3] = &PTR_FUN_00a943f8;
  if (param_1[0x1c] != 0) {
    FUN_0090cf63(param_1[0x1c]);
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 8))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 8))();
  }
  FUN_005650a0();
  FUN_008eba60();
  if (param_1[0xe] != 0) {
    FUN_0090cf63(param_1[0xe]);
  }
  return;
}



#pragma code_seg(".text$004F8920")
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_004f8920(int param_1, int _edx, float *param_2, float *param_3)
{
  float *pfVar1;
  undefined4 *puVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  float local_48;
  float local_44;
  int *local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float fStack_8;
  float fStack_4;
  
  local_18 = DAT_00b21af0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  local_14 = DAT_00b21af0;
  local_10 = DAT_00b21af0;
  local_44 = 0.0;
  local_48 = 3.4028235e+38;
  fVar4 = _DAT_00b098c4 /
          SQRT(param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2);
  *param_2 = fVar4 * *param_2;
  param_2[1] = fVar4 * param_2[1];
  param_2[2] = fVar4 * param_2[2];
  iVar9 = **(int **)(param_1 + 0x4c);
  piVar8 = (int *)FUN_0090cf54(0xc);
  if (piVar8 + 2 != (int *)0x0) {
    piVar8[2] = param_1;
  }
  puVar2 = *(undefined4 **)(iVar9 + 4);
  *piVar8 = iVar9;
  piVar8[1] = (int)puVar2;
  *puVar2 = piVar8;
  *(int **)(iVar9 + 4) = piVar8;
  local_40 = *(int **)(param_1 + 0x4c);
  piVar8 = (int *)*local_40;
  if (piVar8 != local_40) {
    do {
      iVar9 = piVar8[2];
      local_24 = *(float *)(iVar9 + 0x20);
      local_20 = *(float *)(iVar9 + 0x24);
      local_30 = local_24 - *param_3;
      local_1c = *(float *)(iVar9 + 0x28);
      local_2c = local_20 - param_3[1];
      local_28 = local_1c - param_3[2];
      fVar4 = SQRT(local_30 * local_30 + local_2c * local_2c + local_28 * local_28);
      if (fVar4 < local_48) {
        local_48 = fVar4;
        local_18 = local_24;
        local_14 = local_20;
        local_10 = local_1c;
      }
      fVar4 = _DAT_00b098c4 / fVar4;
      fVar4 = ABS(local_2c * fVar4 * param_2[1] +
                  local_28 * fVar4 * param_2[2] + local_30 * fVar4 * *param_2);
      iVar9 = (**(code **)(**(int **)(iVar9 + 0x10) + 0x10))(0x15);
      piVar8 = (int *)*piVar8;
      fVar4 = (1.0 / (1.0 - fVar4)) * (float)iVar9 * 0.0009765625 * fVar4;
      local_44 = local_44 + fVar4;
      fStack_8 = local_20 * fVar4;
      fStack_4 = local_1c * fVar4;
      local_3c = local_24 * fVar4 + local_3c;
      local_38 = fStack_8 + local_38;
      local_34 = fStack_4 + local_34;
    } while (piVar8 != local_40);
  }
  piVar8 = (int *)**(int **)(param_1 + 0x4c);
  iVar9 = *piVar8;
  piVar3 = (int *)piVar8[1];
  *piVar3 = iVar9;
  *(int **)(iVar9 + 4) = piVar3;
  FUN_0090cf63(piVar8);
  local_44 = _DAT_00b098c4 / local_44;
  *(float *)(param_1 + 0x5c) = local_34 * local_44;
  *(float *)(param_1 + 0x54) = local_3c * local_44;
  *(float *)(param_1 + 0x58) = local_38 * local_44;
  fVar4 = *(float *)(param_1 + 0x54) - *param_3;
  fVar6 = *(float *)(param_1 + 0x58) - param_3[1];
  local_34 = *(float *)(param_1 + 0x5c) - param_3[2];
  local_24 = local_18 - *param_3;
  local_20 = local_14 - param_3[1];
  local_1c = local_10 - param_3[2];
  fVar5 = _DAT_00b098c4 / SQRT(fVar4 * fVar4 + fVar6 * fVar6 + local_34 * local_34);
  fVar4 = fVar4 * fVar5;
  fVar6 = fVar6 * fVar5;
  local_34 = local_34 * fVar5;
  fVar5 = _DAT_00b098c4 / SQRT(local_24 * local_24 + local_20 * local_20 + local_1c * local_1c);
  if (0.0 < ABS(fVar6 * param_2[1] + local_34 * param_2[2] + fVar4 * *param_2) -
            ABS(local_20 * fVar5 * param_2[1] +
                local_1c * fVar5 * param_2[2] + local_24 * fVar5 * *param_2)) {
    pfVar1 = (float *)(param_1 + 0x34);
    fVar5 = _DAT_00b098c4 / SQRT(fVar4 * fVar4 + fVar6 * fVar6 + local_34 * local_34);
    local_3c = fVar4 * fVar5;
    local_38 = fVar6 * fVar5;
    pfVar10 = pfVar1;
    if (*pfVar1 <= local_48) {
      pfVar10 = &local_48;
    }
    fVar7 = *pfVar10 - *pfVar1;
    *(float *)(param_1 + 0x54) = fVar4 * fVar5 * fVar7 + *(float *)(param_1 + 0x54);
    *(float *)(param_1 + 0x58) = fVar6 * fVar5 * fVar7 + *(float *)(param_1 + 0x58);
    *(float *)(param_1 + 0x5c) = fVar5 * local_34 * fVar7 + *(float *)(param_1 + 0x5c);
  }
  return;
}



#pragma code_seg(".text$004F8CF0")
undefined4 __fastcall FUN_004f8cf0(int param_1, int _edx, int param_2)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (param_2 == 0) {
    return 0;
  }
  *(int *)(param_2 + 0x50) = param_1;
  iVar1 = *(int *)(param_1 + 0x4c);
  piVar3 = (int *)FUN_0090cf54(0xc);
  if (piVar3 + 2 != (int *)0x0) {
    piVar3[2] = param_2;
  }
  puVar2 = *(undefined4 **)(iVar1 + 4);
  *piVar3 = iVar1;
  piVar3[1] = (int)puVar2;
  *puVar2 = piVar3;
  *(int **)(iVar1 + 4) = piVar3;
  return 1;
}



/* mac: tSound::Release (mac 002d16ec, fp) */
#pragma code_seg(".text$004F8DA0")
int __fastcall FUN_004f8da0(int param_1)
{
  int iVar1;
  
  if (1 < *(int *)(param_1 + 0x10)) {
    iVar1 = *(int *)(param_1 + 0x10) + -1;
    *(int *)(param_1 + 0x10) = iVar1;
    return iVar1;
  }
  ((uint (__fastcall*)())FUN_004f8820)();
  FUN_005e5620(param_1);
  return 0;
}



/* mac: cSC4AudioSoundManager::_ResetSound (mac 002d17b8, fp) */
#pragma code_seg(".text$004F8DD0")
/* WARNING: Removing unreachable block (ram,0x004f8e7e) */ undefined4 __fastcall FUN_004f8dd0(int *param_1, int _edx, uint param_2)
{
  uint stack0xfffffff4;

  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1[0xe] + (param_2 % (uint)(param_1[0xf] - param_1[0xe] >> 2)) * 4);
  if (piVar3 != (int *)0x0) {
    while (piVar3[1] != param_2) {
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) {
        return 0;
      }
    }
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)piVar3[2];
      if (piVar3 != (int *)0x0) {
        *piVar3 = *piVar3 + 1;
      }
      param_2 = 0;
      cVar1 = (*(code*)**(undefined4 **)piVar3[3])(0xbb1be367,&param_2);
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 0x30))();
        cVar1 = (**(code **)*param_1)(0xfd584467,&stack0xfffffff4);
        if (cVar1 != '\0') {
          uVar2 = (**(code **)(iRam00000000 + 0x10))(0x15,0);
          (**(code **)(iRam00000000 + 0xc))(0x15,uVar2);
        }
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 8))();
      }
      FUN_004f88d0();
      return 1;
    }
  }
  return 0;
}



#pragma code_seg(".text$004F9100")
undefined4 __fastcall FUN_004f9100(int param_1, int _edx, int param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)**(int **)(param_1 + 0x4c);
  while( true ) {
    if (piVar1 == *(int **)(param_1 + 0x4c)) {
      FUN_004f9050();
      return 0;
    }
    if (piVar1[2] == param_2) break;
    piVar1 = (int *)*piVar1;
  }
  *(undefined4 *)(param_2 + 0x50) = 0;
  iVar2 = *piVar1;
  piVar3 = (int *)piVar1[1];
  *piVar3 = iVar2;
  *(int **)(iVar2 + 4) = piVar3;
  FUN_0090cf63(piVar1);
  return 1;
}



#pragma code_seg(".text$004F9150")
void __fastcall FUN_004f9150(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  
  piVar1 = (int *)**(int **)(param_1 + 0x4c);
  iVar2 = *piVar1;
  piVar3 = (int *)piVar1[1];
  iVar4 = piVar1[2];
  *piVar3 = iVar2;
  *(int **)(iVar2 + 4) = piVar3;
  FUN_0090cf63(piVar1);
  puVar5 = *(undefined4 **)(param_1 + 0x4c);
  for (puVar6 = (undefined4 *)*puVar5; puVar6 != puVar5; puVar6 = (undefined4 *)*puVar6) {
    *(int *)(puVar6[2] + 0x50) = iVar4;
  }
  piVar1 = (int *)(param_1 + 0xc);
  piVar3 = (int *)(iVar4 + 0xc);
  if (piVar1 != piVar3) {
    piVar7 = (int *)*piVar3;
    piVar8 = (int *)*piVar1;
    if (piVar8 != piVar7) {
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))();
      }
      *piVar3 = (int)piVar8;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))();
      }
    }
  }
  piVar3 = (int *)(param_1 + 0x10);
  piVar7 = (int *)(iVar4 + 0x10);
  if (piVar3 != piVar7) {
    piVar8 = (int *)*piVar7;
    piVar9 = (int *)*piVar3;
    if (piVar9 != piVar8) {
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))();
      }
      *piVar7 = (int)piVar9;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 8))();
      }
    }
  }
  uVar10 = *(undefined4 *)(iVar4 + 0x4c);
  *(undefined4 *)(iVar4 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x4c) = uVar10;
  *(undefined4 *)(iVar4 + 0x50) = 0;
  piVar7 = (int *)*piVar1;
  if (piVar7 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar7 + 8))();
  }
  piVar1 = (int *)*piVar3;
  if (piVar1 != (int *)0x0) {
    *piVar3 = 0;
    (**(code **)(*piVar1 + 8))();
  }
  FUN_004f9050();
  return;
}



/* mac: cSC4AudioSoundManager::_ReadTuningValues (mac 002d1240, string) */
#pragma code_seg(".text$004F9250")
/* WARNING: Type propagation algorithm not settling */ undefined4 __fastcall FUN_004f9250(int param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 unaff_EBX;
  int *unaff_EDI;
  undefined4 uStack_40;
  undefined4 local_3c;
  int local_38 [2];
  undefined4 *local_30;
  undefined4 local_2c;
  undefined **local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 local_18;
  
  local_30 = (undefined4 *)(param_1 + 0x6c);
  *local_30 = 0x1e;
  *(undefined4 *)(param_1 + 100) = 3;
  *(undefined4 *)(param_1 + 0x68) = 10;
  local_2c = 0;
  local_24 = (undefined1 *)0x0;
  local_28 = (undefined **)0x0;
  local_38[0] = 0;
  local_38[1] = 0x44800000;
  FUN_007c61a0(0,local_38,(int)&uStack_40 + 3,1,1);
  local_38[0] = param_1 + 0x70;
  FUN_005f4480(&local_2c);
  piVar1 = DAT_00b43ca8;
  if (DAT_00b43ca8 != (int *)0x0) {
    (**(code **)(**(uint**)&DAT_00b43ca8 + 4))();
  }
  local_3c = 0;
  local_20 = (undefined1 *)0x6534284a;
  local_1c = (undefined1 *)0xca25875d;
  local_18 = 0x6a359c5c;
  cVar2 = (**(code **)(*piVar1 + 0xc))(&local_20,0xa52160f5,&local_3c,0,0);
  if (cVar2 == '\0') {
    local_24 = (undefined1 *)0x0;
    local_20 = (undefined1 *)0x0;
    local_1c = (undefined1 *)0x0;
    local_24 = (undefined1 *)FUN_0090cf54(8);
    local_1c = local_24 + 8;
    *local_24 = 0;
    local_28 = &PTR_FUN_00a80810;
    local_18 = 0;
    local_20 = local_24;
    FUN_0090f574(&local_28,
                 "Error cSC4AudioSoundManager::_ReadTuningValues : Failed to read tuning values\n");
    local_28 = &PTR_FUN_00a80810;
    if (local_24 != (undefined1 *)0x0) {
      FUN_0090cf63(local_24);
    }
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 8))();
    }
    (**(code **)(*piVar1 + 8))();
    if (uStack_40 != 0) {
      FUN_0090cf63(uStack_40);
    }
    return 0;
  }
  piVar3 = (int *)(**(code **)(*unaff_EDI + 0x1c))();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
  }
  FUN_005f4700(local_38 + 1,0x6a946a50);
  FUN_005fd480(piVar3,0xaabaa0d3,(undefined4 *)(param_1 + 100));
  FUN_005fd480(piVar3,0xa946a57,(undefined4 *)(param_1 + 0x68));
  FUN_005fd480(piVar3,0x4a946a5d,unaff_EBX);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))();
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))();
  }
  (**(code **)(*piVar1 + 8))();
  if (uStack_40 != 0) {
    FUN_0090cf63(uStack_40);
  }
  return 1;
}



/* mac: cSC4AudioSoundManager::DoMessage (mac 002d3b56, fp) */
#pragma code_seg(".text$004F9430")
uint  FUN_004f9430(int *param_1)
{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x10))();
  if (uVar1 < 0x4a7fb7ea) {
    if (uVar1 == 0x4a7fb7e9) {
LAB_004f94b3:
      uVar1 = FUN_004f7e20();
      return uVar1;
    }
    if (uVar1 < 0x28e9397d) {
      if ((uVar1 == 0x28e9397c) || (uVar1 == 0x26d31ec2)) {
        uVar1 = FUN_004f7e90(0);
        return uVar1;
      }
      if (uVar1 == 0x28e9397b) {
        return 0x28e93901;
      }
    }
    else if (uVar1 == 0x4348b111) {
      uVar1 = FUN_004f7f00(param_1);
      return uVar1;
    }
  }
  else {
    if ((uVar1 == 0x8a4a69c7) || (uVar1 == 0xaa7fb7e0)) goto LAB_004f94b3;
    if (uVar1 == 0xc53d10aa) {
      uVar1 = ((uint (__fastcall*)())FUN_004f9250)();
      return uVar1;
    }
  }
  return uVar1 & 0xffffff00;
}



#pragma code_seg(".text$004F94C0")
undefined4 __fastcall FUN_004f94c0(int param_1, int _edx, uint param_2, char param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int *local_8;
  int local_4;
  
  piVar6 = *(int **)(*(int *)(param_1 + 0x38) +
                    (param_2 % (uint)(*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2)) * 4
                    );
  if (piVar6 != (int *)0x0) {
    do {
      if (piVar6[1] == param_2) break;
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
    if (piVar6 != (int *)0x0) {
      piVar1 = (int *)piVar6[2];
      if (piVar1 != (int *)0x0) {
        *piVar1 = *piVar1 + 1;
      }
      piVar2 = (int *)**(int **)(param_1 + 0x48);
      do {
        if (piVar2 == *(int **)(param_1 + 0x48)) {
LAB_004f9540:
          local_8 = piVar6;
          local_4 = param_1 + 0x34;
          FUN_00489cf0(&local_8);
          *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + -1;
          if (*(int **)piVar1[0x13] == (int *)piVar1[0x13]) {
            ((uint (__fastcall*)())FUN_004f8130)(0);
            cVar4 = (**(code **)(*(int *)piVar1[3] + 0x1c))();
            if (cVar4 != '\0') {
              if (param_3 == '\0') {
                iVar5 = (**(code **)(*(int *)piVar1[4] + 0x10))(0x33);
                if (iVar5 != 0) {
                  (**(code **)(*(int *)piVar1[3] + 0x20))();
                }
              }
              else {
                (**(code **)(*(int *)piVar1[3] + 0x24))();
              }
            }
            iVar5 = (**(code **)(*(int *)piVar1[4] + 0x10))(0x33);
            if (iVar5 == 0) {
              *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
            }
            else if (piVar1[0x14] == 0) {
              *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
            }
          }
          else {
            ((uint (__fastcall*)())FUN_004f9150)();
          }
          if (piVar1[0x14] != 0) {
            ((uint (__fastcall*)())FUN_004f9100)(piVar1);
          }
          piVar6 = (int *)piVar1[4];
          if (piVar6 != (int *)0x0) {
            piVar1[4] = 0;
            (**(code **)(*piVar6 + 8))();
          }
          piVar6 = (int *)piVar1[3];
          if (piVar6 != (int *)0x0) {
            piVar1[3] = 0;
            (**(code **)(*piVar6 + 8))();
          }
          FUN_004f88d0();
          FUN_004f88d0();
          return 1;
        }
        if ((int *)piVar2[2] == piVar1) {
          iVar5 = *piVar2;
          piVar3 = (int *)piVar2[1];
          *piVar3 = iVar5;
          *(int **)(iVar5 + 4) = piVar3;
          FUN_0090cf63(piVar2);
          goto LAB_004f9540;
        }
        piVar2 = (int *)*piVar2;
      } while( true );
    }
  }
  return 0;
}



/* mac: tSound::SetVolume (mac 002d21aa, calls) */
#pragma code_seg(".text$004F9640")
void __fastcall FUN_004f9640(int param_1, int _edx, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x18) = param_2;
  iVar1 = **(int **)(param_1 + 0x10);
  uVar2 = FUN_009eef04(0);
  (**(code **)(iVar1 + 0xc))(0x15,uVar2);
  if (((int *)**(int **)(param_1 + 0x4c) != *(int **)(param_1 + 0x4c)) ||
     (*(int *)(param_1 + 0x50) != 0)) {
    FUN_004f9050();
  }
  return;
}



#pragma code_seg(".text$004F97E0")
undefined4 __fastcall FUN_004f97e0(int param_1, int _edx, char param_2)
{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 != '\0') {
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 8;
    iVar2 = *(int *)(param_1 + 0x3c) + 1;
    *(int *)(param_1 + 0x3c) = iVar2;
    if ((iVar2 == 1) && (*(int *)(param_1 + 0x50) == 0)) {
      ((uint (__fastcall*)())FUN_004f8130)(0);
      (**(code **)(**(int **)(param_1 + 0xc) + 0x20))();
    }
    return *(undefined4 *)(param_1 + 0x3c);
  }
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xfffffff7;
  uVar1 = FUN_004f9750();
  return uVar1;
}



#pragma code_seg(".text$004F9830")
undefined4 * __fastcall FUN_004f9830(undefined4 *param_1)
{
  int iVar1;
  
  param_1[1] = &PTR_PTR_00a943c0;
  param_1[2] = &PTR_PTR_00a943d0;
  param_1[3] = &PTR_PTR_00a81174;
  *param_1 = &PTR_FUN_00a94428;
  param_1[1] = &PTR_FUN_00a94418;
  param_1[2] = &PTR_FUN_00a94408;
  param_1[3] = &PTR_FUN_00a943f8;
  param_1[4] = 0;
  param_1[5] = 0x400;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  FUN_00829bc0(100);
  param_1[0x12] = 0;
  iVar1 = FUN_0090cf54(0xc);
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 4) = iVar1;
  param_1[0x12] = iVar1;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 3;
  param_1[0x1a] = 10;
  param_1[0x1b] = 0x1e;
  FUN_007d0410();
  return param_1;
}



#pragma code_seg(".text$004F98F0")
void __fastcall FUN_004f98f0(int param_1, int _edx, undefined4 *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int *unaff_EDI;
  undefined4 local_4;
  
  local_4 = 0;
  cVar3 = (**(code **)*param_2)(0xfd584467,&local_4);
  if (cVar3 != '\0') {
    uVar4 = (**(code **)(*unaff_EDI + 0x10))(0x34);
    for (puVar1 = *(undefined4 **)
                   (*(int *)(param_1 + 0x30) +
                   (uVar4 % (uint)(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x30) >> 2)) * 4);
        puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
      if (puVar1[1] == uVar4) {
        if (puVar1 != (undefined4 *)0x0) {
          piVar2 = (int *)puVar1[2];
          if (piVar2 != (int *)0x0) {
            *piVar2 = *piVar2 + 1;
          }
          ((uint (__fastcall*)())FUN_004f94c0)(piVar2[2],1);
          FUN_004f88d0();
        }
        break;
      }
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))();
  }
  return;
}



/* mac: cSC4AudioSoundManager::_HandleFocusChangeEvent (mac 002d3550, fp) */
#pragma code_seg(".text$004F99F0")
undefined4 __fastcall FUN_004f99f0(int param_1, int _edx, int *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  if ((param_2 == (int *)0x0) || (*(int *)(param_1 + 0x5c) == 0)) {
    return 0;
  }
  piVar3 = (int *)(**(code **)(*param_2 + 0x18))();
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*piVar3 + 4))();
  iVar4 = (**(code **)(*piVar3 + 0x24))();
  puVar1 = *(undefined4 **)(param_1 + 0x48);
  bVar6 = iVar4 != 0;
  for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    iVar4 = puVar2[2];
    if (bVar6) {
      FUN_004f9750();
    }
    else {
      iVar5 = *(int *)(iVar4 + 0x3c) + 1;
      *(int *)(iVar4 + 0x3c) = iVar5;
      if ((iVar5 == 1) && (*(int *)(iVar4 + 0x50) == 0)) {
        ((uint (__fastcall*)())FUN_004f8130)(0);
        (**(code **)(**(int **)(iVar4 + 0xc) + 0x24))();
      }
    }
  }
  iVar4 = (**(code **)(**(uint**)&DAT_00b43c94 + 0x98))();
  if ((*(char *)(iVar4 + 4) == '\0') || (!bVar6)) {
    FUN_004f7cb0(0);
    if (!bVar6) goto LAB_004f9acd;
  }
  else {
    FUN_004f7cb0(*(undefined4 *)(iVar4 + 8));
  }
  *(undefined4 *)(param_1 + 0x30) = 0x32;
LAB_004f9acd:
  (**(code **)(*piVar3 + 8))();
  return 1;
}



#pragma code_seg(".text$004F9B90")
void __fastcall FUN_004f9b90(int param_1)
{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(0x33);
  if ((((iVar2 != 0) &&
       (iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(0x39),
       *(int *)(param_1 + 0x50) == 0)) && (iVar2 != 0x7dcded2d)) && (iVar2 != 0xa63a543)) {
    if (((*(uint *)(param_1 + 0x2c) >> 3 & 1) == 0) && (cVar1 = FUN_004f8070(), cVar1 != '\0')) {
      ((uint (__fastcall*)())FUN_004f97e0)(1);
      return;
    }
    if (((*(uint *)(param_1 + 0x2c) >> 3 & 1) != 0) && (cVar1 = FUN_004f8070(), cVar1 == '\0')) {
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xfffffff7;
      FUN_004f9750();
      return;
    }
  }
  return;
}



#pragma code_seg(".text$004F9C10")
void __fastcall FUN_004f9c10(int param_1)
{
  char cVar1;
  int iVar2;
  
  if (((((*(uint *)(param_1 + 0x2c) >> 4 & 1) == 0) && ((*(uint *)(param_1 + 0x2c) >> 5 & 1) != 0))
      && (DAT_00b43d5c != (int *)0x0)) &&
     (cVar1 = (**(code **)(**(uint**)&DAT_00b43d5c + 0x3c))(), cVar1 != '\0')) {
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x10;
    iVar2 = *(int *)(param_1 + 0x3c) + 1;
    *(int *)(param_1 + 0x3c) = iVar2;
    if ((iVar2 == 1) && (*(int *)(param_1 + 0x50) == 0)) {
      ((uint (__fastcall*)())FUN_004f8130)(0);
                    /* WARNING: Could not recover jumptable at 0x004f9c62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(param_1 + 0xc) + 0x20))();
      return;
    }
  }
  else if (((*(uint *)(param_1 + 0x2c) >> 4 & 1) != 0) &&
          ((((*(uint *)(param_1 + 0x2c) >> 5 & 1) == 0 || (DAT_00b43d5c == (int *)0x0)) ||
           (cVar1 = (**(code **)(**(uint**)&DAT_00b43d5c + 0x3c))(), cVar1 == '\0')))) {
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xffffffef;
    FUN_004f9750();
    return;
  }
  return;
}



#pragma code_seg(".text$004FA180")
undefined4 __fastcall FUN_004fa180(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  puVar1 = *(undefined4 **)(param_1 + 0x48);
  for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    iVar3 = puVar2[2];
    iVar4 = **(int **)(iVar3 + 0x10);
    uVar5 = FUN_009eef04(0);
    (**(code **)(iVar4 + 0xc))(0x15,uVar5);
    if (((int *)**(int **)(iVar3 + 0x4c) != *(int **)(iVar3 + 0x4c)) ||
       (*(int *)(iVar3 + 0x50) != 0)) {
      FUN_004f9050();
    }
    ((uint (__fastcall*)())FUN_004f9b90)();
    ((uint (__fastcall*)())FUN_004f9c10)();
  }
  return 1;
}



#pragma code_seg(".text$004FA260")
undefined4 __fastcall FUN_004fa260(int param_1, int _edx, uint param_2, int param_3, int param_4, int param_5)
{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x38) +
                    (param_2 % (uint)(*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 2)) * 4
                    );
  if (piVar1 != (int *)0x0) {
    while (piVar1[1] != param_2) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return 0;
      }
    }
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)piVar1[2];
      if (piVar1 != (int *)0x0) {
        *piVar1 = *piVar1 + 1;
      }
      piVar1[8] = param_3;
      piVar1[9] = param_4;
      piVar1[10] = param_5;
      FUN_004f9050();
      if (piVar1[0x14] != 0) {
        FUN_004f9050();
      }
      ((uint (__fastcall*)())FUN_004f9b90)();
      piVar1[0xb] = piVar1[0xb] | 2;
      FUN_004f88d0();
      return 1;
    }
  }
  return 0;
}



/* mac: cSC4AudioSoundManager::Init (mac 002d2642, fp) */
#pragma code_seg(".text$004FA2F0")
undefined4 __fastcall FUN_004fa2f0(int param_1)
{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  int *unaff_EDI;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piStack_c;
  int *local_8;
  int *piStack_4;
  
  local_8 = (int *)0x0;
  piVar1 = (int *)FUN_008793ec();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(0x23cecba0,0x106077d2,&local_8);
  }
  piVar1 = local_8;
  if (local_8 == (int *)0x0) {
    FUN_00430310();
    return 0;
  }
  piVar3 = *(int **)(param_1 + 0x5c);
  if (local_8 != piVar3) {
    (**(code **)(*local_8 + 4))();
    *(int **)(param_1 + 0x5c) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
  }
  piStack_4 = (int *)0x0;
  piVar1 = (int *)FUN_008793ec();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(0x1af85bfb,0x3af85bb7,&piStack_4);
  }
  piVar1 = piStack_4;
  if (piStack_4 == (int *)0x0) {
    FUN_004edf00();
    FUN_00430310();
    return 0;
  }
  piVar3 = *(int **)(param_1 + 0x60);
  if (piStack_4 != piVar3) {
    (**(code **)(*piStack_4 + 4))();
    *(int **)(param_1 + 0x60) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
  }
  ((uint (__fastcall*)())FUN_004f9250)();
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x3c))(param_1);
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x78))(param_1 + 4,0x14);
  }
  piStack_c = (int *)0x0;
  piVar1 = (int *)FUN_008793ec();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(0x4fa845b,0x652294c7,&piStack_c);
  }
  if (piStack_c != (int *)0x0) {
    piVar1 = (int *)(param_1 + 0xc);
    piVar6 = piVar1;
    (**(code **)(*piStack_c + 0x14))(piVar1,0x28e9397b);
    piVar5 = piVar1;
    (**(code **)(*unaff_EDI + 0x14))(piVar1,0x28e9397c);
    piVar4 = piVar1;
    (**(code **)(*unaff_ESI + 0x14))(piVar1,0x26d31ec2);
    piVar3 = piVar1;
    (**(code **)(*piVar6 + 0x14))(piVar1,0x8a4a69c7);
    (**(code **)(*piVar5 + 0x14))(piVar1,0x4348b111);
    (**(code **)(*piVar4 + 0x14))(piVar1,0xaa7fb7e0);
    (**(code **)(*piVar3 + 0x14))(piVar1,0x4a7fb7e9);
  }
  iVar2 = (**(code **)(**(uint**)&DAT_00b43c94 + 0x98))();
  if (*(char *)(iVar2 + 4) == '\0') {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar2 + 8);
  }
  ((uint (__fastcall*)())FUN_004fa180)();
  FUN_004495c0();
  FUN_004edf00();
  FUN_00430310();
  return 1;
}



#pragma code_seg(".text$004FA550")
uint __fastcall FUN_004fa550(int param_1, int _edx, int *param_2)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  if (param_2 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_2 + 0x18))();
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
      uVar2 = (**(code **)(*piVar1 + 0x24))();
      *(undefined4 *)(param_1 + 0x14) = uVar2;
      ((uint (__fastcall*)())FUN_004fa180)();
      in_EAX = (**(code **)(*piVar1 + 8))();
    }
  }
  return in_EAX & 0xffffff00;
}



/* mac: cSC4AudioSoundManager::DoEvent (mac 002d365e, const) */
#pragma code_seg(".text$004FA590")
uint  FUN_004fa590(int *param_1)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x10))();
  if (uVar1 < 0x4a8c52c9) {
    if (uVar1 == 0x4a8c52c8) {
      uVar1 = ((uint (__fastcall*)())FUN_004fa180)();
      return uVar1;
    }
    if (uVar1 < 0x4a451916) {
      if (uVar1 == 0x4a451915) {
        uVar1 = FUN_004f9d20(param_1);
        return uVar1;
      }
      if (uVar1 == 1) {
LAB_004fa66a:
        uVar1 = FUN_004fa1f0(param_1);
        return uVar1;
      }
      if (uVar1 == 2) goto LAB_004fa642;
      uVar1 = uVar1 + 0xd5a49640;
      if (uVar1 == 0) {
        uVar1 = ((uint (__fastcall*)())FUN_004fa550)(param_1);
        return uVar1;
      }
    }
    else {
      if (uVar1 == 0x4a4d35e0) {
        uVar1 = FUN_004f9000(param_1);
        return uVar1;
      }
      if (uVar1 == 0x4a4fe6f6) {
        uVar1 = ((uint (__fastcall*)())FUN_004f83e0)(param_1);
        return uVar1;
      }
    }
  }
  else if (uVar1 < 0xca451910) {
    if (uVar1 == 0xca45190f) {
      uVar1 = FUN_004fa4c0(param_1);
      return uVar1;
    }
    if (uVar1 == 0x6a451908) {
LAB_004fa642:
      uVar1 = FUN_004f9990(param_1);
      return uVar1;
    }
    if (uVar1 == 0x6a95cba2) {
      uVar1 = ((uint (__fastcall*)())FUN_004f99f0)(param_1);
      return uVar1 & 0xffffff00;
    }
  }
  else if (uVar1 == 0xcaa44ca7) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x18))();
    iVar3 = (**(code **)(*piVar2 + 0x24))();
    uVar1 = FUN_004f9610(iVar3 != 0);
  }
  else if (uVar1 == 0xea451903) goto LAB_004fa66a;
  return uVar1 & 0xffffff00;
}



/* mac: cSC4BuildingPropFilter::IsOccupantIncluded (mac 0074a116, fp) */
#pragma code_seg(".text$004FA6A0")
uint __fastcall FUN_004fa6a0(uint3 param_1, int _edx, int *param_2)
{
  undefined4 uVar1;
  undefined4 uStack_4;
  
  uStack_4 = (uint)param_1;
  uVar1 = (**(code **)(*param_2 + 0x18))(0x6a95e503,(int)&uStack_4 + 3);
  FUN_005fd390(uVar1);
  return uStack_4 >> 0x18;
}



#pragma code_seg(".text$004FA9E0")
undefined4 __fastcall FUN_004fa9e0(int *param_1)
{
  int *piVar1;
  
  if ((char)param_1[0xd] == '\0') {
    FUN_005066b0();
    piVar1 = (int *)FUN_005e55e0(0xc);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      FUN_005ea080();
      *piVar1 = (int)&PTR_FUN_00a944bc;
      piVar1[1] = (int)&PTR_FUN_00a944a4;
    }
    param_1[0x2a6] = (int)piVar1;
    (**(code **)(*piVar1 + 4))();
    DAT_00b21af4 = param_1 + 0x14;
    (**(code **)(*param_1 + 0x60))();
    *(undefined1 *)(param_1 + 0xd) = 1;
    return 1;
  }
  return 1;
}



/* mac: cSC4AircraftManager::HandleTuningParametersChanged (mac 0038cacc, const) */
#pragma code_seg(".text$004FAA50")
undefined4 __fastcall FUN_004faa50(int *param_1)
{
  uint stack0xffffffec;

  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  (**(code **)(*param_1 + 0x5c))(DAT_00b21bc8);
  piVar3 = (int *)0xa52160f5;
  uStack_10 = 0x6534284a;
  uStack_c = 0xa998d30b;
  uStack_8 = 1;
  cVar1 = (**(code **)(**(uint**)&DAT_00b43ca8 + 0xc))(&uStack_10,0xa52160f5,&stack0xffffffec,0,0);
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*piVar3 + 0x1c))();
    param_1 = param_1 + 0x28f;
    *(char *)param_1 = '\x01';
    FUN_005fd3c0(uVar2,0x4998c91a,param_1);
    *(char *)param_1 = (char)*param_1 + -1;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))();
  }
  return 1;
}



#pragma code_seg(".text$004FAAF0")
int * __fastcall FUN_004faaf0(int *param_1, int _edx, int *param_2, undefined4 param_3, int *param_4)
{
  int iVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  undefined4 unaff_EBX;
  int iVar6;
  undefined4 uStack_24;
  undefined1 *puStack_14;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puStack_14 = (undefined1 *)&local_c;
  if (param_2 == (int *)0x0) {
    return (int *)0x0;
  }
  local_c = DAT_00b21af8;
  local_4 = DAT_00b21af8;
  local_8 = DAT_00b21af8;
  cVar3 = (**(code **)(*param_1 + 0x4c))();
  piVar5 = DAT_00b43cf4;
  if (cVar3 == '\0') {
    return (int *)0x0;
  }
  uStack_24 = local_c;
  cVar3 = (**(code **)(**(uint**)&DAT_00b43cf4 + 0x2c))(puStack_14);
  if (cVar3 == '\0') {
    (**(code **)(*piVar5 + 0x74))();
  }
  else {
    (**(code **)(*piVar5 + 0x34))(unaff_EBX,puStack_14);
  }
  (**(code **)(*param_2 + 0x28))(&uStack_24);
  piVar5 = (int *)(**(code **)(*param_2 + 0x14))();
  cVar3 = (**(code **)(*piVar5 + 0x58))(0x4301);
  piVar2 = DAT_00b43d98;
  piVar5 = DAT_00b43d78;
  iVar6 = DAT_00b098dc;
  if ((*param_4 == 0) && (iVar1 = param_4[1], iVar1 != 0)) {
    if (cVar3 == '\0') {
      cVar4 = (**(code **)(**(uint**)&DAT_00b43d78 + 0x1c))(iVar1);
      if (cVar4 == '\0') goto LAB_004fabf4;
      piVar5 = (int *)(**(code **)(*piVar5 + 0x28))(&puStack_14,iVar1);
    }
    else {
      cVar4 = (**(code **)(**(uint**)&DAT_00b43d98 + 0x58))();
      if (cVar4 == '\0') goto LAB_004fabf4;
      piVar5 = (int *)(**(code **)(*piVar2 + 100))(&puStack_14,iVar1);
    }
    iVar6 = *piVar5;
  }
LAB_004fabf4:
  param_2[0x79] = iVar6;
  if (cVar3 == '\0') {
    (**(code **)(*param_2 + 0xd0))(0x39,0,0xbf800000,0,0,0,0);
    return param_2;
  }
  (**(code **)(*param_2 + 0xd0))(0x35,0,0x461c4000);
  (**(code **)(*param_2 + 0xd0))(0x33,0,0xbf800000,0,0,0,0);
  return param_2;
}



/* mac: cSC4Aircraft::cSC4Aircraft (mac 0038cba6, fp) */
#pragma code_seg(".text$004FAC60")
undefined4 * __fastcall FUN_004fac60(undefined4 *param_1)
{
  FUN_005140a0(0,0,0,0);
  *param_1 = &PTR_FUN_00a94608;
  param_1[1] = &PTR_FUN_00a94580;
  param_1[2] = &PTR_FUN_00a94564;
  param_1[3] = &PTR_FUN_00a94500;
  param_1[8] = &PTR_FUN_00a944ec;
  param_1[0xe] = &PTR_FUN_00a944dc;
  param_1[0x79] = DAT_00b098dc;
  *(byte *)((int)param_1 + 0x33) = *(byte *)((int)param_1 + 0x33) | 0x10;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  param_1[10] = 0x480e6151;
  return param_1;
}



#pragma code_seg(".text$004FADF0")
void __fastcall FUN_004fadf0(int param_1)
{
                    /* WARNING: Could not recover jumptable at 0x004fadf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x18c) + 0x30))();
  return;
}



/* mac: cSC4Aircraft::PlaceSelf (mac 0038ce36, fp) */
#pragma code_seg(".text$004FAF80")
undefined4 __fastcall FUN_004faf80(int *param_1)
{
  int *piVar1;
  char cVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  
  cVar2 = (**(code **)(*param_1 + 0x158))();
  piVar1 = DAT_00b43cf4;
  if (cVar2 != '\0') {
    iVar3 = (**(code **)(**(uint**)&DAT_00b43cec + 0x174))();
    fVar4 = (float10)FUN_00913a46(0,(double)iVar3);
    iVar3 = (**(code **)(**(uint**)&DAT_00b43cec + 0x178))();
    fVar5 = (float10)FUN_00913a46(0,(double)iVar3);
    (**(code **)(*piVar1 + 0x34))((float)fVar4,(float)fVar5);
    (**(code **)(*param_1 + 0x20))();
    return 1;
  }
  return 0;
}



/* mac: cSC4Aircraft::Read (mac 0038c80a, fp) */
#pragma code_seg(".text$004FB080")
uint  FUN_004fb080(int *param_1)
{
  int *piVar1;
  uint uVar2;
  short unaff_retaddr;
  
  piVar1 = param_1;
  uVar2 = (**(code **)(*param_1 + 0x1c))(&param_1);
  if (unaff_retaddr != 1) {
    return uVar2 & 0xffffff00;
  }
  uVar2 = FUN_0050dfd0(piVar1);
  return uVar2;
}



/* mac: cSC4Aircraft::GetAltitude (mac 0038c928, fp) */
#pragma code_seg(".text$004FB0B0")
float10  FUN_004fb0b0(float *param_1)
{
  int iVar1;
  char cVar2;
  float *pfVar3;
  int *piVar4;
  uint uVar5;
  float10 fVar6;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  piVar4 = DAT_00b43cf4;
  fStack_14 = param_1[2];
  fStack_18 = *param_1;
  fStack_1c = 7.31844e-39;
  cVar2 = (**(code **)(**(uint**)&DAT_00b43cf4 + 0x2c))();
  iVar1 = *piVar4;
  if (cVar2 == '\0') {
    fStack_1c = 7.318455e-39;
    fVar6 = (float10)(**(code **)(iVar1 + 0x74))();
    return fVar6;
  }
  fStack_1c = param_1[2];
  fStack_20 = *param_1;
  fVar6 = (float10)(**(code **)(iVar1 + 0x34))();
  fStack_18 = (float)fVar6;
  fStack_14 = *param_1;
  fVar6 = (float10)(**(code **)(*piVar4 + 0x78))(fStack_14,param_1[2]);
  fStack_14 = (float)fVar6;
  pfVar3 = &fStack_14;
  if ((float)fVar6 <= fStack_20) {
    pfVar3 = &fStack_20;
  }
  fStack_14 = *pfVar3;
  piVar4 = (int *)(**(code **)(**(uint**)&DAT_00b43d08 + 0x14))(param_1);
  if (piVar4 != (int *)0x0) {
    uVar5 = (**(code **)(*piVar4 + 0x30))();
    if ((uVar5 & 1) != 0) {
      fVar6 = (float10)(**(code **)(*piVar4 + 0x40))();
      return fVar6;
    }
  }
  return (float10)fStack_18;
}



#pragma code_seg(".text$004FB180")
void  FUN_004fb180(float *param_1)
{
  float fVar1;
  int *piVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar3 = (float10)(**(code **)(**(uint**)&DAT_00b43cf4 + 0x58))();
  piVar2 = DAT_00b43cec;
  fVar4 = (float10)(**(code **)(**(uint**)&DAT_00b43cec + 0x164))();
  fVar5 = (float10)(**(code **)(*piVar2 + 0x168))();
  fVar1 = *param_1;
  if (-1000.0 <= fVar1) {
    if ((float)(fVar4 + (float10)1000.0) < fVar1) {
      fVar1 = (float)(fVar4 + (float10)1000.0);
    }
  }
  else {
    fVar1 = -1000.0;
  }
  *param_1 = fVar1;
  fVar1 = param_1[1];
  if (0.0 <= fVar1) {
    if ((float)(fVar3 + (float10)1000.0) < fVar1) {
      fVar1 = (float)(fVar3 + (float10)1000.0);
    }
  }
  else {
    fVar1 = 0.0;
  }
  param_1[1] = fVar1;
  fVar1 = param_1[2];
  if (fVar1 < -1000.0) {
    param_1[2] = -1000.0;
    return;
  }
  if ((float)(fVar5 + (float10)1000.0) < fVar1) {
    param_1[2] = (float)(fVar5 + (float10)1000.0);
    return;
  }
  param_1[2] = fVar1;
  return;
}



#pragma code_seg(".text$004FB2B0")
void  FUN_004fb2b0(int *param_1, int *param_2, int *param_3, float *param_4)
{
  if (param_2 == param_3) {
    *param_1 = (int)param_2;
    return;
  }
  do {
    if (((((char)param_2[5] == *(char *)(param_4 + 3)) &&
         (ABS((float)param_2[2] - *param_4) < 0.0001)) &&
        (ABS((float)param_2[3] - param_4[1]) < 0.0001)) &&
       (ABS((float)param_2[4] - param_4[2]) < 0.0001)) break;
    param_2 = (int *)*param_2;
  } while (param_2 != param_3);
  *param_1 = (int)param_2;
  return;
}


