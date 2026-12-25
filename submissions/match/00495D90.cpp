#include <list>
#include <stddef.h>
#include <new>
typedef unsigned int uint32_t;
#define VFN4(a) virtual void vfn_##a##0(); virtual void vfn_##a##4(); virtual void vfn_##a##8(); virtual void vfn_##a##c();

class cIGZCOM
{
public:
	VFN4(0x0)
	virtual void vfn_0x10();
	virtual int GetClassObject(uint32_t classID, uint32_t interfaceID, void *object);
};
class cIGZAllocatorService
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8();
	virtual void *Allocate(int size);
	virtual void Deallocate(void *memory);
};
struct cAllocatorServicePtr
{
	cIGZAllocatorService *service;
	~cAllocatorServicePtr();                                                  // 0x00411870
};
cIGZCOM *__cdecl GetSrv_8793EC();
extern cIGZAllocatorService *DAT_00b207e4;
inline cIGZAllocatorService *GetAllocatorService()
{
	if (DAT_00b207e4 == 0)
	{
		cAllocatorServicePtr holder;
		holder.service = DAT_00b207e4;
		cIGZCOM *com = GetSrv_8793EC();
		if (com != 0)
			com->GetClassObject(0x3ae4bea3, 0x3ae4beab, &holder);
		DAT_00b207e4 = holder.service;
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
	T *allocate(size_type n, const void * = 0) { return static_cast<T *>(GetAllocatorService()->Allocate(n * sizeof(T))); }
	void deallocate(T *p, size_type) { GetAllocatorService()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cGZAllocator<T> &, const cGZAllocator<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cGZAllocator<T> &, const cGZAllocator<U> &) { return false; }

class cISC4Occupant
{
public:
	virtual bool QueryInterface(uint32_t interfaceID, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct OccupantList : std::list<cISC4Occupant *, cGZAllocator<cISC4Occupant *> >
{
	~OccupantList();                                                          // 0x00413FE0
};
struct cCellPoint { int x, z; };
struct cCellRect { int left, top, right, bottom; };

class cISC4OccupantManager
{
public:
	VFN4(0x0) VFN4(0x1) VFN4(0x2) VFN4(0x3) VFN4(0x4) VFN4(0x5) VFN4(0x6) VFN4(0x7) VFN4(0x8)
	virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void GetOccupants(OccupantList *occupants, cCellPoint *from, cCellPoint *to, int filter, int flags);
};
class cSC4ModelBackgroundLoader
{
public:
	int Start(int rotation, int zoom, cCellRect *cells, cCellPoint *center);  // 0x0048DAE0
};

class cSC4ModelMaker
{
public:
	void LoadVisibleModels();
private:
	void RefocusBackgroundLoader();                                           // 0x0048EAE0
	void ChangeOccupantModel(cISC4Occupant *occupant, int rotation, int zoom);   // 0x00495430

	char pad_0x00[0x54];
	cISC4OccupantManager *occupants;                      // +0x54
	int field_0x58;
	int occupantFilter;                                   // +0x5c
	char pad_0x60[0x2c];
	cCellRect visibleCells;                               // +0x8c
	cCellPoint center;                                    // +0x9c
	bool loading;                                         // +0xa4
	cCellPoint lastCenter;                                // +0xa8
	char pad_0xb0[8];
	bool useBackgroundLoader;                             // +0xb8
	cSC4ModelBackgroundLoader *loader;                    // +0xbc
	bool loaderDisabled;                                  // +0xc0
	bool field_0xc1;
	bool zoomOrRotationChanged;                           // +0xc2
	bool field_0xc3;
	char pad_0xc4[0x48];
	int rotation;                                         // +0x10c
	int zoom;                                             // +0x110
};

#pragma code_seg(".text$00495D90")
void cSC4ModelMaker::LoadVisibleModels()
{
	if (field_0xc3)
		return;
	zoomOrRotationChanged = true;
	if (useBackgroundLoader && !loaderDisabled)
	{
		if (loading)
		{
			RefocusBackgroundLoader();
			return;
		}
		loader->Start(rotation, zoom, &visibleCells, &center);
		lastCenter = center;
		loading = true;
		return;
	}
	OccupantList visible;
	cCellPoint from;
	from.x = visibleCells.left;
	from.z = visibleCells.top;
	cCellPoint to;
	to.x = visibleCells.right;
	to.z = visibleCells.bottom;
	occupants->GetOccupants(&visible, &from, &to, occupantFilter, -1);
	if (!visible.empty())
	{
		OccupantList::iterator end = visible.end();
		for (OccupantList::iterator it = visible.begin(); it != end; ++it)
		{
			cISC4Occupant *occupant = *it;
			ChangeOccupantModel(occupant, rotation, zoom);
			occupant->Release();
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
