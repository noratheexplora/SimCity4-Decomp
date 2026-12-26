#include <vector>
#include "gzcom.h"

extern float DAT_00b4b3c8;                           // start value of the vectors

// The assignment is the one of the integrated copy assignment of the record, 0x00735820
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other)
	{
		if (&other != this)
			*this = other.p;
		return *this;
	}
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};

struct tTextureData
{
	uint32_t handle;
};
class cOverlayTexture
{
public:
	tTextureData *data;
	void AddRef();                                   // 0x004664A0
	void Release();                                  // 0x008090E0
};
class cIOverlayResource : public cIGZUnknown
{
public:
};
#define SLOTS8(n) virtual void s##n##0() = 0; virtual void s##n##1() = 0; virtual void s##n##2() = 0; virtual void s##n##3() = 0; \
	virtual void s##n##4() = 0; virtual void s##n##5() = 0; virtual void s##n##6() = 0; virtual void s##n##7() = 0;
struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(const cRZRect &o) : left(o.left), top(o.top), right(o.right), bottom(o.bottom) {}
	int CellCount() const { return (bottom - top + 1) * (right - left + 1); }
};
class cITerrainView : public cIGZUnknown             // TODO(layout): slots 3 to 52 are placeholders
{
public:
	SLOTS8(1) SLOTS8(2) SLOTS8(3) SLOTS8(4) SLOTS8(5) SLOTS8(6)
	virtual void vfn_0xcc() = 0;
	virtual void vfn_0xd0() = 0;
	virtual int CountVisibleCells(const cRZRect &cells) = 0;                              // +0xd4
};

