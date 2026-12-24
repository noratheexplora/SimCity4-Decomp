#include <stdarg.h>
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
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_004CF2B0 {
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold_004CF2B0 { cIGZAllocatorService_004CF2B0 *p; ~AllocHold_004CF2B0(); };   // 0x411870
extern cIGZAllocatorService_004CF2B0 *gListAllocService_004CF2B0;   // 0xB207E4

template <class T> class ListAlloc_004CF2B0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_004CF2B0<U> other; };
	ListAlloc_004CF2B0() {}
	ListAlloc_004CF2B0(const ListAlloc_004CF2B0 &) {}
	template <class U> ListAlloc_004CF2B0(const ListAlloc_004CF2B0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_004CF2B0 *Service_004CF2B0()
	{
		if (gListAllocService_004CF2B0 == 0)
		{
			AllocHold_004CF2B0 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_004CF2B0 = hold.p;
		}
		return gListAllocService_004CF2B0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_004CF2B0()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_004CF2B0()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_004CF2B0<T> &, const ListAlloc_004CF2B0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_004CF2B0<T> &, const ListAlloc_004CF2B0<U> &) { return false; }

struct cSC4Cell_004CF2B0
{
	int x, z;
};
struct cSC4CellRect_004CF2B0
{
	cSC4Cell_004CF2B0 topLeft, bottomRight;
};
struct cS3DVector3_004CF2B0 { float x, y, z; };

class cISCPropertyHolder_004CF2B0;
class cISC4Occupant_004CF2B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual cISCPropertyHolder_004CF2B0 *AsPropertyHolder_004CF2B0();   // +0x18
	virtual uint32_t GetType_004CF2B0();   // +0x1c
	virtual void GetPosition_004CF2B0(cS3DVector3_004CF2B0 &position);   // +0x20
};
struct cBuildingLevel_004CF2B0 { int field_0x00; int wealth; uint16_t capacity; };
class cISC4BuildingOccupant_004CF2B0 : public cIGZUnknown
{
public:
	virtual cISC4Occupant_004CF2B0 *AsOccupant_004CF2B0();   // +0x0c
	virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0();
	virtual const cBuildingLevel_004CF2B0 *GetLevel_004CF2B0();   // +0x2c
	virtual void vfn_0x30_004CF2B0();
	virtual const cIGZString &GetName();   // +0x34
};
class cISC4LotConfiguration_004CF2B0 : public cIGZUnknown
{
public:
	virtual uint32_t GetID();   // +0x0c
	virtual void GetName_004CF2B0(cRZString &name);   // +0x10
};
class cISC4Lot_004CF2B0 : public cIGZUnknown
{
public:
	virtual int GetID();   // +0x0c
	virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0();
	virtual cISC4LotConfiguration_004CF2B0 *GetLotConfiguration_004CF2B0();   // +0x24
	virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0(); virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0();
	virtual void GetBoundingRect_004CF2B0(cSC4CellRect_004CF2B0 &bounds);   // +0x38
	virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0(); 
	virtual float GetSlope();   // +0x48
	 virtual void vfn_0x4c_004CF2B0(); virtual void vfn_0x50_004CF2B0();
	virtual void GetLocation_004CF2B0(int &x, int &z);   // +0x54
	virtual void GetSize(uint8_t &width, uint8_t &depth);   // +0x58
	virtual int GetFacing();   // +0x5c
	 virtual void vfn_0x60_004CF2B0(); virtual void vfn_0x64_004CF2B0(); virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0();
	virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0(); virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0(); virtual void vfn_0x80_004CF2B0(); 
	virtual int GetState();   // +0x84
	virtual void vfn_0x88_004CF2B0(); 
	virtual int GetCondition_004CF2B0();   // +0x8c
	 virtual void vfn_0x90_004CF2B0(); virtual void vfn_0x94_004CF2B0(); virtual void vfn_0x98_004CF2B0(); virtual void vfn_0x9c_004CF2B0();
	virtual void vfn_0xa0_004CF2B0(); 
	virtual int GetFormerWealth_004CF2B0();   // +0xa4
	 virtual void vfn_0xa8_004CF2B0(); virtual void vfn_0xac_004CF2B0(); virtual void vfn_0xb0_004CF2B0(); 
	virtual int GetVacateReason_004CF2B0();   // +0xb4
	virtual void vfn_0xb8_004CF2B0(); virtual void vfn_0xbc_004CF2B0();
	virtual cISC4BuildingOccupant_004CF2B0 *GetBuilding_004CF2B0();   // +0xc0
	virtual void vfn_0xc4_004CF2B0(); virtual void vfn_0xc8_004CF2B0(); virtual void vfn_0xcc_004CF2B0();
	virtual uint16_t GetCapacity(int developer, int flag);   // +0xd0
	virtual void vfn_0xd4_004CF2B0(); virtual void vfn_0xd8_004CF2B0(); virtual void vfn_0xdc_004CF2B0(); virtual void vfn_0xe0_004CF2B0(); virtual void vfn_0xe4_004CF2B0(); virtual void vfn_0xe8_004CF2B0();
	virtual cISC4Lot_004CF2B0 *GetWorkplaceLot_004CF2B0();   // +0xec
	virtual void vfn_0xf0_004CF2B0(); virtual void vfn_0xf4_004CF2B0();
	virtual void GetPopulationShares(std::map<uint32_t, float> &shares);   // +0xf8
	virtual void vfn_0xfc_004CF2B0();
	virtual void GetJobs(float *jobs);   // +0x100
};
class cISC4LotManager_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual cISC4Lot_004CF2B0 *GetLot(int x, int z, bool create);   // +0x18
	virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0(); virtual void vfn_0x30_004CF2B0();
	virtual void vfn_0x34_004CF2B0();
	virtual cISC4Lot_004CF2B0 *GetOccupantLot_004CF2B0(cISC4Occupant_004CF2B0 *occupant);   // +0x38
};
class cISC4View3DWin_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0();
	virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0(); virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0();
	virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0(); virtual void vfn_0x50_004CF2B0(); virtual void vfn_0x54_004CF2B0(); virtual void vfn_0x58_004CF2B0(); virtual void vfn_0x5c_004CF2B0();
	virtual void vfn_0x60_004CF2B0(); virtual void vfn_0x64_004CF2B0(); virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0(); virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0();
	virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0(); virtual void vfn_0x80_004CF2B0(); virtual void vfn_0x84_004CF2B0(); virtual void vfn_0x88_004CF2B0(); virtual void vfn_0x8c_004CF2B0();
	virtual bool PickTerrain_004CF2B0(int x, int y, cS3DVector3_004CF2B0 &position, bool flag);   // +0x90
};
class cISC4City_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0();
	virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0(); virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0();
	virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0(); virtual void vfn_0x50_004CF2B0(); virtual void vfn_0x54_004CF2B0(); virtual void vfn_0x58_004CF2B0(); virtual void vfn_0x5c_004CF2B0();
	virtual void vfn_0x60_004CF2B0(); virtual void vfn_0x64_004CF2B0(); virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0(); virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0();
	virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0(); virtual void vfn_0x80_004CF2B0(); virtual void vfn_0x84_004CF2B0(); virtual void vfn_0x88_004CF2B0(); virtual void vfn_0x8c_004CF2B0();
	virtual void vfn_0x90_004CF2B0(); virtual void vfn_0x94_004CF2B0(); virtual void vfn_0x98_004CF2B0(); virtual void vfn_0x9c_004CF2B0(); virtual void vfn_0xa0_004CF2B0(); virtual void vfn_0xa4_004CF2B0();
	virtual void vfn_0xa8_004CF2B0(); virtual void vfn_0xac_004CF2B0(); virtual void vfn_0xb0_004CF2B0(); virtual void vfn_0xb4_004CF2B0(); virtual void vfn_0xb8_004CF2B0(); virtual void vfn_0xbc_004CF2B0();
	virtual void vfn_0xc0_004CF2B0(); virtual void vfn_0xc4_004CF2B0(); virtual void vfn_0xc8_004CF2B0(); virtual void vfn_0xcc_004CF2B0(); virtual void vfn_0xd0_004CF2B0(); virtual void vfn_0xd4_004CF2B0();
	virtual void vfn_0xd8_004CF2B0(); virtual void vfn_0xdc_004CF2B0(); virtual void vfn_0xe0_004CF2B0(); virtual void vfn_0xe4_004CF2B0(); virtual void vfn_0xe8_004CF2B0(); virtual void vfn_0xec_004CF2B0();
	virtual void vfn_0xf0_004CF2B0(); virtual void vfn_0xf4_004CF2B0(); virtual void vfn_0xf8_004CF2B0(); virtual void vfn_0xfc_004CF2B0(); virtual void vfn_0x100_004CF2B0(); virtual void vfn_0x104_004CF2B0();
	virtual void vfn_0x108_004CF2B0(); virtual void vfn_0x10c_004CF2B0(); virtual void vfn_0x110_004CF2B0(); virtual void vfn_0x114_004CF2B0(); virtual void vfn_0x118_004CF2B0(); virtual void vfn_0x11c_004CF2B0();
	virtual void vfn_0x120_004CF2B0(); virtual void vfn_0x124_004CF2B0(); virtual void vfn_0x128_004CF2B0(); virtual void vfn_0x12c_004CF2B0(); virtual void vfn_0x130_004CF2B0(); virtual void vfn_0x134_004CF2B0();
	virtual void vfn_0x138_004CF2B0(); virtual void vfn_0x13c_004CF2B0(); virtual void vfn_0x140_004CF2B0(); virtual void vfn_0x144_004CF2B0(); virtual void vfn_0x148_004CF2B0(); virtual void vfn_0x14c_004CF2B0();
	virtual void vfn_0x150_004CF2B0(); virtual void vfn_0x154_004CF2B0(); virtual void vfn_0x158_004CF2B0(); virtual void vfn_0x15c_004CF2B0(); virtual void vfn_0x160_004CF2B0(); virtual void vfn_0x164_004CF2B0();
	virtual void vfn_0x168_004CF2B0(); virtual void vfn_0x16c_004CF2B0(); virtual void vfn_0x170_004CF2B0(); virtual void vfn_0x174_004CF2B0(); virtual void vfn_0x178_004CF2B0();
	virtual void PositionToCell_004CF2B0(float x, float z, int &cellX, int &cellZ);   // +0x17c
	virtual void vfn_0x180_004CF2B0();
	virtual void CellToPosition_004CF2B0(int cellX, int cellZ, float &x, float &z);   // +0x184
};
class cISC4ZoneManager_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0();
	virtual uint32_t GetZone_004CF2B0(int x, int z);   // +0x30
};
class cIGZAudio_004CF2B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0();
	virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0();
	virtual void PlaySound_004CF2B0(int count, uint32_t id, int a, int b, int c);   // +0x2c
};
class cISC4NetworkPiece_004CF2B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0();
	virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0(); virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0();
	virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0(); virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0(); virtual void vfn_0x50_004CF2B0();
	virtual void vfn_0x54_004CF2B0(); virtual void vfn_0x58_004CF2B0();
	virtual int GetPieceID_004CF2B0();   // +0x5c
	virtual uint8_t GetRotation_004CF2B0();   // +0x60
	virtual char GetFlip_004CF2B0();   // +0x64
	virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0(); virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0(); virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0();
	virtual void vfn_0x80_004CF2B0(); virtual void vfn_0x84_004CF2B0(); virtual void vfn_0x88_004CF2B0(); virtual void vfn_0x8c_004CF2B0(); virtual void vfn_0x90_004CF2B0(); virtual void vfn_0x94_004CF2B0();
	virtual void vfn_0x98_004CF2B0(); virtual void vfn_0x9c_004CF2B0(); virtual void vfn_0xa0_004CF2B0(); virtual void vfn_0xa4_004CF2B0(); virtual void vfn_0xa8_004CF2B0(); virtual void vfn_0xac_004CF2B0();
	virtual void vfn_0xb0_004CF2B0(); virtual void vfn_0xb4_004CF2B0(); virtual void vfn_0xb8_004CF2B0(); virtual void vfn_0xbc_004CF2B0(); virtual void vfn_0xc0_004CF2B0(); virtual void vfn_0xc4_004CF2B0();
	virtual void vfn_0xc8_004CF2B0(); virtual void vfn_0xcc_004CF2B0(); virtual void vfn_0xd0_004CF2B0(); virtual void vfn_0xd4_004CF2B0(); virtual void vfn_0xd8_004CF2B0(); virtual void vfn_0xdc_004CF2B0();
	virtual void vfn_0xe0_004CF2B0(); virtual void vfn_0xe4_004CF2B0(); virtual void vfn_0xe8_004CF2B0(); virtual void vfn_0xec_004CF2B0(); virtual void vfn_0xf0_004CF2B0(); virtual void vfn_0xf4_004CF2B0();
	virtual void vfn_0xf8_004CF2B0(); virtual void vfn_0xfc_004CF2B0(); virtual void vfn_0x100_004CF2B0(); virtual void vfn_0x104_004CF2B0(); virtual void vfn_0x108_004CF2B0(); virtual void vfn_0x10c_004CF2B0();
	virtual void vfn_0x110_004CF2B0(); virtual void vfn_0x114_004CF2B0(); virtual void vfn_0x118_004CF2B0(); virtual void vfn_0x11c_004CF2B0(); virtual void vfn_0x120_004CF2B0(); virtual void vfn_0x124_004CF2B0();
	virtual void vfn_0x128_004CF2B0(); virtual void vfn_0x12c_004CF2B0(); virtual void vfn_0x130_004CF2B0(); virtual void vfn_0x134_004CF2B0(); virtual void vfn_0x138_004CF2B0(); virtual void vfn_0x13c_004CF2B0();
	virtual void vfn_0x140_004CF2B0(); virtual void vfn_0x144_004CF2B0(); virtual void vfn_0x148_004CF2B0(); virtual void vfn_0x14c_004CF2B0(); virtual void vfn_0x150_004CF2B0(); virtual void vfn_0x154_004CF2B0();
	virtual void vfn_0x158_004CF2B0(); virtual void vfn_0x15c_004CF2B0(); virtual void vfn_0x160_004CF2B0(); virtual void vfn_0x164_004CF2B0(); virtual void vfn_0x168_004CF2B0(); virtual void vfn_0x16c_004CF2B0();
	virtual void vfn_0x170_004CF2B0(); virtual void vfn_0x174_004CF2B0(); virtual void vfn_0x178_004CF2B0(); virtual void vfn_0x17c_004CF2B0();
	virtual void GetModelInfo_004CF2B0(uint32_t &id, cS3DVector3_004CF2B0 &position, float *floorHeights, float &modelHeight);   // +0x180
};
class cISC4NetworkOccupant_004CF2B0 : public cISC4NetworkPiece_004CF2B0, public cISC4Occupant_004CF2B0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cTrafficVolume_004CF2B0 { uint16_t density[4][4]; uint16_t count; };
class cISCGrid_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0();
	virtual uint8_t GetCell(int x, int z);   // +0x1c
};
class cISCCongestionMap_004CF2B0;
class cISC4TrafficSimulator_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0();
	virtual cISCGrid_004CF2B0 *GetVolumeMap_004CF2B0();   // +0x20
	virtual cISCGrid_004CF2B0 *GetCongestionVolumeMap_004CF2B0();   // +0x24
	virtual cISCCongestionMap_004CF2B0 *GetCongestionMap_004CF2B0();   // +0x28
	 virtual void vfn_0x2c_004CF2B0();
	virtual cTrafficVolume_004CF2B0 *GetVolume_004CF2B0(int x, int z, int travelType, int direction);   // +0x30
	virtual cISCGrid_004CF2B0 *GetTripLengthMap_004CF2B0();   // +0x34
	virtual float GetMaximumTripLength_004CF2B0();   // +0x38
	virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0(); virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0();
	virtual int GetJobs_004CF2B0(int lot, int wealth);   // +0x50
	virtual void vfn_0x54_004CF2B0(); virtual void vfn_0x58_004CF2B0();
	virtual float GetCapacity(int type, int x, int z);   // +0x5c
};
class cISC4ResidentialSimulator_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0();
	virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0(); virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0();
	virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0(); virtual void vfn_0x50_004CF2B0(); virtual void vfn_0x54_004CF2B0(); virtual void vfn_0x58_004CF2B0(); virtual void vfn_0x5c_004CF2B0();
	virtual void vfn_0x60_004CF2B0(); virtual void vfn_0x64_004CF2B0(); virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0(); virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0();
	virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0(); virtual void vfn_0x80_004CF2B0(); virtual void vfn_0x84_004CF2B0(); virtual void vfn_0x88_004CF2B0();
	virtual float GetEducation_004CF2B0(int x, int z);   // +0x8c
	virtual float GetHealth_004CF2B0(int x, int z);   // +0x90
};
typedef std::list<cISC4Occupant_004CF2B0 *, ListAlloc_004CF2B0<cISC4Occupant_004CF2B0 *> > tOccupantList_004CF2B0;
class cISC4OccupantManager_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0();
	virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0(); virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0();
	virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0(); virtual void vfn_0x50_004CF2B0(); virtual void vfn_0x54_004CF2B0(); virtual void vfn_0x58_004CF2B0(); virtual void vfn_0x5c_004CF2B0();
	virtual void vfn_0x60_004CF2B0(); virtual void vfn_0x64_004CF2B0(); virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0(); virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0();
	virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0(); virtual void vfn_0x80_004CF2B0();
	virtual bool GetOccupant_004CF2B0(cISC4Occupant_004CF2B0 **occupant, int x, int z, uint32_t type);   // +0x84
	virtual void vfn_0x88_004CF2B0(); virtual void vfn_0x8c_004CF2B0(); virtual void vfn_0x90_004CF2B0(); virtual void vfn_0x94_004CF2B0(); virtual void vfn_0x98_004CF2B0(); virtual void vfn_0x9c_004CF2B0();
	virtual void vfn_0xa0_004CF2B0();
	virtual void GetOccupants_004CF2B0(tOccupantList_004CF2B0 &occupants, const cSC4Cell_004CF2B0 &first, const cSC4Cell_004CF2B0 &last, uint32_t type, int flag);   // +0xa4
	virtual void vfn_0xa8_004CF2B0(); virtual void vfn_0xac_004CF2B0(); virtual void vfn_0xb0_004CF2B0(); virtual void vfn_0xb4_004CF2B0(); virtual void vfn_0xb8_004CF2B0(); virtual void vfn_0xbc_004CF2B0();
	virtual void ReleaseOccupants_004CF2B0(tOccupantList_004CF2B0 &occupants);   // +0xc0
};
class cISC4OccupantFilter_004CF2B0 : public cIGZUnknown
{
public:
	virtual bool IsOccupantIncluded_004CF2B0(cISC4Occupant_004CF2B0 *occupant);
};
class cOccupantFilterBase_004CF2B0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	uint32_t refCount;
};
class cSC4OccupantFilter_004CF2B0 : public cISC4OccupantFilter_004CF2B0, public cOccupantFilterBase_004CF2B0
{
public:
	cSC4OccupantFilter_004CF2B0();                      // 0x005EA080
};
void *AllocateObject_004CF2B0(size_t size);             // 0x005E55E0
class cQueryOccupantFilter_004CF2B0 : public cSC4OccupantFilter_004CF2B0    // vtables 0x00A90B18, 0x00A90B00
{
public:
	void *operator new(size_t size) { return AllocateObject_004CF2B0(size); }
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsOccupantIncluded_004CF2B0(cISC4Occupant_004CF2B0 *occupant);
};
class cISC4PickedObject_004CF2B0 : public cIGZUnknown
{
public:
	virtual cIGZUnknown *GetOwner_004CF2B0();   // +0x0c
};
class cISC43DRender_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0();
	virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0(); virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0();
	virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0(); virtual void vfn_0x50_004CF2B0(); virtual void vfn_0x54_004CF2B0(); virtual void vfn_0x58_004CF2B0(); virtual void vfn_0x5c_004CF2B0();
	virtual void vfn_0x60_004CF2B0(); virtual void vfn_0x64_004CF2B0(); virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0(); virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0();
	virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0(); virtual void vfn_0x80_004CF2B0(); virtual void vfn_0x84_004CF2B0(); virtual void vfn_0x88_004CF2B0(); virtual void vfn_0x8c_004CF2B0();
	virtual void vfn_0x90_004CF2B0(); virtual void vfn_0x94_004CF2B0(); virtual void vfn_0x98_004CF2B0(); virtual void vfn_0x9c_004CF2B0(); virtual void vfn_0xa0_004CF2B0(); virtual void vfn_0xa4_004CF2B0();
	virtual void vfn_0xa8_004CF2B0(); virtual void vfn_0xac_004CF2B0(); virtual void vfn_0xb0_004CF2B0(); virtual void vfn_0xb4_004CF2B0(); virtual void vfn_0xb8_004CF2B0(); virtual void vfn_0xbc_004CF2B0();
	virtual void vfn_0xc0_004CF2B0(); virtual void vfn_0xc4_004CF2B0(); virtual void vfn_0xc8_004CF2B0(); virtual void vfn_0xcc_004CF2B0(); virtual void vfn_0xd0_004CF2B0(); virtual void vfn_0xd4_004CF2B0();
	virtual void vfn_0xd8_004CF2B0(); virtual void vfn_0xdc_004CF2B0(); virtual void vfn_0xe0_004CF2B0(); virtual void vfn_0xe4_004CF2B0(); virtual void vfn_0xe8_004CF2B0(); virtual void vfn_0xec_004CF2B0();
	virtual void vfn_0xf0_004CF2B0(); virtual void vfn_0xf4_004CF2B0(); virtual void vfn_0xf8_004CF2B0(); virtual void vfn_0xfc_004CF2B0(); virtual void vfn_0x100_004CF2B0();
	virtual bool Pick_004CF2B0(int x, int y, cISC4OccupantFilter_004CF2B0 *filter, cISC4PickedObject_004CF2B0 **picked);   // +0x104
};
struct cBuildingInfo_004CF2B0
{
	// 0x00414210 (integrated); body visible, because DescribeQuery frees the name without a vtable store.
	cBuildingInfo_004CF2B0() : field_0x28_004CF2B0(0), field_0x2c_004CF2B0(0), field_0x34_004CF2B0(0) {}
	cRZString name;
	int field_0x14[5];
	int field_0x28_004CF2B0, field_0x2c_004CF2B0, field_0x30, field_0x34_004CF2B0;
	int field_0x38[2];
};

