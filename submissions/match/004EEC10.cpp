#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **result) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void GetPosition(cS3DVector3 &position) = 0;
};

class cISC4NetworkOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual void vfn_0x88() = 0;
	virtual void vfn_0x8c() = 0;
	virtual void vfn_0x90() = 0;
	virtual void vfn_0x94() = 0;
	virtual void vfn_0x98() = 0;
	virtual void vfn_0x9c() = 0;
	virtual void vfn_0xa0() = 0;
	virtual void vfn_0xa4() = 0;
	virtual void vfn_0xa8() = 0;
	virtual void vfn_0xac() = 0;
	virtual void vfn_0xb0() = 0;
	virtual void vfn_0xb4() = 0;
	virtual void vfn_0xb8() = 0;
	virtual void vfn_0xbc() = 0;
	virtual cISC4Occupant *AsOccupant() = 0;   // +0xc0
};

class cIGZMessage2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual uint32_t GetType() const = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
};

class cIGZMessage2Standard : public cIGZMessage2   // interface 0x65297976
{
public:
	virtual bool GetHasData1() const = 0;
	virtual uint32_t GetData1() const = 0;
	virtual void *GetVoid1() const = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual bool GetHasData2() const = 0;
	virtual uint32_t GetData2() const = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual uint32_t GetData3() const = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5c() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual cIGZUnknown *GetIGZUnknown() = 0;   // +0x80
};

// Interface declared as in the matched 0x004EE560; name and radius of the slot at +0x3c are not known.
class cISoundServer
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2c() = 0;
	virtual void vfn_0x30() = 0;
	virtual void Play(uint32_t sound, void *owner, const cS3DVector3 &position, float radius) = 0;
	virtual void Stop(uint32_t sound, void *owner) = 0;
	virtual void vfn_0x3c(uint32_t sound, void *owner, const cS3DVector3 &position, float radius) = 0;
};

class cSC4AudioEventHandler
{
public:
	bool HandleConstructionMessages(cIGZMessage2 *genericMessage);

	char pad_0x00[0x18];
	cRZAutoRefCount<cISoundServer> soundServer;   // +0x18
};

#pragma code_seg(".text$004EEC10")
// 0x004EEC10
bool cSC4AudioEventHandler::HandleConstructionMessages(cIGZMessage2 *genericMessage)
{
	if (!soundServer)
		return false;
	if (!genericMessage)
		return false;
	cRZAutoRefCount<cIGZMessage2Standard> message;
	genericMessage->QueryInterface(0x65297976, (void **)&message.p);
	if (!message)
		return false;
	switch (genericMessage->GetType())
	{
	case 0x89f10866:
	{
		void *owner = (void *)message->GetData1();
		bool hasPosition = message->GetHasData2() ? message->GetData2() != 0 : false;
		uint32_t sound;
		if (message->GetData3() & 2)
			sound = 0xea62c800;
		else
			sound = 0xaa62c82a;
		if (hasPosition)
		{
			cRZAutoRefCount<cISC4NetworkOccupant> networkOccupant;
			message->GetIGZUnknown()->QueryInterface(0xa821ef94, networkOccupant.AsPPVoid());
			if (networkOccupant)
			{
				cS3DVector3 position;
				networkOccupant->AsOccupant()->GetPosition(position);
				soundServer->Play(sound, owner, cS3DVector3(position.x, position.y, position.z), 0.0f);
			}
		}
		else
			soundServer->Stop(sound, owner);
		break;
	}
	case 0x49e7b1e2:
	{
		if (!message->GetIGZUnknown())
			return false;
		cRZAutoRefCount<cISC4Occupant> occupant;
		if (!message->GetIGZUnknown()->QueryInterface(0x26bb767e, occupant.AsPPVoid()))
			return false;
		if (!soundServer)
			return false;
		cS3DVector3 position;
		occupant->GetPosition(position);
		soundServer->Play(0xc9dc0a61, occupant, cS3DVector3(position.x, position.y, position.z), 0.0f);
		break;
	}
	case 0xa9f10e45:
	{
		if (!message->GetIGZUnknown())
			return false;
		void *owner = (void *)message->GetData1();
		uint32_t flags = message->GetData3();
		cRZAutoRefCount<cISC4NetworkOccupant> networkOccupant;
		message->GetIGZUnknown()->QueryInterface(0xa821ef94, networkOccupant.AsPPVoid());
		if (networkOccupant)
		{
			if (!soundServer)
				return false;
			cS3DVector3 position;
			networkOccupant->AsOccupant()->GetPosition(position);
			uint32_t sound;
			if (flags & 2)
				sound = 0xea62c800;
			else
				sound = 0xaa62c82a;
			soundServer->vfn_0x3c(sound, owner, cS3DVector3(position.x, position.y, position.z), 0.0f);
		}
		break;
	}
	case 0xc9e7b1e8:
	{
		if (!message->GetIGZUnknown())
			return false;
		cRZAutoRefCount<cISC4Occupant> occupant;
		if (!message->GetIGZUnknown()->QueryInterface(0x26bb767e, occupant.AsPPVoid()))
			return false;
		if (!soundServer)
			return false;
		if (!message->GetHasData1())
			return false;
		bool isStarting = message->GetData1() != 0;
		cS3DVector3 position;
		occupant->GetPosition(position);
		if (isStarting)
			soundServer->Play(0x49e7b4b0, occupant, cS3DVector3(position.x, position.y, position.z), 0.0f);
		else
			soundServer->Stop(0x49e7b4b0, occupant);
		break;
	}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
