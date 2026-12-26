//@@block 004DB240
#include <set>
#include "cRZAutoRefCount.h"
// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE   // codegen-only, see cIGZString
#include <string.h>
#include <string>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the cRZString vtable (no interface vtable store before it; the plain form adds one at 0x4DB43C).
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


// codegen-only: as cRZString.h, with the constructors from a string and from cIGZString inline, because the
// default one is expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // out-of-line copy at 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};


// 0x454BB0
inline bool operator!=(const cRZString &a, const cRZString &b)
{
	return !(static_cast<const std::string &>(a) == static_cast<const std::string &>(b));
}
class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, bool load);   // 0x603580
private:
	uint32_t mType, mGroup, mInstance;
};

struct tCellRect
{
	int left, top, right, bottom;
	tCellRect(const tCellRect &other) : left(other.left), top(other.top), right(other.right), bottom(other.bottom) {}
	int Width() const { return right - left + 1; }
	int Height() const { return bottom - top + 1; }
};
// The copy constructor is user-written: the integrated power line tool 0x64F2B0 copies such cells member by member
// before drawing them, and so does the list node maker 0x48CAE0.
struct tCellPoint
{
	int x, z;
	tCellPoint() {}
	tCellPoint(const tCellPoint &other) : x(other.x), z(other.z) {}
};

// One bit per cell, a column of 32-bit words for each x.
class cRZCellMapBool
{
public:
	cRZCellMapBool(uint32_t width, uint32_t height, const bool &fill);   // 0x4422A0
	virtual ~cRZCellMapBool()
	{
		if (mColumns)
		{
			for (uint32_t x = 0; x < mWidth; x++)
				delete[] mColumns[x];
			delete[] mColumns;
		}
	}
	bool GetValue(uint32_t x, uint32_t z) const { return (mColumns[x][z >> 5] & (1 << (z & 31))) != 0; }

	uint32_t mWidth, mHeight, mUnused;
	uint32_t **mColumns;
};
class cSC4CellRegion
{
public:
	cSC4CellRegion(const tCellRect &bounds, bool fill) : mBounds(bounds), mCells(bounds.Width(), bounds.Height(), fill) {}
	bool Contains(int x, int z) const
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		if (column < mCells.mWidth && row < mCells.mHeight)
			return mCells.GetValue(column, row);
		return false;
	}

	tCellRect mBounds;
	cRZCellMapBool mCells;
};

#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cISC4Occupant
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT(40)
	virtual void SetHighlight(int type, int flags);     // +0x44
};
class cISC4BuildingOccupant
{
public:
	SLOT(00) SLOT(04) SLOT(08)
	virtual cISC4Occupant *AsOccupant();                // +0x0c
};
class cISC4Lot
{
public:
	SLOT(00)
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	SLOT(0c) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT(b0) SLOT(b4)
	virtual void *vfn_0xb8(int index);
	SLOT(bc)
	virtual cISC4BuildingOccupant *GetBuilding();       // +0xc0
};
typedef std::set<cRZAutoRefCount<cISC4Lot> > tLotSet;

