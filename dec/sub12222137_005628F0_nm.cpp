//@@block 005628F0
#include <string.h>
#include <deque>
#pragma intrinsic(memset)

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
};
class cRZRandomMT
{
public:
	int RandRange(int low, int high);   // 0x00913A14
};
// Value that moves towards a target over time.
struct cSmoothedValue
{
	float start;
	float target;
	int startTime;
	int duration;
	float GetCurrent();                 // 0x004FA960
	void SetTarget(float value)
	{
		if (value != target)
		{
			start = GetCurrent();
			target = value;
			startTime = 0;
			duration = 0;
		}
	}
};

// Base classes as in the integrated constructor 0x005544D0.
struct cAutomatonInterface0 { virtual void f0(); };
struct cAutomatonInterface1 { virtual void f1(); };
struct cAutomatonInterface2 { virtual void f2(); };
struct cPropertyBase0 { virtual void f3(); int field_0x4[4]; };
struct cPropertyBase1 { virtual void f4(); int field_0x4; unsigned int type; int field_0xc[3]; };
struct cAutomatonInterface5 { virtual void f5(); };
struct cSC4TrafficAutomaton : cAutomatonInterface0, cAutomatonInterface1, cAutomatonInterface2, cPropertyBase0, cPropertyBase1, cAutomatonInterface5
{
	cSC4TrafficAutomaton(int automatonType, cS3DVector3 position);   // 0x005544D0
	virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5();
	char pad_0x3c[0x44];
	float hoursPerStep;                 // +0x80
	char pad_0x84[0x11c];
	cSmoothedValue speed;               // +0x1a0
	char pad_0x1b0[0xa4];
};

struct cPathStep { int first, second; };
class cS3DModelInstance;
extern const cS3DVector3 gZeroVector_00B09A04;
extern cRZRandomMT gRandom_00B21D78;
extern int gVehicleTimeLow_00B21BCC, gVehicleTimeHigh_00B21BD0;

struct cSC4Vehicle : cSC4TrafficAutomaton
{
	int field_0x254;
	int field_0x258;
	int field_0x25c;
	int field_0x260;
	cS3DVector3 vector_0x264;
	cS3DVector3 vector_0x270;
	std::deque<cPathStep> path;         // +0x27c
	cS3DModelInstance *models[2];       // +0x2a4
	cS3DModelInstance *laterModels[2];  // +0x2ac, indexed together with models (0x0055DD50)
	unsigned char currentModel;         // +0x2b4

	cSC4Vehicle(int automatonType, cS3DVector3 position);
	virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5();
};

#pragma code_seg(".text$005628F0")
cSC4Vehicle::cSC4Vehicle(int automatonType, cS3DVector3 position)
	: cSC4TrafficAutomaton(automatonType, position), field_0x254(0), field_0x258(0), field_0x25c(0), field_0x260(0),
	  vector_0x264(gZeroVector_00B09A04), vector_0x270(gZeroVector_00B09A04), currentModel(0)
{
	type = 0xC7CC75F1;
	memset(models, 0, sizeof(models));
	memset(laterModels, 0, sizeof(laterModels));
	hoursPerStep = (float)gRandom_00B21D78.RandRange(gVehicleTimeLow_00B21BCC, gVehicleTimeHigh_00B21BD0) * 0.00027777778f;
	speed.SetTarget(hoursPerStep);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005628F0
