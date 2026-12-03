//@@block 00449C70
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
struct cIGZMessageTarget2_VT {        // interface, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2__(int);   // +0xc
    virtual int slot4();   // +0x10
    virtual int slot5();   // +0x14
    virtual int slot6();   // +0x18
    virtual int slot7(int, int, int, int, int);   // +0x1c
};
// ---- end generated types ----
// near misses for cSC4App (see w26_app1.cpp for the class)
#include <algorithm>
#include <string>
#include <list>
#include <string.h>
#include <vector>
#include "gzcom.h"
#include "cRZUnknown.h"
#include "cRZAutoRefCount.h"
class __declspec(novtable) cIGZUnknownNV
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class __declspec(novtable) cIGZString : public cIGZUnknownNV
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


// --- cRZString (work/w2_rzstring_v5.h)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};


class cIGZMessage2;
class cRZMessage2Standard : public cIGZUnknown
{
public:
	cRZMessage2Standard();                    // 0x009134D6
	static void *operator new(unsigned int size);   // 0x009133DA
	char pad[0x2c - 4];
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType(uint32_t type);                 // +0x14
	virtual bool OpEq(const cRZMessage2Standard &other) const;
	virtual bool OpLess(const cRZMessage2Standard &other) const;
	virtual bool GetHasData1() const;
	virtual uint32_t GetData1() const;
	virtual void *GetVoid1() const;
	virtual void SetData1(uint32_t data);                // +0x2C
	virtual void SetVoid1(void *data);
	virtual bool GetHasData2() const;
	virtual uint32_t GetData2() const;
	virtual void *GetVoid2() const;
	virtual void SetData2(uint32_t data);                // +0x40
	virtual void SetVoid2(void *data);
	virtual bool GetHasData3() const;
	virtual uint32_t GetData3() const;
	virtual void *GetVoid3() const;
	virtual void SetData3(uint32_t data);                // +0x54
	virtual void SetVoid3(void *data);
	virtual bool GetHasData4() const;
	virtual uint32_t GetData4() const;
	virtual void *GetVoid4() const;
	virtual void SetData4(uint32_t data);
	virtual void SetVoid4(void *data);
	virtual bool GetHasString() const;
	virtual bool GetString(uint32_t iid, void **outPtr);
	virtual void SetString(cIGZString *str);
	virtual bool GetHasIGZUnknown() const;
	virtual cIGZUnknown *GetIGZUnknown();
	virtual void SetIGZUnknown(cIGZUnknown *unknown);    // +0x84
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual bool MessageSend(cRZMessage2Standard *msg) = 0;
	virtual bool MessagePost(cRZMessage2Standard *msg, bool pushFront) = 0;
	virtual bool AddNotification(cIGZUnknown *target, uint32_t msgType) = 0;
	virtual bool RemoveNotification(cIGZUnknown *target, uint32_t msgType) = 0;
	virtual void GeneralMessagePostToTarget(cRZMessage2Standard *msg, cIGZUnknown *target) = 0;
};
extern cIGZMessageServer2 *gMessageServer;   // 0x00B43CCC
// the first message server (0xB43CC8): slots 9 and 10 used by the pumps
class cIGZMessageServer1 : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8();
	virtual void Process(int arg);   // +0x24
	virtual int HasMessages();      // +0x28
};
extern cIGZMessageServer1 *gMessageServer1;   // 0x00B43CC8

class cIGZFramework : public cIGZUnknown
{
public:
	virtual bool AddSystemService(class cIGZSystemService *s) = 0;
	virtual bool RemoveSystemService(class cIGZSystemService *s) = 0;
	virtual bool GetSystemService(uint32_t srvid, uint32_t riid, void **ppService) = 0;
};
cIGZFramework *RZGetFramework();  // 0x008793EC

class cRZTimer
{
public:
	cRZTimer(int mode);
	~cRZTimer();
	void Restart();
	uint32_t GetElapsedTime();
	void Sub(uint32_t a, uint32_t b);   // 0x0089045A (name unknown)
	void Stop();    // 0x008905F0
	void Reset();   // 0x0088FF0A
private:
	uint32_t data[6];
};
class cSpinTimer : public cRZTimer
{
public:
	cSpinTimer(int mode);   // 0x0088FEDF
	~cSpinTimer();          // 0x00A6D837
	void Start();           // 0x0089058F
};
class cRZThread { public: static void SleepCurrentThread(uint32_t microseconds); };

// service pointer (game-code copy; its destructor is out of line)
template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame()
	{
		srv = 0;
		if (cIGZFramework *fw = RZGetFramework())
			fw->GetSystemService(srvid, iid, (void **)&srv);
	}
	~cRZSysServPtrGame();
	operator T*() const { return srv; }
	T *operator->() const { return srv; }
