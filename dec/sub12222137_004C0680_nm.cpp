#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include <vector>
#include <hash_set>
#include <algorithm>
#include "gzcom.h"
#include "cRZString.h"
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

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3 &operator=(const cS3DVector3 &other)
	{
		x = other.x;
		y = other.y;
		z = other.z;
		return *this;
	}
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey() : type(0), group(0), instance(0) {}
};
class cISCPropertyHolder;

// An object of a lot configuration.
struct cLotConfigObject
{
	uint8_t type;
	uint8_t flags;
	uint8_t orientation;
	cS3DVector3 position;             // +0x04
	char pad_0x10[0x18];
	std::vector<uint32_t> buildings;  // +0x28
};
typedef std::hash_set<uint32_t> tBuildingSet;
class cISC4LotConfiguration
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetSize(uint32_t &width, uint32_t &depth);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual std::vector<cLotConfigObject> &GetObjects();   // +0x5C
	virtual cLotConfigObject *GetBuildingObject();   // +0x60
};
class cISC4LotConfigurationManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual cISC4LotConfiguration *GetLotConfiguration(uint32_t lotID);   // +0x20
};
class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual float GetCellSize();   // +0x18
};
class cISC4BuildingSelector
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual bool GetBuildingKey(uint32_t building, cGZPersistResourceKey &key);   // +0x38
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void AddFamily(tBuildingSet &buildings, uint32_t family);   // +0x4C
};
class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();   // +0x18
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool IsOccupantGroup(uint32_t group);   // +0x58
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70();
	virtual void SetOccupantFlags(uint32_t flags);   // +0x74
};
class cISC4PreviewOccupant : public cIGZUnknown
{
public:
	virtual cISC4Occupant *AsOccupant();   // +0x0C
};
class cISC4PropManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual bool HasProp(uint32_t prop);   // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual bool CreateProp(uint32_t prop, cISC4PreviewOccupant **occupant);   // +0x3C
	virtual bool CreateBuilding(const cGZPersistResourceKey &key, void **occupant);   // +0x40
};
class cISC4PoliceSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual bool GetCoverage(cISC4Occupant *occupant, const float &funding, float &strength, float &radius);   // +0x50
	virtual void vfn_0x54();
	virtual bool IsStation(cISC4Occupant *occupant);   // +0x58
};
class cISC4FireSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool IsStation(cISC4Occupant *occupant);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50();
	virtual bool GetCoverage(cISC4Occupant *occupant, const float &funding, float &strength, float &radius);   // +0x54
};
class cISC4CivicSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0();
	virtual bool GetCoverage(cISC4Occupant *occupant, const float &funding, float &strength, float &radius);   // +0xB4
};
class cSC4CoverageOverlay
{
public:
	void SetCategories(uint32_t categories);   // 0x007D1D10
	void Update();                             // 0x007D20E0
};
class cISC4View3DWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0();
	virtual cSC4CoverageOverlay *GetCoverageOverlay();   // +0xC4
};
class cISC4LandfillSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual int GetLevel(uint32_t type);   // +0x80
};
struct cGZBufferFormat
{
	int format;
	int bitsPerPixel;
	cGZBufferFormat(int newFormat, int bits) : format(newFormat), bitsPerPixel(bits) {}
	cGZBufferFormat(const cGZBufferFormat &other) : format(other.format), bitsPerPixel(other.bitsPerPixel) {}
};
class cIGZBuffer : public cIGZUnknown
{
public:
	virtual bool Init(uint32_t width, uint32_t height, cGZBufferFormat format);   // +0x0C
	virtual void Shutdown();   // +0x10
	virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);   // +0x18
	virtual void Unlock(uint32_t flags);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void Clear(uint32_t color, int flags);   // +0x48
	virtual void FillRect(uint32_t color, uint32_t left, uint32_t top, uint32_t right, uint32_t bottom, int flags);   // +0x4C
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void *GetPixels();   // +0x88
};
class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual bool CreateBuffer(void **buffer);   // +0x0C
};
class cSC4Material
{
public:
	uint32_t AddRef();
	uint32_t Release();
};
struct cSC4TextureDescription
{
	int kind;
	int levels;
	uint32_t width;
	uint32_t height;
	int unused10;
	int format;
	int count;
	void **pixels;
};
class cISC4TextureFactory : public cIGZUnknown
{
public:
	virtual void vfn_0x0C();
	virtual void CreateTexture(const cSC4TextureDescription &description, void **material);   // +0x10
};
class cIGZFrameWork : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t service, uint32_t iid, void **object);   // +0x14
};
cIGZFrameWork *RZGetFramework();

