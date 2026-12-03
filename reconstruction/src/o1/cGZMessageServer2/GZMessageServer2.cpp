// flags: o1
// cGZMessageServer2: the framework's cIGZMessage2 dispatcher (vtables
// 0x00AD1BF4, 0x00AD1BC0 and 0x00AD1BA8). It keeps the targets registered
// for each message type in a hash_map of target lists; changes made while a
// message is being dispatched are queued and applied afterwards. Layout and
// method set follow Scion; methods Scion's sources reproduce exactly are
// linked from Scion and only declared here.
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

#pragma code_seg(".text$0092D0B3")
uint32_t cGZMessageServer2::GetRefCount() const
{
	return RefCount();
}

#pragma code_seg(".text$0092D11F")
void cGZMessageServer2::SetAlwaysClearQueueOnTick(bool clearOnTick)
{
	alwaysClearQueueOnTick = clearOnTick;
}

// (0x46DF45E7: the clsid of cRZMessage2Standard)
#pragma code_seg(".text$0092D1FE")
bool cGZMessageServer2::CreateMessage(uint32_t clsid, uint32_t iid, void **msgOut)
{
	if (clsid != 0x46DF45E7)
		return false;
	cRZAutoRefCount<cIGZMessage2> msg(new cRZMessage2Standard);
	return msg->QueryInterface(iid, msgOut);
}

#pragma code_seg(".text$0092DF35")
void cGZMessageServer2::DoDelayedNotificationAdditionsAndRemovals()
{
	cRZCriticalSectionHolder lock(notificationLock);
	static bool bAlreadyHere = false;
	if (!bAlreadyHere)
	{
		bAlreadyHere = true;
		if (pendingNotificationOps == 0)
		{
			while (!delayedNotificationChanges.empty())
			{
				DelayedAddOrRemove &change = delayedNotificationChanges.front();
				if (change.isAddition)
					AddNotification(change.info.target, change.info.msgType);
				else
					RemoveNotification(change.info.target, change.info.msgType);
				delayedNotificationChanges.pop_front();
			}
		}
		bAlreadyHere = false;
	}
}

#pragma code_seg(".text$0092DFA3")
void cGZMessageServer2::SendGeneralMessages()
{
	GeneralMessageTargetInfo info;
	generalMessagePostLock.Lock();
	if (pendingGeneralMessageCount <= 0)
		pendingGeneralMessageCount = generalMessages.size();
	while (pendingGeneralMessageCount-- > 0)
	{
		if (!generalMessages.empty())
		{
			info = generalMessages.front();
			generalMessages.pop_front();
			generalMessagePostLock.Unlock();
			info.target->DoMessage(info.msg);
			generalMessagePostLock.Lock();
		}
	}
	generalMessagePostLock.Unlock();
}

#pragma code_seg(".text$0092E040")
bool cGZMessageServer2::OnTick(uint32_t tickCount)
{
	cIGZMessage2 *msg = NULL;
	messageQueueLock.Lock();
	uint64_t endCount = messageQueue.GetMessageCount() + totalMessagesDequeued;
	messageQueueLock.Unlock();
	do
	{
		messageQueueLock.Lock();
		bool gotMessage = messageQueue.GetFrontMessage(&msg);
		if (gotMessage)
			totalMessagesDequeued++;
		messageQueueLock.Unlock();
		if (!gotMessage)
			break;
		MessageSend(msg);
		msg->Release();
	}
	while (alwaysClearQueueOnTick || totalMessagesDequeued < endCount);

	generalMessagePostLock.Lock();
	if (!generalMessages.empty())
	{
		generalMessagePostLock.Unlock();
		SendGeneralMessages();
	}
	else
		generalMessagePostLock.Unlock();
	return true;
}

#pragma code_seg(".text$0092E560")
bool cGZMessageServer2::RemoveNotification(cIGZMessageTarget2 *target, uint32_t msgType)
{
	cRZCriticalSectionHolder lock(notificationLock);
	if (pendingNotificationOps)
	{
		delayedNotificationChanges.push_back(DelayedAddOrRemove(false, TargetAndType(target, msgType)));
		return true;
	}
	pendingNotificationOps = 1;
	MessageTargetMap::iterator it = notificationTargets.find(msgType);
	if (it != notificationTargets.end())
	{
		MessageTargetList *targets = it->second;
		MessageTargetList::iterator lt;
		for (lt = targets->begin(); lt != targets->end(); ++lt)
		{
			if (target == *lt)
				break;
		}
		if (lt != targets->end())
		{
			targets->erase(lt);
			if (targets->empty())
			{
				delete targets;
				notificationTargets.erase(msgType);
			}
		}
	}
	pendingNotificationOps--;
	DoDelayedNotificationAdditionsAndRemovals();
	return true;
}

