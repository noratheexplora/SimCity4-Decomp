#include <list>
#include <string>
#include <algorithm>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
// The game's STLport copies char * ranges with a byte loop, not memmove (as in 00498270).
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
// reconstruction/include/cIGZString.h and cRZString.h, with the constructors that this function expands defined inline.
// codegen-only: novtable on cIGZString, as in the matched 00498270.
class __declspec(novtable) cIGZString
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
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
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length) : std::string(src, src + length), refCount(0) {}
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

class cRZDirectory
{
public:
	cRZDirectory(const cRZString &path, bool readDirEntriesImmediately, bool includeCurrentDotDir, bool includeParentDotDir);   // 0x91BD31
	~cRZDirectory();                                                                           // 0x91B2F7
	bool GetFilesRecursive(const cRZString &path, std::list<cRZString> &out, bool recurse);     // 0x91BD88
	static bool DoesAnyEntryExistThatMatchesPattern(const cRZString &pattern);                 // 0x91B312
	static bool RemoveDirectoryTree(const cRZString &path, bool recurse);                      // 0x91BF93
	static bool DoesDirectoryExist(const cRZString &path);                                     // 0x91B6CA
	char pad_0x00[0x34];
};
class cRZFile
{
public:
	static bool Copy(const cIGZString &from, const cIGZString &to, bool overwrite);           // 0x91A2F9
	static bool SetAttribute(const cIGZString &path, uint32_t attributes, bool set);         // 0x91A035
};
void GetApplicationDirectory(cRZString &directory);                                        // 0x602230

struct cISC4RegionalCity
{
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual uint32_t Release();                                        // +0x08
	virtual void vfn_0x0c();
	virtual bool Shutdown();                                          // +0x10
	virtual bool GetPosition(long &cellX, long &cellZ) const;              // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void SetCitySaveFilePath(const cIGZString &path);                       // +0x80
};
struct cISC4Region
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual const cIGZString *GetDirectoryName();                      // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual bool MoveCity(cISC4Region *region, cISC4RegionalCity *city, long cellX, long cellZ);   // +0x40
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
int SC4ReadBinaryRecord(const cGZPersistResourceKey &key, const cRZString &path);    // 0x5DBDC0
bool SC4LoadRegionalCity(const cIGZString &path, cISC4RegionalCity **city);              // 0x5DC220

