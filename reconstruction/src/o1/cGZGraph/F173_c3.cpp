// flags: o1
// cDataC3 (names inferred; the interface half of the pie chart window with the
// three-way rows, see f140_data.cpp): the "set at index or append" slots.
#include <stddef.h>
#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

void __cdecl RZSTLFree(void *p);   // 0x0090CF63

struct cRowsVecC3
{
	float *start, *finish, *eos;
	void Resize(uint32_t n);   // 0x0048DAA0
	uint32_t size() const { return finish - start; }
};

struct cElemD { uint8_t data[0x1c]; };
struct cVecD
{
	cElemD *start, *finish, *eos;
	uint32_t size() const { return finish - start; }
};

struct cTmpVec
{
	cTmpVec() : start(0), finish(0), eos(0) {}
	~cTmpVec() { if (start) RZSTLFree(start); }
	float *start, *finish, *eos;
};

struct cDataC3Slots
{
	virtual void S0();
	virtual void S1();
	virtual void S2();
	virtual void S3();
	virtual void S4();
	virtual void S5();
	virtual void S6();
	virtual void S7();
	virtual void SetRange(float a, float b, uint32_t c);   // slot 8
	virtual void S9();
	virtual void GetSizes(cRowsVecC3 *rows, cTmpVec *out);   // slot 10
	virtual void S11();
	virtual void S12();
	virtual void S13();
	virtual void S14();
	virtual void S15();
	virtual void S16();
	virtual void SetCount(uint32_t n);   // slot 17
	virtual void S18();
	virtual void S19();
	virtual void S20();
	virtual void S21();
	virtual void S22();
	virtual void S23();
	virtual void S24();
	virtual void S25();
	virtual void S26();
	virtual void S27();
	virtual void SetAt(float v, uint32_t idx);   // slot 28
};

struct cDataC3F : cDataC3Slots
{
	int32_t m4, m8;
	cRowsVecC3 rows;   // +0xC
	int32_t m18;
	cVecD elems;   // +0x1C
	void C26(float v, uint32_t idx);   // 0x009B96D4
	void C9(uint32_t n, uint32_t c);   // 0x009B69A6
};

#pragma code_seg(".text$009B69A6")
void cDataC3F::C9(uint32_t n, uint32_t c)
{
	cTmpVec tmp;
	GetSizes(&rows, &tmp);
	float sum = 0;
	uint32_t i;
	for (i = 0; i < n; i++)
		sum += tmp.start[i];
	SetRange(sum, sum + tmp.start[i], c);
}

#pragma code_seg(".text$009B96D4")
void cDataC3F::C26(float v, uint32_t idx)
{
	if (idx < rows.size() || idx == (uint32_t)-1)
	{
		if (idx == (uint32_t)-1)
		{
			idx = rows.size();
			uint32_t n = idx + 1;
			if (elems.size() < n)
				SetCount(n);
			if (rows.size() < n)
				rows.Resize(n);
		}
		SetAt(v, idx);
	}
}
#pragma code_seg()
