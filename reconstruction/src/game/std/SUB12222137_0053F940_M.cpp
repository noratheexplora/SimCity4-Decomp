#include <vector>
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
template class std::vector<cS3DVector3>;
// @place 0053F940 ?insert@?$vector@UcS3DVector3@@V?$allocator@UcS3DVector3@@@_STL@@@_STL@@QAEPAUcS3DVector3@@PAU3@ABU3@@Z
// submitted: noratheexplora; model Claude Opus 5.6
