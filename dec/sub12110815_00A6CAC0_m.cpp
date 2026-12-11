#include <deque>
#include <vector>
struct E24_A6CD60 { int a, b, c, d, e, f; E24_A6CD60() {} };
struct T20_A6CD60 { std::vector<E24_A6CD60> v; int x, y; };
template void std::_Deque_iterator_base<T20_A6CD60>::_M_advance(int);
// @place 00A6CAC0 ?_M_advance@?$_Deque_iterator_base@UT20_A6CD60@@@_STL@@QAEXH@Z
template void std::deque<T20_A6CD60>::_M_push_back_aux_v(const T20_A6CD60&);
// @place 00A6CD60 ?_M_push_back_aux_v@?$deque@UT20_A6CD60@@V?$allocator@UT20_A6CD60@@@_STL@@@_STL@@IAEXABUT20_A6CD60@@@Z
template void std::deque<T20_A6CD60>::clear();
// @place 00A6CE10 ?clear@?$deque@UT20_A6CD60@@V?$allocator@UT20_A6CD60@@@_STL@@@_STL@@QAEXXZ
// submitted: c4-a; model opus
