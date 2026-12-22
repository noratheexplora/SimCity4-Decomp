#include <stddef.h>
#include <new>
#include <list>
#include <vector>
typedef unsigned int uint32_t;

struct cIGZFramework {
	virtual void vfn_0x00_0048DCD0(); virtual void vfn_0x04_0048DCD0(); virtual void vfn_0x08_0048DCD0(); virtual void vfn_0x0c_0048DCD0(); virtual void vfn_0x10_0048DCD0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_0048DCD0 {
	virtual void vfn_0x00_0048DCD0(); virtual void vfn_0x04_0048DCD0(); virtual void vfn_0x08_0048DCD0();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold_0048DCD0 { cIGZAllocatorService_0048DCD0 *p; ~AllocHold_0048DCD0(); };   // 0x411870
extern cIGZAllocatorService_0048DCD0 *gListAllocService_0048DCD0;   // 0xB207E4

template <class T> class ListAlloc_0048DCD0
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_0048DCD0<U> other; };
	ListAlloc_0048DCD0() {}
	ListAlloc_0048DCD0(const ListAlloc_0048DCD0 &) {}
	template <class U> ListAlloc_0048DCD0(const ListAlloc_0048DCD0<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_0048DCD0 *Service_0048DCD0()
	{
		if (gListAllocService_0048DCD0 == 0)
		{
			AllocHold_0048DCD0 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService_0048DCD0 = hold.p;
		}
		return gListAllocService_0048DCD0;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_0048DCD0()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_0048DCD0()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_0048DCD0<T> &, const ListAlloc_0048DCD0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_0048DCD0<T> &, const ListAlloc_0048DCD0<U> &) { return false; }

struct cISC4Occupant_0048DCD0 { virtual void vfn_0x00_0048DCD0(); virtual uint32_t AddRef(); virtual uint32_t Release(); };
typedef std::list<cISC4Occupant_0048DCD0 *, ListAlloc_0048DCD0<cISC4Occupant_0048DCD0 *> > OccupantList_0048DCD0;
struct cResponseCurve_0048DCD0 { std::vector<float> points; int field_0xc; float Evaluate(int value); };   // 0x5F4250
struct cSpiralIterator_0048DCD0 { char pad_0x00[0x30]; bool GetNext(int *x, int *z); };   // 0x440850
struct Cell_0048DCD0 { int x, z; Cell_0048DCD0() {} Cell_0048DCD0(int x_, int z_) : x(x_), z(z_) {} };
struct cISC4OccupantManager_0048DCD0
{
	virtual void vfn_0x00_0048DCD0(); virtual void vfn_0x04_0048DCD0(); virtual void vfn_0x08_0048DCD0(); virtual void vfn_0x0c_0048DCD0(); virtual void vfn_0x10_0048DCD0(); virtual void vfn_0x14_0048DCD0(); virtual void vfn_0x18_0048DCD0(); virtual void vfn_0x1c_0048DCD0(); virtual void vfn_0x20_0048DCD0(); virtual void vfn_0x24_0048DCD0(); virtual void vfn_0x28_0048DCD0(); virtual void vfn_0x2c_0048DCD0(); virtual void vfn_0x30_0048DCD0(); virtual void vfn_0x34_0048DCD0(); virtual void vfn_0x38_0048DCD0(); virtual void vfn_0x3c_0048DCD0(); virtual void vfn_0x40_0048DCD0(); virtual void vfn_0x44_0048DCD0(); virtual void vfn_0x48_0048DCD0(); virtual void vfn_0x4c_0048DCD0(); virtual void vfn_0x50_0048DCD0(); virtual void vfn_0x54_0048DCD0(); virtual void vfn_0x58_0048DCD0(); virtual void vfn_0x5c_0048DCD0(); virtual void vfn_0x60_0048DCD0(); virtual void vfn_0x64_0048DCD0(); virtual void vfn_0x68_0048DCD0(); virtual void vfn_0x6c_0048DCD0(); virtual void vfn_0x70_0048DCD0(); virtual void vfn_0x74_0048DCD0(); virtual void vfn_0x78_0048DCD0(); virtual void vfn_0x7c_0048DCD0(); virtual void vfn_0x80_0048DCD0(); virtual void vfn_0x84_0048DCD0(); virtual void vfn_0x88_0048DCD0(); virtual void vfn_0x8c_0048DCD0(); virtual void vfn_0x90_0048DCD0(); virtual void vfn_0x94_0048DCD0(); virtual void vfn_0x98_0048DCD0(); virtual void vfn_0x9c_0048DCD0();
	virtual void GetOccupants(OccupantList_0048DCD0 &occupants, const Cell_0048DCD0 &first, const Cell_0048DCD0 &last, int type, int filter);   // +0xa0
};
enum eLoadEvent_0048DCD0 { kLoadStep = 0, kLoadDone = 1, kLoadEnd = 4 };
struct sLoadTask_0048DCD0 { int kind; int state; int speed; };

struct cSC4ModelBackgroundLoader_0048DCD0
{
	char pad_0x00[0x20];
	cISC4OccupantManager_0048DCD0 *occupantManager;   // +0x20
	char pad_0x24[0x58];
	std::vector<eLoadEvent_0048DCD0> events;          // +0x7c
	bool eventsPending;                      // +0x88
	int zoom;                                // +0x8c
	int rotation;                            // +0x90
	int field_0x94;
	cSpiralIterator_0048DCD0 cellIterator;            // +0x98
	std::vector<Cell_0048DCD0> loadedCells;           // +0xc8
	char pad_0xd4[0x18];
	int occupantType;                        // +0xec
	bool loadOccupants;                      // +0xf0
	char pad_0xf4[0x40];
	cResponseCurve_0048DCD0 busyCellCost;             // +0x134
	cResponseCurve_0048DCD0 emptyCellCost;            // +0x144
	char pad_0x154[0x28];
	uint32_t cellLimit;                      // +0x17c
	void LoadResourcesForOccupant_0048DCD0(cISC4Occupant_0048DCD0 *occupant, int zoom, int rotation);   // 0x48D630
	void PostEvent_0048DCD0(eLoadEvent_0048DCD0 event) { events.push_back(event); eventsPending = true; }
	bool Continue(sLoadTask_0048DCD0 *task, float *budget);
};
#pragma code_seg(".text$0048DCD0")
bool cSC4ModelBackgroundLoader_0048DCD0::Continue(sLoadTask_0048DCD0 *task, float *budget)
{
	OccupantList_0048DCD0 occupants;
	Cell_0048DCD0 cell;
	bool loadedAny = false;
	bool finished = false;
	while (*budget > 0.0f)
	{
		if (loadedCells.size() >= cellLimit)
			break;
		if (!cellIterator.GetNext(&cell.x, &cell.z))
		{
			task->state = 2;
			finished = true;
			break;
		}
		if (loadOccupants)
		{
			occupantManager->GetOccupants(occupants, cell, cell, occupantType, -1);
			if (!occupants.empty())
			{
				OccupantList_0048DCD0::iterator end = occupants.end();
				for (OccupantList_0048DCD0::iterator it = occupants.begin(); it != end; ++it)
				{
					cISC4Occupant_0048DCD0 *occupant = *it;
					LoadResourcesForOccupant_0048DCD0(occupant, zoom, rotation);
					occupant->Release();
				}
				occupants.clear();
				*budget -= busyCellCost.Evaluate(task->speed);
			}
			else
				*budget -= emptyCellCost.Evaluate(task->speed);
		}
		loadedCells.push_back(Cell_0048DCD0(cell.x, cell.z));
		loadedAny = true;
	}
	*budget = -1.0f;
	if (loadedAny)
		PostEvent_0048DCD0(kLoadStep);
	if (finished)
	{
		PostEvent_0048DCD0(kLoadDone);
		PostEvent_0048DCD0(kLoadEnd);
	}
	return loadedCells.size() < cellLimit;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
