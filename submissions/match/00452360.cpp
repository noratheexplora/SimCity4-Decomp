// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it); without it: 0.194.
class __declspec(novtable) cIGZString : public cIGZUnknown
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


// codegen-only: as cRZString.h, with the default constructor inline, because it is expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();
	bool SplitTokenDelimited(char delimiter, cRZString &token);     // 0x0090F335
	void Trim();                                                    // 0x0090E8A6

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

class cIGZCmdLine : public cIGZUnknown
{
public:
	virtual int argc() const = 0;
	virtual const char *argv(int index) const = 0;
	virtual bool GetCommandLineText(cIGZString &out) const = 0;
	virtual int Find(const cIGZString &searchTerm, bool caseSensitive) const = 0;
	virtual int FindSubString(const cIGZString &searchTerm, bool caseSensitive) const = 0;
	virtual bool IsSwitchPresent(char option, cIGZString &valueOut, bool unknown) const = 0;                      // +0x28
	virtual int GetIndexOfSwitch(char option, int startIndex) const = 0;                                          // +0x30
	virtual bool IsSwitchPresent(const cIGZString &searchTerm) const = 0;                                         // +0x24
	virtual bool IsSwitchPresent(const cIGZString &searchTerm, cIGZString &valueOut, bool unknown) const = 0;     // +0x20
	virtual int GetIndexOfSwitch(const cIGZString &searchTerm, int startIndex) const = 0;                         // +0x2C
	virtual bool InsertArgument(const cIGZString &arg, int index) = 0;
	virtual bool EraseArgument(int index) = 0;
};
class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t srvid, uint32_t riid, void **service);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual cIGZCmdLine *CommandLine();   // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual void SetDebugLevel(int level);   // +0x74
};
cIGZFramework *RZGetFramework();   // 0x008793EC

template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame() : mpObj(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(srvid, iid, (void **)&mpObj);
	}
	~cRZSysServPtrGame();                      // 0x004495C0
	cRZSysServPtrGame &operator=(T *object);   // 0x00449610
	T *operator->() const { return mpObj; }
	T *mpObj;
};

struct sDisplayMode
{
	uint32_t width, height, depth;
	char pad_0x0C[0x10];
	sDisplayMode() {}
	sDisplayMode(uint32_t w, uint32_t h, uint32_t d) : width(w), height(h), depth(d) {}
};
class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetDisplayMode(sDisplayMode &mode);   // +0x28
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0();
	virtual void SetWindowMode(const sDisplayMode &mode);   // +0xD4
};
class cIGZCursorService : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void Reset();   // +0x38
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50();
	virtual void SetColorCursor(bool enable);   // +0x54
	virtual void SetHardwareCursor(int cursor);   // +0x58
	virtual bool IsHardwareCursor();   // +0x5C
};
class cIGZInstallationInfo : public cIGZUnknown
{
public:
	virtual void vfn_0x0C();
	virtual const char *GetApplicationDirectory();   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual const char *GetInstallDirectory();   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual const char *GetApplicationName();   // +0x28
	virtual const char *GetCDDirectory();   // +0x2C
};
cIGZInstallationInfo *RZGetInstallationInfo();   // 0x00913D4E

class cIGZMessageTarget : public cIGZUnknown { public: virtual bool DoMessage(class cGZMessage &message) = 0; };
class cIGZMessageTarget2 : public cIGZUnknown { public: virtual bool DoMessage(class cIGZMessage2 *message) = 0; };
class cIGZWinMessageTarget : public cIGZUnknown { public: virtual bool DoMessage(void *window, class cGZMessage &message) = 0; };

