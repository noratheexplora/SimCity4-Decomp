#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vfn_,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

#include "cRZAutoRefCount.h"

class cSC4TrafficAutomaton;
class cISC4NetworkOccupant;

class cISC4AutomataManager
{
public:
	V16 V16 V1
	virtual int CheckCollision(cISC4NetworkOccupant *network, cSC4TrafficAutomaton *automaton, unsigned int pathKey, float &distance);   // +0x84
};
class cISC4City
{
public:
	V16 V16 V4 V4
	virtual cISC4AutomataManager *GetAutomataManager();   // +0xa0
};
extern cISC4City *DAT_00b43cec;

struct StopRecord { char pad_0x00[0x10]; float stopSignTime; };   // time left at the stop sign

class cSC4TrafficAutomaton
{
public:
	V16 V4 V4 V4 V1 V1
	virtual void SetFlag(int flag, int on);       // +0x78
	virtual bool IsFlagSet(unsigned int flag);    // +0x7c
	V16 V4 V1
	virtual void vfn_0xd4();
	V64 V16 V1 V1
	virtual unsigned int GetPathKey();            // +0x220
	V16 V4 V1 V1 V1
	virtual void ReturnToDefaultSpeed();          // +0x280

	char pad_0x04[0xb8 - 4];
	StopRecord **recordsEnd;                      // +0xb8, end of a vector of pointers
	char pad_0xbc[0x1ec - 0xbc];
	cRZAutoRefCount<cISC4NetworkOccupant> mNetwork;               // +0x1ec

	float GetTimeScale();                         // 0x505ab0
	bool DoStopSignTick(float dt);
};

#pragma code_seg(".text$005500D0")
bool cSC4TrafficAutomaton::DoStopSignTick(float dt)
{
	StopRecord *record = recordsEnd[-1];
	if (record->stopSignTime > 0.0f)
	{
		if (!IsFlagSet(0x20))
			return false;
		if ((record->stopSignTime -= GetTimeScale() * dt) > 0.0f)
			return true;
	}
	ReturnToDefaultSpeed();
	SetFlag(0x20, 0);
	SetFlag(0x10, 0);
	cISC4AutomataManager *manager = DAT_00b43cec->GetAutomataManager();
	float distance;
	if (!manager->CheckCollision(mNetwork, this, GetPathKey(), distance))
		vfn_0xd4();
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
