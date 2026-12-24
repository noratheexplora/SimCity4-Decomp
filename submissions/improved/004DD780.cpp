// cSC4ZoneManager::PlaceZone (vtable 0x00A92E00, +0x2c): works out what zoning a region costs and why it is not allowed, takes
// the cells that cannot be zoned out of the region, and carries the change out when asked to.
#include <algorithm>
#include <list>
#include <set>
#include <vector>
#include "gzcom.h"

// Smart pointer that releases a GZCOM interface when it goes out of scope; the shared header has no copy constructor.
template <class T> class cRZAutoRefCount
{
public:
	// codegen-only: noinline, cl expands the plain constructor; the binary calls 0x004F20C0 at both places
	__declspec(noinline) cRZAutoRefCount(T *object) : p(object)
	{
		if (p)
			p->AddRef();
	}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	operator T *() const { return p; }

	T *p;
};

// cell rectangle, bounds, bit map and region as in submissions/merge/004DB240.cpp
struct tCellRect
{
	int left, top, right, bottom;
	tCellRect() {}
	tCellRect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
	int Width() const { return right - left + 1; }
	int Height() const { return bottom - top + 1; }
};
// One bit per cell, a column of 32-bit words for each x.
class cRZCellMapBool
{
public:
	cRZCellMapBool(uint32_t width, uint32_t height, const bool &fill);   // 0x4422A0
	virtual ~cRZCellMapBool();
	bool GetValue(uint32_t x, uint32_t z) const { return (mColumns[x][z >> 5] & (1 << (z & 31))) != 0; }
	void Set(uint32_t x, uint32_t z) { mColumns[x][z >> 5] |= 1 << (z & 31); }
	void Clear(uint32_t x, uint32_t z) { mColumns[x][z >> 5] &= ~(1 << (z & 31)); }

	uint32_t mWidth, mHeight, mUnused;
	uint32_t **mColumns;
};
class cSC4CellRegion
{
public:
	static void *operator new(size_t size);             // 0x5E55E0
	cSC4CellRegion(const tCellRect &bounds, bool fill) : mBounds(bounds), mCells(bounds.Width(), bounds.Height(), fill) {}
	bool Contains(int x, int z) const
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		if (column < mCells.mWidth && row < mCells.mHeight)
			return mCells.GetValue(column, row);
		return false;
	}
	void Include(int x, int z) { mCells.Set(x - mBounds.left, z - mBounds.top); }
	// codegen-only: __forceinline, with the plain member one place stays a call; the binary expands it everywhere
	__forceinline void Exclude(int x, int z) { mCells.Clear(x - mBounds.left, z - mBounds.top); }

	tCellRect mBounds;
	cRZCellMapBool mCells;
};

#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cISC4OccupantFlags
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT(30) SLOT(34)
	virtual bool vfn_0x38(int flag);                    // may be removed
	SLOT(3c) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7)
	virtual bool vfn_0x80(int flag);
};
class cISC4Occupant : public cIGZUnknown
{
public:
	virtual cISC4OccupantFlags *vfn_0x0c();
	SLOT4(1) SLOT4(2) SLOT(30) SLOT(34)
	virtual bool vfn_0x38(int flag);
};
class cISC4LotConfiguration
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT(30) SLOT(34) SLOT(38)
	virtual bool IsCompatibleWithZone(int zoneType);    // +0x3c
};
class cISC4Lot : public cIGZUnknown
{
public:
	SLOT(0c) SLOT4(1) SLOT(20)
	virtual cISC4LotConfiguration *GetConfiguration();  // +0x24
	SLOT(28) SLOT(2c) SLOT(30) SLOT(34)
	virtual void GetBounds(tCellRect &bounds);          // +0x38
	SLOT(3c) SLOT4(4) SLOT4(5) SLOT4(6) SLOT(70) SLOT(74) SLOT(78)
	virtual uint32_t GetZoneType();                     // +0x7c
	SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b)
	virtual cISC4Occupant *GetOccupant();               // +0xc0
};
typedef std::list<cRZAutoRefCount<cISC4Lot> > tLotList;
typedef std::set<cRZAutoRefCount<cISC4Lot> > tLotSet;

