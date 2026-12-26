typedef unsigned int uint32_t;
#include <string>
#include <string.h>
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
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, src + length), refCount(0) {}
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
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

// the city being loaded, as far as this function uses it
class cISC4RegionalCity
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();                      // +0x0c
	virtual bool Shutdown();                  // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual uint32_t GetCityID();             // +0x6c
};

class cRZFile
{
public:
	static bool FileExists(const cIGZString &path);   // 0x00919E96
};

extern const char *kSC4CityFileExtension;   // 0x00B0A84C
#define DAT_00b0a84c kSC4CityFileExtension

bool RZMakeFullPath(cRZString *out, const cRZString *name, const cRZString *dir);   // 0x00919738
void SC4MakeFileNameSafe(cIGZString *out, const cIGZString *in);                    // 0x005F9BF0

// the database file of a saved city; opened here only to read its regional city record
class cIGZPersistDBSegment
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool vfn_0x0c(uint32_t, uint32_t, uint32_t);
	virtual bool Init();                               // +0x10
	virtual bool Shutdown();                           // +0x14
	virtual bool Open(bool openForRead, bool openForWrite); // +0x18
	virtual bool IsOpen();                             // +0x1c
	virtual void Close();                              // +0x20
	virtual void Flush();
	virtual bool GetPath(cIGZString &path);
	virtual void SetPath(const cIGZString &path);      // +0x2c
};

class cSC4DBSegment
{
public:
	cSC4DBSegment();                                   // 0x005D3740
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cIGZPersistDBSegment *AsIGZPersistDBSegment();   // +0x0c
private:
	char pad_0x04[0x1dc - 4];
};

class cIGZIStream;

// what a persistent object reads itself from
class cIGZSerializable
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Write(cIGZIStream &stream);
	virtual bool Read(cIGZIStream &stream);            // +0x10
};

// one record of a segment, opened for the time of the block
class cSegmentRecordReader
{
public:
	cSegmentRecordReader(cIGZPersistDBSegment *segment, uint32_t type, uint32_t group, uint32_t instance); // 0x005D9E70
	~cSegmentRecordReader();                           // 0x005D9C30
	bool IsOpen();                                     // 0x005D9670
	uint32_t field_0x00, field_0x04;
	cIGZIStream *stream;                               // +0x08
	uint32_t field_0x0c;
};

class cGZCOM
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **ppvObj); // +0x0c
};
cGZCOM *GZCOM();                                       // 0x0090DDF1

class cSC4RegionalCity : public cISC4RegionalCity
{
public:
	cSC4RegionalCity();                                        // 0x004AC040
private:
	char pad_0x04[0x1a0 - 4];
};

uint32_t SC4GetSegmentVersion(cIGZPersistDBSegment *segment); // 0x005DBF30

// 0x005DC070, from its assembly (not byte-verified: 0.010; integrated as GM979_005DC070_M.cpp)
inline bool SC4ReadRegionalCity(cIGZPersistDBSegment *segment, cISC4RegionalCity **out)
{
	bool success = false;
	cSegmentRecordReader record(segment, 0xca027edb, 0xca027ee1, 0);
	if (record.IsOpen())
	{
		cRZAutoRefCount<cISC4RegionalCity> city;
		if (!GZCOM()->GetClassObject(0x6a037c24, 0x69d2be1d, city.AsPPVoid()))
			city = new cSC4RegionalCity;
		cRZAutoRefCount<cIGZSerializable> serializable;
		if (city->QueryInterface(0xe4fda3d4, serializable.AsPPVoid()) && (success = serializable->Read(*record.stream)))
		{
			*out = city;
			(*out)->AddRef();
			(*out)->Init();
		}
	}
	return success;
}

// 0x005DC220, from its assembly (not byte-verified: 0.083). The original compiler had seen this body and the one above:
// the city pointer stays in edi over the calls that follow.
inline bool SC4LoadRegionalCity(const cIGZString &path, cISC4RegionalCity **city)
{
	bool success = false;
	cIGZPersistDBSegment *segment = (new cSC4DBSegment)->AsIGZPersistDBSegment();
	segment->AddRef();
	if (segment->Init())
	{
		segment->SetPath(path);
		if (segment->Open(true, false))
		{
			uint32_t version = SC4GetSegmentVersion(segment);
			if (version >= 0x3e && version <= 0x41)
			{
				success = SC4ReadRegionalCity(segment, city);
				if (!segment->IsOpen())
					return success;
				segment->Close();
			}
		}
		segment->Shutdown();
	}
	segment->Release();
	return success;
}

#pragma code_seg(".text$005DC400")
void SC4CreateSavePathForCity(const cIGZString &directory, const cIGZString &cityName, uint32_t cityID, cRZString *path)
{
	uint32_t suffix = 1;
	cRZString fileName;
	cRZString dir(directory.Data(), directory.Strlen());
	fileName = cRZString((const std::string &)cRZString("City - ") + (const std::string &)cRZString(cityName) + kSC4CityFileExtension);
	SC4MakeFileNameSafe(&fileName, &fileName);
	RZMakeFullPath(path, &fileName, &dir);
	cRZString basePath(*path);
	uint32_t dot = path->RFind(".", (uint32_t)-1, true);
	while (cRZFile::FileExists(*path))
	{
		if (cityID != 0)
		{
			cISC4RegionalCity *city = NULL;
			if (SC4LoadRegionalCity(*path, &city))
			{
				if (city->GetCityID() == cityID || city->GetCityID() == 0)
				{
					city->Shutdown();
					city->Release();
					break;
				}
				city->Shutdown();
				city->Release();
			}
		}
		static_cast<std::string &>(*path) = basePath;
		cRZString number;
		number.Sprintf(" (%u)", ++suffix);
		path->Insert(dot, number);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
