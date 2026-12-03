// std::copy of the 0x28-byte pixel format records (nSGLDX7, names inferred).
#include <algorithm>
typedef unsigned int uint32_t;

namespace nSGLDX7
{
struct sPixFmtC
{
	uint32_t maskA, maskR, maskG, maskB;
	uint32_t flags, fourCC, bitCount;
	uint32_t pad[3];
};

template sPixFmtC *_STL::__copy<const sPixFmtC *, sPixFmtC *, int>(const sPixFmtC *, const sPixFmtC *, sPixFmtC *, const _STL::random_access_iterator_tag &, int *);
template sPixFmtC *_STL::__copy<sPixFmtC *, sPixFmtC *, int>(sPixFmtC *, sPixFmtC *, sPixFmtC *, const _STL::random_access_iterator_tag &, int *);
}
// @place 0088D2D0 ??$__copy@PBUsPixFmtC@nSGLDX7@@PAU12@H@_STL@@YAPAUsPixFmtC@nSGLDX7@@PBU12@0PAU12@ABUrandom_access_iterator_tag@0@PAH@Z
// @place 0088D2D0 ??$__copy@PAUsPixFmtC@nSGLDX7@@PAU12@H@_STL@@YAPAUsPixFmtC@nSGLDX7@@PAU12@00ABUrandom_access_iterator_tag@0@PAH@Z
