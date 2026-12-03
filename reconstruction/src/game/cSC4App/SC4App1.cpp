// cSC4App (SimCity 4 application object, Mac name cSC4App; clsid 0xCA263481). Multiple inheritance:
// +0 cIGZMessageTarget (primary, vtable 0xA86C2C), +4 cIGZMessageTarget2 (0xA86C1C), +8 cIGZWinMessageTarget
// (0xA86C0C), +0xC cISC4App (0xA86AF0, 71 slots in header order), +0x10 cGZApp (0xA86ABC/0xA86AA4/0xA86A68).
// The cISC4App overrides are compiled with this = the cISC4App subobject, so AT() offsets are relative to
// obj+0xC (OB() = relative to the object start). Only methods are matched here; ctor 0x44ACD0, dtor 0x44B690
// and the vtables are not (cSC4App is only a partial class declaration).
#include <algorithm>
#include <stdlib.h>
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
#pragma code_seg(".text$00449DC0")
void cSC4App::GetAppName(cIGZString &szNameOut) { szNameOut.FromChar(mAppName.c_str()); }
#pragma code_seg(".text$00449DE0")
void cSC4App::GetAppDirectory(cIGZString &szPathOut) { szPathOut.FromChar(mAppDir.c_str()); }
#pragma code_seg(".text$00449E00")
void cSC4App::GetCDAppDirectory(cIGZString &szPathOut) { szPathOut.FromChar(mCDAppDir.c_str()); }
#pragma code_seg(".text$00449E20")
void cSC4App::GetPluginDirectory(cIGZString &szPathOut) { szPathOut.FromChar(mPluginDir.c_str()); }
#pragma code_seg(".text$00449E40")
void cSC4App::GetCDPluginDirectory(cIGZString &szPathOut) { szPathOut.FromChar(mCDPluginDir.c_str()); }
#pragma code_seg(".text$00449E60")
void cSC4App::GetSkuSpecificDirectory(cIGZString &szPathOut) { szPathOut.FromChar(mSkuDir.c_str()); }
#pragma code_seg(".text$00449E80")
void cSC4App::GetUserDataDirectory(cIGZString &szPathOut) { szPathOut.FromChar(mUserDataDir.c_str()); }