struct tZoneData
{
	int i0x00, i0x04, i0x08;
	tZoneData() : i0x00(0), i0x04(0), i0x08(0) {}
};
class cISC4ZoneManager
{
public:
	SLOT4(0) SLOT4(1) SLOT(20) SLOT(24) SLOT(28)
	virtual bool PlaceZone(const cSC4CellRegion &region, int zoneType, bool a, bool b, bool test, bool isRegion, bool isZone,
		__int64 *cost, int *failureReason, tLotSet *lots);   // +0x2c
	SLOT(30) SLOT(34)
	virtual void vfn_0x38(int zoneType, tZoneData *data);
	virtual bool vfn_0x3c(int a);
};
class cISTETerrainView
{
public:
	SLOT4(0) SLOT(10)
	virtual void MarkSelected(const tCellPoint &cell, const tZoneData &data, int a, int b, int c, bool d, int e);   // +0x14
	SLOT(18)
	virtual void MarkSelected_2(const tCellRect &cells, int a, int b);   // +0x1c
	SLOT(20)
	virtual void ClearCurrentSelections();                          // +0x24
};
class cISoundPlayer
{
public:
	SLOT4(0) SLOT4(1) SLOT(20) SLOT(24) SLOT(28)
	virtual void Play(int a, uint32_t sound, int b, int c, int d);   // +0x2c
};
class cISC4View3DWin
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9)
	virtual void SetCursorText(uint32_t id, int a, int b, const cIGZString *text, int c);   // +0xa0
	virtual void ClearCursorText(uint32_t id);          // +0xa4
	virtual void vfn_0xa8(int cost, int a);
	virtual void SetCostIndicator(int cost);                     // +0xac
	virtual void vfn_0xb0(int a);
};
class cISC4ZoneDeveloper
{
public:
	SLOT4(0) SLOT(10)
	virtual void SetHighlightedCells(const cSC4CellRegion &region, uint32_t highlightId, int a, int b);   // +0x14
};
#undef SLOT4
#undef SLOT

extern cISC4ZoneDeveloper *gRender;                          // 0xB43DB0
extern uint32_t gZonePreviewSounds[];                   // 0xA92B80
extern uint32_t gZoneFailedSounds[];                    // 0xA92C00

class cSC4ViewInputControlZone
{
public:
	bool UpdateSelection();
	void ClearHighlights();                             // 0x4DAD40
	void GetFailureReasonString(int failureReason, cRZString *text);   // 0x4DB0D0

