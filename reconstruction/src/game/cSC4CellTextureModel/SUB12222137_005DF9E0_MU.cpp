//@@block 005DF9E0
#include <float.h>
#define SLOT_(a, b) a##b
#define SLOT(a, b) SLOT_(a, b)
#define S1 virtual void SLOT(slot_, __COUNTER__)();
#define S4 S1 S1 S1 S1
#define S16 S4 S4 S4 S4

struct cS3DVector3_005DF9E0
{
	float x, y, z;
	cS3DVector3_005DF9E0() {}
	cS3DVector3_005DF9E0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_005DF9E0(const cS3DVector3_005DF9E0 &o) : x(o.x), y(o.y), z(o.z) {}
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
};
struct cS3DBox3_005DF9E0
{
	cS3DVector3_005DF9E0 min;
	cS3DVector3_005DF9E0 max;
	void MakeEmpty() { min.Set(FLT_MAX, FLT_MAX, FLT_MAX); max.Set(-FLT_MAX, -FLT_MAX, -FLT_MAX); }
};
class cISC4Lot_005DF9E0
{
public:
	S4 S4 S4
	virtual unsigned int GetFlags();              // +0x30, bit 0: flat foundation
	S1 S1 S1
	virtual float GetAltitude();                  // +0x40
};
class cISC4LotManager_005DF9E0
{
public:
	S4 S1 S1
	virtual cISC4Lot_005DF9E0 *GetLot(unsigned int cellX, unsigned int cellZ, bool create);   // +0x18
};
class cISC4App_005DF9E0
{
public:
	S16 S16 S4 S4 S4 S1 S1
	virtual bool vfn_0xb8();                      // true: no flat lot test
};
class cISTETerrain_005DF9E0
{
public:
	S16 S1
	virtual void GetCellCornerAltitudes(unsigned int cellX, unsigned int cellZ, float *altitudes);   // +0x44
};
class cISC4Lighting_005DF9E0
{
public:
	S16 S1 S1 S1
	virtual void GetVertexLight(const cS3DVector3_005DF9E0 &position, const cS3DVector3_005DF9E0 &normal, int &red, int &green, int &blue);   // +0x4c
};
extern cISTETerrain_005DF9E0 *gTerrain_00B43CF4_005DF9E0;
extern cISC4LotManager_005DF9E0 *gLotManager_00B43D08_005DF9E0;
extern cISC4App_005DF9E0 *gApp_00B43D20_005DF9E0;
extern cISC4Lighting_005DF9E0 *gLighting_00B43DDC_005DF9E0;

struct cCellVertex_005DF9E0
{
	cS3DVector3_005DF9E0 position;
	unsigned char blue, green, red, alpha;
	float u, v;
};
class cSC4CellTextureModel_005DF9E0
{
public:
	virtual void vfn_0x00_005DF9E0();
	virtual void vfn_0x04_005DF9E0();
	virtual void vfn_0x08_005DF9E0();
	virtual void vfn_0x0c_005DF9E0();
	virtual bool SetupVertices(bool updateGeometry, bool updateColors, cISTETerrain_005DF9E0 *terrain, cISC4Lighting_005DF9E0 *lighting);

	char pad_0x04[0x34];
	unsigned char cellX;       // +0x38
	unsigned char cellZ;       // +0x39
	char pad_0x3a[5];
	unsigned char alpha;       // +0x3f
	char pad_0x40[0xc];
	cS3DBox3_005DF9E0 bounds;           // +0x4c
	cCellVertex_005DF9E0 vertices[4];   // +0x64
	bool onFlatLot;            // +0xc4

	void UpdateTextureRotation_005DF9E0();   // 0x005DEEA0
};

