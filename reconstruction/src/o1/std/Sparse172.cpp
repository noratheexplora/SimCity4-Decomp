// flags: o1
// cRZSparseMatrix<T> (the Mac build's name): a map from row to a row record,
// each holding a map from column to a cell record. The grid keeps three of
// them (the folded instantiations share their code here).
#include <map>
#include <climits>
typedef unsigned int u32;
typedef void *CellData;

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
	int GetColCountForRow(int row);
	int GetRowCountForCol(int col);
	bool GetCellPtr(int col, int row, T **out);
	int GetMinUsedRow(int *p);
	int GetMaxUsedRow(int *p);
	int GetMinUsedCol(int *p);
	int GetMaxUsedCol(int *p);
	bool GetMinMaxUsedRowForCol(int col, int *minRow, int *maxRow);
	struct UserCell { int col; int row; T value; };
	int GetCellRange(int colLo, int colHi, int rowLo, int rowHi, UserCell *buffer);
	bool GetMinMaxUsedColForRow(int row, int *minCol, int *maxCol);
	RowMap rows;
	static __forceinline std::pair<const int, Row> MakeRow(int row)
	{
		Row r(row);
		return std::pair<const int, Row>(row, r);
	}
	int cellCount;
	int rowMin, rowMax, colMin, colMax;
	struct Iterator
	{
		cRZSparseMatrix *m;
		typename RowMap::iterator row;
		typename std::map<int, Cell>::iterator col;
		Iterator &operator++();
		bool operator==(const Iterator &o) const
		{
			if (col._M_node == 0 && o.col._M_node == 0)
				return true;
			return row == o.row && col == o.col;
		}
	};
	Iterator begin();
	struct RowIter
	{
		cRZSparseMatrix *m;
		Row *row;
		typename std::map<int, Cell>::iterator col;
		bool operator==(const RowIter &o) const
		{
			if (row == 0 && o.row == 0)
				return true;
			return row == o.row && col == o.col;
		}
	};
	RowIter row_begin(int row);
	RowIter row_end(int row);
	struct CellIter
	{
		cRZSparseMatrix *m;
		typename RowMap::iterator row;
		Cell *cell;
		CellIter &operator++();
	};
	CellIter FindCol(int col);
	bool RemoveCell(int col, int row, T *out);
	bool RemoveRow(int start, int count);
	bool RemoveCol(int start, int count);
	bool InsertCell(int col, int row, T *value, T *old);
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
template<class T> int cRZSparseMatrix<T>::GetColCountForRow(int row)
{
	Row *r;
	if (GetMatrixRow(row, &r))
		return (int)r->cols.size();
	return 0;
}
template<class T> int cRZSparseMatrix<T>::GetRowCountForCol(int col)
{
	int n = 0;
	typename RowMap::iterator end = rows.end();
	for (typename RowMap::iterator it = rows.begin(); it != end; ++it)
		if (it->second.cols.find(col) != it->second.cols.end())
			++n;
	return n;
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
template<class T> int cRZSparseMatrix<T>::GetMinUsedRow(int *p)
{
	int r = INT_MIN;
	*p = r;
	if (rows.size())
	{
		Row &row = rows.begin()->second;
		*p = row.cols.begin()->second.col;
		r = row.row;
	}
	return r;
}
template<class T> bool cRZSparseMatrix<T>::GetMinMaxUsedColForRow(int row, int *minCol, int *maxCol)
{
	bool found = false;
	*minCol = INT_MAX;
	*maxCol = INT_MIN;
	typename RowMap::iterator it = rows.find(row);
	if (it != rows.end())
	{
		std::map<int, Cell> &c = it->second.cols;
		typename std::map<int, Cell>::iterator last = c.end();
		--last;
		*minCol = c.begin()->second.col;
		*maxCol = last->second.col;
		found = true;
	}
	return found;
}
template<class T> int cRZSparseMatrix<T>::GetMaxUsedRow(int *p)
{
	int r = INT_MIN;
	*p = r;
	if (rows.size())
	{
		typename RowMap::iterator it = rows.end();
		--it;
		Row &row = it->second;
		*p = row.cols.begin()->second.col;
		r = row.row;
	}
	return r;
}
template<class T> int cRZSparseMatrix<T>::GetMinUsedCol(int *p)
{
	int best = INT_MIN;
	*p = INT_MIN;
	for (typename RowMap::iterator it = rows.begin(); it != rows.end(); ++it)
	{
		Row &row = it->second;
		typename std::map<int, Cell>::iterator first = row.cols.begin();
		Cell &cell = first->second;
		if (cell.col < best || best == INT_MIN)
		{
			best = cell.col;
			*p = it->second.row;
		}
	}
	return best;
}
template<class T> int cRZSparseMatrix<T>::GetMaxUsedCol(int *p)
{
	int best = INT_MIN;
	*p = INT_MIN;
	for (typename RowMap::iterator it = rows.begin(); it != rows.end(); ++it)
	{
		typename std::map<int, Cell>::iterator last = it->second.cols.end();
		--last;
		Cell &cell = last->second;
		int col = cell.col;
		if (col > best || best == INT_MIN)
		{
			best = col;
			*p = it->second.row;
		}
	}
	return best;
}
template<class T> bool cRZSparseMatrix<T>::GetMinMaxUsedRowForCol(int col, int *minRow, int *maxRow)
{
	bool found = false;
	*minRow = INT_MAX;
	*maxRow = INT_MIN;
	typename RowMap::iterator end = rows.end();
	typename RowMap::iterator it;
	for (it = rows.begin(); it != end; ++it)
	{
		if (it->second.cols.find(col) != it->second.cols.end())
		{
			*minRow = it->second.row;
			*maxRow = it->second.row;
			end = rows.begin();
			found = true;
			for (it = rows.end(); it != end; --it)
			{
				typename RowMap::iterator p = it;
				--p;
				Row &r = p->second;
				if (r.cols.find(col) != r.cols.end())
				{
					*maxRow = r.row;
					break;
				}
			}
			break;
		}
	}
	return found;
}
template<class T> int cRZSparseMatrix<T>::GetCellRange(int colLo, int colHi, int rowLo, int rowHi, UserCell *buffer)
{
	int n = 0;
	for (typename RowMap::iterator it = rows.begin(); it != rows.end(); ++it)
	{
		Row &row = it->second;
		if (row.row < rowLo)
			continue;
		if (row.row > rowHi)
			break;
		for (typename std::map<int, Cell>::iterator c = row.cols.begin(); c != row.cols.end(); ++c)
		{
			if (c->second.col < colLo)
				continue;
			if (c->second.col > colHi)
				break;
			if (buffer)
			{
				buffer[n].col = c->second.col;
				buffer[n].row = row.row;
				buffer[n].value = c->second.value;
			}
			++n;
		}
	}
	return n;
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
		std::pair<const int, Row> rp = MakeRow(row);
		std::pair<typename RowMap::iterator, bool> res = rows.insert(rp);
		Cell cell;
		cell.col = col;
		cell.value = *value;
		res.first->second.cols.insert(std::pair<const int, Cell>(col, cell));
		++cellCount;
	}
	return true;
}
template<class T> bool cRZSparseMatrix<T>::RemoveCell(int col, int row, T *out)
{
	typename RowMap::iterator it = rows.find(row);
	if (it != rows.end())
	{
		std::map<int, Cell> &cs = it->second.cols;
		typename std::map<int, Cell>::iterator c = cs.find(col);
		if (c != cs.end())
		{
			if (out)
				*out = c->second.value;
			cs.erase(c);
			--cellCount;
			if (it->second.cols.size() == 0)
				rows.erase(it);
			return true;
		}
	}
	return false;
}
template<class T> bool cRZSparseMatrix<T>::RemoveRow(int start, int count)
{
	for (int r = start; r < start + count; ++r)
	{
		typename RowMap::iterator it = rows.find(r);
		if (it != rows.end())
		{
			cellCount -= (int)it->second.cols.size();
			rows.erase(it);
		}
	}
	return true;
}
template<class T> bool cRZSparseMatrix<T>::RemoveCol(int start, int count)
{
	typename RowMap::iterator it = rows.begin();
	while (it != rows.end())
	{
		int end = start + count;
		for (int c = start; c < end; ++c)
		{
			std::map<int, Cell> &cs = it->second.cols;
			typename std::map<int, Cell>::iterator ci = cs.find(c);
			if (ci != cs.end())
			{
				cs.erase(ci);
				--cellCount;
			}
		}
		if (it->second.cols.size() == 0)
		{
			typename RowMap::iterator cur = it;
			++it;
			rows.erase(cur);
		}
		else
			++it;
	}
	return true;
}
template<class T> typename cRZSparseMatrix<T>::Iterator cRZSparseMatrix<T>::begin()
{
	typename RowMap::iterator end = rows.end();
	for (typename RowMap::iterator it = rows.begin(); it != end; ++it)
	{
		if (it->second.cols.size() != 0)
		{
			Iterator r;
			r.m = this;
			r.row = it;
			r.col = it->second.cols.begin();
			return r;
		}
	}
	Iterator r;
	r.m = this;
	r.row = end;
	r.col = typename std::map<int, Cell>::iterator();
	return r;
}
template<class T> typename cRZSparseMatrix<T>::CellIter cRZSparseMatrix<T>::FindCol(int col)
{
	typename RowMap::iterator end = rows.end();
	for (typename RowMap::iterator it = rows.begin(); it != end; ++it)
	{
		std::map<int, Cell> &cs = it->second.cols;
		for (typename std::map<int, Cell>::iterator c = cs.begin(); c != cs.end(); ++c)
		{
			Cell *cell = &c->second;
			if (cell->col == col)
			{
				CellIter r;
				r.m = this;
				r.row = it;
				r.cell = cell;
				return r;
			}
		}
	}
	CellIter r;
	r.m = this;
	r.row = end;
	r.cell = 0;
	return r;
}
template<class T> typename cRZSparseMatrix<T>::RowIter cRZSparseMatrix<T>::row_begin(int row)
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
template<class T> typename cRZSparseMatrix<T>::RowIter cRZSparseMatrix<T>::row_end(int row)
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
template<class T> typename cRZSparseMatrix<T>::Iterator &cRZSparseMatrix<T>::Iterator::operator++()
{
	++col;
	if (col != row->second.cols.end())
		return *this;
	goto advance;
top:
	if (row->second.cols.size() != 0)
	{
		col = row->second.cols.begin();
		return *this;
	}
advance:
	++row;
	if (row != m->rows.end())
		goto top;
	return *this;
}
template<class T> typename cRZSparseMatrix<T>::CellIter &cRZSparseMatrix<T>::CellIter::operator++()
{
	for (++row; row != m->rows.end(); ++row)
	{
		Row &r = row->second;
		typename std::map<int, Cell>::iterator end = r.cols.end();
		typename std::map<int, Cell>::iterator c = r.cols.begin();
		if (c != end)
		{
			int col = cell->col;
			do
			{
				Cell &cur = c->second;
				if (cur.col == col)
				{
					cell = &cur;
					return *this;
				}
				++c;
			} while (c != end);
		}
	}
	cell = 0;
	return *this;
}
struct CellFormat40 { int d[10]; };
template bool cRZSparseMatrix<CellData>::RemoveCol(int, int);
template int cRZSparseMatrix<CellData>::GetMinUsedCol(int *);
template cRZSparseMatrix<CellData>::CellIter &cRZSparseMatrix<CellData>::CellIter::operator++();
typedef cRZSparseMatrix<CellData>::Row RowV;
template class std::_Rb_tree<int, std::pair<const int, RowV>, std::_Select1st<std::pair<const int, RowV> >, std::less<int>, std::allocator<std::pair<const int, RowV> > >;
// @place 009AB347 ?_M_erase@?$_Rb_tree@HU?$pair@$$CBHURow@?$cRZSparseMatrix@PAX@@@_STL@@U?$_Select1st@U?$pair@$$CBHURow@?$cRZSparseMatrix@PAX@@@_STL@@@2@U?$less@H@2@V?$allocator@U?$pair@$$CBHURow@?$cRZSparseMatrix@PAX@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBHURow@?$cRZSparseMatrix@PAX@@@_STL@@@2@@Z
// @place 009AB75E ?RemoveCol@?$cRZSparseMatrix@PAX@@QAE_NHH@Z
// @place 009A8FEC ??ECellIter@?$cRZSparseMatrix@PAX@@QAEAAU01@XZ
// @place 009A91D4 ?GetMinUsedCol@?$cRZSparseMatrix@PAX@@QAEHPAH@Z
