// The canvas, mouse and key messages the game's window code sends (vtables
// 0x00ADA82C, 0x00ADA858, 0x00ADA890). They are the cIGZCanvasMessage,
// cIGZMouseMessage and cIGZKeyMessage of the gzcom-dll headers; each class
// allocates its objects from its own fixed-size free list. Class names are
// not known. Identical methods of the three classes were folded by the
// linker, so each folded body is defined once here (in whichever class) and
// only declared in the others; GetType and AddRef fold with code elsewhere.
#include "gzcom.h"

struct cRZPoint
{
	cRZPoint() : x(0), y(0) {}

	int32_t x;
	int32_t y;
};

// a free list of fixed-size blocks, refilled blockSize bytes at a time
class cFixedSizeAllocator
{
public:
	void Refill();  // 0x005A61B0

	void *Allocate()
	{
		if (!freeList)
			Refill();
		void *p = freeList;
		freeList = *(void **)p;
		return p;
	}

	void Free(void *p)
	{
		*(void **)p = freeList;
		freeList = p;
	}

	uint32_t elemSize;
	uint32_t blockSize;
	void *blocks;
	void *freeList;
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

class cIGZCanvasMessage : public cIGZMessage2
{
public:
	virtual void Initialize(int32_t event) = 0;
	virtual int32_t EventType() const = 0;
};

class cIGZMouseMessage : public cIGZMessage2
{
public:
	virtual void Initialize(int32_t event, cRZPoint const &position, uint32_t keyFlags, int32_t wheelDelta) = 0;
	virtual int32_t EventType() const = 0;
	virtual cRZPoint Position() const = 0;
	virtual int32_t WheelDelta() const = 0;
	virtual uint32_t KeyFlags() const = 0;
};

class cIGZKeyMessage : public cIGZMessage2
{
public:
	virtual void Initialize(int32_t event, uint32_t key, uint32_t keyFlags, uint32_t repeatCount) = 0;
	virtual int32_t EventType() = 0;
	virtual uint32_t Key() = 0;
	virtual uint32_t KeyFlags() = 0;
	virtual uint32_t RepeatCount() = 0;
};

class cCanvasMessage : public cIGZCanvasMessage
{
public:
	cCanvasMessage();
	virtual ~cCanvasMessage() {}

	void *operator new(size_t) { return sAllocator.Allocate(); }
	void operator delete(void *p) { sAllocator.Free(p); }

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType(uint32_t type);
	virtual bool operator==(cIGZMessage2 const &other) const;
	virtual bool operator<(cIGZMessage2 const &other) const;
	virtual void Initialize(int32_t event);
	virtual int32_t EventType() const;

	static cFixedSizeAllocator sAllocator;   // 0x00B17AAC

protected:
	uint32_t refCount;   // +0x04
	uint32_t type;       // +0x08
	int32_t event;       // +0x0C
};

class cMouseMessage : public cIGZMouseMessage
{
public:
	cMouseMessage();
	virtual ~cMouseMessage() {}

	void *operator new(size_t) { return sAllocator.Allocate(); }
	void operator delete(void *p) { sAllocator.Free(p); }

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType(uint32_t type);
	virtual bool operator==(cIGZMessage2 const &other) const;
	virtual bool operator<(cIGZMessage2 const &other) const;
	virtual void Initialize(int32_t event, cRZPoint const &position, uint32_t keyFlags, int32_t wheelDelta);
	virtual int32_t EventType() const;
	virtual cRZPoint Position() const;
	virtual int32_t WheelDelta() const;
	virtual uint32_t KeyFlags() const;

	static cFixedSizeAllocator sAllocator;   // 0x00B17ABC

protected:
	uint32_t refCount;    // +0x04
	uint32_t type;        // +0x08
	int32_t event;        // +0x0C
	cRZPoint position;    // +0x10
	int32_t wheelDelta;   // +0x18
	uint32_t keyFlags;    // +0x1C
};

class cKeyMessage : public cIGZKeyMessage
{
public:
	cKeyMessage();
	virtual ~cKeyMessage() {}

	void *operator new(size_t) { return sAllocator.Allocate(); }
	void operator delete(void *p) { sAllocator.Free(p); }

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType(uint32_t type);
	virtual bool operator==(cIGZMessage2 const &other) const;
	virtual bool operator<(cIGZMessage2 const &other) const;
	virtual void Initialize(int32_t event, uint32_t key, uint32_t keyFlags, uint32_t repeatCount);
	virtual int32_t EventType();
	virtual uint32_t Key();
	virtual uint32_t KeyFlags();
	virtual uint32_t RepeatCount();

