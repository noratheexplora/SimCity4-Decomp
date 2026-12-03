// flags: o1
// STLport instances for the cGZWinPie family element vectors (names inferred).
#include <stddef.h>
#include <vector>
#include <new>
#include "cRZString.h"

struct cElemAT0
{
	uint8_t b0, b1;
	int32_t i4;
	uint8_t b8;
	int32_t iC;
	int32_t i10;
	cRZString s;   // +0x14
	cElemAT0();
	cElemAT0(const cElemAT0 &o);
	cElemAT0 &operator=(const cElemAT0 &o);
};

struct cElemBT0
{
	uint8_t b0;
	int32_t i4;
	uint8_t b8;
	int32_t iC;
	int32_t i10;
	cRZString s;   // +0x14
	cElemBT0();   // 0x009B74CE
	cElemBT0(const cElemBT0 &o);
	cElemBT0 &operator=(const cElemBT0 &o);
};

struct cElemCT0
{
	uint8_t b0;
	int32_t i4;
	int32_t i8;
	cRZString s;   // +0xC
	uint8_t b20;
	cElemCT0();   // 0x009B74F0
	cElemCT0(const cElemCT0 &o);
	cElemCT0 &operator=(const cElemCT0 &o);
};

struct cElemDT0
{
	int32_t i0, i4;
	cRZString s;   // +8
	cElemDT0();   // 0x009B750D
	cElemDT0(const cElemDT0 &o);
	cElemDT0 &operator=(const cElemDT0 &o);   // 0x009BA38F
};

template class std::vector<cElemAT0>;
template class std::vector<cElemBT0>;
template class std::vector<cElemCT0>;
template class std::vector<cElemDT0>;

// @place 009B6605 ??0?$_Vector_base@UcElemAT0@@V?$allocator@UcElemAT0@@@_STL@@@_STL@@QAE@IABV?$allocator@UcElemAT0@@@1@@Z
// @place 009B6605 ??0?$_Vector_base@UcElemBT0@@V?$allocator@UcElemBT0@@@_STL@@@_STL@@QAE@IABV?$allocator@UcElemBT0@@@1@@Z
// @place 009B6638 ??0?$_Vector_base@UcElemCT0@@V?$allocator@UcElemCT0@@@_STL@@@_STL@@QAE@IABV?$allocator@UcElemCT0@@@1@@Z
// @place 009B68DD ??$uninitialized_fill_n@PAUcElemAT0@@IU1@@_STL@@YAPAUcElemAT0@@PAU1@IABU1@@Z
// @place 009B68DD ??$uninitialized_fill_n@PAUcElemBT0@@IU1@@_STL@@YAPAUcElemBT0@@PAU1@IABU1@@Z
// @place 009B68DD ??$uninitialized_fill_n@PAUcElemCT0@@IU1@@_STL@@YAPAUcElemCT0@@PAU1@IABU1@@Z
// @place 009B68DD ??$uninitialized_fill_n@PAUcElemDT0@@IU1@@_STL@@YAPAUcElemDT0@@PAU1@IABU1@@Z
// @place 009B95EB ??$__destroy_aux@PAUcElemCT0@@@_STL@@YAXPAUcElemCT0@@0ABU__false_type@0@@Z
// @place 009B9606 ??$__destroy_aux@PAUcElemDT0@@@_STL@@YAXPAUcElemDT0@@0ABU__false_type@0@@Z
// @place 009B9686 ?erase@?$vector@UcElemAT0@@V?$allocator@UcElemAT0@@@_STL@@@_STL@@QAEPAUcElemAT0@@PAU3@0@Z
// @place 009B9686 ?erase@?$vector@UcElemBT0@@V?$allocator@UcElemBT0@@@_STL@@@_STL@@QAEPAUcElemBT0@@PAU3@0@Z
// @place 009B9686 ?erase@?$vector@UcElemCT0@@V?$allocator@UcElemCT0@@@_STL@@@_STL@@QAEPAUcElemCT0@@PAU3@0@Z
// @place 009B9686 ?erase@?$vector@UcElemDT0@@V?$allocator@UcElemDT0@@@_STL@@@_STL@@QAEPAUcElemDT0@@PAU3@0@Z
// @place 009B9AFA ??$__uninitialized_copy@PAUcElemDT0@@PAU1@@_STL@@YAPAUcElemDT0@@PAU1@00ABU__false_type@0@@Z
// @place 009B9AFA ??$__uninitialized_copy@PBUcElemDT0@@PAU1@@_STL@@YAPAUcElemDT0@@PBU1@0PAU1@ABU__false_type@0@@Z
// @place 009BA7AF ??$fill@PAUcElemBT0@@U1@@_STL@@YAXPAUcElemBT0@@0ABU1@@Z
// @place 009BA7CC ??$fill@PAUcElemCT0@@U1@@_STL@@YAXPAUcElemCT0@@0ABU1@@Z
// @place 009BA7E9 ??$fill@PAUcElemDT0@@U1@@_STL@@YAXPAUcElemDT0@@0ABU1@@Z
// @place 009BA8CE ??$__copy_backward@PAUcElemDT0@@PAU1@H@_STL@@YAPAUcElemDT0@@PAU1@00ABUrandom_access_iterator_tag@0@PAH@Z
// @place 009BA900 ??$__copy@PAUcElemDT0@@PAU1@H@_STL@@YAPAUcElemDT0@@PAU1@00ABUrandom_access_iterator_tag@0@PAH@Z
// @place 009BA900 ??$__copy@PBUcElemDT0@@PAU1@H@_STL@@YAPAUcElemDT0@@PBU1@0PAU1@ABUrandom_access_iterator_tag@0@PAH@Z
// @place 009BAD9B ??$__copy_backward_ptrs@PAUcElemDT0@@PAU1@@_STL@@YAPAUcElemDT0@@PAU1@00ABU__false_type@0@@Z
// @place 009BADB8 ??$__copy_ptrs@PBUcElemDT0@@PAU1@@_STL@@YAPAUcElemDT0@@PBU1@0PAU1@ABU__false_type@0@@Z
// @place 009BADD5 ??$fill@PAUcElemAT0@@U1@@_STL@@YAXPAUcElemAT0@@0ABU1@@Z
