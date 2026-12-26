#include <vector>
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
	union
	{
		uint16_t flags;                                   // +0x22
		struct { uint16_t field_0x22 : 11; uint16_t isCliff : 1; };
	};
};

class cSTETerrain
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual void FlipInternalTriangulation(int x, int z, int texture);   // +0x174
	void CalculateNormalsAndAssignCliffTextures(const cRZRect &region);
	void MarkRegionChanged(const cRZRect &region, int flags);   // 0x007409B0
	void ClearCliffFlags(const cRZRect &region);                // 0x00740900
	void MarkCliff(uint32_t cell, bool evenTriangle, bool oddTriangle);   // 0x00742FC0
private:
	char pad_0x04[0x28 - 4];
	uint32_t mCellCountX, mCellCountZ;                    // +0x28
	uint32_t mMaxVertexX, mMaxVertexZ;                    // +0x30
	uint32_t mVertexCountX;                               // +0x38
	char pad_0x3c[0x30];
	std::vector<cSTETerrainVertex> mVertices;             // +0x6c
	char pad_0x78[0x118 - 0x78];
	std::vector<cS3DVector3> mPreviousNormals;            // +0x118, two face normals per cell of a row
	std::vector<cS3DVector3> mCurrentNormals;             // +0x124
};

// codegen-only: the bodies of 0x007409B0 (GM1522_007409B0_MU.cpp) and 0x00740900 (SUB12100147_00740900_MU.cpp) are visible, as in
// the matched 0074C0F0: the original keeps left and top of the enlarged region in registers over both calls.
#pragma code_seg(".text$007409B0")
void cSTETerrain::MarkRegionChanged(const cRZRect &region, int mask)
{
	mask = ~mask;
	for (int z = region.top; z <= region.bottom; z++)
	{
		int cell = z * mVertexCountX + region.left;
		for (int x = region.left; x <= region.right; x++, cell++)
			mVertices[cell].flags &= mask;
	}
}
#pragma code_seg(".text$00740900")
void cSTETerrain::ClearCliffFlags(const cRZRect &region)
{
	for (int z = region.top; z <= region.bottom; z++)
	{
		int x = region.left;
		int cell = mVertexCountX * z + x;
		for (; x <= region.right; x++, cell++)
		{
			if (mVertices[cell].isCliff)
			{
				FlipInternalTriangulation(x, z, 0);
				mVertices[cell].isCliff = 0;
			}
		}
	}
}
#pragma code_seg()

#pragma code_seg(".text$00743B60")
// Works out the two face normals of every cell around the region, marks the steep cells as cliffs
// and gives each vertex of the region the average of the normals of the faces it belongs to.
void cSTETerrain::CalculateNormalsAndAssignCliffTextures(const cRZRect &region)
{
	cS3DVector3 *previous = &mPreviousNormals[0];
	cS3DVector3 *current = &mCurrentNormals[0];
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
	ClearCliffFlags(cells);

	for (int z = cells.top; z <= cells.bottom; ++z)
	{
		uint32_t index = mVertexCountX * z + cells.left;
		for (int x = cells.left, last = cells.right, face = 2 * x; x <= last; ++x)
		{
			const cSTETerrainVertex *here = &mVertices[index];
			const cSTETerrainVertex *below = &mVertices[index + mVertexCountX];
			cS3DVector3 down(0.0f, below[0].altitude - here[0].altitude, 16.0f);
			cS3DVector3 diagonal(16.0f, below[1].altitude - here[0].altitude, 16.0f);
			cS3DVector3 right(16.0f, here[1].altitude - here[0].altitude, 0.0f);

			current[face] = down.Cross(diagonal);
			current[face].Normalize();
			bool evenCliff = (float)fabs(current[face].y) < DAT_00b0d620;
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

		cS3DVector3 *swap = current;
		current = previous;
		previous = swap;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00743B60
// needs-merge-with: src/game/cSTETerrain/SUB12100147_00740900_MU.cpp src/game/std/GM1522_007409B0_MU.cpp
