// flags: o1
// Element types of the cGZWinPie family's data interfaces (names inferred): each
// has a string member and a user-written assignment, so the vectors copy them
// member by member.
#include <stddef.h>
#include <vector>
#include <new>
#include "cRZString.h"

// (cRZString's copy constructor, called on the member in place)
struct cStrCopy
{
	void CopyFrom(const cStrCopy &o, uint32_t pos, uint32_t cnt);   // 0x00408BE0
};
#define COPY_STRING(dst, src) ((cStrCopy *)&(dst))->CopyFrom(*(const cStrCopy *)&(src), 0, (uint32_t)-1)

struct cElemA
{
	uint8_t b0, b1;
	int32_t i4;
	uint8_t b8;
	int32_t iC;
	int32_t i10;
	cRZString s;   // +0x14
	cElemA();   // 0x0076BD20
	cElemA &operator=(const cElemA &o);   // 0x009B974E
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
	cElemB &operator=(const cElemB &o);   // 0x009B978D
};

struct cElemC
{
	uint8_t b0;
	int32_t i4;
	int32_t i8;
	cRZString s;   // +0xC
	uint8_t b20;
	cElemC();   // 0x009B74F0
	cElemC &operator=(const cElemC &o);   // 0x009B97C6
};

struct cElemD
{
	int32_t i0, i4;
	cRZString s;   // +8
	cElemD &operator=(const cElemD &o);   // 0x009B97FB
};


// (cRZString's destructor, called on the member of the local element)
struct cStrDtor
{
	void Destroy();   // 0x00414250
};

struct cVecPod { float *a, *b, *c; };

// the data interface at +0x2xx of the 0xADF2E8 class: rows of values and their elements
class cPieDataRows
{
public:
	virtual void S0();
	void InsertRow(uint32_t idx);   // 0x009BBB36
	void RemoveRow(uint32_t idx);   // 0x009BBBD2
	void InsertElem(const cElemA &e, uint32_t idx);   // 0x009BBC35
	void RemoveElem(uint32_t idx);   // 0x009BBC77
	uint32_t m4;
	std::vector<std::vector<float> > rows;   // +8
	std::vector<cElemA> elems;   // +0x14
};

#pragma code_seg(".text$009BBB36")
void cPieDataRows::InsertRow(uint32_t idx)
{
	if (idx == (uint32_t)-1)
	{
		cVecPod v = { 0, 0, 0 };
		rows.push_back(*(std::vector<float> *)&v);
		elems.push_back(cElemA());
	}
	else if (idx < rows.size())
	{
		cVecPod v = { 0, 0, 0 };
		rows.insert(rows.begin() + idx, *(std::vector<float> *)&v);
		elems.insert(elems.begin() + idx, cElemA());
	}
}

#pragma code_seg(".text$009BBBD2")
void cPieDataRows::RemoveRow(uint32_t idx)
{
	if (idx == (uint32_t)-1)
	{
		rows.pop_back();
		elems.pop_back();
	}
	else if (idx < rows.size())
	{
		rows.erase(rows.begin() + idx);
		elems.erase(elems.begin() + idx);
	}
}

#pragma code_seg(".text$009BBC35")
void cPieDataRows::InsertElem(const cElemA &e, uint32_t idx)
{
	if (idx == (uint32_t)-1)
		elems.push_back(e);
	if (idx < elems.size())
		elems.insert(elems.begin() + idx, e);
}

#pragma code_seg(".text$009BBC77")
void cPieDataRows::RemoveElem(uint32_t idx)
{
	if (idx == (uint32_t)-1)
		elems.pop_back();
	else if (idx < elems.size())
		elems.erase(elems.begin() + idx);
}

class cPieDataRowsB
{
public:
	virtual void S0();
	void InsertRow(uint32_t idx);   // 0x009BB4DF
	void RemoveRow(uint32_t idx);   // 0x009BB57B
	void InsertElem(const cElemB &e, uint32_t idx);   // 0x009BB5DE
	void RemoveElem(uint32_t idx);   // 0x009BB620
	uint32_t m4, m8;
	std::vector<std::vector<float> > rows;   // +0xC
	std::vector<cElemB> elems;   // +0x14
};

#pragma code_seg(".text$009BB4DF")
void cPieDataRowsB::InsertRow(uint32_t idx)
{
	if (idx == (uint32_t)-1)
	{
		cVecPod v = { 0, 0, 0 };
		rows.push_back(*(std::vector<float> *)&v);
		elems.push_back(cElemB());
	}
	else if (idx < rows.size())
	{
		cVecPod v = { 0, 0, 0 };
		rows.insert(rows.begin() + idx, *(std::vector<float> *)&v);
		elems.insert(elems.begin() + idx, cElemB());
	}
}

#pragma code_seg(".text$009BB57B")
void cPieDataRowsB::RemoveRow(uint32_t idx)
{
	if (idx == (uint32_t)-1)
	{
		rows.pop_back();
		elems.pop_back();
	}
	else if (idx < rows.size())
	{
		rows.erase(rows.begin() + idx);
		elems.erase(elems.begin() + idx);
	}
}

#pragma code_seg(".text$009BB5DE")
void cPieDataRowsB::InsertElem(const cElemB &e, uint32_t idx)
{
	if (idx == (uint32_t)-1)
		elems.push_back(e);
	if (idx < elems.size())
		elems.insert(elems.begin() + idx, e);
}

#pragma code_seg(".text$009BB620")
void cPieDataRowsB::RemoveElem(uint32_t idx)
{
	if (idx == (uint32_t)-1)
		elems.pop_back();
	else if (idx < elems.size())
		elems.erase(elems.begin() + idx);
}

class cPieDataRowsC
{
public:
	virtual void S0();
	void InsertRow(uint32_t idx);   // 0x009BB660
	void RemoveRow(uint32_t idx);   // 0x009BB6FC
	void InsertElem(const cElemC &e, uint32_t idx);   // 0x009BB75F
	void RemoveElem(uint32_t idx);   // 0x009BB7A1
	uint32_t m4;
	std::vector<std::vector<int> > rows;   // +8
	std::vector<cElemC> elems;   // +0x14
};

#pragma code_seg(".text$009BB660")
void cPieDataRowsC::InsertRow(uint32_t idx)
{
	if (idx == (uint32_t)-1)
	{
		cVecPod v = { 0, 0, 0 };
		rows.push_back(*(std::vector<int> *)&v);
		elems.push_back(cElemC());
	}
	else if (idx < rows.size())
	{
		cVecPod v = { 0, 0, 0 };
		rows.insert(rows.begin() + idx, *(std::vector<int> *)&v);
		elems.insert(elems.begin() + idx, cElemC());
	}
}

#pragma code_seg(".text$009BB6FC")
void cPieDataRowsC::RemoveRow(uint32_t idx)
{
	if (idx == (uint32_t)-1)
	{
		rows.pop_back();
		elems.pop_back();
	}
	else if (idx < rows.size())
	{
		rows.erase(rows.begin() + idx);
		elems.erase(elems.begin() + idx);
	}
}

#pragma code_seg(".text$009BB75F")
void cPieDataRowsC::InsertElem(const cElemC &e, uint32_t idx)
{
	if (idx == (uint32_t)-1)
		elems.push_back(e);
	if (idx < elems.size())
		elems.insert(elems.begin() + idx, e);
}

#pragma code_seg(".text$009BB7A1")
void cPieDataRowsC::RemoveElem(uint32_t idx)
{
	if (idx == (uint32_t)-1)
		elems.pop_back();
	else if (idx < elems.size())
		elems.erase(elems.begin() + idx);
}
#pragma code_seg()
