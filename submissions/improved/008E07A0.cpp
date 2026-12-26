// Software rasteriser (names inferred): draws a primitive list from the current vertex data. The first call after a change
// of the render state works out the effective state, then the vertices come from the vertex cache (0x008DFEC0).
#include <stddef.h>
#include <algorithm>
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
#define SC4_ASSERT(name, c) typedef char name[(c) ? 1 : -1]

struct sScreenVertex            // 0x18 bytes
{
	int x, y, z;
	uint32_t color;              // +0x0c
	int u, v;
};

struct sTransformedVertex       // 0x20 bytes
{
	float position[4];
	uint32_t color;              // +0x10
	uint32_t field_0x14;
	float u, v;                  // +0x18
};

struct sRenderState
{
	uint32_t flags, blend;
};

class cTextureTable
{
public:
	bool HasTexture(uint32_t texture);   // 0x008DE7F0
};

void __cdecl DrawTriangle(sTransformedVertex **vertices, uint8_t *clipFlags);          // 0x008EA0F0
void __cdecl DrawTriangleReversed(sTransformedVertex **vertices, uint8_t *clipFlags);  // 0x008EA140
void __cdecl DrawQuad(sTransformedVertex **vertices, uint8_t *clipFlags);              // 0x008EA1F0
void __cdecl DrawQuadReversed(sTransformedVertex **vertices, uint8_t *clipFlags);      // 0x008EA240

class cSoftwareRaster
{
public:
	uint32_t GetNextIndex();                                                // 0x008DFB40
	uint32_t NextIndex()
	{
		uint32_t index;
		if (!indices)
			index = position++;
		else
		{
			switch (indexKind)
			{
			case 5: index = static_cast<const uint32_t *>(indices)[position++]; break;
			case 3: index = static_cast<const uint16_t *>(indices)[position++]; break;
			case 1: index = static_cast<const uint8_t *>(indices)[position++]; break;
			}
		}
		return index;
	}
	uint8_t Transform(sTransformedVertex *vertex, const float *source);     // 0x008DFB90
	void Project(sScreenVertex *out, const sTransformedVertex *in);         // 0x008DFE70
	sTransformedVertex *GetNextVertex(uint8_t *clipFlags);                  // 0x008DFEC0
	void FlushTriangles();                                                  // 0x008E0100
	void DrawLine(const sScreenVertex *a, const sScreenVertex *b, int, bool smooth, bool dither, uint32_t color);   // 0x008F2CA0
	void DrawPrimitives(int type, int count, int newIndexKind, const void *newIndices);   // 0x008E07A0

private:
	char pad_0x00[0x2c];
	const void *indices;         // +0x2c
	int indexKind;               // +0x30
	uint32_t position;           // +0x34
	char pad_0x38[0x98 - 0x38];
	sRenderState state;          // +0x98
	sRenderState effectiveState; // +0xa0
	char pad_0xa8[0x10];
	uint32_t vertexColor;        // +0xb8
	char pad_0xbc[0x14c - 0xbc];
	float matrix[4][4];          // +0x14c
	float depthOffset;           // +0x18c
	float depthScale;            // +0x190
	char pad_0x194[0x1a4 - 0x194];
	bool orthographic;           // +0x1a4
	uint32_t left, top, right, bottom;   // +0x1a8: the viewport, as biased float bits
	uint32_t maxInverseW;        // +0x1b8
	char pad_0x1bc[0x1d0 - 0x1bc];
	bool flag_0x1d0, flag_0x1d1, flag_0x1d2, flag_0x1d3, flag_0x1d4, flag_0x1d5, stateChanged;
	char pad_0x1d7[0x220 - 0x1d7];
	uint32_t stride;             // +0x220
	char pad_0x224[4];
	const char *vertexData;      // +0x228
	char pad_0x22c[4];
	uint32_t colorOffset;        // +0x230
	bool flag_0x234, flag_0x235, flag_0x236;
	char pad_0x237[0x240 - 0x237];
	uint32_t texture;            // +0x240
	char pad_0x244[0x250 - 0x244];
	uint32_t textureOffset;      // +0x250
	uint32_t texturedColor;      // +0x254
	uint32_t untexturedColor;    // +0x258
	uint32_t textureFlags;       // +0x25c
	char pad_0x260[0x35c - 0x260];
	cTextureTable textures;      // +0x35c
	friend struct sLayoutCheck;
};
struct sLayoutCheck
{
	SC4_ASSERT(a0, offsetof(cSoftwareRaster, stateChanged) == 0x1d6);
	SC4_ASSERT(a2, offsetof(cSoftwareRaster, stride) == 0x220);
	SC4_ASSERT(a1, offsetof(cSoftwareRaster, textures) == 0x35c);
};

