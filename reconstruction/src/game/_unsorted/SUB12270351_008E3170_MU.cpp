// Software rasterizer: flat colour (names inferred). RastDispatch (0x008EA090) picks one of these clippers by raster mode.
// It clips a triangle or quad against the near and far planes and the screen rectangle and draws the rest as a fan.
typedef unsigned char u8_008E3170;
typedef unsigned int u32_008E3170;

struct sVertex_008E3170   // 32 bytes
{
	float x, y, z, w;
	u32_008E3170 color;   // +0x10
	u32_008E3170 pad_0x14;
	float u, v;  // +0x18
};
struct sPrimitive_008E3170 { sVertex_008E3170 *vertex[4]; };

// clip codes: bit set = outside the plane
enum { kClipNear = 1, kClipFar = 2, kClipTop = 4, kClipBottom = 8, kClipLeft = 0x10, kClipRight = 0x20 };

extern sVertex_008E3170 gClipVertices_008E3170[100];     // 0x00B5EAB0: the input vertices, then the new ones
extern sVertex_008E3170 *gClipLists_008E3170[100];       // 0x00B5F730: vertex lists of the passes
extern u8_008E3170 gClipCodes_008E3170[100];             // 0x00B5EA48: their clip codes
extern float gNearW_008E3170;                   // 0x00B5CAFC
extern float gFarW_008E3170;                    // 0x00B5CB00
extern float gClipTop_008E3170;                 // 0x00B603C8
extern float gClipBottom_008E3170;              // 0x00B1612C
extern float gClipLeft_008E3170;                // 0x00B603C4
extern float gClipRight_008E3170;               // 0x00B16128
extern float gDepthBias_008E3170;               // 0x00B603CC
extern float gDepthScale_008E3170;              // 0x00B603D0
extern u32_008E3170 gRastFlags_008E3170;                 // 0x00B603D4
extern u32_008E3170 gTextureModeMask_008E3170;           // 0x00B16118 (0xffff0000)
extern u32_008E3170 gDepthModeMask_008E3170;             // 0x00B1611C (0x0000ffff)
extern void (__stdcall *gDrawTriangles_008E3170)(int count, sVertex_008E3170 *vertices, int *indices);   // 0x00B603BC
const u32_008E3170 kTextureAffine = 0x10000;    // u and v are not divided by w

#define SET_COLOR_008E3170(vertex, a, b, t)                                          \
	gClipVertices_008E3170[vertexCount].color = (a)->color;

// clip codes of a vertex made by the near or far pass
#define SET_CODE_008E3170(vertex)                                                    \
	outCodes[out] = kClipNear;                                              \
	if ((vertex)->y < gClipTop_008E3170) outCodes[out] = kClipTop | kClipNear;       \
	else if ((vertex)->y > gClipBottom_008E3170) outCodes[out] = kClipBottom | kClipNear; \
	if ((vertex)->x < gClipLeft_008E3170) outCodes[out] |= kClipLeft;                \
	else if ((vertex)->x > gClipRight_008E3170) outCodes[out] |= kClipRight;

// One pass: walks the edges from list[i] to list[j], keeps the vertices inside the plane and adds one
// where an edge crosses it. The code between BEGIN and END fills in the new vertex.
#define BEGIN_PASS_008E3170(plane)                                                   \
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
			sVertex_008E3170 *vertex = &gClipVertices_008E3170[vertexCount];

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
#define INTERPOLATE_008E3170(axis, other, bound)                                     \
	t = (list[i]->axis - (bound)) / (list[i]->axis - list[j]->axis);  \
	dw = list[i]->w - list[j]->w;                                     \
	du = list[i]->u - list[j]->u;                                     \
	dv = list[i]->v - list[j]->v;                                     \
	vertex->other = list[i]->other - (list[i]->other - list[j]->other) * t; \
	vertex->w = list[i]->w - dw * t;                                        \
	vertex->u = list[i]->u - du * t;                                        \
	vertex->v = list[i]->v - dv * t;                                        \
	if (!(gRastFlags_008E3170 & gDepthModeMask_008E3170))                                     \
		vertex->z = list[i]->z - (list[i]->z - list[j]->z) * t;             \
	SET_COLOR_008E3170(vertex, list[i], list[j], t)                                  \
	vertex->axis = (bound);

