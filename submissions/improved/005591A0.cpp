// cSC4Train::DoPlayerDriveTick: a train that is driven by the player. Speed and overspeed noise, the switches in front
// of the engine, the way along the path in up to six steps, then sound, headlight and camera. Classes as in 00558510,
// 00559C30 and 0056E5C0.
#include <math.h>
#include <vector>
#pragma intrinsic(fabs, sqrt, atan2)
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;

extern const float DAT_00b0a090;    // 1.0f
extern float DAT_00b22964;          // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b22964), y(DAT_00b22964), z(DAT_00b22964) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	cS3DVector3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	float LengthSquared() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared()); }
	void Normalize() { *this *= DAT_00b0a090 / Length(); }
	bool IsNear(const cS3DVector3 &o) const
	{
		return (float)fabs(x - o.x) < 0.0001f && (float)fabs(y - o.y) < 0.0001f && (float)fabs(z - o.z) < 0.0001f;
	}
};
extern const cS3DVector3 DAT_00b09a04;    // marks a vector that is not valid
typedef std::vector<cS3DVector3> cPathPoints;

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char changeFlags;          // 1: moved
	float rotation[9];                  // +0x04
	cS3DVector3 position;               // +0x28
	float scale;                        // +0x34
	cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation[0] = 1.0f; rotation[3] = 0.0f; rotation[6] = 0.0f;
		rotation[1] = 0.0f; rotation[4] = 1.0f; rotation[7] = 0.0f;
		rotation[2] = 0.0f; rotation[5] = 0.0f; rotation[8] = 1.0f;
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
	}
	void SetPosition(const cS3DVector3 &newPosition) { position = newPosition; changeFlags |= 1; changeCount++; }
};

class cSC4PathInfo
{
public:
	V1 V1 V1
	virtual const cPathPoints *GetPath(uint32_t key, int arg);              // +0x0c
	V1 V1
	virtual std::vector<uint32_t> GetPaths(int side, const cS3DVector3 &position, uint8_t from, uint8_t to, float tolerance);   // +0x18
};
class cISC4Occupant
{
public:
	V4 V4
	virtual void GetPosition(cS3DVector3 &position);                        // +0x20
};
class cISC4NetworkOccupant
{
public:
	V16 V16 V16
	virtual cISC4Occupant *AsOccupant();                                    // +0xc0
	virtual cSC4PathInfo *GetPathInfo();                                    // +0xc4
};
struct cNetworkTileInfo
{
	cISC4NetworkOccupant *occupant;
	char pad_0x04[0x54 - 4];
	cNetworkTileInfo *next;                                                 // +0x54
};
class cISC4NetworkManager
{
public:
	V4 V4 V4 V1 V1 V1
	virtual cNetworkTileInfo *GetNeighbor(cISC4NetworkOccupant *tile, uint8_t direction, int arg, int side);   // +0x3c
	V16 V4 V4
	virtual uint32_t GetPathKey(cISC4NetworkOccupant *tile, uint8_t direction);   // +0xa0
	V1
	virtual bool SwitchPath(cISC4NetworkOccupant *tile);                    // +0xa8
};
extern cISC4NetworkManager *DAT_00b43d54;

class cSoundPlayer
{
public:
	V4 V4 V1
	virtual void SetPitch(float pitch);                                     // +0x24
};
cSoundPlayer *GetSoundPlayer();                                             // 0x00602640
class cSC4AudioSoundManager
{
public:
	bool PlaySound(int sound, int id);                                      // 0x004F7D20
	bool SetSoundPosition(int id, float x, float y, float z);               // 0x004F7D90
};
cSC4AudioSoundManager *GetAudioSoundManager();                              // 0x004BB9E0
int GetNextSoundId();                                                       // 0x004F7BB0

class cRZRandomMT
{
public:
	double Rand(double low, double high);                                   // 0x00913A46
};
extern cRZRandomMT DAT_00b21d78;