#define SUBDIR(addr, fn, member, lit, len) \
	__pragma(code_seg(".text$" #addr)) \
	void cSC4App::fn(cIGZString &szPathOut) \
	{ \
		if (member.empty()) \
		{ \
			GetUserDataDirectory(member); \
			cIGZString *s = &member; \
			s->Append(lit, len); \
			s->Append("\\", 1); \
		} \
		szPathOut.FromChar(member.c_str()); \
	}

struct SC4PreferencesStub { char pad[0x4A4]; bool mFullPause; };
class cISC4NationSlot8 { public: virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual cISC4Region *Slot8(); };

#pragma code_seg(".text$00449320")
void cSC4App::EnableFullGamePauseOnAppFocusLoss(bool bEnable)
{
	((SC4PreferencesStub *)AT(SC4Preferences *, 0x3A4))->mFullPause = bEnable;
	AT(bool, 0x5C4) = bEnable;
}
#pragma code_seg(".text$004494A0")
SC4Preferences *cSC4App::GetPreferences(void) { return AT(SC4Preferences *, 0x3A4); }
#pragma code_seg(".text$004494B0")
SC4NewCitySpecification *cSC4App::GetNewCitySpecification(void) { return (SC4NewCitySpecification *)&AT(char, 0x3A8); }
#pragma code_seg(".text$004494C0")
bool cSC4App::GetDebugFunctionalityEnabled(void) { return AT(bool, 0x644); }
#pragma code_seg(".text$004494D0")
void cSC4App::SetDebugFunctionalityEnabled(bool b) { AT(bool, 0x644) = b; }
#pragma code_seg(".text$004494E0")
bool cSC4App::GetPopupDialogsEnabled(void) { return AT(bool, 0x645); }
#pragma code_seg(".text$004494F0")
void cSC4App::SetPopupDialogsEnabled(bool b) { AT(bool, 0x645) = b; }
#pragma code_seg(".text$0044B4A0")
cISC4Region *cSC4App::GetRegion(void) { return AT(cISC4NationSlot8 *, 0x48)->Slot8(); }
#pragma code_seg(".text$0044B4B0")
intptr_t cSC4App::GetDebugConsole(void) { return AT(intptr_t, 0x5B0); }
#pragma code_seg(".text$0044B4C0")
cIGZGimexFactory *cSC4App::GetGimexFactory(void) { return AT(cIGZGimexFactory *, 0x5B4); }
#pragma code_seg(".text$0044B4D0")
cISCStringDetokenizer *cSC4App::GetStringDetokenizer(void) { return AT(cISCStringDetokenizer *, 0x5B8); }
#pragma code_seg(".text$0044B4E0")
cISLWinLocationSaver *cSC4App::GetWinLocationSaver(void) { return AT(cISLWinLocationSaver *, 0x5BC); }
#pragma code_seg(".text$0044B4F0")
SC4String *cSC4App::GetExceptionReportsDirectory2(void) const { return (SC4String *)&AT(char, 0x1DC); }
#pragma code_seg(".text$0044B500")
intptr_t cSC4App::GetGlyphTextureManager(void) { return AT(intptr_t, 0x654); }
#pragma code_seg(".text$0044B510")
intptr_t cSC4App::GetTutorialRegistry(void) { return (intptr_t)&AT(char, 0x1C0); }
#pragma code_seg(".text$0044B520")
bool cSC4App::IsRunFirstTimeAfterInstall(void) { return AT(bool, 0x65C); }
#pragma code_seg(".text$0044B660")
cISC4RenderProperties *cSC4App::GetRenderProperties(void) { return AT(cISC4RenderProperties *, 0x624); }
#pragma code_seg(".text$0044B670")
cISCLua *cSC4App::GetLuaInterpreter(void) { return AT(cISCLua *, 0x658); }
SUBDIR(00449EA0, GetUserPluginDirectory, mUserPluginDir, "Plugins", 7)
SUBDIR(00449F00, GetRegionsDirectory, mRegionsDir, "Regions", 7)
SUBDIR(00449F60, GetMySimDirectory, mMySimDir, "MySim", 5)
SUBDIR(00449FC0, GetAlbumDirectory, mAlbumDir, "Albums", 6)
SUBDIR(0044A020, GetHTTPCacheDirectory, mHTTPCacheDir, "HTTPCache", 9)
SUBDIR(0044A080, GetTempDirectory, mTempDir, "Temp", 4)
SUBDIR(0044A0E0, GetExceptionReportsDirectory, mExceptionDir, "Exception Reports", 17)

#pragma code_seg(".text$0044A140")
void cSC4App::GetTestScriptDirectory(cIGZString &szPathOut)
{
	if (mTestScriptDir.empty())
	{
		GetDataDirectory(mTestScriptDir, -1);
		cIGZString *s = &mTestScriptDir;
		s->Append("Scripts", 7);
		s->Append("\\", 1);
		s->Append("TestScripts", 11);
		s->Append("\\", 1);
	}
	szPathOut.FromChar(mTestScriptDir.c_str());
}

#pragma code_seg(".text$0044A900")
void cSC4App::GetAppIniFileName(cIGZString &szPathOut)
{
	if (mAppName.size() != 0)
	{
		szPathOut.FromChar(mAppName.c_str());
		szPathOut.Append(".ini", 4);
	}
	else
		szPathOut.FromChar("SimCity 4.ini");
}
#pragma code_seg(".text$0044A940")
void cSC4App::GetAppPreferencesFileName(cIGZString &szPathOut)
{
	if (mAppName.size() != 0)
	{
		szPathOut.FromChar(mAppName.c_str());
		szPathOut.Append(".cfg", 4);
	}
	else
		szPathOut.FromChar("SimCity 4.cfg");
}
#pragma code_seg(".text$00449AF0")
void cSC4App::PostCityMessage(cISC4City *city, uint32_t type, uint32_t d1, uint32_t d2, bool post)
{
	cIGZMessageServer2 *server = gMessageServer;
	if (!server)
		return;
	cRZMessage2Standard *msg = new cRZMessage2Standard;
	if (msg)
		msg->AddRef();
	msg->SetType(type);
	msg->SetVoid1(city);
	msg->SetIGZUnknown((cIGZUnknown *)city);
	msg->SetData2(d1);
	msg->SetData3(d2);
	if (post)
		server->MessagePost(msg, false);
	else
		server->MessageSend(msg);
	msg->Release();
}

#pragma code_seg(".text$00449BA0")
void cSC4App::PostSC4AppMessage(uint32_t type, bool post)
{
	cMessageServer2Ptr server;
	if (server)
	{
		cRZMessage2Standard *msg = new cRZMessage2Standard;
		if (msg)
			msg->AddRef();
		msg->SetType(type);
		msg->SetVoid1(static_cast<cISC4App *>(this));
		msg->SetIGZUnknown(static_cast<cISC4App *>(this));
		if (post)
			server->MessagePost(msg, false);
		else
			server->MessageSend(msg);
		msg->Release();
	}
}
#pragma code_seg(".text$004499F0")
void cSC4App::RunMessageServerPump(uint32_t dwMinMessages, uint32_t dwMaxMessages, uint32_t dwMaxTime)
{
	cIGZMessageServer1 *server = gMessageServer1;
	if (server)
	{
		cSpinTimer timer(4);
		timer.Restart();
		for (uint32_t i = 0; i < dwMaxMessages; i++)
		{
			if (!server->HasMessages())
				break;
			server->Process(0);
			if (i > dwMinMessages && timer.GetElapsedTime() > dwMaxTime)
				break;
		}
	}
}

#pragma code_seg(".text$00449A70")
void cSC4App::RunMessageServer2Pump(uint32_t dwMinMessages, uint32_t dwMaxMessages, uint32_t dwMaxTime)
{
	cIGZMessageServer1 *server = (cIGZMessageServer1 *)gMessageServer;
	if (server)
	{
		cSpinTimer timer(4);
		timer.Restart();
		for (uint32_t i = 0; i < dwMaxMessages; i++)
		{
			if (!server->HasMessages())
				break;
			server->Process(0);
			if (i > dwMinMessages && timer.GetElapsedTime() > dwMaxTime)
				break;
		}
	}
}

struct SC4VideoPreferences
{
	uint8_t b0, b1, b2, b3, b4, b5, b6, b7, b8, b9, bA, bB, bC;
	uint8_t pad[3];
	uint32_t width, height, depth;
	uint8_t b1C;
};
class cIPrefStore : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5();
	virtual void Set(int index, uint32_t value);   // +0x18
	virtual uint32_t Get(int index);               // +0x1C
};

#pragma code_seg(".text$0044A1C0")
void cSC4App::ApplyVideoPreferences(const SC4VideoPreferences &p)
{
	AT(cIPrefStore *, 0x628)->Set(0, p.b1);
	AT(cIPrefStore *, 0x628)->Set(1, p.b2);
	AT(cIPrefStore *, 0x628)->Set(2, p.b3);
	AT(cIPrefStore *, 0x628)->Set(3, p.b4);
	AT(cIPrefStore *, 0x628)->Set(6, p.b7);
	AT(cIPrefStore *, 0x628)->Set(4, p.b5);
	AT(cIPrefStore *, 0x628)->Set(5, p.b6);
	AT(cIPrefStore *, 0x628)->Set(8, p.b9);
	AT(cIPrefStore *, 0x628)->Set(7, p.b8);
	AT(cIPrefStore *, 0x628)->Set(9, p.bA);
	AT(cIPrefStore *, 0x628)->Set(10, p.bC);
	AT(cIPrefStore *, 0x628)->Set(15, p.b1C);
	cMessageServer2Ptr server;
	if (server)
	{
		cRZMessage2Standard *msg = new cRZMessage2Standard;
		if (msg)
			msg->AddRef();
		msg->SetType(0xC9F775BB);
		server->MessagePost(msg, false);
		msg->Release();
	}
}

#pragma code_seg(".text$0044A330")
void cSC4App::GetAutoVideoPreferences(SC4VideoPreferences &p)
{
	p.b1 = (uint8_t)AT(cIPrefStore *, 0x628)->Get(0);
	p.b2 = (uint8_t)AT(cIPrefStore *, 0x628)->Get(1);
	p.b3 = (uint8_t)AT(cIPrefStore *, 0x628)->Get(2);
	p.b4 = (uint8_t)AT(cIPrefStore *, 0x628)->Get(3);
	p.b7 = (uint8_t)AT(cIPrefStore *, 0x628)->Get(6);
	p.b5 = (uint8_t)AT(cIPrefStore *, 0x628)->Get(4);
	p.b6 = (uint8_t)AT(cIPrefStore *, 0x628)->Get(5);
	p.b9 = (uint8_t)AT(cIPrefStore *, 0x628)->Get(8);
	p.b8 = (uint8_t)AT(cIPrefStore *, 0x628)->Get(7);
	p.bA = (uint8_t)AT(cIPrefStore *, 0x628)->Get(9);
	p.bC = (uint8_t)AT(cIPrefStore *, 0x628)->Get(10);
	p.bB = 1;
	p.b1C = (uint8_t)AT(cIPrefStore *, 0x628)->Get(15);
	switch (AT(cIPrefStore *, 0x628)->Get(11))
	{
	case 0:
		p.width = 800;
		p.height = 600;
		break;
	case 1:
		p.width = 1024;
		p.height = 768;
		break;
	case 2:
		p.width = 1280;
		p.height = 1024;
		break;
	case 3:
		p.width = 1600;
		p.height = 1200;
		break;
	}
	switch (AT(cIPrefStore *, 0x628)->Get(12))
	{
	case 0:
		p.depth = 16;
		break;
	case 1:
		p.depth = 32;
		break;
	}
}
class cIService913D7A : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8();
	virtual void S9(); virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13(); virtual void S14();
	virtual void GetLanguageDirectory(cIGZString *out, int arg);   // +0x3C (name inferred)
};
cIService913D7A *RZGetService913D7A();   // 0x00913D7A