extern cISC4View3DWin_004CF2B0 *DAT_00b43dc4_004CF2B0;
extern cISC43DRender_004CF2B0 *DAT_00b43dd0_004CF2B0;
extern cISC4LotManager_004CF2B0 *DAT_00b43d08_004CF2B0;
extern cISC4City_004CF2B0 *DAT_00b43cec_004CF2B0;
extern cISC4ZoneManager_004CF2B0 *DAT_00b43d14_004CF2B0;
extern cIGZAudio_004CF2B0 *DAT_00b43cb8_004CF2B0;
extern cISC4TrafficSimulator_004CF2B0 *DAT_00b43da8_004CF2B0;
extern cISC4ResidentialSimulator_004CF2B0 *DAT_00b43da4_004CF2B0;
extern cISC4OccupantManager_004CF2B0 *DAT_00b43d0c_004CF2B0;

bool GetUint32Property_004CF2B0(cISCPropertyHolder_004CF2B0 *properties, uint32_t id, uint32_t &value);   // 0x005FD480
void ShowOccupantSelected_004CF2B0(cISC4Occupant_004CF2B0 *occupant);                     // 0x004C4F40
void ShowNetworkQuery_004CF2B0(cISC4Occupant_004CF2B0 *occupant);                         // 0x004CC6E0
void ShowBuildingQuery_004CF2B0(cISC4Occupant_004CF2B0 *occupant);                        // 0x004D3C30
void ShowZoneQuery_004CF2B0(uint32_t zone, int x, int z);                             // 0x004CCCB0
void DumpCellInfo_004CF2B0(int x, int z);                                        // 0x004D12A0
void DescribeOccupant_004CF2B0(cISC4Occupant_004CF2B0 *occupant, cRZString &description); // 0x004CCF60

