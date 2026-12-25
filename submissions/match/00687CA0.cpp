// Class and member names are inferred. AsZone() hands the zone part to the visitor without the
// null test that a plain pointer conversion of this would add (the original has none).
#include "gzcom.h"

void *__cdecl operator new[](unsigned int size);
void __cdecl operator delete[](void *block);

class cISCProperty : public cIGZUnknown
{
public:
	virtual void vfn_0x0C() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1C() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2C() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3C() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4C() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5C() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6C() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual uint32_t GetTextureIndex() = 0;
};

// Property holder part of the object, 0xD8 bytes.
class cPropertyOwner
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0C() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1C() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2C() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3C() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4C() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5C() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6C() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7C() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual cIGZUnknown *GetProperty(uint32_t id) = 0;

private:
	uint8_t pad_0x04[0xD4];
};

class cITexturedZone;

class cITextureVisitor
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0C() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void Visit(cITexturedZone *zone) = 0;
};

class cITextureSource
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual void vfn_0x0C() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void AssignTextures(cITextureVisitor *visitor) = 0;
};

class cITexturedZone
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual void vfn_0x08() = 0;
	virtual int GetTextureMode() = 0; cITexturedZone *AsZone() { return this; }
	virtual uint32_t GetTextureCount() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1C() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void vfn_0x2C() = 0;
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void SetTexture(uint32_t texture) = 0;
	virtual void vfn_0x3C() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4C() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual void vfn_0x5C() = 0;
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6C() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7C() = 0;
	virtual void vfn_0x80() = 0;
	virtual void vfn_0x84() = 0;
	virtual void vfn_0x88() = 0;
	virtual void vfn_0x8C() = 0;
	virtual void vfn_0x90() = 0;
	virtual void vfn_0x94() = 0;
	virtual void vfn_0x98() = 0;
	virtual void vfn_0x9C() = 0;
	virtual void vfn_0xA0() = 0;
	virtual void vfn_0xA4() = 0;
	virtual void vfn_0xA8() = 0;
	virtual void vfn_0xAC() = 0;
	virtual void vfn_0xB0() = 0;
	virtual void vfn_0xB4() = 0;
	virtual void vfn_0xB8() = 0;
	virtual void vfn_0xBC() = 0;
	virtual void vfn_0xC0() = 0;
	virtual void vfn_0xC4() = 0;
	virtual void vfn_0xC8() = 0;
	virtual void vfn_0xCC() = 0;
	virtual void vfn_0xD0() = 0;
	virtual void vfn_0xD4() = 0;
	virtual void vfn_0xD8() = 0;
	virtual void vfn_0xDC() = 0;
	virtual void vfn_0xE0() = 0;
	virtual void vfn_0xE4() = 0;
	virtual void vfn_0xE8() = 0;
	virtual void vfn_0xEC() = 0;
	virtual void vfn_0xF0() = 0;
	virtual void vfn_0xF4() = 0;
	virtual void vfn_0xF8() = 0;
	virtual void vfn_0xFC() = 0;
	virtual void vfn_0x100() = 0;
	virtual void vfn_0x104() = 0;
	virtual void vfn_0x108() = 0;
	virtual void vfn_0x10C() = 0;
	virtual void vfn_0x110() = 0;
	virtual void vfn_0x114() = 0;
	virtual void vfn_0x118() = 0;
	virtual void vfn_0x11C() = 0;
	virtual void vfn_0x120() = 0;
	virtual void vfn_0x124() = 0;
	virtual void vfn_0x128() = 0;
	virtual void vfn_0x12C() = 0;
	virtual void vfn_0x130() = 0;
	virtual void vfn_0x134() = 0;
	virtual void vfn_0x138() = 0;
	virtual void vfn_0x13C() = 0;
	virtual void vfn_0x140() = 0;
	virtual void vfn_0x144() = 0;
	virtual void vfn_0x148() = 0;
	virtual void vfn_0x14C() = 0;
	virtual void vfn_0x150() = 0;
	virtual void vfn_0x154() = 0;
	virtual void vfn_0x158() = 0;
	virtual void vfn_0x15C() = 0;
	virtual void vfn_0x160() = 0;
	virtual void vfn_0x164() = 0;
	virtual void vfn_0x168() = 0;
	virtual void vfn_0x16C() = 0;
	virtual void vfn_0x170() = 0;
	virtual void vfn_0x174() = 0;
	virtual void SetTextures(const uint8_t *textures, uint32_t count) = 0;
};

// The texture part of the occupant; it reads its settings through the property part of the
// complete object, 0xD8 bytes in front of it.
class cTexturedZoneOccupantTextures : public cITextureSource, public cITexturedZone
{
public:
protected:
	uint8_t pad_0x08[0x20];
	const uint8_t *mTextureMap;
};

class cTexturedZoneOccupant : public cPropertyOwner, public cTexturedZoneOccupantTextures
{
public:
	virtual void AssignTextures(cITextureVisitor *visitor);
	uint8_t GetTexture(uint32_t index) const { return mTextureMap[index]; }
};

#pragma code_seg(".text$00687CA0")
void cTexturedZoneOccupant::AssignTextures(cITextureVisitor *visitor)
{
	cISCProperty *property = 0;
	if (GetTextureMode() == 2)
	{
		cIGZUnknown *found = GetProperty(0xC7C34B1A);
		if (found && found->QueryInterface(0x412CE496, (void **)&property))
		{
			SetTexture(GetTexture(property->GetTextureIndex()));
			property->Release();
		}
	}
	else
	{
		uint8_t *textures = new uint8_t[GetTextureCount()];
		for (uint8_t i = 0; i < GetTextureCount(); ++i)
		{
			cIGZUnknown *found = GetProperty(0xC7C34B1A + i);
			if (found && found->QueryInterface(0x412CE496, (void **)&property))
			{
				textures[i] = GetTexture(property->GetTextureIndex());
				property->Release();
			}
		}
		SetTextures(textures, GetTextureCount());
		delete[] textures;
	}
	visitor->Visit(AsZone());
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
