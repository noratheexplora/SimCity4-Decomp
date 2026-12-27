// cSC4PathView: draws a path as a ribbon with mitred joints, and the arrow heads at its ends. DrawArrowhead moves the end of the
// path back to the base of the head.
#include <deque>
#include <algorithm>
#include <math.h>
#pragma intrinsic(sqrt)

typedef unsigned int uint32_t;

extern const float DAT_00b4e370;                     // the default component of a vector

struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3() : x(DAT_00b4e370), y(DAT_00b4e370), z(DAT_00b4e370) {}
	cS3DVector3(float x, float y, float z) : x(x), y(y), z(z) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator/(float f) const { float inverse = 1.0f / f; return cS3DVector3(x * inverse, y * inverse, z * inverse); }
	void Set(float a, float b, float c) { x = a; y = b; z = c; }
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
	// a running sum in the order y, z, x, as in the matched 0x00545840
	float LengthSquared() const { float sum = y * y; sum += z * z; sum += x * x; return sum; }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	void Normalize() { float inverse = 1.0f / Length(); x *= inverse; y *= inverse; z *= inverse; }
};
inline cS3DVector3 operator*(const cS3DVector3 &v, float f) { return cS3DVector3(v.x * f, v.y * f, v.z * f); }
struct tVertex                                       // 0x18 bytes
{
	cS3DVector3 position;
	uint32_t color;
	float u, v;
	tVertex() {}
	// the binary computes the sum of the coordinates and multiplies it by zero for u
	void Set(const cS3DVector3 &p, uint32_t c) { position = p; color = c; u = (p.x + p.y + p.z) * 0.0f; v = 0.0f; }
	void Set(const cS3DVector3 &p, uint32_t c, float newU, float newV) { position = p; color = c; u = newU; v = newV; }
};
struct tTexture
{
	void **handle;
};
class SC4DrawContext
{
public:
	void SetRenderState(const void *state);                                    // 0x007D4530
	void SetTexture(void *texture, uint32_t stage);                            // 0x007D4070
	void SetTextureWrap(int u, int v, uint32_t stage);                         // 0x007D41E0
	void DrawPrimitives(int type, int format, uint32_t count, const void *vertices);   // 0x007D2990
};
struct tPath
{
	enum { kArrowAtStart = 1, kArrowAtEnd = 2 };

	uint32_t color;
	uint32_t flags;
	int field_0x08;
	std::deque<cS3DVector3> points;                  // +0x0c
	tTexture *texture;                               // +0x34
	float textureScale;                              // +0x38
};
class cSC4PathView
{
public:
	void DrawPath(SC4DrawContext *context, tPath *path);
	bool DrawArrowhead(SC4DrawContext *context, cS3DVector3 &tip, const cS3DVector3 &from, uint32_t color);   // 0x007DD0D0
	void CalcButtEnds(const cS3DVector3 &from, const cS3DVector3 &to, cS3DVector3 &left, cS3DVector3 &right);       // 0x007DCE60
	void CalcMiterJoint(const cS3DVector3 &before, const cS3DVector3 &from, const cS3DVector3 &to,
		cS3DVector3 &left, cS3DVector3 &right);                                // 0x007DCF20

	char pad_0x00[0x10];
	float halfWidth;                                 // +0x10
	char pad_0x14[8];
	int plainState[2];                               // +0x1c
	int texturedState[2];                            // +0x24
};


// The bodies of all three callees are visible to DrawPath, as in the original file: cl then knows that no callee keeps the
// address of a point, and the loads of the next point (0x007DD592, 0x007DD599, 0x007DD5A0) move above the stores before them.
// With any one of the three only declared the order stays wrong. The first two are integrated; inline only so that this file
// does not define them a second time.
// 0x007DCE60 (integrated)
inline void cSC4PathView::CalcButtEnds(const cS3DVector3 &from, const cS3DVector3 &to, cS3DVector3 &left, cS3DVector3 &right)
{
	cS3DVector3 direction = to - from;
	cS3DVector3 normal(direction.z, 0.0f, -direction.x);
	normal.Normalize();
	float width = halfWidth;
	cS3DVector3 side = normal * width;
	left = side + from;
	right = from - side;
}

