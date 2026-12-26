// cRZNetSocket::Notification: turns a socket event into a message for the socket's own handler and its target.
#include "gzcom.h"

int TranslateSocketError(int error);   // 0x0081FED0

// The last error of a socket: the game's own code and the platform code (as in the matched CloseSocket, 00820450).
struct cRZSocketError
{
	int code;       // +0x00
	int native;     // +0x04
	void Set(int error) { code = TranslateSocketError(error); native = error; }
};

class cRZMessage2Standard : public cIGZUnknown
{
public:
	cRZMessage2Standard();                         // 0x009134D6
	static void *operator new(unsigned int size);  // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType(uint32_t type);           // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void SetData1(void *data);             // +0x30, here the socket
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void SetData2(int data);               // +0x40, here: 1 if the event reports an error
	char pad_0x04[0x2c - 4];
};

class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cRZMessage2Standard *message) = 0;   // +0x0c
};

#define SLOT4(a, b, c, d) virtual void vfn_##a(); virtual void vfn_##b(); virtual void vfn_##c(); virtual void vfn_##d();
class cRZNetSocket
{
public:
	SLOT4(0x00, 0x04, 0x08, 0x0c) SLOT4(0x10, 0x14, 0x18, 0x1c) SLOT4(0x20, 0x24, 0x28, 0x2c) SLOT4(0x30, 0x34, 0x38, 0x3c)
	SLOT4(0x40, 0x44, 0x48, 0x4c) SLOT4(0x50, 0x54, 0x58, 0x5c) SLOT4(0x60, 0x64, 0x68, 0x6c) SLOT4(0x70, 0x74, 0x78, 0x7c)
	SLOT4(0x80, 0x84, 0x88, 0x8c) SLOT4(0x90, 0x94, 0x98, 0x9c) SLOT4(0xa0, 0xa4, 0xa8, 0xac) SLOT4(0xb0, 0xb4, 0xb8, 0xbc)
	SLOT4(0xc0, 0xc4, 0xc8, 0xcc) virtual void vfn_0xd0();
	virtual bool Notification(uint32_t socket, long event, long error);   // +0xd4
	virtual bool DoMessage(cRZMessage2Standard *message);                 // +0xd8

	char pad_0x04[4];
	uint32_t socketHandle;           // +0x08
	char pad_0x0c[0x44 - 0x0c];
	cRZSocketError lastError;        // +0x44
	char pad_0x4c[4];
	cIGZMessageTarget2 *target;      // +0x50
};
#undef SLOT4

#pragma code_seg(".text$00820260")
bool cRZNetSocket::Notification(uint32_t socket, long event, long error)
{
	if (error)
		lastError.Set(error);
	cRZMessage2Standard *message = new cRZMessage2Standard;
	if (message)
		message->AddRef();
	message->SetData1(this);
	message->SetData2(error != 0);
	if (socket != socketHandle)
	{
		message->Release();
		return false;
	}
	switch (event)
	{
	case 0x01: message->SetType(0xab2045c3); break;
	case 0x02: message->SetType(0xab2045c4); break;
	case 0x04: message->SetType(0xab2045c6); break;
	case 0x08: message->SetType(0xab2045ca); break;
	case 0x10: message->SetType(0xab2045d2); break;
	case 0x20: message->SetType(0xab2045e2); break;
	}
	DoMessage(message);
	if (target)
		target->DoMessage(message);
	message->Release();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
