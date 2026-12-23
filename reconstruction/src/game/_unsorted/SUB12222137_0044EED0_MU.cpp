// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it); without it: 0.496.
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

#include <stdio.h>
#include <stdlib.h>

class cIGZCmdLine_0044EED0 : public cIGZUnknown
{
public:
	virtual int argc_0044EED0() const = 0;
	virtual const char *argv_0044EED0(int index) const = 0;
	virtual bool GetCommandLineText_0044EED0(cIGZString &out) const = 0;
	virtual int Find(const cIGZString &searchTerm, bool caseSensitive) const = 0;
	virtual int FindSubString_0044EED0(const cIGZString &searchTerm, bool caseSensitive) const = 0;
	virtual bool IsSwitchPresent(char option, cIGZString &valueOut, bool unknown) const = 0;                      // +0x28
	virtual int GetIndexOfSwitch(char option, int startIndex) const = 0;                                          // +0x30
	virtual bool IsSwitchPresent(const cIGZString &searchTerm) const = 0;                                         // +0x24
	virtual bool IsSwitchPresent(const cIGZString &searchTerm, cIGZString &valueOut, bool unknown) const = 0;     // +0x20
	virtual int GetIndexOfSwitch(const cIGZString &searchTerm, int startIndex) const = 0;                         // +0x2C
	virtual bool InsertArgument_0044EED0(const cIGZString &arg, int index) = 0;
	virtual bool EraseArgument_0044EED0(int index) = 0;
};
class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0044EED0(); virtual void vfn_0x10_0044EED0(); virtual void vfn_0x14_0044EED0(); virtual void vfn_0x18_0044EED0();
	virtual void vfn_0x1C_0044EED0(); virtual void vfn_0x20_0044EED0(); virtual void vfn_0x24_0044EED0(); virtual void vfn_0x28_0044EED0();
	virtual void vfn_0x2C_0044EED0(); virtual void vfn_0x30_0044EED0(); virtual void vfn_0x34_0044EED0(); virtual void vfn_0x38_0044EED0();
	virtual void vfn_0x3C_0044EED0(); virtual void vfn_0x40_0044EED0(); virtual void vfn_0x44_0044EED0(); virtual void vfn_0x48_0044EED0();
	virtual void vfn_0x4C_0044EED0(); virtual void vfn_0x50_0044EED0();
	virtual cIGZCmdLine_0044EED0 *CommandLine();   // +0x54
};
cIGZFramework *RZGetFramework();   // 0x008793EC

class cRZCrashReporter_0044EED0
{
public:
	bool SetHooked(bool hooked);                 // 0x0091DF5C
	void SetOption(uint32_t index, bool value);  // 0x0091DEFE
private:
	char pad_0x000[0x130];
};
class cISC4DrawOptions_0044EED0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0044EED0(); virtual void vfn_0x10_0044EED0(); virtual void vfn_0x14_0044EED0(); virtual void vfn_0x18_0044EED0();
	virtual void vfn_0x1C_0044EED0(); virtual void vfn_0x20_0044EED0();
	virtual void SetOption(int option, bool enabled);   // +0x24
};

struct cSC4Preferences_0044EED0
{
	char pad_0x000[4];
	bool soundEnabled;            // +0x004
	char pad_0x005[0x10 - 5];
	int musicEnabled;             // +0x010
	char pad_0x014[0x69 - 0x14];
	bool soundEffectsEnabled;     // +0x069
	char pad_0x06A[0x470 - 0x6A];
	float simulatorSpeed;         // +0x470
	char pad_0x474[0x498 - 0x474];
	bool rddEnabled;              // +0x498
	char pad_0x499[0x4A4 - 0x499];
	bool showPerformance;         // +0x4A4
	char pad_0x4A5[0x4AC - 0x4A5];
	char languageName[0x43];      // +0x4AC, the command line accepts 63 characters
	bool imeEnabled;              // +0x4EF
	char pad_0x4F0[0xF17 - 0x4F0];
	bool fullScreen;              // +0xF17
	char pad_0xF18[4];
	uint32_t screenWidth;         // +0xF1C
	uint32_t screenHeight;        // +0xF20
	uint32_t screenDepth;         // +0xF24
};

