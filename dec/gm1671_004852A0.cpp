// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cISC4App_VT {        // interface, 50 slots (OpenSC4 ABI tables)
    virtual int slot0();   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7();   // +0x1c
    virtual int slot8();   // +0x20
    virtual int slot9();   // +0x24
    virtual int slot10();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int slot12();   // +0x30
    virtual int slot13();   // +0x34
    virtual int slot14();   // +0x38
    virtual int slot15();   // +0x3c
    virtual int slot16();   // +0x40
    virtual int SavePreferences();   // +0x44
    virtual int slot18();   // +0x48
    virtual int slot19();   // +0x4c
    virtual int slot20();   // +0x50
    virtual int GetDebugFunctionalityEnabled();   // +0x54
    virtual int slot22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int slot25();   // +0x64
    virtual int slot26();   // +0x68
    virtual int slot27();   // +0x6c
    virtual int slot28();   // +0x70
    virtual int slot29();   // +0x74
    virtual int slot30();   // +0x78
    virtual int slot31();   // +0x7c
    virtual int slot32();   // +0x80
    virtual int slot33();   // +0x84
    virtual int slot34();   // +0x88
    virtual int slot35();   // +0x8c
    virtual int slot36();   // +0x90
    virtual int GetCity();   // +0x94
    virtual int GetPreferences();   // +0x98
    virtual int slot39();   // +0x9c
    virtual int slot40();   // +0xa0
    virtual int slot41();   // +0xa4
    virtual int slot42();   // +0xa8
    virtual int slot43();   // +0xac
    virtual int slot44();   // +0xb0
    virtual int slot45();   // +0xb4
    virtual int slot46();   // +0xb8
    virtual int GetLuaInterpreter();   // +0xbc
    virtual int slot48();   // +0xc0
    virtual int GetTutorialRegistry();   // +0xc4
};
// ---- end generated types ----
//@@block 004852A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern void FUN_0090cf63(void *p);
struct cRZString { int vt; char *p; int a, b, c; cRZString(const char *s); __forceinline ~cRZString() { vt = 0xa80810; if (p) FUN_0090cf63(p); } };
struct cLotCfgMgr { V4 V1 virtual void Save(void *key); };
struct cISC4App { V16 V16 V4 V1 virtual cLotCfgMgr *GetLotConfigurationManager(); };
extern cISC4App *DAT_00b43cec;
extern int DAT_00b43d18;
extern char DAT_00b216b8;
struct cSC4WinLotConfigurationEditor {
    V64 V64 V16 V4 V4 virtual bool SaveAs(int a, bool b, bool c); V1 virtual bool CanSave();
    char pad[0x12c - 4]; char f12c; char p12d[0x168 - 0x12d]; int f168;
    bool VerifyObjectsAreWithinLotBounds(bool a, bool b);
    void SetTitle();
    int MessageBoxA(const cRZString &s, unsigned flags);
    bool Save(bool showOk, bool showErr);
};
#pragma code_seg(".text$004852A0")
bool cSC4WinLotConfigurationEditor::Save(bool showOk, bool showErr)
{
    bool ok = false;
    if (f168 == 0)
    {
        bool r = SaveAs(0, showOk, showErr);
        DAT_00b216b8 = 1;
        DAT_00b216b8 = ok;
        return r;
    }
    if (VerifyObjectsAreWithinLotBounds(true, true))
    {
        if (DAT_00b43d18 != 0 && CanSave())
        {
            ok = true;
            f12c = 0;
            SetTitle();
            DAT_00b43cec->GetLotConfigurationManager()->Save(&f168);
            if (showOk)
            {
                MessageBoxA(cRZString("Lot configuration saved."), 0);
            }
        }
        else
        {
            if (showErr)
            {
                MessageBoxA(cRZString("Error saving lot configuration."), 0x10000);
            }
        }
    }
    return ok;
}
#pragma code_seg()

