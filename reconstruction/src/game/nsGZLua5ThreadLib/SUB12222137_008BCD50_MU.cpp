// Script threads: creates a thread of a script state, attaches a script object of the given class to it and
// registers it under a new id.
#include <hash_map>
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct sScriptState_008BCD50;

sScriptState_008BCD50 *ScriptNewThread_008BCD50(sScriptState_008BCD50 *owner);                               // 0x008BA690
void ScriptMoveValues_008BCD50(sScriptState_008BCD50 *from, sScriptState_008BCD50 *to, int count);           // 0x008BA630
void ScriptPushPointer_008BCD50(sScriptState_008BCD50 *state, void *pointer);                       // 0x008BAFF0
void ScriptPushCopy_008BCD50(sScriptState_008BCD50 *state, int index);                              // 0x008BA850
void ScriptSetRaw_008BCD50(sScriptState_008BCD50 *state, int tableIndex);                           // 0x008BB240
void ScriptSetTop_008BCD50(sScriptState_008BCD50 *state, int index);                                // 0x008BA6E0

class cScriptHost_008BCD50 : public cIGZUnknown {};

class cIScriptObject_008BCD50 : public cIGZUnknown   // interface 0xeb2810f1
{
public:
	virtual cScriptHost_008BCD50 *GetHost_008BCD50() = 0;                                               // +0x0c
	virtual void vfn_0x10_008BCD50() = 0;
	virtual void vfn_0x14_008BCD50() = 0;
	virtual void vfn_0x18_008BCD50() = 0;
	virtual bool Attach(cScriptHost_008BCD50 *host, sScriptState_008BCD50 *state, int threadID) = 0;   // +0x1c
	virtual bool Detach_008BCD50() = 0;                                                       // +0x20
	virtual void vfn_0x24_008BCD50() = 0;
	virtual int GetThreadID() = 0;                                                   // +0x28
};
// the script object of a state is stored in front of the state
inline cIScriptObject_008BCD50 *&ScriptObjectOf_008BCD50(sScriptState_008BCD50 *state) { return reinterpret_cast<cIScriptObject_008BCD50 **>(state)[-1]; }

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **object) = 0;    // +0x0c
};
cIGZCOM *GZCOM();   // 0x0090DDF1

enum { kThreadIsChild = 0x10 };
struct sScriptThread_008BCD50
{
	sScriptState_008BCD50 *state;
	sScriptState_008BCD50 *parent;
	std::vector<sScriptState_008BCD50 *> children;
	uint32_t flags;
	uint32_t classID;
	// codegen-only: __forceinline, the plain inline or implicit form stays a call (0.373)
	__forceinline sScriptThread_008BCD50 &operator=(const sScriptThread_008BCD50 &other)
	{
		state = other.state;
		parent = other.parent;
		children = other.children;
		flags = other.flags;
		classID = other.classID;
		return *this;
	}
};

class cScriptThreads_008BCD50
{
public:
	int CreateThread(sScriptState_008BCD50 *owner, uint32_t flags, uint32_t classID);

private:
	std::hash_map<int, sScriptThread_008BCD50> threads;
	cRZAutoRefCount<cScriptHost_008BCD50> host;   // +0x14
	int nextID;                          // +0x18
};

#pragma code_seg(".text$008BCD50")
int cScriptThreads_008BCD50::CreateThread(sScriptState_008BCD50 *owner, uint32_t flags, uint32_t classID)
{
	int id = -1;
	sScriptState_008BCD50 *state = ScriptNewThread_008BCD50(owner);
	ScriptMoveValues_008BCD50(owner, state, 2);
	sScriptThread_008BCD50 thread;
	cRZAutoRefCount<cIScriptObject_008BCD50> object;
	if (GZCOM()->GetClassObject(classID, 0xeb2810f1, object.AsPPVoid())
		&& object->Attach(host, state, nextID))
	{
		thread.flags = flags;
		thread.state = state;
		thread.classID = classID;
		if (flags & kThreadIsChild)
		{
			// add the thread to the list of the owner's children
			thread.parent = owner;
			cIScriptObject_008BCD50 *ownerObject = ScriptObjectOf_008BCD50(owner);
			if (ownerObject)
			{
				std::hash_map<int, sScriptThread_008BCD50>::iterator it = threads.find(ownerObject->GetThreadID());
				if (it != threads.end())
				{
					it->second.children.push_back(state);
					id = nextID++;
				}
			}
		}
		else
		{
			thread.parent = 0;
			id = nextID++;
		}
		if (id != -1)
		{
			threads[id] = thread;
			ScriptObjectOf_008BCD50(state) = object;
			object->AddRef();
			ScriptPushPointer_008BCD50(state, state);
			ScriptPushCopy_008BCD50(state, -2);
			ScriptSetRaw_008BCD50(state, -10000);
			ScriptSetTop_008BCD50(state, 1);
		}
	}
	return id;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
