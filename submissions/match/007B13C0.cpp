#include <algorithm>
#include <list>
#include <vector>
#include "cRZAutoRefCount.h"
// The root interface has no vtable stores in this object (see gzcom.h; as in the integrated 0x007AEDD0).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, as in the integrated 0x007AEDD0, because the original
// constructors store only the cRZString vtable.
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
	virtual cIGZString &Sprintf(const char *format, ...) = 0;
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
	virtual cIGZString &Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

struct cRZRect;
struct cRZSize
{
	int width, height;
	cRZSize(int newWidth, int newHeight) : width(newWidth), height(newHeight) {}
	explicit cRZSize(const cRZRect &rect);
	bool operator==(const cRZSize &other) const { return width == other.width && height == other.height; }
};
inline bool operator!=(const cRZSize &a, const cRZSize &b) { return !(a == b); }                   // 0x007AA8E0 (not byte-verified here)
struct cRZRect
{
	int left, top, right, bottom;
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
	cRZSize GetSize() const
	{
		return cRZSize(*this);
	}
};
inline cRZSize::cRZSize(const cRZRect &rect) : width(rect.Width()), height(rect.Height()) {}

class cIGZBuffer
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual bool Shutdown();                                           // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual const cRZRect *GetArea();                                  // +0x30
};
class cISC4RegionalCity
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual bool GetThumbnailPath(cIGZString &path);                   // +0x7c
};

// One city of the region: its corner and the exponent of its edge length.
struct sCityTile
{
	int x, z;
	int size;
};
struct cCityTileOrder
{
	bool field_0x00;
	cCityTileOrder() : field_0x00(false) {}
	bool operator()(const sCityTile &a, const sCityTile &b) const;
};

class cISC4Region
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual cRZAutoRefCount<cISC4RegionalCity> *GetCity(int x, int z); // +0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void GetCityTiles(std::vector<sCityTile> &tiles);          // +0x5c
};
class cISC4RegionManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual cISC4Region *GetRegion(uint32_t id);                       // +0x2c
};


class cISC4App
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual cISC4RegionManager *GetRegionManager();                    // +0x88
};
extern cISC4App *DAT_00b43c94;

struct sRegionCityInfo
{
	int maxX, maxZ;                                                    // +0x00
	int cellX, cellZ;                                                  // +0x08
	float screenX, screenY;                                            // +0x10
	uint8_t size;                                                      // +0x18: 0 small, 1 medium, 2 large
	cRZAutoRefCount<cIGZBuffer> dayImage;                              // +0x1c
	cRZAutoRefCount<cIGZBuffer> dayMask;                               // +0x20, only needed until the image is prepared
	cRZAutoRefCount<cIGZBuffer> overlayImage;                          // +0x24
	cRZAutoRefCount<cIGZBuffer> overlayMask;                           // +0x28
	cRZAutoRefCount<cIGZBuffer> buffer_0x2c;
	cRZAutoRefCount<cIGZBuffer> buffer_0x30;
	bool field_0x34;
	std::vector<int> vector_0x38;
	std::vector<int> vector_0x44;
	std::vector<int> vector_0x50;
	std::vector<int> vector_0x5c;
	int field_0x68;
	int field_0x6c;
	std::list<cRZAutoRefCount<cIGZUnknown> > list_0x70;
	std::vector<sCityTile> vector_0x74;

	// copy constructor (0x007AE7B0) and destructor (0x007ADA00) are the implicit ones
	sRegionCityInfo() : field_0x68(-1), field_0x6c(-1) {}
	int GetEdge() const { return 1 << size; }
};

class cSC4WinRegionView
{
public:
	void AddCity(sRegionCityInfo *city);                               // 0x007B5D50
	void SetSignpostType(int type, int unknown);                       // 0x007B5E20
};

// Reads the images of a city from its save file.
bool LoadCityImages(const cIGZString &path, cIGZBuffer **dayImage, cIGZBuffer **dayMask, cIGZBuffer **overlayImage, cIGZBuffer **overlayMask);   // 0x005DDA40