class cISC4NetworkTile
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT(50) SLOT(54)
	virtual bool vfn_0x58(int kind);
	SLOT(5c) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b)
	virtual cISC4OccupantFlags *vfn_0xc0();
	SLOT(c4) SLOT(c8) SLOT(cc) SLOT4(d) SLOT4(e) SLOT(f0) SLOT(f4) SLOT(f8)
	virtual __int64 GetRemovalCost();                   // +0xfc
};
class cISC4NetworkManager
{
public:
	SLOT4(0) SLOT4(1)
	virtual cISC4NetworkTile *GetNetworkTile(int x, int z, uint32_t networks, bool a);   // +0x20
};
class cISC4PropManager
{
public:
	SLOT4(0) SLOT4(1) SLOT(20)
	virtual __int64 GetRemovalCost(const cSC4CellRegion &region);   // +0x24
};
class cISC4City
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9)
	virtual cISC4NetworkManager *GetNetworkManager();   // +0xa0
	SLOT(a4) SLOT(a8) SLOT(ac) SLOT4(b) SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f) SLOT4(10) SLOT4(11) SLOT4(12)
	SLOT(130) SLOT(134)
	virtual cISC4PropManager *GetPropManager();         // +0x138
};
class cISC4OccupantManager
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT(80)
	virtual bool FindOccupant(cISC4Occupant **occupant, int x, int z, uint32_t type);   // +0x84
};
class cISTETerrain
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT(70)
	virtual float GetSlope(const tCellRect &cells, bool a);   // +0x74
	SLOT(78) SLOT(7c) SLOT(80) SLOT(84)
	virtual bool IsCellUnderwater(int x, int z);        // +0x88
	SLOT(8c)
};
class cISTETerrainHolder
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8)
	virtual cISTETerrain *GetTerrain();                 // +0x90
};
class cISC4BudgetSimulator
{
public:
	SLOT4(0) SLOT(10) SLOT(14)
	virtual __int64 GetTotalFunds();                    // +0x18
	SLOT(1c)
	virtual bool WithdrawFunds(__int64 amount);         // +0x20
};
class cISC4SimGrid
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5)
	virtual std::vector<std::vector<char> > *GetCells();   // +0x60
};
class cISC4LotManager
{
public:
	SLOT4(0) SLOT(10) SLOT(14)
	virtual cISC4Lot *GetLot(int x, int z, bool a);     // +0x18
};
class cISC4LotDeveloper
{
public:
	SLOT4(0) SLOT(10) SLOT(14) SLOT(18)
	virtual void ShowLots(int action, tLotList *lots, int test, int flags, int, int, __int64 *cost, int);   // +0x1c
};
class cISC43DRender
{
public:
	SLOT4(0) SLOT(10) SLOT(14)
	virtual void SetZonedCells(cSC4CellRegion *region, int zoneType, bool test);   // +0x18
};
class cRZMessage2Standard : public cIGZUnknown          // 0x2c bytes, the class of RZMessage2Standard.cpp
{
public:
	cRZMessage2Standard();                              // 0x009134D6
	static void *operator new(size_t size);             // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	SLOT(0c) SLOT(10)
	virtual void SetType(uint32_t type);                // +0x14
	SLOT(18) SLOT(1c) SLOT4(2)
	virtual void SetData1(void *data);                  // +0x30
	SLOT(34) SLOT(38) SLOT(3c) SLOT(40)
	virtual void SetData2(void *data);                  // +0x44
	SLOT(48) SLOT(4c) SLOT(50)
	virtual void SetData3(uint32_t data);               // +0x54
	SLOT(58) SLOT(5c) SLOT(60) SLOT(64)
	virtual void SetData4(uint32_t data);               // +0x68
	SLOT(6c) SLOT4(7) SLOT(80)
	virtual void SetSender(void *sender);               // +0x84
private:
	uint8_t pad_0x04[0x2c - 4];
};
class cSC4ZoneMessage : public cRZMessage2Standard      // vtable 0x00A92D40, destructor body 0x004DCC30
{
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	SLOT(0c)
	virtual void MessageSend(cRZMessage2Standard *message, uint32_t flags);   // +0x10
};
#undef SLOT4
#undef SLOT

extern cISTETerrainHolder *DAT_00b43d68;
extern cISC4LotManager *DAT_00b43d08;
extern cISC4LotDeveloper *DAT_00b43d00;
extern cISC43DRender *DAT_00b43db0;

struct tZonedCell
{
	uint8_t oldZoneType;
	int16_t x, z;
	tZonedCell(uint8_t oldZoneType_, int16_t x_, int16_t z_) : oldZoneType(oldZoneType_), x(x_), z(z_) {}
};

