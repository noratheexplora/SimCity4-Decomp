// flood fill: collects the cells connected to (x, z) that IsFloodable() accepts
// (names inferred from their use; the set is the hashtable instantiated at 0x005260C0)
#include <hash_set>
struct tCell
{
	unsigned short x, z;
	tCell(unsigned short newX, unsigned short newZ) : x(newX), z(newZ) {}
	tCell(const tCell &other) : x(other.x), z(other.z) {}
};
inline bool operator==(const tCell &a, const tCell &b) { return a.x == b.x && a.z == b.z; }
struct tCellHash
{
	size_t operator()(const tCell &cell) const { return ((unsigned int)cell.z << 16) | cell.x; }
};
typedef std::hash_set<tCell, tCellHash, std::equal_to<tCell>, std::allocator<tCell> > tCellSet;
namespace std
{
	// 0x00525A50, called in the original (expanded here when the template body is visible)
	template <> size_t hashtable<tCell, tCell, tCellHash, _Identity<tCell>, equal_to<tCell>, allocator<tCell> >::count(const tCell &cell) const;
}
class cISC4CellMap;
class cSC4CitySituationManager
{
public:
	bool IsFloodable(const tCell &cell, int level, tCellSet &cells, unsigned int &count, unsigned int limit, int width, int height, cISC4CellMap *map);   // 0x00524E90
	void Flood(int x, int z, int level, tCellSet &cells, unsigned int &count, unsigned int limit, int width, int height, cISC4CellMap *map);
};
#pragma code_seg(".text$00527EA0")
void cSC4CitySituationManager::Flood(int x, int z, int level, tCellSet &cells, unsigned int &count, unsigned int limit, int width, int height, cISC4CellMap *map)
{
	for (;;)
	{
		tCell cell(x, z);
		if (!IsFloodable(cell, level, cells, count, limit, width, height, map))
			return;
		if (cells.count(cell) == 0)
		{
			cells.insert(cell);
			++count;
		}
		cell = tCell(x - 1, z);
		if (IsFloodable(cell, level, cells, count, limit, width, height, map))
		{
			cells.insert(cell);
			++count;
		}
		cell = tCell(x, z - 1);
		if (IsFloodable(cell, level, cells, count, limit, width, height, map))
		{
			cells.insert(cell);
			++count;
		}
		cell = tCell(x + 1, z);
		if (IsFloodable(cell, level, cells, count, limit, width, height, map))
		{
			cells.insert(cell);
			++count;
		}
		cell = tCell(x, z + 1);
		if (IsFloodable(cell, level, cells, count, limit, width, height, map))
		{
			cells.insert(cell);
			++count;
		}
		Flood(x - 1, z, level, cells, count, limit, width, height, map);
		Flood(x, z - 1, level, cells, count, limit, width, height, map);
		Flood(x + 1, z, level, cells, count, limit, width, height, map);
		++z;
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
