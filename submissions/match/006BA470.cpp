#include "gzcom.h"

// The text of cRZAutoRefCount.h, but operator= reads the old pointer after the test (with the header: 2 rows).
// Smart pointer that releases a GZCOM interface when it goes out of scope.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};

// cISC4LotBaseTextureOccupant::LotBaseTextureSpecification, one tile of a lot base texture.
struct LotBaseTextureSpecification
{
	LotBaseTextureSpecification()  // 0x005CA770
	{
		textureID = 0;
		x = 0;
		z = 0;
		rotation = 0;
		mirrored = 0;
		field_0x0c = 0xff;
		frame = 0xff;
		alpha = 0xff;
		blue = 0xff;
		green = 0xff;
		red = 0xff;
	}

	uint32_t textureID;
	uint8_t x, z;
	uint8_t rotation, mirrored;
	uint8_t red, green, blue, alpha;
	uint8_t field_0x0c;
	uint8_t frame;  // 0xff: a random frame
};

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual bool Init();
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
	virtual void PostOccupantMessage(uint32_t message, uint32_t data);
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
	virtual bool IsFlagSet(int flag);
};

class cISC4LotBaseTextureOccupant : public cIGZUnknown
{
public:
	virtual cISC4Occupant *AsOccupant();
	virtual void vfn_0x10();
	virtual void SetUsage(int32_t usage);
	virtual void vfn_0x18();
	virtual void vfn_0x1C();
	virtual void SetTextureSpecification(const LotBaseTextureSpecification *textures, uint32_t count, bool *changed);
};

class cSC4LotBaseTextureOccupant : public cISC4LotBaseTextureOccupant
{
public:
	cSC4LotBaseTextureOccupant();  // 0x005E05B0
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	void *operator new(unsigned int size);  // 0x005DECF0

private:
	uint8_t pad_0x04[0x5C];
};

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **object);
};
cIGZCOM *GZCOM();  // 0x0090DDF1

class cISC4ZoneManager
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
	virtual uint8_t GetZoneDisplayAlpha() const;  // +0x40
};
extern cISC4ZoneManager *gSC4ZoneManager;  // 0x00B43D14

class cISC4OccupantManager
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
	virtual void vfn_0x50(cISC4Occupant *occupant, int flags);
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5C();
	virtual void vfn_0x60(cISC4Occupant *occupant, int flags);
};

class cSC4LandfillZone
{
public:
	void SetEmptyCellTexture(uint8_t cellX, uint8_t cellZ);

private:
	uint8_t pad_0x00[0x68];
	cISC4OccupantManager *mOccupantManager;  // +0x68
};

// The zone manager pointer is a local: the binary loads it before it stores the cell in the texture.
#pragma code_seg(".text$006BA470")
void cSC4LandfillZone::SetEmptyCellTexture(uint8_t cellX, uint8_t cellZ)
{
	cISC4ZoneManager *zoneManager = gSC4ZoneManager;
	LotBaseTextureSpecification texture;
	texture.textureID = 0x1005;
	texture.frame = 0;
	texture.x = cellX;
	texture.z = cellZ;
	texture.alpha = zoneManager->GetZoneDisplayAlpha();
	texture.field_0x0c = 1;

	cRZAutoRefCount<cISC4LotBaseTextureOccupant> baseTexture;
	if (!GZCOM()->GetClassObject(0xc97f987c, 0x097f6d98, baseTexture.AsPPVoid()))
		baseTexture = new cSC4LotBaseTextureOccupant();
	baseTexture->AsOccupant()->Init();
	baseTexture->SetUsage(1);
	baseTexture->SetTextureSpecification(&texture, 1, 0);
	cISC4Occupant *occupant = baseTexture->AsOccupant();
	if (occupant->IsFlagSet(1))
	{
		mOccupantManager->vfn_0x60(occupant, 0);
		occupant->PostOccupantMessage(0x99ef1145, 0);
	}
	else
		mOccupantManager->vfn_0x50(occupant, 0);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
