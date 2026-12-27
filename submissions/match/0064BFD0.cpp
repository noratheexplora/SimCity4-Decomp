//@@block 0064BFD0
// cSC4PowerPoleOccupant::CreateFloor: the four corners of the floor under the pole, turned by 45 degrees for the diagonal models.
#include <vector>
#include <math.h>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

// Vector and matrix text as in LoadModel (0x0064AD90) of the same class.
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	float &operator[](int i) { return (&x)[i]; }
	cS3DVector3 operator*(float scale) const { return cS3DVector3(x * scale, y * scale, z * scale); }
	cS3DVector3 operator+(const cS3DVector3 &other) const { return cS3DVector3(x + other.x, y + other.y, z + other.z); }
	cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other.x, y - other.y, z - other.z); }
};
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
};

struct cGZPersistResourceKey
{
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type, group, instance;
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISCPropertyHolder;
class cISCResExemplar : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISCPropertyHolder *AsISCPropertyHolder();                      // +0x1c
};
class cISCExemplarHolder
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual cISCResExemplar *GetExemplar();                                 // +0x10
};
bool GetPropertyValue(cISCPropertyHolder *holder, uint32_t id, cGZPersistResourceKey *key);   // 0x005FD5B0

// Same record as in AddWallQuad (0x0064C2C0).
struct WallVertex { float x, y, z; uint8_t r, g, b, a; float u, v; };
extern const float DAT_00aa9b18[4];                                         // u of the four corners
extern const float DAT_00aa9b28[4];                                         // v of the four corners

class cSC4PowerPoleOccupant
{
public:
	void CreateFloor();

	char pad_0x00[0x24];
	cISCExemplarHolder exemplarHolder;                                      // +0x24
	char pad_0x28[0xa0 - 0x28];
	cS3DVector3 position;                                                   // +0xa0
	char pad_0xac[0xe8 - 0xac];
	std::vector<WallVertex> mVertices;                                 // +0xe8
};

#pragma code_seg(".text$0064BFD0")
void cSC4PowerPoleOccupant::CreateFloor()
{
	float corners[4][2] = { { -1.0f, -1.0f }, { -1.0f, 1.0f }, { 1.0f, 1.0f }, { 1.0f, -1.0f } };
	cS3DMatrix3 rotation;
	rotation.SetIdentity();
	cGZPersistResourceKey key(0, 0, 0);
	cISCPropertyHolder *holder = exemplarHolder.GetExemplar()->AsISCPropertyHolder();
	if (GetPropertyValue(holder, 0x27812821, &key))
	{
		uint32_t modelRange = key.instance & 0xffff0000;
		if (modelRange == 0x05030000 || modelRange == 0x05040000)
		{
			float cosAngle = cosf(0.78539f);
			float sinAngle = sinf(0.78539f);
			cS3DVector3 xAxis(1.0f, 0.0f, 0.0f);
			cS3DVector3 zAxis(0.0f, 0.0f, 1.0f);
			rotation.SetColumn(0, xAxis * cosAngle - zAxis * sinAngle);
			rotation.SetColumn(2, xAxis * sinAngle + zAxis * cosAngle);
		}
	}
	mVertices.clear();
	WallVertex vertex;
	vertex.r = vertex.g = vertex.b = 0xff;
	vertex.a = 0xff;
	for (int i = 0; i < 4; ++i)
	{
		// two products as in the binary: corner * 5.0f and corner * 10.0f * 0.5f give other code
		float x = 0.5f * (corners[i][0] * 10.0f);
		float z = 0.5f * (corners[i][1] * 10.0f);
		cS3DVector3 offset(rotation.rows[0].x * x + rotation.rows[1].x * 0.0f + rotation.rows[2].x * z, 0.0f,
			rotation.rows[0].z * x + rotation.rows[1].z * 0.0f + rotation.rows[2].z * z);
		vertex.y = position.y;
		vertex.u = DAT_00aa9b18[i];
		vertex.v = DAT_00aa9b28[i];
		vertex.x = offset.x + position.x;
		vertex.z = offset.z + position.z;
		mVertices.push_back(vertex);
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
