struct cCellRect
{
	int left, top, right, bottom;
	cCellRect() {}
	cCellRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	bool Intersect(const cCellRect &a, const cCellRect &b);  // 0x48ED90
};
struct cCellBits
{
    cCellRect bounds;
    int pad_0x10;
    unsigned int width, height;
    int pad_0x1c;
    unsigned int **rows;
    bool Get(int x, int z) const {
        unsigned int dx = x - bounds.left, dz = z - bounds.top;
        if (dx < width && dz < height) return (rows[dx][dz >> 5] & (1 << (dz & 0x1f))) != 0;
        return false;
    }
};
class cSC4LandfillZone
{
public:
    char pad_0x00[0xc];
    cCellBits *cells;
    void HandleCellTerrainChange(int x, int z);   // 0x6BCBC0
    void HandleTerrainChange(const cCellRect &area);
};
#pragma code_seg(".text$0048ED90")
// Body from the integrated source (GM168_0048ED90_M.cpp); visible, so that the fields of the result can stay in registers.
bool cCellRect::Intersect(const cCellRect &a, const cCellRect &b)
{
	if (a.right < b.left || a.left > b.right || a.bottom < b.top || a.top > b.bottom)
	{
		bottom = 0;
		top = 0;
		right = 0;
		left = 0;
		return false;
	}
	left = a.left > b.left ? a.left : b.left;
	top = a.top > b.top ? a.top : b.top;
	right = a.right < b.right ? a.right : b.right;
	bottom = a.bottom < b.bottom ? a.bottom : b.bottom;
	return true;
}
#pragma code_seg()
#pragma code_seg(".text$006BCF20")
// Passes a terrain change on to every cell of the zone inside the changed area.
void cSC4LandfillZone::HandleTerrainChange(const cCellRect &area)
{
	cCellRect changed;
	if (changed.Intersect(area, cells->bounds))
	{
		for (int x = changed.left; x <= changed.right; x++)
			for (int z = changed.top; z <= changed.bottom; z++)
				if (cells->Get(x, z))
					HandleCellTerrainChange(x, z);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cRZRandom/GM168_0048ED90_M.cpp
// merge-vas: 006BCF20
