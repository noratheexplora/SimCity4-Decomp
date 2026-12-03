// flags: o1
// Element types of the cGZWinPie family's data interfaces (names inferred, as in
// GZWinPieData_l.cpp): their constructors, and cElemD's copy constructor (the
// string member is copy-constructed, which is cRZString's 0x00408BE0).
#include <stddef.h>
#include <vector>
#include <new>
#include "cRZString.h"

struct cElemB
{
	uint8_t b0;
	int32_t i4;
	uint8_t b8;
	int32_t iC;
	int32_t i10;
	cRZString s;   // +0x14
	cElemB();
};

struct cElemC
{
	uint8_t b0;
	int32_t i4;
	int32_t i8;
	cRZString s;   // +0xC
	uint8_t b20;
	cElemC();
};

struct cElemD
{
	int32_t i0, i4;
	cRZString s;   // +8
	cElemD();
	cElemD(const cElemD &o);
};

#pragma code_seg(".text$009B74CE")
cElemB::cElemB() : b0(1), i4(0), b8(1), iC(-1), i10(0)
{
}

#pragma code_seg(".text$009B74F0")
cElemC::cElemC() : b0(0x41), i4(0xc), i8(0)
{
}

#pragma code_seg(".text$009B750D")
cElemD::cElemD() : i0(0), i4(0x80000000)
{
}

#pragma code_seg(".text$009B97FB")
cElemD::cElemD(const cElemD &o) : i0(o.i0), i4(o.i4), s(o.s)
{
}
#pragma code_seg()