#pragma code_seg(".text$0092E642")
void cGZMessageServer2::CancelGeneralMessagePostsToTarget(cIGZMessageTarget2 *target)
{
	cRZCriticalSectionHolder lock(generalMessagePostLock);
	GeneralMessageDeque::iterator it = generalMessages.begin();
	while (it != generalMessages.end())
	{
		if (it->target == target)
		{
			GeneralMessageDeque::iterator victim = it;
			++it;
			generalMessages.erase(victim);
		}
		else
			++it;
	}
}

#pragma code_seg(".text$0092E795")
bool cGZMessageServer2::AddNotification(cIGZMessageTarget2 *target, uint32_t msgType)
{
	cRZCriticalSectionHolder lock(notificationLock);
	if (pendingNotificationOps)
	{
		delayedNotificationChanges.push_back(DelayedAddOrRemove(true, TargetAndType(target, msgType)));
		return true;
	}
	pendingNotificationOps = 1;
	MessageTargetList *targets;
	MessageTargetMap::iterator it = notificationTargets.find(msgType);
	if (it == notificationTargets.end())
	{
		targets = new MessageTargetList;
		notificationTargets.insert(MessageTargetMap::value_type(msgType, targets));
	}
	else
	{
		targets = it->second;
		for (MessageTargetList::iterator lt = targets->begin(); lt != targets->end(); ++lt)
		{
			if (target == *lt)
				goto done;
		}
	}
	targets->push_back(cRZAutoRefCount<cIGZMessageTarget2>());
	(*targets->rbegin()).Assign(target);
done:
	pendingNotificationOps--;
	DoDelayedNotificationAdditionsAndRemovals();
	return true;
}

#pragma code_seg(".text$0092E8B5")
void cGZMessageServer2::DoDelayedNotificationAdditionsAndRemovalsImmediately()
{
	DelayedNotificationList &changes = delayedNotificationChanges;
	if (!delayedNotificationChanges.empty())
	{
		for (DelayedNotificationList::iterator it = changes.begin(); it != changes.end(); ++it)
		{
			if (it->isAddition)
			{
				MessageTargetMap::iterator found = notificationTargets.find(it->info.msgType);
				if (found == notificationTargets.end())
				{
					MessageTargetList *targets = new MessageTargetList;
					notificationTargets.insert(MessageTargetMap::value_type(it->info.msgType, targets));
					targets->push_back(it->info.target);
				}
				else
				{
					MessageTargetList *targets = found->second;
					if (std::find(targets->begin(), targets->end(), it->info.target) == targets->end())
						targets->push_back(it->info.target);
				}
			}
			else
			{
				MessageTargetMap::iterator found = notificationTargets.find(it->info.msgType);
				if (found != notificationTargets.end())
				{
					MessageTargetList *targets = found->second;
					if (std::find(targets->begin(), targets->end(), it->info.target) != targets->end())
					{
						targets->remove(it->info.target);
						if (targets->empty())
						{
							delete targets;
							notificationTargets.erase(it->info.msgType);
						}
					}
				}
			}
		}
		changes.clear();
	}
}

// (targets registered for type 0 receive every message)
#pragma code_seg(".text$0092EA65")
bool cGZMessageServer2::MessageSend(cIGZMessage2 *msg)
{
	std::vector< cRZAutoRefCount<cIGZMessageTarget2> > targets;
	notificationLock.Lock();
	DoDelayedNotificationAdditionsAndRemovalsImmediately();
	pendingNotificationOps++;
	uint32_t msgType = msg->GetType();
	for (;;)
	{
		MessageTargetMap::iterator it = notificationTargets.find(msgType);
		if (it != notificationTargets.end())
		{
			MessageTargetList *list = it->second;
			for (MessageTargetList::iterator lt = list->begin(); lt != list->end(); ++lt)
			{
				cIGZMessageTarget2 *target = *lt;
				targets.push_back(cRZAutoRefCount<cIGZMessageTarget2>());
				targets.back().Assign(target);
			}
		}
		if (msgType == 0)
			break;
		msgType = 0;
	}
	pendingNotificationOps--;
	notificationLock.Unlock();
	for (std::vector< cRZAutoRefCount<cIGZMessageTarget2> >::iterator t = targets.begin(); t != targets.end(); ++t)
		(*t)->DoMessage(msg);
	return true;
}

#pragma code_seg(".text$0092EB23")
cGZMessageServer2::cGZMessageServer2() :
	cRZSystemService(0x04FA845B, 5000000),   // RZSRVID_cGZMessageServer2
	totalMessagesDequeued(0),
	alwaysClearQueueOnTick(true),
	pendingNotificationOps(0),
	pendingGeneralMessageCount(0)
{
}

// (AddRef and Release forward to the cRZSystemService base; the linker kept
// these bodies at other classes' identical copies, and they are defined here
// because the adjustor thunks jump to them as well as the vtables pointing at
// them)
#pragma code_seg(".text$0093056F")
uint32_t cGZMessageServer2::AddRef()
{
	return cRZSystemService::AddRef();
}

#pragma code_seg(".text$00930577")
uint32_t cGZMessageServer2::Release()
{
	return cRZSystemService::Release();
}

#pragma code_seg()
