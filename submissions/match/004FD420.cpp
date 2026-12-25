// cSC4Airplane::SetOrientation: turns the airplane and stores the angle of the rotation from its model direction to the new one.
#include <math.h>
#pragma intrinsic(sqrt, fabs, acos)

extern const float DAT_00b098f4;    // 1.0f

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	cS3DVector3 operator*(float f) const { cS3DVector3 product(*this); product *= f; return product; }
	// a loop over the components: the binary keeps the factor on the x87 stack after the last product
	cS3DVector3 &operator*=(float f) { for (int i = 0; i < 3; ++i) (*this)[i] *= f; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	float Dot(const cS3DVector3 &o) const { return x * o.x + (y * o.y + z * o.z); }
	cS3DVector3 Cross(const cS3DVector3 &o) const { return cS3DVector3(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
	float LengthSquared() const { return x * x + (y * y + z * z); }
	float Length() const { return (float)sqrt(LengthSquared()); }
	void Normalize() { *this *= DAT_00b098f4 / Length(); }
};
extern const cS3DVector3 DAT_00b09904;    // (0, 0, 1), the direction of the model

struct cS3DQuaternion
{
	cS3DVector3 axis;
	float w;
	// Shortest rotation that turns one direction into the other; the same code is expanded in 00535560.
	// codegen-only: __forceinline, the plain member stays a call (tested), the binary expands it.
	__forceinline void SetRotationBetween(const cS3DVector3 &from, const cS3DVector3 &to)
	{
		float cosine = from.Dot(to);
		if (cosine >= 0.9999f)
		{
			axis.Set(0.0f, 0.0f, 0.0f);
			w = 1.0f;
		}
		else if (cosine <= -0.9999f)
		{
			// opposite directions: any axis will do; (0, x, -y) is what the binary computes, although it is not at a right angle
			w = 0.0f;
			axis.Set(0.0f, from.x, -from.y);
			// the binary squares from.x read from the source vector and the negated from.y
			if (from.x * from.x + axis.z * axis.z < 0.0001f * 0.0001f)
				axis.Set(-from.z, 0.0f, from.x);
			axis.Normalize();
		}
		else
		{
			cS3DVector3 normal = from.Cross(to);
			normal.Normalize();
			axis = normal * (float)sqrt((1.0f - cosine) * 0.5f);
			w = (float)sqrt((1.0f + cosine) * 0.5f);
		}
	}
};

class cSC4Automaton
{
public:
	void SetOrientation(const cS3DVector3 &newDirection);     // 0x0050AF10

	char pad_0x000[0x58];
	cS3DVector3 direction;              // +0x58
	char pad_0x064[0x248 - 0x64];
};
class cSC4Airplane : public cSC4Automaton
{
public:
	void SetOrientation(const cS3DVector3 &newDirection);

	float heading;                      // +0x248
};

#pragma code_seg(".text$004FD420")
void cSC4Airplane::SetOrientation(const cS3DVector3 &newDirection)
{
	cSC4Automaton::SetOrientation(newDirection);
	cS3DQuaternion rotation;
	rotation.SetRotationBetween(DAT_00b09904, direction);
	float sine = (float)sqrt(1.0f - rotation.w * rotation.w);
	float angle = (float)acos(rotation.w) * 2.0f;
	cS3DVector3 axis = rotation.axis * (fabs(sine) < 0.0001f ? 1.0f : 1.0f / sine);
	if (axis.y > 0.0f)
		angle = -angle;
	heading = angle;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
