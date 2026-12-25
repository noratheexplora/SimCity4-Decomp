#include <vector>
#include <string>

typedef unsigned int uint32_t;
typedef unsigned short uint16_t;

// Two float constants of this unit. The binary copies their bits into a temporary before it uses the value.
union tFloatBits {
    int bits;
    float value;
};
extern tFloatBits DAT_00b22d54;        // value of a vector component that has not been set
extern tFloatBits DAT_00b0a5d0;        // 1.0

inline float ReadFloat(const tFloatBits &constant)
{
    tFloatBits copy;
    copy.bits = constant.bits;
    return copy.value;
}

struct cS3DVector3 {
    float x, y, z;
    explicit cS3DVector3(const float &v) : x(v), y(v), z(v) {}
    cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
    cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
};
struct cS3DVector2 {
    float x, y;
    cS3DVector2(float ax, float ay) : x(ax), y(ay) {}
};
extern cS3DVector3 DAT_00b0a5d4;       // (1, 1, 1)

struct cS3DBox3 {
    cS3DVector3 min;
    cS3DVector3 max;
    cS3DBox3(const cS3DVector3 &lo, const cS3DVector3 &hi) : min(lo), max(hi) {}
};

// Elements of the vectors at 0x108 and 0x1b8, from their read functions 0x005B0930 and 0x005B09D0.
struct sEntry_005B0930 {
    float field_0x00;
    cS3DVector3 vector_0x04;
    cS3DVector3 vector_0x10;
};
struct sEntry_005B09D0 {
    cS3DVector3 vector_0x00;
    cS3DVector3 vector_0x0c;
    float field_0x18;
    float field_0x1c;
};

// Element of the vector at 0x1cc, which the destructor destroys out of line (0x006B7180).
struct sParticleModelEntry {
    ~sParticleModelEntry();
    uint32_t pad_0x00;
};

// The members follow the read function 0x005B1DC0, which reads each of them with the reader of its type
// (0x005DA4F0 a cS3DVector2, 0x005DA550 a cS3DVector3, 0x005DA5B0 a cS3DBox3, stream slots for the numbers).
class cSC4ParticlesDescriptionBase {
public:
    cSC4ParticlesDescriptionBase();

    uint32_t field_0x00;
    uint32_t field_0x04;
    uint32_t field_0x08;
    cS3DVector2 range_0x0c;
    float field_0x14;
    uint32_t field_0x18;
    float field_0x1c;
    cS3DVector2 range_0x20;
    cS3DVector2 range_0x28;
    cS3DBox3 box_0x30;
    cS3DVector2 range_0x48;
    cS3DBox3 bounds;                       // +0x50
    float field_0x68;
    float field_0x6c;
    float field_0x70;
    float field_0x74;
    float field_0x78;
    cS3DVector3 vector_0x7c;
    // the vectors are the members that the destructor 0x0059ECB0 frees
    std::vector<float> values_0x88;
    std::vector<cS3DVector3> values_0x94;
    std::vector<float> values_0xa0;
    std::vector<float> values_0xac;
    std::vector<float> values_0xb8;
    std::vector<float> values_0xc4;
    uint32_t field_0xd0;
    bool field_0xd4;
    bool field_0xd5;
    float field_0xd8;
    float field_0xdc;
    cS3DVector3 vector_0xe0;
    float field_0xec;
    float field_0xf0;
    cS3DVector3 vector_0xf4;
    float field_0x100;
    float field_0x104;
    std::vector<sEntry_005B0930> values_0x108;
    float field_0x114;
    cS3DVector2 range_0x118;
    cS3DVector3 vector_0x120;
    std::vector<float> values_0x12c;
    float field_0x138;
    float field_0x13c;
    float field_0x140;
    float field_0x144;
    float field_0x148;
    float field_0x14c;
    float field_0x150;
    float field_0x154;
    cS3DVector2 range_0x158;
    std::string name;                      // +0x160
    uint16_t field_0x16c;
    uint16_t field_0x16e;
    float field_0x170;
    cS3DVector2 range_0x174;
    cS3DVector2 range_0x17c;
    float field_0x184;
    float field_0x188;
    cS3DVector3 vector_0x18c;
    float field_0x198;
    float field_0x19c;
    float field_0x1a0;
    std::vector<float> values_0x1a4;
    float field_0x1b0;
    uint32_t field_0x1b4;
    std::vector<sEntry_005B09D0> values_0x1b8;
    float field_0x1c4;
    uint32_t field_0x1c8;                  // not set here
    std::vector<sParticleModelEntry> values_0x1cc;
    float field_0x1d8;
    float field_0x1dc;
    std::vector<uint32_t> values_0x1e0;
    float field_0x1ec;
    float field_0x1f0;
    std::vector<float> values_0x1f4;
    float field_0x200;
};

#pragma code_seg(".text$005B0FE0")
cSC4ParticlesDescriptionBase::cSC4ParticlesDescriptionBase()
    : field_0x00(0),
      field_0x04(0),
      field_0x08(0),
      range_0x0c(2.0f, 2.0f),
      field_0x14(1.0f),
      field_0x18(0),
      field_0x1c(0.0f),
      range_0x20(-1.0f, -1.0f),
      range_0x28(-1.0f, -1.0f),
      box_0x30(cS3DVector3(0.0f, 1.0f, 0.0f), cS3DVector3(0.0f, 1.0f, 0.0f)),
      range_0x48(0.0f, 0.0f),
      bounds(-cS3DVector3(ReadFloat(DAT_00b0a5d0)), cS3DVector3(ReadFloat(DAT_00b0a5d0))),
      field_0x68(0.0f),
      field_0x6c(0.0f),
      field_0x70(0.0f),
      field_0x74(0.0f),
      field_0x78(0.0f),
      vector_0x7c(ReadFloat(DAT_00b22d54)),
      field_0xd0(0),
      field_0xd4(false),
      field_0xd5(false),
      field_0xd8(0.0f),
      field_0xdc(0.0f),
      vector_0xe0(ReadFloat(DAT_00b22d54)),
      field_0xec(0.0f),
      field_0xf0(0.0f),
      vector_0xf4(ReadFloat(DAT_00b22d54)),
      field_0x100(0.0f),
      field_0x104(0.0f),
      field_0x114(0.0f),
      range_0x118(1.0f, 0.0f),
      vector_0x120(0.0f, 1.0f, 0.0f),
      field_0x138(0.0f),
      field_0x13c(0.0f),
      field_0x140(0.0f),
      field_0x144(0.0f),
      field_0x148(0.0f),
      field_0x14c(-1.0e9f),
      field_0x150(0.0f),
      field_0x154(1.0f),
      range_0x158(-10000.0f, 10000.0f),
      field_0x16c(0),
      field_0x16e(1),
      field_0x170(1.0f),
      range_0x174(5.0f, 5.0f),
      range_0x17c(50.0f, 50.0f),
      field_0x184(0.1f),
      field_0x188(0.2f),
      vector_0x18c(ReadFloat(DAT_00b22d54)),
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
    values_0x88.push_back(30.0f);
    values_0x94.push_back(DAT_00b0a5d4);
    values_0xa0.push_back(1.0f);
    values_0xac.push_back(1.0f);
    values_0xb8.push_back(1.0f);
    values_0xc4.push_back(0.0f);
    values_0x1f4.push_back(400.0f);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
