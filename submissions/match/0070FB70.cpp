// Finds the node of one type in the list of a grid cell, or adds it at the end of that list.
#include <vector>
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

// fixed-size block pool: 0x90CF9A gets a new block when the current one has no free entry left
struct sPoolBlock
{
	int field_0x00;
	int field_0x04;
	void *freeList;   // +0x08, first dword of a free entry is the next one
	int usedCount;    // +0x0c
};
class cPool_00b0d484
{
public:
	void *TakeBlock();   // 0x0090CF9A
	void *Allocate()
	{
		void *entry = current->freeList;
		if (!entry)
			entry = TakeBlock();
		current->freeList = *static_cast<void **>(entry);
		++current->usedCount;
		return entry;
	}
private:
	int field_0x00;
	sPoolBlock *current;
};
extern cPool_00b0d484 DAT_00b0d484;

class cCellNode
{
public:
	cCellNode()
	{
		field_0x04 = 0;
		field_0x07 = 0;
		field_0x08 = 0;
		next = 0;
	}
	static void *operator new(size_t) { return DAT_00b0d484.Allocate(); }

	int field_0x00;       // not set here
	uint8_t field_0x04;
	uint8_t field_0x05;   // not set here
	uint8_t type;         // +0x06
	uint8_t field_0x07;
	int field_0x08;
	uint16_t counts[4];   // +0x0c
	cCellNode *next;      // +0x14
};

class cCellNodeGrid
{
public:
	cCellNode *GetOrCreate(uint32_t type, int x, int z);
private:
	char pad_0x00[0x7c];
	std::vector<std::vector<cCellNode *> > mCells;   // +0x7c
};

#pragma code_seg(".text$0070FB70")
cCellNode *cCellNodeGrid::GetOrCreate(uint32_t type, int x, int z)
{
	cCellNode *node = mCells[x][z];
	if (!node)
	{
		node = new cCellNode;
		node->type = static_cast<uint8_t>(type);
		for (int i = 0; i < 4; ++i)
			node->counts[i] = 0;
		node->next = 0;
		node->field_0x07 = 0;
		mCells[x][z] = node;
		return node;
	}
	while (node->type != type)
	{
		if (!node->next)
		{
			cCellNode *added = new cCellNode;
			added->type = static_cast<uint8_t>(type);
			for (int i = 0; i < 4; ++i)
				added->counts[i] = 0;
			added->next = 0;
			node->field_0x07 = 0;
			node->next = added;
			return added;
		}
		node = node->next;
	}
	return node;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
