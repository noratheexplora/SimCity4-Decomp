//@@block 0055ED10
// cSC4Vehicle::DoPlayerDriveOffRoadTick: one step of a vehicle that the player drives off the road. The rear follows the steering angle, the front is kept
// one vehicle length ahead of it. At a wall the vehicle slides along the wall, a head-on hit stops it. Classes as in
// 0055E550 and 005591A0.
#include <math.h>
#pragma intrinsic(sqrt, fabs, sin, cos)

extern const float DAT_00b0a0e8;    // 1.0f
extern float DAT_00b22978;          // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22978), y(DAT_00b22978), z(DAT_00b22978) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
	float LengthSquared() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared()); }
	// codegen-only: __forceinline, cl calls the plain member here (tested); the binary expands it, as in 00558510
	__forceinline bool IsNear(const cS3DVector3 &o) const
	{
		return (float)fabs(x - o.x) < 0.0001f && (float)fabs(y - o.y) < 0.0001f && (float)fabs(z - o.z) < 0.0001f;
	}
};
extern const cS3DVector3 DAT_00b09a04;    // marks a vector that is not valid

struct cS3DVector2
{
	float x, y;
	cS3DVector2() : x(0.0f), y(0.0f) {}
	cS3DVector2(float x_, float y_) : x(x_), y(y_) {}
	cS3DVector2(const cS3DVector2 &o) : x(o.x), y(o.y) {}
	cS3DVector2 &operator=(const cS3DVector2 &o) { x = o.x; y = o.y; return *this; }
	cS3DVector2 operator*(float f) const { return cS3DVector2(x * f, y * f); }
	cS3DVector2 &operator*=(float f) { x *= f; y *= f; return *this; }
	cS3DVector2 &operator-=(const cS3DVector2 &o) { x -= o.x; y -= o.y; return *this; }
	float Dot(const cS3DVector2 &o) const { return x * o.x + y * o.y; }
	float Length() const { return (float)sqrt(x * x + y * y); }
};

// as in 0055E550
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	cS3DVector3 Column(int i) const { return cS3DVector3(rows[0][i], rows[1][i], rows[2][i]); }
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	__forceinline void RotateY(float angle)
	{
		float cosine = (float)cos(angle);
		float sine = (float)sin(angle);
		cS3DVector3 side = Column(0);
		cS3DVector3 front = Column(2);
		SetColumn(0, side * cosine - front * sine);
		SetColumn(2, side * sine + front * cosine);
	}
	inline cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		return cS3DVector3(rows[0][0] * v.x + rows[0][1] * v.y + rows[0][2] * v.z,
		                   rows[1][0] * v.x + rows[1][1] * v.y + rows[1][2] * v.z,
		                   rows[2][0] * v.x + rows[2][1] * v.y + rows[2][2] * v.z);
	}
};

// Text of the matched 005A9150, 005A9820 and 005AA700.
// codegen-only: the __forceinline marks, cl calls the plain members here (tested together).
struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char changeFlags;
	cS3DMatrix3 rotation;                   // +0x04
	cS3DVector3 position;                   // +0x28
	float scale;                            // +0x34
	__forceinline cS3DTransform()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	__forceinline void RotateY(float angle) { rotation.RotateY(angle); changeFlags |= 4; ++changeCount; }
	__forceinline void TransformVector(cS3DVector3 &v) const { v = rotation * v; v *= scale; }
};

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct cISC4PathInfo {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual int GetBestPath(int type, unsigned char entryEdge, unsigned char exitEdge, const cS3DVector3 *position, unsigned long *key, float *length);    // +0x14
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual int SnapPointToAnyPath(cS3DVector3 *point, int type, unsigned long *keyOut);            // +0x50
};
struct cISC4NetworkOccupant {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual bool HasNetworkFlag(unsigned type);             // +0x20
    virtual bool HasAnyNetworkFlag(unsigned group);   // +0x24
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
    virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
    virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
    virtual cISC4PathInfo *GetPathInfo();                 // +0xc4
    virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
    virtual void vfn_0xdc();
    virtual float GetAltitude(float x, float z);    // +0xe0
};
struct OccupantRef { cISC4NetworkOccupant *object; OccupantRef &operator=(cISC4NetworkOccupant *occupant); operator cISC4NetworkOccupant *() const { return object; } };
struct cISTETerrain {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
    virtual float GetAltitude(float x, float z);    // +0x34
};
struct cISC4City {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
    virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
    virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
    virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
    virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
    virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
    virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
    virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
    virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
    virtual cISTETerrain *GetTerrain();                  // +0x150
    virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
    virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
    virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184();
    virtual bool LocationIsInBounds(float x, float z);        // +0x188
};
struct tTileInfo { cISC4NetworkOccupant *occupant; char pad_0x04[0x54 - 0x04]; tTileInfo *next; };
struct cISC4TrafficNetwork {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual tTileInfo *SafeGetTileInfoAtCell(int cellX, int cellZ);    // +0x38
};
extern cISC4City *DAT_00b43cec;
extern cISC4TrafficNetwork *DAT_00b43d54;
inline int FastFloor(float x)
{
    float t = (x - 0.5f) + 12582912.0f;
    int i = *(int *)&t - 0x4B400000;
    int j = i + 1;
    if (x == (float)j) i = j;
    return i;
}
struct tAutomataPlayerDriveParams
{
	char pad_0x00[0x38];
	float grip;                         // +0x38, how fast the velocity follows the heading
};
struct tAutomataStatePlayerDrive
{
	char pad_0x00[0x28];
	float throttle;                     // +0x28
	float targetSpeed;                  // +0x2c
	char pad_0x30[0x44 - 0x30];
	cS3DVector3 rear;                   // +0x44
	cS3DVector3 velocity;               // +0x50
	float steering;                     // +0x5c, angle
	char pad_0x60[0x78 - 0x60];
	OccupantRef lastRoad;               // +0x78
	char pad_0x7c[0x228 - 0x7c];
	bool field_0x228;
};
// A value measured from the time of its last change of target.
struct cTimedSpeed
{
	float value, target;
	int field_0x08, field_0x0c;
	float GetCurrent();                 // 0x004FA960
	void Set(float newTarget, int arg)  // 0x004FDF90
	{
		if (newTarget != target)
		{
			value = GetCurrent();
			target = newTarget;
			field_0x08 = arg;
			field_0x0c = 0;
		}
	}
};