class cISC4ZoneManager : public cIGZUnknown {};
class cIGZMessageTarget2 : public cIGZUnknown {};
class cIGZSerializable : public cIGZUnknown {};
class cSC4ZoneManager : public cISC4ZoneManager, public cIGZMessageTarget2, public cIGZSerializable
{
public:
	// types without a known name are called after their number; a lot of type 11, 12 or 15 cannot be zoned over, type 12 may be put on water
	enum { kZoneNone = 0, kZoneType11 = 11, kZoneType12 = 12, kZoneType14 = 14, kZoneType15 = 15, kZoneTypeCount = 16 };
	enum { kNoFailure, kNotEnoughFunds, kUnderwater, kTooSmall, kTooLarge, kBlocked };

	bool PlaceZone(cSC4CellRegion &region, uint32_t zoneType, bool execute, bool isFree, bool test, bool anySize, bool wholeLotsOnly,
		__int64 *costOut, int *failureReason, tLotSet *affectedLots);

private:
	char pad_0x00c[0x18 - 0xc];
	cIGZMessageServer2 *mMessageServer;                 // +0x18
	cISC4City *mCity;                                   // +0x1c
	cISC4OccupantManager *mOccupantManager;             // +0x20
	cISTETerrain *mTerrain;                             // +0x24
	uint32_t field_0x28;
	cISC4BudgetSimulator *mBudget;                      // +0x2c
	char pad_0x030[0x48 - 0x30];
	cISC4SimGrid *mZoneGrid;                            // +0x48
	int mZoneCounts[kZoneTypeCount];                    // +0x4c
	char pad_0x08c[0x11c - 0x8c];
	int mMinimumSize[kZoneTypeCount];                   // +0x11c, read by 0x004DC460 as the members below
	int mMaximumSize[kZoneTypeCount];                   // +0x15c
	float mMaximumSlope[kZoneTypeCount];                // +0x19c
	uint32_t field_0x1dc;
	__int64 mZoningCost[kZoneTypeCount];                // +0x1e0
	__int64 mDezoningCost[kZoneTypeCount];              // +0x260
};

