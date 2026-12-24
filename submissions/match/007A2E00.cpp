#include <vector>
#include <numeric>
#include <algorithm>

// The game's STLport takes the fill value of resize by reference (0x461120
// receives a pointer); the shared header takes it by value.
template <class T> struct cGameVector_007A2E00 : std::vector<T>
{
	cGameVector_007A2E00() {}
	explicit cGameVector_007A2E00(size_type count) : std::vector<T>(count) {}
	void resize(size_type count, const T &fill)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), fill);
	}
	void resize(size_type count) { resize(count, T()); }
};
typedef cGameVector_007A2E00<unsigned char> tGridRow_007A2E00;
typedef cGameVector_007A2E00<tGridRow_007A2E00> cUint8Grid_007A2E00;             // count constructor 0x7A1310
typedef cGameVector_007A2E00<float> tFloatRow_007A2E00;
typedef cGameVector_007A2E00<tFloatRow_007A2E00> cFloatGrid_007A2E00;

struct tRect_007A2E00 { int left, top, right, bottom; };
struct cISC4MapView_007A2E00
{
	virtual void vfn_0x00_007A2E00(); virtual void vfn_0x04_007A2E00(); virtual void vfn_0x08_007A2E00(); virtual void vfn_0x0c_007A2E00(); virtual void vfn_0x10_007A2E00();
	virtual void vfn_0x14_007A2E00();
	virtual bool Lock(int flags);                     // +0x18
	virtual void Unlock(int flags);                   // +0x1c
	virtual void vfn_0x20_007A2E00(); virtual void vfn_0x24_007A2E00(); virtual void vfn_0x28_007A2E00(); virtual void vfn_0x2c_007A2E00();
	virtual tRect_007A2E00 *GetRect();                         // +0x30
	virtual void vfn_0x34_007A2E00(); virtual void vfn_0x38_007A2E00(); virtual void vfn_0x3c_007A2E00(); virtual void vfn_0x40_007A2E00(); virtual void vfn_0x44_007A2E00();
	virtual void vfn_0x48_007A2E00(); virtual void vfn_0x4c_007A2E00(); virtual void vfn_0x50_007A2E00(); virtual void vfn_0x54_007A2E00(); virtual void vfn_0x58_007A2E00();
	virtual void vfn_0x5c_007A2E00(); virtual void vfn_0x60_007A2E00(); virtual void vfn_0x64_007A2E00(); virtual void vfn_0x68_007A2E00(); virtual void vfn_0x6c_007A2E00();
	virtual void vfn_0x70_007A2E00(); virtual void vfn_0x74_007A2E00(); virtual void vfn_0x78_007A2E00(); virtual void vfn_0x7c(); virtual void vfn_0x80_007A2E00();
	virtual void vfn_0x84_007A2E00();
	virtual char *GetPixels();                        // +0x88
	virtual int GetPitch();                           // +0x8c
};
struct cISTETerrain_007A2E00
{
	virtual void vfn_0x00_007A2E00(); virtual void vfn_0x04_007A2E00(); virtual void vfn_0x08_007A2E00(); virtual void vfn_0x0c_007A2E00(); virtual void vfn_0x10_007A2E00();
	virtual void vfn_0x14_007A2E00(); virtual void vfn_0x18_007A2E00(); virtual void vfn_0x1c_007A2E00(); virtual void vfn_0x20_007A2E00(); virtual void vfn_0x24_007A2E00();
	virtual void vfn_0x28_007A2E00(); virtual void vfn_0x2c_007A2E00(); virtual void vfn_0x30_007A2E00(); virtual void vfn_0x34_007A2E00(); virtual void vfn_0x38_007A2E00();
	virtual void vfn_0x3c_007A2E00(); virtual void vfn_0x40_007A2E00(); virtual void vfn_0x44_007A2E00(); virtual void vfn_0x48_007A2E00(); virtual void vfn_0x4c_007A2E00();
	virtual void vfn_0x50_007A2E00(); virtual void vfn_0x54_007A2E00(); virtual void vfn_0x58_007A2E00(); virtual void vfn_0x5c_007A2E00(); virtual void vfn_0x60_007A2E00();
	virtual void vfn_0x64_007A2E00(); virtual void vfn_0x68_007A2E00(); virtual void vfn_0x6c_007A2E00(); virtual void vfn_0x70_007A2E00(); virtual void vfn_0x74_007A2E00();
	virtual void vfn_0x78_007A2E00(); virtual void vfn_0x7c(); virtual void vfn_0x80_007A2E00(); virtual void vfn_0x84_007A2E00(); virtual void vfn_0x88_007A2E00();
	virtual void vfn_0x8c_007A2E00(); virtual void vfn_0x90_007A2E00(); virtual void vfn_0x94_007A2E00(); virtual void vfn_0x98_007A2E00(); virtual void vfn_0x9c_007A2E00();
	virtual void vfn_0xa0_007A2E00(); virtual void vfn_0xa4_007A2E00(); virtual void vfn_0xa8_007A2E00(); virtual void vfn_0xac_007A2E00(); virtual void vfn_0xb0_007A2E00();
	virtual void vfn_0xb4_007A2E00(); virtual void vfn_0xb8_007A2E00(); virtual void vfn_0xbc_007A2E00(); virtual void vfn_0xc0_007A2E00(); virtual void vfn_0xc4_007A2E00();
	virtual void vfn_0xc8_007A2E00(); virtual void vfn_0xcc_007A2E00(); virtual void vfn_0xd0_007A2E00(); virtual void vfn_0xd4_007A2E00(); virtual void vfn_0xd8_007A2E00();
	virtual void vfn_0xdc_007A2E00(); virtual void vfn_0xe0_007A2E00(); virtual void vfn_0xe4_007A2E00(); virtual void vfn_0xe8_007A2E00(); virtual void vfn_0xec_007A2E00();
	virtual void vfn_0xf0_007A2E00(); virtual void vfn_0xf4_007A2E00(); virtual void vfn_0xf8_007A2E00(); virtual void vfn_0xfc_007A2E00(); virtual void vfn_0x100_007A2E00();
	virtual void vfn_0x104_007A2E00(); virtual void vfn_0x108_007A2E00(); virtual void vfn_0x10c_007A2E00(); virtual void vfn_0x110_007A2E00(); virtual void vfn_0x114_007A2E00();
	virtual void vfn_0x118_007A2E00(); virtual void vfn_0x11c_007A2E00(); virtual void vfn_0x120_007A2E00(); virtual void vfn_0x124_007A2E00(); virtual void vfn_0x128_007A2E00();
	virtual void vfn_0x12c_007A2E00(); virtual void vfn_0x130_007A2E00(); virtual void vfn_0x134_007A2E00(); virtual void vfn_0x138_007A2E00(); virtual void vfn_0x13c_007A2E00();
	virtual void vfn_0x140_007A2E00(); virtual void vfn_0x144_007A2E00(); virtual void vfn_0x148_007A2E00(); virtual void vfn_0x14c_007A2E00(); virtual void vfn_0x150_007A2E00();
	virtual void vfn_0x154_007A2E00(); virtual void vfn_0x158_007A2E00(); virtual void vfn_0x15c_007A2E00(); virtual void vfn_0x160_007A2E00(); virtual void vfn_0x164_007A2E00();
	virtual void vfn_0x168_007A2E00();
	virtual float GetSizeX();                         // +0x16c
	virtual float GetSizeZ();                         // +0x170
	virtual int GetCellCountX();                      // +0x174
	virtual int GetCellCountZ();                      // +0x178
};
struct tCell_007A2E00 { int x, z; tCell_007A2E00(int cellX, int cellZ) : x(cellX), z(cellZ) {} };
struct cMarkedCells_007A2E00
{
	char pad_0x00[0x10];
	std::vector<tCell_007A2E00> cells;                         // +0x10
	void AddCells_007A2E00(std::vector<tCell_007A2E00> *source);        // 0x4BC3B0
	void SetCells(std::vector<tCell_007A2E00> *source) { cells.clear(); AddCells_007A2E00(source); }
	void SetColors(std::vector<unsigned long> *source);   // 0x7DCCF0
	void SetCellSize(float sizeX, float sizeZ);       // 0x7DC1D0
};

