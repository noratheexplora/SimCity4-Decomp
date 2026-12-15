// @place 00818D20 ??$__uninitialized_fill_n@PAU?$pair@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@V12@@_STL@@IU12@@_STL@@YAPAU?$pair@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@V12@@0@PAU10@IABU10@ABU__false_type@0@@Z
#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
#include <memory>
#include <utility>
typedef std::pair<std::string, std::string> P818_00818D20;
template P818_00818D20 *std::uninitialized_fill_n<P818_00818D20 *, unsigned int, P818_00818D20>(P818_00818D20 *, unsigned int, const P818_00818D20 &);

// submitted: ploppable-llama; model claude-opus-5-5
