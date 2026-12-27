#include <algorithm>
#include <math.h>
#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define SLOT(n) virtual void vfn_##n();

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	float &operator[](int i) { return (&x)[i]; }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
};
// codegen-only: __forceinline on the constructors and setters of cS3DMatrix3 and cS3DTransform, because the
// original expands them; with plain inline bodies cl left them all as calls (tested in the first version of this file).
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	__forceinline void SetRotation(float angleX, float angleY, float angleZ)
	{
		float cosX = (float)cos(angleX);
		float sinX = (float)sin(angleX);
		float cosY = (float)cos(angleY);
		float sinY = (float)sin(angleY);
		float cosZ = (float)cos(angleZ);
		float sinZ = (float)sin(angleZ);
		float sinYcosX = sinY * cosX;
		float sinYsinX = sinY * sinX;
		rows[0].Set(cosZ * cosY, -(sinZ * cosY), sinY);
		rows[1].Set(sinYsinX * cosZ + sinZ * cosX, cosZ * cosX - sinYsinX * sinZ, -(cosY * sinX));
		rows[2].Set(sinZ * sinX - sinYcosX * cosZ, sinYcosX * sinZ + cosZ * sinX, cosY * cosX);
	}
};
struct cS3DTransform
{
	uint8_t changeCount;
	uint8_t changeFlags;
	cS3DMatrix3 rotation;                                        // +0x04
	cS3DVector3 position;                                        // +0x28
	float scale;                                                 // +0x34
	__forceinline cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
	void SetIdentity()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	__forceinline void SetRotation(float angleX, float angleY, float angleZ)
	{
		rotation.SetRotation(angleX, angleY, angleZ);
		changeFlags |= 4;
		++changeCount;
	}
	__forceinline void MirrorX()
	{
		rotation.rows[0] = -rotation.rows[0];
		changeFlags |= 4;
		++changeCount;
	}
	__forceinline void SetPosition(const cS3DVector3 &position_)
	{
		position = position_;
		changeFlags |= 1;
		++changeCount;
	}
};

struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t type_, uint32_t group_, uint32_t instance_) : type(type_), group(group_), instance(instance_) {}
};
class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISCPropertyHolder : public cIGZUnknown
{
public:
	virtual bool HasProperty(uint32_t id);                       // +0x0c
};
class cISCResExemplar : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18)
	virtual cISCPropertyHolder *AsISCPropertyHolder();           // +0x1c
};
class cIGZPersistResourceManager : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **object, uint32_t unknown, void *context);   // +0x0c
};
extern cIGZPersistResourceManager *DAT_00b45254;

class cISC4Occupant
{
public:
	SLOT(occ_0x00) SLOT(occ_0x04) SLOT(occ_0x08) SLOT(occ_0x0c) SLOT(occ_0x10) SLOT(occ_0x14) SLOT(occ_0x18) SLOT(occ_0x1c)
	virtual void GetPosition(cS3DVector3 *position);             // +0x20
};
class cISCResourceHolder                                         // second base at +0x20 of the network occupant
{
public:
	SLOT(res_0x00) SLOT(res_0x04) SLOT(res_0x08) SLOT(res_0x0c)
	virtual cISCResExemplar *GetExemplar();                      // +0x10
};
class cISTETerrain
{
public:
	SLOT(0x00) SLOT(0x04) SLOT(0x08) SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18) SLOT(0x1c)
	SLOT(0x20) SLOT(0x24) SLOT(0x28) SLOT(0x2c) SLOT(0x30) SLOT(0x34)
	virtual float GetAltitudeAtVertex(int x, int z);               // +0x38
	SLOT(0x3c) SLOT(0x40) SLOT(0x44) SLOT(0x48) SLOT(0x4c) SLOT(0x50) SLOT(0x54) SLOT(0x58) SLOT(0x5c)
	SLOT(0x60) SLOT(0x64) SLOT(0x68) SLOT(0x6c) SLOT(0x70) SLOT(0x74)
	virtual float GetWaterLevel(float x, float z);               // +0x78, 0x007449B0: water level at the nearest vertex
	SLOT(0x7c) SLOT(0x80) SLOT(0x84) SLOT(0x88) SLOT(0x8c) SLOT(0x90) SLOT(0x94) SLOT(0x98) SLOT(0x9c)
	SLOT(0xa0) SLOT(0xa4) SLOT(0xa8) SLOT(0xac) SLOT(0xb0) SLOT(0xb4) SLOT(0xb8) SLOT(0xbc)
	SLOT(0xc0) SLOT(0xc4) SLOT(0xc8) SLOT(0xcc) SLOT(0xd0) SLOT(0xd4) SLOT(0xd8) SLOT(0xdc)
	SLOT(0xe0) SLOT(0xe4) SLOT(0xe8) SLOT(0xec) SLOT(0xf0) SLOT(0xf4) SLOT(0xf8) SLOT(0xfc)
	SLOT(0x100) SLOT(0x104) SLOT(0x108) SLOT(0x10c) SLOT(0x110) SLOT(0x114) SLOT(0x118) SLOT(0x11c)
	SLOT(0x120) SLOT(0x124) SLOT(0x128) SLOT(0x12c) SLOT(0x130) SLOT(0x134) SLOT(0x138) SLOT(0x13c)
	SLOT(0x140) SLOT(0x144) SLOT(0x148)
	virtual bool GetWaterSurfaceDisplayState();                  // +0x14c
};
extern cISTETerrain *DAT_00b43cf4;
struct SC4ViewUtilities { char pad_0x00[0x1c]; float yaw; };          // +0x1c
extern SC4ViewUtilities *DAT_00b43dd8;
float GetViewAngle(int rotation);                                // 0x007F6CB0
uint32_t GetModelInstanceID(cISC4Occupant *occupant, int zoom, int rotation, int modelRotation, bool viewIndependent, int, int);   // 0x00497180

