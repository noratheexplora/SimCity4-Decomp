// cSC4DecalDescription constructor (class name from the neighbours in this area; members named after their offset).
#include <vector>

// One component of a vector: a float with its own assignment (inferred; the binary copies it through integer registers
// and keeps the by-value copy of the fill value on the stack, which a plain float never does; same in 005A8ED0, 005EE360).
struct cVectorComponent
{
	float value;
	cVectorComponent() {}
	cVectorComponent &operator=(const cVectorComponent &other) { value = other.value; return *this; }
};
extern cVectorComponent DAT_00b22c08;                          // fill value of an unset vector component
struct cS3DVector2
{
	cVectorComponent component[2];
	cS3DVector2() { Fill(DAT_00b22c08); }
	void Fill(cVectorComponent value)
	{
		for (int i = 0; i < 2; ++i)
			component[i] = value;
	}
};
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
};
extern cS3DVector3 DAT_00b0a214;

struct cSC4DecalDescription
{
	int field_0x00, field_0x04;
	bool field_0x08, field_0x09;
	float field_0x0c;
	std::vector<float> field_0x10, field_0x1c, field_0x28;
	std::vector<cS3DVector3> field_0x34;
	std::vector<float> field_0x40;
	int field_0x4c, field_0x50, field_0x54;
	float field_0x58;
	cS3DVector2 field_0x5c;
	cSC4DecalDescription();
};
#pragma code_seg(".text$00582FE0")
cSC4DecalDescription::cSC4DecalDescription()
	: field_0x00(0), field_0x04(0), field_0x08(false), field_0x09(true), field_0x0c(5.0f), field_0x10(1, 0), field_0x1c(1, 1),
	field_0x28(1, 1), field_0x34(1, DAT_00b0a214), field_0x40(1, 1), field_0x4c(0), field_0x50(0), field_0x54(0), field_0x58(1.0f)
{
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
