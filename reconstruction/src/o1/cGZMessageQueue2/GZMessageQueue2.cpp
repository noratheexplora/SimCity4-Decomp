// flags: o1
// cGZMessageQueue2: a thread-safe queue of reference-counted cIGZMessage2
// objects (vtable 0x00AD1AD0). Layout and method set follow Scion (with its
// interface order: GetAnywhereMessage comes after the destructor); methods
// Scion's sources reproduce exactly are linked from Scion and only declared
// here. Unlike Scion's, RemoveLastFound is implemented.
#include <list>
#include "gzcom.h"

// (as Scion's: the copy constructor adds a reference)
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
	T *operator->() const { return p; }
	T &operator*() const { return *p; }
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

class cIGZMessageQueue2 : public cIGZUnknown
{
public:
	virtual void PushBack(cIGZMessage2 *msg) = 0;
	virtual void PushFront(cIGZMessage2 *msg) = 0;
	virtual bool RemoveFirstFound(cIGZMessage2 const &msg) = 0;
	virtual bool RemoveLastFound(cIGZMessage2 const &msg) = 0;
	virtual int32_t RemoveAllFound(cIGZMessage2 const &msg) = 0;
	virtual bool RemoveFirstFound(uint32_t msgType) = 0;
	virtual bool RemoveLastFound(uint32_t msgType) = 0;
	virtual int32_t RemoveAllFound(uint32_t msgType) = 0;
	virtual int32_t RemoveAll() = 0;
	virtual uint32_t PeekFrontType() = 0;
	virtual uint32_t PeekBackType() = 0;
	virtual bool PeekAnywhereType(uint32_t msgType) = 0;
	virtual bool PeekFrontMessage(cIGZMessage2 **msgOut) = 0;
	virtual bool PeekBackMessage(cIGZMessage2 **msgOut) = 0;
	virtual bool PeekAnywhereMessage(cIGZMessage2 const &msgIn, cIGZMessage2 **msgOut) = 0;
	virtual bool GetFrontMessage(cIGZMessage2 **msgOut) = 0;
	virtual bool GetBackMessage(cIGZMessage2 **msgOut) = 0;
	virtual bool GetFrontMessageBlock(cIGZMessage2 **msgOut) = 0;
	virtual bool GetBackMessageBlock(cIGZMessage2 **msgOut) = 0;
	virtual int32_t GetMessageCount() = 0;
};

class cGZMessageQueue2 : public cIGZMessageQueue2
{
public:
	cGZMessageQueue2();
	virtual ~cGZMessageQueue2();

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
	virtual int32_t GetMessageCount();

	virtual bool GetAnywhereMessage(cIGZMessage2 const &msgIn, cIGZMessage2 **msgOut);

protected:
	typedef std::list< cRZAutoRefCount<cIGZMessage2> > MessageList;
	typedef MessageList::iterator MessageListIterator;

	MessageList messages;                // +0x04
	cRZCriticalSection criticalSection;  // +0x08
	cRZThreadSignal threadSignal;        // +0x10
	uint32_t refCount;                   // +0x18
};

#pragma code_seg(".text$0092CF85")
bool cGZMessageQueue2::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 1 || iid == 0xA52294CD)   // GZIID_cIGZUnknown, GZIID_cIGZMessageQueue2
	{
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$0092CFAA")
uint32_t cGZMessageQueue2::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$0092D313")
uint32_t cGZMessageQueue2::PeekFrontType()
{
	cRZCriticalSectionHolder lock(criticalSection);
	uint32_t type;
	if (!messages.empty())
		type = messages.front()->GetType();
	else
		type = 0;
	return type;
}

#pragma code_seg(".text$0092D34B")
uint32_t cGZMessageQueue2::PeekBackType()
{
	cRZCriticalSectionHolder lock(criticalSection);
	uint32_t type;
	if (!messages.empty())
		type = messages.back()->GetType();
	else
		type = 0;
	return type;
}

#pragma code_seg(".text$0092D3CE")
bool cGZMessageQueue2::PeekFrontMessage(cIGZMessage2 **msgOut)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool result;
	if (!messages.empty())
	{
		cIGZMessage2 *msg = messages.front();
		*msgOut = msg;
		msg->AddRef();
		result = true;
	}
	else
	{
		*msgOut = NULL;
		result = false;
	}
	return result;
}

#pragma code_seg(".text$0092D414")
bool cGZMessageQueue2::PeekBackMessage(cIGZMessage2 **msgOut)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool result;
	if (!messages.empty())
	{
		cIGZMessage2 *msg = messages.back();
		*msgOut = msg;
		msg->AddRef();
		result = true;
	}
	else
	{
		*msgOut = NULL;
		result = false;
	}
	return result;
}

