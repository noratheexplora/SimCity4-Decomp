// @place 00473320 ?MessageSend@cSC4MessageServer_00473320@@UAE_NABUcGZMessage@@@Z

// cGZMessageServer_00473320: the framework's cGZMessage dispatcher (vtables 0x00AD1D20,
// 0x00AD1D08 and, for its cIGZMessageServer_00473320 base at +0x1C, 0x00AD1CD8). Like
// cGZMessageServer2 but for plain cGZMessage values; it holds its targets by
// raw pointers, adding and releasing references by hand. Layout and method
// set follow Scion; methods Scion's sources reproduce exactly are linked from
// Scion and only declared here.
#include <list>
#include <deque>
#include <hash_map>
#include <algorithm>
#include "cRZUnknown.h"

struct cGZMessage
{
	cGZMessage(uint32_t msgType_00473320) : messageType(msgType_00473320), data1(NULL), data2(NULL), data3(NULL) {}
	// (out of line; the linker folded them with identical copies elsewhere)
	cGZMessage(cGZMessage const &other);
	cGZMessage &operator=(cGZMessage const &other);

	uint32_t messageType;
	void *data1;
	void *data2;
	void *data3;
};

class cIGZMessageTarget_00473320 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cGZMessage const &msg) = 0;
};

class cIGZSystemService;

class cIGZFramework : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual bool AddToTick_00473320(cIGZSystemService *service) = 0;
	virtual bool RemoveFromTick_00473320(cIGZSystemService *service) = 0;
};

cIGZFramework *RZGetFramework();   // 0x008793EC

class cIGZCriticalSection
{
public:
	virtual uint32_t Release() = 0;
	virtual uint32_t Lock() = 0;
	virtual uint32_t Unlock() = 0;
	virtual uint32_t TryLock() = 0;
	virtual uint32_t IsValid() = 0;
	virtual uint32_t IsLocked() = 0;
};

class cRZCriticalSection : public cIGZCriticalSection
{
public:
	cRZCriticalSection();
	virtual ~cRZCriticalSection();

	virtual uint32_t Release();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
	virtual uint32_t TryLock();
	virtual uint32_t IsValid();
	virtual uint32_t IsLocked();

protected:
	virtual uint32_t GetCriticalSectionHandle(void *handleOut);

private:
	void *data;
};

class cRZCriticalSectionHolder
{
public:
	cRZCriticalSectionHolder(cRZCriticalSection &ref) : criticalSection(ref)
	{
		criticalSection.Lock();
	}
	virtual ~cRZCriticalSectionHolder()
	{
		criticalSection.Unlock();
	}

private:
	cRZCriticalSection &criticalSection;
};

// (only its size and the methods used here)
class cGZMessageQueue_00473320 : public cIGZUnknown
{
public:
	cGZMessageQueue_00473320();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void PushBack_00473320(cGZMessage const &msg);
	virtual void PushFront_00473320(cGZMessage const &msg);
	virtual bool RemoveFirstFound_00473320(cGZMessage const &msg);
	virtual bool RemoveLastFound_00473320(cGZMessage const &msg);
	virtual int32_t RemoveAllFound_00473320(cGZMessage const &msg);
	virtual bool RemoveFirstFound_00473320(uint32_t msgType_00473320);
	virtual bool RemoveLastFound_00473320(uint32_t msgType_00473320);
	virtual int32_t RemoveAllFound_00473320(uint32_t msgType_00473320);
	virtual int32_t RemoveAll_00473320();
	virtual uint32_t PeekFrontType_00473320();
	virtual uint32_t PeekBackType_00473320();
	virtual bool PeekAnywhereType_00473320(uint32_t msgType_00473320);
	virtual cGZMessage const *PeekFrontMessage_00473320();
	virtual cGZMessage const *PeekBackMessage_00473320();
	virtual bool PeekAnywhereMessage_00473320(cGZMessage const &msg);
	virtual uint32_t GetFrontType_00473320();
	virtual uint32_t GetBackType_00473320();
	virtual bool GetAnywhereType_00473320(uint32_t msgType_00473320);
	virtual bool GetFrontMessage_00473320(cGZMessage &msgOut);
	virtual bool GetBackMessage_00473320(cGZMessage &msgOut);
	virtual bool GetAnywhereMessage_00473320(cGZMessage const &msg);
	virtual uint32_t GetFrontTypeBlock_00473320();
	virtual uint32_t GetBackTypeBlock_00473320();
	virtual bool GetFrontMessageBlock_00473320(cGZMessage &msgOut);
	virtual bool GetBackMessageBlock_00473320(cGZMessage &msgOut);
	virtual uint32_t GetMessageCount_00473320();
	virtual ~cGZMessageQueue_00473320();

private:
	uint8_t data[0x1C - 4];
};