extern cISTETerrain_007A2E00 *gTerrain_007A2E00;                        // 0xB43CEC


struct cISC4Occupant_007A2E00
{
	virtual void vfn_0x00_007A2E00(); virtual void vfn_0x04_007A2E00(); virtual void vfn_0x08_007A2E00(); virtual void vfn_0x0c_007A2E00(); virtual void vfn_0x10_007A2E00();
	virtual void vfn_0x14_007A2E00(); virtual void vfn_0x18_007A2E00(); virtual void vfn_0x1c_007A2E00(); virtual void vfn_0x20_007A2E00(); virtual void vfn_0x24_007A2E00();
	virtual void vfn_0x28_007A2E00(); virtual void vfn_0x2c_007A2E00(); virtual void vfn_0x30_007A2E00(); virtual void vfn_0x34_007A2E00();
	virtual void GetCellRect(tRect_007A2E00 *out);             // +0x38
	virtual void vfn_0x3c_007A2E00(); virtual void vfn_0x40_007A2E00(); virtual void vfn_0x44_007A2E00(); virtual void vfn_0x48_007A2E00(); virtual void vfn_0x4c_007A2E00();
	virtual void vfn_0x50_007A2E00(); virtual void vfn_0x54_007A2E00(); virtual void vfn_0x58_007A2E00(); virtual void vfn_0x5c_007A2E00(); virtual void vfn_0x60_007A2E00();
	virtual void vfn_0x64_007A2E00(); virtual void vfn_0x68_007A2E00(); virtual void vfn_0x6c_007A2E00(); virtual void vfn_0x70_007A2E00(); virtual void vfn_0x74_007A2E00();
	virtual void vfn_0x78_007A2E00();
	virtual int vfn_0x7c();
};
struct cOccupantIterator_007A2E00;
struct tOccupantNode_007A2E00 { tOccupantNode_007A2E00 *next, *previous; cISC4Occupant_007A2E00 *occupant; };
struct tIteratorNode_007A2E00 { tIteratorNode_007A2E00 *next, *previous; cOccupantIterator_007A2E00 *iterator; };
struct cOccupantList_007A2E00 { tOccupantNode_007A2E00 *head; tIteratorNode_007A2E00 *iterators; };
struct cOccupantIterator_007A2E00
{
	tOccupantNode_007A2E00 *current;
	cOccupantList_007A2E00 *owner;
};
struct cISC4LotManager_007A2E00
{
	virtual void vfn_0x00_007A2E00(); virtual void vfn_0x04_007A2E00(); virtual void vfn_0x08_007A2E00(); virtual void vfn_0x0c_007A2E00(); virtual void vfn_0x10_007A2E00();
	virtual void vfn_0x14_007A2E00(); virtual void vfn_0x18_007A2E00(); virtual void vfn_0x1c_007A2E00(); virtual void vfn_0x20_007A2E00(); virtual void vfn_0x24_007A2E00();
	virtual void vfn_0x28_007A2E00(); virtual void vfn_0x2c_007A2E00(); virtual void vfn_0x30_007A2E00(); virtual void vfn_0x34_007A2E00(); virtual void vfn_0x38_007A2E00();
	virtual cOccupantIterator_007A2E00 *CreateIterator();      // +0x3c
};
extern cISC4LotManager_007A2E00 *gLotManager_007A2E00;                  // 0xB43D08
void FreeNode_007A2E00(void *node);                            // 0x90CF63
void DeleteIterator_007A2E00(void *iterator);                  // 0x5E5620
void FillPixels_007A2E00(char *target, unsigned long color, int count);   // 0x910003