#pragma code_seg(".text$0092D45B")
bool cGZMessageQueue2::PeekAnywhereMessage(cIGZMessage2 const &msgIn, cIGZMessage2 **msgOut)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool result;
	for (MessageListIterator it = messages.begin(); it != messages.end(); ++it)
	{
		if (**it == msgIn)
		{
			cIGZMessage2 *msg = *it;
			*msgOut = msg;
			msg->AddRef();
			result = true;
			goto done;
		}
	}
	*msgOut = NULL;
	result = false;
done:
	return result;
}

#pragma code_seg(".text$0092D6CC")
bool cGZMessageQueue2::RemoveLastFound(cIGZMessage2 const &msg)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool result;
	MessageListIterator it = messages.end();
	while (it != messages.begin())
	{
		--it;
		if (**it == msg)
		{
			messages.erase(it);
			result = true;
			goto done;
		}
	}
	result = false;
done:
	return result;
}

#pragma code_seg(".text$0092D72A")
int32_t cGZMessageQueue2::RemoveAllFound(cIGZMessage2 const &msg)
{
	cRZCriticalSectionHolder lock(criticalSection);
	int32_t removedCount = 0;
	MessageListIterator it = messages.begin();
	while (it != messages.end())
	{
		if (**it == msg)
		{
			++removedCount;
			messages.erase(it++);
		}
		else
			++it;
	}
	return removedCount;
}

#pragma code_seg(".text$0092D7E6")
bool cGZMessageQueue2::RemoveLastFound(uint32_t msgType)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool result;
	MessageListIterator it = messages.end();
	while (it != messages.begin())
	{
		--it;
		if ((*it)->GetType() == msgType)
		{
			messages.erase(it);
			result = true;
			goto done;
		}
	}
	result = false;
done:
	return result;
}

#pragma code_seg(".text$0092D842")
int32_t cGZMessageQueue2::RemoveAllFound(uint32_t msgType)
{
	cRZCriticalSectionHolder lock(criticalSection);
	int32_t removedCount = 0;
	MessageListIterator it = messages.begin();
	while (it != messages.end())
	{
		if ((*it)->GetType() == msgType)
		{
			++removedCount;
			messages.erase(it++);
		}
		else
			++it;
	}
	return removedCount;
}

#pragma code_seg(".text$0092D8A1")
bool cGZMessageQueue2::GetFrontMessage(cIGZMessage2 **msgOut)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool result;
	if (!messages.empty())
	{
		cIGZMessage2 *msg = messages.front();
		*msgOut = msg;
		msg->AddRef();
		messages.pop_front();
		result = true;
	}
	else
	{
		*msgOut = NULL;
		result = false;
	}
	return result;
}

#pragma code_seg(".text$0092D8F0")
bool cGZMessageQueue2::GetBackMessage(cIGZMessage2 **msgOut)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool result;
	if (!messages.empty())
	{
		cIGZMessage2 *msg = messages.back();
		*msgOut = msg;
		msg->AddRef();
		messages.pop_back();
		result = true;
	}
	else
	{
		*msgOut = NULL;
		result = false;
	}
	return result;
}

#pragma code_seg(".text$0092D940")
bool cGZMessageQueue2::GetAnywhereMessage(cIGZMessage2 const &msgIn, cIGZMessage2 **msgOut)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool result;
	for (MessageListIterator it = messages.begin(); it != messages.end(); ++it)
	{
		if (**it == msgIn)
		{
			cIGZMessage2 *msg = *it;
			*msgOut = msg;
			msg->AddRef();
			messages.erase(it);
			result = true;
			goto done;
		}
	}
	*msgOut = NULL;
	result = false;
done:
	return result;
}

#pragma code_seg(".text$0092DB79")
int32_t cGZMessageQueue2::RemoveAll()
{
	cRZCriticalSectionHolder lock(criticalSection);
	int32_t removedCount = messages.size();
	messages.clear();
	return removedCount;
}

#pragma code_seg(".text$0092DD7E")
cGZMessageQueue2::cGZMessageQueue2() : threadSignal(false), refCount(0)
{
}

#pragma code_seg(".text$0092DDB0")
cGZMessageQueue2::~cGZMessageQueue2()
{
}

#pragma code_seg(".text$0092DDD2")
void cGZMessageQueue2::PushBack(cIGZMessage2 *msg)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool wasEmpty = messages.empty();
	messages.push_back(cRZAutoRefCount<cIGZMessage2>(msg));
	if (wasEmpty)
		threadSignal.Signal();
}

#pragma code_seg(".text$0092DE2C")
void cGZMessageQueue2::PushFront(cIGZMessage2 *msg)
{
	cRZCriticalSectionHolder lock(criticalSection);
	bool wasEmpty = messages.empty();
	messages.push_front(cRZAutoRefCount<cIGZMessage2>(msg));
	if (wasEmpty)
		threadSignal.Signal();
}

#pragma code_seg()
