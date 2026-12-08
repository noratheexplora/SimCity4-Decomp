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
//@@block 00450100
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Str3e {
    char* b; char* e; char* c;
    void Init(Str3e*, int, int, char*);
    void Range(char*, char*, char*);
    void Assign(char*, char*, char*);
};
struct Str5e { void* vt; Str3e s; unsigned n; };
__forceinline void RangeCtor7e(Str3e* t, char* b, char* e, char* al) { t->b = 0; t->e = 0; t->c = 0; t->Range(b, e, al); }
struct Alc3e { char a; Str3e s; int n; void Ctor(Str3e*); };
struct Path7e { V64 V1 V1 virtual void GetPath(Str5e*); };
extern "C" char Exists7e(Str5e*);
extern "C" void* New7e(unsigned);
extern "C" int Free7e(void*);
extern "C" Str3e* Plus7e(Str3e*, Str3e*, Str3e*);
extern "C" void Split7e(Str5e*, Str5e*, int*);
extern "C" void __stdcall VecCtor7e(void*, int, int, void*);
extern "C" void __stdcall VecDtor7e(void*, int, int, void*);
extern "C" void StrCtor7e();
extern "C" void StrDtor7e();
extern char VT7e;
static __forceinline void Del7e(Str3e& s) { if (s.b != 0) Free7e(s.b); }
struct App7e {
    char pad[0xc];
    Path7e path;
    char Find(Str5e*);
};
#pragma code_seg(".text$00450100")
char App7e::Find(Str5e* f)
{
    // KEEP-WORSE: s2 buffer init, cnt=2 before Split and dtor order follow the original
    if (Exists7e(f))
    {
        return 1;
    }
    {
        char al;
        Str3e t1;
        Str5e s2;
        int cnt;
        Alc3e t2;
        Str5e s1;
        Str5e arr[2];
        s1.s.Init((f != 0 ? &f->s : 0), 0, -1, &al);
        s1.vt = &VT7e;
        s1.n = 0;
        s2.s.b = 0;
        s2.s.e = 0;
        s2.s.c = 0;
        {
            char* m = (char*)New7e(8);
            s2.s.c = m + 8;
            s2.s.b = m;
            s2.s.e = m;
            *m = 0;
        }
        s2.vt = &VT7e;
        s2.n = 0;
        path.GetPath(&s2);
        {
            t2.s.b = 0;
            t2.s.e = 0;
            t2.s.c = 0;
            Str3e* r = Plus7e(&t1, &s2.s, &s1.s);
            t2.s.Range((r->b), (r->e), &al);
        }
        Str3e* dst = &f->s;
        if (&t2.s != dst)
        {
            dst->Assign(t2.s.b, t2.s.e, &al);
        }
        Del7e(t2.s);
        Del7e(t1);
        if (Exists7e(f))
        {
            s2.vt = &VT7e;
            Del7e(s2.s);
            Del7e(s1.s);
            return 1;
        }
        cnt = 2;
        VecCtor7e(arr, 0x14, 2, StrCtor7e);
        Split7e(&s2, arr, &cnt);
        Str3e c_77;
        c_77 = s1.s;
        Str3e* a_45 = &t1;
        t2.Ctor(Plus7e(a_45, &arr[1].s, &s1.s));
        if (&t2.s != dst)
        {
            dst->Assign(t2.s.b, t2.s.e, &al);
        }
        Del7e(t2.s);
        Del7e(t1);
        if (Exists7e(f))
        {
            VecDtor7e(arr, 0x14, 2, StrDtor7e);
            s2.vt = &VT7e;
            Del7e(s2.s);
            Del7e(s1.s);
            return 1;
        }
        VecDtor7e(arr, 0x14, 2, StrDtor7e);
        s2.vt = &VT7e;
        Del7e(s2.s);
        Del7e(s1.s);
        return 0;
    }
}
#pragma code_seg()



