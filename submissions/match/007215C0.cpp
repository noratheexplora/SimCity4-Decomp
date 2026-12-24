//@@block 007215C0
#include <map>
#include <algorithm>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

// End of a time slice, as a value of the CPU time stamp counter.
struct cTimeSlice
{
	__int64 deadline;
	void Start(int milliseconds);                     // 0x68BF50
	bool HasExpired();                                // 0x68BF80
};
struct cISCPropertyHolder;
struct cISC4Lot
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cISCPropertyHolder *GetProperties();      // +0x0c
};
struct cISC4LotManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, bool originOnly);   // +0x18
};
struct cISC4Simulator
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void GetSimDate(int *dayOfWeek, int *hour, int *day, int *month, int *year);   // +0x18 (0x702150), method and argument names inferred from the use
	virtual void vfn_0x1c();
	virtual uint32_t GetSimDateNumber();              // +0x20
};
struct cISC4LineItem
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void SetIncome(__int64 income);           // +0x3c
};
struct cISC4DepartmentBudget
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual cISC4LineItem *GetLineItem(uint32_t id);  // +0x50
};
struct cRZRandom { uint32_t Uniform(uint32_t range); };   // 0x913A06

void WriteUint8(cISCPropertyHolder *properties, uint32_t id, uint8_t value);   // 0x5FE2A0

extern cISC4Simulator *gSimulator;                    // 0xB43D5C
extern cISC4LotManager *gLotManager;                  // 0xB43D08

struct tCellXZ
{
	uint8_t x, z;
	tCellXZ(uint8_t cellX, uint8_t cellZ) : x(cellX), z(cellZ) {}
	tCellXZ(const tCellXZ &other) : x(other.x), z(other.z) {}   // copied byte by byte, as in 0x703790
};

class cSC4TrafficSimulator
{
public:
	bool DoStep(cTimeSlice *slice);                   // 0x720F00
	bool DoDailySimulation();

	typedef std::multimap<uint32_t, tCellXZ> tCellsByIndex;
	char pad_0x0[0x1a0];
	tCellsByIndex cellsByIndex;                       // +0x1a0
	int dayOfMonth;                                   // +0x1ac
	char pad_0x1b0[0x6fc - 0x1b0];
	cRZRandom *random;                                // +0x6fc
	char pad_0x700[0x724 - 0x700];
	cISC4DepartmentBudget *roadsBudgetDepartment;     // +0x724
	cISC4DepartmentBudget *massTransitBudgetDepartment;   // +0x728
	char pad_0x72c[0x780 - 0x72c];
	float massTransitIncome, roadsIncome, totalIncome;    // +0x780
	char pad_0x78c[0x814 - 0x78c];
	int state;                                        // +0x814
	char pad_0x818[0x914 - 0x818];
	uint32_t itemsDone, stepsDone, itemsTotal;        // +0x914
	char pad_0x920[0x928 - 0x920];
	uint32_t currentIndex;                            // +0x928
	uint32_t stepsTotal;                              // +0x92c
	char pad_0x930[0x93c - 0x930];
	uint32_t field_0x93c, field_0x940, field_0x944, field_0x948, field_0x94c;
	char pad_0x950[0x954 - 0x950];
	uint32_t field_0x954, field_0x958, field_0x95c, field_0x960, field_0x964, field_0x968, field_0x96c;
	char pad_0x970[0xc48 - 0x970];
	uint32_t daysPerCycle, indexLimit;                // +0xc48
};

#pragma code_seg(".text$007215C0")
// Does the work of one simulator tick: once a day the monthly fares and the switch rolls of the next group of lots,
// then simulation steps until the time slice of 4 ms is used up. True when a phase or a progress step was completed.
bool cSC4TrafficSimulator::DoDailySimulation()
{
	cTimeSlice slice;
	slice.Start(4);
	int day;
	gSimulator->GetSimDate(0, 0, &day, 0, 0);
	if (dayOfMonth != day)
	{
		dayOfMonth = day;
		if (day == 1)
		{
			massTransitBudgetDepartment->GetLineItem(2)->SetIncome((__int64)massTransitIncome);
			roadsBudgetDepartment->GetLineItem(5)->SetIncome((__int64)roadsIncome);
			totalIncome = roadsIncome + massTransitIncome;
		}
		uint32_t date = gSimulator->GetSimDateNumber();
		uint32_t period = daysPerCycle / indexLimit;
		if (date % period == 0)
		{
			cISC4LotManager *lotManager = gLotManager;
			std::pair<tCellsByIndex::iterator, tCellsByIndex::iterator> range = cellsByIndex.equal_range(currentIndex);
			for (tCellsByIndex::iterator it = range.first; it != range.second; ++it)
			{
				tCellXZ cell = it->second;
				cISC4Lot *lot = lotManager->GetLot(cell.x, cell.z, false);
				if (lot)
				{
					uint8_t roll = random->Uniform(100);
					WriteUint8(lot->GetProperties(), 0x4a611773, roll);
				}
			}
			++currentIndex;
			if (currentIndex == indexLimit)
				currentIndex = 0;
		}
	}
	while (!slice.HasExpired())
	{
		if (DoStep(&slice))
		{
			switch (state)
			{
			case 0x10:
				itemsTotal = field_0x93c;
				stepsTotal = std::max(field_0x93c / 20, 1u);
				stepsDone = 0;
				itemsDone = 0;
				field_0x940 = 0;
				field_0x944 = 0;
				field_0x948 = 0;
				field_0x954 = 0;
				field_0x958 = 0;
				field_0x95c = 0;
				field_0x960 = 0;
				field_0x964 = 0;
				field_0x968 = 0;
				field_0x96c = 0;
				break;
			case 0x11:
				itemsTotal = field_0x940;
				stepsTotal = std::max(field_0x940 / 18, 1u);
				itemsDone = 0;
				stepsDone = 0;
				field_0x94c = 0;
				return true;
			case 0x12:
				itemsTotal = field_0x944;
				stepsTotal = std::max(field_0x944 / 18, 1u);
				itemsDone = 0;
				stepsDone = 0;
				field_0x93c = 0;
				return true;
			}
			if (state == 2 || state == 0xb)
				return true;
		}
		else
		{
			if (state >= 0x10 && state <= 0x12 && stepsDone < stepsTotal)
			{
				uint32_t next = stepsDone + 1;
				if (itemsDone >= itemsTotal * next / stepsTotal)
				{
					stepsDone = next;
					return true;
				}
			}
			return false;
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