#pragma code_seg(".text$004DD780")
bool cSC4ZoneManager::PlaceZone(cSC4CellRegion &region, uint32_t zoneType, bool execute, bool isFree, bool test, bool anySize,
	bool wholeLotsOnly, __int64 *costOut, int *failureReason, tLotSet *affectedLots)
{
	bool allowed = true;
	__int64 cost = 0;
	__int64 funds = mBudget->GetTotalFunds();
	std::vector<tZonedCell> changes;
	int reason = kNoFailure;
	int width = region.mBounds.Width();
	int height = region.mBounds.Height();
	tLotList lots;

	if (zoneType >= kZoneTypeCount)
		zoneType = kZoneNone;
	if (!anySize)
	{
		if (width < mMinimumSize[zoneType] || height < mMinimumSize[zoneType])
		{
			reason = kTooSmall;
			allowed = false;
		}
		else if (width > mMaximumSize[zoneType] || height > mMaximumSize[zoneType])
		{
			reason = kTooLarge;
			allowed = false;
		}
	}
	if (allowed)
	{
		DAT_00b43d68->GetTerrain();
		cISC4LotManager *lotManager = DAT_00b43d08;
		cISC4NetworkManager *networkManager = mCity->GetNetworkManager();
		std::vector<std::vector<char> > &cells = *mZoneGrid->GetCells();
		for (int x = region.mBounds.left; x <= region.mBounds.right; x++)
		{
			for (int z = region.mBounds.top; z <= region.mBounds.bottom; z++)
			{
				if (!region.Contains(x, z))
					continue;
				uint32_t oldZoneType = cells[x][z];
				if (oldZoneType >= kZoneTypeCount)
					oldZoneType = kZoneNone;

				cISC4NetworkTile *network = networkManager->GetNetworkTile(x, z, 0x1f4f, true);
				if (network && network->vfn_0xc0()->vfn_0x80(1) && zoneType != kZoneType14)
				{
					if (zoneType != kZoneNone)
					{
						region.Exclude(x, z);
						continue;
					}
					if (network->vfn_0x58(3))
						cost += network->GetRemovalCost();
				}
				if (mTerrain->IsCellUnderwater(x, z))
				{
					if (zoneType == kZoneType14)
					{
						reason = kUnderwater;
						allowed = false;
						goto checked;
					}
					if (zoneType != kZoneType12 && zoneType != kZoneNone)
					{
						region.Exclude(x, z);
						continue;
					}
				}
				if (test && zoneType != kZoneNone && zoneType != kZoneType15
					&& DAT_00b43d68->GetTerrain()->GetSlope(tCellRect(x, z, x, z), true) > mMaximumSlope[zoneType])
				{
					region.Exclude(x, z);
					continue;
				}
				cISC4Lot *lot = lotManager->GetLot(x, z, false);
				if (lot)
				{
					if (wholeLotsOnly)
					{
						tCellRect bounds;
						lot->GetBounds(bounds);
						if (bounds.left < region.mBounds.left || bounds.right > region.mBounds.right
							|| bounds.top < region.mBounds.top || bounds.bottom > region.mBounds.bottom)
						{
							if (zoneType == kZoneType14)
							{
								reason = kBlocked;
								allowed = false;
								goto checked;
							}
							region.Exclude(x, z);
							continue;
						}
					}
					uint32_t lotZoneType = lot->GetZoneType();
					if (lotZoneType == kZoneType15 || lotZoneType == kZoneType11 || lotZoneType == kZoneType12)
					{
						if (zoneType == kZoneType14)
						{
							reason = kBlocked;
							allowed = false;
							goto checked;
						}
						region.Exclude(x, z);
						continue;
					}
					cISC4LotConfiguration *configuration = lot->GetConfiguration();
					if (configuration && (!configuration->IsCompatibleWithZone(zoneType) || zoneType == kZoneNone))
					{
						cISC4Occupant *occupant = lot->GetOccupant();
						if (test && occupant && !occupant->vfn_0x0c()->vfn_0x38(2))
						{
							region.Exclude(x, z);
							continue;
						}
						if (std::find(lots.begin(), lots.end(), cRZAutoRefCount<cISC4Lot>(lot)) == lots.end())
							lots.push_back(lot);
					}
				}
				else
				{
					cISC4Occupant *occupant = 0;
					if (mOccupantManager->FindOccupant(&occupant, x, z, 0x6a11bd2b))
					{
						bool removable = occupant->vfn_0x38(2);
						occupant->Release();
						if (!removable)
						{
							reason = kBlocked;
							allowed = false;
							goto checked;
						}
					}
					else if (zoneType == kZoneType14 && network)
					{
						reason = kBlocked;
						allowed = false;
						goto checked;
					}
				}
				changes.push_back(tZonedCell(oldZoneType, x, z));
				if (zoneType != oldZoneType)
					cost += mDezoningCost[oldZoneType] + mZoningCost[zoneType];
			}
		}
	}

checked:
	int testFlag = test ? 1 : 0;
	if (!lots.empty())
	{
		__int64 lotCost = 0;
		DAT_00b43d00->ShowLots(0, &lots, testFlag, 1, 0, 0, &lotCost, 0);
		cost += lotCost;
	}
	if (affectedLots)
	{
		for (tLotList::iterator it = lots.begin(); it != lots.end(); ++it)
			affectedLots->insert(*it);
	}
	if (zoneType == kZoneType14)
		cost += mCity->GetPropManager()->GetRemovalCost(region);
	if (isFree)
		cost = 0;
	else if (cost > funds)
	{
		allowed = false;
		reason = kNotEnoughFunds;
	}
	if (allowed && execute)
	{
		if (!mBudget->WithdrawFunds(cost))
		{
			allowed = false;
			reason = kNotEnoughFunds;
		}
		else if (!changes.empty())
		{
			cSC4CellRegion *changed = new cSC4CellRegion(region.mBounds, false);
			std::vector<std::vector<char> > &cells = *mZoneGrid->GetCells();
			for (std::vector<tZonedCell>::iterator it = changes.begin(); it != changes.end(); ++it)
			{
				changed->Include(it->x, it->z);
				cells[it->x][it->z] = zoneType;
				mZoneCounts[it->oldZoneType]--;
				mZoneCounts[zoneType]++;
			}
			DAT_00b43d00->ShowLots(1, &lots, testFlag, 0x2000, 0, 0, 0, 0);
			DAT_00b43db0->SetZonedCells(changed, zoneType, test);

			cSC4ZoneMessage *message = new cSC4ZoneMessage;
			message->AddRef();
			message->SetType(0x7699455);
			message->SetData1(this);
			message->SetSender(this);
			message->SetData2(changed);
			message->SetData3(zoneType);
			message->SetData4(testFlag);
			mMessageServer->MessageSend(message, 0);
			message->Release();
		}
	}
	if (costOut)
		*costOut = cost;
	if (failureReason)
		*failureReason = reason;
	return allowed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004DD780
