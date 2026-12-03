// flags: o1
// The fourth data interface of the cGZWinPie family (names inferred, as in
// GZWinPieData_l.cpp): a vector of values (floats, all 1.0 by default) and a
// vector of elements.
#include <stddef.h>
#include <vector>
#include <new>
#include "cRZString.h"

struct cElemD
{
	int32_t i0, i4;
	cRZString s;   // +8
	cElemD();   // 0x009B750D
	cElemD(const cElemD &o);   // 0x009B97FB
	cElemD &operator=(const cElemD &o);   // 0x009BA38F
};

class cPieDataRowsD
{
public:
	virtual void S0();
	void InsertRow(uint32_t idx);   // 0x009BB7E1
	void RemoveRow(uint32_t idx);   // 0x009BB86A
	void InsertElem(const cElemD &e, uint32_t idx);   // 0x009BB8B8
	void RemoveElem(uint32_t idx);   // 0x009BB8F7
	uint32_t m4, m8;
	std::vector<float> values;   // +0xC
	uint32_t m18;
	std::vector<cElemD> elems;   // +0x1C
};

#pragma code_seg(".text$009BB7E1")
void cPieDataRowsD::InsertRow(uint32_t idx)
{
	if (idx == (uint32_t)-1)
	{
		values.push_back(1.0f);
		elems.push_back(cElemD());
	}
	else if (idx < values.size())
	{
		values.insert(values.begin() + idx, 1.0f);
		elems.insert(elems.begin() + idx, cElemD());
	}
}

#pragma code_seg(".text$009BB86A")
void cPieDataRowsD::RemoveRow(uint32_t idx)
{
	if (idx == (uint32_t)-1)
	{
		values.pop_back();
		elems.pop_back();
	}
	else if (idx < values.size())
	{
		values.erase(values.begin() + idx);
		elems.erase(elems.begin() + idx);
	}
}

#pragma code_seg(".text$009BB8B8")
void cPieDataRowsD::InsertElem(const cElemD &e, uint32_t idx)
{
	if (idx == (uint32_t)-1)
		elems.push_back(e);
	if (idx < elems.size())
		elems.insert(elems.begin() + idx, e);
}

#pragma code_seg(".text$009BB8F7")
void cPieDataRowsD::RemoveElem(uint32_t idx)
{
	if (idx == (uint32_t)-1)
		elems.pop_back();
	else if (idx < elems.size())
		elems.erase(elems.begin() + idx);
}
#pragma code_seg()
