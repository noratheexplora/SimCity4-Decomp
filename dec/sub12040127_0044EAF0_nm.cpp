// NM 0044EAF0 (gm1788): fixed param count (draft had an extra dummy param: ret 0xc vs ret 8) and the enabled-test placement; remains: orig keeps result in bl from entry (pushes ebx first), ours pushes ebx late so every esp offset is 4 off; empty append tag shares the enabled byte slot in orig (known open pattern)
// frm1 NM 0044EAF0: frame before/after/orig 0xb4/0xb8/0xb8; diff 20 -> 20; rules par+1@0+tagm_Tag_0044EAF0_int
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4App_00a86a68_VT {        // vtable 00a86a68, 15 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int AsIGZSystemService();   // +0xc
    virtual int AddApplicationService();   // +0x10
    virtual int ModuleName();   // +0x14
    virtual int PreFrameWorkInit();   // +0x18
    virtual int PostFrameWorkInit();   // +0x1c
    virtual int GZRun();   // +0x20
    virtual int PreFrameWorkShutdown();   // +0x24
    virtual int FrameWork();   // +0x28
    virtual int slot11();   // +0x2c
    virtual int slot12();   // +0x30
    virtual int slot13();   // +0x34
    virtual int LoadRegistry();   // +0x38
};
struct cSC4App_00a86aa4_VT {        // vtable 00a86aa4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4App_00a86abc_VT {        // vtable 00a86abc, 13 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetParameterCount();   // +0xc
    virtual int SetCountry(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning();   // +0x18
    virtual int SetServiceRunning(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int DoMessage(int);   // +0x28
    virtual int slot11(int);   // +0x2c
    virtual int SetSegmentID();   // +0x30
};
struct cSC4App_00a86af0_VT {        // vtable 00a86af0, 71 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int OnIdle(int);   // +0xc
    virtual int RunMessageServerPump(int, int, int);   // +0x10
    virtual int RunMessageServer2Pump(int, int, int);   // +0x14
    virtual int RequestNewCity(int);   // +0x18
    virtual int RequestLoadCity();   // +0x1c
    virtual int RequestCloseCity(int);   // +0x20
    virtual int RequestSaveCity(int, int);   // +0x24
    virtual int RequestQuit(int, int);   // +0x28
    virtual int RequestQuitFromRegion(int);   // +0x2c
    virtual int RequestGoToRegionView(int);   // +0x30
    virtual int LoadCity(int, int);   // +0x34
    virtual int CloseCity();   // +0x38
    virtual int SaveCity(int, int);   // +0x3c
    virtual int SaveCity_16(int);   // +0x40
    virtual int SavePreferences();   // +0x44
    virtual int EnableFullGamePauseOnAppFocusLoss(int);   // +0x48
    virtual int ApplyVideoPreferences(int);   // +0x4c
    virtual int GetAutoVideoPreferences(int);   // +0x50
    virtual int GetDebugFunctionalityEnabled();   // +0x54
    virtual int SetDebugFunctionalityEnabled(int);   // +0x58
    virtual int GetPopupDialogsEnabled();   // +0x5c
    virtual int SetPopupDialogsEnabled(int);   // +0x60
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h__();   // +0x64
    virtual int GetSimTime();   // +0x68
    virtual int GetAppName();   // +0x6c
    virtual int GetAppIniFileName(int);   // +0x70
    virtual int GetAppIniFilePath(int);   // +0x74
    virtual int GetAppPreferencesFileName(int);   // +0x78
    virtual int GetAppPreferencesFilePath(int);   // +0x7c
    virtual int GetOverworkedPowerPlantCount();   // +0x80
    virtual int GetAgedPowerPlantCount();   // +0x84
    virtual int GetCongestionMap__folded_getter__ecx_48h__();   // +0x88
    virtual int GetRegion();   // +0x8c
    virtual int GetRegionalCity();   // +0x90
    virtual int GetAsyncNotificationTarget();   // +0x94
    virtual int GetPreferences();   // +0x98
    virtual int GetNewCitySpecification();   // +0x9c
    virtual int GetDebugConsole();   // +0xa0
    virtual int GetGimexFactory();   // +0xa4
    virtual int GetStringDetokenizer();   // +0xa8
    virtual int GetWinLocationSaver();   // +0xac
    virtual int GetRenderProperties();   // +0xb0
    virtual int GetGlyphTextureManager();   // +0xb4
    virtual int Unknown_B8();   // +0xb8
    virtual int GetLuaInterpreter();   // +0xbc
    virtual int GetGlyphTextureManager_48();   // +0xc0
    virtual int GetTutorialRegistry();   // +0xc4
    virtual int GetCDAppDirectory();   // +0xc8
    virtual int GetDataDirectory();   // +0xcc
    virtual int GetCDDataDirectory();   // +0xd0
    virtual int GetPluginDirectory(int, int);   // +0xd4
    virtual int GetCDPluginDirectory(int, int);   // +0xd8
    virtual int GetSkuSpecificDirectory();   // +0xdc
    virtual int GetUserDataDirectory();   // +0xe0
    virtual int slot57();   // +0xe4
    virtual int GetRegionsDirectory();   // +0xe8
    virtual int GetUserPluginDirectory();   // +0xec
    virtual int slot60();   // +0xf0
    virtual int GetMySimDirectory();   // +0xf4
    virtual int GetAlbumDirectory();   // +0xf8
    virtual int GetHTTPCacheDirectory();   // +0xfc
    virtual int GetTestScriptDirectory();   // +0x100
    virtual int GetExceptionReportsDirectory();   // +0x104
    virtual int slot66();   // +0x108
    virtual int AddDynamicLibraryByName(int, int, int);   // +0x10c
    virtual int AddDynamicLibraryByPath(int, int);   // +0x110
    virtual int slot69(int, int);   // +0x114
    virtual int slot70(int, int);   // +0x118
};
struct cISC4App_VT {        // interface of cSC4App, 50 slots (OpenSC4 ABI tables)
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
//@@block 0044EAF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
void __cdecl FUN_0090cf63(void*);
extern char DAT_00a80810[];
struct Tag_0044EAF0 { Tag_0044EAF0() {} };
struct Str_0044EAF0 { char* p; int a, b, c; __forceinline ~Str_0044EAF0() { if (p) FUN_0090cf63(p); } };
struct RZ_0044EAF0 {
    void* vt; Str_0044EAF0 s;
    RZ_0044EAF0();
    RZ_0044EAF0(const char*);
    RZ_0044EAF0(const Str_0044EAF0&);
    __forceinline ~RZ_0044EAF0() { vt = DAT_00a80810; }
    void Append(const char*, const char*, const Tag_0044EAF0&);
    bool IsEqual(const RZ_0044EAF0&, bool) const;
};
struct RZX_0044EAF0 : RZ_0044EAF0 { RZX_0044EAF0(const char*); ~RZX_0044EAF0(); };
struct Ini_0044EAF0 { char pad[0x39]; Ini_0044EAF0(const RZ_0044EAF0&); ~Ini_0044EAF0(); bool ReadEntry(const RZ_0044EAF0&, const RZ_0044EAF0&, RZ_0044EAF0&); };
struct GZ_0044EAF0 { V4 V1 virtual bool Run(const RZ_0044EAF0&); };
GZ_0044EAF0* __cdecl FUN_0090ddf1();
bool __cdecl FUN_00919e96(const RZ_0044EAF0&);
bool __cdecl FUN_0091a93d(const RZ_0044EAF0&, RZ_0044EAF0&, bool);
bool __cdecl FUN_0091a847(const RZ_0044EAF0&, RZ_0044EAF0&);
Str_0044EAF0 __cdecl FUN_00408ae0(const Str_0044EAF0&, const Str_0044EAF0&);
bool __cdecl FUN_00418a40(const Str_0044EAF0&, const char*);
#pragma code_seg(".text$0044EAF0")
bool __stdcall FUN_0044eaf0(const RZ_0044EAF0& path, bool flag)
{
    bool result = false;
    GZ_0044EAF0* gz = FUN_0090ddf1();
    if (gz)
    {
        if (FUN_00919e96(path))
        {
            bool enabled = true;
            if (flag == 0)
            {
                {
                    RZ_0044EAF0 name;
                    FUN_0091a93d(path, name, false);
                    const char* ext = ".ini";
                    name.Append(ext, ext + 4, Tag_0044EAF0());
                    RZ_0044EAF0 dir;
                    FUN_0091a847(path, dir);
                    RZ_0044EAF0 ini(FUN_00408ae0(dir.s, name.s));
                    if (FUN_00919e96(ini))
                    {
                        Ini_0044EAF0 file(ini);
                        RZ_0044EAF0 val;
                        result = file.ReadEntry(RZ_0044EAF0("Admin"), RZ_0044EAF0("Enabled"), val);
                        if (result)
                        {
                            RZX_0044EAF0 f("false");
                            if (val.IsEqual(f, false) || FUN_00418a40(val.s, "0"))
                                enabled = false;
                        }
                    }
                }
                if (!enabled)
                    return false;
            }
            result = gz->Run(path);
        }
    }
    return result;
}
// submitted: wave23-a; model claude-opus-5-5
// fixes-bug: best draft takes an extra dummy first parameter (ret 0xc); the original is __stdcall with 2 args (ret 8: path, flag)
// improves: 0044EAF0
