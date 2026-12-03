//@@block 00449C70
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4App_00a86a68_VT_00449C70 {        // vtable 00a86a68, 15 slots (OpenSC4 ABI tables)
    virtual int slot0_00449C70(int, int);   // +0x0
    virtual int slot1_00449C70();   // +0x4
    virtual int slot2_00449C70();   // +0x8
    virtual int AsIGZSystemService_00449C70();   // +0xc
    virtual int AddApplicationService_00449C70();   // +0x10
    virtual int ModuleName_00449C70();   // +0x14
    virtual int PreFrameWorkInit_00449C70();   // +0x18
    virtual int PostFrameWorkInit_00449C70();   // +0x1c
    virtual int GZRun_00449C70();   // +0x20
    virtual int PreFrameWorkShutdown_00449C70();   // +0x24
    virtual int FrameWork();   // +0x28
    virtual int slot11_00449C70();   // +0x2c
    virtual int slot12_00449C70();   // +0x30
    virtual int slot13_00449C70();   // +0x34
    virtual int LoadRegistry_00449C70();   // +0x38
};
struct cSC4App_00a86aa4_VT_00449C70 {        // vtable 00a86aa4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_00449C70(int, int);   // +0x0
    virtual int slot1_00449C70();   // +0x4
    virtual int slot2_00449C70();   // +0x8
    virtual int slot3_00449C70(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4App_00a86abc_VT_00449C70 {        // vtable 00a86abc, 13 slots (OpenSC4 ABI tables)
    virtual int slot0_00449C70(int, int);   // +0x0
    virtual int slot1_00449C70();   // +0x4
    virtual int slot2_00449C70();   // +0x8
    virtual int GetParameterCount_00449C70();   // +0xc
    virtual int SetCountry_00449C70(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning_00449C70();   // +0x18
    virtual int SetServiceRunning_00449C70(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int DoMessage(int);   // +0x28
    virtual int slot11_00449C70(int);   // +0x2c
    virtual int SetSegmentID_00449C70();   // +0x30
};
struct cSC4App_00a86af0_VT_00449C70 {        // vtable 00a86af0, 71 slots (OpenSC4 ABI tables)
    virtual int slot0_00449C70(int, int);   // +0x0
    virtual int slot1_00449C70();   // +0x4
    virtual int slot2_00449C70();   // +0x8
    virtual int OnIdle(int);   // +0xc
    virtual int RunMessageServerPump_00449C70(int, int, int);   // +0x10
    virtual int RunMessageServer2Pump_00449C70(int, int, int);   // +0x14
    virtual int RequestNewCity_00449C70(int);   // +0x18
    virtual int RequestLoadCity_00449C70();   // +0x1c
    virtual int RequestCloseCity_00449C70(int);   // +0x20
    virtual int RequestSaveCity_00449C70(int, int);   // +0x24
    virtual int RequestQuit_00449C70(int, int);   // +0x28
    virtual int RequestQuitFromRegion_00449C70(int);   // +0x2c
    virtual int RequestGoToRegionView_00449C70(int);   // +0x30
    virtual int LoadCity_00449C70(int, int);   // +0x34
    virtual int CloseCity_00449C70();   // +0x38
    virtual int SaveCity_00449C70(int, int);   // +0x3c
    virtual int SaveCity_16_00449C70(int);   // +0x40
    virtual int SavePreferences();   // +0x44
    virtual int EnableFullGamePauseOnAppFocusLoss_00449C70(int);   // +0x48
    virtual int ApplyVideoPreferences_00449C70(int);   // +0x4c
    virtual int GetAutoVideoPreferences_00449C70(int);   // +0x50
    virtual int GetDebugFunctionalityEnabled_00449C70();   // +0x54
    virtual int SetDebugFunctionalityEnabled_00449C70(int);   // +0x58
    virtual int GetPopupDialogsEnabled_00449C70();   // +0x5c
    virtual int SetPopupDialogsEnabled_00449C70(int);   // +0x60
    virtual int GetCommercialTrafficMap__folded_getter__ecx_38h___00449C70();   // +0x64
    virtual int GetSimTime_00449C70();   // +0x68
    virtual int GetAppName_00449C70();   // +0x6c
    virtual int GetAppIniFileName_00449C70(int);   // +0x70
    virtual int GetAppIniFilePath_00449C70(int);   // +0x74
    virtual int GetAppPreferencesFileName_00449C70(int);   // +0x78
    virtual int GetAppPreferencesFilePath_00449C70(int);   // +0x7c
    virtual int GetOverworkedPowerPlantCount_00449C70();   // +0x80
    virtual int GetAgedPowerPlantCount_00449C70();   // +0x84
    virtual int GetCongestionMap__folded_getter__ecx_48h___00449C70();   // +0x88
    virtual int GetRegion_00449C70();   // +0x8c
    virtual int GetRegionalCity_00449C70();   // +0x90
    virtual int GetAsyncNotificationTarget_00449C70();   // +0x94
    virtual int GetPreferences_00449C70();   // +0x98
    virtual int GetNewCitySpecification_00449C70();   // +0x9c
    virtual int GetDebugConsole_00449C70();   // +0xa0
    virtual int GetGimexFactory_00449C70();   // +0xa4
    virtual int GetStringDetokenizer_00449C70();   // +0xa8
    virtual int GetWinLocationSaver_00449C70();   // +0xac
    virtual int GetRenderProperties_00449C70();   // +0xb0
    virtual int GetGlyphTextureManager_00449C70();   // +0xb4
    virtual int Unknown_B8_00449C70();   // +0xb8
    virtual int GetLuaInterpreter_00449C70();   // +0xbc
    virtual int GetGlyphTextureManager_48_00449C70();   // +0xc0
    virtual int GetTutorialRegistry_00449C70();   // +0xc4
    virtual int GetCDAppDirectory_00449C70();   // +0xc8
    virtual int GetDataDirectory_00449C70();   // +0xcc
    virtual int GetCDDataDirectory_00449C70();   // +0xd0
    virtual int GetPluginDirectory_00449C70(int, int);   // +0xd4
    virtual int GetCDPluginDirectory_00449C70(int, int);   // +0xd8
    virtual int GetSkuSpecificDirectory_00449C70();   // +0xdc
    virtual int GetUserDataDirectory_00449C70();   // +0xe0
    virtual int slot57_00449C70();   // +0xe4
    virtual int GetRegionsDirectory_00449C70();   // +0xe8
    virtual int GetUserPluginDirectory_00449C70();   // +0xec
    virtual int slot60_00449C70();   // +0xf0
    virtual int GetMySimDirectory_00449C70();   // +0xf4
    virtual int GetAlbumDirectory_00449C70();   // +0xf8
    virtual int GetHTTPCacheDirectory_00449C70();   // +0xfc
    virtual int GetTestScriptDirectory_00449C70();   // +0x100
    virtual int GetExceptionReportsDirectory_00449C70();   // +0x104
    virtual int slot66_00449C70();   // +0x108
    virtual int AddDynamicLibraryByName_00449C70(int, int, int);   // +0x10c
    virtual int AddDynamicLibraryByPath_00449C70(int, int);   // +0x110
    virtual int slot69_00449C70(int, int);   // +0x114
    virtual int slot70_00449C70(int, int);   // +0x118
};
struct cISC4App_VT_00449C70 {        // interface of cSC4App_00449C70, 50 slots (OpenSC4 ABI tables)
    virtual int slot0_00449C70();   // +0x0
    virtual int slot1_00449C70();   // +0x4
    virtual int slot2_00449C70();   // +0x8
    virtual int slot3_00449C70();   // +0xc
    virtual int slot4_00449C70();   // +0x10
    virtual int slot5_00449C70();   // +0x14
    virtual int slot6_00449C70();   // +0x18
    virtual int slot7_00449C70();   // +0x1c
    virtual int slot8_00449C70();   // +0x20
    virtual int slot9_00449C70();   // +0x24
    virtual int slot10_00449C70();   // +0x28
    virtual int slot11_00449C70();   // +0x2c
    virtual int slot12_00449C70();   // +0x30
    virtual int slot13_00449C70();   // +0x34
    virtual int slot14_00449C70();   // +0x38
    virtual int slot15_00449C70();   // +0x3c
    virtual int slot16_00449C70();   // +0x40
    virtual int SavePreferences();   // +0x44
    virtual int slot18_00449C70();   // +0x48
    virtual int slot19_00449C70();   // +0x4c
    virtual int slot20_00449C70();   // +0x50
    virtual int GetDebugFunctionalityEnabled_00449C70();   // +0x54
    virtual int slot22_00449C70();   // +0x58
    virtual int slot23_00449C70();   // +0x5c
    virtual int slot24_00449C70();   // +0x60
    virtual int slot25_00449C70();   // +0x64
    virtual int slot26_00449C70();   // +0x68
    virtual int slot27_00449C70();   // +0x6c
    virtual int slot28_00449C70();   // +0x70
    virtual int slot29_00449C70();   // +0x74
    virtual int slot30_00449C70();   // +0x78
    virtual int slot31_00449C70();   // +0x7c
    virtual int slot32_00449C70();   // +0x80
    virtual int slot33_00449C70();   // +0x84
    virtual int slot34_00449C70();   // +0x88
    virtual int slot35_00449C70();   // +0x8c
    virtual int slot36_00449C70();   // +0x90
    virtual int GetCity_00449C70();   // +0x94
    virtual int GetPreferences_00449C70();   // +0x98
    virtual int slot39_00449C70();   // +0x9c
    virtual int slot40_00449C70();   // +0xa0
    virtual int slot41_00449C70();   // +0xa4
    virtual int slot42_00449C70();   // +0xa8
    virtual int slot43_00449C70();   // +0xac
    virtual int slot44_00449C70();   // +0xb0
    virtual int slot45_00449C70();   // +0xb4
    virtual int slot46_00449C70();   // +0xb8
    virtual int GetLuaInterpreter_00449C70();   // +0xbc
    virtual int slot48_00449C70();   // +0xc0
    virtual int GetTutorialRegistry_00449C70();   // +0xc4
};
struct cIGZMessageTarget2_VT_00449C70 {        // interface, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage_cIGZMessage2___00449C70(int);   // +0xc
    virtual int slot4_00449C70();   // +0x10
    virtual int slot5_00449C70();   // +0x14
    virtual int slot6_00449C70();   // +0x18
    virtual int slot7_00449C70(int, int, int, int, int);   // +0x1c
};
// ---- end generated types ----
// near misses for cSC4App_00449C70 (see w26_app1.cpp for the class)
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


class cIGZMessage2_00449C70;
class cRZMessage2Standard_00449C70 : public cIGZUnknown
{
public:
	cRZMessage2Standard_00449C70();                    // 0x009134D6
	static void *operator new(unsigned int size);   // 0x009133DA
	char pad[0x2c - 4];
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType_00449C70() const;
	virtual void SetType(uint32_t type);                 // +0x14
	virtual bool OpEq_00449C70(const cRZMessage2Standard_00449C70 &other) const;
	virtual bool OpLess_00449C70(const cRZMessage2Standard_00449C70 &other) const;
	virtual bool GetHasData1_00449C70() const;
	virtual uint32_t GetData1_00449C70() const;
	virtual void *GetVoid1_00449C70() const;
	virtual void SetData1(uint32_t data);                // +0x2C
	virtual void SetVoid1_00449C70(void *data);
	virtual bool GetHasData2_00449C70() const;
	virtual uint32_t GetData2_00449C70() const;
	virtual void *GetVoid2_00449C70() const;
	virtual void SetData2_00449C70(uint32_t data);                // +0x40
	virtual void SetVoid2_00449C70(void *data);
	virtual bool GetHasData3_00449C70() const;
	virtual uint32_t GetData3_00449C70() const;
	virtual void *GetVoid3_00449C70() const;
	virtual void SetData3_00449C70(uint32_t data);                // +0x54
	virtual void SetVoid3_00449C70(void *data);
	virtual bool GetHasData4_00449C70() const;
	virtual uint32_t GetData4_00449C70() const;
	virtual void *GetVoid4_00449C70() const;
	virtual void SetData4_00449C70(uint32_t data);
	virtual void SetVoid4_00449C70(void *data);
	virtual bool GetHasString_00449C70() const;
	virtual bool GetString_00449C70(uint32_t iid, void **outPtr);
	virtual void SetString_00449C70(cIGZString *str);
	virtual bool GetHasIGZUnknown_00449C70() const;
	virtual cIGZUnknown *GetIGZUnknown_00449C70();
	virtual void SetIGZUnknown_00449C70(cIGZUnknown *unknown);    // +0x84
};
class cIGZMessageServer2_00449C70 : public cIGZUnknown
{
public:
	virtual bool MessageSend_00449C70(cRZMessage2Standard_00449C70 *msg) = 0;
	virtual bool MessagePost(cRZMessage2Standard_00449C70 *msg, bool pushFront) = 0;
	virtual bool AddNotification_00449C70(cIGZUnknown *target, uint32_t msgType) = 0;
	virtual bool RemoveNotification_00449C70(cIGZUnknown *target, uint32_t msgType) = 0;
	virtual void GeneralMessagePostToTarget_00449C70(cRZMessage2Standard_00449C70 *msg, cIGZUnknown *target) = 0;
};
extern cIGZMessageServer2_00449C70 *gMessageServer_00449C70;   // 0x00B43CCC
// the first message server (0xB43CC8): slots 9 and 10 used by the pumps
class cIGZMessageServer1_00449C70 : public cIGZUnknown
{
public:
	virtual void S3(); virtual void S4(); virtual void S5_00449C70(); virtual void S6_00449C70(); virtual void S7_00449C70(); virtual void S8();
	virtual void Process(int arg);   // +0x24
	virtual int HasMessages_00449C70();      // +0x28
};
extern cIGZMessageServer1_00449C70 *gMessageServer1_00449C70;   // 0x00B43CC8

class cIGZFramework : public cIGZUnknown
{
public:
	virtual bool AddSystemService(class cIGZSystemService *s) = 0;
	virtual bool RemoveSystemService_00449C70(class cIGZSystemService *s) = 0;
	virtual bool GetSystemService(uint32_t srvid, uint32_t riid, void **ppService) = 0;
};
cIGZFramework *RZGetFramework();  // 0x008793EC

class cRZTimer_00449C70
{
public:
	cRZTimer_00449C70(int mode);
	~cRZTimer_00449C70();
	void Restart_00449C70();
	uint32_t GetElapsedTime();
	void Sub(unsigned __int64 a);   // 0x0089045A SetElapsedTime
	void Stop_00449C70();    // 0x008905F0
	void Reset();   // 0x0088FF0A
private:
	uint32_t data[6];
};
class cSpinTimer : public cRZTimer_00449C70
{
public:
	cSpinTimer(int mode);   // 0x0088FEDF
	~cSpinTimer();          // 0x00A6D837
	void Start();           // 0x0089058F
};
class cRZThread_00449C70 { public: static void SleepCurrentThread(uint32_t microseconds); };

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
typedef cRZSysServPtrGame<cIGZMessageServer2_00449C70, 0x652294C7, 0x04FA845B> cMessageServer2Ptr_00449C70;
class cGlobalCA8_00449C70 : public cIGZUnknown { public: virtual void S3(); virtual void S4(); virtual void S5_00449C70(); virtual void S6_00449C70(); virtual void S7_00449C70(); virtual void S8(); virtual void S9_00449C70(); virtual void S10_00449C70(); virtual void S11_00449C70(); virtual void S12(); virtual void S13_00449C70(); virtual void S14_00449C70(); virtual void S15_00449C70(); virtual void S16(); virtual void S17_00449C70(); virtual void S18(); virtual void S19(); virtual void S20(); virtual void S21(); virtual void S22(); virtual void S23(); virtual void S24(); virtual void S25(); virtual void S26(); virtual void S27(); virtual void S28(); virtual void S29(); virtual void S30_00449C70(); virtual void S31_00449C70(); virtual void S32(); virtual void S33(); virtual void S34(); virtual void S35(); virtual void S36(); virtual void S37_00449C70(); virtual void S38(); virtual void S39_00449C70(); virtual void S40(); virtual void S41_00449C70(); virtual void S42();  virtual void Slot43(); };
extern cGlobalCA8_00449C70 *gGlobalCA8_00449C70;   // 0x00B43CA8
class cGZMessage; class cIGZCheatCodeManager_00449C70; class cIGZGimexFactory_00449C70; class cIGZWin; class cISC4City_00449C70;
class cISC4FeatureManager_00449C70; class cISC4Nation_00449C70; class cISC4Preferences_00449C70; class cISC4Region_00449C70; class cISC4RegionalCity_00449C70;
class cISC4RenderProperties_00449C70; class cISCLua_00449C70; class cISCStringDetokenizer_00449C70; class cISLWinLocationSaver_00449C70;
class SC4NewCitySpecification_00449C70; class SC4Preferences_00449C70; class SC4String_00449C70; struct SC4VideoPreferences_00449C70;
template <typename T> class cRZAutoRefCount;

// cISC4App_00449C70 (0x26CE01C0), vtable 0xA86AF0 (71 slots, header order)
class cISC4App_00449C70 : public cIGZUnknown
{
public:
	virtual bool OnIdle(uint32_t unknown1) = 0;
	virtual void RunMessageServerPump_00449C70(uint32_t dwMinMessages, uint32_t dwMaxMessages, uint32_t dwMaxTime) = 0;
	virtual void RunMessageServer2Pump_00449C70(uint32_t dwMinMessages, uint32_t dwMaxMessages, uint32_t dwMaxTime) = 0;
	virtual bool RequestNewCity_00449C70(cRZAutoRefCount<cISC4RegionalCity_00449C70> *pCity) = 0;
	virtual bool RequestLoadCity_00449C70(void) = 0;
	virtual bool RequestCloseCity_00449C70(bool bShowConfirmPrompt) = 0;
	virtual bool RequestSaveCity_00449C70(bool bShowNotif, bool bFastSave) = 0;
	virtual bool RequestQuit_00449C70(bool bShowDialog, bool bSaveFirst) = 0;
	virtual bool RequestQuitFromRegion_00449C70(bool bShowDialog) = 0;
	virtual bool RequestGoToRegionView_00449C70(bool bShowDialog) = 0;
	virtual bool LoadCity_00449C70(const cIGZString &szSaveFilePath, cRZAutoRefCount<cISC4RegionalCity_00449C70> *pRegionalCity) = 0;
	virtual bool CloseCity_00449C70(void) = 0;
	virtual bool SaveCity_00449C70(bool bFastSave) = 0;
	virtual bool SaveCity_00449C70(const cIGZString &szSaveFilePath, bool bFastSave) = 0;
	virtual bool SavePreferences(void) = 0;
	virtual void EnableFullGamePauseOnAppFocusLoss_00449C70(bool bEnable) = 0;
	virtual void ApplyVideoPreferences_00449C70(const SC4VideoPreferences_00449C70 &sPreferences) = 0;
	virtual void GetAutoVideoPreferences_00449C70(SC4VideoPreferences_00449C70 &pPreferencesOut) = 0;
	virtual bool GetDebugFunctionalityEnabled_00449C70(void) = 0;
	virtual void SetDebugFunctionalityEnabled_00449C70(bool bEnabled) = 0;
	virtual bool GetPopupDialogsEnabled_00449C70(void) = 0;
	virtual void SetPopupDialogsEnabled_00449C70(bool bEnabled) = 0;
	virtual int32_t GetAppState_00449C70(void) = 0;
	virtual cIGZWin *GetMainWindow(void) = 0;
	virtual void GetAppName_00449C70(cIGZString &szNameOut) = 0;
	virtual void GetAppIniFileName_00449C70(cIGZString &szPathOut) = 0;
	virtual void GetAppIniFilePath_00449C70(cIGZString &szPathOut) = 0;
	virtual void GetAppPreferencesFileName_00449C70(cIGZString &szPathOut) = 0;
	virtual void GetAppPreferencesFilePath_00449C70(cIGZString &szPathOut) = 0;
	virtual cISC4FeatureManager_00449C70 *GetFeatureManager_00449C70(void) = 0;
	virtual cIGZCheatCodeManager_00449C70 *GetCheatCodeManager_00449C70(void) = 0;
	virtual cISC4Nation_00449C70 *GetNation_00449C70(void) = 0;
	virtual cISC4Region_00449C70 *GetRegion_00449C70(void) = 0;
	virtual cISC4RegionalCity_00449C70 *GetRegionalCity_00449C70(void) = 0;
	virtual cISC4City_00449C70 *GetCity_00449C70(void) = 0;
	virtual SC4Preferences_00449C70 *GetPreferences_00449C70(void) = 0;
	virtual SC4NewCitySpecification_00449C70 *GetNewCitySpecification_00449C70(void) = 0;
	virtual intptr_t GetDebugConsole_00449C70(void) = 0;
	virtual cIGZGimexFactory_00449C70 *GetGimexFactory_00449C70(void) = 0;
	virtual cISCStringDetokenizer_00449C70 *GetStringDetokenizer_00449C70(void) = 0;
	virtual cISLWinLocationSaver_00449C70 *GetWinLocationSaver_00449C70(void) = 0;
	virtual cISC4RenderProperties_00449C70 *GetRenderProperties_00449C70(void) = 0;
	virtual SC4String_00449C70 *GetExceptionReportsDirectory2_00449C70(void) const = 0;
	virtual intptr_t GetGlyphTextureManager_00449C70(void) = 0;
	virtual cISCLua_00449C70 *GetLuaInterpreter_00449C70(void) = 0;
	virtual SC4String_00449C70 *GetExceptionReportsDirectory3_00449C70(void) const = 0;
	virtual intptr_t GetTutorialRegistry_00449C70(void) = 0;
	virtual bool IsRunFirstTimeAfterInstall_00449C70(void) = 0;
	virtual void GetAppDirectory_00449C70(cIGZString &szPathOut) = 0;
	virtual void GetCDAppDirectory_00449C70(cIGZString &szPathOut) = 0;
	virtual void GetDataDirectory_00449C70(cIGZString &szPathOut, int32_t index) = 0;
	virtual void GetCDDataDirectory_00449C70(cIGZString &szPathOut, int32_t index) = 0;
	virtual void GetPluginDirectory_00449C70(cIGZString &szPathOut) = 0;
	virtual void GetCDPluginDirectory_00449C70(cIGZString &szPathOut) = 0;
	virtual void GetSkuSpecificDirectory_00449C70(cIGZString &szPathOut) = 0;
	virtual void GetUserDataDirectory_00449C70(cIGZString &szPathOut) = 0;
	virtual void GetUserPluginDirectory_00449C70(cIGZString &szPathOut) = 0;
	virtual void GetRegionsDirectory_00449C70(cIGZString &szPathOut) = 0;
	virtual void GetMySimDirectory_00449C70(cIGZString &szPathOut) = 0;
	virtual void GetAlbumDirectory_00449C70(cIGZString &szPathOut) = 0;
	virtual void GetHTTPCacheDirectory_00449C70(cIGZString &szPathOut) = 0;
	virtual void GetTempDirectory_00449C70(cIGZString &szPathOut) = 0;
	virtual void GetExceptionReportsDirectory_00449C70(cIGZString &szPathOut) = 0;
	virtual void GetTestScriptDirectory_00449C70(cIGZString &szPathOut) = 0;
	virtual bool AddDynamicLibraryByName_00449C70(const cIGZString &sName, cIGZString *pBasePath, bool bIgnoreINI) = 0;
	virtual bool AddDynamicLibraryByPath_00449C70(const cIGZString &sPath, bool bIgnoreINI) = 0;
	virtual bool RegisterShutdownCallbackFunction_00449C70(bool (*pfCallback)(void *), void *pUnknown) = 0;
	virtual bool UnregisterShutdownCallbackFunction_00449C70(bool (*pfCallback)(void *), void *pUnknown) = 0;
};

class cIGZMessageTarget_00449C70 : public cIGZUnknown { public: virtual bool DoMessage(cGZMessage &msg) = 0; };
class cIGZMessageTarget2_00449C70 : public cIGZUnknown { public: virtual bool DoMessage(class cIGZMessage2_00449C70 *msg) = 0; };
class cIGZWinMessageTarget_00449C70 : public cIGZUnknown { public: virtual bool DoMessage(cIGZWin *win, cGZMessage &msg) = 0; };
class cGZAppBase_00449C70 { public: virtual ~cGZAppBase_00449C70(); char pad[0x1c + 0x14 - 4]; };

// Field offsets in the cISC4App_00449C70-override functions are relative to the cISC4App_00449C70 subobject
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

// cSC4App_00449C70: bases cIGZMessageTarget_00449C70 (+0, vtable 0xA86C2C), cIGZMessageTarget2_00449C70 (+4), cIGZWinMessageTarget_00449C70 (+8),
// cISC4App_00449C70 (+0xC, 0xA86AF0), cGZApp (+0x10).
class cSC4App_00449C70 : public cIGZMessageTarget_00449C70, public cIGZMessageTarget2_00449C70, public cIGZWinMessageTarget_00449C70, public cISC4App_00449C70, public cGZAppBase_00449C70
{
public:
	char data[0x700];
	virtual void GetAppName_00449C70(cIGZString &szNameOut);
	virtual void GetAppDirectory_00449C70(cIGZString &szPathOut);
	virtual void GetCDAppDirectory_00449C70(cIGZString &szPathOut);
	virtual void GetPluginDirectory_00449C70(cIGZString &szPathOut);
	virtual void GetCDPluginDirectory_00449C70(cIGZString &szPathOut);
	virtual void GetSkuSpecificDirectory_00449C70(cIGZString &szPathOut);
	virtual void GetUserDataDirectory_00449C70(cIGZString &szPathOut);
	virtual void GetUserPluginDirectory_00449C70(cIGZString &szPathOut);
	virtual void GetRegionsDirectory_00449C70(cIGZString &szPathOut);
	virtual void GetMySimDirectory_00449C70(cIGZString &szPathOut);
	virtual void GetAlbumDirectory_00449C70(cIGZString &szPathOut);
	virtual void GetHTTPCacheDirectory_00449C70(cIGZString &szPathOut);
	virtual void GetTempDirectory_00449C70(cIGZString &szPathOut);
	virtual void GetExceptionReportsDirectory_00449C70(cIGZString &szPathOut);
	virtual void GetTestScriptDirectory_00449C70(cIGZString &szPathOut);
	virtual void GetAppIniFileName_00449C70(cIGZString &szPathOut);
	virtual void GetAppPreferencesFileName_00449C70(cIGZString &szPathOut);
	virtual bool GetDebugFunctionalityEnabled_00449C70(void);
	virtual void SetDebugFunctionalityEnabled_00449C70(bool b);
	virtual bool GetPopupDialogsEnabled_00449C70(void);
	virtual void SetPopupDialogsEnabled_00449C70(bool b);
	virtual SC4Preferences_00449C70 *GetPreferences_00449C70(void);
	virtual SC4NewCitySpecification_00449C70 *GetNewCitySpecification_00449C70(void);
	virtual intptr_t GetDebugConsole_00449C70(void);
	virtual cIGZGimexFactory_00449C70 *GetGimexFactory_00449C70(void);
	virtual cISCStringDetokenizer_00449C70 *GetStringDetokenizer_00449C70(void);
	virtual cISLWinLocationSaver_00449C70 *GetWinLocationSaver_00449C70(void);
	virtual SC4String_00449C70 *GetExceptionReportsDirectory2_00449C70(void) const;
	virtual SC4String_00449C70 *GetExceptionReportsDirectory3_00449C70(void) const;
	virtual intptr_t GetGlyphTextureManager_00449C70(void);
	virtual intptr_t GetTutorialRegistry_00449C70(void);
	virtual bool IsRunFirstTimeAfterInstall_00449C70(void);
	virtual cISC4RenderProperties_00449C70 *GetRenderProperties_00449C70(void);
	virtual cISCLua_00449C70 *GetLuaInterpreter_00449C70(void);
	virtual cISC4Region_00449C70 *GetRegion_00449C70(void);
	virtual void EnableFullGamePauseOnAppFocusLoss_00449C70(bool bEnable);
	void PostCityMessage_00449C70(cISC4City_00449C70 *city, uint32_t type, uint32_t d1, uint32_t d2, bool post);
	void PostSC4AppMessage_00449C70(uint32_t type, bool post);
	virtual void RunMessageServerPump_00449C70(uint32_t dwMinMessages, uint32_t dwMaxMessages, uint32_t dwMaxTime);
	virtual void RunMessageServer2Pump_00449C70(uint32_t dwMinMessages, uint32_t dwMaxMessages, uint32_t dwMaxTime);
	virtual bool OnIdle(uint32_t unknown1);
	virtual void ApplyVideoPreferences_00449C70(const SC4VideoPreferences_00449C70 &sPreferences);
	virtual void GetAutoVideoPreferences_00449C70(SC4VideoPreferences_00449C70 &pPreferencesOut);
	virtual void GetDataDirectory_00449C70(cIGZString &szPathOut, int32_t index);
	virtual void GetCDDataDirectory_00449C70(cIGZString &szPathOut, int32_t index);
	virtual void GetAppPreferencesFilePath_00449C70(cIGZString &szPathOut);
	virtual bool RegisterShutdownCallbackFunction_00449C70(bool (*pfCallback)(void *), void *pUnknown);
	virtual bool UnregisterShutdownCallbackFunction_00449C70(bool (*pfCallback)(void *), void *pUnknown);
	virtual bool DoMessage(cGZMessage &msg);
	virtual bool WindowSetup_00449C70();
	virtual bool WindowShutdown_00449C70();
	virtual void ReadPreferences_00449C70();
	virtual bool ReadCommandLine_00449C70();
	virtual void SetupWinCtrlMgr_00449C70();
	virtual void P9_00449C70();
	virtual void SetupFontSet_00449C70();
	virtual void FullGamePause_00449C70(bool b);
	virtual void GainLoseFocus_00449C70(bool b);
};
#pragma code_seg(".text$00449C70")
bool cSC4App_00449C70::OnIdle(uint32_t)
{
	if (AT(cSpinTimer, 0x354).GetElapsedTime() > 1000)
	{
		AT(cSpinTimer, 0x354).Start();
		uint32_t value;
		cSpinTimer *t384 = &AT(cSpinTimer, 0x384);
		if (t384->GetElapsedTime() >= 300)
		{
			value = 60;
			AT(cSpinTimer, 0x36C).Start();
		}
		else
		{
			value = AT(cSpinTimer, 0x36C).GetElapsedTime();
			uint32_t limit = AT(uint32_t, 0x39C);
			if (value <= limit)
				goto skip;

			AT(cSpinTimer, 0x36C).Sub(limit - AT(uint32_t, 0x3A0));
		}
		t384->Start();
		if (cIGZMessageServer2_00449C70 *server = gMessageServer_00449C70)
		{
			cRZMessage2Standard_00449C70 *msg = new cRZMessage2Standard_00449C70;
			if (msg)
				msg->AddRef();
			msg->SetType(0xBA44EB51);
			msg->SetData1(value);
			server->MessagePost(msg, false);
			msg->Release();
		}
	skip:
		if (AT(cSpinTimer, 0x314).GetElapsedTime() > AT(uint32_t, 0x32C))
		{
			AT(cSpinTimer, 0x314).Start();
			this->SavePreferences();
		}
		if (AT(cSpinTimer, 0x334).GetElapsedTime() > AT(uint32_t, 0x34C))
		{
			AT(cSpinTimer, 0x334).Start();
			if (cGlobalCA8_00449C70 *x = gGlobalCA8_00449C70)
				x->Slot43();
		}
	}
	if (AT(bool, 0x5C5))
		cRZThread_00449C70::SleepCurrentThread(250000);
	return false;
}


#pragma code_seg()














