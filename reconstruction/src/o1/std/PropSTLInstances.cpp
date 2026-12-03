// flags: o1
// STLport instances of the 0x98xxxx framework area: trees (id -> pointer) with
// their erase/clear/destructor, a string-keyed pair, a vector<string>::erase and
// deque helpers. Element types are stand-ins (only size/copy semantics matter).
#include <string>
#include <map>
#include <vector>
#include <deque>
#include <utility>
typedef unsigned int u32;
struct f15A1 {};
struct f15A2 {};
struct f15A3 {};
struct f15D1 {};
struct f15D2 {};
template class std::map<u32, f15A1 *>;
template class std::map<u32, f15A2 *>;
template class std::map<u32, f15A3 *>;
template class std::vector<std::string>;
template class std::deque<f15D1 *>;
template class std::deque<f15D2 *>;
template class std::map<u32, std::string>;
// @place 00981219 ?_M_erase@?$_Rb_tree@IU?$pair@$$CBIPAUf15A1@@@_STL@@U?$_Select1st@U?$pair@$$CBIPAUf15A1@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIPAUf15A1@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBIPAUf15A1@@@_STL@@@2@@Z
// @place 00981338 ?clear@?$_Rb_tree@IU?$pair@$$CBIPAUf15A1@@@_STL@@U?$_Select1st@U?$pair@$$CBIPAUf15A1@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIPAUf15A1@@@_STL@@@2@@_STL@@QAEXXZ
// @place 009813D6 ??1?$_Rb_tree@IU?$pair@$$CBIPAUf15A1@@@_STL@@U?$_Select1st@U?$pair@$$CBIPAUf15A1@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIPAUf15A1@@@_STL@@@2@@_STL@@QAE@XZ
// @place 00981246 ?_M_erase@?$_Rb_tree@IU?$pair@$$CBIPAUf15A2@@@_STL@@U?$_Select1st@U?$pair@$$CBIPAUf15A2@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIPAUf15A2@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBIPAUf15A2@@@_STL@@@2@@Z
// @place 00981361 ?clear@?$_Rb_tree@IU?$pair@$$CBIPAUf15A2@@@_STL@@U?$_Select1st@U?$pair@$$CBIPAUf15A2@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIPAUf15A2@@@_STL@@@2@@_STL@@QAEXXZ
// @place 009813ED ??1?$_Rb_tree@IU?$pair@$$CBIPAUf15A2@@@_STL@@U?$_Select1st@U?$pair@$$CBIPAUf15A2@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIPAUf15A2@@@_STL@@@2@@_STL@@QAE@XZ
// @place 00984298 ?_M_erase@?$_Rb_tree@IU?$pair@$$CBIPAUf15A3@@@_STL@@U?$_Select1st@U?$pair@$$CBIPAUf15A3@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIPAUf15A3@@@_STL@@@2@@_STL@@AAEXPAU?$_Rb_tree_node@U?$pair@$$CBIPAUf15A3@@@_STL@@@2@@Z
// @place 009842C5 ?clear@?$_Rb_tree@IU?$pair@$$CBIPAUf15A3@@@_STL@@U?$_Select1st@U?$pair@$$CBIPAUf15A3@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIPAUf15A3@@@_STL@@@2@@_STL@@QAEXXZ
// @place 00984325 ??1?$_Rb_tree@IU?$pair@$$CBIPAUf15A3@@@_STL@@U?$_Select1st@U?$pair@$$CBIPAUf15A3@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIPAUf15A3@@@_STL@@@2@@_STL@@QAE@XZ
// @place 0098439D ?_M_insert@?$_Rb_tree@IU?$pair@$$CBIPAUf15A3@@@_STL@@U?$_Select1st@U?$pair@$$CBIPAUf15A3@@@_STL@@@2@U?$less@I@2@V?$allocator@U?$pair@$$CBIPAUf15A3@@@_STL@@@2@@_STL@@AAE?AU?$_Rb_tree_iterator@U?$pair@$$CBIPAUf15A3@@@_STL@@U?$_Nonconst_traits@U?$pair@$$CBIPAUf15A3@@@_STL@@@2@@2@PAU_Rb_tree_node_base@2@0ABU?$pair@$$CBIPAUf15A3@@@2@0@Z
// @place 00982BF4 ??0?$_Deque_base@PAUf15D1@@V?$allocator@PAUf15D1@@@_STL@@@_STL@@QAE@ABV?$allocator@PAUf15D1@@@1@I@Z
// @place 00982D6F ?_M_reserve_map_at_back@?$deque@PAUf15D1@@V?$allocator@PAUf15D1@@@_STL@@@_STL@@IAEXI@Z
// @place 0098138A ??$__copy_ptrs@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@PAV12@@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@00ABU__false_type@0@@Z
struct f180Ref { void *p; f180Ref &operator=(const f180Ref &); };   // 0x00969FEA
template f180Ref *_STL::__copy<f180Ref *, f180Ref *, int>(f180Ref *, f180Ref *, f180Ref *, const _STL::random_access_iterator_tag &, int *);
// @place 009813A7 ??$__copy@PAUf180Ref@@PAU1@H@_STL@@YAPAUf180Ref@@PAU1@00ABUrandom_access_iterator_tag@0@PAH@Z
