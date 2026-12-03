// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4App_00a86a68_VT_0044FE70 {        // vtable 00a86a68, 15 slots (OpenSC4 ABI tables)
    virtual int slot0_0044FE70(int, int);   // +0x0
    virtual int slot1_0044FE70();   // +0x4
    virtual int slot2_0044FE70();   // +0x8
    virtual int AsIGZSystemService_0044FE70();   // +0xc
    virtual int AddApplicationService_0044FE70();   // +0x10
    virtual int ModuleName_0044FE70();   // +0x14
    virtual int PreFrameWorkInit_0044FE70();   // +0x18
    virtual int PostFrameWorkInit_0044FE70();   // +0x1c
    virtual int GZRun_0044FE70();   // +0x20
    virtual int PreFrameWorkShutdown_0044FE70();   // +0x24
    virtual int FrameWork();   // +0x28
    virtual int slot11_0044FE70();   // +0x2c
    virtual int slot12_0044FE70();   // +0x30
    virtual int slot13_0044FE70();   // +0x34
    virtual int LoadRegistry_0044FE70();   // +0x38
};
struct cSC4App_00a86aa4_VT_0044FE70 {        // vtable 00a86aa4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0044FE70(int, int);   // +0x0
    virtual int slot1_0044FE70();   // +0x4
    virtual int slot2_0044FE70();   // +0x8
    virtual int slot3_0044FE70(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4App_00a86abc_VT_0044FE70 {        // vtable 00a86abc, 13 slots (OpenSC4 ABI tables)
    virtual int slot0_0044FE70(int, int);   // +0x0
    virtual int slot1_0044FE70();   // +0x4
    virtual int slot2_0044FE70();   // +0x8
    virtual int GetParameterCount_0044FE70();   // +0xc
    virtual int SetCountry_0044FE70(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning_0044FE70();   // +0x18
    virtual int SetServiceRunning_0044FE70(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int DoMessage(int);   // +0x28
    virtual int slot11_0044FE70(int);   // +0x2c
    virtual int SetSegmentID_0044FE70();   // +0x30
};
struct cSC4App_00a86af0_VT_0044FE70 {        // vtable 00a86af0, 71 slots (OpenSC4 ABI tables)
    virtual int slot0_0044FE70(int, int);   // +0x0
    virtual int slot1_0044FE70();   // +0x4
    virtual int slot2_0044FE70();   // +0x8
    virtual int OnIdle_0044FE70(int);   // +0xc
    virtual int RunMessageServerPump_0044FE70(int, int, int);   // +0x10
    virtual int RunMessageServer2Pump_0044FE70(int, int, int);   // +0x14
    virtual int RequestNewCity_0044FE70(int);   // +0x18
    virtual int RequestLoadCity_0044FE70();   // +0x1c
    virtual int RequestCloseCity_0044FE70(int);   // +0x20
    virtual int RequestSaveCity_0044FE70(int, int);   // +0x24
    virtual int RequestQuit_0044FE70(int, int);   // +0x28
    virtual int RequestQuitFromRegion_0044FE70(int);   // +0x2c
    virtual int RequestGoToRegionView_0044FE70(int);   // +0x30
    virtual int LoadCity_0044FE70(int, int);   // +0x34
    virtual int CloseCity_0044FE70();   // +0x38
    virtual int SaveCity_0044FE70(int, int);   // +0x3c
    virtual int SaveCity_16_0044FE70(int);   // +0x40
    virtual int SavePreferences_0044FE70();   // +0x44
    virtual int EnableFullGamePauseOnAppFocusLoss_0044FE70(int);   // +0x48
    virtual int ApplyVideoPreferences_0044FE70(int);   // +0x4c
    virtual int GetAutoVideoPreferences_0044FE70(int);   // +0x50
    virtual int GetDebugFunctionalityEnabled_0044FE70();   // +0x54
    virtual int SetDebugFunctionalityEnabled_0044FE70(int);   // +0x58
    virtual int GetPopupDialogsEnabled_0044FE70();   // +0x5c
    virtual int SetPopupDialogsEnabled_0044FE70(int);   // +0x60
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___0044FE70();   // +0x64
    virtual int GetSimTime_0044FE70();   // +0x68
    virtual int GetAppName_0044FE70();   // +0x6c
    virtual int GetAppIniFileName_0044FE70(int);   // +0x70
    virtual int GetAppIniFilePath_0044FE70(int);   // +0x74
    virtual int GetAppPreferencesFileName_0044FE70(int);   // +0x78
    virtual int GetAppPreferencesFilePath_0044FE70(int);   // +0x7c
    virtual int GetOverworkedPowerPlantCount_0044FE70();   // +0x80
    virtual int GetAgedPowerPlantCount_0044FE70();   // +0x84
    virtual int GetCongestionMap__folded_getter__ecx_48h___0044FE70();   // +0x88
    virtual int GetRegion_0044FE70();   // +0x8c
    virtual int GetRegionalCity_0044FE70();   // +0x90
    virtual int GetAsyncNotificationTarget_0044FE70();   // +0x94
    virtual int GetPreferences_0044FE70();   // +0x98
    virtual int GetNewCitySpecification_0044FE70();   // +0x9c
    virtual int GetDebugConsole_0044FE70();   // +0xa0
    virtual int GetGimexFactory_0044FE70();   // +0xa4
    virtual int GetStringDetokenizer_0044FE70();   // +0xa8
    virtual int GetWinLocationSaver_0044FE70();   // +0xac
    virtual int GetRenderProperties_0044FE70();   // +0xb0
    virtual int GetGlyphTextureManager_0044FE70();   // +0xb4
    virtual int Unknown_B8_0044FE70();   // +0xb8
    virtual int GetLuaInterpreter_0044FE70();   // +0xbc
    virtual int GetGlyphTextureManager_48_0044FE70();   // +0xc0
    virtual int GetTutorialRegistry_0044FE70();   // +0xc4
    virtual int GetCDAppDirectory_0044FE70();   // +0xc8
    virtual int GetDataDirectory_0044FE70();   // +0xcc
    virtual int GetCDDataDirectory_0044FE70();   // +0xd0
    virtual int GetPluginDirectory_0044FE70(int, int);   // +0xd4
    virtual int GetCDPluginDirectory_0044FE70(int, int);   // +0xd8
    virtual int GetSkuSpecificDirectory_0044FE70();   // +0xdc
    virtual int GetUserDataDirectory_0044FE70();   // +0xe0
    virtual int slot57_0044FE70();   // +0xe4
    virtual int GetRegionsDirectory_0044FE70();   // +0xe8
    virtual int GetUserPluginDirectory_0044FE70();   // +0xec
    virtual int slot60_0044FE70();   // +0xf0
    virtual int GetMySimDirectory_0044FE70();   // +0xf4
    virtual int GetAlbumDirectory_0044FE70();   // +0xf8
    virtual int GetHTTPCacheDirectory_0044FE70();   // +0xfc
    virtual int GetTestScriptDirectory_0044FE70();   // +0x100
    virtual int GetExceptionReportsDirectory_0044FE70();   // +0x104
    virtual int slot66_0044FE70();   // +0x108
    virtual int AddDynamicLibraryByName_0044FE70(int, int, int);   // +0x10c
    virtual int AddDynamicLibraryByPath_0044FE70(int, int);   // +0x110
    virtual int slot69_0044FE70(int, int);   // +0x114
    virtual int slot70_0044FE70(int, int);   // +0x118
};
struct cISC4App_VT_0044FE70 {        // interface of cSC4App, 50 slots (OpenSC4 ABI tables)
    virtual int slot0_0044FE70();   // +0x0
    virtual int slot1_0044FE70();   // +0x4
    virtual int slot2_0044FE70();   // +0x8
    virtual int slot3_0044FE70();   // +0xc
    virtual int slot4_0044FE70();   // +0x10
    virtual int slot5_0044FE70();   // +0x14
    virtual int slot6_0044FE70();   // +0x18
    virtual int slot7_0044FE70();   // +0x1c
    virtual int slot8_0044FE70();   // +0x20
    virtual int slot9_0044FE70();   // +0x24
    virtual int slot10_0044FE70();   // +0x28
    virtual int slot11_0044FE70();   // +0x2c
    virtual int slot12_0044FE70();   // +0x30
    virtual int slot13_0044FE70();   // +0x34
    virtual int slot14_0044FE70();   // +0x38
    virtual int slot15_0044FE70();   // +0x3c
    virtual int slot16_0044FE70();   // +0x40
    virtual int SavePreferences_0044FE70();   // +0x44
    virtual int slot18_0044FE70();   // +0x48
    virtual int slot19_0044FE70();   // +0x4c
    virtual int slot20_0044FE70();   // +0x50
    virtual int GetDebugFunctionalityEnabled_0044FE70();   // +0x54
    virtual int slot22_0044FE70();   // +0x58
    virtual int slot23_0044FE70();   // +0x5c
    virtual int slot24_0044FE70();   // +0x60
    virtual int slot25_0044FE70();   // +0x64
    virtual int slot26_0044FE70();   // +0x68
    virtual int slot27_0044FE70();   // +0x6c
    virtual int slot28_0044FE70();   // +0x70
    virtual int slot29_0044FE70();   // +0x74
    virtual int slot30_0044FE70();   // +0x78
    virtual int slot31_0044FE70();   // +0x7c
    virtual int slot32_0044FE70();   // +0x80
    virtual int slot33_0044FE70();   // +0x84
    virtual int slot34_0044FE70();   // +0x88
    virtual int slot35_0044FE70();   // +0x8c
    virtual int slot36_0044FE70();   // +0x90
    virtual int GetCity_0044FE70();   // +0x94
    virtual int GetPreferences_0044FE70();   // +0x98
    virtual int slot39_0044FE70();   // +0x9c
    virtual int slot40_0044FE70();   // +0xa0
    virtual int slot41_0044FE70();   // +0xa4
    virtual int slot42_0044FE70();   // +0xa8
    virtual int slot43_0044FE70();   // +0xac
    virtual int slot44_0044FE70();   // +0xb0
    virtual int slot45_0044FE70();   // +0xb4
    virtual int slot46_0044FE70();   // +0xb8
    virtual int GetLuaInterpreter_0044FE70();   // +0xbc
    virtual int slot48_0044FE70();   // +0xc0
    virtual int GetTutorialRegistry_0044FE70();   // +0xc4
};
// ---- end generated types ----
//@@block 0044FE70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern char DAT_00a80810_0044FE70[];
extern "C" void* FUN_0090cf54_0044FE70(unsigned);
extern "C" void FUN_0090cf63_0044FE70(void*);
enum ATag_0044FE70 { ATAG };
struct AStr2_0044FE70 {
    void* vt; char* b; char* e; char* c; int x;
    AStr2_0044FE70(const char*);
};
struct AIn_0044FE70 { char* b; char* e; char* c; void append(char*, char*, char*); };
struct AStr_0044FE70 {
    void* vt; AIn_0044FE70 s; int x;
    AStr_0044FE70();
    AStr_0044FE70(const char*);
    __forceinline AStr_0044FE70(ATag_0044FE70) {
        s.b = 0; s.e = 0; s.c = 0;
        char* p = (char*)FUN_0090cf54_0044FE70(8);
        s.b = p; s.e = p; s.c = p + 8;
        *p = 0;
        vt = DAT_00a80810_0044FE70;
        x = 0;
    }
    __forceinline ~AStr_0044FE70() {
        vt = DAT_00a80810_0044FE70;
        if (s.b) FUN_0090cf63_0044FE70(s.b);
    }
    void assign(const AStr2_0044FE70&);
};
struct AIni_0044FE70 {
    char pad[0x3c];
    AIni_0044FE70(const AStr_0044FE70&);
    ~AIni_0044FE70();
    char ReadEntry(const AStr_0044FE70&, const AStr_0044FE70&, AStr_0044FE70&);
};
struct AFS_0044FE70 {
    V4
    virtual const char* GetBase();
    V1 V1
    virtual const char* GetDefA();
    virtual const char* GetDefB();
};
struct ASub_0044FE70 {
    V16 V4 V4 V4
    virtual void GetIniPath(AStr_0044FE70*);
};
extern "C" AFS_0044FE70* FUN_00913d4e_0044FE70();
extern "C" char FUN_00919e96_0044FE70(const AStr_0044FE70*);
extern "C" char FUN_0091b6ca_0044FE70(const AStr_0044FE70*);
struct AApp_0044FE70 {
    char pad[0xc];
    ASub_0044FE70 sub;
    char pad10[0x50];
    char done; // 60
    void FindAndPossiblyFixIniFiles();
};
#pragma code_seg(".text$0044FE70")
void AApp_0044FE70::FindAndPossiblyFixIniFiles()
{
    if (!done)
    {
        done = 1;
        AFS_0044FE70* fs = FUN_00913d4e_0044FE70();
        if (fs)
        {
            AStr_0044FE70 base(fs->GetBase());
            AStr_0044FE70 path(ATAG);
            char found = 0;
            {
                char junk;
                sub.GetIniPath(&path);
                base.s.append(path.s.b, path.s.e, &junk);
            }
            if (FUN_00919e96_0044FE70(&base))
            {
                {
                    AIni_0044FE70 ini_0044FE70(base);
                    AStr_0044FE70 dir;
                    char ok = ini_0044FE70.ReadEntry(AStr_0044FE70("Directories"), AStr_0044FE70("Data"), dir);
                    if (ok)
                    {
                        found = FUN_0091b6ca_0044FE70(&dir);
                        if (found != 0)
                        {
                            ok = ini_0044FE70.ReadEntry(AStr_0044FE70("Directories"), AStr_0044FE70("PlugIn"), dir);
                            if (ok)
                            {
                                found = FUN_0091b6ca_0044FE70(&dir);
                            }
                        }
                    }
                }
                if (found)
                {
                    goto done_label;
                }
            }
            {
                AStr_0044FE70 s(fs->GetDefA());
                if (FUN_0091b6ca_0044FE70(&s))
                {
                    AStr2_0044FE70 t(fs->GetDefB());
                    s.assign(t);
                    if (t.b)
                    {
                        FUN_0090cf63_0044FE70(t.b);
                    }
                    FUN_0091b6ca_0044FE70(&s);
                }
            }
            done_label:
            ;
        }
    }
}
#pragma code_seg()
