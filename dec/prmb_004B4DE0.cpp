//@@block 004B4DE0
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
undefined4 __fastcall FUN_004abb10(int param_1, int _edx, undefined4 *param_2, undefined4 *param_3);
undefined4  FUN_004ae200(float *param_1, byte *param_2);
undefined4 __fastcall FUN_004b04f0(int *param_1);
uint __fastcall FUN_004b0990(int param_1, int _edx, uint param_2);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ /* WARNING: Restarted to delay deadcode elimination for space: stack */ undefined4 __fastcall FUN_004b0c10(int param_1, int _edx, int *param_2);
/* WARNING: Removing unreachable block (ram,0x004b2b33) */ bool __fastcall FUN_004b2a20(int **param_1, int _edx, int *param_2, int param_3);
void __fastcall FUN_004b44f0(int param_1, int _edx, int *param_2);
/* WARNING: Type propagation algorithm not settling */ uint __fastcall FUN_004b4de0(int ****param_1, int _edx, int *param_2);
uint __fastcall FUN_004b7ef0(int *param_1, int _edx, float param_2, float param_3, uint param_4);
undefined4 __fastcall FUN_004b8ab0(int param_1);
void __fastcall FUN_004b93b0(int *param_1);
undefined4 __fastcall FUN_004ba320(int *param_1, int _edx, int param_2, int param_3, uint param_4);
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ bool  FUN_004bcb00(float *param_1, undefined4 *param_2);
void __fastcall FUN_004be180(int *param_1, int _edx, float *param_2, undefined4 param_3, char param_4);
uint FUN_00411870(...);
uint FUN_00413e60(...);
uint FUN_00413fe0(...);
uint FUN_00441a60(...);
uint FUN_004422a0(...);
uint FUN_00462f00(...);
uint FUN_0048ee50(...);
uint FUN_004ae850(...);
uint FUN_004afc20(...);
uint FUN_004b0390(...);
uint FUN_004b24c0(...);
uint FUN_004b2510(...);
uint FUN_004b3200(...);
uint FUN_004b37b0(...);
uint FUN_004b3810(...);
uint FUN_004b38b0(...);
uint FUN_004b3d60(...);
uint FUN_004b9250(...);
uint FUN_004b9d90(...);
uint FUN_004b9ff0(...);
uint FUN_004f0940(...);
uint FUN_0051ca60(...);
uint FUN_0053dcf0(...);
uint FUN_005ce3f0(...);
uint FUN_005d6f90(...);
uint FUN_005d9730(...);
uint FUN_005d9fa0(...);
uint FUN_005e55e0(...);
uint FUN_005e5620(...);
uint FUN_005ea080(...);
uint FUN_005fb1d0(...);
uint FUN_00602160(...);
uint FUN_006f1530(...);
uint FUN_007dc1a0(...);
uint FUN_007dc1b0(...);
uint FUN_007dc1d0(...);
uint FUN_007dc200(...);
uint FUN_007dc2f0(...);
uint FUN_007dcb30(...);
uint FUN_007dcc10(...);
uint FUN_007dcd00(...);
uint FUN_008793ec(...);
uint FUN_0088fefb(...);
uint FUN_0088ff0a(...);
uint FUN_00890198(...);
uint FUN_0090cf54(...);
uint FUN_0090cf63(...);
uint FUN_0090cf9a(...);
uint FUN_00913a29(...);
extern undefined DAT_00000009;
extern undefined DAT_00a8fe8c;
extern undefined DAT_00b0958c;
extern undefined DAT_00b207e4;
extern undefined DAT_00b217f0;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43d00;
extern undefined DAT_00b43d04;
extern undefined DAT_00b43d08;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d10;
extern undefined DAT_00b43d54;
extern undefined DAT_00b43d64;
extern undefined DAT_00b43d68;
extern undefined DAT_00b43dc4;
extern undefined DAT_00b43dd0;
extern undefined DAT_00b43dd8;
extern undefined PTR_FUN_00a86364;
extern undefined PTR_FUN_00a90168;
extern undefined PTR_FUN_00a90180;
extern code *_DAT_00000008;
extern uint fRam00000000;
typedef uint SHORT;
uint _puStack_d8;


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

