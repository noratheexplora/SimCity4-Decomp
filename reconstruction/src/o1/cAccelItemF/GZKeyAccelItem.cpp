// flags: o1
// The key accelerator's table entry (name inferred): vtable 0x00AE37B0 holds
// only the destructor. It keeps up to two referenced objects, a key range and
// a message to send, or a callback with its context.
#include <stddef.h>
#include "gzcom.h"

struct cGZMessage
{
	cGZMessage() : type(0), data1(0), data2(0), data3(0) {}
	cGZMessage &operator=(const cGZMessage &o);   // 0x00473080
	uint32_t type;
	uint32_t data1;
	uint32_t data2;
	uint32_t data3;
};

typedef void (*AccelCallback)(uint32_t a, uint32_t b);

class cAccelItemF
{
public:
	cAccelItemF(uint32_t a1, cIGZUnknown *a2, cIGZUnknown *a3, uint32_t a4, uint32_t a5, uint32_t a6,
		uint32_t a7, uint32_t a8, const cGZMessage *a9, AccelCallback a10, uint32_t a11);   // 0x009D60CD
	virtual ~cAccelItemF();   // 0x009D603B (0x009D6169 deleting)

	uint32_t f04, f08;
	cIGZUnknown *u1;     // +0x0C
	cIGZUnknown *u2;     // +0x10
	uint32_t f14, f18, f1C, f20;
	uint32_t f24, f28, f2C, f30;
	cGZMessage msg;      // +0x34
	AccelCallback cb;    // +0x44
	uint32_t cbData;     // +0x48
};

#pragma code_seg(".text$009D603B")
cAccelItemF::~cAccelItemF()
{
	if (u1)
	{
		u1->Release();
		u1 = 0;
	}
	if (u2)
	{
		u2->Release();
		u2 = 0;
	}
}

#pragma code_seg(".text$009D60CD")
cAccelItemF::cAccelItemF(uint32_t a1, cIGZUnknown *a2, cIGZUnknown *a3, uint32_t a4, uint32_t a5, uint32_t a6,
	uint32_t a7, uint32_t a8, const cGZMessage *a9, AccelCallback a10, uint32_t a11)
{
	u2 = a3;
	if (a3)
		a3->AddRef();
	u1 = a2;
	if (a2)
		a2->AddRef();
	f04 = a1;
	f08 = a6;
	f24 = a4;
	f28 = a5;
	f2C = a7;
	f30 = a8;
	cb = a10;
	cbData = a11;
	f14 = 0xFFFE;
	f1C = 0xFFFF;
	if (a9)
		msg = *a9;
	else
	{
		msg.type = 0;
		msg.data1 = 0;
		msg.data2 = 0;
	}
}

#pragma code_seg()