// 0x007DCF20 (integrated)
inline void cSC4PathView::CalcMiterJoint(const cS3DVector3 &before, const cS3DVector3 &from, const cS3DVector3 &to, cS3DVector3 &left, cS3DVector3 &right)
{
	float inverse;
	cS3DVector3 direction1 = from - before;
	cS3DVector3 normal1(direction1.z, 0.0f, -direction1.x);
	inverse = 1.0f / (float)sqrt(normal1.x * normal1.x + normal1.z * normal1.z);
	normal1.x *= inverse;
	normal1.y *= inverse;
	normal1.z *= inverse;
	cS3DVector3 direction2 = to - from;
	cS3DVector3 normal2(direction2.z, 0.0f, -direction2.x);
	float inverse2 = 1.0f / (float)sqrt(normal2.x * normal2.x + normal2.z * normal2.z);
	normal2.x *= inverse2;
	normal2.y *= inverse2;
	normal2.z *= inverse2;
	cS3DVector3 miter = (normal2 + normal1) * 0.5f;
	float scale = miter.x * miter.x + miter.y * miter.y + miter.z * miter.z;
	if (scale < 0.0001)
	{
		left = normal2 + from;
		right = from - normal2;
		return;
	}
	scale = halfWidth / scale;
	miter.x *= scale;
	miter.y *= scale;
	miter.z *= scale;
	left = miter + from;
	right = from - miter;
}

#pragma code_seg(".text$007DD0D0")
bool cSC4PathView::DrawArrowhead(SC4DrawContext *context, cS3DVector3 &tip, const cS3DVector3 &from, uint32_t color)
{
	float length = (float)sqrt((from - tip).LengthSquared());
	float size = std::min((float)(halfWidth * 4.5), length - halfWidth);
	if (size < halfWidth)
		return false;
	cS3DVector3 base = tip + (from - tip) * size / length;

	// the difference is computed a second time for the normal (0x007DD1BC)
	cS3DVector3 direction(from[0] - tip[0], from[1] - tip[1], from[2] - tip[2]);
	cS3DVector3 normal(direction.z, 0.0f, -direction.x);
	normal.Normalize();
	cS3DVector3 left = base - normal * halfWidth * 2.0f;
	float width = halfWidth;                         // as in the matched CalcButtEnds (0x007DCE60)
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
#pragma code_seg(".text$007DD410")
void cSC4PathView::DrawPath(SC4DrawContext *context, tPath *path)
{
	uint32_t color = path->color;
	uint32_t vertexCount = path->points.size() * 2;
	tVertex *vertices = static_cast<tVertex *>(operator new[](vertexCount * sizeof(tVertex)));
	tVertex *vertex = vertices;
	if (vertexCount >= 4)
	{
		float scale = path->textureScale / (halfWidth * 2.0f);
		context->SetRenderState(plainState);
		int index = 0;
		cS3DVector3 current, previous, beforePrevious, left, right;
		std::deque<cS3DVector3>::iterator it = path->points.begin();
		float distance = 0.0f;
		cS3DVector3 along(0.0f, 0.0f, 0.0f);
		float offset = 0.0f;
		std::deque<cS3DVector3>::iterator last = path->points.end();
		for (; it != last; ++it, ++index)
		{
			beforePrevious = previous;
			previous = current;
			current = *it;
			if (index == 0)
				continue;
			if (index == 1)
			{
				if (path->flags & tPath::kArrowAtStart)
					DrawArrowhead(context, previous, current, color);
				CalcButtEnds(previous, current, left, right);
			}
			else
				CalcMiterJoint(beforePrevious, previous, current, left, right);
			cS3DVector3 delta = current - previous;
			float length = delta.Length();
			float perUnit = scale / length;
			along.Set(delta[0] * perUnit, delta[1] * perUnit, delta[2] * perUnit);
			offset = distance - along.Dot(previous);
			vertex->Set(left, color, along.Dot(left) + offset, 0.0f);
			++vertex;
			vertex->Set(right, color, along.Dot(right) + offset, 1.0f);
			++vertex;
			distance += length * scale;
		}
		if (path->flags & tPath::kArrowAtEnd)
			DrawArrowhead(context, current, previous, color);
		CalcButtEnds(current, previous, right, left);
		vertex[0].Set(left, color, along.Dot(left) + offset, 0.0f);
		vertex[1].Set(right, color, along.Dot(right) + offset, 1.0f);
		if (path->texture)
		{
			context->SetRenderState(texturedState);
			context->SetTexture(*path->texture->handle, 0);
			context->SetTextureWrap(3, 3, 0);
		}
		context->DrawPrimitives(1, 10, vertexCount, vertices);
		if (path->texture)
			context->SetRenderState(plainState);
		operator delete[](vertices);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
