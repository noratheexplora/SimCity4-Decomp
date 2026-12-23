// cSTEVertBufExtn::DrawSpan (0075CB50): copies two rows of vertices into the locked vertex buffer and collects the indices of the cells between them.
#include <vector>

struct tSurfacePoint                          // 0x20 bytes
{
	float x, y, z;
	unsigned char color[4];
	float u0, v0, u1, v1;
};

class cIGZVertexBuffer
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual tSurfacePoint *Lock(int buffer, unsigned int vertexCount);
	virtual void vfn_0x1c();
	virtual void Unlock(int buffer);
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
};

extern int DAT_00b4c884;                      // indices per row in the index table
extern int DAT_00b4c888;                      // vertices per row
extern int DAT_00b4c890;                      // highest index that belongs to the upper vertex row
extern bool DAT_00b4c894;                     // the index table has one block per row
extern unsigned short *DAT_00b4c898;          // index table
extern int DAT_00b4c89c;                      // indices collected
extern unsigned int DAT_00b4c8a0;             // vertices written
extern unsigned int DAT_00b4c8a4;             // vertices that fit into the buffer
extern int DAT_00b4c8a8;                      // vertex buffer
extern tSurfacePoint *DAT_00b4c8ac;           // locked vertices
extern cIGZVertexBuffer *DAT_00b4c8b0;
extern std::vector<unsigned short> DAT_00b4c8bc;   // indices collected

class cSTEVertBufExtn
{
public:
	void Flush();                                      // 0x0075CAD0
	void CopyVertices(int row, int first, int count);  // 0x0075CA30
	void DrawSpan(int row, int first, int last);
};

#pragma code_seg(".text$0075CB50")
void cSTEVertBufExtn::DrawSpan(int row, int first, int last)
{
	const int cellCount = last - first;
	const int vertexCount = cellCount + 1;       // the binary computes it on its own at each use: lea eax,[ebx+1]; lea edx,[ecx+eax*2]
	if (DAT_00b4c8a0 + vertexCount * 2 > DAT_00b4c8a4)
	{
		Flush();
		DAT_00b4c8ac = DAT_00b4c8b0->Lock(DAT_00b4c8a8, DAT_00b4c8a4);
	}
	if (DAT_00b4c8ac)
	{
		int upperVertex, lowerVertex;
		__try
		{
			upperVertex = DAT_00b4c8a0;
			CopyVertices(row, first, vertexCount);
			lowerVertex = DAT_00b4c8a0;
			CopyVertices(row + 1, first, vertexCount);
		}
		__except (1)
		{
			DAT_00b4c8b0->Unlock(DAT_00b4c8a8);
			DAT_00b4c8ac = 0;
			DAT_00b4c8b0->vfn_0x2c();
			DAT_00b4c8a0 = 0;
			DAT_00b4c89c = 0;
			return;
		}
		const int indexCount = cellCount * 6;
		const int newIndexCount = DAT_00b4c89c + indexCount;
		if (DAT_00b4c8bc.size() < newIndexCount)
			DAT_00b4c8bc.resize(newIndexCount + 16);
		const int upperOffset = upperVertex - first;
		const int lowerOffset = lowerVertex - DAT_00b4c888 - first;
		const unsigned short *source = DAT_00b4c898 + first * 6;
		if (DAT_00b4c894)
			source += row * DAT_00b4c884;
		const unsigned short *sourceEnd = source + indexCount;
		unsigned short *target = &DAT_00b4c8bc[0] + DAT_00b4c89c;
		for (; source < sourceEnd; ++source)
		{
			unsigned short index = *source;
			if (index > DAT_00b4c890)
				index += lowerOffset;
			else
				index += upperOffset;
			*target++ = index;
		}
		DAT_00b4c89c = newIndexCount;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0075CB50
