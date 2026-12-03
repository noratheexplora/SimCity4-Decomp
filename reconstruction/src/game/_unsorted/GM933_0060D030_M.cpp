//@@block 0060D030
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkLotManager_00aa7930_VT {        // vtable 00aa7930, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4NetworkLotManager_00aa7958_VT {        // vtable 00aa7958, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkLot(int, int);   // +0x14
    virtual int GetNetworkLotConfigurationSet(int);   // +0x18
    virtual int GetNetworkLotConfigurationById(int, int);   // +0x1c
    virtual int CreateProp(int, int, int);   // +0x20
    virtual int GetZoneTypeForNetwork(int, int);   // +0x24
    virtual int GetWealthForNetwork(int, int);   // +0x28
    virtual int IterateAllNetworkLots(int, int);   // +0x2c
    virtual int RedevelopLot(int, int, int);   // +0x30
    virtual int SetLotConfiguration(int);   // +0x34
    virtual int WriteLotConfiguration(int, int);   // +0x38
    virtual int slot15(int);   // +0x3c
};
struct cIGZMessageTarget2_NetworkLotManager__VT {        // interface of cSC4NetworkLotManager, 4 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_4_(int, int);   // +0x0
    virtual int AddRef_thunk();   // +0x4
    virtual int Release_thunk();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_NetworkLotManager__VT {        // interface of cSC4NetworkLotManager, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_thunk__this_8_(int, int);   // +0x0
    virtual int AddRef_thunk();   // +0x4
    virtual int Release_thunk();   // +0x8
    virtual int Write_cIGZOStream__(int);   // +0xc
    virtual int Read_cIGZIStream__(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4NetworkLotManager_VT {        // interface of cSC4NetworkLotManager, 16 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetNetworkLot_int32_x__int32_z_(int, int);   // +0x14
    virtual int GetNetworkLotConfigurationSet_set__(int);   // +0x18
    virtual int GetNetworkLotConfigurationById_uint32_id__cISC4NetworkLotConfiguration__out_(int, int);   // +0x1c
    virtual int CreateProp_cISC4NetworkLot___uint32_objectIndex__uint32_propId_(int, int, int);   // +0x20
    virtual int GetZoneTypeForNetwork_int32_x__int32_z_(int, int);   // +0x24
    virtual int GetWealthForNetwork_int32_x__int32_z_(int, int);   // +0x28
    virtual int IterateAllNetworkLots_cb_x__z__lot__ctx___void__ctx_(int, int);   // +0x2c
    virtual int RedevelopLot_uint32_x__uint32_z__cISC4NetworkLot__(int, int, int);   // +0x30
    virtual int SetLotConfigurationForNextPiece_cISC4NetworkLotConfiguration__(int);   // +0x34
    virtual int WriteLotConfiguration_cISC4NetworkLotConfiguration___cIGZPersistDBSegment__(int, int);   // +0x38
    virtual int slot15(int);   // +0x3c
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned bool undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4 __fastcall FUN_0060ce80(int param_1);
void __fastcall FUN_0060ce90(undefined1 *param_1);
uint __fastcall FUN_0060cee0(char *param_1, int _edx, undefined4 *param_2, undefined4 *param_3);
int *  FUN_0060cf80(int *param_1, int param_2, int param_3);
int __stdcall FUN_0060d030(int param_1, int param_2);
int FUN_0060d130(...);
int FUN_0060d170(...);
int __fastcall FUN_0060d1b0(int param_1, int _edx, ushort *param_2);
void __fastcall FUN_0060d1f0(int param_1, int _edx, int *param_2);
int FUN_0060d270(...);
void __fastcall FUN_0060d310(int *param_1, int _edx, uint param_2, undefined4 param_3);
int FUN_0060d410(...);
int __fastcall FUN_0060d650(int param_1, int _edx, byte param_2, ushort param_3);
char  FUN_0060d820(code *param_1, undefined4 param_2);
undefined4  FUN_0060d9a0(int param_1);
undefined4 * __fastcall FUN_0060da50(int param_1, int _edx, ushort *param_2);
void  FUN_0060dbf0(int *param_1);
int FUN_0060e210(...);
uint * __fastcall FUN_0060e250(int param_1, int _edx, uint *param_2);
void __fastcall FUN_0060e2d0(int param_1, int _edx, int *param_2, uint param_3, uint param_4, undefined4 param_5, undefined4 param_6);
int FUN_0060e3c0(...);
int FUN_0060e480(...);
undefined4 __fastcall FUN_0060e570(int param_1);
int FUN_0060e7a0(...);
int FUN_0060ee50(...);
int FUN_0060ef20(...);
int FUN_0060f4f0(...);
void __fastcall FUN_0060f980(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
int FUN_0060fa90(...);
int __fastcall FUN_0060fb50(int param_1);
undefined4 __fastcall FUN_0060fb80(int param_1);
int FUN_0060fb90(...);
int FUN_00610070(...);
int FUN_006100d0(...);
int FUN_006104d0(...);
int FUN_00610500(...);
undefined4  FUN_00610530();
void  FUN_00610540(undefined4 param_1);
void  FUN_00610550(undefined4 param_1, undefined4 param_2, undefined4 param_3);
void  FUN_00610570(undefined4 param_1, undefined4 param_2, undefined4 param_3);
int FUN_00610590(...);
int FUN_006105c0(...);
undefined4 __fastcall FUN_00610750(int *param_1, int _edx, uint param_2, int *param_3);
int __fastcall FUN_006107d0(int *param_1);
int FUN_006107f0(...);
undefined4 * __fastcall FUN_00610800(undefined4 *param_1);
int FUN_00610830(...);
void  FUN_00610880(int *param_1, int *param_2, int *param_3);
undefined4 __fastcall FUN_006108d0(int param_1, int _edx, uint param_2, char param_3);
void __fastcall FUN_00610ad0(int param_1, int _edx, uint param_2, byte *param_3);
uint __fastcall FUN_00610b40(int param_1, int _edx, uint param_2);
void __fastcall FUN_00610b80(int param_1);
int FUN_00610bb0(...);
bool __fastcall FUN_006111e0(int param_1, int _edx, int *param_2);
int FUN_00611240(...);
int FUN_006112a0(...);
void  FUN_00611840(uint *param_1, uint *param_2, uint param_3);
int FUN_00611890(...);
int FUN_00611970(...);
int FUN_00611a20(...);
int FUN_00611aa0(...);
int * __fastcall FUN_00611b00(int *param_1, int _edx, int *param_2);
int  FUN_00611bd0(int param_1, int param_2, int param_3);
int FUN_00611c00(...);
int  FUN_00611c30(int param_1, int param_2, undefined4 param_3);
int FUN_00611c60(...);
int FUN_00611cb0(...);
void  FUN_00611d00(undefined4 *param_1, int param_2, undefined4 param_3);
int FUN_00611eb0(...);
int FUN_00612000(...);
int FUN_00612110(...);
int FUN_006122b0(...);
int FUN_00612480(...);
int FUN_00612590(...);
void __fastcall FUN_00612610(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5);
undefined4  FUN_00612780(int *param_1, int *param_2, int param_3, int *param_4);
int FUN_00612e00(...);
int FUN_00612eb0(...);
int FUN_00612f70(...);
int FUN_00613030(...);
int FUN_00411870(...);
int FUN_00463df0(...);
int FUN_004696c0(...);
int FUN_00477e70(...);
int FUN_004780d0(...);
int FUN_00479760(...);
int FUN_004899f0(...);
int FUN_0048a4b0(...);
int FUN_00499f50(...);
int FUN_0049a050(...);
int FUN_004b0390(...);
int FUN_004b03e0(...);
int FUN_004f0940(...);
int FUN_0051ca60(...);
int FUN_00584660(...);
int FUN_005d99a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005e95c0(...);
int FUN_005ea080(...);
int FUN_005fd480(...);
int FUN_0060c9b0(...);
int FUN_0060cd30(...);
int FUN_0060d8b0(...);
int FUN_0060dce0(...);
int FUN_0060f510(...);
int FUN_0060f5f0(...);
int FUN_00612300(...);
int FUN_006125b0(...);
int FUN_0061f530(...);
int FUN_00627100(...);
int FUN_0062c5f0(...);
int FUN_00638c60(...);
int FUN_0063bff0(...);
int FUN_00648ec0(...);
int FUN_00648f70(...);
int FUN_00649080(...);
int FUN_006503c0(...);
int FUN_00653b80(...);
int FUN_00653d60(...);
int FUN_00710dd0(...);
int FUN_00712120(...);
int FUN_007cec30(...);
int FUN_007ced60(...);
int FUN_00829bc0(...);
int FUN_008793ec(...);
int FUN_008eba60(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_00913a06(...);
int FUN_00a6f020(...);
extern undefined DAT_00aa76e8;
extern undefined DAT_00aa7858;
extern undefined DAT_00aa7878;
extern undefined DAT_00aa7b34;
extern undefined DAT_00aa7b40;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b43d10;
extern undefined DAT_00b43d14;
extern undefined DAT_00b43d18;
extern undefined DAT_00b43d54;
extern undefined DAT_00b43d80;
extern undefined DAT_00b44868;
extern undefined DAT_00b45238;
extern undefined PTR_DAT_00aa845c;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa78e0;
extern undefined PTR_FUN_00aa7930;
extern undefined PTR_FUN_00aa7948;
extern undefined PTR_FUN_00aa7958;
extern undefined PTR_FUN_00aa7998;
extern undefined PTR_FUN_00aa7a3c;
extern undefined PTR_FUN_00aa7a54;
extern undefined PTR_FUN_00aa7a70;
extern undefined PTR_FUN_00aa7a88;
extern undefined PTR_FUN_00aa7aa4;
extern undefined PTR_FUN_00aa7abc;
extern undefined PTR_FUN_00aa7ad0;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00a81174;

struct S60D { virtual int s0(); virtual int s1(); virtual int s2(); virtual int s3(); virtual int s4(); virtual int s5(); virtual int s6(); virtual int s7(); virtual int s8(); virtual int s9(); virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14(); virtual int s15(); virtual int s16(); virtual int s17(); virtual int s18(); virtual int s19(); virtual int s20(); virtual int s21(); virtual int s22(); virtual int s23(); virtual int s24(); virtual int s25();
 virtual int s26(); virtual int s27(); virtual int s28(); virtual int s29(); virtual int s30(); virtual int s31(); virtual int s32(); virtual int s33(); virtual int s34(); virtual int s35(); virtual int s36(); virtual int s37(); virtual int s38(); virtual int s39(); virtual int s40(); virtual int s41(); virtual int s42(); virtual int s43(); virtual int s44(); virtual int s45(); virtual int s46(); virtual int s47(); virtual int s48(); virtual int s49(); virtual int s50();
 virtual int s51(); virtual int s52(); virtual int s53(); virtual int s54(); virtual int s55(); virtual int s56(); virtual int s57(); virtual int s58(); virtual int s59(); virtual int s60(); virtual int s61(); virtual int s62(); virtual int s63(); virtual int s64(); virtual int s65(); virtual int s66(); virtual int s67(); virtual int s68(); virtual int s69(); virtual int s70(); virtual int s71(); virtual int s72(); virtual int s73(); virtual int s74(); virtual int s75();
 virtual int s76(); virtual int s77(); virtual int s78(); virtual int s79(); virtual int s80(); virtual int s81(); virtual int s82(); virtual int s83(); virtual int s84(); virtual int s85(); virtual int s86(); virtual int s87(); virtual int s88(); virtual int s89(); virtual int s90(); virtual int s91(); virtual int s92(); virtual int s93(); virtual int s94(); };
#pragma code_seg(".text$0060D030")
int __stdcall FUN_0060d030(int param_1, int param_2)
{
    char cVar1;
    bool bVar2;
    int *piVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    piVar3 = (int *)(*(S60D**)&DAT_00b43d14)->s5();
    piVar3 = (int *)((S60D*)piVar3)->s25();
    cVar1 = *(char *)(param_2 + *(int *)(*piVar3 + param_1 * 0xc));
    if (cVar1 != '\0')
    {
        return (int)cVar1;
    }
    iVar4 = (*(S60D**)&DAT_00b43cec)->s93();
    iVar5 = (*(S60D**)&DAT_00b43cec)->s94();
    iVar6 = 0;
    bVar2 = false;
    iVar9 = 0;
    while ((iVar9 < 4 || ((iVar9 < 8 && (bVar2)))))
    {
        iVar7 = ((int*)&DAT_00aa7858)[iVar9] + param_1;
        iVar8 = ((int*)&DAT_00aa7878)[iVar9] + param_2;
        if ((((-1 < iVar7) && (iVar7 < iVar4)) && (-1 < iVar8)) &&
       ((iVar8 < iVar5 &&
        (iVar7 = (int)*(char *)(*(int *)(*piVar3 + iVar7 * 0xc) + iVar8),
        ((int*)&DAT_00aa76e8)[iVar7] < ((int*)&DAT_00aa76e8)[iVar6]))))
        {
            iVar6 = iVar7;
        }
        if (3 == iVar9 && (((iVar6 == 0 || (iVar6 == 7)) || (iVar6 == 0xe))))
        {
            bVar2 = true;
        }
        iVar9 = iVar9 + 1;
    }
    return iVar6;
}
#pragma code_seg()





