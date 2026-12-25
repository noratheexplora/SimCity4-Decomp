#include "cRZUnknown.h"

void *__cdecl operator new(unsigned int size);   // 0x005E55E0

class cIGZMessage2;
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

private:
	bool field_0x10;
	void *list_0x14;
	bool field_0x18;
	void *list_0x1c;
	void *list_0x20;
};

class cISC4Occupant;
class cISC4DisasterInstance;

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
	virtual cISC4DisasterInstance *GetFireInstance() = 0;
};

// Base at +0x28: its destructor (0x00579570) clears the instance pointer.
template <class T> class cSingleton
{
public:
	cSingleton() { sInstance = static_cast<T *>(this); }
	virtual ~cSingleton() { sInstance = 0; }

	static T *sInstance;
};

class cSC4DisasterManagerFire : public cSC4DisasterManager, public cISC4DisasterManagerFire,
	public cSingleton<cSC4DisasterManagerFire>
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
	virtual cISC4DisasterInstance *GetFireInstance();
};

#pragma code_seg(".text$00579AE0")
cISC4DisasterManagerFire *CreateFireDisasterManager()
{
	return new cSC4DisasterManagerFire;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
