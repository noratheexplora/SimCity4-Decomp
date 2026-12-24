// returns the building of the first lot found on a spiral from the centre of an area (class and method names inferred from the use)
typedef unsigned int uint32_t;
struct cRZPoint
{
	int x, y;
	cRZPoint(int newX, int newY) : x(newX), y(newY) {}
};
struct cRZRect
{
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
	void SetBounds(int left, int top, int right, int bottom)
	{
		range = cRZRect(left, top, right, bottom);
		if (range.right < range.left)
			range.right = range.left;
		if (range.bottom < range.top)
			range.bottom = range.top;
	}
	void Reset(int x, int z);              // 0x0043FE10
	bool GetNext(int &cellX, int &cellZ);  // 0x00440850
private:
	int x, z;
	int ringX, ringZ;
	cRZRect range;                  // +0x10
	bool clockwise;                 // +0x20
	bool boundsChanged;             // +0x21
	int direction;                  // +0x24
	char state, alongX, finished;   // +0x28
	int steps;                      // +0x2c
};
class cISC4LotBuilding
{
public:
	virtual void vfn_0x00();
	virtual void AddRef();   // 0x04
	virtual void Release();  // 0x08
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
	virtual int GetBuilding();   // 0xc0
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual cISC4LotBuilding *GetLot(int cellX, int cellZ, int flags);   // 0x18
};
extern cISC4LotManager *gLotManager;   // 0x00B43D08
class cFinder
{
public:
	int FindNearestBuilding(const cRZRect &area);
};
#pragma code_seg(".text$00440920")
int cFinder::FindNearestBuilding(const cRZRect &area)
{
	int left = area.left, top = area.top;
	int right = area.right, bottom = area.bottom;
	SpiralIterator spiral;
	spiral.SetBounds(left, top, right, bottom);
	spiral.Reset((right + left) / 2, (bottom + top) / 2);
	int cellX, cellZ;
	while (spiral.GetNext(cellX, cellZ))
	{
		cISC4LotBuilding *lot = gLotManager->GetLot(cellX, cellZ, 0);
		if (lot)
		{
			lot->AddRef();
			int building = lot->GetBuilding();
			lot->Release();
			if (building)
				return building;
		}
	}
	return 0;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
