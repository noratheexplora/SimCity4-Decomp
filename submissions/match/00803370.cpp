// CreateVertexNormals: computes a normal for every vertex of every saved vertex buffer as the area-weighted mean of the
// normals of the triangles that use the vertex. The class is the one of the matched 0x008038D0. UnsetValue() and the constructor
// from one value are those of the matched 0x005B2B50: each call of the getter leaves one store of its union, here [esp+0x30].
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
	void resize(size_t newSize, const T &value = T())
	{
		if (newSize < size())
			erase(begin() + newSize, end());
		else
			insert(end(), newSize - size(), value);
	}
};
union tUnsetComponent
{
	int bits;
	float value;
};
extern tUnsetComponent DAT_00b4e714;    // fill value of an unset vector component
inline float UnsetValue()
{
	union { int bits; float value; } unset;
	unset.bits = DAT_00b4e714.bits;
	return unset.value;
}
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b4e714.value), y(DAT_00b4e714.value), z(DAT_00b4e714.value) {}
	explicit cS3DVector3(const float &value) : x(value), y(value), z(value) {}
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
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	static float kOne;                                           // 0xB0E378, 1.0f
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : pointer(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &source) : pointer(source.pointer) { if (pointer) pointer->AddRef(); }
	~cRZAutoRefCount() { if (pointer) pointer->Release(); }
	T *operator->() const { return pointer; }
	operator T *() const { return pointer; }
	T *pointer;
};
class cS3DVertexBuffer                                           // as in 008038D0
{
public:
	void AddRef(); void Release();
	int format;                                                  // +0x00
	uint16_t stride;                                             // +0x04
	uint16_t count;                                              // +0x06
	char *data;                                                  // +0x08, begin of a vector
};
struct sPrimitive
{
	int field_0x0, field_0x4, field_0x8;
};
class cS3DPrimitiveBuffer
{
public:
	void AddRef(); void Release();
	const std::vector<sPrimitive> &GetPrimitives() const { return primitives; }
	int field_0x0;
	std::vector<sPrimitive> primitives;                          // +0x04
};
class cS3DMesh
{
public:
	cRZAutoRefCount<cS3DVertexBuffer> vertexBuffer;              // +0x00, what 008038D0 reads through the same slot
	void *indexBuffer;                                           // +0x04
	cRZAutoRefCount<cS3DPrimitiveBuffer> primitiveBuffer;        // +0x08
};
class cIS3DVertexBufferSet                                       // iid 0x26A68448, see 008038D0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t GetCount();                                 // +0x0C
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

class cS3DVertexColorizer
{
public:
	void CreateVertexNormals();
private:
	void *model;                                                 // +0x00
	cRZAutoRefCount<cIS3DVertexBufferSet> bufferSet;                       // +0x04, a smart pointer as in 008038D0
	int vertexFormat;                                            // +0x08
	std::vector<cRZAutoRefCount<cS3DVertexBuffer> > savedBuffers;   // +0x0c
	char pad_0x18[0x24 - 0x18];
	cRZVector<cRZVector<cS3DVector3> > normals;                  // +0x24
};
#pragma code_seg(".text$00803370")
void cS3DVertexColorizer::CreateVertexNormals()
{
	cS3DTriangleIterator triangles;
	int corners[3];
	cS3DVector3 points[3];
	cRZVector<float> weights;
	normals.clear();
	normals.resize(savedBuffers.size());
	for (uint32_t i = 0; i < normals.size(); ++i)
	{
		uint32_t count = savedBuffers[i]->count;
		normals[i].resize(count, cS3DVector3(UnsetValue()));
		weights.resize(count);
		std::fill(weights.begin(), weights.end(), 0.0f);
		char *data = savedBuffers[i]->data;
		int stride = savedBuffers[i]->stride;
		for (uint32_t primitive = 0; primitive < bufferSet->GetMesh(i)->primitiveBuffer->primitives.size(); ++primitive)
		{
			triangles.Init(bufferSet->GetMesh(i), primitive);
			while (triangles.GetNext(corners))
			{
				points[0] = *reinterpret_cast<cS3DVector3 *>(data + corners[0] * stride);
				points[1] = *reinterpret_cast<cS3DVector3 *>(data + corners[1] * stride);
				points[2] = *reinterpret_cast<cS3DVector3 *>(data + corners[2] * stride);
				cS3DVector3 normal;
				ComputeTriangleNormal(&points[0], &points[1], &points[2], &normal);
				normals[i][corners[0]] += normal;
				normals[i][corners[1]] += normal;
				normals[i][corners[2]] += normal;
				float weight = normal.Length();
				weights[corners[0]] += weight;
				weights[corners[1]] += weight;
				weights[corners[2]] += weight;
			}
		}
		for (int k = 0; k < (int)weights.size(); ++k)
		{
			if (weights[k] > 0.0f)
				normals[i][k] /= weights[k];
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
