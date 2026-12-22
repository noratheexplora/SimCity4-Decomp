//@@block 0061BDD0
#include <string.h>
#pragma intrinsic(memset)

// default fill value of an unset vector component
extern float g_unsetComponent_00B4525C;

struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() : x(g_unsetComponent_00B4525C), y(g_unsetComponent_00B4525C), z(g_unsetComponent_00B4525C) {}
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

#pragma code_seg(".text$0061BDD0")
cSC4NetworkOccupant::cSC4NetworkOccupant()
	: field_0xfc(0), field_0x100(0), field_0x104(false), field_0x105(false), field_0x108(false),
	  field_0x118(0), field_0x11c(0), field_0x120(0),
	  networkFlags(0x6000000), field_0x140(0), field_0x164(0), field_0x170(0), field_0x174(0)
{
	memset(edgeData, 0, sizeof(edgeData));
	cSC4Occupant::type = 0xC772BF98;
	memset(cornerData, 0, sizeof(cornerData));
	field_0x168 = 0;
	field_0x16c = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
