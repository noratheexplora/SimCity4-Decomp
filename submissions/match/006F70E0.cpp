//@@block 006F70E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct cUint16Grid_006F70E0 { V16 V4 V1 V1 virtual unsigned short Get(unsigned x, unsigned y); };   // +0x58
struct cFloatGrid_006F70E0 { V16 V4 V1 V1 virtual float Get(unsigned x, unsigned y); };             // +0x58
struct cOutputGrid_006F70E0 { V4 V4 V4 virtual unsigned Width(); virtual unsigned Height(); V4 V4 V4 virtual void Set(unsigned x, unsigned y, float value); };
struct cCountGrids_006F70E0 { cUint16Grid_006F70E0 *grid[3]; };
struct cWeightGrids_006F70E0 { cFloatGrid_006F70E0 *grid[3]; };
#pragma code_seg(".text$006F70E0")
// weighted average of three count grids per cell, truncated to a whole number
void __stdcall FUN_006f70e0(cWeightGrids_006F70E0 *weights, cCountGrids_006F70E0 *counts, cOutputGrid_006F70E0 *output, float *minimum, float *maximum)
{
	float lowest = 255.0f;
	float highest = 0.0f;
	for (unsigned x = 0; x < output->Width(); x++)
	{
		for (unsigned y = 0; y < output->Height(); y++)
		{
			unsigned short total = counts->grid[0]->Get(x, y) + counts->grid[1]->Get(x, y) + counts->grid[2]->Get(x, y);
			int average;
			if (total)
			{
				average = (int)(((weights->grid[0]->Get(x, y) * counts->grid[0]->Get(x, y)) + (weights->grid[1]->Get(x, y) * counts->grid[1]->Get(x, y)) + (weights->grid[2]->Get(x, y) * counts->grid[2]->Get(x, y))) / total);
			}
			else
			{
				average = 0;
			}
			float value = (float)average;
			if (lowest > value)
				lowest = value;
			if (highest < value)
				highest = value;
			output->Set(x, y, value);
		}
	}
	if (minimum)
		*minimum = lowest;
	if (maximum)
		*maximum = highest;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
