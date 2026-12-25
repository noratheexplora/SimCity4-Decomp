#include <vector>
#include "gzcom.h"

extern const float DAT_00b4b3c8;                     // 0.0f, set at start-up
struct cS3DVector4
{
	float x, y, z, w;

	cS3DVector4() : x(DAT_00b4b3c8), y(DAT_00b4b3c8), z(DAT_00b4b3c8), w(DAT_00b4b3c8) {}   // 0x004B8860
	cS3DVector4(float x, float y, float z, float w) : x(x), y(y), z(z), w(w) {}
	cS3DVector4(const cS3DVector4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
	cS3DVector4 &operator=(const cS3DVector4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
	cS3DVector4 operator-() const { return cS3DVector4(-x, -y, -z, -w); }
};
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float x, float y, float z) : x(x), y(y), z(z) {}
};
inline float Determinant(float a, float b, float c, float d)
{
	return a * d - b * c;
}
inline float Determinant(float a1, float a2, float a3, float b1, float b2, float b3, float c1, float c2, float c3)
{
	cS3DVector3 minors(Determinant(b2, b3, c2, c3), Determinant(a3, a2, c3, c2), Determinant(a2, a3, b2, b3));
	return a1 * minors.x + b1 * minors.y + c1 * minors.z;
}
// The vector normal to three others
__forceinline cS3DVector4 Cross(const cS3DVector4 &a, const cS3DVector4 &b, const cS3DVector4 &c)
{
	cS3DVector4 result;
	result.x = Determinant(a.y, a.z, a.w, b.y, b.z, b.w, c.y, c.z, c.w);
	result.y = -Determinant(a.x, a.z, a.w, b.x, b.z, b.w, c.x, c.z, c.w);
	result.z = Determinant(a.x, a.y, a.w, b.x, b.y, b.w, c.x, c.y, c.w);
	result.w = -Determinant(a.x, a.y, a.z, b.x, b.y, b.z, c.x, c.y, c.z);
	return result;
}
// codegen-only: __forceinline on Cross, on Invert, on the default constructor and on the assignment; plain they stay calls, the binary has none.
struct cS3DMatrix4
{
	cS3DVector4 rows[4];

	__forceinline cS3DMatrix4() {}
	__forceinline cS3DMatrix4 &operator=(const cS3DMatrix4 &other)
	{
		rows[0] = other.rows[0];
		rows[1] = other.rows[1];
		rows[2] = other.rows[2];
		rows[3] = other.rows[3];
		return *this;
	}
	cS3DMatrix4(const cS3DVector4 &a, const cS3DVector4 &b, const cS3DVector4 &c, const cS3DVector4 &d)
	{
		rows[0] = a;
		rows[1] = b;
		rows[2] = c;
		rows[3] = d;
	}
	__forceinline void Invert()
	{
		cS3DVector4 a = Cross(rows[1], rows[2], rows[3]);
		cS3DVector4 b = -Cross(rows[0], rows[2], rows[3]);
		cS3DVector4 c = Cross(rows[0], rows[1], rows[3]);
		cS3DVector4 d = -Cross(rows[0], rows[1], rows[2]);
		float scale = 1.0f / (rows[0].x * a.x + rows[0].y * a.y + rows[0].z * a.z + rows[0].w * a.w);
		cS3DMatrix4 result(
			cS3DVector4(scale * a.x, scale * b.x, scale * c.x, scale * d.x),
			cS3DVector4(scale * a.y, scale * b.y, scale * c.y, scale * d.y),
			cS3DVector4(scale * a.z, scale * b.z, scale * c.z, scale * d.z),
			cS3DVector4(scale * a.w, scale * b.w, scale * c.w, scale * d.w));
		*this = result;
	}
};

struct tDriverCaps
{
	char pad_0x00[0x13c];
	bool supportsShadows;                            // +0x13c
	char pad_0x13d[0x15c - 0x13d];
	bool supportsDecals;                             // +0x15c
	char pad_0x15d[0x17c - 0x15d];
	bool supportsFullShadows;                        // +0x17c
	char pad_0x17d[0x39c - 0x17d];
	bool field_0x39c;
};
struct tDriverHolder
{
	char pad_0x00[0xc];
	tDriverCaps *caps;                               // +0x0c
};
class SC4DrawContext
{
public:
	void ResetModelViewTransform();                       // 0x007D2D20
	void GetModelViewTransform(cS3DMatrix4 *transform);   // 0x007D2730
	void ClearTexTransform(int stage);                    // 0x007D4420
	void SetDepthOffset(int offset);                      // 0x007D4480

