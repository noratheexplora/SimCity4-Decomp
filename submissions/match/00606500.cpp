// flags: DEFAULT
// Network construction crew: moves one vehicle a step towards its target (names inferred).
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

extern float DAT_00b0b2e4;   // 1.0f
extern float DAT_00b43e64;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};

// Normalised copy of a vector, zero for a very short one; returns the length.
// codegen-only: __forceinline, plain inline stays a call (tested), the binary expands it.
__forceinline float Normalize(const cS3DVector3 &v, cS3DVector3 &out)
{
	float length = v.Length();
	if (length > 1e-05f)
	{
		float scale = DAT_00b0b2e4 / length;
		out.x = v.x * scale;
		out.y = v.y * scale;
		out.z = v.z * scale;
	}
	else
		out.Set(0.0f, 0.0f, 0.0f);
	return length;
}

class cISC4TrafficAutomaton
{
public:
	virtual void vfn_0x000();
	virtual void vfn_0x004();
	virtual void vfn_0x008();
	virtual void vfn_0x00c();
	virtual void vfn_0x010();
	virtual void vfn_0x014();
	virtual void vfn_0x018();
	virtual void GetPosition(cS3DVector3 *position);                                      // 0x01c
	virtual void vfn_0x020();
	virtual void vfn_0x024();
	virtual void vfn_0x028();
	virtual void vfn_0x02c();
	virtual void vfn_0x030();
	virtual void vfn_0x034();
	virtual void vfn_0x038();
	virtual void vfn_0x03c();
	virtual void MoveTo(cS3DVector3 *position, cS3DVector3 *direction);  // 0x040
	virtual void vfn_0x044();
	virtual void vfn_0x048();
	virtual void vfn_0x04c();
	virtual void vfn_0x050();
	virtual void vfn_0x054();
	virtual void vfn_0x058();
	virtual void vfn_0x05c();
	virtual void vfn_0x060();
	virtual void vfn_0x064();
	virtual void vfn_0x068();
	virtual void vfn_0x06c();
	virtual void vfn_0x070();
	virtual void vfn_0x074();
	virtual void vfn_0x078();
	virtual void vfn_0x07c();
	virtual void vfn_0x080();
	virtual void vfn_0x084();
	virtual void vfn_0x088();
	virtual void vfn_0x08c();
	virtual void vfn_0x090();
	virtual void vfn_0x094();
	virtual void vfn_0x098();
	virtual void vfn_0x09c();
	virtual void vfn_0x0a0();
	virtual void vfn_0x0a4();
	virtual void vfn_0x0a8();
	virtual void vfn_0x0ac();
	virtual void vfn_0x0b0();
	virtual void vfn_0x0b4();
	virtual void vfn_0x0b8();
	virtual void vfn_0x0bc();
	virtual void vfn_0x0c0();
	virtual void vfn_0x0c4();
	virtual void vfn_0x0c8();
	virtual void vfn_0x0cc();
	virtual void vfn_0x0d0();
	virtual void vfn_0x0d4();
	virtual void vfn_0x0d8();
	virtual void vfn_0x0dc();
	virtual void vfn_0x0e0();
	virtual void vfn_0x0e4();
	virtual void vfn_0x0e8();
	virtual void vfn_0x0ec();
	virtual void vfn_0x0f0();
	virtual void vfn_0x0f4();
	virtual void vfn_0x0f8();
	virtual void vfn_0x0fc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void vfn_0x17c();
	virtual void vfn_0x180();
	virtual void vfn_0x184();
	virtual void vfn_0x188();
	virtual void vfn_0x18c();
	virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual void vfn_0x198();
	virtual void vfn_0x19c();
	virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void vfn_0x1a8();
	virtual void vfn_0x1ac();
	virtual void vfn_0x1b0();
	virtual void vfn_0x1b4();
	virtual void vfn_0x1b8();
	virtual void vfn_0x1bc();
	virtual void vfn_0x1c0();
	virtual void vfn_0x1c4();
	virtual void vfn_0x1c8();
	virtual void vfn_0x1cc();
	virtual void vfn_0x1d0();
	virtual void vfn_0x1d4();
	virtual void vfn_0x1d8();
	virtual void vfn_0x1dc();
	virtual void vfn_0x1e0();
	virtual void vfn_0x1e4();
	virtual void vfn_0x1e8();
	virtual void vfn_0x1ec();
	virtual void vfn_0x1f0();
	virtual void vfn_0x1f4();
	virtual void vfn_0x1f8();
	virtual void vfn_0x1fc();
	virtual void vfn_0x200();
	virtual void vfn_0x204();
	virtual void vfn_0x208();
	virtual void vfn_0x20c();
	virtual void vfn_0x210();
	virtual bool InterpolateAlongPath(float distance, cS3DVector3 *from, cS3DVector3 *to, int, int, int);   // 0x214
};

