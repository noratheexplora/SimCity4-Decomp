#include <string>
#include <vector>
#include "cRZAutoRefCount.h"

// default fill value of an unset vector component
extern float gUnsetComponent_00B22E74;

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gUnsetComponent_00B22E74), y(gUnsetComponent_00B22E74), z(gUnsetComponent_00B22E74) {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
	cS3DVector3 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &v, float factor) { return cS3DVector3(v.x * factor, v.y * factor, v.z * factor); }
// Vector, matrix and product as in the matched 00582600 and 005AE6E0.
// codegen-only: the __forceinline marks below; the binary expands all of these functions. Each mark was tested alone as
// plain inline in this file: rel rises from 0.072 to between 0.169 and 0.926.
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	__forceinline cS3DMatrix3(const cS3DMatrix3 &other) { rows[0] = other.rows[0]; rows[1] = other.rows[1]; rows[2] = other.rows[2]; }
	cS3DMatrix3 &operator=(const cS3DMatrix3 &other) { rows[0] = other.rows[0]; rows[1] = other.rows[1]; rows[2] = other.rows[2]; return *this; }
	__forceinline cS3DMatrix3(const cS3DVector3 &row0, const cS3DVector3 &row1, const cS3DVector3 &row2) { rows[0] = row0; rows[1] = row1; rows[2] = row2; }
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
};
inline float Dot(const cS3DVector3 &a, const cS3DVector3 &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline cS3DVector3 operator*(const cS3DMatrix3 &a, const cS3DVector3 &v)
{
	return cS3DVector3(Dot(a.rows[0], v), Dot(a.rows[1], v), Dot(a.rows[2], v));
}
// The parentheses round the whole sums as in the matched 005B71E0 (the matched 00582600 is exact with them too); without them the flag or stands three instructions late.
inline cS3DVector3 RowTimesMatrix(const cS3DVector3 &row, const cS3DMatrix3 &b)
{
	return cS3DVector3((row.x * b.rows[0][0] + row.y * b.rows[1][0] + row.z * b.rows[2][0]),
	                   (row.x * b.rows[0][1] + row.y * b.rows[1][1] + row.z * b.rows[2][1]),
	                   (row.x * b.rows[0][2] + row.y * b.rows[1][2] + row.z * b.rows[2][2]));
}
__forceinline cS3DMatrix3 operator*(const cS3DMatrix3 &a, const cS3DMatrix3 &b)
{
	return cS3DMatrix3(RowTimesMatrix(a.rows[0], b), RowTimesMatrix(a.rows[1], b), RowTimesMatrix(a.rows[2], b));
}
struct cS3DTransform
{
	enum { kMoved = 1, kRotated = 4 };

	unsigned char changeCount;
	unsigned char changeFlags;
	cS3DMatrix3 rotation;    // +0x04
	cS3DVector3 position;    // +0x28
	float scale;             // +0x34

	__forceinline cS3DTransform(const cS3DMatrix3 &newRotation, const cS3DVector3 &newPosition)
		: changeCount(0), changeFlags(kMoved | kRotated), rotation(newRotation), position(newPosition), scale(1.0f) {}
	__forceinline cS3DTransform(const cS3DTransform &other)
		: changeCount(0), rotation(other.rotation), position(other.position), scale(other.scale)
	{
		changeFlags = other.changeFlags;
	}
	__forceinline cS3DTransform &operator=(const cS3DTransform &other)
	{
		++changeCount;
		rotation = other.rotation;
		position = other.position;
		scale = other.scale;
		changeFlags = other.changeFlags;
		return *this;
	}
	void ResetRotation()
	{
		if (changeFlags & kRotated)
		{
			rotation.SetIdentity();
			changeFlags &= ~kRotated;
			++changeCount;
		}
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
	__forceinline cS3DVector3 Apply(const cS3DVector3 &point) const { return (rotation * point) * scale + position; }
	__forceinline void TransformPoint(cS3DVector3 &v) const { v = rotation * v; v *= scale; v += position; }
	__forceinline cS3DTransform &operator*=(const cS3DTransform &child)
	{
		if (child.changeFlags)
		{
			if (changeFlags)
			{
				position = Apply(child.position);
				rotation = rotation * child.rotation;
				changeFlags |= child.changeFlags;
				scale *= child.scale;
				++changeCount;
			}
			else
				*this = child;
		}
		return *this;
	}
};
__forceinline cS3DTransform operator*(const cS3DTransform &parent, const cS3DTransform &child)
{
	cS3DTransform product(parent);
	product *= child;
	return product;
}

struct cIEffect
{
	virtual void vfn_0x00() = 0;
};
struct cISC4EffectInstance        // vtable 0x00A9EBE4
{
	virtual void Start();
	virtual void Stop();
	virtual bool IsStarted();
	virtual void SetTransforms(const cS3DTransform &local, const cS3DTransform &parent);
	virtual void ApplyEffect();
	virtual void SetFloatParams();
	virtual void SetVoidParams();
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};
struct cEffectPart
{
	cS3DTransform transform;
	cRZAutoRefCount<cISC4EffectInstance> effect;    // +0x38
	int field_0x3c;
	int field_0x40;
};
class SC4ViewUtilities             // the view at 0x00B43DD8, class as in the matched 0046C8B0
{
public:
	void GetZoomAndRotation(int &zoom, int &rotation);   // 0x007F66A0
};
extern SC4ViewUtilities *DAT_00b43dd8;

// Effect object with four transforms (vtables 0x00AA1170, 0x00AA1148), laid out as in its constructor 0x005C0150.
class cTransformedEffect : public cIEffect, public cISC4EffectInstance
{
public:
	virtual void vfn_0x00();
	virtual void SetTransforms(const cS3DTransform &local, const cS3DTransform &parent);

	bool FacesView() const { return flags & 1; }
	bool AppliesParent() const { return (flags >> 3) & 1; }
	bool IgnoresRotation() const { return (flags >> 6) & 1; }

	int refCount;                   // +0x08
	std::string name;               // +0x0c
	int field_0x18;
	int field_0x1c;
	int field_0x20;
	bool field_0x24;
	bool field_0x25;
	unsigned int flags;             // +0x28
	int field_0x2c;
	int field_0x30;
	cS3DTransform parentTransform;  // +0x34
	cS3DTransform localTransform;   // +0x6c
	cS3DTransform partParent;       // +0xa4
	cS3DTransform partLocal;        // +0xdc
	std::vector<cEffectPart> parts; // +0x114
};

#pragma code_seg(".text$005BEC20")
void cTransformedEffect::SetTransforms(const cS3DTransform &local, const cS3DTransform &parent)
{
	localTransform = local;
	parentTransform = parent;
	if (IgnoresRotation())
	{
		localTransform.ResetRotation();
		parentTransform.ResetRotation();
	}
	if (AppliesParent())
	{
		partParent = parentTransform * localTransform;
		partLocal.Reset();
	}
	else
	{
		partParent = parentTransform;
		partLocal = localTransform;
	}
	if (FacesView())
	{
		int zoom, rotation;
		DAT_00b43dd8->GetZoomAndRotation(zoom, rotation);
		int quarterCosine[4] = { 1, 0, -1, 0 };
		// each entry is copied to a slot of its own before its fild
		int cosine = quarterCosine[rotation & 3];
		int minusSine = quarterCosine[(rotation + 1) & 3];
		int sine = quarterCosine[(rotation - 1) & 3];
		cS3DMatrix3 turn;
		turn.rows[0].Set(static_cast<float>(cosine), 0.0f, static_cast<float>(minusSine));
		turn.rows[1].Set(0.0f, 1.0f, 0.0f);
		turn.rows[2].Set(static_cast<float>(sine), 0.0f, static_cast<float>(cosine));
		// the centre is copied first and then moved in place, TransformPoint as in the matched 005A9150
		cS3DVector3 center = partLocal.position;
		partParent.TransformPoint(center);
		partParent = cS3DTransform(turn, center - turn * center) * partParent;
	}
	for (std::vector<cEffectPart>::iterator part = parts.begin(); part != parts.end(); ++part)
		part->effect->SetTransforms(partLocal * part->transform, partParent);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005BEC20
