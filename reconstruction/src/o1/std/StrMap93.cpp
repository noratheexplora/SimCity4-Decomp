// flags: o1
// STLport instance used by the GZWin code: map<unsigned, cRZString> default constructor.
#include <string>
#include <map>
#include <utility>
typedef unsigned int u32;
template <int K> struct L { bool operator()(u32 a, u32 b) const { return a < b; } };
#include "cRZString.h"
template class std::map<u32, cRZString, L<2> >;
// @place 009561DC ??0?$map@IVcRZString@@U?$L@$01@@V?$allocator@U?$pair@$$CBIVcRZString@@@_STL@@@_STL@@@_STL@@QAE@XZ
