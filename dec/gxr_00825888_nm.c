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
void  FUN_00825888(int param_1, int param_2, undefined4 *param_3);
undefined4 __fastcall FUN_00825d00(int *param_1, int _edx, int param_2, int *param_3);
int __fastcall FUN_00825e80(int param_1, int _edx, byte param_2, byte param_3, byte param_4, byte param_5);
void __fastcall FUN_00826390(int param_1);
uint __fastcall FUN_00826510(int param_1, int _edx, int param_2, int param_3);
uint __fastcall FUN_008265d0(int *param_1, int _edx, uint param_2, uint param_3);
undefined4 __fastcall FUN_00826650(int param_1, int _edx, undefined1 param_2, undefined1 param_3, undefined1 param_4, undefined1 param_5);
void __fastcall FUN_00826880(undefined4 *param_1);
void  FUN_00826930();
void  FUN_00826940();
void __fastcall FUN_00826a30(int param_1);
uint __fastcall FUN_00826ad0(int *param_1, int _edx, undefined4 param_2, int *param_3, int *param_4, undefined4 param_5);
undefined4 __fastcall FUN_00826b80(int *param_1, int _edx, int *param_2, int *param_3);
uint FUN_00825c90();
uint FUN_00825d70();
uint FUN_00826370();
uint FUN_008264c0();
uint FUN_00913c1a();
extern undefined DAT_00bb8b00;
extern undefined PTR_FUN_00ac13ec;
extern undefined PTR_FUN_00ac1400;
extern undefined PTR_FUN_00b105a0;
extern undefined PTR_FUN_00b105a4;
extern uint iRam00000000;

#pragma code_seg(".text$00825888")
void  FUN_00825888(int param_1, int param_2, undefined4 *param_3)
{
  *param_3 = CONCAT31(CONCAT21(CONCAT11((&DAT_00bb8b00)[(byte)*(undefined2 *)(param_1 + 2)],
                                        (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_1 + 6)]),
                               (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_2 + 2)]),
                      (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_2 + 0x102)]);
  param_3[1] = CONCAT31(CONCAT21(CONCAT11((&DAT_00bb8b00)[(byte)*(undefined2 *)(param_1 + 10)],
                                          (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_1 + 0xe)]),
                                 (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_2 + 6)]),
                        (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_2 + 0x106)]);
  param_3[2] = CONCAT31(CONCAT21(CONCAT11((&DAT_00bb8b00)[(byte)*(undefined2 *)(param_1 + 0x12)],
                                          (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_1 + 0x16)]),
                                 (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_2 + 10)]),
                        (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_2 + 0x10a)]);
  param_3[3] = CONCAT31(CONCAT21(CONCAT11((&DAT_00bb8b00)[(byte)*(undefined2 *)(param_1 + 0x1a)],
                                          (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_1 + 0x1e)]),
                                 (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_2 + 0xe)]),
                        (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_2 + 0x10e)]);
  param_3[4] = CONCAT31(CONCAT21(CONCAT11((&DAT_00bb8b00)[(byte)*(undefined2 *)(param_1 + 0x22)],
                                          (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_1 + 0x26)]),
                                 (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_2 + 0x12)]),
                        (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_2 + 0x112)]);
  param_3[5] = CONCAT31(CONCAT21(CONCAT11((&DAT_00bb8b00)[(byte)*(undefined2 *)(param_1 + 0x2a)],
                                          (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_1 + 0x2e)]),
                                 (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_2 + 0x16)]),
                        (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_2 + 0x116)]);
  param_3[6] = CONCAT31(CONCAT21(CONCAT11((&DAT_00bb8b00)[(byte)*(undefined2 *)(param_1 + 0x32)],
                                          (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_1 + 0x36)]),
                                 (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_2 + 0x1a)]),
                        (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_2 + 0x11a)]);
  param_3[7] = CONCAT31(CONCAT21(CONCAT11((&DAT_00bb8b00)[(byte)*(undefined2 *)(param_1 + 0x3a)],
                                          (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_1 + 0x3e)]),
                                 (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_2 + 0x1e)]),
                        (&DAT_00bb8b00)[(byte)*(undefined2 *)(param_2 + 0x11e)]);
  return;
}



