// cSC4TrafficNetworkMap::GetRoadAltitude (004AF630). Method names without a string in the binary are inferred from use.
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cS3DVector3
{
	float x, y, z;
};
extern float DAT_00b217f0;   // initial value of every component of the queried point

class cISC4Occupant
{
public:
	SLOT4(0) SLOT4(1)
	virtual void GetPosition(cS3DVector3 *position);                       // +0x20
};
class cISC4PathInfo
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4)
	virtual int SnapPointToAnyPath(cS3DVector3 *point, int, int);                 // +0x50, -1 = none
};
class cISC4NetworkOccupant
{
public:
	SLOT4(0) SLOT4(1) SLOT(20)
	virtual bool HasAnyNetworkFlag(int flag);                                 // +0x24
	SLOT(28) SLOT(2c)
	SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b)
	virtual cISC4Occupant *AsOccupant();                                   // +0xc0
	virtual cISC4PathInfo *GetPathInfo();                                  // +0xc4
	SLOT(c8) SLOT(cc) SLOT4(d)
	virtual float GetAltitude(float x, float z);                           // +0xe0
};
class cISTETerrain
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT(30)
	virtual float GetAltitude(float x, float z);                           // +0x34
};
class cISC4City
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7)
	SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b) SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f)
	SLOT4(10) SLOT4(11) SLOT4(12) SLOT4(13) SLOT4(14)
	virtual cISTETerrain *GetTerrain();                                    // +0x150
	SLOT(154) SLOT(158) SLOT(15c) SLOT4(16) SLOT4(17) SLOT(180) SLOT(184)
	virtual bool LocationIsInBounds(float x, float z);                     // +0x188
};
extern cISC4City *DAT_00b43cec;

inline int FloorToInt(float value)
{
	// adding 1.5 * 2^23 leaves the rounded integer in the low bits of the float
	float rounded = value - 0.5f + 12582912.0f;
	int result = *reinterpret_cast<int *>(&rounded) - 0x4b400000;
	int next = result + 1;
	if (value == (float)next)
		result = next;
	return result;
}

class cSC4TrafficNetworkMap
{
public:
	SLOT4(0) SLOT4(1)
	virtual cISC4NetworkOccupant *FindNetworkTile(int cellX, int cellZ, int networkMask, int) const;   // +0x20
	float GetRoadAltitude(float x, float z) const;
};
#pragma code_seg(".text$004AF630")
float cSC4TrafficNetworkMap::GetRoadAltitude(float x, float z) const
{
	float altitude = 0.0f;
	if (DAT_00b43cec->LocationIsInBounds(x, z))
	{
		int cellX = FloorToInt(x * 0.0625f);
		int cellZ = FloorToInt(z * 0.0625f);
		cISC4NetworkOccupant *network = FindNetworkTile(cellX, cellZ, 0x1f4f, 1);
		if (network)
		{
			if (network->HasAnyNetworkFlag(0x304))
			{
				cS3DVector3 point;
				point.x = DAT_00b217f0;
				point.y = DAT_00b217f0;
				point.z = DAT_00b217f0;
				network->AsOccupant()->GetPosition(&point);
				point.x = x;
				point.z = z;
				cISC4PathInfo *surface = network->GetPathInfo();
				if (surface && surface->SnapPointToAnyPath(&point, 0, 0) != -1)
					altitude = point.y;
				else
					altitude = DAT_00b43cec->GetTerrain()->GetAltitude(x, z);
			}
			else
				altitude = network->GetAltitude(x, z);
		}
		else
			altitude = DAT_00b43cec->GetTerrain()->GetAltitude(x, z);
	}
	return altitude;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