struct tTutorialCity               // list element of 0x4B6B10
{
	uint32_t id;
	int field_0x04, field_0x08, field_0x0c;
	bool field_0x10;
	cRZString name;                // +0x14
};
class cSC4TutorialRegistry
{
public:
	void GetRegionDirNames(std::list<cRZString> *names);                              // 0x4B66C0
	cRZString GetTutorialRegionDefaultDirName(long key);                                             // 0x4B6F60
	bool GetCities(std::list<tTutorialCity> *cities, cISC4Region *region);         // 0x4B6B10
	void SetActive(uint32_t id, bool installed);                            // 0x4B5D80
};
struct cIGZWin { virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual uint32_t GetID(); };   // +0xfc
struct cWinSC4App
{
	void DestroyCurrentScreen();         // 0x4E0E70
	void CreateRegionScreen();           // 0x4E0D40
	char pad_0x00[0xec];
	cRZAutoRefCount<cIGZWin> currentScreen;   // +0xec
};
struct cISC4FeatureManager { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual long GetCurrentExpansionPack() const; };   // +0x1c
class cISC4App
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual cISC4FeatureManager *GetFeatureManager() const;       // +0x80
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
	virtual cSC4TutorialRegistry *GetTutorialRegistry();   // +0xc4
};
// The global points to the cISC4App part of the application (base at +0x0c, constructor 0x0044ACD0), as in the matched 004555F0.
class cSC4AppBase0 { public: virtual void vfn_0x00(); };
class cSC4AppBase1 { public: virtual void vfn_0x00(); };
class cSC4AppBase2 { public: virtual void vfn_0x00(); };
class cSC4AppBase4 { public: virtual void vfn_0x00(); };
class cSC4AppBase5 { public: virtual void vfn_0x00(); };
class cSC4App : public cSC4AppBase0, public cSC4AppBase1, public cSC4AppBase2, public cISC4App, public cSC4AppBase4, public cSC4AppBase5
{
public:
	char pad_0x18[0x38];
	cWinSC4App *window;                                // +0x50
};
extern cISC4App *DAT_00b43c94;
class cISC4City;
extern cISC4City *DAT_00b43cec;
class cSC4Nation
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual const cIGZString *GetRegionDirectory();                    // +0x14
	virtual uint32_t GetRegionCount() const;                      // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual bool SetActiveRegion(uint32_t index);                     // +0x24
	virtual void vfn_0x28();
	virtual cISC4Region *GetRegion(uint32_t index);         // +0x2c
	virtual bool DeleteRegion(uint32_t index);                   // +0x30
	virtual int AddNewRegion(const cIGZString &name);           // +0x34
	virtual void ResetTutorialCities();                     // +0x38
};
#pragma code_seg(".text$00498CF0")
void cSC4Nation::ResetTutorialCities()
{
	// Names returned by an interface are held in a pointer first. For Data()/Strlen() the matched 00498750, 004A5BE0 and 004A6CD0 do the
	// same; for the two calls of Append the only support is the matched 00417AF0. The function matches with any five of the six pointers,
	// so the bytes show how many locals there are, not which ones.
	if (!DAT_00b43c94 || DAT_00b43cec)
		return;
	cSC4App *app = static_cast<cSC4App *>(DAT_00b43c94);
	cWinSC4App *window = app->window;
	cSC4TutorialRegistry *registry = app->GetTutorialRegistry();
	bool regionScreenOpen = false;
	// 0xea659793 is the window ID that cSC4WinRegionScreen gives itself (0x007B1900)
	if (window->currentScreen && window->currentScreen->GetID() == 0xea659793)
		regionScreenOpen = true;
	std::list<cRZString> names;
	registry->GetRegionDirNames(&names);
	cRZString current(registry->GetTutorialRegionDefaultDirName(app->GetFeatureManager()->GetCurrentExpansionPack()));
	std::list<cRZString>::iterator found = std::find(names.begin(), names.end(), current);
	if (found != names.end())
	{
		cRZString name(*found);
		names.erase(found);
		names.push_back(name);
	}
	if (regionScreenOpen)
		window->DestroyCurrentScreen();
	while (!names.empty())
	{
		cRZString name(names.front());
		names.pop_front();
		cISC4Region *region = 0;
		int index = -1;
		for (uint32_t i = 0; i < GetRegionCount(); i++)
		{
			cISC4Region *candidate = GetRegion(i);
			if (candidate)
			{
				const cIGZString *directoryName = candidate->GetDirectoryName();
				cRZString directory(directoryName->Data(), directoryName->Strlen());
				directory.MakeLower();
				if (directory == name)
				{
					index = i;
					region = candidate;
					break;
				}
			}
		}
		if (region)
		{
			const cIGZString *regionDirectory = GetRegionDirectory();
			cRZString path(regionDirectory->Data(), regionDirectory->Strlen());
			const cIGZString *directoryName = region->GetDirectoryName();
			path.Append(*directoryName);
			path += "\\";
			if (!cRZDirectory::DoesDirectoryExist(path)
				|| !cRZDirectory::DoesAnyEntryExistThatMatchesPattern(path + cRZString("*.sc4"))
				|| !cRZDirectory::DoesAnyEntryExistThatMatchesPattern(path + cRZString("region.ini")))
			{
				DeleteRegion(index);
				region = 0;
			}
		}
		else
		{
			const cIGZString *regionDirectory = GetRegionDirectory();
			cRZString path(regionDirectory->Data(), regionDirectory->Strlen());
			path.Append(name);
			path += "\\";
			cRZDirectory::RemoveDirectoryTree(path, true);
		}
		bool created = false;
		if (!region)
		{
			index = AddNewRegion(name);
			region = GetRegion(index);
			created = true;
			if (!region)
				return;
		}
		const cIGZString *regionDirectory = GetRegionDirectory();
		cRZString path(regionDirectory->Data(), regionDirectory->Strlen());
		const cIGZString *directoryName = region->GetDirectoryName();
		path.Append(*directoryName);
		path += "\\";
		if (created)
		{
			cRZString source;
			GetApplicationDirectory(source);
			source += "Regions";
			source += "\\";
			source += name;
			source += "\\";
			uint32_t length = source.size();
			cRZDirectory directory(source, false, false, false);
			std::list<cRZString> files;
			directory.GetFilesRecursive(source, files, true);
			for (std::list<cRZString>::iterator it = files.begin(); it != files.end(); ++it)
			{
				cRZString &file = *it;
				cRZString destination(path + file.substr(length));
				cRZFile::Copy(file, destination, true);
				cRZFile::SetAttribute(destination, 2, true);
			}
		}
		SetActiveRegion(index);
		// own block: the city list shares its slot with the loop counter above
		{
			std::list<tTutorialCity> cities;
			registry->GetCities(&cities, region);
			cRZString cityPath(path + "Tutorial-City");
			while (!cities.empty())
			{
				uint32_t id = cities.front().id;
				cGZPersistResourceKey key(0x6a5b7bf5, 0x6a5b7b57, id);
				cRZString file;
				cRZString unused;   // allocated and freed in the original, never used
				file.Sprintf("%s-%08x.sc4", cityPath.ToChar(), id);
				int copied = SC4ReadBinaryRecord(key, file);
				cISC4RegionalCity *city = 0;
				if (copied != -1 && SC4LoadRegionalCity(file, &city))
				{
					city->SetCitySaveFilePath(file);
					long cellX, cellZ;
					city->GetPosition(cellX, cellZ);
					region->MoveCity(region, city, cellX, cellZ);
					city->Shutdown();
					city->Release();
					registry->SetActive(id, true);
				}
				else
					registry->SetActive(id, false);
				cities.pop_front();
			}
		}
	}
	if (regionScreenOpen)
		window->CreateRegionScreen();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
