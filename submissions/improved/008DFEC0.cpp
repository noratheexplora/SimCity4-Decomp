// cGDriver's software vertex stage: a cache of 32 x 4 transformed vertices (names inferred).
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

extern const uint8_t g_lru8ACC6E0[][4];   // 0x00ACC6E0: next order of use [order][way]

struct sTransformedVertex        // 0x20 bytes
{
	float position[4];
	uint32_t color;              // +0x10
	uint32_t field_0x14;
	float u;                     // +0x18
	float v;                     // +0x1c
};

struct sVertexCacheSet           // 0xa8 bytes
{
	sTransformedVertex vertices[4];
	uint32_t indices[4];         // +0x80
	uint8_t clipFlags[4];        // +0x90
	uint32_t useOrder;           // +0x94
	uint32_t batchIDs[4];        // +0x98
};

void BlendColor(uint32_t *color, uint32_t other);   // 0x008DFAB0

struct cS3DVector3
{
	float x, y, z;
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
};
struct sTextureRow
{
	cS3DVector3 axis;
	float offset;
	float Transform(const cS3DVector3 &v) const { return axis.Dot(v) + offset; }
};

class cVertexCache
{
public:
	uint32_t NextIndex();                                                  // 0x008DFB40
	uint8_t Transform(sTransformedVertex *vertex, const float *source);    // 0x008DFB90
	sTransformedVertex *GetNextVertex(uint8_t *clipFlags);                 // 0x008DFEC0

private:
	char pad_0x00[0x18];
	sVertexCacheSet *sets;       // +0x18
	uint32_t batchID;            // +0x1c
	char pad_0x20[0x1ac];
	uint32_t constantColor;      // +0x1cc
	char pad_0x1d0[0x0a];
	bool generateUV;             // +0x1da
	bool uvFromPosition;         // +0x1db
	float uvMatrix[2][4];        // +0x1dc
	sTextureRow positionToUV[2];    // +0x1fc
	char pad_0x21c[4];
	uint32_t stride;             // +0x220
	char pad_0x224[4];
	const char *vertexData;      // +0x228
};

#pragma code_seg(".text$008DFEC0")
// Returns the vertex of the next index, transformed. *clipFlags receives its clip flags.
sTransformedVertex *cVertexCache::GetNextVertex(uint8_t *clipFlags)
{
	uint32_t index = NextIndex();
	sVertexCacheSet *set = &sets[index & 31];
	for (int i = 0; i < 4; ++i)
	{
		if (index == set->indices[i] && set->batchIDs[i] == batchID)
		{
			set->useOrder = g_lru8ACC6E0[set->useOrder][i];
			*clipFlags = set->clipFlags[i];
			return &set->vertices[i];
		}
	}

	// replace the vertex that has not been used for the longest time
	uint32_t way = set->useOrder & 3;
	set->indices[way] = index;
	set->useOrder = g_lru8ACC6E0[set->useOrder][way];
	set->batchIDs[way] = batchID;
	const float *source = reinterpret_cast<const float *>(vertexData + index * stride);
	set->clipFlags[way] = Transform(&set->vertices[way], source);
	if (constantColor != 0xffffffff)
	{
		if (set->vertices[way].color == 0xffffffff)
			set->vertices[way].color = constantColor;
		else
			BlendColor(&set->vertices[way].color, constantColor);
	}
	if (generateUV)
	{
		if (uvFromPosition)
		{
			set->vertices[way].u = positionToUV[0].Transform(*reinterpret_cast<const cS3DVector3 *>(source));
			set->vertices[way].v = positionToUV[1].Transform(*reinterpret_cast<const cS3DVector3 *>(source));
		}
		else
		{
			float u = uvMatrix[0][0] * set->vertices[way].u + uvMatrix[0][1] * set->vertices[way].v + uvMatrix[0][2];
			float v = uvMatrix[1][0] * set->vertices[way].u + uvMatrix[1][1] * set->vertices[way].v + uvMatrix[1][2];
			set->vertices[way].v = v;
			set->vertices[way].u = u;
		}
	}
	*clipFlags = set->clipFlags[way];
	return &set->vertices[way];
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008DFEC0
