// cSC4ConstructionOccupant: puts one construction prop at a random place inside `area`, on top of the terrain or of the
// building, and cuts the place it takes out of the free area.
#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
struct cS3DBox3
{
	cS3DVector3 min, max;
};
struct tFloatRect
{
	float left, top, right, bottom;
};
class cRZRandom
{
public:
	unsigned int RandomUint32Uniform(unsigned int limit);        // 0x9136B1
	double RandomDoubleUniform(double low, double high);         // 0x913761
};
struct tConstructionProp
{
	unsigned int id;
	float width;
	float depth;
};
extern tConstructionProp *DAT_00b22fa0;                          // the prop table
extern cRZRandom DAT_00b22fb0;
extern int DAT_00aa2088[4];                                      // orientations; the first two do not turn the prop's sides

class cISC4Occupant
{
public:
	SLOT4(0) SLOT4(1)
	virtual bool GetPosition(cS3DVector3 *position);             // +0x20
	virtual bool SetPosition(const cS3DVector3 *position);       // +0x24
	SLOT(28) SLOT(2c) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT(70)
	virtual void vfn_0x74(int flag);                             // +0x74
};
class cISC4PropOccupant
{
public:
	SLOT(0) SLOT(4) SLOT(8)
	virtual cISC4Occupant *AsOccupant();                         // +0x0c
	SLOT4(1) SLOT(20) SLOT(24)
	virtual bool SetOrientation(int orientation);                // +0x28
};
class cISC4BuildingOccupant
{
public:
	SLOT(0) SLOT(4) SLOT(8)
	virtual cISC4Occupant *AsOccupant();                         // +0x0c
};
class cISC4LotManager
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b)
	SLOT(c0) SLOT(c4) SLOT(c8)
	virtual cISC4BuildingOccupant *vfn_0xcc(unsigned int id);    // +0xcc
};
class cISC4BuildingDevelopmentSimulator
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8)
	virtual cISC4LotManager *vfn_0x90();                         // +0x90
};
class cISC4PropManager
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT(30) SLOT(34) SLOT(38)
	virtual bool CreateProp(unsigned int id, cISC4PropOccupant **prop);        // +0x3c
	SLOT4(4) SLOT4(5) SLOT(60)
	virtual bool vfn_0x64(unsigned int id, cISC4Occupant *occupant);           // +0x64
};
class cISTETerrain
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT(30)
	virtual float GetAltitude(float x, float z);                 // +0x34
};
extern cISC4BuildingDevelopmentSimulator *DAT_00b43d68;
extern cISC4PropManager *DAT_00b43d10;
extern cISTETerrain *DAT_00b43cf4;

class cSC4ConstructionOccupant
{
public:
	bool PlaceProp(cS3DBox3 *area, int type, cISC4PropOccupant **prop, bool visible);

private:
	void SubtractBox(cS3DBox3 *box, const cS3DBox3 *hole);       // 0x5CCD70

	unsigned char pad_0x000[0x68];
	unsigned int mID;                                            // +0x68
};

#pragma code_seg(".text$005CCF20")
bool cSC4ConstructionOccupant::PlaceProp(cS3DBox3 *area, int type, cISC4PropOccupant **prop, bool visible)
{
	if (DAT_00b43d10->CreateProp(DAT_00b22fa0[type].id, prop))
	{
		float areaWidth = area->max.x - area->min.x;
		float areaDepth = area->max.z - area->min.z;
		int orientation;
		if (areaWidth > DAT_00b22fa0[type].depth && areaDepth > DAT_00b22fa0[type].width)
			orientation = DAT_00aa2088[DAT_00b22fb0.RandomUint32Uniform(4)];
		else
			orientation = DAT_00aa2088[DAT_00b22fb0.RandomUint32Uniform(2)];

		float depth, width;
		if (orientation == 0 || orientation == 2)
		{
			width = DAT_00b22fa0[type].width;
			depth = DAT_00b22fa0[type].depth;
		}
		else
		{
			width = DAT_00b22fa0[type].depth;
			depth = DAT_00b22fa0[type].width;
		}
		float halfWidth = width * 0.5;
		float halfDepth = depth * 0.5;
		cS3DVector3 position;
		position.x = DAT_00b22fb0.RandomDoubleUniform(0.0, areaWidth - width) + area->min.x + halfWidth;
		position.z = DAT_00b22fb0.RandomDoubleUniform(0.0, areaDepth - depth) + area->min.z + halfDepth;

		cISC4BuildingOccupant *building = DAT_00b43d68->vfn_0x90()->vfn_0xcc(mID);
		if (building)
		{
			cS3DVector3 buildingPosition;
			building->AsOccupant()->GetPosition(&buildingPosition);
			position.y = buildingPosition.y;
		}
		else
		{
			cISTETerrain *terrain = DAT_00b43cf4;
			tFloatRect ground;
			ground.left = position.x - halfWidth;
			ground.top = position.z - halfDepth;
			ground.right = position.x + halfWidth;
			ground.bottom = position.z + halfDepth;
			position.y = terrain->GetAltitude(ground.left, ground.top);
			float altitude = terrain->GetAltitude(ground.right, ground.top);
			if (altitude > position.y)
				position.y = altitude;
			altitude = terrain->GetAltitude(ground.right, ground.bottom);
			if (altitude > position.y)
				position.y = altitude;
			altitude = terrain->GetAltitude(ground.left, ground.bottom);
			if (altitude > position.y)
				position.y = altitude;
		}
		(*prop)->AsOccupant()->SetPosition(&position);
		(*prop)->SetOrientation(orientation);
		if (!visible)
			(*prop)->AsOccupant()->vfn_0x74(0x10);
		cISC4PropManager *manager = DAT_00b43d10;
		unsigned int id = mID;
		manager->vfn_0x64(id, (*prop)->AsOccupant());
		{
			cS3DBox3 box;
			box.min.Set(position.x - halfWidth, 0.0f, position.z - halfDepth);
			box.max.Set(position.x + halfWidth, 1.0f, position.z + halfDepth);
			SubtractBox(area, &box);
		}
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
