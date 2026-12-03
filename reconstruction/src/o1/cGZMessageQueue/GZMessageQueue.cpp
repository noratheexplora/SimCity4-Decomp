// flags: o1
// cGZMessageQueue: a thread-safe queue of cGZMessage values (vtable
// 0x00AD1C60). Layout and method set follow Scion; methods Scion's sources
// reproduce exactly are linked from Scion and only declared here.
// GetAnywhereMessage has the same body as RemoveFirstFound(cGZMessage const&)
// and was folded with it by the linker, so only the latter is defined.
#include <list>
#include "gzcom.h"

struct cGZMessage
{
	// (out of line; the linker folded it with identical copies elsewhere)
	cGZMessage &operator=(cGZMessage const &other);
	bool operator==(cGZMessage const &other) const;

	uint32_t messageType;
	void *data1;
	void *data2;
	void *data3;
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

class cIGZThreadSignal
{
public:
	virtual uint32_t Release() = 0;
	virtual bool Signal() = 0;
	virtual bool Broadcast() = 0;
	virtual uint32_t TimedWait(uint32_t waitTimeInMicroseconds) = 0;
	virtual bool IsValid() = 0;
};

class cRZThreadSignal : public cIGZThreadSignal
{
public:
	cRZThreadSignal(bool manualReset);   // 0x00932E65
	virtual ~cRZThreadSignal();          // 0x00932EC8

	virtual uint32_t Release();
	virtual bool Signal();
	virtual bool Broadcast();
	virtual uint32_t TimedWait(uint32_t waitTimeInMicroseconds);
	virtual bool IsValid();

protected:
	void *signal;
};

class cIGZMessageQueue : public cIGZUnknown
{
public:
	virtual void PushBack(cGZMessage const &msg) = 0;
	virtual void PushFront(cGZMessage const &msg) = 0;
	virtual bool RemoveFirstFound(cGZMessage const &msg) = 0;
	virtual bool RemoveLastFound(cGZMessage const &msg) = 0;
	virtual int32_t RemoveAllFound(cGZMessage const &msg) = 0;
	virtual bool RemoveFirstFound(uint32_t msgType) = 0;
	virtual bool RemoveLastFound(uint32_t msgType) = 0;
	virtual int32_t RemoveAllFound(uint32_t msgType) = 0;
	virtual int32_t RemoveAll() = 0;
	virtual uint32_t PeekFrontType() = 0;
	virtual uint32_t PeekBackType() = 0;
	virtual bool PeekAnywhereType(uint32_t msgType) = 0;
	virtual cGZMessage const *PeekFrontMessage() = 0;
	virtual cGZMessage const *PeekBackMessage() = 0;
	virtual bool PeekAnywhereMessage(cGZMessage const &msg) = 0;
	virtual uint32_t GetFrontType() = 0;
	virtual uint32_t GetBackType() = 0;
	virtual bool GetAnywhereType(uint32_t msgType) = 0;
	virtual bool GetFrontMessage(cGZMessage &msgOut) = 0;
	virtual bool GetBackMessage(cGZMessage &msgOut) = 0;
	virtual bool GetAnywhereMessage(cGZMessage const &msg) = 0;
	virtual uint32_t GetFrontTypeBlock() = 0;
	virtual uint32_t GetBackTypeBlock() = 0;
	virtual bool GetFrontMessageBlock(cGZMessage &msgOut) = 0;
	virtual bool GetBackMessageBlock(cGZMessage &msgOut) = 0;
	virtual int32_t GetMessageCount() = 0;
};

class cGZMessageQueue : public cIGZMessageQueue
{
public:
	cGZMessageQueue();
	virtual ~cGZMessageQueue();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void PushBack(cGZMessage const &msg);
	virtual void PushFront(cGZMessage const &msg);
	virtual bool RemoveFirstFound(cGZMessage const &msg);
	virtual bool RemoveLastFound(cGZMessage const &msg);
	virtual int32_t RemoveAllFound(cGZMessage const &msg);
	virtual bool RemoveFirstFound(uint32_t msgType);
	virtual bool RemoveLastFound(uint32_t msgType);
	virtual int32_t RemoveAllFound(uint32_t msgType);
	virtual int32_t RemoveAll();
	virtual uint32_t PeekFrontType();
	virtual uint32_t PeekBackType();
	virtual bool PeekAnywhereType(uint32_t msgType);
	virtual cGZMessage const *PeekFrontMessage();
	virtual cGZMessage const *PeekBackMessage();
	virtual bool PeekAnywhereMessage(cGZMessage const &msg);
	virtual uint32_t GetFrontType();
	virtual uint32_t GetBackType();
	virtual bool GetAnywhereType(uint32_t msgType);
	virtual bool GetFrontMessage(cGZMessage &msgOut);
	virtual bool GetBackMessage(cGZMessage &msgOut);
	virtual bool GetAnywhereMessage(cGZMessage const &msg);
	virtual uint32_t GetFrontTypeBlock();
	virtual uint32_t GetBackTypeBlock();
	virtual bool GetFrontMessageBlock(cGZMessage &msgOut);
	virtual bool GetBackMessageBlock(cGZMessage &msgOut);
	virtual int32_t GetMessageCount();

protected:
	typedef std::list<cGZMessage>::iterator MessageListIterator;

