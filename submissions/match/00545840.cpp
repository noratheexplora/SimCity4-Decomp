// 00545840: turns away from another occupant that stands within one unit; at most one per call.
#include <math.h>
#include <list>
#include "gzcom.h"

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
extern cIGZAllocatorService *DAT_00b207e4;

// STLport allocator over the game's allocator service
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
		if (DAT_00b207e4 == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b207e4 = hold.p;
		}
		return DAT_00b207e4;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

extern float DAT_00b228dc;   // fill value of an unset vector component
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b228dc), y(DAT_00b228dc), z(DAT_00b228dc) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	// a running sum in the order y, z, x, as in 006C35F0: the original adds the squares in this order (0x005459CF), and
	// cl orders the terms of a single expression z, y, x
	float LengthSquared() const
	{
		float sum = y * y;
		sum += z * z;
		sum += x * x;
		return sum;
	}
	float Length() const { return sqrtf(LengthSquared()); }
};

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cISC4Occupant *AsOccupant();   // 0x14
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 *position);   // 0x20
};
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > cOccupantList;
class cISC4OccupantManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual void GetOccupants(cOccupantList &occupants, const cS3DVector3 &minimum, const cS3DVector3 &maximum, uint32_t type, int unknown);   // 0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void ReleaseOccupants(cOccupantList &occupants);   // 0xc0
};
extern cISC4OccupantManager *DAT_00b43d0c;

class cRZRandomMT
{
public:
	double Rand(double low, double high);   // 0x00913A46
};
extern cRZRandomMT DAT_00b21d78;

// the occupants of type 0x496E5783
class cSC4Automaton : public cISC4Occupant
{
public:
	bool PushNeighbour(const cS3DVector3 &position, float elapsed);

	uint8_t pad_0x004[0x254 - 4];
	bool mbPushed;               // +0x254
	cS3DVector3 mPushOffset;     // +0x258
	uint8_t pad_0x264[4];
	float mTimeSinceCheck;       // +0x268
};

#pragma code_seg(".text$00545840")
bool cSC4Automaton::PushNeighbour(const cS3DVector3 &position, float elapsed)
{
	bool found = false;
	mTimeSinceCheck += elapsed;
	if (mTimeSinceCheck >= 500.0f)
	{
		mTimeSinceCheck = 0.0f;
		cOccupantList occupants;
		cS3DVector3 minimum(position.x - 1.0f, position.y, position.z - 1.0f);
		cS3DVector3 maximum(position.x + 1.0f, position.y + 2.0f, position.z + 1.0f);
		cISC4Occupant *self = AsOccupant();
		cISC4OccupantManager *manager = DAT_00b43d0c;
		manager->GetOccupants(occupants, minimum, maximum, 0x496e5783, 10);
		for (cOccupantList::iterator it = occupants.begin(), last = occupants.end(); it != last && !found; ++it)
		{
			cISC4Occupant *other = *it;
			if (other != self)
			{
				cS3DVector3 offset;
				other->GetPosition(&offset);
				offset = offset - position;
				float distance = offset.Length();
				if (distance < 1.0f)
				{
					if (distance < 0.01f)
					{
						offset.x = (float)DAT_00b21d78.Rand(-0.5, 0.5);
						offset.z = (float)DAT_00b21d78.Rand(-0.5, 0.5);
						offset.y = 0.0f;
					}
					cSC4Automaton *neighbour = static_cast<cSC4Automaton *>(other);
					neighbour->mbPushed = true;
					neighbour->mPushOffset = offset;
					found = true;
				}
			}
		}
		manager->ReleaseOccupants(occupants);
	}
	return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
