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
//@@block 00451A10
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#pragma intrinsic(strlen)
extern "C" unsigned int __cdecl strlen(const char*);
void* __cdecl FUN_0090cf54(uint);
void __cdecl FUN_0090cf63(void*);
struct Eq {};
struct SRaw { char* b; char* e; char* c; };
struct SStr {
  char* b; char* e; char* c;
  __forceinline SStr() { b = 0; e = 0; c = 0; char* p = (char*)FUN_0090cf54(8); b = p; e = p; c = p + 8; *p = 0; }
  __forceinline SStr(const char* f, const char* l, int k) { b = 0; e = 0; c = 0; char t; if (k == 1) FUN_00407fa0(f, l, &t); else FUN_00408420(f, l, &t); }
  __forceinline SStr(const SRaw& r) { b = 0; e = 0; c = 0; char t; FUN_00408420(r.b, r.e, &t); }
  __forceinline ~SStr() { if (b) FUN_0090cf63(b); }
  void FUN_00408a70(const char* f, const char* l, void* t);
  void FUN_00407fa0(const char* f, const char* l, void* t);
  void FUN_00408420(const char* f, const char* l, void* t);
  void FUN_0040ebc0(const char* f, const char* l, void* t);
};
char* __cdecl FUN_004426c0(char*, char*, const char*, const char*, Eq);
SRaw* __cdecl FUN_00408ae0(SRaw*, SStr*, SStr*);
struct cIGZString { V4 V1 V1 virtual const char* Data(); virtual uint Strlen(); };
struct cRZString : SStr {
  int x;
  V4 V4 V4 V1 virtual void Copy(cIGZString*);
  __forceinline cRZString() { x = 0; }
  __forceinline cRZString(const char* p, uint n) : SStr(p, p + n, 1) { x = 0; }
  __forceinline cRZString(const char* f, const char* l) : SStr(f, l, 2) { x = 0; }
  __forceinline cRZString(const SRaw& r) : SStr(r) { x = 0; }
  __forceinline ~cRZString() {}
  __forceinline cRZString& operator=(cIGZString* s) { Copy(s); return *this; }
  void FUN_0090eac5();
  __forceinline uint find(const char* s) {
    uint n = strlen(s);
    char* bb = b; char* ee = e;
    if (n > (uint)(ee - bb)) return (uint)-1;
    Eq q; char* r = FUN_004426c0(bb, ee, s, s + n, q);
    return r != ee ? (uint)(r - bb) : (uint)-1;
  }
};
void __cdecl FUN_00913da6(cRZString*);
extern const char* PTR_DAT_00b07ed8;
struct cSC4App {
  V64 V4 virtual bool AddDynamicLibrary(cRZString*, uint);
  bool AddDynamicLibraryByName(cIGZString* name, cRZString* dir, uint flags);
};
#pragma code_seg(".text$00451A10")
bool cSC4App::AddDynamicLibraryByName(cIGZString* name, cRZString* dir, uint flags)
{
    cRZString path;
    if (dir != 0)
    {
        SStr* src = dir;
        if (src != (SStr*)&path)
        {
            char t;
            path.FUN_00408a70(src->b, src->e, &t);
        }
    }
    else
    {
        FUN_00913da6(&path);
    }
    uint a_10 = name->Strlen();
    cRZString file(name->Data(), a_10);
    file.FUN_0090eac5();
    const char* c_68 = PTR_DAT_00b07ed8;
    if ((uint)(file.e - file.b) - strlen(c_68) == file.find(c_68))
    {
        file = name;
    }
    else
    {
        char t;
        file = name;
        file.FUN_0040ebc0(PTR_DAT_00b07ed8, PTR_DAT_00b07ed8 + strlen(PTR_DAT_00b07ed8), (&t));
    }
    SRaw tmp;
    {
        cRZString full(*(FUN_00408ae0(&tmp, &path, &file)));
        if (tmp.b)
        {
            FUN_0090cf63(tmp.b);
        }
        return (AddDynamicLibrary(&full, flags));
    }
}
#pragma code_seg()