short _memmove(...);
#pragma code_seg(".text$004B4DE0")
  uint __fastcall FUN_004b4de0(int ****param_1, int _edx, int *param_2)
{
    uint stack0xfffffe84;
    uint stack0xfffffe87;
    uint stack0xfffffe8c;
    uint stack0xfffffe90;
    uint unaff_EBP;
    uint unaff_EBX;
    undefined4 *puVar1;
    int *piVar2;
    int **_Src;
    int ***_Src_00;
    byte bVar3;
    char cVar4;
    uint uVar5;
    int ***pppiVar6;
    int ****ppppiVar7;
    int ***pppiVar8;
    int **ppiVar9;
    int ****ppppiVar10;
    undefined4 *puVar11;
    undefined4 *puVar12;
    undefined4 *puVar13;
    int *piVar14;
    int **ppiVar15;
    int **ppiVar16;
    void *pvVar17;
    int ***pppiVar18;
    int *****pppppiVar19;
    undefined4 *puVar20;
    ushort uVar21;
    int unaff_ESI;
    undefined1 *puVar22;
    uint unaff_EDI;
    int ****ppppiVar23;
    int iVar24;
    undefined2 *puVar25;
    int iVar26;
    int ****ppppiStack_18c;
    int ****ppppiStack_188;
    int ***pppiStack_184;
    int ****ppppiStack_180;
    int ****ppppiStack_16c;
    int ****local_168;
    int ****ppppiStack_164;
    int ****ppppiStack_160;
    int ****ppppiStack_15c;
    int ****ppppiStack_158;
    int ****ppppiStack_154;
    int ****ppppiStack_150;
    int ****ppppiStack_14c;
    int ***pppiStack_148;
    int ****ppppiStack_144;
    int ****ppppiStack_140;
    int ****local_13c;
    int ***pppiStack_138;
    {
        int ***pppiStack_134;
        int ***pppiStack_130;
        int ***pppiStack_12c;
        int ****ppppiStack_120;
        int ***pppiStack_11c;
        int ***pppiStack_118;
        int ***pppiStack_114;
        undefined4 uStack_110;
        undefined4 uStack_10c;
        int iStack_108;
        int ***pppiStack_104;
        int ***apppiStack_100 [3];
        undefined2 auStack_f4 [2];
        int ***pppiStack_f0;
        int ****ppppiStack_e4;
        undefined4 auStack_e0 [4];
        int aiStack_d0 [4];
        undefined1 auStack_c0 [44];
        int ****ppppiStack_94;
        undefined1 uStack_90;
        undefined4 uStack_88;
        undefined4 uStack_84;
        undefined4 *puStack_80;
        undefined4 auStack_78 [6];
        int aiStack_60 [4];
        undefined1 auStack_50 [40];
        undefined1 uStack_28;
        uVar21 = (ushort)unaff_ESI;
        ppppiStack_180 = (int ****)&local_168;
        *(undefined1 *)((int)param_1 + 0x19) = 1;
        pppiStack_184 = (int ***)0x4b4e08;
        local_13c = param_1;
        uVar5 = VC0(param_2,7);
        if (2 >= (ushort)ppppiStack_16c)
        {
            return uVar5 & 0xffffff00;
        }
        else
        {
            undefined4 auStack_ec [2];
            pppiStack_184 = (int ***)&pppiStack_118;
            ppppiStack_188 = (int ****)0x4b4e2c;
            VC0(param_2,9);
            ppppiStack_188 = (int ****)((int)pppiStack_11c * 4);
            ppppiStack_18c = (int ****)0x4b4e3d;
            pppiVar6 = (int ***)FUN_005e55e0();
            param_1[3] = pppiVar6;
            pppiVar6 = (int ***)0x0;
            if (pppiStack_11c != (int ***)0x0)
            {
                int *** c_39 = pppiStack_11c;
                do
                {
                    param_1[3][(int)pppiVar6] = (int **)0x0;
                    pppiVar6 = (int ***)((int)pppiVar6 + 1);
                }
                while (pppiVar6 < c_39);
            }
            ppppiStack_188 = (int ****)&local_168;
            ppppiStack_18c = (int ****)0x4b4e6c;
            VC0(param_2,9);
            ppppiStack_160 = (int ****)0x0;
            int ***pppiStack_118_s1;
            if (ppppiStack_16c != (int ****)0x0)
            {
                uStack_110 = 0;
                uStack_10c = 0;
                iStack_108 = 0;
                pppiStack_134 = (int ***)0xffff;
                do
                {
                    ppppiStack_18c = &pppiStack_104;
                    VC0(param_2,9);
                    pppiVar6 = ppppiStack_14c[3] + iStack_108;
                    for (ppiVar9 = *pppiVar6; ppiVar9 != (int **)0x0; ppiVar9 = (int **)ppiVar9[0x15])
                    {
                        ppiVar9 = *pppiVar6;
                        pppiVar6 = (int ***)(ppiVar9 + 0x15);
                    }
                    ppppiVar7 = *(int *****)(DAT_00b0958c + 8);
                    if (ppppiVar7 == (int ****)0x0)
                    {
                        ppppiStack_140 = ppppiVar7;
                        ppppiVar7 = (int ****)FUN_0090cf9a();
                    }
                    *(int ****)(DAT_00b0958c + 8) = *ppppiVar7;
                    *(int *)(DAT_00b0958c + 0xc) = *(int *)(DAT_00b0958c + 0xc) + 1;
                    ppppiVar7[1] = (int ***)0x0;
                    ppppiVar7[2] = (int ***)0x0;
                    ppppiVar7[3] = (int ***)0x0;
                    ppppiVar7[4] = (int ***)0x0;
                    ppppiVar7[5] = (int ***)0x0;
                    ppppiVar7[6] = (int ***)0x0;
                    ppppiVar7[7] = (int ***)0x0;
                    ppppiStack_140 = ppppiVar7;
                    pppiVar8 = (int ***)FUN_0090cf54(0xc);
                    *pppiVar8 = (int **)pppiVar8;
                    pppiVar8[1] = (int **)pppiVar8;
                    ppppiVar7[7] = pppiVar8;
                    *pppiVar6 = (int **)ppppiVar7;
                    FUN_005d9730(param_2,0xa821ef94,ppppiVar7,0);
                    VC1(param_2,9,&local_168);
                    ppppiStack_180 = (int ****)ppppiVar7[2];
                    pppiVar6 = ppppiVar7[1];
                    if (ppppiStack_16c < (int ****)(((int)ppppiStack_180 - (int)pppiVar6) / 0xc))
                    {
                        FUN_004b37b0(pppiVar6 + (int)ppppiStack_16c * 3,ppppiStack_180);
                        ppppiStack_154 = (int ****)0x0;
                    }
                    else
                    {
                        FUN_004b3d60(ppppiVar7[2],(int)ppppiStack_16c - ((int)ppppiVar7[2] - (int)pppiVar6) / 0xc,
                       &pppiStack_118_s1);
                        ppppiStack_154 = (int ****)0x0;
                    }
                    if ((int ****)0x0 != ppppiStack_16c)
                    {
                        do
                        {
                            VC1(param_2,9,auStack_ec);
                            VC1(param_2,9,&stack0xfffffe8c);
                            ppppiVar23 = (int ****)((int)ppppiVar7[1] + (int)ppppiStack_164);
                            ppppiStack_180 = (int ****)0x0;
                            ppppiStack_160 = ppppiVar23;
                            if ((int)(unaff_EBX) != (int)((int ****)0x0))
                            {
                                pppiStack_130 = (int ***)0x0;
                                pppiStack_12c = (int ***)((uint)pppiStack_12c & 0xffff0000);
                                do
                                {
                                    VC1(param_2,9,&pppiStack_104);
                                    VC1(param_2,12,&pppiStack_104);
                                    pppiVar6 = ppppiVar23[1];
                                    pppiStack_134 = apppiStack_100[0];
                                    pppiStack_138 = pppiStack_104;
                                    if (pppiVar6 == ppppiVar23[2])
                                    {
                                        ppppiStack_14c = (int ****)((int)pppiVar6 - (int)*ppppiVar23 >> 4);
                                        ppppiStack_158 = (int ****)0x1;
                                        pppppiVar19 = &ppppiStack_158;
                                        if (ppppiStack_14c != (int ****)0x0)
                                        {
                                            pppppiVar19 = &ppppiStack_14c;
                                        }
                                        ppppiVar7 = (int ****)((int)*pppppiVar19 + (int)ppppiStack_14c);
                                        ppppiStack_14c = ppppiVar7;
                                        ppppiStack_158 = ppppiVar7 == (int ****)0x0 ? (int ****)0x0 : (int ****)FUN_0090cf54((int)ppppiVar7 * 0x10);
                                        ppppiVar10 = ppppiStack_158;
                                        for (pppiVar8 = *ppppiVar23; pppiVar8 != pppiVar6; pppiVar8 = pppiVar8 + 4)
                                        {
                                            if (ppppiVar10 != (int ****)0x0)
                                            {
                                                *ppppiVar10 = (int ***)*pppiVar8;
                                                ppppiVar10[1] = (int ***)pppiVar8[1];
                                                ppppiVar10[3] = (int ***)pppiVar8[3];
                                                ppppiVar10[2] = (int ***)pppiVar8[2];
                                                ppppiVar7 = ppppiStack_14c;
                                                ppppiVar23 = ppppiStack_160;
                                            }
                                            ppppiVar10 = ppppiVar10 + 4;
                                        }
                                        if (ppppiVar10 != (int ****)0x0)
                                        {
                                            *ppppiVar10 = pppiStack_138;
                                            ppppiVar10[1] = pppiStack_134;
                                            ppppiVar10[3] = pppiStack_12c;
                                            ppppiVar10[2] = pppiStack_130;
                                        }
                                        if (*ppppiVar23 != (int ***)0x0)
                                        {
                                            FUN_0090cf63(*ppppiVar23);
                                        }
                                        ppppiVar23[2] = (int ***)(ppppiStack_158 + (int)ppppiVar7 * 4);
                                        *ppppiVar23 = (int ***)ppppiStack_158;
                                        ppppiVar7 = ppppiStack_144;
                                        ppppiVar23[1] = (int ***)(ppppiVar10 + 4);
                                    }
                                    else
                                    {
                                        if (pppiVar6 != (int ***)0x0)
                                        {
                                            *pppiVar6 = (int **)pppiStack_104;
                                            pppiVar6[1] = (int **)apppiStack_100[0];
                                            pppiVar6[2] = (int **)pppiStack_130;
                                            pppiVar6[3] = (int **)pppiStack_12c;
                                        }
                                        ppppiVar23[1] = ppppiVar23[1] + 4;
                                    }
                                    ppppiStack_180 = (int ****)((int)ppppiStack_180 + 1);
                                }
                                while ((int)(ppppiStack_180) < (int)(unaff_EBX));
                            }
                            ppppiStack_154 = (int ****)((int)ppppiStack_154 + 1);
                            ppppiStack_164 = ppppiStack_164 + 3;
                        }
                        while (ppppiStack_154 < ppppiStack_16c);
                        ppppiStack_164 = (int ****)0x0;
                    }
                    VC1(param_2,9,&ppppiStack_16c);
                    ppppiStack_158 = (int ****)0x0;
                    if ((int)(unaff_EBX) != (int)((int ****)0x0))
                    {
                        do
                        {
                            FUN_005d9730(param_2,0xa9b40f05,&pppiStack_184,0);
                            pppiStack_184 = (int ***)0x0;
                            pppiVar8 = pppiStack_184;
                            pppiVar6 = ppppiVar7[7];
                            ppiVar9 = (int **)FUN_0090cf54(0xc);
                            if (ppiVar9 + 2 != (int **)0x0)
                            {
                                ppiVar9[2] = (int *)pppiVar8;
                            }
                            ppiVar15 = pppiVar6[1];
                            ppiVar9[1] = (int *)ppiVar15;
                            *ppiVar9 = (int *)pppiVar6;
                            *ppiVar15 = (int *)ppiVar9;
                            pppiVar6[1] = ppiVar9;
                            ppppiStack_158 = (int ****)((int)ppppiStack_158 + 1);
                        }
                        while ((int)(ppppiStack_158) < (int)(unaff_EBX));
                    }
                    FUN_005d9fa0(param_2,&stack0xfffffe87);
                    VC1(param_2,9,ppppiVar7 + 8);
                    VC1(param_2,9,ppppiVar7 + 9);
                    VC1(param_2,9,ppppiVar7 + 10);
                    unaff_EBP = (uint)(ppppiVar7 + 0xb);
                    ppppiVar23 = ppppiVar7 + 0xd;
                    iVar26 = 4;
                    do
                    {
                        VC1(param_2,12,&pppiStack_118_s1);
                        ppppiVar10 = (int ****)&ppppiStack_14c;
                        if ((int)(unaff_EBX) < (int)((int ****)0x10000))
                        {
                            ppppiVar10 = (int ****)&stack0xfffffe90;
                        }
                        *(undefined2 *)unaff_EBP = *(undefined2 *)ppppiVar10;
                        iVar24 = 4;
                        do
                        {
                            if ((ushort)ppppiStack_18c < 4)
                            {
                                ppppiStack_15c = (int ****)0xffff;
                                VC1(param_2,12,&ppppiStack_150);
                                ppppiVar10 = (int ****)&ppppiStack_15c;
                                if ((int)(unaff_EBX) < (int)((int ****)0x10000))
                                {
                                    ppppiVar10 = (int ****)&stack0xfffffe90;
                                }
                                *(undefined2 *)ppppiVar23 = *(undefined2 *)ppppiVar10;
                                ppppiVar23 = (int ****)((int)ppppiVar23 + 2);
                                iVar24 = iVar24 + -1;
                            }
                            else
                            {
                                VC1(param_2,7,ppppiVar23);
                                ppppiVar23 = (int ****)((int)ppppiVar23 + 2);
                                iVar24 = iVar24 + -1;
                            }
                        }
                        while (iVar24 != 0);
                        unaff_EBP = (uint)((int ****)((int)unaff_EBP + 2));
                        iVar26 = iVar26 + -1;
                    }
                    while (iVar26 != 0);
                    if ((ushort)ppppiStack_18c < 4)
                    {
                        VC1(param_2,12,&pppiStack_104);
                    }
                    else
                    {
                        VC1(param_2,7,&iStack_108);
                    }
                    if (4 < (ushort)unaff_EBP)
                    {
                        ppppiStack_18c = (int ****)&ppppiStack_154;
                        VC0(param_2,9);
                        ppppiStack_18c = ppppiStack_154;
                        ppppiVar23 = ppppiVar7 + 4;
                        FUN_005ce3f0();
                        ppppiStack_150 = (int ****)0x0;
                        if (ppppiStack_154 != (int ****)0x0)
                        {
                            do
                            {
                                ppppiStack_18c = (int ****)&ppppiStack_140;
                                VC0(param_2,8);
                                ppppiStack_120 = ppppiStack_144;
                                pppiStack_11c = (int ***)0x0;
                                VC1(param_2,12,&pppiStack_11c);
                                pppiStack_118_s1 = (int ***)((uint)pppiStack_118_s1 & 0xffff0000);
                                VC1(param_2,7,&pppiStack_11c);
                                pppiVar6 = (*(int **** volatile*)&ppppiVar23)[1];
                                if (pppiVar6 == ppppiVar23[2])
                                {
                                    ppppiStack_144 = (int ****)(((int)pppiVar6 - (int)*ppppiVar23) / 0xc);
                                    ppppiStack_158 = (int ****)0x1;
                                    pppppiVar19 = &ppppiStack_158;
                                    if (ppppiStack_144 != (int ****)0x0)
                                    {
                                        pppppiVar19 = &ppppiStack_144;
                                    }
                                    unaff_ESI = (int)*pppppiVar19 + (int)ppppiStack_144;
                                    if (unaff_ESI != 0)
                                    {
                                        ppppiStack_18c = (int ****)(unaff_ESI * 0xc);
                                        ppppiStack_15c = (int ****)FUN_0090cf54();
                                        ppppiVar10 = ppppiStack_15c;
                                    }
                                    else
                                    {
                                        ppppiStack_15c = (int ****)0x0;
                                        ppppiVar10 = ppppiStack_15c;
                                    }
                                    for (pppiVar8 = *ppppiVar23; pppiVar8 != pppiVar6; pppiVar8 = pppiVar8 + 3)
                                    {
                                        if (ppppiVar10 != (int ****)0x0)
                                        {
                                            *ppppiVar10 = (int ***)*pppiVar8;
                                            ppppiVar10[1] = (int ***)pppiVar8[1];
                                            ppppiVar10[2] = (int ***)pppiVar8[2];
                                            ppppiVar7 = local_13c;
                                        }
                                        ppppiVar10 = ppppiVar10 + 3;
                                    }
                                    if (ppppiVar10 != (int ****)0x0)
                                    {
                                        ppppiVar10[1] = pppiStack_118_s1;
                                        ppppiVar10[2] = pppiStack_114;
                                        *ppppiVar10 = pppiStack_11c;
                                    }
                                    ppppiVar23 = ppppiVar7 + 4;
                                    ppppiStack_18c = (int ****)*ppppiVar23;
                                    if (ppppiStack_18c != (int ****)0x0)
                                    {
                                        FUN_0090cf63();
                                    }
                                    ppppiVar7[5] = (int ***)(ppppiVar10 + 3);
                                    ppppiVar7[6] = (int ***)(ppppiStack_15c + unaff_ESI * 3);
                                    *ppppiVar23 = (int ***)ppppiStack_15c;
                                    ppppiStack_150 = (int ****)((int)ppppiStack_150 + 1);
                                }
                                else
                                {
                                    ppppiVar23[1] = ppppiVar23[1] + 3;
                                    if (pppiVar6 != (int ***)0x0)
                                    {
                                        *pppiVar6 = (int **)pppiStack_11c;
                                        pppiVar6[1] = (int **)pppiStack_118_s1;
                                        pppiVar6[2] = (int **)pppiStack_114;
                                    }
                                    ppppiStack_150 = (int ****)((int)ppppiStack_150 + 1);
                                }
                            }
                            while (ppppiStack_150 < ppppiStack_154);
                        }
                    }
                    uVar21 = (ushort)unaff_ESI;
                    ppppiVar7[0x15] = (int ***)0x0;
                    ppppiStack_160 = (int ****)((int)ppppiStack_160 + 1);
                }
                while (ppppiStack_16c > ppppiStack_160);
            }
            ppppiStack_18c = (int ****)&ppppiStack_16c;
            undefined4 * c_64 = *(undefined4 * volatile*)&param_2;
            VC0(c_64,9);
            ppppiStack_164 = (int ****)0x0;
            if ((int)(unaff_EBX) != (int)((int ****)0x0))
            {
                do
                {
                    ppppiStack_16c = (int ****)0x0;
                    FUN_005d9730(c_64,0xa821ef94,&ppppiStack_16c,0);
                    puVar11 = (undefined4 *)FUN_0090cf54(0xc);
                    *puVar11 = (undefined4)(puVar11);
                    puVar11[1] = (undefined4)(puVar11);
                    ppppiStack_e4 = ppppiStack_16c;
                    puVar20 = auStack_78;
                    puVar12 = auStack_e0;
                    for (iVar26 = 0x14; iVar26 != 0; iVar26 = iVar26 + -1)
                    {
                        *puVar12 = *puVar20;
                        puVar20 = puVar20 + 1;
                        puVar12 = puVar12 + 1;
                    }
                    uStack_90 = uStack_28;
                    param_2 = 0;
                    uStack_84 = 0;
                    uStack_88 = 0;
                    puVar12 = (undefined4 *)FUN_0090cf54(0xc);
                    *puVar12 = (undefined4)(puVar12);
                    puVar12[1] = (undefined4)(puVar12);
                    puStack_80 = puVar12;
                    for (puVar20 = (undefined4 *)*puVar11; puVar20 != puVar11; puVar20 = (undefined4 *)*puVar20)
                    {
                        puVar13 = (undefined4 *)FUN_0090cf54(0xc);
                        if (puVar13 + 2 != (undefined4 *)0x0)
                        {
                            puVar13[2] = puVar20[2];
                        }
                        puVar1 = (undefined4 *)puVar12[1];
                        *puVar13 = (undefined4)(puVar12);
                        puVar13[1] = (undefined4)(puVar1);
                        *puVar1 = (undefined4)(puVar13);
                        puVar12[1] = (undefined4)(puVar13);
                    }
                    FUN_004f0940((int)ppppiStack_14c[0xb] + 1);
                    int ****ppppiStack_e4_s1;
                    FUN_004b3810(&pppiStack_114,&ppppiStack_e4_s1);
                    puVar12 = puStack_80;
                    puVar20 = (undefined4 *)*puStack_80;
                    while (puVar12 != puVar20)
                    {
                        puVar13 = (undefined4 *)*puVar20;
                        FUN_0090cf63(puVar20);
                        puVar20 = puVar13;
                    }
                    *puVar12 = (undefined4)(puVar12);
                    puVar12[1] = (undefined4)(puVar12);
                    FUN_0090cf63(puVar12);
                    if (param_2 != 0)
                    {
                        FUN_0090cf63(param_2);
                    }
                    puVar20 = (undefined4 *)*puVar11;
                    while (puVar20 != puVar11)
                    {
                        puVar12 = (undefined4 *)*puVar20;
                        puVar20 = puVar12;
                        FUN_0090cf63(puVar20);
                    }
                    *puVar11 = (undefined4)(puVar11);
                    puVar11[1] = (undefined4)(puVar11);
                    FUN_0090cf63(puVar11);
                    int *** c_6 = *(int *** volatile*)&pppiStack_114;
                    pppiVar6 = c_6;
                    auStack_ec[0] = uStack_110;
                    if (6 < uVar21)
                    {
                        FUN_005d9fa0(c_64,pppiStack_114 + 0x16);
                    }
                    *(undefined1 *)(pppiVar6 + 0x1b) = 0;
                    if (6 < uVar21)
                    {
                        VC1(c_64,9,&stack0xfffffe84);
                        uVar5 = 0;
                        if (unaff_EDI != 0)
                        {
                            do
                            {
                                FUN_005d9730(c_64,0x8b99ee7c,&ppppiStack_144,0);
                                ppiVar9 = pppiVar6[0x1a];
                                piVar14 = (int *)FUN_0090cf54(0xc);
                                if (piVar14 + 2 != (int *)0x0)
                                {
                                    piVar14[2] = (int)ppppiStack_144;
                                }
                                piVar2 = ppiVar9[1];
                                *piVar14 = (int)ppiVar9;
                                piVar14[1] = (int)piVar2;
                                *piVar2 = (int)piVar14;
                                ppiVar9[1] = piVar14;
                                uVar5 = uVar5 + 1;
                            }
                            while (uVar5 < unaff_EDI);
                        }
                    }
                    pppiVar6 = pppiVar6 + 4;
                    iVar26 = 4;
                    do
                    {
                        VC1(c_64,9,apppiStack_100 + 2);
                        pppiVar6[-2] = (int **)apppiStack_100[1];
                        FUN_005d9fa0(c_64,pppiVar6 + -1);
                        VC1(c_64,12,pppiVar6);
                        VC1(c_64,12,pppiVar6 + 1);
                        VC1(c_64,12,pppiVar6 + 2);
                        *(undefined1 *)((int)pppiVar6 + -3) = 0;
                        pppiVar6 = pppiVar6 + 5;
                        iVar26 = iVar26 + -1;
                    }
                    while (iVar26 != 0);
                    ppppiStack_164 = (int ****)((int)ppppiStack_164 + 1);
                }
                while ((int)(ppppiStack_164) < (int)(unaff_EBX));
            }
            if (uVar21 < 2)
            {
                VC0(c_64,9);
                ppppiVar7 = (int ****)0x0;
                if ((int)(unaff_EBP) != (int)((int ****)0x0))
                {
                    int **** c_243 = *(int **** volatile*)&ppppiStack_150;
                    ppppiVar23 = c_243 + -3;
                    do
                    {
                        ppppiVar7 = (int ****)((int)ppppiVar7 + 1);
                        (*(code*)(*ppppiVar23)[0x2f])(0);
                        FUN_005d9730(c_64,0xa821ef94,&stack0xfffffe90,0);
                    }
                    while ((int)(ppppiVar7) < (int)(unaff_EBP));
                }
            }
            else
            {
                VC1(c_64,9,&stack0xfffffe90);
                local_168 = (int ****)0x0;
                if ((int)(unaff_EBP) != (int)((int ****)0x0))
                {
                    do
                    {
                        VC1(c_64,9,&pppiStack_148);
                        VC1(c_64,9,&stack0xfffffe90);
                        pppiStack_138 = pppiStack_148;
                        pppiStack_134 = (int ***)0x0;
                        pppiStack_12c = (int ***)0x0;
                        pppiStack_130 = (int ***)0x0;
                        FUN_004f0940((int)ppppiStack_150[0x29d] + 1);
                        FUN_004b2510(&pppiStack_118_s1,&pppiStack_138);
                        if (pppiStack_134 != (int ***)0x0)
                        {
                            FUN_0090cf63(pppiStack_134);
                        }
                        pppiVar6 = pppiStack_118_s1;
                        ppppiStack_15c = (int ****)0x0;
                        pppiStack_f0 = pppiStack_114;
                        ppppiStack_154 = (int ****)0x0;
                        if (ppppiStack_16c != (int ****)0x0)
                        {
                            do
                            {
                                FUN_005d9730(c_64,0xa821ef94,&ppppiStack_15c,0);
                                ppiVar9 = pppiVar6[3];
                                if (ppiVar9 != pppiVar6[4])
                                {
                                    if (ppiVar9 != (int **)0x0)
                                    {
                                        *ppiVar9 = (int *)ppppiStack_15c;
                                    }
                                    pppiVar6[3] = pppiVar6[3] + 1;
                                }
                                else
                                {
                                    local_13c = (int ****)((int)ppiVar9 - (int)pppiVar6[2] >> 2);
                                    ppppiStack_140 = (int ****)0x1;
                                    (*(int **** volatile*)&ppppiVar7) = (int ****)&ppppiStack_140;
                                    if (local_13c != (int ****)0x0)
                                    {
                                        ppppiVar7 = (int ****)&local_13c;
                                    }
                                    iVar26 = (int)*ppppiVar7 + (int)local_13c;
                                    ppiVar15 = iVar26 == 0 ? (int **)0x0 : (int **)FUN_0090cf54(iVar26 * 4);
                                    _Src = pppiVar6[2];
                                    ppiVar16 = ppiVar15;
                                    if (ppiVar9 != _Src)
                                    {
                                        pvVar17 = (void *)(_memmove(ppiVar15,_Src,(int)ppiVar9 - (int)_Src));
                                        ppiVar16 = (int **)((int)pvVar17 + ((int)ppiVar9 - (int)_Src));
                                    }
                                    if (pppiVar6[2] != (int **)0x0)
                                    {
                                        FUN_0090cf63(pppiVar6[2]);
                                    }
                                    *ppiVar16 = (int *)ppppiStack_15c;
                                    pppiVar6[2] = ppiVar15;
                                    pppiVar6[3] = ppiVar16 + 1;
                                    pppiVar6[4] = ppiVar15 + iVar26;
                                }
                                ppppiStack_154 = (int ****)((int)ppppiStack_154 + 1);
                            }
                            while (ppppiStack_154 < ppppiStack_16c);
                        }
                        local_168 = (int ****)((int)local_168 + 1);
                    }
                    while ((int)(local_168) < (int)(unaff_EBP));
                }
            }
            int **** volatile c_20 = ppppiStack_150;
            ppppiVar7 = c_20;
            uVar21 = (short)c_20 + 0x54;
            VC0(c_64,8);
            VC1(c_64,8,ppppiVar7 + 0x16);
            VC1(c_64,8,ppppiVar7 + 0x17);
            VC1(c_64,8,ppppiVar7 + 0x18);
            VC1(c_64,12,ppppiVar7 + 0x295);
            FUN_005d9fa0(c_64,ppppiVar7 + 0x296);
            VC1(c_64,12,ppppiVar7 + 0x297);
            FUN_005d9fa0(c_64,ppppiVar7 + 0x298);
            if (5 < uVar21)
            {
                VC1(c_64,9,&ppppiStack_18c);
                ppppiStack_180 = (int ****)0x0;
                if ((int ****)0x0 != ppppiStack_18c)
                {
                    ppppiStack_154 = ppppiVar7 + 0xd;
                    do
                    {
                        ppppiStack_15c = (int ****)0x0;
                        FUN_005d9730(c_64,0xa821ef94,&ppppiStack_15c,0);
                        ppppiVar7 = apppiStack_100 + 2;
                        iVar26 = 4;
                        do
                        {
                            ppppiVar7[-2] = (int ***)0x0;
                            ppppiVar7[-1] = (int ***)0x0;
                            *ppppiVar7 = (int ***)0x0;
                            ppppiVar7 = ppppiVar7 + 4;
                            iVar26 = iVar26 + -1;
                        }
                        while (iVar26 != 0);
                        ppppiVar7 = apppiStack_100 + 2;
                        iVar26 = 4;
                        do
                        {
                            VC1(c_64,9,&pppiStack_184);
                            bVar3 = 0;
                            param_1 = (int ****)(*(int **** volatile*)&ppppiStack_188);
                            if (param_1 != (int ****)0x0)
                            {
                                do
                                {
                                    pppiVar6 = ppppiVar7[-1];
                                    VC1(c_64,9,&ppppiStack_18c);
                                    if (pppiVar6 == *ppppiVar7)
                                    {
                                        ppppiStack_15c = (int ****)((int)pppiVar6 - (int)ppppiVar7[-2] >> 2);
                                        ppppiStack_164 = (int ****)0x1;
                                        pppppiVar19 = &ppppiStack_164;
                                        if (ppppiStack_15c != (int ****)0x0)
                                        {
                                            pppppiVar19 = &ppppiStack_15c;
                                        }
                                        iVar24 = (int)*pppppiVar19 + (int)ppppiStack_15c;
                                        pppiVar8 = iVar24 == 0 ? (int ***)0x0 : (int ***)FUN_0090cf54(iVar24 * 4);
                                        _Src_00 = ppppiVar7[-2];
                                        pppiVar18 = pppiVar8;
                                        if (pppiVar6 != _Src_00)
                                        {
                                            pvVar17 = (void *)(_memmove(pppiVar8,_Src_00,(int)pppiVar6 - (int)_Src_00));
                                            pppiVar18 = (int ***)((int)pvVar17 + ((int)pppiVar6 - (int)_Src_00));
                                        }
                                        *pppiVar18 = (int **)ppppiStack_18c;
                                        if (ppppiVar7[-2] != (int ***)0x0)
                                        {
                                            FUN_0090cf63(ppppiVar7[-2]);
                                        }
                                        ppppiVar7[-2] = pppiVar8;
                                        ppppiVar7[-1] = pppiVar18 + 1;
                                        *ppppiVar7 = pppiVar8 + iVar24;
                                    }
                                    else
                                    {
                                        if (pppiVar6 != (int ***)0x0)
                                        {
                                            *pppiVar6 = (int **)ppppiStack_18c;
                                        }
                                        ppppiVar7[-1] = ppppiVar7[-1] + 1;
                                    }
                                    byte bVar3_ip139 = bVar3 + 1;
                                }
                                while ((int ****)(uint)bVar3 < param_1);
                            }
                            VC1(c_64,7,ppppiVar7 + 1);
                            ppppiVar7 = ppppiVar7 + 4;
                            iVar26 = iVar26 + -1;
                        }
                        while (iVar26 != 0);
                        ppppiStack_94 = ppppiStack_15c;
                        puVar25 = auStack_f4;
                        puVar20 = &uStack_84;
                        iVar24 = 0;
                        do
                        {
                            FUN_00462f00((int)apppiStack_100 + iVar24);
                            *(undefined2 *)puVar20 = *puVar25;
                            puVar25 = puVar25 + 8;
                            iVar24 = iVar24 + 0x10;
                            puVar20 = puVar20 + 4;
                            iVar26 = iVar26 + -1;
                        }
                        while (iVar26 != 0);
                        iVar26 = 4;
                        FUN_004f0940((int)ppppiStack_154[4] + 1);
                        FUN_004b38b0(&pppiStack_130,&ppppiStack_94);
                        puVar22 = auStack_50;
                        iVar26 = 4;
                        do
                        {
                            piVar14 = (int *)(puVar22 + -0x10);
                            puVar22 = puVar22 + -0x10;
                            if (*piVar14 != 0)
                            {
                                FUN_0090cf63(*piVar14);
                            }
                            iVar26 = iVar26 + -1;
                        }
                        while (iVar26 != 0);
                        puVar22 = auStack_c0;
                        iVar26 = 4;
                        do
                        {
                            piVar14 = (int *)(puVar22 + -0x10);
                            puVar22 = puVar22 + -0x10;
                            if (*piVar14 != 0)
                            {
                                FUN_0090cf63(*piVar14);
                            }
                            iVar26 = iVar26 + -1;
                        }
                        while (iVar26 != 0);
                        ppppiStack_180 = (int ****)((int)ppppiStack_180 + 1);
                    }
                    while (ppppiStack_180 < ppppiStack_18c);
                }
            }
            cVar4 = VC0(c_64,18);
            return (uint)(cVar4 == '\0');
        }
    }
}
#pragma code_seg()
