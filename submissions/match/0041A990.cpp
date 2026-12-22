// cSC4AdvisorSystem constructor.
#include <map>
#include <set>
#include <vector>
#include "gzcom.h"
#include "cRZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZString;
class cIGZIStream;
class cIGZOStream;
class cIGZMessage2;
class cISC4Advice;

class cISC4Advisor : public cIGZUnknown {};
class cISCLua : public cIGZUnknown {};
class cSC4WinAdvisors : public cIGZUnknown {};   // the window object at +0x5C (name inferred)

class cIGZSerializable : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream &out) = 0;
	virtual bool Read(cIGZIStream &in) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2 *message) = 0;
};

// second interface at +8; its only method is a folded one-line body (0x004FC900)
class cIAdvisorSystemInterface8 : public cIGZUnknown
{
public:
	virtual bool vfn_0x0c(uint32_t value) = 0;
};

class cRZRandom
{
public:
	cRZRandom(uint32_t seed);   // 0x00913A5C
	uint32_t state[6];
};

class cRZTimer
{
public:
	void Restart();   // 0x008905C4
	uint32_t data[6];
};

class cSpinTimer : public cRZTimer
{
public:
	cSpinTimer(int resolution);   // 0x0088FEDF
};

// interface of the advisor system, method order as in the vtable at 0x00A82AC8
class cISC4AdvisorSystem : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool AddAdvisor(cISC4Advisor *advisor) = 0;
	virtual bool RemoveAdvisor(long id) = 0;
	virtual cISC4Advisor *GetAdvisor(long id) = 0;
	virtual void *GetAdvisors() = 0;
	virtual void *vfn_0x24() = 0;
	virtual cISCLua *GetScriptingContext() = 0;
	virtual bool DoLink(const cIGZString &link) = 0;
	virtual bool SetGlobalValue(const char *name, double value) = 0;
	virtual bool SetGlobalValue(const char *table, const char *name, double value) = 0;
	virtual bool SetLocalValue(int id, const char *table, const char *name, double value) = 0;
	virtual bool PushEvent(uint32_t event, void *data) = 0;
	virtual bool SubscribeToEvent(uint32_t event, cISC4Advisor *advisor) = 0;
	virtual bool UnsubscribeFromEvent(uint32_t event, cISC4Advisor *advisor) = 0;
	virtual bool PushContextAdvice(cISC4Advice *advice) = 0;
	virtual cISC4Advice *PopContextAdvice() = 0;
	virtual cISC4Advice *GetContextAdvice() = 0;
	virtual int GetAdvicePopupPriorityThreshold() = 0;
	virtual int GetDataTag(int id) = 0;
};

class cSC4AdvisorSystem;
extern cSC4AdvisorSystem *gAdvisorSystem;   // 0x00B207C0

// keeps gAdvisorSystem pointing at the one instance (vtable 0x00A829AC, destructor at 0x00418A10)
class cAdvisorSystemSingleton
{
public:
	cAdvisorSystemSingleton();
	virtual ~cAdvisorSystemSingleton();
};

struct sEventIdLess : std::less<unsigned int> {};

class cSC4AdvisorSystem : public cISC4AdvisorSystem, public cIGZMessageTarget2, public cIAdvisorSystemInterface8,
	public cAdvisorSystemSingleton, public cIGZSerializable, public cRZUnknown
{
public:
	cSC4AdvisorSystem();   // 0x0041A990

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool AddAdvisor(cISC4Advisor *advisor);
	virtual bool RemoveAdvisor(long id);
	virtual cISC4Advisor *GetAdvisor(long id);
	virtual void *GetAdvisors();
	virtual void *vfn_0x24();
	virtual cISCLua *GetScriptingContext();
	virtual bool DoLink(const cIGZString &link);
	virtual bool SetGlobalValue(const char *name, double value);
	virtual bool SetGlobalValue(const char *table, const char *name, double value);
	virtual bool SetLocalValue(int id, const char *table, const char *name, double value);
	virtual bool PushEvent(uint32_t event, void *data);
	virtual bool SubscribeToEvent(uint32_t event, cISC4Advisor *advisor);
	virtual bool UnsubscribeFromEvent(uint32_t event, cISC4Advisor *advisor);
	virtual bool PushContextAdvice(cISC4Advice *advice);
	virtual cISC4Advice *PopContextAdvice();
	virtual cISC4Advice *GetContextAdvice();
	virtual int GetAdvicePopupPriorityThreshold();
	virtual int GetDataTag(int id);
	virtual int vfn_0x5c();
	virtual bool StartAdvisorWindow();
	virtual bool vfn_0x64();
	virtual bool HideAdvisorWindow();
	virtual bool vfn_0x6c();
	virtual bool IsAdvisorWindowVisible();

	virtual bool DoMessage(cIGZMessage2 *message);
	virtual bool vfn_0x0c(uint32_t value);
	virtual bool Write(cIGZOStream &out);
	virtual bool Read(cIGZIStream &in);
	virtual uint32_t GetGZCLSID();
	virtual ~cSC4AdvisorSystem();

protected:
	int32_t field_0x1c;                          // +0x1C
	int32_t field_0x20;
	int32_t field_0x24;
	bool field_0x28;
	bool field_0x29;
	int32_t field_0x2c;
	cRZRandom mRandom;                                        // +0x30
	int32_t mLastDate;                                        // +0x48
	std::map<long, cRZAutoRefCount<cISC4Advisor> > mAdvisors;   // +0x4C
	cRZAutoRefCount<cISCLua> mScriptingContext;               // +0x58
	cRZAutoRefCount<cSC4WinAdvisors> mAdvisorWindow;                  // +0x5C
	bool mReloadPending;                                      // +0x60
	int32_t field_0x64;
	std::map<unsigned int, std::set<unsigned int>, sEventIdLess> mEvents;   // +0x68
	std::vector<int> field_0x74;
	std::vector<cISC4Advice *> mContextAdvice;                // +0x80
	int32_t field_0x8c;
	cSpinTimer mReloadTimer;                                  // +0x90
};

inline cAdvisorSystemSingleton::cAdvisorSystemSingleton()
{
	gAdvisorSystem = static_cast<cSC4AdvisorSystem *>(this);
}

#pragma code_seg(".text$0041A990")
cSC4AdvisorSystem::cSC4AdvisorSystem()
	: field_0x28(false), field_0x29(false), mRandom(-1), mLastDate(0), mReloadPending(false), field_0x64(0),
	  mReloadTimer(4)
{
	mReloadTimer.Restart();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
