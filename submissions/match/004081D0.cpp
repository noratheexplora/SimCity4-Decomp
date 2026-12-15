#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
//@@block 004081D0
template std::string& std::string::append<char*>(char*, char*, const std::forward_iterator_tag&);
// @place 004081D0 ??$append@PAD@?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@AAEAAV01@PAD0ABUforward_iterator_tag@1@@Z
// submitted: ploppable-llama; model claude-opus-5-5
