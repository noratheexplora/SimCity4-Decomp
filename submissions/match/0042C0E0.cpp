#include <list>
#include <map>
#include <vector>
#include "cRZString.h"

// As cRZAutoRefCount.h, with a copy constructor and assignment: the balloon entries are copied into a vector.
// Smart pointer that releases a GZCOM interface when it goes out of scope.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other) { return *this = other.p; }
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};

class cIGZFramework
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t serviceID, uint32_t iid, void **service);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC

class cIGZLua5Thread;
// The Lua service (cGZLua5, vtable 0x00AC8F80).
class cIGZLua5 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual cIGZLua5Thread *GetThread(long id);   // +0x24
};
class cLuaServicePtr
{
public:
	cLuaServicePtr() : lua(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0xebe0e860, 0xe898ed03, (void **)&lua);
	}
	~cLuaServicePtr();   // 0x00424E70
	operator cIGZLua5 *() const { return lua; }

private:
	cIGZLua5 *lua;
};
typedef bool (*tScriptFieldFunction)(int, void *, char, cIGZLua5 *);
int RegisterScriptObject(void *object, const char *name, void *owner, int a, int b, cIGZLua5 *lua);   // 0x0068C180
int RegisterScriptField(void *field, const char *name, tScriptFieldFunction function, void *object, int kind, void *context, cIGZLua5 *lua);   // 0x00524970
bool ScriptAgeField(int, void *, char, cIGZLua5 *);    // 0x00424A10
bool ScriptNameField(int, void *, char, cIGZLua5 *);   // 0x00424E30

class cIGZMessageTarget2
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool AddNotification(cIGZMessageTarget2 *target, uint32_t messageID);   // +0x14
};
extern cIGZMessageServer2 *DAT_00b43ccc;
cIGZMessageServer2 *GetAutomataMessageServer();   // 0x00602600

class cISC4City
{
public:
#define SLOTS4(a) virtual void a##0(); virtual void a##4(); virtual void a##8(); virtual void a##c();
	SLOTS4(vfn_0x00) SLOTS4(vfn_0x01) SLOTS4(vfn_0x02) SLOTS4(vfn_0x03) SLOTS4(vfn_0x04) SLOTS4(vfn_0x05)
	SLOTS4(vfn_0x06) SLOTS4(vfn_0x07) SLOTS4(vfn_0x08) SLOTS4(vfn_0x09) SLOTS4(vfn_0x0a) SLOTS4(vfn_0x0b)
	SLOTS4(vfn_0x0c) SLOTS4(vfn_0x0d) SLOTS4(vfn_0x0e) SLOTS4(vfn_0x0f) SLOTS4(vfn_0x10)
	virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual void *GetMySimAgentSimulator();   // +0x11c
#undef SLOTS4
};
extern cISC4City *DAT_00b43cec;

class cISC4MySimBalloonAdvice : public cIGZUnknown   // iid 0x6b70e6d9
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void SetState(int state, int value);   // +0x34
};

class cSC4MySim;
class cISC4MySim
{
public:
	virtual void vfn_0x00();
};
class cSC4MySimDispatch : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	cSC4MySimDispatch(cSC4MySim *sim);   // 0x00433A60
	char pad_0x04[0x18c - 4];
};
class cSC4MySimBalloonWinProc : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	cSC4MySimBalloonWinProc(cISC4MySim *sim);   // 0x00430B60
	bool Init();                                // 0x00430680
	char pad_0x04[0x58 - 4];
};

struct cAdvisorState
{
	cIGZUnknown *object;
	int field_0x04[3];
};
typedef std::map<long, long> tIndexMap;

