// flags: o1
// cGZKeyMessage: keyboard event message (cIGZMessage2 + cIGZKeyMessage).
// Layout: vptr, reference count, type (+8), event, key, flags, repeat count.
#include "gzcom.h"

class cIGZMessage2 : public cIGZUnknown
{
public:
	virtual bool Create(uint32_t iid, void **outPtr) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual void SetType(uint32_t type) = 0;
	virtual bool operator==(const cIGZMessage2 &other) const = 0;
	virtual bool operator<(const cIGZMessage2 &other) const = 0;
};

class cIGZKeyMessage : public cIGZMessage2
{
public:
	enum KeyEvent
	{
		Unknown = -1
	};
	virtual void Initialize(KeyEvent event, uint32_t key, uint32_t keyFlags, uint32_t repeatCount) = 0;
	virtual KeyEvent EventType() const = 0;
	virtual uint32_t Key() const = 0;
	virtual uint32_t KeyFlags() const = 0;
	virtual uint32_t RepeatCount() const = 0;
};

class cGZKeyMessage : public cIGZKeyMessage
{
public:
	virtual ~cGZKeyMessage();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;

protected:
	uint32_t refCount;
};

#pragma code_seg(".text$00995D97")
bool cGZKeyMessage::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 1:  // GZIID_cIGZUnknown
		*outPtr = static_cast<cIGZUnknown *>(this);
		AddRef();
		return true;
	case 0x1A104742:  // GZIID_cIGZKeyMessage
		*outPtr = static_cast<cIGZKeyMessage *>(this);
		AddRef();
		return true;
	case 0xA52294B4:  // (the cIGZMessage2Standard IID, as in the original)
		*outPtr = static_cast<cIGZMessage2 *>(this);
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$00995DC6")
uint32_t cGZKeyMessage::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

// key messages cannot be cloned (the same function serves other classes)
#pragma code_seg(".text$0093877E")
bool cGZKeyMessage::Create(uint32_t iid, void **outPtr) const
{
	return false;
}

#pragma code_seg()
