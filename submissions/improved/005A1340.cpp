#include <ctype.h>
#include <map>
#include <vector>
#include <string>
#include "cRZString.h"

class cIGZExceptionBase
{
public:
	cIGZExceptionBase(const cIGZExceptionBase &other);   // 0x00596740
	virtual const char *What() const;                    // 0x00517F70
};
namespace nSCRes
{
class cParseError : public cIGZExceptionBase             // vtable 0x00AA0328
{
public:
	cParseError(const char *format, ...);                // 0x0067A250
	cParseError(const cParseError &other);               // 0x0059BD70
	~cParseError();                                      // 0x005998C0
	int code;                                            // +0x04
	cRZString message;                                   // +0x08
};
}
using nSCRes::cParseError;

// codegen-only: bodiless declarations of the members of vector<unsigned long> that the original calls here and cl
// expands from the header (0x00423260 the end-of-storage constructor of the local vector, 0x007EBD30 push_back,
// 0x0040E490 erase), and of the map's operator[] (0x0059F980): the original reads the start of name again after that
// call, so its body was not visible; plain form tested
namespace std
{
	template <> _STLP_alloc_proxy<unsigned long *, unsigned long, allocator<unsigned long> >::_STLP_alloc_proxy(const allocator<unsigned long> &alloc, unsigned long *value);
	template <> void vector<unsigned long, allocator<unsigned long> >::push_back(const unsigned long &value);
	template <> unsigned long *vector<unsigned long, allocator<unsigned long> >::erase(unsigned long *first, unsigned long *last);
	template <> unsigned long &map<string, unsigned long, less<string>, allocator<pair<const string, unsigned long> > >::operator[](const string &key);
}

typedef std::vector<cRZString> ArgumentList;   // not const, as in the integrated sibling 0x005A0D40

struct cScriptBase1 { virtual void vfn_0x00(); };
struct cScriptBase2 { virtual void vfn_0x00(); };

extern std::vector<unsigned long> gArgumentIndices;   // 0x00B22D2C
int FindNonSwitchIndices(std::vector<unsigned long> *indices, ArgumentList &args, int count);   // 0x0067A660
bool HasSwitch(std::vector<unsigned long> *indices, ArgumentList &args, const char *name, int parameters);   // 0x0067A7D0
float ParseFloat(const cRZString &text);   // 0x0067BBA0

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
    uint32_t field_0x00;                   // size not known
};

// As in 0x005B0FE0, its constructor.
class cSC4ParticlesDescriptionBase {
public:
    cSC4ParticlesDescriptionBase();        // 0x005B0FE0
    ~cSC4ParticlesDescriptionBase();       // 0x0059ECB0

    uint32_t field_0x00;
    uint32_t field_0x04;
    uint32_t flags;                        // +0x08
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
    uint32_t modelID;                      // +0xd0
    uint8_t field_0xd4;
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
    float modelSpeed;                      // +0x1dc
    std::vector<unsigned long> modelIDs;   // +0x1e0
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

void ParseDrawOptions(ArgumentList &args, cSC4ParticlesDescription &particles);   // 0x005A1220

// The effect script loader (as in 0x005A1A50): the particle system being defined is kept here between commands.
class cEffectScriptLoader : public virtual cScriptBase1, public virtual cScriptBase2
{
public:
	virtual void vfn_loader_0x00();
	char pad_0x08[0xb8 - 0x08];
	std::map<std::string, unsigned long> models;        // +0xb8, model ids by lower-case name
	char pad_0xbc[0xdc - 0xb8 - sizeof(std::map<std::string, unsigned long>)];
	cRZString particlesName;                            // +0xdc
	cSC4ParticlesDescription particles;                 // +0xf0
};

class cModelCommand
{
public:
	void Execute(ArgumentList &args, cEffectScriptLoader *loader);
};

#pragma code_seg(".text$005A1340")
void cModelCommand::Execute(ArgumentList &args, cEffectScriptLoader *loader)
{
	if (loader->particlesName == "")
		throw cParseError("Not in particles block");
	loader->particles.flags |= 1;
	loader->particles.field_0xd4 = 3;
	ParseDrawOptions(args, loader->particles);
	if (HasSwitch(&gArgumentIndices, args, "fakePerspective", 0))
		loader->particles.flags |= 2;
	if (HasSwitch(&gArgumentIndices, args, "moveEntireSlave", 0))
		loader->particles.flags |= 8;
	if (HasSwitch(&gArgumentIndices, args, "slaveApplyAlpha", 0) || HasSwitch(&gArgumentIndices, args, "applyAlpha", 0))
		loader->particles.flags |= 0x10;
	if (HasSwitch(&gArgumentIndices, args, "modelSpeed", 1))
	{
		loader->particles.modelSpeed = ParseFloat(args[gArgumentIndices[0]]);
		loader->particles.flags |= 0x40;
	}
	if (HasSwitch(&gArgumentIndices, args, "modelSpeedStatic", 1))
		loader->particles.modelSpeed = ParseFloat(args[gArgumentIndices[0]]);
	if (HasSwitch(&gArgumentIndices, args, "sustain", 0))
		loader->particles.flags |= 0x20;
	if (HasSwitch(&gArgumentIndices, args, "applyLighting", 0))
		loader->particles.flags |= 4;
	if (HasSwitch(&gArgumentIndices, args, "noCullFaces", 0))
		loader->particles.flags |= 0x400;
	if (FindNonSwitchIndices(&gArgumentIndices, args, 0) > 0)
	{
		std::vector<unsigned long> ids;
		for (uint32_t i = 0; i < gArgumentIndices.size(); ++i)
		{
			std::string name(args[gArgumentIndices[i]]);
			for (std::string::iterator it = name.begin(), end = name.end(); it != end; ++it)
				*it = tolower(*it);
			if (loader->models.find(name) == loader->models.end())
				throw cParseError("No such model: '%s'", args[gArgumentIndices[i]].c_str());
			ids.push_back(loader->models[name]);
		}
		if (ids.size() == 1)
		{
			loader->particles.modelID = ids[0];
			loader->particles.modelIDs.clear();
		}
		else
			loader->particles.modelIDs = ids;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005A1340
