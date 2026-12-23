#include "gzcom.h"
#include "cRZAutoRefCount.h"

// default fill value of an unset vector component
extern float DAT_00b45298;

struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() : x(DAT_00b45298), y(DAT_00b45298), z(DAT_00b45298) {}
    cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3 {
    cS3DVector3 rows[3];
    cS3DMatrix3() {}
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
    cS3DTransform() : changeCount(0), changeFlags(0) { SetIdentity(); }
    void SetIdentity()
    {
        rotation.SetIdentity();
        scale = 1.0f;
        position.Set(0.0f, 0.0f, 0.0f);
        changeFlags = 0;
        changeCount = 0;
    }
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


struct cISC4NetworkOccupant            // vtable 0x00AA7DB8
{
	virtual void vfn_0x00() = 0;
};

// Members at +0x10c. TODO(layout): the last one is cleared first (0x0061BF30), as a member initialised ahead of the
// constructor body (possibly a smart pointer).
struct cOccupantState_0x10c
{
	bool active;
	int first;
	int second;
	cOccupantState_0x10c() : second(0) { active = false; first = 0; }
};
class cSC4NetworkOccupant : public cISC4NetworkOccupant, public cSC4Occupant, public cS3DModelInstanceBasic
{
public:
	cSC4NetworkOccupant();
	virtual void vfn_0x00();
	virtual void a0();
	virtual void b0();
	virtual void c0();
	virtual void e0();
	virtual void own();
	virtual void d0();

	cS3DTransform transform;           // +0x64
	int edgeData[24];                  // +0x9c
	int field_0xfc;
	int field_0x100;
	bool field_0x104;
	bool field_0x105;
	char pad_0x106[2];
	bool field_0x108;
	char pad_0x109[3];
	cOccupantState_0x10c state_0x10c;  // +0x10c
	int field_0x118;
	int field_0x11c;
	int field_0x120;
	char pad_0x124[0x18];
	unsigned int networkFlags;         // +0x13c
	int field_0x140;
	int cornerData[8];                 // +0x144
	int field_0x164;
	int field_0x168;
	int field_0x16c;
	int field_0x170;
	int field_0x174;
};

class cISC4PreBuiltModel : public cIGZUnknown {};

class cSC4NetworkOccupantWithPreBuiltModel : public cSC4NetworkOccupant    // vtable 0x00AA7038
{
public:
	cSC4NetworkOccupantWithPreBuiltModel();
	virtual void vfn_0x00();
	virtual void a0();
	virtual void b0();
	virtual void c0();
	virtual void e0();
	virtual void own();
	virtual void d0();

	int pad_0x178[3];
	cS3DVector3 field_0x184;
	cS3DVector3 field_0x190;
	int field_0x19c;
	int pad_0x1a0;
	cS3DVector3 field_0x1a4;
	int field_0x1b0;
	bool field_0x1b4;
	int field_0x1b8;
	int field_0x1bc;
	signed char field_0x1c0;
	signed char field_0x1c1;
	cRZAutoRefCount<cISC4PreBuiltModel> mModel;             // +0x1c4
	cRZAutoRefCount<cISC4PreBuiltModel> mSecondaryModel;    // +0x1c8
	int pad_0x1cc;
};

#pragma code_seg(".text$0061E1A0")
cSC4NetworkOccupantWithPreBuiltModel::cSC4NetworkOccupantWithPreBuiltModel()
	: field_0x1b0(0), field_0x1b4(false), field_0x1b8(-1), field_0x1bc(-1), field_0x1c0(-1), field_0x1c1(-1)
{
	field_0x16c = 0;
	field_0x168 = 0;
	networkFlags |= 0x400000;
	field_0x184.Set(0.0f, 0.0f, 0.0f);
	field_0x190.Set(0.0f, 0.0f, 0.0f);
	field_0x19c = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
