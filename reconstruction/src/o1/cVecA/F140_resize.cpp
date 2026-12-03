// flags: o1
// Resizing of the cGZWinPie data vectors (names inferred, as in GZWinPieData_l.cpp).
// STLport's vector<T>::resize(n, const T &) and resize(n); the element types keep
// their string members, so the temporaries destroy them.
#include <stddef.h>
#include <vector>
#include <new>
#include "cRZString.h"

struct cElemA
{
	uint8_t b0, b1;
	int32_t i4;
	uint8_t b8;
	int32_t iC;
	int32_t i10;
	cRZString s;   // +0x14
	cElemA();   // 0x0076BD20
};

struct cElemB
{
	uint8_t b0;
	int32_t i4;
	uint8_t b8;
	int32_t iC;
	int32_t i10;
	cRZString s;   // +0x14
	cElemB();   // 0x009B74CE
};

struct cElemC
{
	uint8_t b0;
	int32_t i4;
	int32_t i8;
	cRZString s;   // +0xC
	uint8_t b20;
	cElemC();   // 0x009B74F0
};

struct cElemD
{
	int32_t i0, i4;
	cRZString s;   // +8
	cElemD();   // 0x009B750D
};

// (a vector<float>: three pointers; the element of the data rows)
struct cVF
{
	float *start, *finish, *eos;
};

struct cVecVF
{
	cVF *start, *finish, *eos;
	void erase(cVF *first, cVF *last);   // 0x009B9686
	void fill_insert(cVF *pos, uint32_t n, const cVF &x);   // 0x009B98DD
	void resize(uint32_t n, const cVF &x);   // 0x009BA5F3
};

struct cVecA
{
	cElemA *start, *finish, *eos;
	void erase(cElemA *first, cElemA *last);   // 0x009BBA10
	void fill_insert(cElemA *pos, uint32_t n, const cElemA &x);   // 0x009BBA43
	void resize(uint32_t n, const cElemA &x);   // 0x009BBE1A
	void resize(uint32_t n);   // 0x009BBFF1
};

struct cVecB
{
	cElemB *start, *finish, *eos;
	void erase(cElemB *first, cElemB *last);   // 0x009BB13D
	void fill_insert(cElemB *pos, uint32_t n, const cElemB &x);   // 0x009BB1D6
	void resize(uint32_t n, const cElemB &x);   // 0x009BBCC5
	void resize(uint32_t n);   // 0x009BBD9F
};

struct cVecC
{
	cElemC *start, *finish, *eos;
	void erase(cElemC *first, cElemC *last);   // 0x009BB170
	void fill_insert(cElemC *pos, uint32_t n, const cElemC &x);   // 0x009BB2C9
	void resize(uint32_t n, const cElemC &x);   // 0x009BBD0E
	void resize(uint32_t n);   // 0x009BBDC8
};

struct cVecD
{
	cElemD *start, *finish, *eos;
	void erase(cElemD *first, cElemD *last);   // 0x009BB1A3
	void fill_insert(cElemD *pos, uint32_t n, const cElemD &x);   // 0x009BB3BC
	void resize(uint32_t n, const cElemD &x);   // 0x009BBD57
	void resize(uint32_t n);   // 0x009BBDF1
};

#pragma code_seg(".text$009BBCC5")
void cVecB::resize(uint32_t n, const cElemB &x)
{
	if (n < (uint32_t)(finish - start))
		erase(start + n, finish);
	else
		fill_insert(finish, n - (finish - start), x);
}

#pragma code_seg(".text$009BBD0E")
void cVecC::resize(uint32_t n, const cElemC &x)
{
	if (n < (uint32_t)(finish - start))
		erase(start + n, finish);
	else
		fill_insert(finish, n - (finish - start), x);
}

#pragma code_seg(".text$009BBD57")
void cVecD::resize(uint32_t n, const cElemD &x)
{
	if (n < (uint32_t)(finish - start))
		erase(start + n, finish);
	else
		fill_insert(finish, n - (finish - start), x);
}

#pragma code_seg(".text$009BBD9F")
void cVecB::resize(uint32_t n)
{
	resize(n, cElemB());
}

#pragma code_seg(".text$009BBDC8")
void cVecC::resize(uint32_t n)
{
	resize(n, cElemC());
}

#pragma code_seg(".text$009BBDF1")
void cVecD::resize(uint32_t n)
{
	resize(n, cElemD());
}

#pragma code_seg(".text$009BA5F3")
void cVecVF::resize(uint32_t n, const cVF &x)
{
	if (n < (uint32_t)(finish - start))
		erase(start + n, finish);
	else
		fill_insert(finish, n - (finish - start), x);
}

#pragma code_seg(".text$009BBFF1")
void cVecA::resize(uint32_t n)
{
	resize(n, cElemA());
}

#pragma code_seg(".text$009BBE1A")
void cVecA::resize(uint32_t n, const cElemA &x)
{
	if (n < (uint32_t)(finish - start))
		erase(start + n, finish);
	else
		fill_insert(finish, n - (finish - start), x);
}
#pragma code_seg()
