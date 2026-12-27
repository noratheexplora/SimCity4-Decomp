// cSC4DispatchVehicleView::BuildCallNumberDisplay: builds the texture of a dispatched vehicle (its number as text, or its
// icon) and the corners of the two rectangles that are drawn above it, turned towards the camera.
#include <math.h>
#include <set>
#include <map>
#include "cRZString.h"
#include "cRZAutoRefCount.h"
#pragma intrinsic(sin, cos, atan2)

extern float DAT_00b21600;                  // fill value of an unset vector component
struct cS3DVector3
{
    float x, y, z;
    cS3DVector3() : x(DAT_00b21600), y(DAT_00b21600), z(DAT_00b21600) {}
    cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
    cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
    cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
    cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
    cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
    float &operator[](int i) { return (&x)[i]; }
    const float &operator[](int i) const { return (&x)[i]; }
    float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
};
// codegen-only: the __forceinline marks of cS3DMatrix3 and cS3DTransform (each one tested: with plain functions cl leaves calls)
struct cS3DMatrix3
{
    cS3DVector3 rows[3];
    __forceinline cS3DMatrix3() {}
    void SetIdentity()
    {
        SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
        SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
        SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
    }
    cS3DVector3 operator*(const cS3DVector3 &v) const { return cS3DVector3(rows[0].Dot(v), rows[1].Dot(v), rows[2].Dot(v)); }
    cS3DVector3 Column(int i) const { return cS3DVector3(rows[0][i], rows[1][i], rows[2][i]); }
    void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
    __forceinline void RotateY(float angle)
    {
        float cosine = (float)cos(angle);
        float sine = (float)sin(angle);
        cS3DVector3 side = Column(0);
        cS3DVector3 front = Column(2);
        SetColumn(0, side * cosine - front * sine);
        SetColumn(2, side * sine + front * cosine);
    }
};
struct cS3DTransform
{
    unsigned char changeCount;
    unsigned char changeFlags;              // 1: moved, 2: scaled, 4: rotated
    cS3DMatrix3 rotation;                   // +0x04
    cS3DVector3 position;                   // +0x28
    float scale;                            // +0x34
    __forceinline cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
    void SetIdentity()
    {
        rotation.SetIdentity();
        scale = 1.0f;
        position = cS3DVector3(0.0f, 0.0f, 0.0f);
        changeFlags = 0;
        changeCount = 0;
    }
    // turns and moves v in place, as in 005B3430; the binary has no trace of the scale (1 here)
    __forceinline void TransformPoint(cS3DVector3 &v) const
    {
        v = rotation * v;
        v += position;
    }
    __forceinline void RotateY(float angle)
    {
        rotation.RotateY(angle);
        changeFlags |= 4;
        changeCount++;
    }
};

