//@@block 00709650
// The transit area's class at 0x00704xxx to 0x0070Bxxx; class, member and method names inferred from use.
class cLot
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void Release();                               // +0x08
};

struct cLotNode { cLotNode *next; cLot *lot; };

struct cLotIterator
{
	cLotNode *node;
	void *table;
};

struct cLotConstIterator
{
	cLotNode *node;
	void *table;
	cLotNode *NextBucket();                               // 0x0047C1A0
	cLotConstIterator(const cLotIterator &other) : node(other.node), table(other.table) {}
};
void FreeMemory(void *block);                             // 0x0090CF63
class cLotTable
{
public:
	cLotTable(int bucketCount) : mBegin(0), mEnd(0), mCapacity(0), mCount(0) { InitBuckets(bucketCount); }
	~cLotTable()
	{
		Clear();
		if (mBegin)
			FreeMemory(mBegin);
	}
	cLotConstIterator begin() { cLotIterator first = FindFirst(); return first; }
	cLotIterator FindFirst();                             // 0x004B0390
private:
	void InitBuckets(int count);                          // 0x00829BC0
	void Clear();                                         // 0x008EBA60
	int field_0x00;
	void *mBegin, *mEnd, *mCapacity;
	int mCount;
};

class cSource
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual int GetZ();                                   // +0x1c
	virtual int GetX();                                   // +0x20
};

void *AllocateFilter(unsigned int size);                  // 0x005E55E0
class cFilter
{
public:
	cFilter(cSource *source) : x(source->GetX()), z(source->GetZ()) {}
	void *operator new(size_t size) { return AllocateFilter(size); }
	virtual void vfn_0x00();                              // vtable 0x00AB30DC
	int x, z;
};

class cLotGrid
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual int Collect(cLotTable *lots, cFilter *filter);// +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void AddFilter(cFilter *filter);              // +0x48
};

struct cCellKey { int x, z; };
struct cFilterMap { cFilter *&operator[](const cCellKey &key); };   // 0x007074D0
struct cInsertResult { cLotNode *node; bool inserted; };
struct cLotSet { cInsertResult insert(cLot *const &lot); };          // 0x0049A050
struct cCounter { char pad_0x00[0x18]; int *counts; };

class cTransitData
{
public:
	int CountLots();
	cCellKey GetKey() const
	{
		cCellKey key;
		key.x = mSource->GetX();
		key.z = mSource->GetZ();
		return key;
	}
	void CountLot(cLot *lot, int &best)
	{
		int category = GetLotCategory(lot);
		mCounter->counts[category]++;
		if (category > best)
			best = category;
		if (category == 0x1b)
			mLots.insert(lot);
	}
	int GetLotCategory(cLot *lot);                        // 0x00704C00
private:
	char pad_0x00[0x24];
	cLotGrid *mGrid;                                      // +0x24
	char pad_0x28[0x80 - 0x28];
	cSource *mSource;                                     // +0x80
	char pad_0x84[0xd8 - 0x84];
	cLotSet mLots;                                        // +0xd8
	char pad_0xd9[0x130 - 0xd9];
	cFilterMap mFilters;                                  // +0x130
	char pad_0x131[0x170 - 0x131];
	cCounter *mCounter;                                   // +0x170
};

#pragma code_seg(".text$00709650")
int cTransitData::CountLots()
{
	cLotTable lots(100);
	cFilter *&filter = mFilters[GetKey()];
	if (!filter)
	{
		filter = new cFilter(mSource);
		mGrid->AddFilter(filter);
	}
	if (!mGrid->Collect(&lots, filter))
		return 5;
	else
	{
		int best = 0;
		cLotConstIterator it = lots.begin();
		cLotNode *node = it.node;
		while (node)
		{
			cLot *lot = node->lot;
			CountLot(lot, best);
			lot->Release();
			node = node->next;
			if (!node)
				node = it.NextBucket();
			it.node = node;
		}
		return best;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00709650
