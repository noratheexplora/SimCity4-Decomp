// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4App_00a86a68_VT_004584A0 {        // vtable 00a86a68, 15 slots (OpenSC4 ABI tables)
    virtual int slot0_004584A0(int, int);   // +0x0
    virtual int slot1_004584A0();   // +0x4
    virtual int slot2_004584A0();   // +0x8
    virtual int AsIGZSystemService_004584A0();   // +0xc
    virtual int AddApplicationService_004584A0();   // +0x10
    virtual int ModuleName_004584A0();   // +0x14
    virtual int PreFrameWorkInit_004584A0();   // +0x18
    virtual int PostFrameWorkInit_004584A0();   // +0x1c
    virtual int GZRun_004584A0();   // +0x20
    virtual int PreFrameWorkShutdown_004584A0();   // +0x24
    virtual int FrameWork();   // +0x28
    virtual int slot11_004584A0();   // +0x2c
    virtual int slot12_004584A0();   // +0x30
    virtual int slot13_004584A0();   // +0x34
    virtual int LoadRegistry();   // +0x38
};
struct cSC4App_00a86aa4_VT_004584A0 {        // vtable 00a86aa4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_004584A0(int, int);   // +0x0
    virtual int slot1_004584A0();   // +0x4
    virtual int slot2_004584A0();   // +0x8
    virtual int slot3_004584A0(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4App_00a86abc_VT_004584A0 {        // vtable 00a86abc, 13 slots (OpenSC4 ABI tables)
    virtual int slot0_004584A0(int, int);   // +0x0
    virtual int slot1_004584A0();   // +0x4
    virtual int slot2_004584A0();   // +0x8
    virtual int GetParameterCount_004584A0();   // +0xc
    virtual int SetCountry_004584A0(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning_004584A0();   // +0x18
    virtual int SetServiceRunning_004584A0(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int DoMessage(int);   // +0x28
    virtual int slot11_004584A0(int);   // +0x2c
    virtual int SetSegmentID_004584A0();   // +0x30
};
struct cSC4App_00a86af0_VT_004584A0 {        // vtable 00a86af0, 71 slots (OpenSC4 ABI tables)
    virtual int slot0_004584A0(int, int);   // +0x0
    virtual int slot1_004584A0();   // +0x4
    virtual int slot2_004584A0();   // +0x8
    virtual int OnIdle_004584A0(int);   // +0xc
    virtual int RunMessageServerPump_004584A0(int, int, int);   // +0x10
    virtual int RunMessageServer2Pump_004584A0(int, int, int);   // +0x14
    virtual int RequestNewCity_004584A0(int);   // +0x18
    virtual int RequestLoadCity_004584A0();   // +0x1c
    virtual int RequestCloseCity_004584A0(int);   // +0x20
    virtual int RequestSaveCity_004584A0(int, int);   // +0x24
    virtual int RequestQuit_004584A0(int, int);   // +0x28
    virtual int RequestQuitFromRegion_004584A0(int);   // +0x2c
    virtual int RequestGoToRegionView_004584A0(int);   // +0x30
    virtual int LoadCity_004584A0(int, int);   // +0x34
    virtual int CloseCity_004584A0();   // +0x38
    virtual int SaveCity_004584A0(int, int);   // +0x3c
    virtual int SaveCity_16_004584A0(int);   // +0x40
    virtual int SavePreferences_004584A0();   // +0x44
    virtual int EnableFullGamePauseOnAppFocusLoss_004584A0(int);   // +0x48
    virtual int ApplyVideoPreferences_004584A0(int);   // +0x4c
    virtual int GetAutoVideoPreferences_004584A0(int);   // +0x50
    virtual int GetDebugFunctionalityEnabled_004584A0();   // +0x54
    virtual int SetDebugFunctionalityEnabled_004584A0(int);   // +0x58
    virtual int GetPopupDialogsEnabled_004584A0();   // +0x5c
    virtual int SetPopupDialogsEnabled_004584A0(int);   // +0x60
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___004584A0();   // +0x64
    virtual int GetSimTime_004584A0();   // +0x68
    virtual int GetAppName_004584A0();   // +0x6c
    virtual int GetAppIniFileName_004584A0(int);   // +0x70
    virtual int GetAppIniFilePath_004584A0(int);   // +0x74
    virtual int GetAppPreferencesFileName_004584A0(int);   // +0x78
    virtual int GetAppPreferencesFilePath_004584A0(int);   // +0x7c
    virtual int GetOverworkedPowerPlantCount_004584A0();   // +0x80
    virtual int GetAgedPowerPlantCount_004584A0();   // +0x84
    virtual int GetCongestionMap__folded_getter__ecx_48h___004584A0();   // +0x88
    virtual int GetRegion_004584A0();   // +0x8c
    virtual int GetRegionalCity_004584A0();   // +0x90
    virtual int GetAsyncNotificationTarget_004584A0();   // +0x94
    virtual int GetPreferences_004584A0();   // +0x98
    virtual int GetNewCitySpecification_004584A0();   // +0x9c
    virtual int GetDebugConsole_004584A0();   // +0xa0
    virtual int GetGimexFactory_004584A0();   // +0xa4
    virtual int GetStringDetokenizer_004584A0();   // +0xa8
    virtual int GetWinLocationSaver_004584A0();   // +0xac
    virtual int GetRenderProperties_004584A0();   // +0xb0
    virtual int GetGlyphTextureManager_004584A0();   // +0xb4
    virtual int Unknown_B8_004584A0();   // +0xb8
    virtual int GetLuaInterpreter_004584A0();   // +0xbc
    virtual int GetGlyphTextureManager_48_004584A0();   // +0xc0
    virtual int GetTutorialRegistry_004584A0();   // +0xc4
    virtual int GetCDAppDirectory_004584A0();   // +0xc8
    virtual int GetDataDirectory_004584A0();   // +0xcc
    virtual int GetCDDataDirectory_004584A0();   // +0xd0
    virtual int GetPluginDirectory_004584A0(int, int);   // +0xd4
    virtual int GetCDPluginDirectory_004584A0(int, int);   // +0xd8
    virtual int GetSkuSpecificDirectory_004584A0();   // +0xdc
    virtual int GetUserDataDirectory_004584A0();   // +0xe0
    virtual int slot57_004584A0();   // +0xe4
    virtual int GetRegionsDirectory_004584A0();   // +0xe8
    virtual int GetUserPluginDirectory_004584A0();   // +0xec
    virtual int slot60_004584A0();   // +0xf0
    virtual int GetMySimDirectory_004584A0();   // +0xf4
    virtual int GetAlbumDirectory_004584A0();   // +0xf8
    virtual int GetHTTPCacheDirectory_004584A0();   // +0xfc
    virtual int GetTestScriptDirectory_004584A0();   // +0x100
    virtual int GetExceptionReportsDirectory_004584A0();   // +0x104
    virtual int slot66_004584A0();   // +0x108
    virtual int AddDynamicLibraryByName_004584A0(int, int, int);   // +0x10c
    virtual int AddDynamicLibraryByPath_004584A0(int, int);   // +0x110
    virtual int slot69_004584A0(int, int);   // +0x114
    virtual int slot70_004584A0(int, int);   // +0x118
};
struct cISC4App_VT_004584A0 {        // interface of cSC4App, 50 slots (OpenSC4 ABI tables)
    virtual int slot0_004584A0();   // +0x0
    virtual int slot1_004584A0();   // +0x4
    virtual int slot2_004584A0();   // +0x8
    virtual int slot3_004584A0();   // +0xc
    virtual int slot4_004584A0();   // +0x10
    virtual int slot5_004584A0();   // +0x14
    virtual int slot6_004584A0();   // +0x18
    virtual int slot7_004584A0();   // +0x1c
    virtual int slot8_004584A0();   // +0x20
    virtual int slot9_004584A0();   // +0x24
    virtual int slot10_004584A0();   // +0x28
    virtual int slot11_004584A0();   // +0x2c
    virtual int slot12_004584A0();   // +0x30
    virtual int slot13_004584A0();   // +0x34
    virtual int slot14_004584A0();   // +0x38
    virtual int slot15_004584A0();   // +0x3c
    virtual int slot16_004584A0();   // +0x40
    virtual int SavePreferences_004584A0();   // +0x44
    virtual int slot18_004584A0();   // +0x48
    virtual int slot19_004584A0();   // +0x4c
    virtual int slot20_004584A0();   // +0x50
    virtual int GetDebugFunctionalityEnabled_004584A0();   // +0x54
    virtual int slot22_004584A0();   // +0x58
    virtual int slot23_004584A0();   // +0x5c
    virtual int slot24_004584A0();   // +0x60
    virtual int slot25_004584A0();   // +0x64
    virtual int slot26_004584A0();   // +0x68
    virtual int slot27_004584A0();   // +0x6c
    virtual int slot28_004584A0();   // +0x70
    virtual int slot29_004584A0();   // +0x74
    virtual int slot30_004584A0();   // +0x78
    virtual int slot31_004584A0();   // +0x7c
    virtual int slot32_004584A0();   // +0x80
    virtual int slot33_004584A0();   // +0x84
    virtual int slot34_004584A0();   // +0x88
    virtual int slot35_004584A0();   // +0x8c
    virtual int slot36_004584A0();   // +0x90
    virtual int GetCity_004584A0();   // +0x94
    virtual int GetPreferences_004584A0();   // +0x98
    virtual int slot39_004584A0();   // +0x9c
    virtual int slot40_004584A0();   // +0xa0
    virtual int slot41_004584A0();   // +0xa4
    virtual int slot42_004584A0();   // +0xa8
    virtual int slot43_004584A0();   // +0xac
    virtual int slot44_004584A0();   // +0xb0
    virtual int slot45_004584A0();   // +0xb4
    virtual int slot46_004584A0();   // +0xb8
    virtual int GetLuaInterpreter_004584A0();   // +0xbc
    virtual int slot48_004584A0();   // +0xc0
    virtual int GetTutorialRegistry_004584A0();   // +0xc4
};
// ---- end generated types ----
//@@block 004584A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#pragma intrinsic(strlen)
extern "C" unsigned strlen(const char *);
extern "C" char PTR_FUN_00a80810_004584A0;
extern "C" void __cdecl FUN_0090cf63_004584A0(void *p);
extern "C" char *__cdecl FUN_0090cf54_004584A0(unsigned n);
struct Str_004584A0 {
  char *b, *e, *c;
  void FUN_00407fa0(const char *a, const char *z, char *al);
  void FUN_00408420(const char *a, const char *z, char *al);
  __forceinline Str_004584A0() {}
  __forceinline Str_004584A0(const Str_004584A0 &o) { b = o.b; e = o.e; c = o.c; }
  __forceinline ~Str_004584A0() { if (b) FUN_0090cf63_004584A0(b); }
};
extern "C" Str_004584A0 __cdecl FUN_0041e270_004584A0(const Str_004584A0 &a, const char *s);
extern "C" Str_004584A0 __cdecl FUN_0044d440_004584A0(const Str_004584A0 &a, char c);
extern "C" char __cdecl FUN_00418a40_004584A0(const Str_004584A0 &a, const char *s);
struct RStrNV_004584A0 {
  void *vp; Str_004584A0 s; int x;
  __forceinline RStrNV_004584A0(const char *p) {
    s.b = 0; s.e = 0; s.c = 0;
    char al;
    s.FUN_00407fa0(p, p + strlen(p), &al);
    vp = &PTR_FUN_00a80810_004584A0; x = 0;
  }
};
struct RStr_004584A0 {
  void *vp; Str_004584A0 s; int x;
  RStr_004584A0 *FUN_00408480(const char *p);
  void FUN_0090eac5();
  __forceinline RStr_004584A0(const char *p) { FUN_00408480(p); }
  __forceinline RStr_004584A0(const Str_004584A0 &o) {
    s.b = 0; s.e = 0; s.c = 0;
    char al;
    s.FUN_00408420(o.b, o.e, &al);
    vp = &PTR_FUN_00a80810_004584A0; x = 0;
  }
  __forceinline RStr_004584A0() {
    s.b = 0; s.e = 0; s.c = 0;
    char *m = FUN_0090cf54_004584A0(8);
    s.b = m; s.e = m; s.c = m + 8;
    *m = 0;
    vp = &PTR_FUN_00a80810_004584A0; x = 0;
  }
  __forceinline ~RStr_004584A0() { vp = &PTR_FUN_00a80810_004584A0; }
};
extern "C" char __cdecl FUN_00919e96_004584A0(RStr_004584A0 *p);
struct Ini_004584A0 {
  char d[0x3c];
  Ini_004584A0 *FUN_0091cee3_004584A0(RStr_004584A0 *p);
  void FUN_0091cde3_004584A0();
  bool FUN_0091d91c(RStr_004584A0 *sec, void *fn, void *ctx);
  __forceinline Ini_004584A0(RStr_004584A0 *p) { FUN_0091cee3_004584A0(p); }
  __forceinline ~Ini_004584A0() { FUN_0091cde3_004584A0(); } };
struct Fs_004584A0 { V4 V1 V1 V1 virtual const char *Dir(); };
extern "C" Fs_004584A0 *FUN_00913d4e_004584A0();
struct RStrT_004584A0 {
  void *vp; Str_004584A0 s; int x;
  RStr_004584A0 *FUN_00408480(const char *p);
  __forceinline ~RStrT_004584A0() { vp = &PTR_FUN_00a80810_004584A0; }
};
struct Cfg_004584A0 { V1 V1 V4 V1 V1 virtual bool Get(RStr_004584A0 *key, RStr_004584A0 *val, int f); };
struct Sys_004584A0 { V16 V4 V1 virtual Cfg_004584A0 *GetCfg(); };
extern "C" Sys_004584A0 *FUN_008793ec_004584A0();
extern "C" void FUN_00458100_004584A0();
extern "C" void FUN_00456ae0_004584A0();
extern "C" bool DAT_00b07efc_004584A0;
extern "C" bool DAT_00b07efd_004584A0;
struct App_004584A0 { bool LoadRegistry(); };
#pragma code_seg(".text$004584A0")
bool App_004584A0::LoadRegistry()
{
    Cfg_004584A0 *cfg;
    RStrNV_004584A0 path(FUN_00913d4e_004584A0()->Dir());
    {
        RStr_004584A0 ini__004584A0(FUN_0041e270_004584A0(FUN_0044d440_004584A0(FUN_0041e270_004584A0(path.s, "Sys"), '\\'), "Resources.ini"));
        if (FUN_00919e96_004584A0(&ini__004584A0))
        {
            Ini_004584A0 ini_004584A0(&ini__004584A0);
            RStr_004584A0 val;
            cfg = FUN_008793ec_004584A0()->GetCfg();
            char found;
            {
                RStrT_004584A0 k;
                found = cfg->Get((RStr_004584A0 *)k.FUN_00408480("packedexemplars"), &val, 1);
            }
            if (found)
            {
                val.FUN_0090eac5();
                if (FUN_00418a40_004584A0(val.s, "off"))
                    DAT_00b07efc_004584A0 = 0;
                else if (FUN_00418a40_004584A0(val.s, "on"))
                    DAT_00b07efc_004584A0 = 1;
            }
            {
                RStrT_004584A0 k;
                found = cfg->Get((RStr_004584A0 *)k.FUN_00408480("packedtextures"), &val, 1);
            }
            if (found)
            {
                val.FUN_0090eac5();
                if (FUN_00418a40_004584A0(val.s, "off"))
                    DAT_00b07efd_004584A0 = 0;
                else if (FUN_00418a40_004584A0(val.s, "on"))
                    DAT_00b07efd_004584A0 = 1;
            }
            ini_004584A0.FUN_0091d91c(&RStr_004584A0("DBSegments"), FUN_00458100_004584A0, ((char *)this - 0x2c));
            ini_004584A0.FUN_0091d91c(&RStr_004584A0("DBSegmentDirectoryFiles"), FUN_00456ae0_004584A0, ((char *)this - 0x2c));
        }
    }
    return true;
}
#pragma code_seg()







