#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
// The game's STLport fills char ranges with the generic fill_n loop (cl turns it into rep stos behind an n > 0 test).
namespace _STL { template <> inline char* fill_n<unsigned int>(char* __first, unsigned int __n, const char& __val) { for ( ; __n > 0; --__n, ++__first) *__first = __val; return __first; } }
//@@block 00442A80
template std::string& std::string::append(size_t, char);
// @place 00442A80 ?append@?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@QAEAAV12@ID@Z
// submitted: ploppable-llama; model claude-opus-5-5
