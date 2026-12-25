// cSC4ModelMaker: rebuilds the models of the visible cells after the camera has moved.
#include <stddef.h>
#include <math.h>
#include <new>
#include <list>
#include <vector>
#pragma intrinsic(fabs)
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
extern cIGZAllocatorService *DAT_00b207e4;   // 0xB207E4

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


#define VFN4(a) virtual void vfn_##a##0(); virtual void vfn_##a##4(); virtual void vfn_##a##8(); virtual void vfn_##a##c();

extern float DAT_00b216f8;   // 0xB216F8, unset component, not in the image: set at start-up
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b216f8), y(DAT_00b216f8), z(DAT_00b216f8) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
class cISC4Camera
{
public:
	VFN4(0x0) VFN4(0x1)
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetPosition(cS3DVector3 &position);      // +0x28
};
extern cISC4Camera *DAT_00b43ddc;

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount(T *object) : p(object) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
private:
	T *p;
};
class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	VFN4(0x1) VFN4(0x2) VFN4(0x3)
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual cIGZUnknown *GetModel();                      // +0x4c
};
class cISC4OccupantFilter : public cIGZUnknown
{
public:
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant) = 0;
};
class cISC4OccupantTypeFilter : public cIGZUnknown
{
public:
	virtual bool IsOccupantTypeIncluded(uint32_t type) = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
};
class cSC4OccupantFilter : public cISC4OccupantFilter, public cISC4OccupantTypeFilter
{
public:
	cSC4OccupantFilter();                                 // 0x005EA080
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);
	virtual bool IsOccupantTypeIncluded(uint32_t type);
	virtual void vfn_0x10();
	virtual void vfn_0x14();
private:
	uint32_t refCount;
};
// accepts the occupant types of a list; vtables 0x00A8EDBC and 0x00A8EDA4
class cSC4OccupantTypeFilter : public cSC4OccupantFilter
{
public:
	cSC4OccupantTypeFilter() {}
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);
	virtual bool IsOccupantTypeIncluded(uint32_t type);
	std::vector<uint32_t> types;                          // +0x0c
};
typedef std::list<cISC4Occupant *, ListAlloc<cISC4Occupant *> > OccupantList;
class cISC4OccupantManager
{
public:
	VFN4(0x0) VFN4(0x1) VFN4(0x2) VFN4(0x3) VFN4(0x4) VFN4(0x5) VFN4(0x6) VFN4(0x7) VFN4(0x8)
	virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void GetOccupants(OccupantList &occupants, const void *first, const void *last, cISC4OccupantFilter *filter, int limit);   // +0x98
};

class cSC4ModelMaker
{
public:
	void RebuildZoom(int zoom);                           // 0x00492CC0
	void CameraMoved();
private:
	char pad_0x00[0x54];
	cISC4OccupantManager *occupantManager;                // +0x54
	char pad_0x58[0xc4 - 0x58];
	cS3DVector3 cameraPosition;                           // +0xc4
};

#pragma code_seg(".text$004930F0")
void cSC4ModelMaker::CameraMoved()
{
	cISC4Camera *camera = DAT_00b43ddc;
	cS3DVector3 position;
	camera->GetPosition(position);
	if (fabs(position.x - cameraPosition.x) < 0.0001f && fabs(position.y - cameraPosition.y) < 0.0001f && fabs(position.z - cameraPosition.z) < 0.0001f)
		return;
	cameraPosition = position;
	for (int zoom = 0; zoom < 5; ++zoom)
		RebuildZoom(zoom);
	if (occupantManager)
	{
		cSC4OccupantTypeFilter *filter = new cSC4OccupantTypeFilter;
		filter->AddRef();
		filter->types.push_back(0x278128a0);
		OccupantList occupants;
		occupantManager->GetOccupants(occupants, 0, 0, filter, -1);
		if (!occupants.empty())
		{
			for (OccupantList::iterator it = occupants.begin(), end = occupants.end(); it != end; ++it)
			{
				cISC4Occupant *occupant = *it;
				cRZAutoRefCount<cIGZUnknown> model(occupant->GetModel());
				occupant->Release();
			}
		}
		filter->Release();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
