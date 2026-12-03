// flags: o1
// STLport instances for the cGZWinPie family element vectors (names inferred).
#include <stddef.h>
#include <vector>
#include <new>
#include "cRZString.h"

struct cElemAT2
{
	uint8_t b0, b1;
	int32_t i4;
	uint8_t b8;
	int32_t iC;
	int32_t i10;
	cRZString s;   // +0x14
	cElemAT2();
	cElemAT2(const cElemAT2 &o);
	cElemAT2 &operator=(const cElemAT2 &o);
};

struct cElemBT2
{
	uint8_t b0;
	int32_t i4;
	uint8_t b8;
	int32_t iC;
	int32_t i10;
	cRZString s;   // +0x14
	cElemBT2();   // 0x009B74CE
	cElemBT2(const cElemBT2 &o);
	cElemBT2 &operator=(const cElemBT2 &o);
};

struct cElemCT2
{
	uint8_t b0;
	int32_t i4;
	int32_t i8;
	cRZString s;   // +0xC
	uint8_t b20;
	cElemCT2();   // 0x009B74F0
	cElemCT2(const cElemCT2 &o);
	cElemCT2 &operator=(const cElemCT2 &o);
};

struct cElemDT2
{
	int32_t i0, i4;
	cRZString s;   // +8
	cElemDT2();   // 0x009B750D
	cElemDT2(const cElemDT2 &o);
	cElemDT2 &operator=(const cElemDT2 &o);   // 0x009BA38F
};

template class std::vector<cElemAT2>;
template class std::vector<cElemBT2>;
template class std::vector<cElemCT2>;
template class std::vector<cElemDT2>;

// @place 009B9D9C ??$uninitialized_fill_n@PAUcElemAT2@@IU1@@_STL@@YAPAUcElemAT2@@PAU1@IABU1@@Z
// @place 009B9D9C ??$uninitialized_fill_n@PAUcElemBT2@@IU1@@_STL@@YAPAUcElemBT2@@PAU1@IABU1@@Z
// @place 009B9D9C ??$uninitialized_fill_n@PAUcElemCT2@@IU1@@_STL@@YAPAUcElemCT2@@PAU1@IABU1@@Z
// @place 009B9D9C ??$uninitialized_fill_n@PAUcElemDT2@@IU1@@_STL@@YAPAUcElemDT2@@PAU1@IABU1@@Z
// @place 009BA481 ??0?$vector@UcElemBT2@@V?$allocator@UcElemBT2@@@_STL@@@_STL@@QAE@I@Z
// @place 009BB13D ?erase@?$vector@UcElemAT2@@V?$allocator@UcElemAT2@@@_STL@@@_STL@@QAEPAUcElemAT2@@PAU3@0@Z
// @place 009BB13D ?erase@?$vector@UcElemBT2@@V?$allocator@UcElemBT2@@@_STL@@@_STL@@QAEPAUcElemBT2@@PAU3@0@Z
// @place 009BB13D ?erase@?$vector@UcElemCT2@@V?$allocator@UcElemCT2@@@_STL@@@_STL@@QAEPAUcElemCT2@@PAU3@0@Z
// @place 009BB13D ?erase@?$vector@UcElemDT2@@V?$allocator@UcElemDT2@@@_STL@@@_STL@@QAEPAUcElemDT2@@PAU3@0@Z
// @place 009BB1D6 ?_M_fill_insert@?$vector@UcElemBT2@@V?$allocator@UcElemBT2@@@_STL@@@_STL@@QAEXPAUcElemBT2@@IABU3@@Z
