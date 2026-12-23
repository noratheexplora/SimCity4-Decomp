#include <list>
#include <new>
#include <vector>
typedef unsigned int uint32_t;

struct cIGZFramework
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);   // +0x14
};
cIGZFramework *RZGetFramework();                                      // 0x008793EC
struct cIGZAllocatorService
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t size);                               // +0x0c
	virtual void Free(void *memory);                                  // +0x10
};
struct AllocatorServiceHolder { cIGZAllocatorService *service; ~AllocatorServiceHolder(); };   // 0x00411870
extern cIGZAllocatorService *gListAllocatorService;                   // 0x00B207E4

// Allocator of the game's occupant lists: takes the nodes from the framework's allocator service.
template <class T> class cServiceAllocator
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cServiceAllocator<U> other; };
	cServiceAllocator() {}
	cServiceAllocator(const cServiceAllocator &) {}
	template <class U> cServiceAllocator(const cServiceAllocator<U> &) {}
	static cIGZAllocatorService *Service()
	{
		if (gListAllocatorService == 0)
		{
			AllocatorServiceHolder holder;
			holder.service = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&holder.service);
			gListAllocatorService = holder.service;
		}
		return gListAllocatorService;
	}
	T *allocate(size_type count, const void * = 0) { return (T *)Service()->Alloc(count * sizeof(T)); }
	void deallocate(T *memory, size_type) { Service()->Free(memory); }
	void construct(T *memory, const T &value) { new (memory) T(value); }
	void destroy(T *memory) { memory->~T(); }
};
template <class T, class U> inline bool operator==(const cServiceAllocator<T> &, const cServiceAllocator<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cServiceAllocator<T> &, const cServiceAllocator<U> &) { return false; }

struct tCell { int x, z; };
struct SC4Rect { int left, top, right, bottom; };
struct cS3DVector3 { float x, y, z; };
typedef std::vector<tCell> tCellPath;

class cISC4Occupant
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 *position);                  // +0x20
};
typedef std::list<cISC4Occupant *, cServiceAllocator<cISC4Occupant *> > tOccupantList;

class cISC4PowerPole
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual int GetConnectionCount();                                 // +0x10
	virtual void GetConnectionPath(int index, tCellPath &path);       // +0x14
	virtual void UpdateConnections(bool redraw);                      // +0x18
	virtual cISC4PowerPole *GetConnectedPole(int index);              // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void GetPathToPole(cISC4PowerPole *other, tCellPath &path);   // +0x40
protected:
	uint32_t mRefCount;
};
class cSC4PowerPoleOccupant : public cISC4PowerPole, public cISC4Occupant
{
public:
	using cISC4PowerPole::Release;
	void RemoveConnection(cSC4PowerPoleOccupant *other, int flags);   // 0x0064DA00
	cISC4Occupant *AsOccupant() { return this; }
};

class cISC4PowerLine
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void GetPoles(cSC4PowerPoleOccupant **first, cSC4PowerPoleOccupant **second, bool *flag0x54);   // the last result is one byte (0x00649290); +0x0c
	virtual void vfn_0x10();
	virtual void GetCell(int *x, int *z);                             // +0x14
};

class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x4c
	virtual void vfn_0x50();
	virtual void UpdateOccupant(cISC4Occupant *occupant, int flags, int unknown);   // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void GetOccupants(tOccupantList &occupants, const tCell *first, const tCell *last, int filter, int flags);   // +0xa0
};
extern cISC4OccupantManager *DAT_00b43d0c;

class cSC4PowerLineTool
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void UpdateOnZoneChange(SC4Rect area, uint32_t zoneType); // +0x28
	void ReplaceWire(SC4Rect area, int start, int end, int step, tCellPath &path, cISC4PowerPole *from, cISC4PowerPole *to);   // 0x006520C0

	char pad_0x04[0x50 - 4];
	bool field_0x50;
};