// codegen-only: noinline bodies of the callees are visible, as in the original's
// source file, so that cl sees that the grids do not escape (their row pointers
// then stay in registers up to the destructor). They follow the callees' code
// (0x79EB40, 0x79EFD0, and the drafts of 0x79FEF0, 0x7A00B0, 0x79ED90, 0x79F230,
// 0x7A1020 and 0x7A1120) but are not byte-verified here.
inline __declspec(noinline) void ResampleGrid_007A2E00(cUint8Grid_007A2E00 *target, cUint8Grid_007A2E00 *source)   // 0x79EB40
{
	int sourceRows = source->size();
	int sourceColumns = (*source)[0].size();
	int targetRows = target->size();
	int targetColumns = (*target)[0].size();
	int rowStep = (sourceRows << 16) / targetRows;
	int columnStep = (sourceColumns << 16) / targetColumns;
	int rowPosition = rowStep / 2 - 0x8000;
	int firstColumnPosition = columnStep / 2 - 0x8000;
	int lastRowPosition = (sourceRows << 16) - 0x10000;
	int lastColumnPosition = (sourceColumns << 16) - 0x10000;
	for (int row = 0; row < targetRows; ++row)
	{
		unsigned char *out = &(*target)[row][0];
		int columnPosition = firstColumnPosition;
		int rowFraction = 0;
		unsigned char *upper;
		unsigned char *lower;
		if (rowPosition < 0)
			upper = lower = &(*source)[0][0];
		else if (rowPosition >= lastRowPosition)
			upper = lower = &(*source)[sourceRows - 1][0];
		else
		{
			upper = &(*source)[rowPosition >> 16][0];
			lower = &(*source)[(rowPosition >> 16) + 1][0];
			rowFraction = rowPosition & 0xffff;
		}
		for (int column = 0; column < targetColumns; ++column)
		{
			int index = columnPosition >> 16;
			int fraction = columnPosition & 0xffff;
			if ((unsigned)columnPosition < (unsigned)lastColumnPosition)
			{
				int top = (((upper[index + 1] - upper[index]) * fraction + 0x8000) >> 16) + upper[index];
				int bottom = (((lower[index + 1] - lower[index]) * fraction + 0x8000) >> 16) + lower[index];
				out[column] = (unsigned char)((((bottom - top) * rowFraction + 0x8000) >> 16) + top);
			}
			else
			{
				int nearest = index < 0 ? 0 : sourceColumns - 1;
				out[column] = (unsigned char)((((lower[nearest] - upper[nearest]) * rowFraction + 0x8000) >> 16) + upper[nearest]);
			}
			columnPosition += columnStep;
		}
		rowPosition += rowStep;
	}
}