#pragma code_seg(".text$005DF9E0")
bool cSC4CellTextureModel_005DF9E0::SetupVertices(bool updateGeometry, bool updateColors, cISTETerrain_005DF9E0 *terrain, cISC4Lighting_005DF9E0 *lighting)
{
	if (updateGeometry)
	{
		if (!terrain)
			terrain = gTerrain_00B43CF4_005DF9E0;
		cISC4LotManager_005DF9E0 *lotManager = gLotManager_00B43D08_005DF9E0;
		unsigned int x = cellX;
		unsigned int z = cellZ;
		cISC4Lot_005DF9E0 *lot = 0;
		onFlatLot = !gApp_00B43D20_005DF9E0->vfn_0xb8() && (lot = lotManager->GetLot(x, z, false)) != 0 && (lot->GetFlags() & 1);
		if (onFlatLot)
		{
			float altitude = lot->GetAltitude();
			vertices[0].position.y = altitude;
			vertices[1].position.y = altitude;
			vertices[2].position.y = altitude;
			vertices[3].position.y = altitude;
		}
		else
		{
			float altitudes[4];
			terrain->GetCellCornerAltitudes(x, z, altitudes);
			vertices[0].position.y = altitudes[0];
			vertices[1].position.y = altitudes[1];
			vertices[2].position.y = altitudes[2];
			vertices[3].position.y = altitudes[3];
		}
		x *= 16;
		vertices[0].position.x = (float)x;
		z *= 16;
		vertices[0].position.z = (float)z;
		vertices[1].position.x = (float)(x + 16);
		vertices[1].position.z = (float)z;
		vertices[2].position.x = (float)x;
		vertices[2].position.z = (float)(z + 16);
		vertices[3].position.x = (float)(x + 16);
		vertices[3].position.z = (float)(z + 16);
		UpdateTextureRotation_005DF9E0();
		bounds.MakeEmpty();
		bounds.min[0] = vertices[0].position.x + 0.1f;
		bounds.min[2] = vertices[0].position.z + 0.1f;
		bounds.max[0] = vertices[3].position.x - 0.1f;
		bounds.max[2] = vertices[3].position.z - 0.1f;
		if (onFlatLot)
		{
			bounds.min[1] = vertices[0].position.y;
			bounds.max[1] = vertices[0].position.y;
		}
		else
		{
			if (bounds.min[1] > vertices[0].position.y)
				bounds.min[1] = vertices[0].position.y;
			if (bounds.max[1] < vertices[0].position.y)
				bounds.max[1] = vertices[0].position.y;
			if (bounds.min[1] > vertices[1].position.y)
				bounds.min[1] = vertices[1].position.y;
			if (bounds.max[1] < vertices[1].position.y)
				bounds.max[1] = vertices[1].position.y;
			if (bounds.min[1] > vertices[2].position.y)
				bounds.min[1] = vertices[2].position.y;
			if (bounds.max[1] < vertices[2].position.y)
				bounds.max[1] = vertices[2].position.y;
			if (bounds.min[1] > vertices[3].position.y)
				bounds.min[1] = vertices[3].position.y;
			if (bounds.max[1] < vertices[3].position.y)
				bounds.max[1] = vertices[3].position.y;
		}
		bounds.min[1] -= 2.0f;
		bounds.max[1] += 2.0f;
		if (bounds.max[1] <= bounds.min[1])
			bounds.max[1] = bounds.min[1] + 0.1f;
	}
	if (updateColors && onFlatLot)
	{
		if (!lighting)
			lighting = gLighting_00B43DDC_005DF9E0;
		cS3DVector3_005DF9E0 up(0.0f, 1.0f, 0.0f);
		unsigned char vertexAlpha = alpha;
		for (int i = 0; i < 4; ++i)
		{
			cS3DVector3_005DF9E0 position(vertices[i].position.x, vertices[i].position.y, vertices[i].position.z);
			int red, green, blue;
			lighting->GetVertexLight(position, up, red, green, blue);
			vertices[i].blue = (unsigned char)blue;
			vertices[i].red = (unsigned char)red;
			vertices[i].green = (unsigned char)green;
			vertices[i].alpha = vertexAlpha;
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
