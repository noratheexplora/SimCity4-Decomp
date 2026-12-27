#include <deque>
#include <vector>
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cTerrainCell                                     // 0x24 bytes
{
	float height;
	char pad_0x04[0x1e];
	union
	{
		uint16_t flags;                                 // +0x22
		struct
		{
			uint16_t field_0x22 : 2;
			uint16_t isCliff : 1;                       // bit 2
			uint16_t field_0x22_3 : 13;
		};
	};
};
struct cShoreCliff                                      // 0x1c bytes
{
	uint32_t waterCell;
	uint32_t shoreCell;
	uint32_t landCells[5];                              // the cells behind the shore cell, away from the water
};
class cRandom
{
public:
	double Uniform(double low, double high);
	double Gauss(double mean, double deviation);
};
extern cRandom g_rng4;
extern float g_lo4;
extern float g_hi4;
extern uint32_t g_max4;
extern uint32_t DAT_00b0d60c;                           // fewest cells in a row that make a cliff
extern float DAT_00b0d614;                              // smallest summed height over the sea for a cliff

extern int DAT_00ab3b80[8];                              // column step of the eight directions
extern int DAT_00ab3ba4[8];                              // row step of the eight directions

struct cRect
{
	int left, top, right, bottom;
	cRect() {}
	cRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};

class cSTETerrainView                                   // first base; only the vtable is known here
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b) SLOT(c0) SLOT(c4)
	virtual void SetHeight(uint32_t cell, float height);   // +0xc8

	SLOT(cc) SLOT4(d) SLOT4(e) SLOT4(f) SLOT(100) SLOT(104) SLOT(108) SLOT(10c)
	virtual void RedisplayTerrain(int a, int b, void *region, int d);   // +0x110
};
class cSTETerrainSerial { public: virtual void vfn_0x0(); };
class cSTETerrain : public cSTETerrainView, public cSTETerrainSerial
{
public:
	typedef char (cSTETerrain::*CellTest)(uint32_t);
	char Test741B80(uint32_t cell);
	char Test740550(uint32_t cell);
	char Test7405A0(uint32_t cell);
	void ClearCellFlags(const cRect &region, int mask);                      // 0x007409B0
	void SetFlagsWhere(CellTest test, uint16_t mask);                        // 0x00741DE0
	void MarkRegion(int count, CellTest first, CellTest second, uint16_t mask);   // 0x00743210
	void ComputeBoundsOfMarkedRegion(cRect *region, uint16_t mask);      // 0x00740A20
	static void __stdcall SmoothenMarkedRegion(cRect *region, int count, uint16_t mask);   // 0x00745020
	bool CreateShoreCliffs(bool redisplay);