struct cS3DVector4
{
	float x, y, z, w;
	cS3DVector4() : x(DAT_00b4b3c8), y(DAT_00b4b3c8), z(DAT_00b4b3c8), w(DAT_00b4b3c8) {}
	cS3DVector4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
	cS3DVector4(const cS3DVector4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
	cS3DVector4 &operator=(const cS3DVector4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
	cS3DVector4 operator*(float s) const { return cS3DVector4(x * s, y * s, z * s, w * s); }
	float operator[](int i) const { return (&x)[i]; }
	float &operator[](int i) { return (&x)[i]; }
};
// codegen-only: __forceinline on the constructor of cS3DMatrix4 (plain inline: three calls) and on the products; in 0x0073A1B0 plain inline
// left the products as calls, the binary has none.
struct cS3DMatrix4
{
	cS3DVector4 rows[4];
	__forceinline cS3DMatrix4(const cS3DVector4 &row0, const cS3DVector4 &row1, const cS3DVector4 &row2, const cS3DVector4 &row3)
	{
		rows[0] = row0;
		rows[1] = row1;
		rows[2] = row2;
		rows[3] = row3;
	}
};
// "column" points to the first element of a matrix column
inline float Dot(const cS3DVector4 &row, const float *column)
{
	return row.x * column[0] + (row.y * column[4] + row.z * column[8]) + row.w * column[12];
}
__forceinline cS3DVector4 operator*(const cS3DVector4 &row, const cS3DMatrix4 &m)
{
	const float *columns = &m.rows[0].x;
	return cS3DVector4(Dot(row, columns), Dot(row, columns + 1), Dot(row, columns + 2), Dot(row, columns + 3));
}
__forceinline cS3DMatrix4 operator*(const cS3DMatrix4 &a, const cS3DMatrix4 &b)
{
	return cS3DMatrix4(a.rows[0] * b, a.rows[1] * b, a.rows[2] * b, a.rows[3] * b);
}

struct tVec2
{
	float x, y;
	tVec2() {}
	tVec2(float ax, float ay) : x(ax), y(ay) {}
	tVec2(const tVec2 &o) : x(o.x), y(o.y) {}
	tVec2 &operator*=(float factor) { x *= factor; y *= factor; return *this; }
};
struct tGraphicsStates
{
	char pad_0x00[0x20];
	int overlayState[1];                             // +0x20, passed by address
};
struct tTextureCombiner
{
	int field_0x00, field_0x04, field_0x08;
};
class SC4DrawContext
{
public:
	void SetRenderState(const void *state);                             // 0x007D4530
	void SetTexColor(const cS3DVector4 &color);                         // 0x007D30B0
	void EnableAlphaTestFlag(int on);                                   // 0x007D3E90
	void SetAlphaFunc(int function, float reference);                   // 0x007D2F50
	void SetTexFiltering(int minimum, int magnify, int stage);          // 0x007D4280
	void SetTexCombiner(const tTextureCombiner &combiner, int stage);   // 0x007D3030
	void EnableTextureStateFlag(int on, int stage);                     // 0x007D3EF0
	void SetTexture(uint32_t handle, int stage);                        // 0x007D4070
	void SetTexWrapModes(int u, int v, int stage);                      // 0x007D41E0
	void SetDepthOffset(int offset);                                    // 0x007D4480
	void SetTexTransform4(const cS3DMatrix4 &transform, int stage);     // 0x007D4340
};
class cISC4LightingManager
{
public:
	virtual void vfn_0x00() = 0; virtual void vfn_0x04() = 0; virtual void vfn_0x08() = 0;
	SLOTS8(1)
	virtual void vfn_0x2c() = 0; virtual void vfn_0x30() = 0; virtual void vfn_0x34() = 0;
	virtual void GetLight(float &alpha, float &alphaReference, cS3DVector4 &color) = 0;     // +0x38
	virtual float GetBrightness(const tVec2 &position) = 0;                                 // +0x3c
};
class cISC43DRender
{
public:
	virtual void vfn_0x00() = 0;
	SLOTS8(1)
	virtual cISC4LightingManager *GetLightingManager() = 0;                                 // +0x24
};
extern cISC43DRender *DAT_00b43dd0;
extern bool DAT_00b0d4cc;                            // overlays take the light of their place

struct tOverlay                                      // 0xB4 bytes
{
	tOverlay();                                      // 0x00735F40
	tOverlay(const tOverlay &other);                 // 0x007359F0

	bool HasFlag(int bit) const { return ((flags >> bit) & 1) != 0; }

	int next;
	uint32_t flags;                                  // +0x04
	uint8_t drawMode;                                // +0x08
	short field_0x0a;
	cRZRect cells;                                   // +0x0c
	cS3DMatrix4 textureTransform;                     // +0x1c
	cS3DMatrix4 inverseTransform;                     // +0x5c
	float alpha;                                     // +0x9c
	float color[3];                                  // +0xa0
	cRZAutoRefCount<cOverlayTexture> texture;        // +0xac
	cRZAutoRefCount<cIOverlayResource> resource;     // +0xb0
};
struct tRingDecal                                    // 0x24 bytes
{
	int next;
	int overlays[8];
};

// A pool of slots; both list ends are -1 when it is empty.
template <class T> struct tSlotPool
{
	std::vector<T> slots;
	int firstFree;
	int lastFree;

	int Add(const T &value);                         // 0x0073AEC0, 0x00739EC0, 0x00739FC0
};

class cSTEOverlayManager
{
public:
	virtual void vfn_0x00() = 0;
	void Draw(const cS3DMatrix4 &viewTransform, SC4DrawContext &context, const std::vector<int> &visible);
	void DrawVisibleCells(SC4DrawContext &context, const cRZRect &cells);     // 0x007356D0
	void DrawCells(SC4DrawContext &context, const cRZRect &cells);            // 0x00735720

	char pad_0x04[0x15 - 4];
	bool field_0x15;
	bool cullsCells;                                 // +0x16
	int field_0x18;
	int drawMode;                                    // +0x1c, 4 draws shadows
	int field_0x20;
	tGraphicsStates *states;                         // +0x24
	char pad_0x28[0x38 - 0x28];
	tTextureCombiner textureCombiner;                // +0x38
	tTextureCombiner maskCombiner;                   // +0x44
	tTextureCombiner shadowMaskCombiner;             // +0x50
	char pad_0x5c[0x64 - 0x5c];
	float cellSize;                                  // +0x64
	float cellsPerMetre;                             // +0x68
	char pad_0x6c[0x78 - 0x6c];
	cRZRect bounds;                                  // +0x78
	cRZAutoRefCount<cITerrainView> view;             // +0x88
	cRZAutoRefCount<cIGZUnknown> field_0x8c;
	cRZAutoRefCount<cIGZUnknown> textures;      // +0x90
	int field_0x94;
	tSlotPool<tOverlay> overlays;                    // +0x98
	tSlotPool<int> decals;                           // +0xac
	tSlotPool<tRingDecal> ringDecals;                // +0xc0
	cOverlayTexture *maskTexture;                    // +0xd4
	int field_0xd8;
	int drawnCount;                                  // +0xdc
};

// cSTEOverlayManager::Draw: draws the overlays in "visible" on the terrain.
#pragma code_seg(".text$00736BF0")
void cSTEOverlayManager::Draw(const cS3DMatrix4 &viewTransform, SC4DrawContext &context, const std::vector<int> &visible)
{
	if (visible.empty())
		return;
	context.SetRenderState(states->overlayState);
	cS3DVector4 color;
	float alphaReference;
	cISC4LightingManager *projector = DAT_00b43dd0->GetLightingManager();
	projector->GetLight(color.w, alphaReference, color);
	context.SetTexColor(color);
	float alpha = color.w;
	if (alphaReference > 0.0)
	{
		context.EnableAlphaTestFlag(1);
		context.SetAlphaFunc(6, alpha * alphaReference);
	}
	else
		context.EnableAlphaTestFlag(0);

	bool drawsShadows = drawMode == 4;
	context.SetTexFiltering(1, 1, 0);
	context.SetTexCombiner(textureCombiner, 0);
	if (maskTexture)
	{
		int stage = 1;
		if (drawsShadows)
			stage = 0;
		context.EnableTextureStateFlag(1, stage);
		context.SetTexture(maskTexture->data->handle, stage);
		context.SetTexFiltering(0, 0, stage);
		context.SetTexWrapModes(2, 2, stage);
		if (drawsShadows)
			context.SetTexCombiner(shadowMaskCombiner, stage);
		else
			context.SetTexCombiner(maskCombiner, stage);
	}
	context.SetDepthOffset(3);

	drawnCount = 0;
	for (uint32_t i = 0; i < visible.size(); i++)
	{
		const tOverlay &overlay = overlays.slots[visible[i]];
		if (overlay.next != -1 || (overlay.flags & 9) != 9)
			continue;
		if (!drawsShadows)
		{
			context.SetTexture(overlay.texture->data->handle, 0);
			if (overlay.HasFlag(1))
				context.SetTexWrapModes(3, 3, 0);
			else
				context.SetTexWrapModes(2, 2, 0);
			context.SetTexTransform4(viewTransform * overlay.textureTransform, 0);
			context.SetTexTransform4(viewTransform * overlay.inverseTransform, 1);
			if (DAT_00b0d4cc)
			{
				tVec2 center(overlay.cells.left + overlay.cells.right, overlay.cells.top + overlay.cells.bottom);
				center *= cellSize * 0.5;
				color.w = alpha;
				if (!cullsCells)
					color.w *= projector->GetBrightness(center);
				if (color.w < 0.05)
					continue;
				if (alphaReference > 0.0)
					context.SetAlphaFunc(6, color.w * alphaReference);
				context.SetTexColor(color);
			}
		}
		else
			context.SetTexTransform4(viewTransform * overlay.inverseTransform, 0);

		if (cullsCells)
		{
			cRZRect cells = overlay.cells;
			if (view->CountVisibleCells(cells) < overlay.cells.CellCount())
			{
				DrawVisibleCells(context, overlay.cells);
				drawnCount++;
				continue;
			}
		}
		DrawCells(context, overlay.cells);
		drawnCount++;
	}
	context.EnableTextureStateFlag(0, 1);
}
#pragma code_seg()
// cleaner: real overlay, matrix and draw context types shared with 0073A1B0 instead of generated types
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00736BF0
