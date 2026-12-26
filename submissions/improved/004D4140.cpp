// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <list>
#include <map>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it).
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


// as cRZString.h, with the constructors from a string and from cIGZString inline, because they
// are expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}   // 0x00578390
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

// Smart pointer that releases a GZCOM interface when it goes out of scope.
#include "cRZAutoRefCount.h"

struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gListAllocService;   // 0xB207E4

template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService = hold.p;
		}
		return gListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

struct cSC4Cell
{
	int x, z;
};
struct cSC4CellRect { int left, top, right, bottom; };
struct cS3DVector3 { float x, y, z; };

class cISCPropertyHolder;
class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0x18
	virtual uint32_t GetType();   // +0x1c
	virtual void GetPosition(cS3DVector3 &position);   // +0x20
};
class cISC4BuildingOccupant : public cIGZUnknown
{
public:
	virtual cISC4Occupant *AsOccupant();   // +0x0c
};
class cISC4LotConfiguration : public cIGZUnknown
{
public:
	virtual uint32_t GetID();   // +0x0c
	virtual void GetName(cRZString &name);   // +0x10
};
class cISC4Lot : public cIGZUnknown
{
public:
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual cISC4LotConfiguration *GetLotConfiguration();   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBoundingRect(cSC4CellRect &bounds);   // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void GetLocation(int &x, int &z);   // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual cISC4BuildingOccupant *GetBuilding();   // +0xc0
	virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual uint16_t GetAvailableCapacity(int developer, int flag);   // +0xd0
	virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual int vfn_0xec();   // +0xec
	virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void GetOccupancyByType(std::map<uint32_t, float> &shares);   // +0xf8
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, bool create);   // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual cISC4Lot *GetOccupantLot(cISC4Occupant *occupant);   // +0x38
};
class cISC4View3DWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual bool PickTerrain(int x, int y, cS3DVector3 &position, bool flag);   // +0x90
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134();
	virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
	virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);   // +0x17c
};
class cISC4ZoneManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual uint32_t GetZoneType(int x, int z);   // +0x30
};
class cIGZAudio : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void PlaySound(int count, uint32_t id, int a, int b, int c);   // +0x2c
};
class cISC4NetworkOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual int PieceId();   // +0x5c
	virtual uint8_t GetRotation();   // +0x60
	virtual char GetFlip();   // +0x64
	virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124();
	virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154();
	virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c();
	virtual void GetModelInfo(uint32_t &id, cS3DVector3 &position, float *floorHeights, float &modelHeight);   // +0x180
};
class cISC4UndergroundOccupant3 : public cISC4NetworkOccupant, public cISC4Occupant
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cTrafficVolume { char pad_0x00[0x20]; uint16_t count; };
class cISCGrid
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual uint8_t GetCell(int x, int z);   // +0x1c
};
class cISC4TrafficSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual cISCGrid *GetAirPollutingTrafficMap();   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual cTrafficVolume *GetTrafficEdgeDensity(int x, int z, int travelType, int direction);   // +0x30
	virtual cISCGrid *GetTripLengthMap();   // +0x34
	virtual float GetTripScale();   // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual int GetMaxTripCapacity(cISCPropertyHolder *lot, int wealth);   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual float GetCapacity(int type, int x, int z);   // +0x5c
};
class cISC4ResidentialSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual float GetCellEQ(int x, int z);   // +0x8c
	virtual float GetCellHQ(int x, int z);   // +0x90
};
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > tOccupantList;
class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual bool GetOccupant(cISC4Occupant **occupant, int x, int z, uint32_t type);   // +0x84
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void GetOccupants(tOccupantList &occupants, const cSC4Cell &first, const cSC4Cell &last, uint32_t type, bool flag);   // +0xa4
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void ReleaseOccupants(tOccupantList &occupants);   // +0xc0
};
class cISC4OccupantFilter : public cIGZUnknown
{
public:
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);
};
class cOccupantFilterBase
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	uint32_t refCount;
};
class cSC4OccupantFilter : public cISC4OccupantFilter, public cOccupantFilterBase
{
public:
	cSC4OccupantFilter();                      // 0x005EA080
};
void *AllocateObject(size_t size);             // 0x005E55E0
class cQueryOccupantFilter : public cSC4OccupantFilter    // vtables 0x00A90B18, 0x00A90B00
{
public:
	void *operator new(size_t size) { return AllocateObject(size); }
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);
};
class cISC4PickedObject : public cIGZUnknown
{
public:
	virtual cIGZUnknown *GetOwner();   // +0x0c
};
class cISC43DRender
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual bool Pick(int x, int y, cISC4OccupantFilter *filter, cISC4PickedObject **picked);   // +0x104
};
struct cBuildingInfo
{
	// 0x00414210 (integrated); body visible, because DescribeQuery frees the name without a vtable store.
	cBuildingInfo() : field_0x28(0), field_0x2c(0), field_0x34(0) {}
	cRZString name;
	int field_0x14[5];
	int field_0x28, field_0x2c, field_0x30, field_0x34;
	int field_0x38[2];
};

