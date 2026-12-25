#include <algorithm>

typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

struct cSurfaceVertex                // 0x20 bytes
{
	char pad_0x00[0x20];
};
struct cQuad
{
	cSurfaceVertex vertices[4];
};
struct cTerrainRow
{
	cQuad *quads;
	int pad_0x04[2];
};
struct SC4DrawContext
{
	void SetVertexBuffer(int format, int vertexCount, const cSurfaceVertex *vertices);           // 0x007D2970
	void SetIndexBuffer(int indexCount, const uint16_t *indices);                                // 0x007D2980
	void DrawPrimsIndexed(int primType, int firstIndex, int indexCount);                         // 0x007D29C0
	void DrawPrims(int primType, int format, int vertexCount, const cSurfaceVertex *vertices);   // 0x007D2990
};
struct cRZRect
{
	int left, top, right, bottom;
};

extern uint16_t *gRowIndices;        // 0x00B4C6F4
extern cSurfaceVertex *gSurfaceVertices;   // 0x00B4C758
extern bool *gRowIsVisible;          // 0x00B4C6D0
extern int *gVisibleRowStart;        // 0x00B4C6D8
extern int *gVisibleRowEnd;          // 0x00B4C6D4
extern uint16_t *gQuadOfCell;        // 0x00B4C6B8
extern cTerrainRow *gRows;           // 0x00B4C6B0
extern int gRowIndexCount;           // 0x00B4C700
extern int gVertexCountX;            // 0x00B4C74C
extern int gVertexCountZ;            // 0x00B4C750

class cSTETerrainView3D
{
public:
	void DrawTerrainMeshSubsetInDrawFrustum(cRZRect cells, SC4DrawContext *context);

private:
	static int GetRowCount() { return gVertexCountZ; }
	static int GetColumnCount() { return gVertexCountX; }
	static int GetFirstColumn(int row) { return gVisibleRowStart[row]; }
	static int GetEndColumn(int row) { return gVisibleRowEnd[row]; }
	static bool IsRowVisible(int row) { return gRowIsVisible[row] || gRowIsVisible[row + 1]; }
	char pad_0x00[0x98];
	uint32_t mFirstVisibleRow;       // +0x98
	uint32_t mLastVisibleRow;        // +0x9c
};

#pragma code_seg(".text$007541C0")
void cSTETerrainView3D::DrawTerrainMeshSubsetInDrawFrustum(cRZRect cells, SC4DrawContext *context)
{
	int firstRow = std::max(0, cells.top);
	int endRow = std::min<int>(GetRowCount(), cells.bottom);
	cells.left = std::max(0, cells.left);
	cells.right = std::min<int>(GetColumnCount(), cells.right);
	firstRow = std::max<int>(firstRow, mFirstVisibleRow);
	endRow = std::min<int>(endRow, mLastVisibleRow);
	for (int row = firstRow; row < endRow - 1; ++row)
	{
		if (IsRowVisible(row))
		{
			int first = cells.left;
			int last = cells.right;
			first = std::max<int>(first, GetFirstColumn(row));
			last = std::min<int>(last, GetEndColumn(row));
			if (first < last)
			{
				context->SetVertexBuffer(11, gVertexCountX * 2, &gSurfaceVertices[gVertexCountX * row]);
				context->SetIndexBuffer(gRowIndexCount, &gRowIndices[gRowIndexCount * row]);
				int triangleCount = (last - first) * 2 - 2;
				if (triangleCount > 0)
					context->DrawPrimsIndexed(0, first * 6, triangleCount * 3);
				int rowStart = gVertexCountX * row;
				int firstQuad = gQuadOfCell[rowStart + first];
				int lastQuad = gQuadOfCell[rowStart + last - 1];
				if (firstQuad < lastQuad)
					context->DrawPrims(6, 11, (lastQuad - firstQuad) * 4, gRows[row].quads[firstQuad].vertices);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