#pragma code_seg(".text$00825D00")
undefined4 __fastcall FUN_00825d00(int *param_1, int _edx, int param_2, int *param_3)
{
  if ((param_2 == 1) || (param_2 == 0x20732180)) {
    *param_3 = (int)param_1;
    (**(code **)(*param_1 + 4))();
    return 1;
  }
  if (param_2 != -0x7928d4a9) {
    return 0;
  }
  if (param_1 != (int *)0x0) {
    *param_3 = (int)(param_1 + 1);
    (**(code **)(*param_1 + 4))();
    return 1;
  }
  *param_3 = 0;
  (**(code **)(iRam00000000 + 4))();
  return 1;
}



#pragma code_seg(".text$00825E80")
int __fastcall FUN_00825e80(int param_1, int _edx, byte param_2, byte param_3, byte param_4, byte param_5)
{
  int iVar1;
  
  iVar1 = 0;
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 4:
  case 6:
    return (uint)(param_4 >> 3) +
           (((param_2 & 0xf8) + (param_5 & 0x80) * 2) * 0x20 + (param_3 & 0xf8)) * 4;
  case 5:
    return (uint)(param_4 >> 3) + ((param_2 & 0xf8) * 0x20 + (param_3 & 0xfc)) * 8;
  case 7:
    return ((param_5 & 0xf0) * 0x10 + (param_2 & 0xf0)) * 0x10 + (param_3 & 0xf0) +
           (uint)(param_4 >> 4);
  case 8:
  case 9:
    iVar1 = CONCAT31(CONCAT21(CONCAT11(param_5,param_2),param_3),param_4);
  }
  return iVar1;
}



#pragma code_seg(".text$00826390")
void __fastcall FUN_00826390(int param_1)
{
  uint stack0xffffffd0;

  char cVar1;
  int *piVar2;
  int *unaff_EBX;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  uint local_2c;
  uint auStack_28 [10];
  
  if ((*(int *)(param_1 + 0xc) == 3) || (*(int *)(param_1 + 0xc) == 1)) {
    piVar2 = (int *)FUN_00913c1a();
    local_2c = 0;
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)*piVar2)(0xc47b747c,&local_2c);
      if (cVar1 == '\0') {
        (**(code **)(*piVar2 + 0x24))(&stack0xffffffd0);
        *(int **)(param_1 + 0xc) = unaff_EBX;
        *(undefined4 *)(param_1 + 0x10) = unaff_ESI;
        return;
      }
      auStack_28[0] = auStack_28[0] & 0xfffffe40 | 0x40;
      auStack_28[1] = 0;
      auStack_28[2] = 0;
      auStack_28[3] = 0;
      auStack_28[4] = 0;
      (**(code **)(*unaff_EBX + 0x3c))(auStack_28);
      local_2c = local_2c | 0x80;
      if (0x10 < ((byte)local_2c & 0x3f)) {
        *(undefined4 *)(param_1 + 0x10) = 0x20;
        *(undefined4 *)(param_1 + 0xc) = 9;
        (**(code **)(*unaff_EDI + 8))();
        return;
      }
      *(undefined4 *)(param_1 + 0x10) = 0x10;
      *(undefined4 *)(param_1 + 0xc) = 7;
      (**(code **)(*unaff_EDI + 8))();
      return;
    }
    *(undefined4 *)(param_1 + 0xc) = 5;
    *(undefined4 *)(param_1 + 0x10) = 0x10;
  }
  return;
}



#pragma code_seg(".text$00826510")
uint __fastcall FUN_00826510(int param_1, int _edx, int param_2, int param_3)
{
  uint *puVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x3a);
  puVar1 = (uint *)(*(int *)(param_1 + 0x40) * param_3 + uVar2 * param_2 + *(int *)(param_1 + 0x3c))
  ;
  if (uVar2 == 2) {
    return (uint)(ushort)*puVar1;
  }
  if (uVar2 != 3) {
    if (uVar2 != 4) {
      return (uint)(byte)*puVar1;
    }
    return *puVar1;
  }
  return (uint)(uint3)*puVar1;
}



