// flags: o1
// f13: STL sweep for 0x995-0x99A.
#include <map>
#include <list>
#include <vector>
#include <string>
#include <utility>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
class cIGZWin;
typedef unsigned int u32;
template class std::map<u32, cRZAutoRefCount<cIGZUnknown> >;
template class std::list<cRZAutoRefCount<cIGZUnknown> >;
template class std::list<u32>;
template class std::vector<unsigned short>;
template class std::vector<std::pair<u32, u32> >;
template class std::basic_string<char>;
template class std::list<cIGZWin *>;
// @place 0099A5B6 ?_M_erase@?$_Rb_tree@IU?$pair@$$CBIV?$cRZAutoRefCount@VcIGZUnknown@@@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$cRZAutoRefCount@VcIGZUnknown@@@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$cRZAutoRefCount@VcIGZUnknown@@@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBIV?$cRZAutoRefCount@VcIGZUnknown@@@@@_STL@@@2@@Z
// @place 0099A61A ?clear@?$_Rb_tree@IU?$pair@$$CBIV?$cRZAutoRefCount@VcIGZUnknown@@@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$cRZAutoRefCount@VcIGZUnknown@@@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$cRZAutoRefCount@VcIGZUnknown@@@@@_STL@@@2@@_STL@@QAEXXZ
// @place 0099A667 ??1?$_Rb_tree@IU?$pair@$$CBIV?$cRZAutoRefCount@VcIGZUnknown@@@@@_STL@@U?$_Select1st@U?$pair@$$CBIV?$cRZAutoRefCount@VcIGZUnknown@@@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$cRZAutoRefCount@VcIGZUnknown@@@@@_STL@@@2@@_STL@@QAE@XZ
// @place 0099D291 ?push_back@?$list@PAVcIGZWin@@V?$allocator@PAVcIGZWin@@@_STL@@@_STL@@QAEXABQAVcIGZWin@@@Z
