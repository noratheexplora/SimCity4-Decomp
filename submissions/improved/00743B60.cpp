typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)

extern float DAT_00b0d684;   // 1.0f
extern float DAT_00b0d620;   // 0.3f, smallest y of a face normal that is not a cliff

// by value: the components are loaded z, y, x and stay on the x87 stack until after the root (0x00743C9F)
inline float VectorLength(float x, float y, float z) { return (float)sqrt(x * x + y * y + z * z); }

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float px, float py, float pz) : x(px), y(py), z(pz) {}
	// read through the index operator: the original loads the components back from memory after storing them
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3 &operator=(const cS3DVector3 &v) { x = v.x; y = v.y; z = v.z; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &v) { x += v.x; y += v.y; z += v.z; return *this; }
	cS3DVector3 Cross(const cS3DVector3 &v) const
	{
		return cS3DVector3(y * v.z - z * v.y, z * v.x - x * v.z, x * v.y - y * v.x);
	}
	float Length() const { return VectorLength((*this)[0], (*this)[1], (*this)[2]); }
	void Normalize()
	{
		float scale = DAT_00b0d684 / Length();
		(*this)[0] = scale * (*this)[0];
		(*this)[1] = scale * (*this)[1];
		(*this)[2] = scale * (*this)[2];
	}
};

struct cRZRect { int left, top, right, bottom; };

struct cSTETerrainVertex                                  // 0x24 bytes
{
	float altitude;
	cS3DVector3 normal;                                   // +0x04
	char pad_0x10[0x12];
	uint16_t flags;                                       // +0x22
};

class cSTETerrain
{
public:
	void CalculateNormalsAndAssignCliffTextures(const cRZRect &region);
	void MarkRegionChanged(const cRZRect &region, int flags);   // 0x007409B0
	void ClearCliffFlags(const cRZRect &region);                // 0x00740900
	void MarkCliff(uint32_t cell, bool evenTriangle, bool oddTriangle);   // 0x00742FC0
private:
	char pad_0x00[0x28];
	uint32_t mCellCountX, mCellCountZ;                    // +0x28
	uint32_t mMaxVertexX, mMaxVertexZ;                    // +0x30
	uint32_t mVertexCountX;                               // +0x38
	char pad_0x3c[0x30];
	cSTETerrainVertex *mVertices;                         // +0x6c
	char pad_0x70[0x118 - 0x70];
	cS3DVector3 *mPreviousNormals;                        // +0x118, two face normals per cell of a row
	char pad_0x11c[8];
	cS3DVector3 *mCurrentNormals;                         // +0x124
};

#pragma code_seg(".text$00743B60")
// Works out the two face normals of every cell around the region, marks the steep cells as cliffs
// and gives each vertex of the region the average of the normals of the faces it belongs to.
void cSTETerrain::CalculateNormalsAndAssignCliffTextures(const cRZRect &region)
{
	cS3DVector3 *previous = mPreviousNormals;
	cS3DVector3 *current = mCurrentNormals;
	cRZRect cells = region;
	MarkRegionChanged(region, 8);
	if (--cells.left < 0)
		cells.left = 0;
	if (--cells.top < 0)
		cells.top = 0;
	if ((uint32_t)cells.right > mMaxVertexX)
		cells.right = mMaxVertexX;
	if ((uint32_t)cells.bottom > mMaxVertexZ)
		cells.bottom = mMaxVertexZ;
	int z = cells.top;   // read before the call: kept in edi across it (0x00743BE2)
	ClearCliffFlags(cells);

	for (; z <= cells.bottom; ++z)
	{
		uint32_t index = mVertexCountX * z + cells.left;
		for (int x = cells.left, last = cells.right, face = 2 * x; x <= last; ++x)
		{
			const cSTETerrainVertex *vertices = mVertices;
			const cSTETerrainVertex *below = &vertices[mVertexCountX + index];
			cS3DVector3 down(0.0f, below[0].altitude - vertices[index].altitude, 16.0f);
			cS3DVector3 diagonal(16.0f, below[1].altitude - vertices[index].altitude, 16.0f);
			cS3DVector3 right(16.0f, vertices[index + 1].altitude - vertices[index].altitude, 0.0f);

			bool evenCliff = true;   // set first and cleared after the test (0x00743C44, 0x00743CEB)
			current[face] = down.Cross(diagonal);
			current[face].Normalize();
			if (!((float)fabs(current[face].y) < DAT_00b0d620))
				evenCliff = false;
			++face;
			current[face] = diagonal.Cross(right);
			current[face].Normalize();
			bool oddCliff = (float)fabs(current[face].y) < DAT_00b0d620;
			if (evenCliff || oddCliff)
				MarkCliff(index, evenCliff, oddCliff);
			++face;
			++index;
		}

		if (z >= region.top)
		{
			uint32_t vertex = mVertexCountX * z + region.left;
			for (int x = region.left; x <= region.right; ++x)
			{
				cS3DVector3 sum(0.0f, 0.0f, 0.0f);
				if (x > 0)
				{
					if ((uint32_t)z < mCellCountZ)
						sum = current[2 * x - 1];
					if (z > 0)
					{
						sum += previous[2 * x - 1];
						sum += previous[2 * x - 2];
					}
				}
				if ((uint32_t)x < mCellCountX)
				{
					if ((uint32_t)z < mCellCountZ)
					{
						sum += current[2 * x];
						sum += current[2 * x + 1];
					}
					if (z > 0)
						sum += previous[2 * x];
				}
				if (sum.Length() == 0.0f)
					sum = cS3DVector3(1.0f, 1.0f, 1.0f);
				sum.Normalize();
				mVertices[vertex].normal = sum;
				++vertex;
			}
		}

		cS3DVector3 *swap = previous;
		previous = current;
		current = swap;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00743B60