class cSC4Vehicle
{
public:
	V16
	virtual void MoveTo(const cS3DVector3 *position, const cS3DVector3 *direction);   // +0x40, pointers as in 0055E550
	V64 V64 V16 V16 V4 V4 V4
	virtual bool GetPlayerDriveLotIntersection(const cS3DVector3 &from, cS3DVector3 &to, cS3DVector2 *hit, cS3DVector2 *normal);   // +0x2f4, 0x00561D20

	bool DoPlayerDriveOffRoadTick(float stepTime, tAutomataStatePlayerDrive *state, float distance, tAutomataPlayerDriveParams *parameters,
		cISC4NetworkOccupant *tile);
	// puts a position on the ground
	cISC4NetworkOccupant *PlayerDriveGetNetwork(tAutomataStatePlayerDrive *state, bool *onNetwork, const cS3DVector3 &position, cS3DVector3 *out);   // 0x0055C030

	char pad_0x004[0x40 - 4];
	cS3DVector3 position;               // +0x40
	cS3DVector3 destination;            // +0x4c, written by SetDestination 0x0054E5B0
	cS3DVector3 direction;              // +0x58
	char pad_0x064[0x7c - 0x64];
	float length;                       // +0x7c
	char pad_0x080[0x1a0 - 0x80];
	cTimedSpeed currentSpeed;           // +0x1a0
	char pad_0x1b0[0x264 - 0x1b0];
	cS3DVector3 front;                  // +0x264
};