	char pad_0x00[0x30];
	cIGZUnknown *driver;                             // +0x30
	char pad_0x34[4];
	tDriverHolder *holder;                           // +0x38
	char pad_0x3c[0xbc - 0x3c];
	int depthOffset;                                 // +0xbc
};
class cSTEVertBufExtn
{
public:
	void Release();                                  // 0x0075CA90
};
cSTEVertBufExtn *GetVertexBufferExtension(cIGZUnknown *driver);   // 0x0075CD40

struct tOverlay                                      // 0xB4 bytes
{
	int next;
	char pad_0x04[0xb4 - 4];
};
class cSTEOverlayManager
{
public:
	void CollectVisible(std::vector<int> &indices);   // 0x00738390
	void DrawDecals(const cS3DMatrix4 &viewTransform, SC4DrawContext *context, const std::vector<int> &indices);         // 0x00736790
	void DrawShadows(const cS3DMatrix4 &viewTransform, SC4DrawContext *context, const std::vector<int> &indices);        // 0x00736BF0
	void DrawShadowsRough(const cS3DMatrix4 &viewTransform, SC4DrawContext *context, const std::vector<int> &indices);   // 0x00737870
	void Render(SC4DrawContext *context);

	char pad_0x00[0x15];
	bool isStatic;                                   // +0x15
	char pad_0x16[2];
	int detail;                                      // +0x18
	char pad_0x1c[4];
	bool usesQuadTree;                               // +0x20
	char pad_0x21[0x94 - 0x21];
	cSTEVertBufExtn *vertexBuffer;                   // +0x94
	std::vector<tOverlay> overlays;                  // +0x98
};

// codegen-only: the binary calls clear (0x413E30) and push_back (0x7EBD30) here; with the header's bodies cl expands both
// (rel 0.66), so they stand here with the same bodies and noinline.
namespace std
{
#pragma code_seg(".text$00413E30")
	template <> __declspec(noinline) void vector<int>::clear()
	{
		erase(begin(), end());
	}
#pragma code_seg(".text$007EBD30")
	template <> __declspec(noinline) void vector<int>::push_back(const int &value)
	{
		if (_M_finish != _M_end_of_storage._M_data)
		{
			_Construct(_M_finish, value);
			++_M_finish;
		}
		else
			_M_insert_overflow(_M_finish, value, __true_type(), 1, true);
	}
#pragma code_seg()
}

#pragma code_seg(".text$00738A50")
void cSTEOverlayManager::Render(SC4DrawContext *context)
{
	if (isStatic && context->holder->caps->field_0x39c)
		return;

	cS3DMatrix4 transform;
	context->ResetModelViewTransform();
	context->GetModelViewTransform(&transform);
	transform.Invert();
	int depthOffset = context->depthOffset;

	static std::vector<int> visible;
	if (!isStatic && usesQuadTree)
		CollectVisible(visible);
	else
	{
		visible.clear();
		for (uint32_t i = 0; i < overlays.size(); ++i)
		{
			if (overlays[i].next == -1)
				visible.push_back(i);
		}
	}

	vertexBuffer = GetVertexBufferExtension(context->driver);
	if (!visible.empty())
	{
		if (context->holder->caps->supportsDecals)
			DrawDecals(transform, context, visible);
		if (!visible.empty())
		{
			if (context->holder->caps->supportsShadows)
			{
				if (detail > 2 && context->holder->caps->supportsFullShadows)
					DrawShadows(transform, context, visible);
				else
					DrawShadowsRough(transform, context, visible);
			}
		}
	}
	context->ClearTexTransform(0);
	context->SetDepthOffset(depthOffset);
	if (vertexBuffer)
	{
		vertexBuffer->Release();
		vertexBuffer = 0;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00738A50
// needs-merge-with: src/game/std/GM19_007EBD30_M.cpp src/game/std/GM268_00413E30_M.cpp