extern cISC4View3DWin *DAT_00b43dc4;
extern cISC43DRender *DAT_00b43dd0;
extern cISC4LotManager *DAT_00b43d08;
extern cISC4City *DAT_00b43cec;
extern cISC4ZoneManager *DAT_00b43d14;
extern cIGZAudio *DAT_00b43cb8;
extern cISC4TrafficSimulator *DAT_00b43da8;
extern cISC4ResidentialSimulator *DAT_00b43da4;
extern cISC4OccupantManager *DAT_00b43d0c;

// Read through an inline accessor: the original loads the global into a scratch register for the first of the two calls.
inline cISC4ResidentialSimulator *GetResidentialSimulator() { return DAT_00b43da4; }

bool GetUint32Property(cISCPropertyHolder *properties, uint32_t id, uint32_t &value);   // 0x005FD480
void ShowOccupantSelected(cISC4Occupant *occupant);                     // 0x004C4F40
void ShowNetworkQuery(cISC4Occupant *occupant);                         // 0x004CC6E0
void ShowBuildingQuery(cISC4Occupant *occupant);                        // 0x004D3C30
void ShowZoneQuery(uint32_t zone, int x, int z);                             // 0x004CCCB0
void DumpCellInfo(int x, int z);                                        // 0x004D12A0
void DescribeOccupant(cISC4Occupant *occupant, cRZString &description); // 0x004CCF60

// 0x004C4C90 (integrated, GM1239_004C4C90_M.cpp)
#pragma code_seg(".text$004C4C90")
bool PickOccupant(int x, int y, cISC4Occupant **occupant, cISC4OccupantFilter *filter)
{
	bool found = false;
	*occupant = 0;
	cISC43DRender *render = DAT_00b43dd0;
	if (render)
	{
		cISC4PickedObject *picked;
		if (render->Pick(x, y, filter, (picked = 0, &picked)))
		{
			void *result;
			cIGZUnknown *owner = picked->GetOwner();
			if (owner && owner->QueryInterface(0x26bb767e, &result))
			{
				*occupant = static_cast<cISC4Occupant *>(result);
				found = true;
			}
			picked->Release();
		}
	}
	return found;
}
#pragma code_seg()

