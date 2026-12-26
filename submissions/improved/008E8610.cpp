// Software rasterizer: interpolates two packed colours (names inferred). RastDispatch (0x008EA090) picks one of these clippers by raster mode.
// It clips a triangle or quad against the near and far planes and the screen rectangle and draws the rest as a fan.
typedef unsigned char u8;
typedef unsigned int u32;

struct sVertex   // 32 bytes
{
	float x, y, z, w;
	u32 color;   // +0x10
	u32 color2;  // +0x14
	float u, v;  // +0x18
};
struct sPrimitive { sVertex *vertex[4]; };

// clip codes: bit set = outside the plane
enum { kClipNear = 1, kClipFar = 2, kClipTop = 4, kClipBottom = 8, kClipLeft = 0x10, kClipRight = 0x20 };

extern sVertex gClipVertices[100];     // 0x00B5EAB0: the input vertices, then the new ones
extern sVertex *gClipLists[100];       // 0x00B5F730: vertex lists of the passes
extern u8 gClipCodes[100];             // 0x00B5EA48: their clip codes
extern float gNearW;                   // 0x00B5CAFC
extern float gFarW;                    // 0x00B5CB00
extern float gClipTop;                 // 0x00B603C8
extern float gClipBottom;              // 0x00B1612C
extern float gClipLeft;                // 0x00B603C4
extern float gClipRight;               // 0x00B16128
extern float gDepthBias;               // 0x00B603CC
extern float gDepthScale;              // 0x00B603D0
extern u32 gRastFlags;                 // 0x00B603D4
extern u32 gTextureModeMask;           // 0x00B16118 (0xffff0000)
extern u32 gDepthModeMask;             // 0x00B1611C (0x0000ffff)
extern void (__stdcall *gDrawTriangles)(int count, sVertex *vertices, int *indices);   // 0x00B603BC
const u32 kTextureAffine = 0x10000;    // u and v are not divided by w

// colour components of the two ends of the edge and their difference; gStart* becomes the new colour
static int gEndBlue;              // 0x00B5CAA8
static int gEndGreen;             // 0x00B5CAAC
static int gEndRed;               // 0x00B5CAB0
static int gEndAlpha;             // 0x00B5CAB4
static int gStartBlue;            // 0x00B5CAB8
static int gStartGreen;           // 0x00B5CABC
static int gStartRed;             // 0x00B5CAC0
static int gStartAlpha;           // 0x00B5CAC4
static float gDeltaBlue;          // 0x00B5CAC8
static float gDeltaGreen;         // 0x00B5CACC
static float gDeltaRed;           // 0x00B5CAD0
static float gDeltaAlpha;         // 0x00B5CAD4
#define SET_COLOR(vertex, a, b, t)                                          \
	{                                                                          \
		gStartBlue = (a)->color & 0xff;                                           \
		gStartGreen = ((a)->color >> 8) & 0xff;                                   \
		gStartRed = ((a)->color >> 16) & 0xff;                                    \
		gStartAlpha = ((a)->color >> 24) & 0xff;                                  \
		gClipVertices[vertexCount].color = ((gStartAlpha - (int)((float)(gStartAlpha - (int)(((b)->color >> 24) & 0xff)) * (t))) << 24) | ((gStartGreen - (int)((float)(gStartGreen - (int)(((b)->color >> 8) & 0xff)) * (t))) << 8) | ((gStartRed - (int)((float)(gStartRed - (int)(((b)->color >> 16) & 0xff)) * (t))) << 16) | (gStartBlue - (int)((float)(gStartBlue - (int)((b)->color & 0xff)) * (t)));\
		gStartBlue = (a)->color2 & 0xff;                                          \
		gStartGreen = ((a)->color2 >> 8) & 0xff;                                  \
		gStartRed = ((a)->color2 >> 16) & 0xff;                                   \
		gStartAlpha = ((a)->color2 >> 24) & 0xff;                                 \
		gEndBlue = (b)->color2 & 0xff;                                            \
		gEndGreen = ((b)->color2 >> 8) & 0xff;                                    \
		gEndRed = ((b)->color2 >> 16) & 0xff;                                     \
		gEndAlpha = ((b)->color2 >> 24) & 0xff;                                   \
		gDeltaAlpha = (float)(gStartAlpha - gEndAlpha);                           \
		gDeltaRed = (float)(gStartRed - gEndRed);                                 \
		gDeltaGreen = (float)(gStartGreen - gEndGreen);                           \
		gDeltaBlue = (float)(gStartBlue - gEndBlue);                              \
		gStartAlpha -= (int)(gDeltaAlpha * (t));                                  \
		gStartRed -= (int)(gDeltaRed * (t));                                      \
		gStartGreen -= (int)(gDeltaGreen * (t));                                  \
		gStartBlue -= (int)(gDeltaBlue * (t));                                    \
		gClipVertices[vertexCount].color2 = (((((gStartAlpha << 8) | gStartRed) << 8) | gStartGreen) << 8) | gStartBlue;\
	}

