#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
//@@block 007789C0
template char* std::string::_M_insert_aux(char*, char);
// @place 007789C0 ?_M_insert_aux@?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@AAEPADPADD@Z
// submitted: ploppable-llama; model claude-opus-5-5
