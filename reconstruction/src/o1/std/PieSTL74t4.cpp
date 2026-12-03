// flags: o1
// STLport instances for the cGZWinPie family element vectors (names inferred).
#include <stddef.h>
#include <vector>
#include <new>
#include "cRZString.h"

struct cElemAT4
{
	uint8_t b0, b1;
	int32_t i4;
	uint8_t b8;
	int32_t iC;
	int32_t i10;
	cRZString s;   // +0x14
	cElemAT4();
	cElemAT4(const cElemAT4 &o);
	cElemAT4 &operator=(const cElemAT4 &o);
};

struct cElemBT4
{
	uint8_t b0;
	int32_t i4;
	uint8_t b8;
	int32_t iC;
	int32_t i10;
	cRZString s;   // +0x14
	cElemBT4();   // 0x009B74CE
	cElemBT4(const cElemBT4 &o);
	cElemBT4 &operator=(const cElemBT4 &o);
};

struct cElemCT4
{
	uint8_t b0;
	int32_t i4;
	int32_t i8;
	cRZString s;   // +0xC
	uint8_t b20;
	cElemCT4();   // 0x009B74F0
	cElemCT4(const cElemCT4 &o);
	cElemCT4 &operator=(const cElemCT4 &o);
};

struct cElemDT4
{
	int32_t i0, i4;
	cRZString s;   // +8
	cElemDT4();   // 0x009B750D
	cElemDT4(const cElemDT4 &o);
	cElemDT4 &operator=(const cElemDT4 &o);   // 0x009BA38F
};

template class std::vector<cElemAT4>;
template class std::vector<cElemBT4>;
template class std::vector<cElemCT4>;
template class std::vector<cElemDT4>;

// @place 009BBA10 ?erase@?$vector@UcElemAT4@@V?$allocator@UcElemAT4@@@_STL@@@_STL@@QAEPAUcElemAT4@@PAU3@0@Z
// @place 009BBA10 ?erase@?$vector@UcElemBT4@@V?$allocator@UcElemBT4@@@_STL@@@_STL@@QAEPAUcElemBT4@@PAU3@0@Z
// @place 009BBA10 ?erase@?$vector@UcElemCT4@@V?$allocator@UcElemCT4@@@_STL@@@_STL@@QAEPAUcElemCT4@@PAU3@0@Z
// @place 009BBA10 ?erase@?$vector@UcElemDT4@@V?$allocator@UcElemDT4@@@_STL@@@_STL@@QAEPAUcElemDT4@@PAU3@0@Z
