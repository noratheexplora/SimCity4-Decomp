// @place 00527920 ??$_S_sort@VE527@@V?$allocator@VE527@@@_STL@@P6A_NABV1@0@Z@_STL@@YAXAAV?$list@VE527@@V?$allocator@VE527@@@_STL@@@0@P6A_NABVE527@@1@Z@Z
//@@block 00527920
#include <list>
#include <string>
struct I527 { virtual void q(); virtual void AddRef(); virtual void Release(); };
struct R527 { I527 *p; ~R527() { if (p) p->Release(); } };
class E527 { public: R527 a; R527 b; int c; };
typedef bool (*Cmp527)(const E527 &, const E527 &);
typedef _STL::list<E527, _STL::allocator<E527> > RZList_527920;
__forceinline void Transfer_527920(_STL::_List_node_base *__position, _STL::_List_node_base *__first, _STL::_List_node_base *__last)
{
  if (__position != __last) {
    __last->_M_prev->_M_next = __position;
    __first->_M_prev->_M_next = __last;
    __position->_M_prev->_M_next = __first;
    _STL::_List_node_base *__tmp = __position->_M_prev;
    __position->_M_prev = __last->_M_prev;
    __last->_M_prev = __first->_M_prev;
    __first->_M_prev = __tmp;
  }
}
__forceinline void Splice_527920(RZList_527920 &__to, RZList_527920::iterator __position, RZList_527920::iterator __i)
{
  RZList_527920::iterator __j = __i;
  ++__j;
  if (__position == __i || __position == __j) return;
  Transfer_527920(__position._M_node, __i._M_node, __j._M_node);
}
template <>
void _STL::_S_sort<E527, _STL::allocator<E527>, Cmp527>(RZList_527920 &__that, Cmp527 __comp)
{
  if (__that._M_node._M_data->_M_next != __that._M_node._M_data &&
      (__that._M_node._M_data->_M_next)->_M_next != __that._M_node._M_data) {
    RZList_527920 __carry;
    RZList_527920 __counter[64];
    int __fill = 0;
    while (!__that.empty()) {
      Splice_527920(__carry, __carry.begin(), __that.begin());
      int __i = 0;
      while (__i < __fill && !__counter[__i].empty()) {
        _S_merge(__counter[__i], __carry, __comp);
        __carry.swap(__counter[__i++]);
      }
      __carry.swap(__counter[__i]);
      if (__i == __fill) ++__fill;
    }
    for (int __i = 1; __i < __fill; ++__i)
      _S_merge(__counter[__i], __counter[__i-1], __comp);
    __that.swap(__counter[__fill-1]);
  }
}