class cISC4City
{
public:
	virtual void vfn_0x000();
	virtual void vfn_0x004();
	virtual void vfn_0x008();
	virtual void vfn_0x00c();
	virtual void vfn_0x010();
	virtual void vfn_0x014();
	virtual void vfn_0x018();
	virtual void vfn_0x01c();
	virtual void vfn_0x020();
	virtual void vfn_0x024();
	virtual void vfn_0x028();
	virtual void vfn_0x02c();
	virtual void vfn_0x030();
	virtual void vfn_0x034();
	virtual void vfn_0x038();
	virtual void vfn_0x03c();
	virtual void vfn_0x040();
	virtual void vfn_0x044();
	virtual void vfn_0x048();
	virtual void vfn_0x04c();
	virtual void vfn_0x050();
	virtual void vfn_0x054();
	virtual void vfn_0x058();
	virtual void vfn_0x05c();
	virtual void vfn_0x060();
	virtual void vfn_0x064();
	virtual void vfn_0x068();
	virtual void vfn_0x06c();
	virtual void vfn_0x070();
	virtual void vfn_0x074();
	virtual void vfn_0x078();
	virtual void vfn_0x07c();
	virtual void vfn_0x080();
	virtual void vfn_0x084();
	virtual void vfn_0x088();
	virtual void vfn_0x08c();
	virtual void vfn_0x090();
	virtual void vfn_0x094();
	virtual void vfn_0x098();
	virtual void vfn_0x09c();
	virtual void vfn_0x0a0();
	virtual void vfn_0x0a4();
	virtual void vfn_0x0a8();
	virtual void vfn_0x0ac();
};
extern cISC4City *DAT_00b43cec;

struct tConstructionVehicle
{
	char pad_0x00[8];
	cISC4TrafficAutomaton *automaton;    // +0x08
	cS3DVector3 target;           // +0x0c
	bool isDone;                  // +0x18
	bool hasArrived;              // +0x19
};

struct tConstructionJob
{
	char pad_0x00[8];
	int field_0x08;
	char pad_0x0c[0x10];
	char cells[0x1c];             // +0x1c
	unsigned char field_0x38;
};

class cSC4NetworkConstructionCrew
{
public:
	void MoveVehicleToNextCell(void *cells, tConstructionVehicle *vehicle, int a, unsigned char b);
	void AnimateVehicle(unsigned int milliseconds, tConstructionVehicle *vehicle, tConstructionJob *job);

private:
	char pad_0x00[8];
	float speed;                  // +0x08
};

#pragma code_seg(".text$00606500")
void cSC4NetworkConstructionCrew::AnimateVehicle(unsigned int milliseconds, tConstructionVehicle *vehicle, tConstructionJob *job)
{
	float distance = (float)milliseconds * speed;
	if (vehicle->automaton == 0 || vehicle->isDone)
		return;
	DAT_00b43cec->vfn_0x0ac();
	if (vehicle->automaton == 0)
		return;
	if (!vehicle->hasArrived)
		MoveVehicleToNextCell(job->cells, vehicle, job->field_0x08, job->field_0x38);
	if (vehicle->automaton == 0)
		return;
	cS3DVector3 position(DAT_00b43e64, DAT_00b43e64, DAT_00b43e64);
	vehicle->automaton->GetPosition(&position);
	vehicle->hasArrived = vehicle->automaton->InterpolateAlongPath(distance, &position, &position, 0, 0, 0);
	cS3DVector3 current(DAT_00b43e64, DAT_00b43e64, DAT_00b43e64);
	vehicle->automaton->GetPosition(&current);
	if ((vehicle->target - current).Length() < distance)
		position = vehicle->target;
	cS3DVector3 direction;
	float length = Normalize(vehicle->target - position, direction);
	vehicle->automaton->MoveTo(&position, &direction);
	if (length < 0.6f)
		vehicle->isDone = true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
