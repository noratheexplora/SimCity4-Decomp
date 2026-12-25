#include <vector>

// simulation grid interface: declarations as in the integrated 0068ECF0 (cSC4AuraSimulator)
template <class T>
class cISC4SimGrid
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int GetCellShift();    // +0x2C
	virtual int GetCellCountX();   // +0x30
	virtual int GetCellCountZ();   // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual std::vector<std::vector<T> > *GetGrid();              // +0x60
	virtual const std::vector<std::vector<T> > *GetGridConst();   // +0x64
};

typedef void (*CellFunction_006B4710)(short *targetCell, unsigned short sourceValue, int context);

#pragma code_seg(".text$006B4710")
// call the function for every cell of the target with the value of the source grid at that place;
// a finer source is averaged, a coarser one repeated
void ApplyGridToGrid_006B4710(cISC4SimGrid<short> *target, cISC4SimGrid<unsigned short> *source, CellFunction_006B4710 cellFunction, int context)
{
	int targetShift = target->GetCellShift();
	int targetCountX = target->GetCellCountX();
	int targetCountZ = target->GetCellCountZ();
	std::vector<std::vector<short> > *targetGrid = target->GetGrid();
	int sourceShift = source->GetCellShift();
	int sourceCountX = source->GetCellCountX();
	int sourceCountZ = source->GetCellCountZ();
	const std::vector<std::vector<unsigned short> > *sourceGrid = source->GetGridConst();

	if (targetShift == sourceShift)
	{
		for (int x = 0; x < targetCountX; x++)
		{
			for (int z = 0; z < targetCountZ; z++)
			{
				cellFunction(&(*targetGrid)[x][z], (*sourceGrid)[x][z], context);
			}
		}
	}
	else if (targetShift > sourceShift)
	{
		int shift = targetShift - sourceShift;
		for (int x = 0; x < targetCountX; x++)
		{
			for (int z = 0; z < targetCountZ; z++)
			{
				int endX = (x + 1) << shift;
				int startX = x << shift;
				int startZ = z << shift;
				int endZ = (z + 1) << shift;
				int sum = 0;
				for (int sourceX = startX; sourceX < endX; sourceX++)
				{
					for (int sourceZ = startZ; sourceZ < endZ; sourceZ++)
					{
						sum += (*sourceGrid)[sourceX][sourceZ];
					}
				}
				sum >>= shift;
				sum >>= shift;
				cellFunction(&(*targetGrid)[x][z], sum, context);
			}
		}
	}
	else
	{
		int shift = sourceShift - targetShift;
		for (int x = 0; x < sourceCountX; x++)
		{
			for (int z = 0; z < sourceCountZ; z++)
			{
				int value = (*sourceGrid)[x][z];
				int endX = (x + 1) << shift;
				int startX = x << shift;
				int startZ = z << shift;
				int endZ = (z + 1) << shift;
				for (int targetX = startX; targetX < endX; targetX++)
				{
					for (int targetZ = startZ; targetZ < endZ; targetZ++)
					{
						cellFunction(&(*targetGrid)[targetX][targetZ], value, context);
					}
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