#pragma code_seg(".text$0044BF90")
void cSC4App::GetDataDirectory(cIGZString &szPathOut, int32_t index)
{
	szPathOut.FromChar(AT(cRZString, 0x94).c_str());
	if (index >= 0)
	{
		cRZString language("English");
		RZGetService913D7A()->GetLanguageDirectory(&language, 0);
		szPathOut.Append(language);
		szPathOut.Append("\\", 1);
	}
}

#pragma code_seg(".text$0044C010")
void cSC4App::GetCDDataDirectory(cIGZString &szPathOut, int32_t index)
{
	szPathOut.FromChar(AT(cRZString, 0xA8).c_str());
	if (index >= 0)
	{
		cRZString language("English");
		RZGetService913D7A()->GetLanguageDirectory(&language, 0);
		szPathOut.Append(language);
		szPathOut.Append("\\", 1);
	}
}

#pragma code_seg(".text$0044C090")
void cSC4App::GetAppPreferencesFilePath(cIGZString &szPathOut)
{
	cRZString fileName;
	GetAppPreferencesFileName(fileName);
	szPathOut.FromChar(AT(cRZString, 0x10C).data(), AT(cRZString, 0x10C).size());
	szPathOut.Append(fileName.data(), fileName.size());
}

struct ShutdownCallbackData { bool (*callback)(void *); void *data; };
#pragma code_seg(".text$0044C130")
bool cSC4App::RegisterShutdownCallbackFunction(bool (*pfCallback)(void *), void *pUnknown)
{
	ShutdownCallbackData d = { pfCallback, pUnknown };
	AT(std::list<ShutdownCallbackData>, 0x5C0).push_back(d);
	return true;
}
inline bool operator==(const ShutdownCallbackData &a, const ShutdownCallbackData &b) { return a.callback == b.callback && a.data == b.data; }

