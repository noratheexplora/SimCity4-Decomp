// cSC4PathView::DrawArrow: draws the arrow head at one end of a path and moves that end back to the base of the head.
#include <math.h>
#include <algorithm>
#pragma intrinsic(sqrt)

typedef unsigned int uint32_t;

extern const float DAT_00b4e370;                     // the default component of a vector

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b4e370), y(DAT_00b4e370), z(DAT_00b4e370) {}
	cS3DVector3(float x, float y, float z) : x(x), y(y), z(z) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	cS3DVector3 operator/(float f) const { float inverse = 1.0f / f; return cS3DVector3(x * inverse, y * inverse, z * inverse); }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	void Normalize() { float inverse = 1.0f / Length(); x *= inverse; y *= inverse; z *= inverse; }
};
struct tVertex                                       // 0x18 bytes
{
	cS3DVector3 position;
	uint32_t color;
	float u, v;
	tVertex() {}
	// The binary computes the sum of the coordinates and multiplies it by zero for u.
	void Set(const cS3DVector3 &p, uint32_t c) { position = p; color = c; u = (p.x + p.y + p.z) * 0.0f; v = 0.0f; }
};
class SC4DrawContext
{
public:
	void DrawPrimitives(int type, int format, uint32_t count, const void *vertices);   // 0x007D2990
};
class cSC4PathView
{
public:
	bool DrawArrow(SC4DrawContext *context, cS3DVector3 &tip, const cS3DVector3 &from, uint32_t color);

	char pad_0x00[0x10];
	float halfWidth;                                 // +0x10
};

#pragma code_seg(".text$007DD0D0")
bool cSC4PathView::DrawArrow(SC4DrawContext *context, cS3DVector3 &tip, const cS3DVector3 &from, uint32_t color)
{
	float length = (from - tip).Length();
	float size = std::min((float)(halfWidth * 4.5), length - halfWidth);
	if (size < halfWidth)
		return false;
	cS3DVector3 base = tip + (from - tip) * size / length;

	cS3DVector3 direction = from - tip;
	cS3DVector3 normal(direction.z, 0.0f, -direction.x);
	normal.Normalize();
	cS3DVector3 left = base - normal * halfWidth * 2.0f;
	float width = halfWidth;                         // as in the matched CalcEnds (0x007DCE60)
	cS3DVector3 right = base + normal * width * 2.0f;

	tVertex vertices[3];
	vertices[0].Set(tip, color);
	vertices[1].Set(left, color);
	vertices[2].Set(right, color);
	context->DrawPrimitives(0, 10, 3, vertices);
	tip = base;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007DD0D0
