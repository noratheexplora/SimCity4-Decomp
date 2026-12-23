#include <vector>
#include "gzcom.h"

typedef std::vector<std::vector<uint8_t> > ByteGrid;
typedef std::vector<std::vector<int16_t> > ShortGrid;

struct sCellRect
{
	int x0, z0, x1, z1;
	int GetWidth() const { return x1 - x0 + 1; }
};

// Visits the cells of a rectangle in random order.
struct cRandomCellIterator
{
	uint8_t state;
	bool isStepped;
	sCellRect rect;               // +0x04
	int cellCount;                // +0x14
	std::vector<uint16_t> cells;  // +0x18
	int index, current, step;     // +0x24

	// codegen-only: body of 0x49CB10 after its integrated source (not byte-verified here); cl must
	// see that the coordinates do not escape. Without it x and z need copies and get other slots.
	__declspec(noinline) bool GetNext(int *x, int *z)
	{
		if (state == 2)
			return false;
		if (!isStepped)
		{
			int size = cells.end() - cells.begin();
			int i = index;
			if (i < size)
			{
				index = i + 1;
				uint16_t cell = cells[i];
				*x = (uint8_t)(cell >> 8);
				*z = (uint8_t)cell;
				if (index == size)
					state = 2;
				return true;
			}
		}
		else if (++index <= cellCount)
		{
			current = (step + current) % cellCount;
			*x = current % rect.GetWidth() + rect.x0;
			*z = current / rect.GetWidth() + rect.z0;
			if (index == cellCount)
				state = 2;
			return true;
		}
		state = 2;
		return false;
	}
	void Reset(bool reshuffle);   // 0x49D1C0
};

class cISC4ByteGridSource
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4C();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5C();
	virtual ByteGrid *GetGrid();
};

class cISC4ShortGridSource
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4C();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5C();
	virtual ShortGrid *GetGrid();
};

class cISC4ZoneManager
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4C();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5C();
	virtual void vfn_0x60();
	virtual ByteGrid *GetZoneGrid();
};

class cISC4City
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual cISC4ZoneManager *GetZoneManager();
};

extern float DAT_00b4af88;  // average efficiency when no zoned cell was seen

class cSC4ProtectionSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void DoDailySimulation(uint32_t day);
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual void SetProtectionValue(int x, int z, int value);
	virtual void FinishPass();

private:
	int CalculateAndWriteAdjustedGridDataByCell(int x, int z, ShortGrid *input, ByteGrid *output);  // 0x006F5E40
	bool IsProtectionGridCellZoned(int x, int z, ByteGrid *zones);                                 // 0x006F6180

	uint8_t pad_0x04[0x24];
	int mCellsPerDay;                   // +0x28
	uint8_t pad_0x2C[8];
	cRandomCellIterator mCellIterator;  // +0x34
	uint8_t pad_0x64[0xC];
	cISC4City *mCity;                   // +0x70
	int field_0x74;
	cISC4ByteGridSource *mOutputGrid;   // +0x78
	cISC4ShortGridSource *mInputGrid;   // +0x7C
	int field_0x80;
	int mZonedCells;                    // +0x84
	int mZonedTotal;                    // +0x88
	int mCoveredCells;                  // +0x8C
	float mAverageValue;                // +0x90
	float mCoverage;                    // +0x94
};

#pragma code_seg(".text$006F6A70")
void cSC4ProtectionSimulator::DoDailySimulation(uint32_t day)
{
	int count = mCellsPerDay;
	ByteGrid *output = mOutputGrid->GetGrid();
	ShortGrid *input = mInputGrid->GetGrid();
	ByteGrid *zones = mCity->GetZoneManager()->GetZoneGrid();
	while (count)
	{
		int x, z;
		if (mCellIterator.GetNext(&x, &z))
		{
			int value = CalculateAndWriteAdjustedGridDataByCell(x, z, input, output);
			SetProtectionValue(x, z, value);
			if (IsProtectionGridCellZoned(x, z, zones))
			{
				++mZonedCells;
				mZonedTotal += value;
				if (value)
					++mCoveredCells;
			}
			--count;
		}
		else
		{
			if (mZonedCells > 0)
			{
				mAverageValue = (float)mZonedTotal / mZonedCells;
				mCoverage = (float)mCoveredCells / mZonedCells;
			}
			else
			{
				mAverageValue = 0.0f;
				mCoverage = DAT_00b4af88;
			}
			mZonedCells = 0;
			mZonedTotal = 0;
			mCoveredCells = 0;
			FinishPass();
			mCellIterator.Reset(true);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
