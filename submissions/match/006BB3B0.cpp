// cSC4LandfillZone::AddZot: puts the zone's zot over the region cell nearest to the centre of its bounds
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

struct cRZRect
{
	cRZRect(int newLeft, int newTop, int newRight, int newBottom) : left(newLeft), top(newTop), right(newRight), bottom(newBottom) {}
	void GetCenter(int &x, int &z) const
	{
		x = (left + right) / 2;
		z = (top + bottom) / 2;
	}
	int left, top, right, bottom;
};
class cRZCellMap
{
public:
	virtual void vfn_0x00();
	uint32_t width;    // +0x14
	uint32_t height;   // +0x18
	int pad_0x0c;
	uint32_t **columns;   // +0x20
	bool GetValue(uint32_t x, uint32_t z) const
	{
		if (x < width && z < height)
			return (columns[x][z >> 5] & (1 << (z & 0x1f))) != 0;
		return false;
	}
};
class SC4CellRegion
{
public:
	cRZRect bounds;
	cRZCellMap map;
	bool Contains(int x, int z) const
	{
		x -= bounds.left;
		z -= bounds.top;
		return map.GetValue(x, z);
	}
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
		if (state != 1)
			boundsChanged = true;
	}
	void Reset(int x, int z);   // 0x0043FE10
	void NextRing();            // 0x00440420
	// 0x00440850, visible body (as in the integrated source; not byte-verified here)
	bool GetNext(int &cellX, int &cellZ)
	{
		if (state == 2)
			return false;
		if (state == 0)
			state = 1;
		else
		{
			if (alongX != 0)
			{
				if (direction > 0)
				{
					if (++x > range.right)
						x = ringX;
				}
				else if (--x < range.left)
					x = ringX;
				if (x != ringX)
					goto done;
			}
			else
			{
				if (direction > 0)
				{
					if (++z > range.bottom)
						z = ringZ;
				}
				else if (--z < range.top)
					z = ringZ;
				if (z != ringZ)
					goto done;
			}
			NextRing();
		}
	done:
		if (finished == 0xf)
		{
			state = 2;
			return false;
		}
		cellX = x;
		cellZ = z;
		return true;
	}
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
class cISC4Zot
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void SetState(int state);   // +0x30
};
class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual float GetAltitudeAtNearestGrid(float x, float z);   // +0x4c
};
class cISC4PropManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual cISC4Zot *AddLotProp(uint32_t type, const float *position, int zoom);   // +0x68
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
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c();
	virtual void vfn_0x180();
	virtual void CellCenterToPosition(int cellX, int cellZ, float *x, float *z);   // +0x184
};
struct cZotSettings
{
	char pad_0x00[0x10];
	int zoom;   // +0x10
};
extern cISTETerrain *gTerrain;        // 0x00B43CF4
extern cISC4PropManager *gPropManager;  // 0x00B43D10
extern cZotSettings *gZotSettings;    // 0x00B43DD8

class cSC4LandfillZone
{
public:
void AddZot();
	char pad_0x00[0x0c];
	SC4CellRegion *region;           // +0x0c
	char pad_0x10[0x44 - 0x10];
	cRZAutoRefCount<cISC4Zot> zot;   // +0x44
	char pad_0x48[0x5c - 0x48];
	cISC4City *city;                 // +0x5c
};

#pragma code_seg(".text$006BB3B0")
void cSC4LandfillZone::AddZot()
{
	if (!zot)
	{
		const SC4CellRegion *cells = region;
		int x, z;
		cells->bounds.GetCenter(x, z);
		SpiralIterator spiral;
		spiral.SetBounds(cells->bounds.left, cells->bounds.top, cells->bounds.right, cells->bounds.bottom);
		spiral.Reset(x, z);
		while (!cells->Contains(x, z))
		{
			if (!spiral.GetNext(x, z))
			{
				cells->bounds.GetCenter(x, z);
				break;
			}
		}
		float position[3];
		city->CellCenterToPosition(x, z, &position[0], &position[2]);
		position[1] = gTerrain->GetAltitudeAtNearestGrid(position[0], position[2]) + 3.0f;
		zot = gPropManager->AddLotProp(0x107a0000, position, gZotSettings->zoom);
		zot->SetState(3);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