	std::list<cGZMessage> messages;      // +0x04
	cRZCriticalSection criticalSection;  // +0x08
	cRZThreadSignal threadSignal;        // +0x10
	uint32_t refCount;                   // +0x18
};

#pragma code_seg(".text$0092EBDB")
bool cGZMessageQueue::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 1:            // GZIID_cIGZUnknown
	case 0x298B2F5E:   // GZIID_cIGZMessageQueue
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$0092EBFD")
uint32_t cGZMessageQueue::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$0092EC14")
bool cGZMessageQueue::GetAnywhereType(uint32_t msgType)
{
	return RemoveFirstFound(msgType);
}

#pragma code_seg(".text$0092EE0B")
bool cGZMessage::operator==(cGZMessage const &other) const
{
	return messageType == other.messageType
		&& data1 == other.data1
		&& data2 == other.data2
		&& data3 == other.data3;
}

#pragma code_seg(".text$0092EEB7")
uint32_t cGZMessageQueue::PeekFrontType()
{
	cRZCriticalSectionHolder lock(criticalSection);
	uint32_t type;
	if (!messages.empty())
		type = messages.front().messageType;
	else
		type = 0;
	return type;
}

#pragma code_seg(".text$0092EEE8")
uint32_t cGZMessageQueue::PeekBackType()
{
	cRZCriticalSectionHolder lock(criticalSection);
	uint32_t type;
	if (!messages.empty())
		type = messages.back().messageType;
	else
		type = 0;
	return type;
}

#pragma code_seg(".text$0092EF5A")
cGZMessage const *cGZMessageQueue::PeekFrontMessage()
{
	cRZCriticalSectionHolder lock(criticalSection);
	if (!messages.empty())
		return &messages.front();
	return NULL;
}

#pragma code_seg(".text$0092EF8E")
cGZMessage const *cGZMessageQueue::PeekBackMessage()
{
	cRZCriticalSectionHolder lock(criticalSection);
	if (!messages.empty())
		return &messages.back();
	return NULL;
}

#pragma code_seg(".text$0092EFC3")
bool cGZMessageQueue::PeekAnywhereMessage(cGZMessage const &msg)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool found;
	MessageListIterator end = messages.end();
	for (MessageListIterator it = messages.begin(); it != end; ++it)
	{
		if (*it == msg)
		{
			found = true;
			goto done;
		}
	}
	found = false;
done:
	return found;
}

#pragma code_seg(".text$0092F24E")
bool cGZMessageQueue::RemoveFirstFound(cGZMessage const &msg)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool found;
	MessageListIterator end = messages.end();
	for (MessageListIterator it = messages.begin(); it != end; ++it)
	{
		if (*it == msg)
		{
			messages.erase(it);
			found = true;
			goto done;
		}
	}
	found = false;
done:
	return found;
}

#pragma code_seg(".text$0092F2C8")
int32_t cGZMessageQueue::RemoveAllFound(cGZMessage const &msg)
{
	cRZCriticalSectionHolder lock(criticalSection);
	int32_t removedCount = 0;
	MessageListIterator it = messages.begin();
	while (it != messages.end())
	{
		if (*it == msg)
		{
			++removedCount;
			messages.erase(it++);
		}
		else
			++it;
	}
	return removedCount;
}

#pragma code_seg(".text$0092F379")
int32_t cGZMessageQueue::RemoveAllFound(uint32_t msgType)
{
	cRZCriticalSectionHolder lock(criticalSection);
	int32_t removedCount = 0;
	MessageListIterator it = messages.begin();
	while (it != messages.end())
	{
		if (it->messageType == msgType)
		{
			++removedCount;
			messages.erase(it++);
		}
		else
			++it;
	}
	return removedCount;
}

#pragma code_seg(".text$0092F3D3")
uint32_t cGZMessageQueue::GetFrontType()
{
	cRZCriticalSectionHolder lock(criticalSection);
	uint32_t type;
	if (!messages.empty())
	{
		type = messages.front().messageType;
		messages.pop_front();
	}
	else
		type = 0;
	return type;
}

#pragma code_seg(".text$0092F40B")
uint32_t cGZMessageQueue::GetBackType()
{
	cRZCriticalSectionHolder lock(criticalSection);
	uint32_t type;
	if (!messages.empty())
	{
		type = messages.back().messageType;
		messages.pop_back();
	}
	else
		type = 0;
	return type;
}

#pragma code_seg(".text$0092F444")
bool cGZMessageQueue::GetFrontMessage(cGZMessage &msgOut)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool result;
	if (!messages.empty())
	{
		msgOut = messages.front();
		messages.pop_front();
		result = true;
	}
	else
		result = false;
	return result;
}

#pragma code_seg(".text$0092F48D")
bool cGZMessageQueue::GetBackMessage(cGZMessage &msgOut)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool result;
	if (!messages.empty())
	{
		msgOut = messages.back();
		messages.pop_back();
		result = true;
	}
	else
		result = false;
	return result;
}

#pragma code_seg(".text$0092F7CD")
cGZMessageQueue::cGZMessageQueue() : threadSignal(false), refCount(0)
{
}

#pragma code_seg(".text$0092F7FF")
cGZMessageQueue::~cGZMessageQueue()
{
}

#pragma code_seg(".text$0092F852")
int32_t cGZMessageQueue::RemoveAll()
{
	cRZCriticalSectionHolder lock(criticalSection);
	int32_t removedCount = messages.size();
	messages.clear();
	return removedCount;
}

#pragma code_seg(".text$0092FBAC")
void cGZMessageQueue::PushBack(cGZMessage const &msg)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool wasEmpty = messages.empty();
	messages.push_back(msg);
	if (wasEmpty)
		threadSignal.Signal();
}

#pragma code_seg(".text$0092FBED")
void cGZMessageQueue::PushFront(cGZMessage const &msg)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool wasEmpty = messages.empty();
	messages.push_front(msg);
	if (wasEmpty)
		threadSignal.Signal();
}

#pragma code_seg()
