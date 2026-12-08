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
undefined4 __fastcall FUN_0077c3c0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_0077c420(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_0077c4c0(undefined4 *param_1);
void __fastcall FUN_0077d7e0(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_0077d8c0(int *param_1, int _edx, undefined4 param_2, int *param_3, undefined4 param_4, uint param_5, char param_6);
void __fastcall FUN_0077d9b0(int *param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4, uint param_5, char param_6);
/* WARNING: Removing unreachable block (ram,0x0077e4a5) */ /* WARNING: Removing unreachable block (ram,0x0077e4d8) */ undefined4 __fastcall FUN_0077e440(int *param_1);
void __fastcall FUN_0077e550(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0077e5a0(int param_1, int _edx, undefined4 *param_2);
/* WARNING: Removing unreachable block (ram,0x00785b08) */ /* WARNING: Removing unreachable block (ram,0x00785b72) */ /* WARNING: Removing unreachable block (ram,0x00785bb1) */ /* WARNING: Removing unreachable block (ram,0x00785aa4) */ /* WARNING: Removing unreachable block (ram,0x00785c68) */ /* WARNING: Removing unreachable block (ram,0x00785cf2) */ /* WARNING: Removing unreachable block (ram,0x00785d66) */ /* WARNING: Removing unreachable block (ram,0x00785d6c) */ /* WARNING: Removing unreachable block (ram,0x00785d94) */ /* WARNING: Removing unreachable block (ram,0x00785d9a) */ /* WARNING: Removing unreachable block (ram,0x00785db6) */ /* WARNING: Removing unreachable block (ram,0x00786109) */ /* WARNING: Removing unreachable block (ram,0x00785bdf) */ /* WARNING: Removing unreachable block (ram,0x00785c34) */ /* WARNING: Removing unreachable block (ram,0x00785c46) */ /* WARNING: Removing unreachable block (ram,0x00785993) */ /* WARNING: Removing unreachable block (ram,0x007859bd) */ /* WARNING: Removing unreachable block (ram,0x00785a31) */ /* WARNING: Removing unreachable block (ram,0x00785a37) */ /* WARNING: Removing unreachable block (ram,0x00785a5f) */ /* WARNING: Removing unreachable block (ram,0x00785a65) */ /* WARNING: Removing unreachable block (ram,0x00785a81) */ /* WARNING: Removing unreachable block (ram,0x00785dc8) */ /* WARNING: Removing unreachable block (ram,0x00785dcc) */ void __fastcall FUN_00785740(int param_1);
undefined4 * __fastcall FUN_007862b0(undefined4 *param_1);
void __fastcall FUN_00786530(int param_1, int _edx, int *param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ void __fastcall FUN_00786690(int param_1);
/* WARNING: Removing unreachable block (ram,0x00788457) */ /* WARNING: Removing unreachable block (ram,0x00788488) */ /* WARNING: Removing unreachable block (ram,0x0078849b) */ /* WARNING: Removing unreachable block (ram,0x007884aa) */ /* WARNING: Removing unreachable block (ram,0x00788695) */ /* WARNING: Removing unreachable block (ram,0x007884b5) */ /* WARNING: Removing unreachable block (ram,0x007884bf) */ /* WARNING: Removing unreachable block (ram,0x007884c6) */ /* WARNING: Removing unreachable block (ram,0x007884cd) */ /* WARNING: Removing unreachable block (ram,0x007884e5) */ /* WARNING: Removing unreachable block (ram,0x00788652) */ /* WARNING: Removing unreachable block (ram,0x0078865b) */ /* WARNING: Removing unreachable block (ram,0x007886d6) */ /* WARNING: Removing unreachable block (ram,0x007886e1) */ /* WARNING: Removing unreachable block (ram,0x007886f2) */ /* WARNING: Removing unreachable block (ram,0x00788706) */ /* WARNING: Removing unreachable block (ram,0x0078871a) */ /* WARNING: Removing unreachable block (ram,0x00788829) */ /* WARNING: Removing unreachable block (ram,0x0078881f) */ /* WARNING: Removing unreachable block (ram,0x00788831) */ /* WARNING: Removing unreachable block (ram,0x0078885b) */ /* WARNING: Removing unreachable block (ram,0x00788873) */ /* WARNING: Removing unreachable block (ram,0x0078887e) */ /* WARNING: Removing unreachable block (ram,0x00788880) */ /* WARNING: Removing unreachable block (ram,0x0078889c) */ /* WARNING: Removing unreachable block (ram,0x007888be) */ /* WARNING: Removing unreachable block (ram,0x0078974d) */ /* WARNING: Removing unreachable block (ram,0x00789750) */ /* WARNING: Removing unreachable block (ram,0x00788189) */ /* WARNING: Removing unreachable block (ram,0x00788190) */ /* WARNING: Removing unreachable block (ram,0x0078805e) */ /* WARNING: Removing unreachable block (ram,0x00788062) */ /* WARNING: Removing unreachable block (ram,0x007880f0) */ /* WARNING: Removing unreachable block (ram,0x007880f4) */ /* WARNING: Removing unreachable block (ram,0x00788103) */ /* WARNING: Removing unreachable block (ram,0x0078810a) */ /* WARNING: Removing unreachable block (ram,0x00788111) */ /* WARNING: Removing unreachable block (ram,0x00788125) */ /* WARNING: Removing unreachable block (ram,0x0078812b) */ /* WARNING: Removing unreachable block (ram,0x0078813b) */ /* WARNING: Removing unreachable block (ram,0x0078814c) */ /* WARNING: Removing unreachable block (ram,0x0078815c) */ /* WARNING: Removing unreachable block (ram,0x00788071) */ /* WARNING: Removing unreachable block (ram,0x00788079) */ /* WARNING: Removing unreachable block (ram,0x0078808b) */ /* WARNING: Removing unreachable block (ram,0x00788092) */ /* WARNING: Removing unreachable block (ram,0x00788099) */ /* WARNING: Removing unreachable block (ram,0x007880ad) */ /* WARNING: Removing unreachable block (ram,0x007880b3) */ /* WARNING: Removing unreachable block (ram,0x007880c7) */ /* WARNING: Removing unreachable block (ram,0x007880d8) */ /* WARNING: Removing unreachable block (ram,0x007880e8) */ /* WARNING: Removing unreachable block (ram,0x00788162) */ /* WARNING: Removing unreachable block (ram,0x0078817a) */ /* WARNING: Removing unreachable block (ram,0x007889f4) */ /* WARNING: Removing unreachable block (ram,0x00788a2b) */ /* WARNING: Removing unreachable block (ram,0x00788a30) */ /* WARNING: Removing unreachable block (ram,0x00788a46) */ /* WARNING: Removing unreachable block (ram,0x00788a55) */ /* WARNING: Removing unreachable block (ram,0x00788edb) */ /* WARNING: Removing unreachable block (ram,0x00788a6b) */ /* WARNING: Removing unreachable block (ram,0x00788a75) */ /* WARNING: Removing unreachable block (ram,0x00788a7c) */ /* WARNING: Removing unreachable block (ram,0x00788a83) */ /* WARNING: Removing unreachable block (ram,0x00788a97) */ /* WARNING: Removing unreachable block (ram,0x00788aed) */ /* WARNING: Removing unreachable block (ram,0x00788b09) */ /* WARNING: Removing unreachable block (ram,0x00788afb) */ /* WARNING: Removing unreachable block (ram,0x00788b0b) */ /* WARNING: Removing unreachable block (ram,0x00788b1d) */ /* WARNING: Removing unreachable block (ram,0x00788c5f) */ /* WARNING: Removing unreachable block (ram,0x00788c68) */ /* WARNING: Removing unreachable block (ram,0x00788d51) */ /* WARNING: Removing unreachable block (ram,0x00788d63) */ /* WARNING: Removing unreachable block (ram,0x00788db5) */ /* WARNING: Removing unreachable block (ram,0x00788d83) */ /* WARNING: Removing unreachable block (ram,0x00788de5) */ /* WARNING: Removing unreachable block (ram,0x00788e2c) */ /* WARNING: Removing unreachable block (ram,0x00788e33) */ /* WARNING: Removing unreachable block (ram,0x00788e48) */ /* WARNING: Removing unreachable block (ram,0x00788e3a) */ /* WARNING: Removing unreachable block (ram,0x00788e41) */ /* WARNING: Removing unreachable block (ram,0x00788e4f) */ /* WARNING: Removing unreachable block (ram,0x00788e09) */ /* WARNING: Removing unreachable block (ram,0x00788e0b) */ /* WARNING: Removing unreachable block (ram,0x00788e56) */ /* WARNING: Removing unreachable block (ram,0x00788e12) */ /* WARNING: Removing unreachable block (ram,0x00788e17) */ /* WARNING: Removing unreachable block (ram,0x00788e1e) */ /* WARNING: Removing unreachable block (ram,0x00788e25) */ /* WARNING: Removing unreachable block (ram,0x00788e5b) */ /* WARNING: Removing unreachable block (ram,0x00788e6e) */ /* WARNING: Removing unreachable block (ram,0x00788ed2) */ /* WARNING: Removing unreachable block (ram,0x00788f18) */ /* WARNING: Removing unreachable block (ram,0x00788f23) */ /* WARNING: Removing unreachable block (ram,0x00788f38) */ /* WARNING: Removing unreachable block (ram,0x00788f50) */ /* WARNING: Removing unreachable block (ram,0x00788f68) */ /* WARNING: Removing unreachable block (ram,0x007890bb) */ /* WARNING: Removing unreachable block (ram,0x007890af) */ /* WARNING: Removing unreachable block (ram,0x007890c5) */ /* WARNING: Removing unreachable block (ram,0x007891a0) */ /* WARNING: Removing unreachable block (ram,0x007891b2) */ /* WARNING: Removing unreachable block (ram,0x0078925f) */ /* WARNING: Removing unreachable block (ram,0x00789266) */ /* WARNING: Removing unreachable block (ram,0x00789288) */ /* WARNING: Removing unreachable block (ram,0x00789299) */ /* WARNING: Removing unreachable block (ram,0x007892a0) */ /* WARNING: Removing unreachable block (ram,0x007892c8) */ /* WARNING: Removing unreachable block (ram,0x00789788) */ /* WARNING: Removing unreachable block (ram,0x00788285) */ /* WARNING: Removing unreachable block (ram,0x007882d7) */ undefined4 __fastcall FUN_007876b0(int param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_0078b120(int param_1, int _edx, int *param_2, uint param_3);
/* WARNING: Removing unreachable block (ram,0x0078bffa) */ /* WARNING: Removing unreachable block (ram,0x0078c00f) */ undefined4 __fastcall FUN_0078bca0(float param_1, int _edx, int *param_2, uint param_3, int param_4, uint param_5);
undefined4 __fastcall FUN_0078c200(int *param_1, int _edx, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_0078c230(int param_1);
void __fastcall FUN_0078c2b0(int *param_1);
undefined4 * __fastcall FUN_0078c340(undefined4 *param_1);
undefined4 * __fastcall FUN_0078c3a0(undefined4 *param_1, int _edx, byte param_2);
void __fastcall FUN_0078c3f0(int param_1);
/* WARNING: Removing unreachable block (ram,0x0078c753) */ undefined4  FUN_0078c590(...);
/* WARNING: Removing unreachable block (ram,0x0078c8ae) */ void __fastcall FUN_0078c770(int *param_1);
uint  FUN_0078c8c0(...);
undefined4 * __fastcall FUN_0078c9e0(undefined4 *param_1, int _edx, byte param_2);
/* WARNING: Removing unreachable block (ram,0x0078cb2f) */ void __fastcall FUN_0078ca40(int param_1, int _edx, undefined4 *param_2);
void  FUN_0078cb40(undefined4 param_1);
void  FUN_0078cc70(...);
char  FUN_0078cce0(...);
void __fastcall FUN_0078cdb0(int param_1);
undefined4 * __fastcall FUN_0078d050(undefined4 *param_1);
undefined4 * __fastcall FUN_0078d080(undefined4 *param_1, int _edx, byte param_2);
undefined1  FUN_0078d0c0(...);
uint FUN_00407fa0(...);
uint FUN_00408420(...);
uint FUN_00408480(...);
uint FUN_004089b0(...);
uint FUN_00408a70(...);
uint FUN_00408be0(...);
uint FUN_00414250(...);
uint FUN_00417730(...);
uint FUN_00420fd0(...);
uint FUN_00421760(...);
uint FUN_00424380(...);
uint FUN_004297e0(...);
uint FUN_00470010(...);
uint FUN_00470b50(...);
uint FUN_00473ec0(...);
uint FUN_004f20a0(...);
uint FUN_00506230(...);
uint FUN_0050da30(...);
uint FUN_005447b0(...);
uint FUN_0054db10(...);
uint FUN_00578390(...);
uint FUN_005e55e0(...);
uint FUN_005e5620(...);
uint FUN_005f9480(...);
uint FUN_005f9ab0(...);
uint FUN_005fd480(...);
uint FUN_005fd5b0(...);
uint FUN_005ff0c0(...);
uint FUN_00602b70(...);
uint FUN_00602be0(...);
uint FUN_00603520(...);
uint FUN_00603580(...);
uint FUN_00610830(...);
uint FUN_007794e0(...);
uint FUN_007795a0(...);
uint FUN_00779600(...);
uint FUN_00779660(...);
uint FUN_00779850(...);
uint FUN_00779b80(...);
uint FUN_00779ca0(...);
uint FUN_00779e50(...);
uint FUN_00779fe0(...);
uint FUN_0077a030(...);
uint FUN_0077a080(...);
uint FUN_0077a120(...);
uint FUN_0077a1a0(...);
uint FUN_0077a250(...);
uint FUN_0077a6f0(...);
uint FUN_0077a960(...);
uint FUN_0077ab40(...);
uint FUN_0077ac20(...);
uint FUN_0077ac60(...);
uint FUN_0077aca0(...);
uint FUN_0077ace0(...);
uint FUN_0077ada0(...);
uint FUN_0077b960(...);
uint FUN_0077bc90(...);
uint FUN_0077bec0(...);
uint FUN_0077c380(...);
uint FUN_0077c480(...);
uint FUN_0077c5e0(...);
uint FUN_0077c660(...);
uint FUN_0077e600(...);
uint FUN_00781c90(...);
uint FUN_007898a0(...);
uint FUN_007cd810(...);
uint FUN_00823710(...);
uint FUN_008793ec(...);
uint FUN_0088fedf(...);
uint FUN_008905c4(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090d957(...);
uint FUN_0090d964(...);
uint FUN_0090ddf1(...);
uint FUN_0090f574(...);
uint FUN_0091307c(...);
uint FUN_00913c46(...);
uint FUN_00913c72(...);
uint FUN_009afcfe(...);
uint FUN_009afd9d(...);
uint FUN_009eef04(...);
uint FUN_00a6d837(...);
extern undefined DAT_00000020;
extern undefined DAT_00000029;
extern undefined DAT_00000040;
extern undefined DAT_00000100;
extern undefined DAT_00001000;
extern undefined DAT_00ab55b4;
extern undefined DAT_00ab55b7;
extern undefined DAT_00b18ba8;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43cc0;
extern undefined DAT_00b43cd8;
extern undefined DAT_00b43ce0;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d78;
extern undefined DAT_00b43d90;
extern undefined DAT_00b43d98;
extern undefined DAT_00b43da0;
extern undefined DAT_00b43da4;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b4dfc8;
extern undefined DAT_00b4dfcc;
extern undefined DAT_00b4dfd0;
extern undefined DAT_00b4dfd1;
extern undefined DAT_00b4dfd2;
extern undefined DAT_00b4dfd3;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00ab5494;
extern undefined PTR_FUN_00ab54d8;
extern undefined PTR_FUN_00ab5500;
extern undefined PTR_FUN_00ab5584;
extern undefined PTR_FUN_00ab55a0;
extern undefined PTR_PTR_00ab5568;
extern undefined _DAT_00000004;
extern uint iRam00000000;
extern uint iRam5386d516;
extern uint iRam6534284a;
extern uint iRama52160f5;
extern uint * puRam00000000;
uint unique0x100014b7;
uint unique0x100014c7;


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

struct TC_0077c420_1 { int FUN_0077c420(int); };
struct TC_0077d7e0_4 { int FUN_0077d7e0(int,int,int,int); };


__int64 __cdecl ABI_0090cf63(int);
struct TC_00602b70_5 { int FUN_00602b70(int,int,int,int,int); };
struct TC_00408a70_3 { __int64 FUN_00408a70(int,int,int); };
int __stdcall ABI_00779660(int,int,int,int,int,int,int,int,int,int);
void __cdecl ABI_005f9ab0(int,int,int);
__int64 __stdcall ABI_0077b960(int,int,int,int,int,int,int);
struct TC_00603580_3 { __int64 FUN_00603580(int,int,int); };
struct TC_004089b0_4 { int FUN_004089b0(int,int,int,int); };
//@@block 007876B0
#define G479_1(x) virtual void x();
#define G479_5(x) G479_1(x##a)G479_1(x##b)G479_1(x##c)G479_1(x##d)G479_1(x##e)
#define G479_10(x) G479_5(x##a)G479_5(x##b)
#define G479_20(x) G479_10(x##a)G479_10(x##b)
uint FUN_0090f574(...);
uint FUN_005e55e0(...);
extern float DAT_00a80aa0;
extern float DAT_00ab54cc;
extern float DAT_00ab54c8;
extern float DAT_00aa209c;
extern char DAT_00a8281c[];
struct Inner479 {
  char *b; char *e; char *c;
  void FUN_00408a70(char *, char *, void *);
  void FUN_004089b0(Inner479 *, int, int, void *);
};
struct Str479 {
  void *vt; Inner479 in; int x;
  __forceinline void Ctor() {
    in.b = 0; in.e = 0; in.c = 0;
    char *m = (char *)FUN_0090cf54(8);
    in.b = m; in.e = m; in.c = m + 8; *m = 0;
    vt = &PTR_FUN_00a80810; x = 0;
  }
  __forceinline void Dtor() {
    vt = &PTR_FUN_00a80810;
    if (in.b) FUN_0090cf63(in.b);
  }
  Str479 *FUN_00603580(int, int, int);
  void FUN_00424380(Str479 *);
  void FUN_00414250();
};
static __forceinline Inner479 *In479(Str479 *p) { return p ? &p->in : 0; }
struct Sub479 {
  G479_1(a0) G479_1(a1)
  virtual void Release();
  virtual unsigned s0c();
  virtual int s10();
  G479_1(a5)
  virtual void s18(Str479 *);
  G479_1(a7)
  virtual __int64 s20();
  G479_1(a9)
  virtual __int64 s28();
  virtual __int64 s2c();
  G479_1(a12) G479_1(a13)
  virtual __int64 s38();
  G479_1(a15) G479_1(a16)
  virtual int s44();
};
struct VecS479 {
  Sub479 **b; Sub479 **e; Sub479 **c;
};
struct Item479 {
  G479_1(a0)
  virtual void AddRef();
  virtual void Release();
  virtual unsigned s0c();
  virtual void s10(Str479 *);
  G479_1(a5) G479_1(a6) G479_1(a7)
  virtual char s20();
  G479_1(a9)
  virtual int *s28();
  G479_1(a11)
  virtual float *s30();
  G479_1(a13)
  virtual __int64 s38();
  virtual __int64 s3c();
  virtual __int64 s40();
  G479_1(a17) G479_1(a18) G479_1(a19) G479_1(a20)
  virtual void s54(VecS479 *);
  G479_10(b) G479_1(c0)
  virtual char s84(int);
};
struct VecI479 {
  Item479 **b; Item479 **e; Item479 **c;
};
struct Pair479 { int id; Item479 *p; };
struct VecP479 {
  Pair479 *b; Pair479 *e; Pair479 *c;
  void FUN_0077c420(Pair479 *, Pair479 *);
  void FUN_0077d7e0(Pair479 *, Pair479 *, void *, int, int);
  void FUN_0077e550(Pair479 *);
  __forceinline void Push(Pair479 *pr, void *j) {
    Pair479 *q = e;
    if (q == c) {
      FUN_0077d7e0(q, pr, j, 1, 1);
    } else {
      if (q) {
        q->id = pr->id;
        q->p = pr->p;
        if (pr->p) pr->p->AddRef();
      }
      e = e + 1;
    }
  }
};
struct Elt479 { int id; Str479 s; char pad[0x10]; };
struct VecE479 { Elt479 *b; Elt479 *e; Elt479 *c; };
struct W479 {
  G479_10(a) G479_1(b0) G479_1(b1) G479_1(b2) G479_1(b3)
  virtual void s38(W479 *);
  G479_20(c)
  virtual W479 *s8c(int);
  G479_10(d) G479_5(e) G479_1(e0) G479_1(e1)
  virtual void sd4(int, int);
  G479_10(f)
  virtual void s100(int);
  G479_1(g0) G479_1(g1) G479_1(g2)
  virtual void s110(int, char);
  G479_5(h)
  virtual void s128(Str479 *);
  G479_10(i) G479_1(i0)
  virtual void s158(W479 *);
  G479_20(j) G479_5(k) G479_1(k0) G479_1(k1)
  virtual void s1c8(int, void *);
};
struct SP479 { W479 *p; void FUN_005447b0(W479 *); };
struct P479 {
  G479_1(a0) G479_1(a1)
  virtual void Release();
  virtual W479 *s0c();
  G479_1(a4) G479_1(a5)
  virtual void s18(int, int);
};
struct Mgr479 {
  G479_1(a0) G479_1(a1) G479_1(a2)
  virtual char s0c(int, int, P479 **);
};
struct Mgr2479 {
  G479_20(a) G479_5(b) G479_1(c0) G479_1(c1) G479_1(c2) G479_1(c3)
  virtual void s74(VecE479 *);
  G479_1(d0)
  virtual void s7c(int, VecI479 *);
};
struct Rect479 { int l; int t; int w; int h; };
struct Img479 {
  G479_10(a) G479_1(b0) G479_1(b1)
  virtual Rect479 *s30();
};
struct Res479 {
  void *vt; Img479 *p; char rest[0x10];
  void FUN_00602b70(int, int, int, int, int);
  void FUN_00602be0();
};
struct Obj479 { void *FUN_00915cb7(Item479 *); };
struct G479 {
  void *vt; int m4; char ready; char p9[7];
  W479 *m10; int m14[3];
  int type; int m24; int m28;
  VecP479 v2c; VecP479 v38;
  char p44[0x3c];
  int m80; int m84; int m88; int m8c;
  __int64 total; int m98; int m9c;
  char pa0[0x10];
  __int64 mb0;
  Str479 sb8; Str479 scc; Str479 se0; Str479 sf4; Str479 s108;
  char p11c[8];
  unsigned m124; unsigned m128;
  void FUN_0077c660(W479 *);
  void FUN_0077e600(W479 *);
  void FUN_00786690(W479 *);
  void FUN_0077bec0(W479 *, Str479 *, Str479 *);
  void FUN_0077a6f0(W479 *, unsigned, unsigned);
  void FUN_00779660(W479 *, int, int, int, Str479 *, int, int, int, int, int);
  void FUN_0077b960(W479 *, int, int, int, int, int, int);
  void FUN_0077a250(int, int, int, W479 *, int);
  void FUN_007794e0(W479 *, int, int, int, int, int, int, int, int);
  void FUN_007795a0(W479 *, int, Item479 *);
  bool FUN_007876b0(W479 *w);
};
#define G479_TAIL() \
  sfc.Dtor(); s110.Dtor(); sc4.Dtor(); sd8.Dtor(); sa8.Dtor(); s94.Dtor(); \
  if (v24.b) FUN_0090cf63(v24.b); \
  s70.Dtor();
#define G479_SPECIAL(t) ((t) == 0x6a357b96 || (t) == (int)0xea597195 || (t) == 0xa5a72d1)
#define G479_ENDE() \
  { \
    Elt479 *p = v88.b; Elt479 *pe = v88.e; \
    if (p != pe) { \
      Str479 *q = &p->s; \
      do { \
        q->Dtor(); \
        q = (Str479 *)((char *)q + 0x28); \
      } while ((Elt479 *)((char *)q - 4) != pe); \
      p = v88.b; \
    } \
    if (p) FUN_0090cf63(p); \
  }
#define G479_BAR(i) \
  { \
    float *f = v18.b[i]->s30(); \
    FUN_0077a250(0x140155c8, (int)(DAT_00ab54cc / (*f * DAT_00a80aa0) + DAT_00ab54c8 - DAT_00aa209c), m9c, w, id4c); \
    Item479 *it = v18.b[i]; \
    float *fa = (float *)it->s28(); \
    float *fb = it->s30(); \
    FUN_007794e0(w, id40, 0x104, m9c, 0x6e, 1, 0, (int)(*fb * DAT_00a80aa0), (int)(*fa * DAT_00a80aa0)); \
  }
#pragma code_seg(".text$007876B0")
bool G479::FUN_007876b0(W479 *w)
{
    Pair479 pair;
    if (w == 0)
    {
        return false;
    }
    if (ready)
    {
        return true;
    }
    Str479 s70;
    s70.Ctor();
    int id3c = 0xabcdf00;
    int id40 = 0xabce600;
    VecS479 v24;
    v24.b = 0;
    v24.e = 0;
    v24.c = 0;
    Str479 s94;
    s94.Ctor();
    Str479 sa8;
    sa8.Ctor();
    Str479 sd8;
    sd8.Ctor();
    Str479 sc4;
    sc4.Ctor();
    Str479 s110;
    s110.Ctor();
    Str479 sfc;
    sfc.Ctor();
    Str479 t50;
    char j37;
    VC0(*(uint**)&DAT_00b43d5c,10);
    FUN_00913c72();
    if (m28 == 0)
    {
        sb8.FUN_00424380(t50.FUN_00603580(0x6a3ff01c, 0xaa5690b0, 1));
        t50.Dtor();
        scc.FUN_00424380(t50.FUN_00603580(0x6a3ff01c, 0xca569b75, 1));
        t50.Dtor();
        se0.FUN_00424380(t50.FUN_00603580(0x6a3ff01c, 0xca569897, 1));
        t50.Dtor();
        sf4.FUN_00424380(t50.FUN_00603580(0x6a3ff01c, 0xca569b75, 1));
        t50.Dtor();
        *(int *)&mb0 = 1;
    }
    else
    {
        sb8.FUN_00424380(t50.FUN_00603580(0x6a3ff01c, 0xaa569dcd, 1));
        t50.Dtor();
        scc.FUN_00424380(t50.FUN_00603580(0x6a3ff01c, 0x0a569c81, 1));
        t50.Dtor();
        se0.FUN_00424380(t50.FUN_00603580(0x6a3ff01c, 0xea569c2f, 1));
        t50.Dtor();
        sf4.FUN_00424380(t50.FUN_00603580(0x6a3ff01c, 0x0a569c81, 1));
        t50.Dtor();
        *(int *)&mb0 = 0xc;
    }
    ((int *)&mb0)[1] = 0;
    P479 *p14 = 0;
    Mgr479 *mgr = (Mgr479 *)FUN_0090ddf1();
    if (p14)
    {
        p14->Release();
        p14 = 0;
    }
    if (mgr->s0c(0x4386d516, 0x5386d516, &p14))
    {
        ((SP479 *)&m10)->FUN_005447b0(p14->s0c());
        p14->s18(1, 0);
        p14->s18(2, 0);
        p14->s18(0x10000, 0);
        p14->s18(0x20, 0);
        p14->s18(0x40, 0);
        p14->s18(0x1000, 1);
        p14->s18(0x2000, 1);
        p14->s18(0x4000, 1);
        m10->s110(0x100, 1);
        m10->s110(0x10000, 1);
        m10->s110(0x200000, 0);
        m10->s110(0x800, 0);
        m10->s110(0x8000, 0);
        m10->s110(4, 1);
        m10->s100(0x423278e);
        w->s38(m10);
    }
    if (p14)
    {
        p14->Release();
    }
    if (type == 1)
    {
        Res479 res;
        res.FUN_00602b70(0x856ddbac, 0x46a006b0, 0x140155f2, 1, 0);
        m84 = res.p->s30()->w;
        m88 = res.p->s30()->h / 2;
        FUN_0077c660(w);
        ready = 1;
        res.FUN_00602be0();
        G479_TAIL();
        return true;
    }
    if (type == 2)
    {
        Res479 res;
        res.FUN_00602b70(0x856ddbac, 0x46a006b0, 0x140155d2, 1, 0);
        m84 = res.p->s30()->w;
        m88 = res.p->s30()->h / 2;
        FUN_0077e600(w);
        ready = 1;
        res.FUN_00602be0();
        G479_TAIL();
        return true;
    }
    if (m24 != 0)
    {
        FUN_00786690(w);
        sfc.FUN_00414250();
        s110.FUN_00414250();
        sc4.FUN_00414250();
        sd8.FUN_00414250();
        sa8.FUN_00414250();
        s94.FUN_00414250();
        if (v24.b)
        {
            FUN_0090cf63(v24.b);
        }
        s70.FUN_00414250();
        return true;
    }
    VecE479 v88;
    v88.b = 0;
    v88.e = 0;
    v88.c = 0;
    ((Mgr2479 *)VC0(*(uint**)&DAT_00b43cec,52))->s74(&v88);
    unsigned f48 = 0;
    unsigned ei = 0;
    {
        {
            unsigned n = v88.e - v88.b;
            if (n != 0)
            {
                Elt479 *p = v88.b;
                do
                {
                    if (p->id == type)
                    {
                        goto found;
                    }
                    ei++;
                    p++;
                }
                while (ei < n);
            }
        }
        ei = f48;
    }
    found:
    {
        Inner479 *src = In479(&v88.b[ei].s);
        if (src != &s94.in)
        {
            s94.in.FUN_00408a70(src->b, src->e, &j37);
        }
    }
    VecI479 v18;
    v18.b = 0;
    v18.e = 0;
    v18.c = 0;
    ((Mgr2479 *)VC0(*(uint**)&DAT_00b43cec,52))->s7c(v88.b[ei].id, &v18);
    v38.FUN_0077c420(v38.b, v38.e);
    unsigned u30;
    unsigned j;
    for (u30 = 0; u30 < (unsigned)(v18.e - v18.b); u30++)
    {
        f48 = 0;
        char f10 = 0;
        v18.b[u30]->s54(&v24);
        pair.p = 0;
        int pid = *v18.b[u30]->s28();
        Item479 *pit = v18.b[u30];
        pair.id = pid;
        if (pit)
        {
            pit->AddRef();
            pair.p = pit;
        }
        v38.Push(&pair, &j37);
        for (j = 0; j < (unsigned)(v24.e - v24.b); j++)
        {
            if (v24.b[j]->s10() == 1)
            {
                if (f48 == 0)
                {
                    int t = type;
                    f48 = 1;
                    if (!G479_SPECIAL(t) || v18.b[u30]->s40() != 0)
                    {
                        m124++;
                    }
                }
                if (v24.b[j]->s44() & 1)
                {
                    if (v24.b[j]->s0c() <= 0x64 || 0 != v24.b[j]->s38())
                    {
                        m124++;
                    }
                }
            }
            else
            {
                if (f10 == 0)
                {
                    int t = type;
                    f10 = 1;
                    if (!G479_SPECIAL(t) || v18.b[u30]->s38() != 0)
                    {
                        m128++;
                    }
                }
                if (v24.b[j]->s44() & 1)
                {
                    if (v24.b[j]->s0c() <= 0x64 || v24.b[j]->s28() != 0)
                    {
                        m128++;
                    }
                }
            }
        }
        for (j = 0; j < (unsigned)(v24.e - v24.b); j++)
        {
            v24.b[j]->Release();
        }
        v24.e = v24.b;
        if (pair.p)
        {
            pair.p->Release();
        }
    }
    Res479 res;
    res.FUN_00602b70(0x856ddbac, 0x46a006b0, 0x140155d2, 1, 0);
    m84 = res.p->s30()->w;
    m88 = res.p->s30()->h / 2;
    if (m124 == 0 && m128 == 0)
    {
        t50.FUN_00603580(0x6a3ff01c, 0x4a5cb4b6, 1);
        FUN_0077bec0(w, &s94, &t50);
        for (j = 0; j < (unsigned)(v18.e - v18.b); j++)
        {
            v18.b[j]->Release();
        }
        v18.e = v18.b;
        ready = 1;
        t50.Dtor();
        res.FUN_00602be0();
        if (v18.b)
        {
            FUN_0090cf63(v18.b);
        }
        G479_ENDE();
        G479_TAIL();
        return true;
    }
    u30 = m124;
    f48 = m128;
    if (u30 > 9)
    {
        u30 = 9;
    }
    if (f48 > 9)
    {
        f48 = 9;
    }
    FUN_0077a6f0(w, u30, f48);
    int l124 = m98;
    {
        int lbc = m9c;
        v2c.FUN_0077c420(v2c.b, v2c.e);
        FUN_00779660(m10, 0xabcde00, 0x14, 8, &s94, 0, 0x4a809916, 0x44, 0x55, 0x66);
        int id = 0xabcde01;
        unsigned c14;
        unsigned f84;
        unsigned i;
        if (m124 != 0)
        {
            FUN_00779660(m10, 0xabcde01, 0x12, m98 - m88, &sb8, 0, 0xea85d304, 0x44, 0x55, 0x66);
            FUN_00779660(m10, 0xabcde02, m84 - 0x26, m98 - m88, &scc, 6, 0xea85d304, 0x44, 0x55, 0x66);
            total = 0;
            c14 = 0;
            id = 0xabcde03;
            for (i = 0; i < (unsigned)(v18.e - v18.b); i++)
            {
                v18.b[i]->s54(&v24);
                f84 = 0;
                for (j = 0; j < (unsigned)(v24.e - v24.b); j++)
                {
                    if (v24.b[j]->s10() != 1)
                    {
                        continue;
                    }
                    if (f84 == 0)
                    {
                        if (c14 < 9)
                        {
                            int t = type;
                            if (!G479_SPECIAL(t) || v18.b[i]->s40() != 0)
                            {
                                f84 = 1;
                                v18.b[i]->s10(&sa8);
                                FUN_00779660(m10, id, 0x30, m98, &sa8, 0, 0xea85d306, 0x44, 0x55, 0x66);
                                id++;
                                FUN_005f9ab0(v18.b[i]->s40() * mb0, &s70);
                                total += v18.b[i]->s40() * mb0;
                                FUN_00779660(m10, id, m84 - 0x26, m98, &s70, 6, 0xea85d306, 0, 0x66, 0);
                                id++;
                                t50.Ctor();
                                FUN_00779660(m10, id, 0x102, m9c, &t50, 0, 0xea85d305, 0x44, 0x55, 0x66);
                                t50.Dtor();
                                m10->s8c(id)->s110(1, 0);
                                id++;
                                m98 += m88;
                                c14++;
                            }
                        }
                        else
                        {
                            total += v18.b[i]->s40() * mb0;
                        }
                    }
                    if (c14 < 9)
                    {
                        if (v24.b[j]->s0c() <= 0x64 || v24.b[j]->s38() != 0)
                        {
                            if (v24.b[j]->s44() & 1)
                            {
                                v24.b[j]->s18(&sd8);
                                FUN_00779660(m10, id, 0x30, m98, &sd8, 0, 0xea85d305, 0x44, 0x55, 0x66);
                                id++;
                                FUN_005f9ab0(v24.b[j]->s38() * mb0, &s70);
                                FUN_00779660(m10, id, m84 - 0x26, m98, &s70, 6, 0xea85d305, 0, 0x66, 0);
                                id++;
                                FUN_0090f574(&s70, DAT_00a8281c, v24.b[j]->s20());
                                FUN_00779660(m10, id, 0x102, m9c, &s70, 0, 0xea85d305, 0x44, 0x55, 0x66);
                                if (v24.b[j]->s44() & 2)
                                {
                                    m10->s8c(id)->s110(1, 1);
                                }
                                else
                                {
                                    m10->s8c(id)->s110(1, 0);
                                }
                                id++;
                                m98 += m88;
                                c14++;
                            }
                        }
                    }
                }
                for (j = 0; j < (unsigned)(v24.e - v24.b); j++)
                {
                    v24.b[j]->Release();
                }
                v24.e = v24.b;
            }
            if (!(u30 & 1))
            {
                m98 += m88;
            }
            FUN_00779660(m10, id, 0xfa, m98, &s108, 0, 0xea85d304, 0x44, 0x55, 0x66);
            id++;
            FUN_005f9ab0(total, &s70);
            FUN_00779660(m10, id, m84 - 0x26, m98, &s70, 6, 0xea85d304, 0, 0x66, 0);
            id++;
        }
        unsigned c14_s1;
        if (m128 != 0)
        {
            int id4c = 0xabce200;
            FUN_00779660(m10, id, 0x12, m9c - m88, &se0, 0, 0xea85d304, 0x44, 0x55, 0x66);
            id++;
            FUN_00779660(m10, id, m84 - 0x26, m9c - m88, &sf4, 6, 0xea85d304, 0x44, 0x55, 0x66);
            id++;
            total = 0;
            c14_s1 = 0;
            for (i = 0; i < (unsigned)(v18.e - v18.b); i++)
            {
                v18.b[i]->s54(&v24);
                f84 = 0;
                for (j = 0; j < (unsigned)(v24.e - v24.b); j++)
                {
                    if (v24.b[j]->s10() != 0)
                    {
                        continue;
                    }
                    if (f84 == 0)
                    {
                        f84 = 1;
                        if (c14_s1 < 9)
                        {
                            int t = type;
                            if (!G479_SPECIAL(t) || v18.b[i]->s38() != 0)
                            {
                                v18.b[i]->s10(&sa8);
                                FUN_0077b960(w, id40, 0x12, m9c, 0x140155b7, 0, 0);
                                Item479 *oit = v18.b[i];
                                W479 *pw = w->s8c(id40);
                                if (pw)
                                {
                                    Obj479 *ob = (Obj479 *)FUN_005e55e0(0x14);
                                    void *o = ob ? ob->FUN_00915cb7(oit) : 0;
                                    pw->s1c8(0x4bfee088, o);
                                }
                                FUN_00779660(m10, id, 0x30, m9c, &sa8, 0, 0xea85d306, 0x44, 0x55, 0x66);
                                id++;
                                FUN_005f9ab0(v18.b[i]->s3c() * mb0, &s70);
                                total += v18.b[i]->s3c() * mb0;
                                FUN_00779660(m10, id, m84 - 0x26, m9c, &s70, 6, 0xea85d306, 0x77, 0, 0);
                                id++;
                                t50.Ctor();
                                FUN_00779660(m10, id, 0x102, m9c, &t50, 0, 0xea85d305, 0x44, 0x55, 0x66);
                                t50.Dtor();
                                m10->s8c(id)->s110(1, 0);
                                id++;
                                G479_BAR(i);
                                Item479 *q = v18.b[i];
                                Pair479 pr;
                                pr.p = 0;
                                pr.id = id3c;
                                if (q)
                                {
                                    q->AddRef();
                                    pr.p = q;
                                }
                                v2c.FUN_0077e550(&pr);
                                if (!v18.b[i]->s20())
                                {
                                    w->s8c(id4c)->s110(1, 1);
                                    w->s8c(id3c)->s110(1, 1);
                                }
                                else
                                {
                                    w->s8c(id4c)->s110(1, 0);
                                    w->s8c(id3c)->s110(1, 0);
                                }
                                char on = 0;
                                switch (v18.b[i]->s0c())
                                {
                                    case 0x09188f42:
                                    case 0xaa538cb3:
                                    on = v18.b[i]->s84(0xca565486);
                                    break;
                                    case 0x09188f4c:
                                    case 0x4a538cc6:
                                    on = v18.b[i]->s84(0xea5654b6);
                                    break;
                                    case 0x28f55a9f:
                                    on = v18.b[i]->s84(0xea567bc3);
                                    break;
                                    case 0x8910bc8a:
                                    on = v18.b[i]->s84(0xca58e540);
                                    break;
                                    case 0xa2963983:
                                    case 0xa2963984:
                                    on = v18.b[i]->s84(0x0a567baa);
                                    break;
                                }
                                w->s8c(id40)->s110(1, on);
                                id4c++;
                                id3c++;
                                id40++;
                                m9c += m88;
                                c14_s1++;
                                if (pr.p)
                                {
                                    pr.p->Release();
                                }
                            }
                        }
                        else
                        {
                            total += v18.b[i]->s3c() * mb0;
                        }
                    }
                    if (c14_s1 < 9)
                    {
                        if (v24.b[j]->s0c() <= 0x64 || v24.b[j]->s28() != 0)
                        {
                            if (v24.b[j]->s44() & 1)
                            {
                                v24.b[j]->s18(&sc4);
                                FUN_0077b960(w, id40, 0x12, m9c, 0x140155b7, 0, 0);
                                FUN_007795a0(w, id40, v18.b[i]);
                                FUN_00779660(m10, id, 0x30, m9c, &sc4, 0, 0xea85d305, 0x44, 0x55, 0x66);
                                id++;
                                FUN_005f9ab0(v24.b[j]->s2c() * mb0, &s70);
                                FUN_00779660(m10, id, m84 - 0x26, m9c, &s70, 6, 0xea85d305, 0x77, 0, 0);
                                id++;
                                FUN_0090f574(&s70, DAT_00a8281c, v24.b[j]->s20());
                                FUN_00779660(m10, id, 0x102, m9c, &s70, 0, 0xea85d305, 0x44, 0x55, 0x66);
                                if (v24.b[j]->s44() & 2)
                                {
                                    m10->s8c(id)->s110(1, 1);
                                }
                                else
                                {
                                    m10->s8c(id)->s110(1, 0);
                                }
                                id++;
                                G479_BAR(i);
                                Item479 *q = v18.b[i];
                                Pair479 pr;
                                pr.p = 0;
                                pr.id = id3c;
                                if (q)
                                {
                                    q->AddRef();
                                    pr.p = q;
                                }
                                v2c.FUN_0077e550(&pr);
                                w->s8c(id4c)->s110(1, 0);
                                w->s8c(id3c)->s110(1, 0);
                                w->s8c(id40)->s110(1, 0);
                                id4c++;
                                id3c++;
                                id40++;
                                m9c += m88;
                                c14_s1++;
                                if (pr.p)
                                {
                                    pr.p->Release();
                                }
                            }
                        }
                    }
                }
                for (j = 0; j < (unsigned)(v24.e - v24.b); j++)
                {
                    v24.b[j]->Release();
                }
                v24.e = v24.b;
            }
            if (!(f48 & 1))
            {
                m9c += m88;
            }
            FUN_00779660(m10, id, 0xfa, m9c, &s108, 0, 0xea85d304, 0x44, 0x55, 0x66);
            FUN_005f9ab0(total, &s70);
            id++;
            FUN_00779660(m10, id, m84 - 0x26, m9c, &s70, 6, 0xea85d304, 0x77, 0, 0);
        }
        W479 *pc;
        Str479 t128;
        FUN_0077b960(w, 0x67, 0xe, m80 - 0x28, 0x144161eb, 0, 1);
        w->s8c(0x67)->sd4(0xb4, 0x1e);
        w->s8c(0x167)->sd4(0xb4, 0x1e);
        pc = w->s8c(0x67);
        t50.in.FUN_004089b0(In479(t128.FUN_00603580(0x0a554ae8, 0x2a6cd8fd, 1)), 0, -1, &j37);
        t50.vt = &PTR_FUN_00a80810;
        t50.x = 0;
        pc->s128(&t50);
        t50.Dtor();
        t128.Dtor();
        w->s8c(0x67)->s158(w);
        FUN_0077b960(w, 0x6d, m84 - 0xc3, m80 - 0x28, 0x144161eb, 0, 1);
        w->s8c(0x6d)->sd4(0xb4, 0x1e);
        w->s8c(0x16d)->sd4(0xb4, 0x1e);
        pc = w->s8c(0x6d);
        t50.in.FUN_004089b0(In479(t128.FUN_00603580(0x6a231eaa, 0x6a56b0bb, 1)), 0, -1, &j37);
        t50.vt = &PTR_FUN_00a80810;
        t50.x = 0;
        pc->s128(&t50);
        t50.Dtor();
        t128.Dtor();
        w->s8c(0x6d)->s158(w);
        FUN_0077b960(w, 0x451, m84 - 0x21, l124 + 4, 0x140155cb, 0, 0);
        w->s8c(0x451)->s158(w);
        FUN_0077b960(w, 0x452, m84 - 0x21, l124 + m88 * 8 + 4, 0x140155cc, 0, 0);
        w->s8c(0x452)->s158(w);
        FUN_0077b960(w, 0x453, m84 - 0x21, lbc + 4, 0x140155cb, 0, 0);
        w->s8c(0x453)->s158(w);
        FUN_0077b960(w, 0x454, m84 - 0x21, lbc + m88 * 8 + 4, 0x140155cc, 0, 0);
    }
    w->s8c(0x454)->s158(w);
    w->s8c(0x451)->s110(1, 0);
    if (m124 <= 9)
    {
        w->s8c(0x452)->s110(1, 0);
    }
    w->s8c(0x453)->s110(1, 0);
    if (m128 <= 9)
    {
        w->s8c(0x454)->s110(1, 0);
    }
    for (j = 0; j < (unsigned)(v18.e - v18.b); j++)
    {
        v18.b[j]->Release();
    }
    v18.e = v18.b;
    ready = 1;
    res.FUN_00602be0();
    if (v18.b)
    {
        FUN_0090cf63(v18.b);
    }
    G479_ENDE();
    G479_TAIL();
    return true;
}
#pragma code_seg()
