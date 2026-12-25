// Set-up of the software rasterizer's driver object: clears its state, creates the back buffer helper, lists the video modes,
// registers the window class and writes a description of the display adapter to the driver description string.
// (names of the class, its members and the helper inferred from the use and from the integrated 0x008F4110)
// codegen-only: no vtable stores of the two string interfaces (NOVTABLE), as in the matched 0x006416B0
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include <vector>
#include "gzcom.h"

// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).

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

// a copy of cRZString.h on that interface
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.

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


extern "C"
{
	__declspec(dllimport) void *__stdcall GetModuleHandleA(const char *name);
	__declspec(dllimport) int __stdcall GetClassInfoA(void *instance, const char *className, void *windowClass);
	__declspec(dllimport) void *__stdcall LoadCursorA(void *instance, const char *name);
	__declspec(dllimport) unsigned short __stdcall RegisterClassA(const void *windowClass);
	__declspec(dllimport) int __stdcall EnumDisplaySettingsA(const char *device, uint32_t mode, void *devMode);
}
struct sWindowClass   // WNDCLASSA
{
	uint32_t style;
	long (__stdcall *windowProc)(void *window, uint32_t message, uint32_t wParam, long lParam);
	int classExtra, windowExtra;
	void *instance, *icon, *cursor, *background;
	const char *menuName, *className;
};
struct sDevMode       // DEVMODEA
{
	char deviceName[0x20];
	uint16_t specVersion, driverVersion;
	char pad_0x24[0x9c - 0x24];
};
struct sGuid
{
	uint32_t data1;
	uint16_t data2, data3;
	uint8_t data4[8];
};
struct sDeviceIdentifier   // DDDEVICEIDENTIFIER2
{
	char driver[512];
	char description[512];
	union
	{
		struct { uint32_t driverVersionLow, driverVersionHigh; };
		__int64 driverVersion;
	};
	uint32_t vendorID, deviceID, subSysID, revision;
	sGuid deviceGuid;
	uint32_t whqlLevel;
};
struct IUnknownBase
{
	virtual long __stdcall QueryInterface(const sGuid &iid, void **object) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};
struct IDirectDraw7 : public IUnknownBase
{
	virtual void __stdcall vfn_0x0c() = 0;
	virtual void __stdcall vfn_0x10() = 0;
	virtual void __stdcall vfn_0x14() = 0;
	virtual void __stdcall vfn_0x18() = 0;
	virtual void __stdcall vfn_0x1c() = 0;
	virtual void __stdcall vfn_0x20() = 0;
	virtual void __stdcall vfn_0x24() = 0;
	virtual void __stdcall vfn_0x28() = 0;
	virtual void __stdcall vfn_0x2c() = 0;
	virtual void __stdcall vfn_0x30() = 0;
	virtual void __stdcall vfn_0x34() = 0;
	virtual void __stdcall vfn_0x38() = 0;
	virtual void __stdcall vfn_0x3c() = 0;
	virtual void __stdcall vfn_0x40() = 0;
	virtual void __stdcall vfn_0x44() = 0;
	virtual void __stdcall vfn_0x48() = 0;
	virtual void __stdcall vfn_0x4c() = 0;
	virtual void __stdcall vfn_0x50() = 0;
	virtual void __stdcall vfn_0x54() = 0;
	virtual void __stdcall vfn_0x58() = 0;
	virtual void __stdcall vfn_0x5c() = 0;
	virtual void __stdcall vfn_0x60() = 0;
	virtual void __stdcall vfn_0x64() = 0;
	virtual void __stdcall vfn_0x68() = 0;
	virtual long __stdcall GetDeviceIdentifier(sDeviceIdentifier *identifier, uint32_t flags) = 0;   // 0x6c
};
extern const sGuid kIIDDirectDraw7;             // 0x00AED0C0

