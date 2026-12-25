// Sets or clears one flag of the terrain cells inside a rectangle (names inferred).
struct cCellRect { int left, top, right, bottom; };
struct cCellFlags { unsigned short field_0x0 : 14; unsigned short isLocked : 1; unsigned short field_0xf : 1; };
struct cTerrainCell { char pad_0x00[0x22]; cCellFlags flags; };
class cCellGrid
{
public:
	void SetLocked(cCellRect *area, bool locked);

	char pad_0x00[0x38];
	int width;              // +0x38
	char pad_0x3c[0x6c - 0x3c];
	cTerrainCell *cells;    // +0x6c
};
#pragma code_seg(".text$00741F90")
void cCellGrid::SetLocked(cCellRect *area, bool locked)
{
	for (int z = area->top; z <= area->bottom; z++)
	{
		for (int x = area->left; x <= area->right; x++)
		{
			int index = z * width + x;
			if (locked)
				cells[index].flags.isLocked = 1;
			else
				cells[index].flags.isLocked = 0;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
