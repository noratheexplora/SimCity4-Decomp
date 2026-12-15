// @place 00818CA0 ??$__uninitialized_copy@PAU?$pair@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@V12@@_STL@@PAU12@@_STL@@YAPAU?$pair@V?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@V12@@0@PAU10@00ABU__false_type@0@@Z
#include <string>
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
#include <memory>
#include <utility>
typedef std::pair<std::string, std::string> P818_00818CA0;
template P818_00818CA0 *std::uninitialized_copy<P818_00818CA0 *, P818_00818CA0 *>(P818_00818CA0 *, P818_00818CA0 *, P818_00818CA0 *);

// submitted: ploppable-llama; model claude-opus-5-5
