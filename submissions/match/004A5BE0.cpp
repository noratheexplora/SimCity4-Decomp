//@@block 004A5BE0
#include <string.h>
#include <string>
#include <list>
#include <hash_map>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

// header copy of cRZString with inline constructors, as in the integrated LoadConfig (004A6CD0)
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
};

class cRZString : public cIGZString, public std::string
{
public:
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, src + length), refCount(0) {}
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
protected:
	uint32_t refCount;
};

class cRZIniFile
{
public:
	cRZIniFile(const cRZString &path);
	~cRZIniFile();
	bool WriteString(const cRZString &section, const cRZString &key, const cRZString &value);
	bool WriteInt(const cRZString &section, const cRZString &key, int value);
private:
	char data[0x3c];
};

std::string MakeDirectoryName(const std::string *name, char separator);   // 0x0044D440
bool HasFileAttribute(const cRZString &path, int attribute);              // 0x00919F17
bool SetFileAttribute(const cRZString &path, int attribute, bool on);     // 0x0091A035

class cIGZDirectories
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cIGZString *GetRegionsDir();
};
#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();
class cISC4App
{
public:
	V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7)
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual cIGZDirectories *GetDirectories();
};
extern cISC4App *gApp;
extern const char *gRegionIni;
extern const char *gRegionalSettings;
extern const char *gKeyName;
extern const char *gKeyTerrainType;
extern const char *gKeyWaterMin;
extern const char *gKeyWaterMax;

class cISC4RegionListener
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj); virtual uint32_t AddRef(); virtual uint32_t Release(); virtual void vfn_0x0c();
	virtual void OnRegionShutdown();
};

class cRegionCity;
struct CityKey { uint32_t x, z; };
struct CityKeyHash { size_t operator()(const CityKey &k) const { return (k.z & 0xf) | ((k.x & 0xf) << 4); } };
struct CityKeyEq { bool operator()(const CityKey &a, const CityKey &b) const { return a.x == b.x && a.z == b.z; } };

typedef std::list<cRZAutoRefCount<cISC4RegionListener> > ListenerList;

class cSC4Region
{
public:
	V4(0) V4(1) V4(2)
	virtual void vfn_0x30();
	virtual void RemoveCity(cRegionCity *const &city);
	bool Shutdown();
private:
	bool mInitialized;
	char pad_0x05[7];
	cRZString mName;                         // +0x0c
	cRZString mDirName;                      // +0x20
	int m34, m38, m3c;
	ListenerList mListeners;   // +0x40
	char pad_0x44[0xc];
	std::hash_map<CityKey, cRegionCity *, CityKeyHash, CityKeyEq> mCities;          // +0x50
};

#pragma code_seg(".text$004A5BE0")
bool cSC4Region::Shutdown()
{
	if (mInitialized)
	{
		mInitialized = false;
		while (mCities.size() != 0)
		{
			cRegionCity *city = mCities.begin()->second;
			RemoveCity(city);
		}
		for (ListenerList::iterator it = mListeners.begin(), end = mListeners.end(); it != end; ++it)
			(*it)->OnRegionShutdown();
		mListeners.clear();

		cIGZString *dir = gApp->GetDirectories()->GetRegionsDir();
		cRZString path(dir->Data(), dir->Strlen());
		path += MakeDirectoryName(&mDirName, '\\');
		path += gRegionIni;
		if (!HasFileAttribute(path, 2))
			SetFileAttribute(path, 2, true);

		cRZIniFile ini(path);
		ini.WriteString(cRZString(gRegionalSettings), cRZString(gKeyName), mName);
		ini.WriteInt(cRZString(gRegionalSettings), cRZString(gKeyTerrainType), m34);
		ini.WriteInt(cRZString(gRegionalSettings), cRZString(gKeyWaterMin), m38);
		ini.WriteInt(cRZString(gRegionalSettings), cRZString(gKeyWaterMax), m3c);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
