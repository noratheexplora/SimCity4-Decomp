// @place 00531D90 ??$insert@U?$_Deque_iterator@UG259E3_00530630@@U?$_Const_traits@UG259E3_00530630@@@_STL@@@_STL@@@?$deque@UG259E3_00530630@@V?$allocator@UG259E3_00530630@@@_STL@@@_STL@@IAEXU?$_Deque_iterator@UG259E3_00530630@@U?$_Nonconst_traits@UG259E3_00530630@@@_STL@@@1@U?$_Deque_iterator@UG259E3_00530630@@U?$_Const_traits@UG259E3_00530630@@@_STL@@@1@1ABUforward_iterator_tag@1@@Z
#include <deque>
#include <memory>
struct G259E3_00530630 { char a[3]; };
typedef std::deque<G259E3_00530630> D;
template void D::insert<D::const_iterator>(D::iterator, D::const_iterator, D::const_iterator, const std::forward_iterator_tag&);
// submitted: draft7-c; model claude-opus-5-5
