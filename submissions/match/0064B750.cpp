// cSC4PowerPoleOccupant::DrawPowerlines (names inferred): the wires between two poles as flat strips, then the water wires as squares.
#include <hash_map>
#include <vector>
#include <list>
#include <math.h>
#pragma intrinsic(sqrt)
typedef unsigned int uint32_t;

extern const float DAT_00b0c0ac;       // 1.0f, numerator of the normalisation
struct cS3DVector2
{
	float x, y;
	cS3DVector2() : x(0.0f), y(0.0f) {}
	cS3DVector2(float ax, float ay) : x(ax), y(ay) {}
	float Length() const { return sqrtf(x * x + y * y); }
	cS3DVector2 operator*(float scale) const { return cS3DVector2(x * scale, y * scale); }
	void Normalize()
	{
		float scale = DAT_00b0c0ac / Length();
		x *= scale;
		y *= scale;
	}
};
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
};
struct sTexturedVertex { float x, y, z, u, v; };
typedef std::vector<cS3DVector3> tWirePoints;
class cSC4PowerPoleOccupant;
class cISC4WireModel;
struct tPoleConnection                                          // 0x2c bytes
{
	cSC4PowerPoleOccupant *pole;                                // +0x00
	std::list<cISC4WireModel *> models;                         // +0x04
	bool field_0x08;
	bool ownsWires;                                             // +0x09
	uint32_t cellX, cellZ;                                      // +0x0c
	std::vector<tWirePoints> wires;                             // +0x14
	std::vector<tWirePoints> waterWires;                        // +0x20
};
struct sTextureBinding { uint32_t *texture; };
typedef std::hash_map<unsigned long, sTextureBinding *> tTextureMap;
extern tTextureMap DAT_00b46784;                                // textures by instance
extern std::vector<float> DAT_00b46798;                         // line width per zoom level
class SC4DrawContext
{
public:
	void SetTexture(uint32_t texture, int stage);                                           // 0x7D4070
	void DrawPrims(int primitive, int format, int count, const sTexturedVertex *vertices);  // 0x7D2990
};
class cSC4PowerPoleOccupant
{
public:
	virtual void QueryInterface();
	void DrawPowerlines(SC4DrawContext *context);
private:
	char pad_0x04[0xac - 0x04];
	std::vector<tPoleConnection> mConnections;                  // +0xac
	char pad_0xb8[0xc4 - 0xb8];
	uint32_t mZoom;                                             // +0xc4
};
#pragma code_seg(".text$0064B750")
void cSC4PowerPoleOccupant::DrawPowerlines(SC4DrawContext *context)
{
	if (DAT_00b46798[mZoom] <= 0.0f)
		return;
	sTexturedVertex vertices[4];
	for (std::vector<tPoleConnection>::iterator connection = mConnections.begin(), lastConnection = mConnections.end();
		connection != lastConnection; ++connection)
	{
		if (!connection->ownsWires)
			continue;
		tTextureMap::iterator texture = DAT_00b46784.find(0xaa9da78e);
		context->SetTexture(*texture->second->texture, 0);
		for (std::vector<tWirePoints>::iterator wire = connection->wires.begin(), lastWire = connection->wires.end(); wire != lastWire; ++wire)
		{
			int count = wire->size();
			for (int i = 0; i < count - 1; ++i)
			{
				cS3DVector3 start = (*wire)[i];
				cS3DVector3 end = (*wire)[i + 1];
				const float &width = DAT_00b46798[mZoom];
				cS3DVector2 delta(end.x - start.x, end.z - start.z);
				cS3DVector2 direction = delta * (DAT_00b0c0ac / delta.Length());
				cS3DVector2 normal(direction.y, -direction.x);
				vertices[0].x = start.x - normal.x * width;
				vertices[0].z = start.z - normal.y * width;
				vertices[0].y = start.y;
				vertices[1].x = normal.x * width + start.x;
				vertices[1].z = normal.y * width + start.z;
				vertices[1].y = start.y;
				vertices[2].x = normal.x * width + end.x;
				vertices[2].z = normal.y * width + end.z;
				vertices[2].y = end.y;
				vertices[3].x = end.x - normal.x * width;
				vertices[3].z = end.z - normal.y * width;
				vertices[3].y = end.y;
				vertices[0].v = 0.0f;
				vertices[1].v = 1.0f;
				vertices[2].v = 1.0f;
				vertices[3].v = 0.0f;
				vertices[0].u = 0.0f;
				vertices[1].u = 0.0f;
				vertices[3].u = vertices[2].u = cS3DVector2(end.x - start.x, end.z - start.z).Length() * 0.125f;
				context->DrawPrims(6, 2, 4, vertices);
			}
		}
		if (!connection->waterWires.empty())
		{
			texture = DAT_00b46784.find(0xc9af0fcd);
			context->SetTexture(*texture->second->texture, 0);
			for (std::vector<tWirePoints>::iterator wire = connection->waterWires.begin(), lastWire = connection->waterWires.end(); wire != lastWire; ++wire)
			{
				int count = wire->size() - 1;
				for (int i = 0; i < count; ++i)
				{
					cS3DVector3 center = (*wire)[i];
					const float &width = DAT_00b46798[mZoom];
					vertices[0].x = center.x - width * 4.0f;
					vertices[0].z = center.z - width * 4.0f;
					vertices[0].y = center.y;
					vertices[1].x = center.x - width * 4.0f;
					vertices[1].z = center.z + width * 4.0f;
					vertices[1].y = center.y;
					vertices[2].x = center.x + width * 4.0f;
					vertices[2].z = center.z + width * 4.0f;
					vertices[2].y = center.y;
					vertices[3].x = center.x + width * 4.0f;
					vertices[3].z = center.z - width * 4.0f;
					vertices[3].y = center.y;
					vertices[0].v = 0.0f;
					vertices[1].v = 1.0f;
					vertices[2].v = 1.0f;
					vertices[3].v = 0.0f;
					vertices[0].u = 0.0f;
					vertices[1].u = 0.0f;
					vertices[2].u = 1.0f;
					vertices[3].u = 1.0f;
					context->DrawPrims(6, 2, 4, vertices);
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
