// STLport list<E>::operator=. The element holds a real std::set (its inline operator= calls the
// out-of-line _Rb_tree::operator=), which fixes the argument register rotation.
#include <list>
#include <vector>
#include <set>
struct lua_State;
struct Key_B130 { unsigned long id; bool operator<(const Key_B130 &o) const { return id < o.id; } };
struct E_B130 { char c; std::set<Key_B130> s; std::vector<lua_State *> v; int d0, d1, d2, d3, d4, d5; };
typedef std::list<E_B130> L_B130;
template L_B130 &L_B130::operator=(const L_B130 &);
// @place 0070B130 ??4?$list@UE_B130@@V?$allocator@UE_B130@@@_STL@@@_STL@@QAEAAV01@ABV01@@Z
// submitted: ploppable-llama; model claude-opus-5-5
