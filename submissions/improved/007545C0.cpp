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
	static bool IsRowVisible(int row) { return gRowIsVisible[row] || gRowIsVisible[row + 1]; }
	// Expanded in both row loops: the binary copies left and right to their own slots before the first comparison.
	static void GetVisibleSpan(int row, int left, int right, int &first, int &last)
	{
		first = std::max<int>(left, gVisibleRowStart[row]);
		last = std::min<int>(right, gVisibleRowEnd[row]);
	}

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
	int top = std::max(0, cells.top);
	int bottom = std::min<int>(gVertexCountZ, cells.bottom);
	cells.left = std::max(0, cells.left);
	cells.right = std::min<int>(gVertexCountX, cells.right);
	int firstRow = std::max<int>(top, mFirstVisibleRow);
	int lastRow = std::min<int>(bottom, mLastVisibleRow) - 1;
	int row;
	for (row = firstRow; row < lastRow; ++row)
	{
		if (IsRowVisible(row))
		{
			int first, last;
			GetVisibleSpan(row, cells.left, cells.right, first, last);
			--last;
			if ((last - first) * 2 > 0)
				vertexBuffer->DrawSpan(row, first, last);
		}
	}
	vertexBuffer->Flush();

	cISGLVertexBufferExtension *extension;
	context->driver->QueryInterface(0x9cd86f9, reinterpret_cast<void **>(&extension));
	uint32_t buffer = extension->GetBufferForFormat(11);
	void *vertices = 0;
	int triangleCount = 0;
	for (row = firstRow; row < lastRow; ++row)
	{
		if (IsRowVisible(row))
		{
			int first, last;
			GetVisibleSpan(row, cells.left, cells.right, first, last);
			if (last > first)
			{
				int rowStart = (gCellCountX + 1) * row;
				int firstQuad = gQuadOfCell[rowStart + first];
				int lastQuad = gQuadOfCell[rowStart + last - 1];
				if (firstQuad < lastQuad)
				{
					int vertexCount = (lastQuad - firstQuad) * 4;
					if (vertices)
					{
						int newCount = triangleCount + vertexCount / 2;
						if (newCount * 3 <= gRowIndexCount && (vertices = extension->LockMore(buffer, vertexCount)) != 0)
							triangleCount = newCount;
						else
						{
							extension->Unlock(buffer);
							extension->Draw(buffer, 0, triangleCount * 3, gQuadIndices);
							vertices = 0;
						}
					}
					if (!vertices)
					{
						vertices = extension->Lock(buffer, vertexCount);
						triangleCount = vertexCount / 2;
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
		extension->Draw(buffer, 0, triangleCount * 3, gQuadIndices);
	}
	extension->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007545C0