// 0x004C4C90 (integrated, GM1239_004C4C90_M.cpp)
#pragma code_seg()

// The strings filled by the next three functions are freed without a vtable store in DescribeQuery, so their
// bodies were visible there. 004CD820 is integrated, 004CE8A0 is submissions/improved/004CE8A0.cpp (0.042).
class cISCFloatGrid_004CF2B0;
class cISC4LandValueSimulator_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0();
	virtual int GetWealth_004CF2B0(int x, int z);   // +0x14
	virtual uint8_t GetIntrinsicValue_004CF2B0(int x, int z);   // +0x18
	virtual cISCGrid_004CF2B0 *GetLandValueMap_004CF2B0();   // +0x1c
	virtual void vfn_0x20_004CF2B0();
	virtual cISCFloatGrid_004CF2B0 *GetSlopeMap_004CF2B0();   // +0x24
};
class cISTETerrain_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0();
	virtual void vfn_0x30_004CF2B0();
	virtual float GetAltitude_004CF2B0(float x, float z);   // +0x34
};
class cISC4PowerSimulator_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0();
	virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0(); virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0();
	virtual void vfn_0x48_004CF2B0();
	virtual bool IsPowered_004CF2B0(int x, int z);   // +0x4c
};
class cISC4PollutionSimulator_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0();
	virtual void GetAirPollution_004CF2B0(int x, int z, int &value);   // +0x1c
	virtual void GetWaterPollution_004CF2B0(int x, int z, int &value);   // +0x20
	virtual void GetGarbage_004CF2B0(int x, int z, int &value);   // +0x24
	virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0(); virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0(); virtual void vfn_0x3c_004CF2B0();
	virtual char GetRadiation_004CF2B0(int x, int z);   // +0x40
};
class cISC4FlammabilitySimulator_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0();
	virtual cISCGrid_004CF2B0 *GetFlammabilityMap_004CF2B0();   // +0x14
};
class cISC4LandfillSimulator_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0();
	virtual void GetCapacity(unsigned int &used, unsigned int &total);   // +0x28
};
extern cISC4LandValueSimulator_004CF2B0 *gLandValueSimulator_004CF2B0;        // 0x00B43D88
extern cISTETerrain_004CF2B0 *gTerrain_004CF2B0;                              // 0x00B43CF4
extern cISC4PowerSimulator_004CF2B0 *gPowerSimulator_004CF2B0;                // 0x00B43DA0
extern cISC4PollutionSimulator_004CF2B0 *gPollutionSimulator_004CF2B0;        // 0x00B43D9C
extern cISC4FlammabilitySimulator_004CF2B0 *gFlammabilitySimulator_004CF2B0;  // 0x00B43D7C
extern cISC4LandfillSimulator_004CF2B0 *gLandfillSimulator_004CF2B0;          // 0x00B43D28
extern const char *gNetworkNames_004CF2B0[6];                        // 0x00B0972C
extern const char *gTravelTypeNames_004CF2B0[9];                     // 0x00B09708
class cISC4PopulationMap_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0();
	virtual int16_t GetCell(int x, int z);   // +0x1c
};
class cISC4Developer_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual int GetGroup();   // +0x18
	virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0(); virtual void vfn_0x30_004CF2B0();
	virtual cISC4PopulationMap_004CF2B0 *GetPopulationMap();   // +0x34
};
class cSC4TractDeveloper_004CF2B0;
class cISC4DeveloperManager_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0();
	virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0();
	virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0(); virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0();
	virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0(); virtual void vfn_0x50_004CF2B0(); virtual void vfn_0x54_004CF2B0(); virtual void vfn_0x58_004CF2B0(); virtual void vfn_0x5c_004CF2B0();
	virtual void vfn_0x60_004CF2B0(); virtual void vfn_0x64_004CF2B0(); virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0(); virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0();
	virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0();
	virtual cISC4Developer_004CF2B0 *GetDeveloper(uint32_t purpose);   // +0x80
	virtual void vfn_0x84_004CF2B0(); virtual void vfn_0x88_004CF2B0();
	virtual cSC4TractDeveloper_004CF2B0 *GetTractDeveloper_004CF2B0();   // +0x8c
};
extern cISC4DeveloperManager_004CF2B0 *gDeveloperManager_004CF2B0;
template <class T> class cISC4SimMap_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0();
	virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0();
	virtual T GetCell(int x, int z);                             // +0x1C
};
class cISC4DemandMaps_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0();
	virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0();
	virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0(); virtual void vfn_0x30_004CF2B0();
	virtual cISC4SimMap_004CF2B0<int16_t> *GetDemandMap_004CF2B0();                   // +0x34
	virtual cISC4SimMap_004CF2B0<uint16_t> *GetCapacityMap_004CF2B0();                // +0x38
	virtual void vfn_0x3c_004CF2B0();
	virtual cISC4SimMap_004CF2B0<uint16_t> *GetMaximumCapacityMap_004CF2B0();         // +0x40
};
class cISC4DemandSimulator_004CF2B0                                       // 0xB43D68
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0();
	virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0();
	virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0(); virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0();
	virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0(); virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0();
	virtual void vfn_0x50_004CF2B0(); virtual void vfn_0x54_004CF2B0(); virtual void vfn_0x58_004CF2B0(); virtual void vfn_0x5c_004CF2B0(); virtual void vfn_0x60_004CF2B0();
	virtual void vfn_0x64_004CF2B0(); virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0(); virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0();
	virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0();
	virtual cISC4DemandMaps_004CF2B0 *GetDemand_004CF2B0(int purpose);             // +0x80
};
extern cISC4DemandSimulator_004CF2B0 *gDemandSimulator_004CF2B0;
#pragma code_seg()

