// flags: o1
// ~cGZMessageServer2 (0x0092E42D): releases every registered target (built with try/catch).
#include <list>
#include <deque>
#include <vector>
#include <hash_map>
#include "cRZUnknown.h"

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(cRZAutoRefCount const &other)
	{
		p = other.p;
		if (p)
			p->AddRef();
	}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	// (the original calls a second copy of operator=(T *), at 0x005447B0,
	// from these methods; Assign() is that copy, bound by address)
	cRZAutoRefCount &Assign(T *q);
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
	cRZAutoRefCount &operator=(cRZAutoRefCount const &other)
	{
		if (&other != this)
		{
			T *q = other.p;
			T *old = p;
			if (q != old)
			{
				if (q)
					q->AddRef();
				p = q;
				if (old)
					old->Release();
			}
		}
		return *this;
	}
	bool operator==(T *q) const { return p == q; }
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};

class cIGZMessage2 : public cIGZUnknown
{
public:
	virtual bool Create(uint32_t iid, void **outPtr) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual void SetType(uint32_t type) = 0;
	virtual bool operator==(cIGZMessage2 const &other) const = 0;
	virtual bool operator<(cIGZMessage2 const &other) const = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2 *msg) = 0;
};

class cRZMessage2Standard : public cIGZMessage2
{
public:
	static void *operator new(size_t size);   // 0x009133DA
	cRZMessage2Standard();                    // 0x009134D6

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType(uint32_t type);
	virtual bool operator==(cIGZMessage2 const &other) const;
	virtual bool operator<(cIGZMessage2 const &other) const;
	uint8_t data[0x2C - 4];
};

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
class cGZMessageQueue2 : public cIGZUnknown
{
public:
	cGZMessageQueue2();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void PushBack(cIGZMessage2 *msg);
	virtual void PushFront(cIGZMessage2 *msg);
	virtual bool RemoveFirstFound(cIGZMessage2 const &msg);
	virtual bool RemoveLastFound(cIGZMessage2 const &msg);
	virtual int32_t RemoveAllFound(cIGZMessage2 const &msg);
	virtual bool RemoveFirstFound(uint32_t msgType);
	virtual bool RemoveLastFound(uint32_t msgType);
	virtual int32_t RemoveAllFound(uint32_t msgType);
	virtual int32_t RemoveAll();
	virtual uint32_t PeekFrontType();
	virtual uint32_t PeekBackType();
	virtual bool PeekAnywhereType(uint32_t msgType);
	virtual bool PeekFrontMessage(cIGZMessage2 **msgOut);
	virtual bool PeekBackMessage(cIGZMessage2 **msgOut);
	virtual bool PeekAnywhereMessage(cIGZMessage2 const &msgIn, cIGZMessage2 **msgOut);
	virtual bool GetFrontMessage(cIGZMessage2 **msgOut);
	virtual bool GetBackMessage(cIGZMessage2 **msgOut);
	virtual bool GetFrontMessageBlock(cIGZMessage2 **msgOut);
	virtual bool GetBackMessageBlock(cIGZMessage2 **msgOut);
	virtual uint32_t GetMessageCount();
	virtual ~cGZMessageQueue2();

private:
	uint8_t data[0x1C - 4];
};