struct sVideoMode     // 52 bytes
{
	sVideoMode() { memset(this, 0, sizeof(*this)); }
	uint32_t index, width, height, depth;
	uint32_t field_0x10[4];
	uint8_t field_0x20, field_0x21;
	int field_0x24;
	uint8_t field_0x28, field_0x29, field_0x2a, field_0x2b, field_0x2c, field_0x2d, field_0x2e, field_0x2f, field_0x30;
};
// the game's vector takes the fill value by const reference, the build's STLport by value (as in the matched 0x005DBAE0)
class cVideoModeList : public std::vector<sVideoMode>
{
public:
	void resize(uint32_t count, const sVideoMode &value = sVideoMode())
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), value);
	}
};
class cBackBuffer
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool Init() = 0;                                        // 0x0c
	virtual void Shutdown() = 0;                                    // 0x10
	virtual void Reset() = 0;                                       // 0x14
	virtual bool EnumModes() = 0;                                   // 0x18
	virtual uint32_t GetModeCount() = 0;                            // 0x1c
	virtual void GetModeInfo(uint32_t index, sVideoMode &mode) = 0; // 0x20
	virtual IUnknownBase *GetDirectDraw() = 0;                      // 0x24
};
class cDirectDrawBackBuffer : public cBackBuffer
{
public:
	cDirectDrawBackBuffer();   // 0x008F4110
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual void Shutdown();
	virtual void Reset();
	virtual bool EnumModes();
	virtual uint32_t GetModeCount();
	virtual void GetModeInfo(uint32_t index, sVideoMode &mode);
	virtual IUnknownBase *GetDirectDraw();
	char pad_0x04[0x78 - 4];
};
class cDibBackBuffer : public cBackBuffer
{
public:
	cDibBackBuffer();          // 0x008F4000
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual void Shutdown();
	virtual void Reset();
	virtual bool EnumModes();
	virtual uint32_t GetModeCount();
	virtual void GetModeInfo(uint32_t index, sVideoMode &mode);
	virtual IUnknownBase *GetDirectDraw();
	char pad_0x04[0x118 - 4];
};
template<class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount &operator=(T *other)
	{
		T *old = mObject;
		if (other != old)
		{
			if (other)
				other->AddRef();
			mObject = other;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return mObject; }
	operator T *() const { return mObject; }
private:
	T *mObject;
};

void *operator new(size_t size);                // 0x005E55E0
bool HasMMX();                                  // 0x008E11D0
bool IsWin95();                                 // 0x008E1160
long __stdcall WndProc(void *window, uint32_t message, uint32_t wParam, long lParam);   // 0x008E1EA0
extern bool gSkipDirectDraw;                    // 0x00B623E8
extern cRZString gDriverInfo;                   // 0x00B5C440
extern const char *gDriverName;                 // 0x00B16070
extern const char *gWindowClassName;            // 0x00B16108

struct sTextureStage
{
	int field_0x00;
	char pad_0x04[8];
	int field_0x0c;
	char pad_0x10[0xc];
	bool field_0x1c;
	char pad_0x1d[3];
};
class cSoftwareDriver
{
public:
	void Init();

private:
	char pad_0x00[0x94];
	uint32_t capabilities;                      // 0x94
	char pad_0x98[0x214 - 0x98];
	int field_0x214, field_0x218, field_0x21c, field_0x220;
	char pad_0x224[0x22c - 0x224];
	bool field_0x22c, field_0x22d, field_0x22e, field_0x22f;
	int field_0x230, field_0x234;
	sTextureStage textureStages[8];             // 0x238
	char pad_0x338[0x37c - 0x338];
	cRZAutoRefCount<cBackBuffer> backBuffer;    // 0x37c
	char pad_0x380[0x398 - 0x380];
	int lastError;                              // 0x398
	cVideoModeList videoModes;                  // 0x39c
	int currentMode;                            // 0x3a8
};
extern "C"
{
	__declspec(dllimport) uint32_t __stdcall GetSystemDirectoryA(char *directory, uint32_t size);
	__declspec(dllimport) void *__stdcall FindFirstFileA(const char *fileName, void *findData);
	int __stdcall GetFileVersionInfoSizeA(const char *fileName, uint32_t *handle);
	int __stdcall GetFileVersionInfoA(const char *fileName, uint32_t handle, uint32_t size, void *data);
	int __stdcall VerQueryValueA(void *data, const char *block, void **value, uint32_t *length);
}
void *operator new[](size_t size);              // 0x005E55E0
void operator delete[](void *memory);           // 0x005E5620

#pragma code_seg(".text$008E2470")
// looks for the driver file below the system directory and reads its version resource
static __declspec(noinline) bool LookupDriverVersion(sDeviceIdentifier *identifier)
{
	const char *directories[3] = { "\\", "\\Drivers\\", "32\\Drivers\\" };
	const char *extensions[4] = { "", ".dll", ".vxd", ".sys" };
	char systemDirectory[0x104];
	char findData[0x140];
	GetSystemDirectoryA(systemDirectory, 0x104);
	uint32_t length;
	uint32_t *info;
	std::string path;
	for (int i = 0; i < 3; ++i)
	{
		for (int j = 0; j < 4; ++j)
		{
			path = systemDirectory;
			path += directories[i];
			path += identifier->driver;
			path += extensions[j];
			if (FindFirstFileA(path.c_str(), findData) != (void *)-1)
			{
				info = 0;
				bool found = false;
				int size = GetFileVersionInfoSizeA(path.c_str(), 0);
				if (size > 0)
				{
					char *data = new char[size];
					if (GetFileVersionInfoA(identifier->driver, 0, size, data))
					{
						if (VerQueryValueA(data, "\\", (void **)&info, &length) && info)
						{
							identifier->driverVersionHigh = info[2];
							identifier->driverVersionLow = info[3];
							found = true;
						}
					}
					delete[] data;
				}
				return found;
			}
		}
	}
	return false;
}