// The strings filled by the next three functions are freed without a vtable store in DescribeQuery, so their
// bodies were visible there. 004CD820 is integrated, 004CE8A0 is submissions/improved/004CE8A0.cpp (0.042).
class cISC4LandValueSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual int GetLandValueType(int x, int z);   // +0x14
	virtual uint8_t GetLandValue(int x, int z);   // +0x18
	virtual cISCGrid *GetIntrinsicLandValueMap();   // +0x1c
};
class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);   // +0x34
};
class cISC4PowerSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual bool GetSupplyValue(int x, int z);   // +0x4c
};
class cISC4PollutionSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void GetAirValue(int x, int z, int &value);   // +0x1c
	virtual void GetWaterValue(int x, int z, int &value);   // +0x20
	virtual void GetGarbageValue(int x, int z, int &value);   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual char IsRadioactive(int x, int z);   // +0x40
};
class cISC4FlammabilitySimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cISCGrid *GetFlammabilityGrid();   // +0x14
};
class cISC4LandfillDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetCapacity(unsigned int &used, unsigned int &total);   // +0x28
};
extern cISC4LandValueSimulator *gLandValueSimulator;        // 0x00B43D88
extern cISTETerrain *gTerrain;                              // 0x00B43CF4
extern cISC4PowerSimulator *gPowerSimulator;                // 0x00B43DA0
extern cISC4PollutionSimulator *gPollutionSimulator;        // 0x00B43D9C
extern cISC4FlammabilitySimulator *gFlammabilitySimulator;  // 0x00B43D7C
extern cISC4LandfillDeveloper *gLandfillDeveloper;          // 0x00B43D28
extern const char *gNetworkNames[6];                        // 0x00B0972C
extern const char *gTravelTypeNames[9];                     // 0x00B09708
class cISC4PopulationMap
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual int16_t GetCell(int x, int z);   // +0x1c
};
class cISC4Developer
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual int GetGroup();   // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual cISC4PopulationMap *GetPopulationMap();   // +0x34
};
class cISC4DeveloperManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual cISC4Developer *GetDeveloper(uint32_t purpose);   // +0x80
};
extern cISC4DeveloperManager *gDeveloperManager;
template <class T> class cISC4SimMap
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual T GetCell(int x, int z);                             // +0x1C
};
class cISC4GrowthDeveloper
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual cISC4SimMap<int16_t> *GetDesirabilityMap();                   // +0x34
	virtual cISC4SimMap<uint16_t> *GetCapacityMap();                // +0x38
	virtual void vfn_0x3c();
	virtual cISC4SimMap<uint16_t> *GetMaxCapacityMap();         // +0x40
};
class cISC4BuildingDevelopmentSimulator                                       // 0xB43D68
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual cISC4GrowthDeveloper *GetDeveloper(int purpose);             // +0x80
};
extern cISC4BuildingDevelopmentSimulator *gDemandSimulator;
#pragma code_seg(".text$004CD820")
void DescribeDemand(int x, int z, cRZString &description)
{
	cISC4BuildingDevelopmentSimulator *simulator = gDemandSimulator;
	cRZString text;
	switch (DAT_00b43d14->GetZoneType(x, z))
	{
	case 4:
	case 5:
	case 6:
	{
		int16_t servicesLow = simulator->GetDeveloper(0x3110)->GetDesirabilityMap()->GetCell(x, z);
		int16_t servicesMedium = simulator->GetDeveloper(0x3120)->GetDesirabilityMap()->GetCell(x, z);
		int16_t servicesHigh = simulator->GetDeveloper(0x3130)->GetDesirabilityMap()->GetCell(x, z);
		int16_t officeMedium = simulator->GetDeveloper(0x3320)->GetDesirabilityMap()->GetCell(x, z);
		int16_t officeHigh = simulator->GetDeveloper(0x3330)->GetDesirabilityMap()->GetCell(x, z);
		text.Sprintf("Cs demand: d$:%d; d$$:%d; d$$$:%d\nCo demand d$$:%d; d$$$:%d\n",
			servicesLow, servicesMedium, servicesHigh, officeMedium, officeHigh);
		break;
	}
	case 1:
	case 2:
	case 3:
	{
		cISC4GrowthDeveloper *demand = simulator->GetDeveloper(0x1010);
		uint16_t lowMaximum = demand->GetMaxCapacityMap()->GetCell(x, z);
		uint16_t lowCapacity = demand->GetCapacityMap()->GetCell(x, z);
		int16_t low = demand->GetDesirabilityMap()->GetCell(x, z);
		demand = simulator->GetDeveloper(0x1020);
		uint16_t mediumMaximum = demand->GetMaxCapacityMap()->GetCell(x, z);
		uint16_t mediumCapacity = demand->GetCapacityMap()->GetCell(x, z);
		int16_t medium = demand->GetDesirabilityMap()->GetCell(x, z);
		demand = simulator->GetDeveloper(0x1030);
		uint16_t highMaximum = demand->GetMaxCapacityMap()->GetCell(x, z);
		uint16_t highCapacity = demand->GetCapacityMap()->GetCell(x, z);
		int16_t high = demand->GetDesirabilityMap()->GetCell(x, z);
		text.Sprintf("R demand mc$:%d, c$:%d, d$:%d\nR demand mc$$:%d, c$$:%d, d$$:%d\nR demand mc$$$:%d, c$$$:%d, d$$$:%d\n",
			lowMaximum, lowCapacity, low, mediumMaximum, mediumCapacity, medium, highMaximum, highCapacity, high);
		break;
	}
	case 7:
	case 8:
	case 9:
	{
		cISC4GrowthDeveloper *demand = simulator->GetDeveloper(0x4100);
		uint16_t resourceMaximum = demand->GetMaxCapacityMap()->GetCell(x, z);
		uint16_t resourceCapacity = demand->GetCapacityMap()->GetCell(x, z);
		int16_t resource = demand->GetDesirabilityMap()->GetCell(x, z);
		demand = simulator->GetDeveloper(0x4200);
		uint16_t dirtyMaximum = demand->GetMaxCapacityMap()->GetCell(x, z);
		uint16_t dirtyCapacity = demand->GetCapacityMap()->GetCell(x, z);
		int16_t dirty = demand->GetDesirabilityMap()->GetCell(x, z);
		demand = simulator->GetDeveloper(0x4300);
		uint16_t manufacturingMaximum = demand->GetMaxCapacityMap()->GetCell(x, z);
		uint16_t manufacturingCapacity = demand->GetCapacityMap()->GetCell(x, z);
		int16_t manufacturing = demand->GetDesirabilityMap()->GetCell(x, z);
		demand = simulator->GetDeveloper(0x4400);
		uint16_t highTechMaximum = demand->GetMaxCapacityMap()->GetCell(x, z);
		uint16_t highTechCapacity = demand->GetCapacityMap()->GetCell(x, z);
		int16_t highTech = demand->GetDesirabilityMap()->GetCell(x, z);
		text.Sprintf("I Demand mc$:%d, c$:%d, d$:%d\nI Demand mc$$d:%d, c$$d:%d, d$$d:%d\nI Demand mc$$m:%d, c$$m:%d, d$$m:%d; mc$$$:%d, c$$$:%d, d$$$:%d\n",
			resourceMaximum, resourceCapacity, resource, dirtyMaximum, dirtyCapacity, dirty,
			manufacturingMaximum, manufacturingCapacity, manufacturing, highTechMaximum, highTechCapacity, highTech);
		break;
	}
	}
	description.append(text);
}
#pragma code_seg()