class cFileVersionInfo
{
public:
	cFileVersionInfo();              // 0x008915C1
	~cFileVersionInfo();             // 0x008915EC
	bool GetPath(cRZString *path);   // 0x0089173A
private:
	char pad_0x00[0x24];
};
class cRZTimer
{
public:
	cRZTimer(int mode);           // 0x0088FEDF
	~cRZTimer();                  // 0x00A6D837
	uint32_t GetElapsedTime();    // 0x00890198
private:
	char pad_0x00[0x18];
};
class cRZCrashReporter
{
public:
	void SetDirectory(const cRZString &directory);   // 0x0091EFF9
	void AddTarget(cIGZMessageTarget2 *target);      // 0x0091E137
	bool HasFiles();                                 // 0x0091F8B9
private:
	char pad_0x000[0x130];
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *p;
};
class cSC4DrawOptions : public cIGZUnknown
{
public:
	cSC4DrawOptions();                             // 0x007E3650
	static void *operator new(unsigned int size);  // 0x005E55E0
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	char pad_0x04[0x30 - 4];
};
// held while one copy of the game runs
class cInstanceLock
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual int TryLock();   // +0x0C
};

void RZInitializeStandardOutput();                                              // 0x005F85E0
void SC4InitializeRandom();                                                     // 0x005F8940
bool RZPathDirectory(const cIGZString &path, cIGZString &out);                  // 0x0091A847
bool RZPathStem(const cIGZString &path, cIGZString &out, bool withExtension);   // 0x0091A93D
bool RZSplitPath(const char *path, char (*parts)[260], uint32_t *count);        // 0x00917D1A
bool SC4GetUserDirectory(cRZString &directory, bool create);                    // 0x005F9D70
void RZMicroSleep(uint32_t microseconds);                                       // 0x009205A0
bool RZSplitString(const char *text, uint32_t length, char separator, cRZString *fields, uint32_t *count);   // 0x00910BD3
void SC4StartLog(const cRZString &path, const cRZString &commands, bool enable, bool append);                // 0x005C6E80
bool RZIsFullPathString(const cRZString *path);                                 // 0x009186E7
bool RZFileRemove(const cRZString &path);                                       // 0x0091A1A6
bool RZSetEnvironmentVariable(const char *name, const char *value);             // 0x0090FF9C
extern "C" __declspec(dllimport) int __stdcall SystemParametersInfoA(uint32_t action, uint32_t parameter, void *data, uint32_t flags);
extern "C" __declspec(dllimport) unsigned long __stdcall GetVersion();

class cISC4App : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void vfn_0xDC(); virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8();
	virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8();
	virtual void vfn_0xFC(); virtual void vfn_0x100();
	virtual void GetCrashReportDirectory(cRZString &directory);   // +0x104
};
class cSC4AppBase10 { public: virtual void vfn_0x00(); };
class cSC4AppBase14 { public: virtual void vfn_0x00(); private: char pad_0x04[0x14]; };
class cGZApp
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool PreFrameWorkInit();   // +0x18
};
class cSC4App : public cIGZMessageTarget, public cIGZMessageTarget2, public cIGZWinMessageTarget, public cISC4App, public cSC4AppBase10,
	public cSC4AppBase14, public cGZApp
{
public:
	virtual bool WindowSetup();         // +0x10
	virtual bool WindowShutdown();      // +0x14
	virtual bool ReadPreferences();     // +0x18
	virtual void ReadCommandLine();     // +0x1C
	virtual bool PreFrameWorkInit();
	void AddCOMDirectors();                              // 0x004493B0
	void FindAndPossiblyFixIniFiles();                   // 0x00450350
	void SendCrashReports();                             // 0x0044E980
	int AddCodePlugins(const cRZString &directory);      // 0x00451260
	void AddResourceSegments();                          // 0x00451FD0
	void SetupGraphics(bool enable);                     // 0x0044CE40
private:
	char pad_0x030[0x64 - 0x30];
	cRZString mApplicationName;                          // +0x064
	cRZString mApplicationDirectory;                     // +0x078
	cRZString mTitle;                                    // +0x08C
	cRZString mInstallDirectory;                         // +0x0A0
	cRZString mCDDirectory;                              // +0x0B4
	cRZString mPluginDirectory;                          // +0x0C8
	cRZString mCDPluginDirectory;                        // +0x0DC
	char pad_0x0F0[0x104 - 0xF0];
	cRZString mSkuDataDirectory;                         // +0x104
	cRZString mUserDirectory;                            // +0x118
	char pad_0x12C[0x1E8 - 0x12C];
	cRZCrashReporter mCrashReporter;                     // +0x1E8
	char pad_0x318[0x630 - 0x318];
	cRZAutoRefCount<cSC4DrawOptions> mpDrawOptions;      // +0x630
	char pad_0x634[0x648 - 0x634];
	cInstanceLock mInstanceLock;                         // +0x648
};