#pragma code_seg(".text$008265D0")
uint __fastcall FUN_008265d0(int *param_1, int _edx, uint param_2, uint param_3)
{
  uint in_EAX;
  uint uVar1;
  undefined4 extraout_ECX;
  undefined8 uVar2;
  
  if ((((*(byte *)(param_1 + 10) & 2) != 0) && (param_2 < (uint)param_1[7])) &&
     (param_3 < (uint)param_1[8])) {
    uVar2 = FUN_00825c90();
    uVar1 = (**(code **)(*param_1 + 0x54))((int)((ulonglong)uVar2 >> 0x20),extraout_ECX);
    return (uint)((uVar1 & (uint)uVar2) == (param_1[9] & (uint)uVar2));
  }
  return in_EAX & 0xffffff00;
}



#pragma code_seg(".text$00826650")
undefined4 __fastcall FUN_00826650(int param_1, int _edx, undefined1 param_2, undefined1 param_3, undefined1 param_4, undefined1 param_5)
{
  undefined3 uVar1;
  
  uVar1 = CONCAT21(CONCAT11(param_5,param_4),param_3);
  *(uint *)(param_1 + 0x30) = CONCAT31(uVar1,param_2);
  return CONCAT31(uVar1,1);
}



#pragma code_seg(".text$00826880")
void __fastcall FUN_00826880(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_00ac1400;
  param_1[1] = &PTR_FUN_00ac13ec;
  FUN_00826370();
  *(undefined1 *)(param_1 + 2) = 0;
  if ((int *)param_1[0x12] != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008268a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)param_1[0x12] + 8))();
    return;
  }
  return;
}



#pragma code_seg(".text$00826930")
void  FUN_00826930()
{
  ((uint (__fastcall*)())FUN_00825d00)();
  return;
}



#pragma code_seg(".text$00826940")
void  FUN_00826940()
{
  FUN_00825d70();
  return;
}



#pragma code_seg(".text$00826A30")
void __fastcall FUN_00826a30(int param_1)
{
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffffd;
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00826a3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x48) + 0x20))();
    return;
  }
  return;
}