static cSoftwareRaster *gCurrentRaster;     // 0x00B5CA98
static int gRasterStateChanged;            // 0x00B5CA9C

#pragma code_seg(".text$008E07A0")
// type: 0 triangle list, 1 triangle strip, 2 triangle fan, 4 line list, 5 line strip, 6 quad list, 7 quad strip
void cSoftwareRaster::DrawPrimitives(int type, int count, int newIndexKind, const void *newIndices)
{
	sTransformedVertex buffer[4];
	sTransformedVertex *vertices[4];
	uint8_t clipFlags[4];
	uint32_t n;

	vertices[0] = &buffer[0];
	vertices[1] = &buffer[1];
	vertices[2] = &buffer[2];
	vertices[3] = &buffer[3];
	gCurrentRaster = this;
	indices = newIndices;
	indexKind = newIndexKind;
	if (type == 4 || type == 5)
	{
		sScreenVertex start, end;
		sTransformedVertex transformed;
		uint32_t index;
		FlushTriangles();
		vertexColor = 0;
		if (!flag_0x234)
			vertexColor = 0xffffffff;
		else
		{
			if (!flag_0x235)
				vertexColor = 0xffffff;
			if (!flag_0x236)
				vertexColor |= 0xff000000;
		}
		if (type == 5)
		{
			if (count >= 2)
			{
				index = GetNextIndex();
				Transform(&transformed, reinterpret_cast<const float *>(vertexData + stride * index));
				Project(&start, &transformed);
				n = count - 1;
				do
				{
					index = NextIndex();
					Transform(&transformed, reinterpret_cast<const float *>(vertexData + stride * index));
					Project(&end, &transformed);
					DrawLine(&start, &end, 0, flag_0x1d0 && (state.flags & 0xe00) != 0xe00, flag_0x1d1, start.color);
					--n;
					start = end;
				} while (n != 0);
			}
		}
		else
		{
			sTransformedVertex transformedEnd;
			if (count >= 2)
			{
				n = uint32_t(count) >> 1;
				do
				{
					index = NextIndex();
					Transform(&transformed, reinterpret_cast<const float *>(vertexData + stride * index));
					Project(&start, &transformed);
					uint32_t endIndex = NextIndex();
					Transform(&transformedEnd, reinterpret_cast<const float *>(vertexData + stride * endIndex));
					Project(&end, &transformedEnd);
					DrawLine(&start, &end, 0, flag_0x1d0 && (state.flags & 0xe00) != 0xe00, flag_0x1d1, start.color);
					--n;
				} while (n != 0);
			}
		}
		stateChanged = true;
		return;
	}
	if (stateChanged)
	{
		stateChanged = false;
		gRasterStateChanged = 1;
		vertexColor = 0;
		if (textureFlags & 1)
			vertexColor = textures.HasTexture(texture) ? texturedColor : untexturedColor;
		if (!flag_0x234)
			vertexColor = 0xffffffff;
		else
		{
			if (!flag_0x235)
				vertexColor |= 0xffffff;
			if (!flag_0x236)
				vertexColor |= 0xff000000;
		}
		effectiveState = state;
		if (!flag_0x1d0)
			effectiveState.flags = (effectiveState.flags & ~0x1000) | 0xe00;
		if (!flag_0x1d4)
			effectiveState.flags |= 0x1c0;
		if (!flag_0x1d3)
			effectiveState.flags = (effectiveState.flags & ~0x3e) | 1;
		if (!(effectiveState.flags & 0x4000) || (effectiveState.flags & 0xe0000) != 0x80000)
		{
			effectiveState.flags &= 0x801fffff;
			effectiveState.blend &= 0xfffff000;
		}
	}
	switch (type)
	{
	case 0:
		if (count < 3)
			return;
		n = uint32_t(count) / 3;
		do
		{
			vertices[0] = GetNextVertex(&clipFlags[0]);
			vertices[1] = GetNextVertex(&clipFlags[1]);
			vertices[2] = GetNextVertex(&clipFlags[2]);
			if (flag_0x1d5)
				DrawTriangle(vertices, clipFlags);
			else
				DrawTriangleReversed(vertices, clipFlags);
			--n;
		} while (n != 0);
		return;
	case 2:
		vertices[0] = GetNextVertex(&clipFlags[0]);
		vertices[1] = GetNextVertex(&clipFlags[1]);
		if (count <= 2)
			return;
		n = count - 2;
		do
		{
			vertices[2] = GetNextVertex(&clipFlags[2]);
			if (flag_0x1d5)
				DrawTriangle(vertices, clipFlags);
			else
				DrawTriangleReversed(vertices, clipFlags);
			std::swap(vertices[1], vertices[2]);
			clipFlags[1] = clipFlags[2];
			--n;
		} while (n != 0);
		return;
	case 1:
	{
		vertices[0] = GetNextVertex(&clipFlags[0]);
		vertices[1] = GetNextVertex(&clipFlags[1]);
		bool odd = true;
		if (count <= 2)
			return;
		n = count - 2;
		do
		{
			vertices[2] = GetNextVertex(&clipFlags[2]);
			if (flag_0x1d5)
				DrawTriangleReversed(vertices, clipFlags);
			else
				DrawTriangle(vertices, clipFlags);
			if (odd)
			{
				std::swap(vertices[0], vertices[2]);
				clipFlags[0] = clipFlags[2];
			}
			else
			{
				std::swap(vertices[1], vertices[2]);
				clipFlags[1] = clipFlags[2];
			}
			odd = !odd;
			--n;
		} while (n != 0);
		return;
	}
	case 6:
		if (count < 4)
			return;
		n = uint32_t(count) >> 2;
		do
		{
			vertices[0] = GetNextVertex(&clipFlags[0]);
			vertices[1] = GetNextVertex(&clipFlags[1]);
			vertices[2] = GetNextVertex(&clipFlags[2]);
			vertices[3] = GetNextVertex(&clipFlags[3]);
			if (flag_0x1d5)
				DrawQuad(vertices, clipFlags);
			else
				DrawQuadReversed(vertices, clipFlags);
			--n;
		} while (n != 0);
		return;
	case 7:
	{
		sTransformedVertex *quad[4];
		uint8_t quadFlags[4];
		vertices[0] = GetNextVertex(&clipFlags[0]);
		vertices[1] = GetNextVertex(&clipFlags[1]);
		if (count < 4)
			return;
		n = uint32_t(count - 2) >> 1;
		do
		{
			vertices[3] = GetNextVertex(&clipFlags[3]);
			vertices[2] = GetNextVertex(&clipFlags[2]);
			quad[0] = vertices[0];
			quadFlags[0] = clipFlags[0];
			quad[1] = vertices[1];
			quadFlags[1] = clipFlags[1];
			quad[2] = vertices[2];
			quadFlags[2] = clipFlags[2];
			quad[3] = vertices[3];
			quadFlags[3] = clipFlags[3];
			if (flag_0x1d5)
				DrawQuad(quad, quadFlags);
			else
				DrawQuadReversed(quad, quadFlags);
			std::swap(vertices[0], vertices[3]);
			std::swap(vertices[1], vertices[2]);
			clipFlags[0] = clipFlags[3];
			clipFlags[1] = clipFlags[2];
			--n;
		} while (n != 0);
		return;
	}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008E07A0