class cISCFloatGrid_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0();
	virtual float GetCell(int x, int z);   // +0x1c
};
class cISCCongestionMap_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0();
	virtual uint8_t GetCell(int x, int z);   // +0x1c
};
class cISC4RegionalCity_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0(); virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0(); virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0(); virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0(); virtual void vfn_0x50_004CF2B0(); virtual void vfn_0x54_004CF2B0(); virtual void vfn_0x58_004CF2B0(); virtual void vfn_0x5c_004CF2B0(); virtual void vfn_0x60_004CF2B0(); virtual void vfn_0x64_004CF2B0(); virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0(); virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0(); virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0(); virtual void vfn_0x80_004CF2B0();
	virtual void GetName_004CF2B0(cRZString &name);   // +0x84
};
class cISC4NeighborManager_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0();
	virtual cIGZUnknown *GetConnection_004CF2B0(int networkType, int x, int z);   // +0x2c
	virtual cISC4RegionalCity_004CF2B0 *GetNeighborCity_004CF2B0(int x, int z);   // +0x30
};
class cISC4CityInfo_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0(); virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0(); virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0(); virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0(); virtual void vfn_0x50_004CF2B0(); virtual void vfn_0x54_004CF2B0(); virtual void vfn_0x58_004CF2B0(); virtual void vfn_0x5c_004CF2B0(); virtual void vfn_0x60_004CF2B0(); virtual void vfn_0x64_004CF2B0(); virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0(); virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0(); virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0(); virtual void vfn_0x80_004CF2B0(); virtual void vfn_0x84_004CF2B0(); virtual void vfn_0x88_004CF2B0(); virtual void vfn_0x8c_004CF2B0(); virtual void vfn_0x90_004CF2B0(); virtual void vfn_0x94_004CF2B0(); virtual void vfn_0x98_004CF2B0(); virtual void vfn_0x9c_004CF2B0(); virtual void vfn_0xa0_004CF2B0();
	virtual void GetCityName_004CF2B0(cRZString &name, int flag);   // +0xa4
};
class cISC4App_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0();
	virtual cISC4CityInfo_004CF2B0 *GetCityInfo_004CF2B0();   // +0x1c
};
class cISC4WaterSimulator_004CF2B0
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0();
	virtual bool IsWatered_004CF2B0(int x, int z);   // +0x2c
};
class cISC4NetworkTile_004CF2B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0(); virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0(); virtual void vfn_0x38_004CF2B0(); virtual void vfn_0x3c_004CF2B0(); virtual void vfn_0x40_004CF2B0(); virtual void vfn_0x44_004CF2B0(); virtual void vfn_0x48_004CF2B0(); virtual void vfn_0x4c_004CF2B0(); virtual void vfn_0x50_004CF2B0(); virtual void vfn_0x54_004CF2B0();
	virtual bool HasNetwork_004CF2B0(int networkType);   // +0x58
	virtual void vfn_0x5c_004CF2B0(); virtual void vfn_0x60_004CF2B0(); virtual void vfn_0x64_004CF2B0(); virtual void vfn_0x68_004CF2B0(); virtual void vfn_0x6c_004CF2B0(); virtual void vfn_0x70_004CF2B0(); virtual void vfn_0x74_004CF2B0(); virtual void vfn_0x78_004CF2B0(); virtual void vfn_0x7c_004CF2B0(); virtual void vfn_0x80_004CF2B0(); virtual void vfn_0x84_004CF2B0(); virtual void vfn_0x88_004CF2B0(); virtual void vfn_0x8c_004CF2B0(); virtual void vfn_0x90_004CF2B0(); virtual void vfn_0x94_004CF2B0(); virtual void vfn_0x98_004CF2B0(); virtual void vfn_0x9c_004CF2B0(); virtual void vfn_0xa0_004CF2B0(); virtual void vfn_0xa4_004CF2B0(); virtual void vfn_0xa8_004CF2B0(); virtual void vfn_0xac_004CF2B0(); virtual void vfn_0xb0_004CF2B0(); virtual void vfn_0xb4_004CF2B0(); virtual void vfn_0xb8_004CF2B0();
	virtual bool IsConnected_004CF2B0(int side, int networkType);   // +0xbc
};
struct cPosition_004CF2B0 { float x, z; };
class cSC4ConstructionOccupant_004CF2B0 : public cIGZUnknown
{
public:
	char pad_0x04[0x13c];   // TODO(layout): members not used here
	int state;              // +0x140
};
class cSC4DevelopmentAttemptLog_004CF2B0;
class cSC4TractDeveloper_004CF2B0
{
public:
	cSC4DevelopmentAttemptLog_004CF2B0 *GetLastBuild_004CF2B0(int x, int z, std::list<int> purposes);   // 0x00705E90
	cSC4DevelopmentAttemptLog_004CF2B0 *GetLastFailedBuild_004CF2B0(int x, int z, uint32_t purpose);    // 0x00705FA0
};
class cRZOFStream_004CF2B0   // 0x18 bytes
{
public:
	virtual void vfn_0x00_004CF2B0(); virtual void vfn_0x04_004CF2B0(); virtual void vfn_0x08_004CF2B0(); virtual void vfn_0x0c_004CF2B0(); virtual void vfn_0x10_004CF2B0(); virtual void vfn_0x14_004CF2B0(); virtual void vfn_0x18_004CF2B0(); virtual void vfn_0x1c_004CF2B0(); virtual void vfn_0x20_004CF2B0(); virtual void vfn_0x24_004CF2B0(); virtual void vfn_0x28_004CF2B0(); virtual void vfn_0x2c_004CF2B0(); virtual void vfn_0x30_004CF2B0(); virtual void vfn_0x34_004CF2B0();
	virtual void Write(const char *text);   // +0x38
	cRZOFStream_004CF2B0(const char *path, bool binary, bool b, bool c, bool append);   // 0x0092CEF6
	~cRZOFStream_004CF2B0();                                                        // 0x0092B9C3
	void Close();                                                                    // 0x0092BCF7
private:
	char pad_0x04[0x14];   // TODO(layout): integrated in o1/cRZOFStream
};
extern cISC4App_004CF2B0 *gApp_004CF2B0;                               // 0x00B43D5C
extern cISC4WaterSimulator_004CF2B0 *gWaterSimulator_004CF2B0;         // 0x00B43D94
extern cISC4NeighborManager_004CF2B0 *gNeighborManager_004CF2B0;       // 0x00B43D8C
void WriteDesirabilityEquation_004CF2B0(int x, int z, int purpose);     // 0x004C9520
void PrintDevelopmentAttempts_004CF2B0(cSC4DevelopmentAttemptLog_004CF2B0 *log);   // 0x004CE440
bool IsCellOutsideCity_004CF2B0(int x, int z, int flag);                // 0x006CE7A0

