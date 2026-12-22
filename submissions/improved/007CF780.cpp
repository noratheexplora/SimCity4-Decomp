#include <bitset>
#include <vector>
// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
// codegen-only: cIGZString.h with novtable (plain shared cRZString.h tested: rel 0.292, constructors not expanded)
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


// codegen-only: as cRZString.h, with the constructors from a string and from cIGZString inline, because they
// are expanded in this function.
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
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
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
#include "cRZAutoRefCount.h"
#define SLOT_(n) virtual void vfn_##n();
#define SLOT(n) SLOT_(n)
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

// version information of the executable (0x28 bytes) and the system information helpers called on it
class cFileVersionInfo
{
public:
	cFileVersionInfo();                                                          // 0x008915C1
	virtual ~cFileVersionInfo();                                                 // 0x008915EC
	bool GetUserName(cRZString *out, const cRZString *fallback);                 // 0x008919B1
	bool GetFileDescription(cRZString *out);                                     // 0x0089174C
	bool GetFileVersion(cRZString *out);                                         // 0x008917F7
	bool GetWindowsVersion(cRZString *out);                                      // 0x0089151D
	bool GetSystemName(cRZString *out);                                          // 0x0089194D
	bool GetComputerName(cRZString *out, const cRZString *fallback);             // 0x00891A45
	uint32_t GetProcessorFeatures();                                             // 0x00891577
	uint32_t GetProcessorSpeed();                                                // 0x00891552
	bool GetPhysicalMemoryMB(uint32_t *total, uint32_t *available);              // 0x0089157C

private:
	cRZString path;
	uint32_t field_0x18;
	char *buffer;
	uint16_t *translation;
	uint32_t field_0x24;
};

struct cDisplayMode                        // filled by slot +0x28 of the graphic system
{
	uint32_t width, height, depth;
	uint32_t pad_0x0c[4];
};

struct cDriverInfo                         // filled by slot +0x100 of the graphics driver
{
	uint32_t pad_0x00[8];
	bool bFlag_0x20;
	uint32_t textureMemory;            // +0x24
	uint32_t pad_0x28;
	bool bFlag_0x2c;
	uint8_t pad_0x2d[3];
	bool bFlag_0x30;
};

class cIGZGDriver
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf)
	virtual void GetDriverInfo(cDriverInfo *info);                               // +0x100
	SLOT(0x104) SLOT(0x108) SLOT(0x10c) SLOT4(0x11) SLOT4(0x12) SLOT(0x130)
	virtual const char *GetDescription();                                        // +0x134
};

class cIGZDriverOwner : public cIGZUnknown // interface 0xc47b747c
{
public:
	virtual cIGZGDriver *GetDriver();                                            // +0x0c
};

class cIGZGraphicSystem : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT(0x20) SLOT(0x24)
	virtual void GetDisplayMode(cDisplayMode *mode);                             // +0x28
	SLOT(0x2c) SLOT4(0x3) SLOT4(0x4) SLOT(0x50) SLOT(0x54) SLOT(0x58)
	virtual uint32_t GetVideoMemory(int kind);                                   // +0x5c
};
cIGZGraphicSystem *RZGetGraphicSystem();                                             // 0x00913C1A

class cIGZFramework : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10)
	virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **service); // +0x14
};
cIGZFramework *RZGetFramework();                                                     // 0x008793EC

template <class T, uint32_t iid, uint32_t srvid> class cRZSysServPtr
{
public:
	cRZSysServPtr() : service(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(srvid, iid, (void **)&service);
	}
	~cRZSysServPtr();                                                            // 0x007CE1A0
	operator T *() const { return service; }
	T *operator->() const { return service; }

private:
	T *service;
};

class cIGZSoundSystem : public cIGZUnknown // interface 0x49d28666
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT(0x60)
	virtual void GetDriverNames(cRZString *name, cRZString *version);            // +0x64
};
typedef cRZSysServPtr<cIGZSoundSystem, 0x49d28666, 0xe9d27715> cSoundSystemPtr;

