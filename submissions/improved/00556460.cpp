//@@block 00556460
// cSC4TrailerVehicle::TickFollowingCars: moves the cars behind the engine. Each car's front end is put on the path at the
// rear end of the vehicle before it, going back through the path and the tiles already passed.
#include <math.h>
#include <deque>
#include <vector>
#pragma intrinsic(sqrt)

extern const float DAT_00b0a088;    // 1.0f
extern float DAT_00b22954;          // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22954), y(DAT_00b22954), z(DAT_00b22954) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	float LengthSquared() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared()); }
	void Normalize() { *this *= DAT_00b0a088 / Length(); }
};
typedef std::vector<cS3DVector3> cPathPoints;

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

class cISC4NetworkOccupant
{
public:
	V1 V1 V1
	virtual cPathPoints *GetPath(int pathId, int);                              // +0x0c
};
class cISC4Occupant
{
public:
	V16 V16 V16 V1
	virtual cISC4NetworkOccupant *AsNetworkOccupant();                          // +0xc4
};
class cISC4AutomataManager;
class cISC4City
{
public:
	V16 V16 V4 V4
	virtual cISC4AutomataManager *GetAutomataManager();                         // +0xa0
};
extern cISC4City *DAT_00b43cec;

struct tPassedTile                                   // sixteen in each node of the deque
{
	cISC4Occupant *occupant;
	int pathId;
};
typedef std::deque<tPassedTile> cPassedTiles;

class cSC4TrailerVehicle
{
public:
	V4 V1 V1 V1
	virtual void GetPosition(cS3DVector3 &position);                            // +0x1c
	V4 V1 V1 V1
	virtual void GetOrientation(cS3DVector3 &direction);                        // +0x3c
	virtual void MoveTo(const cS3DVector3 &position, const cS3DVector3 &direction);   // +0x40
	virtual float GetRadius();                                                  // +0x44
	V4 V4 V4 V1
	virtual bool HasFlag(int flag);                                             // +0x7c
	virtual float GetOpacity();                                                 // +0x80
	virtual void SetOpacity(float opacity, float step);                         // +0x84
	V16 V16 V16 V1
	virtual void vfn_0x14c(float elapsed);
	V16 V16 V16
	virtual void SetPath(cISC4Occupant *occupant, int pathId, cPathPoints *path, bool);   // +0x210
	V16 V16 V4 V4 V4 V1
	virtual void SetFrontPosition(const cS3DVector3 &position);                 // +0x2c8
	virtual const cS3DVector3 &GetFrontDirection();                             // +0x2cc
	virtual void SetFrontDirection(const cS3DVector3 &direction);               // +0x2d0
	V16 V1
	// where the path between two of its points is at the distance of the coupling from a vehicle's rear end
	virtual bool FindCouplingPoint(const cS3DVector3 &rearEnd, const cS3DVector3 &point, const cS3DVector3 &nextPoint,
		cS3DVector3 &couplingPoint);                                        // +0x318

	void TickFollowingCars(float elapsed);

	char pad_0x004[0x7c - 4];
	float length;                       // +0x7c
	char pad_0x080[0x1ec - 0x80];
	cISC4Occupant *occupant;            // +0x1ec
	int field_0x1f0;
	int pathId;                         // +0x1f4
	cPathPoints *path;                  // +0x1f8
	unsigned int segment;               // +0x1fc
	char pad_0x200[0x264 - 0x200];
	cS3DVector3 front;                  // +0x264
	char pad_0x270[0x27c - 0x270];
	cPassedTiles tiles;                 // +0x27c
	char pad_0x2a4[0x2c4 - 0x27c - sizeof(cPassedTiles)];
	std::vector<cSC4TrailerVehicle *> cars;   // +0x2c4
};

#pragma code_seg(".text$00556460")
void cSC4TrailerVehicle::TickFollowingCars(float elapsed)
{
	DAT_00b43cec->GetAutomataManager();
	cS3DVector3 point;
	cS3DVector3 nextPoint;
	cS3DVector3 couplingPoint;
	cPassedTiles::reverse_iterator tile = tiles.rend();
	cPathPoints *carPath = path;
	bool onPath = false;
	float opacity = GetOpacity();
	cISC4Occupant *carOccupant = occupant;
	int carPathId = pathId;
	unsigned int carSegment;
	if (carPath)
	{
		nextPoint = front;
		carSegment = segment;
		onPath = true;
	}
	cSC4TrailerVehicle *previous = this;
	for (std::vector<cSC4TrailerVehicle *>::iterator it = cars.begin(); it != cars.end(); ++it)
	{
		cSC4TrailerVehicle *car = *it;
		if (opacity < 1.0f && HasFlag(1))
			car->SetOpacity(opacity, 0.01f);
		car->vfn_0x14c(elapsed);
		cS3DVector3 rearEnd;
		cS3DVector3 previousDirection;
		previous->GetPosition(rearEnd);
		previous->GetOrientation(previousDirection);
		rearEnd = rearEnd - previousDirection * previous->GetRadius();
		for (;;)
		{
			if (!onPath)
				return;
			if (carPath && carSegment < carPath->size())
			{
				point = (*carPath)[carSegment];
				if (FindCouplingPoint(rearEnd, point, nextPoint, couplingPoint))
					break;
			}
			if (carSegment > 0)
				--carSegment;
			else
			{
				onPath = false;
				if (tile == tiles.rend())
					tile = tiles.rbegin();
				else
					++tile;
				if (tile == tiles.rend())
					continue;
				tPassedTile &passed = *(tile.base() - 1);   // the binary adds -1 with the full index arithmetic (0x005567BD)
				cISC4Occupant *passedOccupant = passed.occupant;
				if (!passedOccupant)
					continue;
				cISC4NetworkOccupant *network = passedOccupant->AsNetworkOccupant();
				if (!network)
					continue;
				carPath = network->GetPath(passed.pathId, 0);
				if (!carPath)
					continue;
				carSegment = carPath->size() - 2;
				onPath = true;
				carOccupant = passedOccupant;
				carPathId = passed.pathId;
			}
			nextPoint = point;
		}
		car->SetFrontPosition(couplingPoint);
		car->SetPath(carOccupant, carPathId, carPath, true);
		cS3DVector3 direction = nextPoint - point;
		direction.Normalize();
		direction = (direction + car->GetFrontDirection()) * 0.5f;
		cS3DVector3 center = couplingPoint - direction * (length * 0.5f);   // stored completely before the first push (0x005569D6)
		car->MoveTo(center, direction);
		car->SetFrontDirection(direction);
		previous = car;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00556460
