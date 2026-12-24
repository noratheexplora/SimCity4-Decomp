// cParticleSourceCommand::Parse (vtable 0x00A9FB18, slot 3): the "source" line of a particle effect.
// Reads the emitter shape and its placement switches into the effect description.
#include <vector>
#include "cRZString.h"

typedef std::vector<cRZString> ArgumentList;
typedef std::vector<unsigned long> IndexList;

// bit pattern of an unset vector component; the binary copies it as an integer and stores it before each float load
extern int DAT_00b22cc0;

inline float UnsetValue()
{
	union { int bits; float value; } unset;
	unset.bits = DAT_00b22cc0;
	return unset.value;
}

struct cS3DVector2
{
	float x, y;

	cS3DVector2(float ax, float ay) : x(ax), y(ay) {}
	cS3DVector2(const cS3DVector2 &o) : x(o.x), y(o.y) {}
};

struct cS3DVector3
{
	float x, y, z;

	explicit cS3DVector3(float value) : x(value), y(value), z(value) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
};

struct cS3DBox3
{
	cS3DVector3 min, max;

	cS3DBox3(const cS3DVector3 &low, const cS3DVector3 &high) : min(low), max(high) {}
	// codegen-only: __forceinline, plain form tested here: cl expands only some of the uses (0.459), the original all of them
	__forceinline cS3DBox3 &operator+=(const cS3DVector3 &offset) { min += offset; max += offset; return *this; }
};

extern IndexList gArgumentIndices;                                                          // 0xB22D2C
// finds a switch and the places of the arguments that follow it
bool FindSwitchArguments(IndexList *indices, const ArgumentList *arguments, const char *name, unsigned minCount); // 0x67A7D0
float ParseFloat(const cRZString &text);                                                    // 0x67BBA0
cS3DVector2 ParseVector2(const cRZString &text);                                            // 0x67BF90
cS3DVector3 ParseVector3(const cRZString &text);                                            // 0x67C060
cS3DVector2 ParseHeightRange(const ArgumentList *arguments, const IndexList *indices);      // 0x5965B0

// every flag update is stored on its own in the binary, also two in a row: cl merges updates of a plain unsigned int
struct tEffectFlags
{
	unsigned int bits;

	tEffectFlags &operator|=(unsigned int mask) { bits |= mask; return *this; }
};

struct cSC4ParticlesDescription
{
	unsigned char pad_0x000[0xf0];
	tEffectFlags flags;                                         // +0x0f0
	unsigned int field_0xf4;
	tEffectFlags moreFlags;                                     // +0x0f8
	unsigned char pad_0x0fc[0x140 - 0xfc];
	cS3DBox3 sourceBox;                                         // +0x140
	unsigned char pad_0x158[0x248 - 0x158];
	float minHeight;                                            // +0x248
	float maxHeight;                                            // +0x24c
	unsigned char pad_0x250[0x2c8 - 0x250];
	float diceSize;                                             // +0x2c8
};

class cParticleSourceCommand
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void Parse(const ArgumentList *arguments, cSC4ParticlesDescription *description);
};

