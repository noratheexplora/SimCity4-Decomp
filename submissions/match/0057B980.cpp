#include <list>
#include "cRZUnknown.h"

void *__cdecl operator new(unsigned int size);   // 0x005E55E0

class cIGZMessage2;
class cISC4Occupant;
class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2 *message);
};

// +0x08 of every disaster manager (vtable 0x00A9E2F4)
class cISC4DisasterManager : public cIGZUnknown
{
public:
	virtual bool Init();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool AttemptDisasterStart(int x, int z);
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
};

// The instance of a running fire (vtable 0x00A9E5B0, +0x08 of the instance object)
class cISC4DisasterInstanceFire : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void IgniteOccupant(cISC4Occupant *occupant, int, int, int) = 0;                                       // +0x18
	virtual void IgniteCell(unsigned long x, unsigned long z, bool, bool, unsigned long) = 0;                      // +0x1c
	virtual void vfn_0x20() = 0;
	virtual void QuickBurnCell(unsigned long x, unsigned long z) = 0;                                              // +0x24
	virtual void IgniteCellRadius(unsigned long x, unsigned long z, unsigned long, unsigned long) = 0;             // +0x28
};

class cSC4DisasterInstanceFire : public cRZUnknown, public cISC4DisasterInstanceFire
{
public:
	cSC4DisasterInstanceFire();   // 0x0057AD90
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void IgniteOccupant(cISC4Occupant *occupant, int, int, int);
	virtual void IgniteCell(unsigned long x, unsigned long z, bool, bool, unsigned long);
	virtual void vfn_0x20();
	virtual void QuickBurnCell(unsigned long x, unsigned long z);
	virtual void IgniteCellRadius(unsigned long x, unsigned long z, unsigned long, unsigned long);
	cISC4DisasterInstanceFire *AsISC4DisasterInstanceFire() { return this; }

private:
	unsigned char pad_0x0c[0x100 - 0x0c];
};

class cSC4DisasterManager : public cRZUnknown, public cISC4DisasterManager, public cIGZMessageTarget2
{
public:
	cSC4DisasterManager();   // 0x00578160
	virtual ~cSC4DisasterManager();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual bool Init();
	virtual void vfn_0x10();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual bool DoMessage(cIGZMessage2 *message);

protected:
	bool field_0x10;
	std::list<cIGZUnknown *> mInstances;   // +0x14
	bool field_0x18;
	void *list_0x1c;
	void *list_0x20;
};


class cISC4DisasterManagerFire : public cIGZUnknown
{
public:
	virtual cISC4DisasterManager *AsISC4DisasterManager() = 0;
	virtual bool IgniteOccupant(cISC4Occupant *occupant) = 0;
	virtual bool IgniteCell(unsigned long x, unsigned long z, bool, bool, unsigned long) = 0;
	virtual bool ExtinguishCell(unsigned long x, unsigned long z, int) = 0;
	virtual bool QuickBurnCell(unsigned long x, unsigned long z) = 0;
	virtual bool IgniteCellRadius(unsigned long x, unsigned long z, unsigned long, unsigned long) = 0;
	virtual void SetCause(unsigned long cause) = 0;
	virtual unsigned long GetCause() = 0;
	virtual cISC4DisasterInstanceFire *GetFireInstance() = 0;
};

class cSC4DisasterManagerFire : public cSC4DisasterManager, public cISC4DisasterManagerFire
{
public:
	virtual ~cSC4DisasterManagerFire();   // 0x00579B40
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual bool Init();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool AttemptDisasterStart(int x, int z);
	virtual void vfn_0x1c();
	virtual cISC4DisasterManager *AsISC4DisasterManager();
	virtual bool IgniteOccupant(cISC4Occupant *occupant);
	virtual bool IgniteCell(unsigned long x, unsigned long z, bool, bool, unsigned long);
	virtual bool ExtinguishCell(unsigned long x, unsigned long z, int);
	virtual bool QuickBurnCell(unsigned long x, unsigned long z);
	virtual bool IgniteCellRadius(unsigned long x, unsigned long z, unsigned long, unsigned long);
	virtual void SetCause(unsigned long cause);
	virtual unsigned long GetCause();
	virtual cISC4DisasterInstanceFire *GetFireInstance();

private:
	// also expanded on its own at 0x0057B800
	cISC4DisasterInstanceFire *GetOrCreateFireInstance()
	{
		if (mInstances.empty())
		{
			cSC4DisasterInstanceFire *fire = new cSC4DisasterInstanceFire;
			fire->Init();
			fire->AddRef();
			return fire->AsISC4DisasterInstanceFire();
		}
		return GetFireInstance();
	}
};

#pragma code_seg()

#pragma code_seg(".text$0057B980")
bool cSC4DisasterManagerFire::IgniteCell(unsigned long x, unsigned long z, bool a, bool b, unsigned long c)
{
	cISC4DisasterInstanceFire *fire = GetOrCreateFireInstance();
	if (fire)
	{
		fire->IgniteCell(x, z, a, b, c);
		fire->Release();
		return true;
	}
	return false;
}
#pragma code_seg()

#pragma code_seg(".text$0057BA00")
bool cSC4DisasterManagerFire::QuickBurnCell(unsigned long x, unsigned long z)
{
	cISC4DisasterInstanceFire *fire = GetOrCreateFireInstance();
	if (fire)
	{
		fire->QuickBurnCell(x, z);
		fire->Release();
		return true;
	}
	return false;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
