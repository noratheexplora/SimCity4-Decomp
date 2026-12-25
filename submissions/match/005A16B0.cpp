#include <vector>
#include <string>
#include "cRZString.h"

typedef std::vector<cRZString> ArgumentList;   // not const, as in the integrated sibling 0x005A0D40

struct cScriptBase1 { virtual void vfn_0x00(); };
struct cScriptBase2 { virtual void vfn_0x00(); };

extern std::vector<unsigned long> gArgumentIndices;   // 0x00B22D2C
int FindNonSwitchIndices(std::vector<unsigned long> *indices, ArgumentList &args, int count);   // 0x0067A660
float ParseFloat(const cRZString &text);   // 0x0067BBA0

// codegen-only: the original calls this constructor (0x408050) here, cl expands the header's version; as in 0x005A05F0
namespace std { template <> basic_string<char, char_traits<char>, allocator<char> >::basic_string(); }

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

struct sParticleModelEntry {
    std::string name;
    float distance;                        // +0x0c; the entries are kept in ascending order of it

    sParticleModelEntry() : distance(0.0f) {}
};

// As in 0x005B0FE0, its constructor.
class cSC4ParticlesDescriptionBase {
public:
    cSC4ParticlesDescriptionBase();        // 0x005B0FE0
    ~cSC4ParticlesDescriptionBase();       // 0x0059ECB0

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
    uint32_t field_0x1c8;
    std::vector<sParticleModelEntry> values_0x1cc;
    float field_0x1d8;
    float field_0x1dc;
    std::vector<uint32_t> values_0x1e0;
    float field_0x1ec;
    float field_0x1f0;
    std::vector<float> values_0x1f4;
    float field_0x200;
};

class cSC4ParticlesDescription : public cSC4ParticlesDescriptionBase {
public:
    cSC4ParticlesDescription();            // 0x005B1660
    cSC4ParticlesDescription &operator=(const cSC4ParticlesDescription &other);   // 0x005B1CB0

    uint32_t refCount;                     // +0x204
};

// codegen-only: the original calls push_back (0x005A17A0, right behind this function), cl expands the header's version;
// plain form tested
namespace std { template <> void vector<sParticleModelEntry, allocator<sParticleModelEntry> >::push_back(const sParticleModelEntry &entry); }

// The effect script loader (as in 0x005A1A50): the particle system being defined is kept here between commands.
class cEffectScriptLoader : public virtual cScriptBase1, public virtual cScriptBase2
{
public:
	virtual void vfn_loader_0x00();
	char pad_0x08[0xdc - 0x08];
	cRZString particlesName;                            // +0xdc
	cSC4ParticlesDescription particles;                 // +0xf0
};

class cParticleModelCommand
{
public:
	void Execute(ArgumentList &args, cEffectScriptLoader *loader);
};

#pragma code_seg(".text$005A16B0")
void cParticleModelCommand::Execute(ArgumentList &args, cEffectScriptLoader *loader)
{
	loader->particles.field_0x00 |= 0x80000000;
	FindNonSwitchIndices(&gArgumentIndices, args, 2);
	sParticleModelEntry entry;
	entry.name = args[gArgumentIndices[0]];
	entry.distance = ParseFloat(args[gArgumentIndices[1]]);
	std::vector<sParticleModelEntry> &models = loader->particles.values_0x1cc;
	std::vector<sParticleModelEntry>::iterator it = models.begin();
	for (; it != models.end(); ++it)
	{
		if (it->distance > entry.distance)
		{
			models.insert(it, entry);
			break;
		}
	}
	if (it == models.end())
		models.push_back(entry);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