#pragma code_seg(".text$004CF2B0")
// (this body compiles to the bytes of 0x004CF2B0)
void DescribeLot(int x, int z, cRZString &description)
{
	cISC4Lot *lot = DAT_00b43d08->GetLot(x, z, false);
	if (lot)
	{
		std::map<uint32_t, float> shares;
		lot->GetOccupancyByType(shares);
		for (std::map<uint32_t, float>::iterator it = shares.begin(); it != shares.end(); ++it)
		{
			uint32_t purpose = it->first;
			float share = it->second;
			cRZString name;
			switch (purpose)
			{
			case 0x1010: name = "R$"; break;
			case 0x1020: name = "R$$"; break;
			case 0x1030: name = "R$$$"; break;
			case 0x3110: name = "Cs$"; break;
			case 0x3120: name = "Cs$$"; break;
			case 0x3130: name = "Cs$$$"; break;
			case 0x3320: name = "Co$$"; break;
			case 0x3330: name = "Co$$$"; break;
			case 0x4100: name = "Ir"; break;
			case 0x4200: name = "Id"; break;
			case 0x4300: name = "Im"; break;
			case 0x4400: name = "Ih"; break;
			}
			cISC4Developer *developer = gDeveloperManager->GetDeveloper(purpose);
			int capacity = lot->GetAvailableCapacity(developer->GetGroup(), 0);
			int population = developer->GetPopulationMap()->GetCell(x, z);
			float occupancy = capacity > 0 ? population * 0.01f : 0.0f;
			if (occupancy < 0.0f)
				occupancy = 0.0f;
			else if (occupancy > 1.0f)
				occupancy = 1.0f;
			cRZString line;
			line.Sprintf("%s %.0f%% (%.0f%%), ", name.c_str(), share * 100.0f, occupancy * 100.0f);
			description += line;
		}
		description += "\n";
	}
}
#pragma code_seg()