uint32_t RZHexToULong_0044EED0(const char *text);             // 0x0090FCEF
float RZStringToFloat_0044EED0(const char *text);             // 0x00910991
bool RZIsFullPathString_0044EED0(const cRZString *path);     // 0x009186E7
void SC4SetProcessorCount_0044EED0(int count);                // 0x005F8CD0
extern "C" __declspec(dllimport) void *__stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) int __stdcall SetPriorityClass_0044EED0(void *process, unsigned long priorityClass);

class cIGZMessageTarget_0044EED0 : public cIGZUnknown
{
public:
	virtual bool DoMessage(class cGZMessage &message);
};
class cSC4App_0044EED0 : public cIGZMessageTarget_0044EED0
{
public:
	virtual bool WindowSetup_0044EED0();         // +0x10
	virtual bool WindowShutdown_0044EED0();      // +0x14
	virtual bool ReadPreferences_0044EED0();     // +0x18
	virtual void ReadCommandLine();     // +0x1C
	void FixScreenResolution_0044EED0(uint32_t &width, uint32_t &height);   // 0x0044CD70
private:
	char pad_0x004[0xA0 - 4];
	cRZString mInstallDirectory;        // +0x0A0
	char pad_0x0B4[0x118 - 0xB4];
	cRZString mUserDirectory;           // +0x118
	char pad_0x12C[0x1E8 - 0x12C];
	cRZCrashReporter_0044EED0 mCrashReporter;    // +0x1E8
	char pad_0x318[0x3B0 - 0x318];
	cSC4Preferences_0044EED0 *mpPreferences;     // +0x3B0
	char pad_0x3B4[0x630 - 0x3B4];
	cISC4DrawOptions_0044EED0 *mpDrawOptions;    // +0x630
	char pad_0x634[0x65C - 0x634];
	uint32_t mDriverID;                 // +0x65C
};

