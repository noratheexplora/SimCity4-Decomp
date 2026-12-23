// cSTETerrain: calls a member function for the cells below a rotated square and returns the bounds of the cells it accepted.
#pragma pointers_to_members(full_generality, multiple_inheritance)
#include <math.h>

struct tPoint2 { float x, z; };
struct tRotatedRect { tPoint2 corners[4]; };

// 0x00740AB0 (not byte-verified, near 0.018). Its body precedes the caller in the binary's file: the caller keeps
// `this` in edx, a scratch register, over the call because this function does not use it.
#pragma code_seg(".text$00740AB0")
void ComputeRectAroundPoint(tRotatedRect *rect, float centerX, float centerZ, float width, float depth, float angle)
{
	tPoint2 *corners = rect->corners;
	float cosine = (float)cos(angle);
	float sine = (float)sin(angle);
	corners[0].x = width = width * -0.5f;
	depth = depth * -0.5f;
	corners[1].z = -depth;
	corners[1].x = width;
	corners[2].x = -width;
	corners[2].z = -depth;
	corners[0].z = depth;
	corners[3].x = -width;
	corners[3].z = depth;
	for (int i = 0; i < 4; i++)
	{
		float z = sine * corners[i].x + cosine * corners[i].z;
		corners[i].x = cosine * corners[i].x - sine * corners[i].z + centerX;
		corners[i].z = z + centerZ;
	}
}
#pragma code_seg()

struct tCellBounds
{
	int left, top, right, bottom;

	void Clear()
	{
		left = top = 0x7fffffff;
		right = bottom = 0x80000000;
	}
	void Include(int x, int z)
	{
		if (x < left)
			left = x;
		if (x > right)
			right = x;
		if (z < top)
			top = z;
		if (z > bottom)
			bottom = z;
	}
};

class cSTETerrain
{
public:
	typedef bool (cSTETerrain::*tCellFunction)(int cell, void *context);

	void ApplyToCells(int x, int z, float size, float angle, tCellFunction function, unsigned int repeatCount, void *context, tCellBounds *bounds);

private:
	void ComputeSpans(tPoint2 *pts, int *lo, int *hi, int *minZ, int *maxZ);   // 0x00740BB0

	unsigned char pad_0x00[0x28];
	unsigned int cellsX, cellsZ;         // +0x28
	unsigned char pad_0x30[8];
	int mVertexCountX;                   // +0x38
};

extern float kInvCell_00740BB0;     // 0xB0D688, one cell / 16 m

// 0x00740BB0, as integrated in SUB12102124_00740BB0_MU.cpp. Visible to the caller in the binary: lastRow is compared in
// memory at the head of the row loop, so cl knows that its address does not escape (0.303 without this body).
#pragma code_seg(".text$00740BB0")
void cSTETerrain::ComputeSpans(tPoint2 *pts, int* lo, int* hi, int* minZ, int* maxZ)
{
    *minZ = 0x7fffffff;
    *maxZ = 0x80000000;
    for (int k = 0; k < 4; k++) {
        int z = (int)(kInvCell_00740BB0 * pts[k].z);
        if (z > *maxZ) *maxZ = z;
        if (z < *minZ) *minZ = z;
    }
    if (*minZ < 0) *minZ = 0;
    if ((unsigned)*maxZ > cellsZ) *maxZ = cellsZ;
    for (int z = *minZ; z <= *maxZ; z++) {
        lo[z] = 0x7fffffff;
        hi[z] = 0x80000000;
        float fz = (float)z * 16.0f;
        for (int i = 0; i < 4; i++) {
            int j = (i + 1) % 4;
            if ((pts[i].z <= fz && pts[j].z > fz) || (pts[j].z <= fz && fz < pts[i].z)) {
                int x;
                if (pts[i].x == pts[j].x)
                    x = (int)(kInvCell_00740BB0 * pts[i].x);
                else
                    x = (int)((float)(int)(pts[i].x + (pts[j].x - pts[i].x) / (pts[j].z - pts[i].z) * (fz - pts[i].z)) * kInvCell_00740BB0);
                if (x < lo[z]) lo[z] = x;
                if (x > hi[z]) hi[z] = x;
            }
        }
        if (lo[z] < 0) lo[z] = 0;
        hi[z]++;
        if ((unsigned)hi[z] > cellsX) hi[z] = cellsX;
    }
}
#pragma code_seg()

#pragma code_seg(".text$00742440")
void cSTETerrain::ApplyToCells(int x, int z, float size, float angle, tCellFunction function, unsigned int repeatCount, void *context, tCellBounds *bounds)
{
	int lastRow;
	int firstRow;
	tRotatedRect rect;
	int lastCells[257];
	int firstCells[257];
	ComputeRectAroundPoint(&rect, x * 16.0f, z * 16.0f, size, size, angle);
	ComputeSpans(rect.corners, firstCells, lastCells, &firstRow, &lastRow);
	bounds->bottom = 0x80000000;
	bounds->right = 0x80000000;
	bounds->top = 0x7fffffff;
	bounds->left = 0x7fffffff;
	for (unsigned int i = 0; i < repeatCount; ++i)
	{
		for (int row = firstRow; row <= lastRow; ++row)
		{
			int column = firstCells[row];
			int cell = row * mVertexCountX + column;
			for (; column <= lastCells[row]; ++column, ++cell)
			{
				if ((this->*function)(cell, context))
				{
					if (column < bounds->left)
						bounds->left = column;
					if (column > bounds->right)
						bounds->right = column;
					if (row < bounds->top)
						bounds->top = row;
					if (row > bounds->bottom)
						bounds->bottom = row;
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00742440
// needs-merge-with: src/game/cSTETerrain/SUB12102124_00740BB0_MU.cpp
