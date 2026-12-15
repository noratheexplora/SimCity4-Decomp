// flags: o1
// cGZWWWSystem::DoFTPJobUpdateMessage (Mac name): looks up the job whose id
// matches the message and forwards its value and the message rectangle.
#include "gzcom.h"

class cRZCriticalSection
{
public:
	cRZCriticalSection();
	virtual ~cRZCriticalSection();
	virtual uint32_t Lock();
	virtual uint32_t Unlock();
private:
	void *platformData;
};

struct sJobRect_008F6C47 { int a, b, c; };
struct sJobEntry_008F6C47 { char pad_0x0[0x3c]; int id; char pad_0x40[8]; void *value; };
struct sJobNode_008F6C47 { sJobNode_008F6C47 *next; sJobNode_008F6C47 *prev; sJobEntry_008F6C47 data; };

struct cIJobMessage_008F6C47
{
	virtual void vfn_0x00_008F6C47(); virtual void vfn_0x04_008F6C47(); virtual void vfn_0x08_008F6C47(); virtual void vfn_0x0c_008F6C47();
	virtual void vfn_0x10_008F6C47(); virtual void vfn_0x14_008F6C47(); virtual void vfn_0x18_008F6C47(); virtual void vfn_0x1c_008F6C47();
	virtual void vfn_0x20_008F6C47(); virtual void vfn_0x24_008F6C47(); virtual void vfn_0x28_008F6C47(); virtual void vfn_0x2c_008F6C47();
	virtual void vfn_0x30_008F6C47(); virtual void vfn_0x34_008F6C47(); virtual void vfn_0x38_008F6C47();
	virtual sJobRect_008F6C47 *GetRect();     // +0x3C
	virtual void vfn_0x40_008F6C47(); virtual void vfn_0x44_008F6C47(); virtual void vfn_0x48_008F6C47(); virtual void vfn_0x4c_008F6C47();
	virtual int *GetId();            // +0x50
};

class cGZWWWSystemJobs_008F6C47
{
public:
	virtual void vfn_0x00_008F6C47(); virtual void vfn_0x04_008F6C47(); virtual void vfn_0x08_008F6C47(); virtual void vfn_0x0c_008F6C47();
	virtual void vfn_0x10_008F6C47(); virtual void vfn_0x14_008F6C47(); virtual void vfn_0x18_008F6C47(); virtual void vfn_0x1c_008F6C47();
	virtual void vfn_0x20_008F6C47(); virtual void vfn_0x24_008F6C47(); virtual void vfn_0x28_008F6C47(); virtual void vfn_0x2c_008F6C47();
	virtual void vfn_0x30_008F6C47(); virtual void vfn_0x34_008F6C47(); virtual void vfn_0x38_008F6C47(); virtual void vfn_0x3c_008F6C47();
	virtual void Forward(void *value, sJobEntry_008F6C47 *entry, sJobRect_008F6C47 *rect);   // +0x40

	bool DoFTPJobUpdateMessage(cIJobMessage_008F6C47 *msg);   // 0x008F6C47

	char pad_0x4[0x30 - 4];
	cRZCriticalSection lock;   // +0x30
	char pad_0x38[0x40 - 0x38];
	sJobNode_008F6C47 *jobs;            // +0x40 (list head node)
};

#pragma code_seg(".text$008F6C47")
bool cGZWWWSystemJobs_008F6C47::DoFTPJobUpdateMessage(cIJobMessage_008F6C47 *msg)
{
	int *id = msg->GetId();
	sJobEntry_008F6C47 *entry = 0;
	void *value = 0;
	if (id)
	{
		cRZCriticalSection *cs = &lock;
		cs->Lock();
		sJobNode_008F6C47 *head = jobs;
		for (sJobNode_008F6C47 *node = head->next; node != head; node = node->next)
		{
			entry = &node->data;
			if (entry->id == *id)
			{
				value = entry->value;
				break;
			}
		}
		cs->Unlock();
		if (value)
		{
			sJobRect_008F6C47 *r = msg->GetRect();
			if (r)
			{
				sJobRect_008F6C47 rect;
				rect.a = r->a; rect.b = r->b; rect.c = r->c;
				Forward(value, entry, &rect);
			}
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
