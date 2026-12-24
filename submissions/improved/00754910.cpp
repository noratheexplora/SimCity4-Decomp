#include <algorithm>
#include <string.h>
#pragma intrinsic(memcpy)

typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

class cISGLVertexBufferExtension
{
public:
	virtual bool QueryInterface(uint32_t iid, void **result) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual uint32_t GetBufferForFormat(uint32_t vertexFormat) = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void *Lock(uint32_t buffer, uint32_t vertexCount) = 0;
	virtual void *LockMore(uint32_t buffer, uint32_t vertexCount) = 0;
	virtual void Unlock(uint32_t buffer) = 0;
	virtual void vfn_0x24() = 0;
	virtual void Draw(uint32_t buffer, uint32_t primitive, uint32_t indexCount, const void *indices) = 0;
};
class cISGLDriver { public: virtual bool QueryInterface(uint32_t iid, void **result) = 0; };
struct SC4DrawContext { char pad_0x00[0x30]; cISGLDriver *driver; };

class cSTETerrainTextureLayer
{
public:
	bool IsVisible();                                 // 0x0075C9F0
	void BeginDraw(uint32_t vertexFormat, bool);      // 0x0075CAB0
	void EndDraw();                                   // 0x0075CAD0
	void DrawRowSpan(int row, int first, int last);   // 0x0075CB50
};

struct cRZRect { int left, top, right, bottom; };
struct tTerrainRow { const char *vertices; int pad_0x04[2]; };

extern bool *gRowIsVisible;          // 0x00B4C6C0
extern int *gRowSpanStart;           // 0x00B4C6C8
extern int *gRowSpanEnd;             // 0x00B4C6C4
extern uint16_t *gCellVertexIndex;   // 0x00B4C6B8
extern tTerrainRow *gRows;           // 0x00B4C6B0
extern const void *gQuadIndices;     // 0x00B4C6B4
extern uint32_t gVertexFormat;       // 0x00B4C6F4
extern uint32_t gMaxQuadIndices;     // 0x00B4C700
extern int gCellCountX;              // 0x00B4C744
extern int gMaxCellX;                // 0x00B4C74C
extern int gMaxCellZ;                // 0x00B4C750
extern uint32_t gTextureStageCount;  // 0x00B4C758
extern uint32_t gActiveStageCount;   // 0x00B4C8B4

class cSTETerrainView3D
{
public:
	void DrawTerrainLayer(SC4DrawContext *context, cSTETerrainTextureLayer *layer, cRZRect cells);

private:
	static int GetRowCount() { return gMaxCellZ; }
	static int GetColumnCount() { return gMaxCellX; }
	static int GetFirstColumn(int row) { return gRowSpanStart[row]; }
	static int GetEndColumn(int row) { return gRowSpanEnd[row]; }
	static bool IsRowVisible(int row) { return gRowIsVisible[row] || gRowIsVisible[row + 1]; }

	char pad_0x00[0xc8];
	uint32_t firstVisibleRow;        // +0xc8
	uint32_t lastVisibleRow;         // +0xcc
};

#pragma code_seg(".text$00754910")
void cSTETerrainView3D::DrawTerrainLayer(SC4DrawContext *context, cSTETerrainTextureLayer *layer, cRZRect cells)
{
	if (!layer->IsVisible())
		return;
	gActiveStageCount = gTextureStageCount;
	layer->BeginDraw(gVertexFormat, true);
	int firstRow = std::max(0, cells.top);
	int endRow = std::min<int>(GetRowCount(), cells.bottom);
	cells.left = std::max(0, cells.left);
	cells.right = std::min<int>(GetColumnCount(), cells.right);
	firstRow = std::max<int>(firstRow, firstVisibleRow);
	endRow = std::min<int>(endRow, lastVisibleRow);
	for (int row = firstRow; row < endRow - 1; ++row)
	{
		if (IsRowVisible(row))
		{
			int first = cells.left;
			int last = cells.right;
			first = std::max<int>(first, GetFirstColumn(row));
			last = std::min<int>(last, GetEndColumn(row));
			--last;
			int triangleCount = (last - first) * 2;
			if (triangleCount > 0)
				layer->DrawRowSpan(row, first, last);
		}
	}
	layer->EndDraw();
	cISGLVertexBufferExtension *buffers;
	context->driver->QueryInterface(0x9cd86f9, (void **)&buffers);
	uint32_t buffer = buffers->GetBufferForFormat(11);
	void *vertices = 0;
	int quadCount = 0;
	for (; firstRow < endRow - 1; ++firstRow)
	{
		if (IsRowVisible(firstRow))
		{
			int first = cells.left;
			int last = cells.right;
			first = std::max<int>(first, GetFirstColumn(firstRow));
			last = std::min<int>(last, GetEndColumn(firstRow));
			if (last > first)
			{
				int rowBase = (gCellCountX + 1) * firstRow;
				int firstVertex = gCellVertexIndex[rowBase + first];
				int lastVertex = gCellVertexIndex[rowBase + last - 1];
				if (firstVertex < lastVertex)
				{
					int vertexCount = (lastVertex - firstVertex) * 4;
					if (vertices)
					{
						vertices = (quadCount + vertexCount / 2) * 3 <= gMaxQuadIndices ? buffers->LockMore(buffer, vertexCount) : 0;
						if (vertices)
						{
							quadCount += vertexCount / 2;
						}
						else
						{
							buffers->Unlock(buffer);
							buffers->Draw(buffer, 0, quadCount * 3, gQuadIndices);
						}
					}
					if (!vertices)
					{
						vertices = buffers->Lock(buffer, vertexCount);
						quadCount = vertexCount / 2;
					}
					if (vertices)
						memcpy(vertices, gRows[firstRow].vertices + firstVertex * 128, vertexCount * 32);
				}
			}
		}
	}
	if (vertices)
	{
		buffers->Unlock(buffer);
		buffers->Draw(buffer, 0, quadCount * 3, gQuadIndices);
	}
	buffers->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00754910
