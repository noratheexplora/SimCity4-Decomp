// cSC4ParticlesEffect: puts the emitter box (+0x200, copied from the description at 0x005B7C90) on one of the four edges of the effect area.
struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}

	// the binary reads mExtent again after each store through these
	float &operator[](int index) { return (&x)[index]; }
	const float &operator[](int index) const { return (&x)[index]; }
};

struct tEffectFlags
{
	unsigned int bits;

	bool RotateWithDirection() const { return (bits >> 13) & 1; }
};

struct tEffectSource
{
	unsigned char pad_0x00[8];
	cS3DVector3 direction;               // +0x08
};

class cSC4ParticlesEffect
{
public:
	void SetEmitterEdge(int edge);

private:
	unsigned char pad_0x00[0x24];
	const tEffectFlags *mFlags;          // +0x24
	unsigned char pad_0x28[0x1e8 - 0x28];
	const tEffectSource *mSource;        // +0x1e8
	unsigned char pad_0x1ec[8];
	float mExtent[2];                    // +0x1f4: x and z size
	unsigned char pad_0x1fc[4];
	cS3DVector3 mEmitterMin;             // +0x200
	cS3DVector3 mEmitterMax;             // +0x20c
};

#pragma code_seg(".text$005B7030")
void cSC4ParticlesEffect::SetEmitterEdge(int edge)
{
	if (mFlags->RotateWithDirection())
	{
		cS3DVector3 direction = mSource->direction;
		int turn;
		if (direction.x > direction.z)
			turn = direction.x > 0.0f ? 3 : 2;
		else
			turn = direction.z > 0.0f ? 0 : 1;
		edge += turn;
	}
	switch (edge)
	{
	case 0:
		mEmitterMin[0] = 0.0f;
		mEmitterMax[0] = mExtent[0];
		mEmitterMin[2] = 0.0f;
		mEmitterMax[2] = 0.0f;
		break;
	case 3:
		mEmitterMin[0] = 0.0f;
		mEmitterMax[0] = 0.0f;
		mEmitterMin[2] = 0.0f;
		mEmitterMax[2] = mExtent[1];
		break;
	case 2:
		mEmitterMin[0] = 0.0f;
		mEmitterMax[0] = mExtent[0];
		mEmitterMin[2] = mExtent[1];
		mEmitterMax[2] = mExtent[1];
		break;
	case 1:
		mEmitterMin[0] = mExtent[0];
		mEmitterMax[0] = mExtent[0];
		mEmitterMin[2] = 0.0f;
		mEmitterMax[2] = mExtent[1];
		break;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
