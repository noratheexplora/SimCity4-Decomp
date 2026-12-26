#include <hash_map>
typedef unsigned int uint32_t;

struct tCellRect
{
	int left, top, right, bottom;
	void Inflate(int amount)
	{
		left -= amount;
		top -= amount;
		right += amount;
		bottom += amount;
	}
	bool Contains(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
};
struct tWorldRect
{
	float left, top, right, bottom;
};
// arguments by const reference as in the matched 0x00500680
inline int Clamp(const int &value, const int &low, const int &high) { return value < low ? low : value > high ? high : value; }

class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17c
};
extern cISC4City *DAT_00b43cec;
// inferred accessor: with a plain read of the global the reloads around both calls come out in another order
inline cISC4City *GetCity() { return DAT_00b43cec; }
struct cSC4View
{
	char pad_0x00[0x3ec];
	tWorldRect visibleArea;   // 0x3ec
	tWorldRect GetVisibleArea() const { return visibleArea; }
};
struct cTileInfo
{
	uint32_t key;
	char pad_0x04[0x50];
	cTileInfo *next;   // 0x54
};
struct tTrafficInfo { int field_0x00; };
typedef std::hash_map<uint32_t, tTrafficInfo> tTrafficMap;

class cSC4TrafficNetworkMap
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual cTileInfo *GetTileInfoAtCell(int x, int z);   // +0x34
	bool HandleViewChanged();

private:
	void UpdateEntry(uint32_t key, tTrafficMap::iterator entry);   // 0x4AFC20

	char pad_0x04[0x18];
	int cellCountX, cellCountZ;   // 0x1c, 0x20
	char pad_0x24[4];
	tTrafficMap entries;          // 0x28
	char pad_0x3c[0x60 - 0x3c];
	tCellRect visibleCells;       // 0x60
	char pad_0x70[0xa44 - 0x70];
	cSC4View *view;               // 0xa44
};
#pragma code_seg(".text$004B04F0")
// Updates the network entries of the cells that came into view since the last call.
bool cSC4TrafficNetworkMap::HandleViewChanged()
{
	tCellRect previous = visibleCells;
	tWorldRect area = view->GetVisibleArea();
	int x, z;
	GetCity()->PositionToCell(area.left, area.top, &x, &z);
	visibleCells.left = x;
	visibleCells.top = z;
	GetCity()->PositionToCell(area.right, area.bottom, &x, &z);
	visibleCells.right = x;
	visibleCells.bottom = z;
	visibleCells.Inflate(5);
	visibleCells.left = Clamp(visibleCells.left, 0, cellCountX - 1);
	visibleCells.right = Clamp(visibleCells.right, 0, cellCountX - 1);
	visibleCells.top = Clamp(visibleCells.top, 0, cellCountZ - 1);
	visibleCells.bottom = Clamp(visibleCells.bottom, 0, cellCountZ - 1);
	for (z = visibleCells.top; z <= visibleCells.bottom; z++)
	{
		for (x = visibleCells.left; x <= visibleCells.right; x++)
		{
			if (!previous.Contains(x, z))
			{
				for (cTileInfo *entry = GetTileInfoAtCell(x, z); entry; entry = entry->next)
				{
					uint32_t key = entry->key;
					if (key)
					{
						tTrafficMap::iterator it;
						if ((it = entries.find(key)) != entries.end())
							UpdateEntry(key, it);
					}
				}
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
