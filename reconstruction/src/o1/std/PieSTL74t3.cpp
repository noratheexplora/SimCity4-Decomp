// flags: o1
// STLport instances for the cGZWinPie family element vectors (names inferred).
#include <stddef.h>
#include <vector>
#include <new>
#include "cRZString.h"

struct cElemAT3
{
	uint8_t b0, b1;
	int32_t i4;
	uint8_t b8;
	int32_t iC;
	int32_t i10;
	cRZString s;   // +0x14
	cElemAT3();
	cElemAT3(const cElemAT3 &o);
	cElemAT3 &operator=(const cElemAT3 &o);
};

struct cElemBT3
{
	uint8_t b0;
	int32_t i4;
	uint8_t b8;
	int32_t iC;
	int32_t i10;
	cRZString s;   // +0x14
	cElemBT3();   // 0x009B74CE
	cElemBT3(const cElemBT3 &o);
	cElemBT3 &operator=(const cElemBT3 &o);
};

struct cElemCT3
{
	uint8_t b0;
	int32_t i4;
	int32_t i8;
	cRZString s;   // +0xC
	uint8_t b20;
	cElemCT3();   // 0x009B74F0
	cElemCT3(const cElemCT3 &o);
	cElemCT3 &operator=(const cElemCT3 &o);
};

struct cElemDT3
{
	int32_t i0, i4;
	cRZString s;   // +8
	cElemDT3();   // 0x009B750D
	cElemDT3(const cElemDT3 &o);
	cElemDT3 &operator=(const cElemDT3 &o);   // 0x009BA38F
};

template class std::vector<cElemAT3>;
template class std::vector<cElemBT3>;
template class std::vector<cElemCT3>;
template class std::vector<cElemDT3>;

// @place 009B9DB7 ??$uninitialized_fill_n@PAUcElemAT3@@IU1@@_STL@@YAPAUcElemAT3@@PAU1@IABU1@@Z
// @place 009B9DB7 ??$uninitialized_fill_n@PAUcElemBT3@@IU1@@_STL@@YAPAUcElemBT3@@PAU1@IABU1@@Z
// @place 009B9DB7 ??$uninitialized_fill_n@PAUcElemCT3@@IU1@@_STL@@YAPAUcElemCT3@@PAU1@IABU1@@Z
// @place 009B9DB7 ??$uninitialized_fill_n@PAUcElemDT3@@IU1@@_STL@@YAPAUcElemDT3@@PAU1@IABU1@@Z
// @place 009BA4BE ??0?$vector@UcElemCT3@@V?$allocator@UcElemCT3@@@_STL@@@_STL@@QAE@I@Z
// @place 009BB170 ?erase@?$vector@UcElemAT3@@V?$allocator@UcElemAT3@@@_STL@@@_STL@@QAEPAUcElemAT3@@PAU3@0@Z
// @place 009BB170 ?erase@?$vector@UcElemBT3@@V?$allocator@UcElemBT3@@@_STL@@@_STL@@QAEPAUcElemBT3@@PAU3@0@Z
// @place 009BB170 ?erase@?$vector@UcElemCT3@@V?$allocator@UcElemCT3@@@_STL@@@_STL@@QAEPAUcElemCT3@@PAU3@0@Z
// @place 009BB170 ?erase@?$vector@UcElemDT3@@V?$allocator@UcElemDT3@@@_STL@@@_STL@@QAEPAUcElemDT3@@PAU3@0@Z
// @place 009BB2C9 ?_M_fill_insert@?$vector@UcElemCT3@@V?$allocator@UcElemCT3@@@_STL@@@_STL@@QAEXPAUcElemCT3@@IABU3@@Z
