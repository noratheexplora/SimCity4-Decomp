//@@block 006B4B90
// Rebuilds the capacity maps (growth cell count at +0x10c, maximum capacity at +0x120) for the tracts under an area of cells.
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
#define SLOTS4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();

struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
	bool Contains(int x, int y) const { return x >= left && y >= top && x <= right && y <= bottom; }
};
// walks the cells of an area row by row; as in the matched 0x0072E6A0
class cScanningIterator
{
public:
	cScanningIterator() : x(0), z(0), step(1), area((int)0x80000000, (int)0x80000000, 0x7fffffff, 0x7fffffff)
	{
		Start(0, 0);
	}
	void SetArea(int left, int top, int right, int bottom)
	{
		area = cRZRect(left, top, right, bottom);
		if (area.right < area.left)
			area.right = area.left;
		if (area.bottom < area.top)
			area.bottom = area.top;
	}
	void Start(int startX, int startZ)
	{
		x = startX;
		z = startZ;
		state = 0;
		if (!area.Contains(x, z))
			state = 2;
	}
	bool GetNext(int &cellX, int &cellZ)
	{
		if (state == 2)
			return false;
		if (state == 0)
			state = 1;
		else
		{
			x += step;
			if (x > area.right)
			{
				x = area.left;
				z += step;
				if (z > area.bottom)
				{
					state = 2;
					return false;
				}
			}
		}
		cellX = x;
		cellZ = z;
		return true;
	}
	char state;               // 0 not started, 1 running, 2 done
	int x, z;                 // +0x04
	int step;                 // +0x0c
	cRZRect area;             // +0x10
};
template <class T> class cSC4SimGrid
{
public:
	SLOTS4(vfn_a) SLOTS4(vfn_b) virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int GetTractShift();    // +0x2c, the method name is inferred
	virtual int GetTractCountX();   // +0x30
	virtual int GetTractCountZ();   // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c(); SLOTS4(vfn_e) SLOTS4(vfn_f)
	virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void SetTractValue(int x, int z, T value);   // +0x68
};
class cISC4ZoneManager
{
public:
	SLOTS4(vfn_a) SLOTS4(vfn_b) SLOTS4(vfn_c)
	virtual char GetZoneType(int x, int z);   // +0x30
};
class cISC4BuildingDevelopmentSimulator
{
public:
	struct ConstructionProfile
	{
		int zone;             // +0x00
		int field_0x04, field_0x08, field_0x0c;
		bool field_0x10, field_0x11;
		int field_0x14[4];    // TODO(layout): only the size of the frame object is known
	};
	SLOTS4(vfn_a) SLOTS4(vfn_b) SLOTS4(vfn_c) SLOTS4(vfn_d) SLOTS4(vfn_e) SLOTS4(vfn_f) SLOTS4(vfn_g) SLOTS4(vfn_h) SLOTS4(vfn_i)
	SLOTS4(vfn_j) SLOTS4(vfn_k) virtual void vfn_0xb0();
	virtual float GetMaxCapacity(int zone, int purpose, int wealth);   // +0xb4
};
bool IsZoneSuitable(int neededZone, int zone);   // 0x00695390, the name is inferred

inline int RoundToInt(const float &value)
{
	float shifted = value + 12582912.0f;
	return *(int *)&shifted - 0x4B400000;
}

class cSC4GrowthDeveloper
{
public:
	SLOTS4(vfn_a) SLOTS4(vfn_b) virtual void vfn_0x20();
	virtual void GetConstructionInfo(cISC4BuildingDevelopmentSimulator::ConstructionProfile &profile) const;   // +0x24
	void UpdateMaxCapacityMap(const cRZRect &cells);   // the name is inferred

	char pad_0x04[0x18];
	cISC4BuildingDevelopmentSimulator *simulator;   // +0x1c
	char pad_0x20[0x0c];
	cISC4ZoneManager *zoneManager;                  // +0x2c
	char pad_0x30[8];
	int purpose;                                    // +0x38
	int wealth;                                     // +0x3c
	char pad_0x40[0xcc];
	cSC4SimGrid<uint16_t> *cellCountMap;            // +0x10c
	char pad_0x110[0x10];
	cSC4SimGrid<uint16_t> *maxCapacityMap;          // +0x120
};
#pragma code_seg(".text$006B4B90")
void cSC4GrowthDeveloper::UpdateMaxCapacityMap(const cRZRect &cells)
{
	int shift = maxCapacityMap->GetTractShift();
	int left = cells.left >> shift;
	int top = cells.top >> shift;
	int right = cells.right >> shift;
	int bottom = cells.bottom >> shift;
	if (right > maxCapacityMap->GetTractCountX() - 1)
		right = maxCapacityMap->GetTractCountX() - 1;
	if (bottom > maxCapacityMap->GetTractCountZ() - 1)
		bottom = maxCapacityMap->GetTractCountZ() - 1;
	cISC4BuildingDevelopmentSimulator::ConstructionProfile profile;
	GetConstructionInfo(profile);
	cScanningIterator tracts;
	tracts.SetArea(left, top, right, bottom);
	tracts.Start(left, top);
	int tractX, tractZ;
	while (tracts.GetNext(tractX, tractZ))
	{
		float capacity = 0.0f;
		int minX = tractX << shift;
		int minZ = tractZ << shift;
		int maxX = ((tractX + 1) << shift) - 1;
		int maxZ = ((tractZ + 1) << shift) - 1;
		cScanningIterator iterator;
		iterator.SetArea(minX, minZ, maxX, maxZ);
		iterator.Start(minX, minZ);
		int count = 0;
		int x, z;
		while (iterator.GetNext(x, z))
		{
			int zone = zoneManager->GetZoneType(x, z);
			if (IsZoneSuitable(profile.zone, zone))
			{
				++count;
				capacity += simulator->GetMaxCapacity(zone, purpose, wealth);
			}
		}
		cellCountMap->SetTractValue(tractX, tractZ, count);
		maxCapacityMap->SetTractValue(tractX, tractZ, RoundToInt(capacity));
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
