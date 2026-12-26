#include <string.h>
#include <list>
#include <string>
#include <algorithm>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
#pragma intrinsic(memcmp)
// The game's STLport copies char * ranges with a byte loop, not memmove (as in 00498270).
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
// reconstruction/include/cIGZString.h (novtable, as in 00498270) and cRZString.h with the constructors that this function expands defined inline.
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
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   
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

class cRZDirectory
{
public:
	cRZDirectory(const cRZString &path, bool readDirEntriesImmediately, bool includeCurrentDotDir, bool includeParentDotDir);   // 0x91BD31
	~cRZDirectory();                                                                           // 0x91B2F7
	bool GetFilesRecursive(const cRZString &path, std::list<cRZString> &out, bool recurse);     // 0x91BD88
	static bool DoesAnyEntryExistThatMatchesPattern(const cRZString &pattern);                 // 0x91B312
	static bool DoesDirectoryExist(const cRZString &path);                                     // 0x91B6CA
	char pad_0x00[0x34];
};
bool RemoveDirectoryRZ(const cRZString &path, bool recurse);                       // 0x91BF93
bool CopyFileRZ(const cRZString &from, const cRZString &to, bool overwrite);       // 0x91A2F9
bool SetFileAttributesRZ(const cRZString &path, int attributes, bool set);         // 0x91A035
void GetAppDirectory(cRZString &directory);                                        // 0x602230

// Names of the interfaces below are inferred from their use here.
struct cISC4RegionalCity
{
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual uint32_t Release();                                        // +0x08
	virtual void vfn_0x0c();
	virtual bool Shutdown();                                          // +0x10
	virtual bool GetPosition(int *cellX, int *cellZ);              // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void SetCitySaveFilePath(const cRZString &path);                       // +0x80
};
struct cISC4Region
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual const cIGZString *GetDirectoryName();                      // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual bool MoveCity(cISC4Region *region, cISC4RegionalCity *city, int cellX, int cellZ);   // +0x40
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
int CopyTutorialRecord(const cGZPersistResourceKey &key, const cRZString &path);    // 0x5DBDC0
bool OpenCityFile(const cRZString &path, cISC4RegionalCity **city);              // 0x5DC220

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
	void GetRegionNames(std::list<cRZString> *names);                              // 0x4B66C0
	cRZString GetRegionName(long key);                                             // 0x4B6F60
	bool GetCities(std::list<tTutorialCity> *cities, cISC4Region *region);         // 0x4B6B10
	void SetCityInstalled(uint32_t id, bool installed);                            // 0x4B5D80
};
struct cISC4RegionView { virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual uint32_t GetState(); };   // +0xfc
struct cWinSC4App
{
	void HideRegionView();         // 0x4E0E70
	void ShowRegionView();         // 0x4E0D40
	char pad_0x00[0xec];
	cRZAutoRefCount<cISC4RegionView> regionView;   // +0xec
};
struct cISC4Language { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual long GetLanguage(); };   // +0x1c
struct cSC4App
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual cISC4Language *GetFeatureManager();       // +0x80
	virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
	virtual cSC4TutorialRegistry *GetTutorialRegistry();   // +0xc4
	char pad_0x04[0x40];
	cWinSC4App *mainWindow;                            // +0x44
};
extern cSC4App *DAT_00b43c94;
extern void *DAT_00b43cec;
class cSC4Nation
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual const cIGZString *GetRegionDirectory();                    // +0x14
	virtual uint32_t GetRegionCount();                      // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual bool SetActiveRegion(int index);                     // +0x24
	virtual void vfn_0x28();
	virtual cISC4Region *GetRegion(uint32_t index);         // +0x2c
	virtual bool DeleteRegion(int index);                   // +0x30
	virtual int AddNewRegion(const cRZString &name);           // +0x34
	void InstallTutorialRegions();
};
#pragma code_seg(".text$00498CF0")
void cSC4Nation::InstallTutorialRegions()
{
	if (!DAT_00b43c94 || DAT_00b43cec)
		return;
	cWinSC4App *window = DAT_00b43c94->mainWindow;
	cSC4App *app = DAT_00b43c94;
	cSC4TutorialRegistry *registry = app->GetTutorialRegistry();
	bool regionViewOpen = false;
	if (window->regionView && window->regionView->GetState() == 0xea659793)
		regionViewOpen = true;
	std::list<cRZString> names;
	registry->GetRegionNames(&names);
	cRZString current(registry->GetRegionName(app->GetFeatureManager()->GetLanguage()));
	std::list<cRZString>::iterator found = std::find(names.begin(), names.end(), current);
	if (found != names.end())
	{
		cRZString name(*found);
		names.erase(found);
		names.push_back(name);
	}
	if (regionViewOpen)
		window->HideRegionView();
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
				cRZString directory(*candidate->GetDirectoryName());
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
			cRZString path(*GetRegionDirectory());
			path.Append(*region->GetDirectoryName());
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
			cRZString path(*GetRegionDirectory());
			path.Append(name);
			path += "\\";
			RemoveDirectoryRZ(path, true);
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
		cRZString path(*GetRegionDirectory());
		path.Append(*region->GetDirectoryName());
		path += "\\";
		if (created)
		{
			cRZString source;
			GetAppDirectory(source);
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
				CopyFileRZ(file, destination, true);
				SetFileAttributesRZ(destination, 2, true);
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
				int copied = CopyTutorialRecord(key, file);
				cISC4RegionalCity *city = 0;
				if (copied != -1 && OpenCityFile(file, &city))
				{
					city->SetCitySaveFilePath(file);
					int cellX, cellZ;
					city->GetPosition(&cellX, &cellZ);
					region->MoveCity(region, city, cellX, cellZ);
					city->Shutdown();
					city->Release();
					registry->SetCityInstalled(id, true);
				}
				else
					registry->SetCityInstalled(id, false);
				cities.pop_front();
			}
		}
	}
	if (regionViewOpen)
		window->ShowRegionView();
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00498CF0
