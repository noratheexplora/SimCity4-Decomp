// cSTETerrainView3D::DrawTerrainMeshSubsetWithVertBufExtensionInDrawFrustum: draws the visible cells of a cell rectangle,
// first through the terrain's own vertex buffer, then the quads of the rows' second mesh through the driver's extension.
#include <algorithm>
#include <string.h>
#pragma intrinsic(memcpy)

typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

class cISGLVertexBufferExtension
{
public:
	virtual bool QueryInterface(uint32_t id, void **result);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t GetBufferForFormat(uint32_t vertexFormat);                                          // +0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void *Lock(uint32_t buffer, uint32_t vertexCount);                                           // +0x18
	virtual void *LockMore(uint32_t buffer, uint32_t vertexCount);                                       // +0x1c
	virtual void Unlock(uint32_t buffer);                                                                // +0x20
	virtual void vfn_0x24();
	virtual void Draw(uint32_t buffer, uint32_t primitive, uint32_t indexCount, const uint16_t *indices);   // +0x28
};
class cISGLDriver
{
public:
	virtual bool QueryInterface(uint32_t id, void **result);
};
struct SC4DrawContext
{
	char pad_0x00[0x30];
	cISGLDriver *driver;             // +0x30
};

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

class cSTEVertBufExtn
{
public:
	bool Lock();                                                     // 0x0075C9F0
	void SetIndices(unsigned short *indices, bool oneBlockPerRow);   // 0x0075CAB0
	void Flush();                                                    // 0x0075CAD0
	void DrawSpan(int row, int first, int last);                     // 0x0075CB50
};

struct cRZRect
{
	int left, top, right, bottom;
};

extern uint16_t *gRowIndices;        // 0x00B4C6F4
extern cSurfaceVertex *gSurfaceVertices;   // 0x00B4C758
extern cSurfaceVertex *DAT_00b4c8b4; // source vertices of the vertex buffer
extern uint8_t *gRowIsVisible;       // 0x00B4C6D0
extern uint32_t *gVisibleRowStart;   // 0x00B4C6D8
extern uint32_t *gVisibleRowEnd;     // 0x00B4C6D4
extern uint16_t *gQuadOfCell;        // 0x00B4C6B8
extern cTerrainRow *gRows;           // 0x00B4C6B0
extern const uint16_t *gQuadIndices; // 0x00B4C6B4
extern uint32_t gRowIndexCount;      // 0x00B4C700
extern uint32_t gCellCountX;         // 0x00B4C744
extern uint32_t gVertexCountX;       // 0x00B4C74C
extern uint32_t gVertexCountZ;       // 0x00B4C750

class cSTETerrainView3D
{
public:
	void DrawTerrainMeshSubsetWithVertBufExtensionInDrawFrustum(SC4DrawContext *context, cSTEVertBufExtn *vertexBuffer, cRZRect cells);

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

#pragma code_seg(".text$007545C0")
void cSTETerrainView3D::DrawTerrainMeshSubsetWithVertBufExtensionInDrawFrustum(SC4DrawContext *context, cSTEVertBufExtn *vertexBuffer, cRZRect cells)
{
	if (!vertexBuffer->Lock())
		return;
	DAT_00b4c8b4 = gSurfaceVertices;
	vertexBuffer->SetIndices(gRowIndices, true);
	int firstRow = std::max(0, cells.top);
	int endRow = std::min<int>(GetRowCount(), cells.bottom);
	cells.left = std::max(0, cells.left);
	cells.right = std::min<int>(GetColumnCount(), cells.right);
	firstRow = std::max<int>(firstRow, mFirstVisibleRow);
	endRow = std::min<int>(endRow, mLastVisibleRow);
	int row;
	for (row = firstRow; row < endRow - 1; ++row)
	{
		if (IsRowVisible(row))
		{
			int first = cells.left;
			int last = cells.right;
			first = std::max<int>(first, GetFirstColumn(row));
			last = std::min<int>(last, GetEndColumn(row));
			int endCell = last - 1;
			int triangleCount = (endCell - first) * 2;
			if (triangleCount > 0)
				vertexBuffer->DrawSpan(row, first, endCell);
		}
	}
	vertexBuffer->Flush();
	cISGLVertexBufferExtension *extension;
	context->driver->QueryInterface(0x9cd86f9, reinterpret_cast<void **>(&extension));
	uint32_t buffer = extension->GetBufferForFormat(11);
	void *vertices = 0;
	int triangleTotal = 0;
	for (row = firstRow; row < endRow - 1; ++row)
	{
		if (IsRowVisible(row))
		{
			int first = cells.left;
			int last = cells.right;
			first = std::max<int>(first, GetFirstColumn(row));
			last = std::min<int>(last, GetEndColumn(row));
			if (last > first)
			{
				int rowBase = (gCellCountX + 1) * row;
				int firstQuad = gQuadOfCell[rowBase + first];
				int lastQuad = gQuadOfCell[rowBase + last - 1];
				if (firstQuad < lastQuad)
				{
					int vertexCount = (lastQuad - firstQuad) * 4;
					if (vertices)
					{
						vertices = (triangleTotal + vertexCount / 2) * 3 <= gRowIndexCount ? extension->LockMore(buffer, vertexCount) : 0;
						if (!vertices)
						{
							extension->Unlock(buffer);
							extension->Draw(buffer, 0, triangleTotal * 3, gQuadIndices);
						}
						else
							triangleTotal += vertexCount / 2;
					}
					if (!vertices)
					{
						vertices = extension->Lock(buffer, vertexCount);
						triangleTotal = vertexCount / 2;
					}
					if (vertices)
						memcpy(vertices, &gRows[row].quads[firstQuad], vertexCount * sizeof(cSurfaceVertex));
				}
			}
		}
	}
	if (vertices)
	{
		extension->Unlock(buffer);
		extension->Draw(buffer, 0, triangleTotal * 3, gQuadIndices);
	}
	extension->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