protected:
	T *srv;
};
typedef cRZSysServPtrGame<cIGZMessageServer2, 0x652294C7, 0x04FA845B> cMessageServer2Ptr;
class cGlobalCA8 : public cIGZUnknown { public: virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8(); virtual void S9(); virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14(); virtual void S15(); virtual void S16(); virtual void S17(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29(); virtual void S30(); virtual void S31(); virtual void S32(); virtual void S33(); virtual void S34(); virtual void S35(); virtual void S36(); virtual void S37(); virtual void S38(); virtual void S39(); virtual void S40(); virtual void S41(); virtual void S42();  virtual void Slot43(); };
extern cGlobalCA8 *gGlobalCA8;   // 0x00B43CA8
class cGZMessage; class cIGZCheatCodeManager; class cIGZGimexFactory; class cIGZWin; class cISC4City;
class cISC4FeatureManager; class cISC4Nation; class cISC4Preferences; class cISC4Region; class cISC4RegionalCity;
class cISC4RenderProperties; class cISCLua; class cISCStringDetokenizer; class cISLWinLocationSaver;
class SC4NewCitySpecification; class SC4Preferences; class SC4String; struct SC4VideoPreferences;
template <typename T> class cRZAutoRefCount;

// cISC4App (0x26CE01C0), vtable 0xA86AF0 (71 slots, header order)
class cISC4App : public cIGZUnknown
{
public:
	virtual bool OnIdle(uint32_t unknown1) = 0;
	virtual void RunMessageServerPump(uint32_t dwMinMessages, uint32_t dwMaxMessages, uint32_t dwMaxTime) = 0;
	virtual void RunMessageServer2Pump(uint32_t dwMinMessages, uint32_t dwMaxMessages, uint32_t dwMaxTime) = 0;
	virtual bool RequestNewCity(cRZAutoRefCount<cISC4RegionalCity> *pCity) = 0;
	virtual bool RequestLoadCity(void) = 0;
	virtual bool RequestCloseCity(bool bShowConfirmPrompt) = 0;
	virtual bool RequestSaveCity(bool bShowNotif, bool bFastSave) = 0;
	virtual bool RequestQuit(bool bShowDialog, bool bSaveFirst) = 0;
	virtual bool RequestQuitFromRegion(bool bShowDialog) = 0;
	virtual bool RequestGoToRegionView(bool bShowDialog) = 0;
	virtual bool LoadCity(const cIGZString &szSaveFilePath, cRZAutoRefCount<cISC4RegionalCity> *pRegionalCity) = 0;
	virtual bool CloseCity(void) = 0;
	virtual bool SaveCity(bool bFastSave) = 0;
	virtual bool SaveCity(const cIGZString &szSaveFilePath, bool bFastSave) = 0;
	virtual bool SavePreferences(void) = 0;
	virtual void EnableFullGamePauseOnAppFocusLoss(bool bEnable) = 0;
	virtual void ApplyVideoPreferences(const SC4VideoPreferences &sPreferences) = 0;
	virtual void GetAutoVideoPreferences(SC4VideoPreferences &pPreferencesOut) = 0;
	virtual bool GetDebugFunctionalityEnabled(void) = 0;
	virtual void SetDebugFunctionalityEnabled(bool bEnabled) = 0;
	virtual bool GetPopupDialogsEnabled(void) = 0;
	virtual void SetPopupDialogsEnabled(bool bEnabled) = 0;
	virtual int32_t GetAppState(void) = 0;
	virtual cIGZWin *GetMainWindow(void) = 0;
	virtual void GetAppName(cIGZString &szNameOut) = 0;
	virtual void GetAppIniFileName(cIGZString &szPathOut) = 0;
	virtual void GetAppIniFilePath(cIGZString &szPathOut) = 0;
	virtual void GetAppPreferencesFileName(cIGZString &szPathOut) = 0;
	virtual void GetAppPreferencesFilePath(cIGZString &szPathOut) = 0;
	virtual cISC4FeatureManager *GetFeatureManager(void) = 0;
	virtual cIGZCheatCodeManager *GetCheatCodeManager(void) = 0;
	virtual cISC4Nation *GetNation(void) = 0;
	virtual cISC4Region *GetRegion(void) = 0;
	virtual cISC4RegionalCity *GetRegionalCity(void) = 0;
	virtual cISC4City *GetCity(void) = 0;
	virtual SC4Preferences *GetPreferences(void) = 0;
	virtual SC4NewCitySpecification *GetNewCitySpecification(void) = 0;
	virtual intptr_t GetDebugConsole(void) = 0;
	virtual cIGZGimexFactory *GetGimexFactory(void) = 0;
	virtual cISCStringDetokenizer *GetStringDetokenizer(void) = 0;
	virtual cISLWinLocationSaver *GetWinLocationSaver(void) = 0;
	virtual cISC4RenderProperties *GetRenderProperties(void) = 0;
	virtual SC4String *GetExceptionReportsDirectory2(void) const = 0;
	virtual intptr_t GetGlyphTextureManager(void) = 0;
	virtual cISCLua *GetLuaInterpreter(void) = 0;
	virtual SC4String *GetExceptionReportsDirectory3(void) const = 0;
	virtual intptr_t GetTutorialRegistry(void) = 0;
	virtual bool IsRunFirstTimeAfterInstall(void) = 0;
	virtual void GetAppDirectory(cIGZString &szPathOut) = 0;
	virtual void GetCDAppDirectory(cIGZString &szPathOut) = 0;
	virtual void GetDataDirectory(cIGZString &szPathOut, int32_t index) = 0;
	virtual void GetCDDataDirectory(cIGZString &szPathOut, int32_t index) = 0;
	virtual void GetPluginDirectory(cIGZString &szPathOut) = 0;
	virtual void GetCDPluginDirectory(cIGZString &szPathOut) = 0;
	virtual void GetSkuSpecificDirectory(cIGZString &szPathOut) = 0;
	virtual void GetUserDataDirectory(cIGZString &szPathOut) = 0;
	virtual void GetUserPluginDirectory(cIGZString &szPathOut) = 0;
	virtual void GetRegionsDirectory(cIGZString &szPathOut) = 0;
	virtual void GetMySimDirectory(cIGZString &szPathOut) = 0;
	virtual void GetAlbumDirectory(cIGZString &szPathOut) = 0;
	virtual void GetHTTPCacheDirectory(cIGZString &szPathOut) = 0;
	virtual void GetTempDirectory(cIGZString &szPathOut) = 0;
	virtual void GetExceptionReportsDirectory(cIGZString &szPathOut) = 0;
	virtual void GetTestScriptDirectory(cIGZString &szPathOut) = 0;
	virtual bool AddDynamicLibraryByName(const cIGZString &sName, cIGZString *pBasePath, bool bIgnoreINI) = 0;
	virtual bool AddDynamicLibraryByPath(const cIGZString &sPath, bool bIgnoreINI) = 0;
	virtual bool RegisterShutdownCallbackFunction(bool (*pfCallback)(void *), void *pUnknown) = 0;
	virtual bool UnregisterShutdownCallbackFunction(bool (*pfCallback)(void *), void *pUnknown) = 0;
};

class cIGZMessageTarget : public cIGZUnknown { public: virtual bool DoMessage(cGZMessage &msg) = 0; };
class cIGZMessageTarget2 : public cIGZUnknown { public: virtual bool DoMessage(class cIGZMessage2 *msg) = 0; };
class cIGZWinMessageTarget : public cIGZUnknown { public: virtual bool DoMessage(cIGZWin *win, cGZMessage &msg) = 0; };
class cGZAppBase { public: virtual ~cGZAppBase(); char pad[0x1c + 0x14 - 4]; };

// Field offsets in the cISC4App-override functions are relative to the cISC4App subobject
// (full object + 0xC); the compiler adjusts them: AT is written in that frame.
#define AT(T, off) (*(T *)((char *)this + 0xC + (off)))
#define OB(T, off) (*(T *)((char *)this + (off)))
#define mAppName AT(cRZString, 0x58)
#define mAppDir AT(cRZString, 0x6C)
#define mCDAppDir AT(cRZString, 0x80)
#define mPluginDir AT(cRZString, 0xBC)
#define mCDPluginDir AT(cRZString, 0xD0)
#define mSkuDir AT(cRZString, 0xF8)
#define mUserDataDir AT(cRZString, 0x10C)
#define mUserPluginDir AT(cRZString, 0x120)
#define mRegionsDir AT(cRZString, 0x134)
#define mMySimDir AT(cRZString, 0x148)
#define mAlbumDir AT(cRZString, 0x15C)
#define mHTTPCacheDir AT(cRZString, 0x170)
#define mTempDir AT(cRZString, 0x184)
#define mExceptionDir AT(cRZString, 0x198)
#define mTestScriptDir AT(cRZString, 0x1AC)

// cSC4App: bases cIGZMessageTarget (+0, vtable 0xA86C2C), cIGZMessageTarget2 (+4), cIGZWinMessageTarget (+8),
// cISC4App (+0xC, 0xA86AF0), cGZApp (+0x10).
class cSC4App : public cIGZMessageTarget, public cIGZMessageTarget2, public cIGZWinMessageTarget, public cISC4App, public cGZAppBase
{
public:
	char data[0x700];
	virtual void GetAppName(cIGZString &szNameOut);
	virtual void GetAppDirectory(cIGZString &szPathOut);
	virtual void GetCDAppDirectory(cIGZString &szPathOut);
	virtual void GetPluginDirectory(cIGZString &szPathOut);
	virtual void GetCDPluginDirectory(cIGZString &szPathOut);
	virtual void GetSkuSpecificDirectory(cIGZString &szPathOut);
	virtual void GetUserDataDirectory(cIGZString &szPathOut);
	virtual void GetUserPluginDirectory(cIGZString &szPathOut);
	virtual void GetRegionsDirectory(cIGZString &szPathOut);
	virtual void GetMySimDirectory(cIGZString &szPathOut);
	virtual void GetAlbumDirectory(cIGZString &szPathOut);
	virtual void GetHTTPCacheDirectory(cIGZString &szPathOut);
	virtual void GetTempDirectory(cIGZString &szPathOut);
	virtual void GetExceptionReportsDirectory(cIGZString &szPathOut);
	virtual void GetTestScriptDirectory(cIGZString &szPathOut);
	virtual void GetAppIniFileName(cIGZString &szPathOut);
	virtual void GetAppPreferencesFileName(cIGZString &szPathOut);
	virtual bool GetDebugFunctionalityEnabled(void);
	virtual void SetDebugFunctionalityEnabled(bool b);
	virtual bool GetPopupDialogsEnabled(void);
	virtual void SetPopupDialogsEnabled(bool b);
	virtual SC4Preferences *GetPreferences(void);
	virtual SC4NewCitySpecification *GetNewCitySpecification(void);
	virtual intptr_t GetDebugConsole(void);
	virtual cIGZGimexFactory *GetGimexFactory(void);
	virtual cISCStringDetokenizer *GetStringDetokenizer(void);
	virtual cISLWinLocationSaver *GetWinLocationSaver(void);
	virtual SC4String *GetExceptionReportsDirectory2(void) const;
	virtual SC4String *GetExceptionReportsDirectory3(void) const;
	virtual intptr_t GetGlyphTextureManager(void);
	virtual intptr_t GetTutorialRegistry(void);
	virtual bool IsRunFirstTimeAfterInstall(void);
	virtual cISC4RenderProperties *GetRenderProperties(void);
	virtual cISCLua *GetLuaInterpreter(void);
	virtual cISC4Region *GetRegion(void);
	virtual void EnableFullGamePauseOnAppFocusLoss(bool bEnable);
	void PostCityMessage(cISC4City *city, uint32_t type, uint32_t d1, uint32_t d2, bool post);
	void PostSC4AppMessage(uint32_t type, bool post);
	virtual void RunMessageServerPump(uint32_t dwMinMessages, uint32_t dwMaxMessages, uint32_t dwMaxTime);
	virtual void RunMessageServer2Pump(uint32_t dwMinMessages, uint32_t dwMaxMessages, uint32_t dwMaxTime);
	virtual bool OnIdle(uint32_t unknown1);
	virtual void ApplyVideoPreferences(const SC4VideoPreferences &sPreferences);
	virtual void GetAutoVideoPreferences(SC4VideoPreferences &pPreferencesOut);
	virtual void GetDataDirectory(cIGZString &szPathOut, int32_t index);
	virtual void GetCDDataDirectory(cIGZString &szPathOut, int32_t index);
	virtual void GetAppPreferencesFilePath(cIGZString &szPathOut);
	virtual bool RegisterShutdownCallbackFunction(bool (*pfCallback)(void *), void *pUnknown);
	virtual bool UnregisterShutdownCallbackFunction(bool (*pfCallback)(void *), void *pUnknown);
	virtual bool DoMessage(cGZMessage &msg);
	virtual bool WindowSetup();
	virtual bool WindowShutdown();
	virtual void ReadPreferences();
	virtual bool ReadCommandLine();
	virtual void SetupWinCtrlMgr();
	virtual void P9();
	virtual void SetupFontSet();
	virtual void FullGamePause(bool b);
	virtual void GainLoseFocus(bool b);
};

#pragma code_seg(".text$00449340")
void cSC4App::GainLoseFocus(bool b)
{
	if (OB(bool, 0x5D0))
	{
		bool p = !b;
		if (OB(bool, 0x5D1) != p)
			FullGamePause(p);
	}
}

#pragma code_seg()












