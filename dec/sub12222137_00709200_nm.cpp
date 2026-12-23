#include <vector>
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
};
// visits the cells of an area in random order
class cRandomIterator
{
public:
	cRandomIterator() : state(1), computed(true), areaChanged(true), area(0, 0, 0, 0), cellCount(0), index(0), current(0), step(1) {}
	~cRandomIterator();
	void SetArea(int left, int top, int right, int bottom)
	{
		area.left = left;
		area.top = top;
		area.right = right;
		area.bottom = bottom;
		if (area.right < area.left)
			area.right = area.left;
		if (area.bottom < area.top)
			area.bottom = area.top;
		areaChanged = true;
	}
	void Reset(bool shuffle);                           // 0x49D1C0
	bool GetNext(int &x, int &z);                       // 0x49CB10
	char state;
	bool computed;                                      // cells are computed instead of read from the list
	bool areaChanged;
	cRZRect area;                                       // +0x04
	int cellCount;                                      // +0x14
	std::vector<unsigned short> cells;                  // +0x18
	int index, current, step;                           // +0x24
};
class cSimGrid { public: SLOT4(0) SLOT4(1) SLOT(20) SLOT(24) SLOT(28) virtual int GetCellShift(); };   // +0x2c
class cGrowthDemand
{
public:
	SLOT4(0) SLOT(10) SLOT(14)
	virtual int GetDeclineReason(int index);            // +0x18
	virtual int GetPurpose();                           // +0x1c
	virtual int GetWealth();                            // +0x20
	SLOT(24) SLOT(28) SLOT(2c) SLOT(30)
	virtual cSimGrid *GetGrid();                        // +0x34
};
class cISC4Lot
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT(80)
	virtual int GetState();                             // +0x84
	SLOT(88) SLOT(8c) SLOT4(9)
	virtual unsigned int GetAge();                      // +0xa0
	virtual int GetWealth();                            // +0xa4
	SLOT(a8) SLOT(ac) SLOT(b0) SLOT(b4)
	virtual unsigned int GetBuildingType(int index);    // +0xb8
	SLOT(bc) SLOT(c0) SLOT(c4)
	virtual unsigned short Decline(int reason);         // +0xc8
};
struct cBuildingInfo { int purpose; };
class cISC4LotManager { public: SLOT4(0) SLOT(10) SLOT(14) virtual cISC4Lot *GetLot(int x, int z, bool originOnly); };   // +0x18
class cISC4LotDeveloper { public: SLOT4(0) SLOT4(1) virtual void LotChanged(cISC4Lot *lot, int change); };   // +0x20
class cISC4BuildingDevelopmentSimulator
{
public:
	struct GrowthProfile { cGrowthDemand *demand; int x, z; };
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT(90) SLOT(94) SLOT(98)
	virtual cBuildingInfo *GetBuildingInfo(unsigned int buildingType);   // +0x9c
};
class cSC4TractDeveloper
{
public:
	int Decline(const cISC4BuildingDevelopmentSimulator::GrowthProfile &profile);
	char pad_0x00[0x1c];
	cISC4BuildingDevelopmentSimulator *buildingSimulator;   // +0x1c
	char pad_0x20[8];
	cISC4LotDeveloper *lotDeveloper;                    // +0x28
	cISC4LotManager *lotManager;                        // +0x2c
};
#pragma code_seg(".text$00709200")
int cSC4TractDeveloper::Decline(const cISC4BuildingDevelopmentSimulator::GrowthProfile &profile)
{
	static cRandomIterator iterator;
	int declined = 0;
	cGrowthDemand *demand = profile.demand;
	int shift = demand->GetGrid()->GetCellShift();
	int x = profile.x;
	int z = profile.z;
	iterator.SetArea(x << shift, z << shift, ((x + 1) << shift) - 1, ((z + 1) << shift) - 1);
	iterator.Reset(true);
	{
		int cellX, cellZ;
		while (iterator.GetNext(cellX, cellZ))
		{
			cISC4Lot *lot = lotManager->GetLot(cellX, cellZ, false);
			if (lot && lot->GetState() == 3 && lot->GetAge() >= 60)
			{
				unsigned int buildingType = lot->GetBuildingType(0);
				if (buildingType)
				{
					cBuildingInfo *building = buildingSimulator->GetBuildingInfo(buildingType);
					int wealth = lot->GetWealth();
					if (building->purpose == demand->GetPurpose() && wealth == demand->GetWealth())
					{
						declined += lot->Decline(demand->GetDeclineReason(0));
						lotDeveloper->LotChanged(lot, 6);
					}
				}
			}
		}
	}
	return declined;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00709200
// cleaner: real static cRandomIterator with constructor and destructor, named interfaces and GrowthProfile instead of raw offsets, macros and a hand-written guard
