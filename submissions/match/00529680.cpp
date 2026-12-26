#include <list>
#include <hash_set>
#include <stddef.h>
#include <new>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
class cIGZAllocatorService
{
public:
    virtual bool QueryInterface(unsigned riid, void **obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void *Allocate(unsigned size);   // +0x0c
    virtual void Deallocate(void *p);        // +0x10
};
class cIGZFramework
{
public:
    virtual bool QueryInterface(unsigned riid, void **obj);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual bool GetSystemService(unsigned clsid, unsigned iid, void *out);   // +0x14
};
cIGZFramework *__cdecl RZGetFramework();
struct cAllocatorRef { cIGZAllocatorService *p; ~cAllocatorRef(); };   // dtor 0x411870
extern cIGZAllocatorService *DAT_00b207e4;
inline cIGZAllocatorService *GetAllocator()
{
    if (DAT_00b207e4 == 0) {
        cAllocatorRef ref;
        ref.p = DAT_00b207e4;
        cIGZFramework *fw = RZGetFramework();
        if (fw != 0)
            fw->GetSystemService(0x3ae4bea3, 0x3ae4beab, &ref);
        DAT_00b207e4 = ref.p;
    }
    return DAT_00b207e4;
}
template <class T> class cGZAllocator
{
public:
    typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
    typedef T &reference; typedef const T &const_reference;
    typedef size_t size_type; typedef ptrdiff_t difference_type;
    template <class U> struct rebind { typedef cGZAllocator<U> other; };
    cGZAllocator() {}
    cGZAllocator(const cGZAllocator &) {}
    template <class U> cGZAllocator(const cGZAllocator<U> &) {}
    pointer address(reference x) const { return &x; }
    const_pointer address(const_reference x) const { return &x; }
    T *allocate(size_type n, const void * = 0) { return (T *)GetAllocator()->Allocate(n * sizeof(T)); }
    void deallocate(T *p, size_type) { GetAllocator()->Deallocate(p); }
    size_type max_size() const { return 0x0fffffff; }
    void construct(T *p, const T &v) { new (p) T(v); }
    void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cGZAllocator<T> &, const cGZAllocator<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cGZAllocator<T> &, const cGZAllocator<U> &) { return false; }


// Classes of the city situation manager's walk; class, member and method names inferred.
class cISC4Occupant : public cIGZUnknown
{
};
class cISC4NetworkOccupant : public cIGZUnknown          // interface 0xA821EF94
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void GetOccupiedCell(int &x, int &z);                // +0xec
};
typedef std::list<cISC4Occupant *, cGZAllocator<cISC4Occupant *> > tOccupantList;

struct sPoint3 { float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; } };
extern float DAT_00b227e0;                               // the value of a coordinate that is not set

class cISC4OccupantFilter : public cIGZUnknown
{
public:
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);   // +0x0c
};
class cISC4OccupantFilterCreator
{
public:
	virtual void vfn_b_0x00();
};
class cSC4OccupantFilter : public cISC4OccupantFilter, public cISC4OccupantFilterCreator
{
public:
	cSC4OccupantFilter();                                // 0x005EA080
	static void *operator new(size_t size);              // 0x005E55E0
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint32_t refCount;                                   // +0x08
};
class cNetworkFilter : public cSC4OccupantFilter
{
public:
	cNetworkFilter() : kind(0), distanceSquared(0.0f) {}
	int kind;                                            // +0x0c
	float distanceSquared;                               // +0x10
};
class cNetworkDistanceFilter : public cNetworkFilter     // vtables 0x00A97D94, 0x00A97D7C
{
public:
	cNetworkDistanceFilter() { position.x = DAT_00b227e0; position.y = DAT_00b227e0; position.z = DAT_00b227e0; }
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);
	sPoint3 position;                                    // +0x14
};
class cISC4OccupantManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual bool GetOccupants(tOccupantList &occupants, const sPoint3 &low, const sPoint3 &high, cISC4OccupantFilter *filter, int limit);   // +0x90
	virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void ReleaseOccupants(tOccupantList &occupants);   // +0xc0
};
extern cISC4OccupantManager *DAT_00b43d0c;
extern cIGZUnknown *DAT_00b43d54;

