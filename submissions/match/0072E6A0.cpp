typedef unsigned int uint32_t;
struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
	bool Contains(int x, int y) const { return x >= left && y >= top && x <= right && y <= bottom; }
	int Width() const { return right - left + 1; }
	int Height() const { return bottom - top + 1; }
};
class cRZCellMapBool
{
public:
	cRZCellMapBool(uint32_t width, uint32_t height, const bool &fill);   // 0x004422A0
	virtual ~cRZCellMapBool() { DestroyData(); }
	void DestroyData();                                                  // 0x00441A60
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
	cSC4CellRegion(const cRZRect &bounds, bool fill) : mBounds(bounds), mCells(bounds.Width(), bounds.Height(), fill) {}
	bool Contains(int x, int z) const
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		bool value = false;
		if (column < mCells.mWidth && row < mCells.mHeight)
			value = mCells.GetValue(column, row);
		return value;
	}
	void SetCell(int x, int z, bool value)
	{
		uint32_t column = x - mBounds.left, row = z - mBounds.top;
		mCells.SetValue(column, row, value);
	}

	cRZRect mBounds;
	cRZCellMapBool mCells;   // +0x10
};
// walks the cells of an area row by row; constructor, SetArea and Start as in the integrated 0x0060FC30
class cScanningIterator
{
public:
	cScanningIterator() : x(0), z(0), step(1), area((int)0x80000000, (int)0x80000000, 0x7fffffff, 0x7fffffff)
	{
		Start(0, 0);
	}
	void SetArea(int left, int top, int right, int bottom)
	{
		area = cRZRect(left, top, right, bottom);
		if (area.right < area.left)
			area.right = area.left;
		if (area.bottom < area.top)
			area.bottom = area.top;
	}
	void Start(int startX, int startZ)
	{
		x = startX;
		z = startZ;
		state = 0;
		if (!area.Contains(x, z))
			state = 2;
	}
	bool GetNext(int &cellX, int &cellZ)
	{
		if (state == 2)
			return false;
		if (state == 0)
			state = 1;
		else
		{
			x += step;
			if (x > area.right)
			{
				x = area.left;
				z += step;
				if (z > area.bottom)
				{
					state = 2;
					return false;
				}
			}
		}
		cellX = x;
		cellZ = z;
		return true;
	}
	char state;               // 0 not started, 1 running, 2 done
	int x, z;                 // +0x04
	int step;                 // +0x0c
	cRZRect area;             // +0x10
};
struct cIGZMessage2Standard
{
	virtual void vfn_0x00(); virtual uint32_t AddRef(); virtual uint32_t Release(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void SetType(uint32_t type);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void SetData1(int value);      // +0x2c
};
struct cRZMessage2Standard : cIGZMessage2Standard
{
	static void *operator new(unsigned int size);   // 0x9133DA
	cRZMessage2Standard();                          // 0x9134D6
	char pad_0x4[0x28];
};
struct cIGZMessageServer2 { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void MessageSend(cIGZMessage2Standard *message, int flag); };   // +0x10
struct cISC4Occupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBounds(cRZRect &rect);   // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual int vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual int vfn_0x7c();
};
struct OccupantFilter { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual bool Accepts(int kind); };                    // +0x34
struct OccupantRemover { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void RemoveOccupant(cISC4Occupant *occupant); };   // +0x60
struct RegionListener { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void RegionChanged(int, cSC4CellRegion *region, int, int, int, int, int, int, int, int, int); };   // +0x18
extern RegionListener *gRegionListener;   // 0xB43D00
struct OccupantColumn { cISC4Occupant **cells; int pad_0x4; int pad_0x8; };   // TODO(layout): one std::vector per column
struct cSC4OccupantGrid
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool TestCell(int x, int z, int mask);   // +0x20
	OccupantRemover remover;                          // +0x04
	char pad_0x8[0x10];
	cIGZMessageServer2 *messageServer;                // +0x18
	char pad_0x1c[0x24];
	OccupantFilter *filter;                           // +0x40
	char pad_0x44[0x10];
	OccupantColumn *columns;                          // +0x54
	char pad_0x58[0x48];
	int currentKind;                                  // +0xa0
	void RedrawArea(int x, int z, int width, int depth, int type);   // 0x72D440
	void ClearRegion(cSC4CellRegion *region, bool mark);
};
#pragma code_seg(".text$0072E6A0")
void cSC4OccupantGrid::ClearRegion(cSC4CellRegion *region, bool mark)
{
	cIGZMessage2Standard *message = new cRZMessage2Standard;
	message->AddRef();
	message->SetType(0x49d968c4);
	message->SetData1(1);
	messageServer->MessageSend(message, 0);
	message->Release();

	cScanningIterator iterator;
	iterator.SetArea(region->mBounds.left, region->mBounds.top, region->mBounds.right, region->mBounds.bottom);
	iterator.Start(region->mBounds.left, region->mBounds.top);
	bool marked = false;
	cSC4CellRegion markedCells(region->mBounds, false);
	int x, z;
	while (iterator.GetNext(x, z))
	{
		if (!region->Contains(x, z))
			continue;
		cISC4Occupant *occupant = columns[x].cells[z];
		if (occupant)
		{
			cRZRect rect;
			occupant->GetBounds(rect);
			int type = occupant->vfn_0x5c();
			currentKind = occupant->vfn_0x7c();
			if (filter->Accepts(currentKind) || currentKind == 11 || currentKind == 12)
			{
				remover.RemoveOccupant(occupant);
				RedrawArea(rect.left, rect.top, rect.right - rect.left + 1, rect.bottom - rect.top + 1, type);
			}
			currentKind = 0;
		}
		if (mark && TestCell(x, z, 0x808) && !TestCell(x, z, 0x1747))
		{
			markedCells.SetCell(x, z, true);
			marked = true;
		}
	}
	if (marked)
		gRegionListener->RegionChanged(1, &markedCells, 1, 1, 0, 0, 0, 0, 0, 0, 0);

	message = new cRZMessage2Standard;
	message->AddRef();
	message->SetType(0x49d968c4);
	message->SetData1(0);
	messageServer->MessageSend(message, 0);
	message->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
