#include <deque>
#include <math.h>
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
	void Set(float a, float b, float c) { x = a; y = b; z = c; }
	float Dot(const cS3DVector3 &o) const { return x * o.x + (y * o.y + z * o.z); }
	float Length() const { return (float)sqrt(x * x + (y * y + z * z)); }
};
struct tVertex                                       // 0x18 bytes
{
	cS3DVector3 position;
	uint32_t color;
	float u, v;
	void Set(const cS3DVector3 &p, uint32_t c, float newU, float newV) { position = p; color = c; u = newU; v = newV; }
};
class cMaterial;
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
	void DrawArrow(SC4DrawContext *context, const cS3DVector3 &tip, const cS3DVector3 &from, uint32_t color);   // 0x007DD0D0
	void CalcEnds(const cS3DVector3 &from, const cS3DVector3 &to, cS3DVector3 &left, cS3DVector3 &right);       // 0x007DCE60
	void CalcMiterJoint(const cS3DVector3 &before, const cS3DVector3 &from, const cS3DVector3 &to,
		cS3DVector3 &left, cS3DVector3 &right);                                // 0x007DCF20

	char pad_0x00[0x10];
	float halfWidth;                                 // +0x10
	char pad_0x14[8];
	int plainState[2];                               // +0x1c
	int texturedState[2];                            // +0x24
};

#pragma code_seg(".text$007DD410")
void cSC4PathView::DrawPath(SC4DrawContext *context, tPath *path)
{
	uint32_t color = path->color;
	uint32_t vertexCount = path->points.size() * 2;
	tVertex *vertices = static_cast<tVertex *>(operator new[](vertexCount * sizeof(tVertex)));
	if (vertexCount >= 4)
	{
		tVertex *vertex = vertices;
		float scale = path->textureScale / (halfWidth * 2.0f);
		context->SetRenderState(plainState);
		cS3DVector3 current, previous, beforePrevious, left, right;
		std::deque<cS3DVector3>::iterator it = path->points.begin();
		std::deque<cS3DVector3>::iterator last = path->points.end();
		int index = 0;
		float distance = 0.0f;
		cS3DVector3 along(0.0f, 0.0f, 0.0f);
		float offset = 0.0f;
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
					DrawArrow(context, previous, current, color);
				CalcEnds(previous, current, left, right);
			}
			else
				CalcMiterJoint(beforePrevious, previous, current, left, right);
			cS3DVector3 delta(current.x - previous.x, current.y - previous.y, current.z - previous.z);
			float length = delta.Length();
			float perUnit = scale / length;
			along.Set(delta.x * perUnit, delta.y * perUnit, delta.z * perUnit);
			offset = distance - along.Dot(previous);
			vertex->Set(left, color, along.Dot(left) + offset, 0.0f);
			++vertex;
			vertex->Set(right, color, along.Dot(right) + offset, 1.0f);
			++vertex;
			distance += length * scale;
		}
		if (path->flags & tPath::kArrowAtEnd)
			DrawArrow(context, current, previous, color);
		CalcEnds(previous, current, left, right);
		vertex->Set(left, color, along.Dot(left) + offset, 0.0f);
		++vertex;
		vertex->Set(right, color, along.Dot(right) + offset, 1.0f);
		if (path->texture)
		{
			context->SetRenderState(texturedState);
			context->SetTexture(*path->texture->handle, 0);
			context->SetTextureWrap(3, 3, 0);
		}
		context->DrawPrimitives(1, 10, vertexCount, vertices);
		if (path->texture)
			context->SetRenderState(plainState);
	}
	operator delete[](vertices);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007DD410
