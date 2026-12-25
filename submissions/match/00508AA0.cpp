#include <vector>
#include "gzcom.h"

class cSC4Automaton;

class cIAutomatonStateHandler : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual bool DoStateTick(cSC4Automaton *automaton, int state, float elapsed) = 0;   // +0x70
};

class cISC4Automaton : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34(int) = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual void vfn_0x88() = 0;
	virtual void vfn_0x8c() = 0;
	virtual void vfn_0x90() = 0;
	virtual void vfn_0x94() = 0;
	virtual void vfn_0x98() = 0;
	virtual void vfn_0x9c() = 0;
	virtual void vfn_0xa0() = 0;
	virtual void vfn_0xa4() = 0;
	virtual void vfn_0xa8() = 0;
	virtual void vfn_0xac() = 0;
	virtual void vfn_0xb0() = 0;
	virtual void vfn_0xb4() = 0;
	virtual void vfn_0xb8() = 0;
	virtual void vfn_0xbc() = 0;
	virtual void vfn_0xc0() = 0;
	virtual void vfn_0xc4() = 0;
	virtual void vfn_0xc8() = 0;
	virtual void vfn_0xcc() = 0;
	virtual void vfn_0xd0() = 0;
	virtual void PopState() = 0;   // +0xd4
	virtual void vfn_0xd8() = 0;
	virtual void vfn_0xdc() = 0;
	virtual void vfn_0xe0() = 0;
	virtual void vfn_0xe4() = 0;
	virtual void vfn_0xe8() = 0;
	virtual void vfn_0xec() = 0;
	virtual void vfn_0xf0() = 0;
	virtual void vfn_0xf4() = 0;
	virtual void vfn_0xf8() = 0;
	virtual void vfn_0xfc() = 0;
	virtual void vfn_0x100() = 0;
	virtual void vfn_0x104() = 0;
	virtual void vfn_0x108() = 0;
	virtual void vfn_0x10c() = 0;
	virtual void vfn_0x110() = 0;
	virtual void vfn_0x114() = 0;
	virtual void vfn_0x118() = 0;
	virtual void vfn_0x11c() = 0;
	virtual void vfn_0x120() = 0;
	virtual void vfn_0x124() = 0;
	virtual void vfn_0x128() = 0;
	virtual void vfn_0x12c() = 0;
	virtual void vfn_0x130() = 0;
	virtual void vfn_0x134() = 0;
	virtual void vfn_0x138() = 0;
	virtual void vfn_0x13c() = 0;
	virtual void vfn_0x140() = 0;
	virtual void vfn_0x144() = 0;
	virtual void vfn_0x148() = 0;
	virtual void vfn_0x14c() = 0;
	virtual void vfn_0x150() = 0;
	virtual bool vfn_0x154() = 0;
	virtual void vfn_0x158() = 0;
	virtual void vfn_0x15c() = 0;
	virtual void vfn_0x160() = 0;
	virtual void vfn_0x164() = 0;
	virtual void vfn_0x168() = 0;
	virtual void vfn_0x16c() = 0;
	virtual void vfn_0x170() = 0;
	virtual void vfn_0x174() = 0;
	virtual void vfn_0x178() = 0;
	virtual void vfn_0x17c() = 0;
	virtual void vfn_0x180() = 0;
	virtual void vfn_0x184() = 0;
	virtual void vfn_0x188() = 0;
	virtual void vfn_0x18c() = 0;
	virtual void vfn_0x190() = 0;
	virtual void vfn_0x194() = 0;
	virtual void vfn_0x198() = 0;
	virtual void vfn_0x19c() = 0;
	virtual void vfn_0x1a0() = 0;
	virtual void vfn_0x1a4() = 0;
	virtual void vfn_0x1a8() = 0;
	virtual void vfn_0x1ac() = 0;
	virtual void vfn_0x1b0() = 0;
	virtual void vfn_0x1b4() = 0;
	virtual void vfn_0x1b8() = 0;
	virtual void vfn_0x1bc() = 0;
	virtual bool DoStateTick_0x1c0(float elapsed) = 0;
	virtual bool DoStateTick_0x1c4(float elapsed) = 0;
	virtual bool DoStateTick_0x1c8(float elapsed) = 0;
	virtual bool DoStateTick_0x1cc(float elapsed) = 0;
	virtual bool DoStateTick_0x1d0(float elapsed) = 0;
	virtual bool DoStateTick_0x1d4(float elapsed) = 0;
	virtual bool DoStateTick_0x1d8(float elapsed) = 0;
	virtual bool DoStateTick_0x1dc(float elapsed) = 0;
	virtual bool DoStateTick_0x1e0(float elapsed) = 0;
	virtual void vfn_0x1e4() = 0;
	virtual void vfn_0x1e8() = 0;
	virtual void vfn_0x1ec() = 0;
	virtual void vfn_0x1f0() = 0;
};

class cSC4Automaton : public cISC4Automaton
{
public:
	bool DoStateTick(float elapsed);

private:
	struct State
	{
		int field_0x00;
		int id;
		cIAutomatonStateHandler *handler;
		int field_0x0c;
		float timeLeft;   // the state ends when this drops below 0
	};

	char pad_0x04[0xb0];
	std::vector<State *> states;   // +0xb4
};

#pragma code_seg(".text$00508AA0")
bool cSC4Automaton::DoStateTick(float elapsed)
{
	bool handled = false;
	if (!states.empty())
	{
		State *state = states.back();
		if (state->timeLeft > 0.0f)
		{
			state->timeLeft -= elapsed;
			if (state->timeLeft < 0.0f)
			{
				PopState();
				if (states.empty())
					return true;
				state = states.back();
			}
		}
		if (state->handler)
			handled = state->handler->DoStateTick(this, state->id, elapsed);
		if (!handled)
		{
			switch (state->id)
			{
			case 1:
				if (!vfn_0x154())
					vfn_0x34(0);
				handled = true;
				break;
			case 7:
				handled = DoStateTick_0x1c0(elapsed);
				break;
			case 11:
				handled = DoStateTick_0x1c4(elapsed);
				break;
			case 15:
				handled = DoStateTick_0x1c8(elapsed);
				break;
			case 16:
				handled = DoStateTick_0x1cc(elapsed);
				break;
			case 20:
				handled = DoStateTick_0x1e0(elapsed);
				break;
			case 18:
				handled = DoStateTick_0x1d4(elapsed);
				break;
			case 10:
				handled = DoStateTick_0x1d8(elapsed);
				break;
			case 19:
				handled = DoStateTick_0x1dc(elapsed);
				break;
			}
		}
	}
	return handled;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
