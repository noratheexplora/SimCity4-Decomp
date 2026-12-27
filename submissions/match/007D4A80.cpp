// SC4DrawContext::RenderMesh (007D4A80): draws all primitive ranges of one mesh, indexed when it has an index buffer.
#include <vector>
class cGDriver
{
public:
	virtual bool QueryInterface(unsigned int id, void **object);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	virtual void DrawArrays(unsigned int primType, int first, int count);                              // +0x0c
	virtual void DrawElements(unsigned int primType, int count, unsigned int indexType, const void *indices);   // +0x10
	virtual void InterleavedArrays(unsigned int format, int stride, const void *vertices);             // +0x14
};
// The mesh types are those of the matched 0x00618B00.
struct PrimitiveRange
{
	int type, first, count;
};
struct RangeBuffer
{
	unsigned short references;
	std::vector<PrimitiveRange> ranges;       // +0x04
};
struct IndexBuffer
{
	std::vector<unsigned short> indices;
	unsigned short references;                // +0x0c
};
struct VertexBuffer
{
	int format;
	unsigned short stride;                    // +0x04
	unsigned short count;                     // +0x06
	std::vector<char> vertices;               // +0x08
};
struct Primitive
{
	VertexBuffer *vertices;
	IndexBuffer *indices;
	RangeBuffer *ranges;
};
class SC4DrawContext
{
public:
	void SetVertexBuffer(int format, int count, const void *vertices) { mDriver->InterleavedArrays(format, 0, vertices); }          // 0x007D2970
	void SetIndexBuffer(int count, const unsigned short *indices) { mIndices = indices; }                                           // 0x007D2980
	void DrawPrimsIndexed(int primType, int first, int count) { mDriver->DrawElements(primType, count, 3, mIndices + first); }     // 0x007D29C0
	void DrawPrims(int primType, int first, int count) { mDriver->DrawArrays(primType, first, count); }                            // 0x007FC2D0
	void RenderMesh(Primitive *mesh);
private:
	char pad_0x000[0x30];
	cGDriver *mDriver;                        // +0x30
	char pad_0x034[0x1fc - 0x34];
	const unsigned short *mIndices;           // +0x1fc
};
#pragma code_seg(".text$007D4A80")
void SC4DrawContext::RenderMesh(Primitive *mesh)
{
	if (mesh->vertices && mesh->vertices->count > 0)
	{
		SetVertexBuffer(mesh->vertices->format, mesh->vertices->count, &mesh->vertices->vertices[0]);
		unsigned int rangeCount = mesh->ranges->ranges.size();
		if (mesh->indices)
		{
			SetIndexBuffer(mesh->indices->indices.size(), &mesh->indices->indices[0]);
			for (unsigned int i = 0; i < rangeCount; ++i)
			{
				const PrimitiveRange &range = mesh->ranges->ranges[i];
				DrawPrimsIndexed(range.type, range.first, range.count);
			}
		}
		else
		{
			for (unsigned int i = 0; i < rangeCount; ++i)
			{
				const PrimitiveRange &range = mesh->ranges->ranges[i];
				DrawPrims(range.type, range.first, range.count);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
