#include <list>
#include <vector>
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

class cSCPropertyHolder;
bool GetPropertyValue(cSCPropertyHolder *holder, unsigned int id, float &value);          // 0x5FD4F0
bool GetPropertyValue(cSCPropertyHolder *holder, unsigned int id, unsigned int &value);   // 0x5FD480

struct cS3DVector3 { float x, y, z; };
struct cCell { int x, z; };
typedef std::list<cCell> tCellList;

class cISC4Occupant
{
public:
	SLOT4(0) SLOT(10) SLOT(14)
	virtual cSCPropertyHolder *AsPropertyHolder();      // +0x18
	SLOT(1c)
	virtual void GetPosition(cS3DVector3 &position);    // +0x20
};
// grid of coverage strengths, 0 to 255 per cell
class cCoverageMap
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2)
	virtual int GetCellCountX();                       // +0x30
	virtual int GetCellCountZ();                       // +0x34
	virtual float GetCellSize();                       // +0x38
	SLOT(3c)
	virtual float vfn_0x40();
	SLOT(44) SLOT(48) SLOT(4c) SLOT(50) SLOT(54)
	virtual unsigned char GetCellValue(int x, int z);   // +0x58
	SLOT(5c) SLOT(60) SLOT(64)
	virtual void SetCellValue(int x, int z, unsigned char value);   // +0x68
};
class cPopulationMap
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT(50) SLOT(54)
	virtual unsigned short GetCellValue(int x, int z);  // +0x58
};
class cSC4ResidentialSimulator
{
public:
	void GetCellsInRange(cISC4Occupant *occupant, float radius, float cellSize, int cellCountX, int cellCountZ, tCellList *cells);   // 0x6F7E00
	void AddCoverage(std::vector<cCoverageMap *> &maps, int mapIndex, cISC4Occupant *occupant, unsigned int radiusProperty,
		float radiusFactor, unsigned int strengthProperty, unsigned int divisor, int *newlyCovered);
	char pad_0x00[0x48];
	cPopulationMap *populationMaps[3];                  // +0x48, one per wealth level
};
#pragma code_seg(".text$006F9BF0")
void cSC4ResidentialSimulator::AddCoverage(std::vector<cCoverageMap *> &maps, int mapIndex, cISC4Occupant *occupant, unsigned int radiusProperty,
	float radiusFactor, unsigned int strengthProperty, unsigned int divisor, int *newlyCovered)
{
	cCoverageMap *map = maps[mapIndex];
	cSCPropertyHolder *properties = occupant->AsPropertyHolder();
	float radius;
	unsigned int strength;
	if (GetPropertyValue(properties, radiusProperty, radius) && GetPropertyValue(properties, strengthProperty, strength))
	{
		cS3DVector3 position;
		occupant->GetPosition(position);
		map->vfn_0x40();
		radius *= radiusFactor;
		if (radius > 0.0f)
		{
			tCellList cells;
			cells.clear();
			GetCellsInRange(occupant, radius, map->GetCellSize(), map->GetCellCountX(), map->GetCellCountZ(), &cells);
			for (tCellList::iterator it = cells.begin(), end = cells.end(); it != end; ++it)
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