// clip codes of a vertex made by the near or far pass
#define SET_CODE(vertex)                                                    \
	outCodes[out] = kClipNear;                                              \
	if ((vertex)->y < gClipTop) outCodes[out] = kClipTop | kClipNear;       \
	else if ((vertex)->y > gClipBottom) outCodes[out] = kClipBottom | kClipNear; \
	if ((vertex)->x < gClipLeft) outCodes[out] |= kClipLeft;                \
	else if ((vertex)->x > gClipRight) outCodes[out] |= kClipRight;

// One pass: walks the edges from list[i] to list[j], keeps the vertices inside the plane and adds one
// where an edge crosses it. The code between BEGIN and END fills in the new vertex.
#define BEGIN_PASS(plane)                                                   \
	out = 0;                                                                \
	i = n - 1;                                                              \
	j = 0;                                                                  \
	do                                                                      \
	{                                                                       \
		if (!(codes[i] & (plane)))                                          \
		{                                                                   \
			outList[out] = list[i];                                         \
			outCodes[out] = codes[i];                                       \
			out++;                                                          \
		}                                                                   \
		if ((codes[j] ^ codes[i]) & (plane))                                \
		{                                                                   \
			sVertex *vertex = &gClipVertices[vertexCount];

#define END_PASS                                                            \
			outList[out] = vertex;                                          \
			out++;                                                          \
			vertexCount++;                                                  \
		}                                                                   \
		i = j;                                                              \
		j++;                                                                \
	} while (--n > 0);                                                      \
	if (out < 3)                                                            \
		return -1;                                                          \
	list = outList;                                                         \
	codes = outCodes;                                                       \
	n = out;                                                                \
	outList = list + out;                                                   \
	outCodes = codes + out;

#define UPDATE_MASK                                                         \
	mask = codes[--out];                                                    \
	do mask |= codes[--out]; while (out > 0);

// the values of a new vertex on the plane axis == bound; other is the second screen axis
#define INTERPOLATE(axis, other, bound)                                     \
	t = (list[i]->axis - (bound)) / (list[i]->axis - list[j]->axis);  \
	dw = list[i]->w - list[j]->w;                                     \
	du = list[i]->u - list[j]->u;                                     \
	dv = list[i]->v - list[j]->v;                                     \
	vertex->other = list[i]->other - (list[i]->other - list[j]->other) * t; \
	vertex->w = list[i]->w - dw * t;                                        \
	vertex->u = list[i]->u - du * t;                                        \
	vertex->v = list[i]->v - dv * t;                                        \
	if (!(gRastFlags & gDepthModeMask))                                     \
		vertex->z = list[i]->z - (list[i]->z - list[j]->z) * t;             \
	SET_COLOR(vertex, list[i], list[j], t)                                  \
	vertex->axis = (bound);

