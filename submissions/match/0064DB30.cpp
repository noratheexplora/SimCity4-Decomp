#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"

// default fill value of an unset vector component
extern float g_unsetComponent_00B46778;

struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() : x(g_unsetComponent_00B46778), y(g_unsetComponent_00B46778), z(g_unsetComponent_00B46778) {}
    cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    float &operator[](int i) { return (&x)[i]; }
};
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

struct cIPowerPole {                  // vtable 0xAA9CB8 (name inferred)
    virtual void vfn_a_0x00() = 0;
};
struct cISecondInterface {             // vtable 0xA81174
    virtual void vfn_b_0x00() = 0;
    virtual void vfn_b_0x04() = 0;
    virtual void vfn_b_0x08() = 0;
    virtual void vfn_b_0x0c() = 0;
};

// cSC4Occupant, laid out as in the integrated constructor 0x5E9220
struct cOccupantInterface0 { virtual void a0() = 0; };
struct cOccupantInterface1 { virtual void b0() = 0; };
struct cPropertyBase0 { virtual void c0(); int field_0x4[4]; };
struct cPropertyBase1 { virtual void e0(); };
struct cPropertyHolder : cPropertyBase0, cPropertyBase1 {
    cPropertyHolder();
    ~cPropertyHolder();
    int field_0x18;
    unsigned type;
    unsigned char field_0x20;
};
struct cOccupantFlags { short field_0x0; char field_0x2; char field_0x3; };
struct cSC4Occupant : cOccupantInterface0, cOccupantInterface1, cPropertyHolder, cOccupantFlags {
    void *field_0x30;
    cSC4Occupant();                    // 0x5E9220
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void e0();
};

// cS3DModelInstanceBasic, laid out as in the integrated constructor 0x801CF0
struct cS3DModelInstanceBase {
    virtual void d0() = 0;
};
struct cS3DModelInstanceBasic : public virtual cS3DModelInstanceBase {
    int field_0x8, field_0xc;
    short field_0x10;
    int kind;                          // +0x14
    bool field_0x18, field_0x19;
    float field_0x1c[3];
    float field_0x28;
    virtual void own();
    void d0();
    cS3DModelInstanceBasic();          // 0x801CF0
};


// element types as in the matched members 0x0064BE50 and 0x0064C2C0
struct cISC4WireOccupant;
struct sPoleConnection {
    cISC4WireOccupant *wire;
    char pad_0x04[5];
    bool isRemote;                   // +0x09
    unsigned int cellX, cellZ;       // +0x0c
    char pad_0x14[0x18];
};
struct WallVertex { float x, y, z; unsigned char r, g, b, a; float u, v; };
typedef std::vector<WallVertex> tVertexList;

class cSC4PowerPoleOccupant : public cIPowerPole, public cISecondInterface, public cSC4Occupant, public cS3DModelInstanceBasic {
public:
    cSC4PowerPoleOccupant();
    virtual void vfn_a_0x00();
    virtual void vfn_b_0x00();
    virtual void vfn_b_0x04();
    virtual void vfn_b_0x08();
    virtual void vfn_b_0x0c();
    virtual void a0();
    virtual void b0();
    virtual void c0();
    virtual void e0();
    virtual void own();
    virtual void d0();

    cS3DTransform mTransform;        // +0x68
    cS3DVector3 mPosition;           // +0xa0
    std::vector<sPoleConnection> mConnections;   // +0xac
    uint32_t field_0xb8;
    cRZAutoRefCount<cIGZUnknown> field_0xbc;
    int field_0xc0, field_0xc4;
    uint32_t field_0xc8, field_0xcc;
    bool field_0xd0;
    uint32_t pad_0xd4[4];            // not set here
    uint32_t field_0xe4;
    tVertexList mVertices;   // +0xe8
    tVertexList mWalls[2];           // +0xf4 (two vectors, from the destructor 0x0064DFC0)
    float mBaseHeight;               // +0x10c
    bool field_0x110, field_0x111, field_0x112;
    cRZAutoRefCount<cIGZUnknown> field_0x114;
    bool field_0x118;
};

#pragma code_seg(".text$0064DB30")
cSC4PowerPoleOccupant::cSC4PowerPoleOccupant()
    : mPosition(0.0f, 0.0f, 0.0f), field_0xb8(0),
      field_0xc0(-1), field_0xc4(-1),
      field_0xc8(0), field_0xcc(0),
      field_0xd0(true),
      field_0xe4(0),
      mBaseHeight(0.0f),
      field_0x110(false), field_0x111(false), field_0x112(false),
      field_0x118(false)
{
    type = 0x2890d4de;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