inline __declspec(noinline) void QuantizeGrid_007A2E00(cUint8Grid_007A2E00 *target, cUint8Grid_007A2E00 *source, int base, int kindMask)   // 0x79FEF0
{
	cISTETerrain_007A2E00 *terrain = gTerrain_007A2E00;
	terrain->GetCellCountX();
	terrain->GetCellCountZ();
	cOccupantIterator_007A2E00 *iterator = gLotManager_007A2E00->CreateIterator();
	while (iterator->owner && iterator->current != iterator->owner->head)
	{
		tOccupantNode_007A2E00 *node = iterator->current;
		iterator->current = node->next;
		cISC4Occupant_007A2E00 *occupant = node->occupant;
		if (((1 << occupant->vfn_0x7c()) & kindMask) == 0)
			continue;
		tRect_007A2E00 cells;
		occupant->GetCellRect(&cells);
		int area = (cells.bottom - cells.top + 1) * (cells.right - cells.left + 1);
		int sum = 0;
		for (int x = cells.left; x <= cells.right; ++x)
			sum = std::accumulate((*source)[x].begin() + cells.top, (*source)[x].begin() + cells.bottom + 1, sum);
		int average;
		if (sum < 0)
		{
			average = (sum - area / 2) / area;
			if (average == 0)
				average = -1;
		}
		else
		{
			average = (sum + area / 2) / area;
			if (average == 0)
				average = 1;
		}
		for (int x = cells.left; x <= cells.right; ++x)
			std::fill((*target)[x].begin() + cells.top, (*target)[x].begin() + cells.bottom + 1, (unsigned char)(base + average));
	}
	if (iterator->owner)
	{
		tIteratorNode_007A2E00 *head = iterator->owner->iterators;
		tIteratorNode_007A2E00 *node = head->next;
		while (node != head)
		{
			tIteratorNode_007A2E00 *next = node->next;
			if (iterator == node->iterator)
			{
				node->previous->next = next;
				next->previous = node->previous;
				FreeNode_007A2E00(node);
			}
			node = next;
		}
	}
	DeleteIterator_007A2E00(iterator);
}

