#include <vector>
#include <algorithm>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

struct cS3DVector3
{
	float x, y, z;
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	cS3DVector3 operator*(float factor) const { return cS3DVector3(x * factor, y * factor, z * factor); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
};
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a[0] * b[0] + a[1] * b[1] + a[2] * b[2]; }
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	cS3DVector3 operator*(const cS3DVector3 &v) const { return cS3DVector3(rows[0].x * v.x + rows[0].y * v.y + rows[0].z * v.z,
		                   rows[1].x * v.x + rows[1].y * v.y + rows[1].z * v.z,
		                   rows[2].x * v.x + rows[2].y * v.y + rows[2].z * v.z); }
};
struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char flags;
	cS3DMatrix3 rotation;   // +0x04
	cS3DVector3 position;   // +0x28
	float scale;            // +0x34
};

struct cVertexBuffer
{
	int vertexFormat;       // 0x00
	short field_0x04;
	uint16_t vertexCount;   // 0x06
	const char *vertices;   // 0x08
};
struct cPrimitiveSet
{
	int field_0x00;
	std::vector<cS3DVector3> primitives;   // 0x04, 12-byte records of which only the count is used here
};
struct cMesh
{
	cVertexBuffer *vertexBuffer;   // 0x00
	int field_0x04;
	cPrimitiveSet *primitiveSet;   // 0x08
};
class cIModel
{
public:
	virtual bool QueryInterface(uint32_t id, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t GetMeshCount();          // 0x0c
	virtual cMesh *GetMesh(uint32_t index);   // 0x10
};
// copies the elements of one kind out of a vertex buffer, 0x008D0520
void __cdecl GatherElements(uint32_t count, const char *vertices, cS3DVector3 *dst, int vertexFormat, uint32_t element, uint32_t index);

extern float DAT_00b22d40;   // initial value of an unset component

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	T *operator->() const { return p; }
	T &operator*() const { return *p; }
	operator T *() const { return p; }
	T *p;
};
class cModelInstance
{
public:
	void PlaceSortPoint(const cS3DVector3 &point, const cS3DVector3 &direction);

	char pad_0x000[0xb4];
	cS3DVector3 center;         // 0x0b4
	int field_0x0c0;
	cS3DTransform transform;    // 0x0c4
	char pad_0x0fc[0x254 - 0xfc];
	cRZAutoRefCount<cIModel> model;             // 0x254
	int field_0x258;
	cS3DVector3 sortPoint;      // 0x25c
	char pad_0x268[0x278 - 0x268];
	float sortOffset;           // 0x278
};
#pragma code_seg(".text$005AA700")
// puts the sort point on the line through `point`, halfway through the model's extent along `direction`
void cModelInstance::PlaceSortPoint(const cS3DVector3 &point, const cS3DVector3 &direction)
{
	if (!model)
		return;
	std::vector<cS3DVector3> vertices;
	uint32_t meshCount = model->GetMeshCount();
	uint32_t first = 0;
	for (uint32_t i = 0; i < meshCount; i++)
	{
		cMesh *mesh = model->GetMesh(i);
		for (uint32_t j = 0; j < mesh->primitiveSet->primitives.size(); j++)
		{
			cVertexBuffer *buffer = mesh->vertexBuffer;
			uint32_t needed = buffer->vertexCount + first;
			vertices.resize(needed, cS3DVector3(DAT_00b22d40, DAT_00b22d40, DAT_00b22d40));
			GatherElements(buffer->vertexCount, buffer->vertices, &vertices[first], buffer->vertexFormat, 0, 0);
			first += buffer->vertexCount;
		}
	}
	if (vertices.empty())
		return;
	cS3DVector3 modelCenter = center;   // the original loads the three components once and reuses them for every row
	cS3DVector3 offset = transform.rotation * modelCenter * transform.scale;
	offset += transform.position;
	float distance = Dot(offset + vertices[0], direction);
	float nearest = distance;
	float farthest = distance;
	for (uint32_t k = 1, count = vertices.size(); k < count; k++)
	{
		distance = Dot(offset + vertices[k], direction);
		nearest = std::min(distance, nearest);
		farthest = std::max(distance, farthest);
	}
	float shift = (float)((nearest + farthest) * 0.5 - Dot(point, direction) + sortOffset);
	sortPoint = direction * shift + point;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005AA700