class cTextureFactoryPtr
{
public:
	cTextureFactoryPtr() : p(0)
	{
		cIGZFrameWork *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0x1ac0e11a, 0xfac0e219, (void **)&p);
	}
	~cTextureFactoryPtr();
	cISC4TextureFactory *operator->() const { return p; }
private:
	cISC4TextureFactory *p;
};
struct cPreviewMaterialValue
{
	cPreviewMaterialValue();   // 0x0048EEF0
	uint8_t kind;
	char pad_0x01[0xF];
	float value;
};
struct cPreviewProp
{
	uint8_t orientation;
	cS3DVector3 position;
	cISC4PreviewOccupant *occupant;
};
class cPreviewPropList
{
public:
	void Add(const cPreviewProp &prop);   // 0x004BFED0
private:
	char pad_0x00[0x10];
};

extern cISC4PropManager *DAT_00b43d10;
extern cISTETerrain *DAT_00b43cf4;
extern cISC4CivicSimulator *DAT_00b43da4;
extern cISC4FireSimulator *DAT_00b43d78;
extern cISC4PoliceSimulator *DAT_00b43d98;
extern cISC4LandfillSimulator *DAT_00b43da8;
extern cIGZGraphicSystem *DAT_00b43c9c;

void SetPropertyValue(cISCPropertyHolder *properties, uint32_t property, int value);          // 0x005FE210
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t property, uint32_t &value);    // 0x005FD480
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t property, bool &value);        // 0x005FD390
bool GetPropertyValue(cISCPropertyHolder *properties, uint32_t property, uint8_t &value);     // 0x005FD3C0

class cSC4ViewInputControlPlaceLot
{
public:
	void CreatePreview();
private:
	void SetMaterialValue(void *materials, const cPreviewMaterialValue &value, int index);   // 0x004BE180

	char pad_0x00[0x1C];
	cISC4View3DWin *mpView;                               // +0x1C
	char pad_0x20[0x10];
	uint32_t mLotID;                                      // +0x30
	char pad_0x34[0x18];
	cISC4LotConfigurationManager *mpLotConfigurations;    // +0x4C
	char pad_0x50[0x18];
	cISC4BuildingSelector *mpBuildings;                   // +0x68
	char pad_0x6C[0x1C];
	char mMaterials[0x28];                                // +0x88
	cRZString mInactiveEffect;                            // +0xB0
	cRZString mBuildingEffect;                            // +0xC4
	char pad_0xD8[0xC];
	cRZAutoRefCount<cISC4PreviewOccupant> mBuilding;      // +0xE4
	char pad_0xE8[0x18];
	cRZAutoRefCount<cSC4Material> mFootprint;             // +0x100
	float mFootprintSize;                                 // +0x104
	uint8_t mBuildingOrientation;                         // +0x108
	cS3DVector3 mBuildingPosition;                        // +0x10C
	char pad_0x118[4];
	float mStrength;                                      // +0x11C
	float mRadius;                                        // +0x120
	uint32_t mCoverageCategories;                         // +0x124
	char pad_0x128[0x18];
	int mCursorKind;                                      // +0x140
	cPreviewPropList mProps;                              // +0x144
	int mMaxCount;                                        // +0x154
};