inline __declspec(noinline) void DrawGrid_007A2E00(cUint8Grid_007A2E00 *grid, int rowCount, int columnCount, cISC4MapView_007A2E00 *view, int width, int height, unsigned long *colors, int rotation)   // 0x79ED90
{
	int scaleX = 1, scaleY = 1;
	while (width > rowCount)
	{
		width >>= 1;
		scaleX <<= 1;
	}
	while (height > columnCount)
	{
		height >>= 1;
		scaleY <<= 1;
	}
	int rowX, rowY, rowStepX, rowStepY, columnStepX, columnStepY;
	switch (rotation)
	{
	case 0:
		rowX = 0; rowY = 0;
		rowStepX = scaleX; rowStepY = 0;
		columnStepX = 0; columnStepY = scaleY;
		break;
	case 1:
		rowX = 0; rowY = (height - 1) * scaleY;
		rowStepX = 0; rowStepY = -scaleX;
		columnStepX = scaleY; columnStepY = 0;
		break;
	case 2:
		rowX = (width - 1) * scaleX; rowY = (height - 1) * scaleY;
		rowStepX = -scaleX; rowStepY = 0;
		columnStepX = 0; columnStepY = -scaleY;
		break;
	case 3:
		rowX = (width - 1) * scaleX; rowY = 0;
		rowStepX = 0; rowStepY = scaleX;
		columnStepX = -scaleY; columnStepY = 0;
		break;
	}
	if (view->Lock(0x8040))
	{
		char *pixels = view->GetPixels();
		int pitch = view->GetPitch();
		for (int row = 0; row < rowCount; ++row)
		{
			int x = rowX, y = rowY;
			for (int column = 0; column < columnCount; ++column)
			{
				unsigned long color = colors[(*grid)[row][column]];
				char *target = pixels + y * pitch + x * 4;
				for (int i = 0; i < scaleY; ++i)
				{
					FillPixels_007A2E00(target, color, scaleX);
					target += pitch;
				}
				x += columnStepX;
				y += columnStepY;
			}
			rowX += rowStepX;
			rowY += rowStepY;
		}
		view->Unlock(0x8040);
	}
}

inline __declspec(noinline) void FindMarkedCells_007A2E00(cUint8Grid_007A2E00 *grid, int rowCount, int columnCount, unsigned long *colors, unsigned char threshold,
	std::vector<tCell_007A2E00> *cells, std::vector<unsigned long> *cellColors)   // 0x7A1020
{
	for (int x = 0; x < rowCount; ++x)
	{
		unsigned char *row = &(*grid)[x][0];
		for (int z = 0; z < columnCount; ++z)
		{
			unsigned char value = row[z];
			if (value >= threshold)
			{
				unsigned long color = colors[value];
				if (color >= 0x1000000)
				{
					cells->push_back(tCell_007A2E00(x, z));
					cellColors->push_back(color);
				}
			}
		}
	}
}




