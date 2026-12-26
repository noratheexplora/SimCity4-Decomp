// flags: DEFAULT
// Grid of occupant lists: first occupant in a cell range that passes the filter (names inferred).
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

struct tCell { int x, z; };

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

	bool FindOccupant(cISC4Occupant **result, const tCell *first, const tCell *last, cISC4OccupantFilter *filter);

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

#pragma code_seg(".text$0049E800")
bool cOccupantGrid::FindOccupant(cISC4Occupant **result, const tCell *first, const tCell *last, cISC4OccupantFilter *filter)
{
	cLockHolder holder(&lock);
	if (hasOccupants)
	{
		int x0, z0, x1, z1;
		if (first)
		{
			x0 = first->x;
			z0 = first->z;
			if (x0 < 0)
				x0 = 0;
			if (z0 < 0)
				z0 = 0;
			if (x0 >= cellCountX)
				x0 = cellCountX - 1;
			if (z0 >= cellCountZ)
				z0 = cellCountZ - 1;
		}
		else
		{
			x0 = 0;
			z0 = 0;
		}
		if (last)
		{
			x1 = last->x;
			z1 = last->z;
			if (x1 < 0)
				x1 = 0;
			if (z1 < 0)
				z1 = 0;
			if (x1 >= cellCountX)
				x1 = cellCountX - 1;
			if (z1 >= cellCountZ)
				z1 = cellCountZ - 1;
		}
		else
		{
			x1 = cellCountX;
			z1 = cellCountZ;
		}

		cS3DVector3 areaLow, areaHigh;
		areaLow.Set((float)(x0 << 4), 0.0f, (float)(z0 << 4));
		areaHigh.Set((float)((x1 + 1) << 4), 0.0f, (float)((z1 + 1) << 4));
		areaLow.x += 0.1f;
		areaLow.z += 0.1f;
		areaHigh.x -= 0.1f;
		areaHigh.z -= 0.1f;
		PositionToCell(areaLow.x, areaLow.z, &x0, &z0);
		PositionToCell(areaHigh.x, areaHigh.z, &x1, &z1);
		for (int x = x0; x <= x1; x++)
		{
			for (int z = z0; z <= z1; z++)
			{
				tOccupantList *occupants = cells[x][z];
				if (occupants)
				{
					for (tOccupantList::iterator it = occupants->begin(); it != occupants->end(); ++it)
					{
						cISC4Occupant *occupant = reinterpret_cast<cISC4Occupant *>(*it & ~1u);
						if (filter && !filter->IsOccupantIncluded(occupant))
							continue;
						cS3DVector3 low, high;
						occupant->GetBoundingBox(&low, &high);
						if (!(low.x >= areaHigh.x || areaLow.x >= high.x || low.z >= areaHigh.z || areaLow.z >= high.z))
						{
							*result = occupant;
							occupant->AddRef();
							return true;
						}
					}
				}
			}
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0049E800
