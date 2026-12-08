// cSC4App_00866780 (SimCity 4 application object, Mac name cSC4App_00866780; clsid 0xCA263481). Multiple inheritance:
// +0 cIGZMessageTarget_00866780 (primary, vtable 0xA86C2C), +4 cIGZMessageTarget2_00866780 (0xA86C1C), +8 cIGZWinMessageTarget_00866780
// (0xA86C0C), +0xC cISC4App_00866780 (0xA86AF0, 71 slots in header order), +0x10 cGZApp (0xA86ABC/0xA86AA4/0xA86A68).
// The cISC4App_00866780 overrides are compiled with this = the cISC4App_00866780 subobject, so AT() offsets are relative to
// obj+0xC (OB() = relative to the object start). Only methods are matched here; ctor 0x44ACD0, dtor 0x44B690
// and the vtables are not (cSC4App_00866780 is only a partial class declaration).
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


class cIGZMessage2_00866780;
class cRZMessage2Standard_00866780 : public cIGZUnknown
{
public:
	cRZMessage2Standard_00866780();                    // 0x009134D6
	static void *operator new(unsigned int size);   // 0x009133DA
	char pad[0x2c - 4];
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType_00866780() const;
	virtual void SetType_00866780(uint32_t type);                 // +0x14
	virtual bool OpEq_00866780(const cRZMessage2Standard_00866780 &other) const;
	virtual bool OpLess_00866780(const cRZMessage2Standard_00866780 &other) const;
	virtual bool GetHasData1_00866780() const;
	virtual uint32_t GetData1_00866780() const;
	virtual void *GetVoid1_00866780() const;
	virtual void SetData1_00866780(uint32_t data);                // +0x2C
	virtual void SetVoid1_00866780(void *data);
	virtual bool GetHasData2_00866780() const;
	virtual uint32_t GetData2_00866780() const;
	virtual void *GetVoid2_00866780() const;
	virtual void SetData2_00866780(uint32_t data);                // +0x40
	virtual void SetVoid2_00866780(void *data);
	virtual bool GetHasData3_00866780() const;
	virtual uint32_t GetData3_00866780() const;
	virtual void *GetVoid3_00866780() const;
	virtual void SetData3_00866780(uint32_t data);                // +0x54
	virtual void SetVoid3_00866780(void *data);
	virtual bool GetHasData4_00866780() const;
	virtual uint32_t GetData4_00866780() const;
	virtual void *GetVoid4_00866780() const;
	virtual void SetData4_00866780(uint32_t data);
	virtual void SetVoid4_00866780(void *data);
	virtual bool GetHasString_00866780() const;
	virtual bool GetString_00866780(uint32_t iid, void **outPtr);
	virtual void SetString_00866780(cIGZString *str);
	virtual bool GetHasIGZUnknown_00866780() const;
	virtual cIGZUnknown *GetIGZUnknown_00866780();
	virtual void SetIGZUnknown_00866780(cIGZUnknown *unknown);    // +0x84
};
class cIGZMessageServer2_00866780 : public cIGZUnknown
{
public:
	virtual bool MessageSend_00866780(cRZMessage2Standard_00866780 *msg) = 0;
	virtual bool MessagePost_00866780(cRZMessage2Standard_00866780 *msg, bool pushFront) = 0;
	virtual bool AddNotification_00866780(cIGZUnknown *target, uint32_t msgType) = 0;
	virtual bool RemoveNotification_00866780(cIGZUnknown *target, uint32_t msgType) = 0;
	virtual void GeneralMessagePostToTarget_00866780(cRZMessage2Standard_00866780 *msg, cIGZUnknown *target) = 0;
};
extern cIGZMessageServer2_00866780 *gMessageServer_00866780;   // 0x00B43CCC
// the first message server (0xB43CC8): slots 9 and 10 used by the pumps
class cIGZMessageServer1_00866780 : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5_00866780(); virtual void S6_00866780(); virtual void S7_00866780(); virtual void S8();
	virtual void Process(int arg);   // +0x24
	virtual int HasMessages_00866780();      // +0x28
};
extern cIGZMessageServer1_00866780 *gMessageServer1_00866780;   // 0x00B43CC8