	// In-class copy of 0x00749FA0 (not byte-verified here; the queue never escapes in the binary).
	bool AnalyzeShoreAndCreateCliffs(const std::deque<uint32_t> &shore)
	{
		int count = shore.size();
		if ((uint32_t)count < DAT_00b0d60c)
			return false;
		std::vector<cShoreCliff> cliffs;
		bool raised = false;
		for (int i = 0; i < count; i++)
		{
			cShoreCliff cliff;
			cliff.shoreCell = shore[i];
			cliff.waterCell = FindWaterCell(shore[i]);
			int step = cliff.shoreCell - cliff.waterCell;
			bool allLand = true;
			int found = 0;
			float height = cells[cliff.shoreCell].height - seaLevel;
			int offset = step;
			do
			{
				uint32_t cell = offset + cliff.shoreCell;
				cliff.landCells[found] = cell;
				uint32_t x = cell % cellCountX;
				uint32_t z = cell / cellCountX;
				if (x >= cellCountX || z >= cellCountZ || cells[cell].height < seaLevel)
				{
					allLand = false;
					break;
				}
				height += cells[cell].height - seaLevel;
				found++;
				offset += step;
			}
			while (found < 5);
			if (allLand && height > DAT_00b0d614)
				cliffs.push_back(cliff);
			else
			{
				if (cliffs.size() > DAT_00b0d60c)
				{
					RaiseShoreRun(cliffs);
					raised = true;
				}
				cliffs.clear();
			}
		}
		if (cliffs.size() > DAT_00b0d60c)
		{
			RaiseShoreRun(cliffs);
			raised = true;
		}
		return raised;
	}
	// In-class copies of 0x0074AB60 and 0x0074AD20 (not byte-verified here).
	void TraceShoreBack(uint32_t idx, std::deque<uint32_t> *shore, uint16_t mask)
	{
		uint32_t x = idx % cellCountX;
		uint32_t y = idx / cellCountX;
		int dir = 7;
		for (;;)
		{
			uint32_t cx = DAT_00ab3b80[dir] + x;
			uint32_t cy = DAT_00ab3ba4[dir] + y;
			if (cx < cellCountX && cy < cellCountZ && cells[cellCountX * cy + cx].height < seaLevel)
				break;
			if (--dir < 0)
				return;
		}
		int start = dir;
		if (--dir < 0)
			dir = 7;
		bool found;
		do
		{
			found = false;
			while (dir != start)
			{
				uint32_t cx = DAT_00ab3b80[dir] + x;
				uint32_t cy = DAT_00ab3ba4[dir] + y;
				if (cx < cellCountX && cy < cellCountZ)
				{
					uint32_t i = cellCountX * cy + cx;
					cTerrainCell *c = &cells[i];
					if ((c->flags & 0x10) && !(c->flags & mask))
					{
						cells[i].flags |= mask;
						shore->push_front(i);
						x = cx;
						y = cy;
						found = true;
						break;
					}
					if (c->height > seaLevel)
						break;
				}
				if (--dir < 0)
					dir = 7;
			}
			start = (dir - 4) & 7;
			dir = start - 1;
			if (dir < 0)
				dir = 7;
		}
		while (found);
	}
	void TraceShoreFwd(uint32_t idx, std::deque<uint32_t> *shore, uint16_t mask)
	{
		uint32_t x = idx % cellCountX;
		uint32_t y = idx / cellCountX;
		int dir = 0;
		for (;;)
		{
			uint32_t cx = DAT_00ab3b80[dir] + x;
			uint32_t cy = DAT_00ab3ba4[dir] + y;
			if (cx < cellCountX && cy < cellCountZ && cells[cellCountX * cy + cx].height < seaLevel)
				break;
			if (++dir >= 8)
				return;
		}
		int start = dir;
		dir = (dir + 1) & 7;
		bool found;
		do
		{
			found = false;
			while (dir != start)
			{
				uint32_t cx = DAT_00ab3b80[dir] + x;
				uint32_t cy = DAT_00ab3ba4[dir] + y;
				if (cx < cellCountX && cy < cellCountZ)
				{
					uint32_t i = cellCountX * cy + cx;
					cTerrainCell *c = &cells[i];
					if ((c->flags & 0x10) && !(c->flags & mask))
					{
						cells[i].flags |= mask;
						shore->push_back(i);
						x = cx;
						y = cy;
						found = true;
						break;
					}
					if (c->height > seaLevel)
						break;
				}
				dir = (dir + 1) & 7;
			}
			start = (dir - 4) & 7;
			dir = (start + 1) & 7;
		}
		while (found);
	}
	// 0x007428E0, expanded in CreateShoreCliffs.
	void MarkShoreCells()
	{
		cRect region(0, 0, width, height);
		ClearCellFlags(region, 0x10);
		SetFlagsWhere(&cSTETerrain::Test741B80, 0x10);
	}
	// 0x0074B570, expanded in CreateShoreCliffs.
	void TraceShore(uint32_t cell, std::deque<uint32_t> *shore, uint16_t mask)
	{
		shore->clear();
		shore->push_back(cell);
		cells[cell].flags |= mask;
		TraceShoreFwd(cell, shore, mask);
		TraceShoreBack(cell, shore, mask);
	}
private:
	uint32_t FindWaterCell(uint32_t cell);              // 0x00741680
	// In-class copy of 0x00744220 (not byte-verified). Its body is visible to 0x00749FA0 in the binary: the start of
	// the vector stays in a register across the call although the vector is passed by reference.
	void RaiseShoreRun(std::vector<cShoreCliff> &cliffs)
	{
		float cliffHeight = (float)(g_rng4.Uniform(g_lo4, g_hi4) + seaLevel);
		uint32_t count = cliffs.size();
		if (count > g_max4)
			count = g_max4;
		for (int i = 0; i < (int)count; i++)
		{
			const cShoreCliff &cliff = cliffs[i];
			cells[cliff.waterCell].isCliff = 1;
			cells[cliff.shoreCell].isCliff = 1;
			double offset = g_rng4.Gauss(0.0, 2.0);
			float height;
			if (cells[cliff.shoreCell].height > cliffHeight)
				height = (float)(offset + cliffHeight);
			else
				height = (float)(cliffHeight - offset);
			SetHeight(cliff.shoreCell, height);
			for (int j = 0; j < 5; j++)
				SetHeight(cliff.landCells[j], (float)(g_rng4.Uniform(-8.0, 8.0) + height));
		}
	}