struct cModelMaterial
{
	uint8_t flags;                                               // bit 1 = translucent
	char pad_0x01[0xf];
	float alpha;                                                 // +0x10
};
class cIS3DModelInstance : public cIGZUnknown
{
public:
	SLOT(0x0c)
	virtual void SetOccupant(cISC4Occupant *occupant);           // +0x10
	SLOT(0x14) SLOT(0x18) SLOT(0x1c) SLOT(0x20)
	virtual void GetTransform(cS3DTransform &transform);         // +0x24
	virtual void SetTransform(const cS3DTransform &transform);   // +0x28
	SLOT(0x2c) SLOT(0x30) SLOT(0x34) SLOT(0x38)
	virtual void GetMaterial(cModelMaterial &material);          // +0x3c
	virtual void SetMaterial(const cModelMaterial &material);    // +0x40
};
class cS3DModel;
class cS3DModelInstanceRoot
{
public:
	SLOT(0x00)
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x20 - 4];
};
class cSC4NetworkOccupantModelInstance : public cS3DModelInstanceRoot, public virtual cIS3DModelInstance   // 0xe4 bytes
{
public:
	using cS3DModelInstanceRoot::AddRef;
	using cS3DModelInstanceRoot::Release;
	cSC4NetworkOccupantModelInstance();                          // 0x00614A30
	void *operator new(size_t size);                             // 0x00801B00
	bool Init(cIGZUnknown *model, int lod);                      // 0x00614890
	void Prelight();                                             // 0x00614350
	void DrapeOnPlanes(uint32_t rotation, bool flip, const cS3DVector3 &planeA, const cS3DVector3 &planeB, const cS3DVector3 &origin, bool otherDiagonal);   // 0x00614A90
	void Update(bool rebuild);                                   // 0x00616800
	void ClipToBox(const cS3DVector3 &low, const cS3DVector3 &high, bool);   // 0x00618B00
	char pad_0x24[0xe0 - 0x24];
};