// file-static: 0x004D12A0 reads a vtable before it stores this pointer
static cRZOFStream_004CF2B0 *gDebugStream_004CF2B0;                    // 0x00B21850
int FormatText_004CF2B0(char *buffer, int size, const char *format, va_list arguments);   // 0x009EFBC1
#pragma code_seg(".text$004C3750")
// (integrated, GM83_004C3750_M.cpp)
void DebugPrintf_004CF2B0(const char *format, ...)
{
	char text[0x200];
	va_list arguments;
	va_start(arguments, format);
	FormatText_004CF2B0(text, 0x1ff, format, arguments);
	text[0x1ff] = 0;
	if (gDebugStream_004CF2B0)
		gDebugStream_004CF2B0->Write(text);
}
#pragma code_seg(".text$004C6A60")
// Writes the name of the neighbor city at the other end of a network connection.
static __declspec(noinline) void PrintNeighborConnection_004CF2B0(int networkType, int x, int z)
{
	cISC4NeighborManager_004CF2B0 *neighborManager = gNeighborManager_004CF2B0;
	if (IsCellOutsideCity_004CF2B0(x, z, 0) && neighborManager->GetConnection_004CF2B0(networkType, x, z))
	{
		cRZString cityName("SimNation");
		cISC4RegionalCity_004CF2B0 *city = neighborManager->GetNeighborCity_004CF2B0(x, z);
		if (city)
			city->GetName_004CF2B0(cityName);
		DebugPrintf_004CF2B0("-> %s ", cityName.c_str());
	}
}
#pragma code_seg()

