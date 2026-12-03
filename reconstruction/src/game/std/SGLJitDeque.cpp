// @place 008EB800 ?_M_initialize_map@?$_Deque_base@Us12@@V?$allocator@Us12@@@_STL@@@_STL@@IAEXI@Z
// @place 008EBB10 ??$__destroy@U?$_Deque_iterator@Us12@@U?$_Nonconst_traits@Us12@@@_STL@@@_STL@@Us12@@@_STL@@YAXU?$_Deque_iterator@Us12@@U?$_Nonconst_traits@Us12@@@_STL@@@0@0PAUs12@@@Z
// @place 008EBCD0 ??1?$deque@Us12@@V?$allocator@Us12@@@_STL@@@_STL@@QAE@XZ
// @place 008EBD70 ?_M_push_back_aux_v@?$deque@Us12@@V?$allocator@Us12@@@_STL@@@_STL@@IAEXABUs12@@@Z
// @place 008EC1E0 ?_M_advance@?$_Deque_iterator_base@UsInst@@@_STL@@QAEXH@Z
// @place 008EC270 ?_M_initialize_map@?$_Deque_base@UsInst@@V?$allocator@UsInst@@@_STL@@@_STL@@IAEXI@Z
// @place 008EC340 ??$__copy_backward@U?$_Deque_iterator@UsInst@@U?$_Nonconst_traits@UsInst@@@_STL@@@_STL@@U12@H@_STL@@YA?AU?$_Deque_iterator@UsInst@@U?$_Nonconst_traits@UsInst@@@_STL@@@0@U10@00ABUrandom_access_iterator_tag@0@PAH@Z
// @place 008EC440 ??$__copy@U?$_Deque_iterator@UsInst@@U?$_Nonconst_traits@UsInst@@@_STL@@@_STL@@U12@H@_STL@@YA?AU?$_Deque_iterator@UsInst@@U?$_Nonconst_traits@UsInst@@@_STL@@@0@U10@00ABUrandom_access_iterator_tag@0@PAH@Z
// @place 008EC550 ??H?$_Deque_iterator@UsInst@@U?$_Nonconst_traits@UsInst@@@_STL@@@_STL@@QBE?AU01@H@Z
// @place 008EC5B0 ?_M_reallocate_map@?$deque@UsInst@@V?$allocator@UsInst@@@_STL@@@_STL@@IAEXI_N@Z
// @place 008EC6F0 ??$__destroy@U?$_Deque_iterator@UsInst@@U?$_Nonconst_traits@UsInst@@@_STL@@@_STL@@UsInst@@@_STL@@YAXU?$_Deque_iterator@UsInst@@U?$_Nonconst_traits@UsInst@@@_STL@@@0@0PAUsInst@@@Z
// @place 008EC750 ??$__copy_backward_aux@U?$_Deque_iterator@UsInst@@U?$_Nonconst_traits@UsInst@@@_STL@@@_STL@@U12@@_STL@@YA?AU?$_Deque_iterator@UsInst@@U?$_Nonconst_traits@UsInst@@@_STL@@@0@U10@00ABU__false_type@0@@Z
// @place 008EC7D0 ??$__copy_aux@U?$_Deque_iterator@UsInst@@U?$_Nonconst_traits@UsInst@@@_STL@@@_STL@@U12@@_STL@@YA?AU?$_Deque_iterator@UsInst@@U?$_Nonconst_traits@UsInst@@@_STL@@@0@U10@00ABU__false_type@0@@Z
// @place 008EC850 ??$copy_backward@U?$_Deque_iterator@UsInst@@U?$_Nonconst_traits@UsInst@@@_STL@@@_STL@@U12@@_STL@@YA?AU?$_Deque_iterator@UsInst@@U?$_Nonconst_traits@UsInst@@@_STL@@@0@U10@00@Z
// @place 008EC8D0 ??$copy@U?$_Deque_iterator@UsInst@@U?$_Nonconst_traits@UsInst@@@_STL@@@_STL@@U12@@_STL@@YA?AU?$_Deque_iterator@UsInst@@U?$_Nonconst_traits@UsInst@@@_STL@@@0@U10@00@Z
// @place 008EC950 ??1?$deque@UsInst@@V?$allocator@UsInst@@@_STL@@@_STL@@QAE@XZ
// @place 008EC9F0 ?erase@?$deque@UsInst@@V?$allocator@UsInst@@@_STL@@@_STL@@QAE?AU?$_Deque_iterator@UsInst@@U?$_Nonconst_traits@UsInst@@@_STL@@@2@U32@@Z
// @place 008ECC20 ?_M_push_back_aux_v@?$deque@UsInst@@V?$allocator@UsInst@@@_STL@@@_STL@@IAEXABUsInst@@@Z
#include <deque>
typedef unsigned char u8;
typedef unsigned int u32;

// One cell of an instruction's code bytes. The user-defined assignment makes sInst's
// implicit operator= memberwise (deque copy loops copy the 16 bytes one at a time).
struct sCell { u8 v; sCell &operator=(const sCell &o) { v = o.v; return *this; } };
struct sInst { u32 len; u32 id; sCell code[16]; u32 x0, x1, x2, x3; };
struct s12 { void *p; u32 a, b; };
typedef std::deque<sInst> DQ;
typedef std::deque<s12> DQ12;

template class std::deque<sInst>;
template class std::deque<s12>;