class cISC4Occupant;
cIGZString &RZStringSprintf(cIGZString &text, const char *format, ...);                 // 0x0090F574
class cISC4AnimatedModel : public virtual cIGZUnknown
{
};
class cS3DModelProcessor;
class SC4ViewUtilities
{
public:
    void GetZoomAndRotation(int &zoom, int &rotation);          // 0x007F66A0
    float ViewportUnitsToWorldUnits(float units);               // 0x007F6690
    char pad_0x00[0x18];
    float pitch;                            // +0x18
    char pad_0x1c[0x38];
    cS3DVector3 direction;                  // +0x54
};
struct cGZPixelFormat
{
    int type;
    int bitsPerPixel;
    cGZPixelFormat(int type);               // 0x0044A490
    cGZPixelFormat(const cGZPixelFormat &o) : type(o.type), bitsPerPixel(o.bitsPerPixel) {}
};
class cIGZBuffer : public cIGZUnknown
{
public:
    virtual bool Init(uint32_t width, uint32_t height, cGZPixelFormat format);              // +0x0c
    virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual bool Lock(uint32_t flags);      // +0x18
    virtual bool Unlock(uint32_t flags);    // +0x1c
    virtual void vfn_0x20();
    virtual int Width();                    // +0x24
    virtual int Height();                   // +0x28
    virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void Fill(uint32_t color, int); // +0x48
};
struct cRZRect;
struct cRZPoint;
class cIGZFont : public cIGZUnknown
{
public:
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual int GetAntialiasing();                 // +0x3c
    virtual void SetAntialiasing(int mode);       // +0x40
    virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
    virtual int CharHeight(const char *text, uint32_t length);  // +0x94
    virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual int GetStringWidth(const char *text, uint32_t length);   // +0xc0
    virtual void vfn_0xc4(); virtual void vfn_0xc8();
    virtual void DrawTextLine(cIGZBuffer *buffer, int x, int y, const char *text, uint32_t length, uint32_t color, uint32_t background, const cRZRect *clip, cRZPoint *end); // +0xcc
};
class cIGZFontManager : public cIGZUnknown
{
public:
    virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual cIGZFont *GetFont(uint32_t id); // +0x14
};
cIGZFontManager *RZGetFontManager();        // 0x00913C72
class cIGZGraphicSystem : public cIGZUnknown
{
public:
    virtual bool CreateBuffer(cIGZBuffer *&buffer);             // +0x0c
};
class cIGZImageFactory : public cIGZUnknown
{
public:
    virtual void vfn_0x0c();
    virtual bool CreateImage(const cIGZString &name, cIGZBuffer *&image, int);              // +0x10
};
class cIGZComponentSystem : public cIGZUnknown
{
public:
    virtual bool GetClassObject(uint32_t classId, uint32_t iid, void **object);             // +0x0c
};
cIGZComponentSystem *RZGetComponentSystem();                    // 0x0090DDF1
struct cGZPersistResourceKey
{
    uint32_t type, group, instance;
    cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
class cIGZImageResource : public cIGZUnknown
{
public:
    virtual cIGZBuffer *GetImage();         // +0x0c
};
class cIGZPersistResourceManager : public cIGZUnknown
{
public:
    virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **resource, uint32_t, void *);           // +0x0c
};
class cIGZGDriver;
void DeleteTexture(cIGZGDriver *driver, uint32_t texture);      // 0x00604690
void SetupTexture(cIGZBuffer *image, cIGZGDriver *driver, uint32_t *texture, int, int, int, int);                       // 0x006046D0
int GetNearestPowerOfTwo(int size);                 // 0x006046B0

extern cIGZGraphicSystem *DAT_00b43c9c;
extern cIGZGDriver *DAT_00b43ca4;
extern cIGZPersistResourceManager *DAT_00b43ca8;
extern SC4ViewUtilities *DAT_00b43dd8;
extern float DAT_00a88170[];                // height of the rectangle above the ground for each zoom

struct cRZRect
{
    int left, top, right, bottom;
    cRZRect() {}
    cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
    int Width() const { return right - left; }
    int Height() const { return bottom - top; }
    cRZRect(const cRZRect &o) : left(o.left), top(o.top), right(o.right), bottom(o.bottom) {}
};
struct sIconVertex
{
    float x, y, z, u, v;
};

struct TrackInfo                     // 0x110 bytes
{
    TrackInfo();                     // 0x0046C5A0

    bool HasFlag(uint32_t flag) const { return (flags & flag) != 0; }

    uint32_t id;
    uint32_t type;                          // +0x04, also the key
    cISC4Occupant *occupant;                // +0x08
    uint32_t texture;                       // +0x0c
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
    typedef std::multimap<uint8_t, TrackInfo> VehicleMap;
    void BuildCallNumberDisplay(TrackInfo &vehicle);             // 0x0046C8B0
    void SortIndicatorPriority(cISC4Occupant *occupant);        // 0x0046C600

