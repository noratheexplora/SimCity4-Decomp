#include "cRZString.h"

class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(void *message);
};
class cIGZSerializable : public cIGZUnknown
{
public:
	virtual bool Write(void *stream);
	virtual bool Read(void *stream);
	virtual uint32_t GetGZCLSID();
};

struct cCellRect { int left, top, right, bottom; };

// Header class: its method was visible here. The address of a local rect goes to the call, and yet the binary
// loads the vtable for GetCellCountX() before it stores left and top.
class cRandomCellIterator
{
public:
	void SetArea(const cCellRect &area)	// 0x0049C820 (visible to the original compiler; not byte-verified)
	{
		mRect = area;
		if (mRect.right < mRect.left)
			mRect.right = mRect.left;
		if (mRect.bottom < mRect.top)
			mRect.bottom = mRect.top;
		mbRectChanged = true;
	}

private:
	uint8_t mState;
	bool mbUseStep;
	bool mbRectChanged;
	cCellRect mRect;	// +0x04
	char pad_0x14[0x1c];
};

class cISC4App : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void RegisterShutdownCallbackFunction(int (*callback)(), int argument);	// 0x114
};
class cISC4Simulator : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void AddAgent(cIGZMessageTarget2 *target, int kind, const cRZString &name, int priority);	// 0x4c
};
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void AddNotification(cIGZMessageTarget2 *target, uint32_t messageType);	// 0x14
};
class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual cIGZUnknown *GetOccupantManager();	// 0x88
};
class cISC4PropDeveloper : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void AddPropRequester(cIGZSerializable *object);	// 0x14
};
class cISC4SimGrid : public cIGZUnknown
{
public:
	virtual void Init();	// 0xc
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void SetType(uint32_t type);	// 0x18
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void SetCellSize(int size);	// 0x24
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual int GetCellCountX();	// 0x30
	virtual int GetCellCountZ();	// 0x34
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void Fill(int value);	// 0x6c
	virtual void vfn_0x70();
};
class cSC4SimGrid : public cISC4SimGrid, public cIGZSerializable
{
public:
	// codegen-only: the binary has this constructor expanded, plain cl leaves a call (0.059); as in 0x006AF540.
	__forceinline cSC4SimGrid() : mbDirty(false), field_0x0c(0), mClassId(0x49b9e602), field_0x18(0), field_0x38(0), field_0x3c(0), field_0x40(0) {}
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Init();	// 0xc
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void SetType(uint32_t type);	// 0x18
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void SetCellSize(int size);	// 0x24
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual int GetCellCountX();	// 0x30
	virtual int GetCellCountZ();	// 0x34
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void Fill(int value);	// 0x6c
	virtual void vfn_0x70();
	virtual bool Write(void *stream);
	virtual bool Read(void *stream);
	virtual uint32_t GetGZCLSID();

private:
	bool mbDirty;	// +0x08
	int field_0x0c;
	uint32_t mClassId;	// +0x10
	int field_0x14;
	int field_0x18;
	char pad_0x1c[0x1c];
	int field_0x38;
	int field_0x3c;
	int field_0x40;
};

extern cISC4App *DAT_00b43c94;
extern cISC4Simulator *DAT_00b43d5c;
extern cIGZMessageServer2 *DAT_00b43ccc;
extern cISC4City *DAT_00b43cec;
extern cIGZUnknown *DAT_00b43d90;
extern cIGZUnknown *DAT_00b43d98;
extern cISC4PropDeveloper *DAT_00b43db8;
extern bool DAT_00b48618;

int FUN_006a13e0();
void FUN_006a1450();

class cISC4CrimeSimulator : public cIGZUnknown {};
class cSC4CrimeSimulator : public cISC4CrimeSimulator, public cIGZMessageTarget2, public cIGZSerializable
{
public:
	bool Init();
	void FUN_006a07a0();

private:
	uint32_t mRefCount;	// +0x0c
	bool mbInitialized;	// +0x10
	bool mbLoaded;	// +0x11
	char pad_0x12[6];
	cRandomCellIterator mCells;	// +0x18
	cISC4City *mCity;	// +0x48
	cIGZMessageServer2 *mMessageServer;
	cIGZUnknown *mOccupantManager;	// +0x50
	cIGZUnknown *field_0x54;
	cIGZUnknown *field_0x58;
	cISC4SimGrid *mGrid_0x5c;
	cISC4SimGrid *mGrid_0x60;
	char pad_0x64[0x1c];
	int field_0x80;
	int field_0x84;
	int field_0x88;
	float field_0x8c;
	char pad_0x90[0x48];
	int mCellSize;	// +0xd8
};

#pragma code_seg(".text$006A15B0")
bool cSC4CrimeSimulator::Init()
{
	if (!mbInitialized)
	{
		mbInitialized = true;
		if (!DAT_00b48618)
		{
			DAT_00b48618 = true;
			DAT_00b43c94->RegisterShutdownCallbackFunction(FUN_006a13e0, 0);
			FUN_006a1450();
		}
		FUN_006a07a0();

		cISC4Simulator *subscribers = DAT_00b43d5c;
		cRZString name("cSC4CrimeSimulator");
		subscribers->AddAgent(this, 4, name, 2);
		subscribers->AddAgent(this, 6, name, 2);
		subscribers->AddAgent(this, 10, name, 2);

		if (!mMessageServer)
		{
			mMessageServer = DAT_00b43ccc;
			mMessageServer->AddRef();
			mMessageServer->AddNotification(this, 0x99ef1142);
			mMessageServer->AddNotification(this, 0x99ef1143);
			mMessageServer->AddNotification(this, 0xc2c09554);
			mMessageServer->AddNotification(this, 0xc53d10aa);
		}
		if (!mCity)
		{
			mCity = DAT_00b43cec;
			mCity->AddRef();
		}
		if (!mOccupantManager)
		{
			mOccupantManager = mCity->GetOccupantManager();
			mOccupantManager->AddRef();
		}
		if (!field_0x54)
		{
			field_0x54 = DAT_00b43d90;
			field_0x54->AddRef();
		}
		if (!field_0x58)
		{
			field_0x58 = DAT_00b43d98;
			field_0x58->AddRef();
		}
		if (!mGrid_0x5c)
		{
			mGrid_0x5c = new cSC4SimGrid;
			mGrid_0x5c->AddRef();
			mGrid_0x5c->Init();
			mGrid_0x5c->SetCellSize(mCellSize);
			mGrid_0x5c->SetType(0x89d5b895);
			mGrid_0x5c->Fill(0);
		}
		if (!mGrid_0x60)
		{
			mGrid_0x60 = new cSC4SimGrid;
			mGrid_0x60->AddRef();
			mGrid_0x60->Init();
			mGrid_0x60->SetCellSize(mCellSize);
			mGrid_0x60->SetType(0x2a5ba1b3);
			mGrid_0x60->Fill(0);
		}
		if (!mbLoaded)
		{
			int bottom = mGrid_0x5c->GetCellCountZ() - 1;
			cCellRect area;
			area.left = 0;
			area.top = 0;
			area.right = mGrid_0x5c->GetCellCountX() - 1;
			area.bottom = bottom;
			mCells.SetArea(area);
			DAT_00b43db8->AddPropRequester(this);
		}
		field_0x80 = 0;
		field_0x84 = 0;
		field_0x88 = 0;
		field_0x8c = 1.0f;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
