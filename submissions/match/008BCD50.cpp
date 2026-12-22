// Script threads: creates a thread of a script state, attaches a script object of the given class to it and
// registers it under a new id.
#include <hash_map>
#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct sScriptState;

sScriptState *ScriptNewThread(sScriptState *owner);                               // 0x008BA690
void ScriptMoveValues(sScriptState *from, sScriptState *to, int count);           // 0x008BA630
void ScriptPushPointer(sScriptState *state, void *pointer);                       // 0x008BAFF0
void ScriptPushCopy(sScriptState *state, int index);                              // 0x008BA850
void ScriptSetRaw(sScriptState *state, int tableIndex);                           // 0x008BB240
void ScriptSetTop(sScriptState *state, int index);                                // 0x008BA6E0

class cScriptHost : public cIGZUnknown {};

class cIScriptObject : public cIGZUnknown   // interface 0xeb2810f1
{
public:
	virtual cScriptHost *GetHost() = 0;                                               // +0x0c
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual bool Attach(cScriptHost *host, sScriptState *state, int threadID) = 0;   // +0x1c
	virtual bool Detach() = 0;                                                       // +0x20
	virtual void vfn_0x24() = 0;
	virtual int GetThreadID() = 0;                                                   // +0x28
};
// the script object of a state is stored in front of the state
inline cIScriptObject *&ScriptObjectOf(sScriptState *state) { return reinterpret_cast<cIScriptObject **>(state)[-1]; }

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **object) = 0;    // +0x0c
};
cIGZCOM *GZCOM();   // 0x0090DDF1

enum { kThreadIsChild = 0x10 };
struct sScriptThread
{
	sScriptState *state;
	sScriptState *parent;
	std::vector<sScriptState *> children;
	uint32_t flags;
	uint32_t classID;
	// codegen-only: __forceinline, the plain inline or implicit form stays a call (0.373)
	__forceinline sScriptThread &operator=(const sScriptThread &other)
	{
		state = other.state;
		parent = other.parent;
		children = other.children;
		flags = other.flags;
		classID = other.classID;
		return *this;
	}
};

class cScriptThreads
{
public:
	int CreateThread(sScriptState *owner, uint32_t flags, uint32_t classID);

private:
	std::hash_map<int, sScriptThread> threads;
	cRZAutoRefCount<cScriptHost> host;   // +0x14
	int nextID;                          // +0x18
};

#pragma code_seg(".text$008BCD50")
int cScriptThreads::CreateThread(sScriptState *owner, uint32_t flags, uint32_t classID)
{
	int id = -1;
	sScriptState *state = ScriptNewThread(owner);
	ScriptMoveValues(owner, state, 2);
	sScriptThread thread;
	cRZAutoRefCount<cIScriptObject> object;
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
			cIScriptObject *ownerObject = ScriptObjectOf(owner);
			if (ownerObject)
			{
				std::hash_map<int, sScriptThread>::iterator it = threads.find(ownerObject->GetThreadID());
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
			ScriptObjectOf(state) = object;
			object->AddRef();
			ScriptPushPointer(state, state);
			ScriptPushCopy(state, -2);
			ScriptSetRaw(state, -10000);
			ScriptSetTop(state, 1);
		}
	}
	return id;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
