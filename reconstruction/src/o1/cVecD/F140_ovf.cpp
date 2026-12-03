// flags: o1
// vector<cElemD>::_M_insert_overflow of the cGZWinPie data interfaces (names
// inferred): the new storage comes from the proxy's out-of-line allocate.
#include <stddef.h>
#include <new>
#include <algorithm>
#include <vector>
#include "cRZString.h"

struct cElemD
{
	int32_t i0, i4;
	cRZString s;   // +8
	cElemD(const cElemD &o);   // 0x009B97FB
};

typedef _STL::__false_type cFalseType;

cElemD * __cdecl UninitCopyD(cElemD *first, cElemD *last, cElemD *result, const cFalseType &t);   // 0x009B9AFA
cElemD * __cdecl UninitFillNDF(cElemD *first, uint32_t n, const cElemD &x, const cFalseType &t);   // 0x009B9B23

struct cAllocD
{
	cElemD *allocate(uint32_t n);   // 0x00933516
	cElemD *data;
};

struct cVecD
{
	cElemD *start, *finish;
	cAllocD alloc;   // +8
	void Clear();   // 0x009B9D4B
	void InsertOverflow(cElemD *pos, const cElemD &x, const cFalseType &t, uint32_t n, bool atEnd);
};

#pragma code_seg(".text$009BA6F7")
void cVecD::InsertOverflow(cElemD *pos, const cElemD &x, const cFalseType &t, uint32_t n, bool atEnd)
{
	// (cl placed the __false_type temporaries in the padding of the last parameter)
	cFalseType &ft = *(cFalseType *)((char *)&atEnd + 3);
	uint32_t oldSize = finish - start;
	uint32_t len = oldSize + (std::max)(oldSize, n);
	cElemD *newStart = alloc.allocate(len);
	cElemD *newFinish = UninitCopyD(start, pos, newStart, ft);
	if (n == 1)
	{
		new (newFinish) cElemD(x);
		++newFinish;
	}
	else
		newFinish = UninitFillNDF(newFinish, n, x, ft);
	if (!atEnd)
		newFinish = UninitCopyD(pos, finish, newFinish, ft);
	Clear();
	start = newStart;
	finish = newFinish;
	alloc.data = newStart + len;
}
#pragma code_seg()
