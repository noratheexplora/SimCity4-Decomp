// flags: o1
// Small vector internals of the cGZWinPie family (names inferred): the base of a
// vector<pair<uint, uint> > and of a vector of 0x1C-byte records, whose storage
// comes from the proxy's out-of-line allocate; and _M_allocate_and_copy.
#include <stddef.h>
#include <new>
#include <vector>
#include <utility>

typedef std::pair<unsigned int, unsigned int> cPairII;
typedef _STL::__false_type cFalseType;

struct cRec1C { unsigned int a[7]; };

struct cAllocPair
{
	cPairII *allocate(unsigned int n);   // 0x008FDFF5
	cPairII *data;
	cAllocPair(const cAllocPair &, cPairII *p) : data(p) {}
};

struct cAllocRec
{
	cRec1C *allocate(unsigned int n);   // 0x00933516
	cRec1C *data;
	cAllocRec(const cAllocRec &, cRec1C *p) : data(p) {}
};

struct cVecBasePair
{
	cPairII *start, *finish;
	cAllocPair alloc;   // +8
	cVecBasePair(unsigned int n, const cAllocPair &a);
	cPairII *AllocateAndCopy(unsigned int n, const cPairII *first, const cPairII *last);
};

struct cVecBaseRec
{
	cRec1C *start, *finish;
	cAllocRec alloc;   // +8
	cVecBaseRec(unsigned int n, const cAllocRec &a);
};

cPairII * __cdecl UninitCopyPair(const cPairII *first, const cPairII *last, cPairII *result, const cFalseType &t);   // 0x009098CC

#pragma code_seg(".text$009B5965")
#pragma optimize("y", off)
cPairII *cVecBasePair::AllocateAndCopy(unsigned int n, const cPairII *first, const cPairII *last)
{
	cPairII *result = alloc.allocate(n);
	UninitCopyPair(first, last, result, *(cFalseType *)((char *)&n + 3));
	return result;
}
#pragma optimize("", on)

#pragma code_seg(".text$009B666B")
cVecBaseRec::cVecBaseRec(unsigned int n, const cAllocRec &a) : start(0), finish(0), alloc(a, 0)
{
	start = alloc.allocate(n);
	finish = start;
	alloc.data = start + n;
}

#pragma code_seg(".text$009B669C")
cVecBasePair::cVecBasePair(unsigned int n, const cAllocPair &a) : start(0), finish(0), alloc(a, 0)
{
	start = alloc.allocate(n);
	finish = start;
	alloc.data = start + n;
}
#pragma code_seg()
