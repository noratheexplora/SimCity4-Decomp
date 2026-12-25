// cSC4DispatchVehicleView::TrackOccupant (Mac name), 0x0046F240; the other names are inferred.
// Adds a vehicle to the view: what is drawn above it (image, icon or 3D arrow) depends on its type. Returns its id, 0 when
// the limit of the type is reached.
#include <math.h>
#include <set>
#include <map>
#include "cRZString.h"
#include "cRZAutoRefCount.h"
#pragma intrinsic(fabs)
class cISC4Occupant : public cIGZUnknown
{
public:
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual uint32_t GetType();                                 // +0x1c
};
class cISC4VehicleOccupant : public cIGZUnknown                 // interface 0xa9b40f05
{
public:
    virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual void SetFlag(uint32_t flag, bool on);               // +0x78
};

extern float DAT_00b21600;                  // fill value of an unset vector component
struct cS3DVector3
{
    float x, y, z;
    cS3DVector3() : x(DAT_00b21600), y(DAT_00b21600), z(DAT_00b21600) {}
};
struct cS3DBoundingBox
{
    float minX, minY, minZ, maxX, maxY, maxZ;
    cS3DBoundingBox();                      // 0x00466E10
};
struct cModelDrawState
{
    uint8_t flags;
    float red, green, blue, alpha;
};
class cISC4ModelInstance
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void SetOccupant(cISC4Occupant *occupant);          // +0x10
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void GetBoundingBox(cS3DBoundingBox &box);          // +0x20
    virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual void vfn_0x38(int);                                 // +0x38
    virtual void GetDrawState(cModelDrawState &state);          // +0x3c
    virtual void SetDrawState(const cModelDrawState &state);    // +0x40
};
class cISC4AnimatedModel : public virtual cIGZUnknown
{
public:
    virtual cISC4ModelInstance *GetInstance();                  // +0x00
    virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void SetZoomAndRotation(int zoom, int rotation);    // +0x20
    virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void SetScale(float scale);                         // +0x38
};
   // 0x004201D0

class cS3DModelProcessor                    // 0x40 bytes
{
public:
    cS3DModelProcessor();                   // 0x00803060
    static void *operator new(size_t size); // 0x005E55E0
    static void operator delete(void *memory);
    void SetModel(cIGZUnknown *model);      // 0x008038D0
    char pad_0x00[0x40];
};
struct cGZPersistResourceKey
{
    uint32_t type, group, instance;
    cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
bool GetAnimatedModelFromResourceKey(const cGZPersistResourceKey &key, cISC4AnimatedModel **model); // 0x007FEDE0

class cS3DCamera
{
public:
    void GetZoomAndRotation(int &zoom, int &rotation);          // 0x007F66A0
};
extern cS3DCamera *DAT_00b43dd8;
static uint32_t DAT_00b215fc = 0;           // id of the last vehicle; static: read before the store to count[type]

struct cRZRect
{
    int left, top, right, bottom;
    cRZRect() {}
    cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
    cRZRect(const cRZRect &o) : left(o.left), top(o.top), right(o.right), bottom(o.bottom) {}
};
struct sIconVertex { float x, y, z, u, v; };

struct sDispatchVehicle                     // 0x110 bytes
{
    sDispatchVehicle();                     // 0x0046C5A0

    uint32_t id;
    uint32_t type;                          // +0x04, also the key
    cISC4Occupant *occupant;                // +0x08
    void *texture;                          // +0x0c
    uint32_t imageId;                       // +0x10
    uint32_t iconId;                        // +0x14
    cRZString iconName;                     // +0x18
    uint32_t color;                         // +0x2c
    sIconVertex iconVertices[4];            // +0x30
    sIconVertex vertices[4];                // +0x80
    float width;                            // +0xd0
    float height;                           // +0xd4
    cRZRect screenRect;                     // +0xd8
    cS3DVector3 position;                   // +0xe8
    uint32_t iconState;                     // +0xf4
    float alpha;                            // +0xf8
    uint32_t flags;                         // +0xfc
    cRZAutoRefCount<cISC4AnimatedModel> model;                  // +0x100
    float field_0x104;
    float field_0x108;
    cS3DModelProcessor *processor;          // +0x10c
};
class cSC4DispatchVehicleView
{
public:
    typedef std::multimap<uint8_t, sDispatchVehicle> VehicleMap;
    uint32_t TrackOccupant(cISC4Occupant *occupant, uint32_t type, uint32_t imageId, const cIGZString *iconName);
    void UpdateVertices(sDispatchVehicle &vehicle);             // 0x0046C8B0
    void Sort(cISC4Occupant *occupant);                         // 0x0046C600

