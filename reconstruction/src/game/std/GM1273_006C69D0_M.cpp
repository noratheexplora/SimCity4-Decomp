//@@block 006C69D0
#include <deque>
#include <algorithm>
struct gm1273_Occ_6C69D0;
typedef std::deque<gm1273_Occ_6C69D0 *>::iterator gm1273_It_6C69D0;
#pragma code_seg(".text$006C69D0")
namespace std {
template <>
gm1273_It_6C69D0 find(gm1273_It_6C69D0 __first, gm1273_It_6C69D0 __last, gm1273_Occ_6C69D0 * const &__val)
{
	return __find(__first, __last, __val, iterator_traits<gm1273_It_6C69D0>::iterator_category());
}
}
#pragma code_seg()