    char pad_0x00[0x2c];
    uint32_t colors[7];                     // +0x2c
    VehicleMap vehicles;                    // +0x48
    std::set<int> hidden;                   // +0x54
    uint32_t maxCount[7];                   // +0x60
    uint32_t count[7];                      // +0x7c
};
#pragma code_seg(".text$0046C8B0")
void cSC4DispatchVehicleView::BuildCallNumberDisplay(TrackInfo &vehicle)
{
    cRZRect iconRect(0, 0, 1, 1);
    int textureSize = 32;
    float imageZ, iconZ;
    cIGZBuffer *image;
    cIGZGraphicSystem *graphics = DAT_00b43c9c;
    SC4ViewUtilities *camera = DAT_00b43dd8;
    if (vehicle.HasFlag(0x40))
        return;
    if (vehicle.texture != 0)
    {
        DeleteTexture(DAT_00b43ca4, vehicle.texture);
        vehicle.texture = 0;
    }
    if (vehicle.type != 3 && vehicle.type != 4)
    {
        if (vehicle.HasFlag(0x02))
        {
            cRZString text;
            cIGZFont *font = RZGetFontManager()->GetFont(0x68963c4c);
            font->AddRef();
            int oldAntialiasing = font->GetAntialiasing();
            font->SetAntialiasing(3);
            text = RZStringSprintf(text, "%d", vehicle.imageId);
            iconRect.right = font->GetStringWidth(text.c_str(), text.size());
            iconRect.bottom = font->CharHeight(text.c_str(), text.size());
            if (iconRect.right > 32 || iconRect.bottom > 32)
            {
                if (iconRect.right > iconRect.bottom)
                    textureSize = GetNearestPowerOfTwo(iconRect.right);
                else
                    textureSize = GetNearestPowerOfTwo(iconRect.bottom);
            }
            if (graphics != 0)
            {
                if (graphics->CreateBuffer(image))
                {
                    if (image->Init(textureSize, textureSize, cGZPixelFormat(9)))
                    {
                        if (image->Lock(0x8001))
                        {
                            image->Fill(0, 0);
                            image->Unlock(0x8001);
                        }
                        font->DrawTextLine(image, 0, 0, text.c_str(), text.size(), 0xff000000, 0x8000000, 0, 0);
                        if (DAT_00b43ca4 != 0)
                            SetupTexture(image, DAT_00b43ca4, &vehicle.texture, 1, 0, 0, 0);
                    }
                    image->Release();
                }
            }
            font->SetAntialiasing(oldAntialiasing);
            font->Release();
            vehicle.width = (float)iconRect.right;
            vehicle.height = 14.0f;
            iconZ = 0.3f;
            imageZ = 0.0f;
        }
        else
        {
            vehicle.width = 0.0f;
            vehicle.height = 0.0f;
            imageZ = 0.0f;
            iconZ = 0.0f;
        }
    }
    else
    {
        cIGZImageResource *resource = 0;
        if (vehicle.iconId != 0)
        {
            if (!DAT_00b43ca8->GetResource(cGZPersistResourceKey(0x856ddbac, 0x46a006b0, vehicle.iconId), 0x6f1568e, (void **)&resource, 0, 0))
                return;
            image = resource->GetImage();
        }
        else
        {
            cIGZImageFactory *factory;
            RZGetComponentSystem()->GetClassObject(0xa2ffb5d3, 0x2ffbb60, (void **)&factory);
            if (factory == 0)
                return;
            factory->CreateImage(vehicle.iconName, image, 8);
            factory->Release();
            if (image == 0)
                return;
        }
        if (DAT_00b43ca4 != 0)
            SetupTexture(image, DAT_00b43ca4, &vehicle.texture, 1, 0, 0, 0);
        iconRect.right = image->Width();
        iconRect.bottom = image->Height();
        image->Release();
        if (resource != 0)
            resource->Release();
        if (vehicle.type == 4)
        {
            vehicle.width = 35.0f;
            vehicle.height = 35.0f;
            textureSize = GetNearestPowerOfTwo(iconRect.right);
            iconRect.right = (int)(iconRect.right * 0.25f);
            float frameWidth = (float)iconRect.right;
            float frameLeft = frameWidth * (uint8_t)vehicle.iconState;
            iconRect.left = (int)frameLeft;
            iconRect.right = (int)(frameLeft + frameWidth);
            iconZ = 0.3f;
            imageZ = 0.0f;
        }
        else
        {
            vehicle.width = 32.0f;
            vehicle.height = 32.0f;
            textureSize = 64;
            imageZ = 0.3f;
            iconZ = 0.0f;
        }
    }

    int zoom, rotation;
    camera->GetZoomAndRotation(zoom, rotation);
    float bottom = camera->ViewportUnitsToWorldUnits(DAT_00a88170[zoom]);
    bottom = bottom / (float)cos(camera->pitch);
    float imageWidth = camera->ViewportUnitsToWorldUnits(64.0f);
    float imageHeight = imageWidth / (float)cos(camera->pitch);
    float halfImageWidth = imageWidth * 0.5f;
    float halfImageHeight = imageHeight * 0.5f;
    float iconHeight = camera->ViewportUnitsToWorldUnits((float)iconRect.Height());
    float halfIconWidth = camera->ViewportUnitsToWorldUnits((float)iconRect.Width()) * 0.5f;
    float halfIconHeight = iconHeight / (float)cos(camera->pitch) * 0.5f;
    float texel = 1.0f / (float)textureSize;
    if (vehicle.HasFlag(0x02))
    {
        vehicle.iconVertices[0].x = -halfIconWidth;
        vehicle.iconVertices[0].y = halfIconHeight + halfImageHeight + bottom;
        vehicle.iconVertices[0].z = iconZ;
        vehicle.iconVertices[0].u = iconRect.left * texel;
        vehicle.iconVertices[0].v = iconRect.top * texel;
        vehicle.iconVertices[1].x = -halfIconWidth;
        vehicle.iconVertices[1].y = halfImageHeight + bottom - halfIconHeight;
        vehicle.iconVertices[1].z = iconZ;
        vehicle.iconVertices[1].u = iconRect.left * texel;
        vehicle.iconVertices[1].v = (float)iconRect.bottom * texel;
        vehicle.iconVertices[2].x = halfIconWidth;
        vehicle.iconVertices[2].y = halfImageHeight + bottom - halfIconHeight;
        vehicle.iconVertices[2].z = iconZ;
        vehicle.iconVertices[2].u = iconRect.right * texel;
        vehicle.iconVertices[2].v = (float)iconRect.bottom * texel;
        vehicle.iconVertices[3].x = halfIconWidth;
        vehicle.iconVertices[3].y = halfIconHeight + halfImageHeight + bottom;
        vehicle.iconVertices[3].z = iconZ;
        vehicle.iconVertices[3].u = iconRect.right * texel;
        vehicle.iconVertices[3].v = iconRect.top * texel;
    }
    vehicle.vertices[0].x = -halfImageWidth;
    vehicle.vertices[0].y = imageHeight + bottom;
    vehicle.vertices[0].z = imageZ;
    vehicle.vertices[0].u = 0.0f;
    vehicle.vertices[0].v = 0.0f;
    vehicle.vertices[1].x = -halfImageWidth;
    vehicle.vertices[1].y = bottom;
    vehicle.vertices[1].z = imageZ;
    vehicle.vertices[1].u = 0.0f;
    vehicle.vertices[1].v = 1.0f;
    vehicle.vertices[2].x = halfImageWidth;
    vehicle.vertices[2].y = bottom;
    vehicle.vertices[2].z = imageZ;
    vehicle.vertices[2].u = 1.0f;
    vehicle.vertices[2].v = 1.0f;
    vehicle.vertices[3].x = halfImageWidth;
    vehicle.vertices[3].y = imageHeight + bottom;
    vehicle.vertices[3].z = imageZ;
    vehicle.vertices[3].u = 1.0f;
    vehicle.vertices[3].v = 0.0f;

    cS3DTransform transform;
    transform.RotateY((float)atan2(-camera->direction.x, -camera->direction.z));
    for (int i = 0; i < 4; i++)
    {
        cS3DVector3 corner(vehicle.vertices[i].x, vehicle.vertices[i].y, vehicle.vertices[i].z);
        transform.TransformPoint(corner);
        vehicle.vertices[i].x = corner.x;
        vehicle.vertices[i].y = corner.y;
        vehicle.vertices[i].z = corner.z;
        if (vehicle.HasFlag(0x02))
        {
            cS3DVector3 iconCorner(vehicle.iconVertices[i].x, vehicle.iconVertices[i].y, vehicle.iconVertices[i].z);
            transform.TransformPoint(iconCorner);
            vehicle.iconVertices[i].x = iconCorner.x;
            vehicle.iconVertices[i].y = iconCorner.y;
            vehicle.iconVertices[i].z = iconCorner.z;
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0046C8B0
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0046C8B0