#pragma code_seg(".text$004C0680")
// Creates the preview model of the lot's building, of its props, and the texture that shows the lot's footprint.
void cSC4ViewInputControlPlaceLot::CreatePreview()
{
	cISC4LotConfiguration *configuration = mpLotConfigurations->GetLotConfiguration(mLotID);
	cISC4PropManager *propManager = DAT_00b43d10;
	if (!configuration)
		return;
	cISTETerrain *terrain = DAT_00b43cf4;
	uint32_t width, depth;
	configuration->GetSize(width, depth);
	if (!mBuilding)
	{
		tBuildingSet buildings;
		cGZPersistResourceKey key;
		cLotConfigObject *object = configuration->GetBuildingObject();
		if (object)
		{
			mBuildingOrientation = object->orientation;
			mBuildingPosition = object->position;
			mBuildingPosition.x -= terrain->GetCellSize() * width * 0.5f;
			mBuildingPosition.z -= terrain->GetCellSize() * depth * 0.5f;
			for (std::vector<uint32_t>::iterator it = object->buildings.begin(); it != object->buildings.end(); ++it)
				mpBuildings->AddFamily(buildings, *it);
			if (!buildings.empty() && mpBuildings->GetBuildingKey(*buildings.begin(), key))
			{
				if (propManager->CreateBuilding(key, mBuilding.AsPPVoid()))
				{
					// (the original loads all three simulators here, before the occupant is asked for)
					cISC4FireSimulator *fire = DAT_00b43d78;
					cISC4CivicSimulator *civic = DAT_00b43da4;
					cISC4PoliceSimulator *police = DAT_00b43d98;
					cISC4Occupant *occupant = mBuilding->AsOccupant();
					occupant->SetOccupantFlags(0x10);
					SetPropertyValue(occupant->AsPropertyHolder(), 0x029244db, 1);
					SetPropertyValue(occupant->AsPropertyHolder(), 0x29f013e6, 1);
					cPreviewMaterialValue transparency;
					transparency.kind = 2;
					transparency.value = 0.0f;
					SetMaterialValue(mMaterials, transparency, 0);
					mCoverageCategories = 0;
					cISCPropertyHolder *properties = occupant->AsPropertyHolder();
					if (police->IsStation(occupant))
					{
						mCoverageCategories |= 1;
						float funding = 0.5f;
						if (!police->GetCoverage(occupant, funding, mStrength, mRadius))
							mRadius = 32.0f;
						mBuildingEffect = "PlopMode_Police_Plop";
						mInactiveEffect = "PlopMode_Police_Inactive";
					}
					if (fire->IsStation(occupant))
					{
						mCoverageCategories |= 2;
						float funding = 0.5f;
						if (!fire->GetCoverage(occupant, funding, mStrength, mRadius))
							mRadius = 32.0f;
						mBuildingEffect = "PlopMode_Fire_Plop";
						mInactiveEffect = "PlopMode_Fire_Inactive";
					}
					uint32_t capacity;
					if (GetPropertyValue(properties, 0x091b42a2, capacity))
					{
						mCoverageCategories |= 4;
						float funding = 0.7f;
						if (!civic->GetCoverage(occupant, funding, mStrength, mRadius))
							mRadius = 32.0f;
						mBuildingEffect = "PlopMode_Health_Plop";
						mInactiveEffect = "PlopMode_Health_Inactive";
					}
					if (GetPropertyValue(properties, 0x691b42b3, capacity))
					{
						mCoverageCategories |= 8;
						float funding = 0.7f;
						if (!civic->GetCoverage(occupant, funding, mStrength, mRadius))
							mRadius = 32.0f;
						mBuildingEffect = "PlopMode_Education_Plop";
						mInactiveEffect = "PlopMode_Education_Inactive";
					}
					mpView->GetCoverageOverlay()->SetCategories(mCoverageCategories);
					mpView->GetCoverageOverlay()->Update();
					if (occupant->IsOccupantGroup(0x1401))
						mCursorKind = 0x0a;
					else if (occupant->IsOccupantGroup(0x1302))
						mCursorKind = 0xf2;
					mMaxCount = 1000;
					uint32_t reward;
					bool isUnique;
					if (GetPropertyValue(properties, 0xea2e078b, reward) || (GetPropertyValue(properties, 0xea3209f8, isUnique) && isUnique))
						mMaxCount = 1;
					uint8_t landfillType;
					if (GetPropertyValue(properties, 0x0bd86fd3, landfillType))
						mMaxCount = 16 - DAT_00b43da8->GetLevel(landfillType);
				}
			}
		}
	}
	// (the original keeps the vector's address in a stack slot over the loop)
	std::vector<cLotConfigObject> &objects = configuration->GetObjects();
	for (std::vector<cLotConfigObject>::iterator it = objects.begin(); it != objects.end(); ++it)
	{
		if (it->type == 1 && !(it->flags & 1) && it->buildings.size() == 1)
		{
			uint32_t propID = it->buildings[0];
			if (propManager->HasProp(propID))
			{
				cISC4PreviewOccupant *prop = 0;
				if (propManager->CreateProp(propID, &prop))
				{
					bool isShown = false;
					cISC4Occupant *occupant = prop->AsOccupant();
					occupant->SetOccupantFlags(0x10);
					GetPropertyValue(occupant->AsPropertyHolder(), 0x4a89fcf3, isShown);
					if (isShown)
					{
						SetPropertyValue(occupant->AsPropertyHolder(), 0x029244db, 1);
						SetPropertyValue(occupant->AsPropertyHolder(), 0x29f013e6, 1);
						cPreviewProp preview;
						preview.orientation = it->orientation;
						preview.position = it->position;
						preview.position.x -= terrain->GetCellSize() * width * 0.5f;
						preview.position.z -= terrain->GetCellSize() * depth * 0.5f;
						preview.occupant = prop;
						prop->AddRef();
						mProps.Add(preview);
					}
					prop->Release();
				}
			}
		}
	}
	if (!mFootprint)
	{
		cRZAutoRefCount<cIGZBuffer> buffer;
		if (DAT_00b43c9c->CreateBuffer(buffer.AsPPVoid()))
		{
			// (the original reads the terrain global again here, before GetSize)
			cISTETerrain *footprintTerrain = DAT_00b43cf4;
			uint32_t lotWidth, lotDepth;
			configuration->GetSize(lotWidth, lotDepth);
			lotWidth = (uint32_t)(footprintTerrain->GetCellSize() * lotWidth);
			lotDepth = (uint32_t)(footprintTerrain->GetCellSize() * lotDepth);
			uint32_t longest = std::max(lotWidth, lotDepth);
			uint32_t size;
			// (converted before the divisions, stored once after both branches)
			float footprintSize;
			if (longest > 0x100)
			{
				footprintSize = (float)longest;
				lotWidth = (lotWidth << 8) / longest;
				lotDepth = (lotDepth << 8) / longest;
				size = 0x100;
			}
			else
			{
				if (longest <= 0x10)
					size = 0x10;
				else if (longest <= 0x20)
					size = 0x20;
				else if (longest <= 0x40)
					size = 0x40;
				else if (longest <= 0x80)
					size = 0x80;
				else
					size = 0x100;
				footprintSize = (float)size;
			}
			mFootprintSize = footprintSize;
			uint32_t left = (size - lotWidth) / 2;
			uint32_t top = (size - lotDepth) / 2;
			if (buffer->Init(size, size, cGZBufferFormat(9, 32)))
			{
				if (buffer->Lock(0x8001))
				{
					buffer->Clear(0, 0);
					buffer->FillRect(0xffffffff, left, top, size - left, size - top, 0);
					left += 2;
					top += 2;
					buffer->FillRect(0xaaffffff, left, top, size - left, size - top, 0);
					buffer->Unlock(0x8001);
				}
				if (buffer->Lock(0x8040))
				{
					void *pixels = buffer->GetPixels();
					cTextureFactoryPtr textureFactory;
					cSC4TextureDescription description;
					description.kind = 1;
					description.levels = 1;
					description.width = size;
					description.height = size;
					description.format = 3;
					description.count = 1;
					description.pixels = &pixels;
					textureFactory->CreateTexture(description, mFootprint.AsPPVoid());
					buffer->Unlock(0x8040);
				}
				buffer->Shutdown();
				buffer = 0;
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004C0680
