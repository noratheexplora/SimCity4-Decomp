// Slot table of the Direct3D 7 driver object (names inferred): 44-byte entries addressed
// by 1-based handles; each owns one allocation.
typedef unsigned char u8;
typedef unsigned int u32;

struct sSlot_008EAF30
{
	void *data;       // +0x00 owned allocation
	u32 id;           // +0x04
	u32 f08, f0c, f10, f14, f18, f1c, f20;
	u32 value;        // +0x24
	u8 used;          // +0x28
};

extern u32 gNextSlotId;   // 0x00B623E4

class cSlotHost_008EAF30
{
public:
	virtual void v00();
	virtual void v01();
	virtual void v02();
	virtual void v03();
	virtual void v04();
	virtual void v05();
	virtual void v06();
	virtual void v07();
	virtual bool vIsUsed(u32 handle);
	int IsUsed(u32 handle);   // 0x008EAF00
	char pad[0x340 - 4];
	int count;        // +0x340
	int capacity;     // +0x344
	sSlot_008EAF30 *slots;     // +0x348

	bool Free(u32 handle);   // 0x008EB0C0
	int Alloc(u32 type);     // 0x008EAF30
};



#pragma code_seg(".text$008EAF30")
int cSlotHost_008EAF30::Alloc(u32 type)
{
    int k;
    if (type != 0)
    {
        if (type != 1)
        {
            return 0;
        }
    }
    if (count >= capacity)
    {
        sSlot_008EAF30 *p = new sSlot_008EAF30[capacity + 16];
        k = 0;
        while (k < capacity)
        {
            sSlot_008EAF30 * c_18 = p;
            c_18[k] = slots[k];
            k++;
        }
        for (int j = 0; j < 16; j++)
        {
            p[capacity + j].used = 0;
        }
        capacity += 16;
        delete[] slots;
        slots = p;
    }
    for (k = 0; k < capacity; k++)
    {
        if (!slots[k].used)
        {
            count++;
            slots[k].used = 1;
            slots[k].data = 0;
            slots[k].value = type;
            u32 id = gNextSlotId;
            if (id == 0)
            {
                id = 1;
            }
            slots[k].id = id;
            gNextSlotId = id + 1;
            slots[k].f14 = 0;
            slots[k].f18 = 0;
            slots[k].f0c = 0;
            slots[k].f10 = 0;
            switch (type)
            {
                case 0:
                slots[k].f1c = 4;
                break;
                case 1:
                slots[k].f1c = 2;
                break;
            }
            return k + 1;
        }
    }
    return 0;
}
#pragma code_seg()