#pragma code_seg(".text$008E8610")
int ClipTwoColors(const sPrimitive *primitive, u8 *vertexCodes, u8 mask, int count)
{
	int i, j;
	float t, dy, dw, du, dv;
	sVertex *firstList[4];
	u8 *codes = vertexCodes;
	sVertex **list = firstList;
	int n = count;
	int vertexCount = count;
	int out = 0;
	gClipVertices[0] = *primitive->vertex[0];
	gClipVertices[1] = *primitive->vertex[1];
	gClipVertices[2] = *primitive->vertex[2];
	firstList[0] = &gClipVertices[0];
	firstList[1] = &gClipVertices[1];
	firstList[2] = &gClipVertices[2];
	firstList[3] = &gClipVertices[3];
	if ((gTextureModeMask & gRastFlags) != kTextureAffine)
	{
		gClipVertices[0].u = gClipVertices[0].u * gClipVertices[0].w;
		gClipVertices[0].v = gClipVertices[0].v * gClipVertices[0].w;
		gClipVertices[1].u = gClipVertices[1].u * gClipVertices[1].w;
		gClipVertices[1].v = gClipVertices[1].v * gClipVertices[1].w;
		gClipVertices[2].u = gClipVertices[2].u * gClipVertices[2].w;
		gClipVertices[2].v = gClipVertices[2].v * gClipVertices[2].w;
	}
	if (count == 4)
	{
		gClipVertices[3] = *primitive->vertex[3];
		if ((gTextureModeMask & gRastFlags) != kTextureAffine)
		{
			gClipVertices[3].u = gClipVertices[3].u * gClipVertices[3].w;
			gClipVertices[3].v = gClipVertices[3].v * gClipVertices[3].w;
		}
	}
	sVertex **outList = gClipLists;
	u8 *outCodes = gClipCodes;

	if (mask & (kClipNear | kClipFar))
	{
		if (mask & kClipNear)
		{
			BEGIN_PASS(kClipNear)
			t = (list[i]->w - gNearW) / (list[i]->w - list[j]->w);
			dy = list[i]->y - list[j]->y;
			du = list[i]->u - list[j]->u;
			dv = list[i]->v - list[j]->v;
			vertex->x = list[i]->x - (list[i]->x - list[j]->x) * t;
			vertex->y = list[i]->y - dy * t;
			if ((gTextureModeMask & gRastFlags) != kTextureAffine)
			{
				vertex->u = list[i]->u - du * t;
				vertex->v = list[i]->v - dv * t;
			}
			else
			{
				// clamps t to 0..1 by its bits
				if (reinterpret_cast<int &>(t) > 0x3f800000)
					t = 1.0f;
				if (reinterpret_cast<u32 &>(t) & 0x80000000)
					t = 0.0f;
				vertex->u = list[i]->u - du * t;
				vertex->v = list[i]->v - dv * t;
			}
			SET_COLOR(vertex, list[i], list[j], t)
			vertex->z = 0.0f;
			vertex->w = gNearW;
			SET_CODE(vertex)
			END_PASS
		}
		if (mask & kClipFar)
		{
			BEGIN_PASS(kClipFar)
			t = (list[i]->w - gFarW) / (list[i]->w - list[j]->w);
			dy = list[i]->y - list[j]->y;
			du = list[i]->u - list[j]->u;
			dv = list[i]->v - list[j]->v;
			vertex->x = list[i]->x - (list[i]->x - list[j]->x) * t;
			vertex->y = list[i]->y - dy * t;
			vertex->u = list[i]->u - du * t;
			vertex->v = list[i]->v - dv * t;
			SET_COLOR(vertex, list[i], list[j], t)
			vertex->z = 1.0f;
			vertex->w = gFarW;
			SET_CODE(vertex)
			END_PASS
		}
		UPDATE_MASK
	}
	if (mask & (kClipTop | kClipBottom))
	{
		if (mask & kClipBottom)
		{
			BEGIN_PASS(kClipBottom)
			INTERPOLATE(y, x, gClipBottom)
			u8 code = (codes[i] & ~(kClipTop | kClipLeft | kClipRight)) | kClipBottom;
			outCodes[out] = code;
			if (vertex->x < gClipLeft) outCodes[out] = code | kClipLeft;
			else if (vertex->x > gClipRight) outCodes[out] = code | kClipRight;
			END_PASS
		}
		if (mask & kClipTop)
		{
			BEGIN_PASS(kClipTop)
			INTERPOLATE(y, x, gClipTop)
			u8 code = (codes[i] & ~(kClipBottom | kClipLeft | kClipRight)) | kClipTop;
			outCodes[out] = code;
			if (vertex->x < gClipLeft) outCodes[out] = code | kClipLeft;
			else if (vertex->x > gClipRight) outCodes[out] = code | kClipRight;
			END_PASS
		}
		UPDATE_MASK
	}
	if (mask & (kClipLeft | kClipRight))
	{
		if (mask & kClipLeft)
		{
			BEGIN_PASS(kClipLeft)
			INTERPOLATE(x, y, gClipLeft)
			outCodes[out] = (codes[i] & ~kClipRight) | kClipLeft;
			END_PASS
		}
		if (mask & kClipRight)
		{
			BEGIN_PASS(kClipRight)
			INTERPOLATE(x, y, gClipRight)
			outCodes[out] = (codes[i] & ~kClipLeft) | kClipRight;
			END_PASS
		}
	}

	for (int k = 0; k < n; k++)
	{
		float inverseW = 1.0f / list[k]->w;
		if ((gTextureModeMask & gRastFlags) != kTextureAffine)
		{
			list[k]->u *= inverseW;
			list[k]->v *= inverseW;
		}
		if ((gDepthModeMask & gRastFlags) == 1)
			list[k]->z = (inverseW - gDepthBias) * gDepthScale;
	}

	int indices[30];
	int triangles = n - 2;
	int total = triangles * 3;
	for (int index = 0, k = 1; index < total; index += 3)
	{
		indices[index] = (int)(list[0] - gClipVertices);
		indices[index + 1] = (int)(list[k] - gClipVertices);
		indices[index + 2] = (int)(list[++k] - gClipVertices);
	}
	gDrawTriangles(triangles, gClipVertices, indices);
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008E8610
