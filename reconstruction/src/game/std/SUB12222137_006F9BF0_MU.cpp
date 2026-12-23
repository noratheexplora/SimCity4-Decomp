#include <list>
#include <vector>
#define SLOT_006F9BF0(n) virtual void vfn_0x##n();
#define SLOT4_006F9BF0(n) SLOT_006F9BF0(n##0) SLOT_006F9BF0(n##4) SLOT_006F9BF0(n##8) SLOT_006F9BF0(n##c)

class cSCPropertyHolder_006F9BF0;
bool GetPropertyValue_006F9BF0(cSCPropertyHolder_006F9BF0 *holder, unsigned int id, float &value);          // 0x5FD4F0
bool GetPropertyValue_006F9BF0(cSCPropertyHolder_006F9BF0 *holder, unsigned int id, unsigned int &value);   // 0x5FD480

struct cS3DVector3_006F9BF0 { float x, y, z; };
struct cCell_006F9BF0 { int x, z; };
typedef std::list<cCell_006F9BF0> tCellList_006F9BF0;

class cISC4Occupant_006F9BF0
{
public:
	SLOT4_006F9BF0(0) SLOT_006F9BF0(10) SLOT_006F9BF0(14)
	virtual cSCPropertyHolder_006F9BF0 *AsPropertyHolder();      // +0x18
	SLOT_006F9BF0(1c)
	virtual void GetPosition(cS3DVector3_006F9BF0 &position);    // +0x20
};
// grid of coverage strengths, 0 to 255 per cell
class cCoverageMap_006F9BF0
{
public:
	SLOT4_006F9BF0(0) SLOT4_006F9BF0(1) SLOT4_006F9BF0(2)
	virtual int GetCellCountX();                       // +0x30
	virtual int GetCellCountZ();                       // +0x34
	virtual float GetCellSize();                       // +0x38
	SLOT_006F9BF0(3c)
	virtual float vfn_0x40();
	SLOT_006F9BF0(44) SLOT_006F9BF0(48) SLOT_006F9BF0(4c) SLOT_006F9BF0(50) SLOT_006F9BF0(54)
	virtual unsigned char GetCellValue(int x, int z);   // +0x58
	SLOT_006F9BF0(5c) SLOT_006F9BF0(60) SLOT_006F9BF0(64)
	virtual void SetCellValue(int x, int z, unsigned char value);   // +0x68
};
class cPopulationMap_006F9BF0
{
public:
	SLOT4_006F9BF0(0) SLOT4_006F9BF0(1) SLOT4_006F9BF0(2) SLOT4_006F9BF0(3) SLOT4_006F9BF0(4) SLOT_006F9BF0(50) SLOT_006F9BF0(54)
	virtual unsigned short GetCellValue(int x, int z);  // +0x58
};
class cSC4ResidentialSimulator_006F9BF0
{
public:
	void GetCellsInRange_006F9BF0(cISC4Occupant_006F9BF0 *occupant, float radius, float cellSize, int cellCountX, int cellCountZ, tCellList_006F9BF0 *cells);   // 0x6F7E00
	void AddCoverage(std::vector<cCoverageMap_006F9BF0 *> &maps, int mapIndex, cISC4Occupant_006F9BF0 *occupant, unsigned int radiusProperty,
		float radiusFactor, unsigned int strengthProperty, unsigned int divisor, int *newlyCovered);
	char pad_0x00[0x48];
	cPopulationMap_006F9BF0 *populationMaps[3];                  // +0x48, one per wealth level
};
#pragma code_seg(".text$006F9BF0")
void cSC4ResidentialSimulator_006F9BF0::AddCoverage(std::vector<cCoverageMap_006F9BF0 *> &maps, int mapIndex, cISC4Occupant_006F9BF0 *occupant, unsigned int radiusProperty,
	float radiusFactor, unsigned int strengthProperty, unsigned int divisor, int *newlyCovered)
{
	cCoverageMap_006F9BF0 *map = maps[mapIndex];
	cSCPropertyHolder_006F9BF0 *properties = occupant->AsPropertyHolder();
	float radius;
	unsigned int strength;
	if (GetPropertyValue_006F9BF0(properties, radiusProperty, radius) && GetPropertyValue_006F9BF0(properties, strengthProperty, strength))
	{
		cS3DVector3_006F9BF0 position;
		occupant->GetPosition(position);
		map->vfn_0x40();
		radius *= radiusFactor;
		if (radius > 0.0f)
		{
			tCellList_006F9BF0 cells;
			cells.clear();
			GetCellsInRange_006F9BF0(occupant, radius, map->GetCellSize(), map->GetCellCountX(), map->GetCellCountZ(), &cells);
			for (tCellList_006F9BF0::iterator it = cells.begin(), end = cells.end(); it != end; ++it)
			{
				int x = it->x;
				int z = it->z;
				unsigned char oldValue = map->GetCellValue(x, z);
				unsigned short newValue = static_cast<unsigned short>(strength / divisor + oldValue);
				if (newValue > 255)
					newValue = 255;
				map->SetCellValue(x, z, newValue);
				if (oldValue == 0)
				{
					for (int i = 0; i < mapIndex; ++i)
					{
						if (maps[i]->GetCellValue(x, z) > 0)
							goto nextCell;
					}
					{
						int population = 0;
						for (int wealth = 0; wealth < 3; ++wealth)
							population += populationMaps[wealth]->GetCellValue(x, z);
						*newlyCovered += population;
					}
				}
			nextCell:;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