#pragma code_seg(".text$008E3170")
int ClipFlat_008E3170(const sPrimitive_008E3170 *primitive, u8_008E3170 *vertexCodes, u8_008E3170 mask, int count)
{
	int i, j;
	float t, dy, dw, du, dv;
	sVertex_008E3170 *firstList[4];
	int out = 0;
	u8_008E3170 *codes = vertexCodes;
	sVertex_008E3170 **list = firstList;
	int n = count;
	int vertexCount = count;
	gClipVertices_008E3170[0] = *primitive->vertex[0];
	gClipVertices_008E3170[1] = *primitive->vertex[1];
	gClipVertices_008E3170[2] = *primitive->vertex[2];
	firstList[0] = &gClipVertices_008E3170[0];
	firstList[1] = &gClipVertices_008E3170[1];
	firstList[2] = &gClipVertices_008E3170[2];
	firstList[3] = &gClipVertices_008E3170[3];
	if ((gTextureModeMask_008E3170 & gRastFlags_008E3170) != kTextureAffine)
	{
		gClipVertices_008E3170[0].u = gClipVertices_008E3170[0].u * gClipVertices_008E3170[0].w;
		gClipVertices_008E3170[0].v = gClipVertices_008E3170[0].v * gClipVertices_008E3170[0].w;
		gClipVertices_008E3170[1].u = gClipVertices_008E3170[1].u * gClipVertices_008E3170[1].w;
		gClipVertices_008E3170[1].v = gClipVertices_008E3170[1].v * gClipVertices_008E3170[1].w;
		gClipVertices_008E3170[2].u = gClipVertices_008E3170[2].u * gClipVertices_008E3170[2].w;
		gClipVertices_008E3170[2].v = gClipVertices_008E3170[2].v * gClipVertices_008E3170[2].w;
	}
	if (count == 4)
	{
		gClipVertices_008E3170[3] = *primitive->vertex[3];
		if ((gTextureModeMask_008E3170 & gRastFlags_008E3170) != kTextureAffine)
		{
			gClipVertices_008E3170[3].u = gClipVertices_008E3170[3].u * gClipVertices_008E3170[3].w;
			gClipVertices_008E3170[3].v = gClipVertices_008E3170[3].v * gClipVertices_008E3170[3].w;
		}
	}
	sVertex_008E3170 **outList = gClipLists_008E3170;
	u8_008E3170 *outCodes = gClipCodes_008E3170;

	if (mask & (kClipNear | kClipFar))
	{
		if (mask & kClipNear)
		{
			BEGIN_PASS_008E3170(kClipNear)
			t = (list[i]->w - gNearW_008E3170) / (list[i]->w - list[j]->w);
			dy = list[i]->y - list[j]->y;
			du = list[i]->u - list[j]->u;
			dv = list[i]->v - list[j]->v;
			vertex->x = list[i]->x - (list[i]->x - list[j]->x) * t;
			vertex->y = list[i]->y - dy * t;
			if ((gTextureModeMask_008E3170 & gRastFlags_008E3170) == kTextureAffine)
			{
				// clamps t to 0..1 by its bits
				if (reinterpret_cast<int &>(t) > 0x3f800000)
					t = 1.0f;
				if (reinterpret_cast<u32_008E3170 &>(t) & 0x80000000)
					t = 0.0f;
				vertex->u = list[i]->u - du * t;
				vertex->v = list[i]->v - dv * t;
			}
			else
			{
				vertex->u = list[i]->u - du * t;
				vertex->v = list[i]->v - dv * t;
			}
			SET_COLOR_008E3170(vertex, list[i], list[j], t)
			vertex->z = 0.0f;
			vertex->w = gNearW_008E3170;
			SET_CODE_008E3170(vertex)
			END_PASS
		}
		if (mask & kClipFar)
		{
			BEGIN_PASS_008E3170(kClipFar)
			t = (list[i]->w - gFarW_008E3170) / (list[i]->w - list[j]->w);
			dy = list[i]->y - list[j]->y;
			du = list[i]->u - list[j]->u;
			dv = list[i]->v - list[j]->v;
			vertex->x = list[i]->x - (list[i]->x - list[j]->x) * t;
			vertex->y = list[i]->y - dy * t;
			vertex->u = list[i]->u - du * t;
			vertex->v = list[i]->v - dv * t;
			SET_COLOR_008E3170(vertex, list[i], list[j], t)
			vertex->z = 1.0f;
			vertex->w = gFarW_008E3170;
			SET_CODE_008E3170(vertex)
			END_PASS
		}
		UPDATE_MASK
	}
	if (mask & (kClipTop | kClipBottom))
	{
		if (mask & kClipBottom)
		{
			BEGIN_PASS_008E3170(kClipBottom)
			INTERPOLATE_008E3170(y, x, gClipBottom_008E3170)
			u8_008E3170 clipCode = (codes[i] & ~(kClipTop | kClipLeft | kClipRight)) | kClipBottom;
			outCodes[out] = clipCode;
			if (vertex->x < gClipLeft_008E3170) outCodes[out] = clipCode | kClipLeft;
			else if (vertex->x > gClipRight_008E3170) outCodes[out] = clipCode | kClipRight;
			END_PASS
		}
		if (mask & kClipTop)
		{
			BEGIN_PASS_008E3170(kClipTop)
			INTERPOLATE_008E3170(y, x, gClipTop_008E3170)
			u8_008E3170 clipCode = (codes[i] & ~(kClipBottom | kClipLeft | kClipRight)) | kClipTop;
			outCodes[out] = clipCode;
			if (vertex->x < gClipLeft_008E3170) outCodes[out] = clipCode | kClipLeft;
			else if (vertex->x > gClipRight_008E3170) outCodes[out] = clipCode | kClipRight;
			END_PASS
		}
		UPDATE_MASK
	}
	if (mask & (kClipLeft | kClipRight))
	{
		if (mask & kClipLeft)
		{
			BEGIN_PASS_008E3170(kClipLeft)
			INTERPOLATE_008E3170(x, y, gClipLeft_008E3170)
			outCodes[out] = (codes[i] & ~kClipRight) | kClipLeft;
			END_PASS
		}
		if (mask & kClipRight)
		{
			BEGIN_PASS_008E3170(kClipRight)
			INTERPOLATE_008E3170(x, y, gClipRight_008E3170)
			outCodes[out] = (codes[i] & ~kClipLeft) | kClipRight;
			END_PASS
		}
	}

	for (int k = 0; k < n; k++)
	{
		float inverseW = 1.0f / list[k]->w;
		if ((gTextureModeMask_008E3170 & gRastFlags_008E3170) != kTextureAffine)
		{
			list[k]->u *= inverseW;
			list[k]->v *= inverseW;
		}
		if ((gDepthModeMask_008E3170 & gRastFlags_008E3170) == 1)
			list[k]->z = (inverseW - gDepthBias_008E3170) * gDepthScale_008E3170;
	}

	int indices[30];
	int triangles = n - 2;
	int total = triangles * 3;
	for (int index = 0, k = 1; index < total; index += 3)
	{
		indices[index] = (int)(list[0] - gClipVertices_008E3170);
		indices[index + 1] = (int)(list[k] - gClipVertices_008E3170);
		indices[index + 2] = (int)(list[++k] - gClipVertices_008E3170);
	}
	gDrawTriangles_008E3170(triangles, gClipVertices_008E3170, indices);
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