#pragma code_seg(".text$004CE8A0")
void DescribeCell(uint32_t zone, const cS3DVector3 &position, cRZString &description)
{
	int x, z;
	DAT_00b43cec->PositionToCell(position.x, position.z, x, z);
	cRZString text;
	cISC4LandValueSimulator *landValueSimulator = gLandValueSimulator;
	int landValue = landValueSimulator->GetIntrinsicLandValueMap()->GetCell(x, z);
	int intrinsicValue = landValueSimulator->GetLandValue(x, z);
	int wealth = landValueSimulator->GetLandValueType(x, z);
	cRZString wealthName;
	switch (wealth)
	{
	case 3: wealthName = "High"; break;
	case 2: wealthName = "Medium"; break;
	case 1: wealthName = "Low"; break;
	}
	cRZString zoneName("Unknown");
	switch (zone)
	{
	case 0: zoneName = "None"; break;
	case 1: zoneName = "R#"; break;
	case 2: zoneName = "R##"; break;
	case 3: zoneName = "R###"; break;
	case 4: zoneName = "C#"; break;
	case 5: zoneName = "C##"; break;
	case 6: zoneName = "C###"; break;
	case 7: zoneName = "Ir"; break;
	case 8: zoneName = "Il"; break;
	case 9: zoneName = "Ih"; break;
	case 10: zoneName = "Military"; break;
	case 11: zoneName = "Airport"; break;
	case 12: zoneName = "Seaport"; break;
	case 13: zoneName = "Spaceport"; break;
	case 14: zoneName = "Landfill"; break;
	case 15: zoneName = "Plopped Bldg"; break;
	}
	int altitude = static_cast<int>(gTerrain->GetAltitude(position.x, position.z));
	cISC4PowerSimulator *powerSimulator = gPowerSimulator;
	cRZString powerName;
	if (powerSimulator->GetSupplyValue(x, z))
		powerName = "Powered";
	else
		powerName = "Unpowered";
	cISC4PollutionSimulator *pollutionSimulator = gPollutionSimulator;
	int air, water, garbage;
	pollutionSimulator->GetAirValue(x, z, air);
	pollutionSimulator->GetWaterValue(x, z, water);
	pollutionSimulator->GetGarbageValue(x, z, garbage);
	int flammability = gFlammabilitySimulator->GetFlammabilityGrid()->GetCell(x, z);
	int radioactive = pollutionSimulator->IsRadioactive(x, z) != 0;
	text.Sprintf("Zoned: %s\nLand Value %d:%d (%s)\nAlt: %d Flam: %d\n%s\nPollution: Air:%d Water:%d Garbage:%d Rad?:%d",
		zoneName.c_str(), landValue, intrinsicValue, wealthName.c_str(), altitude, flammability, powerName.c_str(), air, water, garbage, radioactive);
	if (zone == 14)
	{
		cRZString line;
		unsigned int used = 0;
		unsigned int total = 0;
		gLandfillDeveloper->GetCapacity(used, total);
		line.Sprintf("Used landfill capacity: %.0f%%\n", static_cast<float>(used) / static_cast<float>(total));
		text += line;
	}
	cISC4Occupant *network = 0;
	if (DAT_00b43d0c->GetOccupant(&network, x, z, 0xc772bf98))
	{
		cRZString line;
		cISC4TrafficSimulator *trafficSimulator = DAT_00b43da8;
		float capacities[6];
		float volumes[9];
		float networkVolumes[6];
		int i;
		capacities[0] = 0.0f;
		for (i = 1; i < 6; ++i)
			capacities[i] = trafficSimulator->GetCapacity(i, x, z);
		for (i = 0; i < 9; ++i)
		{
			cTrafficVolume *out = trafficSimulator->GetTrafficEdgeDensity(x, z, i, 0);
			cTrafficVolume *back = trafficSimulator->GetTrafficEdgeDensity(x, z, i, 1);
			volumes[i] = out->count + back->count;
		}
		// networkVolumes[5] is never set in the original either
		networkVolumes[0] = 0.0f;
		networkVolumes[1] = volumes[1] + volumes[4];
		networkVolumes[2] = volumes[3] + volumes[5];
		networkVolumes[3] = volumes[6];
		networkVolumes[4] = volumes[7];
		for (i = 0; i < 6; ++i)
		{
			if (capacities[i] != 0.0f)
			{
				line.Sprintf(" %s: cap(%.0f) vol(%.0f) cong(%.1f)", gNetworkNames[i], capacities[i], networkVolumes[i], networkVolumes[i] / capacities[i]);
				text += line;
			}
		}
		for (i = 0; i < 9; ++i)
		{
			if (volumes[i] != 0.0f)
			{
				line.Sprintf(" %s: %.0f", gTravelTypeNames[i], volumes[i]);
				text += line;
			}
		}
		text += " ";
		network->Release();
	}
	if (DAT_00b43d08->GetLot(x, z, 0))
	{
		cISC4TrafficSimulator *trafficSimulator = DAT_00b43da8;
		unsigned char tripLength = trafficSimulator->GetTripLengthMap()->GetCell(x, z);
		if (tripLength != 0)
		{
			float length = trafficSimulator->GetTripScale() * tripLength * (1.0f / 255.0f);
			cRZString line;
			line.Sprintf("Trip length(%.2f) ", length);
			text += line;
		}
		else
			text += "Trip length(n/a) ";
	}
	cISC4Lot *lot = DAT_00b43d08->GetLot(x, z, 0);
	if (lot && lot->vfn_0xec() == 0)
	{
		cISC4TrafficSimulator *trafficSimulator = DAT_00b43da8;
		cISCPropertyHolder *lotProperties = lot->AsPropertyHolder();
		int lowWealthJobs = trafficSimulator->GetMaxTripCapacity(lotProperties, 0);
		int mediumWealthJobs = trafficSimulator->GetMaxTripCapacity(lotProperties, 1);
		int highWealthJobs = trafficSimulator->GetMaxTripCapacity(lotProperties, 2);
		cRZString line;
		line.Sprintf("Jobs %d:%d:%d", lowWealthJobs, mediumWealthJobs, highWealthJobs);
		text += line;
	}
	description += text;
}
#pragma code_seg()

