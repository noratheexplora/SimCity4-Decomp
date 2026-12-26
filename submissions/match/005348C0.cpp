// cSC4Helicopter::MoveYReal: vertical movement of a helicopter; class layout as in the matched 0x0053AC50.
class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual bool LocationIsInBounds(float x, float z);   // +0x2C
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70();
	virtual float GetSeaLevel();                         // +0x74
	virtual float GetAltitude(float x, float z);         // +0x78
};

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float newX, float newY, float newZ) : x(newX), y(newY), z(newZ) {}
	float &operator[](int axis) { return (&x)[axis]; }
	const float &operator[](int axis) const { return (&x)[axis]; }
};

class cISC4Occupant
{
public:
	virtual bool QueryInterface(unsigned long iid, void **out);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetBoundingBox(cS3DVector3 &low, cS3DVector3 &high);   // +0x28
};

class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70();
	virtual void GetOccupantAt(cISC4Occupant **out, float x, float z, unsigned long type);   // +0x74
};

extern cISTETerrain *gTerrain;         // 0x00B43CF4
extern cISC4OccupantManager *gOccupantManager;  // 0x00B43D0C

struct cModelTransform
{
	char pad_0x00[0x18];
	cS3DVector3 position;   // +0x18
};

struct cFlightState
{
	int field_0x00;
	int phase;                // +0x04
	int field_0x08;
	int direction;            // +0x0C
	char pad_0x10[0x84];
	cModelTransform *model;   // +0x94
	char pad_0x98[0x38];
	cS3DVector3 velocity;     // +0xD0
	char pad_0xDC[0x28];
	cS3DVector3 field_0x104;
	char pad_0x110[8];
	float field_0x118;
	char pad_0x11C[4];
	cS3DVector3 newVelocity;  // +0x120
	char pad_0x12C[0xC];
	float height;             // +0x138
	int field_0x13C;
	char pad_0x140[8];
	float distance;           // +0x148
	char pad_0x14C[4];
	float groundHeight;       // +0x150
	float roofHeight;         // +0x154
	char pad_0x158[0x18];
	int isBelowSurface;       // +0x170
	char pad_0x174[0x58];
	int mode;                 // +0x1CC
};

class cSC4Helicopter
{
public:
	float GetAltitude(const cS3DVector3 &position);
	void MoveYReal(cFlightState *state, float dt);

	char pad_0x00[0x40];
	cS3DVector3 mPosition;    // +0x40
};

#pragma code_seg(".text$005348C0")
void cSC4Helicopter::MoveYReal(cFlightState *state, float dt)
{
	float altitude = GetAltitude(mPosition);
	state->roofHeight = state->groundHeight = altitude * 3.3333333f;
	state->field_0x13C = 0;

	cISTETerrain *terrain = gTerrain;
	// kept in a bool and used twice, as in the matched 0x0053AC50 (same class), 0x00507470 and 0x00503CB0
	bool inBounds = terrain->LocationIsInBounds(mPosition.x, mPosition.z);
	if (inBounds)
	{
		cISC4Occupant *building = 0;
		gOccupantManager->GetOccupantAt(&building, mPosition.x, mPosition.z, 0x278128A0);
		if (building)
		{
			cS3DVector3 low, high;
			building->GetBoundingBox(low, high);
			state->roofHeight = high.y * 3.3333333f;
			building->Release();
		}
	}
	float surface = inBounds ? terrain->GetAltitude(mPosition.x, mPosition.z) : terrain->GetSeaLevel();
	state->isBelowSurface = surface > altitude;

	if (state->phase == 5 || state->phase == 6)
		return;

	// velocity is read through operator[] (as declared in 0x0053AC50): the binary copies this value with fld/fst, velocity.y copies it through a register
	if ((state->newVelocity.y = state->velocity[1]) > 0.0f)
		state->direction = 1;
	else
		state->direction = -1;

	if (state->mode == 1 && state->distance < 400.0f)
	{
		state->newVelocity.y = 0.0f;
		state->velocity[1] = 0.0f;
		return;
	}
	if (state->phase == 0)
	{
		if (state->mode == 0)
		{
			state->newVelocity.y = 0.0f;
			state->velocity[1] = 0.0f;
			return;
		}
		if (state->newVelocity.y < 0.0f)
		{
			state->newVelocity.y = 0.0f;
			state->velocity[1] = 0.0f;
		}
	}
	state->velocity[1] = state->newVelocity.y;
	state->model->position.y += dt * state->newVelocity.y;
	state->height = state->model->position.y - state->groundHeight;
	if (state->phase == 0 && state->newVelocity.y > 0.0f)
	{
		state->field_0x104.x = state->field_0x104.y = state->field_0x104.z = 0.0f;
		state->field_0x118 = 0.0f;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
