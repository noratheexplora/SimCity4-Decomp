// starts the disaster at a random spot: the first occupant of the wanted type found on a spiral around a random cell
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
class cRZRandom
{
public:
	cRZRandom(uint32_t seed);                         // 0x00913A5C
	uint32_t RandomUint32Uniform(uint32_t limit);     // 0x009136B1
private:
	char state[0x18];
};
class cISC4Occupant
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual bool GetOccupantByType(cISC4Occupant **occupant, int x, int z, uint32_t type);   // +0x80
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c();
	virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual int GetCellCountX();   // +0x174
	virtual int GetCellCountZ();   // +0x178
};
extern cISC4City *gCity;
extern cISC4OccupantManager *gOccupantManager;

// (names of this class, its bases and members inferred from the integrated neighbour 0x0057CF90)
class cSC4DisasterManagerBase
{
public:
	virtual void vfn_0x00();
	int pad_0x04;
};
class cISC4DisasterManager
{
public:
	virtual void *CreateRandomDisaster();
};
class cSC4DisasterManagerPipeBurst : public cSC4DisasterManagerBase, public cISC4DisasterManager
{
public:
	virtual void *CreateRandomDisaster();
	void *CreateDisaster(cISC4Occupant *occupant);   // 0x0057CF90
	char pad_0x0c[0x24 - 0x0c];
	uint32_t occupantType;                           // +0x24
};

#pragma code_seg(".text$0057D040")
void *cSC4DisasterManagerPipeBurst::CreateRandomDisaster()
{
	cISC4City *city = gCity;
	int countX = city->GetCellCountX();
	int countZ = city->GetCellCountZ();
	cRZRandom random(0xffffffff);
	int startX = random.RandomUint32Uniform(countX);
	int startZ = random.RandomUint32Uniform(countZ);
	SpiralIterator spiral;
	spiral.SetBounds(0, 0, countX - 1, countZ - 1);
	spiral.Reset(startX, startZ);
	cISC4OccupantManager *occupants = gOccupantManager;
	cISC4Occupant *occupant;
	for (;;)
	{
		int cellX, cellZ;
		if (!spiral.GetNext(cellX, cellZ))
			return 0;
		if (occupants->GetOccupantByType(&occupant, cellX, cellZ, occupantType))
		{
			void *disaster = CreateDisaster(occupant);
			occupant->Release();
			return disaster;
		}
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
