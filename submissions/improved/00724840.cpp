#include <vector>
#include <algorithm>
struct tCellRect
{
	int left, top, right, bottom;
	tCellRect() {}
	tCellRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	bool Contains(int x, int z) const { return x >= left && z >= top && x <= right && z <= bottom; }
};
// walks the cells of a rectangle, as in 0x72E520
struct cCellIterator
{
	char state; // 0 before the first cell, 1 running, 2 finished
	int x, z;
	int step;
	tCellRect bounds;
	// codegen-only: __forceinline, the original expands the constructor
	__forceinline cCellIterator(const tCellRect &area, int startX, int startZ) : step(1), bounds(area)
	{
		if (bounds.right < bounds.left)
			bounds.right = bounds.left;
		if (bounds.bottom < bounds.top)
			bounds.bottom = bounds.top;
		x = startX;
		z = startZ;
		state = 0;
		if (!bounds.Contains(x, z))
			state = 2;
	}
	bool GetNext()
	{
		if (state == 2)
			return false;
		if (state == 0)
		{
			state = 1;
			return true;
		}
		if (++x > bounds.right)
		{
			x = bounds.left;
			if (++z > bounds.bottom)
			{
				state = 2;
				return false;
			}
		}
		return true;
	}
};
typedef std::vector<std::vector<unsigned char> > tDepthMap;
class cIWaterMeshOwner   // the class names of these three interfaces are not known
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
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
	virtual tDepthMap *GetDepthMap();   // +0x60
};
class cIWaterDepth
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual float GetDepth(int x, int z);   // +0x18
	virtual void vfn_0x1c();
	virtual bool IsWater(int x, int z, int, int);   // +0x20
};
class cISC4City
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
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
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual int GetCellCountX();   // +0x174
};
extern cISC4City *DAT_00b43cec;
extern cIWaterDepth *DAT_00b43cf0;
extern const float DAT_00ab34f0;
extern const float DAT_00ab34f8;   // 1.5 * 2^23
inline int RoundUp(float value)
{
	float shifted = 0.5f + value + DAT_00ab34f8;
	int rounded = reinterpret_cast<int &>(shifted) - 0x4b400000;
	if (value == static_cast<float>(rounded - 1))
		rounded--;
	return rounded;
}
// codegen-only: __forceinline, plain inline stays a call
__forceinline int DepthToByte(float depth)
{
	if (depth > 0.0f)
		return static_cast<unsigned char>(RoundUp(std::min(depth, DAT_00ab34f0) * 5.0f));
	return 0;
}
class cSC4WaterView   // the class name is inferred
{
public:
	void UpdateDepthMap();

	char pad_0x0000[0x3044];
	cIWaterMeshOwner *field_0x3044;
	tCellRect changedArea;   // +0x3048
	bool field_0x3058;
};
#pragma code_seg(".text$00724840")
// Stores the water depth of every cell in the changed area as a byte.
void cSC4WaterView::UpdateDepthMap()
{
	cIWaterDepth *water = DAT_00b43cf0;
	tDepthMap *depthMap = field_0x3044->GetDepthMap();
	DAT_00b43cec->GetCellCountX();
	cCellIterator cell(changedArea, changedArea.left, changedArea.top);
	while (cell.GetNext())
	{
		if (water->IsWater(cell.x, cell.z, 0, 0))
			(*depthMap)[cell.x][cell.z] = DepthToByte(water->GetDepth(cell.x, cell.z));
		else
			(*depthMap)[cell.x][cell.z] = 0;
	}
	field_0x3058 = false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00724840
