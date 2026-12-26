#include <algorithm>
#include <list>
#include <vector>

class cISC4Occupant
{
public:
	virtual void vfn_0x00();
	virtual void AddRef();                                         // +0x04
	virtual void Release();                                        // +0x08
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual int vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void GetBoundingBox(float *low, float *high);               // +0x28
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void PostOccupantMessage(unsigned int message, unsigned int data);   // +0x3c
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void SetOccupantManagerBBox(unsigned char *cells);                // +0x68: x0, z0, x1, z1; may change them
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void SetFlag(int flag);                                // +0x74
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual bool IsFlagSet(int flag);                                // +0x80
};

// An entry is the occupant's address; bit 0 is set when the occupant covers a single cell.
typedef std::list<unsigned int> CellOccupantList;

struct IsOccupant
{
	unsigned int occupant;
	IsOccupant(unsigned int o) : occupant(o) {}
	bool operator()(unsigned int entry) const { return occupant == (entry & ~1u); }
};

struct cRZCriticalSection
{
	virtual void vfn_0x00();
	virtual void Lock();     // +0x04
	virtual void Unlock();   // +0x08
};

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
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x3c

	void PositionToCell8(float x, float z, unsigned char *cellX, unsigned char *cellZ);   // 0x49DAC0
	bool AddOccupant(cISC4Occupant *occupant, unsigned int messageData);

private:
	char pad_0x04[0x10];
	cRZCriticalSection criticalSection;                      // +0x14
	char pad_0x18[0x20];
	std::vector<std::vector<CellOccupantList *> > cells;     // +0x38
};

#pragma code_seg(".text$0049EF60")
bool cOccupantGrid::AddOccupant(cISC4Occupant *occupant, unsigned int messageData)
{
	bool added = false;
	if (occupant && !occupant->IsFlagSet(1))
	{
		criticalSection.Lock();
		occupant->AddRef();
		occupant->vfn_0x0c();
		if (occupant->vfn_0x18())
		{
			bool firstCell = true;
			unsigned char rect[4];
			{
				float low[3], high[3];
				occupant->GetBoundingBox(low, high);
				if (high[0] - low[0] > 1.0f)
				{
					low[0] += 0.1f;
					high[0] -= 0.1f;
				}
				if (high[2] - low[2] > 1.0f)
				{
					low[2] += 0.1f;
					high[2] -= 0.1f;
				}
				int cellX, cellZ;
				PositionToCell(low[0], low[2], &cellX, &cellZ);
				rect[0] = (unsigned char)cellX;
				rect[1] = (unsigned char)cellZ;
				PositionToCell8(high[0], high[2], &rect[2], &rect[3]);
			}
			occupant->SetOccupantManagerBBox(rect);
			bool singleCell = rect[2] <= rect[0] && rect[3] <= rect[1];
			unsigned int entry = (unsigned int)occupant + singleCell;
			for (int x = rect[0]; x <= rect[2]; x++)
			{
				for (int z = rect[1]; z <= rect[3]; z++)
				{
					CellOccupantList *cell = cells[x][z];
					if (!cell)
						cell = cells[x][z] = new CellOccupantList;
					if (cell)
					{
						if (firstCell)
						{
							// an occupant that is already in its first cell is already in the grid
							firstCell = false;
							if (std::find_if(cell->begin(), cell->end(), IsOccupant((unsigned int)occupant)) != cell->end())
								goto unlock;
						}
						cell->push_front(entry);
					}
				}
			}
			added = true;
		}
	unlock:
		criticalSection.Unlock();
		if (added)
		{
			occupant->SetFlag(1);
			occupant->PostOccupantMessage(0x99ef1142, messageData);
		}
		else
			occupant->Release();
	}
	return added;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
