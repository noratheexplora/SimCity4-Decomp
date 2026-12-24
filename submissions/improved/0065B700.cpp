// cSC4UndergroundOccupant: rebuilds the model transform and the matrix of the generated geometry from the
// orientation, the mirror flag and the position of the piece.
#include <math.h>
#include "gzcom.h"

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	float operator[](int i) const { return (&x)[i]; }
	float &operator[](int i) { return (&x)[i]; }
};

struct cS3DVector4
{
	float x, y, z, w;
	cS3DVector4() {}
	cS3DVector4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
	cS3DVector4(const cS3DVector4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
	cS3DVector4 &operator=(const cS3DVector4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
	float operator[](int i) const { return (&x)[i]; }
	float &operator[](int i) { return (&x)[i]; }
};

// members as in 005F5510 and 0055E550
// codegen-only: __forceinline on the two RotateY, on two constructors and the assignment of cS3DMatrix4 and on
// the two product operators; each was compiled alone as plain inline: cl then leaves a call, the binary has none.
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	cS3DVector3 Column(int i) const { return cS3DVector3(rows[0][i], rows[1][i], rows[2][i]); }
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
	__forceinline void RotateY(float angle)
	{
		float cosine = (float)cos(angle);
		float sine = (float)sin(angle);
		cS3DVector3 side = Column(0);
		cS3DVector3 front = Column(2);
		SetColumn(0, side * cosine - front * sine);
		SetColumn(2, side * sine + front * cosine);
	}
};

struct cS3DTransform
{
	enum { kTranslated = 1, kScaled = 2, kRotated = 4 };

	unsigned char changeCount;     // +0x00
	unsigned char changeFlags;     // +0x01
	cS3DMatrix3 rotation;          // +0x04
	cS3DVector3 position;          // +0x28
	float scale;                   // +0x34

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
	__forceinline void RotateY(float angle)
	{
		rotation.RotateY(angle);
		changeFlags |= kRotated;
		++changeCount;
	}
	void SetPosition(const cS3DVector3 &newPosition)
	{
		position = newPosition;
		changeFlags |= kTranslated;
		++changeCount;
	}
};

struct cS3DMatrix4
{
	cS3DVector4 rows[4];
	cS3DMatrix4() {}
	void SetRow(int i, float x, float y, float z, float w) { rows[i][0] = x; rows[i][1] = y; rows[i][2] = z; rows[i][3] = w; }
	__forceinline cS3DMatrix4(const cS3DVector4 &row0, const cS3DVector4 &row1, const cS3DVector4 &row2, const cS3DVector4 &row3)
	{
		rows[0] = row0;
		rows[1] = row1;
		rows[2] = row2;
		rows[3] = row3;
	}
	// the rotation and the position of a transform; its scale is not used
	__forceinline cS3DMatrix4(const cS3DMatrix3 &rotation, const cS3DVector3 &position)
	{
		SetRow(0, rotation.rows[0].x, rotation.rows[0].y, rotation.rows[0].z, position.x);
		SetRow(1, rotation.rows[1].x, rotation.rows[1].y, rotation.rows[1].z, position.y);
		SetRow(2, rotation.rows[2].x, rotation.rows[2].y, rotation.rows[2].z, position.z);
		SetRow(3, 0.0f, 0.0f, 0.0f, 1.0f);
	}
	__forceinline cS3DMatrix4 &operator=(const cS3DMatrix4 &o)
	{
		rows[0] = o.rows[0];
		rows[1] = o.rows[1];
		rows[2] = o.rows[2];
		rows[3] = o.rows[3];
		return *this;
	}
	void SetColumn(int i, const cS3DVector4 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; rows[3][i] = v.w; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector4(1.0f, 0.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector4(0.0f, 1.0f, 0.0f, 0.0f));
		SetColumn(2, cS3DVector4(0.0f, 0.0f, 1.0f, 0.0f));
		SetColumn(3, cS3DVector4(0.0f, 0.0f, 0.0f, 1.0f));
	}
};
__forceinline cS3DVector4 operator*(const cS3DVector4 &row, const cS3DMatrix4 &m)
{
	return cS3DVector4(row[0] * m.rows[0][0] + row[1] * m.rows[1][0] + row[2] * m.rows[2][0] + row[3] * m.rows[3][0],
	                   row[0] * m.rows[0][1] + row[1] * m.rows[1][1] + row[2] * m.rows[2][1] + row[3] * m.rows[3][1],
	                   row[0] * m.rows[0][2] + row[1] * m.rows[1][2] + row[2] * m.rows[2][2] + row[3] * m.rows[3][2],
	                   row[0] * m.rows[0][3] + row[1] * m.rows[1][3] + row[2] * m.rows[2][3] + row[3] * m.rows[3][3]);
}
__forceinline cS3DMatrix4 operator*(const cS3DMatrix4 &a, const cS3DMatrix4 &b)
{
	return cS3DMatrix4(a.rows[0] * b, a.rows[1] * b, a.rows[2] * b, a.rows[3] * b);
}

float GetRotationAngle(int orientation);                   // 0x007F6CB0

#define SLOT4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();
class cISC4NetworkOccupant
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5)
	virtual uint8_t GetOrientation();                      // +0x60
	virtual bool IsMirrored();                             // +0x64
};
class cISC4OccupantPlacement
{
public:
	SLOT4(0) SLOT4(1)
	virtual void GetPosition(cS3DVector3 *position);       // +0x20
};
// TODO(layout): the members in between belong to cSC4NetworkOccupant, whose
// other fields this function does not touch.
class cSC4UndergroundOccupant : public cISC4NetworkOccupant, public cISC4OccupantPlacement
{
public:
	void UpdateTransform();

	char pad_0x08[0x64 - 0x8];
	cS3DTransform transform;                               // +0x64
	char pad_0x9c[0x1fc - 0x9c];
	cS3DMatrix4 matrix;                                    // +0x1fc
	char pad_0x23c[0x25c - 0x23c];
	float height;                                          // +0x25c
};

#pragma code_seg(".text$0065B700")
void cSC4UndergroundOccupant::UpdateTransform()
{
	GetOrientation();
	bool mirrored = IsMirrored();
	float angle = GetRotationAngle(GetOrientation());
	transform.Reset();
	transform.RotateY(angle);
	cS3DMatrix4 local(transform.rotation, transform.position);
	matrix.SetIdentity();
	matrix = matrix * local;
	if (mirrored)
	{
		cS3DMatrix4 mirror;
		mirror.SetIdentity();
		mirror.rows[0][0] = -1.0f;
		matrix = mirror * matrix;
	}
	cS3DVector3 position;
	GetPosition(&position);
	matrix.SetColumn(3, cS3DVector4(position.x, height, position.z, 1.0f));
	transform.SetPosition(cS3DVector3(position.x, height, position.z));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0065B700