class cIGZCommandLine : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10) SLOT(0x14)
	virtual bool IsSet(int option);                                              // +0x18
};

cRZString NextToken(cRZString &src, const char *delimiters);                         // 0x0067A960
bool SupportsMultitexture(cIGZGDriver *driver);                                      // 0x008D2320
bool IsLowMemorySystem();                                                            // 0x007C2790

class cSC4ConfigRuleManager
{
public:
	void GatherInformation();
	void GatherDriverNames(cIGZGDriver *driver);

	char pad_0x00[0x24];
	std::bitset<7> flags;                      // +0x24
	std::vector<cRZString> strings;            // +0x28
	std::vector<float> values;                 // +0x34
	cRZAutoRefCount<cIGZCommandLine> options;  // +0x40
};

inline cIGZDriverOwner *QueryDriverOwner(cIGZGraphicSystem *graphicSystem)
{
	cRZAutoRefCount<cIGZDriverOwner> owner;
	graphicSystem->QueryInterface(0xc47b747c, (void **)&owner.p);
	cIGZDriverOwner *result = owner;
	if (result)
		result->AddRef();
	return result;
}

// releases the driver owner at the end of the function, after the description string is destroyed
struct cReleaseOnExit
{
	cReleaseOnExit(cIGZUnknown *object) : object(object) {}
	~cReleaseOnExit() { object->Release(); }
	cIGZUnknown *object;
};

#pragma code_seg(".text$007CF780")
void cSC4ConfigRuleManager::GatherInformation()
{
	flags.reset();
	strings[15] = "";
	strings[15] += "Release";

	cFileVersionInfo version;
	cIGZGraphicSystem *graphicSystem = RZGetGraphicSystem();
	version.GetUserName(&strings[0], 0);
	version.GetFileDescription(&strings[1]);
	version.GetFileVersion(&strings[2]);
	version.GetWindowsVersion(&strings[3]);
	version.GetSystemName(&strings[5]);
	version.GetComputerName(&strings[4], 0);

	uint32_t features = version.GetProcessorFeatures();
	flags.set(3, (features & 0x800000) != 0);
	flags.set(4, (features & 1) != 0);
	values[0] = (float)version.GetProcessorSpeed();

	cDisplayMode mode;
	graphicSystem->GetDisplayMode(&mode);
	values[3] = (float)mode.width;
	values[4] = (float)mode.height;
	values[5] = (float)mode.depth;

	uint32_t availableMemory, totalMemory;
	version.GetPhysicalMemoryMB(&totalMemory, &availableMemory);
	values[1] = (float)totalMemory;
	values[2] = (float)availableMemory;
	values[6] = (float)(graphicSystem->GetVideoMemory(2) >> 20);
	values[7] = (float)(graphicSystem->GetVideoMemory(0) >> 20);

	cIGZDriverOwner *driverOwner = QueryDriverOwner(graphicSystem);
	cReleaseOnExit releaseOwner(driverOwner);
	cIGZGDriver *driver = driverOwner->GetDriver();
	cDriverInfo info;
	driver->GetDriverInfo(&info);
	values[8] = (float)info.textureMemory;
	flags.set(6, SupportsMultitexture(driver));
	flags.set(0, info.bFlag_0x30 && !options->IsSet(0));
	flags.set(1, info.bFlag_0x2c);
	flags.set(2, info.bFlag_0x20);
	flags.set(5, IsLowMemorySystem());

	cRZString description(driver->GetDescription());
	NextToken(description, "\n");
	strings[6] = NextToken(description, "\n");
	strings[7] = NextToken(description, "\n");
	strings[8] = NextToken(description, "\n");
	strings[9] = NextToken(description, "\n");
	strings[10] = NextToken(description, "\n");
	strings[11] = NextToken(description, "\n");

	cSoundSystemPtr soundSystem;
	if (soundSystem)
	{
		soundSystem->GetDriverNames(&strings[13], &strings[14]);
	}
	else
	{
		strings[13] = "Unknown";
		strings[14] = "Unknown";
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007CF780
