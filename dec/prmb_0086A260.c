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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */ uint *  FUN_0086a260();
uint FUN_008688b0();
uint FUN_00869e00();
uint FUN_0086a110();
uint FUN_0086a860();
uint FUN_0086aba0();
uint FUN_0086b9b0();
uint FUN_0086c6d0();
uint FUN_0086ea30();
extern undefined DAT_00ac275c;
extern undefined DAT_00aed030;
extern undefined DAT_00aed040;
extern undefined DAT_00b508e7;
extern undefined DAT_00b50914;
extern undefined DAT_00b50938;
extern undefined DAT_00b5093e;
extern undefined DAT_00b5094e;
extern undefined DAT_00b50950;
extern undefined DAT_00b50958;
extern undefined DAT_00b509a0;
extern undefined DAT_00b50fe0;
extern undefined DAT_00b50fe4;
extern undefined DAT_00b50fe8;
extern undefined DAT_00b50ff9;
extern undefined DAT_00b50ffc;
extern undefined DAT_00b51000;
extern undefined DAT_00b51004;
extern undefined DAT_00b51008;
extern undefined DAT_00b5100c;
extern undefined DAT_00b51010;
extern undefined DAT_00b51014;
extern undefined DAT_00b5101c;
extern undefined DAT_00b51020;
extern undefined DAT_00b51024;
extern undefined DAT_00b51028;
extern undefined DAT_00b5102c;
extern undefined DAT_00b51030;
extern undefined DAT_00b51034;
extern undefined DAT_00b52864;
extern undefined DAT_00b52868;
extern undefined DAT_00b5286c;
extern undefined _DAT_00b50958;
extern undefined _DAT_00b51018;

