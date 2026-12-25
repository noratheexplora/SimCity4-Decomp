// flags: /O2 /G6
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cISC4Automaton;
class cISC4AutomatonController_0051BCA0 : public cIGZUnknown {};

// The state data the manager keeps for one controller.
struct tControllerQInfo_0051BCA0
{
	void AddAutomaton(cISC4Automaton *automaton); // 0x5184E0
};

struct cSC4AutomataControllerManager_0051BCA0
{
	tControllerQInfo_0051BCA0 *GetControllerQInfo(cISC4AutomatonController_0051BCA0 *controller, bool create); // 0x51B9D0
};

class cISC4City_0051BCA0 : public cIGZUnknown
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
	virtual cSC4AutomataControllerManager_0051BCA0 *GetAutomataControllerManager() = 0; // +0xbc
};

extern cISC4City_0051BCA0 *DAT_00b43cec;

class cSC4AutomataController_0051BCA0
{
public:
	bool HandleEnterState(cISC4Automaton *automaton, uint32_t state);

	char pad_0x00[0x0c];
	cRZAutoRefCount<cISC4AutomatonController_0051BCA0> controller;
};

#pragma code_seg(".text$0051BCA0")
bool cSC4AutomataController_0051BCA0::HandleEnterState(cISC4Automaton *automaton, uint32_t state)
{
	if (state == 4)
	{
		tControllerQInfo_0051BCA0 *info = DAT_00b43cec->GetAutomataControllerManager()->GetControllerQInfo(controller, true);
		if (info)
			info->AddAutomaton(automaton);
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