    char pad_0x00[0x2c];
    uint32_t colors[7];                     // +0x2c
    VehicleMap vehicles;                    // +0x48
    std::set<int> hidden;                   // +0x54
    uint32_t maxCount[7];                   // +0x60
    uint32_t count[7];                      // +0x7c
};
#pragma code_seg(".text$0046F240")
uint32_t cSC4DispatchVehicleView::TrackOccupant(cISC4Occupant *occupant, uint32_t type, uint32_t imageId, const cIGZString *iconName)
{
    if (occupant != 0)
    {
        if (maxCount[type] > 0 && count[type] >= maxCount[type])
            return 0;

        sDispatchVehicle vehicle;
        vehicle.type = type;
        vehicle.occupant = occupant;
        vehicle.texture = 0;
        vehicle.iconId = 0;
        vehicle.imageId = 0;
        vehicle.color = 0;
        vehicle.iconState = 0;
        vehicle.field_0x104 = 0.0f;
        vehicle.field_0x108 = 1.0f;
        vehicle.screenRect = cRZRect(0, 0, 0, 0);
        vehicle.processor = 0;
        vehicle.alpha = 0.0f;
        vehicle.flags = 0x28;
        switch (type)
        {
        case 0:
            vehicle.imageId = imageId;
            vehicle.color = colors[0];
            vehicle.flags |= 0x02;
            break;
        case 1:
            vehicle.imageId = imageId;
            vehicle.color = colors[1];
            vehicle.flags |= 0x02;
            break;
        case 3:
            if (iconName != 0)
            {
                vehicle.iconName.Copy(*iconName);
                vehicle.iconId = 0;
            }
            else
                vehicle.iconId = imageId;
            vehicle.color = colors[2];
            vehicle.flags |= 0x02;
            vehicle.alpha = 1.0f;
            vehicle.flags &= ~0x08;
            break;
        case 4:
            if (iconName != 0)
            {
                vehicle.iconName.Copy(*iconName);
                vehicle.iconId = 0;
            }
            else
                vehicle.iconId = imageId;
            vehicle.color = colors[4];
            vehicle.flags |= 0x02;
            vehicle.flags |= 0x04;
            vehicle.iconState = 1;
            break;
        case 5:
            vehicle.color = colors[5];
            vehicle.flags &= ~0x02;
            break;
        case 2:
            vehicle.imageId = imageId;
            vehicle.color = colors[6];
            vehicle.flags |= 0x02;
            break;
        case 6:
        {
            vehicle.flags |= 0x40;
            cGZPersistResourceKey key(0x5ad0e817, 0xbadb57f1, 0x8bb90000);
            cISC4AnimatedModel *model = 0;
            if (GetAnimatedModelFromResourceKey(key, &model))
            {
                cISC4ModelInstance *instance = model->GetInstance();
                instance->SetOccupant(occupant);
                instance->vfn_0x38(1);
                int zoom, rotation;
                DAT_00b43dd8->GetZoomAndRotation(zoom, rotation);
                model->SetZoomAndRotation(zoom, rotation);
                vehicle.model = model;
                vehicle.processor = new cS3DModelProcessor;
                vehicle.processor->SetModel(vehicle.model);
                vehicle.flags |= 0x200;
                cModelDrawState state;
                instance->GetDrawState(state);
                state.flags |= 0x10;
                instance->SetDrawState(state);
                cS3DBoundingBox box;
                instance->GetBoundingBox(box);
                vehicle.height = (float)fabs(box.maxY - box.minY);
                model->SetScale(0.012f);
                model->Release();
            }
            break;
        }
        }
        if (occupant->GetType() == 0x278128a0)
            vehicle.flags |= 0x01;
        else
        {
            vehicle.flags &= ~0x01;
            if (occupant->GetType() == 0x496e5783 || occupant->GetType() == 0xc7cc75f1)
            {
                cISC4VehicleOccupant *vehicleOccupant = 0;
                if (occupant->QueryInterface(0xa9b40f05, (void **)&vehicleOccupant))
                {
                    vehicleOccupant->SetFlag(0x200000, true);
                    vehicleOccupant->Release();
                }
            }
        }
        occupant->AddRef();
        UpdateVertices(vehicle);
        count[type]++;
        vehicle.id = ++DAT_00b215fc;
        vehicles.insert(VehicleMap::value_type(vehicle.type, vehicle));
        Sort(occupant);
        return vehicle.id;
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