#pragma code_seg(".text$00597140")
void cParticleSourceCommand::Parse(const ArgumentList *arguments, cSC4ParticlesDescription *description)
{
	cS3DBox3 box(cS3DVector3(-1.0f, 0.0f, -1.0f), cS3DVector3(1.0f, 0.0f, 1.0f));

	if (FindSwitchArguments(&gArgumentIndices, arguments, "point", 0))
	{
		box.min = cS3DVector3(0.0f, 0.0f, 0.0f);
		box.max = cS3DVector3(0.0f, 0.0f, 0.0f);
		if (gArgumentIndices.size() > 0)
			box += ParseVector3((*arguments)[gArgumentIndices[0]]);
	}
	else if (FindSwitchArguments(&gArgumentIndices, arguments, "square", 1))
	{
		float extent = ParseFloat((*arguments)[gArgumentIndices[0]]);
		cS3DVector3 size(extent, 0.0f, extent);
		box.min = -size;
		box.max = size;
		if (gArgumentIndices.size() > 1)
			box += ParseVector3((*arguments)[gArgumentIndices[1]]);
	}
	else if (FindSwitchArguments(&gArgumentIndices, arguments, "quad", 1))
	{
		cS3DVector2 extent = ParseVector2((*arguments)[gArgumentIndices[0]]);
		cS3DVector3 size(extent.x, 0.0f, extent.y);
		box.min = -size;
		box.max = size;
		if (gArgumentIndices.size() > 1)
			box += ParseVector3((*arguments)[gArgumentIndices[1]]);
	}
	else if (FindSwitchArguments(&gArgumentIndices, arguments, "cube", 1))
	{
		float extent = ParseFloat((*arguments)[gArgumentIndices[0]]);
		cS3DVector3 size(extent, extent, extent);
		box.min = -size;
		box.max = size;
		if (gArgumentIndices.size() > 1)
			box += ParseVector3((*arguments)[gArgumentIndices[1]]);
	}
	else if (FindSwitchArguments(&gArgumentIndices, arguments, "box", 1))
	{
		cS3DVector3 size = ParseVector3((*arguments)[gArgumentIndices[0]]);
		box.min = -size;
		box.max = size;
		if (gArgumentIndices.size() > 1)
			box += ParseVector3((*arguments)[gArgumentIndices[1]]);
	}
	else if (FindSwitchArguments(&gArgumentIndices, arguments, "dice", 1))
	{
		description->diceSize = ParseFloat((*arguments)[gArgumentIndices[0]]);
		box.min = cS3DVector3(UnsetValue());
		box.max = cS3DVector3(UnsetValue());
	}
	else if (FindSwitchArguments(&gArgumentIndices, arguments, "model", 0))
	{
		description->flags |= 0x40;
	}
	else if (FindSwitchArguments(&gArgumentIndices, arguments, "modelBase", 0))
	{
		description->flags |= 0x80;
	}
	else if (FindSwitchArguments(&gArgumentIndices, arguments, "city", 0))
	{
		description->flags |= 0x1000;
		if (gArgumentIndices.size() > 0)
		{
			cS3DVector2 heights = ParseHeightRange(arguments, &gArgumentIndices);
			box.min.y = heights.x;
			box.max.y = heights.y;
		}
	}
	else if (FindSwitchArguments(&gArgumentIndices, arguments, "cityWindySide", 0))
	{
		description->flags |= 0x1000;
		description->flags |= 0x2000;
		if (gArgumentIndices.size() > 0)
		{
			cS3DVector2 heights = ParseHeightRange(arguments, &gArgumentIndices);
			box.min.y = heights.x;
			box.max.y = heights.y;
		}
	}
	// in this order in the binary
	description->sourceBox.max = box.max;
	description->sourceBox.min = box.min;

	if (FindSwitchArguments(&gArgumentIndices, arguments, "scaleParticles", 0))
		description->flags |= 0x400000;
	if (FindSwitchArguments(&gArgumentIndices, arguments, "pinToTerrain", 0))
		description->flags |= 0x4000;
	if (FindSwitchArguments(&gArgumentIndices, arguments, "pinToWater", 0))
		description->flags |= 0x8000;
	if (FindSwitchArguments(&gArgumentIndices, arguments, "terrainOnly", 0))
	{
		description->flags |= 0x10000;
		description->minHeight = 0.0f;
	}
	if (FindSwitchArguments(&gArgumentIndices, arguments, "waterOnly", 0))
	{
		description->flags |= 0x10000;
		description->maxHeight = 0.0f;
	}
	if (FindSwitchArguments(&gArgumentIndices, arguments, "seaOnly", 0))
	{
		description->flags |= 0x10000;
		description->maxHeight = 0.0f;
		description->flags |= 0x20000;
	}
	if (FindSwitchArguments(&gArgumentIndices, arguments, "lakeOnly", 0))
	{
		description->flags |= 0x10000;
		description->maxHeight = 0.0f;
		description->flags |= 0x40000;
	}
	if (FindSwitchArguments(&gArgumentIndices, arguments, "belowHeight", 1))
	{
		description->flags |= 0x10000;
		description->maxHeight = ParseFloat((*arguments)[gArgumentIndices[0]]);
	}
	if (FindSwitchArguments(&gArgumentIndices, arguments, "aboveHeight", 1))
	{
		description->flags |= 0x10000;
		description->minHeight = ParseFloat((*arguments)[gArgumentIndices[0]]);
	}
	if (FindSwitchArguments(&gArgumentIndices, arguments, "heightRange", 2))
	{
		description->flags |= 0x10000;
		description->minHeight = ParseFloat((*arguments)[gArgumentIndices[0]]);
		description->maxHeight = ParseFloat((*arguments)[gArgumentIndices[1]]);
	}
	if (FindSwitchArguments(&gArgumentIndices, arguments, "killOutsideCity", 0))
		description->flags |= 0x800;
	if (FindSwitchArguments(&gArgumentIndices, arguments, "resetIncoming", 0))
		description->moreFlags |= 0x200;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