class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID() = 0;
	virtual void SetServiceID(uint32_t id) = 0;
	virtual int32_t GetServicePriority() = 0;
	virtual bool IsServiceRunning() = 0;
	virtual void SetServiceRunning(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick(uint32_t tickCount) = 0;
	virtual bool OnIdle(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority() = 0;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService(uint32_t serviceId, int32_t servicePriority);   // 0x0091DE0F
	virtual ~cRZSystemService();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual uint32_t GetServiceID();
	virtual void SetServiceID(uint32_t id);
	virtual int32_t GetServicePriority();
	virtual bool IsServiceRunning();
	virtual void SetServiceRunning(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick(uint32_t tickCount);
	virtual bool OnIdle(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority();

protected:
	uint32_t serviceId;
	int32_t servicePriority;
	int32_t tickPriority;
	bool running;
};

class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual bool MessageSend(cIGZMessage2 *msg) = 0;
	virtual bool MessagePost(cIGZMessage2 *msg, bool pushFront) = 0;
	virtual bool AddNotification(cIGZMessageTarget2 *target, uint32_t msgType) = 0;
	virtual bool RemoveNotification(cIGZMessageTarget2 *target, uint32_t msgType) = 0;
	virtual void GeneralMessagePostToTarget(cIGZMessage2 *msg, cIGZMessageTarget2 *target) = 0;
	virtual void CancelGeneralMessagePostsToTarget(cIGZMessageTarget2 *target) = 0;
	virtual bool OnTick(uint32_t tickCount) = 0;
	virtual int32_t GetMessageQueueSize() = 0;
	virtual void SetAlwaysClearQueueOnTick(bool clearOnTick) = 0;
	virtual uint32_t GetRefCount() const = 0;
	virtual bool CreateMessage(uint32_t clsid, uint32_t iid, void **msgOut) = 0;
};

class cGZMessageServer2 : public cIGZMessageServer2, public cRZSystemService
{
public:
	cGZMessageServer2();
	virtual ~cGZMessageServer2();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Init();
	virtual bool Shutdown();

	virtual bool MessageSend(cIGZMessage2 *msg);
	virtual bool MessagePost(cIGZMessage2 *msg, bool pushFront);
	virtual bool AddNotification(cIGZMessageTarget2 *target, uint32_t msgType);
	virtual bool RemoveNotification(cIGZMessageTarget2 *target, uint32_t msgType);
	virtual void GeneralMessagePostToTarget(cIGZMessage2 *msg, cIGZMessageTarget2 *target);
	virtual void CancelGeneralMessagePostsToTarget(cIGZMessageTarget2 *target);
	virtual bool OnTick(uint32_t tickCount);
	virtual int32_t GetMessageQueueSize();
	virtual void SetAlwaysClearQueueOnTick(bool clearOnTick);
	virtual uint32_t GetRefCount() const;
	virtual bool CreateMessage(uint32_t clsid, uint32_t iid, void **msgOut);

protected:
	struct TargetAndType
	{
		TargetAndType(cIGZMessageTarget2 *target, uint32_t msgType) : target(target), msgType(msgType) {}

		cRZAutoRefCount<cIGZMessageTarget2> target;
		uint32_t msgType;
	};

	struct DelayedAddOrRemove
	{
		DelayedAddOrRemove(bool isAddition, TargetAndType const &info) : isAddition(isAddition), info(info) {}

		bool isAddition;
		TargetAndType info;
	};

	struct GeneralMessageTargetInfo
	{
		cRZAutoRefCount<cIGZMessageTarget2> target;
		cRZAutoRefCount<cIGZMessage2> msg;
	};

	void DoDelayedNotificationAdditionsAndRemovals();
	void DoDelayedNotificationAdditionsAndRemovalsImmediately();
	void SendGeneralMessages();

	typedef std::list< cRZAutoRefCount<cIGZMessageTarget2> > MessageTargetList;
	typedef std::list<DelayedAddOrRemove> DelayedNotificationList;
	// (a hash functor of its own: the original has two copies of this map's
	// _M_find, and these methods call the one at 0x0058EFE0, not the
	// library's, so the instantiation needs a name the library does not use)
	struct TargetHash
	{
		size_t operator()(uint32_t key) const { return key; }
	};
	typedef std::hash_map<uint32_t, MessageTargetList *, TargetHash> MessageTargetMap;
	typedef std::deque<GeneralMessageTargetInfo> GeneralMessageDeque;

	cRZCriticalSection notificationLock;              // +0x20
	cRZCriticalSection messageQueueLock;              // +0x28
	cRZCriticalSection generalMessagePostLock;        // +0x30
	cGZMessageQueue2 messageQueue;                    // +0x38
	uint64_t totalMessagesDequeued;                   // +0x58
	bool alwaysClearQueueOnTick;                      // +0x60
	int32_t pendingNotificationOps;                   // +0x64
	DelayedNotificationList delayedNotificationChanges;   // +0x68
	MessageTargetMap notificationTargets;             // +0x6C
	int32_t pendingGeneralMessageCount;               // +0x80
	GeneralMessageDeque generalMessages;              // +0x84

};

#pragma code_seg(".text$0092E42D")
cGZMessageServer2::~cGZMessageServer2()
{
	notificationLock.Lock();
	pendingNotificationOps = 0;
	while (!notificationTargets.empty())
	{
		MessageTargetMap::iterator it = notificationTargets.begin();
		MessageTargetList *targets = it->second;
		notificationTargets.erase(it);
		if (targets)
		{
			if (!targets->empty())
			{
				while (targets->begin() != targets->end())
				{
					cRZAutoRefCount<cIGZMessageTarget2> target(targets->front());
					targets->pop_front();
					try
					{
					}
					catch (...)
					{
					}
				}
			}
		}
		delete targets;
	}
	notificationLock.Unlock();
}

#pragma code_seg()