struct cDriveParameters
{
	char pad_0x00[8];
	float maximumSpeed;                 // +0x08
	char pad_0x0c[4];
	float acceleration;                 // +0x10
	float deceleration;                 // +0x14
	char pad_0x18[0x4c - 0x18];
	float overspeedTime;                // +0x4c
	char pad_0x50[0x5c - 0x50];
	float field_0x5c;
};
class cAutomatonTemplate
{
public:
	cDriveParameters *GetDriveParameters();                                 // 0x0046B4A0
};
class cAutomatonGroup
{
public:
	cDriveParameters *GetDriveParameters()
	{
		if (driveParameters)
			return driveParameters;
		if (groupTemplate)
			return groupTemplate->GetDriveParameters();
		return 0;
	}

	char pad_0x00[0x0c];
	cAutomatonTemplate *groupTemplate;  // +0x0c
	char pad_0x10[0x64 - 0x10];
	cDriveParameters *driveParameters;  // +0x64
};
// A value measured from the time of its last change of target.
struct cTimedSpeed
{
	float value, target;
	float field_0x08, field_0x0c;
	float GetCurrent();                                                     // 0x004FA960
	void Set(float newTarget, float arg);                                   // 0x004FDF90
};
class cISC4VisualEffect
{
public:
	V4 V4
	virtual void SetTransform(const cS3DTransform *transform);              // +0x20
};
struct cS3DVector2
{
	float x, y;
	cS3DVector2(float x_, float y_) : x(x_), y(y_) {}
	cS3DVector2 &operator=(const cS3DVector2 &o) { x = o.x; y = o.y; return *this; }
};
struct cFollowState
{
	cS3DVector2 position;               // +0x00, x and z
	cS3DVector2 velocity;               // +0x08
	float height;                       // +0x10
	char pad_0x14[4];
	float heading;                      // +0x18
	char pad_0x1c[0x28 - 0x1c];
	float heightOffset;                 // +0x28
};
struct cPlayerDriveState
{
	char pad_0x00[0x28];
	float throttle;                     // +0x28
	float targetSpeed;                  // +0x2c
	char pad_0x30[0x38 - 0x30];
	cS3DVector3 frontDirection;         // +0x38
	cS3DVector3 rear;                   // +0x44
	cS3DVector3 rearDirection;          // +0x50
	char pad_0x5c[4];
	uint32_t field_0x60;
	char pad_0x64[0x70 - 0x64];
	cFollowState **follow;              // +0x70
	cISC4VisualEffect *headlight;       // +0x74
	char pad_0x78[0x80 - 0x78];
	float backward;                     // +0x80
	char pad_0x84[0xed - 0x84];
	bool switchTrack;                   // +0xed
};

// codegen-only: __forceinline, cl calls the plain function here (tested); the binary expands all four
__forceinline float Clamp(float value, float low, float high)
{
	if (value < low)
		return low;
	if (value > high)
		return high;
	return value;
}
// smallest integer that is not less than value; as in 005B8B50
inline int Ceiling(float value)
{
	// adding 1.5 * 2^23 leaves the rounded integer in the low bits of the float
	float rounded = value + 0.5f;
	rounded += 12582912.0f;
	int result = *reinterpret_cast<int *>(&rounded) - 0x4b400000;
	int previous = result - 1;
	if (value == (float)previous)
		result = previous;
	return result;
}

class cSC4Automaton
{
public:
	V4 V4 V4 V1
	virtual void Remove(int);                                                   // +0x34
	V1 V1
	virtual void SetPosition(const cS3DVector3 &position, const cS3DVector3 &direction);   // +0x40
	V1 V4 V4 V4
	virtual void SetFlag(int flag, int on);                                     // +0x78
	V1 V16 V4 V4
	virtual cPlayerDriveState *GetPlayerDriveState();                           // +0xe0
	V4 V4 V1 V1
	virtual cAutomatonGroup *GetGroup();                                        // +0x10c
	V64 V1
	virtual bool AdvanceAlongPath(float distance, const cS3DVector3 &from, cS3DVector3 &to, int &segment,
		cPathPoints *path, float &remaining);                                   // +0x214
	V16 V16 V4 V4 V1
	virtual uint32_t GetLookAheadCount();                                       // +0x2bc
	V4 V1 V1
	virtual void GetRearPosition(const cS3DVector3 &front, cS3DVector3 &rear, float length, cS3DVector3 &rearDirection);   // +0x2d8
	V4 V1 V1 V1
	virtual bool TestCollision(cS3DVector3 &position, float &impact);           // +0x2f8
	V4 V1 V1
	virtual bool vfn_0x314(cS3DVector3 &direction);                             // +0x314