#pragma code_seg(".text$0044A980")
bool cSC4App::UnregisterShutdownCallbackFunction(bool (*pfCallback)(void *), void *pUnknown)
{
	ShutdownCallbackData d = { pfCallback, pUnknown };
	std::list<ShutdownCallbackData> &callbacks = AT(std::list<ShutdownCallbackData>, 0x5C0);
	std::list<ShutdownCallbackData>::iterator it = std::find(callbacks.begin(), callbacks.end(), d);
	if (it != callbacks.end())
	{
		callbacks.erase(it);
		return true;
	}
	return false;
}
class cIAppWindowHostFull : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5(); virtual void S6(); virtual void S7(); virtual void S8(); virtual void S9(); virtual void S10(); virtual void S11(); virtual void S12(); virtual void S13();
	virtual void AddChild(void *w);        // +0x38
	virtual void S15();
	virtual void RemoveChild(void *w);     // +0x40
	virtual void S17(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29(); virtual void S30(); virtual void S31(); virtual void S32(); virtual void S33(); virtual void S34(); virtual void S35(); virtual void S36(); virtual void S37(); virtual void S38(); virtual void S39(); virtual void S40(); virtual void S41(); virtual void S42(); virtual void S43(); virtual void S44(); virtual void S45(); virtual void S46(); virtual void S47(); virtual void S48(); virtual void S49(); virtual void S50(); virtual void S51(); virtual void S52(); virtual void S53(); virtual void S54(); virtual void S55(); virtual void S56(); virtual void S57(); virtual void S58(); virtual void S59(); virtual void S60(); virtual void S61(); virtual void S62(); virtual void S63(); virtual void S64(); virtual void S65(); virtual void S66(); virtual void S67(); virtual void S68();
	virtual void Show();                   // +0x114
};

