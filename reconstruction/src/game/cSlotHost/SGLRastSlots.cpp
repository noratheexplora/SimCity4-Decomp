// Slot table of the Direct3D 7 driver object (names inferred): 44-byte entries addressed
// by 1-based handles; each owns one allocation.
typedef unsigned char u8;
typedef unsigned int u32;

struct sSlot
{
	void *data;       // +0x00 owned allocation
	u32 id;           // +0x04
	u32 f08, f0c, f10, f14, f18, f1c, f20;
	u32 value;        // +0x24
	u8 used;          // +0x28
};

extern u32 gNextSlotId;   // 0x00B623E4

class cSlotHost
{
public:
	virtual void v00();
	virtual void v01();
	virtual void v02();
	virtual void v03();
	virtual void v04();
	virtual void Release(u32 handle);
	virtual void v06();
	virtual void v07();
	virtual bool vIsUsed(u32 handle);
	int IsUsed(u32 handle);   // 0x008EAF00
	bool FreeAll();          // 0x008EB110
	char pad[0x340 - 4];
	int count;        // +0x340
	int capacity;     // +0x344
	sSlot *slots;     // +0x348

	bool Free(u32 handle);   // 0x008EB0C0

};

#pragma code_seg(".text$008EAF00")
int cSlotHost::IsUsed(u32 handle)
{
	if (handle >= 1 && handle <= (u32)capacity && slots[handle - 1].used)
		return 1;
	return 0;
}

#pragma code_seg(".text$008EB0C0")
bool cSlotHost::Free(u32 handle)
{
	if (vIsUsed(handle))
	{
		handle--;
		slots[handle].used = 0;
		delete[] slots[handle].data;
		count--;
		return true;
	}
	return false;
}

#pragma code_seg(".text$008EB110")
bool cSlotHost::FreeAll()
{
	for (int i = 0; i < capacity; i++)
	{
		if (slots[i].used)
			Release(i + 1);
	}
	delete[] slots;
	slots = 0;
	capacity = 0;
	return true;
}
#pragma code_seg()
