// cSC4LandfillDeveloper, message handler of the second base (this = object + 4)
#include <list>

typedef unsigned int uint32_t;

struct cCellRect { int left, top, right, bottom; };

class cIGZMessage2Standard
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual uint32_t GetType();      // +0x10
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual uint32_t GetData1();     // +0x24
	virtual void vfn_0x28();
	virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual uint32_t GetData2();     // +0x38
	virtual int GetIntData1();       // +0x3C
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual int GetIntData2();       // +0x4C
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5C();
	virtual int GetIntData3();       // +0x60
};

class cFunds
{
public:
	bool operator>(const float &other) const;   // 0x004C3730

private:
	float mAmount;
};
extern float DAT_00b490b0;

class cISC4Simulator
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual cFunds *vfn_0x28();
};

class cISC4SimulatorOwner
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4C();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5C();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6C();
	virtual cISC4Simulator *GetSimulator(uint32_t id);   // +0x70
};

class cISC4City
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4C();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5C();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6C();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7C();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8C();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9C();
	virtual void vfn_0xA0();
	virtual void vfn_0xA4();
	virtual void vfn_0xA8();
	virtual void vfn_0xAC();
	virtual void vfn_0xB0();
	virtual void vfn_0xB4();
	virtual void vfn_0xB8();
	virtual void vfn_0xBC();
	virtual void vfn_0xC0();
	virtual void vfn_0xC4();
	virtual void vfn_0xC8();
	virtual void vfn_0xCC();
	virtual void vfn_0xD0();
	virtual void vfn_0xD4();
	virtual void vfn_0xD8();
	virtual void vfn_0xDC();
	virtual void vfn_0xE0();
	virtual void vfn_0xE4();
	virtual void vfn_0xE8();
	virtual void vfn_0xEC();
	virtual void vfn_0xF0();
	virtual void vfn_0xF4();
	virtual void vfn_0xF8();
	virtual void vfn_0xFC();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10C();
	virtual void vfn_0x110();
	virtual void vfn_0x114();
	virtual void vfn_0x118();
	virtual void vfn_0x11C();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12C();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13C();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14C();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15C();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16C();
	virtual void vfn_0x170();
	virtual int GetCellCountX();     // +0x174
	virtual int GetCellCountZ();     // +0x178
};

class cISC4DateSource
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4C();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual int vfn_0x58();
};
extern cISC4DateSource *DAT_00b43dc4;

class cISC4ZoneOccupant
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0C();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2C();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3C();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void SetEnabled(bool enabled);   // +0x48
};

// effect interface as in the integrated 0062D450
class cISC4VisualEffect
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Start(int transition);   // +0x0C
	virtual void Stop(int transition);    // +0x10
	virtual bool IsRunning();             // +0x14
};

class cSC4LandfillZone
{
public:
	bool Init();   // 0x006BB620
	void SetEnabled(bool enabled)
	{
		if (mOccupant)
			mOccupant->SetEnabled(enabled);
	}

	char pad_0x00[0x48];
	cISC4ZoneOccupant *mOccupant;    // +0x48
	char pad_0x4C[4];
	cISC4VisualEffect *mEffect;      // +0x50
};

class cSC4LandfillDeveloper;
class cSC4DeveloperBase
{
public:
	virtual void vfn_0x00();
};
class cIGZMessageTarget2
{
public:
	virtual void vfn_0x00();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(cIGZMessage2Standard *message);
};

class cSC4LandfillDeveloper : public cSC4DeveloperBase, public cIGZMessageTarget2
{
public:
	virtual bool DoMessage(cIGZMessage2Standard *message);

private:
	void FUN_006b8fb0();
	void FUN_006b8f20();
	void FUN_006b9ac0(int data1, int data2);
	void FUN_006b99f0(cCellRect *cells);
	void FUN_006b91d0();

	char pad_0x08[0xc];
	bool mInitialized;                     // +0x14
	char pad_0x15[7];
	cISC4City *mCity;                      // +0x1C
	char pad_0x20[8];
	cISC4SimulatorOwner *mSimulators;      // +0x28
	cISC4Simulator *mSimulator;            // +0x2C
	std::list<cSC4LandfillZone *> mZones;  // +0x30
};

#pragma code_seg(".text$006B9EA0")
bool cSC4LandfillDeveloper::DoMessage(cIGZMessage2Standard *message)
{
	switch (message->GetType())
	{
		case 0x26d31ec1:
			mSimulator = mSimulators->GetSimulator(0x6a42a8f5);
			if (mSimulator)
				mSimulator->AddRef();
			if (mInitialized)
			{
				for (std::list<cSC4LandfillZone *>::iterator it = mZones.begin(), end = mZones.end(); it != end; ++it)
					(*it)->Init();
				FUN_006b8fb0();
				FUN_006b8f20();
				return true;
			}
			break;

		case 0x0772fad4:
			if (mSimulator)
			{
				// its own value: the call comes before the push of the operator's argument (0x006B9F49, 0x006B9F4C)
				cFunds *funds = mSimulator->vfn_0x28();
				bool enabled = *funds > DAT_00b490b0;
				for (std::list<cSC4LandfillZone *>::iterator it = mZones.begin(); it != mZones.end(); ++it)
					(*it)->SetEnabled(enabled);
				return true;
			}
			break;

		case 0x07699455:
		{
			int data1 = message->GetIntData1();
			FUN_006b9ac0(data1, message->GetIntData2());
			return true;
		}

		case 0x278e6003:
			if (!mZones.empty())
			{
				uint32_t corner1 = message->GetData1();
				uint32_t corner2 = message->GetData2();
				cCellRect cells;
				cells.left = (corner1 >> 16) - 1;
				cells.top = (corner2 >> 16) - 1;
				cells.right = (unsigned short)corner1;
				cells.bottom = (unsigned short)corner2;
				int kind = message->GetIntData3();
				int lastX = mCity->GetCellCountX() - 1;
				int lastZ = mCity->GetCellCountZ() - 1;
				if (cells.left < 0)
					cells.left = 0;
				if (cells.right > lastX)
					cells.right = lastX;
				if (cells.top < 0)
					cells.top = 0;
				if (cells.bottom > lastZ)
					cells.bottom = lastZ;
				if (kind == 3 || kind == 1 || kind == 2)
				{
					FUN_006b99f0(&cells);
					return true;
				}
			}
			break;

		case 0xc6cdbf1a:
			if (!mZones.empty())
			{
				bool run = DAT_00b43dc4->vfn_0x58() == 1;
				for (std::list<cSC4LandfillZone *>::iterator it = mZones.begin(); it != mZones.end(); ++it)
				{
					cSC4LandfillZone *zone = *it;
					if (zone->mEffect)
					{
						if (run)
						{
							if (!zone->mEffect->IsRunning())
								zone->mEffect->Start(0);
						}
						else
						{
							if (zone->mEffect->IsRunning())
								zone->mEffect->Stop(1);
						}
					}
				}
			}
			break;

		case 0x66956816:
			FUN_006b91d0();
			break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