// Text of the matched 0055C030. Its body is visible to DoPlayerDriveOffRoadTick in the binary.
#pragma code_seg(".text$0055C030")
cISC4NetworkOccupant *cSC4Vehicle::PlayerDriveGetNetwork(tAutomataStatePlayerDrive *state, bool *onNetwork, const cS3DVector3 &position, cS3DVector3 *out)
{
    cS3DVector3 point = position;
    *onNetwork = false;
    if (!DAT_00b43cec->LocationIsInBounds(point[0], point[2]))
        return 0;
    cISC4TrafficNetwork *grid = DAT_00b43d54;
    int cellX = FastFloor(point[0] * 0.0625f);
    int cellZ = FastFloor(point[2] * 0.0625f);
    cISC4NetworkOccupant *best = 0;
    float bestHeight = 3.4028235e+38f;
    float ground = DAT_00b43cec->GetTerrain()->GetAltitude(point[0], point[2]);
    tTileInfo *node = grid->SafeGetTileInfoAtCell(cellX, cellZ);
    while (node)
    {
        point = position;
        cISC4NetworkOccupant *occupant = node->occupant;
        node = node->next;
        if (occupant && occupant->HasAnyNetworkFlag(0x1f4f))
        {
            cISC4PathInfo *network = occupant->GetPathInfo();
            if (network && network->GetBestPath(1, 0xff, 0xff, &this->position, 0, 0))
            {
                float height = occupant->GetAltitude(point[0], point[2]);
                if (network->SnapPointToAnyPath(&point, 1, 0) == -1)
                    point[1] = height;
                else if (!occupant->HasAnyNetworkFlag(0x40341004) && fabs(height - position[1]) < (float)fabs(point[1] - position[1]))
                    point[1] = height;
                if (point[1] - 4.0f < position[1] && point[1] < bestHeight)
                {
                    best = occupant;
                    bestHeight = point[1];
                }
            }
        }
    }
    float roadHeight;
    // The arm without an occupant stands first in the source. In the binary it comes behind the 0x80000 arm (0x55c29c), but
    // the scratch registers show the source order: the vtable load of the 0x80000 test (0x55c26e) takes eax and the one of
    // the 0x40341004 test (0x55c2ea) edx. With the arms in the order of the binary these loads take edx and eax (28 rows).
    if (!best)
    {
        if (!state->field_0x228 && ground - 2.0f > position[1] && state->lastRoad)
        {
            best = state->lastRoad;
            roadHeight = best->GetAltitude(point[0], point[2]);
            *onNetwork = true;
        }
        else
            roadHeight = ground;
    }
    else if (best->HasNetworkFlag(0x80000))
    {
        state->lastRoad = best;
        *onNetwork = true;
        roadHeight = bestHeight;
    }
    else if (best->HasAnyNetworkFlag(0x40341004))
    {
        *onNetwork = true;
        roadHeight = bestHeight;
    }
    else
        roadHeight = ground;
    if (out)
    {
        *out = position;
        // operator[] as in the rest of the class (0x0055E1F0); with out->y the store stands one row early (0x55c321, 2 rows)
        (*out)[1] = roadHeight;
    }
    return best;
}
#pragma code_seg(".text$0055ED10")
bool cSC4Vehicle::DoPlayerDriveOffRoadTick(float stepTime, tAutomataStatePlayerDrive *state, float distance, tAutomataPlayerDriveParams *parameters,
		cISC4NetworkOccupant *tile)
{
	if (distance == 0.0f)
		return true;
	cS3DVector3 newDirection = direction;
	cS3DTransform transform;
	transform.RotateY(state->steering);
	transform.TransformVector(newDirection);
	if (front.IsNear(DAT_00b09a04))
		front = direction * length * 0.5f + position;
	cS3DVector3 newFront = newDirection * distance + front;
	cS3DVector3 newRear = state->velocity * distance + state->rear;
	newDirection = newFront - newRear;
	float size = newDirection.Length();
	if (size > 1e-05f)
		newDirection *= DAT_00b0a0e8 / size;
	else
		newDirection = direction;
	state->rear += newDirection * distance;
	bool onRoad;
	PlayerDriveGetNetwork(state, &onRoad, state->rear, &state->rear);

	cS3DVector2 hit;
	cS3DVector2 normal;
	cS3DVector3 target = newDirection * length + state->rear;
	if (GetPlayerDriveLotIntersection(front, target, &hit, &normal))
	{
		front[0] = hit.x;
		front[2] = hit.y;
		front[1] = state->rear.y;
		PlayerDriveGetNetwork(state, &onRoad, front, &front);
		cS3DVector2 slide(newDirection[0], newDirection[2]);
		slide *= DAT_00b0a0e8 / slide.Length();
		slide -= normal * 1.1f * slide.Dot(normal);
		float slideLength = slide.Length();
		float newSpeed;
		if (slideLength < 0.9f)
			newSpeed = 0.0f;
		else
		{
			newSpeed = currentSpeed.GetCurrent() * slideLength;
			float scale = DAT_00b0a0e8 / slideLength;
			newDirection.Set(slide.x * scale, 0.0f, slide.y * scale);
		}
		state->throttle = 0.0f;
		currentSpeed.Set(newSpeed, 0);
		state->targetSpeed = newSpeed;
		state->velocity = newDirection;
		state->rear = front - newDirection * length;
	}
	else
	{
		front = newDirection * length + state->rear;
		front[1] = state->rear.y;
		PlayerDriveGetNetwork(state, &onRoad, front, &front);
		newDirection = front - state->rear;
		float size = newDirection.Length();
		if (size > 1e-05f)
			newDirection *= DAT_00b0a0e8 / size;
		else
			newDirection = direction;
		state->rear = front - newDirection * length;
		state->velocity += (newDirection - state->velocity) * parameters->grip;
	}
	cS3DVector3 newCenter = front - (front - state->rear) * 0.5f;
	MoveTo(&newCenter, &newDirection);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0055ED10
