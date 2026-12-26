// cSC4DisasterInstanceToxic (vtable 0x00A9E940): adds poison to the cell, reusing the toxic occupant already there
#include <list>
void *__cdecl FUN_005e55e0(unsigned int size);                 // operator new of the reference counted classes
class cISC4Occupant { public: virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); virtual void Init(); };
class cRZOccupant { public: virtual void QueryInterface(); virtual void AddRef(); virtual void Release(); };
class cToxicOccupant : public cRZOccupant, public cISC4Occupant
{
public:
	cToxicOccupant();                                          // 0x4ADC20
	void SetCell(int x, int z);                                // 0x4ADE10
	void *operator new(size_t size) { return FUN_005e55e0(size); }
	int pad_0x08[12];
	int mAmount;                                               // +0x38
	int field_0x3c;
	int mCellX, mCellZ;                                        // +0x40
	int pad_0x48[5];
};
class cISC4OccupantManager { public: virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void InsertOccupant(cISC4Occupant *occupant, int flags); };
class cISC4Disaster { public: virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void AddCell(void *disaster, int x, int z, cISC4Occupant *occupant, int a, int b); };
class cISC4City { public: virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual cISC4Disaster *GetDisasterLayer(); };
extern cISC4OccupantManager *DAT_00b43d0c;
extern cISC4City *DAT_00b43cec;
class cSC4DisasterInstanceToxic
{
public:
	bool AddToxic(int x, int z, int amount);
	int pad_0x00[2];
	int field_0x08[13];
	std::list<cToxicOccupant *> mToxics;                       // +0x3c
};
#pragma code_seg(".text$0057F090")
bool cSC4DisasterInstanceToxic::AddToxic(int x, int z, int amount)
{
	bool found = false;
	cToxicOccupant *toxic;
	for (std::list<cToxicOccupant *>::iterator it = mToxics.begin(); it != mToxics.end(); ++it)
	{
		toxic = *it;
		if (x == toxic->mCellX && z == toxic->mCellZ)
		{
			found = true;
			break;
		}
	}
	if (!found)
	{
		cToxicOccupant *added = new cToxicOccupant;
		static_cast<cRZOccupant *>(added)->AddRef();
		added->SetCell(x, z);
		static_cast<cISC4Occupant *>(added)->Init();
		added->mAmount = amount;
		DAT_00b43d0c->InsertOccupant(added, 0);
		mToxics.push_back(added);
		DAT_00b43cec->GetDisasterLayer()->AddCell(field_0x08, x, z, added, 0, 0);
	}
	else
		toxic->mAmount += amount;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