/* mac: SNDDX_start (mac 0058f540, fp) */
#pragma code_seg(".text$0086A260")
  uint *  FUN_0086a260()
{
    uint stack0xffffff84;
    uint stack0xffffff90;
    undefined4 uVar1;
    undefined4 uVar2;
    byte bVar3;
    int iVar4;
    uint uVar5;
    int iVar6;
    int *unaff_ESI;
    undefined4 *puVar7;
    undefined1 *puVar8;
    unsigned *piStack_88;
    undefined4 *puStack_84;
    {
        uint *puStack_80;
        float fStack_6c;
        float fStack_68;
        uint *local_64;
        uint auStack_5c [2];
        undefined2 uStack_54;
        ushort uStack_52;
        uint uStack_50;
        unsigned iStack_4c;
        short sStack_48;
        undefined2 uStack_46;
        {
            uint local_44;
            undefined4 local_40;
            code *local_3c;
            int iStack_38;
            undefined2 *puStack_30;
            undefined4 uStack_2c;
            local_64 = (uint *)0xffffffff;
            bVar3 = DAT_00b50958;
            LAB_0086a27c:
            uVar1 = local_40;
            local_40 = CONCAT31(CONCAT21((*(ushort*)((char*)&local_40+2)),bVar3),DAT_00b5093e);
            uVar2 = local_40;
            local_44 = (uint)(*(ushort*)((char*)&DAT_00b50938+2));
            local_3c = FUN_0086c6d0;
            if (DAT_00b50950 == '\0')
            {
                (*(uchar*)((char*)&local_40+3)) = SUB41(uVar1,3);
                (*(ushort*)((char*)&local_40+0)) = (ushort)uVar2;
                (*(uint*)((char*)&local_40+0)) = CONCAT12(1,(ushort)local_40);
                if (1 < bVar3)
                {
                    goto LAB_0086a2b0;
                }
            }
            (*(uint*)((char*)&local_40+0)) = (uint3)(ushort)local_40;
            LAB_0086a2b0:
            puStack_80 = &local_44;
            puStack_84 = (undefined4 *)0x86a2ba;
            FUN_0086b9b0();
            DAT_00b5100c = 0;
            DAT_00b51004 = 0;
            puStack_80 = (uint *)0x0;
            puStack_84 = &DAT_00b50fe0;
            DAT_00b51010 = ((uint)(*(ushort*)((char*)&DAT_00b50938+2)) * 0x14) / 1000 & 0xffff0;
            piStack_88 = (int *)0x0;
            DAT_00b51008 = 0;
            _DAT_00b51018 = 0;
            DAT_00b51000 = (*(ushort*)((char*)&DAT_00b50938+2)) / 0x32 & 0xffff0;
            DAT_00b50ffc = 0;
            DAT_00b51024 = 0;
            iVar4 = DirectSoundCreate();
            if (iVar4 != 0)
            {
                if (iVar4 == -0x7787fff6)
                {
                    local_64 = (uint *)0xffffffee;
                    DAT_00b50fe0 = (int *)0x0;
                    puStack_80 = (uint *)0x86a6b1;
                    FUN_0086a860();
                    return local_64;
                }
                local_64 = (uint *)((-(uint)(iVar4 != -0x7787ff88) & 9) - 10);
                puStack_80 = (uint *)0x86a6db;
                return local_64;
                FUN_0086a860();
                DAT_00b50fe0 = (int *)0x0;
            }
            puStack_80 = (uint *)0x2;
            iVar4 = **(uint**)&DAT_00b50fe0;
            puStack_84 = (undefined4 *)0x86a34d;
            puStack_84 = (undefined4 *)FUN_0086aba0();
            piStack_88 = DAT_00b50fe0;
            (**(code **)(iVar4 + 0x18))();
            FUN_008688b0(&puStack_30,0x24);
            puStack_30 = (undefined2 *)0x24;
            uStack_2c = 1;
            if ((DAT_00b508e7 != '\0') || (DAT_00b50950 != '\0'))
            {
                uStack_2c = 0x11;
            }
            iVar4 = (**(code **)(**(uint**)&DAT_00b50fe0 + 0xc))(DAT_00b50fe0,&puStack_30,&DAT_00b50fe4,0);
            if (iVar4 == 0)
            {
                uStack_50 = (uint)(*(ushort*)((char*)&DAT_00b50938+2));
                uStack_54 = 1;
                uStack_52 = 2;
                iStack_4c = uStack_50 * 4;
                sStack_48 = 4;
                uStack_46 = 0x10;
                local_44 = local_44 & 0xffff0000;
                (**(code **)(**(uint**)&DAT_00b50fe4 + 0x38))(DAT_00b50fe4,&uStack_54);
                if (DAT_00b508e7 != '\0')
                {
                    FUN_0086a110(DAT_00b5094e);
                    FUN_00869e00(DAT_00b52864,DAT_00b52868,DAT_00b5286c);
                }
                FUN_008688b0(&local_40,0x24);
                local_40 = 0x24;
                uStack_50 = (uint)(*(ushort*)((char*)&DAT_00b50938+2));
                local_3c = (code*)0x18000;
                DAT_00b51020 = DAT_00b5101c >> 1;
                if ('\0' == DAT_00b50950)
                {
                    uVar5 = (_DAT_00b50958 & 0xff) * uStack_50;
                    DAT_00b5101c = DAT_00b5101c * (_DAT_00b50958 & 0xff);
                    uStack_52 = (ushort)DAT_00b50958;
                    sStack_48 = uStack_52 * 2;
                }
                else
                {
                    uStack_52 = 1;
                    sStack_48 = 2;
                    uVar5 = uStack_50;
                    local_3c = (code*)0x18014;
                }
                DAT_00b5101c = ((uStack_50 * 400) / 1000 & 0xffff0) * 2;
                iStack_4c = uVar5 * 2;
                DAT_00b51014 = (uint)(DAT_00b51020 * 8) / 10 & 0xffff0;
                puStack_30 = &uStack_54;
                DAT_00b5102c = 0;
                DAT_00b51030 = 0;
                DAT_00b51028 = 0;
                uStack_54 = 1;
                uStack_46 = 0x10;
                local_44 = local_44 & 0xffff0000;
                DAT_00b51034 = DAT_00b51020;
                iStack_38 = DAT_00b5101c;
                if (DAT_00b50950 != '\0')
                {
                    puStack_84 = (undefined4 *)0x0;
                    puVar7 = &DAT_00b50fe8;
                    do
                    {
                        undefined c_316 = DAT_00b50fe0;
                        iVar4 = (**(code **)(**(uint**)&DAT_00b50fe0 + 0xc))(c_316,&local_40,puVar7,0);
                        if ((int)puStack_84 >= (int)(_DAT_00b50958 & 0xff))
                        {
                            iVar4 = 0;
                            if (DAT_00b50958 != '\0')
                            {
                                do
                                {
                                    iVar6 = (**(code **)(*(int*)(((int*)&DAT_00b50fe8)[iVar4]) + 0x2c))
                                ((&DAT_00b50fe8)[iVar4],0,DAT_00b5101c,&piStack_88,&stack0xffffff90,
                                 0,0,0);
                                    if (iVar6 == 0)
                                    {
                                        undefined c_290 = DAT_00b5101c;
                                        FUN_008688b0(piStack_88,c_290);
                                        (**(code **)(*(int*)(((int*)&DAT_00b50fe8)[iVar4]) + 0x4c))
                          ((&DAT_00b50fe8)[iVar4],piStack_88,c_290,0,0);
                                    }
                                    iVar4 = iVar4 + 1;
                                }
                                while (iVar4 < (int)(_DAT_00b50958 & 0xff));
                            }
                            iVar4 = 0;
                            if (DAT_00b50958 == '\0')
                            {
                                do
                                {
                                    (**(code **)(*(int*)(((int*)&DAT_00b50fe8)[iVar4]) + 0x34))((&DAT_00b50fe8)[iVar4],0);
                                    iVar4 = iVar4 + 1;
                                }
                                while (iVar4 < (int)(_DAT_00b50958 & 0xff));
                                LAB_0086a78d:
                                iVar4 = 0;
                                if ('\0' == DAT_00b50958)
                                {
                                    return (uint *)0x0;
                                }
                                return (uint *)0x0;
                            }
                            goto LAB_0086a842;
                            if (iVar6 = (**(code **)(*(int*)(((int*)&DAT_00b50fe8)[iVar4]) + 0x30))((&DAT_00b50fe8)[iVar4],0,0,1)
                , iVar6 == 0)
                            {
                                do
                                {
                                    iVar4 = iVar4 + 1;
                                    if ((int)(_DAT_00b50958 & 0xff) <= iVar4)
                                    {
                                        goto LAB_0086a78d;
                                    }
                                }
                                while (iVar6 = (**(code **)(*(int*)(((int*)&DAT_00b50fe8)[iVar4]) + 0x30))((&DAT_00b50fe8)[iVar4],0,0,1)
                , iVar6 == 0);
                            }
                        }
                        if (iVar4 != 0)
                        {
                            goto LAB_0086a66a;
                        }
                        piStack_88 = (int *)*puVar7;
                        puStack_80 = auStack_5c;
                        puStack_84 = (undefined4 *)&DAT_00aed040;
                        iVar4 = (**(code **)*piStack_88)();
                        if (iVar4 != 0)
                        {
                            goto LAB_0086a842;
                        }
                        FUN_0086ea30(*(undefined2 *)
                      (&DAT_00b509a0 + (int)((int)puStack_84 + (_DAT_00b50958 & 0xff) * 4) * 2),0,
                     &fStack_6c);
                        fStack_6c = fStack_6c * 1.5258789e-05;
                        fStack_68 = fStack_68 * 1.5258789e-05;
                        *(float*)&local_64 = (*(float*)&local_64 * 1.5258789e-05);
                        iVar4 = (**(code **)(*unaff_ESI + 0x4c))(unaff_ESI,fStack_6c,0,local_64,0);
                        if (iVar4 != 0)
                        {
                            goto LAB_0086a842;
                        }
                        if (DAT_00b50ff9 != '\0')
                        {
                            iVar4 = (*(code*)**(undefined4 **)*puVar7)
                            ((undefined4 *)*puVar7,&DAT_00aed030,&stack0xffffff84);
                            if (iVar4 != 0)
                            {
                                piStack_88 = (int *)0x0;
                            }
                            puStack_80 = (uint *)0x0;
                            (**(code **)(*piStack_88 + 0x10))(piStack_88,&DAT_00ac275c,1,0,0,&puStack_80,4);
                        }
                        puStack_84 = (undefined4 *)((int)puStack_84 + 1);
                        puVar7 = puVar7 + 1;
                    }
                    while (true);
                }
                iVar4 = (**(code **)(**(uint**)&DAT_00b50fe0 + 0xc))(DAT_00b50fe0,&local_40,&DAT_00b50fe8,0);
                if (iVar4 == 0)
                {
                    puVar8 = &stack0xffffff90;
                    iVar4 = (**(code **)(**(uint**)&DAT_00b50fe8 + 0x2c))
                        (DAT_00b50fe8,0,DAT_00b5101c,&piStack_88,puVar8,0,0,0);
                    if (iVar4 == 0)
                    {
                        FUN_008688b0(puVar8,DAT_00b5101c);
                        (**(code **)(**(uint**)&DAT_00b50fe8 + 0x4c))(DAT_00b50fe8,puVar8,DAT_00b5101c,0,0);
                    }
                    iVar4 = (**(code **)(**(uint**)&DAT_00b50fe8 + 0x30))(DAT_00b50fe8,0,0,1);
                    if (iVar4 == 0)
                    {
                        return (uint *)0x0;
                    }
                }
            }
        }
        LAB_0086a842:
        FUN_0086a860();
        return puStack_80;
        LAB_0086a66a:
        puStack_80 = (uint *)0x86a66f;
    }
    FUN_0086a860();
    DAT_00b50950 = '\0';
    (*(uchar*)((char*)&DAT_00b50914+1)) = 2;
    bVar3 = DAT_00b50958;
    goto LAB_0086a27c;
    if (2 < DAT_00b50958)
    {
        bVar3 = 2;
        _DAT_00b50958 = CONCAT31(*((uchar*)&DAT_00b50958+1),2);
    }
}
#pragma code_seg()
