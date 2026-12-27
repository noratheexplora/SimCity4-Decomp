// cLevelCellVertices (007565F0, types of the merged 0x00756350): the compiler's own copy constructor of the four vertices of a terrain cell.
// It is emitted out of line through a select-any anchor, as in 0x004B24C0; in the game the callers are the
// range copy and fill functions 0x00756650 and 0x00756690.
// Both texture coordinate pairs need a copy constructor of their own: as plain floats, as plain structs or as an array the loop differs.
#include <new>

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
};

struct cTexCoord
{
	float u, v;
	cTexCoord(const cTexCoord &other) : u(other.u), v(other.v) {}
};

struct cTerrainVertex                 // 0x20 bytes
{
	cS3DVector3 mPosition;
	unsigned int mColor;              // +0x0c
	cTexCoord mTexCoord1;             // +0x10
	cTexCoord mTexCoord2;             // +0x18
};

struct cLevelCellVertices
{
	cTerrainVertex mCorners[4];
};

template <int N> struct cAnchor
{
	static cLevelCellVertices *Copy(cLevelCellVertices *target, const cLevelCellVertices &source) { return new (target) cLevelCellVertices(source); }
};
template struct cAnchor<0>;
// @place 007565F0 ??0cLevelCellVertices@@QAE@ABU0@@Z
// submitted: noratheexplora; model Claude Opus 5.6
