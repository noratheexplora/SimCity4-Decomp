//@@block 00803370
// CreateVertexNormals: computes a normal for every vertex of every saved vertex buffer as the area-weighted mean of the
// normals of the triangles that use the vertex.
#include <vector>
#include <algorithm>
#include <math.h>
#pragma intrinsic(sqrt)
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

// the game's vector::resize takes the fill value by reference (the repository's STLport takes it by value), as in 008038D0
template <class T> class cRZVector : public std::vector<T>
{
public:
	void resize(size_t newSize, const T &value)
	{
		if (newSize < size())
			erase(begin() + newSize, end());
		else
			insert(end(), newSize - size(), value);
	}
	void resize(size_t newSize) { resize(newSize, T()); }
};
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(kUndefined), y(kUndefined), z(kUndefined) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other)
	{
		x = other.x;
		y = other.y;
		z = other.z;
		return *this;
	}
	void operator+=(const cS3DVector3 &other)
	{
		x += other.x;
		y += other.y;
		z += other.z;
	}
	void operator/=(float divisor)
	{
		float factor = kOne / divisor;
		x *= factor;
		y *= factor;
		z *= factor;
	}
	float Length() const { return (float)sqrt(x * x + (y * y + z * z)); }
	static float kUndefined;                                     // 0xB4E714
	static float kOne;                                           // 0xB0E378, 1.0f
};
class cS3DVertexBuffer                                           // as in 008038D0
{
public:
	int format;                                                  // +0x00
	uint16_t stride;                                             // +0x04
	uint16_t count;                                              // +0x06
	char *data;                                                  // +0x08, begin of a vector
};
template <class T> class cRZAutoRefCount
{
public:
	T *operator->() const { return pointer; }
	T *pointer;
};
struct sPrimitive
{
	int field_0x0, field_0x4, field_0x8;
};
class cS3DPrimitiveBuffer
{
public:
	const std::vector<sPrimitive> &GetPrimitives() const { return primitives; }
	int field_0x0;
	std::vector<sPrimitive> primitives;                          // +0x04
};
class cS3DMesh
{
public:
	const cRZAutoRefCount<cS3DPrimitiveBuffer> &GetPrimitiveBuffer() const { return primitiveBuffer; }
	int field_0x0, field_0x4;
	cRZAutoRefCount<cS3DPrimitiveBuffer> primitiveBuffer;                        // +0x08
};
class cIS3DMeshSet
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual cS3DMesh *GetMesh(uint32_t index);                   // +0x10
};
class cS3DTriangleIterator
{
public:
	cS3DTriangleIterator();                                      // 0x0080AE60
	~cS3DTriangleIterator();                                     // 0x0080AE70
	void Init(cS3DMesh *mesh, uint32_t primitive);               // 0x0080B320
	bool GetNext(int *corners);                                  // 0x0080B420
private:
	char pad_0x00[0x2c];
};
void __cdecl ComputeTriangleNormal(const cS3DVector3 *a, const cS3DVector3 *b, const cS3DVector3 *c, cS3DVector3 *normal);  // 0x0080B490

class cS3DNormalBuilder
{
public:
	void CreateVertexNormals();
private:
	void *model;                                                 // +0x00
	cIS3DMeshSet *meshSet;                                       // +0x04
	int field_0x08;
	std::vector<cS3DVertexBuffer *> buffers;                     // +0x0c
	char pad_0x18[0x24 - 0x18];
	cRZVector<cRZVector<cS3DVector3> > normals;                  // +0x24
};
#pragma code_seg(".text$00803370")
void cS3DNormalBuilder::CreateVertexNormals()
{
	cS3DTriangleIterator triangles;
	cS3DVector3 a, b, c;
	cRZVector<float> weights;
	normals.clear();
	normals.resize(buffers.size());
	for (uint32_t i = 0; i < normals.size(); ++i)
	{
		uint32_t count = buffers[i]->count;
		normals[i].resize(count);
		weights.resize(count);
		std::fill(weights.begin(), weights.end(), 0.0f);
		cS3DVertexBuffer *buffer = buffers[i];
		int stride = buffer->stride;
		char *data = buffer->data;
		for (uint32_t primitive = 0; primitive < meshSet->GetMesh(i)->GetPrimitiveBuffer()->GetPrimitives().size(); ++primitive)
		{
			int corners[3];
			triangles.Init(meshSet->GetMesh(i), primitive);
			while (triangles.GetNext(corners))
			{
				a = *reinterpret_cast<cS3DVector3 *>(data + corners[0] * stride);
				b = *reinterpret_cast<cS3DVector3 *>(data + corners[1] * stride);
				c = *reinterpret_cast<cS3DVector3 *>(data + corners[2] * stride);
				cS3DVector3 normal;
				ComputeTriangleNormal(&a, &b, &c, &normal);
				normals[i][corners[0]] += normal;
				normals[i][corners[1]] += normal;
				normals[i][corners[2]] += normal;
				float weight = normal.Length();
				weights[corners[0]] += weight;
				weights[corners[1]] += weight;
				weights[corners[2]] += weight;
			}
		}
		int vertexCount = weights.size();
		for (int k = 0; k < vertexCount; ++k)
		{
			if (weights[k] > 0.0f)
				normals[i][k] /= weights[k];
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the old draft calls Init and Next of the triangle iterator 4 bytes into the object the constructor built; the binary uses the same address for the constructor, Init, Next and the destructor
// improves: 00803370
