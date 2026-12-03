// (default /O2 flags) STLport vector instances of the span helpers (0x932070 area)
#include <vector>
#include <algorithm>
typedef short int16_t;
typedef int int32_t;
struct cSpan
{
	cSpan() : y(0), left(0), right(0) {}
	cSpan(int32_t row, int32_t l, int32_t r) : y(row), left((int16_t)l), right((int16_t)r) {}
	cSpan(const cSpan &o) : y(o.y), left(o.left), right(o.right) {}
	int32_t y;
	int16_t left;
	int16_t right;
};
template class std::vector<cSpan>;
// @place 009320D0 ?reserve@?$vector@UcSpan@@V?$allocator@UcSpan@@@_STL@@@_STL@@QAEXI@Z
