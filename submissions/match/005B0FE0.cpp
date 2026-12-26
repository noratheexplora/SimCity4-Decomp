// cSC4ParticlesDescriptionBase constructor (class name inferred). The member types come from the save function of the same class
// at 0x5B0B80..0x5B0F0C and its copy function: each member goes through a routine for its type (pair, vector, box, list).
#include <vector>
#include <string>

// One component of a vector: a float with its own assignment (inferred; the binary copies it through integer registers
// and keeps the by-value copy of the fill value on the stack, which a plain float never does; same in 005A8ED0, 005EE360).
struct cVectorComponent
{
	float value;
	cVectorComponent() {}
	cVectorComponent(float value) : value(value) {}
	cVectorComponent &operator=(const cVectorComponent &other) { value = other.value; return *this; }
	cVectorComponent operator-() const { return cVectorComponent(-value); }
};
extern cVectorComponent DAT_00b22d54;                          // fill value of an unset vector component
extern cVectorComponent DAT_00b0a5d0;                          // half size of the initial box (inferred)

struct cS3DVector3
{
	cVectorComponent component[3];
	cS3DVector3() { Fill(DAT_00b22d54); }
	cS3DVector3(cVectorComponent value) { Fill(value); }
	cS3DVector3(float x, float y, float z) { component[0].value = x; component[1].value = y; component[2].value = z; }
	cS3DVector3(const cS3DVector3 &other)
	{
		for (int i = 0; i < 3; ++i)
			component[i] = other.component[i];
	}
	cS3DVector3 operator-() const { return cS3DVector3(*this).Negate(); }
	cS3DVector3 &Negate()
	{
		for (int i = 0; i < 3; ++i)
			component[i] = -component[i];
		return *this;
	}
	void Fill(cVectorComponent value)
	{
		for (int i = 0; i < 3; ++i)
			component[i] = value;
	}
};
struct cS3DBoundingBox
{
	cS3DVector3 low, high;
	cS3DBoundingBox(const cS3DVector3 &low, const cS3DVector3 &high) : low(low), high(high) {}
};
struct cFloatPair
{
	float first, second;
	cFloatPair(float first, float second) { this->first = first; this->second = second; }
};
struct sPoint { float x, y, z; };
extern sPoint DAT_00b0a5d4;

class cSC4ParticlesDescriptionBase
{
public:
	cSC4ParticlesDescriptionBase();
private:
	int field_0x00, field_0x04, field_0x08;
	cFloatPair field_0x0c;
	float field_0x14;
	int field_0x18;
	float field_0x1c;
	cFloatPair field_0x20;
	cFloatPair field_0x28;
	cS3DBoundingBox field_0x30;
	cFloatPair field_0x48;
	cS3DBoundingBox field_0x50;
	float field_0x68;
	float field_0x6c;
	float field_0x70;
	float field_0x74;
	float field_0x78;
	cS3DVector3 field_0x7c;
	std::vector<float> vector_0x88;
	std::vector<sPoint> vector_0x94;
	std::vector<float> vector_0xa0;
	std::vector<float> vector_0xac;
	std::vector<float> vector_0xb8;
	std::vector<float> vector_0xc4;
	int field_0xd0;
	bool field_0xd4;
	bool field_0xd5;
	float field_0xd8;
	float field_0xdc;
	cS3DVector3 field_0xe0;
	float field_0xec;
	float field_0xf0;
	cS3DVector3 field_0xf4;
	float field_0x100;
	float field_0x104;
	std::vector<int> vector_0x108;
	float field_0x114;
	cFloatPair field_0x118;
	cS3DVector3 field_0x120;
	std::vector<float> vector_0x12c;
	float field_0x138;
	float field_0x13c;
	float field_0x140;
	float field_0x144;
	float field_0x148;
	float field_0x14c;
	float field_0x150;
	float field_0x154;
	cFloatPair field_0x158;
	std::string field_0x160;
	short field_0x16c;
	short field_0x16e;
	float field_0x170;
	cFloatPair field_0x174;
	cFloatPair field_0x17c;
	float field_0x184;
	float field_0x188;
	cS3DVector3 field_0x18c;
	float field_0x198;
	float field_0x19c;
	float field_0x1a0;
	std::vector<float> vector_0x1a4;
	float field_0x1b0;
	int field_0x1b4;
	std::vector<int> vector_0x1b8;
	float field_0x1c4;
	int unset_0x1c8;                                         // not set by this constructor
	std::vector<int> vector_0x1cc;
	float field_0x1d8;
	float field_0x1dc;
	std::vector<int> vector_0x1e0;
	float field_0x1ec;
	float field_0x1f0;
	std::vector<float> vector_0x1f4;
	float field_0x200;
};
#pragma code_seg(".text$005B0FE0")
cSC4ParticlesDescriptionBase::cSC4ParticlesDescriptionBase()
	: field_0x00(0), field_0x04(0), field_0x08(0),
	field_0x0c(2.0f, 2.0f),
	field_0x14(1.0f),
	field_0x18(0),
	field_0x1c(0.0f),
	field_0x20(-1.0f, -1.0f),
	field_0x28(-1.0f, -1.0f),
	field_0x30(cS3DVector3(0.0f, 1.0f, 0.0f), cS3DVector3(0.0f, 1.0f, 0.0f)),
	field_0x48(0.0f, 0.0f),
	field_0x50(-cS3DVector3(DAT_00b0a5d0), cS3DVector3(DAT_00b0a5d0)),
	field_0x68(0.0f),
	field_0x6c(0.0f),
	field_0x70(0.0f),
	field_0x74(0.0f),
	field_0x78(0.0f),
	field_0xd0(0),
	field_0xd4(false),
	field_0xd5(false),
	field_0xd8(0.0f),
	field_0xdc(0.0f),
	field_0xec(0.0f),
	field_0xf0(0.0f),
	field_0x100(0.0f),
	field_0x104(0.0f),
	field_0x114(0.0f),
	field_0x118(1.0f, 0.0f),
	field_0x120(0.0f, 1.0f, 0.0f),
	field_0x138(0.0f),
	field_0x13c(0.0f),
	field_0x140(0.0f),
	field_0x144(0.0f),
	field_0x148(0.0f),
	field_0x14c(-1.0e9f),
	field_0x150(0.0f),
	field_0x154(1.0f),
	field_0x158(-10000.0f, 10000.0f),
	field_0x16c(0),
	field_0x16e(1),
	field_0x170(1.0f),
	field_0x174(5.0f, 5.0f),
	field_0x17c(50.0f, 50.0f),
	field_0x184(0.1f),
	field_0x188(0.2f),
	field_0x198(0.0f),
	field_0x19c(0.0f),
	field_0x1a0(0.0f),
	field_0x1b0(1.0f),
	field_0x1b4(0),
	field_0x1c4(0.0f),
	field_0x1d8(0.0f),
	field_0x1dc(0.0f),
	field_0x1ec(0.0f),
	field_0x1f0(4.0f),
	field_0x200(4.0f)
{
	vector_0x88.push_back(30.0f);
	vector_0x94.push_back(DAT_00b0a5d4);
	vector_0xa0.push_back(1.0f);
	vector_0xac.push_back(1.0f);
	vector_0xb8.push_back(1.0f);
	vector_0xc4.push_back(0.0f);
	vector_0x1f4.push_back(400.0f);
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
