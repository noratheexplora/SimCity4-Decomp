// flags: o1
// cGZWinGrid::SortColumn: sorts the cells of a column (or of every selected column) by a comparator and
// moves the selection along.
#include <stddef.h>
#include <list>
#include <map>
#include <vector>
#include "gzcom.h"

// a grid cell
struct cGridCell
{
	int32_t type;
	int32_t column;   // +0x04
	uint32_t row;     // +0x08
	void *object;     // +0x0C
};
typedef int (*tCellCompare)(cGridCell *, cGridCell *);
int DefaultCellCompare(cGridCell *a, cGridCell *b);   // 0x009A6E59

struct cGridRect
{
	int32_t left, top, right, bottom;
	cGridRect() : left(0), top(0), right(0), bottom(0) {}
	void Intersect(const cGridRect *a, const cGridRect *b);   // 0x005DC980
};

// comparator handed to the key sort (by value)
struct cCellSortCompare
{
	cCellSortCompare(tCellCompare compareCells, std::vector<cGridCell *> *sortedCells, bool sortDescending)
		: compare(compareCells), cells(sortedCells), descending(sortDescending) {}
	tCellCompare compare;
	std::vector<cGridCell *> *cells;
	bool descending;
};
void SortCellKeys(uint32_t *first, uint32_t *last, cCellSortCompare compare);   // 0x009AB7E6
uint32_t *FindKey(uint32_t *first, uint32_t *last, const int32_t &value);      // 0x008BC520

// cRZSparseMatrix<T> (the Mac build's name): a map from row to a row record, each holding a map from
// column to a cell record (declarations of Sparse172.cpp, with the bodies this function calls).
template<class T> class cRZSparseMatrix
{
public:
	struct Cell { int col; T value; };
	struct Row
	{
		int row;
		std::map<int, Cell> cols;
	};
	typedef std::map<int, Row> RowMap;
	// iterator over the cells of a column
	struct CellIter
	{
		cRZSparseMatrix *m;
		typename RowMap::iterator row;
		Cell *cell;
		CellIter() {}
		CellIter(cRZSparseMatrix *matrix, typename RowMap::iterator rowIt, Cell *cellPtr) : m(matrix), row(rowIt), cell(cellPtr) {}
		CellIter &operator++();   // 0x009A8FEC
		bool operator==(const CellIter &o) const   // 0x009A7577
		{
			if (cell == 0 && o.cell == 0)
				return true;
			return row == o.row && cell == o.cell;
		}
	};
	CellIter FindCol(int col);   // 0x009A9122
	CellIter end() { return CellIter(this, rows.end(), 0); }
	bool RemoveCell(int col, int row, T *out);            // 0x009AB6B4
	bool InsertCell(int col, int row, T *value, T *old);  // 0x009AC157

	RowMap rows;
	int cellCount;
	int rowMin, rowMax, colMin, colMax;
};

// selected cell positions (STLport list<pair<long, long> >)
struct cCellPos
{
	int32_t first;
	int32_t second;
};
typedef std::list<cCellPos> cCellPosList;

class cGZWinGrid
{
public:
	virtual void vfn_0x0();
	virtual void vfn_0x4();
	virtual void vfn_0x8();
	virtual void vfn_0xc();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void GetSelectionRect(cGridRect *rect);   // +0xC8

	void SortColumn(int32_t column, int32_t ascending, bool allSelected, tCellCompare compare);
	void UpdateRows(int32_t first, int32_t count, int32_t flag);   // 0x009ACC5A
	void Redraw();                                                  // 0x009A5FAA

	uint8_t pad_0x4[0xe0];
	bool dirty;                   // +0xE4
	uint8_t pad_0xe5[0x194 - 0xe5];
	cCellPosList selection;       // +0x194
	uint8_t pad_0x198[0x1e4 - 0x198];
	cRZSparseMatrix<cGridCell *> cells;   // +0x1E4
};

#pragma code_seg(".text$009ACED6")
void cGZWinGrid::SortColumn(int32_t column, int32_t ascending, bool allSelected, tCellCompare compare)
{
	std::vector<uint32_t> keys;
	std::vector<cGridCell *> sorted;
	cCellPosList newSelection;
	cGridRect range;
	cGridRect visible;
	GetSelectionRect(&range);
	if (!compare)
		compare = DefaultCellCompare;

	{
		cRZSparseMatrix<cGridCell *>::CellIter it = cells.FindCol(column);
		cRZSparseMatrix<cGridCell *>::CellIter end = cells.end();
		for (; !(it == end); ++it)
		{
			cGridCell *cell = it.cell->value;
			if (cell)
			{
				keys.push_back(cell->row);
				sorted.push_back(cell);
			}
		}
	}
	SortCellKeys(keys.begin(), keys.end(), cCellSortCompare(compare, &sorted, !ascending));

	int32_t first, count;
	if (allSelected)
	{
		first = range.left;
		count = range.right - range.left + 1;
	}
	else
	{
		first = column;
		count = 1;
	}
	for (int32_t current = first, stop = first + count; current < stop; current++)
	{
		std::vector<cGridCell *> columnCells;
		cRZSparseMatrix<cGridCell *>::CellIter it = cells.FindCol(current);
		cRZSparseMatrix<cGridCell *>::CellIter end = cells.end();
		for (; !(it == end); ++it)
		{
			cGridCell *cell = it.cell->value;
			if (cell)
				columnCells.push_back(cell);
		}
		for (uint32_t i = 0; i < columnCells.size(); i++)
			cells.RemoveCell(columnCells[i]->column, columnCells[i]->row, 0);
		uint32_t nextKey = keys.size();
		for (uint32_t i = 0; i < columnCells.size(); i++)
		{
			cGridCell *cell = columnCells[i];
			uint32_t oldRow = cell->row;
			uint32_t k;
			for (k = 0; k < keys.size(); k++)
			{
				if (oldRow == keys[k])
				{
					cell->row = k;
					break;
				}
			}
			if (k == keys.size())
				columnCells[i]->row = nextKey++;
			cells.InsertCell(columnCells[i]->column, columnCells[i]->row, &columnCells[i], 0);
		}
	}

	uint32_t nextKey = keys.size();
	cCellPosList::iterator node = selection.begin();
	cCellPosList::iterator last = selection.end();
	for (; node != last; ++node)
	{
		const cCellPos &pos = *node;
		if (pos.first != column && !allSelected)
			newSelection.push_back(pos);
		else
		{
			cCellPos moved;
			moved.first = pos.first;
			uint32_t *found = FindKey(keys.begin(), keys.end(), pos.second);
			if (found == keys.end())
				moved.second = nextKey++;
			else
				moved.second = found - keys.begin();
			newSelection.insert(newSelection.end(), moved);
		}
	}
	selection = newSelection;
	GetSelectionRect(&visible);
	range.Intersect(&range, &visible);
	UpdateRows(range.top, range.bottom - range.top + 1, -1);
	dirty = true;
	Redraw();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
