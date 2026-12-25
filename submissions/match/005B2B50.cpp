#include "cRZAutoRefCount.h"

typedef unsigned int uint32_t;

// The two reference-counted game classes below are released without a virtual call.
class cSC4ParticlesDescription {
public:
    uint32_t AddRef();
    uint32_t Release();    // 0x005B1C80
};
class cSharedObject_008090E0 {
public:
    uint32_t AddRef();
    uint32_t Release();    // 0x008090E0
};

class cIGZUnknown {
public:
    virtual bool QueryInterface(uint32_t iid, void **out);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
};

// Value of a vector component that has not been set. The default constructor below copies it straight into each
// component; where it is passed as an argument the binary copies its bits into a temporary first.
union tUnsetComponent {
    int bits;
    float value;
};
extern tUnsetComponent DAT_00b22d70;

inline float UnsetValue()
{
    union { int bits; float value; } unset;
    unset.bits = DAT_00b22d70.bits;
    return unset.value;
}

struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() : x(DAT_00b22d70.value), y(DAT_00b22d70.value), z(DAT_00b22d70.value) {}
    explicit cS3DVector3(const float &v) : x(v), y(v), z(v) {}
    cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    float &operator[](int i) { return (&x)[i]; }
};
extern cS3DVector3 DAT_00b0a668;    // (1, 1, 1)

struct cS3DMatrix3 {
    cS3DVector3 rows[3];
    // codegen-only: __forceinline because the implicit ctor stays a call; the original expands it here
    __forceinline cS3DMatrix3() {}
    void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
    void SetIdentity()
    {
        SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
        SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
        SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
    }
};

struct cS3DTransform {
    unsigned char changeCount;
    unsigned char changeFlags;
    cS3DMatrix3 rotation;    // +0x04
    cS3DVector3 position;    // +0x28
    float scale;             // +0x34
    // codegen-only: __forceinline because plain inline leaves a call; the original expands it here
    __forceinline cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
    void SetIdentity()
    {
        rotation.SetIdentity();
        scale = 1.0f;
        position.Set(0.0f, 0.0f, 0.0f);
        changeFlags = 0;
        changeCount = 0;
    }
};

struct cS3DBox3 {
    cS3DVector3 min;
    cS3DVector3 max;
    // an empty box: the minimum is above the maximum
    cS3DBox3() { min.Set(1.0f, 1.0f, 1.0f); max.Set(0.0f, 0.0f, 0.0f); }
};

// Interface at offset 0 (table 0x00A9EBE4), slots not named yet.
class cISC4VisualEffect {
public:
    virtual void vfn_0x00();
};

// Second base, constructor 0x005B9F00 (table 0x00AA0F48).
class cEffectBase_005B9F00 {
public:
    cEffectBase_005B9F00();
    virtual void vfn_0x00();

    char pad_0x04[0x1c];
};

// Member object, constructor 0x005EC690 (table 0x00AA44AC).
class cEffectState_005EC690 {
public:
    cEffectState_005EC690();

    uint32_t pad_0x00[16];
};

class cSC4ParticlesEffect_005B2B50 : public cISC4VisualEffect, public cEffectBase_005B9F00 {
public:
    cSC4ParticlesEffect_005B2B50();
    virtual void vfn_0x00();

    // the destructor 0x005A62B0 releases the members at 0x24, 0x6c, 0x1ec and 0x1f0
    cRZAutoRefCount<cSC4ParticlesDescription> mDescription;    // +0x24
    cEffectState_005EC690 mState;    // +0x28
    uint32_t object_0x68;
    cRZAutoRefCount<cSharedObject_008090E0> object_0x6c;
    cS3DVector3 vector_0x70;
    cS3DVector3 vector_0x7c;
    uint32_t field_0x88;             // not set here
    cS3DTransform transform_0x8c;
    cS3DTransform transform_0xc4;
    cS3DVector3 vector_0xfc;
    uint32_t pad_0x108[6];           // not set here
    double time_0x120;
    double pad_0x128;                // not set here
    double time_0x130;
    uint32_t field_0x138;            // not set here
    cS3DVector3 vector_0x13c;
    uint32_t field_0x148;
    uint32_t field_0x14c;            // not set here
    cS3DVector3 vector_0x150;
    uint32_t field_0x15c;            // not set here
    cS3DVector3 vector_0x160;
    cS3DVector3 vector_0x16c;
    cS3DVector3 vector_0x178;
    uint32_t field_0x184;
    uint32_t field_0x188;
    uint32_t field_0x18c;
    uint32_t field_0x190;
    cS3DVector3 vector_0x194;
    cS3DBox3 bounds_0x1a0;
    cS3DVector3 vector_0x1b8;
    float field_0x1c4;
    float field_0x1c8;
    float field_0x1cc;
    float field_0x1d0;
    cS3DVector3 vector_0x1d4;
    uint32_t pad_0x1e0[2];           // not set here
    uint32_t field_0x1e8;
    cRZAutoRefCount<cIGZUnknown> object_0x1ec;
    cRZAutoRefCount<cIGZUnknown> object_0x1f0;
    cS3DVector3 vector_0x1f4;
    cS3DBox3 bounds_0x200;
    bool field_0x218;
    bool field_0x219;
};

#pragma code_seg(".text$005B2B50")
cSC4ParticlesEffect_005B2B50::cSC4ParticlesEffect_005B2B50()
    : object_0x68(0),
      vector_0xfc(0.0f, 0.0f, 0.0f),
      time_0x120(0.0),
      time_0x130(-1.0),
      vector_0x13c(UnsetValue()),
      field_0x148(0),
      vector_0x150(UnsetValue()),
      vector_0x16c(UnsetValue()),
      vector_0x178(UnsetValue()),
      field_0x184(0),
      field_0x188(1),
      field_0x18c(1),
      field_0x190(0),
      field_0x1c4(1.0f),
      field_0x1c8(1.0f),
      field_0x1cc(1.0f),
      field_0x1d0(1.0f),
      vector_0x1d4(DAT_00b0a668),
      field_0x1e8(0),
      vector_0x1f4(0.0f, 0.0f, 0.0f),
      field_0x218(false),
      field_0x219(false)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