#pragma code_seg(".text$00452360")
bool cSC4App::PreFrameWorkInit()
{
	RZInitializeStandardOutput();
	SC4InitializeRandom();

	cRZString debugOption("DebugLevel");
	cRZString debugLevel;
	if (RZGetFramework()->CommandLine()->IsSwitchPresent(debugOption, debugLevel, true))
	{
		debugLevel.MakeLower();
		if (debugLevel == "none")
			RZGetFramework()->SetDebugLevel(0);
		else if (debugLevel == "logging")
			RZGetFramework()->SetDebugLevel(1);
		else
			RZGetFramework()->SetDebugLevel(2);
	}

	cFileVersionInfo versionInfo;
	cRZString executablePath;
	versionInfo.GetPath(&executablePath);
	RZPathDirectory(executablePath, mApplicationDirectory);
	RZPathStem(executablePath, mApplicationName, false);
	char pathParts[2][260];
	uint32_t partCount = 2;
	if (RZSplitPath(mApplicationDirectory.c_str(), pathParts, &partCount))
		mInstallDirectory.assign(pathParts[1]);
	else
		mInstallDirectory = mApplicationDirectory;
	SC4GetUserDirectory(mUserDirectory, true);

	cRZString crashReportDirectory;
	GetCrashReportDirectory(crashReportDirectory);
	mCrashReporter.SetDirectory(crashReportDirectory);
	mCrashReporter.AddTarget(this);
	mpDrawOptions = new cSC4DrawOptions;
	ReadPreferences();
	ReadCommandLine();

	bool isRunning = mInstanceLock.TryLock() == 0;
	bool allowMultipleInstances = false;
	if (RZGetFramework()->CommandLine()->IsSwitchPresent(cRZString("AllowMultipleInstances")))
		allowMultipleInstances = true;
	if (isRunning && !allowMultipleInstances)
	{
		if (RZGetFramework()->CommandLine()->IsSwitchPresent(cRZString("Restart")))
		{
			// started by a copy that is about to end: wait for it
			cRZTimer timer(5);
			while (timer.GetElapsedTime() < 30)
			{
				if (mInstanceLock.TryLock() != 0)
				{
					isRunning = false;
					break;
				}
				RZMicroSleep(200000);
			}
		}
		if (isRunning)
			return false;
	}
	AddCOMDirectors();
	FindAndPossiblyFixIniFiles();

	cRZSysServPtrGame<cIGZGraphicSystem, 0x73283c, 0xc416025c> graphicSystem;
	cRZSysServPtrGame<cIGZCursorService, 0xc47b747c, 0xc416025c> cursorService;
	if (cursorService.mpObj)
	{
		cursorService->Reset();
		bool colorCursor = false;
		bool blitCursor = false;
		int mouseTrails = 0;
		if (SystemParametersInfoA(0x5e, 0, &mouseTrails, 0) && mouseTrails > 1)
		{
			if (GetVersion() & 0x80000000)
				colorCursor = true;
			else
				blitCursor = true;
		}
		cRZString cursorMode;
		if (RZGetFramework()->CommandLine()->IsSwitchPresent(cRZString("cursormode"), cursorMode, true))
		{
			if (cursorMode == "on" || cursorMode.empty() || cursorMode[0] == 'y' || cursorMode[0] == 'e')
			{
				colorCursor = true;
				blitCursor = false;
			}
			else if (cursorMode == "off" || cursorMode[0] == 'n')
			{
				colorCursor = false;
				blitCursor = false;
			}
			else if (cursorMode == "blit" || cursorMode[0] == 'b')
			{
				colorCursor = false;
				blitCursor = true;
			}
		}
		cursorService->SetColorCursor(colorCursor);
		if (blitCursor && cursorService->IsHardwareCursor())
			cursorService->SetHardwareCursor(0);
		cursorService = 0;
	}

	sDisplayMode displayMode;
	graphicSystem->GetDisplayMode(displayMode);
	graphicSystem->SetWindowMode(sDisplayMode(1024, 768, displayMode.depth));

	cIGZInstallationInfo *installationInfo = RZGetInstallationInfo();
	if (installationInfo)
	{
		mApplicationDirectory = installationInfo->GetApplicationDirectory();
		mTitle = installationInfo->GetApplicationName();
		mInstallDirectory = installationInfo->GetInstallDirectory();
		mCDDirectory = installationInfo->GetCDDirectory();
		if (mPluginDirectory.empty())
		{
			mPluginDirectory = mInstallDirectory;
			mPluginDirectory.Append("Plugins", 7);
			mPluginDirectory.push_back('\\');
		}
		if (mCDPluginDirectory.empty())
		{
			mCDPluginDirectory = mCDDirectory;
			mCDPluginDirectory.Append("Plugins", 7);
			mCDPluginDirectory.push_back('\\');
		}
		if (mSkuDataDirectory.empty())
		{
			mSkuDataDirectory = mInstallDirectory;
			mSkuDataDirectory.Append("Sku_Data", 8);
			mSkuDataDirectory.push_back('\\');
		}
		if (mUserDirectory.empty())
			SC4GetUserDirectory(mUserDirectory, true);
	}
	if (mCrashReporter.HasFiles())
		SendCrashReports();
	AddCodePlugins(cRZString());

	cRZString value;
	cRZString option;
	cIGZCmdLine *commandLine = RZGetFramework()->CommandLine();
	option = "GZLog";
	if (commandLine->IsSwitchPresent(option, value, true))
	{
		cRZString fields[16];
		uint32_t fieldCount = 16;
		RZSplitString(value.c_str(), value.size(), ',', fields, &fieldCount);
		if (fieldCount != 0)
		{
			cRZString logCommands;
			bool append = false;
			// (the length 0 is the original's: both words are empty strings)
			if (fields[fieldCount - 1].IsEqual(cRZString("append", 0), true))
			{
				append = true;
				fieldCount--;
			}
			if (fields[fieldCount - 1].IsEqual(cRZString("buffered", 0), true))
				fieldCount--;
			for (uint32_t i = 1; i < fieldCount; i++)
			{
				if (i > 1)
					logCommands.append(", ");
				logCommands.append(fields[i]);
			}
			SC4StartLog(fields[0], logCommands, true, append);
		}
	}
	option = "GZShutdownLog";
	if (commandLine->IsSwitchPresent(option, value, true))
	{
		cRZString logPath;
		value.SplitTokenDelimited(',', logPath);
		logPath.Trim();
		value.Trim();
		if (!logPath.empty())
		{
			if (value.empty())
				value = "StdOut: ";
			if (!RZIsFullPathString(&logPath))
				logPath.insert(0, mApplicationDirectory);
			RZFileRemove(logPath);
			RZSetEnvironmentVariable("RZSTD_OUTPUT_FILE_PATH", logPath.c_str());
			RZSetEnvironmentVariable("RZSTD_OUTPUT_PREFIX", value.c_str());
		}
	}
	AddResourceSegments();
	SetupGraphics(true);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
