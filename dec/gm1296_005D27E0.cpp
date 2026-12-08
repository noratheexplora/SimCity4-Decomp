//@@block 005D27E0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DBSegment_00aa24f0_VT {        // vtable 00aa24f0, 41 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init(int, int, int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int IsOpen(int, int);   // +0x18
    virtual int Close();   // +0x1c
    virtual int Flush();   // +0x20
    virtual int GetPath();   // +0x24
    virtual int slot10(int);   // +0x28
    virtual int slot11(int);   // +0x2c
    virtual int Unlock();   // +0x30
    virtual int GetSegmentID();   // +0x34
    virtual int SetSegmentID();   // +0x38
    virtual int GetRecordCount(int);   // +0x3c
    virtual int GetResourceKeyList(int);   // +0x40
    virtual int GetResourceKeyList_17(int);   // +0x44
    virtual int slot18(int, int);   // +0x48
    virtual int GetRecordSize(int);   // +0x4c
    virtual int OpenRecord(int);   // +0x50
    virtual int CreateNewRecord(int, int, int);   // +0x54
    virtual int CloseRecord(int, int);   // +0x58
    virtual int CloseRecord_23(int);   // +0x5c
    virtual int AbortRecord(int);   // +0x60
    virtual int AbortRecord_25(int);   // +0x64
    virtual int DeleteRecord(int);   // +0x68
    virtual int ReadRecord(int);   // +0x6c
    virtual int WriteRecord(int, int, int);   // +0x70
    virtual int Init_29(int, int, int);   // +0x74
    virtual int slot30(int);   // +0x78
    virtual int FinalRelease();   // +0x7c
    virtual int DoTestForRecord(int);   // +0x80
    virtual int DoGetRecordSize(int);   // +0x84
    virtual int DoOpenRecord(int, int, int);   // +0x88
    virtual int DoCreateNewRecord(int, int);   // +0x8c
    virtual int DoCloseRecord(int);   // +0x90
    virtual int DoAbortRecord(int);   // +0x94
    virtual int DoDeleteRecord(int);   // +0x98
    virtual int DoReadRecord(int, int, int);   // +0x9c
    virtual int DoWriteRecord(int, int, int);   // +0xa0
};
struct cSC4DBSegment_00aa2654_VT {        // vtable 00aa2654, 14 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int AsIGZPersistDBSegment();   // +0xc
    virtual int GetTutorialSystem();   // +0x10
    virtual int OpenIStream(int, int);   // +0x14
    virtual int CloseIStream(int);   // +0x18
    virtual int LoadClassObjects();   // +0x1c
    virtual int OpenOStream(int, int, int);   // +0x20
    virtual int CloseIStream_9(int);   // +0x24
    virtual int SaveClassObjects();   // +0x28
    virtual int GetPedestrianManager();   // +0x2c
    virtual int GetPercentageCompletion();   // +0x30
    virtual int SetPercentageCompletion(int);   // +0x34
};
struct cSC4DBSegment_00ad8728_VT {        // vtable 00ad8728, 41 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init(int, int, int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6(int, int);   // +0x18
    virtual int Close();   // +0x1c
    virtual int slot8();   // +0x20
    virtual int GetPath();   // +0x24
    virtual int slot10(int);   // +0x28
    virtual int slot11(int);   // +0x2c
    virtual int Unlock();   // +0x30
    virtual int GetSegmentID();   // +0x34
    virtual int SetSegmentID();   // +0x38
    virtual int GetRecordCount(int);   // +0x3c
    virtual int GetResourceKeyList(int);   // +0x40
    virtual int GetResourceKeyList_17(int);   // +0x44
    virtual int slot18(int, int);   // +0x48
    virtual int GetRecordSize(int);   // +0x4c
    virtual int OpenRecord(int);   // +0x50
    virtual int CreateNewRecord(int, int, int);   // +0x54
    virtual int CloseRecord(int, int);   // +0x58
    virtual int CloseRecord_23(int);   // +0x5c
    virtual int AbortRecord(int);   // +0x60
    virtual int AbortRecord_25(int);   // +0x64
    virtual int DeleteRecord(int);   // +0x68
    virtual int ReadRecord(int);   // +0x6c
    virtual int WriteRecord(int, int, int);   // +0x70
    virtual int Init_29(int, int, int);   // +0x74
    virtual int slot30(int);   // +0x78
    virtual int FinalRelease();   // +0x7c
    virtual int DoTestForRecord(int);   // +0x80
    virtual int DoGetRecordSize(int);   // +0x84
    virtual int DoOpenRecord(int, int, int);   // +0x88
    virtual int DoCreateNewRecord(int, int);   // +0x8c
    virtual int DoCloseRecord(int);   // +0x90
    virtual int DoAbortRecord(int);   // +0x94
    virtual int DoDeleteRecord(int);   // +0x98
    virtual int DoReadRecord(int, int, int);   // +0x9c
    virtual int DoWriteRecord(int, int, int);   // +0xa0
};
struct cIGZPersistDBSegment_SC4__VT {        // interface of cSC4DBSegment, 10 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int OpenIStream(int, int);   // +0x14
    virtual int CloseIStream(int);   // +0x18
    virtual int slot7();   // +0x1c
    virtual int OpenOStream_key___OStream____bool___true_(int, int, int);   // +0x20
    virtual int CloseOStream_OStream__(int);   // +0x24
};
// ---- end generated types ----
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
typedef unsigned char undefined; typedef unsigned char undefined1; typedef unsigned short undefined2;
typedef unsigned int undefined4; typedef unsigned long long undefined8; typedef unsigned long long ulonglong; typedef long long longlong;
typedef unsigned int uint32_t; typedef unsigned int32_t;
typedef int code(...); typedef double float10;
undefined4 __fastcall FUN_005d1db0(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_005d1df0(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_005d1e30(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_005d1e70(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_005d1eb0(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_005d1ef0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_005d1f30(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void __fastcall FUN_005d1f70(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_005d1fb0(int param_1, int _edx, undefined8 param_2);
void __fastcall FUN_005d1ff0(int param_1, int _edx, undefined4 param_2);
void __fastcall FUN_005d2030(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
undefined4 __fastcall FUN_005d2070(int param_1);
void __fastcall FUN_005d20c0(int param_1);
undefined4 __fastcall FUN_005d2110(int *param_1, int _edx, undefined4 param_2, undefined4 param_3);
bool __fastcall FUN_005d2170(int *param_1);
int FUN_005d2290(...);
int FUN_005d23b0(...);
int FUN_005d2550(...);
undefined4 __fastcall FUN_005d25f0(int param_1);
int FUN_005d2670(...);
undefined4 __fastcall FUN_005d26c0(int *param_1, int _edx, int *param_2, int param_3);
int FUN_005d2720(...);
undefined1 __fastcall FUN_005d2740(undefined4 param_1, int _edx, undefined4 param_2, undefined4 *param_3);
undefined1 __fastcall FUN_005d27e0(undefined4 param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4);
char  FUN_005d2880(int param_1);
void __fastcall FUN_005d28c0(int *param_1, int _edx, int *param_2, int param_3, int param_4, uint *param_5, int param_6);
int FUN_005d2990(...);
int * __fastcall FUN_005d2a60(int *param_1, int _edx, int *param_2, int param_3, uint *param_4);
int FUN_005d2c70(...);
int FUN_005d2d50(...);
int FUN_005d2eb0(...);
void  FUN_005d2fe0(int param_1);
int FUN_005d3060(...);
int FUN_005d30b0(...);
int FUN_005d31a0(...);
int FUN_005d32d0(...);
int FUN_005d3390(...);
int FUN_005d3450(...);
undefined1 __fastcall FUN_005d3500(int *param_1);
int FUN_005d3530(...);
int FUN_005d3740(...);
int FUN_005d3800(...);
int FUN_005d4290(...);
int FUN_005d42b0(...);
int FUN_005d43f0(...);
undefined4 * __fastcall FUN_005d4920(undefined4 *param_1);
int FUN_005d4950(...);
int FUN_005d49a0(...);
undefined4  FUN_005d4ab0();
float10 __fastcall FUN_005d4ac0(int param_1);
float10 __fastcall FUN_005d4ad0(int param_1);
int __fastcall FUN_005d4ae0(int param_1);
int FUN_005d4af0(...);
undefined4 __fastcall FUN_005d4b90(int *param_1);
float10 __fastcall FUN_005d4c40(int param_1);
float10 __fastcall FUN_005d4c50(int param_1);
undefined1 __fastcall FUN_005d4c60(int param_1, int _edx, float param_2);
undefined1 __fastcall FUN_005d4c70(int param_1, int _edx, float param_2);
void __fastcall FUN_005d4ca0(int param_1, int _edx, float param_2);
void __fastcall FUN_005d4cc0(int param_1, int _edx, float param_2);
undefined1 __fastcall FUN_005d4cf0(int *param_1);
int FUN_005d4d60(...);
int __fastcall FUN_005d4d90(int *param_1);
void __fastcall FUN_005d4e60(int param_1, int _edx, char param_2);
char __fastcall FUN_005d5080(int param_1, int _edx, int *param_2);
int FUN_005d5280(...);
int FUN_005d52e0(...);
int FUN_005d5300(...);
void __fastcall FUN_005d5360(int param_1, int _edx, int param_2, undefined4 *param_3);
void __fastcall FUN_005d53b0(int param_1, int _edx, undefined4 param_2, undefined4 param_3);
void  FUN_005d53d0();
void  FUN_005d5500();
void __fastcall FUN_005d5530(int param_1, int _edx, undefined4 *param_2);
void __fastcall FUN_005d5570(int param_1, int _edx, uint *param_2);
void __fastcall FUN_005d55c0(int param_1, int _edx, char param_2, char param_3, int *param_4);
void __fastcall FUN_005d5a60(int param_1, int _edx, undefined4 *param_2);
int FUN_005d5a90(...);
void __fastcall FUN_005d5c70(int param_1, int _edx, int param_2, int *param_3);
int FUN_005d5d70(...);
int FUN_005d5e90(...);
int FUN_00407fa0(...);
int FUN_0040d5e0(...);
int FUN_004495c0(...);
int FUN_00497520(...);
int FUN_005447b0(...);
int FUN_0054db10(...);
int FUN_005d17c0(...);
int FUN_005d3250(...);
int FUN_005d9fd0(...);
int FUN_005e55e0(...);
int FUN_005e5620(...);
int FUN_006809e0(...);
int FUN_007d2b50(...);
int FUN_007f6d10(...);
int FUN_007f7750(...);
int FUN_00801810(...);
int FUN_00801cf0(...);
int FUN_008090e0(...);
int FUN_0080e070(...);
int FUN_0080e810(...);
long FUN_008793ec(...);
int FUN_0090cf54(...);
int FUN_0090cf63(...);
int FUN_0090cf9a(...);
int FUN_0090d8e0(...);
int FUN_0090d990(...);
int FUN_0090da1e(...);
int FUN_009133da(...);
int FUN_009134d6(...);
int FUN_0096df8d(...);
int FUN_009700e5(...);
int FUN_009710f2(...);
int FUN_0097212d(...);
int FUN_00972a17(...);
int FUN_009d7e63(...);
int FUN_009eef04(...);
int FUN_00a6eff0(...);
extern undefined DAT_00aa2868;
extern undefined DAT_00b0a828;
extern undefined DAT_00b23018;
extern undefined DAT_00b2301c;
extern undefined DAT_00b23020;
extern undefined DAT_00b2302c;
extern undefined DAT_00b23030;
extern undefined DAT_00b43ccc;
extern undefined DAT_00b43cf4;
extern undefined DAT_00b43dd0;
extern undefined PTR_FUN_00a80810;
extern undefined PTR_FUN_00aa2280;
extern undefined PTR_FUN_00aa22f4;
extern undefined PTR_FUN_00aa2310;
extern undefined PTR_FUN_00aa2384;
extern undefined PTR_FUN_00aa24f0;
extern undefined PTR_FUN_00aa2598;
extern undefined PTR_FUN_00aa2654;
extern undefined PTR_FUN_00aa268c;
extern undefined PTR_FUN_00aa26b4;
extern undefined PTR_FUN_00aa273c;
extern undefined PTR_FUN_00aa2758;
extern undefined PTR_FUN_00aa2808;
extern undefined PTR_FUN_00aa2854;
extern undefined PTR_PTR_00a80784;
extern undefined PTR_PTR_00aa1f38;
extern undefined PTR_PTR_00aa239c;
extern undefined PTR_PTR_00aa23d4;
extern undefined PTR_PTR_00aa2400;
extern undefined PTR_PTR_00aa2478;

struct U5D_0 { virtual char Q(unsigned, void*); virtual int AddRef(); virtual int Release(); };
struct U5D_8 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6();
    virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13();
    virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20();
    virtual char F(undefined4, undefined4, undefined4);
};
#define RV5D(n) virtual void a##n()
struct I8_005D27E0 {
    RV5D(0) = 0; RV5D(1) = 0; RV5D(2) = 0; RV5D(3) = 0; RV5D(4) = 0; RV5D(5) = 0; RV5D(6) = 0;
    RV5D(7) = 0; RV5D(8) = 0; RV5D(9) = 0; RV5D(10) = 0; RV5D(11) = 0; RV5D(12) = 0; RV5D(13) = 0;
    RV5D(14) = 0; RV5D(15) = 0; RV5D(16) = 0; RV5D(17) = 0; RV5D(18) = 0; RV5D(19) = 0; RV5D(20) = 0;
    virtual char F(undefined4, undefined4, undefined4) = 0;
};
struct cRZUnknown_005D27E0 {
    cRZUnknown_005D27E0();
    virtual char Q(unsigned, void*); virtual int AddRef(); virtual int Release();
    int rc;
};
struct Rec_005D27E0 : cRZUnknown_005D27E0, I8_005D27E0 {
    virtual char Q(unsigned, void*); virtual int AddRef(); virtual int Release();
    RV5D(0); RV5D(1); RV5D(2); RV5D(3); RV5D(4); RV5D(5); RV5D(6);
    RV5D(7); RV5D(8); RV5D(9); RV5D(10); RV5D(11); RV5D(12); RV5D(13);
    RV5D(14); RV5D(15); RV5D(16); RV5D(17); RV5D(18); RV5D(19); RV5D(20);
    virtual char F(undefined4, undefined4, undefined4);
    bool c;
    int *vb, *ve, *vc;
    Rec_005D27E0() : c(1), vb(0), ve(0), vc(0) {}
    static void *operator new(unsigned n) { return (void *)FUN_005e55e0(n); }
};
#pragma code_seg(".text$005D27E0")
undefined1 __fastcall FUN_005d27e0(undefined4 param_1, int _edx, undefined4 param_2, undefined4 *param_3, undefined4 param_4)
{
    // KEEP-WORSE
    char cVar1;
    undefined1 uVar2;
    Rec_005D27E0 *piVar3;
    *param_3 = 0;
    piVar3 = new Rec_005D27E0;
    if (piVar3)
    {
        piVar3->AddRef();
    }
    cVar1 = piVar3->F(param_1, param_2, param_4);
    if ('\0' != cVar1)
    {
        uVar2 = piVar3->Q(0x6999a8fb, param_3);
        piVar3->Release();
        return uVar2;
    }
    piVar3->Release();
    return 0;
}
#pragma code_seg()








