//@@block 00548BD0
#include <vector>
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	cS3DVector3 &operator+=(const cS3DVector3 &v) { x = v.x + x; y = v.y + y; z = v.z + z; return *this; }
	cS3DVector3 &operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
	float &operator[](int i) { return (&x)[i]; }
};
inline cS3DVector3 operator*(const cS3DVector3 &v, float s) { return cS3DVector3(v.x * s, v.y * s, v.z * s); }
struct cS3DMatrix3
{
	float m[3][3];
	void SetColumn(int i, const cS3DVector3 &v) { m[0][i] = v.x; m[1][i] = v.y; m[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	void Transform(const cS3DVector3 &v, cS3DVector3 &out) const
	{
		float x = v.x, y = v.y, z = v.z;
		out.x = m[0][0] * x + m[0][1] * y + m[0][2] * z;
		out.y = m[1][0] * x + m[1][1] * y + m[1][2] * z;
		out.z = m[2][0] * x + m[2][1] * y + m[2][2] * z;
	}
};
enum { kPositionChanged = 1 };
struct cS3DTransform
{
	unsigned char changeCount;     // +0x00
	unsigned char changeFlags;     // +0x01
	cS3DMatrix3 rotation;          // +0x04
	cS3DVector3 position;          // +0x28
	float scale;                   // +0x34
	cS3DTransform()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	void Reset()
	{
		if (changeFlags)
		{
			rotation.SetIdentity();
			scale = 1.0f;
			position.Set(0.0f, 0.0f, 0.0f);
			changeFlags = 0;
			++changeCount;
		}
	}
	// codegen-only: __forceinline, plain form tested (stays a call, 0.251)
	__forceinline void TransformVector(const cS3DVector3 &v, cS3DVector3 &out) const
	{
		rotation.Transform(v, out);
		out *= scale;
	}
	void Translate(const cS3DVector3 &offset)
	{
		position += offset;
		changeFlags |= kPositionChanged;
		++changeCount;
	}
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
class cS3DModelInstanceBase
{
public:
	V4 V4 V1
	virtual void GetTransform(cS3DTransform *transform);   // +0x24
};
class cS3DModelInstance : public virtual cS3DModelInstanceBase
{
public:
	V4 V4 V1 V1 V1
	virtual int GetAnimationFrame();                       // +0x2c
};
class cSC4Automaton_00548BD0
{
public:
	char pad_0x000[0x110];
	std::vector<cS3DModelInstance *> mModels;              // +0x110
	char pad_0x11c[0x284 - 0x11c];
	std::vector<cS3DVector3> mFrameOffsets;                // +0x284
	void GetFrameTransform(cS3DTransform *transform);
};
#pragma code_seg(".text$00548BD0")
void cSC4Automaton_00548BD0::GetFrameTransform(cS3DTransform *transform)
{
	cS3DModelInstance *model = mModels[0];
	transform->Reset();
	int frame = model->GetAnimationFrame();
	int count = mFrameOffsets.size();
	if (count != 0)
	{
		if (frame >= count)
			frame = count - 1;
		cS3DTransform modelTransform;
		model->GetTransform(&modelTransform);
		transform->Translate(modelTransform.position);
		cS3DVector3 offset;
		modelTransform.TransformVector(mFrameOffsets[frame], offset);
		transform->Translate(offset);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00548BD0