#pragma code_seg(".text$006522F0")
void cSC4PowerLineTool::UpdateOnZoneChange(SC4Rect area, uint32_t zoneType)
{
	if (zoneType == 0)
		return;

	field_0x50 = true;
	tCell lastCell;
	tCell firstCell;
	firstCell.x = area.left;
	firstCell.z = area.top;
	lastCell.x = area.right;
	lastCell.z = area.bottom;
	std::list<cISC4PowerLine *> wires;
	std::list<cSC4PowerPoleOccupant *> poles;
	tOccupantList occupants;
	occupants.clear();
	cISC4OccupantManager *occupantManager = DAT_00b43d0c;
	occupantManager->GetOccupants(occupants, &firstCell, &lastCell, 0, -1);

	for (tOccupantList::iterator it = occupants.begin(), end = occupants.end(); it != end; ++it)
	{
		cISC4Occupant *occupant = *it;
		cSC4PowerPoleOccupant *pole = 0;
		if (occupant->QueryInterface(0xa8c86142, (void **)&pole))
		{
			cS3DVector3 position;
			occupant->GetPosition(&position);
			int cellX, cellZ;
			DAT_00b43d0c->PositionToCell(position.x, position.z, &cellX, &cellZ);
			if (cellX >= area.left && cellX <= area.right && cellZ >= area.top && cellZ <= area.bottom)
			{
				int count = pole->GetConnectionCount();
				for (int i = 0; i < count; ++i)
				{
					tCellPath path;
					pole->GetConnectionPath(i, path);
					int cellCount = path.size();
					if (cellCount > 1)
					{
						int start, end, step;
						if (path[0].x == cellX && path[0].z == cellZ)
						{
							start = 1;
							end = cellCount;
							step = 1;
						}
						else
						{
							start = cellCount - 1;
							end = 0;
							step = -1;
						}
						ReplaceWire(area, start, end, step, path, pole, pole->GetConnectedPole(i));
					}
				}
				poles.push_back(pole);
			}
			else
			{
				pole->Release();
			}
		}
		else
		{
			cISC4PowerLine *wire = 0;
			if (occupant->QueryInterface(0xc98f3b24, (void **)&wire))
			{
				cSC4PowerPoleOccupant *first;
				cSC4PowerPoleOccupant *second;
				bool flag0x54;
				wire->GetPoles(&first, &second, &flag0x54);
				// one wire of each pair of poles is enough
				bool isNew = true;
				for (std::list<cISC4PowerLine *>::iterator other = wires.begin(); other != wires.end(); ++other)
				{
					cSC4PowerPoleOccupant *otherFirst;
					cSC4PowerPoleOccupant *otherSecond;
					(*other)->GetPoles(&otherFirst, &otherSecond, &flag0x54);
					if (otherFirst)
						otherFirst->Release();
					if (otherSecond)
						otherSecond->Release();
					if (first == otherFirst || second == otherFirst || first == otherSecond || second == otherSecond)
					{
						isNew = false;
						break;
					}
				}
				if (isNew)
					wires.push_back(wire);
				else
					wire->Release();
				if (first)
					first->Release();
				if (second)
					second->Release();
			}
		}
		occupant->Release();
	}

	for (std::list<cISC4PowerLine *>::iterator it = wires.begin(); it != wires.end(); ++it)
	{
		cISC4PowerLine *wire = *it;
		cSC4PowerPoleOccupant *first;
		cSC4PowerPoleOccupant *second;
		bool flag0x54;
		wire->GetPoles(&first, &second, &flag0x54);
		if (first && second)
		{
			for (std::list<cSC4PowerPoleOccupant *>::iterator pole = poles.begin(); pole != poles.end(); ++pole)
			{
				if (first == *pole || second == *pole)
					goto release;
			}
			tCellPath path;
			// The original copies both pointers before this call, uses the copies for
			// RemoveConnection and reads the variables again for ReplaceWire.
			cSC4PowerPoleOccupant *from = first;
			cSC4PowerPoleOccupant *to = second;
			from->GetPathToPole(to, path);
			int cellCount = path.size();
			if (cellCount > 1)
			{
				int cellX, cellZ;
				wire->GetCell(&cellX, &cellZ);
				for (int i = 0; i < cellCount; ++i)
				{
					if (path[i].x == cellX && path[i].z == cellZ)
					{
						from->RemoveConnection(to, 0);
						to->RemoveConnection(from, 0);
						ReplaceWire(area, i, cellCount, 1, path, first, second);
						ReplaceWire(area, i, cellCount, -1, path, second, first);
						break;
					}
				}
			}
		}
	release:
		if (first)
			first->Release();
		if (second)
			second->Release();
		wire->Release();
	}

	for (std::list<cSC4PowerPoleOccupant *>::iterator it = poles.begin(); it != poles.end(); ++it)
	{
		cSC4PowerPoleOccupant *pole = *it;
		pole->UpdateConnections(true);
		occupantManager->UpdateOccupant(pole->AsOccupant(), 1, 0);
		pole->Release();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