#pragma code_seg(".text$004CF2B0")
// (this body compiles to the bytes of 0x004CF2B0)
void DescribeLot_004CF2B0(int x, int z, cRZString &description)
{
	cISC4Lot_004CF2B0 *lot = DAT_00b43d08_004CF2B0->GetLot(x, z, false);
	if (lot)
	{
		std::map<uint32_t, float> shares;
		lot->GetPopulationShares(shares);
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
			cISC4Developer_004CF2B0 *developer = gDeveloperManager_004CF2B0->GetDeveloper(purpose);
			int capacity = lot->GetCapacity(developer->GetGroup(), 0);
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

#pragma code_seg(".text$004D12A0")
// cSC4ViewInputControlQuery::WriteDetailedDebugInfo (name from the Mac version): writes everything known
// about a cell to Query.txt.
void DumpCellInfo_004CF2B0(int x, int z)
{
	cRZOFStream_004CF2B0 stream("Query.txt", true, false, false, false);
	gDebugStream_004CF2B0 = &stream;
	cPosition_004CF2B0 position;
	DAT_00b43cec_004CF2B0->CellToPosition_004CF2B0(x, z, position.x, position.z);
	cSC4TractDeveloper_004CF2B0 *tractDeveloper = gDeveloperManager_004CF2B0->GetTractDeveloper_004CF2B0();

	cRZString cityName;
	gApp_004CF2B0->GetCityInfo_004CF2B0()->GetCityName_004CF2B0(cityName, 0);
	DebugPrintf_004CF2B0("\n");
	DebugPrintf_004CF2B0("|-----------------------------------------------------------\n");
	DebugPrintf_004CF2B0("| Query info for cell (%d, %d) on %s\n", x, z, cityName.c_str());
	DebugPrintf_004CF2B0("|-----------------------------------------------------------\n");

	cSC4CellRect_004CF2B0 lotBounds = { { x, z }, { x, z } };
	cISC4Lot_004CF2B0 *lot = DAT_00b43d08_004CF2B0->GetLot(x, z, false);
	if (lot)
	{
		int lotX, lotZ;
		lot->GetLocation_004CF2B0(lotX, lotZ);
		uint8_t width, depth;
		lot->GetSize(width, depth);
		cSC4CellRect_004CF2B0 bounds;
		lot->GetBoundingRect_004CF2B0(bounds);
		lotBounds = bounds;

		cRZString stateName;
		int state = lot->GetState();
		switch (state)
		{
		case 0: stateName = "created"; break;
		case 1: stateName = "empty"; break;
		case 2: stateName = "constructing"; break;
		case 3: stateName = "occupied"; break;
		case 4: stateName = "vacant"; break;
		case 5: stateName = "destructing"; break;
		case 6: stateName = "destroyed"; break;
		}
		if (state == 3 || state == 4)
		{
			switch (lot->GetCondition_004CF2B0())
			{
			case 0: stateName += " new"; break;
			case 1: stateName += " unpowered"; break;
			case 2: stateName += " distressed1"; break;
			case 3: stateName += " distressed2"; break;
			case 5: stateName += " scorched1"; break;
			case 6: stateName += " scorched2"; break;
			case 4: stateName += " abandoned"; break;
			}
		}

		cRZString facing;
		switch (lot->GetFacing())
		{
		case 0: facing = "north"; break;
		case 1: facing = "east"; break;
		case 2: facing = "south"; break;
		case 3: facing = "west"; break;
		}

		cRZString configurationName("none");
		cISC4LotConfiguration_004CF2B0 *configuration = lot->GetLotConfiguration_004CF2B0();
		if (configuration)
		{
			cRZString name;
			configuration->GetName_004CF2B0(name);
			configurationName.Sprintf("%s_%08x", name.c_str(), configuration->GetID());
		}
		DebugPrintf_004CF2B0("| Lot: (%d, %d) %dx%d, %s-facing, state: %s, configuration: %s\n", lotX, lotZ, width, depth, facing.c_str(), stateName.c_str(), configurationName.c_str());

		if (state == 4)
		{
			cRZString wealth("unknown");
			switch (lot->GetFormerWealth_004CF2B0())
			{
			case 1: wealth = "low"; break;
			case 2: wealth = "medium"; break;
			case 3: wealth = "high"; break;
			}
			cRZString reason("unknown cause");
			switch (lot->GetVacateReason_004CF2B0())
			{
			case 1: reason = "low desirability"; break;
			case 2: reason = "lack of power"; break;
			case 3: reason = "lack of water"; break;
			case 4: reason = "terrible commute"; break;
			case 6: reason = "negative demand"; break;
			case 5: reason = "kicked out"; break;
			}
			DebugPrintf_004CF2B0("| Former occupants were %s wealth and vacated due to %s\n", wealth.c_str(), reason.c_str());
		}
		if (state == 2)
		{
			cISC4Occupant_004CF2B0 *occupant = 0;
			DAT_00b43d0c_004CF2B0->GetOccupant_004CF2B0(&occupant, x, z, 0x096e763c);
			if (occupant)
			{
				cIGZUnknown *construction = 0;
				if (occupant->QueryInterface(0x496e7636, (void **)&construction))
				{
					cSC4ConstructionOccupant_004CF2B0 *constructionOccupant = static_cast<cSC4ConstructionOccupant_004CF2B0 *>(construction);
					cRZString constructionState("error");
					switch (constructionOccupant->state)
					{
					case 0: constructionState = "Build Base"; break;
					case 1: constructionState = "Build Scaffold"; break;
					case 2: constructionState = "Construct Building"; break;
					case 3: constructionState = "Remove Scaffold"; break;
					case 4: constructionState = "Shutdown"; break;
					}
					DebugPrintf_004CF2B0("| Construction occupant state: %s\n", constructionState.c_str());
				}
				occupant->Release();
				if (construction)
					construction->Release();
			}
			else
			{
				DebugPrintf_004CF2B0("| Construction occupant not found\n");
			}
		}

		cISC4TrafficSimulator_004CF2B0 *traffic = DAT_00b43da8_004CF2B0;
		int lotID = lot->GetID();
		int travelJobs1 = traffic->GetJobs_004CF2B0(lotID, 0);
		int travelJobs2 = traffic->GetJobs_004CF2B0(lotID, 1);
		int travelJobs3 = traffic->GetJobs_004CF2B0(lotID, 2);
		float jobs[4];
		lot->GetJobs(jobs);
		cISC4Lot_004CF2B0 *workplace = lot->GetWorkplaceLot_004CF2B0();
		if (workplace)
		{
			int workplaceX, workplaceZ;
			workplace->GetLocation_004CF2B0(workplaceX, workplaceZ);
			DebugPrintf_004CF2B0("| Jobs $%.1f $$%.1f $$$%.1f -> (%d, %d)\n", jobs[1], jobs[2], jobs[3], workplaceX, workplaceZ);
		}
		else
		{
			DebugPrintf_004CF2B0("| Jobs $%.1f $$%.1f $$$%.1f - Travel Jobs $%d $$%d $$$%d\n", jobs[1], jobs[2], jobs[3], travelJobs1, travelJobs2, travelJobs3);
		}
	}

	tOccupantList_004CF2B0 buildings;
	DAT_00b43d0c_004CF2B0->GetOccupants_004CF2B0(buildings, lotBounds.topLeft, lotBounds.bottomRight, 0x278128a0, true);
	cISC4Occupant_004CF2B0 *occupant = 0;
	if (!buildings.empty())
		occupant = buildings.front();
	if (occupant)
	{
		cISC4BuildingOccupant_004CF2B0 *building = 0;
		if (occupant->QueryInterface(0x87dda3a9, (void **)&building))
		{
			cRZString name;
			static_cast<cIGZString &>(name) = building->GetName();
			const cBuildingLevel_004CF2B0 *level = building->GetLevel_004CF2B0();
			if (level->capacity)
			{
				cRZString capacity;
				capacity.Sprintf(", %d", level->capacity);
				name += capacity;
			}
				switch (level->wealth)
				{
				case 1: name += " $"; break;
				case 2: name += " $$"; break;
				case 3: name += " $$$"; break;
				}
			DebugPrintf_004CF2B0("| Building: %s\n", name.c_str());
			building->Release();
		}
		cRZString occupancy;
		DescribeLot_004CF2B0(x, z, occupancy);
		if (!occupancy.empty())
			DebugPrintf_004CF2B0("| Occupancy--building (tract): %s", occupancy.c_str());
	}
	DAT_00b43d0c_004CF2B0->ReleaseOccupants_004CF2B0(buildings);

	int zone = DAT_00b43d14_004CF2B0->GetZone_004CF2B0(x, z);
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
	DebugPrintf_004CF2B0("| Zoned: %s\n", zoneName.c_str());
	DebugPrintf_004CF2B0("| Altitude: %.1f\n", gTerrain_004CF2B0->GetAltitude_004CF2B0(position.x, position.z));

	cISC4LandValueSimulator_004CF2B0 *landValue = gLandValueSimulator_004CF2B0;
	int mapValue = landValue->GetLandValueMap_004CF2B0()->GetCell(x, z);
	int cellValue = landValue->GetIntrinsicValue_004CF2B0(x, z);
	int wealth = landValue->GetWealth_004CF2B0(x, z);
	cRZString wealthName;
	switch (wealth)
	{
	case 1: wealthName = "Low"; break;
	case 2: wealthName = "Medium"; break;
	case 3: wealthName = "High"; break;
	}
	DebugPrintf_004CF2B0("| Land value, intrinsic: %d, total: %d (%s)\n", mapValue, cellValue, wealthName.c_str());
	DebugPrintf_004CF2B0("| Slope: %.1f\n", lot ? lot->GetSlope() : landValue->GetSlopeMap_004CF2B0()->GetCell(x, z));
	DebugPrintf_004CF2B0("| Powered: %s\n", gPowerSimulator_004CF2B0->IsPowered_004CF2B0(x, z) ? "yes" : "no");
	DebugPrintf_004CF2B0("| Watered: %s\n", gWaterSimulator_004CF2B0->IsWatered_004CF2B0(x, z) ? "yes" : "no");
	if (zone == 14)
	{
		uint32_t used = 0;
		uint32_t total = 0;
		gLandfillSimulator_004CF2B0->GetCapacity(used, total);
		DebugPrintf_004CF2B0("| Landfill use: %d / %d = %.0f%%\n", used, total, (float)used / (float)total);
	}

	cSC4Cell_004CF2B0 first = { x, z };
	cSC4Cell_004CF2B0 last = { x, z };
	tOccupantList_004CF2B0 networks;
	DAT_00b43d0c_004CF2B0->GetOccupants_004CF2B0(networks, first, last, 0xc772bf98, -1);
	for (tOccupantList_004CF2B0::iterator it = networks.begin(); it != networks.end(); ++it)
	{
		cISC4Occupant_004CF2B0 *occupant = *it;
		cISC4NetworkTile_004CF2B0 *network = 0;
		DebugPrintf_004CF2B0("| Network: ");
		if (occupant->QueryInterface(0xa821ef94, (void **)&network))
		{
			cRZString networkNames[13] = { "Road", "Rail", "Highway", "Street", "Pipe", "Power Line", "Avenue", "Subway", "Light Rail", "Monorail", "One-Way Road", "Dirt Road", "Ground Highway" };
			int connectionTypes[13] = { 2, 1, 3, 0, 5, 0, 8, 6, 7, 11, 0, 10, 12 };
			for (int i = 0; i < 13; ++i)
			{
				if (connectionTypes[i] && network->HasNetwork_004CF2B0(i))
				{
					DebugPrintf_004CF2B0("%s ", networkNames[i].c_str());
					if (network->IsConnected_004CF2B0(0, i))
					{
						DebugPrintf_004CF2B0("W ");
						PrintNeighborConnection_004CF2B0(connectionTypes[i], x - 1, z);
					}
					if (network->IsConnected_004CF2B0(1, i))
					{
						DebugPrintf_004CF2B0("N ");
						PrintNeighborConnection_004CF2B0(connectionTypes[i], x, z - 1);
					}
					if (network->IsConnected_004CF2B0(2, i))
					{
						DebugPrintf_004CF2B0("E ");
						PrintNeighborConnection_004CF2B0(connectionTypes[i], x + 1, z);
					}
					if (network->IsConnected_004CF2B0(3, i))
					{
						DebugPrintf_004CF2B0("S ");
						PrintNeighborConnection_004CF2B0(connectionTypes[i], x, z + 1);
					}
				}
			}
			DebugPrintf_004CF2B0("\n");
			network->Release();
		}
	}
	DAT_00b43d0c_004CF2B0->ReleaseOccupants_004CF2B0(networks);

	cISC4TrafficSimulator_004CF2B0 *traffic = DAT_00b43da8_004CF2B0;
	cISCCongestionMap_004CF2B0 *congestionMap = traffic->GetCongestionMap_004CF2B0();
	cISCGrid_004CF2B0 *volumeMap = traffic->GetCongestionVolumeMap_004CF2B0();
	DebugPrintf_004CF2B0("| Traffic Volume: %d   Traffic Congestion: %d\n", volumeMap->GetCell(x, z), congestionMap->GetCell(x, z));
	for (int travelType = 0; travelType <= 9; ++travelType)
	{
		const cTrafficVolume_004CF2B0 *volume = traffic->GetVolume_004CF2B0(x, z, travelType, 0);
		DebugPrintf_004CF2B0("| Edge Density Matrix for travel type %d (total = %d):\n", travelType, volume->count);
		if (volume->count > 0.0f)
		{
			const cTrafficVolume_004CF2B0 *reverse = traffic->GetVolume_004CF2B0(x, z, travelType, 1);
			for (int side = 0; side < 4; ++side)
				DebugPrintf_004CF2B0("| %3d %3d %3d %3d     %3d %3d %3d %3d\n", volume->density[side][0], volume->density[side][1], volume->density[side][2], volume->density[side][3], reverse->density[side][0], reverse->density[side][1], reverse->density[side][2], reverse->density[side][3]);
		}
	}
	DebugPrintf_004CF2B0("|-----------------------------------------------------------\n");

	switch (zone)
	{
	case 1:   // residential
	case 2:
	case 3:
	{
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Desirability equation for R$\n");
		WriteDesirabilityEquation_004CF2B0(x, z, 0x1010);
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|----------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Desirability equation for R$$\n");
		WriteDesirabilityEquation_004CF2B0(x, z, 0x1020);
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|----------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Desirability equation for R$$$\n");
		WriteDesirabilityEquation_004CF2B0(x, z, 0x1030);
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|-----------------------------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Last successful R build\n");
		std::list<int> purposes;
		purposes.push_back(0x1010);
		purposes.push_back(0x1020);
		purposes.push_back(0x1030);
		PrintDevelopmentAttempts_004CF2B0(tractDeveloper->GetLastBuild_004CF2B0(x, z, purposes));
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|-----------------------------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Last failed R$ build\n");
		PrintDevelopmentAttempts_004CF2B0(tractDeveloper->GetLastFailedBuild_004CF2B0(x, z, 0x1010));
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|----------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Last failed R$$ build\n");
		PrintDevelopmentAttempts_004CF2B0(tractDeveloper->GetLastFailedBuild_004CF2B0(x, z, 0x1020));
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|----------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Last failed R$$$ build\n");
		PrintDevelopmentAttempts_004CF2B0(tractDeveloper->GetLastFailedBuild_004CF2B0(x, z, 0x1030));
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|-----------------------------------------------------------\n");
		break;
	}
	case 4:   // commercial
	case 5:
	case 6:
	{
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Desirability equation for Cs$\n");
		WriteDesirabilityEquation_004CF2B0(x, z, 0x3110);
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|----------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Desirability equation for Cs$$\n");
		WriteDesirabilityEquation_004CF2B0(x, z, 0x3120);
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|----------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Desirability equation for Cs$$$\n");
		WriteDesirabilityEquation_004CF2B0(x, z, 0x3130);
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|----------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Desirability equation for Co$$\n");
		WriteDesirabilityEquation_004CF2B0(x, z, 0x3320);
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|----------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Desirability equation for Co$$$\n");
		WriteDesirabilityEquation_004CF2B0(x, z, 0x3330);
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|-----------------------------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Last successful C build\n");
		std::list<int> purposes;
		purposes.push_back(0x3110);
		purposes.push_back(0x3120);
		purposes.push_back(0x3130);
		purposes.push_back(0x3320);
		purposes.push_back(0x3330);
		PrintDevelopmentAttempts_004CF2B0(tractDeveloper->GetLastBuild_004CF2B0(x, z, purposes));
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|-----------------------------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Last failed Cs$ build\n");
		PrintDevelopmentAttempts_004CF2B0(tractDeveloper->GetLastFailedBuild_004CF2B0(x, z, 0x3110));
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|----------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Last failed Cs$$ build\n");
		PrintDevelopmentAttempts_004CF2B0(tractDeveloper->GetLastFailedBuild_004CF2B0(x, z, 0x3120));
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|----------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Last failed Cs$$$ build\n");
		PrintDevelopmentAttempts_004CF2B0(tractDeveloper->GetLastFailedBuild_004CF2B0(x, z, 0x3130));
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|----------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Last failed Co$$ build\n");
		PrintDevelopmentAttempts_004CF2B0(tractDeveloper->GetLastFailedBuild_004CF2B0(x, z, 0x3320));
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|----------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Last failed Co$$$ build\n");
		PrintDevelopmentAttempts_004CF2B0(tractDeveloper->GetLastFailedBuild_004CF2B0(x, z, 0x3330));
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|-----------------------------------------------------------\n");
		break;
	}
	case 7:   // industrial
	case 8:
	case 9:
	{
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Desirability equation for I resource\n");
		WriteDesirabilityEquation_004CF2B0(x, z, 0x4100);
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|----------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Desirability equation for I dirty\n");
		WriteDesirabilityEquation_004CF2B0(x, z, 0x4200);
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|----------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Desirability equation for I manufacturing\n");
		WriteDesirabilityEquation_004CF2B0(x, z, 0x4300);
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|----------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Desirability equation for I high tech\n");
		WriteDesirabilityEquation_004CF2B0(x, z, 0x4400);
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|-----------------------------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Last successful I build\n");
		std::list<int> purposes;
		purposes.push_back(0x4100);
		purposes.push_back(0x4200);
		purposes.push_back(0x4300);
		purposes.push_back(0x4400);
		PrintDevelopmentAttempts_004CF2B0(tractDeveloper->GetLastBuild_004CF2B0(x, z, purposes));
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|-----------------------------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Last failed Ir build\n");
		PrintDevelopmentAttempts_004CF2B0(tractDeveloper->GetLastFailedBuild_004CF2B0(x, z, 0x4100));
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|----------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Last failed Id build\n");
		PrintDevelopmentAttempts_004CF2B0(tractDeveloper->GetLastFailedBuild_004CF2B0(x, z, 0x4200));
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|----------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Last failed Im build\n");
		PrintDevelopmentAttempts_004CF2B0(tractDeveloper->GetLastFailedBuild_004CF2B0(x, z, 0x4300));
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|----------------------------------------\n");
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("| Last failed Iht build\n");
		PrintDevelopmentAttempts_004CF2B0(tractDeveloper->GetLastFailedBuild_004CF2B0(x, z, 0x4400));
		DebugPrintf_004CF2B0("| \n");
		DebugPrintf_004CF2B0("|-----------------------------------------------------------\n");
		break;
	}
	}

	stream.Close();
	gDebugStream_004CF2B0 = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the capacity and occupancy texts are written into uninitialised strings (another string is constructed), the occupancy format text is wrong, the two traffic maps are fetched in the wrong order, and 0x004C6A60 is called with its cell on the stack although it takes x and z in ebx and edi
// helpers-match: 004C6A60 (file-static; integrated with their caller 004D12A0 once it matches)
// improves: 004D12A0
// needs-merge-with: src/game/_unsorted/GM83_004C3750_M.cpp src/game/cSC4ViewInputControlQuery/SUB12222137_004CF2B0_MU.cpp