class cAppWindowObj { public: cAppWindowObj(cSC4App *app); char data[0x158]; };   // ctor 0x004E0EE0
void __cdecl FUN_005F91C0(bool a, int b, int c, int d, int e);

#pragma code_seg(".text$00449420")
bool cSC4App::WindowSetup()
{
	if (!OB(cAppWindowObj *, 0x50))
	{
		OB(cAppWindowObj *, 0x50) = new cAppWindowObj(this);
		OB(cIAppWindowHostFull *, 0x4C)->AddChild(OB(cAppWindowObj *, 0x50));
	}
	OB(cIAppWindowHostFull *, 0x4C)->Show();
	return true;
}

#pragma code_seg(".text$00449470")
bool cSC4App::WindowShutdown()
{
	if (OB(cAppWindowObj *, 0x50))
	{
		OB(cIAppWindowHostFull *, 0x4C)->RemoveChild(OB(cAppWindowObj *, 0x50));
		OB(cAppWindowObj *, 0x50) = 0;
	}
	OB(cIAppWindowHostFull *, 0x4C) = 0;
	return true;
}

#pragma code_seg(".text$00449380")
void cSC4App::FullGamePause(bool b)
{
	if (OB(bool, 0x5D1) != b)
	{
		OB(bool, 0x5D1) = b;
		FUN_005F91C0(b, 1, 1, 1, 1);
	}
}
#pragma code_seg()
