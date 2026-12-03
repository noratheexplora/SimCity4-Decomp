// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4App_00a86a68_VT_0044E980 {        // vtable 00a86a68, 15 slots (OpenSC4 ABI tables)
    virtual int slot0_0044E980(int, int);   // +0x0
    virtual int slot1_0044E980();   // +0x4
    virtual int slot2_0044E980();   // +0x8
    virtual int AsIGZSystemService_0044E980();   // +0xc
    virtual int AddApplicationService_0044E980();   // +0x10
    virtual int ModuleName_0044E980();   // +0x14
    virtual int PreFrameWorkInit_0044E980();   // +0x18
    virtual int PostFrameWorkInit_0044E980();   // +0x1c
    virtual int GZRun_0044E980();   // +0x20
    virtual int PreFrameWorkShutdown_0044E980();   // +0x24
    virtual int FrameWork();   // +0x28
    virtual int slot11_0044E980();   // +0x2c
    virtual int slot12_0044E980();   // +0x30
    virtual int slot13_0044E980();   // +0x34
    virtual int LoadRegistry_0044E980();   // +0x38
};
struct cSC4App_00a86aa4_VT_0044E980 {        // vtable 00a86aa4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_0044E980(int, int);   // +0x0
    virtual int slot1_0044E980();   // +0x4
    virtual int slot2_0044E980();   // +0x8
    virtual int slot3_0044E980(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4App_00a86abc_VT_0044E980 {        // vtable 00a86abc, 13 slots (OpenSC4 ABI tables)
    virtual int slot0_0044E980(int, int);   // +0x0
    virtual int slot1_0044E980();   // +0x4
    virtual int slot2_0044E980();   // +0x8
    virtual int GetParameterCount_0044E980();   // +0xc
    virtual int SetCountry_0044E980(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning_0044E980();   // +0x18
    virtual int SetServiceRunning_0044E980(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int DoMessage(int);   // +0x28
    virtual int slot11_0044E980(int);   // +0x2c
    virtual int SetSegmentID_0044E980();   // +0x30
};
struct cSC4App_00a86af0_VT_0044E980 {        // vtable 00a86af0, 71 slots (OpenSC4 ABI tables)
    virtual int slot0_0044E980(int, int);   // +0x0
    virtual int slot1_0044E980();   // +0x4
    virtual int slot2_0044E980();   // +0x8
    virtual int OnIdle_0044E980(int);   // +0xc
    virtual int RunMessageServerPump_0044E980(int, int, int);   // +0x10
    virtual int RunMessageServer2Pump_0044E980(int, int, int);   // +0x14
    virtual int RequestNewCity_0044E980(int);   // +0x18
    virtual int RequestLoadCity_0044E980();   // +0x1c
    virtual int RequestCloseCity_0044E980(int);   // +0x20
    virtual int RequestSaveCity_0044E980(int, int);   // +0x24
    virtual int RequestQuit_0044E980(int, int);   // +0x28
    virtual int RequestQuitFromRegion_0044E980(int);   // +0x2c
    virtual int RequestGoToRegionView_0044E980(int);   // +0x30
    virtual int LoadCity_0044E980(int, int);   // +0x34
    virtual int CloseCity_0044E980();   // +0x38
    virtual int SaveCity_0044E980(int, int);   // +0x3c
    virtual int SaveCity_16_0044E980(int);   // +0x40
    virtual int SavePreferences_0044E980();   // +0x44
    virtual int EnableFullGamePauseOnAppFocusLoss_0044E980(int);   // +0x48
    virtual int ApplyVideoPreferences_0044E980(int);   // +0x4c
    virtual int GetAutoVideoPreferences_0044E980(int);   // +0x50
    virtual int GetDebugFunctionalityEnabled_0044E980();   // +0x54
    virtual int SetDebugFunctionalityEnabled_0044E980(int);   // +0x58
    virtual int GetPopupDialogsEnabled_0044E980();   // +0x5c
    virtual int SetPopupDialogsEnabled_0044E980(int);   // +0x60
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___0044E980();   // +0x64
    virtual int GetSimTime_0044E980();   // +0x68
    virtual int GetAppName_0044E980();   // +0x6c
    virtual int GetAppIniFileName_0044E980(int);   // +0x70
    virtual int GetAppIniFilePath_0044E980(int);   // +0x74
    virtual int GetAppPreferencesFileName_0044E980(int);   // +0x78
    virtual int GetAppPreferencesFilePath_0044E980(int);   // +0x7c
    virtual int GetOverworkedPowerPlantCount_0044E980();   // +0x80
    virtual int GetAgedPowerPlantCount_0044E980();   // +0x84
    virtual int GetCongestionMap__folded_getter__ecx_48h___0044E980();   // +0x88
    virtual int GetRegion_0044E980();   // +0x8c
    virtual int GetRegionalCity_0044E980();   // +0x90
    virtual int GetAsyncNotificationTarget_0044E980();   // +0x94
    virtual int GetPreferences_0044E980();   // +0x98
    virtual int GetNewCitySpecification_0044E980();   // +0x9c
    virtual int GetDebugConsole_0044E980();   // +0xa0
    virtual int GetGimexFactory_0044E980();   // +0xa4
    virtual int GetStringDetokenizer_0044E980();   // +0xa8
    virtual int GetWinLocationSaver_0044E980();   // +0xac
    virtual int GetRenderProperties_0044E980();   // +0xb0
    virtual int GetGlyphTextureManager_0044E980();   // +0xb4
    virtual int Unknown_B8_0044E980();   // +0xb8
    virtual int GetLuaInterpreter_0044E980();   // +0xbc
    virtual int GetGlyphTextureManager_48_0044E980();   // +0xc0
    virtual int GetTutorialRegistry_0044E980();   // +0xc4
    virtual int GetCDAppDirectory_0044E980();   // +0xc8
    virtual int GetDataDirectory_0044E980();   // +0xcc
    virtual int GetCDDataDirectory_0044E980();   // +0xd0
    virtual int GetPluginDirectory_0044E980(int, int);   // +0xd4
    virtual int GetCDPluginDirectory_0044E980(int, int);   // +0xd8
    virtual int GetSkuSpecificDirectory_0044E980();   // +0xdc
    virtual int GetUserDataDirectory_0044E980();   // +0xe0
    virtual int slot57_0044E980();   // +0xe4
    virtual int GetRegionsDirectory_0044E980();   // +0xe8
    virtual int GetUserPluginDirectory_0044E980();   // +0xec
    virtual int slot60_0044E980();   // +0xf0
    virtual int GetMySimDirectory_0044E980();   // +0xf4
    virtual int GetAlbumDirectory_0044E980();   // +0xf8
    virtual int GetHTTPCacheDirectory_0044E980();   // +0xfc
    virtual int GetTestScriptDirectory_0044E980();   // +0x100
    virtual int GetExceptionReportsDirectory_0044E980();   // +0x104
    virtual int slot66_0044E980();   // +0x108
    virtual int AddDynamicLibraryByName_0044E980(int, int, int);   // +0x10c
    virtual int AddDynamicLibraryByPath_0044E980(int, int);   // +0x110
    virtual int slot69_0044E980(int, int);   // +0x114
    virtual int slot70_0044E980(int, int);   // +0x118
};
struct cISC4App_VT_0044E980 {        // interface of cSC4App, 50 slots (OpenSC4 ABI tables)
    virtual int slot0_0044E980();   // +0x0
    virtual int slot1_0044E980();   // +0x4
    virtual int slot2_0044E980();   // +0x8
    virtual int slot3_0044E980();   // +0xc
    virtual int slot4_0044E980();   // +0x10
    virtual int slot5_0044E980();   // +0x14
    virtual int slot6_0044E980();   // +0x18
    virtual int slot7_0044E980();   // +0x1c
    virtual int slot8_0044E980();   // +0x20
    virtual int slot9_0044E980();   // +0x24
    virtual int slot10_0044E980();   // +0x28
    virtual int slot11_0044E980();   // +0x2c
    virtual int slot12_0044E980();   // +0x30
    virtual int slot13_0044E980();   // +0x34
    virtual int slot14_0044E980();   // +0x38
    virtual int slot15_0044E980();   // +0x3c
    virtual int slot16_0044E980();   // +0x40
    virtual int SavePreferences_0044E980();   // +0x44
    virtual int slot18_0044E980();   // +0x48
    virtual int slot19_0044E980();   // +0x4c
    virtual int slot20_0044E980();   // +0x50
    virtual int GetDebugFunctionalityEnabled_0044E980();   // +0x54
    virtual int slot22_0044E980();   // +0x58
    virtual int slot23_0044E980();   // +0x5c
    virtual int slot24_0044E980();   // +0x60
    virtual int slot25_0044E980();   // +0x64
    virtual int slot26_0044E980();   // +0x68
    virtual int slot27_0044E980();   // +0x6c
    virtual int slot28_0044E980();   // +0x70
    virtual int slot29_0044E980();   // +0x74
    virtual int slot30_0044E980();   // +0x78
    virtual int slot31_0044E980();   // +0x7c
    virtual int slot32_0044E980();   // +0x80
    virtual int slot33_0044E980();   // +0x84
    virtual int slot34_0044E980();   // +0x88
    virtual int slot35_0044E980();   // +0x8c
    virtual int slot36_0044E980();   // +0x90
    virtual int GetCity_0044E980();   // +0x94
    virtual int GetPreferences_0044E980();   // +0x98
    virtual int slot39_0044E980();   // +0x9c
    virtual int slot40_0044E980();   // +0xa0
    virtual int slot41_0044E980();   // +0xa4
    virtual int slot42_0044E980();   // +0xa8
    virtual int slot43_0044E980();   // +0xac
    virtual int slot44_0044E980();   // +0xb0
    virtual int slot45_0044E980();   // +0xb4
    virtual int slot46_0044E980();   // +0xb8
    virtual int GetLuaInterpreter_0044E980();   // +0xbc
    virtual int slot48_0044E980();   // +0xc0
    virtual int GetTutorialRegistry_0044E980();   // +0xc4
};
// ---- end generated types ----
//@@block 0044E980
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define M(T,o) (*(T*)((char*)this+(o)))
extern "C" unsigned strlen(const char*);
#pragma intrinsic(strlen)
struct Buf_0044E980 { char* b; char* e; char* c; void Append(const char*, const char*, char*); };
struct Str_0044E980 { int* vt; Buf_0044E980 s; int r;
    Str_0044E980& operator+=(const char* g) { char al; s.Append(g, g + strlen(g), &al); return *this; } };
struct If { V16 V16 V16 V1 V1 V1 virtual void fcc(Str_0044E980*); V1 V1 V1 virtual void fdc(Str_0044E980*); V1 V1 V1 virtual void fec(Str_0044E980*); };
extern const char* DAT_00b07ed4_0044E980;
extern int VT_a80810_0044E980;
char* FUN_0090cf54_0044E980(int);
void FUN_0090cf63_0044E980(void*);
bool FUN_00919e96_0044E980(Str_0044E980*);
void FUN_0091152f_0044E980(Str_0044E980*, Str_0044E980*, int);
void FUN_0091234f_0044E980(char*, char*, int);
struct SApp_0044E980 { void Launch(); };
#pragma code_seg(".text$0044E980")
void SApp_0044E980::Launch()
{
    Str_0044E980 s;
    char al;
    s.s.b = 0;
    s.s.e = 0;
    s.s.c = 0;
    char* m = FUN_0090cf54_0044E980(8);
    s.s.b = m;
    s.s.e = m;
    s.s.c = m + 8;
    *m = 0;
    s.vt = &VT_a80810_0044E980;
    s.r = 0;
    If* i = &M(If,0xc);
    i->fec(&s);
    s += DAT_00b07ed4_0044E980;
    if (FUN_00919e96_0044E980(&s))
    {
        FUN_0091152f_0044E980(&s, &s, -1);
        FUN_0091234f_0044E980(s.s.b, s.s.b, 0);
    }
    else
    {
        i->fdc(&s);
        s += DAT_00b07ed4_0044E980;
        if (FUN_00919e96_0044E980(&s))
        {
            FUN_0091152f_0044E980(&s, &s, -1);
            FUN_0091234f_0044E980(s.s.b, s.s.b, 0);
        }
        else
        {
            i->fcc(&s);
            s += DAT_00b07ed4_0044E980;
            if (FUN_00919e96_0044E980(&s))
            {
                FUN_0091152f_0044E980(&s, &s, -1);
                FUN_0091234f_0044E980(s.s.b, s.s.b, 0);
            }
        }
    }
    s.vt = &VT_a80810_0044E980;
    if (s.s.b)
    {
        FUN_0090cf63_0044E980(s.s.b);
    }
}
#pragma code_seg()












