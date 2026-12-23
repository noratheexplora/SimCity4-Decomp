#include <vector>
typedef unsigned int uint32_t;

struct cS3DVector3_00756350
{
	float x;
	float y;
	float z;

	cS3DVector3_00756350() {}
	cS3DVector3_00756350(const cS3DVector3_00756350 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3_00756350 &operator=(const cS3DVector3_00756350 &other)
	{
		x = other.x;
		y = other.y;
		z = other.z;
		return *this;
	}
};

struct cTexCoord_00756350
{
	float u;
	float v;

	cTexCoord_00756350 &operator=(const cTexCoord_00756350 &other)
	{
		u = other.u;
		v = other.v;
		return *this;
	}
};

struct cTerrainVertex_00756350
{
	cS3DVector3_00756350 mPosition;
	uint32_t mColor;
	cTexCoord_00756350 mTexCoord1;
	cTexCoord_00756350 mTexCoord2;
};

struct cLevelCellVertices_00756350
{
	cTerrainVertex_00756350 mCorners[4];
};

struct cLevelCell_00756350
{
	int mColumn;
	float mHeight;
};

extern int DAT_00b4c74c_00756350;                                        // vertices per row
extern cTerrainVertex_00756350 *DAT_00b4c758_00756350;                            // terrain vertices
extern std::vector<cLevelCellVertices_00756350> *DAT_00b4c6b0_00756350;           // drawn corners of the levelled cells, per row
extern std::vector<cLevelCell_00756350> *DAT_00b4c6ac_00756350;                   // levelled cells, per row

class cSTETerrainView3D_00756350
{
public:
	static void __stdcall UpdateLevelCellsFromTerrain(int row, int first, int end);
};

#pragma code_seg(".text$00756350")
void __stdcall cSTETerrainView3D_00756350::UpdateLevelCellsFromTerrain(int row, int first, int end)
{
	const cTerrainVertex_00756350 *upper = DAT_00b4c758_00756350 + DAT_00b4c74c_00756350 * row;
	std::vector<cLevelCellVertices_00756350> &rowVertices = DAT_00b4c6b0_00756350[row];
	const std::vector<cLevelCell_00756350> &rowCells = DAT_00b4c6ac_00756350[row];
	const cTerrainVertex_00756350 *lower = upper + DAT_00b4c74c_00756350;
	for (int i = first; i < end; i++)
	{
		cLevelCellVertices_00756350 &vertices = rowVertices[i];
		const cLevelCell_00756350 &cell = rowCells[i];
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
