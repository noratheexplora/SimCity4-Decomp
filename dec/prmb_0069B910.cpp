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
float *  FUN_0067be90(float *param_1, undefined4 param_2);
undefined4  FUN_0067cd20(undefined4 *param_1);
undefined4 __fastcall FUN_006814c0(int param_1);
undefined4 __fastcall FUN_00683460(int param_1, int _edx, uint param_2, int param_3, uint *param_4);
undefined4 __fastcall FUN_00685610(int *param_1);
undefined4 __fastcall FUN_006857e0(int param_1);
/* WARNING: Restarted to delay deadcode elimination for space: stack */ char __fastcall FUN_00685d70(int param_1);
void __fastcall FUN_0068ecf0(int *param_1, int _edx, int *param_2, char param_3);
/* WARNING: Removing unreachable block (ram,0x00692a10) */ void __fastcall FUN_00692510(uint *param_1);
uint  FUN_00697e70(uint param_1);
void __fastcall FUN_00698610(int param_1, int _edx, int *param_2, int param_3);
/* WARNING: Removing unreachable block (ram,0x0069bcb5) */ void  FUN_0069b910(undefined **param_1);
void __fastcall FUN_0069ca80(uint param_1, int _edx, int *param_2);
undefined1  FUN_006a1a40(int *param_1);
int __fastcall FUN_006a1de0(int param_1, int _edx, float param_2);
uint FUN_004081d0(...);
uint FUN_00408480(...);
uint FUN_004089b0(...);
uint FUN_00408a70(...);
uint FUN_00408be0(...);
uint FUN_0043af80(...);
uint FUN_00441a60(...);
uint FUN_00442640(...);
uint FUN_00459170(...);
uint FUN_0045e410(...);
uint FUN_00462f00(...);
uint FUN_004696c0(...);
uint FUN_00473ec0(...);
uint FUN_004862f0(...);
uint FUN_00497520(...);
uint FUN_00497a00(...);
uint FUN_004a3d10(...);
uint FUN_004c9470(...);
uint FUN_004e40a0(...);
uint FUN_004f0940(...);
uint FUN_004f5a00(...);
uint FUN_0051ca60(...);
uint FUN_005e4130(...);
uint FUN_005e4500(...);
uint FUN_005e55e0(...);
uint FUN_005f4250(...);
uint FUN_005fd4b0(...);
uint FUN_00603220(...);
uint FUN_0067a250(...);
uint FUN_0067b3b0(...);
uint FUN_0067bba0(...);
uint FUN_00680cc0(...);
uint FUN_00682330(...);
uint FUN_00685ae0(...);
uint FUN_00691e20(...);
uint FUN_00695790(...);
uint FUN_00696b80(...);
uint FUN_00699030(...);
uint FUN_00699f70(...);
uint FUN_0069a7c0(...);
uint FUN_0069b550(...);
uint FUN_0069b720(...);
uint FUN_0069f850(...);
uint FUN_006c0f30(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090ddf1(...);
uint FUN_0090f574(...);
uint FUN_009133da(...);
uint FUN_009134d6(...);
uint FUN_00913a29(...);
uint FUN_00913a46(...);
uint FUN_0091a225(...);
uint FUN_0091c2c5(...);
uint FUN_0091c31f(...);
uint FUN_0091c52a(...);
uint FUN_009753ea(...);
uint FUN_0099bdfe(...);
uint FUN_009d7e63(...);
uint FUN_009eef04(...);
extern undefined DAT_00b024f4;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d00;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d5c;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43d8c;
extern undefined DAT_00b43dc0;
extern undefined DAT_00b4854c;
extern undefined DAT_00b48550;
extern undefined DAT_00b4855c;
extern undefined DAT_00b48560;
extern undefined DAT_00b48564;
extern undefined DAT_00b48570;
extern undefined DAT_00b48574;
extern undefined DAT_00b48578;
extern undefined DAT_00b48584;
extern undefined DAT_00b48588;
extern undefined DAT_00b4858c;
extern undefined DAT_00b48598;
extern undefined DAT_00b4859c;
extern undefined DAT_00b485a0;
extern undefined DAT_00b485a8;
extern undefined DAT_00b48620;
extern undefined DAT_00b48624;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00a86364;

/* mac: nSCRes::ParseColorAlpha (mac 0041d4a4, fp) */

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

int _memmove(...);


__int64 __cdecl ABI_0090cf63(int);
char __cdecl ABI_00603220(int,int,int,int);
struct TC_0069a7c0_5 { void FUN_0069a7c0(int,int,int,int,int); };
int __cdecl ABI_00695790(int,int);
int __cdecl ABI_00696b80(int,int);
char __cdecl ABI_005fd4b0(int,int,int);
struct TC_00699f70_1 { void FUN_00699f70(int); };
struct TC_0069b550_1 { void FUN_0069b550(int); };
int __cdecl ABI_004696c0(int,int,int,int);
struct TC_004862f0_1 { int FUN_004862f0(int); };
struct TC_00408a70_3 { __int64 FUN_00408a70(int,int,int); };
struct TC_0069b720_1 { int FUN_0069b720(int); };
struct TC_004e40a0_1 { int FUN_004e40a0(int); };
struct TC_00462f00_1 { int FUN_00462f00(int); };
struct TC_004f0940_1 { void FUN_004f0940(int); };
struct TC_004a3d10_2 { void FUN_004a3d10(int,int); };
void __cdecl ABI_00459170(int,int,int);
struct gm463_3S { char *b, *e, *c; void FUN_00408480(int); __int64 FUN_00408a70(char*, char*, void*); };
struct gm463_3W { int vt; gm463_3S s; int x; char *FUN_009d7e63(); };
struct gm463_3Mh { char color; gm463_3Mh *parent, *left, *right; };
struct gm463_3M { gm463_3Mh *h; uint n; int pad;
  ushort *FUN_00699030(uint*); void FUN_00458e00(gm463_3Mh*); void FUN_004c9470(gm463_3M*); };
struct gm463_3MV { gm463_3M *b, *e, *c;
  void FUN_0069a7c0(gm463_3M*, gm463_3M*, void*, int, int); void FUN_004e40a0(gm463_3MV*); };
struct gm463_3R { int x0; int x4; ushort w8; unsigned char ba; gm463_3MV v; char b18; int x1c; int arr[4]; int pad; __int64 m30; __int64 m38; };
struct gm463_3X { char a[0x10]; __int64 x10; char c[8]; };
struct gm463_3XV { gm463_3X *b, *e, *c; };
struct gm463_3UV { uint *b, *e, *c; void FUN_00462f00(gm463_3UV*); int _pad_prm[3]; };
struct gm463_3N { gm463_3N *next; uint k4; uint *b; uint *e; uint *c; };
struct gm463_3H; struct gm463_3It { gm463_3N *n; gm463_3H *t; };
struct gm463_3Pr { uint key; gm463_3UV v; };
struct gm463_3H { int a; gm463_3N **b, **e; int d; uint cnt;
  void FUN_00699f70(gm463_3It*); void FUN_0069b550(gm463_3It*); char *FUN_004862f0(uint*); gm463_3R *FUN_0069b720(uint*);
  void FUN_004f0940(uint); void FUN_004a3d10(gm463_3It*, gm463_3Pr*); };
#define GM463_HA ((gm463_3H*)&DAT_00b4855c)
#define GM463_HB ((gm463_3H*)&DAT_00b48570)
#define GM463_HC ((gm463_3H*)&DAT_00b48584)
#define GM463_HD ((gm463_3H*)&DAT_00b48598)
#define GM463_CT(w) w.s.b=0; w.s.e=0; w.s.c=0; { char *qq=(char*)FUN_0090cf54(8); w.s.b=qq; w.s.e=qq; w.s.c=qq+8; *qq=0; } w.vt=(int)&PTR_FUN_00a80810; w.x=0;
#pragma code_seg(".text$0069B910")
void FUN_0069b910(int *p, uint key, char flag)
{
    uint sz2;
    unsigned char dummy;
    uint k;
    ushort w;
    gm463_3W tw;
    gm463_3S ts;
    gm463_3W str1;
    gm463_3W str2;
    gm463_3It it;
    int *a;
    int *o;
    {
        gm463_3XV vv;
        {
            gm463_3R rec;
            rec.x0 = 0;
            rec.x4 = 0;
            rec.w8 = 0;
            rec.ba = 0;
            rec.v.b = 0;
            rec.v.e = 0;
            rec.v.c = 0;
            rec.b18 = 0;
            rec.x1c = 0;
            rec.m30 = 0;
            rec.m38 = 0;
            rec.arr[2] = 0;
            rec.arr[1] = 0;
            rec.arr[0] = 0;
            GM463_CT(str1)
  GM463_CT(str2)
  a = (int *)VC1(p,9,0x20);
            if (a != 0)
            {
                o = (int *)VC0(a,5);
                VC1(o,55,&str2);
            }
            else
            {
                ts.FUN_00408480(0xa8cff4);
                char *tb = ts.b;
                unsigned char c_504 = dummy;
                str2.s.FUN_00408a70(tb,ts.e,&dummy);
                if (tb != 0)
                {
                    ABI_0090cf63((int)tb);
                }
            }
            if (0 == ABI_00603220((int)&str1,(int)p,0x8a416a99,0))
            {
                a = (int *)VC1(p,9,0x899afbad);
                if (a != 0)
                {
                    o = (int *)VC0(a,5);
                    VC1(o,55,&str1);
                }
                else
                {
                    ts.FUN_00408480(0xa8cff4);
                    char *tb2 = ts.b;
                    str1.s.FUN_00408a70(tb2,ts.e,&dummy);
                    if (tb2 != 0)
                    {
                        ABI_0090cf63((int)tb2);
                    }
                }
            }
            a = (int *)VC1(p,9,0x27812832);
            if (a != 0)
            {
                o = (int *)VC0(a,5);
                VC1(o,13,&dummy);
                rec.x4 = dummy;
                if (rec.x4 < 0 || rec.x4 >= 4)
                {
                    gm463_3W c_494 = tw;
                    GM463_CT(c_494)
      FUN_0090f574(&tw,0xab0be8,str1.FUN_009d7e63());
                    char *wb = tw.s.b;
                    tw.vt = (int)&PTR_FUN_00a80810;
                    if (wb != 0)
                    {
                        ABI_0090cf63((int)wb);
                    }
                    rec.x4 = 0;
                }
            }
            else
            {
                rec.x4 = 0;
            }
            a = (int *)VC1(p,9,0x27812833);
            if (a != 0)
            {
                o = (int *)VC0(a,5);
                VC1(o,13,&dummy);
                rec.x0 = dummy;
            }
            else
            {
                rec.x0 = 0;
            }
            a = (int *)VC1(p,9,0x27812834);
            {
                gm463_3M mp;
                if (a != 0)
                {
                    o = (int *)VC0(a,5);
                    uint n = VC0(o,4);
                    uint *d = (uint *)VC0(o,103);
                    mp.n = 0;
                    mp.h = (gm463_3Mh *)FUN_0090cf54(0x18);
                    mp.n = 0;
                    mp.h->color = 0;
                    mp.h->parent = 0;
                    mp.h->left = mp.h;
                    mp.h->right = mp.h;
                    for (uint i = 0; i < n; ++i)
                    {
                        ++i;
                        k = d[i];
                        w = *(ushort *)(d + i + 1);
                        *mp.FUN_00699030(&k) = w;
                    }
                    {
                        gm463_3M *ve = rec.v.e;
                        if (ve != rec.v.c)
                        {
                            if (ve != 0)
                            {
                                ve->FUN_004c9470(&mp);
                                ve = rec.v.e;
                            }
                            rec.v.e = ve + 1;
                        }
                        else
                        {
                            rec.v.FUN_0069a7c0(ve,&mp,&dummy,1,1);
                        }
                    }
                    k = ABI_00695790(rec.x0,rec.x4);
                    rec.w8 = *mp.FUN_00699030(&k);
                    if (mp.n != 0)
                    {
                        mp.FUN_00458e00(mp.h->parent);
                        mp.h->left = mp.h;
                        mp.h->parent = 0;
                        mp.h->right = mp.h;
                        mp.n = 0;
                    }
                    if (mp.h != 0)
                    {
                        ABI_0090cf63((int)mp.h);
                    }
                }
                else
                {
                    rec.w8 = 0;
                }
            }
            rec.b18 = 0;
            a = (int *)VC1(p,9,0x27812836);
            if (a != 0)
            {
                o = (int *)VC0(a,5);
                rec.b18 = (char)VC0(o,62);
            }
            a = (int *)VC1(p,9,0x499afa38);
            if (a != 0)
            {
                o = (int *)VC0(a,5);
                VC1(o,13,&rec.ba);
            }
            else
            {
                rec.ba = 0x1e;
            }
            ABI_00696b80((int)&rec,(int)p);
            a = (int *)VC1(p,9,0x27812810);
            if (a != 0)
            {
                o = (int *)VC0(a,5);
                uint n2 = VC0(o,4);
                int *src = (int *)VC0(o,111);
                for (uint i2 = 0; i2 < n2; i2++)
                {
                    rec.arr[i2] = src[i2];
                }
            }
            else
            {
                rec.arr[0] = rec.arr[1] = rec.arr[2] = 0;
            }
            if (!(ABI_005fd4b0((int)p,0x49cac341,(int)&rec.m30) != 0))
            {
                rec.m30 = 0;
            }
            rec.m38 = 0;
            vv.b = 0;
            vv.e = 0;
            vv.c = 0;
            VC2(*(int **)&DAT_00b43d64,50,p,&vv);
            for (gm463_3X *q = vv.b; q != vv.e; ++q)
            {
                rec.m38 += q->x10;
            }
            if (flag == 0)
            {
                gm463_3N *n3;
                for (n3 = GM463_HA->b[key % (uint)(GM463_HA->e - GM463_HA->b)]; n3 != 0; n3 = n3->next)
                {
                    if (n3->k4 == key)
                    {
                        break;
                    }
                }
                if (n3 > 0)
                {
                    it.n = n3;
                    it.t = GM463_HA;
                    GM463_HA->FUN_00699f70(&it);
                }
                for (n3 = GM463_HB->b[key % (uint)(GM463_HB->e - GM463_HB->b)]; n3 != 0; n3 = n3->next)
                {
                    if (n3->k4 == key)
                    {
                        break;
                    }
                }
                if (n3 > 0)
                {
                    it.n = n3;
                    gm463_3H * c_66 = it.t;
                    GM463_HB->FUN_00699f70(&it);
                    it.t = GM463_HB;
                }
                for (n3 = GM463_HC->b[key % (uint)(GM463_HC->e - GM463_HC->b)]; n3 != 0; n3 = n3->next)
                {
                    if (key == (uint)n3->b)
                    {
                        break;
                    }
                }
                if (n3 != 0)
                {
                    it.n = n3;
                    GM463_HC->FUN_0069b550(&it);
                    it.t = GM463_HC;
                }
                gm463_3N *cur = 0;
                for (uint i3 = 0; i3 < (uint)(GM463_HD->e - GM463_HD->b); ++i3)
                {
                    if (GM463_HD->b[i3] != 0)
                    {
                        cur = GM463_HD->b[i3];
                        break;
                    }
                }
                while (cur != 0)
                {
                    uint *ee = cur->e;
                    int a_108 = (int)ee;
                    long a_162 = (int)&dummy;
                    uint *f = (uint *)ABI_004696c0((int)cur->b,a_108,(int)&key,a_162);
                    if (ee != f)
                    {
                        cur->e = cur->e - 1;
                        uint *nx = f + 1;
                        if (nx != ee)
                        {
                            _memmove(f,nx,(char *)ee - (char *)nx);
                        }
                    }
                    if (cur->next == 0)
                    {
                        uint h = cur->k4 % (uint)(GM463_HD->e - GM463_HD->b);
                        uint sz = GM463_HD->e - GM463_HD->b;
                        while (++h < sz)
                        {
                            if (cur != 0)
                            {
                                break;
                            }
                            cur = GM463_HD->b[h];
                        }
                        cur = 0;
                    }
                    else
                    {
                        cur = cur->next;
                    }
                }
            }
            gm463_3S *ds = (gm463_3S *)(GM463_HA->FUN_004862f0(&key) + 4);
            if (&str1.s != ds)
            {
                ds->FUN_00408a70(str1.s.b,str1.s.e,&dummy);
            }
            ds = (gm463_3S *)(GM463_HB->FUN_004862f0(&key) + 4);
            if (&str2.s != ds)
            {
                ds->FUN_00408a70(str2.s.b,str2.s.e,&dummy);
            }
            gm463_3R *dr = GM463_HC->FUN_0069b720(&key);
            dr->x0 = rec.x0;
            dr->x4 = rec.x4;
            dr->w8 = rec.w8;
            dr->ba = rec.ba;
            dr->v.FUN_004e40a0(&rec.v);
            dr->b18 = rec.b18;
            dr->x1c = rec.x1c;
            uint i4 = 0;
            if (i4 < 3)
            {
                do
                {
                    dr->arr[i4] = rec.arr[i4];
                    ++i4;
                }
                while (i4 < 3);
            }
            dr->m30 = rec.m30;
            dr->m38 = rec.m38;
            a = (int *)VC1(p,9,0x27812870);
            {
                gm463_3It it_s1;
                if (a != 0)
                {
                    o = (int *)VC0(a,5);
                    for (uint i5 = 0; i5 < VC0(o,4); ++i5)
                    {
                        uint v = ((uint *)VC0(o,103))[i5];
                        gm463_3N *n4;
                        p = (int *)(n4);
                        for (n4 = GM463_HD->b[v % (uint)(GM463_HD->e - GM463_HD->b)]; n4 != 0; n4 = n4->next)
                        {
                            if (v == n4->k4)
                            {
                                break;
                            }
                        }
                        if (n4 == 0)
                        {
                            gm463_3UV empty;
                            empty.b = 0;
                            empty.e = 0;
                            empty.c = 0;
                            {
                                gm463_3Pr pr;
                                pr.key = v;
                                pr.v.FUN_00462f00(&empty);
                                GM463_HD->FUN_004f0940(*(uint *)&DAT_00b485a8 + 1);
                                GM463_HD->FUN_004a3d10(&it_s1,&pr);
                                for (n4 = GM463_HD->b[v % (uint)(GM463_HD->e - GM463_HD->b)]; n4 != 0; n4 = n4->next)
                                {
                                    if (n4->k4 == v)
                                    {
                                        break;
                                    }
                                }
                                it_s1.t = GM463_HD;
                                if (pr.v.b != 0)
                                {
                                    ABI_0090cf63((int)pr.v.b);
                                }
                            }
                        }
                        uint *e2 = n4->e;
                        uint *b2 = n4->b;
                        if ((uint *)ABI_004696c0((int)b2,(int)e2,(int)&key,(int)&dummy) == e2)
                        {
                            if (e2 != n4->c)
                            {
                                if (e2 != 0)
                                {
                                    *e2 = key;
                                }
                                n4->e = n4->e + 1;
                            }
                            else
                            {
                                sz2 = e2 - b2;
                                uint one = 1;
                                uint *mx = &one;
                                if (sz2 >= 1)
                                {
                                    mx = &sz2;
                                }
                                one = *mx + sz2;
                                uint *nb;
                                if (one != 0)
                                {
                                    nb = (uint *)FUN_0090cf54(one * 4);
                                }
                                else
                                {
                                    nb = 0;
                                }
                                uint *ob = n4->b;
                                uint *w2;
                                if (e2 == ob)
                                {
                                    w2 = nb;
                                }
                                else
                                {
                                    unsigned bytes = (char *)e2 - (char *)ob;
                                    w2 = (uint *)((char *)_memmove(nb,ob,bytes) + bytes);
                                }
                                *w2 = key;
                                n4->c = nb + one;
                                if (0 != n4->b)
                                {
                                    ABI_0090cf63((int)n4->b);
                                }
                                n4->b = nb;
                                n4->e = (w2 + 1);
                            }
                        }
                    }
                }
            }
            if (0 != vv.b)
            {
                ABI_0090cf63((int)vv.b);
            }
            char *sb = str2.s.b;
            str2.vt = (int)&PTR_FUN_00a80810;
            if (sb != 0)
            {
                ABI_0090cf63((int)sb);
            }
            sb = str1.s.b;
            str1.vt = (int)&PTR_FUN_00a80810;
            if (sb != 0)
            {
                ABI_0090cf63((int)sb);
            }
            ABI_00459170((int)rec.v.b,(int)rec.v.e,(int)&dummy);
            if (rec.v.b != 0)
            {
                ABI_0090cf63((int)rec.v.b);
            }
        }
    }
}
#pragma code_seg()