	static cFixedSizeAllocator sAllocator;   // 0x00B17ACC

protected:
	uint32_t refCount;      // +0x04
	uint32_t type;          // +0x08
	int32_t event;          // +0x0C
	uint32_t key;           // +0x10
	uint32_t keyFlags;      // +0x14
	uint32_t repeatCount;   // +0x18 (the constructor leaves it unset)
};

#pragma code_seg(".text$00989960")
void cCanvasMessage::Initialize(int32_t event)
{
	this->event = event;
}

#pragma code_seg(".text$00989970")
bool cCanvasMessage::QueryInterface(uint32_t iid, void **outPtr)
{
	// (GZIID_cIGZUnknown, GZIID_cIGZMessage2, GZIID_cIGZCanvasMessage)
	if (iid == 1 || iid == 0xA52294B4 || iid == 0xDA1062FA)
	{
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$009899A0")
uint32_t cCanvasMessage::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$009899C0")
bool cCanvasMessage::operator==(cIGZMessage2 const &other) const
{
	return type == other.GetType();
}

#pragma code_seg(".text$009899E0")
cRZPoint cMouseMessage::Position() const
{
	return position;
}

#pragma code_seg(".text$00989A00")
void cMouseMessage::Initialize(int32_t event, cRZPoint const &position, uint32_t keyFlags, int32_t wheelDelta)
{
	this->event = event;
	this->position = position;
	this->wheelDelta = wheelDelta;
	this->keyFlags = keyFlags;
}

#pragma code_seg(".text$00989A30")
bool cMouseMessage::QueryInterface(uint32_t iid, void **outPtr)
{
	// (GZIID_cIGZUnknown, GZIID_cIGZMouseMessage, GZIID_cIGZMessage2)
	if (iid == 1 || iid == 0x1A0C615F || iid == 0xA52294B4)
	{
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$00989A60")
void cMouseMessage::SetType(uint32_t type)
{
	this->type = type;
}

#pragma code_seg(".text$00989A70")
bool cMouseMessage::operator<(cIGZMessage2 const &other) const
{
	return type < other.GetType();
}

#pragma code_seg(".text$00989A90")
void cKeyMessage::Initialize(int32_t event, uint32_t key, uint32_t keyFlags, uint32_t repeatCount)
{
	this->event = event;
	this->key = key;
	this->keyFlags = keyFlags;
	this->repeatCount = repeatCount;
}

#pragma code_seg(".text$00989AB0")
bool cKeyMessage::QueryInterface(uint32_t iid, void **outPtr)
{
	// (GZIID_cIGZUnknown, GZIID_cIGZKeyMessage, GZIID_cIGZMessage2)
	if (iid == 1 || iid == 0x1A104742 || iid == 0xA52294B4)
	{
		*outPtr = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$00989AE0")
uint32_t cMouseMessage::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$00989B60")
cMouseMessage::cMouseMessage() : refCount(0), type(0xFA0C6390), event(-1), position(), wheelDelta(0), keyFlags(0)
{
}

#pragma code_seg(".text$00989B90")
bool cMouseMessage::Create(uint32_t iid, void **outPtr) const
{
	cMouseMessage *message = new cMouseMessage;
	if (message->QueryInterface(iid, outPtr))
		return true;
	delete message;
	return false;
}

#pragma code_seg(".text$00989C10")
cKeyMessage::cKeyMessage() : refCount(0), type(0x7A104750), event(-1), key(0), keyFlags(0)
{
}

#pragma code_seg(".text$00989C40")
bool cKeyMessage::Create(uint32_t iid, void **outPtr) const
{
	cKeyMessage *message = new cKeyMessage;
	if (message->QueryInterface(iid, outPtr))
		return true;
	delete message;
	return false;
}

#pragma code_seg(".text$00989CC0")
cCanvasMessage::cCanvasMessage() : refCount(0), type(0x1A10630A), event(-1)
{
}

#pragma code_seg(".text$00989CE0")
bool cCanvasMessage::Create(uint32_t iid, void **outPtr) const
{
	cCanvasMessage *message = new cCanvasMessage;
	if (message->QueryInterface(iid, outPtr))
		return true;
	delete message;
	return false;
}

#pragma code_seg()
