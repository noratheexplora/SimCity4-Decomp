#include <vector>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

// Vector, matrix and overlay record as in the sibling 0x00737D40
extern float DAT_00b4b3c8;                           // start value of the vectors

struct cS3DVector4
{
	float x, y, z, w;
	cS3DVector4() : x(DAT_00b4b3c8), y(DAT_00b4b3c8), z(DAT_00b4b3c8), w(DAT_00b4b3c8) {}
	cS3DVector4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
	cS3DVector4(const cS3DVector4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
	cS3DVector4 &operator=(const cS3DVector4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
	float operator[](int i) const { return (&x)[i]; }
	float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix4
{
	cS3DVector4 rows[4];
	cS3DMatrix4() {}
	// codegen-only: __forceinline (the plain form is called, not expanded)
	__forceinline cS3DMatrix4(const cS3DVector4 &row0, const cS3DVector4 &row1, const cS3DVector4 &row2, const cS3DVector4 &row3)
	{
		rows[0] = row0;
		rows[1] = row1;
		rows[2] = row2;
		rows[3] = row3;
	}
	cS3DMatrix4 &operator=(const cS3DMatrix4 &o)
	{
		rows[0] = o.rows[0];
		rows[1] = o.rows[1];
		rows[2] = o.rows[2];
		rows[3] = o.rows[3];
		return *this;
	}
};
// codegen-only: __forceinline (the plain form is called, not expanded)
__forceinline cS3DVector4 operator*(const cS3DVector4 &row, const cS3DMatrix4 &m)
{
	return cS3DVector4(row.x * m.rows[0][0] + row.y * m.rows[1][0] + row.z * m.rows[2][0] + row.w * m.rows[3][0],
	                   row.x * m.rows[0][1] + row.y * m.rows[1][1] + row.z * m.rows[2][1] + row.w * m.rows[3][1],
	                   row.x * m.rows[0][2] + row.y * m.rows[1][2] + row.z * m.rows[2][2] + row.w * m.rows[3][2],
	                   row.x * m.rows[0][3] + row.y * m.rows[1][3] + row.z * m.rows[2][3] + row.w * m.rows[3][3]);
}
// codegen-only: __forceinline (the plain form is called, not expanded)
__forceinline cS3DMatrix4 operator*(const cS3DMatrix4 &a, const cS3DMatrix4 &b)
{
	return cS3DMatrix4(a.rows[0] * b, a.rows[1] * b, a.rows[2] * b, a.rows[3] * b);
}

class cISGLDriver
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual void vfn_0x88() = 0;
	virtual void vfn_0x8c() = 0;
	virtual void vfn_0x90() = 0;
	virtual void vfn_0x94() = 0;
	virtual void vfn_0x98() = 0;
	virtual void vfn_0x9c() = 0;
	virtual void vfn_0xa0() = 0;
	virtual void vfn_0xa4() = 0;
	virtual void vfn_0xa8() = 0;
	virtual void vfn_0xac() = 0;
	virtual void Enable(int capability) = 0;
	virtual void Disable(int capability) = 0;
	virtual bool IsEnabled(int capability) = 0;
};

class cISC4LightingManager
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void GetShadowSettings(float &strength, float &alpha, cS3DVector4 &color) = 0;
};
class cISC43DRender
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual cISC4LightingManager *GetLightingManager() = 0;
};
extern cISC43DRender *g3DRender;             // 0x00B43DD0

struct tRenderState { int pad_0x00[2]; };
class SC4DrawContext
{
public:
	void SetRenderState(const tRenderState &state);        // 0x007D4530
	void SetTexColor(const cS3DVector4 &color);            // 0x007D30B0, texture environment color, four floats
	void EnableAlphaTest(bool enable);                     // 0x007D3E90
	void SetAlphaFunc(int function, float reference);      // 0x007D2F50
	void SetTexture(int texture, int stage);               // 0x007D4070
	void SetTexFiltering(int minFilter, int magFilter, int stage);   // 0x007D4280
	void SetTexWrapModes(int u, int v, int stage);         // 0x007D41E0
	void SetTexCombiner(const void *combiner, int stage);  // 0x007D3030
	void SetDepthOffset(int offset);                       // 0x007D4480
	void SetTexTransform4(const cS3DMatrix4 &transform, int stage);  // 0x007D4340

	char pad_0x00[0x30];
	cISGLDriver *driver;                                   // +0x30
};

struct cRZRect { int left, top, right, bottom; };
struct tOverlay                                      // 0xB4 bytes
{
	int next;
	uint32_t flags;                                  // +0x04
	uint8_t drawMode;                                // +0x08
	short field_0x0a;
	cRZRect cells;                                   // +0x0c
	cS3DMatrix4 textureTransform;                     // +0x1c
	cS3DMatrix4 inverseTransform;                     // +0x5c
	float alpha;                                     // +0x9c
	float color[3];                                  // +0xa0
	void *texture;                                   // +0xac, counted reference
	void *resource;                                  // +0xb0, counted reference
};

// A pool of slots; both list ends are -1 when it is empty.
template <class T> struct tSlotPool
{
	std::vector<T> slots;
	int firstFree;
	int lastFree;
};

class cSTEOverlayManager
{
public:
	void DrawRect(SC4DrawContext *context, const cRZRect &cells);   // 0x00735720
	void DrawShadowsRough(const cS3DMatrix4 &viewTransform, SC4DrawContext *context, const std::vector<uint32_t> &indices);

	char pad_0x00[0x24];
	tRenderState *renderStates;                            // +0x24
	char pad_0x28[0x38 - 0x28];
	char shadowCombiner[0x60];                             // +0x38
	tSlotPool<tOverlay> overlays;                              // +0x98
	char pad_0xac[0xd4 - 0xac];
	int **shadowTextures;                                  // +0xd4
	int pad_0xd8;
	int drawnCount;                                        // +0xdc
};

#pragma code_seg(".text$00737870")
void cSTEOverlayManager::DrawShadowsRough(const cS3DMatrix4 &viewTransform, SC4DrawContext *context, const std::vector<uint32_t> &indices)
{
	if (indices.empty())
		return;
	context->SetRenderState(renderStates[4]);
	bool wasEnabled = context->driver->IsEnabled(7);
	context->driver->Enable(7);
	cS3DVector4 color;
	float alpha;
	g3DRender->GetLightingManager()->GetShadowSettings(color.w, alpha, color);
	context->SetTexColor(color);
	if (alpha > 0.0)
	{
		context->EnableAlphaTest(true);
		context->SetAlphaFunc(6, color.w * alpha);
	}
	else
	{
		context->EnableAlphaTest(false);
	}
	context->SetTexture(**shadowTextures, 0);
	context->SetTexFiltering(1, 1, 0);
	context->SetTexWrapModes(2, 2, 0);
	context->SetTexCombiner(shadowCombiner, 0);
	context->SetDepthOffset(3);
	drawnCount = 0;
	for (uint32_t i = 0; i < indices.size(); ++i)
	{
		uint32_t index = indices[i];
		if (overlays.slots[index].next == -1)
		{
			const tOverlay &overlay = overlays.slots[index];
			if ((overlay.flags & 9) == 9)
			{
				context->SetTexTransform4(viewTransform * overlay.inverseTransform, 0);
				DrawRect(context, overlay.cells);
				++drawnCount;
			}
		}
	}
	if (!wasEnabled)
		context->driver->Disable(7);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00737870
