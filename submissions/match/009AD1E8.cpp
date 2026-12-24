// flags: o1
// cGZWinGrid::SortRow (Mac name): sorts the columns by the cells of one row. The new column order is applied
// to that row or to all used rows, and the selected cells move along with their columns.
#include <map>
#include <list>
#include <vector>
#include <algorithm>
#include "gzcom.h"

// As integrated RZSparseMatrix.cpp, reduced to what is used here: a map from row to a row record, each holding a
// map from column to a cell record. The bodies of the row iterator members are visible to the callers.
template<class T> class cRZSparseMatrix
{
public:
	struct Cell { int col; T value; };
	struct Row
	{
		Row(int r) : row(r) {}
		int row;
		std::map<int, Cell> cols;
	};
	typedef std::map<int, Row> RowMap;
	struct RowIter
	{
		cRZSparseMatrix *m;
		Row *row;
		typename std::map<int, Cell>::iterator col;
		bool operator==(const RowIter &o) const   // 0x009A75A3 (not byte-verified)
		{
			if (row == 0 && o.row == 0)
				return true;
			return row == o.row && col == o.col;
		}
	};
	bool GetMatrixRow(int row, Row **out);               // 0x009A94A6
	RowIter row_begin(int row);                          // 0x009A9A09
	RowIter row_end(int row);                            // 0x009A9A4C
	bool RemoveCell(int col, int row, T *out);           // 0x009AB6B4
	bool InsertCell(int col, int row, T *value, T *old); // 0x009AC157

	RowMap rows;
	int cellCount;
	int rowMin, rowMax, colMin, colMax;
};

template<class T> typename cRZSparseMatrix<T>::RowIter cRZSparseMatrix<T>::row_begin(int row)   // 0x009A9A09 (not byte-verified)
{
	Row *r = 0;
	if (GetMatrixRow(row, &r))
	{
		RowIter it;
		it.m = this;
		it.row = r;
		it.col = r->cols.begin();
		return it;
	}
	RowIter it;
	it.m = this;
	it.row = 0;
	it.col = typename std::map<int, Cell>::iterator();
	return it;
}
template<class T> typename cRZSparseMatrix<T>::RowIter cRZSparseMatrix<T>::row_end(int row)   // 0x009A9A4C (not byte-verified)
{
	Row *r = 0;
	if (GetMatrixRow(row, &r))
	{
		RowIter it;
		it.m = this;
		it.row = r;
		it.col = r->cols.end();
		return it;
	}
	RowIter it;
	it.m = this;
	it.row = 0;
	it.col = typename std::map<int, Cell>::iterator();
	return it;
}

struct cGridCellEntry
{
	int32_t type;
	int32_t col, row;
	cIGZUnknown *value;
	int32_t field_0x10;
	cIGZUnknown *extra;
	uint32_t flags;
};
typedef int (*tCellCompare)(const cGridCellEntry *, const cGridCellEntry *);
int CompareCells(const cGridCellEntry *a, const cGridCellEntry *b);   // 0x009A6E59

// Compares two indexes by the cells they stand for (integrated GZWinGridSort.cpp has its instantiations).
struct SortCmp
{
	SortCmp(tCellCompare f, std::vector<cGridCellEntry *> *cells, bool ascending) : fn(f), items(cells), forward(ascending) {}
	tCellCompare fn;
	std::vector<cGridCellEntry *> *items;
	bool forward;
	bool operator()(const int &a, const int &b) const;   // 0x009A8888
};

struct cGridRect
{
	cGridRect() : left(0), top(0), right(0), bottom(0) {}
	bool Intersect(const cGridRect &a, const cGridRect &b);   // 0x005DC980
	int32_t left, top, right, bottom;
};
struct cGridPos
{
	int32_t col, row;
};

