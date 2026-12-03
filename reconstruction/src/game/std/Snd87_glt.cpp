// GL driver: std::find over the extension list (HasExtension), /O2 copy.
#include "GLDriver.h"
namespace nSGLGL
{
template <int N> struct cAnch91
{
	static bool Has(cGDriver *d, const char *name) { return d->HasExtension(name); }
};
template struct cAnch91<0>;
}
// @place 0087E350 ??$__find@PAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@_STL@@PBD@_STL@@YAPAV?$basic_string@DV?$char_traits@D@_STL@@V?$allocator@D@2@@0@PAV10@0ABQBDABUrandom_access_iterator_tag@0@@Z
