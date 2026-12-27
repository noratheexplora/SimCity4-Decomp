#include <vector>

typedef unsigned int uint32_t;

template <class T> struct SC4Point
{
	T x, y;
};

class cISC4NetworkManager
{
public:
	enum eNetworkType {};
};

// The cells of one row: indices into the cell list, last one included.
struct cSegment
{
	uint32_t mFirst, mLast;
	int field_0x08;
};

struct sNetworkTypeInfo
{
	unsigned char pad_0x00[0x1C];
	uint32_t mWidth;   // +0x1C
	uint32_t mLength;  // +0x20
	unsigned char pad_0x24[0xF0];
};
extern sNetworkTypeInfo gNetworkTypes[13];  // 0x00B452C8

class cSC4NetworkTool
{
public:
	// vtable slot 18 (0x00AA8748)
	bool DrawNetworkLine(SC4Point<uint32_t> &from, SC4Point<uint32_t> &to, bool snap, cISC4NetworkManager::eNetworkType type);

private:
	void ConstrainLine(const SC4Point<uint32_t> &from, SC4Point<uint32_t> &to, int *length, int *shortLength, int *majorDirection,
	                   int *minorDirection, int *sideX, int *sideY, bool snap, int width, int networkLength);  // 0x00637EB0
	void BuildRows(SC4Point<uint32_t> &from, SC4Point<uint32_t> &to, int sideX, int sideY, cISC4NetworkManager::eNetworkType type);  // 0x00639790

	unsigned char pad_0x000[0x54];
	std::vector<cSegment> mSegments;           // +0x054
	std::vector<SC4Point<uint32_t> > mCells;   // +0x060
	bool mRowsAlongX;                          // +0x06C
	int mLength;                               // +0x070, also the number of rows
	int mShortLength;                          // +0x074
	int field_0x078;
	int mMajorDirection;                       // +0x07C
	int mMinorDirection;                       // +0x080
	unsigned char pad_0x084[0x240 - 0x84];
	uint32_t mCityWidth;                       // +0x240
	uint32_t mCityHeight;                      // +0x244
	unsigned char pad_0x248[0x2B5 - 0x248];
	bool mStraightOnly;                        // +0x2B5
};

#pragma code_seg(".text$0063AF40")
bool cSC4NetworkTool::DrawNetworkLine(SC4Point<uint32_t> &from, SC4Point<uint32_t> &to, bool snap, cISC4NetworkManager::eNetworkType type)
{
	const sNetworkTypeInfo &info = gNetworkTypes[type];
	mSegments.clear();
	mLength = 0;
	mCells.clear();

	// The binary keeps sideY in the stack slot of the dead parameter snap: the two direction values belong to a
	// block of their own. Declared at function level both get slots in the frame.
	{
		int sideX, sideY;
		ConstrainLine(from, to, &mLength, &mShortLength, &mMajorDirection, &mMinorDirection, &sideX, &sideY, snap, info.mWidth, info.mLength);
		mRowsAlongX = sideY != 0;
		if (mStraightOnly && mLength != mShortLength)
			return false;

		BuildRows(from, to, sideX, sideY, type);
	}
	if (info.mWidth >= 2 || info.mLength >= 2)
	{
		for (int row = 0; row < mLength; ++row)
		{
			for (uint32_t cell = mSegments[row].mFirst; cell <= mSegments[row].mLast; ++cell)
			{
				if (mCells[cell].x >= mCityWidth || mCells[cell].y >= mCityHeight)
				{
					mLength = 0;
					mSegments.clear();
					mCells.clear();
					return false;
				}
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