	char pad_0x00[0x1c];                                // TODO(layout): base classes
	cISC4View3DWin *mView;                              // +0x1c
	char pad_0x20[0x2c - 0x20];
	cISTETerrainView *mTerrainView;                     // +0x2c
	cISC4ZoneManager *mZoneManager;                     // +0x30
	char pad_0x34[4];
	cISoundPlayer *mSoundPlayer;                        // +0x38
	int mZoneType;                                      // +0x3c
	char pad_0x40[4];
	tCellPoint mFirstCell, mLastCell;                   // +0x44
	char pad_0x54[4];
	cSC4CellRegion *mRegion;                            // +0x58
	tCellRect mSelection;                               // +0x5c
	char pad_0x6c[4];
	cRZString mCursorText;                              // +0x70
	tLotSet mHighlightedLots;                           // +0x84
};
#pragma code_seg(".text$004DB0D0")
void cSC4ViewInputControlZone::GetFailureReasonString(int failureReason, cRZString *text)
{
	switch (failureReason)
	{
	case 0:
		text->clear();
		break;
	case 1:
		*text = cSLString(0x0a419226, 0x6a711976, true);
		break;
	case 2:
		*text = cSLString(0x0a419226, 0x6a711a47, true);
		break;
	case 3:
		*text = cSLString(0x0a419226, 0xaa711a4e, true);
		break;
	case 4:
		*text = cSLString(0x0a419226, 0x8a711a54, true);
		break;
	case 5:
		*text = cSLString(0x0a419226, 0x6a711a59, true);
		break;
	}
}
#pragma code_seg()
#pragma code_seg(".text$004DB240")
bool cSC4ViewInputControlZone::UpdateSelection()
{
	if (mFirstCell.x < mLastCell.x)
	{
		mSelection.left = mFirstCell.x;
		mSelection.right = mLastCell.x;
	}
	else
	{
		mSelection.left = mLastCell.x;
		mSelection.right = mFirstCell.x;
	}
	if (mFirstCell.z < mLastCell.z)
	{
		mSelection.top = mFirstCell.z;
		mSelection.bottom = mLastCell.z;
	}
	else
	{
		mSelection.top = mLastCell.z;
		mSelection.bottom = mFirstCell.z;
	}
	ClearHighlights();

	int lotCount = 0;
	__int64 cost = 0;
	int failureReason = 0;
	cSC4CellRegion selection(mSelection, true);
	cSC4CellRegion &region = mRegion ? *mRegion : selection;
	bool flag = mRegion != 0;   // its slot 0x24 is written at 0x4DB2EE and again after vfn_0x3c, at 0x4DB3EE
	bool allowed = mZoneManager->PlaceZone(region, mZoneType, false, false, true, flag, mZoneType != 0, &cost, &failureReason, &mHighlightedLots);

	bool hasBuilding = false;
	for (tLotSet::iterator it = mHighlightedLots.begin(); it != mHighlightedLots.end(); ++it)
	{
		cISC4Lot *lot = it->p;
		cISC4BuildingOccupant *occupant = lot->GetBuilding();
		if (occupant)
		{
			occupant->AsOccupant()->SetHighlight(5, 0);
			++lotCount;
		}
		else if (lot->vfn_0xb8(0))
			hasBuilding = true;
	}
	if (hasBuilding && lotCount == 0)
		lotCount = 1;

	if (allowed)
	{
		tZoneData data;
		flag = mZoneManager->vfn_0x3c(0);
		if (mSoundPlayer)
		{
			uint32_t sound = gZonePreviewSounds[mZoneType];
			if (sound)
				mSoundPlayer->Play(1, sound, 0, 0, 0);
		}
		mZoneManager->vfn_0x38(mZoneType, &data);
		mTerrainView->ClearCurrentSelections();
		mView->SetCostIndicator(static_cast<int>(cost));

		cRZString text;
		if (lotCount)
		{
			cSLString format(0x0a419226, 0xca711a5e, true);
			text.Sprintf(format.ToChar(), lotCount);
			if (mCursorText != text)
			{
				mCursorText = text;
				mView->SetCursorText(0xa9c87cf4, 0, 0, &text, 1);
			}
		}
		else
		{
			mCursorText.clear();
			mView->ClearCursorText(0xa9c87cf4);
		}

		tCellPoint cell;
		if (mZoneType == 0)
		{
			if (mRegion)
			{
				for (cell.z = mRegion->mBounds.top; cell.z <= mRegion->mBounds.bottom; ++cell.z)
					for (cell.x = mRegion->mBounds.left; cell.x <= mRegion->mBounds.right; ++cell.x)
						if (mRegion->Contains(cell.x, cell.z))
							mTerrainView->MarkSelected(cell, data, 0, 0, 4, flag, 0);
			}
			else
			{
				for (cell.z = mSelection.top; cell.z <= mSelection.bottom; ++cell.z)
					for (cell.x = mSelection.left; cell.x <= mSelection.right; ++cell.x)
						mTerrainView->MarkSelected(cell, data, 0, 0, 4, flag, 0);
			}
		}
		else if (mZoneType == 14)
		{
			for (cell.z = mSelection.top; cell.z <= mSelection.bottom; ++cell.z)
				for (cell.x = mSelection.left; cell.x <= mSelection.right; ++cell.x)
					if (region.Contains(cell.x, cell.z))
						mTerrainView->MarkSelected(cell, data, 0, 0, 4, flag, 0);
		}
		else
			gRender->SetHighlightedCells(region, mZoneType, 0, 0);
	}
	else
	{
		if (mSoundPlayer)
		{
			uint32_t sound = gZoneFailedSounds[mZoneType];
			if (sound)
				mSoundPlayer->Play(1, sound, 0, 0, 0);
		}
		mTerrainView->MarkSelected_2(mSelection, 0, 1);

		cRZString text;
		GetFailureReasonString(failureReason, &text);
		if (mCursorText != text)
		{
			mCursorText = text;
			mView->SetCursorText(0xa9c87cf4, 0, 0, &mCursorText, 1);
		}
		if (mZoneType == 0 && failureReason == 1)
			mView->vfn_0xa8(static_cast<int>(cost), 0);
		else
			mView->vfn_0xb0(0);
	}
	return allowed;
}
#pragma code_seg()
// needs-merge-with: src/game/cSC4ViewInputControlZone/GM1537_004DB0D0_MU.cpp
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4ViewInputControlZone/GM1537_004DB0D0_MU.cpp
// merge-vas: 004DB240