	bool DoPlayerDriveTick(float elapsed);                                      // 0x00508C50

	char pad_0x004[0x40 - 4];
	cS3DVector3 position;               // +0x40
	cS3DVector3 center;                 // +0x4c
	cS3DVector3 direction;              // +0x58
	char pad_0x064[0x7c - 0x64];
	float length;                       // +0x7c
	char pad_0x080[0x94 - 0x80];
	float speed;                        // +0x94
	char pad_0x098[0x1a0 - 0x98];
	cTimedSpeed currentSpeed;           // +0x1a0
	char pad_0x1b0[0x1ec - 0x1b0];
	cISC4NetworkOccupant *tile;         // +0x1ec
	cSC4PathInfo *pathInfo;             // +0x1f0
	uint32_t pathKey;                   // +0x1f4
	cPathPoints *path;                  // +0x1f8
	int segment;                        // +0x1fc
	char pad_0x200[0x260 - 0x200];
	float distance;                     // +0x260
	cS3DVector3 front;                  // +0x264
	cS3DVector3 heading;                // +0x270
	cS3DVector3 rearDirection;          // +0x27c
	char pad_0x288[0x2bc - 0x288];
	cS3DVector3 rear;                   // +0x2bc
	char pad_0x2c8[0x2f4 - 0x2c8];
	float overspeed;                    // +0x2f4
	bool isOverspeed;                   // +0x2f8
};
class cSC4Vehicle : public cSC4Automaton
{
public:
	void Crash(cS3DVector3 position, float impact, cPlayerDriveState *state, cDriveParameters *parameters);   // 0x0055F7B0
};
class cSC4Train : public cSC4Vehicle
{
public:
	bool DoPlayerDriveTick(float elapsed);
	void UpdateCars();                                                          // 0x00557680
};

