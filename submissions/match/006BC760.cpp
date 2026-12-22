typedef unsigned int uint32_t;

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cS3DVector3
{
	float x, y, z;
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
};
class cISC4Occupant;
class cISCPropertyHolder : public cIGZUnknown
{
};
class cSC4OccupantBase
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual cISC4Occupant *AsOccupant();   // +0x14
};
class cISC4Occupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void SetPosition(const cS3DVector3 *position);   // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void SetVisibility(int mode);                    // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40();
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void SetOccupantFlags(int flags);                // +0x74
	char pad_0x04[0x1c - 4];
};
class cIPropertyOwner
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void SetPropertyHolder(cISCPropertyHolder *holder);   // +0x0c
	char pad_0x04[0x44 - 4];
};
class cSC4LandfillOccupant : public cSC4OccupantBase, public cISC4Occupant, public cIPropertyOwner
{
public:
	cSC4LandfillOccupant(int texture, int rotation);   // 0x00477270
	void *operator new(unsigned size);                 // 0x00477320
	bool isEmpty;                                      // +0x64
};
class cIGZPersistResourceManager : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **ppvObj, uint32_t a, void *b);   // +0x0c
};
extern cIGZPersistResourceManager *gResourceManager;   // 0x00B43CA8
extern int gEmptyLandfillTexture;                      // 0x00B0D2D4

class cISC4OccupantManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual bool InsertOccupant(cISC4Occupant *occupant, int flags);   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual bool GetOccupantByType(cIGZUnknown **occupant, int cellX, int cellZ, uint32_t type);   // +0x84
};
class cISC4LotManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void SetCellFilled(int cellX, int cellZ, int filled);   // +0xc8
};
class cISC4City : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108();
	virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118();
	virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138();
	virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
	virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158();
	virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168();
	virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void vfn_0x17c(); virtual void vfn_0x180();
	virtual void CellToPosition(int cellX, int cellZ, float *x, float *z);   // +0x184
};
class cISTETerrain : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);   // +0x34
};

class cSC4LandfillZone
{
public:
	bool CreateLandfillOccupant(int cellX, int cellZ, int texture, int rotation);
	void RemoveLandfillTile(int cellX, int cellZ);   // 0x006BC630
	void MarkCellEmpty(int cellX, int cellZ);        // 0x006BA470
	char pad_0x00[0x5c];
	cISC4City *city;                         // +0x5c
	cISTETerrain *terrain;                   // +0x60
	cISC4LotManager *lotManager;             // +0x64
	cISC4OccupantManager *occupantManager;   // +0x68
};

#pragma code_seg(".text$006BC760")
bool cSC4LandfillZone::CreateLandfillOccupant(int cellX, int cellZ, int texture, int rotation)
{
	bool result;
	cSC4LandfillOccupant *occupant = 0;
	RemoveLandfillTile(cellX, cellZ);
	if (texture == gEmptyLandfillTexture)
	{
		cIGZUnknown *existing = 0;
		if (occupantManager->GetOccupantByType(&existing, cellX, cellZ, 0x497f6d9d))
		{
			existing->Release();
			result = true;
		}
		else
		{
			MarkCellEmpty(cellX, cellZ);
			result = true;
		}
	}
	else
	{
		cISCPropertyHolder *exemplar = 0;
		cGZPersistResourceKey key;
		key.type = 0x6534284a;
		key.group = 0x7bddf1c;
		key.instance = texture;
		gResourceManager->GetResource(key, 0xa52160f5, (void **)&exemplar, 0, 0);
		if (exemplar)
		{
			occupant = new cSC4LandfillOccupant(texture, rotation);
			occupant->AddRef();
			occupant->SetPropertyHolder(exemplar);
			occupant->SetOccupantFlags(4);
			if (gEmptyLandfillTexture != texture)
			{
				occupant->SetVisibility(2);
				lotManager->SetCellFilled(cellX, cellZ, 1);
				occupant->isEmpty = false;
			}
			else
			{
				occupant->SetVisibility(1);
				lotManager->SetCellFilled(cellX, cellZ, 0);
				occupant->isEmpty = true;
				MarkCellEmpty(cellX, cellZ);
			}
			cS3DVector3 position;
			city->CellToPosition(cellX, cellZ, &position.x, &position.z);
			position.y = terrain->GetAltitude(position.x, position.z);
			occupant->SetPosition(&position);
			occupant->Init();
			occupant->Release();
			exemplar->Release();
		}
		result = occupantManager->InsertOccupant(occupant->AsOccupant(), 0);
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
