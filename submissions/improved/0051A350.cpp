// cSC4AutomataControllerManager::RemoveControllers: removes the controllers of an occupant, all of them or the ones whose type is in `group`.
#include <algorithm>
#include <hash_map>
#include <list>
#include "gzcom.h"

class cISC4AutomataController : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;         // +0x10
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual uint32_t GetTemplate() = 0;      // +0x20
};

class cISC4Occupant : public cIGZUnknown
{
};

class cISC4Automaton : public cIGZUnknown
{
};

class cRZMessage2Standard : public cIGZUnknown
{
public:
	cRZMessage2Standard();                         // 0x009134D6
	static void *operator new(unsigned int size);  // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **object) const;
	virtual uint32_t GetType() const;
	virtual void SetType(uint32_t type);           // +0x14
	virtual bool vfn_0x18(const cRZMessage2Standard &other) const;
	virtual bool vfn_0x1c(const cRZMessage2Standard &other) const;
	virtual bool vfn_0x20() const;
	virtual uint32_t vfn_0x24() const;
	virtual void *vfn_0x28() const;
	virtual void vfn_0x2c(uint32_t data);
	virtual void SetVoid1(void *data);             // +0x30

private:
	uint8_t pad_0x04[0x28];
};

class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual bool MessageSend(cRZMessage2Standard *message) = 0;   // +0x0c
};
extern cIGZMessageServer2 *DAT_00b43ccc;

struct cAutomataGroup
{
	uint8_t pad_0x00[0x30];
	std::list<uint32_t> controllerTypes;   // +0x30
};

struct cS3DVector3
{
	float x, y, z;
};

struct cControllerCell
{
	std::list<cISC4Automaton *> automata;
	int automatonCount;
	cS3DVector3 minPosition;
	cS3DVector3 maxPosition;
	bool relevant;                         // +0x20

	void ReleaseAutomata();                // 0x00517010
};

class cSC4ControllerGrid
{
public:
	void RemoveController(cISC4AutomataController *controller);   // 0x005171D0

private:
	uint8_t pad_0x00[0x3c];
};

// Without a group every controller matches. The binary shares the ++it behind the removal block between both tests: an inline test.
inline bool MatchesGroup(const cAutomataGroup *group, cISC4AutomataController *controller)
{
	return !group || std::find(group->controllerTypes.begin(), group->controllerTypes.end(), controller->GetTemplate()) != group->controllerTypes.end();
}

class cSC4AutomataControllerManager
{
public:
	bool RemoveControllers(const cAutomataGroup *group, cISC4Occupant *occupant);

private:
	typedef std::list<cISC4AutomataController *> ControllerList;
	typedef std::hash_map<unsigned long, ControllerList> ControllerMap;
	typedef std::hash_map<unsigned long, cControllerCell> CellMap;

	uint8_t pad_0x00[0x1c];
	cSC4ControllerGrid grid;               // +0x1c
	ControllerMap controllers;             // +0x58, by occupant
	CellMap cells;                         // +0x6c, by occupant
};

#pragma code_seg(".text$0051A350")
bool cSC4AutomataControllerManager::RemoveControllers(const cAutomataGroup *group, cISC4Occupant *occupant)
{
	bool removed = false;
	ControllerMap::iterator found = controllers.find(reinterpret_cast<unsigned long>(occupant));
	if (found != controllers.end())
	{
		ControllerList &members = found->second;
		for (ControllerList::iterator it = members.begin(); it != members.end();)
		{
			cISC4AutomataController *controller = *it;
			if (MatchesGroup(group, controller))
			{
				cIGZMessageServer2 *server = DAT_00b43ccc;
				cRZMessage2Standard *message = new cRZMessage2Standard;
				message->AddRef();
				message->SetType(0xea298d50);
				message->SetVoid1(controller);
				server->MessageSend(message);
				message->Release();

				grid.RemoveController(controller);
				controller->Shutdown();
				controller->Release();
				removed = true;
				it = members.erase(it);
			}
			else
				++it;
		}
		if (members.empty())
		{
			CellMap::iterator cell = cells.find(reinterpret_cast<unsigned long>(occupant));
			if (cell != cells.end())
			{
				cell->second.ReleaseAutomata();
				occupant->Release();
				cells.erase(cell);
			}
			controllers.erase(found);
			occupant->Release();
		}
	}
	return removed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0051A350
