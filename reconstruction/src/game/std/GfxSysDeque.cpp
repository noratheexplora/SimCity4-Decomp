// f13: STL sweep for the /O2 part (deque of 20-byte elements with a vector).
#include <deque>
#include <vector>
struct sEl { std::vector<int> v; unsigned a, b; };
template class std::deque<sEl>;
// @place 00990F20 ?_M_initialize_map@?$_Deque_base@UsEl@@V?$allocator@UsEl@@@_STL@@@_STL@@IAEXI@Z
// @place 009915C0 ??$__destroy_aux@U?$_Deque_iterator@UsEl@@U?$_Nonconst_traits@UsEl@@@_STL@@@_STL@@@_STL@@YAXU?$_Deque_iterator@UsEl@@U?$_Nonconst_traits@UsEl@@@_STL@@@0@0ABU__false_type@0@@Z
// @place 00991600 ??1?$deque@UsEl@@V?$allocator@UsEl@@@_STL@@@_STL@@QAE@XZ
