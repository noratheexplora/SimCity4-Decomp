//@@block 005655D0
#include "cRZAutoRefCount.h"
#define SLOT_(a, b) a##b
#define SLOT(a, b) SLOT_(a, b)
#define S1 virtual void SLOT(slot_, __COUNTER__)();
#define S4 S1 S1 S1 S1
#define S16 S4 S4 S4 S4

// default fill value of an unset vector component
extern float gUnsetComponent_00B229AC;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gUnsetComponent_00B229AC), y(gUnsetComponent_00B229AC), z(gUnsetComponent_00B229AC) {}
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned int iid, void **object);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};
class cISC4Occupant : public cIGZUnknown
{
public:
	S4 S1
	virtual void GetPosition(cS3DVector3 &position);          // +0x20
	S4 S4 S4 S1
	virtual bool IsOccupantGroup(unsigned int group);         // +0x58
};
class cISC4NetworkOccupant : public cIGZUnknown               // iid 0xA821EF94
{
public:
	S16 S16 S4 S4 S4 S1
	virtual cISC4Occupant *AsOccupant();                      // +0xc0
	S4 S4 S1 S1
	virtual void GetCell(int &cellX, int &cellZ);             // +0xec
};
class cISC4Automaton : public cIGZUnknown                     // iid 0xA9B40F05
{
public:
	S1 S1
	virtual cISC4Occupant *AsOccupant();                       // +0x14
	S16 S4 S4 S1
	virtual bool HasFlag(unsigned int flag);                  // +0x7c
	S16 S4 S4 S4
	virtual void SetState(int state, int argument);           // +0xf0
};
class cISC4Situation
{
public:
	S16 S16 S4 S4 S1 S1
	virtual bool IsTarget(cISC4NetworkOccupant *occupant) ;         // +0xa8
};
class cISC4SimulatorSettings
{
public:
	S16 S16
	virtual bool IsPaused();                                  // +0x80
};
class cISC4City
{
public:
	S16 S16 S16 S1
	virtual cISC4SimulatorSettings *GetSimulator();           // +0xc4
};
class cISC4ViewControls
{
public:
	S4 S1
	virtual void SetMode(int mode);                           // +0x14
};
class cSoundManager
{
public:
	bool Play(unsigned int soundID, int instance);            // 0x004F7D20
	bool SetPosition(int instance, float x, float y, float z);   // 0x004F7D90
};
struct cDriveGoal
{
	char pad_0x00[0x24];
	int cellX;   // +0x24
	int cellZ;   // +0x28
	void SetCell(int x, int z)
	{
		if (x != cellX || z != cellZ)
		{
			cellX = x;
			cellZ = z;
		}
	}
};

cSoundManager *GetSoundManager();        // 0x004BB9E0
int NewSoundInstance();                  // 0x004F7BB0
cISC4ViewControls *GetViewControls();    // 0x00602640
extern cISC4City *gCity_00B43CEC;

class cISC4HitTest;
class cISC4PickResult : public cIGZUnknown
{
public:
	virtual cIGZUnknown *GetObject();                         // +0x0c
};
class cISC4View
{
public:
	S16 S16 S16 S16 S1
	virtual bool PickOccupant(int x, int y, cISC4HitTest *hitTest, cISC4PickResult **result);   // +0x104
};
extern cISC4View *gView_00B43DD0;

// `this` as in the integrated members at 0x005630C0, 0x00563140, 0x00562ED0.
class cSC4ViewInputControlPlayerDrive
{
public:
	virtual void vfn_0x00();
	char pad_0x04[0x2c];
	cRZAutoRefCount<cISC4Automaton> driven;          // +0x30
	char pad_0x34[0x50];
	cISC4HitTest *automatonHitTest;  // +0x84
	cISC4HitTest *targetHitTest;     // +0x88
	char pad_0x8c[0x10];
	cDriveGoal *goal;                // +0x9c
	char pad_0xa0[0xc];
	cISC4Situation *situation;       // +0xac

	// codegen-only: visible body (integrated at 0x005630C0), noinline because the original calls it; without it
	// the picked pointer is reloaded after every call; copy not byte-verified, declared-only form tested
	__declspec(noinline) bool PickTarget(int x, int y, cISC4NetworkOccupant **target)
	{
		cISC4View *view = gView_00B43DD0;
		bool found = false;
		cISC4PickResult *result = 0;
		*target = 0;
		if (view->PickOccupant(x, y, targetHitTest, &result))
		{
			cIGZUnknown *object = result->GetObject();
			cISC4NetworkOccupant *occupant = 0;
			if (object && object->QueryInterface(0xA821EF94, reinterpret_cast<void **>(&occupant)))
			{
				*target = occupant;
				found = true;
			}
			result->Release();
		}
		return found;
	}
	// codegen-only: visible body (integrated at 0x00563140), noinline because the original calls it; without it
	// the picked pointer is reloaded after every call; copy not byte-verified, declared-only form tested
	__declspec(noinline) bool PickAutomaton(int x, int y, cISC4Automaton **target)
	{
		cISC4View *view = gView_00B43DD0;
		cISC4PickResult *result = 0;
		bool found = false;
		*target = 0;
		if (view->PickOccupant(x, y, automatonHitTest, &result))
		{
			cIGZUnknown *object = result->GetObject();
			cISC4Automaton *automaton = 0;
			if (object && object->QueryInterface(0xA9B40F05, reinterpret_cast<void **>(&automaton)))
			{
				*target = automaton;
				found = true;
			}
			result->Release();
		}
		return found;
	}
	bool CanStopDriving();                                         // 0x00562ED0
	void StartDriving(cISC4Automaton *automaton, int mode);        // 0x00565160
	bool OnMouseDownL(int x, int y, unsigned long modifiers);
};
#pragma code_seg(".text$005655D0")
bool cSC4ViewInputControlPlayerDrive::OnMouseDownL(int x, int y, unsigned long modifiers)
{
	cISC4Automaton *automaton = 0;
	cISC4NetworkOccupant *target = 0;
	if (PickTarget(x, y, &target))
	{
		if (situation->IsTarget(target))
		{
			cSoundManager *sounds = GetSoundManager();
			if (sounds)
			{
				int instance = NewSoundInstance();
				sounds->Play(0x8BE8D9AC, instance);
				cS3DVector3 position;
				target->AsOccupant()->GetPosition(position);
				sounds->SetPosition(instance, position.x, position.y, position.z);
			}
			target->Release();
			int cellX, cellZ;
			target->GetCell(cellX, cellZ);
			goal->SetCell(cellX, cellZ);
			return true;
		}
		target->Release();
	}
	if (driven && !driven->HasFlag(0x8000000) && !driven->HasFlag(1))
	{
		if (!gCity_00B43CEC->GetSimulator()->IsPaused() && driven->AsOccupant()->IsOccupantGroup(0x4006) && CanStopDriving())
		{
			driven->SetState(7, 1);
			GetViewControls()->SetMode(4);
		}
	}
	else if (!driven)
	{
		if (PickAutomaton(x, y, &automaton))
		{
			StartDriving(automaton, 1);
			automaton->Release();
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
