#include <algorithm>

#define SLOT(n) virtual void vfn_0x##n();   // slots are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct tVertex   // vertex format 1
{
	float x, y, z;
	unsigned int color;
};
struct cS3DMatrix
{
	float m[4][4];
	void SetColumn(int column, float x, float y, float z, float w)
	{
		m[0][column] = x;
		m[1][column] = y;
		m[2][column] = z;
		m[3][column] = w;
	}
	void SetIdentity()
	{
		SetColumn(0, 1.0f, 0.0f, 0.0f, 0.0f);
		SetColumn(1, 0.0f, 1.0f, 0.0f, 0.0f);
		SetColumn(2, 0.0f, 0.0f, 1.0f, 0.0f);
		SetColumn(3, 0.0f, 0.0f, 0.0f, 1.0f);
	}
};
// Render states packed in 64 bits (as in SetRenderState, 0x7D5310).
struct cSC4PackedRenderState
{
	unsigned int low, high;
	cSC4PackedRenderState() : low(0), high(0) {}
	void Set(unsigned char lighting, int depthWrite, int cullFace, unsigned char depthTest, int blend, int textureCount,
		unsigned char alphaTest, int depthFunction, int sourceBlend, int destinationBlend, int alphaFunction,
		float alphaReference, int firstEnvironment, int secondEnvironment);   // 0x7D2B50
};
class cIGZGDriver
{
public:
	SLOT4(0) SLOT4(1) SLOT(20) SLOT(24) SLOT(28)
	virtual void Clear(unsigned int mask);                                         // +0x2c
	virtual void ClearColor(float red, float green, float blue, float alpha);      // +0x30
	SLOT(34) SLOT(38)
	virtual void ClearStencil(int value);                                          // +0x3c
	SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9)
	virtual void MatrixMode(int mode);                                             // +0xa0
	SLOT(a4)
	virtual void LoadIdentity();                                                   // +0xa8
	SLOT(ac) SLOT(b0)
	virtual void Enable(int capability);                                           // +0xb4
};
class SC4DrawContext
{
public:
	void SetDefaultRenderState();                                          // 0x7D5230
	void SetRenderState(const cSC4PackedRenderState *state);               // 0x7D4530
	void SetModelTransform(const cS3DMatrix *transform);                   // 0x7D4B80
	void SetVertexBuffer(int format, int count, const tVertex *vertices);  // 0x7D2970
	void ResetTextures();                                                  // 0x7D2750
	void DrawPrimsArrays(int type, int first, int count);                  // 0x7FC2D0
	void ResetModelViewTransform();                                        // 0x7D2D20
	void SetRenderMode(int mode);                                          // 0x7D4480
	void DrawIndexedPrims(int type, int count, const unsigned short *indices);   // 0x7D29F0

	char pad_0x00[0x30];
	cIGZGDriver *mDriver;                  // +0x30
};
class cISC43DRender
{
public:
	SLOT4(0) SLOT4(1) SLOT(20) SLOT(24)
	virtual SC4DrawContext *GetDrawContext();                              // +0x28
	SLOT(2c) SLOT4(3) SLOT4(4) SLOT4(5)
	virtual void vfn_0x60();                                               // +0x60
	SLOT(64)
	virtual void vfn_0x68();                                               // +0x68
};
class cISC4City
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b) SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f)
	SLOT4(10) SLOT4(11) SLOT4(12) SLOT4(13) SLOT4(14) SLOT4(15) SLOT(160) SLOT(164) SLOT(168)
	virtual float CellWidthX();                                            // +0x16c
	virtual float CellWidthZ();                                            // +0x170
	virtual int CellCountX();                                              // +0x174
	virtual int CellCountZ();                                              // +0x178
};
class cISTETerrain
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT(30) SLOT(34)
	virtual float GetAltitudeAtVertex(int x, int z);                         // +0x38
	SLOT(3c) SLOT4(4) SLOT4(5) SLOT4(6) SLOT(70)
	virtual float GetSeaLevel();                                           // +0x74
	SLOT(78) SLOT(7c) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b) SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f) SLOT4(10) SLOT(110) SLOT(114)
	virtual bool IsTriangulationFlipped(int x, int z);                              // +0x118
};
extern cISC43DRender *DAT_00b43dd0;
extern cISC4City *DAT_00b43cec;
extern cISTETerrain *DAT_00b43cf4;
extern const unsigned int gBorderColors[];                 // 0xAA2B84, by distance to the city border
extern const unsigned short gFlippedCellIndices[];         // 0xAA2B78
extern const unsigned short gCellIndices[];                // 0xAA2B6C

