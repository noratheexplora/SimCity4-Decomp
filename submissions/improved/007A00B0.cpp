#include <string.h>
#include <vector>
#define SLOT(n) virtual void vfn_0x##n();   // slots are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
struct CellRect { int left, top, right, bottom; };
class cISC4Occupant
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT(30) SLOT(34)
	virtual void GetCellBounds(CellRect *bounds);   // +0x38
	SLOT(3c) SLOT4(4) SLOT4(5) SLOT4(6) SLOT(70) SLOT(74) SLOT(78)
	virtual int GetZoneType();                      // +0x7c
};

void RZSTLFree(void *p);                  // 0x90CF63
void G84L_DelArr_005E5620(void *p);       // operator delete, 0x5E5620

// A list that keeps track of the iterators that walk it, so that they survive a removal.
struct OccupantNode { OccupantNode *next, *prev; cISC4Occupant *occupant; };
class cOccupantIterator;
struct IteratorNode { IteratorNode *next, *prev; cOccupantIterator *iterator; };
struct cTrackedOccupantList
{
	OccupantNode *mOccupants;      // sentinel
	IteratorNode *mIterators;      // sentinel
};
class cOccupantIterator
{
public:
	bool GetNext(cISC4Occupant *&occupant)
	{
		if (!mList || mCurrent == mList->mOccupants)
			return false;
		OccupantNode *node = mCurrent;
		mCurrent = node->next;
		occupant = node->occupant;
		return true;
	}
	void Unregister()
	{
		if (!mList)
			return;
		IteratorNode *end = mList->mIterators;
		IteratorNode *node = end->next;
		while (node != end)
		{
			IteratorNode *next = node->next;
			if (this == node->iterator)
			{
				IteratorNode *prev = node->prev;
				prev->next = next;
				next->prev = prev;
				RZSTLFree(node);
			}
			node = next;
		}
	}

private:
	OccupantNode *mCurrent;
	cTrackedOccupantList *mList;
};
class cISC4OccupantManager
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT(30) SLOT(34) SLOT(38)
	virtual cOccupantIterator *CreateIterator();    // +0x3c
};
class cISC4City
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b)
	SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f) SLOT4(10) SLOT4(11) SLOT4(12) SLOT4(13) SLOT4(14) SLOT4(15) SLOT4(16)
	SLOT(170) SLOT(174) SLOT(178)
};
extern cISC4City *DAT_00b43cec;
extern cISC4OccupantManager *DAT_00b43d08;
typedef std::vector<std::vector<char> > ByteGrid;

#pragma code_seg(".text$007A00B0")
// Averages the values under every occupant of the chosen types, rounds away from zero to at least one step,
// and paints the result (relative to zeroValue) over the occupant's cells.
void PaintOccupantAverages(ByteGrid &colors, const ByteGrid &values, int zeroValue, unsigned int typeMask)
{
	cISC4City *city = DAT_00b43cec;
	city->vfn_0x174();
	city->vfn_0x178();
	cOccupantIterator *iterator = DAT_00b43d08->CreateIterator();
	cISC4Occupant *occupant;
	while (iterator->GetNext(occupant))
	{
		if ((1 << occupant->GetZoneType()) & typeMask)
		{
			CellRect bounds;
			occupant->GetCellBounds(&bounds);
			int cellCount = (bounds.right - bounds.left + 1) * (bounds.bottom - bounds.top + 1);
			int sum = 0;
			int x;
			for (x = bounds.left; x <= bounds.right; ++x)
			{
				const char *value = values[x].begin() + bounds.top;
				const char *end = values[x].begin() + bounds.bottom + 1;
				for (; value != end; ++value)
					sum += *value;
			}
			int average;
			if (sum < 0)
			{
				average = (sum - cellCount / 2) / cellCount;
				if (average == 0)
					average = -1;
			}
			else
			{
				average = (sum + cellCount / 2) / cellCount;
				if (average == 0)
					average = 1;
			}
			char color = zeroValue + average;
			for (x = bounds.left; x <= bounds.right; ++x)
			{
				char *first = colors[x].begin() + bounds.top;
				char *last = colors[x].begin() + bounds.bottom + 1;
				if (first != last)
					memset(first, color, last - first);
			}
		}
	}
	iterator->Unregister();
	G84L_DelArr_005E5620(iterator);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007A00B0
