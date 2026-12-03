// flags: o1
// Tiny functions of the 0x89xxxx framework area (class names inferred).
#include <windows.h>
#include "gzcom.h"

// iid 1 / 0xA8BC2A75 query-interface stub
struct cQiA
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
};
struct cQiB
{
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
};

#pragma code_seg(".text$0089620D")
bool cQiA::QueryInterface(uint32_t iid, void **out)
{
	if (iid == 1 || iid == 0xA8BC2A75)
	{
		*out = this;
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$0089626E")
bool cQiB::QueryInterface(uint32_t iid, void **out)
{
	if (iid == 0x10673960)
		goto yes;
	if (iid == 1)
	{
yes:
		*out = this;
		AddRef();
		return true;
	}
	return false;
}

struct cTarget
{
	virtual void v0();
	virtual void v1();
	virtual void v2();
	virtual void v3();
	virtual void v4();
	virtual void v5();
	virtual uint32_t Slot6(uint32_t a);
	virtual uint32_t Slot7(uint32_t a);
};
struct cSlotCaller
{
	uint32_t CallSlot6(uint32_t a, cTarget *t, uint32_t c);
	uint32_t CallSlot7(uint32_t a, cTarget *t, uint32_t c);
};

#pragma code_seg(".text$00896232")
uint32_t cSlotCaller::CallSlot6(uint32_t a, cTarget *t, uint32_t c)
{
	return t->Slot6(0x8080);
}

#pragma code_seg(".text$00896243")
uint32_t cSlotCaller::CallSlot7(uint32_t a, cTarget *t, uint32_t c)
{
	return t->Slot7(0x8080);
}

struct cFlagByte
{
	bool flag;
	cFlagByte *SetFlag();
};

#pragma code_seg(".text$0089604D")
cFlagByte *cFlagByte::SetFlag()
{
	flag = true;
	return this;
}

struct cPair5
{
	uint32_t a;
	uint32_t pad4;
	uint32_t b;
	uint32_t c;
	uint32_t d;
	uint32_t e;
	void Init(uint32_t v);
};

#pragma code_seg(".text$00890181")
void cPair5::Init(uint32_t v)
{
	a = v;
	b = 0;
	c = 0;
	d = 0;
	e = 0;
}

extern unsigned char gBlendTable[32][32][32];   // 0x00B54418

#pragma code_seg(".text$0089618D")
bool RZBuildBlendTable()
{
	for (int i = 0; i < 32; i++)
	{
		for (int j = 0; j < 32; j++)
		{
			for (int k = 0; k < 32; k++)
			{
				float a = k * 0.03125f;
				gBlendTable[i][j][k] = (unsigned char)((1.0f - a) * j + a * i);
			}
		}
	}
	return true;
}
#pragma code_seg()