#pragma code_seg(".text$00826AD0")
uint __fastcall FUN_00826ad0(int *param_1, int _edx, undefined4 param_2, int *param_3, int *param_4, undefined4 param_5)
{
  uint stack0xffffffd0;

  uint uVar1;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_20 = *param_4;
  local_1c = param_4[1];
  local_10 = *param_3;
  local_c = param_3[1];
  local_8 = param_3[2];
  local_4 = param_3[3];
  local_18 = (local_8 - local_10) + local_20;
  local_14 = (local_4 - local_c) + local_1c;
  uVar1 = (**(code **)(*param_1 + 0xa4))(param_1,&local_10,&local_20,param_5);
  if ((char)uVar1 != '\0') {
    uVar1 = (**(code **)(*param_1 + 0xb8))(local_c,&local_20,&stack0xffffffd0);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}



#pragma code_seg(".text$00826B80")
undefined4 __fastcall FUN_00826b80(int *param_1, int _edx, int *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int extraout_ECX;
  int iVar5;
  undefined4 unaff_EBP;
  int iVar6;
  undefined **ppuVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 auStack_bc [4];
  undefined4 uStack_ac;
  undefined4 *puStack_a8;
  undefined4 uStack_a4;
  undefined4 *puStack_a0;
  code *pcStack_9c;
  undefined1 *puStack_98;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined4 uStack_70;
  undefined1 local_6c [4];
  int iStack_68;
  int iStack_64;
  code *pcStack_60;
  code *pcStack_5c;
  undefined *apuStack_58 [6];
  uint uStack_40;
  char acStack_3c [20];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_10;
  int iStack_c;
  
  param_1[0xc] = param_1[0xc] + 1;
  puStack_98 = local_6c;
  pcStack_9c = (code*)0x826ba2;
  (**(code **)(*param_2 + 0x3c))();
  pcStack_9c = (code*)0x826bac;
  iStack_78 = (**(code **)(*param_2 + 0x8c))();
  pcStack_9c = (code*)0x826bba;
  iVar1 = (**(code **)(*param_1 + 0x8c))();
  iVar5 = param_3[2] - *param_3;
  iVar6 = param_3[3] - param_3[1];
  switch(uStack_70) {
  case 4:
  case 5:
  case 6:
  case 7:
    iStack_7c = 2;
    break;
  case 8:
  case 9:
    iStack_7c = 4;
    break;
  default:
    iStack_7c = 0;
  }
  pcStack_9c = (code*)(param_1 + 3);
  switch(param_1[3]) {
  case 4:
  case 5:
  case 6:
  case 7:
    iStack_84 = 2;
    break;
  case 8:
  case 9:
    iStack_84 = 4;
    break;
  default:
    iStack_84 = 0;
  }
  puStack_a0 = (undefined4 *)0x826c3b;
  pcStack_60 = pcStack_9c;
  FUN_008264c0();
  puStack_a0 = &uStack_70;
  uStack_a4 = 0x826c48;
  uVar9 = FUN_008264c0();
  apuStack_58[0] = (&PTR_FUN_00b105a0)[((int)uVar9 + (int)((ulonglong)uVar9 >> 0x20) * 2) * 2];
  puStack_a8 = (undefined4 *)0x826c5c;
  FUN_008264c0();
  puStack_a8 = &uStack_70;
  uStack_ac = 0x826c69;
  iVar2 = FUN_008264c0();
  pcStack_5c = (code*)(&PTR_FUN_00b105a4)[(iVar2 + extraout_ECX * 2) * 2];
  pcStack_9c = (code*)0x826c84;
  iVar2 = (**(code **)(*param_1 + 0x88))();
  pcStack_9c = (code*)0x826c92;
  iVar3 = (**(code **)(*param_2 + 0x88))();
  if ((iVar2 != 0) && (iVar3 != 0)) {
    iStack_64 = param_3[1];
    iVar2 = *param_3 * iStack_84 + iVar2 + iStack_64 * iVar1;
    iStack_80 = param_2[1] * iStack_78 + iVar3 + *param_2 * iStack_7c;
    if (param_2 == param_1) {
      iStack_68 = param_2[1];
      if ((iStack_68 < param_3[3]) && (iStack_64 < param_2[3])) {
        iVar2 = iVar2 + ((param_3[3] - iStack_64) + -1) * iVar1;
        iStack_80 = iStack_80 + ((param_2[3] - iStack_68) + -1) * iStack_78;
        iStack_78 = -iStack_78;
      }
    }
    iStack_c = *(int *)pcStack_60;
    pcStack_9c = (code*)acStack_3c;
    uStack_24 = uStack_70;
    puStack_a0 = (undefined4 *)0x826d72;
    acStack_3c[0] = (**(code **)(*param_2 + 0x68))();
    if (acStack_3c[0] != '\0') {
      puStack_a0 = (undefined4 *)0x826d85;
      uVar4 = FUN_00825c90();
      uStack_40 = uStack_40 & uVar4;
      ppuVar7 = apuStack_58;
      puVar8 = auStack_bc;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar8 = *ppuVar7;
        ppuVar7 = ppuVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      (*pcStack_60)(iVar5,iVar6,unaff_EBP,iStack_78,iVar5,iVar6,uStack_10,iVar2,iStack_84,iStack_7c,
                    iVar5,iVar6,uStack_28,iStack_80);
      return 1;
    }
    ppuVar7 = apuStack_58;
    puVar8 = auStack_bc;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar8 = *ppuVar7;
      ppuVar7 = ppuVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    (*pcStack_5c)(iVar5,iVar6,unaff_EBP,iStack_78,iVar5,iVar6,uStack_10,iVar2,iStack_84,iStack_7c,
                  iVar5,iVar6,uStack_28,iStack_80);
  }
  return 1;
}


