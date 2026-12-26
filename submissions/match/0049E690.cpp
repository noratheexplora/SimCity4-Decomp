// flags: DEFAULT
// Grid of occupant lists: first occupant that overlaps one cell and passes the filter (names inferred).
#include <list>
#include <vector>

struct cS3DVector3
{
	float x, y, z;
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};

class cISC4Occupant
{
public:
	virtual void QueryInterface();
	virtual void AddRef();
	virtual void Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void GetBoundingBox(cS3DVector3 *low, cS3DVector3 *high);   // 0x28
};

class cISC4OccupantFilter
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual bool IsOccupantIncluded(cISC4Occupant *occupant);      // 0x0c
};

class cLock
{
public:
	virtual void vfn_0x00();
	virtual void Lock();        // 0x04
	virtual void Unlock();      // 0x08
};

class cLockHolder
{
public:
	cLockHolder(cLock *newLock) : lock(newLock) { lock->Lock(); }
	~cLockHolder() { lock->Unlock(); }
private:
	int field_0x00;             // TODO(layout): never read here, the binary leaves the slot unused
	cLock *lock;
};

typedef std::list<unsigned int> tOccupantList;   // occupant pointers, bit 0 is a flag

class cOccupantGrid
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // 0x3c

	bool FindOccupantInCell(cISC4Occupant **result, int x, int z, cISC4OccupantFilter *filter);

private:
	int pad_0x04[2];
	bool hasOccupants;                                   // +0x0c
	int pad_0x10;
	cLock lock;                                          // +0x14
	int pad_0x18[5];
	int cellCountX;                                      // +0x2c
	int cellCountZ;                                      // +0x30
	int pad_0x34;
	std::vector<std::vector<tOccupantList *> > cells;    // +0x38
};

#pragma code_seg(".text$0049E690")
bool cOccupantGrid::FindOccupantInCell(cISC4Occupant **result, int x, int z, cISC4OccupantFilter *filter)
{
	bool found = false;
	cLockHolder holder(&lock);
	if (hasOccupants)
	{
		cS3DVector3 areaHigh, areaLow;
		areaLow.Set((float)(x << 4), 0.0f, (float)(z << 4));
		areaHigh.Set(areaLow.x + 16.0f, 0.0f, areaLow.z + 16.0f);
		areaLow.x += 0.1f;
		areaLow.z += 0.1f;
		areaHigh.x -= 0.1f;
		areaHigh.z -= 0.1f;
		int cellX, cellZ;
		PositionToCell(areaLow.x, areaLow.z, &cellX, &cellZ);
		tOccupantList *cell = cells[cellX][cellZ];
		if (cell)
		{
			tOccupantList::iterator end = cell->end();
			for (tOccupantList::iterator it = cell->begin(); it != end; ++it)
			{
				cISC4Occupant *occupant = reinterpret_cast<cISC4Occupant *>(*it & ~1u);
				if (!filter || filter->IsOccupantIncluded(occupant))
				{
					cS3DVector3 low, high;
					occupant->GetBoundingBox(&low, &high);
					if (!(low.x >= areaHigh.x || areaLow.x >= high.x || low.z >= areaHigh.z || areaLow.z >= high.z))
					{
						*result = occupant;
						occupant->AddRef();
						found = true;
						break;
					}
				}
			}
		}
	}
	return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
