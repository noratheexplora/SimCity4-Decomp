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
	virtual void *AsPropertyHolder();                              // +0x18
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void GetBoundingBox(float *low, float *high);          // +0x28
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
	virtual bool GetOccupantManagerBBox(unsigned char *cells) const;   // +0x64
	virtual void SetOccupantManagerBBox(const unsigned char *cells);   // +0x68: x0, z0, x1, z1
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual bool IsFlagSet(unsigned int flag);                     // +0x80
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

class cSC4OccupantManager                                    // vtable 0x00A8F7F0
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
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual bool UpdateOccupant(cISC4Occupant *occupant, bool sendMessage);   // +0x60, name after what it does

	void PositionToCell8(float x, float z, unsigned char *cellX, unsigned char *cellZ);   // 0x49DAC0
	CellOccupantList *GetCell(int x, int z, bool create);                                 // 0x49EE80

private:
	char pad_0x04[0x10];
	cRZCriticalSection criticalSection;                      // +0x14
	char pad_0x18[0x20];
	std::vector<std::vector<CellOccupantList *> > cells;     // +0x38
};

#pragma code_seg(".text$0049F3C0")
bool cSC4OccupantManager::UpdateOccupant(cISC4Occupant *occupant, bool sendMessage)
{
	bool updated = false;
	if (occupant && occupant->IsFlagSet(1))
	{
		criticalSection.Lock();
		unsigned char oldRect[4];   // x0, z0, x1, z1, edges included
		if (occupant->AsPropertyHolder() && occupant->GetOccupantManagerBBox(oldRect))
		{
			unsigned char newRect[4];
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
			PositionToCell8(low[0], low[2], &newRect[0], &newRect[1]);
			PositionToCell8(high[0], high[2], &newRect[2], &newRect[3]);
			occupant->SetOccupantManagerBBox(newRect);
			if (oldRect[0] != newRect[0] || oldRect[1] != newRect[1] || oldRect[2] != newRect[2] || oldRect[3] != newRect[3])
			{
				bool oldSingleCell = oldRect[2] <= oldRect[0] && oldRect[3] <= oldRect[1];
				unsigned int oldEntry = (unsigned int)occupant + oldSingleCell;
				for (int x = oldRect[0]; x <= oldRect[2]; x++)
				{
					for (int z = oldRect[1]; z <= oldRect[3]; z++)
					{
						if (x < newRect[0] || x > newRect[2] || z < newRect[1] || z > newRect[3])
						{
							CellOccupantList *cell = cells[x][z];
							CellOccupantList::iterator it = std::find_if(cell->begin(), cell->end(), IsOccupant((unsigned int)occupant));
							if (it != cell->end())
							{
								cell->erase(it);
								if (cell->empty())
								{
									delete cell;
									cells[x][z] = 0;
								}
							}
						}
					}
				}
				bool newSingleCell = newRect[2] <= newRect[0] && newRect[3] <= newRect[1];
				unsigned int newEntry = (unsigned int)occupant + newSingleCell;
				for (int x = newRect[0]; x <= newRect[2]; x++)
				{
					for (int z = newRect[1]; z <= newRect[3]; z++)
					{
						if (x < oldRect[0] || x > oldRect[2] || z < oldRect[1] || z > oldRect[3])
							GetCell(x, z, true)->push_front(newEntry);
					}
				}
				if (oldEntry != newEntry)
				{
					int x0 = std::max<int>(oldRect[0], newRect[0]);
					int z0 = std::max<int>(oldRect[1], newRect[1]);
					int x1 = std::min<int>(oldRect[2], newRect[2]);
					int z1 = std::min<int>(oldRect[3], newRect[3]);
					for (int x = x0; x <= x1; x++)
					{
						for (int z = z0; z <= z1; z++)
						{
							CellOccupantList *cell = GetCell(x, z, true);
							CellOccupantList::iterator it = std::find_if(cell->begin(), cell->end(), IsOccupant((unsigned int)occupant));
							if (it != cell->end())
								*it = newEntry;
						}
					}
				}
			}
			updated = true;
		}
		criticalSection.Unlock();
		if (updated && sendMessage)
			occupant->PostOccupantMessage(0x99ef1146, 0);
	}
	return updated;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