#pragma code_seg(".text$004D4140")
void DescribeQuery(int x, int y, cRZString &query, cRZString &extra, cRZString &extra2, bool dumpCell)
{
	query = "Query";
	extra = "Query extra: none";
	extra2 = "Query extra2: none";
	cISC4View3DWin *view = DAT_00b43dc4;
	cISC4Occupant *building = 0;
	if (view)
	{
		cRZString name("empty");
		bool positionKnown = false;
		cISC4Occupant *occupant = 0;
		bool zoneShown = false;
		bool dialogShown = false;
		cRZAutoRefCount<cQueryOccupantFilter> filter(new cQueryOccupantFilter);
		cS3DVector3 position;
		if (PickOccupant(x, y, &occupant, filter))
		{
			cRZAutoRefCount<cISC4Lot> lot(DAT_00b43d08->GetOccupantLot(occupant));
			if (lot)
			{
				cRZAutoRefCount<cISC4BuildingOccupant> owner(lot->GetBuilding());
				if (owner)
				{
					occupant->Release();
					occupant = owner->AsOccupant();
					occupant->AddRef();
				}
			}
		}
		else if (view->PickTerrain(x, y, position, false))
		{
			int cellX, cellZ;
			DAT_00b43cec->PositionToCell(position.x, position.z, cellX, cellZ);
			cRZAutoRefCount<cISC4Lot> lot(DAT_00b43d08->GetLot(cellX, cellZ, false));
			if (lot)
			{
				cRZAutoRefCount<cISC4BuildingOccupant> owner(lot->GetBuilding());
				if (owner)
				{
					occupant = owner->AsOccupant();
					occupant->AddRef();
				}
			}
		}
		if (occupant)
		{
			uint32_t type = occupant->GetType();
			ShowOccupantSelected(occupant);
			cRZAutoRefCount<cISC4NetworkOccupant> piece;
			if (occupant->QueryInterface(0xa821ef94, piece.AsPPVoid()))
			{
				ShowNetworkQuery(occupant);
				dialogShown = false;
			}
			else
			{
				cRZAutoRefCount<cIGZUnknown> network;
				if (occupant->QueryInterface(0xa8c86142, network.AsPPVoid()))
				{
					ShowNetworkQuery(occupant);
					dialogShown = true;
				}
			}
			if (!dialogShown)
			{
				uint32_t value;
				if (GetUint32Property(occupant->AsPropertyHolder(), 0x2a499f85, value))
				{
					ShowBuildingQuery(occupant);
					dialogShown = true;
				}
				else
				{
					cS3DVector3 center;
					occupant->GetPosition(center);
					int cellX, cellZ;
					DAT_00b43cec->PositionToCell(center.x, center.z, cellX, cellZ);
					uint32_t zone = DAT_00b43d14->GetZoneType(cellX, cellZ);
					switch (zone)
					{
					case 11:
					case 12:
					case 14:
						ShowZoneQuery(zone, cellX, cellZ);
						dialogShown = true;
						zoneShown = true;
						break;
					default:
					{
						cRZAutoRefCount<cIGZAudio> audio(DAT_00b43cb8);
						if (audio)
							audio->PlaySound(1, 0xaa62c9d5, 0, 0, 0);
						break;
					}
					}
				}
			}
			if (type == 0x278128a0)
			{
				positionKnown = true;
				cBuildingInfo info;
				if (!zoneShown)
				{
					building = occupant;
					occupant->GetPosition(position);
					occupant->AddRef();
				}
			}
			else if (type == 0xc772bf98)
			{
				positionKnown = true;
				cISC4UndergroundOccupant3 *network;
				cISC4NetworkOccupant *networkPiece;
				if (occupant->QueryInterface(0x4a10afc2, reinterpret_cast<void **>(&network)))
				{
					uint32_t id;
					cS3DVector3 modelPosition;
					float floorHeights[4] = { 0.0f, 0.0f, 0.0f, 0.0f };
					float modelHeight = 0.0f;
					network->GetModelInfo(id, modelPosition, floorHeights, modelHeight);
					network->GetPosition(position);
					char flip = network->GetFlip();
					int rotation = network->GetRotation();
					int cellX, cellZ;
					DAT_00b43cec->PositionToCell(position.x, position.z, cellX, cellZ);
					query.Sprintf("Query cell (%d, %d): Id %08lx, flip: %s, rotation: %d, model Y Height %f, floor heights %f %f %f %f\n",
						cellX, cellZ, id, flip ? "yes" : "no", rotation, modelHeight, floorHeights[0], floorHeights[1], floorHeights[2], floorHeights[3]);
					network->Release();
				}
				else if (occupant->QueryInterface(0xa821ef94, reinterpret_cast<void **>(&networkPiece)))
				{
					int id = networkPiece->PieceId();
					int rotation = networkPiece->GetRotation();
					int flip = networkPiece->GetFlip() != 0;
					occupant->GetPosition(position);
					int cellX, cellZ;
					DAT_00b43cec->PositionToCell(position.x, position.z, cellX, cellZ);
					query.Sprintf("Query cell (%d, %d): Piece Id: %08lx, Rotation:%d, Flipped:%d \n", cellX, cellZ, id, rotation, flip);
					cRZString text;
					cISC4TrafficSimulator *traffic = DAT_00b43da8;
					float capacity = traffic->GetCapacity(1, cellX, cellZ);
					if (capacity == 0.0f)
						capacity = traffic->GetCapacity(2, cellX, cellZ);
					int volume = traffic->GetAirPollutingTrafficMap()->GetCell(cellX, cellZ) * 10;
					text.Sprintf(", traffic cap(%.0f) vol(%d) cong(%f)", capacity, volume, volume / capacity);
					query += text;
					if (dumpCell)
						DumpCellInfo(cellX, cellZ);
					networkPiece->Release();
				}
			}
			occupant->Release();
			if (zoneShown)
				return;
		}
		if (!positionKnown)
			positionKnown = view->PickTerrain(x, y, position, false);
		if (positionKnown)
		{
			int cellX, cellZ;
			DAT_00b43cec->PositionToCell(position.x, position.z, cellX, cellZ);
			if (!dialogShown)
			{
				uint32_t zone = DAT_00b43d14->GetZoneType(cellX, cellZ);
				switch (zone)
				{
				case 11:
				case 12:
				case 14:
					ShowZoneQuery(zone, cellX, cellZ);
					break;
				}
			}
			if (dumpCell)
				DumpCellInfo(cellX, cellZ);
			cSC4Cell first = { cellX, cellZ };
			cSC4Cell last = { cellX, cellZ };
			cRZString lotName("no lot template");
			cISC4Lot *lot = DAT_00b43d08->GetLot(cellX, cellZ, false);
			if (lot)
			{
				cSC4CellRect bounds;
				lot->GetBoundingRect(bounds);
				first.x = bounds.left;
				first.z = bounds.top;
				last.x = bounds.right;
				last.z = bounds.bottom;
				lot->GetLocation(cellX, cellZ);
				cISC4LotConfiguration *configuration = lot->GetLotConfiguration();
				if (configuration)
				{
					cRZString configurationName;
					configuration->GetName(configurationName);
					lotName.Sprintf("%s_%08x", configurationName.c_str(), configuration->GetID());
				}
			}
			uint32_t zone = DAT_00b43d14->GetZoneType(cellX, cellZ);
			if (!building)
			{
				tOccupantList occupants;
				DAT_00b43d0c->GetOccupants(occupants, first, last, 0x278128a0, true);
				if (!occupants.empty())
				{
					building = occupants.front();
					building->AddRef();
				}
				DAT_00b43d0c->ReleaseOccupants(occupants);
			}
			if (building)
			{
				DescribeOccupant(building, name);
				cRZString lotText;
				DescribeLot(cellX, cellZ, lotText);
				cRZString demandText;
				DescribeDemand(cellX, cellZ, demandText);
				extra.Sprintf("%s %s\n", lotText.c_str(), demandText.c_str());
			}
			else
			{
				cRZString text;     // never filled in the original either
				if (!text.empty())
				{
					name += ": ";
					name += text;
				}
				else if (!lot)
					name += ": no lot";
				DescribeDemand(cellX, cellZ, extra);
			}
			{
				cRZString text;
				text.Sprintf(" EQ: %f HQ: %f", GetResidentialSimulator()->GetCellEQ(cellX, cellZ), GetResidentialSimulator()->GetCellHQ(cellX, cellZ));
				extra += text;
			}
			{
				cRZString cellText;
				DescribeCell(zone, position, cellText);
				if (query.Strlen() > 10)
					extra2.Sprintf("[Building %s] [Lot: %s] %s\n", name.c_str(), lotName.c_str(), query.c_str());
				else
					extra2.Sprintf("[Building %s] [Lot: %s]\n", name.c_str(), lotName.c_str());
				query.Sprintf("Query cell (%d, %d): %s\n", cellX, cellZ, cellText.c_str());
			}
		}
	}
	if (building)
		building->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004D4140
// needs-merge-with: src/game/cSC4ViewInputControlQuery/GM1239_004C4C90_M.cpp src/game/cSC4ViewInputControlQuery/SUB12220154_004CD820_MU.cpp src/game/cSC4ViewInputControlQuery/SUB12222137_004CF2B0_MU.cpp
