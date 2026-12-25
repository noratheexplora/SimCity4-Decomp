#include <math.h>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

class cISC4NetworkOccupant
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual uint32_t Release();   // 0x08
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
	virtual void GetEdgeHeight(float *height, bool *isSloped, int edge);   // 0x174
};

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct cS3DVector4 { float x, y, z, w; };
struct cMeshVertex                     // 24 bytes
{
	float x, y, z;
	uint8_t red, green, blue, alpha;
	float u, v;
};
typedef std::vector<cMeshVertex> tMeshVertexList;

namespace std
{
	// codegen-only: the grow path (integrated 0x0082CDF0) stands in front of the caller with its real body, as in integrated 0x006A1A40;
	// with the header's body, or without noinline, cl does not unroll the bounds loop (rel 0.721)
#pragma code_seg(".text$0082CDF0")
	template <> __declspec(noinline) void vector<cMeshVertex>::_M_insert_overflow(cMeshVertex *position, const cMeshVertex &value, const __false_type &, size_type count, bool atEnd)
	{
		const size_type oldSize = size();
		const size_type length = oldSize + (max)(oldSize, count);
		pointer newStart = _M_end_of_storage.allocate(length);
		pointer newFinish = __uninitialized_copy(_M_start, position, newStart, __false_type());
		if (count == 1)
		{
			_Construct(newFinish, value);
			++newFinish;
		}
		else
			newFinish = __uninitialized_fill_n(newFinish, count, value, __false_type());
		if (!atEnd)
			newFinish = __uninitialized_copy(position, _M_finish, newFinish, __false_type());
		_M_clear();
		_M_set(newStart, newFinish, newStart + length);
	}
#pragma code_seg()
}

struct cCellOffset { int x, z; };
extern cCellOffset gEdgeOffsets[4];    // 0xB0CFE8

bool FindConnection(int cellX, int cellZ, cISC4NetworkOccupant **occupant, int networkType);   // 0x006584D0

class cSC4MeshNetworkOccupant          // constructor 0x0065C330
{
public:
	void AddVertices(bool flipU, bool flipV, tMeshVertexList &output, const cMeshVertex *vertices, int vertexCount,
		const int *firstEdgeVertices, int firstEdgeCount, int firstEdge,
		const int *secondEdgeVertices, int secondEdgeCount, int secondEdge, const float *edgeWeights);
private:
	char pad_0x000[0x1fc];
	cS3DVector4 rows[3];               // +0x1FC, model to world
	char pad_0x22C[0x10];
	int cellX;                         // +0x23C
	int cellZ;                         // +0x240
	char pad_0x244[0x18];
	float surfaceHeight;               // +0x25C
	char pad_0x260[4];
	int networkType;                   // +0x264
};

#pragma code_seg(".text$0065D160")
void cSC4MeshNetworkOccupant::AddVertices(bool flipU, bool flipV, tMeshVertexList &output, const cMeshVertex *vertices,
	int vertexCount, const int *firstEdgeVertices, int firstEdgeCount, int firstEdge,
	const int *secondEdgeVertices, int secondEdgeCount, int secondEdge, const float *edgeWeights)
{
	output.clear();

	cISC4NetworkOccupant *firstNeighbour = 0;
	cISC4NetworkOccupant *secondNeighbour = 0;
	FindConnection(cellX + gEdgeOffsets[firstEdge].x, cellZ + gEdgeOffsets[firstEdge].z, &firstNeighbour, networkType);
	FindConnection(cellX + gEdgeOffsets[secondEdge].x, cellZ + gEdgeOffsets[secondEdge].z, &secondNeighbour, networkType);

	// how far the surface lies above the neighbour's edge
	float firstDrop = 0.0f;
	float secondDrop = 0.0f;
	bool isFirstSloped = false;
	bool isSecondSloped = false;
	if (firstNeighbour)
	{
		float height;
		firstNeighbour->GetEdgeHeight(&height, &isFirstSloped, (firstEdge + 2) % 4);
		firstDrop = surfaceHeight - height;
	}
	if (secondNeighbour)
	{
		float height;
		secondNeighbour->GetEdgeHeight(&height, &isSecondSloped, (secondEdge + 2) % 4);
		secondDrop = surfaceHeight - height;
	}

	bool isFlat = true;
	float minZ = 0.0f;
	float maxZ = 0.0f;
	float minY = 0.0f;
	float maxY = 0.0f;
	cMeshVertex vertex;
	int i;
	for (i = 0; i < vertexCount; ++i)
	{
		vertex = vertices[i];
		if (vertex.z < minZ)
			minZ = vertex.z;
		if (vertex.z > maxZ)
			maxZ = vertex.z;
		if (vertex.y < minY)
			minY = vertex.y;
		if (vertex.y > maxY)
			maxY = vertex.y;
	}
	float height = fabsf(maxY - minY);
	if (fabsf(maxZ - minZ) < height)
		isFlat = false;
	for (i = 0; i < vertexCount; ++i)
	{
		vertex = vertices[i];
		vertex.u = (vertex.x + 8.0f) * 0.0625f;
		if (flipU)
			vertex.u = 1.0f - vertex.u;
		if (isFlat)
			vertex.v = (vertex.z + 8.0f) * 0.0625f;
		else
			vertex.v = (vertex.y - minY) / height;
		if (flipV)
			vertex.v = 1.0f - vertex.v;
		vertex.alpha = 0xff;

		cS3DVector3 position(
			rows[0].x * vertex.x + rows[0].y * vertex.y + rows[0].z * vertex.z + rows[0].w,
			rows[1].x * vertex.x + rows[1].y * vertex.y + rows[1].z * vertex.z + rows[1].w,
			rows[2].x * vertex.x + rows[2].y * vertex.y + rows[2].z * vertex.z + rows[2].w);
		vertex.x = position.x;
		vertex.y = position.y;
		vertex.z = position.z;

		float drop;
		bool isSloped;
		int j;
		for (j = 0; j < firstEdgeCount; ++j)
		{
			if (i == firstEdgeVertices[j])
			{
				drop = firstDrop;
				isSloped = isFirstSloped;
				goto lower;
			}
		}
		for (j = 0; j < secondEdgeCount; ++j)
		{
			if (i == secondEdgeVertices[j])
			{
				drop = secondDrop;
				isSloped = isSecondSloped;
				goto lower;
			}
		}
		goto add;

	lower:
		if (isSloped && edgeWeights)
			vertex.y = position.y - edgeWeights[j] * drop;
		else
			vertex.y = position.y - drop;

	add:
		vertex.red = 0xff;
		vertex.green = 0xff;
		vertex.blue = 0xff;
		output.push_back(vertex);
	}

	if (firstNeighbour)
	{
		firstNeighbour->Release();
		firstNeighbour = 0;
	}
	if (secondNeighbour)
	{
		secondNeighbour->Release();
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/GM243_0082CDF0_M.cpp
// merge-vas: 0065D160
