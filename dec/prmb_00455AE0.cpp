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
//@@block 00455AE0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void* RZAlloc_(uint n);
void RZFree_(void* p);
extern void* VT_a80810[];
struct Str_ {
  char* b; char* e; char* c;
  void append(Str_* o);
  void appendR(char* f, char* l, void* tag);
};
struct RS_ {
  void* vt; Str_ s; int rc;
  void pathCtor();
  __forceinline void kill() { char* p = s.b; vt = VT_a80810; if (p) RZFree_(p); }
};
struct SLS_ {
  void* vt; Str_ s; int rc;
  void ctor(uint grp, uint id, bool f);
  unsigned dtor();
  __forceinline void kill() { char* p = s.b; vt = VT_a80810; if (p) RZFree_(p); }
};
struct Pause_ { char pad[0xc]; void ctor(int a, unsigned char b, unsigned char c, int d); unsigned dtor(); };
void Dialog_(SLS_* t, SLS_* m);
char GetPath_(RS_* n, RS_* p, int f);
Str_* Cat1_(Str_* r, const char* a, Str_* b);
Str_* Cat2_(Str_* r, Str_* a, const char* b);
extern char s_open_[];
extern char s_close_[];
struct City_ { V4 V4 V1 V1 virtual void v10(RS_* n); V64 V16 V4 V4 V4 V1 V1 virtual char v105(); };
struct cSC4App_ {
  V4 V4 V4 V1 V1 V1 virtual char v15(RS_* n, int p);
  char pad[0x4c]; City_* f50;
  char RequestSaveCity(char show, int p);
};
#pragma code_seg(".text$00455AE0")
char cSC4App_::RequestSaveCity(char show, int p)
{
    Str_ b2;
    char result = 0;
    {
        Pause_ pause;
        {
            RS_ path;
            {
                SLS_ m1;
                pause.ctor(0, 1, 1, 1);
                if (f50)
                {
                    if (f50->v105())
                    {
                        {
                            SLS_ t0;
                            {
                                SLS_ m0;
                                t0.ctor(0x6a231eaa, 0xaa666afd, 1);
                                m0.ctor(0x6a231eaa, 0xca666b15, 1);
                                Dialog_(&t0, &m0);
                                SLS_ c_632 = m0;
                                m0.kill();
                            }
                            t0.kill();
                        }
                        pause.dtor();
                        return 0;
                    }
                    {
                        RS_ name;
                        *(&name.s.b) = 0;
                        name.s.e = 0;
                        name.s.c = 0;
                        {
                            char* m = (char*)RZAlloc_(8);
                            name.s.b = m;
                            name.s.e = m;
                            *(&name.s.c) = m + 8;
                            *m = 0;
                        }
                        name.vt = VT_a80810;
                        name.rc = 0;
                        f50->v10(&name);
                        if (name.s.b != name.s.e)
                        {
                            result = v15(&name, p);
                            f50->v10(&name);
                            path.pathCtor();
                            GetPath_(&name, &path, 1);
                            if (result)
                            {
                                if (show)
                                {
                                    {
                                        SLS_ t1;
                                        {
                                            Str_ a1;
                                            {
                                                Str_ b1;
                                                m1.ctor(0x6a231eaa, 0x2a56ce36, 1);
                                                t1.ctor(0x6a231eaa, 0x2a56cda8, 1);
                                                {
                                                    Str_ c_505;
                                                    c_505 = path.s;
                                                }
                                                {
                                                    m1.s.append(Cat2_(&b1, Cat1_(&a1, s_open_, (&path.s)), s_close_));
                                                }
                                                if (b1.b != 0)
                                                {
                                                    RZFree_(b1.b);
                                                }
                                            }
                                            if (a1.b)
                                            {
                                                RZFree_(a1.b);
                                            }
                                        }
                                        Dialog_(&t1, &m1);
                                        t1.dtor();
                                    }
                                    m1.dtor();
                                }
                            }
                            else
                            {
                                SLS_ t2;
                                SLS_ m2;
                                Str_ a2;
                                t2.ctor(0x6a231eaa, 0x2a56cda8, 1);
                                m2.ctor(0x6a231eaa, 0x4a56ce71, 1);
                                Str_* r = Cat2_(&b2, Cat1_(&a2, s_open_, &path.s), s_close_);
                                m2.s.appendR(r->b, r->e, &result);
                                if (b2.b)
                                {
                                    RZFree_(b2.b);
                                }
                                if (a2.b)
                                {
                                    RZFree_(a2.b);
                                }
                                Dialog_((&t2), &m2);
                                m2.kill();
                                t2.kill();
                            }
                            path.kill();
                        }
                        RS_ c_458 = name;
                        name.kill();
                    }
                }
            }
        }
        pause.dtor();
    }
    return result;
}
#pragma code_seg()
