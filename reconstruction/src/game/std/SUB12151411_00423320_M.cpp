#include <vector>
namespace _STL { template <> struct _OKToMemCpy<unsigned int, unsigned int> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
template void std::vector<unsigned int>::_M_fill_insert(unsigned int*, size_t, const unsigned int&);
// @place 00423320 ?_M_fill_insert@?$vector@IV?$allocator@I@_STL@@@_STL@@QAEXPAIIABI@Z
// submitted: ploppable-llama; model claude-opus-5-5