class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID_00473320() = 0;
	virtual void SetServiceID_00473320(uint32_t id) = 0;
	virtual int32_t GetServicePriority_00473320() = 0;
	virtual bool IsServiceRunning_00473320() = 0;
	virtual void SetServiceRunning_00473320(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick_00473320(uint32_t tickCount) = 0;
	virtual bool OnIdle_00473320(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority_00473320() = 0;
};

class cRZSystemService_00473320 : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService_00473320(uint32_t serviceId, int32_t servicePriority);   // 0x0091DE0F
	virtual ~cRZSystemService_00473320();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual uint32_t GetServiceID_00473320();
	virtual void SetServiceID_00473320(uint32_t id);
	virtual int32_t GetServicePriority_00473320();
	virtual bool IsServiceRunning_00473320();
	virtual void SetServiceRunning_00473320(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick_00473320(uint32_t tickCount);
	virtual bool OnIdle_00473320(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority_00473320();

protected:
	uint32_t serviceId;
	int32_t servicePriority;
	int32_t tickPriority;
	bool running;
};

class cIGZMessageServer_00473320 : public cIGZUnknown
{
public:
	virtual bool MessageSend(cGZMessage const &msg) = 0;
	virtual bool MessagePost_00473320(cGZMessage const &msg, bool pushFront) = 0;
	virtual bool AddNotification_00473320(cIGZMessageTarget_00473320 *target, uint32_t msgType_00473320) = 0;
	virtual bool RemoveNotification_00473320(cIGZMessageTarget_00473320 *target, uint32_t msgType_00473320) = 0;
	virtual void GeneralMessagePostToTarget_00473320(cGZMessage const &msg, cIGZMessageTarget_00473320 *target) = 0;
	virtual void CancelGeneralMessagePostsToTarget_00473320(cIGZMessageTarget_00473320 *target) = 0;
	virtual bool OnTick_00473320(uint32_t tickCount) = 0;
	virtual int32_t GetMessageQueueSize_00473320() = 0;
	virtual void SetAlwaysClearQueueOnTick_00473320(bool clearOnTick) = 0;
};

class cGZMessageServer_00473320 : public cRZSystemService_00473320, public cIGZMessageServer_00473320
{
public:
	cGZMessageServer_00473320();
	virtual ~cGZMessageServer_00473320();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Init();
	virtual bool Shutdown();

	virtual bool MessageSend(cGZMessage const &msg);
	virtual bool MessagePost_00473320(cGZMessage const &msg, bool pushFront);
	virtual bool AddNotification_00473320(cIGZMessageTarget_00473320 *target, uint32_t msgType_00473320);
	virtual bool RemoveNotification_00473320(cIGZMessageTarget_00473320 *target, uint32_t msgType_00473320);
	virtual void GeneralMessagePostToTarget_00473320(cGZMessage const &msg, cIGZMessageTarget_00473320 *target);
	virtual void CancelGeneralMessagePostsToTarget_00473320(cIGZMessageTarget_00473320 *target);
	virtual bool OnTick_00473320(uint32_t tickCount);
	virtual int32_t GetMessageQueueSize_00473320();
	virtual void SetAlwaysClearQueueOnTick_00473320(bool clearOnTick);

protected:
	struct DelayedNotificationInfo_00473320
	{
		DelayedNotificationInfo_00473320(bool isAddition_00473320, cIGZMessageTarget_00473320 *target, uint32_t msgType_00473320) :
			isAddition_00473320(isAddition_00473320), target(target), msgType_00473320(msgType_00473320) {}

		bool isAddition_00473320;
		cIGZMessageTarget_00473320 *target;
		uint32_t msgType_00473320;
	};

	struct GeneralMessageTargetInfo_00473320
	{
		GeneralMessageTargetInfo_00473320() : target(NULL), msg(0) {}
		GeneralMessageTargetInfo_00473320(cIGZMessageTarget_00473320 *target, cGZMessage const &msg) : target(target), msg(msg) {}

		cIGZMessageTarget_00473320 *target;
		cGZMessage msg;
	};

	void DoDelayedNotificationAdditionsAndRemovals_00473320();
	void DoDelayedNotificationAdditionsAndRemovalsImmediately_00473320();
	void SendGeneralMessages_00473320();

	typedef std::list<cIGZMessageTarget_00473320 *> MessageTargetList_00473320;
	typedef std::list<DelayedNotificationInfo_00473320> DelayedNotificationList_00473320;
	// (a hash functor of its own: the original has two copies of this map's
	// _M_find, and these methods call the one at 0x0058EFE0, not the
	// library's, so the instantiation needs a name the library does not use)
	struct TargetHash_00473320
	{
		size_t operator()(uint32_t key) const { return key; }
	};
	typedef std::hash_map<uint32_t, MessageTargetList_00473320 *, TargetHash_00473320> MessageTargetMap_00473320;
	typedef std::deque<GeneralMessageTargetInfo_00473320> GeneralMessageDeque_00473320;

	cRZCriticalSection notificationLock;              // +0x20
	cRZCriticalSection messageQueueLock;              // +0x28
	cRZCriticalSection generalMessagePostLock;        // +0x30
	cGZMessageQueue_00473320 messageQueue;                     // +0x38
	uint64_t totalMessagesDequeued;                   // +0x58
	int32_t pendingNotificationOps;                   // +0x60
	bool alwaysClearQueueOnTick;                      // +0x64
	DelayedNotificationList_00473320 delayedNotificationChanges;   // +0x68
	MessageTargetMap_00473320 notificationTargets;             // +0x6C
	int32_t pendingGeneralMessageCount;               // +0x80
	GeneralMessageDeque_00473320 generalMessages;              // +0x84

};

class cSC4MessageServer_00473320 : public cGZMessageServer_00473320
{
public:
	virtual bool MessageSend(cGZMessage const &msg);
};

bool cSC4MessageServer_00473320::MessageSend(cGZMessage const &msg)
{
	cIGZMessageTarget_00473320 *targets[384];
	cIGZMessageTarget_00473320 **next = targets;
	notificationLock.Lock();
	DoDelayedNotificationAdditionsAndRemovalsImmediately_00473320();
	pendingNotificationOps++;
	uint32_t msgType_00473320 = msg.messageType;
	if (msgType_00473320 != 0)
	{
		MessageTargetMap_00473320::iterator it = notificationTargets.find(msgType_00473320);
		if (it != notificationTargets.end())
		{
			MessageTargetList_00473320 *list = it->second;
			for (MessageTargetList_00473320::iterator lt = list->begin(); lt != list->end(); ++lt, next++)
			{
				cIGZMessageTarget_00473320 *target = *lt;
				*next = target;
				target->AddRef();
			}
		}
	}
	*next = NULL;
	pendingNotificationOps--;
	notificationLock.Unlock();
	try
	{
		for (next = targets; *next != NULL; next++)
		{
			(*next)->DoMessage(msg);
			(*next)->Release();
		}
	}
	catch (...)
	{
		for (; *next != NULL; next++)
			(*next)->Release();
		throw;
	}
	return true;
}
// submitted: noratheexplora; model claude-opus-5-5