// screen distance of one cell, along x and along z
extern const float gCellScreenXX;                                      // 0xB0DBA4, 90.51
extern const float gCellScreenYX;                                      // 0xB0DBA8, 18.75
extern const float gCellScreenXZ;                                      // 0xB0DBAC, -37.49
extern const float gCellScreenYZ;                                      // 0xB0DBB0, 45.25

class cSC4WinRegionScreen
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	void PutCitiesInView();

private:
	void ResetCityImages(sRegionCityInfo *city);                       // 0x007ABB80
	void PrepareCityImages(sRegionCityInfo *city);                     // 0x007AE510
	void UpdateView();                                                 // 0x007AB7C0

	int pad_0x04[(0xe0 - 4) / 4];
	cSC4WinRegionView *mRegionView;                                    // +0xe0
	int pad_0xe4[(0x118 - 0xe4) / 4];
	std::vector<sRegionCityInfo> mCities;                              // +0x118
	int pad_0x124[(0x1a4 - 0x124) / 4];
	uint32_t mRegionID;                                                // +0x1a4
};
template <class T> inline T **Out(cRZAutoRefCount<T> &reference) { return reinterpret_cast<T **>(reference.AsPPVoid()); }

#pragma code_seg(".text$007B13C0")
void cSC4WinRegionScreen::PutCitiesInView()
{
	cISC4Region *region = DAT_00b43c94->GetRegionManager()->GetRegion(mRegionID);
	std::vector<sCityTile> tiles;
	region->GetCityTiles(tiles);
	std::sort(tiles.begin(), tiles.end(), cCityTileOrder());
	for (std::vector<sCityTile>::iterator tile = tiles.begin(), end = tiles.end(); tile != end; ++tile)
	{
		mCities.push_back(sRegionCityInfo());
		sRegionCityInfo &city = mCities.back();
		city.maxX = (1 << tile->size) + tile->x - 1;
		city.maxZ = (1 << tile->size) + tile->z - 1;
		city.cellX = tile->x;
		city.cellZ = tile->z;
		city.size = tile->size;
		city.field_0x34 = false;
		city.screenX = city.cellX * gCellScreenXX + (city.cellZ + city.GetEdge()) * gCellScreenXZ;
		city.screenY = (city.cellX + city.GetEdge()) * gCellScreenYX + (city.cellZ + city.GetEdge()) * gCellScreenYZ;
		cRZAutoRefCount<cISC4RegionalCity> *entry = region->GetCity(city.cellX, city.cellZ);
		ResetCityImages(&city);
		if (entry)
		{
			cRZAutoRefCount<cISC4RegionalCity> regionalCity(entry->p);
			cRZString path;
			regionalCity->GetThumbnailPath(path);
			if (!path.empty())
			{
				bool loaded = LoadCityImages(path, Out(city.dayImage), Out(city.dayMask), Out(city.overlayImage), Out(city.overlayMask));
				if (loaded)
				{
					if (city.dayImage && city.dayMask && city.dayImage->GetArea()->GetSize() != city.dayMask->GetArea()->GetSize())
						loaded = false;
					if (city.dayImage && city.overlayImage && city.overlayMask
						&& (city.overlayImage->GetArea()->GetSize() != city.overlayMask->GetArea()->GetSize() || city.overlayImage->GetArea()->GetSize() != city.dayImage->GetArea()->GetSize()))
					{
						city.overlayMask = 0;
						city.overlayImage = 0;
					}
				}
				if (!loaded)
					ResetCityImages(&city);
				if (!city.overlayImage || !city.overlayMask)
				{
					if (city.overlayImage)
					{
						city.overlayImage->Shutdown();
						city.overlayImage = 0;
					}
					if (city.overlayMask)
					{
						city.overlayMask->Shutdown();
						city.overlayMask = 0;
					}
				}
			}
		}
		PrepareCityImages(&city);
		if (city.dayMask)
		{
			city.dayMask->Shutdown();
			city.dayMask = 0;
		}
	}
	for (std::vector<sRegionCityInfo>::iterator city = mCities.begin(), end = mCities.end(); city != end; ++city)
		mRegionView->AddCity(&*city);
	mRegionView->SetSignpostType(0, 0);
	UpdateView();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
