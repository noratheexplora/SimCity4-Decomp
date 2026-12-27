// cSC4LandfillZone::PopulateZone: drops cells that are no longer landfill zone or hold a network, clears the others.
typedef unsigned int uint32_t;
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
struct cRZRect
{
	int left, top, right, bottom;
};
// one bit for each cell
class cRZCellMapBool
{
public:
	virtual ~cRZCellMapBool();
	bool GetValue(uint32_t x, uint32_t z) const { return (mColumns[x][z >> 5] & (1 << (z & 31))) != 0; }
	void SetValue(uint32_t x, uint32_t z, bool value)
	{
		uint32_t index = z >> 5;
		if (value)
			mColumns[x][index] |= 1 << (z & 31);
		else
			mColumns[x][index] &= ~(1 << (z & 31));
	}

	uint32_t mWidth, mHeight, mWordsPerColumn;
	uint32_t **mColumns;
};
class cSC4CellRegion
{
public:
	bool Contains(int x, int z) const
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		if (column < mCells.mWidth && row < mCells.mHeight)
			return mCells.GetValue(column, row);
		return false;
	}
	void SetCell(int x, int z, bool value)
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		mCells.SetValue(column, row, value);
	}

	cRZRect mBounds;
	cRZCellMapBool mCells;   // +0x10
};
class cISC4Occupant
{
public:
	SLOT(0)
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4OccupantManager
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT(80)
	virtual bool GetOccupant(cISC4Occupant **occupant, int x, int z, uint32_t type);   // +0x84
};
class cISC4ZoneManager
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2)
	virtual int GetZoneType(int x, int z);   // +0x30
};
class cISC4NetworkOccupant;
class cISC4TrafficNetwork
{
public:
	SLOT4(0) SLOT4(1)
	virtual cISC4NetworkOccupant *FindNetworkTile(int x, int z, uint32_t networkFlags, bool flag);   // +0x20
};
class cISC4City
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9)
	virtual cISC4TrafficNetwork *GetTrafficNetwork();   // +0xa0
};
extern cISC4City *DAT_00b43cec;
class cSC4LandfillZone
{
public:
	void PopulateZone();
	void RemoveIncompatibleOccupants(int x, int z);   // 0x006BC630
	void SetEmptyCellTexture(int x, int z);           // 0x006BA470
	void InvalidateSurroundingHeaps(int x, int z);    // 0x006BA5C0
	bool HasOccupant(int x, int z, uint32_t type)
	{
		cISC4Occupant *occupant = 0;
		if (mOccupantManager->GetOccupant(&occupant, x, z, type))
		{
			occupant->Release();
			return true;
		}
		return false;
	}
	char pad_0x00[0x0c];
	cSC4CellRegion *mRegion;                  // +0x0c
	char pad_0x10[0x58];
	cISC4OccupantManager *mOccupantManager;   // +0x68
	cISC4ZoneManager *mZoneManager;           // +0x6c
};
#pragma code_seg(".text$006BCD70")
void cSC4LandfillZone::PopulateZone()
{
	const cRZRect &bounds = mRegion->mBounds;
	for (int x = bounds.left; x <= bounds.right; x++)
		for (int z = bounds.top; z <= bounds.bottom; z++)
		{
			if (mRegion->Contains(x, z))
			{
				// The cell is cleared in two places, of which the binary holds one (0x6bce18), because cl merges them. What
				// shows the second copy: the vtable loads alternate between edx and eax, but the load for GetZoneType
				// (0x6bcdea) and the next one (0x6bcdfc) both take edx, so a block with a scratch register of its own stood
				// between them. With both tests in one condition or helper the second load takes eax (best form 12 rows off).
				if (mZoneManager->GetZoneType(x, z) != 0xe)
				{
					mRegion->SetCell(x, z, false);
					continue;
				}
				if (DAT_00b43cec->GetTrafficNetwork()->FindNetworkTile(x, z, 0x1f4f, true))
				{
					mRegion->SetCell(x, z, false);
					continue;
				}
				if (!HasOccupant(x, z, 0x6a11bd2b) && !HasOccupant(x, z, 0x497f6d9d))
				{
					RemoveIncompatibleOccupants(x, z);
					SetEmptyCellTexture(x, z);
				}
			}
			if (!mRegion->Contains(x, z))
				InvalidateSurroundingHeaps(x, z);
		}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
