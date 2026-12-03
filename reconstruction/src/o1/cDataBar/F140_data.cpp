// flags: o1
// The data interfaces of the cGZWinPie family (names inferred; each class is the
// interface half of one of the four chart windows, seen as its own object with
// the vptr first): setting the number of rows and filling the new elements from
// the default tables, and the caption list.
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
	cElemA &operator=(const cElemA &o);   // 0x009BAA81
};

struct cElemB
{
	uint8_t b0;
	int32_t i4;
	uint8_t b8;
	int32_t iC;
	int32_t i10;
	cRZString s;   // +0x14
	cElemB &operator=(const cElemB &o);   // 0x009B9F6B
};

struct cElemC
{
	uint8_t b0;
	int32_t i4;
	int32_t i8;
	cRZString s;   // +0xC
	uint8_t b20;
	cElemC &operator=(const cElemC &o);   // 0x009BA152
};

struct cElemD
{
	int32_t i0, i4;
	cRZString s;   // +8
	cElemD &operator=(const cElemD &o);   // 0x009BA38F
};

// (vector<vector<float> >: three pointers; resize(n) in the game-code copy)
struct cRowsVec
{
	void *start, *finish, *eos;
	void Resize(uint32_t n);   // 0x00464300
};

struct cRowsVecC3
{
	void *start, *finish, *eos;
	void Resize(uint32_t n);   // 0x0048DAA0
};

struct cVecA
{
	cElemA *start, *finish, *eos;
	void resize(uint32_t n);   // 0x009BBFF1
};

struct cVecB
{
	cElemB *start, *finish, *eos;
	void resize(uint32_t n);   // 0x009BBD9F
};

struct cVecC
{
	cElemC *start, *finish, *eos;
	void resize(uint32_t n);   // 0x009BBDC8
};

struct cVecD
{
	cElemD *start, *finish, *eos;
	void resize(uint32_t n);   // 0x009BBDF1
};

void __stdcall DestroyStrs(cRZString *first, cRZString *last);   // 0x004863F0

struct cStrVec
{
	cRZString *start, *finish, *eos;
	void Resize(uint32_t n);   // 0x005C87A0
	uint32_t size() const { return finish - start; }
	cRZString *begin() { return start; }
	cRZString *end() { return finish; }
};

struct cRowsVecB2
{
	void *start, *finish, *eos;
	void Resize(uint32_t n);   // 0x009BABDB
};


extern cElemC *gDefaultsC;   // 0x00BAC080
extern cElemA *gDefaultsA;   // 0x00BAC068
extern cElemB *gDefaultsB;   // 0x00BAC074
extern cElemD *gDefaultsD;   // 0x00BAC08C

class cDataBar
{
public:
	virtual void S0();
	int32_t mode, flag;
	cRowsVec rows;   // +0xC
	cVecB elems;   // +0x18
	cStrVec strs;   // +0x24
	void SetCount(uint32_t n);   // 0x009BBEAF
	void SetString(const cRZString &s, uint32_t idx);   // 0x009BBEFF
};

class cDataD4
{
public:
	virtual void S0();
	int32_t m4;
	cRowsVec rows;   // +8
	cVecA elems;   // +0x14
	cStrVec strs;   // +0x20
	void SetCount(uint32_t n);   // 0x009BC01A
	void SetString(const cRZString &s, uint32_t idx);   // 0x009BBE63
	void ClearStrings();   // 0x009BBCB7
};

class cDataB2
{
public:
	virtual void S0();
	int32_t m4;
	cRowsVecB2 rows;   // +8
	cVecC elems;   // +0x14
	void SetCount(uint32_t n);   // 0x009BBF4B
};

class cDataC3
{
public:
	virtual void S0();
	int32_t m4, m8;
	cRowsVecC3 rows;   // +0xC
	int32_t m18;
	cVecD elems;   // +0x1C
	void SetCount(uint32_t n);   // 0x009BBF9B
};

#pragma code_seg(".text$009BBEAF")
void cDataBar::SetCount(uint32_t n)
{
	rows.Resize(n);
	elems.resize(n);
	for (uint32_t i = 0; i < n; i++)
		elems.start[i] = gDefaultsB[i & 7];
}

#pragma code_seg(".text$009BBEFF")
void cDataBar::SetString(const cRZString &s, uint32_t idx)
{
	if (idx == (uint32_t)-1)
		idx = strs.size();
	if (idx >= strs.size())
		strs.Resize(idx + 1);
	strs.start[idx] = s;
}

#pragma code_seg(".text$009BBE63")
void cDataD4::SetString(const cRZString &s, uint32_t idx)
{
	if (idx == (uint32_t)-1)
		idx = strs.size();
	if (idx >= strs.size())
		strs.Resize(idx + 1);
	strs.start[idx] = s;
}

#pragma code_seg(".text$009BC01A")
void cDataD4::SetCount(uint32_t n)
{
	rows.Resize(n);
	elems.resize(n);
	for (uint32_t i = 0; i < n; i++)
		elems.start[i] = gDefaultsA[i & 7];
}

#pragma code_seg(".text$009BBF4B")
void cDataB2::SetCount(uint32_t n)
{
	rows.Resize(n);
	elems.resize(n);
	for (uint32_t i = 0; i < n; i++)
		elems.start[i] = gDefaultsC[i & 7];
}

#pragma code_seg(".text$009BBF9B")
void cDataC3::SetCount(uint32_t n)
{
	rows.Resize(n);
	elems.resize(n);
	for (uint32_t i = 0; i < n; i++)
		if (elems.start[i].s.size() == 0)
			elems.start[i] = gDefaultsD[i & 7];
}
#pragma code_seg()
