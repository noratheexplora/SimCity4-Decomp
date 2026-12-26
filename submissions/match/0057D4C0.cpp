//@@block 0057D4C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class cISC4Occupant {
public:
    V16 V4 V1 V1
    virtual bool IsOccupantGroup(unsigned long group);   // +0x58
};
class cISC4TrafficNetwork {
public:
    V4 V4 V4 V1 V1
    virtual cISC4Occupant **SafeGetTileInfoAtCell(int x, int z);        // +0x38
};
class cISC4City {
public:
    V16 V16 V4 V4
    virtual cISC4TrafficNetwork *GetTrafficNetwork();         // +0xa0
    V16 V16 V16 V4
    virtual int CellCountX();                          // +0x174
    virtual int CellCountZ();                          // +0x178
};
extern cISC4City *gCity;
// called twice in one argument list, as in the matched 0x00610120: the binary reads the global once for both size calls
inline cISC4City *City() { return gCity; }
struct cRZRect
{
	cRZRect(int newLeft, int newTop, int newRight, int newBottom) : left(newLeft), top(newTop), right(newRight), bottom(newBottom) {}
	int left, top, right, bottom;
};
// Walks the cells around a start cell in square rings; class as in the matched 0x006BB3B0.
class SpiralIterator
{
public:
	SpiralIterator() : area(0x80000000, 0x80000000, 0x7fffffff, 0x7fffffff), clockwise(true), ring(0)
	{
		Reset(0, 0);
	}
	void SetBounds(int left, int top, int right, int bottom)
	{
		area = cRZRect(left, top, right, bottom);
		if (area.right < area.left)
			area.right = area.left;
		if (area.bottom < area.top)
			area.bottom = area.top;
		if (state != 1)
			boundsChanged = true;
	}
	void Reset(int startX, int startZ);     // 0x0043FE10
	bool GetNext(int &cellX, int &cellZ);   // 0x00440850
	void NextSide();                        // 0x00440420

	int x, z;
	int sideX, sideZ;                   // +0x08
	cRZRect area;                       // +0x10
	bool clockwise;                     // +0x20
	bool boundsChanged;                 // +0x21
	int step;                           // +0x24
	char state;                         // +0x28, 2: finished
	char alongX;                        // +0x29
	char sides;                         // +0x2a
	int ring;                           // +0x2c
};

// Visible callee (integrated at 0x00440850; copy not byte-verified here): cl sees that the pointers are not kept,
// so x and z stay in registers over every other call.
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
		if (alongX != 0)
		{
			if (step > 0)
			{
				if (++x > area.right) x = sideX;
				if (x != sideX) goto done;
			}
			else
			{
				if (--x < area.left) x = sideX;
				if (x != sideX) goto done;
			}
		}
		else if (step > 0)
		{
			if (++z > area.bottom) z = sideZ;
			if (z != sideZ) goto done;
		}
		else
		{
			if (--z < area.top) z = sideZ;
			if (z != sideZ) goto done;
		}
		NextSide();
	}
done:
	if (sides == 0xf)
	{
		state = 2;
		return false;
	}
	cellX = x;
	cellZ = z;
	return true;
}

class cSC4DisasterInstanceRiot {
public:
    cISC4Occupant *FindNearestRoadTile(int *px, int *pz);
};
#pragma code_seg(".text$0057D4C0")
cISC4Occupant *cSC4DisasterInstanceRiot::FindNearestRoadTile(int *px, int *pz)
{
	cISC4Occupant *found = 0;
	int x = *px;
	int z = *pz;
	cISC4TrafficNetwork *grid = City()->GetTrafficNetwork();
	SpiralIterator it;
	it.SetBounds(0, 0, City()->CellCountX() - 1, City()->CellCountZ() - 1);
	it.Reset(x, z);
	while (it.ring < 8)
	{
		cISC4Occupant **cell = grid->SafeGetTileInfoAtCell(x, z);
		if (cell)
		{
			cISC4Occupant *occupant = *cell;
			if (occupant->IsOccupantGroup(0) || occupant->IsOccupantGroup(3) || occupant->IsOccupantGroup(6))
			{
				*px = x;
				*pz = z;
				found = occupant;
				break;
			}
		}
		it.GetNext(x, z);
	}
	return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
