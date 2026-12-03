// flags: o1
// String and element setters of a data interface of the cGZWinPie family (names
// inferred): the element type has a string member and the compiler's own
// member-wise assignment.
#include <stddef.h>
#include <vector>
#include "cRZString.h"

struct cElemE
{
	bool b0;
	int32_t i4;
	bool b8;
	int32_t iC;
	int32_t i10;
	cRZString s;   // +0x14
	cElemE();   // 0x009B74CE-like default constructor (not needed here)
};

class cPieDataText
{
public:
	virtual void S0();
	void SetText(const cRZString &text, uint32_t idx);   // 0x009B9FA0
	void SetElem(const cElemE &e, uint32_t idx);   // 0x009BA008
	uint32_t m4, m8;
	std::vector<std::vector<float> > rows;   // +0xC
	std::vector<cElemE> elems;   // +0x18
};


struct cElemF
{
	uint8_t b0;
	int32_t i4;
	int32_t i8;
	cRZString s;   // +0xC
	uint8_t b20;
};

class cPieDataText36
{
public:
	virtual void S0();
	void SetText(const cRZString &text, uint32_t idx);   // 0x009BA183
	void SetElem(const cElemF &e, uint32_t idx);   // 0x009BA1EB
	uint32_t m4;
	uint8_t rows[12];   // +8
	std::vector<cElemF> elems;   // +0x14
};

struct cElemG
{
	int32_t i0, i4;
	cRZString s;   // +8
};

class cPieDataText28
{
public:
	virtual void S0();
	void SetText(const cRZString &text, uint32_t idx);   // 0x009BA3B2
	void SetElem(const cElemG &e, uint32_t idx);   // 0x009BA41A
	uint32_t m4, m8, mC;
	uint8_t rows[12];   // +0x10
	std::vector<cElemG> elems;   // +0x1C
};

struct cElemH
{
	uint8_t b0, b1;
	int32_t i4;
	uint8_t b8;
	int32_t iC;
	int32_t i10;
	cRZString s;   // +0x14
};

class cPieDataText40
{
public:
	virtual void S0();
	void SetText(const cRZString &text, uint32_t idx);   // 0x009BAABC
	void SetElem(const cElemH &e, uint32_t idx);   // 0x009BAB24
	uint32_t m4;
	uint8_t rows[12];   // +8
	std::vector<cElemH> elems;   // +0x14
};

#pragma code_seg(".text$009B9FA0")
void cPieDataText::SetText(const cRZString &text, uint32_t idx)
{
	if (idx == (uint32_t)-1)
	{
		for (uint32_t i = 0; i < elems.size(); i++)
			elems[i].s = text;
	}
	else if (idx < elems.size())
		elems[idx].s = text;
}

#pragma code_seg(".text$009BA008")
void cPieDataText::SetElem(const cElemE &e, uint32_t idx)
{
	if (idx < elems.size())
		elems[idx] = e;
}

#pragma code_seg(".text$009BA183")
void cPieDataText36::SetText(const cRZString &text, uint32_t idx)
{
	if (idx == (uint32_t)-1)
	{
		for (uint32_t i = 0; i < elems.size(); i++)
			elems[i].s = text;
	}
	else if (idx < elems.size())
		elems[idx].s = text;
}

#pragma code_seg(".text$009BA1EB")
void cPieDataText36::SetElem(const cElemF &e, uint32_t idx)
{
	if (idx < elems.size())
		elems[idx] = e;
}

#pragma code_seg(".text$009BA3B2")
void cPieDataText28::SetText(const cRZString &text, uint32_t idx)
{
	if (idx == (uint32_t)-1)
	{
		for (uint32_t i = 0; i < elems.size(); i++)
			elems[i].s = text;
	}
	else if (idx < elems.size())
		elems[idx].s = text;
}

#pragma code_seg(".text$009BA41A")
void cPieDataText28::SetElem(const cElemG &e, uint32_t idx)
{
	if (idx < elems.size())
		elems[idx] = e;
}

#pragma code_seg(".text$009BAABC")
void cPieDataText40::SetText(const cRZString &text, uint32_t idx)
{
	if (idx == (uint32_t)-1)
	{
		for (uint32_t i = 0; i < elems.size(); i++)
			elems[i].s = text;
	}
	else if (idx < elems.size())
		elems[idx].s = text;
}

#pragma code_seg(".text$009BAB24")
void cPieDataText40::SetElem(const cElemH &e, uint32_t idx)
{
	if (idx < elems.size())
		elems[idx] = e;
}
#pragma code_seg()
