#include "cRZAutoRefCount.h"
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
class cSC4Automaton;
struct cIGZUnknownBase { virtual bool QueryInterface(unsigned int id, void **out); virtual unsigned int AddRef(); virtual unsigned int Release(); };
struct cISC4RegEffect : virtual cIGZUnknownBase { virtual void vfn_own_0x00(); };
struct cISC4AutomatonCallback
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual bool StateEnded(cSC4Automaton *automaton, int stateId);   // +0x78
};
struct cSC4AutomatonState
{
	virtual void Exit(cSC4Automaton *automaton);
	int id;                                 // +0x4
	cISC4AutomatonCallback *callback;       // +0x8
	char pad_0x00c[0x18 - 0xc];
	int sound;                              // +0x18
	char pad_0x01c[4];
	unsigned int savedFlags;                // +0x20
	char pad_0x024[4];
	cRZAutoRefCount<cISC4RegEffect> effect;                       // +0x28
	char pad_0x02c[0x205 - 0x2c];
	bool keepEffect[13];                // +0x205, one per effect kind (0x50D870 reads it by key)
};
class cSC4Automaton
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void StopSFX(int sound);        // +0xf8
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194();
	virtual void SendCallbackMessage(int event, int data);   // +0x198
	char pad_0x04[0x84 - 4];
	unsigned int flags;                     // +0x84
	bool RemoveEffect(cISC4RegEffect *effect);   // 0x50B400
	void StopUnkeptEffects();                    // 0x50D870
	bool EndState(cSC4AutomatonState *state);
};
#pragma code_seg(".text$0050E3F0")
bool cSC4Automaton::EndState(cSC4AutomatonState *state)
{
	if (state)
	{
	switch (state->id)
	{
	case 0x14:
		state->Exit(this);
		break;
	case 0x13:
		if (state->effect)
		{
			RemoveEffect(state->effect);
			state->effect = 0;
		}
		break;
	case 0x10:
		for (int i = 0; i < 13; i++)
			state->keepEffect[i] = false;
		StopUnkeptEffects();
		state->Exit(this);
		break;
	}
	if (state->sound)
		StopSFX(state->sound);
	flags = (flags & 0x600c001) | state->savedFlags;
	SendCallbackMessage(0xd, state->id);
	if (state->callback)
		return state->callback->StateEnded(this, state->id);
	return true;
	}
	return false;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