class cIGZFramework : public cIGZUnknown
{
public:
	virtual bool AddSystemService(class cIGZSystemService *s) = 0;
	virtual bool RemoveSystemService_00866780(class cIGZSystemService *s) = 0;
	virtual bool GetSystemService(uint32_t srvid, uint32_t riid, void **ppService) = 0;
};
cIGZFramework *RZGetFramework();  // 0x008793EC

class cRZTimer_00866780
{
public:
	cRZTimer_00866780(int mode);
	~cRZTimer_00866780();
	void Restart_00866780();
	uint32_t GetElapsedTime_00866780();
	void Sub_00866780(uint32_t a, uint32_t b);   // 0x0089045A (name unknown)
	void Stop_00866780();    // 0x008905F0
	void Reset();   // 0x0088FF0A
private:
	uint32_t data[6];
};
class cSpinTimer : public cRZTimer_00866780
{
public:
	cSpinTimer(int mode);   // 0x0088FEDF
	~cSpinTimer();          // 0x00A6D837
	void Start();           // 0x0089058F
};
class cRZThread_00866780 { public: static void SleepCurrentThread_00866780(uint32_t microseconds); };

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
typedef cRZSysServPtrGame<cIGZMessageServer2_00866780, 0x652294C7, 0x04FA845B> cMessageServer2Ptr_00866780;
class cGlobalCA8_00866780 : public cIGZUnknown { public: virtual void S3(); virtual void S4(); virtual void S5_00866780(); virtual void S6_00866780(); virtual void S7_00866780(); virtual void S8(); virtual void S9_00866780(); virtual void S10_00866780(); virtual void S11_00866780(); virtual void S12(); virtual void S13_00866780(); virtual void S14_00866780(); virtual void S15_00866780(); virtual void S16(); virtual void S17_00866780(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29(); virtual void S30_00866780(); virtual void S31_00866780(); virtual void S32(); virtual void S33(); virtual void S34(); virtual void S35(); virtual void S36(); virtual void S37_00866780(); virtual void S38(); virtual void S39_00866780(); virtual void S40(); virtual void S41_00866780(); virtual void S42();  virtual void Slot43_00866780(); };
extern cGlobalCA8_00866780 *gGlobalCA8_00866780;   // 0x00B43CA8
class cGZMessage; class cIGZCheatCodeManager_00866780; class cIGZGimexFactory_00866780; class cIGZWin; class cISC4City_00866780;
class cISC4FeatureManager_00866780; class cISC4Nation_00866780; class cISC4Preferences_00866780; class cISC4Region_00866780; class cISC4RegionalCity_00866780;
class cISC4RenderProperties_00866780; class cISCLua_00866780; class cISCStringDetokenizer_00866780; class cISLWinLocationSaver_00866780;
class SC4NewCitySpecification_00866780; class SC4Preferences_00866780; class SC4String_00866780; struct SC4VideoPreferences_00866780;
template <typename T> class cRZAutoRefCount;

// cISC4App_00866780 (0x26CE01C0), vtable 0xA86AF0 (71 slots, header order)
class cISC4App_00866780 : public cIGZUnknown
{
public:
	virtual bool OnIdle_00866780(uint32_t unknown1) = 0;
	virtual void RunMessageServerPump_00866780(uint32_t dwMinMessages, uint32_t dwMaxMessages, uint32_t dwMaxTime) = 0;
	virtual void RunMessageServer2Pump_00866780(uint32_t dwMinMessages, uint32_t dwMaxMessages, uint32_t dwMaxTime) = 0;
	virtual bool RequestNewCity_00866780(cRZAutoRefCount<cISC4RegionalCity_00866780> *pCity) = 0;
	virtual bool RequestLoadCity_00866780(void) = 0;
	virtual bool RequestCloseCity_00866780(bool bShowConfirmPrompt) = 0;
	virtual bool RequestSaveCity_00866780(bool bShowNotif, bool bFastSave) = 0;
	virtual bool RequestQuit_00866780(bool bShowDialog, bool bSaveFirst) = 0;
	virtual bool RequestQuitFromRegion_00866780(bool bShowDialog) = 0;
	virtual bool RequestGoToRegionView_00866780(bool bShowDialog) = 0;
	virtual bool LoadCity_00866780(const cIGZString &szSaveFilePath, cRZAutoRefCount<cISC4RegionalCity_00866780> *pRegionalCity) = 0;
	virtual bool CloseCity_00866780(void) = 0;
	virtual bool SaveCity_00866780(bool bFastSave) = 0;
	virtual bool SaveCity_00866780(const cIGZString &szSaveFilePath, bool bFastSave) = 0;
	virtual bool SavePreferences_00866780(void) = 0;
	virtual void EnableFullGamePauseOnAppFocusLoss(bool bEnable) = 0;
	virtual void ApplyVideoPreferences_00866780(const SC4VideoPreferences_00866780 &sPreferences) = 0;
	virtual void GetAutoVideoPreferences_00866780(SC4VideoPreferences_00866780 &pPreferencesOut) = 0;
	virtual bool GetDebugFunctionalityEnabled_00866780(void) = 0;
	virtual void SetDebugFunctionalityEnabled_00866780(bool bEnabled) = 0;
	virtual bool GetPopupDialogsEnabled_00866780(void) = 0;
	virtual void SetPopupDialogsEnabled_00866780(bool bEnabled) = 0;
	virtual int32_t GetAppState_00866780(void) = 0;
	virtual cIGZWin *GetMainWindow(void) = 0;
	virtual void GetAppName_00866780(cIGZString &szNameOut) = 0;
	virtual void GetAppIniFileName_00866780(cIGZString &szPathOut) = 0;
	virtual void GetAppIniFilePath_00866780(cIGZString &szPathOut) = 0;
	virtual void GetAppPreferencesFileName_00866780(cIGZString &szPathOut) = 0;
	virtual void GetAppPreferencesFilePath_00866780(cIGZString &szPathOut) = 0;
	virtual cISC4FeatureManager_00866780 *GetFeatureManager_00866780(void) = 0;
	virtual cIGZCheatCodeManager_00866780 *GetCheatCodeManager_00866780(void) = 0;
	virtual cISC4Nation_00866780 *GetNation_00866780(void) = 0;
	virtual cISC4Region_00866780 *GetRegion_00866780(void) = 0;
	virtual cISC4RegionalCity_00866780 *GetRegionalCity_00866780(void) = 0;
	virtual cISC4City_00866780 *GetCity_00866780(void) = 0;
	virtual SC4Preferences_00866780 *GetPreferences_00866780(void) = 0;
	virtual SC4NewCitySpecification_00866780 *GetNewCitySpecification_00866780(void) = 0;
	virtual intptr_t GetDebugConsole_00866780(void) = 0;
	virtual cIGZGimexFactory_00866780 *GetGimexFactory_00866780(void) = 0;
	virtual cISCStringDetokenizer_00866780 *GetStringDetokenizer_00866780(void) = 0;
	virtual cISLWinLocationSaver_00866780 *GetWinLocationSaver_00866780(void) = 0;
	virtual cISC4RenderProperties_00866780 *GetRenderProperties_00866780(void) = 0;
	virtual SC4String_00866780 *GetExceptionReportsDirectory2_00866780(void) const = 0;
	virtual intptr_t GetGlyphTextureManager_00866780(void) = 0;
	virtual cISCLua_00866780 *GetLuaInterpreter_00866780(void) = 0;
	virtual SC4String_00866780 *GetExceptionReportsDirectory3_00866780(void) const = 0;
	virtual intptr_t GetTutorialRegistry_00866780(void) = 0;
	virtual bool IsRunFirstTimeAfterInstall_00866780(void) = 0;
	virtual void GetAppDirectory_00866780(cIGZString &szPathOut) = 0;
	virtual void GetCDAppDirectory_00866780(cIGZString &szPathOut) = 0;
	virtual void GetDataDirectory_00866780(cIGZString &szPathOut, int32_t index) = 0;
	virtual void GetCDDataDirectory_00866780(cIGZString &szPathOut, int32_t index) = 0;
	virtual void GetPluginDirectory_00866780(cIGZString &szPathOut) = 0;
	virtual void GetCDPluginDirectory_00866780(cIGZString &szPathOut) = 0;
	virtual void GetSkuSpecificDirectory_00866780(cIGZString &szPathOut) = 0;
	virtual void GetUserDataDirectory_00866780(cIGZString &szPathOut) = 0;
	virtual void GetUserPluginDirectory_00866780(cIGZString &szPathOut) = 0;
	virtual void GetRegionsDirectory_00866780(cIGZString &szPathOut) = 0;
	virtual void GetMySimDirectory_00866780(cIGZString &szPathOut) = 0;
	virtual void GetAlbumDirectory_00866780(cIGZString &szPathOut) = 0;
	virtual void GetHTTPCacheDirectory_00866780(cIGZString &szPathOut) = 0;
	virtual void GetTempDirectory_00866780(cIGZString &szPathOut) = 0;
	virtual void GetExceptionReportsDirectory_00866780(cIGZString &szPathOut) = 0;
	virtual void GetTestScriptDirectory_00866780(cIGZString &szPathOut) = 0;
	virtual bool AddDynamicLibraryByName_00866780(const cIGZString &sName, cIGZString *pBasePath, bool bIgnoreINI) = 0;
	virtual bool AddDynamicLibraryByPath_00866780(const cIGZString &sPath, bool bIgnoreINI) = 0;
	virtual bool RegisterShutdownCallbackFunction_00866780(bool (*pfCallback)(void *), void *pUnknown) = 0;
	virtual bool UnregisterShutdownCallbackFunction_00866780(bool (*pfCallback)(void *), void *pUnknown) = 0;
};

class cIGZMessageTarget_00866780 : public cIGZUnknown { public: virtual bool DoMessage(cGZMessage &msg) = 0; };
class cIGZMessageTarget2_00866780 : public cIGZUnknown { public: virtual bool DoMessage(class cIGZMessage2_00866780 *msg) = 0; };
class cIGZWinMessageTarget_00866780 : public cIGZUnknown { public: virtual bool DoMessage(cIGZWin *win, cGZMessage &msg) = 0; };
class cGZAppBase_00866780 { public: virtual ~cGZAppBase_00866780(); char pad[0x1c + 0x14 - 4]; };

// Field offsets in the cISC4App_00866780-override functions are relative to the cISC4App_00866780 subobject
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

// cSC4App_00866780: bases cIGZMessageTarget_00866780 (+0, vtable 0xA86C2C), cIGZMessageTarget2_00866780 (+4), cIGZWinMessageTarget_00866780 (+8),
// cISC4App_00866780 (+0xC, 0xA86AF0), cGZApp (+0x10).
class cSC4App_00866780 : public cIGZMessageTarget_00866780, public cIGZMessageTarget2_00866780, public cIGZWinMessageTarget_00866780, public cISC4App_00866780, public cGZAppBase_00866780
{
public:
	char data[0x700];
	virtual void GetAppName_00866780(cIGZString &szNameOut);
	virtual void GetAppDirectory_00866780(cIGZString &szPathOut);
	virtual void GetCDAppDirectory_00866780(cIGZString &szPathOut);
	virtual void GetPluginDirectory_00866780(cIGZString &szPathOut);
	virtual void GetCDPluginDirectory_00866780(cIGZString &szPathOut);
	virtual void GetSkuSpecificDirectory_00866780(cIGZString &szPathOut);
	virtual void GetUserDataDirectory_00866780(cIGZString &szPathOut);
	virtual void GetUserPluginDirectory_00866780(cIGZString &szPathOut);
	virtual void GetRegionsDirectory_00866780(cIGZString &szPathOut);
	virtual void GetMySimDirectory_00866780(cIGZString &szPathOut);
	virtual void GetAlbumDirectory_00866780(cIGZString &szPathOut);
	virtual void GetHTTPCacheDirectory_00866780(cIGZString &szPathOut);
	virtual void GetTempDirectory_00866780(cIGZString &szPathOut);
	virtual void GetExceptionReportsDirectory_00866780(cIGZString &szPathOut);
	virtual void GetTestScriptDirectory_00866780(cIGZString &szPathOut);
	virtual void GetAppIniFileName_00866780(cIGZString &szPathOut);
	virtual void GetAppPreferencesFileName_00866780(cIGZString &szPathOut);
	virtual bool GetDebugFunctionalityEnabled_00866780(void);
	virtual void SetDebugFunctionalityEnabled_00866780(bool b);
	virtual bool GetPopupDialogsEnabled_00866780(void);
	virtual void SetPopupDialogsEnabled_00866780(bool b);
	virtual SC4Preferences_00866780 *GetPreferences_00866780(void);
	virtual SC4NewCitySpecification_00866780 *GetNewCitySpecification_00866780(void);
	virtual intptr_t GetDebugConsole_00866780(void);
	virtual cIGZGimexFactory_00866780 *GetGimexFactory_00866780(void);
	virtual cISCStringDetokenizer_00866780 *GetStringDetokenizer_00866780(void);
	virtual cISLWinLocationSaver_00866780 *GetWinLocationSaver_00866780(void);
	virtual SC4String_00866780 *GetExceptionReportsDirectory2_00866780(void) const;
	virtual SC4String_00866780 *GetExceptionReportsDirectory3_00866780(void) const;
	virtual intptr_t GetGlyphTextureManager_00866780(void);
	virtual intptr_t GetTutorialRegistry_00866780(void);
	virtual bool IsRunFirstTimeAfterInstall_00866780(void);
	virtual cISC4RenderProperties_00866780 *GetRenderProperties_00866780(void);
	virtual cISCLua_00866780 *GetLuaInterpreter_00866780(void);
	virtual cISC4Region_00866780 *GetRegion_00866780(void);
	virtual void EnableFullGamePauseOnAppFocusLoss(bool bEnable);
	void PostCityMessage_00866780(cISC4City_00866780 *city, uint32_t type, uint32_t d1, uint32_t d2, bool post);
	void PostSC4AppMessage_00866780(uint32_t type, bool post);
	virtual void RunMessageServerPump_00866780(uint32_t dwMinMessages, uint32_t dwMaxMessages, uint32_t dwMaxTime);
	virtual void RunMessageServer2Pump_00866780(uint32_t dwMinMessages, uint32_t dwMaxMessages, uint32_t dwMaxTime);
	virtual bool OnIdle_00866780(uint32_t unknown1);
	virtual void ApplyVideoPreferences_00866780(const SC4VideoPreferences_00866780 &sPreferences);
	virtual void GetAutoVideoPreferences_00866780(SC4VideoPreferences_00866780 &pPreferencesOut);
	virtual void GetDataDirectory_00866780(cIGZString &szPathOut, int32_t index);
	virtual void GetCDDataDirectory_00866780(cIGZString &szPathOut, int32_t index);
	virtual void GetAppPreferencesFilePath_00866780(cIGZString &szPathOut);
	virtual bool RegisterShutdownCallbackFunction_00866780(bool (*pfCallback)(void *), void *pUnknown);
	virtual bool UnregisterShutdownCallbackFunction_00866780(bool (*pfCallback)(void *), void *pUnknown);
	virtual bool DoMessage(cGZMessage &msg);
	virtual bool WindowSetup_00866780();
	virtual bool WindowShutdown_00866780();
	virtual void ReadPreferences_00866780();
	virtual bool ReadCommandLine_00866780();
	virtual void SetupWinCtrlMgr_00866780();
	virtual void P9_00866780();
	virtual void SetupFontSet_00866780();
	virtual void FullGamePause_00866780(bool b);
	virtual void GainLoseFocus_00866780(bool b);
};








#define SUBDIR_00866780(addr, fn, member, lit, len) \
	__pragma(code_seg(".text$" #addr)) \
	void cSC4App_00866780::fn(cIGZString &szPathOut) \
	{ \
		if (member.empty()) \
		{ \
			GetUserDataDirectory_00866780(member); \
			cIGZString *s = &member; \
			s->Append(lit, len); \
			s->Append("\\", 1); \
		} \
		szPathOut.FromChar(member.c_str()); \
	}

struct SC4PreferencesStub_00866780 { char pad[0x4A4]; bool mFullPause; };
class cISC4NationSlot8_00866780 { public: virtual void s0_00866780(); virtual void s1(); virtual void s2(); virtual void s3_00866780(); virtual void s4_00866780(); virtual void s5_00866780(); virtual void s6_00866780(); virtual void s7_00866780(); virtual cISC4Region_00866780 *Slot8_00866780(); };

#pragma code_seg(".text$00866780")
void cSC4App_00866780::EnableFullGamePauseOnAppFocusLoss(bool bEnable)
{
	((SC4PreferencesStub_00866780 *)AT(SC4Preferences_00866780 *, 0xc))->mFullPause = bEnable;
	AT(bool, 0x10) = bEnable;
}

















SUBDIR_00866780(00449EA0, GetUserPluginDirectory_00866780, mUserPluginDir, "Plugins", 7)
SUBDIR_00866780(00449F00, GetRegionsDirectory_00866780, mRegionsDir, "Regions", 7)
SUBDIR_00866780(00449F60, GetMySimDirectory_00866780, mMySimDir, "MySim", 5)
SUBDIR_00866780(00449FC0, GetAlbumDirectory_00866780, mAlbumDir, "Albums", 6)
SUBDIR_00866780(0044A020, GetHTTPCacheDirectory_00866780, mHTTPCacheDir, "HTTPCache", 9)
SUBDIR_00866780(0044A080, GetTempDirectory_00866780, mTempDir, "Temp", 4)
SUBDIR_00866780(0044A0E0, GetExceptionReportsDirectory_00866780, mExceptionDir, "Exception Reports", 17)












struct SC4VideoPreferences_00866780
{
	uint8_t b0, b1, b2, b3, b4, b5, b6, b7, b8, b9, bA, bB, bC;
	uint8_t pad[3];
	uint32_t width, height, depth;
	uint8_t b1C;
};
class cIPrefStore_00866780 : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5_00866780();
	virtual void Set(int index, uint32_t value);   // +0x18
	virtual uint32_t Get(int index);               // +0x1C
};




class cIService913D7A_00866780 : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5_00866780(); virtual void S6_00866780(); virtual void S7_00866780(); virtual void S8();
	virtual void S9_00866780(); virtual void S10_00866780(); virtual void S11_00866780(); virtual void S12(); virtual void S13_00866780(); virtual void S14_00866780();
	virtual void GetLanguageDirectory_00866780(cIGZString *out, int arg);   // +0x3C (name inferred)
};
cIService913D7A_00866780 *RZGetService913D7A_00866780();   // 0x00913D7A







struct ShutdownCallbackData_00866780 { bool (*callback)(void *); void *data; };

inline bool operator==(const ShutdownCallbackData_00866780 &a, const ShutdownCallbackData_00866780 &b) { return a.callback == b.callback && a.data == b.data; }


class cIAppWindowHostFull_00866780 : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5_00866780(); virtual void S6_00866780(); virtual void S7_00866780(); virtual void S8(); virtual void S9_00866780(); virtual void S10_00866780(); virtual void S11_00866780(); virtual void S12(); virtual void S13_00866780();
	virtual void AddChild(void *w);        // +0x38
	virtual void S15_00866780();
	virtual void RemoveChild(void *w);     // +0x40
	virtual void S17_00866780(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29(); virtual void S30_00866780(); virtual void S31_00866780(); virtual void S32(); virtual void S33(); virtual void S34(); virtual void S35(); virtual void S36(); virtual void S37_00866780(); virtual void S38(); virtual void S39_00866780(); virtual void S40(); virtual void S41_00866780(); virtual void S42(); virtual void S43_00866780(); virtual void S44_00866780(); virtual void S45_00866780(); virtual void S46_00866780(); virtual void S47(); virtual void S48(); virtual void S49(); virtual void S50(); virtual void S51(); virtual void S52(); virtual void S53_00866780(); virtual void S54_00866780(); virtual void S55_00866780(); virtual void S56_00866780(); virtual void S57_00866780(); virtual void S58_00866780(); virtual void S59_00866780(); virtual void S60_00866780(); virtual void S61_00866780(); virtual void S62_00866780(); virtual void S63_00866780(); virtual void S64_00866780(); virtual void S65_00866780(); virtual void S66_00866780(); virtual void S67_00866780(); virtual void S68_00866780();
	virtual void Show();                   // +0x114
};

class cAppWindowObj_00866780 { public: cAppWindowObj_00866780(cSC4App_00866780 *app); char data[0x158]; };   // ctor 0x004E0EE0
void __cdecl FUN_005F91C0_00866780(bool a, int b, int c, int d, int e);






