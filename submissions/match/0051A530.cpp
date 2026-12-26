#include <hash_map>
#include <list>
#include "cRZString.h"

class cISC4Occupant : public cIGZUnknown {};

class cSC4AutomataController : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;                       // +0x10
	virtual uint32_t GetControllerType() const = 0;
	virtual cISC4Occupant *GetOccupant() const = 0;
	virtual const cRZString &GetTemplateName() const = 0;   // +0x1c
};

class cIGZMessage2Standard : public cIGZUnknown
{
public:
	virtual uint32_t GetType() = 0;
	virtual void vfn_0x10() = 0;
	virtual void SetType(uint32_t type) = 0;           // +0x14
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void SetVoid1(void *data) = 0;             // +0x30
};

class cRZMessage2Standard : public cIGZMessage2Standard
{
public:
	cRZMessage2Standard();
	static void *operator new(size_t size);
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t GetType();
	virtual void vfn_0x10();
	virtual void SetType(uint32_t type);
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void SetVoid1(void *data);

private:
	char pad_0x04[0x28];
};

class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual void MessageSend(cIGZMessage2Standard *message) = 0;   // +0x0c
};
extern cIGZMessageServer2 *gMessageServer2;

class cSC4ControllerGrid
{
public:
	void RemoveController(cSC4AutomataController *controller);
	char pad_0x00[0x10];
};

struct cControllerCell
{
	void Clear();                                      // 0x00517010
	int state[8];
	bool relevant;                                     // +0x20
};

class cSC4AutomataControllerManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual bool RemoveController(cISC4Occupant *occupant, const cRZString &name);   // slot 8

private:
	typedef std::list<cSC4AutomataController *> ControllerList;
	typedef std::hash_map<uint32_t, ControllerList> ControllerMap;
	typedef std::hash_map<uint32_t, cControllerCell> CellMap;

	char pad_0x04[0x18];                               // TODO(layout): not used here
	cSC4ControllerGrid grid;                           // +0x1c
	char pad_0x2c[0x2c];                               // TODO(layout): not used here
	ControllerMap controllers;                         // +0x58
	CellMap cells;                                     // +0x6c
};

#pragma code_seg(".text$0051A530")
bool cSC4AutomataControllerManager::RemoveController(cISC4Occupant *occupant, const cRZString &name)
{
	ControllerMap::iterator found = controllers.find(reinterpret_cast<uint32_t>(occupant));
	if (found != controllers.end())
	{
		for (ControllerList::iterator it = found->second.begin(); it != found->second.end(); )
		{
			cSC4AutomataController *controller = *it;
			if (controller->GetTemplateName() == name)
			{
				it = found->second.erase(it);
				cIGZMessageServer2 *server = gMessageServer2;
				cRZMessage2Standard *message = new cRZMessage2Standard;
				message->AddRef();
				message->SetType(0xea298d50);
				message->SetVoid1(controller);
				server->MessageSend(message);
				message->Release();
				grid.RemoveController(controller);
				controller->Shutdown();
				controller->Release();
			}
			else
			{
				++it;
			}
		}
		if (found->second.empty())
		{
			controllers.erase(found);
			if (occupant)
				occupant->Release();
			CellMap::iterator cell = cells.find(reinterpret_cast<uint32_t>(occupant));
			if (cell != cells.end())
			{
				cell->second.Clear();
				if (occupant)
					occupant->Release();
				cells.erase(cell);
			}
		}
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
