// NM 0041E270 STLport operator+(const string&, const char*): the real instantiation compiles to MATCH (173 B) but check says WRONG for _M_range_initialize<char*> (game copy 0x00408420 vs framework 0x00933F57); needs that name in ep1/place/gamecopies.txt (orchestrator). diff 4 -> 0 bytes
#include <string>
template std::string _STL::operator+(const std::string &, const char *);
// @place 0041E270 ??$?HDV?$char_traits@D@_STL@@V?$allocator@D@1@@_STL@@YA?AV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@ABV10@PBD@Z