class cIGZWinGrid : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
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
	virtual bool GetSelectionRect(cGridRect *cells);   // 0xc8
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void vfn_0x17c();
	virtual void vfn_0x180();
	virtual void vfn_0x184();
	virtual void vfn_0x188();
	virtual void vfn_0x18c();
	virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual void vfn_0x198();
	virtual void vfn_0x19c();
	virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void vfn_0x1a8();
	virtual void vfn_0x1ac();
	virtual void vfn_0x1b0();
	virtual void vfn_0x1b4();
	virtual void vfn_0x1b8();
	virtual void vfn_0x1bc();
	virtual void vfn_0x1c0();
	virtual void vfn_0x1c4();
	virtual void vfn_0x1c8();
	virtual void vfn_0x1cc();
	virtual void vfn_0x1d0();
	virtual void vfn_0x1d4();
	virtual void vfn_0x1d8();
	virtual void vfn_0x1dc();
	virtual void vfn_0x1e0();
	virtual void vfn_0x1e4();
	virtual void vfn_0x1e8();
	virtual void vfn_0x1ec();
	virtual void vfn_0x1f0();
	virtual void vfn_0x1f4();
	virtual void vfn_0x1f8();
	virtual void vfn_0x1fc();
	virtual void vfn_0x200();
	virtual void vfn_0x204();
	virtual void vfn_0x208();
	virtual void vfn_0x20c();
	virtual void SortRow(int32_t row, int32_t descending, bool allRows, tCellCompare compare);   // 0x210
};
class cGZWinGrid : public cIGZWinGrid
{
public:
	virtual void SortRow(int32_t row, int32_t descending, bool allRows, tCellCompare compare);
	void Method9ACC5A(int32_t firstRow, int32_t count, int32_t height);   // 0x009ACC5A
	void RequestRedraw();   // 0x009A5FAA

	uint8_t pad_0x4[0xe4 - 4];
	bool layoutDirty;                              // +0xE4
	uint8_t pad_0xe5[0x194 - 0xe5];
	std::list<cGridPos> selection;                 // +0x194
	uint8_t pad_0x198[0x1e4 - 0x198];
	cRZSparseMatrix<cGridCellEntry *> cells;       // +0x1E4
};

#pragma code_seg(".text$009AD1E8")
void cGZWinGrid::SortRow(int32_t row, int32_t descending, bool allRows, tCellCompare compare)
{
	std::vector<int> columns;
	std::vector<cGridCellEntry *> rowCells;
	std::list<cGridPos> newSelection;
	cGridRect used;
	cGridRect visible;
	GetSelectionRect(&used);
	if (!compare)
		compare = CompareCells;

	{
		cRZSparseMatrix<cGridCellEntry *>::RowIter it = cells.row_begin(row);
		cRZSparseMatrix<cGridCellEntry *>::RowIter end = cells.row_end(row);
		for (; !(it == end); ++it.col)
		{
			cGridCellEntry *entry = it.col->second.value;
			if (entry)
			{
				columns.push_back(entry->col);
				rowCells.push_back(entry);
			}
		}
	}
	std::stable_sort(columns.begin(), columns.end(), SortCmp(compare, &rowCells, descending == 0));

	int32_t firstRow, rowCount;
	if (allRows)
	{
		firstRow = used.top;
		rowCount = used.bottom - used.top + 1;
	}
	else
	{
		firstRow = row;
		rowCount = 1;
	}
	for (int32_t r = firstRow, last = firstRow + rowCount; r < last; r++)
	{
		std::vector<cGridCellEntry *> moved;
		cRZSparseMatrix<cGridCellEntry *>::RowIter it = cells.row_begin(r);
		cRZSparseMatrix<cGridCellEntry *>::RowIter end = cells.row_end(r);
		for (; !(it == end); ++it.col)
		{
			cGridCellEntry *entry = it.col->second.value;
			if (entry)
				moved.push_back(entry);
		}
		for (uint32_t i = 0; i < moved.size(); i++)
			cells.RemoveCell(moved[i]->col, moved[i]->row, 0);
		uint32_t nextColumn = columns.size();
		for (uint32_t j = 0; j < moved.size(); j++)
		{
			int32_t column = moved[j]->col;   // (read once, ahead of the test of the search loop, 0x9AD3AD)
			uint32_t k;
			for (k = 0; k < columns.size(); k++)
			{
				if (column == columns[k])
				{
					moved[j]->col = k;
					break;
				}
			}
			if (k == columns.size())
				moved[j]->col = nextColumn++;
			cells.InsertCell(moved[j]->col, moved[j]->row, &moved[j], 0);
		}
	}

	uint32_t nextColumn = columns.size();
	// (the list's end is read once, before its first node, and kept through the calls: 0x9AD428)
	for (std::list<cGridPos>::iterator it = selection.begin(), last = selection.end(); it != last; ++it)
	{
		const cGridPos &cell = *it;
		if (cell.row != row && !allRows)
			newSelection.push_back(cell);
		else
		{
			cGridPos pos;
			pos.row = cell.row;
			std::vector<int>::iterator found = std::find(columns.begin(), columns.end(), cell.row);
			if (found == columns.end())
				pos.col = nextColumn++;
			else
				pos.col = found - columns.begin();
			newSelection.insert(newSelection.end(), pos);
		}
	}
	selection = newSelection;
	GetSelectionRect(&visible);
	used.Intersect(used, visible);
	Method9ACC5A(used.top, used.bottom - used.top + 1, -1);
	layoutDirty = true;
	RequestRedraw();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