class cISC4NetworkOccupant
{
public:
	SLOT(0x00) SLOT(0x04) SLOT(0x08) SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18) SLOT(0x1c)
	virtual bool HasNetworkFlag(uint32_t flag);                  // +0x20
	SLOT(0x24) SLOT(0x28) SLOT(0x2c) SLOT(0x30) SLOT(0x34) SLOT(0x38) SLOT(0x3c)
	SLOT(0x40) SLOT(0x44) SLOT(0x48) SLOT(0x4c) SLOT(0x50) SLOT(0x54) SLOT(0x58) SLOT(0x5c)
	virtual uint8_t GetRotation();                               // +0x60
	virtual bool GetFlip();                                      // +0x64
	SLOT(0x68) SLOT(0x6c) SLOT(0x70) SLOT(0x74) SLOT(0x78) SLOT(0x7c) SLOT(0x80)
	virtual void GetModelInstances(int zoom, int rotation, cIS3DModelInstance **instances, int maxCount, int &count);   // +0x84
	SLOT(0x88) SLOT(0x8c) SLOT(0x90) SLOT(0x94) SLOT(0x98) SLOT(0x9c)
	SLOT(0xa0) SLOT(0xa4) SLOT(0xa8) SLOT(0xac) SLOT(0xb0) SLOT(0xb4) SLOT(0xb8) SLOT(0xbc)
	SLOT(0xc0) SLOT(0xc4) SLOT(0xc8) SLOT(0xcc) SLOT(0xd0) SLOT(0xd4) SLOT(0xd8) SLOT(0xdc)
	SLOT(0xe0) SLOT(0xe4) SLOT(0xe8)
	virtual void GetOccupiedCell(uint32_t &x, uint32_t &z);              // +0xec
	SLOT(0xf0) SLOT(0xf4) SLOT(0xf8) SLOT(0xfc)
	SLOT(0x100) SLOT(0x104) SLOT(0x108) SLOT(0x10c) SLOT(0x110) SLOT(0x114) SLOT(0x118) SLOT(0x11c)
	SLOT(0x120) SLOT(0x124) SLOT(0x128) SLOT(0x12c) SLOT(0x130) SLOT(0x134) SLOT(0x138) SLOT(0x13c)
	SLOT(0x140)
	virtual void vfn_0x144(cIS3DModelInstance *instance);   // +0x144
};
class cSC4Occupant : public cISC4Occupant { char pad_0x08[0x20 - 8]; };   // TODO(layout): its other bases
class cSC4NetworkOccupant : public cISC4NetworkOccupant, public cSC4Occupant, public cISCResourceHolder
{
public:
	virtual void GetModelInstances(int zoom, int rotation, cIS3DModelInstance **instances, int maxCount, int &count);   // 0x0061AF90

	char pad_0x24[0xab - 0x24];
	uint8_t opacity;                                             // +0xab
	char pad_0xac[0x164 - 0xac];
	int field_0x164;
	float field_0x168;
	float field_0x16c;
	char pad_0x170[0x178 - 0x170];
};
class cSC4NetworkOccupantWithPreBuiltModel : public cSC4NetworkOccupant
{
public:
	virtual void GetModelInstances(int zoom, int rotation, cIS3DModelInstance **instances, int maxCount, int &count);
	void UpdateShadow(bool force);                               // 0x0061E340

	cS3DVector3 modelOffset;                                     // +0x178
	cS3DVector3 planeA;                                          // +0x184
	cS3DVector3 planeB;                                          // +0x190
	uint32_t secondaryModelID;                                   // +0x19c
	float secondaryAngle;                                        // +0x1a0
	cS3DVector3 secondaryOffset;                                 // +0x1a4
	char pad_0x1b0[0x1c0 - 0x1b0];
	signed char lastZoom;                                        // +0x1c0
	cRZAutoRefCount<cIS3DModelInstance> mModel;                  // +0x1c4
	cRZAutoRefCount<cIS3DModelInstance> mSecondaryModel;         // +0x1c8
};