struct cSC4WinMapView_007A2E00
{
	char pad_0x000[0x13c];
	cMarkedCells_007A2E00 *markedCells;                        // +0x13c
	char pad_0x140;
	bool showMarkedCells;                             // +0x141
	char pad_0x142[0x14c - 0x142];
	unsigned long markedCellColors[256];              // +0x14c
	unsigned long colors[256];                        // +0x54c
	bool resample;                                    // +0x94c
	bool quantize;                                    // +0x94d
	char pad_0x94e[2];
	int quantizeMode;                                 // +0x950
	// codegen-only: visible for the same reason; same source as the matched 0x7A2380.
	__declspec(noinline) void DisplayGrid(cUint8Grid_007A2E00 *grid, cISC4MapView_007A2E00 *view, float cellSizeX, float cellSizeZ)   // 0x7A2380
	{
		tRect_007A2E00 *rect = view->GetRect();
		cUint8Grid_007A2E00 *shown = grid;
		int rowCount = shown->size();
		int columnCount = (*shown)[0].size();
		if (resample)
		{
			cISTETerrain_007A2E00 *terrain = gTerrain_007A2E00;
			int countX = terrain->GetCellCountX();
			int countZ = terrain->GetCellCountZ();
			if (rowCount < countX || columnCount < countZ)
			{
				cUint8Grid_007A2E00 resampled_007A2E00(countX);
				for (int i = 0; i < countZ; ++i)
					resampled_007A2E00[i].resize(countZ);
				ResampleGrid_007A2E00(&resampled_007A2E00, grid);
				DisplayGrid(&resampled_007A2E00, view, terrain->GetSizeX(), terrain->GetSizeZ());
				return;
			}
		}
		cUint8Grid_007A2E00 quantized_007A2E00;
		if (quantize)
		{
			cISTETerrain_007A2E00 *terrain = gTerrain_007A2E00;
			terrain->GetCellCountX();
			int countZ = terrain->GetCellCountZ();
			quantized_007A2E00.resize(rowCount, tGridRow_007A2E00());
			for (int i = 0; i < countZ; ++i)
				quantized_007A2E00[i].resize(countZ);
			QuantizeGrid_007A2E00(&quantized_007A2E00, grid, 0, quantizeMode);
			shown = &quantized_007A2E00;
		}
		DrawGrid_007A2E00(shown, rowCount, columnCount, view, rect->right - rect->left, rect->bottom - rect->top, colors, 0);
		if (showMarkedCells)
		{
			std::vector<tCell_007A2E00> cells;
			std::vector<unsigned long> cellColors;
			FindMarkedCells_007A2E00(shown, rowCount, columnCount, markedCellColors, 0, &cells, &cellColors);
			markedCells->SetCells(&cells);
			markedCells->SetColors(&cellColors);
			markedCells->SetCellSize(cellSizeX, cellSizeZ);
		}
	}
	void DisplayGrid(cFloatGrid_007A2E00 *grid, cISC4MapView_007A2E00 *view, float cellSizeX, float cellSizeZ);   // 0x7A2E00
};

#pragma code_seg(".text$007A2E00")
void cSC4WinMapView_007A2E00::DisplayGrid(cFloatGrid_007A2E00 *grid, cISC4MapView_007A2E00 *view, float cellSizeX, float cellSizeZ)
{
	int rowCount = grid->size();
	int columnCount = (*grid)[0].size();
	cUint8Grid_007A2E00 converted;
	converted.resize(rowCount);
	for (int row = 0; row < rowCount; ++row)
	{
		converted[row].resize(columnCount);
		for (int column = 0; column < columnCount; ++column)
			converted[row][column] = (unsigned char)(*grid)[row][column];
	}
	DisplayGrid(&converted, view, cellSizeX, cellSizeZ);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