#pragma code_seg(".text$005DCCF0")
// Draws the two outermost rings of cells with the border colors. Member names are inferred from the calls.
void SC4RenderRegionBorderMasks()
{
	SC4DrawContext *context = DAT_00b43dd0->GetDrawContext();
	cISC4City *city = DAT_00b43cec;
	cISTETerrain *terrain = DAT_00b43cf4;
	int lastX = city->CellCountX() - 1;
	int lastZ = city->CellCountZ() - 1;
	float cellWidthX = city->CellWidthX();
	float cellWidthZ = city->CellWidthZ();

	cSC4PackedRenderState state;
	state.Set(1, 0, 1, 0, 1, 0, 1, 3, 1, 1, -1, -1.0f, -1, -1);
	context->mDriver->ClearStencil(1);
	context->mDriver->ClearColor(0.0f, 0.0f, 1.0f, 1.0f);
	context->mDriver->Clear(0x4000);
	context->SetDefaultRenderState();
	context->SetRenderState(&state);
	cS3DMatrix transform;
	transform.SetIdentity();
	context->SetModelTransform(&transform);

	tVertex vertices[4];
	context->SetVertexBuffer(1, 4, vertices);
	context->ResetTextures();
	vertices[0].color = vertices[1].color = vertices[2].color = vertices[3].color = 0;
	context->mDriver->MatrixMode(1);
	context->mDriver->LoadIdentity();
	context->mDriver->MatrixMode(0);
	context->mDriver->LoadIdentity();
	context->mDriver->Enable(4);
	vertices[0].x = -1.0f;
	vertices[0].y = -1.0f;
	vertices[0].z = 0.97759944f;
	vertices[1].x = 1.0f;
	vertices[1].y = -1.0f;
	vertices[1].z = 0.97759944f;
	vertices[2].x = -1.0f;
	vertices[2].y = 1.0f;
	vertices[2].z = 0.97759944f;
	vertices[3].x = 1.0f;
	vertices[3].y = 1.0f;
	vertices[3].z = 0.97759944f;
	context->DrawPrimsArrays(1, 0, 4);
	DAT_00b43dd0->vfn_0x60();

	context->SetDefaultRenderState();
	context->ResetModelViewTransform();
	context->SetRenderMode(12);
	float seaLevel = terrain->GetSeaLevel();
	for (int x = 0; x <= lastX; ++x)
	{
		for (int z = 0; z <= lastZ; ++z)
		{
			int distance = std::min(std::min(x, z), std::min(lastX - x, lastZ - z));
			if (distance < 2)
			{
				vertices[0].color = vertices[1].color = vertices[2].color = vertices[3].color = gBorderColors[distance];
				vertices[0].x = x * cellWidthX;
				vertices[0].y = std::max((int)seaLevel, (int)terrain->GetAltitudeAtVertex(x, z));
				vertices[0].z = z * cellWidthZ;
				vertices[1].x = x * cellWidthX;
				vertices[1].y = std::max((int)seaLevel, (int)terrain->GetAltitudeAtVertex(x, z + 1));
				vertices[1].z = (z + 1) * cellWidthZ;
				vertices[2].x = (x + 1) * cellWidthX;
				vertices[2].y = std::max((int)seaLevel, (int)terrain->GetAltitudeAtVertex(x + 1, z));
				vertices[2].z = z * cellWidthZ;
				vertices[3].x = (x + 1) * cellWidthX;
				vertices[3].y = std::max((int)seaLevel, (int)terrain->GetAltitudeAtVertex(x + 1, z + 1));
				vertices[3].z = (z + 1) * cellWidthZ;
				context->DrawIndexedPrims(0, 6, terrain->IsTriangulationFlipped(x, z) ? gFlippedCellIndices : gCellIndices);
			}
		}
	}
	DAT_00b43dd0->vfn_0x68();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
