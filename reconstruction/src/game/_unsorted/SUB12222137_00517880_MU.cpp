// cSC4AutomataControllerManager_00517880::RemoveController
#include <algorithm>
#include <hash_map>
#include <list>
#include "gzcom.h"

class cISC4AutomataController_00517880 : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;   // +0x10
};

class cRZMessage2Standard_00517880 : public cIGZUnknown
{
public:
	cRZMessage2Standard_00517880();                         // 0x009134D6
	static void *operator new(unsigned int size);  // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType_00517880() const;
	virtual void SetType(uint32_t type);           // +0x14
	virtual bool OpEq_00517880(const cRZMessage2Standard_00517880 &other) const;
	virtual bool OpLess_00517880(const cRZMessage2Standard_00517880 &other) const;
	virtual bool GetHasData1_00517880() const;
	virtual uint32_t GetData1_00517880() const;
	virtual void *GetVoid1_00517880() const;
	virtual void SetData1_00517880(uint32_t data);
	virtual void SetVoid1(void *data);             // +0x30
	char pad_0x04[0x2c - 4];
};
class cIGZMessageServer2_00517880 : public cIGZUnknown
{
public:
	virtual bool MessageSend(cRZMessage2Standard_00517880 *message) = 0;   // +0x0c
};
extern cIGZMessageServer2_00517880 *gMessageServer_00517880;   // 0x00B43CCC

class cSC4ControllerGrid_00517880
{
public:
	void RemoveController(cISC4AutomataController_00517880 *controller);   // 0x005171D0
	char data[0x58 - 0x1c];
};

class cSC4AutomataControllerManager_00517880
{
public:
	virtual bool RemoveController(cISC4AutomataController_00517880 *controller);
	typedef std::list<cISC4AutomataController_00517880 *> ControllerList_00517880;
	typedef std::hash_map<unsigned long, ControllerList_00517880> ControllerMap_00517880;
	char pad_0x04[0x1c - 4];
	cSC4ControllerGrid_00517880 grid;      // +0x1C
	ControllerMap_00517880 controllers;    // +0x58
};

#pragma code_seg(".text$00517880")
bool cSC4AutomataControllerManager_00517880::RemoveController(cISC4AutomataController_00517880 *controller)
{
	bool removed = false;
	if (controller)
	{
		ControllerMap_00517880::iterator group;
		for (group = controllers.begin(); group != controllers.end(); ++group)
		{
			ControllerList_00517880 &members = (*group).second;
			ControllerList_00517880::iterator found = std::find(members.begin(), members.end(), controller);
			if (found != members.end())
			{
				removed = true;
				members.erase(found);

				cIGZMessageServer2_00517880 *server = gMessageServer_00517880;
				cRZMessage2Standard_00517880 *message = new cRZMessage2Standard_00517880;
				message->AddRef();
				message->SetType(0xea298d50);
				message->SetVoid1(controller);
				server->MessageSend(message);
				message->Release();

				grid.RemoveController(controller);
				controller->Shutdown();
				controller->Release();
			}
		}
	}
	return removed;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
