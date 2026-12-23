//@@block 0061BDD0
#include <string.h>
#pragma intrinsic(memset)

// default fill value of an unset vector component
extern float g_unsetComponent_00B4525C_0061BDD0;

struct cS3DVector3_0061BDD0 {
    float x, y, z;
    cS3DVector3_0061BDD0() : x(g_unsetComponent_00B4525C_0061BDD0), y(g_unsetComponent_00B4525C_0061BDD0), z(g_unsetComponent_00B4525C_0061BDD0) {}
    cS3DVector3_0061BDD0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3_0061BDD0 {
    cS3DVector3_0061BDD0 rows[3];
    // codegen-only: __forceinline because the implicit ctor stays a call; the original expands it here
    __forceinline cS3DMatrix3_0061BDD0() {}
    void SetColumn_0061BDD0(int i, const cS3DVector3_0061BDD0 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
    void SetIdentity()
    {
        SetColumn_0061BDD0(0, cS3DVector3_0061BDD0(1.0f, 0.0f, 0.0f));
        SetColumn_0061BDD0(1, cS3DVector3_0061BDD0(0.0f, 1.0f, 0.0f));
        SetColumn_0061BDD0(2, cS3DVector3_0061BDD0(0.0f, 0.0f, 1.0f));
    }
};
struct cS3DTransform_0061BDD0 {
    unsigned char changeCount_0061BDD0;
    unsigned char changeFlags_0061BDD0;
    cS3DMatrix3_0061BDD0 rotation;    // +0x04
    cS3DVector3_0061BDD0 position;    // +0x28
    float scale;             // +0x34
    // codegen-only: __forceinline because plain inline leaves a call; the original expands it here
    __forceinline cS3DTransform_0061BDD0() : changeCount_0061BDD0(0), changeFlags_0061BDD0(0) { SetIdentity(); }
    void SetIdentity()
    {
        rotation.SetIdentity();
        scale = 1.0f;
        position.Set(0.0f, 0.0f, 0.0f);
        changeFlags_0061BDD0 = 0;
        changeCount_0061BDD0 = 0;
    }
};
// cSC4Occupant_0061BDD0, laid out as in the integrated constructor 0x5E9220
struct cOccupantInterface0_0061BDD0 { virtual void a0_0061BDD0() = 0; };
struct cOccupantInterface1_0061BDD0 { virtual void b0_0061BDD0() = 0; };
struct cPropertyBase0_0061BDD0 { virtual void c0_0061BDD0(); int field_0x4[4]; };
struct cPropertyBase1_0061BDD0 { virtual void e0_0061BDD0(); };
struct cPropertyHolder_0061BDD0 : cPropertyBase0_0061BDD0, cPropertyBase1_0061BDD0 {
    cPropertyHolder_0061BDD0();
    ~cPropertyHolder_0061BDD0();
    int field_0x18;
    unsigned type;
    unsigned char field_0x20;
};
struct cOccupantFlags_0061BDD0 { short field_0x0; char field_0x2; char field_0x3; };
struct cSC4Occupant_0061BDD0 : cOccupantInterface0_0061BDD0, cOccupantInterface1_0061BDD0, cPropertyHolder_0061BDD0, cOccupantFlags_0061BDD0 {
    void *field_0x30;
    cSC4Occupant_0061BDD0();                    // 0x5E9220
    virtual void a0_0061BDD0();
    virtual void b0_0061BDD0();
    virtual void c0_0061BDD0();
    virtual void e0_0061BDD0();
};

// cS3DModelInstanceBasic_0061BDD0, laid out as in the integrated constructor 0x801CF0
struct cS3DModelInstanceBase_0061BDD0 {
    virtual void d0_0061BDD0() = 0;
};
struct cS3DModelInstanceBasic_0061BDD0 : public virtual cS3DModelInstanceBase_0061BDD0 {
    int field_0x8, field_0xc;
    short field_0x10;
    int kind;                          // +0x14
    bool field_0x18, field_0x19;
    float field_0x1c[3];
    float field_0x28;
    virtual void own();
    void d0_0061BDD0();
    cS3DModelInstanceBasic_0061BDD0();          // 0x801CF0
};


struct cISC4NetworkOccupant_0061BDD0            // vtable 0x00AA7DB8
{
	virtual void vfn_0x00_0061BDD0() = 0;
};

// Members at +0x10c. TODO(layout): the last one is cleared first (0x0061BF30), as a member initialised ahead of the
// constructor body (possibly a smart pointer).
struct cOccupantState_0x10c_0061BDD0
{
	bool active;
	int first;
	int second;
	cOccupantState_0x10c_0061BDD0() : second(0) { active = false; first = 0; }
};
class cSC4NetworkOccupant_0061BDD0 : public cISC4NetworkOccupant_0061BDD0, public cSC4Occupant_0061BDD0, public cS3DModelInstanceBasic_0061BDD0
{
public:
	cSC4NetworkOccupant_0061BDD0();
	virtual void vfn_0x00_0061BDD0();
	virtual void a0_0061BDD0();
	virtual void b0_0061BDD0();
	virtual void c0_0061BDD0();
	virtual void e0_0061BDD0();
	virtual void own();
	virtual void d0_0061BDD0();

	cS3DTransform_0061BDD0 transform;           // +0x64
	int edgeData[24];                  // +0x9c
	int field_0xfc_0061BDD0;
	int field_0x100_0061BDD0;
	bool field_0x104_0061BDD0;
	bool field_0x105_0061BDD0;
	char pad_0x106[2];
	bool field_0x108_0061BDD0;
	char pad_0x109[3];
	cOccupantState_0x10c_0061BDD0 state_0x10c;  // +0x10c
	int field_0x118_0061BDD0;
	int field_0x11c_0061BDD0;
	int field_0x120_0061BDD0;
	char pad_0x124[0x18];
	unsigned int networkFlags_0061BDD0;         // +0x13c
	int field_0x140_0061BDD0;
	int cornerData[8];                 // +0x144
	int field_0x164_0061BDD0;
	int field_0x168;
	int field_0x16c;
	int field_0x170_0061BDD0;
	int field_0x174_0061BDD0;
};

#pragma code_seg(".text$0061BDD0")
cSC4NetworkOccupant_0061BDD0::cSC4NetworkOccupant_0061BDD0()
	: field_0xfc_0061BDD0(0), field_0x100_0061BDD0(0), field_0x104_0061BDD0(false), field_0x105_0061BDD0(false), field_0x108_0061BDD0(false),
	  field_0x118_0061BDD0(0), field_0x11c_0061BDD0(0), field_0x120_0061BDD0(0),
	  networkFlags_0061BDD0(0x6000000), field_0x140_0061BDD0(0), field_0x164_0061BDD0(0), field_0x170_0061BDD0(0), field_0x174_0061BDD0(0)
{
	memset(edgeData, 0, sizeof(edgeData));
	cSC4Occupant_0061BDD0::type = 0xC772BF98;
	memset(cornerData, 0, sizeof(cornerData));
	field_0x168 = 0;
	field_0x16c = 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
