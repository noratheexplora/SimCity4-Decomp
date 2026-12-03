// flags: o1
// vector<sDevRec> helpers (0x2C-byte records with a copy ctor): same instances as the @place hints of dec/f19_snd1.cpp, standalone.
#include <vector>
#include <stddef.h>
struct sDevRec91
{
	char pad[0x2C];
	sDevRec91() {}
	sDevRec91(const sDevRec91 &o);   // 0x008750AE
	~sDevRec91();                    // 0x00875041
};
template class std::vector<sDevRec91>;
// @place 00875120 ??$__uninitialized_fill_n@PAUsDevRec91@@IU1@@_STL@@YAPAUsDevRec91@@PAU1@IABU1@ABU__false_type@0@@Z
// @place 008750F7 ??$__uninitialized_copy@PBUsDevRec91@@PAU1@@_STL@@YAPAUsDevRec91@@PBU1@0PAU1@ABU__false_type@0@@Z
// @place 008750F7 ??$__uninitialized_copy@PAUsDevRec91@@PAU1@@_STL@@YAPAUsDevRec91@@PAU1@00ABU__false_type@0@@Z
// @place 00875148 ??$__destroy_aux@PAUsDevRec91@@@_STL@@YAXPAUsDevRec91@@0ABU__false_type@0@@Z
// @place 00875148 ??$__destroy@PAUsDevRec91@@U1@@_STL@@YAXPAUsDevRec91@@00@Z
// @place 00875148 ??$_Destroy@PAUsDevRec91@@@_STL@@YAXPAUsDevRec91@@0@Z
