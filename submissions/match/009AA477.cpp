// flags: o1
// cGZWinGrid slot 44 (cGZWinGrid::AddCellToSelection by the class tables): selects or deselects one cell.
#include <list>
typedef int int32_t;

struct cGridCell
{
	cGridCell(int32_t col, int32_t row) : col(col), row(row) {}
	int32_t col, row;
};
typedef std::list<cGridCell> cGridCellList;

class cGZWinGrid
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual bool AddCellToSelection(int32_t col, int32_t row, bool select);   // +0xb0
	virtual bool GetCellIsSelected(int32_t col, int32_t row);                    // +0xb4
	void RequestRedraw();   // 0x009A5FAA

	char pad_0x04[0x18c - 0x04];
	int32_t selectionRule;      // +0x18c, 0: by column, 1: by row, others: single cells
	int32_t maxSelection;       // +0x190
	cGridCellList selection;    // +0x194
};

#pragma code_seg(".text$009AA477")
bool cGZWinGrid::AddCellToSelection(int32_t col, int32_t row, bool select)
{
	bool changed = false;
	if (GetCellIsSelected(col, row) != select)
	{
		cGridCell cell(col, row);
		int32_t count = selection.size();
		if (select)
		{
			if (count < maxSelection)
			{
				selection.push_back(cell);
				changed = true;
			}
		}
		else if (selectionRule == 0)
		{
			for (cGridCellList::iterator it = selection.begin(); it != selection.end(); )
			{
				if (col == it->col)
				{
					// a named iterator, as in the matched list walk of 0x008F8C5A (selection.erase(it++) gives other registers here)
					cGridCellList::iterator current = it++;
					selection.erase(current);
					changed = true;
				}
				else
					++it;
			}
		}
		else if (selectionRule == 1)
		{
			for (cGridCellList::iterator it = selection.begin(); it != selection.end(); )
			{
				if (row == it->row)
				{
					cGridCellList::iterator current = it++;
					selection.erase(current);
					changed = true;
				}
				else
					++it;
			}
		}
		else
		{
			for (cGridCellList::iterator it = selection.begin(); it != selection.end(); )
			{
				if (col == it->col && row == it->row)
				{
					cGridCellList::iterator current = it++;
					selection.erase(current);
					changed = true;
				}
				else
					++it;
			}
		}
	}
	RequestRedraw();
	return changed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
