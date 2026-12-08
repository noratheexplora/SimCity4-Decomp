// @place 00530CC0 ??$_M_insert_aux@U?$_Deque_iterator@USeg_00530CC0@@U?$_Const_traits@USeg_00530CC0@@@_STL@@@_STL@@@?$deque@USeg_00530CC0@@V?$allocator@USeg_00530CC0@@@_STL@@@_STL@@IAEXU?$_Deque_iterator@USeg_00530CC0@@U?$_Nonconst_traits@USeg_00530CC0@@@_STL@@@1@U?$_Deque_iterator@USeg_00530CC0@@U?$_Const_traits@USeg_00530CC0@@@_STL@@@1@1I@Z
#include <deque>
#pragma pack(push, 1)
struct Seg_00530CC0 { short a; char b; };
#pragma pack(pop)
typedef std::deque<Seg_00530CC0> Dq_00530CC0;
template void Dq_00530CC0::_M_insert_aux<Dq_00530CC0::const_iterator>(Dq_00530CC0::iterator, Dq_00530CC0::const_iterator, Dq_00530CC0::const_iterator, Dq_00530CC0::size_type);
// submitted: f6-a; model claude-fable-5-2
// improves: 00530CC0
