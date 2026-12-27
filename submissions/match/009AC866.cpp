// flags: o1
#include <map>
typedef int int32_t;
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

// (a row/column/cell format: the font first; 0x24 bytes)
struct cGridFormatBase
{
	cGridFormatBase();   // 0x009A5BF2
	cIGZUnknown *font;
	int32_t colors[6];
	uint8_t wrap; bool f1D; uint8_t f1E, f1F;
	int32_t f20;
};
// the fixed-size block pools the grid allocates its cells and formats from
struct cGridPool
{
	void *Allocate();   // 0x005A6290
};
extern cGridPool gGridCellPool;     // 0x00B17C0C
extern cGridPool gGridFormatPool;   // 0x00B17BEC
inline void *operator new(unsigned int, cGridPool &pool) { return pool.Allocate(); }
inline void operator delete(void *, cGridPool &) {}

struct cGridCellEntry
{
	cGridCellEntry() : type(0), a(0), b(0), value(0), format(0), extra(0), c(0) {}
	int32_t type;
	int32_t a, b;
	uint32_t value;
	cGridFormatBase *format;    // +0x10
	cIGZUnknown *extra;
	int32_t c;
};

// cRZSparseMatrix<T>, declarations and bodies as in the integrated RZSparseMatrix.cpp; GetCellPtr and InsertCell are both visible here:
// they receive the addresses of the two pointer locals
template<class T> class cRZSparseMatrix
{
public:
	struct Cell { int col; T value; };
	struct Row
	{
		Row(int r) : row(r) {}
		int row;
		std::map<int, Cell> cols;
		bool GetCell(int col, Cell **out);
	};
	typedef std::map<int, Row> RowMap;

	bool GetMatrixRow(int row, Row **out);
	bool GetCellPtr(int col, int row, T **out);           // 0x009A9BD7
	bool InsertCell(int col, int row, T *value, T *old);  // 0x009AC157

	RowMap rows;
	int cellCount;
	int rowMin, rowMax, colMin, colMax;
	int field_0x20;                       // (the instances in the grid are 0x24 bytes apart)
};

template<class T> bool cRZSparseMatrix<T>::Row::GetCell(int col, Cell **out)
{
	typename std::map<int, Cell>::iterator it = cols.find(col);
	if (it != cols.end())
	{
		*out = &it->second;
		return true;
	}
	return false;
}
template<class T> bool cRZSparseMatrix<T>::GetMatrixRow(int row, Row **out)
{
	typename RowMap::iterator it = rows.find(row);
	if (it != rows.end())
	{
		*out = &it->second;
		return true;
	}
	return false;
}
template<class T> bool cRZSparseMatrix<T>::GetCellPtr(int col, int row, T **out)
{
	Row *r;
	if (GetMatrixRow(row, &r))
	{
		Cell *c;
		if (r->GetCell(col, &c))
		{
			if (out)
				*out = &c->value;
			return true;
		}
	}
	return false;
}

template<class T> bool cRZSparseMatrix<T>::InsertCell(int col, int row, T *value, T *old)
{
	if (row < rowMin || col < colMin || row > rowMax || col > colMax)
		return false;
	typename RowMap::iterator it = rows.find(row);
	if (it != rows.end())
	{
		std::map<int, Cell> &cs = it->second.cols;
		typename std::map<int, Cell>::iterator c = cs.find(col);
		if (c != cs.end())
		{
			if (old)
				*old = c->second.value;
			c->second.value = *value;
		}
		else
		{
			Cell cell;
			cell.col = col;
			cell.value = *value;
			cs.insert(std::pair<const int, Cell>(col, cell));
			++cellCount;
		}
	}
	else
	{
		std::pair<const int, Row> rp = std::pair<const int, Row>(row, Row(row));
		std::pair<typename RowMap::iterator, bool> res = rows.insert(rp);
		Cell cell;
		cell.col = col;
		cell.value = *value;
		res.first->second.cols.insert(std::pair<const int, Cell>(col, cell));
		++cellCount;
	}
	return true;
}

class cGZWinGrid
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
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
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual bool IsCellWithinBounds(int32_t column, int32_t row);   // +0xd8

	bool SetCellColors(int32_t column, int32_t row, int32_t index, uint32_t color);
	void RequestRedraw();   // 0x009A5FAA

	char pad_0x4[0xe0];
	bool needsLayout;                 // +0xe4
	char pad_0xe5[0x19c - 0xe5];
	cRZSparseMatrix<cGridFormatBase *> rowFormats;        // +0x19c
	cRZSparseMatrix<cGridFormatBase *> columnFormats;     // +0x1c0
	cRZSparseMatrix<cGridCellEntry *> cells;               // +0x1e4
	cGridFormatBase defaultFormat;    // +0x208
};

#pragma code_seg(".text$009AC866")
bool cGZWinGrid::SetCellColors(int32_t column, int32_t row, int32_t index, uint32_t color)
{
	if (IsCellWithinBounds(column, row))
	{
		cGridCellEntry **slot = 0;
		if (cells.GetCellPtr(column, row, &slot) && slot)
		{
			if (!(*slot)->format)
				(*slot)->format = new (gGridFormatPool) cGridFormatBase;
			(*slot)->format->colors[index] = color;
		}
		else
		{
			cGridCellEntry *newCell = new (gGridCellPool) cGridCellEntry;
			newCell->format = new (gGridFormatPool) cGridFormatBase;
			newCell->format->colors[index] = color;
			cells.InsertCell(column, row, &newCell, 0);
		}
		RequestRedraw();
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
