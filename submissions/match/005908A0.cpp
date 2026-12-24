// cSC4EffectsManager: starts the sounds and screen animations of a sequence effect at its world position
// (member and type names inferred from their use; vector and transform classes as in 0x005A9150)
#include <vector>

extern float DAT_00b22d40;                                     // fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() : x(DAT_00b22d40), y(DAT_00b22d40), z(DAT_00b22d40) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
};

struct cS3DMatrix3
{
	cS3DVector3 rows[3];
};
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(a.rows[0].Dot(v),
	                   a.rows[1].Dot(v),
	                   a.rows[2].Dot(v));
}

struct cS3DTransform
{
	unsigned char changeCount;
	unsigned char flags;                                        // 0 while it is the identity
	cS3DMatrix3 rotation;                                       // +0x04
	cS3DVector3 position;                                       // +0x28
	float scale;                                                // +0x34

	// codegen-only: expanded in the original, the plain form stays a call here (0.482)
	__forceinline cS3DVector3 TransformPoint(const cS3DVector3 &point) const { cS3DVector3 result(rotation * point); result *= scale; result += position; return result; }
};

struct cS3DVector2
{
	float x, y;

	cS3DVector2(float ax, float ay) : x(ax), y(ay) {}
	cS3DVector2(const cS3DVector2 &o) : x(o.x), y(o.y) {}
};


struct cSoundDesc
{
	char pad_0x00[0x28];
};
struct cScreenAnimation                                         // 0x1c bytes
{
	std::vector<cS3DVector3> colors;                            // +0x00, operator= 0x0050C540
	std::vector<float> alphas;                                  // +0x0c, operator= 0x00464430
	float duration;                                             // +0x18
};
struct cSequenceEntry                                           // 0x18 bytes
{
	enum { kSound = 0, kPositioned = 1, kAnimation = 2, kGlobalAnimation = 3 };
	unsigned int flags;
	int pad_0x04[3];
	unsigned int argument;                                      // +0x10
	int index;                                                  // +0x14
	bool Has(int flag) const { return ((flags >> flag) & 1) != 0; }
};
struct cSequenceDesc                                            // 0x38 bytes
{
	char pad_0x00[0x14];
	std::vector<cSequenceEntry> entries;                        // +0x14
	char pad_0x20[0x38 - 0x20];
};
class cISC4EffectSoundPlayer
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual int Play(const cSoundDesc *sound, const cS3DVector2 *position);   // +0xa8
};
extern cISC4EffectSoundPlayer *gEffectSoundPlayer;              // 0x00B43DD0

struct cSC4SequenceEffect
{
	cS3DVector3 GetPosition() const { return position; }

	char pad_0x00[0x20];
	int descIndex;                                              // +0x20
	char pad_0x24[0x34 - 0x24];
	cS3DTransform transform;                                    // +0x34
	char pad_0x6c[0x94 - 0x6c];
	cS3DVector3 position;                                       // +0x94
	char pad_0xa0[0x144 - 0xa0];
	int soundID;                                                // +0x144
};

class cSC4EffectsManager
{
public:
	void StartSequence(cSC4SequenceEffect *effect);
	void StartAnimation(const cScreenAnimation &source, const cS3DVector2 *position, unsigned int argument);   // 0x00590540
	void StartGlobalAnimation(const cScreenAnimation &source);   // 0x0058FE70

private:
	char pad_0x000[0xac];
	std::vector<cSequenceDesc> sequences;                       // +0xac
	char pad_0x0b8[0x12c - 0xb8];
	std::vector<cSoundDesc> sounds;                             // +0x12c
	char pad_0x138[0x14c - 0x138];
	std::vector<cScreenAnimation> animations;                   // +0x14c
	char pad_0x158[0xd28 - 0x158];
	cScreenAnimation animation;                                 // +0xd28
	int animationTime;                                          // +0xd44
	float animationRate;                                        // +0xd48
	bool animationPositioned;                                   // +0xd4c
};

#pragma code_seg(".text$005908A0")
void cSC4EffectsManager::StartSequence(cSC4SequenceEffect *effect)
{
	const cSequenceDesc &desc = sequences[effect->descIndex];
	cS3DVector3 position(effect->transform.TransformPoint(effect->GetPosition()));
	effect->soundID = 0;
	for (std::vector<cSequenceEntry>::const_iterator entry = desc.entries.begin(); entry != desc.entries.end(); ++entry)
	{
		if (entry->Has(cSequenceEntry::kSound))
		{
			if (entry->Has(cSequenceEntry::kPositioned))
			{
				cISC4EffectSoundPlayer *player = gEffectSoundPlayer;
				cS3DVector2 ground(position.x, position.z);
				effect->soundID = player->Play(&sounds[entry->index], &ground);
			}
			else
			{
				cISC4EffectSoundPlayer *player = gEffectSoundPlayer;
				effect->soundID = player->Play(&sounds[entry->index], 0);
			}
		}
		else if (entry->Has(cSequenceEntry::kAnimation))
		{
			if (entry->Has(cSequenceEntry::kPositioned))
			{
				cS3DVector2 ground(position.x, position.z);
				StartAnimation(animations[entry->index], &ground, entry->argument);
			}
			else
			{
				animation = animations[entry->index];
				animationTime = 0;
				animationRate = 1.0f / animation.duration;
				animationPositioned = false;
			}
		}
		else if (entry->Has(cSequenceEntry::kGlobalAnimation))
			StartGlobalAnimation(animations[entry->index]);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