	char pad_0x08[0x28 - 8];
	int width;                                          // +0x28
	int height;                                         // +0x2c
	char pad_0x30[0x38 - 0x30];
	uint32_t cellCountX;                                // +0x38
	uint32_t cellCountZ;                                // +0x3c
	char redisplayRegion[0x5c - 0x40];                  // +0x40
	uint32_t cellCount;                                 // +0x5c
	char pad_0x60[0x6c - 0x60];
	cTerrainCell *cells;                                // +0x6c
	float minimumHeight;                                // +0x70
	float maximumHeight;                                // +0x74
	char pad_0x78[4];
	float seaLevel;                                     // +0x7c
};
// Integrated in GM1522_007409B0_MU.cpp. Its body is visible in the binary: the region of MarkShoreCells is built after
// the saved registers are pushed.
#pragma code_seg(".text$007409B0")
void cSTETerrain::ClearCellFlags(const cRect &region, int mask)
{
	mask = ~mask;
	for (int z = region.top; z <= region.bottom; z++)
	{
		int cell = z * cellCountX + region.left;
		for (int x = region.left; x <= region.right; x++, cell++)
			cells[cell].flags &= mask;
	}
}
#pragma code_seg()

#pragma code_seg(".text$0074C0F0")
bool cSTETerrain::CreateShoreCliffs(bool redisplay)
{
	MarkShoreCells();
	bool changed = false;
	for (uint32_t z = 0; z < cellCountZ; z++)
	{
		uint32_t cell = cellCountX * z;
		for (uint32_t x = 0; x < cellCountX; x++, cell++)
		{
			uint16_t flags = cells[cell].flags;
			if (!(flags & 1) && (flags & 0x10))
			{
				std::deque<uint32_t> shore;
				TraceShore(cell, &shore, 1);
				if (AnalyzeShoreAndCreateCliffs(shore))
					changed = true;
			}
		}
	}
	if (changed)
	{
		cRect region;
		MarkRegion(8, &cSTETerrain::Test740550, &cSTETerrain::Test7405A0, 2);
		ComputeBoundsOfMarkedRegion(&region, 2);
		SmoothenMarkedRegion(&region, 20, 2);
		if (redisplay)
			RedisplayTerrain(1, 1, redisplayRegion, 0);
	}
	for (uint32_t i = 0; i < cellCount; i++)
		cells[i].flags &= ~7;
	return changed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/std/GM1522_007409B0_MU.cpp
// merge-vas: 0074C0F0
