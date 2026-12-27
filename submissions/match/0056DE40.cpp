#include <vector>
#include "gzcom.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"
#include <math.h>
extern const float g_one_b0a18c;
#define SLOT_(n) virtual void vfn_##n() = 0;
#define SLOT(n) SLOT_(n)
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	// sqrt takes a float here, so this is the float overload of <math.h>; with a plain double sqrt the last push and mov ecx
	// (0x0056E27A) come three stores later. The matched 0x005A9FF0 needs a float version for the same Length() too.
	float Length() const { return sqrt(x * x + y * y + z * z); }
	void Normalize()
	{
		float scale = g_one_b0a18c / Length();
		x *= scale;
		y *= scale;
		z *= scale;
	}
};
class cISC4VisualEffect : public cIGZUnknown {};
class cISC4EffectsManager : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18)
	virtual bool CreateVisualEffect(const char *name, void **effect) = 0;        // +0x1c
};
class cISC4City
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf)
	SLOT4(0x10) SLOT4(0x11) SLOT4(0x12) SLOT4(0x13) SLOT4(0x14) SLOT(0x150)
	virtual cISC4EffectsManager *GetEffectsManager() = 0;                         // +0x154
};
class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(void *message) = 0;
};
class cIGZMessageServer2                                                         // 0x00B43CCC
{
public:
	SLOT4(0x0) SLOT(0x10)
	virtual bool AddNotification(cIGZMessageTarget2 *target, uint32_t type) = 0;  // +0x14
};
extern cISC4City *g_b43cec;
extern cIGZMessageServer2 *g_b43ccc;

typedef std::vector<uint8_t> RouteBytes;
struct FerryStruct                                                               // copied by 0x0056D920
{
	cRZAutoRefCount<cIGZUnknown> station;                                        // +0x00
	RouteBytes route;                                                            // +0x04
	cS3DVector3 position;                                                        // +0x10
	cS3DVector3 direction;                                                       // +0x1c
	bool field_0x28;
	int cellsTravelled;                                                          // +0x2c
	bool field_0x30;
	bool active;                                                                 // +0x31
};
struct sPathStep { int field_0x00, field_0x04, field_0x08, field_0x0c; };        // 16 bytes, copied by 0x007257C0

class cSC4Occupant
{
public:
	SLOT4(0x0) SLOT(0x10)
	virtual bool IsInitialized() = 0;                                            // +0x14

	char pad_0x08[0x38 - 0x08];
};
class cSC4Automaton
{
public:
	SLOT(0x00) SLOT(0x04) SLOT(0x08)
	virtual bool Init();                                                         // +0x0c, 0x005101D0
	SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT(0x70) SLOT(0x74)
	virtual void SetAutomataFlag(uint32_t flag, bool on) = 0;                    // +0x78
	SLOT(0x7c) SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf)
	SLOT4(0x10) SLOT4(0x11) SLOT4(0x12) SLOT(0x130)
	virtual void EnableActiveSound(bool enable) = 0;                             // +0x134
};
class cSC4AutomatonData0x3c
{
public:
	int field_0x3c;
	cS3DVector3 position;                                                        // +0x40
	char pad_0x4c[0x58 - 0x4c];
	cS3DVector3 forward;                                                         // +0x58
	char pad_0x64[0x1e4 - 0x64];
};
class cSC4Watercraft : public cSC4Automaton, public cSC4Occupant, public cIGZMessageTarget2,
	public cSC4AutomatonData0x3c
{
public:
	virtual bool Init();
	void FUN_00567310();

	FerryStruct ferry[3];                                                        // +0x1e4
	cRZAutoRefCount<cIGZUnknown> field_0x280, field_0x284;
	bool field_0x288, field_0x289;
	char pad_0x28a[0x2a4 - 0x28a];
	std::vector<sPathStep> path;                                                 // +0x2a4
	bool field_0x2b0, field_0x2b1, field_0x2b2;
	int field_0x2b4, field_0x2b8, field_0x2bc, field_0x2c0, field_0x2c4;
	char pad_0x2c8[2];
	bool field_0x2ca, field_0x2cb, field_0x2cc;
	int field_0x2d0, field_0x2d4;
	bool field_0x2d8;
	int field_0x2dc, field_0x2e0, field_0x2e4;
	cS3DVector3 lastPosition, targetPosition;                                    // +0x2e8, +0x2f4
	cS3DVector3 lastForward, targetForward;                                      // +0x300, +0x30c
	cRZAutoRefCount<cIGZUnknown> field_0x318;
	char pad_0x31c[0x340 - 0x31c];
	bool field_0x340;
	char pad_0x341[0xdac - 0x341];
	int field_0xdac;
	cRZAutoRefCount<cISC4VisualEffect> cloudEffect, groundingEffect, splashEffect;      // +0xdb0
	cRZAutoRefCount<cISC4VisualEffect> ropeThrowEffect, ropeConnectionEffect, waterskiEffect;   // +0xdbc
};
#pragma code_seg(".text$0056DE40")
bool cSC4Watercraft::Init()
{
	if (!IsInitialized())
	{
		cSC4Automaton::Init();
		FUN_00567310();
		field_0x280.AsPPVoid();
		field_0x284.AsPPVoid();
		cISC4EffectsManager *effects = g_b43cec->GetEffectsManager();
		cRZString cloudName("SMLmushroomcloud");
		cRZString groundingName("boat_grounding");
		cRZString splashName("boat_splash");
		cRZString ropeThrowName("tugropethrow");
		cRZString ropeConnectionName("tugropeconnection");
		cRZString waterskiName("waterski");
		effects->CreateVisualEffect(cloudName.ToChar(), cloudEffect.AsPPVoid());
		effects->CreateVisualEffect(groundingName.ToChar(), groundingEffect.AsPPVoid());
		effects->CreateVisualEffect(splashName.ToChar(), splashEffect.AsPPVoid());
		effects->CreateVisualEffect(ropeThrowName.ToChar(), ropeThrowEffect.AsPPVoid());
		effects->CreateVisualEffect(ropeConnectionName.ToChar(), ropeConnectionEffect.AsPPVoid());
		effects->CreateVisualEffect(waterskiName.ToChar(), waterskiEffect.AsPPVoid());
		SetAutomataFlag(0x8000, true);
		SetAutomataFlag(0x2000, true);
		SetAutomataFlag(0x20000, true);
		SetAutomataFlag(4, true);
		if (g_b43ccc)
			g_b43ccc->AddNotification(this, 0xac400a31);
		field_0x2d8 = false;
		ferry[0].active = false;
		ferry[0].station.AsPPVoid();
		ferry[1].active = false;
		ferry[1].station.AsPPVoid();
		ferry[2].active = false;
		ferry[2].station.AsPPVoid();
		path.clear();
		field_0xdac = 0;
		field_0x288 = false;
		field_0x289 = false;
		field_0x2b0 = false;
		field_0x2b1 = false;
		field_0x2b2 = false;
		field_0x2cb = false;
		field_0x2cc = false;
		field_0x340 = false;
		field_0x318.AsPPVoid();
		field_0x2b4 = 0;
		field_0x2b8 = 0;
		field_0x2d0 = 0;
		field_0x2d4 = 0;
		field_0x2dc = 0;
		field_0x2e4 = 0;
		field_0x2e0 = 0;
		field_0x2c0 = 0;
		field_0x2c4 = 0;
		lastForward = forward;
		targetForward = forward;
		lastPosition = position;
		targetPosition = position;
		field_0x2ca = true;
		lastForward.Normalize();
		targetForward.Normalize();
		field_0x2bc = 0;
		EnableActiveSound(true);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
