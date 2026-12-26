#include <list>
#include <new>
#include <stddef.h>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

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
extern cIGZAllocatorService *gOccupantAllocService;   // 0xB207E4

template <class T> class OccupantAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef OccupantAlloc<U> other; };
	OccupantAlloc() {}
	OccupantAlloc(const OccupantAlloc &) {}
	template <class U> OccupantAlloc(const OccupantAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gOccupantAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantAllocService = hold.p;
		}
		return gOccupantAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const OccupantAlloc<T> &, const OccupantAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const OccupantAlloc<T> &, const OccupantAlloc<U> &) { return false; }

struct cIGZUnknown { virtual bool QueryInterface(uint32_t iid, void **out); virtual void AddRef(); virtual void Release(); };
struct cISC4Occupant : cIGZUnknown {};
struct cISC4BuildingOccupant : cIGZUnknown {};
typedef std::list<cISC4Occupant *, OccupantAlloc<cISC4Occupant *> > OccupantList;
struct cISC4OccupantManager
{
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual bool GetOccupants(OccupantList *out, const int *from, const int *to, cIGZUnknown *filter, int flags);   // slot 38
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void ReleaseOccupants(OccupantList *occupants);   // slot 48
};
struct cISC4City { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual cISC4OccupantManager *GetOccupantManager(); };
struct cSimPart8c : cIGZUnknown { virtual struct cSimWindow *GetWindow(); };
struct cSimWindow { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); };
struct cSimPart134 : cIGZUnknown { virtual struct cSimAgent *GetAgent(); };
struct cSimAgent { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual bool vfn_0x80(int value); };
struct cISC4PropManager { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void RemovePropA(cSimAgent *agent); };
struct cRZRandom { int seed; uint32_t RandomUint32Uniform(uint32_t limit); };   // 0x9136B1
extern cISC4City *DAT_00b43cec;
extern cISC4PropManager *DAT_00b43d10;
extern char PTR_FUN_00a84b44, PTR_FUN_00a84b2c;
void *FUN_005e55e0(unsigned);
struct cFilterBase { void Construct(); };   // 0x5EA080
inline cIGZUnknown *NewResidenceFilter()
{
	char *filter = static_cast<char *>(FUN_005e55e0(0x10));
	if (filter)
	{
		// TODO(layout): the filter's two vtable pointers and its flag at +0xc
		((cFilterBase *)filter)->Construct();
		((void **)filter)[0] = &PTR_FUN_00a84b44;
		((void **)filter)[1] = &PTR_FUN_00a84b2c;
		filter[0xc] = 1;
		return (cIGZUnknown *)filter;
	}
	return 0;
}
struct cSimNotifier { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void Notify(uint32_t message, int data); };
// the first 0xb0 bytes of the object: the base that sends the notifications
class cSimBase : public cSimNotifier
{
	char pad_0x04[0xac];
};
class cResidentBase                                  // second base, at +0xb0
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool SetResidence(cISC4BuildingOccupant *residence);
	virtual bool CanMoveInto(cISC4BuildingOccupant *residence, int a, int b);
	// TODO(layout): the slot of this one is not known
	virtual bool FindNewResidence();
protected:
	void LeaveResidence();
	char pad_0x04[8];
	cRZAutoRefCount<cISC4BuildingOccupant> residence;      // +0xc
	char pad_0x10[0x14];
	cRZAutoRefCount<cIGZUnknown> f24;
	char pad_0x28[0x64];
	cRZAutoRefCount<cSimPart8c> f8c;
	char pad_0x90[0x48];
	cRZRandom random;                               // +0xd8
	char pad_0xdc[0x58];
	cRZAutoRefCount<cSimPart134> f134;
	char pad_0x138[0x20];
	bool f158;
};
class cSC4MySim : public cSimBase, public cResidentBase
{
public:
	virtual bool FindNewResidence();
};

// codegen-only: forced (tested: as a plain inline method cl calls it, rel 0.400)
__forceinline void cResidentBase::LeaveResidence()
{
	if (residence)
	{
		residence = 0;
		if (f8c)
			f8c->GetWindow()->vfn_0x118();
		if (f134)
		{
			if (f134->GetAgent()->vfn_0x80(1))
			{
				cISC4PropManager *agents = DAT_00b43d10;
				if (agents)
					agents->RemovePropA(f134->GetAgent());
			}
			f134 = 0;
		}
	}
	f24 = 0;
	f158 = false;
}

#pragma code_seg(".text$0042A700")
bool cSC4MySim::FindNewResidence()
{
	OccupantList occupants;
	cISC4OccupantManager *manager = DAT_00b43cec->GetOccupantManager();
	cISC4BuildingOccupant *previous = residence;
	cRZAutoRefCount<cIGZUnknown> filter(NewResidenceFilter());
	if (manager->GetOccupants(&occupants, 0, 0, filter, -1))
	{
		uint32_t count = occupants.size();
		uint32_t skip = random.RandomUint32Uniform(count) - 1;
		OccupantList::iterator it = occupants.begin();
		while (it != occupants.end() && skip > 0)
		{
			++it;
			--skip;
		}
		for (; count > 0; --count, ++it)
		{
			if (it == occupants.end())
				it = occupants.begin();
			cISC4Occupant *occupant = *it;   // read before the holder is cleared (0x0042A827, 0x0042A82F)
			cRZAutoRefCount<cISC4BuildingOccupant> candidate;
			if (occupant->QueryInterface(0x87dda3a9, candidate.AsPPVoid()))
			{
				if (CanMoveInto(candidate, 0, 0) && SetResidence(candidate))
					break;
			}
			else
				continue;   // the original releases the candidate separately on this path (0x0042A871)
		}
		manager->ReleaseOccupants(&occupants);
	}
	if (!residence)
	{
		Notify(0x6a57dd94, 0);
	}
	else if (residence == previous)
	{
		LeaveResidence();
		Notify(0x6a57dd94, 0);
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