#pragma code_seg(".text$005591A0")
bool cSC4Train::DoPlayerDriveTick(float elapsed)
{
	cS3DVector3 oldPosition = position;
	bool result = cSC4Automaton::DoPlayerDriveTick(elapsed);
	if (result)
	{
		cPlayerDriveState *state = GetPlayerDriveState();
		cDriveParameters *parameters = 0;
		cAutomatonGroup *group = GetGroup();
		if (group && (parameters = group->GetDriveParameters()) != 0)
		{
			if (state->field_0x60 > parameters->field_0x5c)
				return true;
			state->targetSpeed = Clamp(state->throttle * elapsed + state->targetSpeed, 0.0f, parameters->maximumSpeed);
			if (!(currentSpeed.GetCurrent() >= parameters->maximumSpeed) && !isOverspeed)
			{
				overspeed = 0.0f;
				isOverspeed = false;
			}
			else if (overspeed > 0.0f && state->backward > 0.0f)
			{
				overspeed = 0.0f;
				isOverspeed = false;
				state->targetSpeed = Clamp(state->throttle * elapsed + parameters->maximumSpeed, 0.0f, parameters->maximumSpeed);
			}
			else
			{
				isOverspeed = true;
				overspeed += elapsed;
				static float noise = parameters->maximumSpeed * 0.1f;
				float range = overspeed / parameters->overspeedTime * noise;
				state->targetSpeed = parameters->maximumSpeed - parameters->maximumSpeed * 0.1f + DAT_00b21d78.Rand(-range, range);
			}
			float halfTime = parameters->overspeedTime * 0.5f;
			float pitch;
			if (halfTime > 0.0f)
				pitch = overspeed / halfTime;
			else
				pitch = 0.0f;
			GetSoundPlayer()->SetPitch(pitch);
			if (overspeed == 0.0f)
			{
				float newSpeed = currentSpeed.GetCurrent();
				if (newSpeed < state->targetSpeed)
				{
					newSpeed += elapsed * parameters->acceleration;
					newSpeed = Clamp(newSpeed, 0.0f, state->targetSpeed);
				}
				else if (newSpeed > state->targetSpeed)
				{
					newSpeed -= elapsed * parameters->deceleration;
					// the bounds are in this order in the binary as well
					newSpeed = Clamp(newSpeed, state->targetSpeed, 0.0f);
				}
				currentSpeed.Set(newSpeed, 0.0f);
			}
		}

		uint32_t key = pathKey;
		cSC4PathInfo *paths = pathInfo;
		cISC4NetworkOccupant *occupant = tile;
		bool switched = false;
		if (state->switchTrack)
		{
			for (uint32_t i = 0; i < GetLookAheadCount(); ++i)
			{
				if (!paths || !occupant)
					break;
				int side = (key >> 24) & 0xf;
				const cPathPoints *points = paths->GetPath(key, 0);
				if (!points)
					break;
				cS3DVector3 end = points->back();
				cNetworkTileInfo *neighbor = DAT_00b43d54->GetNeighbor(occupant, (uint8_t)key, 0, 0);
				if (neighbor)
				{
					cISC4NetworkOccupant *next = neighbor->occupant;
					if (!next)
						break;
					paths = next->GetPathInfo();
					int entry = ((uint8_t)key + 2) % 4;
					for (; neighbor; neighbor = neighbor->next)
					{
						std::vector<uint32_t> keys = paths->GetPaths(side, end, entry, 0xff, 4.0f);
						if (keys.size() > 1)
						{
							if (DAT_00b43d54->GetPathKey(next, entry) && DAT_00b43d54->SwitchPath(next))
							{
								cSC4AudioSoundManager *audio = GetAudioSoundManager();
								if (audio)
								{
									int sound = GetNextSoundId();
									audio->PlaySound(0x8be8d9ac, sound);
									cS3DVector3 soundPosition;
									next->AsOccupant()->GetPosition(soundPosition);
									audio->SetSoundPosition(sound, soundPosition.x, soundPosition.y, soundPosition.z);
								}
								switched = true;
							}
							key = keys.front();
							break;
						}
						else if (keys.size() == 1)
						{
							key = keys.front();
							break;
						}
					}
					if (!neighbor || switched)
						break;
					occupant = next;
				}
			}
		}

		cS3DVector3 newDirection = direction;
		uint32_t steps = Ceiling(currentSpeed.GetCurrent() * elapsed);
		if (steps < 1)
			steps = 1;
		else if (steps > 6)
			steps = 6;
		float newSpeed = currentSpeed.GetCurrent();
		float step = elapsed / steps * newSpeed;
		cS3DVector3 newFront;
		SetFlag(0x2000, 0);
		for (uint32_t i = 0; i < steps; ++i)
		{
			if (!AdvanceAlongPath(step, front, newFront, segment, path, distance) && !vfn_0x314(newDirection))
			{
				Remove(0);
				return true;
			}
			GetRearPosition(newFront, rear, length, rearDirection);
			cS3DVector3 along = front - rear;
			if (along.Length() < 1e-05f)
			{
				along = heading;
				if (along.IsNear(DAT_00b09a04))
					return true;
				if (along.Length() < 1e-05f)
					return true;
			}
			center = newFront - along * 0.5f;
			along.Normalize();
			SetPosition(center, along);
			heading = along;
			front = newFront;
			SetFlag(0x20, 0);
			state->rear = rear;
			state->rearDirection = along;
			state->frontDirection = along;
			cS3DVector3 hitPosition;
			float impact = 1.0f;
			if (TestCollision(hitPosition, impact))
			{
				if (parameters)
					Crash(hitPosition, impact, state, parameters);
				break;
			}
		}

		if (state->headlight)
		{
			cS3DTransform transform;
			transform.SetPosition(position);
			state->headlight->SetTransform(&transform);
		}
		if (state->follow)
		{
			cFollowState *follow = *state->follow;
			follow->position = cS3DVector2(position.x, position.z);
			follow->heading = -(float)atan2(direction.x, direction.z);
			follow->height = follow->heightOffset + position.y;
			follow->velocity = cS3DVector2(newSpeed * direction.x * 1000.0f, newSpeed * direction.z * 1000.0f);
		}
		UpdateCars();
	}
	speed = (position - oldPosition).Length() / elapsed;
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005591A0