#pragma code_seg(".text$0044EED0")
void cSC4App_0044EED0::ReadCommandLine()
{
	cIGZCmdLine_0044EED0 *commandLine = RZGetFramework()->CommandLine();
	cRZString option;
	cRZString alternateOption;
	cRZString value;

	if (commandLine->IsSwitchPresent(cRZString("ExceptionHandling"), value, true))
	{
		value.MakeLower();
		if (value == "off" || value == "disabled")
			mCrashReporter.SetHooked(false);
		if (value == "on" || value == "enabled")
			mCrashReporter.SetHooked(true);
		if (value == "verbose")
		{
			mCrashReporter.SetHooked(true);
			mCrashReporter.SetOption(6, true);
		}
	}
	if (commandLine->IsSwitchPresent(cRZString("IME"), value, true))
	{
		value.MakeLower();
		if (value == "off" || value == "disabled")
			mpPreferences->imeEnabled = false;
		if (value == "on" || value == "enabled")
			mpPreferences->imeEnabled = true;
	}
	if (commandLine->IsSwitchPresent('r', value, true))
	{
		uint32_t width = mpPreferences->screenWidth;
		uint32_t height = mpPreferences->screenHeight;
		uint32_t depth = mpPreferences->screenDepth;
		sscanf(value.c_str(), "%ux%ux%u", &width, &height, &depth);
		if (width == 0 || height == 0)
		{
			width = mpPreferences->screenWidth;
			height = mpPreferences->screenHeight;
		}
		FixScreenResolution_0044EED0(width, height);
		if (depth == 0)
			depth = mpPreferences->screenDepth;
		mpPreferences->screenWidth = width;
		mpPreferences->screenHeight = height;
		mpPreferences->screenDepth = depth;
	}
	if (commandLine->GetIndexOfSwitch(cRZString("f"), 0) >= 0)
		mpPreferences->fullScreen = true;
	if (commandLine->GetIndexOfSwitch(cRZString("w"), 0) >= 0)
		mpPreferences->fullScreen = false;
	if (commandLine->IsSwitchPresent(cRZString("g"), value, true))
	{
		if (value.size() != 0 && (value[0] == 'p' || value[0] == 'P'))
			mpPreferences->showPerformance = true;
	}

	mDriverID = 0;
	if (commandLine->IsSwitchPresent(cRZString("d"), value, true))
	{
		value.MakeLower();
		if (value.find("opengl") < value.size())
			mDriverID = 0xc4554841;
		else if (value.find("soft") < value.size())
			mDriverID = 0x7aca35c6;
		else if (value.find("dx") < value.size())
			mDriverID = 0xbadb6906;
		else if (value.find("directx") < value.size())
			mDriverID = 0xbadb6906;
		else
			mDriverID = RZHexToULong_0044EED0(value.c_str());
	}
	if (commandLine->IsSwitchPresent(cRZString("l"), value, true))
	{
		if (value.size() != 0 && value[0] == ':')
		{
			value.erase(0, 1);
			if (value.size() != 0 && value[0] == '"')
				value.erase(0, 1);
			if (value.size() != 0 && value[value.size() - 1] == '"')
				value.resize(value.size() - 1);
		}
		if (value.size() >= 0x40)
			value.resize(0x3f);
		strcpy(mpPreferences->languageName, value.c_str());
	}

	option = "audio";
	alternateOption = "sound";
	if (commandLine->IsSwitchPresent(option, value, true) || commandLine->IsSwitchPresent(alternateOption, value, true))
	{
		value.MakeLower();
		if (value == "off" || value == "disabled")
		{
			mpPreferences->soundEnabled = false;
			mpPreferences->soundEffectsEnabled = false;
		}
		else if (value == "on" || value == "enabled")
		{
			mpPreferences->soundEnabled = true;
			mpPreferences->soundEffectsEnabled = true;
		}
	}
	option = "radio";
	alternateOption = "music";
	if (commandLine->IsSwitchPresent(option, value, true) || commandLine->IsSwitchPresent(alternateOption, value, true))
	{
		value.MakeLower();
		if (value == "off" || value == "disabled")
			mpPreferences->musicEnabled = 0;
		else if (value == "on" || value == "enabled")
			mpPreferences->musicEnabled = 1;
	}
	option = "sim";
	if (commandLine->IsSwitchPresent(option, value, true))
		mpPreferences->simulatorSpeed = RZStringToFloat_0044EED0(value.c_str());
	option = "RDD";
	if (commandLine->IsSwitchPresent(option, value, true))
	{
		value.MakeLower();
		if (value == "off" || value == "disabled")
			mpPreferences->rddEnabled = false;
		else if (value == "on" || value == "enabled")
			mpPreferences->rddEnabled = true;
	}
	option = "UserDir";
	if (commandLine->IsSwitchPresent(option, value, true))
	{
		cRZString lowerValue_0044EED0(value);
		lowerValue_0044EED0.MakeLower();
		if (lowerValue_0044EED0 == "off" || lowerValue_0044EED0 == "disabled")
			mUserDirectory = mInstallDirectory;
		else if (RZIsFullPathString_0044EED0(&value))
			mUserDirectory = value;
	}
	option = "CPUCount";
	if (commandLine->IsSwitchPresent(option, value, true))
		SC4SetProcessorCount_0044EED0(atoi(value.c_str()));
	option = "CPUPriority";
	if (commandLine->IsSwitchPresent(option, value, true))
	{
		value.MakeLower();
		if (value == "low")
			SetPriorityClass_0044EED0(GetCurrentProcess(), 0x40);
	}
	option = "AutoZoomChange";
	if (commandLine->IsSwitchPresent(option, value, true))
	{
		value.MakeLower();
		if (value == "off" || value == "disabled")
			mpDrawOptions->SetOption(0x25, false);
		else if (value == "on" || value == "enabled")
			mpDrawOptions->SetOption(0x25, true);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
