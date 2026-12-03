// flags: o1
// STLport std::set<unsigned, L<1>> members at 0x00876F57 (clear) and 0x0087703D
// (destructor); the neighbours _M_erase (0x876F2A), _M_insert (0x876F80) and
// the constructors are placed by STLInstances2.cpp.
#include <set>

typedef unsigned int u32;
template <int K> struct L { bool operator()(u32 a, u32 b) const { return a < b; } };
template class std::set<u32, L<1> >;
// @place 00876F57 ?clear@?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$L@$00@@V?$allocator@I@2@@_STL@@QAEXXZ
// @place 0087703D ??1?$_Rb_tree@IIU?$_Identity@I@_STL@@U?$L@$00@@V?$allocator@I@2@@_STL@@QAE@XZ