#pragma code_seg(".text$0061E8A0")
void cSC4NetworkOccupantWithPreBuiltModel::GetModelInstances(int zoom, int rotation, cIS3DModelInstance **instances, int maxCount, int &count)
{
    cSC4NetworkOccupant::GetModelInstances(zoom, rotation, instances, maxCount, count);
    cISCResExemplar *exemplar = GetExemplar();
    if (exemplar)
    {
        cGZPersistResourceKey key(0x5ad0e817, 0xbadb57f1, 0);
        cISCPropertyHolder *properties = exemplar->AsISCPropertyHolder();
        bool viewIndependent = !properties->HasProperty(0x27812821);
        int modelRotation = GetRotation();
        key.instance = GetModelInstanceID(this, zoom, rotation, modelRotation, viewIndependent, 0, 0);
        if (!key.instance)
            return;
        bool keepLighting = properties->HasProperty(0x6a845768);
        cIGZUnknown *model;
        if (DAT_00b45254->GetResource(key, 0x9ad0e7e3, (void **)&model, 0, 0))
        {
            cRZAutoRefCount<cSC4NetworkOccupantModelInstance> instance(new cSC4NetworkOccupantModelInstance);
            if (instance && instance->Init(model, 0))
            {
                cS3DTransform transform;
                instance->GetTransform(transform);
                cS3DVector3 position;
                GetPosition(&position);
                float angle = viewIndependent ? GetViewAngle(modelRotation) : -DAT_00b43dd8->yaw;
                transform.SetRotation(0.0f, angle, 0.0f);
                if (GetFlip())
                    transform.MirrorX();
                position.x += modelOffset.x;
                position.y += modelOffset.y;
                position.z += modelOffset.z;
                transform.SetPosition(position);
                instance->SetTransform(transform);
                if (HasNetworkFlag(0x40000))
                {
                    cISTETerrain *terrain = DAT_00b43cf4;
                    uint32_t x, z;
                    GetOccupiedCell(x, z);
                    float lowest;
                    if (terrain->GetWaterSurfaceDisplayState())
                    {
                        float left = (float)(x * 16);
                        float right = left + 16.0f;
                        float top = (float)(z * 16);
                        float bottom = top + 16.0f;
                        float height0 = terrain->GetWaterLevel(left, top);
                        float height1 = terrain->GetWaterLevel(right, top);
                        float height2 = terrain->GetWaterLevel(right, bottom);
                        float height3 = terrain->GetWaterLevel(left, bottom);
                        lowest = std::min(std::min(height0, height1), std::min(height2, height3));
                    }
                    else
                    {
                        float height0 = terrain->GetAltitudeAtVertex(x, z);
                        float height1 = terrain->GetAltitudeAtVertex(x + 1, z);
                        float height2 = terrain->GetAltitudeAtVertex(x + 1, z + 1);
                        float height3 = terrain->GetAltitudeAtVertex(x, z + 1);
                        lowest = std::min(std::min(height0, height1), std::min(height2, height3));
                    }
                    cS3DVector3 low(-3.4028235e38f, lowest - position.y, -3.4028235e38f);
                    cS3DVector3 high(3.4028235e38f, 3.4028235e38f, 3.4028235e38f);
                    instance->ClipToBox(low, high, true);
                    if (!keepLighting)
                    {
                        instance->Prelight();
                        instance->Update(GetFlip());
                    }
                }
                else if (!keepLighting)
                {
                    cS3DVector3 origin(0.0f, 0.0f, 0.0f);
                    if (field_0x164)
                    {
                        // the original calls these three and does not use the results
                        GetFlip();
                        GetRotation();
                        GetRotation();
                        origin.x = -field_0x168;
                        origin.z = -field_0x16c;
                    }
                    instance->Prelight();
                    instance->DrapeOnPlanes(GetRotation(), GetFlip(), planeA, planeB, origin, HasNetworkFlag(0x1000000));
                    instance->Update(GetFlip());
                }
                if (opacity != 0xff)
                {
                    cModelMaterial material;
                    instance->GetMaterial(material);
                    material.flags |= 2;
                    material.alpha = opacity * (1.0f / 255.0f);
                    instance->SetMaterial(material);
                }
                instance->SetOccupant(this);
                instance->AddRef();
                instances[count] = instance.p;
                ++count;
                vfn_0x144(instance.p);
                mModel = instance.p;
            }
            else
            {
                mModel = 0;
            }
            model->Release();
            model = 0;
        }
        if (secondaryModelID)
        {
            key.instance = secondaryModelID;
            if (DAT_00b45254->GetResource(key, 0x9ad0e7e3, (void **)&model, 0, 0))
            {
                cRZAutoRefCount<cSC4NetworkOccupantModelInstance> instance(new cSC4NetworkOccupantModelInstance);
                if (instance && instance->Init(model, 0))
                {
                    cS3DTransform transform;
                    instance->GetTransform(transform);
                    cS3DVector3 position;
                    GetPosition(&position);
                    float angle = viewIndependent ? GetViewAngle(modelRotation) : -DAT_00b43dd8->yaw;
                    transform.SetRotation(0.0f, angle + secondaryAngle, 0.0f);
                    if (GetFlip())
                        transform.MirrorX();
                    position.x += secondaryOffset.x + modelOffset.x;
                    position.y += secondaryOffset.y + modelOffset.y;
                    position.z += secondaryOffset.z + modelOffset.z;
                    transform.SetPosition(position);
                    instance->SetTransform(transform);
                    if (!keepLighting)
                    {
                        instance->Prelight();
                        instance->Update(GetFlip());
                    }
                    instance->SetOccupant(this);
                    if (opacity != 0xff)
                    {
                        cModelMaterial material;
                        instance->GetMaterial(material);
                        material.flags |= 2;
                        material.alpha = opacity * (1.0f / 255.0f);
                        instance->SetMaterial(material);
                    }
                    instance->AddRef();
                    instances[count] = instance.p;
                    ++count;
                    mSecondaryModel = instance.p;
                }
                else
                {
                    mSecondaryModel = 0;
                }
                model->Release();
                model = 0;
            }
        }
    }
    if (zoom != lastZoom)
    {
        UpdateShadow(true);
        lastZoom = zoom;
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
