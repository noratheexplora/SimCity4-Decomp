// Distance in cells from a cell to the nearest water inside a square around it, walking outwards in a spiral.
struct cRZRect
{
	cRZRect() {}
	cRZRect(int newLeft, int newTop, int newRight, int newBottom) : left(newLeft), top(newTop), right(newRight), bottom(newBottom) {}
	int left, top, right, bottom;
};

class SpiralIterator
{
public:
	SpiralIterator() : range(0x80000000, 0x80000000, 0x7fffffff, 0x7fffffff), clockwise(true), steps(0)
	{
		Reset(0, 0);
	}
	void SetBounds(const cRZRect &bounds)
	{
		range = bounds;
		if (range.right < range.left)
			range.right = range.left;
		if (range.bottom < range.top)
			range.bottom = range.top;
	}
	void Reset(int startX, int startZ);    // 0x0043FE10
	bool GetNext(int &cellX, int &cellZ);  // 0x00440850
	int Steps() const { return steps; }

private:
	void Turn();                           // 0x00440420

	int x, z;
	int ringX, ringZ;               // where the walk turns next
	cRZRect range;                  // +0x10
	unsigned char clockwise;        // +0x20
	int direction;                  // +0x24
	unsigned char state;            // +0x28: 0 at the start, 1 walking, 2 done
	bool alongX;                    // +0x29
	unsigned char finished;         // +0x2a: one bit per side that left the range
	int steps;                      // +0x2c
};

class cISTETerrain
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual int GetCellCountX();            // 0x1c
	virtual int GetCellCountZ();            // 0x20
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual bool IsCellWater(int x, int z); // 0x88
};
#define VIRTUALS_4(n) virtual void vfn_##n##0(); virtual void vfn_##n##4(); virtual void vfn_##n##8(); virtual void vfn_##n##c();
#define VIRTUALS_16(n) VIRTUALS_4(n##0) VIRTUALS_4(n##1) VIRTUALS_4(n##2) VIRTUALS_4(n##3)
class cISC4City
{
public:
	VIRTUALS_16(0x0)
	VIRTUALS_16(0x1)
	VIRTUALS_16(0x2)
	VIRTUALS_16(0x3)
	VIRTUALS_16(0x4)
	VIRTUALS_4(0x50)
	virtual cISTETerrain *GetTerrain();     // 0x150
};

class cSC4PlumbingSimulator
{
public:
	int GetDistanceToWater(int x, int z, int type, int radius);

	char pad_0x00[0x18];
	cISC4City *city;
};

#pragma code_seg(".text$00440850")
bool SpiralIterator::GetNext(int &cellX, int &cellZ)
{
	if (state == 2)
		return false;
	if (state == 0)
	{
		state = 1;
	}
	else
	{
		if (alongX)
		{
			if (direction > 0)
			{
				if (++x > range.right)
					x = ringX;
				if (x == ringX)
					Turn();
			}
			else
			{
				if (--x < range.left)
					x = ringX;
				if (x == ringX)
					Turn();
			}
		}
		else
		{
			if (direction > 0)
			{
				if (++z > range.bottom)
					z = ringZ;
				if (z == ringZ)
					Turn();
			}
			else
			{
				if (--z < range.top)
					z = ringZ;
				if (z == ringZ)
					Turn();
			}
		}
	}
	if (finished == 0xf)
	{
		state = 2;
		return false;
	}
	cellX = x;
	cellZ = z;
	return true;
}
#pragma code_seg()

#pragma code_seg(".text$006DB2B0")
int cSC4PlumbingSimulator::GetDistanceToWater(int x, int z, int type, int radius)
{
	if (type == 2)
		return 0;
	cISTETerrain *terrain = city->GetTerrain();
	if (terrain)
	{
		int countX = terrain->GetCellCountX();
		int countZ = terrain->GetCellCountZ();
		cRZRect bounds(x - radius, z - radius, x + radius, z + radius);
		if (bounds.left < 0)
			bounds.left = 0;
		if (bounds.top < 0)
			bounds.top = 0;
		if (bounds.right >= countX)
			bounds.right = countX - 1;
		if (bounds.bottom >= countZ)
			bounds.bottom = countZ - 1;
		SpiralIterator spiral;
		spiral.SetBounds(bounds);
		spiral.Reset(x, z);
		while (spiral.GetNext(x, z))
		{
			if (terrain->IsCellWater(x, z))
				return spiral.Steps();
		}
	}
	return -1;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/SpiralIterator/GM230_00440850_M.cpp
// merge-vas: 006DB2B0
