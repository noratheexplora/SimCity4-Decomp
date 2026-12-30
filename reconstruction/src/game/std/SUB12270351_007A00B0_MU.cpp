#include <vector>
#include <numeric>
#define SLOT_007A00B0(n) virtual void vfn_0x##n();   // slots are named after their vtable offset
#define SLOT4_007A00B0(n) SLOT_007A00B0(n##0) SLOT_007A00B0(n##4) SLOT_007A00B0(n##8) SLOT_007A00B0(n##c)
struct CellRect_007A00B0 { int left, top, right, bottom; };
class cISC4Lot_007A00B0
{
public:
	SLOT4_007A00B0(0) SLOT4_007A00B0(1) SLOT4_007A00B0(2) SLOT_007A00B0(30) SLOT_007A00B0(34)
	virtual void GetBoundingRect(CellRect_007A00B0 *bounds);   // +0x38
	SLOT_007A00B0(3c) SLOT4_007A00B0(4) SLOT4_007A00B0(5) SLOT4_007A00B0(6) SLOT_007A00B0(70) SLOT_007A00B0(74) SLOT_007A00B0(78)
	virtual int GetZoneType();                      // +0x7c
};

void RZSTLFree_007A00B0(void *p);                  // 0x90CF63

// A list that keeps track of the iterators that walk it, so that they survive a removal.
struct OccupantNode_007A00B0 { OccupantNode_007A00B0 *next, *prev; cISC4Lot_007A00B0 *occupant; };
class cOccupantIterator_007A00B0;
struct IteratorNode_007A00B0 { IteratorNode_007A00B0 *next, *prev; cOccupantIterator_007A00B0 *iterator; };
struct cTrackedOccupantList_007A00B0
{
	OccupantNode_007A00B0 *mOccupants;      // sentinel
	IteratorNode_007A00B0 *mIterators;      // sentinel
};
class cOccupantIterator_007A00B0
{
public:
	bool GetNext(cISC4Lot_007A00B0 *&occupant)
	{
		if (!mList || mCurrent == mList->mOccupants)
			return false;
		OccupantNode_007A00B0 *node = mCurrent;
		mCurrent = node->next;
		occupant = node->occupant;
		return true;
	}
	void Unregister()
	{
		if (!mList)
			return;
		IteratorNode_007A00B0 *end = mList->mIterators;
		IteratorNode_007A00B0 *node = end->next;
		while (node != end)
		{
			IteratorNode_007A00B0 *next = node->next;
			if (this == node->iterator)
			{
				IteratorNode_007A00B0 *prev = node->prev;
				prev->next = next;
				next->prev = prev;
				RZSTLFree_007A00B0(node);
			}
			node = next;
		}
	}

private:
	OccupantNode_007A00B0 *mCurrent;
	cTrackedOccupantList_007A00B0 *mList;
};
class cISC4LotManager_007A00B0
{
public:
	SLOT4_007A00B0(0) SLOT4_007A00B0(1) SLOT4_007A00B0(2) SLOT_007A00B0(30) SLOT_007A00B0(34) SLOT_007A00B0(38)
	virtual cOccupantIterator_007A00B0 *CreateIterator();    // +0x3c
};
class cISC4City_007A00B0
{
public:
	SLOT4_007A00B0(0) SLOT4_007A00B0(1) SLOT4_007A00B0(2) SLOT4_007A00B0(3) SLOT4_007A00B0(4) SLOT4_007A00B0(5) SLOT4_007A00B0(6) SLOT4_007A00B0(7) SLOT4_007A00B0(8) SLOT4_007A00B0(9) SLOT4_007A00B0(a) SLOT4_007A00B0(b)
	SLOT4_007A00B0(c) SLOT4_007A00B0(d) SLOT4_007A00B0(e) SLOT4_007A00B0(f) SLOT4_007A00B0(10) SLOT4_007A00B0(11) SLOT4_007A00B0(12) SLOT4_007A00B0(13) SLOT4_007A00B0(14) SLOT4_007A00B0(15) SLOT4_007A00B0(16)
	SLOT_007A00B0(170) SLOT_007A00B0(174) SLOT_007A00B0(178)
};
extern cISC4City_007A00B0 *DAT_00b43cec_007A00B0;
extern cISC4LotManager_007A00B0 *DAT_00b43d08_007A00B0;
typedef std::vector<std::vector<char> > ByteGrid_007A00B0;

#pragma code_seg(".text$007A00B0")
// Averages the values under every occupant of the chosen types, rounds away from zero to at least one step,
// and paints the result (relative to zeroValue) over the occupant's cells.
void PaintOccupantAverages_007A00B0(ByteGrid_007A00B0 &colors, const ByteGrid_007A00B0 &values, int zeroValue, unsigned int typeMask)
{
	cISC4City_007A00B0 *city = DAT_00b43cec_007A00B0;
	city->vfn_0x174();
	city->vfn_0x178();
	cOccupantIterator_007A00B0 *iterator = DAT_00b43d08_007A00B0->CreateIterator();
	cISC4Lot_007A00B0 *occupant;
	while (iterator->GetNext(occupant))
	{
		if ((1 << occupant->GetZoneType()) & typeMask)
		{
			CellRect_007A00B0 bounds;
			occupant->GetBoundingRect(&bounds);
			int cellCount = (bounds.right - bounds.left + 1) * (bounds.bottom - bounds.top + 1);
			int sum = 0;
			for (int x = bounds.left; x <= bounds.right; ++x)
			{
				sum = std::accumulate(values[x].begin() + bounds.top, values[x].begin() + bounds.bottom + 1, sum);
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
			for (int x = bounds.left; x <= bounds.right; ++x)
			{
				char color = zeroValue + average;
				char *end = colors[x].begin() + bounds.bottom + 1;
				for (char *cell = colors[x].begin() + bounds.top; cell != end; ++cell)
					*cell = color;
			}
		}
	}
	iterator->Unregister();
	delete iterator;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