class cSC4AdvisorObject : public cIGZUnknown
{
protected:
	uint32_t mRefCount;
};
class cISC4Advisor { public: virtual void vfn_0x00(); };
class cISC4AdvisorBase0c { public: virtual void vfn_0x00(); };
class cSC4Advisor : public cSC4AdvisorObject, public cISC4Advisor, public cISC4AdvisorBase0c, public cIGZMessageTarget2
{
protected:
	int pad_0x14;
	cRZString mName;                           // +0x18
	char pad_0x2c[0x5c - 0x2c];
	int mTime;                                 // +0x5c
	char pad_0x60[0x6c - 0x60];
	tIndexMap mMessageStates;                  // +0x6c, message to index in mStates
	char pad_0x78[0x84 - 0x78];
	std::vector<cAdvisorState> mStates;        // +0x84
	char pad_0x90[0xb8 - 0x90];
};
class cSC4MySim : public cSC4Advisor, public cISC4MySim
{
public:
	struct cBalloonInfo
	{
		cRZAutoRefCount<cISC4MySimBalloonAdvice> balloon;
		int time;
		int field_0x08;
	};
	void init_balloons();

private:
	char pad_0xbc[0x128 - 0xbc];
	int mAge;                                             // +0x128
	char pad_0x12c[0x1e4 - 0x12c];
	bool mIsInitialized;                                  // +0x1e4
	char pad_0x1e8[0x20c - 0x1e8];
	cRZAutoRefCount<cSC4MySimDispatch> mDispatch;         // +0x20c
	int pad_0x210;
	std::vector<cBalloonInfo> mBalloons;                  // +0x214
	std::multimap<long, long> mMessageBalloons;           // +0x220, message to index in mBalloons
	std::list<int> mBalloonQueue;                         // +0x22c
	std::list<int> mActiveBalloons;                       // +0x230
	int pad_0x234;
	cRZAutoRefCount<cSC4MySimBalloonWinProc> mBalloonWin; // +0x238
};

#pragma code_seg(".text$0042C0E0")
void cSC4MySim::init_balloons()
{
	mBalloons.clear();
	mBalloonQueue.clear();
	mActiveBalloons.clear();
	mMessageBalloons.clear();

	std::map<long, long> stateBalloons;   // index in mStates to index in mBalloons
	std::vector<cAdvisorState>::iterator state = mStates.begin();
	std::vector<cAdvisorState>::iterator first = state;
	while (state != mStates.end())
	{
		cRZAutoRefCount<cISC4MySimBalloonAdvice> balloon;
		if (state->object->QueryInterface(0x6b70e6d9, balloon.AsPPVoid()))
		{
			stateBalloons[state - first] = mBalloons.size();
			cBalloonInfo info;
			balloon->SetState(7, 0);
			info.balloon = balloon;
			info.field_0x08 = 0;
			info.time = mTime;
			mBalloons.push_back(info);
		}
		++state;
	}

	std::vector<tIndexMap::iterator> balloonMessages;
	for (tIndexMap::iterator it = mMessageStates.begin(); it != mMessageStates.end(); )
	{
		tIndexMap::value_type &entry = *it;   // one reference for both members, as in the integrated map walk 0x00702DF0
		long message = entry.first;
		long stateIndex = entry.second;
		cRZAutoRefCount<cISC4MySimBalloonAdvice> balloon;
		if (mStates[stateIndex].object->QueryInterface(0x6b70e6d9, balloon.AsPPVoid()))
		{
			balloonMessages.push_back(it);
			std::map<long, long>::iterator found = stateBalloons.find(stateIndex);
			if (found != stateBalloons.end())
				mMessageBalloons.insert(std::pair<const long, long>(message, found->second));
		}
		++it;
	}
	while (!balloonMessages.empty())
	{
		mMessageStates.erase(balloonMessages.back());
		balloonMessages.pop_back();
	}

	if (!mIsInitialized)
	{
		if (!mDispatch)
			mDispatch = new cSC4MySimDispatch(this);
		mBalloonWin = new cSC4MySimBalloonWinProc(this);
		mBalloonWin->Init();

		cIGZMessageServer2 *server = DAT_00b43ccc;
		server->AddNotification(this, 0x0b6f3e27);
		server->AddNotification(this, 0xab6f3e2d);
		server->AddNotification(this, 0x4b6f3ebf);
		server->AddNotification(this, 0x0bb04126);
		server->AddNotification(this, 0x4bc42c48);
		server->AddNotification(this, 0x26d31ec1);
		cIGZMessageServer2 *automataServer = GetAutomataMessageServer();
		if (automataServer)
			automataServer->AddNotification(this, 0xff);
		mIsInitialized = true;

		void *agentSimulator = DAT_00b43cec->GetMySimAgentSimulator();
		cIGZLua5 *lua = cLuaServicePtr();
		if (!lua->GetThread(reinterpret_cast<long>(agentSimulator)))
			RegisterScriptObject(agentSimulator, "mysims", 0, 0, 0, cLuaServicePtr());
		RegisterScriptObject(this, "", agentSimulator, 0, 0, cLuaServicePtr());
		RegisterScriptField(&mAge, "age", ScriptAgeField, this, 0, 0, cLuaServicePtr());
		RegisterScriptField(&mName, "name", ScriptNameField, this, 2, this, cLuaServicePtr());
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
