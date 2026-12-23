#include <list>
#include "gzcom.h"

struct cRZRect
{
	int left, top, right, bottom;
};

class cRZCellMapBool
{
public:
	cRZCellMapBool(int width, int height, const bool &value);  // 0x004422A0
	virtual ~cRZCellMapBool() { DestroyData(); }
	void DestroyData();                                        // 0x00441A60

private:
	int field_0x4[4];
};

// Rectangle of cells with one bool per cell; same steps as the constructor at 0x00442640.
struct cCellRegion
{
	cCellRegion(const cRZRect &rect, bool value)
		: bounds(rect), cells(rect.right - rect.left + 1, rect.bottom - rect.top + 1, value)
	{
	}

	cRZRect bounds;
	cRZCellMapBool cells;  // +0x10
};

class cISC4Lot : public cIGZUnknown
{
public:
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void GetBoundingRect(cRZRect &rect);
	virtual void vfn_0x3C();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4C();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5C();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6C();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7C();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8C();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9C();
	virtual void vfn_0xA0();
	virtual void vfn_0xA4();
	virtual void vfn_0xA8();
	virtual void vfn_0xAC();
	virtual void vfn_0xB0();
	virtual void vfn_0xB4();
	virtual uint32_t vfn_0xB8(int index);
};

class cISC4LotManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, bool create);
};
extern cISC4LotManager *g_b43d08;

class cISC4DepartmentService
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C(uint32_t owner, const uint32_t &itemId, const void *name);
};
extern cISC4DepartmentService *g_b43d74;
extern const char DAT_00b4a5a8[];

class cISC4Demolition
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void DemolishRegion(cCellRegion &region, bool a, bool b, bool c, int d, bool e, bool f, int g, int h, int i);
};

class cPortLot
{
public:
	virtual ~cPortLot();
	// Copy of 0x006E91C0, expanded here by the original; not byte-verified.
	cISC4Lot *GetLot()
	{
		if (mLotStale)
		{
			cISC4LotManager *lotManager = g_b43d08;
			lotManager->AddRef();
			mLot = lotManager->GetLot(mCellX, mCellZ, true);
			if (mLot)
				mLot->AddRef();
			lotManager->Release();
			mLotStale = false;
		}
		return mLot;
	}

	int field_0x04, field_0x08;
	bool mLotStale;            // +0x0C
	int16_t mCellX;
	int16_t mCellZ;
	float mEfficiency;         // +0x14
	bool field_0x18, field_0x19;
	uint32_t mBudgetItemId;    // +0x1C
	cISC4Lot *mLot;            // +0x20
	int field_0x24;
};

class cSC4PortDeveloper
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual void vfn_0x40();
	virtual void UpdateDemand();
	void removeLot(cPortLot *port);

private:
	uint8_t pad_0x04[0x1C];
	cISC4Demolition *mDemolition;    // +0x20
	uint8_t pad_0x24[0x20];
	std::list<cPortLot *> mPorts;    // +0x44
};

#pragma code_seg(".text$006E9D70")
void cSC4PortDeveloper::removeLot(cPortLot *port)
{
	cISC4Lot *lot = port->GetLot();
	cISC4DepartmentService *departments = g_b43d74;
	uint32_t itemId = port->mBudgetItemId;
	departments->vfn_0x1C(lot->vfn_0xB8(0), itemId, DAT_00b4a5a8);
	port->mBudgetItemId = 0;

	cRZRect bounds;
	lot->GetBoundingRect(bounds);
	{
		cCellRegion region(bounds, true);
		mDemolition->DemolishRegion(region, false, true, true, 0, true, false, 0, 0, 0);
	}
	mPorts.remove(port);
	delete port;
	UpdateDemand();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006E9D70
