// flags: o1
// STLport instances for the cGZWinPie family element vectors (names inferred).
#include <stddef.h>
#include <vector>
#include <new>
#include "cRZString.h"

struct cElemAT1
{
	uint8_t b0, b1;
	int32_t i4;
	uint8_t b8;
	int32_t iC;
	int32_t i10;
	cRZString s;   // +0x14
	cElemAT1();
	cElemAT1(const cElemAT1 &o);
	cElemAT1 &operator=(const cElemAT1 &o);
};

struct cElemBT1
{
	uint8_t b0;
	int32_t i4;
	uint8_t b8;
	int32_t iC;
	int32_t i10;
	cRZString s;   // +0x14
	cElemBT1();   // 0x009B74CE
	cElemBT1(const cElemBT1 &o);
	cElemBT1 &operator=(const cElemBT1 &o);
};

struct cElemCT1
{
	uint8_t b0;
	int32_t i4;
	int32_t i8;
	cRZString s;   // +0xC
	uint8_t b20;
	cElemCT1();   // 0x009B74F0
	cElemCT1(const cElemCT1 &o);
	cElemCT1 &operator=(const cElemCT1 &o);
};

struct cElemDT1
{
	int32_t i0, i4;
	cRZString s;   // +8
	cElemDT1();   // 0x009B750D
	cElemDT1(const cElemDT1 &o);
	cElemDT1 &operator=(const cElemDT1 &o);   // 0x009BA38F
};

template class std::vector<cElemAT1>;
template class std::vector<cElemBT1>;
template class std::vector<cElemCT1>;
template class std::vector<cElemDT1>;

// @place 009B9B23 ??$__uninitialized_fill_n@PAUcElemDT1@@IU1@@_STL@@YAPAUcElemDT1@@PAU1@IABU1@ABU__false_type@0@@Z
// @place 009B9D4B ??1?$vector@UcElemAT1@@V?$allocator@UcElemAT1@@@_STL@@@_STL@@QAE@XZ
// @place 009B9D4B ??1?$vector@UcElemBT1@@V?$allocator@UcElemBT1@@@_STL@@@_STL@@QAE@XZ
// @place 009B9D4B ??1?$vector@UcElemCT1@@V?$allocator@UcElemCT1@@@_STL@@@_STL@@QAE@XZ
// @place 009B9D4B ??1?$vector@UcElemDT1@@V?$allocator@UcElemDT1@@@_STL@@@_STL@@QAE@XZ
// @place 009B9D4B ?_M_clear@?$vector@UcElemAT1@@V?$allocator@UcElemAT1@@@_STL@@@_STL@@IAEXXZ
// @place 009B9D4B ?_M_clear@?$vector@UcElemBT1@@V?$allocator@UcElemBT1@@@_STL@@@_STL@@IAEXXZ
// @place 009B9D4B ?_M_clear@?$vector@UcElemCT1@@V?$allocator@UcElemCT1@@@_STL@@@_STL@@IAEXXZ
// @place 009B9D4B ?_M_clear@?$vector@UcElemDT1@@V?$allocator@UcElemDT1@@@_STL@@@_STL@@IAEXXZ
// @place 009B9D69 ??$uninitialized_fill_n@PAUcElemAT1@@IU1@@_STL@@YAPAUcElemAT1@@PAU1@IABU1@@Z
// @place 009B9D69 ??$uninitialized_fill_n@PAUcElemBT1@@IU1@@_STL@@YAPAUcElemBT1@@PAU1@IABU1@@Z
// @place 009B9D69 ??$uninitialized_fill_n@PAUcElemCT1@@IU1@@_STL@@YAPAUcElemCT1@@PAU1@IABU1@@Z
// @place 009B9DD2 ??$uninitialized_fill_n@PAUcElemDT1@@IU1@@_STL@@YAPAUcElemDT1@@PAU1@IABU1@@Z
// @place 009BA444 ??0?$vector@UcElemAT1@@V?$allocator@UcElemAT1@@@_STL@@@_STL@@QAE@I@Z
// @place 009BB104 ?erase@?$vector@UcElemDT1@@V?$allocator@UcElemDT1@@@_STL@@@_STL@@QAEPAUcElemDT1@@PAU3@@Z
// @place 009BB1A3 ?erase@?$vector@UcElemDT1@@V?$allocator@UcElemDT1@@@_STL@@@_STL@@QAEPAUcElemDT1@@PAU3@0@Z
// @place 009BBA43 ?_M_fill_insert@?$vector@UcElemAT1@@V?$allocator@UcElemAT1@@@_STL@@@_STL@@QAEXPAUcElemAT1@@IABU3@@Z
