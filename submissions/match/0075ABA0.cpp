// Rebuilds the list of visible vertex runs of one row of the terrain. Class, member and function names are inferred.
#include <vector>

typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

struct tColumnRuns
{
	void *node;
	void Clear();                       // 0x007598A0
};

struct tCellLayer
{
	short field_0x00;
	uint16_t material;                  // +0x02, 0: nothing to draw
};

struct tCell
{
	char pad_0x00[0x14];
	tCellLayer layers[3];               // +0x14
	int field_0x20;
};

struct tTerrainData
{
	char pad_0x00[0x6c];
	tCell *cells;                       // +0x6c
};

extern std::vector<tColumnRuns> DAT_00b4c7e0;   // by row
extern std::vector<bool> DAT_00b4c7ec;          // by row: has to be rebuilt
extern uint32_t DAT_00b4c74c;                   // vertices of a row
extern uint32_t DAT_00b4c744;                   // cells of a row

class cTerrainRunBuilder
{
public:
	void AddRun(tColumnRuns *runs, uint32_t material, uint32_t first, uint32_t last);
	void RebuildRow(int row);

	char pad_0x00[0x20];
	tTerrainData *terrain;              // +0x20
};

#pragma code_seg(".text$0075ABA0")
void cTerrainRunBuilder::RebuildRow(int row)
{
	tCell *cells = terrain->cells;
	tColumnRuns *runs = &DAT_00b4c7e0[row];
	runs->Clear();
	DAT_00b4c7ec[row] = false;
	uint32_t start;   // set when a run begins
	for (int layer = 0; layer < 3; layer++)
	{
		uint32_t material = 0;
		uint32_t index = DAT_00b4c74c * row;
		for (uint32_t column = 0; column < DAT_00b4c74c; column++)
		{
			// the vertex of this row, then the one below it
			for (int side = 0; side < 2; side++)
			{
				if (material == 0)
				{
					material = cells[index].layers[layer].material;
					if (material != 0)
					{
						start = column;
					}
				}
				else
				{
					const uint16_t &current = cells[index].layers[layer].material;
					if (material != current)
					{
						AddRun(runs, material, start, side == 0 ? column - 1 : column);
						material = current;
						if (material != 0)
						{
							start = column;
						}
					}
				}
				if (side == 0)
				{
					index += DAT_00b4c74c;
				}
				else
				{
					index -= DAT_00b4c744;
				}
			}
		}
		if (material)
		{
			AddRun(runs, material, start, DAT_00b4c744);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