class cWalkSettings : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual float GetFilterDistance();                   // +0x20
	virtual float GetSearchDistance();                   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual int GetNetworkKind();                        // +0x9c
	virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual int GetMinimumCells();                       // +0xa8
	virtual int GetMaximumCells();                       // +0xac
};
struct cWalkSource
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetPosition(sPoint3 &position);         // +0x1c
};
class cRZRandom
{
public:
	int RangeUniform(int low, int high);                 // 0x00913A14
	uint32_t RandInt(uint32_t range);        // 0x00913A06
};
struct tNetworkCell                                      // as in 0x00527D30
{
	tNetworkCell(uint16_t cellX, uint16_t cellZ) : x(cellX), z(cellZ) {}
	tNetworkCell(const tNetworkCell &src) : x(src.x), z(src.z) {}
	bool operator==(const tNetworkCell &other) const { return x == other.x && z == other.z; }
	uint16_t x, z;
};
struct tNetworkCellHash
{
	size_t operator()(const tNetworkCell &cell) const { return (cell.z << 16) | cell.x; }
};

class cSC4CitySituationManager
{
public:
	char pad_0x000[0x28];
	cRZRandom mRandom;                                   // +0x28
	char pad_0x029[0x9f4 - 0x29];
	cRZAutoRefCount<cWalkSettings> mSettings;                            // +0x9f4
	char pad_0x9f8[0xa4c - 0x9f8];
	cWalkSource *mSource;                                // +0xa4c
	char pad_0xa50[0xaa8 - 0xa50];
	std::hash_set<tNetworkCell, tNetworkCellHash> networkCells;   // +0xaa8
	cISC4Occupant *ChooseRandomOccupant(tOccupantList &occupants);   // 0x00526380
	void CollectNetworkCells(tNetworkCell cell, uint8_t direction, int network, uint32_t *cellsLeft);   // 0x00527D30
	void Run();
};
inline float Square(float value) { return value * value; }
#pragma code_seg(".text$00529680")
void cSC4CitySituationManager::Run()
{
	float searchDistance = Square(mSettings->GetSearchDistance());
	float filterDistance = Square(mSettings->GetFilterDistance());
	cRZAutoRefCount<cISC4OccupantManager> occupantManager(DAT_00b43d0c);
	int kind = mSettings->GetNetworkKind();
	cRZAutoRefCount<cNetworkDistanceFilter> filter(new cNetworkDistanceFilter);
	filter->distanceSquared = filterDistance;
	filter->kind = kind;
	mSource->GetPosition(filter->position);
	sPoint3 low, high;
	mSource->GetPosition(low);
	mSource->GetPosition(high);
	low[0] -= searchDistance;
	low[1] = -3.4028234663852886e+38f;
	low[2] -= searchDistance;
	high[0] += searchDistance;
	high[1] = 3.4028234663852886e+38f;
	high[2] += searchDistance;
	tOccupantList occupants;
	if (occupantManager->GetOccupants(occupants, low, high, filter, -1) && !occupants.empty())
	{
		cRZAutoRefCount<cIGZUnknown> network(DAT_00b43d54);
		cISC4Occupant *occupant = ChooseRandomOccupant(occupants);
		cRZAutoRefCount<cISC4NetworkOccupant> networkOccupant;
		if (occupant && occupant->QueryInterface(0xa821ef94, networkOccupant.AsPPVoid()))
		{
			int x, z;
			networkOccupant->GetOccupiedCell(x, z);
			tNetworkCell cell((uint16_t)x, (uint16_t)z);
			networkCells.insert(cell);
			uint32_t count = mRandom.RangeUniform(mSettings->GetMinimumCells(), mSettings->GetMaximumCells());
			if (count < 8)
				count = 8;
			else if (count > 50)
				count = 50;
			uint8_t start = (uint8_t)mRandom.RandInt(4);
			for (uint8_t i = 0; i < 4 && count > 0; i++)
				CollectNetworkCells(cell, (uint8_t)((start + i) % 4), kind, &count);
		}
		occupantManager->ReleaseOccupants(occupants);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
