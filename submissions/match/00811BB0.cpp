// Constructor of a source object with an empty list, a lock and two cleared blocks (vtable 0x00ABF478, twelve slots, mostly
// folded; class and member names are inferred).
#include <string.h>
#include <vector>
#pragma intrinsic(memset)

class cRZCriticalSection
{
public:
	cRZCriticalSection();                          // 0x00930B91
private:
	void *section;
	int count;
};
struct cHeadBlock                                  // 0x14 bytes
{
	short type;
	short pad_0x02;
	int data[4];
};
struct cDataBlock                                  // 0x10 bytes
{
	int data[4];
};

class cClass00ABF478
{
public:
	cClass00ABF478();
	virtual void vfn_0x00();                       // 0x00811570

private:
	std::vector<int> mItems;                       // +0x04 (element type unknown)
	std::vector<int>::iterator mFirst;             // +0x10
	std::vector<int>::iterator mLast;              // +0x14
	cRZCriticalSection mLock;                      // +0x18
	cHeadBlock mHead;                              // +0x20
	int field_0x34;
	cDataBlock mBlock;                             // +0x38
};

#pragma code_seg(".text$00811BB0")
cClass00ABF478::cClass00ABF478() : mFirst(mItems.begin()), mLast(mItems.begin()), field_0x34(0)
{
	memset(&mHead, 0, sizeof(mHead));
	mHead.type = 1;
	memset(&mBlock, 0, sizeof(mBlock));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
