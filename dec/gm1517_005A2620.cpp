//@@block 005A2620
#include <map>
struct K_2620 { int a, b; };
bool __cdecl operator<(const K_2620 &, const K_2620 &);
typedef std::pair<const K_2620, unsigned> V_2620;
typedef std::_Rb_tree<K_2620, V_2620, std::_Select1st<V_2620>, std::less<K_2620>, std::allocator<V_2620> > T_2620;
template <> std::pair<T_2620::iterator, bool> T_2620::insert_unique(const V_2620 &__v)
{
  _Link_type __y = this->_M_header._M_data;
  _Link_type __x = _M_root();
  bool __comp = true;
  while (__x != 0) {
    __y = __x;
    __comp = _M_key_compare(std::_Select1st<V_2620>()(__v), _S_key(__x));
    __x = __comp ? _S_left(__x) : _S_right(__x);
  }
  iterator __j = iterator(__y);
  if (__comp)
    if (__j == begin())
      return std::pair<iterator,bool>(_M_insert(__x, __y, __v), true);
    else
      --__j;
  if (_M_key_compare(_S_key(__j._M_node), std::_Select1st<V_2620>()(__v)))
    return std::pair<iterator,bool>(_M_insert(__x, __y, __v), true);
  return std::pair<iterator,bool>(__j, false);
}

// @place 005A2620 ?insert_unique@?$_Rb_tree@UK_2620@@U?$pair@$$CBUK_2620@@I@_STL@@U?$_Select1st@U?$pair@$$CBUK_2620@@I@_STL@@@3@U?$less@UK_2620@@@3@V?$allocator@U?$pair@$$CBUK_2620@@I@_STL@@@3@@_STL@@QAE?AU?$pair@U?$_Rb_tree_iterator@U?$pair@$$CBUK_2620@@I@_STL@@U?$_Nonconst_traits@U?$pair@$$CBUK_2620@@I@_STL@@@2@@_STL@@_N@2@ABU?$pair@$$CBUK_2620@@I@2@@Z


