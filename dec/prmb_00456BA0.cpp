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
//@@block 00456BA0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
uint FUN_0090cf63(...);
uint FUN_0090fcef(...);
bool FUN_0091b6ca(void*);
bool FUN_00919e96(const void*);
extern void* PTR_FUN_00a80810[];
struct Eq628 {};
uint FUN_004426c0(const char*, const char*, const char*, const char*, Eq628);
struct I1_628 { V4 V1 virtual const char* name(); };
struct I2_628 { V4 V1 V1 virtual const char* data(); virtual int len(); };
struct Seg628 {
  virtual bool QI(uint, void*);
  V1
  virtual void Release();
  V1
  virtual bool v10();
  virtual void v14();
  virtual bool v18(int, int);
  virtual bool v1c();
  virtual void v20();
  V1 V1
  virtual bool v2c(void*);
  V1 V1 V1
  virtual void v3c(uint*);
};
struct QD628 { V1 V1 virtual void Release(); V4 V4 V4 virtual void v3c(int, int); };
struct Com628 { V1 V1 V1 virtual bool GetClassObject(uint, uint, void*); };
struct LM628 { V4 V4 V4 V1 V1 V1 virtual void v3c(void*, int); };
struct Svc628 { V4 V1 virtual void Get(uint, uint, void*); };
struct S2_628 { V16 V4 V4 V1 V1 virtual void Add(Seg628*); };
Com628* FUN_0090ddf1();
LM628* FUN_00913d7a();
Svc628* FUN_008793ec();
struct Serv628 { S2_628* p; __forceinline Serv628() { p = 0; } ~Serv628(); };
struct Dir628 { char pad[0x22]; Dir628(void*, int, int, int); void Run(); ~Dir628(); int _pad_prm[1]; };

struct VB628 { void* vp; void assign(const VB628&); };
struct Str628 {
  char* b; char* e; char* c;
  __forceinline Str628() {}
  void range(const char*, const char*, char*);
  void ctor(const Str628&, uint, uint, char*);
  void append(const char*, const char*, char*);
  __forceinline ~Str628() { if (b) FUN_0090cf63(b); }
  __forceinline uint size() const { return e - b; }
  __forceinline uint find(const char* lit, uint n) const {
    const char* first = b; const char* last = e;
    if ((uint)(last - first) >= n) {
      Eq628 pr;
      const char* r = (const char*)FUN_004426c0(first, last, lit, lit + n, pr);
      if (r != last) return r - first;
    }
    return (uint)-1;
  }
};
struct RZ628 : VB628, Str628 {
  int rc;
  __forceinline RZ628() {}
  __forceinline ~RZ628() { vp = PTR_FUN_00a80810; }
  RZ628* Split(RZ628*, const char*);
  void fromC(const char*);
};
struct RZN628 : VB628, Str628 {
  int rc;
  __forceinline RZN628() {}
  RZN628(const Str628&);
  void copy(const VB628*, uint, uint);
};
Str628 plus628(const Str628&, const Str628&);
struct C3_628 { char pad[0xa0]; RZ628 a0; RZ628 b4; };

#pragma code_seg(".text$00456BA0")
void FUN_00456ba0(I1_628* p1, I2_628* p2, C3_628* c)
{
    RZN628 tail;
    char loaded = 0;
    uint id = FUN_0090fcef(p1->name());
    int len = p2->len();
    const char* d = p2->data();
    RZ628 s;
    Str628 key;
    {
        *(&s.b) = 0;
        s.e = 0;
        s.c = 0;
        s.range(d, d + len, &loaded);
        s.vp = PTR_FUN_00a80810;
        s.rc = 0;
        {
            RZ628 t;
            Str628* kp = s.Split(&t, ";");
            key.ctor(*kp, 0, (uint)-1, &loaded);
        }
        RZ628 dir;
        dir.ctor(s, 0, (uint)-1, &loaded);
        dir.vp = PTR_FUN_00a80810;
        dir.rc = 0;
        {
            RZ628 second;
            second.ctor(s, 0, (uint)-1, &loaded);
            second.vp = PTR_FUN_00a80810;
            second.rc = 0;
            uint clsid = FUN_0090fcef(key.b);
            Seg628* seg;
            if (FUN_0090ddf1()->GetClassObject(clsid, 0x656b8f0c, &seg))
            {
                if (seg->v10())
                {
                    char isFile = 0;
                    char isDir = 0;
                    seg->v3c(&id);
                    QD628* q;
                    if (seg->QI(0x856c8cf7, &q))
                    {
                        isDir = 1;
                        q->v3c(1, 1);
                        q->Release();
                    }
                    Seg628* q2;
                    void* a_206 = &q2;
                    if (seg->QI(0xe90f85f3, a_206))
                    {
                        isFile = 1;
                        q2->Release();
                    }
                    Seg628* q3;
                    if (seg->QI(0x286d4a6a, &q3))
                    {
                        q3->Release();
                    }
                    if (s.find("%DataDirectory%", 15) < s.size())
                    {
                        RZN628 a;
                        {
                            RZ628 t;
                            a.copy(s.Split(&t, "%DataDirectory%"), 0, (uint)-1);
                        }
                        Str628* m = &c->a0;
                        tail.copy(&s, 0, (uint)-1);
                        dir.assign(a);
                        dir.append(m->b, m->e, &loaded);
                        dir.append(tail.b, tail.e, &loaded);
                        second.assign(a);
                        Str628* m2 = &c->b4;
                        second.append(m2->b, m2->e, &loaded);
                        second.append(tail.b, tail.e, &loaded);
                    }
                    if (s.find("%Language%", 10) < s.size())
                    {
                        RZ628 lang;
                        lang.fromC("English");
                        FUN_00913d7a()->v3c(&lang, 0);
                        RZN628 x1;
                        {
                            RZ628 t;
                            x1.copy(dir.Split(&t, "%Language%"), 0, (uint)-1);
                        }
                        const VB628 a_198 = RZN628(plus628(plus628(x1, lang), dir));
                        {
                            RZN628 x2;
                            {
                                RZ628 t;
                                x2.copy(second.Split(&t, "%Language%"), 0, (uint)-1);
                            }
                            second.assign(RZN628(plus628(plus628(x2, lang), second)));
                        }
                        dir.assign(a_198);
                    }
                    bool ok;
                    if (isDir)
                    {
                        ok = FUN_0091b6ca(&dir);
                    }
                    else
                    {
                        ok = FUN_00919e96(&dir);
                    }
                    if (ok)
                    {
                        s.assign(dir);
                    }
                    else
                    {
                        s.assign(second);
                    }
                    if (seg->v2c(&s))
                    {
                        Serv628 sp;
                        Svc628* svc = FUN_008793ec();
                        if (svc)
                        {
                            Svc628* c_2 = svc;
                            c_2->Get(0x56b906e, 0x656b8efc, &sp.p);
                        }
                        if (seg->v18(1, 0))
                        {
                            sp.p->Add(seg);
                            loaded = 1;
                        }
                        else
                        {
                            if (isDir || isFile)
                            {
                                Dir628 dd(&s, 0, 0, 0);
                                dd.Run();
                            }
                        }
                    }
                    if (!loaded)
                    {
                        if (seg->v1c())
                        {
                            seg->v20();
                        }
                        seg->v14();
                    }
                }
                seg->Release();
                seg = 0;
            }
        }
    }
}
#pragma code_seg()
