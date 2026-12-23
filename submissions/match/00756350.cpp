#include <vector>
typedef unsigned int uint32_t;

struct cS3DVector3
{
	float x;
	float y;
	float z;

	cS3DVector3() {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other)
	{
		x = other.x;
		y = other.y;
		z = other.z;
		return *this;
	}
};

struct cTexCoord
{
	float u;
	float v;

	cTexCoord &operator=(const cTexCoord &other)
	{
		u = other.u;
		v = other.v;
		return *this;
	}
};

struct cTerrainVertex
{
	cS3DVector3 mPosition;
	uint32_t mColor;
	cTexCoord mTexCoord1;
	cTexCoord mTexCoord2;
};

struct cLevelCellVertices
{
	cTerrainVertex mCorners[4];
};

struct cLevelCell
{
	int mColumn;
	float mHeight;
};

extern int DAT_00b4c74c;                                        // vertices per row
extern cTerrainVertex *DAT_00b4c758;                            // terrain vertices
extern std::vector<cLevelCellVertices> *DAT_00b4c6b0;           // drawn corners of the levelled cells, per row
extern std::vector<cLevelCell> *DAT_00b4c6ac;                   // levelled cells, per row

class cSTETerrainView3D
{
public:
	static void __stdcall UpdateLevelCellsFromTerrain(int row, int first, int end);
};

#pragma code_seg(".text$00756350")
void __stdcall cSTETerrainView3D::UpdateLevelCellsFromTerrain(int row, int first, int end)
{
	const cTerrainVertex *upper = DAT_00b4c758 + DAT_00b4c74c * row;
	std::vector<cLevelCellVertices> &rowVertices = DAT_00b4c6b0[row];
	const std::vector<cLevelCell> &rowCells = DAT_00b4c6ac[row];
	const cTerrainVertex *lower = upper + DAT_00b4c74c;
	for (int i = first; i < end; i++)
	{
		cLevelCellVertices &vertices = rowVertices[i];
		const cLevelCell &cell = rowCells[i];
		vertices.mCorners[0] = upper[cell.mColumn];
		vertices.mCorners[1] = lower[cell.mColumn];
		vertices.mCorners[2] = lower[cell.mColumn + 1];
		vertices.mCorners[3] = upper[cell.mColumn + 1];
		vertices.mCorners[0].mPosition.y = cell.mHeight;
		vertices.mCorners[1].mPosition.y = cell.mHeight;
		vertices.mCorners[2].mPosition.y = cell.mHeight;
		vertices.mCorners[3].mPosition.y = cell.mHeight;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
