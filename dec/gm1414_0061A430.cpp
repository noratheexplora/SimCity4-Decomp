//@@block 0061A430
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkOccupant_00aa7f78_VT {        // vtable 00aa7f78, 25 slots (OpenSC4 ABI tables)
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
struct cSC4NetworkOccupant_00aa7fdc_VT {        // vtable 00aa7fdc, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4NetworkOccupant_00aa7ff8_VT {        // vtable 00aa7ff8, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition();   // +0x20
    virtual int DebugDumpEdgeTypes(int);   // +0x24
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
    virtual int DebugDumpEdgeTypes_28(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cISC4NetworkOccupant_VT {        // interface of cSC4NetworkOccupant, 81 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsManagedGlobally();   // +0x14
    virtual int CheckForRetrofit();   // +0x18
    virtual int SetRetrofitFlag_bool_(int);   // +0x1c
    virtual int HasAllNetworkFlags_uint32_mask_(int);   // +0x20
    virtual int HasAnyNetworkFlag(int);   // +0x24
    virtual int SetNetworkFlag_uint32_(int);   // +0x28
    virtual int ClearNetworkFlag_uint32_(int);   // +0x2c
    virtual int GetNetworkFlag();   // +0x30
    virtual int GetConnectionNodeEdgeTypes_uint32__a__uint32__b_(int, int);   // +0x34
    virtual int slot14(int, int);   // +0x38
    virtual int slot15();   // +0x3c
    virtual int slot16(int);   // +0x40
    virtual int IsImmovable();   // +0x44
    virtual int SetImmovable_bool_(int);   // +0x48
    virtual int IsUsable();   // +0x4c
    virtual int SetUsable_bool_(int);   // +0x50
    virtual int IsPlaced();   // +0x54
    virtual int slot22();   // +0x58
    virtual int PieceId();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int slot25();   // +0x64
    virtual int GetOrientation();   // +0x68
    virtual int slot27(int);   // +0x6c
    virtual int slot28();   // +0x70
    virtual int slot29(int);   // +0x74
    virtual int SetQuadDraw(int, int);   // +0x78
    virtual int slot31(int, int, int, int);   // +0x7c
    virtual int OnMouseExit();   // +0x80
    virtual int GetModelInstances(int, int, int, int, int);   // +0x84
    virtual int slot34(int);   // +0x88
    virtual int slot35(int);   // +0x8c
    virtual int slot36(int);   // +0x90
    virtual int slot37(int, int);   // +0x94
    virtual int GetEdgeMaskForType_uint8_type_(int);   // +0x98
    virtual int slot39(int, int, int);   // +0x9c
    virtual int slot40();   // +0xa0
    virtual int slot41(int);   // +0xa4
    virtual int slot42(int);   // +0xa8
    virtual int slot43();   // +0xac
    virtual int slot44(int);   // +0xb0
    virtual int slot45();   // +0xb4
    virtual int slot46();   // +0xb8
    virtual int slot47(int, int);   // +0xbc
    virtual int operator__();   // +0xc0
    virtual int GetPathInfo();   // +0xc4
    virtual int ReleasePathInfo();   // +0xc8
    virtual int slot51(int);   // +0xcc
    virtual int GetBuildingDevelopmentSimulator();   // +0xd0
    virtual int slot53(int, int, int);   // +0xd4
    virtual int slot54(int, int, int);   // +0xd8
    virtual int slot55();   // +0xdc
    virtual int slot56(int, int);   // +0xe0
    virtual int slot57(int, int, int);   // +0xe4
    virtual int slot58(int, int);   // +0xe8
    virtual int slot59(int, int);   // +0xec
    virtual int slot60();   // +0xf0
    virtual int SetLit(int);   // +0xf4
    virtual int CanBeLit();   // +0xf8
    virtual int slot63();   // +0xfc
    virtual int slot64(int, int);   // +0x100
    virtual int DebugDumpEdgeTypes(int);   // +0x104
    virtual int slot66(int);   // +0x108
    virtual int GetPassageCeiling_float__(int);   // +0x10c
    virtual int SetPassageCeiling_float_(int);   // +0x110
    virtual int slot69();   // +0x114
    virtual int SetOneWayDirections(int);   // +0x118
    virtual int GetIntersectionAnchorCell_uint32__x__uint32__z_(int, int);   // +0x11c
    virtual int slot72(int, int);   // +0x120
    virtual int slot73();   // +0x124
    virtual int slot74(int);   // +0x128
    virtual int slot75(int);   // +0x12c
    virtual int DrawOneWayArrow(int, int, int, int);   // +0x130
    virtual int slot77(int, int);   // +0x134
    virtual int slot78(int);   // +0x138
    virtual int UpdateLighting(int);   // +0x13c
    virtual int slot80(int, int);   // +0x140
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef int int32_t;
typedef int code(...); typedef double float10;
undefined4 __fastcall FUN_00619050(int *param_1, int _edx, int *param_2);
undefined4 __fastcall FUN_00619150(int param_1);
bool __fastcall FUN_00619180(int param_1);
uint  FUN_006191a0(uint param_1);
int FUN_006192c0(...);
void __fastcall FUN_00619360(int param_1, int _edx, undefined4 *param_2, undefined4 *param_3);
int __fastcall FUN_006193a0(int param_1);
void __fastcall FUN_006193d0(int param_1, int _edx, float *param_2);
float10 __fastcall FUN_006194c0(int param_1, int _edx, int param_2);
void __fastcall FUN_006194e0(int param_1, int _edx, int param_2);
undefined4  FUN_00619500(int param_1);
void __fastcall FUN_00619550(int param_1, int _edx, byte param_2);
void __fastcall FUN_00619650(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_00619680(int param_1);
char __fastcall FUN_006196a0(int *param_1, int _edx, int param_2, byte param_3, byte param_4);
void __fastcall FUN_00619790(int *param_1, int _edx, int param_2, byte param_3, byte param_4);
undefined4 __fastcall FUN_006197e0(int param_1);
int FUN_006197f0(...);
undefined1 __fastcall FUN_00619880(int param_1);
undefined4 __fastcall FUN_006198a0(int *param_1);
undefined1 __fastcall FUN_00619940(int param_1);
byte * __fastcall FUN_006199d0(byte *param_1, int _edx, byte *param_2);
void __fastcall FUN_00619a40(byte *param_1, int _edx, byte param_2, int param_3);
undefined4 __fastcall FUN_00619b70(byte *param_1, int _edx, byte param_2);
uint __fastcall FUN_00619bc0(byte *param_1);
bool __fastcall FUN_00619c10(byte *param_1, int _edx, int *param_2);
void  FUN_00619d50();
void  FUN_00619d90(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
void  FUN_00619dc0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3);
undefined4 *  FUN_00619df0(undefined4 *param_1, int param_2, undefined4 *param_3);
undefined4 *  FUN_00619e40(int param_1, undefined4 *param_2, undefined4 *param_3);
void  FUN_00619e90();
int FUN_00619ec0(...);
int FUN_00619f70(...);
void __fastcall FUN_0061a020(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_0061a090(int *param_1, int _edx, int param_2);
void __fastcall FUN_0061a120(int param_1, int _edx, char param_2);
bool __fastcall FUN_0061a190(int param_1, int _edx, int *param_2);
void __fastcall FUN_0061a430(int param_1, int _edx, float *param_2);
void __fastcall FUN_0061ac70(int *param_1);
uint __fastcall FUN_0061ae90(int param_1);
uint  FUN_0061aee0(undefined4 param_1);
uint  FUN_0061af10(undefined4 param_1);
uint __fastcall FUN_0061af40(int param_1);
void __fastcall FUN_0061b010(int param_1, int _edx, int *param_2, int *param_3);
void __fastcall FUN_0061b0b0(int param_1, int _edx, char *param_2);
void __fastcall FUN_0061b140(int param_1, int _edx, int param_2);
void __fastcall FUN_0061b1d0(int param_1, int _edx, int param_2);
void  FUN_0061b430(undefined4 param_1, char param_2, byte param_3);
void __fastcall FUN_0061b6c0(int param_1, int _edx, float *param_2, float param_3, float param_4);
int FUN_0061b7f0(...);
int FUN_0061b880(...);
void __fastcall FUN_0061b910(int *param_1, int _edx, byte param_2);
void __fastcall FUN_0061b9a0(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_0061ba90(int param_1, int _edx, int param_2, int param_3);
void  FUN_0061bb30(undefined4 *param_1, int param_2, undefined4 *param_3);
void  FUN_0061bd40(undefined4 *param_1);
int FUN_0061bdd0(...);
int FUN_0061c170(...);
int FUN_0061c220(...);
int FUN_0061c340(...);
void  FUN_0061c480();
int FUN_0061c4c0(...);
void  FUN_0061c5f0(int param_1);
int FUN_0061c800(...);
int  FUN_0061c950(uint param_1, uint param_2);
int FUN_0061caf0(...);
undefined4 __fastcall FUN_0061cb50(int *param_1);
undefined4 __fastcall FUN_0061d040(int param_1);
int FUN_0061d060(...);
void  FUN_0061d090();
undefined4 __fastcall FUN_0061d0d0(int param_1);
void  FUN_0061d200();
void __fastcall FUN_0061d340(int param_1, int _edx, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6);
bool __fastcall FUN_0061d8e0(int param_1, int _edx, int *param_2);
int FUN_0061db00(...);
int FUN_0061e1a0(...);
void  FUN_0061e300(undefined4 *param_1);
void  FUN_0061e7e0(undefined4 *param_1);
int FUN_0061e820(...);
int FUN_004b0390(...);
int FUN_004f0940(...);
int FUN_005d9940(...);
int FUN_005da8c0(...);
int FUN_005e04a0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_005e89c0(...);
int FUN_005e8c40(...);
int FUN_005e8c90(...);
int FUN_005e8cd0(...);
int FUN_005e9220(...);
int FUN_005fec20(...);
int FUN_00602680(...);
int FUN_00619100(...);
int FUN_006199c0(...);
int FUN_0061c690(...);
int FUN_0061d230(...);
int FUN_006f1530(...);
int FUN_007d29f0(...);
int FUN_007d4070(...);
int FUN_007d41e0(...);
int FUN_007d4280(...);
int FUN_007d4530(...);
int FUN_007f8170(...);
int FUN_00801810(...);
int FUN_00801940(...);
int FUN_00801cf0(...);
int FUN_008090e0(...);
int FUN_008eba60(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090cf9a(...);
int FUN_0090cff9(...);
int FUN_0090d031(...);
int FUN_0090d8e0(...);
int FUN_009133da(...);
int FUN_009134d6(...);
int FUN_00915d6d(...);
int FUN_00915e0b(...);
int FUN_00915eb5(...);
int FUN_009166d4(...);
extern undefined DAT_00aa7ce8;
extern undefined DAT_00aa7d28;
extern undefined DAT_00aa7d34;
extern undefined DAT_00aa7d88;
extern undefined DAT_00aa7d98;
extern undefined DAT_00aa7ee0;
extern undefined DAT_00aa81c4;
extern undefined DAT_00aa81fc;
extern undefined DAT_00b0b374;
extern undefined DAT_00b0b398;
extern undefined DAT_00b0b3ac;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43ddc;
extern undefined DAT_00b45250;
extern undefined DAT_00b45258;
extern undefined DAT_00b4525c;
extern undefined DAT_00b45260;
extern undefined DAT_00b45270;
extern undefined DAT_00b45278;
extern undefined DAT_00b4527c;
extern undefined DAT_00b45280;
extern undefined DAT_00b45288;
extern undefined DAT_00b45298;
extern undefined PTR_FUN_00aa6ec8;
extern undefined PTR_FUN_00aa6f14;
extern undefined PTR_FUN_00aa6f18;
extern undefined PTR_FUN_00aa6f30;
extern undefined PTR_FUN_00aa6f94;
extern undefined PTR_FUN_00aa6fb0;
extern undefined PTR_FUN_00aa7038;
extern undefined PTR_FUN_00aa7f10;
extern undefined PTR_FUN_00aa7f5c;
extern undefined PTR_FUN_00aa7f60;
extern undefined PTR_FUN_00aa7f78;
extern undefined PTR_FUN_00aa7fdc;
extern undefined PTR_FUN_00aa7ff8;
extern undefined PTR_FUN_00aa8080;
extern undefined PTR_PTR_00aa1f38;
extern undefined PTR_PTR_00aa7db8;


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

struct P3_A430 { float x, y, z; };
__forceinline void Grow_A430(P3_A430* mn, P3_A430* mx, const P3_A430& p)
{
    if (p.x < mn->x) mn->x = p.x;
    if (p.y < mn->y) mn->y = p.y;
    if (p.z < mn->z) mn->z = p.z;
    if (p.x > mx->x) mx->x = p.x;
    if (p.y > mx->y) mx->y = p.y;
    if (p.z > mx->z) mx->z = p.z;
}
struct Elem_A430 { int a; P3_A430 p0; char g0[0xc]; P3_A430 p1; char g1[0xc]; P3_A430 p2; char g2[0x4c - 0x40]; };
struct Sub_A430 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void GetPos(P3_A430* p); };
struct Obj_A430 {
    int vt; Sub_A430 sub; char g0[0x9c - 8];
    P3_A430 c0; char g1[0xc]; P3_A430 c1; char g2[0xc]; P3_A430 c2; char g3[0xc]; P3_A430 c3; char g4[0x118 - 0xf0];
    Elem_A430* b; Elem_A430* e;
    void GetBounds(P3_A430* mn, P3_A430* mx);
};
#pragma code_seg(".text$0061A430")
void Obj_A430::GetBounds(P3_A430* mn, P3_A430* mx)
{
    sub.GetPos(mn);
    mx->x = mn->x; mx->y = mn->y; mx->z = mn->z;
    Grow_A430(mn, mx, c0);
    Grow_A430(mn, mx, c1);
    Grow_A430(mn, mx, c2);
    Grow_A430(mn, mx, c3);
    int n = e - b;
    for (int i = 0; i < n; i++)
    {
        Grow_A430(mn, mx, b[i].p0);
        Grow_A430(mn, mx, b[i].p1);
        Grow_A430(mn, mx, b[i].p2);
    }
}
#pragma code_seg()








