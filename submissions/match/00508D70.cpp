// 00508D70: cSC4Automaton::DoCollideTick (name from the class tables).
// Names of the helper classes and of the virtuals without a vfn_ name are descriptive.
#include <vector>

class cAutomatonControllerBase
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void Update(void *state);   // +0x20
};
class cAutomatonController : public virtual cAutomatonControllerBase
{
public:
	virtual void vfn_own_0x00();
};

struct cControllerRef   // smart pointer; its copy and destructor are not used here
{
	cAutomatonController *p;
	operator cAutomatonController *() const { return p; }
};

class cSC4AutomatonOccupantPart
{
public:
	virtual void vfn_0x00();
};

class cSC4OccupantManager
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void RemoveOccupant(cSC4AutomatonOccupantPart *occupant, int unknown);   // +0x60
};
extern cSC4OccupantManager *DAT_00b43d0c;   // 0x00B43D0C

class cAutomatonPart
{
public:
	virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(int value);
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual bool vfn_0x7c(int value);
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124();
	virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154();
	virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184();
	virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194();
	virtual void NotifyCallbacks(int event, int data);   // +0x198
};

class cSC4Automaton : public cAutomatonPart, public cSC4AutomatonOccupantPart
{
public:
	char pad_0x8[0x33 - 0x8];
	unsigned char flags;                       // +0x33
	char pad_0x34[0x110 - 0x34];
	std::vector<cControllerRef> controllers;   // +0x110
	char pad_0x11c[0x170 - 0x11c];
	char controllerState[0x50];                // +0x170
	float collideTime;                         // +0x1C0
	bool DoCollideTick(float dt);
};

#pragma code_seg(".text$00508D70")
bool cSC4Automaton::DoCollideTick(float dt)
{
	if (vfn_0x7c(1))
		return false;
	if (flags & 2)
		vfn_0x24(0);
	if (!controllers.empty())
	{
		static_cast<cAutomatonControllerBase *>(controllers.front())->Update(controllerState);
	}
	if (flags & 1)
		DAT_00b43d0c->RemoveOccupant(this, 0);
	if (collideTime > 100.0f)
	{
		NotifyCallbacks(9, 0);
		collideTime = 0.0f;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
