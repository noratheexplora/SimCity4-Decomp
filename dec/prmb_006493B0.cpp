//@@block 006493B0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PowerPoleOccupant_00aa9d30_VT {        // vtable 00aa9d30, 19 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4(int);   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6(int);   // +0x18
    virtual int slot7(int);   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
    virtual int slot10(int);   // +0x28
    virtual int slot11(int);   // +0x2c
    virtual int slot12(int, int);   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14(int);   // +0x38
    virtual int slot15(int);   // +0x3c
    virtual int slot16(int);   // +0x40
    virtual int slot17(int);   // +0x44
    virtual int slot18();   // +0x48
};
struct cSC4PowerPoleOccupant_00aa9d80_VT {        // vtable 00aa9d80, 5 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int SetDefaultExemplar(int);   // +0xc
    virtual int GetID();   // +0x10
};
struct cSC4PowerPoleOccupant_00aa9d98_VT {        // vtable 00aa9d98, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4PowerPoleOccupant_00aa9dfc_VT {        // vtable 00aa9dfc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PowerPoleOccupant_00aa9e18_VT {        // vtable 00aa9e18, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition(int);   // +0x20
    virtual int SetPosition(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int slot15(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cISC4PowerPoleOccupant_VT {        // interface of cSC4PowerPoleOccupant, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsIGZPersistDBSegment();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5(int, int);   // +0x14
    virtual int BreakAllConnectionsAtDestination(int);   // +0x18
    virtual int slot7(int);   // +0x1c
    virtual int slot8(int, int);   // +0x20
    virtual int slot9();   // +0x24
    virtual int slot10();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int SetDistressed(int);   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14(int);   // +0x38
    virtual int Init(int, int);   // +0x3c
    virtual int slot16(int, int);   // +0x40
    virtual int slot17(int, int, int, int, int);   // +0x44
    virtual int ChangeZoomLevel(int);   // +0x48
};
// ---- end generated types ----
typedef unsigned unsigned uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned bool undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4  FUN_00648040();
void __fastcall FUN_00648050(int param_1);
int FUN_00648080(...);
int FUN_006480e0(...);
int FUN_00648110(...);
int FUN_00648170(...);
int FUN_006481a0(...);
int FUN_006481e0(...);
int FUN_006482f0(...);
int FUN_006483c0(...);
int FUN_00648440(...);
undefined4 __fastcall FUN_00648460(int param_1);
undefined4 __fastcall FUN_00648470(int param_1);
int FUN_006484b0(...);
undefined4  FUN_006484c0();
int FUN_006484d0(...);
void  FUN_00648580();
int FUN_006485d0(...);
int FUN_006485e0(...);
int FUN_00648600(...);
int FUN_00648610(...);
int FUN_00648630(...);
int FUN_00648640(...);
int FUN_00648670(...);
int FUN_00648680(...);
int FUN_006486b0(...);
int FUN_006486c0(...);
void  FUN_006487d0();
bool __fastcall FUN_00648800(int param_1, int _edx, int *param_2);
void __fastcall FUN_006488a0(int param_1, int _edx, undefined4 *param_2);
int FUN_006488f0(...);
void  FUN_00648970(undefined4 *param_1);
int FUN_006489b0(...);
int FUN_006489f0(...);
int FUN_00648a90(...);
undefined4 __fastcall FUN_00648bc0(int *param_1);
undefined4 __fastcall FUN_00648bf0(int param_1, int _edx, undefined4 param_2);
void  FUN_00648e90();
int FUN_00648ec0(...);
undefined4  FUN_00648f30(undefined4 param_1);
undefined4  FUN_00648f40();
undefined4 __fastcall FUN_00648f50(undefined4 param_1, int _edx, byte param_2);
int __fastcall FUN_00649190(int param_1);
void __fastcall FUN_006491e0(int param_1, int _edx, int param_2);
void __fastcall FUN_00649210(int param_1, int _edx, undefined4 *param_2, undefined4 *param_3);
bool __fastcall FUN_00649230(int param_1);
undefined1 __fastcall FUN_00649240(int param_1);
undefined4  FUN_00649260();
void __fastcall FUN_00649270(int param_1);
void __fastcall FUN_00649290(int param_1, int _edx, undefined4 *param_2, undefined4 *param_3, undefined1 *param_4);
void __fastcall FUN_006492d0(int param_1, int _edx, int *param_2, int *param_3, undefined1 param_4);
void __fastcall FUN_00649330(int param_1, int _edx, undefined4 *param_2, undefined4 *param_3);
int FUN_00649350(...);
undefined1 __fastcall FUN_00649390(int param_1);
void  FUN_006493b0(float *param_1, float *param_2, float *param_3, float *param_4, int param_5, int param_6);
void  FUN_006497e0();
int FUN_00649820(...);
undefined4 __fastcall FUN_006499b0(int param_1, int _edx, int param_2);
void  FUN_006499d0();
int FUN_00649a00(...);
void __fastcall FUN_00649b30(int param_1);
/* WARNING: Removing unreachable block (ram,0x00649bb2) */ undefined4 __fastcall FUN_00649ba0(int param_1, int _edx, byte param_2, float *param_3);
int __fastcall FUN_00649d80(int param_1);
void __fastcall FUN_00649da0(int param_1, int _edx, undefined4 *param_2);
uint __fastcall FUN_00649dd0(int *param_1, int _edx, int param_2, undefined4 param_3);
void __fastcall FUN_00649e60(int param_1, int _edx, int param_2);
void __fastcall FUN_00649e80(int param_1, int _edx, char *param_2);
void __fastcall FUN_00649f10(int param_1, int _edx, int param_2);
int FUN_0064a0f0(...);
int FUN_0064a140(...);
int FUN_0064a170(...);
int FUN_0064a270(...);
void  FUN_0064a2e0();
bool __fastcall FUN_0064a310(int param_1, int _edx, int *param_2);
void __fastcall FUN_0064a460(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_0064a4a0(int param_1, int _edx, undefined4 *param_2, undefined4 *param_3);
void  FUN_0064a4d0(float param_1, float param_2, float param_3, float param_4);
void __fastcall FUN_0064a560(int param_1, int _edx, int *param_2, char param_3);
int FUN_0064a650(...);
int FUN_0064a6c0(...);
int FUN_0048c290(...);
int FUN_005650a0(...);
int FUN_005d99a0(...);
int FUN_005d9fd0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005e8980(...);
int FUN_005e89c0(...);
int FUN_005e8cd0(...);
int FUN_005e9220(...);
int FUN_005fd480(...);
int FUN_005fd4f0(...);
unsigned FUN_0062caf0(...);
int FUN_00654030(...);
unsigned char FUN_00654710(...);
int FUN_00654db0(...);
int FUN_00654f00(...);
int FUN_00657fd0(...);
int FUN_0065a080(...);
int FUN_0065ae80(...);
int FUN_0065b040(...);
int FUN_0065b140(...);
int FUN_0065c070(...);
int FUN_0065c0c0(...);
int FUN_0065c330(...);
int FUN_0065c6b0(...);
int FUN_0090cf63(...);
int FUN_0090cf9a(...);
int FUN_0090cff9(...);
int FUN_0090d031(...);
int FUN_0090d8e0(...);
int FUN_009eef04(...);
extern undefined DAT_00aa962c;
extern undefined DAT_00aa9970;
extern undefined DAT_00b0b6d0;
extern undefined DAT_00b0ba68;
extern undefined DAT_00b0ba70;
extern undefined DAT_00b0bc60;
extern undefined DAT_00b0bc88;
extern undefined DAT_00b0be88;
extern undefined DAT_00b0be8c;
extern undefined DAT_00b0be90;
extern undefined DAT_00b0bec4;
extern undefined DAT_00b0c0cc;
extern undefined DAT_00b0c0d8;
extern undefined DAT_00b0c198;
extern undefined DAT_00b0c25c;
extern undefined DAT_00b43ca8;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cec;
extern undefined DAT_00b43d0c;
extern undefined DAT_00b45250;
extern undefined DAT_00b46730;
extern undefined DAT_00b46740;
extern undefined DAT_00b46744;
extern undefined DAT_00b46748;
extern undefined DAT_00b4674c;
extern undefined DAT_00b46750;
extern undefined DAT_00b46754;
extern undefined DAT_00b46778;
extern undefined PTR_DAT_00b0bed0;
extern undefined PTR_FUN_00aa9480;
extern undefined PTR_FUN_00aa94cc;
extern undefined PTR_FUN_00aa94d0;
extern undefined PTR_FUN_00aa94e0;
extern undefined PTR_FUN_00aa94f8;
extern undefined PTR_FUN_00aa955c;
extern undefined PTR_FUN_00aa9578;
extern undefined PTR_FUN_00aa9648;
extern undefined PTR_FUN_00aa9694;
extern undefined PTR_FUN_00aa9698;
extern undefined PTR_FUN_00aa96b0;
extern undefined PTR_FUN_00aa9714;
extern undefined PTR_FUN_00aa9730;
extern undefined PTR_FUN_00aa97b8;
extern undefined PTR_FUN_00aa9994;
extern undefined PTR_FUN_00aa99a8;
extern undefined PTR_FUN_00aa9b60;
extern undefined PTR_FUN_00aa9b78;
extern undefined PTR_FUN_00aa9bdc;
extern undefined PTR_FUN_00aa9bf8;
extern undefined PTR_FUN_00aa9c80;
extern undefined PTR_PTR_00aa1f38;
extern undefined PTR_PTR_00aa9b40;

#define S6493(k) {     dVar1 = fVar9 * fVar9;     fVar6 = dVar1 * fVar9;     dVar3 = (double)(fVar9 * (float10)3.0);     dVar2 = dVar1 * 3.0;     fVar7 = (((float10)1.0 - (float10)dVar3) + (float10)dVar2) - fVar6;     dVar1 = (double)(((float10)dVar3 - (float10)dVar1 * (float10)6.0) + fVar6 * (float10)3.0);     fVar8 = (float10)dVar2 - fVar6 * (float10)3.0;     pfVar4[(k)] = (float)((float10)param_4[0] * fVar6 + (float10)param_3[0] * fVar8 +                          (float10)param_2[0] * (float10)dVar1 + (float10)param_1[0] * fVar7);     pfVar4[(k)+1] = (float)((float10)param_4[1] * fVar6 + (float10)param_3[1] * fVar8 +                          (float10)param_2[1] * (float10)dVar1 + (float10)param_1[1] * fVar7);     pfVar4[(k)+2] = (float)((float10)param_4[2] * fVar6 + (float10)param_3[2] * fVar8 +                          (float10)param_2[2] * (float10)dVar1 + (float10)param_1[2] * fVar7);     fVar9 = fVar9 + fVar5; }
#pragma code_seg(".text$006493B0")
void  FUN_006493b0(float *param_1, float *param_2, float *param_3, float *param_4, int param_5, int param_6)
{
    double dVar1;
    double dVar2;
    double dVar3;
    unsigned iVar3;
    float *pfVar4;
    float10 fVar5;
    float10 fVar6;
    float10 fVar7;
    float10 fVar8;
    float10 fVar9;
    long local_24;
    local_24 = 0;
    fVar9 = fVar5 = (float10)1.0 / (float10)param_6;
    if (param_6 >= 4)
    {
        pfVar4 = (float *)(param_5 + 8);
        iVar3 = (param_6 - 4U >> 2) + 1;
        local_24 = iVar3 * 4;
        do
        {
            S6493(-2)
            S6493(1)
            S6493(4)
            S6493(7)
            pfVar4 = pfVar4 + 0xc;
        }
        while (--iVar3 != 0);
    }
    if (local_24 >= param_6)
    {
        return;
    }
    pfVar4 = (float *)(param_5 + 8 + local_24 * 0xc);
    param_6 = param_6 - local_24;
    do
    {
        S6493(-2)
        pfVar4 = pfVar4 + 3;
    }
    while (--param_6 != 0);
    return;
}
#pragma code_seg()