#pragma code_seg(".text$008E2660")
void cSoftwareDriver::Init()
{
	lastError = 0;
	field_0x214 = 0;
	field_0x218 = 0;
	field_0x220 = 0;
	field_0x22c = false;
	field_0x22f = false;
	field_0x230 = 0;
	field_0x234 = 7;
	for (int stage = 0; stage < 8; ++stage)
	{
		textureStages[stage].field_0x1c = false;
		textureStages[stage].field_0x00 = 0;
		textureStages[stage].field_0x0c = 0;
	}
	currentMode = -1;
	if (HasMMX())
		capabilities |= 0x2000;
	if (!gSkipDirectDraw)
		backBuffer = new cDirectDrawBackBuffer();
	if (!backBuffer || !backBuffer->Init())
	{
		backBuffer = new cDibBackBuffer();
		backBuffer->Init();
	}
	backBuffer->EnumModes();
	uint32_t modeCount = backBuffer->GetModeCount();
	videoModes.resize(modeCount);
	for (uint32_t i = 0; i < videoModes.size(); ++i)
	{
		sVideoMode &mode = videoModes[i];
		backBuffer->GetModeInfo(i, mode);
		mode.field_0x24 = 1;
		mode.field_0x29 = 1;
		mode.field_0x2c = 1;
		mode.field_0x2d = 1;
		mode.field_0x2e = 1;
		mode.field_0x2a = 0;
		mode.field_0x2b = 0;
		mode.field_0x2f = 0;
		mode.field_0x30 = 0;
		mode.field_0x21 = 0;
		mode.field_0x28 = 0;
	}

	sWindowClass windowClass;
	void *instance = GetModuleHandleA(0);
	if (!GetClassInfoA(instance, gWindowClassName, &windowClass))
	{
		windowClass.style = 0x23;
		windowClass.windowProc = WndProc;
		windowClass.classExtra = 0;
		windowClass.windowExtra = 0;
		windowClass.instance = instance;
		windowClass.icon = 0;
		windowClass.cursor = LoadCursorA(0, (const char *)0x7f00);
		windowClass.background = 0;
		windowClass.menuName = 0;
		windowClass.className = gWindowClassName;
		if (!RegisterClassA(&windowClass))
		{
			lastError = 6;
			videoModes.clear();
		}
	}

	gDriverInfo = gDriverName;
	IDirectDraw7 *directDraw = 0;
	IUnknownBase *directDrawBase = backBuffer->GetDirectDraw();
	if (directDrawBase && directDrawBase->QueryInterface(kIIDDirectDraw7, (void **)&directDraw) < 0)
		directDraw = 0;
	if (!directDraw)
	{
		cRZString line;
		cRZString version;
		if (IsWin95())
		{
			gDriverInfo += "GDI.EXE Windows 95 GDI\n\n";
			gDriverInfo += "GDI.EXE Windows 95 GDI\n\n";
		}
		else
		{
			sDevMode devMode;
			EnumDisplaySettingsA(0, (uint32_t)-1, &devMode);
			line = "DISPLAY ";
			line += devMode.deviceName;
			line += '\n';
			version.Sprintf("Product: %u, Version: %u, SubVersion: 0, Build: ", devMode.driverVersion, devMode.driverVersion);
			line += version;
			line += '\n';
			gDriverInfo += line;
			gDriverInfo += line;
		}
	}
	else
	{
		sDeviceIdentifier identifier;
		if (directDraw->GetDeviceIdentifier(&identifier, 0) == 0)
		{
			cRZString line;
			line = identifier.driver;
			line += '\n';
			gDriverInfo += line;
			if (identifier.driverVersionHigh == 0 && identifier.driverVersionLow == 0)
				LookupDriverVersion(&identifier);
			line.Sprintf("%u.%u.%u.%u, GUID: %X-%X-%X-%02X%02X-%02X%02X%02X%02X%02X%02X\n",
			             identifier.driverVersionHigh >> 16, (uint16_t)identifier.driverVersionHigh,
			             identifier.driverVersionLow >> 16, (uint16_t)identifier.driverVersionLow,
			             identifier.deviceGuid.data1, identifier.deviceGuid.data2, identifier.deviceGuid.data3,
			             identifier.deviceGuid.data4[0], identifier.deviceGuid.data4[1], identifier.deviceGuid.data4[2],
			             identifier.deviceGuid.data4[3], identifier.deviceGuid.data4[4], identifier.deviceGuid.data4[5],
			             identifier.deviceGuid.data4[6], identifier.deviceGuid.data4[7]);
			gDriverInfo += line;
			line = identifier.description;
			line += '\n';
			gDriverInfo += line;
			line.Sprintf("Vendor: %04x, Device: %04x, Board: %04x, Chipset: %04x\n", identifier.vendorID, identifier.deviceID,
			             identifier.subSysID, identifier.revision);
			gDriverInfo += line;
		}
		directDraw->Release();
	}
	backBuffer->Shutdown();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// helpers-match: 008E2470 (file-static; integrated with their caller 008E2660 once it matches)
// improves: 008E2470 008E2660
