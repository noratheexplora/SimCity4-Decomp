extern float gDefaultComponent;   // 0x00B4E324, the value a new vector gets
#include <new>
#include <stdlib.h>
struct cS3DVector3
{
	cS3DVector3() { Fill(gDefaultComponent); }
	cS3DVector3(float x, float y, float z) { component[0] = x; component[1] = y; component[2] = z; }
	// (as in the matched 0x005A8ED0: the value is read again for every component)
	void Fill(const float &value) { for (int i = 0; i < 3; ++i) component[i] = value; }
	float component[3];
};

struct cS3DBoundingBox
{
	bool IsEmpty() const { return min[0] > max[0]; }
	float min[3];
	float max[3];
};

struct sRenderState
{
	sRenderState() : bits(0), field_0x04(0) {}
	unsigned int bits;
	unsigned int field_0x04;
};

class cMeshData;
class cS3DColor;

class cS3DMeshBuilder
{
public:
	cS3DMeshBuilder();                                                // 0x008012F0
	~cS3DMeshBuilder();
	void Reset();                                                     // 0x00801660
	cS3DMeshBuilder &SetScale(const cS3DVector3 &value);              // 0x00800F80, sets +0x0c
	cS3DMeshBuilder &SetColor(const cS3DColor &color);                // 0x00800F60, sets +0x24
	cMeshData *Mesh();                                                // 0x00801140
private:
	char pad_0x00[0x3c];                                              // TODO(layout): members are in the source of 0x008012F0
};

void GetBoxCorners(const cS3DBoundingBox &box, cS3DVector3 *corners); // 0x00800FA0
void AddBoxLines(cS3DMeshBuilder *builder, const cS3DVector3 *corners);   // 0x008014D0

class SC4DrawContext
{
public:
	void DrawBoundingBox(const cS3DBoundingBox &box, const cS3DColor &color);
	void SetRenderState(const sRenderState &state);                   // 0x007D4530
	void RenderMesh(cMeshData *mesh);                                 // 0x007D4A80
};

// The original has three function-local statics (state, a flag, builder). They are spelled out here (guard,
// constructor, atexit) because the build binds the compiler's name _$E2 for the exit function elsewhere.
extern unsigned int lineStateGuard;            // 0x00B4E320, one bit per static
extern sRenderState lineState;                 // 0x00B4E318
extern bool isLineStateSet;                    // 0x00B4E314
extern cS3DMeshBuilder lineBuilder;            // 0x00B4E2D8
void __cdecl Dtor_00A7EB20();                  // destroys the builder

#pragma code_seg(".text$007D5030")
void SC4DrawContext::DrawBoundingBox(const cS3DBoundingBox &box, const cS3DColor &color)
{
	if (!(lineStateGuard & 1))
	{
		lineStateGuard |= 1;
		new (&lineState) sRenderState;
	}
	if (!isLineStateSet)
	{
		isLineStateSet = true;
		lineState.bits = 0x20a8197;
		lineState.field_0x04 = 0x1e1fe3ff;
	}
	if (!(lineStateGuard & 2))
	{
		lineStateGuard |= 2;
		new (&lineBuilder) cS3DMeshBuilder;
		atexit(Dtor_00A7EB20);
	}
	if (!box.IsEmpty())
	{
		lineBuilder.Reset();
		lineBuilder.SetScale(cS3DVector3(0.25f, 0.5f, 1.0f));
		lineBuilder.SetColor(color);
		cS3DVector3 corners[8];
		GetBoxCorners(box, corners);
		AddBoxLines(&lineBuilder, corners);
		SetRenderState(lineState);
		RenderMesh(lineBuilder.Mesh());
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
