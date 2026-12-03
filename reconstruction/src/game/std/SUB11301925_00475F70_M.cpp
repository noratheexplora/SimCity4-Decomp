//@@block 00475F70
#include <list>
struct X_475F70 { X_475F70(const X_475F70 &); int d[2]; };
struct E_475F70 { int a; X_475F70 b; };
typedef std::list<E_475F70> L_475F70;
template void L_475F70::_M_insert_dispatch(L_475F70::iterator, L_475F70::const_iterator, L_475F70::const_iterator, const std::__false_type &);
// @place 00475F70 ??$_M_insert_dispatch@U?$_List_iterator@UE_475F70@@U?$_Const_traits@UE_475F70@@@_STL@@@_STL@@@?$list@UE_475F70@@V?$allocator@UE_475F70@@@_STL@@@_STL@@QAEXU?$_List_iterator@UE_475F70@@U?$_Nonconst_traits@UE_475F70@@@_STL@@@1@U?$_List_iterator@UE_475F70@@U?$_Const_traits@UE_475F70@@@_STL@@@1@1ABU__false_type@1@@Z
// submitted: wave3-c; model claude-opus-5-5
