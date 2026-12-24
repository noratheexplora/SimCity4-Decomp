// cSC4EffectsModelProcessor::DeformModel
// Writes the animated copy of every vertex buffer: positions moved by the warp waves,
// scrolled texture coordinates and an alpha that depends on the direction of the normal.
#include <vector>

struct cS3DVector3
{
	float x, y, z;

	cS3DVector3() {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};

// two-argument form: the operand order of the three products is that of two arguments, not of this and one argument
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b)
{
	return a.x * b.x + a.y * b.y + a.z * b.z;
}

struct cS3DVector2
{
	float x, y;

	cS3DVector2(float ax, float ay) : x(ax), y(ay) {}
	cS3DVector2(const cS3DVector2 &o) : x(o.x), y(o.y) {}
	cS3DVector2 &operator=(const cS3DVector2 &o) { x = o.x; y = o.y; return *this; }
	cS3DVector2 operator+(const cS3DVector2 &o) const { return cS3DVector2(x + o.x, y + o.y); }
	cS3DVector2 operator*(float factor) const { return cS3DVector2(x * factor, y * factor); }
};

struct tWarpWave
{
	float frequency;
	cS3DVector3 phase;
	cS3DVector3 amplitude;
};

struct tSourceVertex
{
	cS3DVector3 position;
	cS3DVector2 uv;
};

struct tWarpedVertex
{
	cS3DVector3 position;
	unsigned char color[4];                                     // +0x0c, [3] is alpha
	cS3DVector2 uv;                                             // +0x10
};

struct tVertexBuffer
{
	unsigned int format;
	unsigned short field_0x04;
	unsigned short vertexCount;                                 // +0x06
	void *vertices;                                             // +0x08
};

#define SLOT(n) virtual void vfn_0x##n();   // slots without a known role are named after their vtable offset
class cIEffectsModel
{
public:
	SLOT(00) SLOT(04) SLOT(08) SLOT(0c)
	virtual tVertexBuffer **GetVertexBuffer(unsigned int index);   // +0x10
};

struct tEffectsModelDescription
{
	unsigned char pad_0x000[0x108];
	std::vector<tWarpWave> warpWaves;                           // +0x108
	float speed;                                                // +0x114
	cS3DVector2 uvScroll;                                       // +0x118
	cS3DVector3 alphaDirection;                                 // +0x120
	std::vector<float> alphaCurve;                              // +0x12c
};

unsigned int GDPackStandardVertexFormat(unsigned int index);                                   // 0x8D01F0
void ApplyWarp(float time, const std::vector<tWarpWave> &waves, cS3DVector3 *position);        // 0x5AC070

inline int FloorToInt(float value)
{
	float shifted = value - 0.5f + 12582912.0f;
	int result = *reinterpret_cast<int *>(&shifted) - 0x4B400000;
	if (static_cast<float>(result + 1) == value)
		result = result + 1;
	return result;
}

inline unsigned char UnitToByte(float value)
{
	float shifted = value + 49152.0f;
	unsigned int bits = *reinterpret_cast<unsigned int *>(&shifted) - 0x47400000;
	return static_cast<unsigned char>(bits - (bits >> 8));
}

// Value of a curve with evenly spaced points at a position from 0 to 1. The binary reads mDescription again
// after the empty test and works out the curve's address, as for an argument passed by reference.
// codegen-only: __forceinline, plain form tested here: it stays a call (0.352), the original expands it
__forceinline float EvaluateCurve(const std::vector<float> &curve, float position)
{
	unsigned int last = curve.size() - 1;
	if (last == 0)
		return curve[0];
	float scaled = position * last;
	unsigned int index = FloorToInt(scaled);
	float fraction = scaled - index;
	if (fraction > 0.0f)
		return (curve[index + 1] - curve[index]) * fraction + curve[index];
	return curve[index];
}

class cSC4EffectsModelProcessor
{
public:
	void DeformModel(float time);

private:
	// the binary reads the pointer itself (not its address in the vector) before the call that packs the wanted format
	tVertexBuffer *GetSourceBuffer(unsigned int index) const { return mSourceBuffers[index]; }
	bool CreateVertexNormals();                                 // 0x803370

	unsigned int field_0x00;
	cIEffectsModel *mModel;                                     // +0x04
	unsigned int field_0x08;
	std::vector<tVertexBuffer *> mSourceBuffers;                // +0x0c
	unsigned char pad_0x18[0x24 - 0x18];
	std::vector<std::vector<cS3DVector3> > mNormals;            // +0x24
	unsigned char pad_0x30[0x40 - 0x30];
	const tEffectsModelDescription *mDescription;               // +0x40
};

#pragma code_seg(".text$005AC200")
void cSC4EffectsModelProcessor::DeformModel(float time)
{
	if (mNormals.empty())
		CreateVertexNormals();

	// texture scroll, kept within one block of eight tiles
	cS3DVector2 offset = mDescription->uvScroll * (time * mDescription->speed);
	offset.x -= FloorToInt(offset.x * 0.125f) * 8;
	offset.y -= FloorToInt(offset.y * 0.125f) * 8;

	for (unsigned int i = 0; i < mSourceBuffers.size(); ++i)
	{
		if (GetSourceBuffer(i)->format == GDPackStandardVertexFormat(2))
		{
			const tSourceVertex *source = static_cast<const tSourceVertex *>(GetSourceBuffer(i)->vertices);
			tWarpedVertex *target = static_cast<tWarpedVertex *>((*mModel->GetVertexBuffer(i))->vertices);
			for (int j = 0; j < GetSourceBuffer(i)->vertexCount; ++j)
			{
				target[j].position = source[j].position;
				if (!mDescription->warpWaves.empty())
					ApplyWarp(time, mDescription->warpWaves, &target[j].position);
				target[j].uv = offset + source[j].uv;
				if (!mDescription->alphaCurve.empty())
				{
					float facing = (Dot(mNormals[i][j], mDescription->alphaDirection) + 1.0f) * 0.5;
					target[j].color[3] = UnitToByte(EvaluateCurve(mDescription->alphaCurve, facing));
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
